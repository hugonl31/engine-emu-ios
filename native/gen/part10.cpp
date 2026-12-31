#include "game.hpp"
// has10 12808
bool f216(double i_9207, Value N8_9192, Value land2_9198, Value i0_9191, Value dx_9194, Value world_9199) { 
return ((less(Value(i_9207), N8_9192, 0) && less(({ const Value t2652 = land2_9198; ({ const Value t2653[] = {Value((num(add(i0_9191, Value(i_9207))) * num(dx_9194)))}; invoke(t2652, NM(64), SITE(1759), t2653, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2654 = world_9199; ({ const Value t2655[] = {Value((num(add(i0_9191, Value(i_9207))) * num(dx_9194))), Value(function(w217, "", 1, {}, 2))}; invoke(t2654, NM(328), SITE(1760), t2655, uint32_t(2)); }); }), Value(0.85), 1));
}
// P15 15299
Value f262(double t_9563, Value X_9546, double d_9549, double W9_9551, Value m3_9545, Value y_9547, double H6_9552) { 
return listed({add(X_9546, Value((((d_9549 * W9_9551) * t_9563) * num(m3_9545)))), Value((num(y_9547) - ((9.0 + (H6_9552 * Jpow(t_9563, 1.15))) * num(m3_9545))))});
}
// H6 16269
Value f272(Value X_9655, Value world_9641) { 
return ({ const Value t3783 = world_9641; ({ const Value t3784[] = {X_9655}; invoke(t3783, NM(42), SITE(2478), t3784, uint32_t(1)); }); });
}
// box10 16359
Value f280(double x_9725, double y_9726, Value u_9727, double v_9728, Value q2_9729, double up6_9730, Value P15_9696, Value a2_9697, Value b_9698, Value K_9695, Value L3_9704, double on13_9706) { 
if ((less(u_9727, Value(0.02), 1) && (v_9728 > 0.02))) {
(void)({ const Value t3941 = P15_9696; ({ const Value t3942[] = {add(a2_9697, Value(x_9725)), add(b_9698, Value(y_9726)), u_9727, Value(v_9728), f277(q2_9729, up6_9730, K_9695, L3_9704, on13_9706), Value(false)}; invoke(t3941, NM(112), SITE(2526), t3942, uint32_t(6)); }); });
}
return undefined;
}
// dim15 18173
Value f292(Value q2_9826, Value css12_9805, Value mixc17_9806, Value K_9799, Value o_9803, Value L3_9807) { 
return ({ const Value t4110[] = {({ const Value t4111[] = {({ const Value t4112 = K_9799; ({ const Value t4113[] = {get(o_9803, NM(138), SITE(2631)), ({ const Value t4114 = L3_9807; ({ const Value t4115[] = {q2_9826}; invoke(t4114, NM(296), SITE(2632), t4115, uint32_t(1)); }); })}; invoke(t4112, NM(312), SITE(2633), t4113, uint32_t(2)); }); }), get(L3_9807, NM(79), SITE(2634)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9807, NM(292), SITE(2635)))))))}; call(mixc17_9806, undefined, t4111, uint32_t(3)); })}; call(css12_9805, undefined, t4110, uint32_t(1)); });
}
Value w292(const Call& c) { (void)c; const Value css12_9805 = c.fn->held_()[0]; const Value mixc17_9806 = c.fn->held_()[1]; const Value K_9799 = c.fn->held_()[2]; const Value o_9803 = c.fn->held_()[3]; const Value L3_9807 = c.fn->held_()[4]; return Value(f292(c[0], css12_9805, mixc17_9806, K_9799, o_9803, L3_9807)); }
// shopfront 18424
Value f310(Value K_9951, Value P15_9952, double w_9953, double sign4_9954, Value r_9955) { Globals& G = *now_; 
const Value t4404 = K_9951; needObject(t4404); Value L3_9956 = get(t4404, NM(191), SITE(2801)); Value css12_9957 = get(t4404, NM(262), SITE(2802)); Value mixc17_9958 = get(t4404, NM(263), SITE(2803)); Value t_9959 = element(G.STREET_754, Jmod((Jmod(sign4_9954, 15.0) + 15.0), 15.0)); double open__9960 = ({ Value t4410 = ({ const Value t4405 = L3_9956; ({ const Value t4406[] = {({ const Value t4407[] = {Value(14.0)}; call(r_9955, undefined, t4407, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4405, NM(131), SITE(2804), t4406, uint32_t(4)); }); }); (num(t4410) * ((({ Value t4409 = get(K_9951, NM(132), SITE(2805)); less(t4409, add(Value(21.0), ({ const Value t4408[] = {Value(15.0)}; call(r_9955, undefined, t4408, uint32_t(1)); })), 1); }) || less(get(K_9951, NM(132), SITE(2806)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_9961 = ({ Value t4412 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t4412, double(i32((num(({ const Value t4411[] = {Value(16.0)}; call(r_9955, undefined, t4411, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4413 = P15_9952; ({ const Value t4414[] = {Value(0.3), Value(0.3), Value((w_9953 - 0.6)), Value(2.7), ({ const Value t4415[] = {({ const Value t4416[] = {({ const Value t4417 = L3_9956; ({ const Value t4418[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t4417, NM(296), SITE(2807), t4418, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__9960))}; call(mixc17_9958, undefined, t4416, uint32_t(3)); })}; call(css12_9957, undefined, t4415, uint32_t(1)); })}; invoke(t4413, NM(112), SITE(2808), t4414, uint32_t(5)); }); });
(void)({ const Value t4419[] = {K_9951, P15_9952, Value(0.3), Value(0.3), Value(((w_9953 * 0.7) - 0.3)), Value(2.7), made(SHAPE(41), {t_9959, Value(((sign4_9954 * 13.0) + 5.0)), Value(open__9960)})}; call(G.goods_6407, undefined, t4419, uint32_t(7)); });
(void)({ const Value t4420[] = {K_9951, P15_9952, Value(((w_9953 * 0.7) + 1.1)), Value(0.3), Value(((w_9953 * 0.3) - 1.4)), Value(2.7), made(SHAPE(41), {t_9959, Value(((sign4_9954 * 13.0) + 6.0)), Value(open__9960)})}; call(G.goods_6407, undefined, t4420, uint32_t(7)); });
(void)({ const Value t4421 = P15_9952; ({ const Value t4422[] = {listed({listed({listed({Value((w_9953 * 0.34)), Value(0.3)}), listed({Value((w_9953 * 0.34)), Value(3.0)})}), listed({listed({Value((w_9953 * 0.7)), Value(0.3)}), listed({Value((w_9953 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4421, NM(275), SITE(2809), t4422, uint32_t(3)); }); });
(void)({ const Value t4423 = P15_9952; ({ const Value t4424[] = {Value(((w_9953 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t4423, NM(112), SITE(2810), t4424, uint32_t(5)); }); });
(void)({ const Value t4425 = P15_9952; ({ const Value t4426[] = {Value((-0.1)), Value(3.0), Value((w_9953 + 0.2)), Value(1.25), q2_9961}; invoke(t4425, NM(112), SITE(2811), t4426, uint32_t(5)); }); });
(void)({ const Value t4427 = P15_9952; ({ const Value t4428[] = {t_9959, Value((w_9953 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_9953 * 0.9) / num(lengthOf(t_9959, SITE(2812)))) * 1.9))), (less(get(L3_9956, NM(223), SITE(2813)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t4427, NM(39), SITE(2814), t4428, uint32_t(5)); }); });
(void)({ const Value t4429 = P15_9952; ({ const Value t4430[] = {Value((w_9953 / 2.0)), Value(1.6), Value((w_9953 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__9960))}; invoke(t4429, NM(288), SITE(2815), t4430, uint32_t(5)); }); });
return undefined;
}
// h4 18489
Value f315(double n3_10002, Value sd_9987, Box* g_9991) { Globals& G = *now_; 
return ({ const Value t4516[] = {sd_9987, Value((1740.0 + n3_10002)), g_9991->v}; call(G.hash_259, undefined, t4516, uint32_t(3)); });
}
// function 20721
Value w377(const Call& c) { (void)c;     Value a2_10379 = c[0]; Value b_10380 = c[1]; 
return Value((num(a2_10379) - num(b_10380)));
}
// sh3 21474
Value f506(Value d_11000, double a2_11001, double b_11002, Value P15_10988) { 
return ({ const Value t6019 = P15_10988; ({ const Value t6020[] = {d_11000, Value(a2_11001), Value(b_11002), listed({listed({Value(0.0), TX(242), Value(0.36)}), listed({Value(0.6), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t6019, NM(265), SITE(3887), t6020, uint32_t(4)); }); });
}
// function 21503
Value w509(const Call& c) { (void)c;     Value v_11010 = c[0]; 
return Value((num(v_11010) * 0.84));
}
// paintwork 22328
Value f542(Value c2_11289, Value o_11290, Value q2_11291, Value al_11292, double w_11293) { 
Value T5_11294 = ({ const Value t6781 = get(o_11290, NM(312), SITE(4492)); truthy(t6781) ? t6781 : Value(function(w543, "", 1, {}, 2)); }); Value a2_11295 = get(q2_11291, NM(576), SITE(4493)); Value b_11296 = get(q2_11291, NM(575), SITE(4494));
Value word4_11298 = TX(349); Value ink2_11299 = TX(350); double y_11300 = 0.66; double x_11301 = (-0.4); double size2_11302 = 0.24;
(void)({ const Value t6782 = c2_11289; invoke(t6782, NM(35), SITE(4495), nullptr, uint32_t(0)); });
(void)({ const Value t6783 = c2_11289; ({ const Value t6784[] = {get(q2_11291, NM(126), SITE(4496))}; invoke(t6783, NM(316), SITE(4497), t6784, uint32_t(1)); }); });
if (equal(get(o_11290, NM(605), SITE(4498)), TX(351))) {
{
(void)f544(a2_11295, b_11296, 0.56, 0.94, TX(352), MISSING, al_11292, c2_11289, T5_11294);
(void)f544(a2_11295, b_11296, 0.47, 0.56, TX(353), MISSING, al_11292, c2_11289, T5_11294);
(void)f544(a2_11295, add(a2_11295, Value(0.5)), 0.56, 0.94, TX(353), MISSING, al_11292, c2_11289, T5_11294);
(void)f544(Value(1.15), b_11296, 0.9, 1.1, TX(352), MISSING, al_11292, c2_11289, T5_11294);
(void)(word4_11298 = TX(354));
}
} else {
if (equal(get(o_11290, NM(605), SITE(4499)), TX(355))) {
{
(void)f544(a2_11295, b_11296, 0.62, 0.8, TX(356), MISSING, al_11292, c2_11289, T5_11294);
(void)f544(a2_11295, b_11296, 0.53, 0.61, TX(357), MISSING, al_11292, c2_11289, T5_11294);
(void)(word4_11298 = TX(354));
(void)(ink2_11299 = TX(358));
(void)(size2_11302 = 0.19);
(void)(y_11300 = 0.83);
}
} else {
if (equal(get(o_11290, NM(605), SITE(4500)), TX(359))) {
{
(void)f544(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(360), MISSING, al_11292, c2_11289, T5_11294);
(void)(ink2_11299 = TX(361));
(void)(y_11300 = 0.64);
(void)(x_11301 = (-0.2));
}
} else {
if (equal(get(o_11290, NM(605), SITE(4501)), TX(362))) {
{
(void)f544(a2_11295, b_11296, 0.0, 0.74, TX(363), MISSING, al_11292, c2_11289, T5_11294);
(void)(ink2_11299 = TX(360));
(void)(y_11300 = 0.52);
(void)(x_11301 = (-0.3));
}
} else {
if (equal(get(o_11290, NM(605), SITE(4502)), TX(364))) {
{
(void)f544(a2_11295, b_11296, 0.66, 0.92, TX(356), MISSING, al_11292, c2_11289, T5_11294);
(void)f544(a2_11295, b_11296, 0.58, 0.66, TX(365), MISSING, al_11292, c2_11289, T5_11294);
(void)(y_11300 = 0.72);
}
} else {
if (equal(get(o_11290, NM(605), SITE(4503)), TX(366))) {
{
(void)f544(a2_11295, b_11296, 0.55, 0.79, TX(367), MISSING, al_11292, c2_11289, T5_11294);
(void)(word4_11298 = TX(368));
(void)(size2_11302 = 0.165);
(void)(y_11300 = 0.595);
(void)(x_11301 = 0.0);
}
} else {
if (equal(get(o_11290, NM(605), SITE(4504)), TX(369))) {
{
(void)f544(a2_11295, b_11296, 0.95, 2.0, TX(370), MISSING, al_11292, c2_11289, T5_11294);
(void)(y_11300 = 0.62);
(void)(x_11301 = (-0.2));
}
} else {
if (equal(get(o_11290, NM(605), SITE(4505)), TX(371))) {
{
(void)f544(a2_11295, b_11296, 0.52, 0.56, TX(372), MISSING, al_11292, c2_11289, T5_11294);
(void)(y_11300 = 0.66);
(void)(x_11301 = (-0.2));
}
} else {
if (equal(get(o_11290, NM(605), SITE(4506)), TX(373))) {
{
(void)f544(a2_11295, b_11296, 0.4, 0.6, TX(374), MISSING, al_11292, c2_11289, T5_11294);
(void)(word4_11298 = TX(375));
(void)(y_11300 = 0.7);
}
} else {
if (equal(get(o_11290, NM(605), SITE(4507)), TX(376))) {
{
(void)f544(a2_11295, b_11296, 0.56, 0.9, TX(377), MISSING, al_11292, c2_11289, T5_11294);
(void)(word4_11298 = TX(354));
(void)(ink2_11299 = TX(361));
(void)(y_11300 = 0.64);
}
} else {
if (equal(get(o_11290, NM(605), SITE(4508)), TX(378))) {
{
(void)f544(a2_11295, b_11296, 0.0, 0.7, TX(379), MISSING, al_11292, c2_11289, T5_11294);
(void)(y_11300 = 0.5);
}
} else {
if (equal(get(o_11290, NM(605), SITE(4509)), TX(380))) {
{
(void)f544(a2_11295, b_11296, 0.6, 0.74, TX(356), MISSING, al_11292, c2_11289, T5_11294);
(void)f544(a2_11295, b_11296, 0.52, 0.6, TX(357), MISSING, al_11292, c2_11289, T5_11294);
(void)(ink2_11299 = TX(358));
(void)(y_11300 = 0.78);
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
(void)({ const Value t6785 = c2_11289; invoke(t6785, NM(40), SITE(4510), nullptr, uint32_t(0)); });
(void)({ const Value t6786 = al_11292; set(c2_11289, NM(30), t6786, SITE(4511)); t6786; });
(void)({ const double t6787 = w_11293; set(c2_11289, NM(182), Value(t6787), SITE(4512)); t6787; });
(void)({ const Value t6788 = c2_11289; ({ const Value t6789[] = {get(q2_11291, NM(126), SITE(4513))}; invoke(t6788, NM(183), SITE(4514), t6789, uint32_t(1)); }); });
if (truthy(get(q2_11291, NM(617), SITE(4515)))) {
{
const Value t6790 = listOf(get(q2_11291, NM(617), SITE(4516))); Value x02_11310 = element(t6790, 0.0); Value x12_11311 = element(t6790, 1.0); Value h4_11312 = element(t6790, 2.0);
(void)({ const Value t6791 = c2_11289; invoke(t6791, NM(179), SITE(4517), nullptr, uint32_t(0)); });
(void)({ const Value t6792 = c2_11289; ({ const Value t6793[] = {x02_11310, Value((num(h4_11312) - 0.03)), Value((num(x12_11311) - num(x02_11310))), Value(0.12)}; invoke(t6792, NM(244), SITE(4518), t6793, uint32_t(4)); }); });
(void)({ const Value t6794 = TX(381); set(c2_11289, NM(27), t6794, SITE(4519)); t6794; });
(void)({ const Value t6795 = c2_11289; invoke(t6795, NM(181), SITE(4520), nullptr, uint32_t(0)); });
(void)({ const double t6796 = (w_11293 * 0.7); set(c2_11289, NM(182), Value(t6796), SITE(4521)); t6796; });
(void)({ const Value t6797 = c2_11289; invoke(t6797, NM(183), SITE(4522), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6798 = c2_11289; invoke(t6798, NM(35), SITE(4523), nullptr, uint32_t(0)); });
(void)({ const Value t6799 = c2_11289; ({ const Value t6800[] = {Value(x_11301), Value(y_11300)}; invoke(t6799, NM(200), SITE(4524), t6800, uint32_t(2)); }); });
(void)({ const Value t6801 = c2_11289; ({ const Value t6802[] = {get(o_11290, NM(144), SITE(4525)), Value((-1.0))}; invoke(t6801, NM(175), SITE(4526), t6802, uint32_t(2)); }); });
(void)({ const Value t6803 = glue({TX(382), Value(size2_11302), TX(383)}); set(c2_11289, NM(26), t6803, SITE(4527)); t6803; });
(void)({ const Value t6804 = TX(11); set(c2_11289, NM(31), t6804, SITE(4528)); t6804; });
(void)({ const Value t6806 = ({ const Value t6805[] = {ink2_11299}; call(T5_11294, undefined, t6805, uint32_t(1)); }); set(c2_11289, NM(27), t6806, SITE(4529)); t6806; });
(void)({ const double t6807 = (num(al_11292) * 0.95); set(c2_11289, NM(30), Value(t6807), SITE(4530)); t6807; });
(void)({ const Value t6808 = c2_11289; ({ const Value t6809[] = {word4_11298, Value(0.0), Value(0.0)}; invoke(t6808, NM(33), SITE(4531), t6809, uint32_t(3)); }); });
if (less(get(o_11290, NM(351), SITE(4532)), Value(0.3), 1)) {
{
(void)({ const double t6811 = ({ double t6810 = (num(al_11292) * 0.55); (t6810 * num(get(o_11290, NM(351), SITE(4533)))); }); set(c2_11289, NM(30), Value(t6811), SITE(4534)); t6811; });
(void)({ const Value t6812 = TX(384); set(c2_11289, NM(27), t6812, SITE(4535)); t6812; });
(void)({ const Value t6813 = c2_11289; ({ const Value t6814[] = {word4_11298, Value(0.0), Value(0.0)}; invoke(t6813, NM(33), SITE(4536), t6814, uint32_t(3)); }); });
}
}
(void)({ const Value t6815 = c2_11289; invoke(t6815, NM(40), SITE(4537), nullptr, uint32_t(0)); });
return undefined;
}
// function 27688
Value w623(const Call& c) { (void)c;   const Value q2_11947 = c.fn->held_()[0]; const Value c2_11912 = c.fn->held_()[1]; const Value X_11945 = c.fn->held_()[2]; const double Y_11946 = num(c.fn->held_()[3]);  const Value t8495 = listOf(c[0]); Value a2_11948 = element(t8495, 0.0); Value b_11949 = element(t8495, 1.0); Value i_11950 = c[1]; 
Value n3_11951 = element(q2_11947, ({ Value t8496 = add(i_11950, Value(1.0)); Jmod(num(t8496), num(lengthOf(q2_11947, SITE(5821)))); }));
if (!truthy(i_11950)) {
(void)({ const Value t8497 = c2_11912; ({ const Value t8498[] = {add(X_11945, Value((num(add(a2_11948, element(n3_11951, 0.0))) / 2.0))), Value((Y_11946 + (num(add(b_11949, element(n3_11951, 1.0))) / 2.0)))}; invoke(t8497, NM(186), SITE(5822), t8498, uint32_t(2)); }); });
} else {
(void)({ const Value t8499 = c2_11912; ({ const Value t8500[] = {add(X_11945, a2_11948), add(Value(Y_11946), b_11949), add(X_11945, Value((num(add(a2_11948, element(n3_11951, 0.0))) / 2.0))), Value((Y_11946 + (num(add(b_11949, element(n3_11951, 1.0))) / 2.0)))}; invoke(t8499, NM(242), SITE(5823), t8500, uint32_t(4)); }); });
}
return undefined;
}
// ext 27794
Value w646(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value area5_11918 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
(void)({ double t8612 = (num(x_11923) - 0.07); f618(Value(t8612), Value((num(y_11924) - 0.4)), 0.14, 0.36, TX(463), undefined, area5_11918); });
(void)({ double t8613 = (num(x_11923) - 0.03); f618(Value(t8613), Value((num(y_11924) - 0.04)), 0.06, 0.06, TX(464), Value(false), area5_11918); });
(void)f619(listed({listed({x_11923, y_11924}), listed({add(x_11923, Value(0.1)), add(y_11924, Value(0.08))}), listed({add(x_11923, Value(0.22)), add(y_11924, Value(0.04))})}), 0.03, TX(464), line8_11916, c2_11912, w_11913);
return undefined;
}
// function 28671
Value w731(const Call& c) { (void)c;     Value l_12223 = c[0]; 
return Value(!truthy(get(l_12223, NM(362), SITE(6354))));
}
// function 31117
Value w807(const Call& c) { (void)c;   Box* day17_12933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_12934 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_12931 = c.fn->held_()[2]; const bool dry6_12932 = truthy(c.fn->held_()[3]);  Value d_12935 = c[0]; 
if ((!equal(d_12935, day17_12933->v) || !truthy(was_12934->v))) {
{
(void)(day17_12933->v = d_12935);
(void)(was_12934->v = f805(({ const Value t12521[] = {d_12935}; call(q2_12931, undefined, t12521, uint32_t(1)); }), Value(dry6_12932)));
}
}
return was_12934->v;
}
// mirrorAt 31171
Value f814(Value w_12960, Value l_12961, Value X_12962, Value z_12963, Value moon3_12964) { Globals& G = *now_; 
double n3_12965 = 0.0;
while ((({ double t12570 = n3_12965; (t12570 < (num(lengthOf(G.RIGHTS_1205, SITE(8110))) - 1.0)); }) && less(({ Value t12571 = G.RIGHTS_1205; element(t12571, (n3_12965 + 1.0)); }), z_12963, 2))) {
(n3_12965 = (n3_12965 + 1.0));
}
double a2_12966 = f813(w_12960, l_12961, X_12962, ({ Value t12572 = G.RIGHTS_1205; element(t12572, n3_12965); }), moon3_12964);
return ((({ double t12580 = (n3_12965 + 1.0); less(Value(t12580), lengthOf(G.RIGHTS_1205, SITE(8111)), 0); }) && less(z_12963, add(({ Value t12581 = G.RIGHTS_1205; element(t12581, n3_12965); }), Value(0.01)), 1)) ? ({ const Value t12573[] = {Value(a2_12966), Value(f813(w_12960, l_12961, X_12962, ({ Value t12574 = G.RIGHTS_1205; element(t12574, (n3_12965 + 1.0)); }), moon3_12964)), Value(({ double t12579 = (num(z_12963) - num(({ Value t12575 = G.RIGHTS_1205; element(t12575, n3_12965); }))); (t12579 / ({ Value t12578 = ({ Value t12576 = G.RIGHTS_1205; element(t12576, (n3_12965 + 1.0)); }); (num(t12578) - num(({ Value t12577 = G.RIGHTS_1205; element(t12577, n3_12965); }))); })); }))}; call(G.mix3_256, undefined, t12573, uint32_t(3)); }) : Value(a2_12966));
}
// warm16 33618
Value f940(Value a2_13722, Value css12_13687, Value n3_13698) { if (missing(a2_13722)) a2_13722 = Value(1.0); 
return ({ const Value t14318[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_13698))) * num(a2_13722)))}; call(css12_13687, undefined, t14318, uint32_t(2)); });
}
Value w940(const Call& c) { (void)c; const Value css12_13687 = c.fn->held_()[0]; const Value n3_13698 = c.fn->held_()[1]; return Value(f940(c[0], css12_13687, n3_13698)); }
// function 33663
Value w954(const Call& c) { (void)c;   const Value K_13683 = c.fn->held_()[0];  Value q2_13751 = c[0]; 
return ({ Value t14401 = get(K_13683, NM(303), SITE(9314)); element(t14401, element(q2_13751, 0.0)); });
}
// function 34127
Value w982(const Call& c) { (void)c;   const Value S37_13924 = c.fn->held_()[0]; const Value o_13925 = c.fn->held_()[1];  Value i_13929 = c[0]; 
return ({ const Value t15029 = S37_13924; ({ const Value t15030[] = {TX(789), null, made(SHAPE(212), {Value(({ double t15031 = (num(get(o_13925, NM(7), SITE(9613))) - 1.7); (t15031 - (num(i_13929) * 0.8)); })), Value(({ double t15032 = (num(get(S37_13924, NM(138), SITE(9614))) - 0.1); (t15032 + (num(i_13929) * 0.3)); })), ({ const Value t15033 = S37_13924; ({ const Value t15034[] = {Value(0.48), Value(0.56)}; invoke(t15033, NM(145), SITE(9615), t15034, uint32_t(2)); }); })})}; invoke(t15029, NM(961), SITE(9616), t15030, uint32_t(3)); }); });
}
// function 34298
Value w1008(const Call& c) { (void)c;   const Value v_13988 = c.fn->held_()[0]; const Value S37_13987 = c.fn->held_()[1];  Value a2_13990 = c[0]; Value i_13991 = c[1]; 
return ({ const Value t15396 = a2_13990; ({ const Value t15397[] = {({ Value t15398 = add(get(v_13988, NM(7), SITE(9853)), Value(1.0)); add(t15398, Value((num(i_13991) * 0.75))); }), Value(({ Value t15399 = get(v_13988, NM(114), SITE(9854)); (num(t15399) - (equal(get(get(S37_13987, NM(969), SITE(9855)), NM(57), SITE(9856)), TX(42)) ? 0.95 : 0.35)); })), made(SHAPE(219), {Value(less(get(a2_13990, NM(163), SITE(9857)), Value(0.8), 0))})}; invoke(t15396, NM(958), SITE(9858), t15397, uint32_t(3)); }); });
}
// n 34594
Value w1065(const Call& c) { (void)c;     Value S37_14093 = c[0]; 
return ({ const Value t16027 = S37_14093; ({ const Value t16028[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t16027, NM(959), SITE(10277), t16028, uint32_t(3)); }); });
}
// function 34739
static Sleeper g1084(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14137 = c[0]; 
const Value t16298 = listOf(({ const Value t16297[] = {S37_14137, TX(778), Value(2.0)}; call(G.group2_1348, undefined, t16297, uint32_t(3)); })); Value a2_14138 = element(t16298, 0.0); Value b_14139 = element(t16298, 1.0);
(void)(co_await Each{({ const Value t16299 = S37_14137; ({ const Value t16300[] = {({ const Value t16301 = a2_14138; ({ const Value t16302[] = {add(get(S37_14137, NM(7), SITE(10482)), Value(0.5)), get(S37_14137, NM(138), SITE(10483))}; invoke(t16301, NM(958), SITE(10484), t16302, uint32_t(2)); }); }), ({ const Value t16303 = b_14139; ({ const Value t16304[] = {Value((num(get(S37_14137, NM(7), SITE(10485))) - 0.5)), get(S37_14137, NM(138), SITE(10486))}; invoke(t16303, NM(958), SITE(10487), t16304, uint32_t(2)); }); })}; invoke(t16299, NM(299), SITE(10488), t16300, uint32_t(2)); }); })});
(void)({ const double t16305 = (-1.0); set(a2_14138, NM(144), Value(t16305), SITE(10489)); t16305; });
(void)({ const double t16306 = 1.0; set(b_14139, NM(144), Value(t16306), SITE(10490)); t16306; });
(void)(co_await Each{({ const Value t16307 = a2_14138; ({ const Value t16308[] = {TX(565), Value(2.0)}; invoke(t16307, NM(962), SITE(10491), t16308, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16309[] = {S37_14137, a2_14138, b_14139, Value(14.0)}; call(G.chat_6537, undefined, t16309, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16310 = S37_14137; ({ const Value t16311[] = {({ const Value t16312 = a2_14138; ({ const Value t16313[] = {Value(1.0)}; invoke(t16312, NM(964), SITE(10492), t16313, uint32_t(1)); }); }), ({ const Value t16314 = b_14139; ({ const Value t16315[] = {Value((-1.0))}; invoke(t16314, NM(964), SITE(10493), t16315, uint32_t(1)); }); })}; invoke(t16310, NM(299), SITE(10494), t16311, uint32_t(2)); }); })});
co_return undefined;
}
Value w1084(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1084(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34771
Value w1095(const Call& c) { (void)c;   const Value S37_14152 = c.fn->held_()[0]; const Value T5_14154 = c.fn->held_()[1];  Value i_14158 = c[0]; 
return ({ const Value t16423 = S37_14152; ({ const Value t16424[] = {element(T5_14154, 0.0), null, made(SHAPE(225), {({ Value t16425 = add(get(S37_14152, NM(7), SITE(10570)), Value(1.2)); add(t16425, Value((num(i_14158) * 0.3))); }), Value((num(get(S37_14152, NM(138), SITE(10571))) - 0.06))})}; invoke(t16423, NM(961), SITE(10572), t16424, uint32_t(3)); }); });
}
// function 35060
static Sleeper g1150(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14264 = c[0]; 
Value a2_14265 = ({ const Value t17025 = S37_14264; ({ const Value t17026[] = {TX(812), TX(13)}; invoke(t17025, NM(960), SITE(10989), t17026, uint32_t(2)); }); }); Value b_14266 = ({ const Value t17027 = S37_14264; ({ const Value t17028[] = {TX(1017), TX(9)}; invoke(t17027, NM(960), SITE(10990), t17028, uint32_t(2)); }); }); Value t_14267 = ({ const Value t17029 = S37_14264; ({ const Value t17030[] = {TX(1147), add(get(S37_14264, NM(7), SITE(10991)), Value(0.5)), add(get(S37_14264, NM(138), SITE(10992)), Value(0.03)), made(SHAPE(217), {TX(57)})}; invoke(t17029, NM(967), SITE(10993), t17030, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17031 = S37_14264; ({ const Value t17032[] = {({ const Value t17033 = a2_14265; ({ const Value t17034[] = {Value((num(get(S37_14264, NM(7), SITE(10994))) - 0.1)), get(S37_14264, NM(138), SITE(10995))}; invoke(t17033, NM(958), SITE(10996), t17034, uint32_t(2)); }); }), ({ const Value t17035 = b_14266; ({ const Value t17036[] = {add(get(S37_14264, NM(7), SITE(10997)), Value(0.5)), get(S37_14264, NM(138), SITE(10998))}; invoke(t17035, NM(958), SITE(10999), t17036, uint32_t(2)); }); })}; invoke(t17031, NM(299), SITE(11000), t17032, uint32_t(2)); }); })});
(void)({ const double t17037 = (-1.0); set(b_14266, NM(144), Value(t17037), SITE(11001)); t17037; });
(void)({ const Value t17039 = ({ const Value t17038 = TX(969); set(b_14266, NM(143), t17038, SITE(11002)); t17038; }); set(b_14266, NM(486), t17039, SITE(11003)); t17039; });
(void)({ const double t17040 = 1.0; set(a2_14265, NM(144), Value(t17040), SITE(11004)); t17040; });
{ double i_14268 = 0.0;
for (; (i_14268 < 4.0); (i_14268 = (i_14268 + 1.0))) {
{
(void)(co_await Each{({ const Value t17042 = S37_14264; ({ const Value t17043[] = {({ const Value t17044 = a2_14265; ({ const Value t17045[] = {TX(883), Value(5.0), made(SHAPE(119), {TX(875)})}; invoke(t17044, NM(962), SITE(11005), t17045, uint32_t(3)); }); }), ({ const Value t17046 = b_14266; ({ const Value t17047[] = {({ const Value t17048 = S37_14264; ({ const Value t17049[] = {TX(969), TX(1114)}; invoke(t17048, NM(959), SITE(11006), t17049, uint32_t(2)); }); }), Value(5.0), made(SHAPE(119), {TX(786)})}; invoke(t17046, NM(962), SITE(11007), t17047, uint32_t(3)); }); })}; invoke(t17042, NM(299), SITE(11008), t17043, uint32_t(2)); }); })});
}
} }
(void)({ const double t17050 = 0.0; set(b_14266, NM(486), Value(t17050), SITE(11009)); t17050; });
(void)({ const Value t17051 = S37_14264; ({ const Value t17052[] = {TX(1055), Value((-24.0)), b_14266}; invoke(t17051, NM(943), SITE(11010), t17052, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17053 = S37_14264; ({ const Value t17054[] = {({ const Value t17055 = a2_14265; ({ const Value t17056[] = {TX(910), Value(2.0)}; invoke(t17055, NM(962), SITE(11011), t17056, uint32_t(2)); }); }), ({ const Value t17057 = b_14266; ({ const Value t17058[] = {TX(212), Value(1.0)}; invoke(t17057, NM(962), SITE(11012), t17058, uint32_t(2)); }); })}; invoke(t17053, NM(299), SITE(11013), t17054, uint32_t(2)); }); })});
(void)({ const bool t17059 = true; set(t_14267, NM(968), Value(t17059), SITE(11014)); t17059; });
(void)(co_await Each{({ const Value t17060 = S37_14264; ({ const Value t17061[] = {({ const Value t17062 = a2_14265; ({ const Value t17063[] = {Value((-1.0))}; invoke(t17062, NM(964), SITE(11015), t17063, uint32_t(1)); }); }), ({ const Value t17064 = b_14266; ({ const Value t17065[] = {Value(1.0)}; invoke(t17064, NM(964), SITE(11016), t17065, uint32_t(1)); }); })}; invoke(t17060, NM(299), SITE(11017), t17061, uint32_t(2)); }); })});
co_return undefined;
}
Value w1150(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1150(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35631
Value w1223(const Call& c) { (void)c;   const Value S37_14433 = c.fn->held_()[0];  Value a2_14442 = c[0]; 
return ({ const Value t18343 = a2_14442; ({ const Value t18344[] = {Value((-1.0)), made(SHAPE(219), {({ const Value t18345 = S37_14433; ({ const Value t18346[] = {Value(0.5)}; invoke(t18345, NM(253), SITE(11832), t18346, uint32_t(1)); }); })})}; invoke(t18343, NM(964), SITE(11833), t18344, uint32_t(2)); }); });
}
// function 36480
Value w1323(const Call& c) { (void)c;     Value a2_14654 = c[0]; 
return ({ const Value t20104 = a2_14654; ({ const Value t20105[] = {Value(1.0), made(SHAPE(208), {Value(0.8)})}; invoke(t20104, NM(964), SITE(13083), t20105, uint32_t(2)); }); });
}
// function 36771
Value w1352(const Call& c) { (void)c;   const Value S37_14733 = c.fn->held_()[0];  Value a2_14742 = c[0]; Value k_14743 = c[1]; 
return ({ const Value t20591 = a2_14742; ({ const Value t20592[] = {({ const Value t20593 = S37_14733; ({ const Value t20594[] = {TX(776), TX(565), TX(856), TX(1030)}; invoke(t20593, NM(959), SITE(13364), t20594, uint32_t(4)); }); }), ({ const Value t20595 = S37_14733; ({ const Value t20596[] = {Value(3.0), Value(6.0)}; invoke(t20595, NM(145), SITE(13365), t20596, uint32_t(2)); }); }), made(SHAPE(119), {(truthy(k_14743) ? ({ 0.0; undefined; }) : ({ const Value t20597 = S37_14733; ({ const Value t20598[] = {({ 0.0; undefined; }), TX(1313)}; invoke(t20597, NM(959), SITE(13366), t20598, uint32_t(2)); }); }))})}; invoke(t20591, NM(962), SITE(13367), t20592, uint32_t(3)); }); });
}
// function 39338
Value w1521(const Call& c) { (void)c;     Value a2_15276 = c[0]; 
return ({ const Value t23925 = a2_15276; ({ const Value t23926[] = {Value(1.0)}; invoke(t23925, NM(964), SITE(15542), t23926, uint32_t(1)); }); });
}
// function 39343
Value w1523(const Call& c) { (void)c;     Value a2_15280 = c[0]; 
(void)({ const Value t23964 = ({ 0.0; undefined; }); set(a2_15280, NM(58), t23964, SITE(15564)); t23964; });
(void)({ const Value t23965 = a2_15280; const Value t23967 = get(t23965, NM(7), SITE(15565)); const double t23968 = (num(t23967) - 1.4); set(t23965, NM(7), Value(t23968), SITE(15566)); t23968; });
return undefined;
}
// function 42932
Value w1615(const Call& c) { (void)c;   const Value x_15816 = c.fn->held_()[0];  Value p_15820 = c[0]; 
return Value(less(element(p_15820, 0.0), x_15816, 0));
}
// function 43622
Value w1620(const Call& c) { (void)c;   const double x02_15856 = num(c.fn->held_()[0]); const double s2_15855 = num(c.fn->held_()[1]); const Value high4_15857 = c.fn->held_()[2];  const Value t25529 = listOf(c[0]); Value x_15872 = element(t25529, 0.0); Value y_15873 = element(t25529, 1.0); 
return listed({Value(((num(x_15872) - x02_15856) * s2_15855)), Value(((num(high4_15857) - num(y_15873)) * s2_15855))});
}
// function 47659
Value w1728(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_16713 = c.fn->held_()[0]; const Value topL_16744 = c.fn->held_()[1]; const Value footL_16745 = c.fn->held_()[2]; const Value fill_16733 = c.fn->held_()[3]; const Value pale2_16736 = c.fn->held_()[4]; const Value lum2_16734 = c.fn->held_()[5];   
Value g_16789 = ({ const Value t27344 = ctx_16713; ({ const Value t27345[] = {Value(0.0), topL_16744, Value(0.0), footL_16745}; invoke(t27344, NM(294), SITE(18093), t27345, uint32_t(4)); }); }); Value own9_16790 = ({ const Value t27346[] = {fill_16733, pale2_16736, Value(0.1)}; call(G.mix5_1562, undefined, t27346, uint32_t(3)); });
(void)({ const Value t27347 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t27348[] = {Value(function(w1729, "", 2, {g_16789, lum2_16734, fill_16733, pale2_16736, own9_16790}, 2))}; invoke(t27347, NM(21), SITE(18094), t27348, uint32_t(1)); }); });
return g_16789;
}
// ring7 48346
Value f1765(Value a3_17004, Value b_17005, Value ctx_16713) { Globals& G = *now_; 
(void)({ const Value t28258 = ctx_16713; invoke(t28258, NM(179), SITE(18788), nullptr, uint32_t(0)); });
(void)({ const Value t28259 = ctx_16713; ({ const Value t28260[] = {Value(0.0), Value(0.0), a3_17004, Value(0.0), Value(G.TAU23_1530)}; invoke(t28259, NM(195), SITE(18789), t28260, uint32_t(5)); }); });
(void)({ const Value t28261 = ctx_16713; ({ const Value t28262[] = {b_17005, Value(0.0)}; invoke(t28261, NM(186), SITE(18790), t28262, uint32_t(2)); }); });
(void)({ const Value t28263 = ctx_16713; ({ const Value t28264[] = {Value(0.0), Value(0.0), b_17005, Value(0.0), Value(G.TAU23_1530)}; invoke(t28263, NM(195), SITE(18791), t28264, uint32_t(5)); }); });
return undefined;
}
// function 51193
Value w1828(const Call& c) { (void)c;   const Value z_17878 = c.fn->held_()[0]; const Value f3_17771 = c.fn->held_()[1]; const Value dz_17772 = c.fn->held_()[2]; const Value r_17873 = c.fn->held_()[3]; const double id_17897 = num(c.fn->held_()[4]); const double seed2_17898 = num(c.fn->held_()[5]); const Value stay_17785 = c.fn->held_()[6]; const Value X_17895 = c.fn->held_()[7]; const double m3_17879 = num(c.fn->held_()[8]); const Value carX_17778 = c.fn->held_()[9]; const double at15_17892 = num(c.fn->held_()[10]); const double dr_17883 = num(c.fn->held_()[11]); const Value s2_17773 = c.fn->held_()[12]; const double come_17896 = num(c.fn->held_()[13]); const Value yh_17770 = c.fn->held_()[14]; const Value box10_17767 = c.fn->held_()[15]; const double soon2_17790 = num(c.fn->held_()[16]); const Value right_17768 = c.fn->held_()[17]; const Value here3_17776 = c.fn->held_()[18]; const double clear2_17783 = num(c.fn->held_()[19]); const Value L3_17766 = c.fn->held_()[20]; const Value H6_17779 = c.fn->held_()[21]; const Value K_17764 = c.fn->held_()[22]; const Value cx_17781 = c.fn->held_()[23]; const Value rain2_17784 = c.fn->held_()[24]; Box* SPOT2_17799 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_17794 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_17775 = c.fn->held_()[27]; const Value c2_17765 = c.fn->held_()[28];  Value q2_17917 = c[0]; Value n3_17918 = c[1]; 
if (less(element(q2_17917, 2.0), Value(0.0), 2)) {
(void)f1826(q2_17917, n3_17918, z_17878, f3_17771, dz_17772, r_17873, id_17897, seed2_17898, stay_17785, X_17895, m3_17879, carX_17778, at15_17892, dr_17883, s2_17773, come_17896, yh_17770, box10_17767, soon2_17790, right_17768, here3_17776, clear2_17783, L3_17766, H6_17779, K_17764, cx_17781, rain2_17784, SPOT2_17799, drawn2_17794, time_17775, c2_17765);
}
return undefined;
}
// function 55533
Value w1920(const Call& c) { (void)c;   const Value c2_18524 = c.fn->held_()[0];  Value p_18623 = c[0]; Value x_18624 = c[1]; Value y_18625 = c[2]; Value k_18626 = c[3]; 
if (equal(get(p_18623, NM(163), SITE(20418)), TX(1835))) {
(void)f1918(p_18623, x_18624, y_18625, k_18626, (0.05 * num(k_18626)), 1.0, c2_18524);
}
return undefined;
}
// far7 55855
Value f1931(Value X_18708, Value world_18686) { Globals& G = *now_; 
return ({ const Value t31597[] = {({ const Value t31598 = world_18686; ({ const Value t31599[] = {X_18708}; invoke(t31598, NM(146), SITE(20632), t31599, uint32_t(1)); }); })}; call(G.farOf_274, undefined, t31597, uint32_t(1)); });
}
Value w1931(const Call& c) { (void)c; const Value world_18686 = c.fn->held_()[0]; return Value(f1931(c[0], world_18686)); }
// function 56135
Value w1985(const Call& c) { Globals& G = *now_; (void)c;   Box* l_19000 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t31993 = G.OURS_264; (t31993 + ({ double t31992 = G.LANE_263; (t31992 * (num(l_19000->v) - 0.5)); })); }));
}
// wide4 56156
bool f1994(Value q2_19017) { 
return less(({ Value t32033 = get(q2_19017, NM(145), SITE(20889)); add(t32033, get(q2_19017, NM(264), SITE(20890))); }), Value(2.1), 1);
}
// ln 59425
Value f2151(Value v2_20652, Box* land2_19773, Value b_20612) { 
return ({ const Value t36027 = land2_19773->v; ({ const Value t36028[] = {b_20612, (less(v2_20652, Value(50.0), 0) ? Value(30.0) : v2_20652), Value(0.0)}; invoke(t36027, NM(683), SITE(23162), t36028, uint32_t(3)); }); });
}
// function 59507
Value w2162(const Call& c) { (void)c;     Value R5_20719 = c[0]; 
return get(R5_20719, NM(116), SITE(23246));
}
// zf 61193
Value f2266(Value X_21511, Value world_19757) { Globals& G = *now_; 
Value q2_21512 = ({ const Value t38475 = world_19757; ({ const Value t38476[] = {X_21511}; invoke(t38475, NM(146), SITE(24609), t38476, uint32_t(1)); }); });
return ({ Value t38479 = ({ const Value t38477[] = {q2_21512}; call(G.farOf_274, undefined, t38477, uint32_t(1)); }); add(t38479, ({ const Value t38478[] = {q2_21512, Value((-1.0))}; call(G.railOff_1202, undefined, t38478, uint32_t(2)); })); });
}
Value w2266(const Call& c) { (void)c; const Value world_19757 = c.fn->held_()[0]; return Value(f2266(c[0], world_19757)); }
// span7 62014
Value f2343(double z2_22000, Box* s2_19778, Box* carX_19786, Value box10_19756, Box* dz_19768, Box* f3_19776, Box* right_19790) { 
return listed({Value(((num(s2_19778->v) - (({ double t40149 = (num(carX_19786->v) - num(get(box10_19756, NM(7), SITE(25609)))); (t40149 * num(add(Value(z2_22000), dz_19768->v))); }) / num(f3_19776->v))) - 1.0)), add(add(s2_19778->v, Value((({ double t40150 = (num(right_19790->v) - num(carX_19786->v)); (t40150 * num(add(Value(z2_22000), dz_19768->v))); }) / num(f3_19776->v)))), Value(1.0))});
}
// own10 58741
Value f2432(Value k2_22456, Value R4_22416, Box* land2_19773, Box* n3_22410, Box* f3_19776, double i0_22413) { 
return ({ Value t40576 = get(R4_22416, NM(487), SITE(25862)); element(t40576, ({ const Value t40574 = land2_19773->v; ({ const Value t40575[] = {n3_22410->v, f3_19776->v, add(Value(i0_22413), k2_22456)}; invoke(t40574, NM(1414), SITE(25863), t40575, uint32_t(3)); }); })); });
}
// function 60996
Value w2448(const Call& c) { (void)c;   Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_19889 = num(c.fn->held_()[2]); const Value N__19896 = c.fn->held_()[3]; Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_19893 = c.fn->held_()[5]; const Value V4_19894 = c.fn->held_()[6]; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_22540 = c[0]; Value k2_22541 = c[1]; 
Value x_22542 = ({ Value t40612 = add(X02_19890->v, Value((num(i_22540) * dX_19889))); f2357(t40612, element(N__19896, i_22540), carX_19786, s2_19778, f3_19776, dz_19768); }); double y_22543 = ({ double t40615 = ({ double t40614 = ({ Value t40613 = element(P15_19893, i_22540); (num(t40613) - num(element(V4_19894, i_22540))); }); (t40614 + (less(element(V4_19894, i_22540), Value(1.0), 1) ? 0.0 : 0.02)); }); f2358(Value(t40615), element(N__19896, i_22540), yh_19788, H0_19785, f3_19776, dz_19768); });
if (truthy(k2_22541)) { (void)({ const Value t40616 = c2_19755->v; ({ const Value t40617[] = {x_22542, Value(y_22543)}; invoke(t40616, NM(185), SITE(25874), t40617, uint32_t(2)); }); });
 } else { (void)({ const Value t40618 = c2_19755->v; ({ const Value t40619[] = {x_22542, Value(y_22543)}; invoke(t40618, NM(186), SITE(25875), t40619, uint32_t(2)); }); });
 }
return undefined;
}
// key7 62477
double f2492(Value q2_22789) { 
return ({ double t41066 = (Jround(num(get(q2_22789, NM(78), SITE(26272)))) * 10.0); (t41066 + std::floor(num(get(q2_22789, NM(145), SITE(26273))))); });
}
// full 64203
Value f2528(double X_22982, Value items_22954) { 
return ({ const Value t41493 = items_22954; ({ const Value t41494[] = {Value(function(w2529, "", 1, {Value(X_22982)}, 2))}; invoke(t41493, NM(56), SITE(26560), t41494, uint32_t(1)); }); });
}
// rigTrailer 65673
bool f2539(Value K_23025, Value o_23026, Value z_23027, Value H6_23028) { Globals& G = *now_; 
Value q2_23029 = ({ Value t41552 = G.RIG_2167; element(t41552, get(o_23026, NM(163), SITE(26606))); });
if (!truthy(q2_23029)) {
return false;
}
(void)f2537(K_23025, o_23026, z_23027, H6_23028, 1.0, Value(function(w2540, "", 3, {o_23026, q2_23029, K_23025, z_23027}, 2)));
return true;
}
Value w2539(const Call& c) { (void)c;  return Value(f2539(c[0], c[1], c[2], c[3])); }
// outline4 65705
Value f2547(Value c2_23039, Value Q5_23052, Value o_23038, Value y_23035) { 
(void)({ const Value t41718 = c2_23039; invoke(t41718, NM(179), SITE(26712), nullptr, uint32_t(0)); });
(void)({ const Value t41719 = Q5_23052; ({ const Value t41720[] = {Value(function(w2548, "", 2, {c2_23039}, 2))}; invoke(t41719, NM(21), SITE(26713), t41720, uint32_t(1)); }); });
(void)({ const Value t41721 = c2_23039; ({ const Value t41722[] = {({ Value t41726 = element(({ const Value t41723 = Q5_23052; ({ const Value t41724[] = {Value((-1.0))}; invoke(t41723, NM(54), SITE(26714), t41724, uint32_t(1)); }); }), 0.0); add(t41726, ({ const Value t41725 = get(o_23038, NM(1156), SITE(26715)); truthy(t41725) ? t41725 : Value(0.0); })); }), ({ Value t41728 = add(y_23035, Value(5.0)); add(t41728, ({ const Value t41727 = get(o_23038, NM(1156), SITE(26716)); truthy(t41727) ? t41727 : Value(0.0); })); })}; invoke(t41721, NM(185), SITE(26717), t41722, uint32_t(2)); }); });
(void)({ const Value t41729 = c2_23039; ({ const Value t41730[] = {Value(({ Value t41732 = element(element(Q5_23052, 0.0), 0.0); (num(t41732) - num(({ const Value t41731 = get(o_23038, NM(1156), SITE(26718)); truthy(t41731) ? t41731 : Value(0.0); }))); })), ({ Value t41734 = add(y_23035, Value(5.0)); add(t41734, ({ const Value t41733 = get(o_23038, NM(1156), SITE(26719)); truthy(t41733) ? t41733 : Value(0.0); })); })}; invoke(t41729, NM(185), SITE(26720), t41730, uint32_t(2)); }); });
(void)({ const Value t41735 = c2_23039; invoke(t41735, NM(184), SITE(26721), nullptr, uint32_t(0)); });
return undefined;
}
// function 75057
Value w2773(const Call& c) { (void)c;     Value __24634 = c[0]; Value e_24635 = c[1]; 
return listed({listed({Value((0.2 + (num(e_24635) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_24635) * 0.35))), Value(2.6)})});
}
// heaven2 75279
Value f2795(Value E2_24808) { Globals& G = *now_; 
const Value t45443 = E2_24808; needObject(t45443); Value c2_24809 = get(t45443, NM(159), SITE(28929)); Value css12_24810 = get(t45443, NM(262), SITE(28930)); Value mixc17_24811 = get(t45443, NM(263), SITE(28931)); Value L3_24812 = get(t45443, NM(191), SITE(28932)); Value box10_24813 = get(t45443, NM(112), SITE(28933)); Value right_24814 = get(t45443, NM(326), SITE(28934)); Value yh_24815 = get(t45443, NM(656), SITE(28935)); Value time_24816 = get(t45443, NM(153), SITE(28936)); Value here3_24817 = get(t45443, NM(150), SITE(28937)); Value world_24818 = get(t45443, NM(149), SITE(28938)); Value s2_24819 = get(t45443, NM(78), SITE(28939)); Value PX_24820 = get(t45443, NM(322), SITE(28940)); Value PY_24821 = get(t45443, NM(323), SITE(28941)); Value f3_24822 = get(t45443, NM(201), SITE(28942)); double on13_24823 = ({ double t45451 = ({ double t45449 = ({ Value t45447 = ({ const Value t45444 = world_24818; ({ const Value t45445[] = {s2_24819, Value(function(w2796, "", 1, {}, 2))}; invoke(t45444, NM(328), SITE(28943), t45445, uint32_t(2)); }); }); (num(t45447) * (1.0 - (0.75 * num(({ const Value t45446[] = {get(here3_24817, NM(392), SITE(28944)), Value(0.35), Value(0.8)}; call(G.ease_258, undefined, t45446, uint32_t(3)); }))))); }); (t45449 * (1.0 - num(({ const Value t45448[] = {get(here3_24817, NM(133), SITE(28945)), Value(0.1), Value(0.5)}; call(G.ease_258, undefined, t45448, uint32_t(3)); })))); }); (t45451 * num(({ const Value t45450[] = {get(here3_24817, NM(204), SITE(28946)), Value(3000.0), Value(12000.0)}; call(G.ease_258, undefined, t45450, uint32_t(3)); }))); });
if ((on13_24823 < 0.03)) {
return undefined;
}
double z_24824 = 52000.0; double J4_24825 = 230000.0; double j_24826 = Jround(((num(s2_24819) - 4000.0) / J4_24825)); double X_24827 = (((j_24826 * J4_24825) + 4000.0) + (9000.0 * (num(({ const Value t45452[] = {get(world_24818, NM(136), SITE(28947)), Value(1820.0), Value(j_24826)}; call(G.hash_259, undefined, t45452, uint32_t(3)); })) - 0.5))); Value x_24828 = ({ const Value t45453[] = {Value(X_24827), Value(z_24824)}; call(PX_24820, undefined, t45453, uint32_t(2)); }); double m3_24829 = (num(f3_24822) / z_24824);
if ((less(x_24828, Value((num(get(box10_24813, NM(7), SITE(28948))) - 330.0)), 0) || less(x_24828, add(right_24814, Value(330.0)), 1))) {
return undefined;
}
Value base10_24830 = get(here3_24817, NM(42), SITE(28949)); Value rock3_24832 = ({ const Value t45454[] = {({ const Value t45455[] = {({ const Value t45456 = L3_24812; ({ const Value t45457[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t45456, NM(296), SITE(28950), t45457, uint32_t(1)); }); }), get(L3_24812, NM(302), SITE(28951)), Value((0.46 + (0.1 * num(get(L3_24812, NM(292), SITE(28952))))))}; call(mixc17_24811, undefined, t45455, uint32_t(3)); }), get(L3_24812, NM(79), SITE(28953)), Value((0.55 * (1.0 - num(get(L3_24812, NM(292), SITE(28954))))))}; call(mixc17_24811, undefined, t45454, uint32_t(3)); }); Value snow2_24833 = ({ const Value t45458[] = {({ const Value t45459[] = {get(L3_24812, NM(302), SITE(28955)), ({ const Value t45460 = L3_24812; ({ const Value t45461[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t45460, NM(296), SITE(28956), t45461, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L3_24812, NM(292), SITE(28957))))))}; call(mixc17_24811, undefined, t45459, uint32_t(3)); }), get(L3_24812, NM(239), SITE(28958)), Value((0.45 * num(get(L3_24812, NM(1351), SITE(28959)))))}; call(mixc17_24811, undefined, t45458, uint32_t(3)); });
(void)({ const Value t45462 = c2_24809; invoke(t45462, NM(35), SITE(28960), nullptr, uint32_t(0)); });
(void)({ const double t45463 = on13_24823; set(c2_24809, NM(30), Value(t45463), SITE(28961)); t45463; });
Value dome3_24835 = Value(array());
{ double e_24844 = 0.0;
for (; (e_24844 <= 44.0); (e_24844 = (e_24844 + 1.0))) {
{
double a2_24845 = ((-34.0) + ((e_24844 * 68.0) / 44.0)); double q2_24846 = std::fabs(a2_24845); Value h4_24847 = ((q2_24846 < 1.9) ? Value((5820.0 + (f2799(0.0, a2_24845, world_24818) * 0.6))) : ((q2_24846 < 7.0) ? ({ const Value t45465[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_24846 - 1.9) / 5.1), 0.86))}; call(G.mix3_256, undefined, t45465, uint32_t(3)); }) : ({ const Value t45466[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_24846 - 7.0) / 27.0), 0.55))}; call(G.mix3_256, undefined, t45466, uint32_t(3)); })));
(void)({ const Value t45467 = dome3_24835; ({ const Value t45468[] = {listed({Value(a2_24845), add(h4_24847, Value((f2799(1.0, a2_24845, world_24818) * ((q2_24846 < 2.0) ? 0.3 : 1.0))))})}; invoke(t45467, NM(2), SITE(28962), t45468, uint32_t(1)); }); });
}
} }
Value g_24836 = ({ const Value t45469 = c2_24809; ({ const Value t45470[] = {Value(0.0), ({ const Value t45471[] = {add(base10_24830, Value((4800.0 * 1.12))), Value(z_24824)}; call(PY_24821, undefined, t45471, uint32_t(2)); }), Value(0.0), yh_24815}; invoke(t45469, NM(294), SITE(28963), t45470, uint32_t(4)); }); });
(void)({ const Value t45472 = g_24836; ({ const Value t45473[] = {Value(0.0), ({ const Value t45474[] = {rock3_24832}; call(css12_24810, undefined, t45474, uint32_t(1)); })}; invoke(t45472, NM(45), SITE(28964), t45473, uint32_t(2)); }); });
(void)({ const Value t45475 = g_24836; ({ const Value t45476[] = {Value(0.55), ({ const Value t45477[] = {({ const Value t45478[] = {rock3_24832, get(L3_24812, NM(302), SITE(28965)), Value(0.35)}; call(mixc17_24811, undefined, t45478, uint32_t(3)); })}; call(css12_24810, undefined, t45477, uint32_t(1)); })}; invoke(t45475, NM(45), SITE(28966), t45476, uint32_t(2)); }); });
(void)({ const Value t45479 = g_24836; ({ const Value t45480[] = {Value(1.0), ({ const Value t45481[] = {get(L3_24812, NM(302), SITE(28967)), Value(0.0)}; call(css12_24810, undefined, t45481, uint32_t(2)); })}; invoke(t45479, NM(45), SITE(28968), t45480, uint32_t(2)); }); });
(void)({ const Value t45482 = g_24836; set(c2_24809, NM(27), t45482, SITE(28969)); t45482; });
(void)({ const Value t45483 = c2_24809; invoke(t45483, NM(179), SITE(28970), nullptr, uint32_t(0)); });
(void)f2797(({ Arr* t45484 = array(3); spread(t45484, dome3_24835); t45484->push(listed({Value(34.0), Value(900.0)})); t45484->push(listed({Value((-34.0)), Value(900.0)})); Value{t45484}; }), c2_24809, x_24828, m3_24829, PY_24821, base10_24830, z_24824);
(void)({ const Value t45485 = c2_24809; invoke(t45485, NM(184), SITE(28971), nullptr, uint32_t(0)); });
(void)({ const Value t45486 = c2_24809; invoke(t45486, NM(181), SITE(28972), nullptr, uint32_t(0)); });
(void)({ const Value t45487 = c2_24809; invoke(t45487, NM(179), SITE(28973), nullptr, uint32_t(0)); });
(void)f2797(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_24809, x_24828, m3_24829, PY_24821, base10_24830, z_24824);
(void)({ const Value t45488 = c2_24809; invoke(t45488, NM(184), SITE(28974), nullptr, uint32_t(0)); });
(void)({ const Value t45489 = c2_24809; invoke(t45489, NM(181), SITE(28975), nullptr, uint32_t(0)); });
(void)({ const Value t45490 = c2_24809; invoke(t45490, NM(179), SITE(28976), nullptr, uint32_t(0)); });
(void)f2797(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_24809, x_24828, m3_24829, PY_24821, base10_24830, z_24824);
(void)({ const Value t45491 = c2_24809; invoke(t45491, NM(184), SITE(28977), nullptr, uint32_t(0)); });
(void)({ const Value t45493 = ({ const Value t45492[] = {snow2_24833, Value(0.95)}; call(css12_24810, undefined, t45492, uint32_t(2)); }); set(c2_24809, NM(27), t45493, SITE(28978)); t45493; });
(void)({ const Value t45494 = c2_24809; invoke(t45494, NM(181), SITE(28979), nullptr, uint32_t(0)); });
(void)({ const Value t45495 = c2_24809; invoke(t45495, NM(179), SITE(28980), nullptr, uint32_t(0)); });
(void)f2797(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_24809, x_24828, m3_24829, PY_24821, base10_24830, z_24824);
(void)({ const Value t45496 = c2_24809; invoke(t45496, NM(184), SITE(28981), nullptr, uint32_t(0)); });
(void)({ const Value t45499 = ({ const Value t45497[] = {({ const Value t45498[] = {get(L3_24812, NM(79), SITE(28982)), get(L3_24812, NM(13), SITE(28983)), Value(0.4)}; call(mixc17_24811, undefined, t45498, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L3_24812, NM(291), SITE(28984)))))))}; call(css12_24810, undefined, t45497, uint32_t(2)); }); set(c2_24809, NM(27), t45499, SITE(28985)); t45499; });
(void)({ const Value t45500 = c2_24809; invoke(t45500, NM(181), SITE(28986), nullptr, uint32_t(0)); });
{ double e_24848 = 0.0;
for (; (e_24848 < 9.0); (e_24848 = (e_24848 + 1.0))) {
{
double a2_24849 = ({ double t45504 = ((-20.0) + (e_24848 * 5.0)); (t45504 + Jmod(({ double t45503 = (num(time_24816) * 0.02); (t45503 + (num(({ const Value t45502[] = {Value(e_24848), Value(5.0)}; call(G.hash_259, undefined, t45502, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_24850 = (3300.0 + (500.0 * num(({ const Value t45505[] = {Value(e_24848), Value(7.0)}; call(G.hash_259, undefined, t45505, uint32_t(2)); })))); Value X12_24851 = add(x_24828, Value(((a2_24849 * 1000.0) * m3_24829))); Value Y12_24852 = ({ const Value t45506[] = {add(base10_24830, Value(((h4_24850 - 1000.0) * 1.12))), Value(z_24824)}; call(PY_24821, undefined, t45506, uint32_t(2)); }); double w_24853 = (16.0 + (26.0 * num(({ const Value t45507[] = {Value(e_24848), Value(8.0)}; call(G.hash_259, undefined, t45507, uint32_t(2)); }))));
(void)({ const Value t45508 = c2_24809; invoke(t45508, NM(179), SITE(28987), nullptr, uint32_t(0)); });
(void)({ const Value t45509 = c2_24809; ({ const Value t45510[] = {X12_24851, Y12_24852, Value(w_24853), Value((1.8 + (2.0 * num(({ const Value t45511[] = {Value(e_24848), Value(9.0)}; call(G.hash_259, undefined, t45511, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU38_2402)}; invoke(t45509, NM(180), SITE(28988), t45510, uint32_t(7)); }); });
(void)({ const Value t45514 = ({ const Value t45512[] = {({ const Value t45513[] = {get(L3_24812, NM(302), SITE(28989)), G.WHITE11_2403, Value((0.5 * num(get(L3_24812, NM(292), SITE(28990)))))}; call(mixc17_24811, undefined, t45513, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_24817, NM(206), SITE(28991))))))}; call(css12_24810, undefined, t45512, uint32_t(2)); }); set(c2_24809, NM(27), t45514, SITE(28992)); t45514; });
(void)({ const Value t45515 = c2_24809; invoke(t45515, NM(181), SITE(28993), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t45516 = c2_24809; invoke(t45516, NM(40), SITE(28994), nullptr, uint32_t(0)); });
return undefined;
}
Value w2795(const Call& c) { (void)c;  return Value(f2795(c[0])); }
// h4 76632
Value f2847(double q2_25212, Value sd_25181, Box* i_25194, Value n3_25162) { Globals& G = *now_; 
return ({ const Value t46190[] = {sd_25181, Value((1400.0 + q2_25212)), i_25194->v, n3_25162}; call(G.hash_259, undefined, t46190, uint32_t(4)); });
}
// terraces 76798
Value f2864(Value K_25310, Value n3_25311, Value z_25312, Value i0_25313, Value N8_25314, Value x02_25315, Value dx_25316, Value SP_25317, Value Y_25318) { Globals& G = *now_; 
const Value t46365 = K_25310; needObject(t46365); Value c2_25319 = get(t46365, NM(159), SITE(29534)); Value L3_25320 = get(t46365, NM(191), SITE(29535)); Value css12_25321 = get(t46365, NM(262), SITE(29536)); Value mixc17_25322 = get(t46365, NM(263), SITE(29537)); Value world_25323 = get(t46365, NM(149), SITE(29538)); Value land2_25324 = get(t46365, NM(79), SITE(29539)); Value PY_25325 = get(t46365, NM(323), SITE(29540)); Value tone3_25326 = get(t46365, NM(312), SITE(29541)); Value z2_25327 = ({ Value t46366 = G.ROWS4_2486; element(t46366, add(n3_25311, Value(1.0))); }); double dx2_25328 = ({ double t46367 = (num(get(K_25310, NM(1503), SITE(29542))) * num(z2_25327)); (t46367 / num(get(K_25310, NM(201), SITE(29543)))); }); bool tea2_25329 = less(({ Value t46372 = ({ const Value t46369 = get(({ Value t46368 = get(K_25310, NM(399), SITE(29544)); element(t46368, get(K_25310, NM(400), SITE(29545))); }), NM(1588), SITE(29546)); truthy(t46369) ? t46369 : Value(0.0); }); add(t46372, ({ const Value t46371 = get(({ Value t46370 = get(K_25310, NM(399), SITE(29547)); element(t46370, get(K_25310, NM(402), SITE(29548))); }), NM(1588), SITE(29549)); truthy(t46371) ? t46371 : Value(0.0); })); }), Value(0.0), 1); double h0_25330 = (num(element(G.RISE_2530, z_25312)) * (tea2_25329 ? 0.62 : 1.0)); Value sd_25331 = get(world_25323, NM(136), SITE(29550)); Value d0_25332 = ({ const Value t46373[] = {K_25310}; call(G.dayOf_2490, undefined, t46373, uint32_t(1)); }); Value G17_25333 = construct(global(NM(422), SITE(29551)), nullptr, uint32_t(0));
Value H1_25335 = Value(array()); Value H22_25336 = Value(array()); Value ok2_25337 = Value(array());
bool here3_25338 = false;
{ double i_25347 = 0.0;
for (; less(Value(i_25347), N8_25314, 0); (i_25347 = (i_25347 + 1.0))) {
{
double X_25348 = (num(add(i0_25313, Value(i_25347))) * num(dx_25316)); Value x_25349 = add(x02_25315, Value((i_25347 * num(SP_25317)))); Value X2_25350 = ({ Value t46379 = get(K_25310, NM(78), SITE(29552)); add(t46379, Value(({ double t46378 = ({ double t46377 = (num(x_25349) - num(({ const Value t46375 = K_25310; ({ const Value t46376[] = {get(K_25310, NM(78), SITE(29553)), z2_25327}; invoke(t46375, NM(322), SITE(29554), t46376, uint32_t(2)); }); }))); (t46377 * num(add(z2_25327, get(K_25310, NM(313), SITE(29555))))); }); (t46378 / num(get(K_25310, NM(201), SITE(29556)))); }))); });
(void)({ double t46384 = i_25347; ({ const Value t46383 = ({ Value t46382 = get(element(get(land2_25324, NM(655), SITE(29557)), n3_25311), NM(202), SITE(29558)); element(t46382, ({ const Value t46380 = land2_25324; ({ const Value t46381[] = {n3_25311, get(K_25310, NM(201), SITE(29559)), add(i0_25313, Value(i_25347))}; invoke(t46380, NM(1414), SITE(29560), t46381, uint32_t(3)); }); })); }); put(H1_25335, Value(t46384), t46383); t46383; }); });
(void)({ double t46388 = i_25347; ({ const Value t46387 = ({ const Value t46385 = land2_25324; ({ const Value t46386[] = {add(n3_25311, Value(1.0)), get(K_25310, NM(201), SITE(29561)), Value((num(X2_25350) / dx2_25328))}; invoke(t46385, NM(1411), SITE(29562), t46386, uint32_t(3)); }); }); put(H22_25336, Value(t46388), t46387); t46387; }); });
if ((!truthy(i_25347) || (Jmod(num(add(i0_25313, Value(i_25347))), 6.0) == 0.0))) {
(void)(here3_25338 = less(({ const Value t46389 = world_25323; ({ const Value t46390[] = {Value(((std::floor((num(add(i0_25313, Value(i_25347))) / 6.0)) * 6.0) * num(dx_25316))), Value(function(w2867, "", 1, {}, 2))}; invoke(t46389, NM(328), SITE(29563), t46390, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t46395 = i_25347; ({ const Value t46394 = ((here3_25338 && ({ Value t46393 = element(H1_25335, i_25347); less(t46393, add(element(H22_25336, i_25347), Value(1.0)), 1); })) ? add(({ const Value t46391[] = {sd_25331, Value(1950.0), Value(({ double t46392 = (X_25348 / num(add(Value(700.0), z_25312))); (t46392 + (num(n3_25311) * 1.7)); }))}; call(G.noise_260, undefined, t46391, uint32_t(3)); }), Value((tea2_25329 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_25337, Value(t46395), t46394); t46394; }); });
}
} }
double top3_25339 = (-1000000000.0); double low9_25340 = 1000000000.0;
{ double i_25352 = 0.0;
for (; less(Value(i_25352), N8_25314, 0); (i_25352 = (i_25352 + 1.0))) {
if (less(element(ok2_25337, i_25352), Value(0.0), 1)) {
{
(void)(top3_25339 = ({ double t46397 = top3_25339; Jmax(t46397, num(element(H1_25335, i_25352))); }));
(void)(low9_25340 = ({ double t46398 = low9_25340; Jmin(t46398, num(element(H22_25336, i_25352))); }));
}
}
} }
if (({ double t46399 = top3_25339; (t46399 < low9_25340); })) {
return undefined;
}
double j0_25341 = std::ceil((low9_25340 / h0_25330)); double j1_25342 = Jmin(std::floor((top3_25339 / h0_25330)), (j0_25341 + 90.0));
{ Box* j_25356 = box(Value(j0_25341));
for (bool t46400 = false;; t46400 = true) { if (t46400) { j_25356 = box(j_25356->v); (j_25356->v = Value((num(j_25356->v) + 1.0)));
 } if (!less(j_25356->v, Value(j1_25342), 2)) break;
{
Box* run9_25357 = box(Value(array())); double gap3_25358 = 0.0; Value full_25359 = Value(1.0); double was_25360 = 0.0;
double thin2_25361 = (truthy(Jmod(num(j_25356->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t46401[] = {sd_25331, Value(1957.0), j_25356->v}; call(G.hash_259, undefined, t46401, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t46402[] = {sd_25331, Value(1957.0), j_25356->v}; call(G.hash_259, undefined, t46402, uint32_t(3)); })))));
{ double i_25366 = 0.0;
for (; less(Value(i_25366), N8_25314, 0); (i_25366 = (i_25366 + 1.0))) {
{
if (((less(element(ok2_25337, i_25366), Value(0.0), 0) || ({ double t46404 = (num(add(j_25356->v, Value(1.0))) * h0_25330); less(Value(t46404), element(H22_25336, i_25366), 0); })) || ({ double t46405 = ((num(j_25356->v) - 1.0) * h0_25330); less(Value(t46405), element(H1_25335, i_25366), 1); }))) {
{
if (truthy(lengthOf(run9_25357->v, SITE(29564)))) {
(void)f2869(run9_25357, i0_25313, dx_25316, sd_25331, j_25356, z_25312, d0_25332, tea2_25329, world_25323, G17_25333);
}
continue;
}
}
double wob_25367 = (0.8 * num(({ const Value t46406[] = {sd_25331, Value(1951.0), Value(({ double t46407 = ((num(add(i0_25313, Value(i_25366))) * num(SP_25317)) / 70.0); (t46407 + (num(j_25356->v) * 0.35)); }))}; call(G.noise_260, undefined, t46406, uint32_t(3)); }))); double v_25368 = (({ Value t46412 = element(ok2_25337, i_25366); less(t46412, Value(({ double t46411 = (0.3 * num(({ const Value t46408[] = {sd_25331, Value(1955.0), j_25356->v}; call(G.hash_259, undefined, t46408, uint32_t(3)); }))); (t46411 + (0.1 * num(({ const Value t46409[] = {sd_25331, Value(1956.0), ({ double t46410 = (num(add(i0_25313, Value(i_25366))) / 9.0); add(Value(t46410), j_25356->v); })}; call(G.noise_260, undefined, t46409, uint32_t(3)); })))); })), 1); }) ? (num(add(j_25356->v, Value((wob_25367 * 0.55)))) * h0_25330) : NAN);
if (!(less(Value(v_25368), element(H22_25336, i_25366), 1) && less(Value(v_25368), element(H1_25335, i_25366), 0))) {
{
(void)f2869(run9_25357, i0_25313, dx_25316, sd_25331, j_25356, z_25312, d0_25332, tea2_25329, world_25323, G17_25333);
continue;
}
}
double u_25369 = ({ double t46414 = (v_25368 - num(element(H22_25336, i_25366))); (t46414 / ({ Value t46413 = element(H1_25335, i_25366); (num(t46413) - num(element(H22_25336, i_25366))); })); }); Value y2_25370 = ({ const Value t46415[] = {element(H22_25336, i_25366), z2_25327}; call(PY_25325, undefined, t46415, uint32_t(2)); });
if (less(y2_25370, add(element(Y_25318, i_25366), Value(2.0)), 0)) {
{
(void)f2869(run9_25357, i0_25313, dx_25316, sd_25331, j_25356, z_25312, d0_25332, tea2_25329, world_25323, G17_25333);
continue;
}
}
(void)(gap3_25358 = ({ double t46417 = ((num(y2_25370) - num(element(Y_25318, i_25366))) * h0_25330); (t46417 / ({ Value t46416 = element(H1_25335, i_25366); (num(t46416) - num(element(H22_25336, i_25366))); })); }));
if ((gap3_25358 < thin2_25361)) {
{
(void)f2869(run9_25357, i0_25313, dx_25316, sd_25331, j_25356, z_25312, d0_25332, tea2_25329, world_25323, G17_25333);
continue;
}
}
(void)(gap3_25358 = Jmin(gap3_25358, 11.0));
(void)(full_25359 = ({ const Value t46418[] = {Value(({ double t46420 = ((gap3_25358 - thin2_25361) / 1.4); double t46421 = ((v_25368 - num(element(H22_25336, i_25366))) / (0.3 * h0_25330)); double t46422 = (((num(y2_25370) - num(element(Y_25318, i_25366))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t46420, t46421), t46422), (({ Value t46419 = element(H1_25335, i_25366); (num(t46419) - num(element(H22_25336, i_25366))); }) - 1.0)); }))}; call(G.clamp4_255, undefined, t46418, uint32_t(1)); }));
{
double cell3_25371 = std::floor(({ double t46423 = (num(add(i0_25313, Value(i_25366))) * num(dx_25316)); (t46423 / ((num(z_25312) * 0.8) + 90.0)); }));
if (truthy(({ const Value t46424 = lengthOf(run9_25357->v, SITE(29565)); !truthy(t46424) ? t46424 : Value(!(cell3_25371 == was_25360)); }))) {
{
(void)({ const Value t46425 = run9_25357->v; ({ const Value t46426[] = {listed({add(x02_25315, Value((i_25366 * num(SP_25317)))), ({ const Value t46427[] = {y2_25370, element(Y_25318, i_25366), Value(u_25369)}; call(G.mix3_256, undefined, t46427, uint32_t(3)); }), Value(i_25366), Value(gap3_25358), full_25359})}; invoke(t46425, NM(2), SITE(29566), t46426, uint32_t(1)); }); });
(void)f2869(run9_25357, i0_25313, dx_25316, sd_25331, j_25356, z_25312, d0_25332, tea2_25329, world_25323, G17_25333);
}
}
(void)(was_25360 = cell3_25371);
}
(void)({ const Value t46428 = run9_25357->v; ({ const Value t46429[] = {listed({add(x02_25315, Value((i_25366 * num(SP_25317)))), ({ const Value t46430[] = {y2_25370, element(Y_25318, i_25366), Value(u_25369)}; call(G.mix3_256, undefined, t46430, uint32_t(3)); }), Value(i_25366), Value(gap3_25358), full_25359})}; invoke(t46428, NM(2), SITE(29567), t46429, uint32_t(1)); }); });
if (({ Value t46432 = ({ const Value t46431[] = {sd_25331, Value(1954.0), add(i0_25313, Value(i_25366)), j_25356->v}; call(G.hash_259, undefined, t46431, uint32_t(4)); }); less(t46432, Value((num(SP_25317) * 0.0022)), 0); })) {
(void)f2869(run9_25357, i0_25313, dx_25316, sd_25331, j_25356, z_25312, d0_25332, tea2_25329, world_25323, G17_25333);
}
}
} }
(void)f2869(run9_25357, i0_25313, dx_25316, sd_25331, j_25356, z_25312, d0_25332, tea2_25329, world_25323, G17_25333);
}
} }

for (Walk t46433(G17_25333); t46433.next();) { const Value t46434 = listOf(t46433.now()); Value k_25379 = element(t46434, 0.0); Value l_25380 = element(t46434, 1.0);
{
(void)f2870(l_25380, 0.0, 0.5, c2_25319);
bool bushy_25381 = (equal(k_25379, TX(938)) || equal(k_25379, TX(1267)));
(void)({ const Value t46440 = ({ const Value t46435[] = {({ const Value t46436[] = {z_25312, ({ const Value t46437[] = {({ const Value t46438 = L3_25320; ({ const Value t46439[] = {(bushy_25381 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t46438, NM(296), SITE(29568), t46439, uint32_t(1)); }); }), get(L3_25320, NM(79), SITE(29569)), Value(0.25)}; call(mixc17_25322, undefined, t46437, uint32_t(3)); })}; call(tone3_25326, undefined, t46436, uint32_t(2)); }), Value(0.85)}; call(css12_25321, undefined, t46435, uint32_t(2)); }); set(c2_25319, NM(27), t46440, SITE(29570)); t46440; });
(void)({ const Value t46441 = c2_25319; invoke(t46441, NM(181), SITE(29571), nullptr, uint32_t(0)); });
(void)f2870(l_25380, (bushy_25381 ? 0.62 : 0.42), (bushy_25381 ? (-0.12) : 0.06), c2_25319);
(void)({ const Value t46447 = ((equal(k_25379, TX(66)) || equal(k_25379, TX(37))) ? ({ const Value t46442[] = {K_25310}; call(G.sheen_2525, undefined, t46442, uint32_t(1)); }) : ({ const Value t46443[] = {({ const Value t46444[] = {z_25312, ({ const Value t46445 = L3_25320; ({ const Value t46446[] = {(equal(k_25379, TX(938)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_25379, TX(1267)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_25379, TX(44)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_25379, TX(2073)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t46445, NM(296), SITE(29572), t46446, uint32_t(1)); }); })}; call(tone3_25326, undefined, t46444, uint32_t(2)); })}; call(css12_25321, undefined, t46443, uint32_t(1)); })); set(c2_25319, NM(27), t46447, SITE(29573)); t46447; });
(void)({ const Value t46448 = c2_25319; invoke(t46448, NM(181), SITE(29574), nullptr, uint32_t(0)); });
if (equal(k_25379, TX(37))) {
{
(void)({ const Value t46453 = ({ const Value t46449[] = {({ const Value t46450[] = {z_25312, ({ const Value t46451 = L3_25320; ({ const Value t46452[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t46451, NM(296), SITE(29575), t46452, uint32_t(1)); }); })}; call(tone3_25326, undefined, t46450, uint32_t(2)); }), Value(0.4)}; call(css12_25321, undefined, t46449, uint32_t(2)); }); set(c2_25319, NM(27), t46453, SITE(29576)); t46453; });
(void)({ const Value t46454 = c2_25319; invoke(t46454, NM(181), SITE(29577), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t46455 = c2_25319; invoke(t46455, NM(179), SITE(29578), nullptr, uint32_t(0)); });
for (Walk t46456(({ const Value t46457 = G17_25333; invoke(t46457, NM(1329), SITE(29579), nullptr, uint32_t(0)); })); t46456.next();) { Value l_25382 = t46456.now();
for (Walk t46458(l_25382); t46458.next();) { Value q2_25383 = t46458.now();
(void)({ const Value t46459 = q2_25383; ({ const Value t46460[] = {Value(function(w2872, "", 2, {c2_25319}, 2))}; invoke(t46459, NM(21), SITE(29580), t46460, uint32_t(1)); }); });
}
}
(void)({ const Value t46465 = ({ const Value t46461[] = {({ const Value t46462[] = {get(K_25310, NM(49), SITE(29581)), get(L3_25320, NM(302), SITE(29582)), Value((num(({ const Value t46463 = K_25310; ({ const Value t46464[] = {z_25312}; invoke(t46463, NM(318), SITE(29583), t46464, uint32_t(1)); }); })) * 0.8))}; call(mixc17_25322, undefined, t46462, uint32_t(3)); }), Value(0.3)}; call(css12_25321, undefined, t46461, uint32_t(2)); }); set(c2_25319, NM(178), t46465, SITE(29584)); t46465; });
(void)({ const double t46466 = 0.7; set(c2_25319, NM(182), Value(t46466), SITE(29585)); t46466; });
(void)({ const Value t46467 = c2_25319; invoke(t46467, NM(183), SITE(29586), nullptr, uint32_t(0)); });
return undefined;
}
// function 76920
Value w2876(const Call& c) { (void)c;   const Value c2_25387 = c.fn->held_()[0];  const Value t46619 = listOf(c[0]); Value x_25418 = element(t46619, 0.0); Value y_25419 = element(t46619, 1.0); Value e_25420 = c[1]; 
return ({ const Value t46620 = c2_25387; const Value t46621 = element(t46620, (truthy(e_25420) ? TX(116) : TX(117))); ({ const Value t46622[] = {x_25418, y_25419}; call(t46621, t46620, t46622, uint32_t(2)); }); });
}
// function 79589
Value w2977(const Call& c) { Globals& G = *now_; (void)c;   const Value r_26370 = c.fn->held_()[0]; Box* i_26368 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G17_26361 = num(c.fn->held_()[2]); const double X_26369 = num(c.fn->held_()[3]);  Value K2_26376 = c[0]; Value P15_26377 = c[1]; 
(void)({ const double t48724 = 0.9; set(get(K2_26376, NM(159), SITE(30838)), NM(182), Value(t48724), SITE(30839)); t48724; });
(void)({ Value t48726 = ({ const Value t48725[] = {K2_26376}; call(G.near6_2489, undefined, t48725, uint32_t(1)); }); f2960(K2_26376, P15_26377, r_26370, t48726, num(i_26368->v), G17_26361, X_26369); });
return undefined;
}
// blackwater 87405
Value f3091(Value K_27408, Value n3_27409, Value z_27410, Value i0_27411, Value N8_27412, Value dx_27413) { Globals& G = *now_; 
const Value t50817 = K_27408; needObject(t50817); Value c2_27414 = get(t50817, NM(159), SITE(32035)); Value css12_27415 = get(t50817, NM(262), SITE(32036)); Value mixc17_27416 = get(t50817, NM(263), SITE(32037)); Value L3_27417 = get(t50817, NM(191), SITE(32038)); Value world_27418 = get(t50817, NM(149), SITE(32039)); Value PX_27419 = get(t50817, NM(322), SITE(32040)); Value PY_27420 = get(t50817, NM(323), SITE(32041)); Value land2_27421 = get(t50817, NM(79), SITE(32042)); Value f3_27422 = get(t50817, NM(201), SITE(32043)); Value dz_27423 = get(t50817, NM(313), SITE(32044)); Value G17_27424 = element(G.WET_2832, z_27410); double m3_27425 = (num(f3_27422) / num(add(z_27410, dz_27423))); double a2_27426 = (std::floor(((num(i0_27411) * num(dx_27413)) / num(G17_27424))) - 1.0); double b_27427 = (std::ceil(((num(add(i0_27411, N8_27412)) * num(dx_27413)) / num(G17_27424))) + 1.0); Value water5_27428 = ({ const Value t50818[] = {({ const Value t50819[] = {({ const Value t50820 = L3_27417; ({ const Value t50821[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t50820, NM(296), SITE(32045), t50821, uint32_t(1)); }); }), (truthy(get(L3_27417, NM(346), SITE(32049))) ? ({ const Value t50822[] = {get(L3_27417, NM(302), SITE(32046)), get(L3_27417, NM(13), SITE(32047)), Value(0.3)}; call(mixc17_27416, undefined, t50822, uint32_t(3)); }) : get(L3_27417, NM(302), SITE(32048))), Value(0.3)}; call(mixc17_27416, undefined, t50819, uint32_t(3)); }), get(L3_27417, NM(79), SITE(32050)), Value(0.2)}; call(mixc17_27416, undefined, t50818, uint32_t(3)); }); Value weed_27429 = ({ const Value t50823 = K_27408; ({ const Value t50824[] = {z_27410, ({ const Value t50825 = L3_27417; ({ const Value t50826[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t50825, NM(296), SITE(32051), t50826, uint32_t(1)); }); })}; invoke(t50823, NM(312), SITE(32052), t50824, uint32_t(2)); }); }); double deep4_27430 = ({ Value t50829 = ({ const Value t50827[] = {Value(0.0), Value((num(z_27410) * 0.7))}; call(PY_27420, undefined, t50827, uint32_t(2)); }); (num(t50829) - num(({ const Value t50828[] = {Value(0.0), z_27410}; call(PY_27420, undefined, t50828, uint32_t(2)); }))); }); Value l_27431 = Value(array());
if (equal(z_27410, Value(68.0))) {
{
(void)f3089(K_27408, water5_27428, weed_27429);
return undefined;
}
}
{ Box* i_27432 = box(Value(a2_27426));
for (bool t50830 = false;; t50830 = true) { if (t50830) { i_27432 = box(i_27432->v); (i_27432->v = Value((num(i_27432->v) + 1.0)));
 } if (!less(i_27432->v, Value(b_27427), 2)) break;
{

if (less(f3092(0.0, world_27418, n3_27409, i_27432), Value(0.84), 1)) {
continue;
}
double X_27434 = (num(({ Value t50831 = i_27432->v; add(t50831, f3092(1.0, world_27418, n3_27409, i_27432)); })) * num(G17_27424));
if (less(({ const Value t50832[] = {K_27408, Value(X_27434), TX(2143)}; call(G.share5_2831, undefined, t50832, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_27435 = ((num(G17_27424) * (0.4 + (0.4 * num(f3092(2.0, world_27418, n3_27409, i_27432))))) * m3_27425);
if ((({ Value t50833 = f3093((-1.0), land2_27421, n3_27409, f3_27422, X_27434, w_27435, m3_27425, dx_27413); Value t50834 = f3093(0.0, land2_27421, n3_27409, f3_27422, X_27434, w_27435, m3_27425, dx_27413); Jmin(Jmin(num(t50833), num(t50834)), num(f3093(1.0, land2_27421, n3_27409, f3_27422, X_27434, w_27435, m3_27425, dx_27413))); }) < 1.0)) {
continue;
}
Value y_27437 = ({ const Value t50835[] = {f3093(0.0, land2_27421, n3_27409, f3_27422, X_27434, w_27435, m3_27425, dx_27413), z_27410}; call(PY_27420, undefined, t50835, uint32_t(2)); });
(void)({ const Value t50836 = l_27431; ({ const Value t50837[] = {listed({({ const Value t50838[] = {Value(X_27434), z_27410}; call(PX_27419, undefined, t50838, uint32_t(2)); }), add(y_27437, Value((deep4_27430 * (0.1 + (0.4 * num(f3092(3.0, world_27418, n3_27409, i_27432))))))), Value(w_27435), Value(Jmax(1.0, Jmin((deep4_27430 * 0.3), (w_27435 * 0.13)))), i_27432->v})}; invoke(t50836, NM(2), SITE(32053), t50837, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_27431, SITE(32054)))) {
return undefined;
}
(void)({ const Value t50839 = c2_27414; invoke(t50839, NM(179), SITE(32055), nullptr, uint32_t(0)); });
for (Walk t50840(l_27431); t50840.next();) { const Value t50841 = listOf(t50840.now()); Value x_27440 = element(t50841, 0.0); Value y_27441 = element(t50841, 1.0); Value w_27442 = element(t50841, 2.0); Value h4_27443 = element(t50841, 3.0);
{
(void)({ const Value t50842 = c2_27414; ({ const Value t50843[] = {add(x_27440, Value((num(w_27442) * 1.05))), y_27441}; invoke(t50842, NM(186), SITE(32056), t50843, uint32_t(2)); }); });
(void)({ const Value t50844 = c2_27414; ({ const Value t50845[] = {x_27440, Value((num(y_27441) - (num(h4_27443) * 0.1))), Value((num(w_27442) * 1.05)), Value((num(h4_27443) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU44_2792)}; invoke(t50844, NM(180), SITE(32057), t50845, uint32_t(7)); }); });
}
}
(void)({ const Value t50847 = ({ const Value t50846[] = {weed_27429}; call(css12_27415, undefined, t50846, uint32_t(1)); }); set(c2_27414, NM(27), t50847, SITE(32058)); t50847; });
(void)({ const Value t50848 = c2_27414; invoke(t50848, NM(181), SITE(32059), nullptr, uint32_t(0)); });
(void)({ const Value t50849 = c2_27414; invoke(t50849, NM(179), SITE(32060), nullptr, uint32_t(0)); });
for (Walk t50850(l_27431); t50850.next();) { const Value t50851 = listOf(t50850.now()); Value x_27444 = element(t50851, 0.0); Value y_27445 = element(t50851, 1.0); Value w_27446 = element(t50851, 2.0); Value h4_27447 = element(t50851, 3.0); Value i_27448 = element(t50851, 4.0);
{
(void)({ const Value t50852 = c2_27414; ({ const Value t50853[] = {add(x_27444, w_27446), y_27445}; invoke(t50852, NM(186), SITE(32061), t50853, uint32_t(2)); }); });
(void)({ const Value t50854 = c2_27414; ({ const Value t50855[] = {x_27444, y_27445, w_27446, h4_27447, Value(0.0), Value(0.0), Value(G.TAU44_2792)}; invoke(t50854, NM(180), SITE(32062), t50855, uint32_t(7)); }); });
(void)({ const Value t50856 = c2_27414; ({ const Value t50857[] = {({ Value t50859 = add(x_27444, Value((num(w_27446) * (0.4 - num(({ const Value t50858[] = {i_27448, Value(3.0)}; call(G.hash_259, undefined, t50858, uint32_t(2)); })))))); add(t50859, Value((num(w_27446) * 0.6))); }), add(y_27445, Value((num(h4_27447) * 0.4)))}; invoke(t50856, NM(186), SITE(32063), t50857, uint32_t(2)); }); });
(void)({ const Value t50860 = c2_27414; ({ const Value t50861[] = {add(x_27444, Value((num(w_27446) * (0.4 - num(({ const Value t50862[] = {i_27448, Value(3.0)}; call(G.hash_259, undefined, t50862, uint32_t(2)); })))))), add(y_27445, Value((num(h4_27447) * 0.4))), Value((num(w_27446) * 0.6)), Value((num(h4_27447) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU44_2792)}; invoke(t50860, NM(180), SITE(32064), t50861, uint32_t(7)); }); });
}
}
(void)({ const Value t50864 = ({ const Value t50863[] = {water5_27428}; call(css12_27415, undefined, t50863, uint32_t(1)); }); set(c2_27414, NM(27), t50864, SITE(32065)); t50864; });
(void)({ const Value t50865 = c2_27414; invoke(t50865, NM(181), SITE(32066), nullptr, uint32_t(0)); });
if (less(get(L3_27417, NM(292), SITE(32067)), Value(0.05), 1)) {
{
(void)({ const Value t50866 = c2_27414; invoke(t50866, NM(179), SITE(32068), nullptr, uint32_t(0)); });
for (Walk t50867(l_27431); t50867.next();) { const Value t50868 = listOf(t50867.now()); Value x_27449 = element(t50868, 0.0); Value y_27450 = element(t50868, 1.0); Value w_27451 = element(t50868, 2.0); Value h4_27452 = element(t50868, 3.0); Value i_27453 = element(t50868, 4.0);
{ double e_27454 = 0.0;
for (; (e_27454 < 3.0); (e_27454 = (e_27454 + 1.0))) {
{
Value u_27455 = add(x_27449, Value(({ double t50871 = (num(w_27451) * 1.5); (t50871 * (num(({ const Value t50870[] = {i_27453, Value(e_27454), Value(5.0)}; call(G.hash_259, undefined, t50870, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t50872 = c2_27414; ({ const Value t50873[] = {u_27455, Value((num(y_27450) - (num(h4_27452) * 0.5))), Value((num(w_27451) * (0.12 + (0.2 * num(({ const Value t50874[] = {i_27453, Value(e_27454), Value(6.0)}; call(G.hash_259, undefined, t50874, uint32_t(3)); })))))), Value(0.8)}; invoke(t50872, NM(244), SITE(32069), t50873, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t50877 = ({ const Value t50875[] = {({ const Value t50876[] = {get(L3_27417, NM(302), SITE(32070)), G.WHITE17_2793, Value(0.3)}; call(mixc17_27416, undefined, t50876, uint32_t(3)); }), Value((0.26 * num(get(L3_27417, NM(292), SITE(32071)))))}; call(css12_27415, undefined, t50875, uint32_t(2)); }); set(c2_27414, NM(27), t50877, SITE(32072)); t50877; });
(void)({ const Value t50878 = c2_27414; invoke(t50878, NM(181), SITE(32073), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87698
Value w3114(const Call& c) { (void)c;   const double x_27683 = num(c.fn->held_()[0]);  Value __27684 = c[0]; Value e_27685 = c[1]; 
return listed({listed({Value(((x_27683 - 0.7) + (num(e_27685) * 0.35))), Value(0.1)}), listed({Value(((x_27683 - 0.7) + (num(e_27685) * 0.35))), Value(2.7)})});
}
// lockSounds 90948
Value f3163(Value w_28086, Value s2_28087) { Globals& G = *now_; 
Value q2_28088 = ({ const Value t52541[] = {w_28086, s2_28087}; call(G.lockAt_2906, undefined, t52541, uint32_t(2)); }); Value S37_28089 = ({ const Value t52543 = q2_28088; !truthy(t52543) ? t52543 : ({ const Value t52542[] = {w_28086, q2_28088}; call(G.stateOf_2913, undefined, t52542, uint32_t(2)); }); });
return (truthy(S37_28089) ? ({ const Value t52546 = ({ const Value t52544 = get(S37_28089, NM(964), SITE(33008)); ({ const Value t52545[] = {Value(0.0)}; invoke(t52544, NM(343), SITE(33009), t52545, uint32_t(1)); }); }); ({ const Value t52547[] = {Value(function(w3164, "", 1, {s2_28087}, 2))}; invoke(t52546, NM(16), SITE(33010), t52547, uint32_t(1)); }); }) : Value(array()));
}
Value w3163(const Call& c) { (void)c;  return Value(f3163(c[0], c[1])); }
// puffs2 92701
Value f3209(Value K_28458, double X_28459, double z_28460, Value g_28461, double r_28462, double seed2_28463) { Globals& G = *now_; 
if (truthy(get(K_28458, NM(1629), SITE(33525)))) {
return undefined;
}
({ const Value t53308 = G.fumes_3013; const Value t53310 = get(t53308, NM(145), SITE(33526)); const double t53311 = (num(t53310) + 1.0); set(t53308, NM(145), Value(t53311), SITE(33527)); t53311; });
{ double i_28464 = 0.0;
for (; (i_28464 < 4.0); (i_28464 = (i_28464 + 1.0))) {
{
Value u_28465 = ({ Value t53314 = get(K_28458, NM(153), SITE(33528)); double t53315 = i_28464; f61(t53314, 0.07, t53315, Value(4.0), ({ const Value t53313[] = {Value(seed2_28463), Value(3.0)}; call(G.hash_259, undefined, t53313, uint32_t(2)); })); }); double m3_28466 = ({ Value t53316 = get(K_28458, NM(201), SITE(33529)); (num(t53316) / num(add(Value(z_28460), get(K_28458, NM(313), SITE(33530))))); });
(void)({ const Value t53317[] = {K_28458, ({ const Value t53318 = K_28458; ({ const Value t53319[] = {Value((X_28459 + ({ double t53321 = (6.0 * num(u_28465)); (t53321 * std::sin(({ double t53320 = i_28464; (t53320 + (num(get(K_28458, NM(153), SITE(33531))) * 0.1)); }))); }))), Value(z_28460)}; invoke(t53318, NM(322), SITE(33532), t53319, uint32_t(2)); }); }), ({ const Value t53322 = K_28458; ({ const Value t53323[] = {add(g_28461, Value(((24.0 * num(u_28465)) * r_28462))), Value(z_28460)}; invoke(t53322, NM(323), SITE(33533), t53323, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_28465))) * r_28462) * m3_28466)), ({ const Value t53324 = K_28458; ({ const Value t53325[] = {({ const Value t53326 = get(K_28458, NM(191), SITE(33534)); ({ const Value t53327[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t53326, NM(296), SITE(33535), t53327, uint32_t(1)); }); }), get(get(K_28458, NM(191), SITE(33536)), NM(79), SITE(33537)), Value(0.2)}; invoke(t53324, NM(263), SITE(33538), t53325, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_28465)))))}; call(G.glow3_2493, undefined, t53317, uint32_t(6)); });
}
} }
return undefined;
}
// r 92714
Value f3211(double i_28473, Value id_28467) { Globals& G = *now_; 
return ({ const Value t53336[] = {id_28467, Value((7300.0 + i_28473))}; call(G.hash_259, undefined, t53336, uint32_t(2)); });
}
// tram 93095
Value f3266(Value B13_28713, double end_28714, Value j_28715) { Globals& G = *now_; 
Value q2_28716 = (truthy(j_28715) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t53906 = B13_28713; ({ const Value t53907[] = {(truthy(end_28714) ? ({ const Value t53908 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t53909[] = {Value(function(w3267, "", 1, {Value(end_28714)}, 2))}; invoke(t53908, NM(16), SITE(33904), t53909, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t53906, NM(274), SITE(33905), t53907, uint32_t(3)); }); });
(void)({ const Value t53910 = B13_28713; ({ const Value t53911[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_28716, Value(0.0)}; invoke(t53910, NM(112), SITE(33906), t53911, uint32_t(6)); }); });
(void)({ const Value t53912 = B13_28713; ({ const Value t53913[] = {Value((-4.4)), Value(1.35), Value((truthy(end_28714) ? 7.4 : 8.8)), Value(1.3), ({ const Value t53914 = B13_28713; ({ const Value t53915[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t53914, NM(131), SITE(33907), t53915, uint32_t(3)); }); }), Value(0.6)}; invoke(t53912, NM(112), SITE(33908), t53913, uint32_t(6)); }); });
{ double x_28718 = (-3.2);
for (; (x_28718 < 3.0); (void)(x_28718 = (x_28718 + 2.2))) {
(void)({ const Value t53917 = B13_28713; ({ const Value t53918[] = {listed({listed({Value(x_28718), Value(1.35)}), listed({Value(x_28718), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t53917, NM(49), SITE(33909), t53918, uint32_t(3)); }); });
} }
{ double i_28719 = 0.0;
for (; (i_28719 < 6.0); (i_28719 = (i_28719 + 1.0))) {
if (less(({ const Value t53920[] = {j_28715, Value((end_28714 + 3.0)), Value(i_28719)}; call(G.hash_259, undefined, t53920, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_28720 = ((-3.8) + (i_28719 * 1.3));
(void)({ const Value t53921 = B13_28713; ({ const Value t53922[] = {Value(x_28720), Value(2.02), Value(0.16), (truthy(get(B13_28713, NM(145), SITE(33910))) ? ({ const Value t53923[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_3021, undefined, t53923, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t53921, NM(261), SITE(33911), t53922, uint32_t(4)); }); });
(void)({ const Value t53924 = B13_28713; ({ const Value t53925[] = {Value((x_28720 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B13_28713, NM(145), SITE(33912))) ? ({ const Value t53926[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_3021, undefined, t53926, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t53924, NM(112), SITE(33913), t53925, uint32_t(6)); }); });
}
}
} }
if (truthy(end_28714)) {
(void)({ const Value t53927 = B13_28713; ({ const Value t53928[] = {Value(((end_28714 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B13_28713, NM(145), SITE(33914))) ? ({ const Value t53929[] = {((end_28714 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_3021, undefined, t53929, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t53927, NM(112), SITE(33915), t53928, uint32_t(6)); }); });
}
return undefined;
}
// function 93172
Value w3281(const Call& c) { (void)c;   const Value K_28746 = c.fn->held_()[0]; const Value Q5_28747 = c.fn->held_()[1];   
return f3291(K_28746, Q5_28747, 51.4, (-1.0), 3.6, 96.0);
}
// water4 93487
Value f3306(Value K_28953, Value Q5_28954, Value day17_28955, Value fog_28956) { Globals& G = *now_; 
const Value t54547 = K_28953; needObject(t54547); Value c2_28957 = get(t54547, NM(159), SITE(34230)); Value css12_28958 = get(t54547, NM(262), SITE(34231)); Value mixc17_28959 = get(t54547, NM(263), SITE(34232)); double z0_28960 = 498.0; double z1_28961 = 62.0; Value y02_28962 = ({ const Value t54548 = K_28953; ({ const Value t54549[] = {Value(({ Value t54552 = ({ const Value t54550 = Q5_28954; ({ const Value t54551[] = {get(K_28953, NM(78), SITE(34233))}; invoke(t54550, NM(391), SITE(34234), t54551, uint32_t(1)); }); }); (num(t54552) - G.DEEP2_3034); })), Value(z0_28960)}; invoke(t54548, NM(323), SITE(34235), t54549, uint32_t(2)); }); }); Value y12_28963 = ({ const Value t54553 = K_28953; ({ const Value t54554[] = {Value(({ Value t54557 = ({ const Value t54555 = Q5_28954; ({ const Value t54556[] = {get(K_28953, NM(78), SITE(34236))}; invoke(t54555, NM(391), SITE(34237), t54556, uint32_t(1)); }); }); (num(t54557) - G.DEEP2_3034); })), Value(z1_28961)}; invoke(t54553, NM(323), SITE(34238), t54554, uint32_t(2)); }); }); Value g_28964 = ({ const Value t54558 = c2_28957; ({ const Value t54559[] = {Value(0.0), y02_28962, Value(0.0), y12_28963}; invoke(t54558, NM(294), SITE(34239), t54559, uint32_t(4)); }); }); Value dark5_28965 = ({ const Value t54560[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_28955}; call(mixc17_28959, undefined, t54560, uint32_t(3)); });
(void)({ const Value t54561 = g_28964; ({ const Value t54562[] = {Value(0.0), ({ const Value t54563[] = {({ const Value t54564[] = {dark5_28965, fog_28956, Value(0.75)}; call(mixc17_28959, undefined, t54564, uint32_t(3)); })}; call(css12_28958, undefined, t54563, uint32_t(1)); })}; invoke(t54561, NM(45), SITE(34240), t54562, uint32_t(2)); }); });
(void)({ const Value t54565 = g_28964; ({ const Value t54566[] = {Value(0.25), ({ const Value t54567[] = {({ const Value t54568[] = {dark5_28965, fog_28956, Value(0.4)}; call(mixc17_28959, undefined, t54568, uint32_t(3)); })}; call(css12_28958, undefined, t54567, uint32_t(1)); })}; invoke(t54565, NM(45), SITE(34241), t54566, uint32_t(2)); }); });
(void)({ const Value t54569 = g_28964; ({ const Value t54570[] = {Value(1.0), ({ const Value t54571[] = {dark5_28965}; call(css12_28958, undefined, t54571, uint32_t(1)); })}; invoke(t54569, NM(45), SITE(34242), t54570, uint32_t(2)); }); });
(void)({ const Value t54572 = c2_28957; invoke(t54572, NM(35), SITE(34243), nullptr, uint32_t(0)); });
(void)({ const Value t54573 = c2_28957; invoke(t54573, NM(179), SITE(34244), nullptr, uint32_t(0)); });
(void)({ const Value t54574 = c2_28957; ({ const Value t54575[] = {get(get(K_28953, NM(112), SITE(34245)), NM(7), SITE(34246)), y02_28962, Value(({ Value t54576 = get(K_28953, NM(326), SITE(34247)); (num(t54576) - num(get(get(K_28953, NM(112), SITE(34248)), NM(7), SITE(34249)))); })), Value(((num(y12_28963) - num(y02_28962)) + 9.0))}; invoke(t54574, NM(244), SITE(34250), t54575, uint32_t(4)); }); });
(void)({ const Value t54577 = g_28964; set(c2_28957, NM(27), t54577, SITE(34251)); t54577; });
(void)({ const Value t54578 = c2_28957; invoke(t54578, NM(181), SITE(34252), nullptr, uint32_t(0)); });
(void)({ const Value t54579 = c2_28957; invoke(t54579, NM(316), SITE(34253), nullptr, uint32_t(0)); });
double cell3_28966 = 52.0; double z_28967 = 585.0; const Value t54581 = listOf(({ const Value t54580[] = {K_28953, Value(z_28967), Value(46.0)}; call(G.span3_2998, undefined, t54580, uint32_t(3)); })); Value x02_28968 = element(t54581, 0.0); Value x12_28969 = element(t54581, 1.0);
{ Box* i_28970 = box(Value(std::floor((num(x02_28968) / cell3_28966))));
for (bool t54582 = false;; t54582 = true) { if (t54582) { i_28970 = box(i_28970->v); (i_28970->v = Value((num(i_28970->v) + 1.0)));
 } if (!({ Value t54583 = i_28970->v; less(t54583, Value(std::ceil((num(x12_28969) / cell3_28966))), 2); })) break;
{

if (less(f3307(0.0, Q5_28954, z_28967, i_28970), Value(0.7), 1)) {
continue;
}
double X_28972 = (num(({ Value t54584 = add(i_28970->v, Value(0.5)); add(t54584, Value((0.3 * (num(f3307(1.0, Q5_28954, z_28967, i_28970)) - 0.5)))); })) * cell3_28966); Value D10_28973 = ({ double t54585 = double(i32((num(f3307(2.0, Q5_28954, z_28967, i_28970)) * 9.0)) | i32(0.0)); f3184(Q5_28954, Value(z_28967), t54585, made(SHAPE(516), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t54588 = (X_28972 - (num(get(D10_28973, NM(4), SITE(34254))) / 2.0)); less(Value(t54588), add(({ const Value t54586 = Q5_28954; ({ const Value t54587[] = {Value(z_28967)}; invoke(t54586, NM(125), SITE(34255), t54587, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t54591 = (X_28972 + (num(get(D10_28973, NM(4), SITE(34256))) / 2.0)); (t54591 > (num(({ const Value t54589 = Q5_28954; ({ const Value t54590[] = {Value(z_28967)}; invoke(t54589, NM(126), SITE(34257), t54590, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t54594 = get(D10_28973, NM(202), SITE(34258)); less(t54594, ({ const Value t54592 = Q5_28954; ({ const Value t54593[] = {Value(X_28972), Value(z_28967)}; invoke(t54592, NM(1632), SITE(34259), t54593, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3191(K_28953, Q5_28954, D10_28973, X_28972, Value(z_28967), made(SHAPE(517), {Value(G.DEEP2_3034)}));
}
} }
{
double cell4_28975 = 200.0; double z2_28976 = 520.0;
{ double i_28977 = std::floor((num(element(({ const Value t54596[] = {K_28953, Value(z2_28976), Value(cell4_28975)}; call(G.span3_2998, undefined, t54596, uint32_t(3)); }), 0.0)) / cell4_28975));
for (; ({ double t54598 = i_28977; (t54598 <= std::ceil((num(element(({ const Value t54597[] = {K_28953, Value(z2_28976), Value(cell4_28975)}; call(G.span3_2998, undefined, t54597, uint32_t(3)); }), 1.0)) / cell4_28975))); }); (i_28977 = (i_28977 + 1.0))) {
{
double X_28978 = (i_28977 * cell4_28975); Value R4_28979 = ({ const Value t54599 = Q5_28954; ({ const Value t54600[] = {Value((X_28978 + 50.0)), Value(z2_28976)}; invoke(t54599, NM(278), SITE(34260), t54600, uint32_t(2)); }); });
if (less(R4_28979, Value(30.0), 0)) {
continue;
}
Value xa_28980 = ({ const Value t54601 = K_28953; ({ const Value t54602[] = {Value(X_28978), Value(z2_28976)}; invoke(t54601, NM(322), SITE(34261), t54602, uint32_t(2)); }); }); Value xb_28981 = ({ const Value t54603 = K_28953; ({ const Value t54604[] = {Value((X_28978 + 112.0)), Value(z2_28976)}; invoke(t54603, NM(322), SITE(34262), t54604, uint32_t(2)); }); }); Value y_28982 = ({ const Value t54605 = K_28953; ({ const Value t54606[] = {Value(((({ Value t54609 = ({ const Value t54607 = Q5_28954; ({ const Value t54608[] = {Value(X_28978)}; invoke(t54607, NM(391), SITE(34263), t54608, uint32_t(1)); }); }); (num(t54609) - (2.0 * G.DEEP2_3034)); }) - num(R4_28979)) + 5.0)), Value(z2_28976)}; invoke(t54605, NM(323), SITE(34264), t54606, uint32_t(2)); }); });
(void)({ const Value t54612 = ({ const Value t54610[] = {({ const Value t54611[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_28955}; call(mixc17_28959, undefined, t54611, uint32_t(3)); }), Value(0.3)}; call(css12_28958, undefined, t54610, uint32_t(2)); }); set(c2_28957, NM(27), t54612, SITE(34265)); t54612; });
{ double e_28983 = 0.0;
for (; (e_28983 < 7.0); (e_28983 = (e_28983 + 1.0))) {
(void)({ const Value t54614 = c2_28957; ({ const Value t54615[] = {Value(({ double t54617 = (num(xa_28980) - (3.0 * e_28983)); (t54617 + (5.0 * num(({ const Value t54616[] = {Value(4.0), Value(e_28983), Value((num(get(K_28953, NM(153), SITE(34266))) * 0.3))}; call(G.noise_260, undefined, t54616, uint32_t(3)); })))); })), Value(({ double t54618 = (num(y_28982) - 9.0); (t54618 + (e_28983 * 3.4)); })), Value(({ double t54619 = (num(xb_28981) - num(xa_28980)); (t54619 + (5.0 * e_28983)); })), Value(1.5)}; invoke(t54614, NM(46), SITE(34267), t54615, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t54620 = c2_28957; invoke(t54620, NM(40), SITE(34268), nullptr, uint32_t(0)); });
return undefined;
}
// y 93674
Value f3321(double X_29105, double h4_29106, Value K_29089, Value Q5_29090, double z_29091) { 
return ({ const Value t55009 = K_29089; ({ const Value t55010[] = {add(({ const Value t55011 = Q5_29090; ({ const Value t55012[] = {Value(X_29105)}; invoke(t55011, NM(391), SITE(34503), t55012, uint32_t(1)); }); }), Value(h4_29106)), Value(z_29091)}; invoke(t55009, NM(323), SITE(34504), t55010, uint32_t(2)); }); });
}
// function 97091
Value w3509(const Call& c) { (void)c;   const double X_30504 = num(c.fn->held_()[0]); const double G17_30498 = num(c.fn->held_()[1]);  Value q2_30509 = c[0]; 
return Value(((equal(get(q2_30509, NM(57), SITE(36387)), TX(204)) && less(get(q2_30509, NM(138), SITE(36388)), Value(90.0), 0)) && (std::fabs(((X_30504 + (G17_30498 / 2.0)) - num(get(q2_30509, NM(78), SITE(36389))))) < 26.0)));
}
// function 97123
Value w3517(const Call& c) { (void)c;   const Value u_30541 = c.fn->held_()[0];  Value __30542 = c[0]; Value e_30543 = c[1]; 
double a2_30544 = ((M_PI * num(e_30543)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_30544) * 9.0) * num(u_30541)))), Value(((std::sin(a2_30544) * 9.2) * num(u_30541)))});
}
// function 98843
Value w3600(const Call& c) { (void)c;     Value v_31264 = c[0]; 
return Value((num(v_31264) * 0.72));
}
// ok2 99241
bool f3652(Value X_31564, Value K_31541) { Globals& G = *now_; 
return equal(({ Value t60525; t60525 = ({ const Value t60527 = ({ const Value t60526[] = {K_31541, X_31564}; call(G.lookAt2_3281, undefined, t60526, uint32_t(2)); }); if (t60527.none()) goto L60524; get(t60527, NM(121), SITE(37698)); }); L60524: t60525; }), TX(2290));
}
// plazaCell 99363
Value f3658(Value K_31622, Value P15_31623, Value r_31624, Value i_31625, Value G17_31626, Value X_31627, Value l_31628) { Globals& G = *now_; 
double n3_31629 = ((std::fabs(num(i_31625)) * 4.0) + 11.0); Value f3_31630 = ({ const Value t60609[] = {K_31622}; call(G.near6_2489, undefined, t60609, uint32_t(1)); }); Value u_31631 = ({ const Value t60610[] = {Value(1.0)}; call(r_31624, undefined, t60610, uint32_t(1)); });
if (less(u_31631, Value(0.56), 0)) {
{
(void)({ const Value t60611[] = {K_31622, P15_31623, Value(0.4), Value(({ double t60613 = (num(G17_31626) - 3.0); (t60613 - (6.0 * num(({ const Value t60612[] = {Value(2.0)}; call(r_31624, undefined, t60612, uint32_t(1)); })))); })), Value(n3_31629), X_31627, Value((6.0 + double(i32((num(({ const Value t60614[] = {Value(3.0)}; call(r_31624, undefined, t60614, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3304, undefined, t60611, uint32_t(7)); });
return undefined;
}
}
if (less(u_31631, Value(0.72), 0)) {
{
(void)({ const Value t60615[] = {K_31622, X_31627, G17_31626, Value(function(w3659, "", 0, {K_31622, P15_31623, G17_31626, Value(n3_31629), X_31627, r_31624}, 2)), Value(function(w3660, "", 0, {K_31622, P15_31623, G17_31626, Value(n3_31629), X_31627, r_31624}, 2))}; call(G.pair_3306, undefined, t60615, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t60616 = P15_31623; ({ const Value t60617[] = {Value(0.0), Value(0.0), G17_31626, Value(0.35), ({ const Value t60618[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_31630, undefined, t60618, uint32_t(1)); })}; invoke(t60616, NM(112), SITE(37738), t60617, uint32_t(5)); }); });
{ double e_31632 = 0.0;
for (; (e_31632 < 4.0); (e_31632 = (e_31632 + 1.0))) {
(void)({ const Value t60620[] = {K_31622, P15_31623, Value((3.0 + ((e_31632 * num(G17_31626)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t60621[] = {Value(n3_31629), Value(e_31632)}; call(G.hash_259, undefined, t60621, uint32_t(2)); }))))), (truthy(double(i32(e_31632) & i32(1.0))) ? TX(2343) : TX(2344)), ({ const Value t60622[] = {Value((n3_31629 + e_31632)), Value(6.0)}; call(G.mod2_3278, undefined, t60622, uint32_t(2)); })}; call(G.grow2_3265, undefined, t60620, uint32_t(6)); });
} }
if (less(u_31631, Value(0.86), 0)) {
{
(void)({ const Value t60623 = P15_31623; ({ const Value t60624[] = {listed({listed({Value((num(G17_31626) * 0.4)), Value(0.35)}), listed({Value((num(G17_31626) * 0.44)), Value(4.8)}), listed({Value((num(G17_31626) * 0.5)), Value(5.4)}), listed({Value((num(G17_31626) * 0.53)), Value(3.0)}), listed({Value((num(G17_31626) * 0.6)), Value(4.0)}), listed({Value((num(G17_31626) * 0.56)), Value(0.35)})}), ({ const Value t60625[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_31630, undefined, t60625, uint32_t(1)); })}; invoke(t60623, NM(274), SITE(37739), t60624, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t60626 = P15_31623; ({ const Value t60627[] = {Value((num(G17_31626) * 0.3)), Value(0.35), Value((num(G17_31626) * 0.4)), Value(0.5), ({ const Value t60628[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_31630, undefined, t60628, uint32_t(1)); })}; invoke(t60626, NM(112), SITE(37740), t60627, uint32_t(5)); }); });
{ double e_31633 = 0.0;
for (; (e_31633 < 7.0); (e_31633 = (e_31633 + 1.0))) {
{
double x_31634 = (num(G17_31626) * (0.33 + (0.055 * e_31633))); double k_31635 = (1.4 + (1.1 * Jpow(std::sin(({ double t60630 = (num(get(K_31622, NM(153), SITE(37741))) * 0.7); (t60630 + (e_31633 * 0.9)); })), 2.0)));
(void)({ const Value t60631 = P15_31623; ({ const Value t60632[] = {listed({listed({listed({Value(x_31634), Value(0.8)}), listed({Value(x_31634), Value((0.8 + k_31635))})})}), ({ const Value t60633 = K_31622; ({ const Value t60634[] = {({ const Value t60635 = K_31622; ({ const Value t60636[] = {get(get(K_31622, NM(191), SITE(37742)), NM(302), SITE(37743)), G.WHITE24_3204, Value(0.6)}; invoke(t60635, NM(263), SITE(37744), t60636, uint32_t(3)); }); }), Value(0.7)}; invoke(t60633, NM(262), SITE(37745), t60634, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_31623, NM(264), SITE(37746))))))}; invoke(t60631, NM(275), SITE(37747), t60632, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3658(const Call& c) { (void)c;  return Value(f3658(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 99393
Value f3663(double n3_31659, Value world_31641, Box* i_31653) { Globals& G = *now_; 
return ({ const Value t60701[] = {get(world_31641, NM(136), SITE(37777)), Value((4700.0 + n3_31659)), i_31653->v}; call(G.hash_259, undefined, t60701, uint32_t(3)); });
}
// gamehall 100246
Value f3736(Value K_32175, Value i_32176, Value T5_32177) { Globals& G = *now_; 
Value P15_32178 = ({ const Value t62107[] = {K_32175, T5_32177}; call(G.at7_3331, undefined, t62107, uint32_t(2)); }); const Value t62108 = K_32175; needObject(t62108); Value L3_32179 = get(t62108, NM(191), SITE(38451)); Value f3_32180 = ({ const Value t62109[] = {K_32175}; call(G.near6_2489, undefined, t62109, uint32_t(1)); }); Value s2_32181 = get(i_32176, NM(136), SITE(38452)); Value q2_32182 = ({ Value t62111 = G.BAND_3211; element(t62111, ({ const Value t62110[] = {s2_32181, Value(7.0)}; call(G.mod2_3278, undefined, t62110, uint32_t(2)); })); }); Value q22_32183 = ({ Value t62113 = G.BAND_3211; element(t62113, ({ const Value t62112[] = {add(s2_32181, Value(3.0)), Value(7.0)}; call(G.mod2_3278, undefined, t62112, uint32_t(2)); })); });
(void)({ const Value t62114 = P15_32178; ({ const Value t62115[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t62116[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_32180, undefined, t62116, uint32_t(1)); })}; invoke(t62114, NM(112), SITE(38453), t62115, uint32_t(5)); }); });
(void)({ const Value t62117 = P15_32178; ({ const Value t62118[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t62119[] = {K_32175, q2_32182, Value(0.9)}; call(G.lit6_3226, undefined, t62119, uint32_t(3)); })}; invoke(t62117, NM(112), SITE(38454), t62118, uint32_t(5)); }); });
(void)({ const Value t62120 = P15_32178; ({ const Value t62121[] = {TX(2424), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t62122 = K_32175; ({ const Value t62123[] = {G.WHITE24_3204, Value(0.97)}; invoke(t62122, NM(262), SITE(38455), t62123, uint32_t(2)); }); })}; invoke(t62120, NM(39), SITE(38456), t62121, uint32_t(5)); }); });
(void)({ const Value t62124 = P15_32178; ({ const Value t62125[] = {({ Value t62127 = listed({TX(2381), TX(2425), TX(2426)}); element(t62127, ({ const Value t62126[] = {s2_32181, Value(3.0)}; call(G.mod2_3278, undefined, t62126, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t62128 = K_32175; ({ const Value t62129[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t62128, NM(262), SITE(38457), t62129, uint32_t(2)); }); })}; invoke(t62124, NM(39), SITE(38458), t62125, uint32_t(5)); }); });
(void)({ const Value t62130 = P15_32178; ({ const Value t62131[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t62132 = K_32175; ({ const Value t62133[] = {({ const Value t62134 = K_32175; ({ const Value t62135[] = {({ const Value t62136 = L3_32179; ({ const Value t62137[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t62136, NM(296), SITE(38459), t62137, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t62138[] = {K_32175}; call(G.eve3_3224, undefined, t62138, uint32_t(1)); })))))}; invoke(t62134, NM(263), SITE(38460), t62135, uint32_t(3)); }); })}; invoke(t62132, NM(262), SITE(38461), t62133, uint32_t(1)); }); })}; invoke(t62130, NM(112), SITE(38462), t62131, uint32_t(5)); }); });
(void)({ const Value t62139 = P15_32178; ({ const Value t62140[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t62141[] = {K_32175, q22_32183, Value(0.7)}; call(G.lit6_3226, undefined, t62141, uint32_t(3)); })}; invoke(t62139, NM(112), SITE(38463), t62140, uint32_t(5)); }); });
Value l_32184 = Value(array());
{ double e_32186 = 0.0;
for (; (e_32186 <= 26.0); (e_32186 = (e_32186 + 1.0))) {
(void)({ const Value t62143 = l_32184; ({ const Value t62144[] = {listed({Value(((-19.0) + ((e_32186 * 38.0) / 26.0))), Value(11.2)})}; invoke(t62143, NM(2), SITE(38464), t62144, uint32_t(1)); }); });
} }
(void)({ const Value t62145[] = {K_32175, P15_32178, l_32184, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t62146[] = {K_32175}; call(G.eve3_3224, undefined, t62146, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2548, undefined, t62145, uint32_t(6)); });
Value l2_32185 = Value(array());
{ double e_32187 = 0.0;
for (; (e_32187 <= 14.0); (e_32187 = (e_32187 + 1.0))) {
(void)({ const Value t62148 = l2_32185; ({ const Value t62149[] = {listed({Value(((-8.0) + ((e_32187 * 16.0) / 14.0))), Value(7.0)})}; invoke(t62148, NM(2), SITE(38465), t62149, uint32_t(1)); }); });
} }
(void)({ const Value t62150[] = {K_32175, P15_32178, l2_32185, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t62151[] = {K_32175}; call(G.eve3_3224, undefined, t62151, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2548, undefined, t62150, uint32_t(6)); });
(void)({ const Value t62152[] = {K_32175, P15_32178, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_32182}; call(G.pole_3337, undefined, t62152, uint32_t(8)); });
(void)({ const Value t62153[] = {K_32175, P15_32178, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1538), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(589), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate4_3230, undefined, t62153, uint32_t(9)); });
(void)({ const Value t62154[] = {K_32175, P15_32178, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2427), q22_32183}; call(G.plate4_3230, undefined, t62154, uint32_t(8)); });
{ double e_32188 = 0.0;
for (; (e_32188 < 5.0); (e_32188 = (e_32188 + 1.0))) {
if (less(({ const Value t62156 = T5_32177; ({ const Value t62157[] = {Value((10.0 + e_32188))}; invoke(t62156, NM(157), SITE(38466), t62157, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t62158[] = {K_32175, Value(({ double t62159 = (num(get(i_32176, NM(78), SITE(38467))) - 15.0); (t62159 + (e_32188 * 6.4)); })), Value((num(get(i_32176, NM(138), SITE(38468))) - 4.0)), ({ Value t62161 = listed({TX(2335), TX(2336), TX(2047), TX(2339), TX(2338)}); element(t62161, ({ const Value t62160[] = {add(s2_32181, Value((e_32188 * 3.0))), Value(5.0)}; call(G.mod2_3278, undefined, t62160, uint32_t(2)); })); }), Value((truthy(double(i32(e_32188) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_32181, Value(e_32188))}; call(G.park3_3334, undefined, t62158, uint32_t(6)); });
}
} }
return undefined;
}
Value w3736(const Call& c) { (void)c;  return Value(f3736(c[0], c[1], c[2])); }
// function 105573
Value w3982(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33965 = c.fn->held_()[0];  Value e_33971 = c[0]; 
return ({ const Value t65595[] = {sc_33965, get(e_33971, NM(1029), SITE(40618))}; call(G.A__3535, undefined, t65595, uint32_t(2)); });
}
// function 106956
Value w4068(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_34658 = c.fn->held_()[0]; const double t2_34659 = num(c.fn->held_()[1]);  Value z2_34660 = c[0]; Value j2_34661 = c[1]; 
return ({ const Value t66685[] = {z2_34660, element(r4_34658, j2_34661), Value(t2_34659)}; call(G.mix3_256, undefined, t66685, uint32_t(3)); });
}
// function 107178
Value w4097(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34906 = c.fn->held_()[0]; const Value s2_34905 = c.fn->held_()[1];  Value h4_34907 = c[0]; 
return Value((equal(get(h4_34907, NM(114), SITE(41522)), e_34906) && ({ double t67214 = std::fabs((num(get(h4_34907, NM(113), SITE(41523))) - num(s2_34905))); less(Value(t67214), add(get(({ const Value t67213[] = {h4_34907}; call(G.niche_363, undefined, t67213, uint32_t(1)); }), NM(370), SITE(41524)), Value(0.2)), 0); })));
}
// free4 109779
bool f4174(Value s3_35494, Value w_35489) { 
{ double a2_35495 = (-500.0);
for (; (a2_35495 <= 2100.0); (void)(a2_35495 = (a2_35495 + 260.0))) {
{
Value q2_35496 = ({ const Value t67940 = w_35489; ({ const Value t67941[] = {add(s3_35494, Value(a2_35495)), Value(12.0)}; invoke(t67940, NM(54), SITE(41774), t67941, uint32_t(2)); }); });
if (truthy(({ const Value t67942 = get(q2_35496, NM(481), SITE(41775)); truthy(t67942) ? t67942 : get(q2_35496, NM(516), SITE(41776)); }))) {
return false;
}
}
} }
return true;
}
// lines5 109828
Value f4183(double s2_35533, Value w_35501) { 
Value q2_35534 = ({ const Value t68027 = w_35501; ({ const Value t68028[] = {Value(s2_35533)}; invoke(t68027, NM(146), SITE(41850), t68028, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t68031 = (3.7 * (num(({ Value t68029 = get(q2_35534, NM(145), SITE(41851)); add(t68029, get(q2_35534, NM(264), SITE(41852))); })) - 1.0)); add(Value(t68031), ({ const Value t68030 = get(q2_35534, NM(1341), SITE(41853)); truthy(t68030) ? t68030 : Value(0.0); })); }), Value(1.78))});
}
// nose 110011
double f4203(Value sd_35672, Value X_35673) { Globals& G = *now_; 
double i_35674 = std::floor((num(X_35673) / G.WIDE9_3702));

if (less(Value(f4204(i_35674, sd_35672)), X_35673, 1)) {
(i_35674 = (i_35674 - 1.0));
}
double l_35676 = f4204(i_35674, sd_35672); double u_35677 = ({ double t68161 = (num(X_35673) - l_35676); (t68161 / (f4204((i_35674 + 1.0), sd_35672) - l_35676)); });
return ((0.45 + (0.55 * num(({ const Value t68162[] = {sd_35672, Value(2007.0), Value(i_35674)}; call(G.hash_259, undefined, t68162, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_35677)), 0.7));
}
// frost 110378
Value f4242(Value q2_36107, Value sc_36078) { 
return ({ const Value t68919 = sc_36078; ({ const Value t68920[] = {q2_36107}; invoke(t68919, NM(309), SITE(42242), t68920, uint32_t(1)); }); });
}
// function 112551
Value w4293(const Call& c) { (void)c;     Value q2_36392 = c[0]; 
return get(q2_36392, NM(254), SITE(43149));
}
// gap 113540
Value f4460(Value x_37352, double X_37353, Value Y_37354, double W9_37355, Value pos_37356) { Globals& G = *now_; 
double a2_37358 = f4461(Value(0.0), X_37353, W9_37355); double b_37359 = f4461(Value(G.WIDE10_3815), X_37353, W9_37355); double p_37360 = f4461(pos_37356, X_37353, W9_37355); bool in__37361 = (less(pos_37356, Value((-G.EARLY_3816)), 3) && less(pos_37356, Value(G.WIDE10_3815), 0)); Value c2_37362 = (in__37361 ? TX(2512) : (less(pos_37356, Value(G.WIDE10_3815), 3) ? get(G.C_30, NM(24), SITE(44308)) : get(G.C_30, NM(39), SITE(44309))));
(void)({ const Value t71048 = TX(2523); set(x_37352, NM(27), t71048, SITE(44310)); t71048; });
(void)({ const Value t71049 = x_37352; invoke(t71049, NM(179), SITE(44311), nullptr, uint32_t(0)); });
(void)({ const Value t71050 = x_37352; ({ const Value t71051[] = {Value(((X_37353 - W9_37355) - 8.0)), Value((num(Y_37354) - 25.0)), Value((W9_37355 + 16.0)), Value(41.0), Value(6.0)}; invoke(t71050, NM(1541), SITE(44312), t71051, uint32_t(5)); }); });
(void)({ const Value t71052 = x_37352; invoke(t71052, NM(181), SITE(44313), nullptr, uint32_t(0)); });
(void)({ const Value t71053 = TX(2510); set(x_37352, NM(27), t71053, SITE(44314)); t71053; });
(void)({ const Value t71054 = x_37352; ({ const Value t71055[] = {Value((X_37353 - W9_37355)), Y_37354, Value(W9_37355), Value(3.0)}; invoke(t71054, NM(46), SITE(44315), t71055, uint32_t(4)); }); });
(void)({ const Value t71056 = c2_37362; set(x_37352, NM(27), t71056, SITE(44316)); t71056; });
(void)({ const Value t71057 = x_37352; ({ const Value t71058[] = {Value((X_37353 - W9_37355)), Y_37354, Value(Jmax(0.0, ((p_37360 - X_37353) + W9_37355))), Value(3.0)}; invoke(t71057, NM(46), SITE(44317), t71058, uint32_t(4)); }); });
(void)({ const Value t71059 = (in__37361 ? TX(2512) : TX(2524)); set(x_37352, NM(27), t71059, SITE(44318)); t71059; });
(void)({ const Value t71060 = x_37352; ({ const Value t71061[] = {Value(a2_37358), Value((num(Y_37354) - 4.0)), Value((b_37359 - a2_37358)), Value(11.0)}; invoke(t71060, NM(46), SITE(44319), t71061, uint32_t(4)); }); });
(void)({ const Value t71062 = x_37352; invoke(t71062, NM(179), SITE(44320), nullptr, uint32_t(0)); });
(void)({ const Value t71063 = x_37352; ({ const Value t71064[] = {Value((p_37360 + 5.0)), add(Y_37354, Value(1.5))}; invoke(t71063, NM(186), SITE(44321), t71064, uint32_t(2)); }); });
(void)({ const Value t71065 = x_37352; ({ const Value t71066[] = {Value((p_37360 - 6.0)), Value((num(Y_37354) - 5.0))}; invoke(t71065, NM(185), SITE(44322), t71066, uint32_t(2)); }); });
(void)({ const Value t71067 = x_37352; ({ const Value t71068[] = {Value((p_37360 - 6.0)), add(Y_37354, Value(8.0))}; invoke(t71067, NM(185), SITE(44323), t71068, uint32_t(2)); }); });
(void)({ const Value t71069 = x_37352; invoke(t71069, NM(184), SITE(44324), nullptr, uint32_t(0)); });
(void)({ const Value t71070 = TX(1458); set(x_37352, NM(27), t71070, SITE(44325)); t71070; });
(void)({ const Value t71071 = x_37352; invoke(t71071, NM(181), SITE(44326), nullptr, uint32_t(0)); });
(void)({ const Value t71072 = TX(2525); set(x_37352, NM(178), t71072, SITE(44327)); t71072; });
(void)({ const double t71073 = 1.0; set(x_37352, NM(182), Value(t71073), SITE(44328)); t71073; });
(void)({ const Value t71074 = x_37352; invoke(t71074, NM(183), SITE(44329), nullptr, uint32_t(0)); });
(void)({ const Value t71076 = ({ const Value t71075[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t71075, uint32_t(2)); }); set(x_37352, NM(26), t71076, SITE(44330)); t71076; });
(void)({ const Value t71077 = c2_37362; set(x_37352, NM(27), t71077, SITE(44331)); t71077; });
(void)({ const Value t71078 = x_37352; ({ const Value t71079[] = {(in__37361 ? TX(2526) : (less(pos_37356, Value(0.0), 1) ? glue({({ const Value t71080 = G.U_21; ({ const Value t71081[] = {TX(2527), pos_37356, Value(1.0)}; invoke(t71080, NM(78), SITE(44332), t71081, uint32_t(3)); }); }), TX(2528)}) : glue({({ const Value t71082 = G.U_21; ({ const Value t71083[] = {TX(2527), Value((-num(pos_37356))), Value(1.0)}; invoke(t71082, NM(78), SITE(44333), t71083, uint32_t(3)); }); }), TX(2529)}))), Value((X_37353 - W9_37355)), Value((num(Y_37354) - 9.0))}; invoke(t71078, NM(33), SITE(44334), t71079, uint32_t(3)); }); });
return undefined;
}
// Y 114158
double f4487(Value y_37537, Value d_37538, Value V4_37517) { 
return ({ double t71497 = ({ Value t71495 = get(V4_37517, NM(8), SITE(44618)); (num(t71495) - ({ Value t71494 = get(V4_37517, NM(689), SITE(44619)); (num(t71494) * (1.0 - f4486(d_37538))); })); }); (t71497 - ({ double t71496 = (num(y_37537) * num(get(V4_37517, NM(264), SITE(44620)))); (t71496 * f4486(d_37538)); })); });
}
// doors2 114898
Value f4562(Value A3_38009, Value st4_38010) { Globals& G = *now_; 
Value c2_38011 = ({ Value t72435; t72435 = ({ const Value t72436 = get(st4_38010, NM(122), SITE(45140)); if (t72436.none()) goto L72434; get(t72436, NM(1078), SITE(45141)); }); L72434: t72435; }); Value m3_38012 = get(get(A3_38009, NM(4), SITE(45142)), NM(122), SITE(45143));
if ((((!truthy(c2_38011) || !equal(get(c2_38011, NM(969), SITE(45144)), TX(223))) || (({ Value t72437 = add(get(m3_38012, NM(78), SITE(45145)), Value(47.0)); (num(t72437) - num(get(st4_38010, NM(78), SITE(45146)))); }) > 160.0)) || ({ Value t72438 = add(get(m3_38012, NM(78), SITE(45147)), Value(47.0)); less(t72438, get(st4_38010, NM(78), SITE(45148)), 0); }))) {
return undefined;
}
Value H6_38013 = ({ const Value t72440 = A3_38009; Value t72439 = get(t72440, NM(1830), SITE(45149)); if (!truthy(t72439)) { t72439 = ({ const Value t72441[] = {Value(8.0)}; construct(G.Heap_3962, t72441, uint32_t(1)); }); set(t72440, NM(1830), t72439, SITE(45150)); } t72439; }); Value e_38014 = get(A3_38009, NM(846), SITE(45151)); double o_38015 = ((G.ER2_3871 + 0.15) + 13.94);
(void)({ const double t72442 = 0.0; set(H6_38013, NM(145), Value(t72442), SITE(45152)); t72442; });
double w_38017 = (1.0 - num(({ const Value t72443[] = {get(c2_38011, NM(899), SITE(45153)), Value(0.0), Value(1.0)}; call(G.ease_258, undefined, t72443, uint32_t(3)); })));
if ((w_38017 > 0.02)) {
for (Walk t72444(listed({listed({Value(46.0), Value((46.0 + w_38017)), Value(0.0)}), listed({Value((48.0 - w_38017)), Value(48.0), Value(1.0)})})); t72444.next();) { const Value t72445 = listOf(t72444.now()); Value x02_38021 = element(t72445, 0.0); Value x12_38022 = element(t72445, 1.0); Value k_38023 = element(t72445, 2.0);
(void)({ const Value t72446 = H6_38013; ({ const Value t72447[] = {f4563(x02_38021, 0.0, A3_38009, m3_38012, o_38015, e_38014), f4563(x12_38022, 0.0, A3_38009, m3_38012, o_38015, e_38014), f4563(x12_38022, 2.25, A3_38009, m3_38012, o_38015, e_38014), f4563(x02_38021, 2.25, A3_38009, m3_38012, o_38015, e_38014), (truthy(k_38023) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t72446, NM(1660), SITE(45154), t72447, uint32_t(6)); }); });
}
}
if (truthy(get(H6_38013, NM(145), SITE(45155)))) {
{
(void)({ const Value t72448 = get(A3_38009, NM(338), SITE(45156)); ({ const Value t72449[] = {TX(405), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t72448, NM(199), SITE(45157), t72449, uint32_t(2)); }); });
(void)({ const Value t72450 = get(A3_38009, NM(338), SITE(45158)); ({ const Value t72451[] = {TX(1854), get(H6_38013, NM(201), SITE(45159)), Value((num(get(H6_38013, NM(145), SITE(45160))) * 7.0))}; invoke(t72450, NM(832), SITE(45161), t72451, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4562(const Call& c) { (void)c;  return Value(f4562(c[0], c[1])); }
// picture3 115045
Value f4582(Value sc_38115) { Globals& G = *now_; 
if (!truthy(get(get(sc_38115, NM(151), SITE(45300)), NM(1839), SITE(45301)))) {
{
(void)({ Value t72652 = get(sc_38115, NM(151), SITE(45304)); ({ const Value t72651 = ({ const Value t72649 = get(sc_38115, NM(338), SITE(45302)); ({ const Value t72650[] = {Value(G.W6_3900), Value(G.H4_3901)}; invoke(t72649, NM(1354), SITE(45303), t72650, uint32_t(2)); }); }); set(t72652, NM(1839), t72651, SITE(45305)); t72651; }); });
(void)f4574(sc_38115);
}
}
return get(get(sc_38115, NM(151), SITE(45306)), NM(1839), SITE(45307));
}
// put7 118926
Value f4764(Value p_39188, Value uv_39189, Value k_39190, Value m3_39191, Value n3_39192, Value V4_39018, Value len2_38979) { 
return ({ const Value t74713 = V4_39018; ({ const Value t74714[] = {Value((num(element(p_39188, 0.0)) / 100.0)), Value((num(element(p_39188, 1.0)) / 100.0)), Value((({ double t74715 = (num(len2_38979) / 2.0); (t74715 - num(element(p_39188, 2.0))); }) / 100.0)), element(uv_39189, 0.0), element(uv_39189, 1.0), k_39190, m3_39191, element(n3_39192, 0.0), element(n3_39192, 1.0), Value((-num(element(n3_39192, 2.0))))}; invoke(t74713, NM(2), SITE(46506), t74714, uint32_t(10)); }); });
}
Value w4764(const Call& c) { (void)c; const Value V4_39018 = c.fn->held_()[0]; const Value len2_38979 = c.fn->held_()[1]; return Value(f4764(c[0], c[1], c[2], c[3], c[4], V4_39018, len2_38979)); }
// P15 119202
Value f4836(double t_39539, double x_39540, Value sx_39531, Value r_39529, Value a2_39514) { 
return listed({Value((num(sx_39531) * x_39540)), add(r_39529, Value((num(r_39529) * std::sin(t_39539)))), ({ Value t75072 = get(a2_39514, NM(7), SITE(46663)); add(t75072, Value((num(r_39529) * std::cos(t_39539)))); })});
}
// e 119401
double f4870(double v_39835) { 
return (Jsign(v_39835) * Jpow(std::fabs(v_39835), 0.62));
}
// podend 123962
Value f4957(Value P15_40247, Value front6_40248) { Globals& G = *now_; 
Value d_40249 = ({ const Value t76265[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_4005, undefined, t76265, uint32_t(7)); });
(void)({ const Value t76266[] = {P15_40247, d_40249, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_4046, undefined, t76266, uint32_t(5)); });
(void)({ const Value t76267[] = {P15_40247, d_40249, Value(function(w4958, "", 0, {P15_40247, front6_40248, d_40249}, 2))}; call(G.inside10_4010, undefined, t76267, uint32_t(3)); });
(void)({ const Value t76268 = P15_40247; ({ const Value t76269[] = {TX(2646), Value(1.6), TX(242), Value(0.9)}; invoke(t76268, NM(203), SITE(47171), t76269, uint32_t(4)); }); });
(void)({ const Value t76270 = P15_40247; ({ const Value t76271[] = {({ const Value t76272[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx2_4003, undefined, t76272, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t76270, NM(201), SITE(47172), t76271, uint32_t(3)); }); });
(void)({ const Value t76273 = P15_40247; ({ const Value t76274[] = {({ const Value t76275[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx2_4003, undefined, t76275, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t76273, NM(201), SITE(47173), t76274, uint32_t(3)); }); });
return undefined;
}
// function 152814
Value w5146(const Call& c) { (void)c;   const Value x_41542 = c.fn->held_()[0];  Value l2_41558 = c[0]; 
return get(({ const Value t78892 = x_41542; ({ const Value t78893[] = {l2_41558}; invoke(t78892, NM(28), SITE(48874), t78893, uint32_t(1)); }); }), NM(29), SITE(48875));
}
// price 158528
Value w5278(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42040 = c[0]; 
return Value((equal(({ Value t79978; t79978 = ({ const Value t79979 = get(s2_42040, NM(812), SITE(49980)); if (t79979.none()) goto L79977; get(t79979, NM(163), SITE(49981)); }); L79977: t79978; }), TX(2852)) ? (-num(get(({ Value t79976 = G.DOOMED_122; element(t79976, get(get(get(s2_42040, NM(2003), SITE(49976)), NM(2006), SITE(49977)), NM(163), SITE(49978))); }), NM(507), SITE(49979)))) : 0.0));
}
// function 159613
Value w5292(const Call& c) { (void)c;   const Value st4_42112 = c.fn->held_()[0]; const Value x_42113 = c.fn->held_()[1];  Value t2_42118 = c[0]; 
return ({ const bool t80123 = (!truthy(({ const Value t80115 = get(st4_42112, NM(1973), SITE(50124)); ({ const Value t80116[] = {element(t2_42118, 0.0)}; invoke(t80115, NM(305), SITE(50125), t80116, uint32_t(1)); }); })) && (less(get(x_42113, NM(145), SITE(50128)), Value(1.0), 0) ? (equal(element(t2_42118, 1.0), Value(1.0)) && equal(element(t2_42118, 2.0), Value(99.0))) : (({ Value t80117 = get(x_42113, NM(145), SITE(50126)); less(t80117, element(t2_42118, 1.0), 3); }) && ({ Value t80118 = get(x_42113, NM(145), SITE(50127)); less(t80118, element(t2_42118, 2.0), 2); })))); !t80123 ? Value(t80123) : ({ const bool t80122 = !truthy(element(t2_42118, 5.0)); t80122 ? Value(t80122) : ({ const Value t80119 = t2_42118; const Value t80120 = element(t80119, Value(5.0)); ({ const Value t80121[] = {x_42113}; call(t80120, t80119, t80121, uint32_t(1)); }); }); }); });
}
// function 160139
Value w5347(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_42315 = c.fn->held_()[0]; const Value s2_42314 = c.fn->held_()[1];  Value id_42317 = c[0]; 
return ({ const Value t80638 = ({ const Value t80634 = get(element(G.RIVALS_5092, id_42317), NM(2134), SITE(50578)); ({ const Value t80635[] = {cls_42315}; invoke(t80634, NM(305), SITE(50579), t80635, uint32_t(1)); }); }); !truthy(t80638) ? t80638 : Value(({ Value t80637 = get(element(get(s2_42314, NM(2027), SITE(50580)), id_42317), NM(964), SITE(50581)); less(t80637, ({ const Value t80636[] = {s2_42314}; call(G.stamp2_5142, undefined, t80636, uint32_t(1)); }), 2); })); });
}
// function 160269
Value w5364(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42355 = c.fn->held_()[0]; const Value now4_42357 = c.fn->held_()[1]; const Value car3_42356 = c.fn->held_()[2];  Value id2_42364 = c[0]; 
return Value((((!truthy(({ const Value t80806 = get(s2_42355, NM(2011), SITE(50687)); ({ const Value t80807[] = {Value(function(w5365, "", 1, {id2_42364}, 2))}; invoke(t80806, NM(56), SITE(50688), t80807, uint32_t(1)); }); })) && less(get(element(get(s2_42355, NM(2027), SITE(50689)), id2_42364), NM(2120), SITE(50690)), now4_42357, 2)) && less(get(element(get(s2_42355, NM(2027), SITE(50691)), id2_42364), NM(2095), SITE(50692)), Value(50.0), 3)) && (std::fabs(({ double t80810 = ({ Value t80809 = element(get(({ Value t80808 = G.T4_5044; element(t80808, get(element(G.RIVALS_5092, id2_42364), NM(140), SITE(50693))); }), NM(1935), SITE(50694)), 0.0); (num(t80809) * num(get(element(G.RIVALS_5092, id2_42364), NM(892), SITE(50695)))); }); (t80810 - f5338(car3_42356, Value(0.0), undefined)); })) < 1.6)));
}
// function 160531
Value w5405(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42487 = c.fn->held_()[0];  Value c2_42491 = c[0]; 
return ({ const Value t81279 = ({ const Value t81278[] = {s2_42487, c2_42491}; call(G.ready6_5140, undefined, t81278, uint32_t(2)); }); !truthy(t81279) ? t81279 : Value(!truthy(get(c2_42491, NM(2006), SITE(51124)))); });
}
// function 161888
Value w5468(const Call& c) { Globals& G = *now_; (void)c;     Value m3_42715 = c[0]; Value x_42716 = c[1]; 
return Value((num(m3_42715) / ({ Value t82089 = ((equal(get(({ Value t82086 = G.FAULTS_5061; element(t82086, get(x_42716, NM(201), SITE(51909))); }), NM(1849), SITE(51910)), TX(2834)) || equal(get(({ Value t82087 = G.FAULTS_5061; element(t82087, get(x_42716, NM(201), SITE(51911))); }), NM(1849), SITE(51912)), TX(2835))) ? get(({ Value t82085 = G.FAULTS_5061; element(t82085, get(x_42716, NM(201), SITE(51907))); }), NM(511), SITE(51908)) : Value(1.0)); Jpow(num(t82089), (3.0 * num(({ const Value t82088 = get(x_42716, NM(265), SITE(51913)); !t82088.none() ? t82088 : Value(1.0); })))); })));
}
// function 162150
Value w5482(const Call& c) { (void)c;   const Value car3_42786 = c.fn->held_()[0];  Value x_42799 = c[0]; 
return Value(!equal(x_42799, car3_42786));
}
// function 162419
Value w5505(const Call& c) { (void)c;     Value c2_42896 = c[0]; 
return Value(!truthy(get(c2_42896, NM(2163), SITE(52925))));
}
// function 162634
Value w5536(const Call& c) { (void)c;     Value x_42980 = c[0]; 
return ({ const Value t83435 = ({ Value t83431; t83431 = ({ const Value t83432 = get(x_42980, NM(1965), SITE(53301)); if (t83432.none()) goto L83430; lengthOf(t83432, SITE(53302)); }); L83430: t83431; }); !truthy(t83435) ? t83435 : ({ const Value t83433 = regex(TX(3738), ""); ({ const Value t83434[] = {get(x_42980, NM(892), SITE(53303))}; invoke(t83433, NM(230), SITE(53304), t83434, uint32_t(1)); }); }); });
}
// function 164595
Value w5681(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43472 = c.fn->held_()[0]; const double v_43482 = num(c.fn->held_()[1]);  Value p2_43490 = c[0]; 
return ({ const Value t84554[] = {p2_43490, made(SHAPE(893), {get(G17_43472, NM(146), SITE(54081)), Value((v_43482 > 0.5))})}; call(G.gearbox_1765, undefined, t84554, uint32_t(2)); });
}
// function 164669
Value w5705(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43564 = c.fn->held_()[0];  Value p2_43571 = c[0]; 
(void)({ const Value t84689 = p2_43571; ({ const Value t84690[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t84689, NM(340), SITE(54150), t84690, uint32_t(3)); }); });
(void)({ const Value t84691[] = {p2_43571, Value(Jmax(0.14, (num(y_43564) - 0.035))), Value(0.3)}; call(G.jack_1758, undefined, t84691, uint32_t(3)); });
(void)({ const Value t84692[] = {p2_43571, Value(Jmax(0.14, (num(y_43564) - 0.035)))}; call(G.wood3_5365, undefined, t84692, uint32_t(2)); });
return undefined;
}
// bury 164992
Value f5720(Value m3_43643, double y_43644, Value f3_43645, double rot_43646, double sc_43647, Value p_43609, Value X_43604, Value g_43605, Value k_43603) { if (missing(rot_43646)) rot_43646 = 0.0; if (missing(sc_43647)) sc_43647 = 1.0; 
return ({ const Value t84871 = p_43609; ({ const Value t84872[] = {({ const Value t84873[] = {m3_43643}; call(X_43604, undefined, t84873, uint32_t(1)); }), add(g_43605, Value((y_43644 * num(k_43603)))), Value(function(w5721, "", 1, {f3_43645, Value(rot_43646), Value(sc_43647)}, 2))}; invoke(t84871, NM(54), SITE(54250), t84872, uint32_t(3)); }); });
}
// function 166011
Value w5820(const Call& c) { (void)c;   const double L3_43892 = num(c.fn->held_()[0]); const Value dim15_43889 = c.fn->held_()[1]; const Value R4_43886 = c.fn->held_()[2]; const Value d_43888 = c.fn->held_()[3];  Value p2_43979 = c[0]; 
double S03_43980 = (L3_43892 * 0.1);
(void)({ const Value t85803 = p2_43979; ({ const Value t85804[] = {listed({listed({Value(S03_43980), Value(0.82)}), listed({Value((S03_43980 + 3.1)), Value(0.82)}), listed({Value((S03_43980 + 3.1)), Value(2.15)}), listed({Value((S03_43980 + 2.7)), Value(2.15)})}), ({ const Value t85805[] = {TX(4219)}; call(dim15_43889, undefined, t85805, uint32_t(1)); })}; invoke(t85803, NM(253), SITE(54731), t85804, uint32_t(2)); }); });
{ double r_43982 = 0.0;
for (; (r_43982 < 6.0); (r_43982 = (r_43982 + 1.0))) {
{
double y_43983 = (0.95 + (r_43982 * 0.2)); double a2_43984 = ((S03_43980 + 0.4) + (r_43982 * 0.42));
{ double q2_43985 = a2_43984;
for (; (q2_43985 < (S03_43980 + 3.0)); (void)(q2_43985 = (q2_43985 + 0.13))) {
if (less(call(R4_43886, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t85808 = p2_43979; ({ const Value t85809[] = {Value(q2_43985), Value((y_43983 + 0.1)), Value(0.05), ({ const Value t85810[] = {({ Value t85811 = listed({TX(4220), TX(1724), TX(3933), TX(1831), TX(4221), TX(287)}); element(t85811, double(i32((num(call(R4_43886, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_43889, undefined, t85810, uint32_t(1)); }), Value(0.0)}; invoke(t85808, NM(142), SITE(54732), t85809, uint32_t(5)); }); });
(void)({ const Value t85812 = p2_43979; ({ const Value t85813[] = {Value(q2_43985), Value((y_43983 + 0.19)), Value(0.034), ({ const Value t85814[] = {({ Value t85815 = listed({TX(4222), TX(4223), TX(3915)}); element(t85815, double(i32((num(call(R4_43886, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_43889, undefined, t85814, uint32_t(1)); }), Value(0.0)}; invoke(t85812, NM(142), SITE(54733), t85813, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t85816 = p2_43979; ({ const Value t85817[] = {listed({listed({Value((S03_43980 + 2.2)), Value(2.55)}), listed({Value((S03_43980 + 3.35)), Value(2.75)}), listed({Value((S03_43980 + 3.35)), Value(2.68)}), listed({Value((S03_43980 + 2.2)), Value(2.47)})}), ({ const Value t85818[] = {TX(3904)}; call(dim15_43889, undefined, t85818, uint32_t(1)); })}; invoke(t85816, NM(253), SITE(54734), t85817, uint32_t(2)); }); });
(void)({ const Value t85819 = p2_43979; ({ const Value t85820[] = {Value((S03_43980 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t85821[] = {TX(1772)}; call(dim15_43889, undefined, t85821, uint32_t(1)); }), Value(0.0)}; invoke(t85819, NM(157), SITE(54735), t85820, uint32_t(6)); }); });
double T03_43981 = (L3_43892 * 0.56);
(void)({ const Value t85822 = p2_43979; ({ const Value t85823[] = {Value(T03_43981), Value(0.8), Value(0.9), Value(2.5), ({ const Value t85824[] = {TX(1725)}; call(dim15_43889, undefined, t85824, uint32_t(1)); })}; invoke(t85822, NM(157), SITE(54736), t85823, uint32_t(5)); }); });
(void)({ const Value t85825 = p2_43979; ({ const Value t85826[] = {Value((T03_43981 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t85827[] = {TX(1756)}; call(dim15_43889, undefined, t85827, uint32_t(1)); })}; invoke(t85825, NM(157), SITE(54737), t85826, uint32_t(5)); }); });
(void)({ const Value t85828 = p2_43979; ({ const Value t85829[] = {Value((T03_43981 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_43888, Value(0.5), 0) ? TX(4190) : ({ const Value t85830[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_43889, undefined, t85830, uint32_t(1)); }))}; invoke(t85828, NM(157), SITE(54738), t85829, uint32_t(5)); }); });
(void)({ const Value t85831 = p2_43979; ({ const Value t85832[] = {Value((T03_43981 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1545)}; invoke(t85831, NM(157), SITE(54739), t85832, uint32_t(5)); }); });
(void)({ const Value t85833 = p2_43979; ({ const Value t85834[] = {TX(4224), Value((T03_43981 + 0.45)), Value(2.5), Value(0.2), TX(4225), TX(11), Value(600.0)}; invoke(t85833, NM(152), SITE(54740), t85834, uint32_t(7)); }); });
(void)({ const Value t85835 = p2_43979; ({ const Value t85836[] = {TX(4226), Value((T03_43981 + 0.45)), Value(2.12), Value(0.085), ({ const Value t85837[] = {TX(4227)}; call(dim15_43889, undefined, t85837, uint32_t(1)); })}; invoke(t85835, NM(152), SITE(54741), t85836, uint32_t(5)); }); });
(void)({ const Value t85838 = p2_43979; ({ const Value t85839[] = {TX(4228), Value((T03_43981 + 0.45)), Value(2.0), Value(0.085), ({ const Value t85840[] = {TX(4227)}; call(dim15_43889, undefined, t85840, uint32_t(1)); })}; invoke(t85838, NM(152), SITE(54742), t85839, uint32_t(5)); }); });
for (Walk t85841(listed({Value((L3_43892 * 0.04)), Value((L3_43892 * 0.5)), Value((L3_43892 * 0.97))})); t85841.next();) { Value a2_43986 = t85841.now();
{
(void)({ const Value t85842 = p2_43979; ({ const Value t85843[] = {a2_43986, Value(0.8), Value(0.07), Value(3.3), ({ const Value t85844[] = {TX(1730)}; call(dim15_43889, undefined, t85844, uint32_t(1)); }), Value(0.0)}; invoke(t85842, NM(157), SITE(54743), t85843, uint32_t(6)); }); });
(void)({ const Value t85845 = p2_43979; ({ const Value t85846[] = {Value((num(a2_43986) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t85847[] = {TX(4229)}; call(dim15_43889, undefined, t85847, uint32_t(1)); })}; invoke(t85845, NM(157), SITE(54744), t85846, uint32_t(5)); }); });
for (Walk t85848(listed({Value((-0.1)), Value(0.14)})); t85848.next();) { Value q2_43987 = t85848.now();
{
(void)({ const Value t85849 = p2_43979; ({ const Value t85850[] = {add(a2_43986, q2_43987), Value(4.1), Value(0.07), (less(d_43888, Value(0.5), 0) ? TX(4230) : ({ const Value t85851[] = {TX(4231)}; call(dim15_43889, undefined, t85851, uint32_t(1)); })), Value(0.0)}; invoke(t85849, NM(142), SITE(54745), t85850, uint32_t(5)); }); });
if (less(d_43888, Value(0.5), 0)) {
(void)({ const Value t85852 = p2_43979; ({ const Value t85853[] = {add(a2_43986, q2_43987), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t85852, NM(239), SITE(54746), t85853, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t85854 = p2_43979; ({ const Value t85855[] = {Value(0.0), Value(0.0), Value(L3_43892), Value(0.86), ({ const Value t85856[] = {TX(4232)}; call(dim15_43889, undefined, t85856, uint32_t(1)); })}; invoke(t85854, NM(157), SITE(54747), t85855, uint32_t(5)); }); });
{ double a2_43988 = 0.0;
for (; (a2_43988 < L3_43892); (void)(a2_43988 = (a2_43988 + 1.2))) {
(void)({ const Value t85858 = p2_43979; ({ const Value t85859[] = {listed({listed({Value(a2_43988), Value(0.0)}), listed({Value(a2_43988), Value(0.86)})}), TX(4233), Value(0.012)}; invoke(t85858, NM(203), SITE(54748), t85859, uint32_t(3)); }); });
} }
(void)({ const Value t85860 = p2_43979; ({ const Value t85861[] = {Value(0.0), Value(0.8), Value(L3_43892), Value(0.07), ({ const Value t85862[] = {TX(4149)}; call(dim15_43889, undefined, t85862, uint32_t(1)); }), Value(0.0)}; invoke(t85860, NM(157), SITE(54749), t85861, uint32_t(6)); }); });
(void)({ const Value t85863 = p2_43979; ({ const Value t85864[] = {TX(4234), Value((L3_43892 * 0.3)), Value(0.36), Value(0.22), ({ const Value t85865[] = {TX(4235)}; call(dim15_43889, undefined, t85865, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t85863, NM(152), SITE(54750), t85864, uint32_t(7)); }); });
return undefined;
}
// function 166708
Value w5858(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44104 = c[0]; 
return ({ const Value t86307[] = {p2_44104}; call(G.helmet_5488, undefined, t86307, uint32_t(1)); });
}
// at 167851
Value w5929(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44285 = c.fn->held_()[0]; const Value y_44286 = c.fn->held_()[1]; const Value X_44284 = c.fn->held_()[2];  Value t_44288 = c[0]; 
Value u_44289 = ({ const Value t86867[] = {t_44288, Value(3.0), Value(4.2)}; call(G.S19_5512, undefined, t86867, uint32_t(3)); }); Value M7_44290 = listed({({ const Value t86868 = r_44285; ({ const Value t86869[] = {t_44288}; invoke(t86868, NM(54), SITE(55278), t86869, uint32_t(1)); }); }), ({ const Value t86870 = y_44286; ({ const Value t86871[] = {t_44288}; invoke(t86870, NM(54), SITE(55279), t86871, uint32_t(1)); }); })});
if (truthy(({ const Value t86872[] = {t_44288, Value(3.0), Value(4.2)}; call(G.on6_5513, undefined, t86872, uint32_t(3)); }))) {
(void)({ Value t86875 = element(M7_44290, 0.0); Value t86876 = ({ const Value t86873[] = {add(X_44284, Value(0.75)), add(X_44284, Value(1.0)), u_44289}; call(G.mix25_5507, undefined, t86873, uint32_t(3)); }); Value t86877 = ({ const Value t86874[] = {Value(1.0), Value(0.95), u_44289}; call(G.mix25_5507, undefined, t86874, uint32_t(3)); }); f5675(t86875, t86876, t86877, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86878[] = {t_44288, Value(4.2), Value(10.6)}; call(G.on6_5513, undefined, t86878, uint32_t(3)); }))) {
(void)({ Value t86879 = element(M7_44290, 0.0); Value t86880 = add(X_44284, Value(1.02)); f5675(t86879, t86880, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86881[] = {t_44288, Value(10.7), Value(12.4)}; call(G.on6_5513, undefined, t86881, uint32_t(3)); }))) {
{
(void)({ const Value t86882 = TX(1120); set(element(M7_44290, 1.0), NM(143), t86882, SITE(55280)); t86882; });
(void)({ Value t86884 = element(M7_44290, 1.0); ({ const double t86883 = (num(t_44288) - 10.7); set(t86884, NM(152), Value(t86883), SITE(55281)); t86883; }); });
}
} else {
if (less(t_44288, Value(12.4), 1)) {
(void)({ const Value t86885 = TX(1092); set(element(M7_44290, 1.0), NM(143), t86885, SITE(55282)); t86885; });
}
}
return made(SHAPE(930), {Value(1.0), M7_44290, listed({Value(function(w5930, "", 1, {X_44284}, 2))}), listed({Value(function(w5932, "", 1, {t_44288, X_44284, u_44289}, 2))})});
}
// view 167937
Value w5954(const Call& c) { Globals& G = *now_; (void)c;   const double t1_44329 = num(c.fn->held_()[0]); const Value P15_44327 = c.fn->held_()[1];  Value t_44341 = c[0]; 
return (less(t_44341, Value(t1_44329), 0) ? listed({({ const Value t87056[] = {Value((num(get(P15_44327, NM(159), SITE(55366))) - 1.4)), Value((num(get(P15_44327, NM(159), SITE(55367))) - 0.3)), ({ const Value t87057[] = {t_44341, Value(2.0), Value(t1_44329)}; call(G.S19_5512, undefined, t87057, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87056, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_44327, NM(159), SITE(55368))) - 0.2)), Value(1.15), Value(1.35)}));
}
// function 171272
Value w6241(const Call& c) { (void)c;     Value a3_45427 = c[0]; Value b2_45428 = c[1]; 
return Value(({ Value t88948 = element(a3_45427, 1.0); (num(t88948) - num(element(b2_45428, 1.0))); }));
}
// view 171417
Value w6245(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_45454 = c.fn->held_()[0]; const Value B13_45455 = c.fn->held_()[1]; const Value f3_45448 = c.fn->held_()[2]; const Value G17_45445 = c.fn->held_()[3]; const Value C6_45456 = c.fn->held_()[4]; const double sill3_45459 = num(c.fn->held_()[5]); const Value D10_45457 = c.fn->held_()[6]; const Value e_45449 = c.fn->held_()[7]; const Value P15_45444 = c.fn->held_()[8];  Value t_45460 = c[0]; 
return (truthy(({ const Value t89004[] = {t_45460, A3_45454, B13_45455}; call(G.on10_5657, undefined, t89004, uint32_t(3)); })) ? listed({({ const Value t88995[] = {add(get(f3_45448, NM(7), SITE(56657)), Value(0.28)), Value((num(get(G17_45445, NM(1993), SITE(56658))) - 0.1)), ({ const Value t88996[] = {t_45460, add(A3_45454, Value(0.6)), Value((num(B13_45455) - 0.3))}; call(G.S24_5656, undefined, t88996, uint32_t(3)); })}; call(G.mix30_5653, undefined, t88995, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t89003[] = {t_45460, B13_45455, C6_45456}; call(G.on10_5657, undefined, t89003, uint32_t(3)); })) ? listed({({ const Value t88997[] = {add(get(G17_45445, NM(159), SITE(56659)), Value(0.5)), Value((num(get(G17_45445, NM(159), SITE(56660))) - 0.45)), ({ const Value t88998[] = {t_45460, B13_45455, C6_45456}; call(G.S24_5656, undefined, t88998, uint32_t(3)); })}; call(G.mix30_5653, undefined, t88997, uint32_t(3)); }), Value(sill3_45459), Value(2.7)}) : (truthy(({ const Value t89002[] = {t_45460, C6_45456, D10_45457}; call(G.on10_5657, undefined, t89002, uint32_t(3)); })) ? listed({({ const Value t88999[] = {add(get(e_45449, NM(7), SITE(56661)), Value(0.5)), add(get(e_45449, NM(7), SITE(56662)), Value(0.12)), ({ const Value t89000[] = {t_45460, C6_45456, add(C6_45456, Value(1.6))}; call(G.S24_5656, undefined, t89000, uint32_t(3)); })}; call(G.mix30_5653, undefined, t88999, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t89001[] = {P15_45444, G17_45445}; call(G.look5_5667, undefined, t89001, uint32_t(2)); }))));
}
// buttons 181724
Value f6417() { Globals& G = *now_; 
(void)({ const Value t90743 = get(G.body2_5982, NM(18), SITE(58304)); ({ const Value t90744[] = {TX(2535), call(G.away2_6258, undefined, nullptr, uint32_t(0))}; invoke(t90743, NM(19), SITE(58305), t90744, uint32_t(2)); }); });
(void)({ Value t90746 = get(G.body2_5982, NM(80), SITE(58308)); ({ const Value t90745 = (truthy(call(G.away2_6258, undefined, nullptr, uint32_t(0))) ? get(G.S36_6008, NM(1060), SITE(58306)) : get(G.S36_6008, NM(347), SITE(58307))); set(t90746, NM(347), t90745, SITE(58309)); t90745; }); });
(void)({ Value t90748 = get(G.body2_5982, NM(80), SITE(58311)); ({ const Value t90747 = get(G.S36_6008, NM(2438), SITE(58310)); set(t90748, NM(2438), t90747, SITE(58312)); t90747; }); });
(void)({ const Value t90751 = ({ const Value t90749 = global(NM(5), SITE(58313)); ({ const Value t90750[] = {TX(4922)}; invoke(t90749, NM(2439), SITE(58314), t90750, uint32_t(1)); }); }); ({ const Value t90752[] = {Value(function(w6418, "", 1, {}, 2))}; invoke(t90751, NM(21), SITE(58315), t90752, uint32_t(1)); }); });
(void)({ const Value t90755 = ({ const Value t90753 = global(NM(5), SITE(58316)); ({ const Value t90754[] = {TX(4923)}; invoke(t90753, NM(2439), SITE(58317), t90754, uint32_t(1)); }); }); ({ const Value t90756[] = {Value(function(w6419, "", 1, {}, 2))}; invoke(t90755, NM(21), SITE(58318), t90756, uint32_t(1)); }); });
Value R4_46119 = call(G.ruled2_6083, undefined, nullptr, uint32_t(0));
(void)({ Value t90760 = ({ const Value t90757[] = {TX(4924)}; call(G.__5981, undefined, t90757, uint32_t(1)); }); f26(t90760, (truthy(get(R4_46119, NM(112), SITE(58321))) ? ({ Value t90758 = listed({TX(2), TX(4925), TX(4926)}); element(t90758, get(R4_46119, NM(112), SITE(58319))); }) : ({ Value t90759 = listed({TX(4927), TX(4928), TX(4929)}); element(t90759, get(R4_46119, NM(1406), SITE(58320))); })), TX(4930)); });
(void)f26(({ const Value t90761[] = {TX(4931)}; call(G.__5981, undefined, t90761, uint32_t(1)); }), TX(4932), undefined);
for (Walk t90762(listed({TX(4933), TX(4934)})); t90762.next();) { Value k_46122 = t90762.now();
{
(void)({ const Value t90764 = get(({ const Value t90763[] = {add(TX(1442), k_46122)}; call(G.__5981, undefined, t90763, uint32_t(1)); }), NM(18), SITE(58322)); ({ const Value t90765[] = {TX(2502), Value(!!truthy(element(R4_46119, k_46122)))}; invoke(t90764, NM(19), SITE(58323), t90765, uint32_t(2)); }); });
(void)({ const Value t90767 = ({ const Value t90766[] = {add(TX(1442), k_46122)}; call(G.__5981, undefined, t90766, uint32_t(1)); }); ({ const Value t90768[] = {TX(4935), Value(!!truthy(element(R4_46119, k_46122)))}; invoke(t90767, NM(81), SITE(58324), t90768, uint32_t(2)); }); });
}
}
(void)({ Value t90775 = ({ const Value t90773[] = {TX(4937)}; call(G.__5981, undefined, t90773, uint32_t(1)); }); ({ const Value t90774 = ({ Value t90772 = ({ const Value t90770[] = {TX(4936)}; call(G.__5981, undefined, t90770, uint32_t(1)); }); ({ const Value t90771 = ({ Value t90769 = call(G.ears3_6176, undefined, nullptr, uint32_t(0)); element(t90769, get(G.S36_6008, NM(769), SITE(58325))); }); set(t90772, NM(83), t90771, SITE(58326)); t90771; }); }); set(t90775, NM(83), t90774, SITE(58327)); t90774; }); });
for (Walk t90776(listed({TX(4938), TX(4939)})); t90776.next();) { Value q2_46123 = t90776.now();
(void)({ Value t90781 = get(({ const Value t90779[] = {q2_46123}; call(G.__5981, undefined, t90779, uint32_t(1)); }), NM(80), SITE(58332)); ({ const Value t90780 = ((equal(get(G.S36_6008, NM(769), SITE(58329)), Value(1.0)) && !truthy(({ const Value t90777 = G.BIKE_6095; ({ const Value t90778[] = {get(G.S36_6008, NM(140), SITE(58330))}; invoke(t90777, NM(305), SITE(58331), t90778, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S36_6008, NM(769), SITE(58328))); set(t90781, NM(1376), t90780, SITE(58333)); t90780; }); });
}
{
Value on13_46124 = ({ const bool t90782 = (equal(get(G.S36_6008, NM(347), SITE(58334)), TX(2870)) || equal(get(G.S36_6008, NM(347), SITE(58335)), TX(39))); !t90782 ? Value(t90782) : get(G.tour_6259, NM(1760), SITE(58336)); });
(void)({ const Value t90783 = get(G.body2_5982, NM(18), SITE(58337)); ({ const Value t90784[] = {TX(4940), on13_46124}; invoke(t90783, NM(19), SITE(58338), t90784, uint32_t(2)); }); });
(void)({ const Value t90785 = get(G.body2_5982, NM(18), SITE(58339)); ({ const Value t90786[] = {TX(4895), ({ const Value t90787 = on13_46124; !truthy(t90787) ? t90787 : Value(equal(get(G.S36_6008, NM(769), SITE(58340)), Value(2.0))); })}; invoke(t90785, NM(19), SITE(58341), t90786, uint32_t(2)); }); });
(void)({ Value t90790 = ({ const Value t90788[] = {TX(4941)}; call(G.__5981, undefined, t90788, uint32_t(1)); }); ({ const bool t90789 = (!truthy(on13_46124) || !equal(get(G.S36_6008, NM(347), SITE(58342)), TX(2870))); set(t90790, NM(992), Value(t90789), SITE(58343)); t90789; }); });
if (!equal(get(G.S36_6008, NM(347), SITE(58344)), TX(39))) {
(void)({ const Value t90791 = G.strip4_6000; invoke(t90791, NM(2440), SITE(58345), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_6008, NM(347), SITE(58346)), TX(2870))) {
(void)({ const Value t90792 = G.tour_6259; invoke(t90792, NM(2441), SITE(58347), nullptr, uint32_t(0)); });
}
for (Walk t90793(listed({TX(4942), TX(4943)})); t90793.next();) { Value q2_46125 = t90793.now();
(void)({ Value t90796 = get(({ const Value t90794[] = {q2_46125}; call(G.__5981, undefined, t90794, uint32_t(1)); }), NM(80), SITE(58348)); ({ const double t90795 = (truthy(on13_46124) ? 1.0 : 0.0); set(t90796, NM(131), Value(t90795), SITE(58349)); t90795; }); });
}
}
(void)({ const Value t90797 = get(G.body2_5982, NM(18), SITE(58350)); ({ const Value t90798[] = {TX(4909), Value(!!truthy(get(R4_46119, NM(832), SITE(58351))))}; invoke(t90797, NM(19), SITE(58352), t90798, uint32_t(2)); }); });
{
Value i_46126 = ({ const Value t90799[] = {TX(4944)}; call(G.__5981, undefined, t90799, uint32_t(1)); });
if (({ Value t90800 = get(get(i_46126, NM(80), SITE(58353)), NM(145), SITE(58354)); !equal(t90800, Value(toStr(get(G.S36_6008, NM(448), SITE(58355))))); })) {
{
(void)({ Value t90802 = get(i_46126, NM(80), SITE(58357)); ({ const Value t90801 = get(G.S36_6008, NM(448), SITE(58356)); set(t90802, NM(145), t90801, SITE(58358)); t90801; }); });
(void)({ const Value t90807 = glue({TX(4945), ({ const Value t90805 = ({ const Value t90803 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t90804[] = {Value(function(w6420, "", 1, {}, 2))}; invoke(t90803, NM(16), SITE(58359), t90804, uint32_t(1)); }); }); ({ const Value t90806[] = {TX(2)}; invoke(t90805, NM(17), SITE(58360), t90806, uint32_t(1)); }); }), TX(4946)}); set(i_46126, NM(82), t90807, SITE(58361)); t90807; });
}
}
}
(void)({ Value t90811 = ({ const Value t90809[] = {TX(4947)}; call(G.__5981, undefined, t90809, uint32_t(1)); }); ({ const Value t90810 = get(({ Value t90808 = G.LEVELS3_4388; element(t90808, get(G.S36_6008, NM(448), SITE(58362))); }), NM(65), SITE(58363)); set(t90811, NM(83), t90810, SITE(58364)); t90810; }); });
(void)({ const Value t90813 = get(({ const Value t90812[] = {TX(4948)}; call(G.__5981, undefined, t90812, uint32_t(1)); }), NM(18), SITE(58365)); ({ const Value t90814[] = {TX(4949), Value(less(lengthOf(({ const Value t90815[] = {get(G.S36_6008, NM(448), SITE(58366)), R4_46119}; call(G.changed_4389, undefined, t90815, uint32_t(2)); }), SITE(58367)), Value(0.0), 1))}; invoke(t90813, NM(19), SITE(58368), t90814, uint32_t(2)); }); });
(void)({ Value t90819 = ({ const Value t90817[] = {TX(4948)}; call(G.__5981, undefined, t90817, uint32_t(1)); }); ({ const Value t90818 = add(TX(4950), ({ const Value t90816[] = {get(G.S36_6008, NM(448), SITE(58369)), R4_46119}; call(G.levelName_4390, undefined, t90816, uint32_t(2)); })); set(t90819, NM(2015), t90818, SITE(58370)); t90818; }); });
(void)({ const Value t90820 = get(G.body2_5982, NM(18), SITE(58371)); ({ const Value t90821[] = {TX(4951), Value(!truthy(get(R4_46119, NM(1089), SITE(58372))))}; invoke(t90820, NM(19), SITE(58373), t90821, uint32_t(2)); }); });
(void)({ const Value t90823 = get(({ const Value t90822[] = {TX(4952)}; call(G.__5981, undefined, t90822, uint32_t(1)); }), NM(18), SITE(58374)); ({ const Value t90824[] = {TX(2502), get(G.S36_6008, NM(2392), SITE(58375))}; invoke(t90823, NM(19), SITE(58376), t90824, uint32_t(2)); }); });
if ((!equal(get(G.S36_6008, NM(1060), SITE(58377)), TX(2870)) || !truthy(({ Value t90826; t90826 = ({ const Value t90828 = get(get(({ const Value t90827[] = {TX(4952)}; call(G.__5981, undefined, t90827, uint32_t(1)); }), NM(80), SITE(58378)), NM(78), SITE(58379)); if (t90828.none()) goto L90825; ({ const Value t90829[] = {TX(4953)}; invoke(t90828, NM(379), SITE(58380), t90829, uint32_t(1)); }); }); L90825: t90826; })))) {
(void)({ Value t90831 = ({ const Value t90830[] = {TX(4952)}; call(G.__5981, undefined, t90830, uint32_t(1)); }); f26(t90831, (equal(get(G.S36_6008, NM(1060), SITE(58381)), TX(2870)) ? TX(4953) : TX(4954)), undefined); });
}
(void)({ Value t90835 = ({ const Value t90833[] = {TX(4955)}; call(G.__5981, undefined, t90833, uint32_t(1)); }); ({ const Value t90834 = get(({ Value t90832 = G.DIST2_24; element(t90832, get(G.S36_6008, NM(1370), SITE(58382))); }), NM(65), SITE(58383)); set(t90835, NM(83), t90834, SITE(58384)); t90834; }); });
(void)f6430();
return undefined;
}
// placeOn 181854
Value f6425() { Globals& G = *now_; 
if (truthy(({ const bool t90912 = equal(get(G.S36_6008, NM(347), SITE(58463)), TX(2870)); !t90912 ? Value(t90912) : get(G.tour_6259, NM(964), SITE(58464)); }))) {
{
(void)({ const Value t90913 = get(G.tour_6259, NM(909), SITE(58465)); invoke(t90913, NM(475), SITE(58466), nullptr, uint32_t(0)); });
return ({ const Value t90914[] = {Value(10.0)}; call(G.buzz_6046, undefined, t90914, uint32_t(1)); });
}
}
if (truthy(({ const bool t90915 = equal(get(G.S36_6008, NM(347), SITE(58467)), TX(2870)); !t90915 ? Value(t90915) : get(G.tour_6259, NM(2447), SITE(58468)); }))) {
{
(void)({ const Value t90916[] = {G.holdOut_6262}; call(global(NM(1250), SITE(58469)), undefined, t90916, uint32_t(1)); });
(void)(G.holdOut_6262 = ({ const Value t90917[] = {Value(function(w6426, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1073), SITE(58470)), undefined, t90917, uint32_t(2)); }));
return undefined;
}
}
(void)f6422();
return undefined;
}
// own 53
Value w6481(const Call& c) { Globals& G = *now_; (void)c;     Value land2_46269 = c[0]; Value year_46270 = c[1]; 
return (equal(land2_46269, TX(5113)) ? (equal(year_46270, Value(1943.0)) ? ({ Obj* t91912 = object(3); copyInto(t91912, G.US_19); t91912->put(NM(16), get(G.MAN_15, NM(2496), SITE(59616))); t91912->put(NM(1991), get(G.MAN_15, NM(2497), SITE(59617))); Value{t91912}; }) : G.US_19) : (equal(land2_46269, TX(5112)) ? (less(year_46270, Value(1975.0), 0) ? ({ Obj* t91913 = object(4); copyInto(t91913, G.US_19); t91913->put(NM(134), get(G.TEMP_8, NM(159), SITE(59618))); t91913->put(NM(1430), get(G.POWER_9, NM(2498), SITE(59619))); t91913->put(NM(2398), get(G.VOL_11, NM(2499), SITE(59620))); Value{t91913}; }) : ({ Obj* t91914 = object(8); copyInto(t91914, G.METRIC_18); t91914->put(NM(940), get(G.SPEED_6, NM(2500), SITE(59621))); t91914->put(NM(2186), get(G.PRESS_7, NM(460), SITE(59622))); t91914->put(NM(16), get(G.PRESS_7, NM(460), SITE(59623))); t91914->put(NM(1991), get(G.PRESS_7, NM(460), SITE(59624))); t91914->put(NM(1430), get(G.POWER_9, NM(2498), SITE(59625))); t91914->put(NM(2501), get(G.TORQUE_10, NM(569), SITE(59626))); t91914->put(NM(438), get(G.ROAD_14, NM(2502), SITE(59627))); Value{t91914}; })) : (equal(land2_46269, TX(5111)) ? (less(year_46270, Value(2000.0), 0) ? ({ Obj* t91915 = object(6); copyInto(t91915, G.METRIC_18); t91915->put(NM(2186), get(G.PRESS_7, NM(1924), SITE(59628))); t91915->put(NM(16), get(G.PRESS_7, NM(1924), SITE(59629))); t91915->put(NM(1991), get(G.PRESS_7, NM(1924), SITE(59630))); t91915->put(NM(1430), get(G.POWER_9, NM(2474), SITE(59631))); t91915->put(NM(2501), get(G.TORQUE_10, NM(2503), SITE(59632))); Value{t91915}; }) : ({ Obj* t91916 = object(5); copyInto(t91916, G.METRIC_18); t91916->put(NM(2186), get(G.PRESS_7, NM(2504), SITE(59633))); t91916->put(NM(16), get(G.PRESS_7, NM(2504), SITE(59634))); t91916->put(NM(1991), get(G.PRESS_7, NM(2504), SITE(59635))); t91916->put(NM(1430), get(G.POWER_9, NM(2474), SITE(59636))); Value{t91916}; })) : (equal(land2_46269, TX(5110)) ? ({ Obj* t91917 = object(3); copyInto(t91917, G.METRIC_18); t91917->put(NM(1430), get(G.POWER_9, NM(2474), SITE(59637))); copyInto(t91917, (less(year_46270, Value(1978.0), 0) ? made(SHAPE(1124), {get(G.TORQUE_10, NM(2503), SITE(59638))}) : Value(object()))); Value{t91917}; }) : (equal(land2_46269, TX(5109)) ? ({ Obj* t91918 = object(2); copyInto(t91918, G.METRIC_18); t91918->put(NM(1430), get(G.POWER_9, NM(675), SITE(59639))); Value{t91918}; }) : G.METRIC_18)))));
}
// roundel 825
Value w6580(const Call& c) { Globals& G = *now_; (void)c;     Value x_46591 = c[0]; Value X_46592 = c[1]; Value y_46593 = c[2]; Value r_46594 = c[3]; Value v_46595 = c[4]; Value us_46596 = c[5]; Value over22_46597 = c[6]; 
Value s2_46598 = Value(toStr(v_46595)); Value b_46599 = get(x_46591, NM(25), SITE(60436)); Value c2_46600 = (truthy(over22_46597) ? G.OVER_95 : TX(5186));
if (truthy(us_46596)) {
{
double w_46601 = (num(r_46594) * 0.92);
(void)({ const Value t92762 = TX(5187); set(x_46591, NM(27), t92762, SITE(60437)); t92762; });
(void)({ const Value t92763 = x_46591; invoke(t92763, NM(179), SITE(60438), nullptr, uint32_t(0)); });
(void)({ const Value t92764 = x_46591; ({ const Value t92765[] = {Value((num(X_46592) - w_46601)), Value((num(y_46593) - num(r_46594)))}; invoke(t92764, NM(186), SITE(60439), t92765, uint32_t(2)); }); });
(void)({ const Value t92766 = x_46591; ({ const Value t92767[] = {add(X_46592, Value(w_46601)), Value((num(y_46593) - num(r_46594)))}; invoke(t92766, NM(185), SITE(60440), t92767, uint32_t(2)); }); });
(void)({ const Value t92768 = x_46591; ({ const Value t92769[] = {add(X_46592, Value(w_46601)), add(y_46593, r_46594)}; invoke(t92768, NM(185), SITE(60441), t92769, uint32_t(2)); }); });
(void)({ const Value t92770 = x_46591; ({ const Value t92771[] = {Value((num(X_46592) - w_46601)), add(y_46593, r_46594)}; invoke(t92770, NM(185), SITE(60442), t92771, uint32_t(2)); }); });
(void)({ const Value t92772 = x_46591; invoke(t92772, NM(184), SITE(60443), nullptr, uint32_t(0)); });
(void)({ const Value t92773 = x_46591; invoke(t92773, NM(181), SITE(60444), nullptr, uint32_t(0)); });
(void)({ const double t92774 = 0.0; set(x_46591, NM(25), Value(t92774), SITE(60445)); t92774; });
(void)({ const Value t92775 = TX(5186); set(x_46591, NM(178), t92775, SITE(60446)); t92775; });
(void)({ const double t92776 = 1.2; set(x_46591, NM(182), Value(t92776), SITE(60447)); t92776; });
(void)({ const Value t92777 = x_46591; ({ const Value t92778[] = {Value(((num(X_46592) - (num(r_46594) * 0.92)) + 1.8)), Value(((num(y_46593) - num(r_46594)) + 1.8)), Value(((num(r_46594) * 1.84) - 3.6)), Value(((num(r_46594) * 2.0) - 3.6))}; invoke(t92777, NM(388), SITE(60448), t92778, uint32_t(4)); }); });
(void)({ const Value t92780 = ({ const Value t92779[] = {Value((num(r_46594) * 0.56)), Value(700.0)}; call(G.F_31, undefined, t92779, uint32_t(2)); }); set(x_46591, NM(26), t92780, SITE(60449)); t92780; });
(void)({ const Value t92781 = TX(11); set(x_46591, NM(31), t92781, SITE(60450)); t92781; });
(void)({ const Value t92782 = TX(5186); set(x_46591, NM(27), t92782, SITE(60451)); t92782; });
(void)({ const Value t92783 = x_46591; ({ const Value t92784[] = {TX(1928), X_46592, Value((num(y_46593) - (num(r_46594) * 0.3)))}; invoke(t92783, NM(33), SITE(60452), t92784, uint32_t(3)); }); });
(void)({ const Value t92785 = TX(13); set(x_46591, NM(31), t92785, SITE(60453)); t92785; });
(void)({ Value t92787 = add(y_46593, Value((num(r_46594) * 0.72))); f4(x_46591, s2_46598, X_46592, t92787, ({ const Value t92786[] = {Value((num(r_46594) * (less(lengthOf(s2_46598, SITE(60454)), Value(2.0), 1) ? 1.0 : 1.14))), Value(700.0)}; call(G.F_31, undefined, t92786, uint32_t(2)); }), c2_46600, TX(11)); });
}
} else {
{
(void)({ const Value t92788 = TX(5188); set(x_46591, NM(27), t92788, SITE(60455)); t92788; });
(void)({ const Value t92789 = x_46591; invoke(t92789, NM(179), SITE(60456), nullptr, uint32_t(0)); });
(void)({ const Value t92790 = x_46591; ({ const Value t92791[] = {X_46592, y_46593, r_46594, Value(0.0), Value(G.TAU_33)}; invoke(t92790, NM(195), SITE(60457), t92791, uint32_t(5)); }); });
(void)({ const Value t92792 = x_46591; invoke(t92792, NM(181), SITE(60458), nullptr, uint32_t(0)); });
(void)({ const double t92793 = 0.0; set(x_46591, NM(25), Value(t92793), SITE(60459)); t92793; });
(void)({ const Value t92794 = TX(5187); set(x_46591, NM(27), t92794, SITE(60460)); t92794; });
(void)({ const Value t92795 = x_46591; invoke(t92795, NM(179), SITE(60461), nullptr, uint32_t(0)); });
(void)({ const Value t92796 = x_46591; ({ const Value t92797[] = {X_46592, y_46593, Value((num(r_46594) * 0.78)), Value(0.0), Value(G.TAU_33)}; invoke(t92796, NM(195), SITE(60462), t92797, uint32_t(5)); }); });
(void)({ const Value t92798 = x_46591; invoke(t92798, NM(181), SITE(60463), nullptr, uint32_t(0)); });
double z_46602 = (num(r_46594) * (less(lengthOf(s2_46598, SITE(60464)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t92800 = add(y_46593, Value((z_46602 * 0.36))); f4(x_46591, s2_46598, X_46592, t92800, ({ const Value t92799[] = {Value(z_46602), Value(700.0)}; call(G.F_31, undefined, t92799, uint32_t(2)); }), c2_46600, TX(11)); });
}
}
(void)({ const Value t92801 = b_46599; set(x_46591, NM(25), t92801, SITE(60465)); t92801; });
return undefined;
}
// back 1656
Value w6697(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_47052 = c.fn->held_()[0];  Value p_47212 = c[0]; Value S37_47213 = c[1]; 
(void)({ const Value t93997 = p_47212; ({ const Value t93998[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5336), TX(5337), Value(1.3)}; invoke(t93997, NM(306), SITE(61482), t93998, uint32_t(5)); }); });
(void)({ const Value t93999 = p_47212; ({ const Value t94000[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5338)}; invoke(t93999, NM(2590), SITE(61483), t94000, uint32_t(5)); }); });
(void)({ const Value t94001 = p_47212; ({ const Value t94002[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5294)}; invoke(t94001, NM(261), SITE(61484), t94002, uint32_t(4)); }); });
(void)({ const Value t94003 = p_47212; ({ const Value t94004[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t94005 = p_47212; ({ const Value t94006[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t94005, NM(1088), SITE(61485), t94006, uint32_t(3)); }); })}; invoke(t94003, NM(48), SITE(61486), t94004, uint32_t(5)); }); });
(void)({ const Value t94007 = p_47212; ({ const Value t94008[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5339), TX(5340)}; invoke(t94007, NM(726), SITE(61487), t94008, uint32_t(5)); }); });
(void)({ const Value t94009 = p_47212; ({ const Value t94010[] = {S37_47213, Value(88.0), made(SHAPE(1161), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5341), TX(5341), TX(5342)}), TX(5343)})}; invoke(t94009, NM(2581), SITE(61488), t94010, uint32_t(3)); }); });
(void)({ const Value t94011 = p_47212; ({ const Value t94012[] = {S37_47213, Value(63.0), Value(14.5), TX(5341), made(SHAPE(1162), {ITAL_47052, TX(5274)})}; invoke(t94011, NM(2582), SITE(61489), t94012, uint32_t(5)); }); });
(void)({ const Value t94013 = p_47212; ({ const Value t94014[] = {add(TX(5344), get(S37_47213, NM(2583), SITE(61490))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5345)}; invoke(t94013, NM(108), SITE(61491), t94014, uint32_t(5)); }); });
(void)({ const Value t94015 = p_47212; ({ const Value t94016[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5346), TX(5347)}; invoke(t94015, NM(298), SITE(61492), t94016, uint32_t(7)); }); });
Value names6_47214 = listed({TX(5348), TX(5349), TX(5350), TX(5351), TX(5352)});
(void)({ const Value t94017 = get(self, NM(220), SITE(61493)); ({ const Value t94018[] = {Value(function(w6698, "", 2, {p_47212, names6_47214}, 2))}; invoke(t94017, NM(21), SITE(61494), t94018, uint32_t(1)); }); });
{ double i_47218 = 0.0;
for (; (i_47218 < 3.0); (i_47218 = (i_47218 + 1.0))) {
{
(void)({ const Value t94020 = p_47212; ({ const Value t94021[] = {Value((84.0 + (i_47218 * 17.0))), Value(84.0), Value(4.6), ({ const Value t94022 = p_47212; ({ const Value t94023[] = {Value((84.0 + (i_47218 * 17.0))), Value(84.0), Value(5.0)}; invoke(t94022, NM(1758), SITE(61495), t94023, uint32_t(3)); }); })}; invoke(t94020, NM(261), SITE(61496), t94021, uint32_t(4)); }); });
(void)({ const Value t94024 = p_47212; ({ const Value t94025[] = {TX(1642), Value(2.4), Value((84.0 + (i_47218 * 17.0))), Value(84.0), Value((84.0 + (i_47218 * 17.0))), Value(77.0)}; invoke(t94024, NM(49), SITE(61497), t94025, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 2430
Value w6753(const Call& c) { (void)c;   const Value p_47592 = c.fn->held_()[0]; const Value clamp54_47037 = c.fn->held_()[1]; const Value W9_47598 = c.fn->held_()[2];  const Value t95144 = listOf(c[0]); Value X_47602 = element(t95144, 0.0); Value f3_47603 = element(t95144, 1.0); Value q2_47604 = element(t95144, 2.0); Value d_47605 = element(t95144, 3.0); 
return ({ const Value t95145 = p_47592; ({ const Value t95146[] = {Value((num(X_47602) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t95147[] = {f3_47603}; call(clamp54_47037, undefined, t95147, uint32_t(1)); })))), Value(5.0), ((less(d_47605, Value(0.0), 0) ? less(f3_47603, q2_47604, 0) : less(f3_47603, q2_47604, 1)) ? TX(5599) : W9_47598)}; invoke(t95145, NM(244), SITE(62153), t95146, uint32_t(5)); }); });
}
// back 2651
Value w6772(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4];  Value p_47738 = c[0]; Value S37_47739 = c[1]; Value D10_47740 = c[2]; 
Value W9_47741 = TX(4180); Value st4_47742 = made(SHAPE(1185), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R4_47743 = TX(5667);
(void)({ const Value t95460 = p_47738; ({ const Value t95461[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t95462 = p_47738; ({ const Value t95463[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5668), TX(5466), TX(1636)}; invoke(t95462, NM(1103), SITE(62337), t95463, uint32_t(7)); }); }), TX(5669), Value(1.2)}; invoke(t95460, NM(306), SITE(62338), t95461, uint32_t(5)); }); });
(void)({ const Value t95464 = p_47738; ({ const Value t95465[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5670), TX(1654), Value(1.4)}; invoke(t95464, NM(306), SITE(62339), t95465, uint32_t(5)); }); });
for (Walk t95466(listed({Value((-1.0)), Value(1.0)})); t95466.next();) { Value k_47744 = t95466.now();
{
Value T5_47745 = listed({Value((num(k_47744) * 66.0)), Value((-58.0)), Value((num(k_47744) * 104.0)), Value((-46.0)), Value((num(k_47744) * 166.0)), Value(24.0), Value((num(k_47744) * 166.0)), Value(46.0), Value((num(k_47744) * 126.0)), Value(66.0), Value((num(k_47744) * 66.0)), Value(72.0), Value((num(k_47744) * 10.0)), Value(60.0), Value((num(k_47744) * 4.0)), Value(6.0), Value((num(k_47744) * 10.0)), Value((-46.0))});
(void)({ const Value t95467 = p_47738; ({ const Value t95468[] = {T5_47745, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5651), TX(287), Value(5.0)}; invoke(t95467, NM(306), SITE(62340), t95468, uint32_t(5)); }); });
(void)({ const Value t95469 = p_47738; ({ const Value t95470[] = {T5_47745, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5651), TX(1657), Value(2.0)}; invoke(t95469, NM(306), SITE(62341), t95470, uint32_t(5)); }); });
(void)({ const Value t95471 = p_47738; ({ const Value t95472[] = {Value((num(k_47744) * 66.0)), Value(6.0), Value(58.0), TX(5260)}; invoke(t95471, NM(261), SITE(62342), t95472, uint32_t(4)); }); });
(void)({ const Value t95473 = p_47738; ({ const Value t95474[] = {Value((num(k_47744) * 66.0)), Value(6.0), Value(55.4), TX(309), TX(5670)}; invoke(t95473, NM(726), SITE(62343), t95474, uint32_t(5)); }); });
(void)({ const Value t95475 = p_47738; ({ const Value t95476[] = {Value((num(k_47744) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R4_47743}; invoke(t95475, NM(48), SITE(62344), t95476, uint32_t(5)); }); });
}
}
(void)({ const Value t95477 = p_47738; ({ const Value t95478[] = {S37_47739, Value(53.0), made(SHAPE(1161), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_47741, W9_47741, W9_47741}), TX(5671)})}; invoke(t95477, NM(2581), SITE(62345), t95478, uint32_t(3)); }); });
(void)({ const Value t95479 = p_47738; ({ const Value t95480[] = {S37_47739, get(S37_47739, NM(24), SITE(62346)), get(S37_47739, NM(250), SITE(62347)), Value(51.4), Value(4.0), TX(5672)}; invoke(t95479, NM(942), SITE(62348), t95480, uint32_t(6)); }); });
(void)({ const Value t95481 = p_47738; ({ const Value t95482[] = {S37_47739, Value(37.0), Value(9.6), W9_47741, made(SHAPE(1162), {st4_47742, TX(5290)})}; invoke(t95481, NM(2582), SITE(62349), t95482, uint32_t(5)); }); });
(void)({ const Value t95483 = p_47738; ({ const Value t95484[] = {add(TX(5326), get(S37_47739, NM(2583), SITE(62350))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5673), made(SHAPE(1165), {Value(46.0)})}; invoke(t95483, NM(108), SITE(62351), t95484, uint32_t(6)); }); });
(void)({ const Value t95485[] = {p_47738, Value(66.0), Value(6.0), Value(53.0), f6673(D10_47740, TOP13_47057, bodyOf3_47047), made(SHAPE(1187), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t95486 = object(2); copyInto(t95486, st4_47742); t95486->put(NM(4), Value(0.62)); Value{t95486}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_47065, undefined, t95485, uint32_t(6)); });
(void)({ const Value t95487 = p_47738; ({ const Value t95488[] = {get(U2_47046, NM(145), SITE(62352)), Value(66.0), Value((-14.0)), Value(6.2), TX(5673)}; invoke(t95487, NM(108), SITE(62353), t95488, uint32_t(5)); }); });
for (Walk t95489(listed({Value((-1.0)), Value(1.0)})); t95489.next();) { Value k_47746 = t95489.now();
(void)({ const Value t95490 = p_47738; ({ const Value t95491[] = {Value(((num(k_47746) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(311), TX(5674), Value(0.8)}; invoke(t95490, NM(298), SITE(62354), t95491, uint32_t(8)); }); });
}
(void)({ const Value t95492 = get(self, NM(1192), SITE(62355)); ({ const Value t95493[] = {Value(function(w6773, "", 2, {clk2_47035, p_47738, W9_47741}, 2))}; invoke(t95492, NM(21), SITE(62356), t95493, uint32_t(1)); }); });
return undefined;
}
// clip2 5763
Value f7022(Value c2_49256, Value x_49252) { Globals& G = *now_; 
(void)({ const Value t99194 = c2_49256; set(x_49252, NM(178), t99194, SITE(64645)); t99194; });
(void)({ const double t99195 = 2.6; set(x_49252, NM(182), Value(t99195), SITE(64646)); t99195; });
(void)({ const Value t99196 = TX(91); set(x_49252, NM(176), t99196, SITE(64647)); t99196; });
(void)({ const Value t99197 = x_49252; invoke(t99197, NM(179), SITE(64648), nullptr, uint32_t(0)); });
(void)({ const Value t99198 = x_49252; ({ const Value t99199[] = {Value(22.0), Value(3.0)}; invoke(t99198, NM(186), SITE(64649), t99199, uint32_t(2)); }); });
(void)({ const Value t99200 = x_49252; ({ const Value t99201[] = {Value(56.0), Value(3.0)}; invoke(t99200, NM(185), SITE(64650), t99201, uint32_t(2)); }); });
(void)({ const Value t99202 = x_49252; ({ const Value t99203[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_125 / 2.0)), Value(((-G.PI_125) / 2.0)), Value(true)}; invoke(t99202, NM(195), SITE(64651), t99203, uint32_t(6)); }); });
(void)({ const Value t99204 = x_49252; ({ const Value t99205[] = {Value((-12.0)), Value((-4.2))}; invoke(t99204, NM(185), SITE(64652), t99205, uint32_t(2)); }); });
(void)({ const Value t99206 = x_49252; ({ const Value t99207[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_125) / 2.0)), Value((G.PI_125 / 2.0)), Value(true)}; invoke(t99206, NM(195), SITE(64653), t99207, uint32_t(6)); }); });
(void)({ const Value t99208 = x_49252; ({ const Value t99209[] = {Value(68.0), Value(6.2)}; invoke(t99208, NM(185), SITE(64654), t99209, uint32_t(2)); }); });
(void)({ const Value t99210 = x_49252; invoke(t99210, NM(183), SITE(64655), nullptr, uint32_t(0)); });
return undefined;
}
// back 6406
Value w7090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49560 = c[0]; Value S37_49561 = c[1]; 
(void)({ const Value t100090 = p_49560; ({ const Value t100091[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5498), TX(6141), Value(1.4)}; invoke(t100090, NM(306), SITE(65231), t100091, uint32_t(5)); }); });
(void)({ const Value t100092 = p_49560; ({ const Value t100093[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6333), TX(6334)}; invoke(t100092, NM(112), SITE(65232), t100093, uint32_t(7)); }); });
(void)({ const Value t100094 = p_49560; ({ const Value t100095[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6333), TX(6334)}; invoke(t100094, NM(112), SITE(65233), t100095, uint32_t(7)); }); });
{ double i_49565 = 0.0;
for (; (i_49565 < 5.0); (i_49565 = (i_49565 + 1.0))) {
(void)({ const Value t100097 = p_49560; ({ const Value t100098[] = {TX(6335), Value(1.0), Value((-134.0)), Value((34.0 - (i_49565 * 24.0))), Value(22.0), Value((34.0 - (i_49565 * 24.0)))}; invoke(t100097, NM(49), SITE(65234), t100098, uint32_t(6)); }); });
} }
(void)({ const Value t100099[] = {Value(36.0), Value(function(w7091, "", 2, {p_49560, S37_49561, self}, 2))}; call(G.rowOf_166, undefined, t100099, uint32_t(2)); });
double n3_49562 = ({ Value t100100 = get(S37_49561, NM(250), SITE(65235)); (num(t100100) / num(get(S37_49561, NM(2603), SITE(65236)))); }); Value e_49563 = ({ const Value t100101 = p_49560; ({ const Value t100102[] = {S37_49561, Value((152.0 / n3_49562)), Value(9.6)}; invoke(t100101, NM(330), SITE(65237), t100102, uint32_t(3)); }); });
{ Value i_49568 = Value(0.0);
for (; less(i_49568, Value(n3_49562), 2); (void)(i_49568 = add(i_49568, e_49563))) {
(void)({ const Value t100104 = p_49560; ({ const Value t100105[] = {Value(({ double t100107 = ({ Value t100106 = i_49568; (num(t100106) * num(get(S37_49561, NM(2603), SITE(65238)))); }); (t100107 / num(get(S37_49561, NM(2583), SITE(65239)))); })), ({ const Value t100108[] = {({ const Value t100109 = self; ({ const Value t100110[] = {Value((num(i_49568) / n3_49562))}; invoke(t100109, NM(113), SITE(65240), t100110, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_127, undefined, t100108, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t100112 = ({ Value t100111 = i_49568; (num(t100111) * num(get(S37_49561, NM(2603), SITE(65241)))); }); less(Value(t100112), get(S37_49561, NM(24), SITE(65242)), 3); }) ? TX(6336) : TX(6337)), ({ Obj* t100113 = object(2); copyInto(t100113, G.SQUARE_160); t100113->put(NM(152), Value(0.13)); Value{t100113}; })}; invoke(t100104, NM(2580), SITE(65243), t100105, uint32_t(6)); }); });
} }
Value x_49564 = get(p_49560, NM(7), SITE(65244));
(void)({ const Value t100114 = TX(6337); set(x_49564, NM(178), t100114, SITE(65245)); t100114; });
(void)({ const double t100115 = 1.4; set(x_49564, NM(182), Value(t100115), SITE(65246)); t100115; });
(void)({ const Value t100116 = x_49564; invoke(t100116, NM(179), SITE(65247), nullptr, uint32_t(0)); });
{ double i_49569 = 0.0;
for (; (i_49569 <= 40.0); (i_49569 = (i_49569 + 1.0))) {
(void)({ const Value t100118 = x_49564; ({ const Value t100119[] = {({ const Value t100120 = self; ({ const Value t100121[] = {Value((i_49569 / 40.0))}; invoke(t100120, NM(113), SITE(65248), t100121, uint32_t(1)); }); }), Value((num(({ const Value t100122 = self; ({ const Value t100123[] = {Value((i_49569 / 40.0))}; invoke(t100122, NM(561), SITE(65249), t100123, uint32_t(1)); }); })) - 3.0))}; invoke(t100118, NM(185), SITE(65250), t100119, uint32_t(2)); }); });
} }
(void)({ const Value t100124 = x_49564; invoke(t100124, NM(183), SITE(65251), nullptr, uint32_t(0)); });
(void)({ const Value t100125 = p_49560; ({ const Value t100126[] = {add(TX(5523), get(S37_49561, NM(2583), SITE(65252))), Value((-56.0)), Value(64.0), Value(7.8), TX(4243)}; invoke(t100125, NM(108), SITE(65253), t100126, uint32_t(5)); }); });
(void)({ const Value t100127 = p_49560; ({ const Value t100128[] = {TX(5474), Value(90.0), Value(62.0), Value(7.8), TX(4243)}; invoke(t100127, NM(108), SITE(65254), t100128, uint32_t(5)); }); });
(void)({ const Value t100129 = p_49560; ({ const Value t100130[] = {TX(6334), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t100129, NM(49), SITE(65255), t100130, uint32_t(6)); }); });
return undefined;
}
// arc 6730
Value w7125(const Call& c) { (void)c;     Value p_49706 = c[0]; Value S37_49707 = c[1]; Value col_49708 = c[2]; 
{ double i_49709 = 0.0;
for (; (i_49709 < 48.0); (i_49709 = (i_49709 + 1.0))) {
{
Value c2_49710 = ({ const Value t100574[] = {Value(({ double t100575 = ((i_49709 + 0.5) / 48.0); (t100575 * num(get(S37_49707, NM(250), SITE(65559)))); }))}; call(col_49708, undefined, t100574, uint32_t(1)); });
if (truthy(c2_49710)) {
(void)({ const Value t100576 = p_49706; ({ const Value t100577[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_49710, add(({ const Value t100578 = p_49706; ({ const Value t100579[] = {S37_49707, Value(({ double t100580 = (i_49709 / 48.0); (t100580 * num(get(S37_49707, NM(250), SITE(65560)))); }))}; invoke(t100578, NM(1421), SITE(65561), t100579, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t100581 = p_49706; ({ const Value t100582[] = {S37_49707, Value(({ double t100583 = ((i_49709 + 1.0) / 48.0); (t100583 * num(get(S37_49707, NM(250), SITE(65562)))); }))}; invoke(t100581, NM(1421), SITE(65563), t100582, uint32_t(2)); }); })) - 0.009))}; invoke(t100576, NM(48), SITE(65564), t100577, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 6918
Value w7144(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_49851 = c.fn->held_()[0]; const Value quiet4_49821 = c.fn->held_()[1]; const Value none2_49823 = c.fn->held_()[2]; const Value D10_49813 = c.fn->held_()[3]; const Value S37_49814 = c.fn->held_()[4];  Value k_49852 = c[0]; 
Value p_49853 = ({ const Value t100996[] = {b_49851, k_49852}; construct(G.Pen_138, t100996, uint32_t(2)); });
(void)({ const Value t100997 = get(self, NM(979), SITE(66033)); set(p_49853, NM(321), t100997, SITE(66034)); t100997; });
(void)({ const Value t100998 = quiet4_49821; set(p_49853, NM(2179), t100998, SITE(66035)); t100998; });
(void)({ const Value t100999 = none2_49823; set(p_49853, NM(1798), t100999, SITE(66036)); t100999; });
(void)({ const Value t101000 = get(D10_49813, NM(576), SITE(66037)); ({ const Value t101001[] = {D10_49813, p_49853, S37_49814, self}; invoke(t101000, NM(236), SITE(66038), t101001, uint32_t(4)); }); });
return undefined;
}
// function 8470
Value w7320(const Call& c) { (void)c;     Value q2_50678 = c[0]; 
return ({ const Value t102789 = ({ const Value t102786 = ({ Value t102781; t102781 = ({ const Value t102782 = q2_50678; if (t102782.none()) goto L102780; get(t102782, NM(1526), SITE(67779)); }); L102780: t102781; }); truthy(t102786) ? t102786 : ({ Value t102784; t102784 = ({ const Value t102785 = q2_50678; if (t102785.none()) goto L102783; get(t102785, NM(2665), SITE(67780)); }); L102783: t102784; }); }); truthy(t102789) ? t102789 : (equal(Value(kindOf(q2_50678)), TX(114)) ? ({ const Value t102787 = global(NM(2666), SITE(67781)); ({ const Value t102788[] = {q2_50678}; invoke(t102787, NM(2667), SITE(67782), t102788, uint32_t(1)); }); }) : Value(toStr(q2_50678))); });
}
// stop 8560
Value w7337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(131), SITE(67874)))) {
return undefined;
}
Value t_50704 = call(G.now_233, undefined, nullptr, uint32_t(0)); double own9_50705 = (num(t_50704) - num(get(self, NM(1176), SITE(67875))));
(void)({ const Value t102886 = get(self, NM(124), SITE(67876)); ({ const Value t102887[] = {Value(own9_50705)}; invoke(t102886, NM(2), SITE(67877), t102887, uint32_t(1)); }); });
for (Keys t102888(get(self, NM(253), SITE(67878))); t102888.next();) { Value k_50708 = t102888.now();
{
Value e_50709 = ({ const Value t102890 = get(self, NM(574), SITE(67879)); const Value t102891 = k_50708; Value t102889 = element(t102890, t102891); if (!truthy(t102889)) { t102889 = listed({Value(0.0), Value(0.0)}); put(t102890, t102891, t102889); } t102889; });
(void)({ const Value t102892 = e_50709; const Value t102893 = Value(0.0); const Value t102894 = element(t102892, t102893); const Value t102895 = add(t102894, element(get(self, NM(253), SITE(67880)), k_50708)); put(t102892, t102893, t102895); t102895; });
(void)({ const double t102897 = ({ Value t102896 = element(e_50709, 1.0); Jmax(num(t102896), num(element(get(self, NM(253), SITE(67881)), k_50708))); }); put(e_50709, Value(1.0), Value(t102897)); t102897; });
}
}
double up6_50706 = 0.0; Value sh3_50707 = Value(0.0);
{ try {
const Value t102900 = ({ const Value t102899 = self; invoke(t102899, NM(2652), SITE(67882), nullptr, uint32_t(0)); }); needObject(t102900); Value F6_50710 = get(t102900, NM(311), SITE(67883)); Value A3_50711 = get(t102900, NM(1421), SITE(67884)); Value ride6_50712 = get(t102900, NM(1509), SITE(67885)); Value chip3_50713 = (truthy(({ const Value t102907 = ({ Value t102905; t102905 = ({ const Value t102906 = ride6_50712; if (t102906.none()) goto L102904; get(t102906, NM(2470), SITE(67888)); }); L102904: t102905; }); !truthy(t102907) ? t102907 : A3_50711; })) ? get(A3_50711, NM(338), SITE(67886)) : (truthy(({ Value t102902; t102902 = ({ const Value t102903 = F6_50710; if (t102903.none()) goto L102901; get(t102903, NM(2266), SITE(67887)); }); L102901: t102902; })) ? F6_50710 : null));
if (truthy(F6_50710)) {
{
(void)(up6_50706 = ({ Value t102909 = get(get(F6_50710, NM(2681), SITE(67889)), NM(679), SITE(67890)); (num(t102909) - num(({ const Value t102908 = get(self, NM(2682), SITE(67891)); truthy(t102908) ? t102908 : Value(0.0); }))); }));
(void)({ const Value t102910 = get(get(F6_50710, NM(2681), SITE(67892)), NM(679), SITE(67893)); set(self, NM(2682), t102910, SITE(67894)); t102910; });
(void)(sh3_50707 = ({ const Value t102914 = ({ Value t102912; t102912 = ({ const Value t102913 = get(F6_50710, NM(2266), SITE(67895)); if (t102913.none()) goto L102911; get(t102913, NM(2683), SITE(67896)); }); L102911: t102912; }); truthy(t102914) ? t102914 : Value(0.0); }));
}
}
if (truthy(({ const Value t102916 = ({ const Value t102915 = ride6_50712; !truthy(t102915) ? t102915 : Value(less(get(ride6_50712, NM(163), SITE(67897)), Value(1.0), 3)); }); !truthy(t102916) ? t102916 : Value(!truthy(get(ride6_50712, NM(2092), SITE(67898)))); }))) {
{
if ((({ const Value t102917 = self; const Value t102919 = get(t102917, NM(1479), SITE(67899)); const double t102920 = (num(t102919) + 1.0); set(t102917, NM(1479), Value(t102920), SITE(67900)); t102920; }) == 4.0)) {
(void)({ const Value t102921 = self; ({ const Value t102922[] = {TX(3041), made(SHAPE(1261), {(truthy(({ Value t102924; t102924 = ({ const Value t102925 = A3_50711; if (t102925.none()) goto L102923; get(t102925, NM(1731), SITE(67912)); }); L102923: t102924; })) ? listed({get(get(get(A3_50711, NM(1731), SITE(67901)), NM(217), SITE(67902)), NM(197), SITE(67903)), get(get(get(A3_50711, NM(1731), SITE(67904)), NM(665), SITE(67905)), NM(197), SITE(67906)), lengthOf(get(get(A3_50711, NM(1731), SITE(67907)), NM(595), SITE(67908)), SITE(67909)), get(get(A3_50711, NM(1731), SITE(67910)), NM(1889), SITE(67911))}) : Value(0.0)), get(ride6_50712, NM(2208), SITE(67913))})}; invoke(t102921, NM(2111), SITE(67914), t102922, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1479), SITE(67915)))) {
{
if (less(get(self, NM(1479), SITE(67916)), Value(3.0), 1)) {
(void)({ const Value t102926 = self; ({ const Value t102927[] = {TX(753), made(SHAPE(1262), {get(self, NM(1479), SITE(67917))})}; invoke(t102926, NM(2111), SITE(67918), t102927, uint32_t(2)); }); });
}
(void)({ const double t102928 = 0.0; set(self, NM(1479), Value(t102928), SITE(67919)); t102928; });
}
}
}
Value g_50714 = ({ Value t102930; t102930 = ({ const Value t102931 = chip3_50713; if (t102931.none()) goto L102929; get(t102931, NM(265), SITE(67920)); }); L102929: t102930; });
if (truthy(({ const Value t102936 = ({ Value t102933; t102933 = ({ const Value t102934 = g_50714; if (t102934.none()) goto L102932; get(t102934, NM(2685), SITE(67921)); }); L102932: t102933; }); !truthy(t102936) ? t102936 : Value(!truthy(({ const Value t102935 = g_50714; invoke(t102935, NM(2686), SITE(67922), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_50715 = ({ const Value t102937 = g_50714; ({ const Value t102938[] = {get(g_50714, NM(2687), SITE(67923)), Value(0.0)}; invoke(t102937, NM(2685), SITE(67924), t102938, uint32_t(2)); }); });
(void)({ const Value t102939 = g_50714; invoke(t102939, NM(2688), SITE(67925), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(781), SITE(67926))) && ((num(t_50704) - num(({ const Value t102940 = get(self, NM(2689), SITE(67927)); truthy(t102940) ? t102940 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_50716 = box();
(void)({ const bool t102941 = true; set(self, NM(781), Value(t102941), SITE(67928)); t102941; });
(void)({ const Value t102942 = t_50704; set(self, NM(2689), t102942, SITE(67929)); t102942; });
look7_50716->v = Value(function(w7338, "look7", 0, {g_50714, s2_50715, t_50704, Value(reinterpret_cast<uint64_t>(look7_50716), 0), self}, 2));
(void)({ const Value t102943[] = {look7_50716->v, Value(1.0)}; call(global(NM(1073), SITE(67930)), undefined, t102943, uint32_t(2)); });
}
} else {
(void)({ const Value t102944 = made(SHAPE(1263), {g_50714, s2_50715}); set(self, NM(2675), t102944, SITE(67931)); t102944; });
}
}
}
}
 catch (Thrown& t102898) { (void)t102898; 
} }
(void)({ const Value t102945 = self; const Value t102947 = get(t102945, NM(679), SITE(67932)); const Value t102948 = add(t102947, Value(up6_50706)); set(t102945, NM(679), t102948, SITE(67933)); t102948; });
(void)({ const Value t102949 = self; const Value t102951 = get(t102949, NM(2644), SITE(67934)); const Value t102952 = add(t102951, sh3_50707); set(t102949, NM(2644), t102952, SITE(67935)); t102952; });
(void)({ const Value t102965 = ({ const Value t102963 = ({ Arr* t102953 = array(4); t102953->push(Value(Jround(own9_50705))); spread(t102953, ({ const Value t102960 = ({ const Value t102958 = ({ const Value t102956 = ({ const Value t102954 = global(NM(51), SITE(67936)); ({ const Value t102955[] = {get(self, NM(253), SITE(67937))}; invoke(t102954, NM(52), SITE(67938), t102955, uint32_t(1)); }); }); ({ const Value t102957[] = {Value(function(w7339, "", 2, {}, 2))}; invoke(t102956, NM(68), SITE(67939), t102957, uint32_t(1)); }); }); ({ const Value t102959[] = {Value(0.0), Value(2.0)}; invoke(t102958, NM(231), SITE(67940), t102959, uint32_t(2)); }); }); ({ const Value t102961[] = {Value(function(w7340, "", 1, {}, 2))}; invoke(t102960, NM(16), SITE(67941), t102961, uint32_t(1)); }); })); t102953->push(((up6_50706 > 0.0) ? add(TX(884), ({ const Value t102962[] = {Value((up6_50706 / 1000000.0))}; call(G.r1_235, undefined, t102962, uint32_t(1)); })) : TX(2))); t102953->push((truthy(sh3_50707) ? add(TX(6545), sh3_50707) : TX(2))); Value{t102953}; }); ({ const Value t102964[] = {Value(function(w7341, "", 1, {}, 2))}; invoke(t102963, NM(53), SITE(67942), t102964, uint32_t(1)); }); }); set(self, NM(1236), t102965, SITE(67943)); t102965; });
if (({ double t102966 = (num(t_50704) - num(get(self, NM(130), SITE(67944)))); (t102966 > G.EVERY_231); })) {
{
(void)({ const Value t102967 = self; invoke(t102967, NM(49), SITE(67945), nullptr, uint32_t(0)); });
(void)({ const Value t102968 = self; invoke(t102968, NM(2386), SITE(67946), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2673), SITE(67947)))) {
(void)({ const Value t102969 = self; invoke(t102969, NM(2386), SITE(67948), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8613
Value w7341(const Call& c) { (void)c;     Value q2_50723 = c[0]; 
return Value(!equal(q2_50723, TX(2)));
}
// lanesOf 8925
Value w7394(const Call& c) { (void)c;     Value q2_50898 = c[0]; Value dir_50899 = c[1]; 
return Value(std::floor(num(add((less(dir_50899, Value(0.0), 1) ? get(q2_50898, NM(145), SITE(68275)) : get(q2_50898, NM(264), SITE(68276))), Value(0.02)))));
}
// X 12312
Value f7602(Value a2_51868, Value x_51860, Value m3_51862, Value dir_51864) { 
return add(x_51860, Value(((num(a2_51868) * num(m3_51862)) * num(dir_51864))));
}
Value w7602(const Call& c) { (void)c; const Value x_51860 = c.fn->held_()[0]; const Value m3_51862 = c.fn->held_()[1]; const Value dir_51864 = c.fn->held_()[2]; return Value(f7602(c[0], x_51860, m3_51862, dir_51864)); }
// schnucken 12899
Value w7650(const Call& c) { (void)c;     Value K_52220 = c[0]; Value q2_52221 = c[1]; Value T5_52222 = c[2]; 
(void)({ const Value t105893 = K_52220; ({ const Value t105894[] = {q2_52221, TX(1336), made(SHAPE(1286), {Value((11.0 + double(i32((num(({ const Value t105895 = T5_52222; ({ const Value t105896[] = {Value(2.0)}; invoke(t105895, NM(157), SITE(70162), t105896, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6568), TX(6569)}), listed({TX(6570), TX(6571)}), listed({TX(6572), TX(6569)})})})}; invoke(t105893, NM(1482), SITE(70163), t105894, uint32_t(3)); }); });
if (less(get(get(K_52220, NM(191), SITE(70164)), NM(377), SITE(70165)), Value((-3.0)), 1)) {
{
Value X_52223 = ({ Value t105899 = add(get(T5_52222, NM(113), SITE(70166)), Value(21.0)); add(t105899, Value((4.0 * num(({ const Value t105897 = T5_52222; ({ const Value t105898[] = {Value(3.0)}; invoke(t105897, NM(157), SITE(70167), t105898, uint32_t(1)); }); }))))); });
(void)({ const Value t105900 = K_52220; ({ const Value t105901[] = {X_52223, get(T5_52222, NM(138), SITE(70168)), made(SHAPE(1287), {TX(6573), TX(6574), TX(837), TX(393), Value(2.0), TX(6575), TX(1038), TX(70), Value((-1.0))})}; invoke(t105900, NM(156), SITE(70169), t105901, uint32_t(3)); }); });
(void)({ const Value t105902 = K_52220; ({ const Value t105903[] = {TX(608), Value(({ double t105905 = (num(X_52223) - 3.0); (t105905 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t105904 = (num(get(K_52220, NM(153), SITE(70170))) * 0.07); add(Value(t105904), get(q2_52221, NM(140), SITE(70171))); }))))))); })), get(T5_52222, NM(138), SITE(70172)), made(SHAPE(1288), {TX(6576), Value((num(get(K_52220, NM(153), SITE(70173))) * 3.0))})}; invoke(t105902, NM(986), SITE(70174), t105903, uint32_t(4)); }); });
}
}
return undefined;
}
// function 13191
Value w7678(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_52365 = c.fn->held_()[0]; const Value P15_52364 = c.fn->held_()[1]; const Value r_52367 = c.fn->held_()[2]; const Value seed2_52368 = c.fn->held_()[3];   
return ({ const Value t106339 = element(G.CHURCH_563, kind3_52365); ({ const Value t106340[] = {P15_52364, r_52367, seed2_52368}; invoke(t106339, NM(333), SITE(70373), t106340, uint32_t(3)); }); });
}
// near 13987
Value w7760(const Call& c) { Globals& G = *now_; (void)c;     Value x_52781 = c[0]; 
return ({ const Value t107371[] = {Value(5.4), Value(7.0), Value((num(add(x_52781, Value(19.0))) / 35.0))}; call(G.mix3_256, undefined, t107371, uint32_t(3)); });
}
// H6 14865
Value f7871(Value Q5_53266, Value K_53239, Value i_53240) { 
return ({ const Value t108679 = get(K_53239, NM(79), SITE(71904)); ({ const Value t108680[] = {Q5_53266, Value((num(get(i_53240, NM(138), SITE(71905))) - 3.0))}; invoke(t108679, NM(54), SITE(71906), t108680, uint32_t(2)); }); });
}
Value w7871(const Call& c) { (void)c; const Value K_53239 = c.fn->held_()[0]; const Value i_53240 = c.fn->held_()[1]; return Value(f7871(c[0], K_53239, i_53240)); }
// function 14981
Value w7887(const Call& c) { (void)c;   const Value P15_53318 = c.fn->held_()[0]; const Value green4_53328 = c.fn->held_()[1]; const Value foot8_53325 = c.fn->held_()[2]; const Value T5_53317 = c.fn->held_()[3]; const Value K_53315 = c.fn->held_()[4]; const double peak3_53321 = num(c.fn->held_()[5]); const double W9_53320 = num(c.fn->held_()[6]); const Value i_53316 = c.fn->held_()[7]; const double h4_53319 = num(c.fn->held_()[8]);   
(void)({ const Value t108942 = P15_53318; ({ const Value t108943[] = {({ Arr* t108944 = array(2); spread(t108944, f7884(green4_53328, 72.0, peak3_53321, W9_53320)); spread(t108944, foot8_53325); Value{t108944}; }), get(T5_53317, NM(1323), SITE(72079)), Value(false)}; invoke(t108942, NM(274), SITE(72080), t108943, uint32_t(3)); }); });
for (Walk t108945(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t108945.next();) { const Value t108946 = listOf(t108945.now()); Value lo_53361 = element(t108946, 0.0); Value hi_53362 = element(t108946, 1.0); Value k_53363 = element(t108946, 2.0); Value q2_53364 = element(t108946, 3.0);
{
Value top4_53365 = f7885(lo_53361, hi_53362, k_53363, green4_53328, i_53316, K_53315, P15_53318, h4_53319, peak3_53321, W9_53320); Value low9_53366 = ({ double t108947 = (num(lo_53361) - 0.3); double t108948 = (num(hi_53362) - 0.42); f7885(Value(t108947), Value(t108948), add(k_53363, Value(4.0)), green4_53328, i_53316, K_53315, P15_53318, h4_53319, peak3_53321, W9_53320); }); Value tips_53367 = f7884(Value(function(w7888, "", 2, {top4_53365, T5_53317, k_53363, Value(peak3_53321), Value(W9_53320), Value(h4_53319), i_53316, K_53315, P15_53318}, 2)), 110.0, peak3_53321, W9_53320);
(void)({ const Value t108949 = P15_53318; ({ const Value t108950[] = {({ Arr* t108951 = array(2); spread(t108951, tips_53367); spread(t108951, ({ const Value t108952 = f7884(low9_53366, 40.0, peak3_53321, W9_53320); invoke(t108952, NM(221), SITE(72081), nullptr, uint32_t(0)); })); Value{t108951}; })}; invoke(t108949, NM(273), SITE(72082), t108950, uint32_t(1)); }); });
(void)({ Value t108956 = get(P15_53318, NM(159), SITE(72084)); ({ const Value t108955 = ({ const Value t108953 = K_53315; ({ const Value t108954[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_53364, Value(0.1))}; invoke(t108953, NM(262), SITE(72083), t108954, uint32_t(2)); }); }); set(t108956, NM(27), t108955, SITE(72085)); t108955; }); });
(void)({ const Value t108957 = get(P15_53318, NM(159), SITE(72086)); invoke(t108957, NM(181), SITE(72087), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108958 = P15_53318; ({ const Value t108959[] = {({ Arr* t108960 = array(3); spread(t108960, ({ const Value t108961 = f7884(green4_53328, 72.0, peak3_53321, W9_53320); ({ const Value t108962[] = {Value(function(w7889, "", 1, {Value(peak3_53321)}, 2))}; invoke(t108961, NM(53), SITE(72088), t108962, uint32_t(1)); }); })); t108960->push(listed({Value((peak3_53321 + W9_53320)), Value((f7877(Value((peak3_53321 + W9_53320)), K_53315, i_53316, P15_53318) - 1.0))})); t108960->push(listed({Value((peak3_53321 + 60.0)), Value((f7877(Value((peak3_53321 + 60.0)), K_53315, i_53316, P15_53318) - 1.0))})); Value{t108960}; }), Value(0.14)}; invoke(t108958, NM(279), SITE(72089), t108959, uint32_t(2)); }); });
return undefined;
}
// P15 15029
Value f7895(double t_53406, Value z_53400, double z2_53402, Value i_53395, double up6_53401, Value K_53394, double w_53403) { Globals& G = *now_; 
Value Z6_53407 = ({ const Value t109041[] = {z_53400, Value(z2_53402), Value(t_53406)}; call(G.mix3_256, undefined, t109041, uint32_t(3)); }); Value X_53408 = ({ Value t109042 = add(get(i_53395, NM(78), SITE(72147)), Value(((up6_53401 * 150.0) * t_53406))); add(t109042, Value(((26.0 * std::sin(num(add(Value((t_53406 * 7.0)), get(i_53395, NM(136), SITE(72148)))))) * t_53406))); });
return listed({({ const Value t109043 = K_53394; ({ const Value t109044[] = {X_53408, Z6_53407}; invoke(t109043, NM(322), SITE(72149), t109044, uint32_t(2)); }); }), ({ const Value t109045 = K_53394; ({ const Value t109046[] = {add(({ const Value t109047 = get(K_53394, NM(79), SITE(72150)); ({ const Value t109048[] = {X_53408, Z6_53407}; invoke(t109047, NM(54), SITE(72151), t109048, uint32_t(2)); }); }), Value(1.0)), Z6_53407}; invoke(t109045, NM(323), SITE(72152), t109046, uint32_t(2)); }); }), Value((({ double t109049 = (w_53403 * num(get(K_53394, NM(201), SITE(72153)))); (t109049 / num(add(Z6_53407, get(K_53394, NM(313), SITE(72154))))); }) * (0.7 + (0.3 * std::cos((t_53406 * 5.0))))))});
}
// market 15972
Value w7951(const Call& c) { Globals& G = *now_; (void)c;     Value K_53818 = c[0]; Value q2_53819 = c[1]; Value T5_53820 = c[2]; 
const Value t110393 = K_53818; needObject(t110393); Value c2_53821 = get(t110393, NM(159), SITE(73160)); const Value t110394 = T5_53820; needObject(t110394); Value m3_53822 = get(t110394, NM(264), SITE(73161));
{ double j_53823 = 0.0;
for (; (j_53823 < 3.0); (j_53823 = (j_53823 + 1.0))) {
{
const Value t110399 = listOf(({ const Value t110396 = T5_53820; ({ const Value t110397[] = {({ Value t110398 = get(q2_53819, NM(78), SITE(73162)); add(t110398, Value(((j_53823 - 1.0) * 4.4))); })}; invoke(t110396, NM(54), SITE(73163), t110397, uint32_t(1)); }); })); Value x_53824 = element(t110399, 0.0); Value y_53825 = element(t110399, 1.0); Value a2_53826 = ({ Value t110400 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t110400, j_53823); });
(void)({ const Value t110401 = get(T5_53820, NM(268), SITE(73164)); set(c2_53821, NM(178), t110401, SITE(73165)); t110401; });
(void)({ const double t110402 = 0.8; set(c2_53821, NM(182), Value(t110402), SITE(73166)); t110402; });
(void)({ const Value t110405 = ({ const Value t110403 = T5_53820; ({ const Value t110404[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t110403, NM(181), SITE(73167), t110404, uint32_t(1)); }); }); set(c2_53821, NM(27), t110405, SITE(73168)); t110405; });
(void)({ const Value t110406 = c2_53821; invoke(t110406, NM(179), SITE(73169), nullptr, uint32_t(0)); });
(void)({ const Value t110407 = c2_53821; ({ const Value t110408[] = {Value((num(x_53824) - (1.5 * num(m3_53822)))), Value((num(y_53825) - (0.9 * num(m3_53822)))), Value((3.0 * num(m3_53822))), Value((0.9 * num(m3_53822)))}; invoke(t110407, NM(244), SITE(73170), t110408, uint32_t(4)); }); });
(void)({ const Value t110409 = c2_53821; invoke(t110409, NM(181), SITE(73171), nullptr, uint32_t(0)); });
(void)({ const Value t110410 = c2_53821; invoke(t110410, NM(183), SITE(73172), nullptr, uint32_t(0)); });
{ double e_53827 = 0.0;
for (; (e_53827 < 6.0); (e_53827 = (e_53827 + 1.0))) {
{
(void)({ const Value t110414 = ({ const Value t110412 = T5_53820; ({ const Value t110413[] = {(truthy(double(i32(e_53827) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_53826)}; invoke(t110412, NM(181), SITE(73173), t110413, uint32_t(1)); }); }); set(c2_53821, NM(27), t110414, SITE(73174)); t110414; });
(void)({ const Value t110415 = c2_53821; invoke(t110415, NM(179), SITE(73175), nullptr, uint32_t(0)); });
(void)({ const Value t110416 = c2_53821; ({ const Value t110417[] = {add(x_53824, Value((((-1.6) + (e_53827 * 0.535)) * num(m3_53822)))), Value((num(y_53825) - (2.6 * num(m3_53822))))}; invoke(t110416, NM(186), SITE(73176), t110417, uint32_t(2)); }); });
(void)({ const Value t110418 = c2_53821; ({ const Value t110419[] = {add(x_53824, Value((((-1.6) + ((e_53827 + 1.0) * 0.535)) * num(m3_53822)))), Value((num(y_53825) - (2.6 * num(m3_53822))))}; invoke(t110418, NM(185), SITE(73177), t110419, uint32_t(2)); }); });
(void)({ const Value t110420 = c2_53821; ({ const Value t110421[] = {add(x_53824, Value((((-1.9) + ((e_53827 + 1.0) * 0.635)) * num(m3_53822)))), Value((num(y_53825) - (2.0 * num(m3_53822))))}; invoke(t110420, NM(185), SITE(73178), t110421, uint32_t(2)); }); });
(void)({ const Value t110422 = c2_53821; ({ const Value t110423[] = {add(x_53824, Value((((-1.9) + (e_53827 * 0.635)) * num(m3_53822)))), Value((num(y_53825) - (2.0 * num(m3_53822))))}; invoke(t110422, NM(185), SITE(73179), t110423, uint32_t(2)); }); });
(void)({ const Value t110424 = c2_53821; invoke(t110424, NM(181), SITE(73180), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110425 = c2_53821; invoke(t110425, NM(179), SITE(73181), nullptr, uint32_t(0)); });
(void)({ const Value t110426 = c2_53821; ({ const Value t110427[] = {Value((num(x_53824) - (1.5 * num(m3_53822)))), Value((num(y_53825) - (2.5 * num(m3_53822))))}; invoke(t110426, NM(186), SITE(73182), t110427, uint32_t(2)); }); });
(void)({ const Value t110428 = c2_53821; ({ const Value t110429[] = {Value((num(x_53824) - (1.5 * num(m3_53822)))), y_53825}; invoke(t110428, NM(185), SITE(73183), t110429, uint32_t(2)); }); });
(void)({ const Value t110430 = c2_53821; ({ const Value t110431[] = {add(x_53824, Value((1.5 * num(m3_53822)))), Value((num(y_53825) - (2.5 * num(m3_53822))))}; invoke(t110430, NM(186), SITE(73184), t110431, uint32_t(2)); }); });
(void)({ const Value t110432 = c2_53821; ({ const Value t110433[] = {add(x_53824, Value((1.5 * num(m3_53822)))), y_53825}; invoke(t110432, NM(185), SITE(73185), t110433, uint32_t(2)); }); });
(void)({ const Value t110434 = c2_53821; invoke(t110434, NM(183), SITE(73186), nullptr, uint32_t(0)); });
{ double e_53828 = 0.0;
for (; (e_53828 < 8.0); (e_53828 = (e_53828 + 1.0))) {
{
(void)({ const Value t110440 = ({ const Value t110436 = T5_53820; ({ const Value t110437[] = {({ Value t110439 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t110439, Jmod(({ double t110438 = e_53828; (t110438 + j_53823); }), 3.0)); })}; invoke(t110436, NM(181), SITE(73187), t110437, uint32_t(1)); }); }); set(c2_53821, NM(27), t110440, SITE(73188)); t110440; });
(void)({ const Value t110441 = c2_53821; invoke(t110441, NM(179), SITE(73189), nullptr, uint32_t(0)); });
(void)({ const Value t110442 = c2_53821; ({ const Value t110443[] = {add(x_53824, Value((((-1.2) + (e_53828 * 0.34)) * num(m3_53822)))), Value((num(y_53825) - (0.98 * num(m3_53822)))), Value((0.15 * num(m3_53822))), Value(0.0), Value(G.TAU11_674)}; invoke(t110442, NM(195), SITE(73190), t110443, uint32_t(5)); }); });
(void)({ const Value t110444 = c2_53821; invoke(t110444, NM(181), SITE(73191), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110445 = K_53818; ({ const Value t110446[] = {add(({ Value t110447 = get(q2_53819, NM(78), SITE(73192)); add(t110447, Value(((j_53823 - 1.0) * 4.4))); }), Value(2.2)), get(q2_53819, NM(138), SITE(73193)), ({ Obj* t110448 = object(3); copyInto(t110448, ({ const Value t110449 = K_53818; ({ const Value t110450[] = {({ Value t110451 = get(q2_53819, NM(140), SITE(73194)); add(t110451, Value(j_53823)); })}; invoke(t110449, NM(378), SITE(73195), t110450, uint32_t(1)); }); })); t110448->put(NM(144), Value((-1.0))); t110448->put(NM(143), (truthy(double(i32(j_53823) & i32(1.0))) ? TX(70) : TX(719))); Value{t110448}; })}; invoke(t110445, NM(156), SITE(73196), t110446, uint32_t(3)); }); });
}
} }
return undefined;
}
// tw 16993
Value f8004(double a2_54268, double b_54269, double d_54270, double h4_54271, double c2_54272, Value P15_54264, Value w_54265, Value s2_54266) { 
(void)({ const Value t111776 = P15_54264; ({ const Value t111777[] = {Value(a2_54268), Value(b_54269), Value(d_54270), Value(h4_54271), w_54265}; invoke(t111776, NM(284), SITE(74084), t111777, uint32_t(5)); }); });
(void)({ const Value t111778 = P15_54264; ({ const Value t111779[] = {listed({listed({Value((a2_54268 - 0.7)), Value((b_54269 + h4_54271))}), listed({Value((a2_54268 + (d_54270 / 2.0))), Value(((b_54269 + h4_54271) + c2_54272))}), listed({Value(((a2_54268 + d_54270) + 0.7)), Value((b_54269 + h4_54271))})}), ({ const Value t111780 = P15_54264; ({ const Value t111781[] = {s2_54266}; invoke(t111780, NM(278), SITE(74085), t111781, uint32_t(1)); }); })}; invoke(t111778, NM(274), SITE(74086), t111779, uint32_t(2)); }); });
return undefined;
}
// behind 18079
Value w8091(const Call& c) { (void)c;     Value name_54965 = c[0]; 
return Value(function(w8092, "", 3, {name_54965}, 2));
}
// tinged 21067
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55801 = c[0]; Value t_55802 = c[1]; 
Value q2_55803 = (less(t_55802, Value(0.0), 1) ? G.DRY2_829 : G.FULL_830); double u_55804 = Jmin(1.0, std::fabs(num(t_55802)));
double g_55805 = ({ Value t115660 = element(c2_55801, 1.0); (num(t115660) * num(({ const Value t115659[] = {Value(1.0), element(q2_55803, 1.0), Value(u_55804)}; call(G.mix3_256, undefined, t115659, uint32_t(3)); }))); });
return listed({Value(({ Value t115662 = element(c2_55801, 0.0); (num(t115662) * num(({ const Value t115661[] = {Value(1.0), element(q2_55803, 0.0), Value(u_55804)}; call(G.mix3_256, undefined, t115661, uint32_t(3)); }))); })), Value(g_55805), Value((less(t_55802, Value(0.0), 1) ? ({ double t115667 = ({ Value t115664 = element(c2_55801, 2.0); (num(t115664) * num(({ const Value t115663[] = {Value(1.0), element(q2_55803, 2.0), Value(u_55804)}; call(G.mix3_256, undefined, t115663, uint32_t(3)); }))); }); Jmin(t115667, ({ double t115666 = (G.STRAW_831 * g_55805); Jmax(t115666, ({ double t115665 = (num(element(c2_55801, 2.0)) * g_55805); (t115665 / num(element(c2_55801, 1.0))); })); })); }) : ({ Value t115669 = element(c2_55801, 2.0); (num(t115669) * num(({ const Value t115668[] = {Value(1.0), element(q2_55803, 2.0), Value(u_55804)}; call(G.mix3_256, undefined, t115668, uint32_t(3)); }))); })))});
}
// glazed 21674
Value w8324(const Call& c) { (void)c;     Value q2_55964 = c[0]; 
return ({ const Value t115905 = ({ const Value t115903 = get(q2_55964, NM(126), SITE(76510)); !truthy(t115903) ? t115903 : Value(!truthy(get(q2_55964, NM(304), SITE(76511)))); }); !truthy(t115905) ? t115905 : ({ const Value t115904 = get(q2_55964, NM(265), SITE(76512)); truthy(t115904) ? t115904 : get(q2_55964, NM(584), SITE(76513)); }); });
}
// row2 21796
Value w8325(const Call& c) { (void)c;     Value a2_55965 = c[0]; Value b_55966 = c[1]; Value n3_55967 = c[2]; Value y_55968 = c[3]; 
return ({ const Value t115906 = global(NM(174), SITE(76514)); ({ const Value t115907[] = {made(SHAPE(12), {n3_55967}), Value(function(w8326, "", 2, {a2_55965, b_55966, n3_55967, y_55968}, 2))}; invoke(t115906, NM(130), SITE(76515), t115907, uint32_t(2)); }); });
}
// path 22012
Value w8340(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56004 = c[0]; 
(void)({ const Value t115981 = get(q2_56004, NM(265), SITE(76542)); set(q2_56004, NM(2746), t115981, SITE(76543)); t115981; });
for (Walk t115982(listed({TX(246), TX(6788), TX(1457), TX(2462), TX(2295), TX(6789), TX(6790), TX(6791), TX(6792)})); t115982.next();) { Value k_56005 = t115982.now();
if (equal(Value(kindOf(element(q2_56004, k_56005))), TX(112))) {
(void)({ const Value t115984 = (truthy(element(q2_56004, k_56005)) ? ({ const Value t115983[] = {element(q2_56004, k_56005)}; call(G.P3_904, undefined, t115983, uint32_t(1)); }) : null); put(q2_56004, k_56005, t115984); t115984; });
}
}
if (truthy(get(q2_56004, NM(574), SITE(76544)))) {
(void)({ const Value t115987 = ({ const Value t115985 = get(q2_56004, NM(574), SITE(76545)); ({ const Value t115986[] = {Value(function(w8341, "", 1, {}, 2))}; invoke(t115985, NM(16), SITE(76546), t115986, uint32_t(1)); }); }); set(q2_56004, NM(574), t115987, SITE(76547)); t115987; });
}
return q2_56004;
}
// lane 23635
Value w8453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56424 = c[0]; 
return (equal(o_56424, get(self, NM(561), SITE(77686))) ? Value(({ Value t117137 = get(o_56424, NM(964), SITE(77678)); Jmax(num(t117137), num((less(get(o_56424, NM(964), SITE(77680)), Value(0.0), 0) ? get(o_56424, NM(964), SITE(77679)) : Value(0.0)))); })) : (less(get(o_56424, NM(144), SITE(77685)), Value(0.0), 1) ? get(o_56424, NM(54), SITE(77681)) : ({ Value t117138 = get(o_56424, NM(54), SITE(77682)); add(t117138, get(get(o_56424, NM(595), SITE(77683)), NM(264), SITE(77684))); })));
}
// thin 25492
Value w8617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_57360 = c[0]; 
(void)({ const Value t119653 = ({ const Value t119651 = get(self, NM(203), SITE(80317)); ({ const Value t119652[] = {Value(function(w8618, "", 1, {k_57360, self}, 2))}; invoke(t119651, NM(53), SITE(80318), t119652, uint32_t(1)); }); }); set(self, NM(203), t119653, SITE(80319)); t119653; });
return undefined;
}
// sittalk 27002
Value w8717(const Call& c) { Globals& G = *now_; (void)c;     Value t_57927 = c[0]; 
return made(SHAPE(1433), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t121554[] = {Value((num(t_57927) * 2.2))}; call(G.sin2_1065, undefined, t121554, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t121555[] = {Value((num(t_57927) * 3.0))}; call(G.sin2_1065, undefined, t121555, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t121556[] = {Value((num(t_57927) * 2.0))}; call(G.sin2_1065, undefined, t121556, uint32_t(1)); }))))});
}
// sitguitar 27031
Value w8731(const Call& c) { Globals& G = *now_; (void)c;     Value t_57946 = c[0]; 
return made(SHAPE(1433), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t121591[] = {Value((num(t_57946) * 9.0))}; call(G.sin2_1065, undefined, t121591, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t121592[] = {Value((num(t_57946) * 2.0))}; call(G.sin2_1065, undefined, t121592, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t121593[] = {Value(0.0), ({ const Value t121594[] = {Value((num(t_57946) * 9.0))}; call(G.sin2_1065, undefined, t121594, uint32_t(1)); })}; call(G.max2_1068, undefined, t121593, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t121595[] = {Value((num(t_57946) * 4.5))}; call(G.sin2_1065, undefined, t121595, uint32_t(1)); })))))});
}
// trundle 27140
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value t_58025 = c[0]; 
return made(SHAPE(1430), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t121724[] = {Value((num(t_58025) * 6.0))}; call(G.sin2_1065, undefined, t121724, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// function 30405
Value w8847(const Call& c) { (void)c;     Value u_58234 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_58234)), 1.1)) + 0.009));
}
// hare 30742
Value w8856(const Call& c) { (void)c;     Value run9_58260 = c[0]; 
return Value((truthy(run9_58260) ? 1.5 : 0.93));
}
// function 30789
Value w8860(const Call& c) { (void)c;     Value p_58272 = c[0]; 
return element(p_58272, 0.0);
}
// function 33601
Value w9102(const Call& c) { Globals& G = *now_; (void)c;   const Value b_59286 = c.fn->held_()[0]; const Value u_59287 = c.fn->held_()[1];  Value v_59288 = c[0]; Value q2_59289 = c[1]; 
return add(v_59288, Value(({ double t125132 = (num(element(b_59286, q2_59289)) - num(v_59288)); (t125132 * num(({ const Value t125131[] = {u_59287}; call(G.clamp4_255, undefined, t125131, uint32_t(1)); }))); })));
}
// function 33958
static Sleeper g9122(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_59367 = c.fn->held_()[0]; Value S37_59368 = c[0]; 
Value a2_59369 = ({ const Value t125464 = S37_59368; ({ const Value t125465[] = {({ Obj* t125466 = object(2); copyInto(t125466, ({ const Value t125467 = S37_59368; ({ const Value t125468[] = {({ const Value t125469 = get(o_59367, NM(949), SITE(85180)); truthy(t125469) ? t125469 : TX(766); })}; invoke(t125467, NM(949), SITE(85181), t125468, uint32_t(1)); }); })); copyInto(t125466, get(o_59367, NM(121), SITE(85182))); Value{t125466}; }), TX(13)}; invoke(t125464, NM(960), SITE(85183), t125465, uint32_t(2)); }); });
(void)({ const Value t125470 = get(o_59367, NM(58), SITE(85184)); set(a2_59369, NM(58), t125470, SITE(85185)); t125470; });
bool st4_59370 = !equal(get(o_59367, NM(581), SITE(85186)), Value(false));
(void)(co_await Each{({ const Value t125471 = a2_59369; ({ const Value t125472[] = {get(S37_59368, NM(7), SITE(85187)), get(S37_59368, NM(138), SITE(85188))}; invoke(t125471, NM(958), SITE(85189), t125472, uint32_t(2)); }); })});
Value t_59371 = ({ const bool t125475 = st4_59370; !t125475 ? Value(t125475) : ({ const Value t125473 = S37_59368; ({ const Value t125474[] = {TX(1147), get(S37_59368, NM(7), SITE(85190)), add(get(S37_59368, NM(138), SITE(85191)), Value(0.05))}; invoke(t125473, NM(967), SITE(85192), t125474, uint32_t(3)); }); }); }); Value h4_59372 = ({ const Value t125476 = S37_59368; ({ const Value t125477[] = {({ const Value t125478 = get(o_59367, NM(112), SITE(85193)); truthy(t125478) ? t125478 : TX(259); }), add(get(S37_59368, NM(7), SITE(85194)), Value(0.8)), Value((num(get(S37_59368, NM(138), SITE(85195))) - 0.08)), made(SHAPE(1491), {Value(0.0)})}; invoke(t125476, NM(967), SITE(85196), t125477, uint32_t(4)); }); });
(void)({ const double t125479 = 1.0; set(a2_59369, NM(144), Value(t125479), SITE(85197)); t125479; });
(void)({ const Value t125481 = ({ const Value t125480 = get(o_59367, NM(143), SITE(85198)); set(a2_59369, NM(143), t125480, SITE(85199)); t125480; }); set(a2_59369, NM(486), t125481, SITE(85200)); t125481; });
Value off3_59373 = ({ const Value t125482 = S37_59368; ({ const Value t125483[] = {get(o_59367, NM(943), SITE(85201)), a2_59369, ({ const Value t125484 = get(o_59367, NM(944), SITE(85202)); truthy(t125484) ? t125484 : Value((-12.0)); })}; invoke(t125482, NM(977), SITE(85203), t125483, uint32_t(3)); }); }); Value more7_59374 = Value(array()); Value T5_59375 = ({ const Value t125485 = S37_59368; ({ const Value t125486[] = {({ const Value t125487 = get(o_59367, NM(130), SITE(85204)); truthy(t125487) ? t125487 : Value(45.0); }), ({ const Value t125488 = get(o_59367, NM(533), SITE(85205)); truthy(t125488) ? t125488 : Value(95.0); })}; invoke(t125485, NM(145), SITE(85206), t125486, uint32_t(2)); }); }); Value t0_59376 = get(S37_59368, NM(152), SITE(85207));
double n3_59377 = 0.0;
while (less(Value((num(get(S37_59368, NM(152), SITE(85208))) - num(t0_59376))), T5_59375, 0)) {
{
(void)(co_await Each{({ const Value t125489 = S37_59368; ({ const Value t125490[] = {({ const Value t125491 = S37_59368; ({ const Value t125492[] = {Value(3.0), Value(9.0)}; invoke(t125491, NM(145), SITE(85209), t125492, uint32_t(2)); }); })}; invoke(t125489, NM(894), SITE(85210), t125490, uint32_t(1)); }); })});
if (truthy(({ const bool t125497 = less(lengthOf(({ const Value t125493 = more7_59374; ({ const Value t125494[] = {Value(function(w9123, "", 1, {}, 2))}; invoke(t125493, NM(53), SITE(85211), t125494, uint32_t(1)); }); }), SITE(85212)), Value(3.0), 0); !t125497 ? Value(t125497) : ({ const Value t125495 = S37_59368; ({ const Value t125496[] = {Value(0.75)}; invoke(t125495, NM(253), SITE(85213), t125496, uint32_t(1)); }); }); }))) {
{
double i_59379 = (n3_59377 = (n3_59377 + 1.0));
(void)({ const Value t125498 = more7_59374; ({ const Value t125499[] = {({ const Value t125500 = S37_59368; ({ const Value t125501[] = {({ const Value t125502 = Value(function(w9124, "", 0, {S37_59368, Value(i_59379), o_59367, h4_59372}, 0)); call(t125502, undefined, nullptr, uint32_t(0)); })}; invoke(t125500, NM(342), SITE(85214), t125501, uint32_t(1)); }); })}; invoke(t125498, NM(2), SITE(85215), t125499, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_59373, undefined, nullptr, uint32_t(0));
(void)({ const double t125503 = 0.0; set(a2_59369, NM(486), Value(t125503), SITE(85216)); t125503; });
(void)({ const Value t125504 = TX(70); set(a2_59369, NM(143), t125504, SITE(85217)); t125504; });
if (truthy(({ const Value t125505 = more7_59374; ({ const Value t125506[] = {Value(function(w9125, "", 1, {}, 2))}; invoke(t125505, NM(56), SITE(85218), t125506, uint32_t(1)); }); }))) {
(void)({ const Value t125507 = S37_59368; ({ const Value t125508[] = {TX(1069), Value((-16.0)), a2_59369}; invoke(t125507, NM(943), SITE(85219), t125508, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t125509 = a2_59369; ({ const Value t125510[] = {TX(1013), Value(2.4)}; invoke(t125509, NM(962), SITE(85220), t125510, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125511 = S37_59368; ({ const Value t125512[] = {Value(function(w9126, "", 0, {more7_59374}, 2)), Value(45.0)}; invoke(t125511, NM(975), SITE(85221), t125512, uint32_t(2)); }); })});
(void)({ const bool t125513 = true; set(h4_59372, NM(968), Value(t125513), SITE(85222)); t125513; });
if (truthy(t_59371)) {
(void)({ const bool t125514 = true; set(t_59371, NM(968), Value(t125514), SITE(85223)); t125514; });
}
(void)(co_await Each{({ const Value t125515 = a2_59369; ({ const Value t125516[] = {TX(882), Value(1.4)}; invoke(t125515, NM(962), SITE(85224), t125516, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125517 = a2_59369; invoke(t125517, NM(964), SITE(85225), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// snack 37757
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value S37_59490 = c[0]; 
Value L3_59491 = get(get(S37_59490, NM(979), SITE(85540)), NM(79), SITE(85541)); Value l_59492 = ({ Arr* t125949 = array(1); spread(t125949, G.FOOD_1373); Value{t125949}; });
if (less(get(get(S37_59490, NM(979), SITE(85542)), NM(134), SITE(85543)), Value(10.0), 0)) {
(void)({ const Value t125950 = l_59492; ({ const Value t125951[] = {Value(4.0), Value(1.0)}; invoke(t125950, NM(343), SITE(85544), t125951, uint32_t(2)); }); });
}
if ((equal(L3_59491, TX(36)) || equal(L3_59491, TX(43)))) {
(void)({ const Value t125952 = l_59492; ({ const Value t125953[] = {listed({TX(777), TX(769)}), listed({TX(795), TX(768)})}; invoke(t125952, NM(2), SITE(85545), t125953, uint32_t(2)); }); });
}
if (equal(L3_59491, TX(79))) {
(void)({ const Value t125954 = l_59492; ({ const Value t125955[] = {listed({TX(928), TX(769)}), listed({TX(783), TX(769)}), listed({TX(935), TX(769)})}; invoke(t125954, NM(2), SITE(85546), t125955, uint32_t(3)); }); });
}
if (equal(L3_59491, TX(146))) {
(void)({ const Value t125956 = l_59492; ({ const Value t125957[] = {listed({TX(928), TX(769)}), listed({TX(641), TX(1059)}), listed({TX(935), TX(769)})}; invoke(t125956, NM(2), SITE(85547), t125957, uint32_t(3)); }); });
}
if (equal(L3_59491, TX(62))) {
(void)({ const Value t125958 = l_59492; ({ const Value t125959[] = {listed({TX(783), TX(769)}), listed({TX(935), TX(769)})}; invoke(t125958, NM(2), SITE(85548), t125959, uint32_t(2)); }); });
}
if (equal(L3_59491, TX(34))) {
(void)({ const Value t125960 = l_59492; ({ const Value t125961[] = {listed({TX(641), TX(1059)}), listed({TX(935), TX(769)})}; invoke(t125960, NM(2), SITE(85549), t125961, uint32_t(2)); }); });
}
return ({ const Value t125962 = S37_59490; ({ const Value t125963[] = {l_59492}; invoke(t125962, NM(959), SITE(85550), t125963, uint32_t(1)); }); });
}
// function 38431
static Sleeper g9201(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59595 = c[0]; 
Value m3_59596 = ({ const Value t126768 = S37_59595; ({ const Value t126769[] = {({ const Value t126770 = S37_59595; ({ const Value t126771[] = {TX(991), TX(766), TX(40), TX(765)}; invoke(t126770, NM(959), SITE(86130), t126771, uint32_t(4)); }); }), TX(250)}; invoke(t126768, NM(960), SITE(86131), t126769, uint32_t(2)); }); }); Value a2_59597 = ({ const Value t126772 = S37_59595; ({ const Value t126773[] = {({ const Value t126774 = S37_59595; ({ const Value t126775[] = {TX(1048), TX(815)}; invoke(t126774, NM(959), SITE(86132), t126775, uint32_t(2)); }); }), TX(250)}; invoke(t126772, NM(960), SITE(86133), t126773, uint32_t(2)); }); });
(void)({ const Value t126776 = TX(641); set(a2_59597, NM(58), t126776, SITE(86134)); t126776; });
(void)({ const Value t126779 = ({ const Value t126777 = S37_59595; ({ const Value t126778[] = {TX(448), TX(1056), TX(1057), TX(1058)}; invoke(t126777, NM(959), SITE(86135), t126778, uint32_t(4)); }); }); set(a2_59597, NM(170), t126779, SITE(86136)); t126779; });
(void)(co_await Each{({ const Value t126780 = S37_59595; ({ const Value t126781[] = {({ const Value t126782 = m3_59596; ({ const Value t126783[] = {add(get(S37_59595, NM(7), SITE(86137)), Value(0.8)), get(S37_59595, NM(138), SITE(86138))}; invoke(t126782, NM(958), SITE(86139), t126783, uint32_t(2)); }); }), ({ const Value t126784 = a2_59597; ({ const Value t126785[] = {get(S37_59595, NM(7), SITE(86140)), get(S37_59595, NM(138), SITE(86141))}; invoke(t126784, NM(958), SITE(86142), t126785, uint32_t(2)); }); })}; invoke(t126780, NM(299), SITE(86143), t126781, uint32_t(2)); }); })});
(void)({ const Value t126786 = TX(68); set(m3_59596, NM(143), t126786, SITE(86144)); t126786; });
(void)({ const Value t126787 = TX(68); set(m3_59596, NM(58), t126787, SITE(86145)); t126787; });
(void)(co_await Each{({ const Value t126788 = a2_59597; ({ const Value t126789[] = {TX(1059), ({ const Value t126790 = S37_59595; ({ const Value t126791[] = {Value(8.0), Value(16.0)}; invoke(t126790, NM(145), SITE(86146), t126791, uint32_t(2)); }); })}; invoke(t126788, NM(962), SITE(86147), t126789, uint32_t(2)); }); })});
if (truthy(({ const Value t126792 = S37_59595; ({ const Value t126793[] = {Value(0.4)}; invoke(t126792, NM(253), SITE(86148), t126793, uint32_t(1)); }); }))) {
{
(void)({ const Value t126794 = ({ 0.0; undefined; }); set(a2_59597, NM(58), t126794, SITE(86149)); t126794; });
Value b_59598 = ({ const Value t126795 = S37_59595; ({ const Value t126796[] = {TX(1099), add(get(a2_59597, NM(7), SITE(86150)), Value(0.3)), get(S37_59595, NM(138), SITE(86151)), Value(100.0), made(SHAPE(224), {Value(0.12)})}; invoke(t126795, NM(973), SITE(86152), t126796, uint32_t(5)); }); });
(void)({ b_59598; undefined; });
(void)({ const Value t126797 = S37_59595; ({ const Value t126798[] = {TX(1324), Value((-18.0)), a2_59597}; invoke(t126797, NM(943), SITE(86153), t126798, uint32_t(3)); }); });
(void)({ const Value t126799 = TX(1220); set(a2_59597, NM(143), t126799, SITE(86154)); t126799; });
(void)({ const Value t126800 = TX(70); set(m3_59596, NM(143), t126800, SITE(86155)); t126800; });
(void)({ const Value t126801 = ({ 0.0; undefined; }); set(m3_59596, NM(58), t126801, SITE(86156)); t126801; });
(void)({ const Value t126802 = m3_59596; ({ const Value t126803[] = {a2_59597}; invoke(t126802, NM(121), SITE(86157), t126803, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126804 = m3_59596; ({ const Value t126805[] = {TX(886), Value(3.0)}; invoke(t126804, NM(962), SITE(86158), t126805, uint32_t(2)); }); })});
Value d_59599 = ({ const Value t126811 = ({ const Value t126806 = S37_59595; ({ const Value t126807[] = {Value(0.4)}; invoke(t126806, NM(253), SITE(86159), t126807, uint32_t(1)); }); }); !truthy(t126811) ? t126811 : ({ const Value t126808 = S37_59595; ({ const Value t126809[] = {({ const Value t126810[] = {S37_59595}; call(G.breed_1369, undefined, t126810, uint32_t(1)); }), null, made(SHAPE(225), {Value((num(element(get(S37_59595, NM(347), SITE(86160)), 0.0)) - 1.0)), get(S37_59595, NM(138), SITE(86161))})}; invoke(t126808, NM(961), SITE(86162), t126809, uint32_t(3)); }); }); });
if (truthy(d_59599)) {
{
(void)(co_await Each{({ const Value t126812 = d_59599; ({ const Value t126813[] = {add(get(S37_59595, NM(7), SITE(86163)), Value(0.1)), get(S37_59595, NM(138), SITE(86164)), made(SHAPE(208), {Value(2.0)})}; invoke(t126812, NM(958), SITE(86165), t126813, uint32_t(3)); }); })});
(void)({ const double t126814 = 1.0; set(d_59599, NM(804), Value(t126814), SITE(86166)); t126814; });
(void)(co_await Each{({ const Value t126815 = S37_59595; ({ const Value t126816[] = {Value(3.0)}; invoke(t126815, NM(894), SITE(86167), t126816, uint32_t(1)); }); })});
(void)({ const double t126817 = 0.0; set(d_59599, NM(804), Value(t126817), SITE(86168)); t126817; });
(void)({ const Value t126818 = S37_59595; ({ const Value t126819[] = {({ const Value t126820 = Value(function(w9202, "", 0, {d_59599, S37_59595}, 0)); call(t126820, undefined, nullptr, uint32_t(0)); })}; invoke(t126818, NM(342), SITE(86169), t126819, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t126821 = m3_59596; ({ const Value t126822[] = {TX(1219), Value(2.5)}; invoke(t126821, NM(962), SITE(86170), t126822, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126823 = m3_59596; ({ const Value t126824[] = {Value(9.0)}; invoke(t126823, NM(387), SITE(86171), t126824, uint32_t(1)); }); })});
(void)({ const Value t126825 = TX(885); set(a2_59597, NM(143), t126825, SITE(86172)); t126825; });
(void)({ const Value t126826 = TX(641); set(m3_59596, NM(58), t126826, SITE(86173)); t126826; });
(void)(co_await Each{({ const Value t126827 = m3_59596; ({ const Value t126828[] = {add(get(a2_59597, NM(7), SITE(86174)), Value(0.8)), get(S37_59595, NM(138), SITE(86175))}; invoke(t126827, NM(958), SITE(86176), t126828, uint32_t(2)); }); })});
(void)({ const Value t126829 = ({ 0.0; undefined; }); set(m3_59596, NM(58), t126829, SITE(86177)); t126829; });
(void)({ const Value t126830 = TX(641); set(a2_59597, NM(58), t126830, SITE(86178)); t126830; });
(void)(co_await Each{({ const Value t126831 = a2_59597; ({ const Value t126832[] = {TX(1059), Value(6.0)}; invoke(t126831, NM(962), SITE(86179), t126832, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t126833 = S37_59595; ({ const Value t126834[] = {({ const Value t126835 = m3_59596; invoke(t126835, NM(964), SITE(86180), nullptr, uint32_t(0)); }), ({ const Value t126836 = a2_59597; invoke(t126836, NM(964), SITE(86181), nullptr, uint32_t(0)); })}; invoke(t126833, NM(299), SITE(86182), t126834, uint32_t(2)); }); })});
co_return undefined;
}
Value w9201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38638
Value w9221(const Call& c) { (void)c;     Value a2_59648 = c[0]; 
return Value(({ const double t127233 = 1.0; set(a2_59648, NM(144), Value(t127233), SITE(86444)); t127233; }));
}
// function 39693
Value w9274(const Call& c) { (void)c;   const Value s2_59800 = c.fn->held_()[0];  Value i_59801 = c[0]; 
return ({ const Value t128034[] = {({ const Value t128035 = s2_59800; ({ const Value t128036[] = {i_59801, add(i_59801, Value(2.0))}; invoke(t128035, NM(231), SITE(87016), t128036, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(87015)), undefined, t128034, uint32_t(2)); });
}
// lineTo 42887
Value w9574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61206 = c[0]; Value y_61207 = c[1]; 
if (!truthy(get(self, NM(595), SITE(89836)))) {
return ({ const Value t131497 = self; ({ const Value t131498[] = {x_61206, y_61207}; invoke(t131497, NM(186), SITE(89837), t131498, uint32_t(2)); }); });
}
const Value t131499 = listOf(get(self, NM(54), SITE(89838))); Value a2_61208 = element(t131499, 0.0); Value b_61209 = element(t131499, 1.0); double n3_61210 = Jmax(1.0, std::ceil((({ double t131500 = (num(x_61206) - num(a2_61208)); Jhypot(t131500, (num(y_61207) - num(b_61209))); }) / 3.0)));
{ double e_61211 = 1.0;
for (; (e_61211 <= n3_61210); (e_61211 = (e_61211 + 1.0))) {
(void)({ const Value t131502 = get(self, NM(595), SITE(89839)); ({ const Value t131503[] = {listed({add(a2_61208, Value((({ double t131504 = (num(x_61206) - num(a2_61208)); (t131504 * e_61211); }) / n3_61210))), add(b_61209, Value((({ double t131505 = (num(y_61207) - num(b_61209)); (t131505 * e_61211); }) / n3_61210)))})}; invoke(t131502, NM(2), SITE(89840), t131503, uint32_t(1)); }); });
} }
return undefined;
}
// draw 44286
Value w9609(const Call& c) { (void)c;     Value x_61404 = c[0]; Value w_61405 = c[1]; Value h4_61406 = c[2]; 
double s2_61407 = (num(h4_61406) * 0.075);
{ double j_61408 = (std::ceil(((num(h4_61406) / s2_61407) / 0.55)) + 1.0);
for (; (j_61408 >= (-1.0)); (j_61408 = (j_61408 - 1.0))) {
{ double i_61409 = (-1.0);
for (; ({ double t131828 = i_61409; (t131828 < ((num(w_61405) / s2_61407) + 1.0)); }); (i_61409 = (i_61409 + 1.0))) {
{
double X_61410 = ({ double t131829 = (i_61409 * s2_61407); (t131829 + (truthy(Jmod(j_61408, 2.0)) ? (s2_61407 / 2.0) : 0.0)); }); double Y_61411 = ((j_61408 * s2_61407) * 0.55); double t_61412 = (X_61410 / num(w_61405)); Value g_61413 = ({ const Value t131830 = x_61404; ({ const Value t131831[] = {Value((X_61410 - (s2_61407 / 2.0))), Value(0.0), Value((X_61410 + (s2_61407 / 2.0))), Value(0.0)}; invoke(t131830, NM(294), SITE(89993), t131831, uint32_t(4)); }); });
(void)({ const Value t131832 = g_61413; ({ const Value t131833[] = {Value(0.0), glue({TX(7062), Value((165.0 - (60.0 * t_61412))), TX(7063)})}; invoke(t131832, NM(45), SITE(89994), t131833, uint32_t(2)); }); });
(void)({ const Value t131834 = g_61413; ({ const Value t131835[] = {Value(0.6), glue({TX(7062), Value((155.0 - (60.0 * t_61412))), TX(7064)})}; invoke(t131834, NM(45), SITE(89995), t131835, uint32_t(2)); }); });
(void)({ const Value t131836 = g_61413; ({ const Value t131837[] = {Value(1.0), glue({TX(7062), Value((150.0 - (60.0 * t_61412))), TX(7065)})}; invoke(t131836, NM(45), SITE(89996), t131837, uint32_t(2)); }); });
(void)({ const Value t131838 = g_61413; set(x_61404, NM(27), t131838, SITE(89997)); t131838; });
(void)({ const Value t131839 = x_61404; invoke(t131839, NM(179), SITE(89998), nullptr, uint32_t(0)); });
(void)({ const Value t131840 = x_61404; ({ const Value t131841[] = {Value(X_61410), Value(Y_61411), Value((s2_61407 * 0.56)), Value(0.0), Value(7.0)}; invoke(t131840, NM(195), SITE(89999), t131841, uint32_t(5)); }); });
(void)({ const Value t131842 = x_61404; invoke(t131842, NM(181), SITE(90000), nullptr, uint32_t(0)); });
(void)({ const Value t131843 = TX(7066); set(x_61404, NM(178), t131843, SITE(90001)); t131843; });
(void)({ const double t131844 = 1.0; set(x_61404, NM(182), Value(t131844), SITE(90002)); t131844; });
(void)({ const Value t131845 = x_61404; invoke(t131845, NM(183), SITE(90003), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 44426
Value w9627(const Call& c) { (void)c;   const Value S37_61476 = c.fn->held_()[0];  Value q2_61477 = c[0]; Value n3_61478 = c[1]; 
return Value(!truthy(({ const Value t131972 = S37_61476; ({ const Value t131973[] = {n3_61478}; invoke(t131972, NM(58), SITE(90050), t131973, uint32_t(1)); }); })));
}
// function 47593
Value w9683(const Call& c) { Globals& G = *now_; (void)c;   const Value i_61636 = c.fn->held_()[0];   
double x_61637 = (num(element(element(G.SEAT2_1538, i_61636), 0.0)) - 8.0); Value all6_61638 = ({ const Value t132336 = ({ const Value t132334 = ({ const Value t132332 = ({ const Value t132330 = ({ const Value t132327 = Value(array()); ({ const Value t132328[] = {({ const Value t132329 = get(element(G.D4_1537, i_61636), NM(295), SITE(90262)); truthy(t132329) ? t132329 : Value(array()); })}; invoke(t132327, NM(412), SITE(90263), t132328, uint32_t(1)); }); }); ({ const Value t132331[] = {TX(231)}; invoke(t132330, NM(17), SITE(90264), t132331, uint32_t(1)); }); }); ({ const Value t132333[] = {regex(TX(1573), "")}; invoke(t132332, NM(20), SITE(90265), t132333, uint32_t(1)); }); }); ({ const Value t132335[] = {Value(function(w9684, "", 1, {}, 2))}; invoke(t132334, NM(53), SITE(90266), t132335, uint32_t(1)); }); }); ({ const Value t132337[] = {Value(function(w9685, "", 1, {}, 2))}; invoke(t132336, NM(16), SITE(90267), t132337, uint32_t(1)); }); }); Value l_61639 = ({ const Value t132338 = all6_61638; ({ const Value t132339[] = {Value(function(w9686, "", 1, {Value(x_61637)}, 2))}; invoke(t132338, NM(53), SITE(90268), t132339, uint32_t(1)); }); });
return Value(({ double t132344 = (num(get(element(G.D4_1537, i_61636), NM(454), SITE(90269))) - 9.0); Jmin(t132344, num(({ const Value t132340 = global(NM(14), SITE(90270)); ({ Arr* t132341 = array(1); spread(t132341, ({ const Value t132342 = (truthy(lengthOf(l_61639, SITE(90272))) ? l_61639 : listed({listed({Value(0.0), Value((num(get(element(G.D4_1537, i_61636), NM(454), SITE(90271))) - 9.0))})})); ({ const Value t132343[] = {Value(function(w9687, "", 1, {}, 2))}; invoke(t132342, NM(16), SITE(90273), t132343, uint32_t(1)); }); })); const Value t132341r = invoke(t132340, NM(250), SITE(90274), t132341->a, uint32_t(t132341->n)); keep(t132341); t132341r; }); }))); }));
}
// TAU 48970
Value w9727(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_1736);
}
// robot 49013
Value w9770(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1798;
}
// med 49807
Value w9905(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62313 = c[0]; Value seed2_62314 = c[1]; Value r_62315 = c[2]; 
Value l_62316 = Value(array()); double foot8_62317 = 0.07; double n3_62318 = (2.0 + double(i32((num(call(r_62315, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_62319 = double(i32((num(call(r_62315, undefined, nullptr, uint32_t(0))) * n3_62318)) | i32(0.0));
(void)({ const Value t133533[] = {l_62316, r_62315, Value((num(W9_62313) * 0.08)), Value((num(W9_62313) * 0.92)), Value(foot8_62317), ({ const Value t133534[] = {Value(0.12), Value(0.2)}; call(r_62315, undefined, t133534, uint32_t(2)); }), Value((std::ceil((num(W9_62313) * 6.0)) + 3.0))}; call(G.bank2_1632, undefined, t133533, uint32_t(7)); });
{ double i_62320 = 0.0;
for (; (i_62320 < n3_62318); (i_62320 = (i_62320 + 1.0))) {
{
double at15_62321 = (num(W9_62313) * (0.17 + ((0.66 * num(({ double t133537 = i_62320; add(Value(t133537), ({ const Value t133536[] = {Value(0.15), Value(0.85)}; call(r_62315, undefined, t133536, uint32_t(2)); })); }))) / n3_62318))); Value t_62322 = ((i_62320 == top3_62319) ? ({ const Value t133538[] = {Value(0.54), Value(0.69)}; call(r_62315, undefined, t133538, uint32_t(2)); }) : ({ const Value t133539[] = {Value(0.25), Value(0.5)}; call(r_62315, undefined, t133539, uint32_t(2)); })); double wa_62323 = ({ double t133541 = ((num(W9_62313) * num(({ const Value t133540[] = {Value(0.13), Value(0.24)}; call(r_62315, undefined, t133540, uint32_t(2)); }))) * std::sqrt((2.6 / n3_62318))); double t133542 = (num(W9_62313) * 0.28); Jmin(Jmin(t133541, t133542), (num(t_62322) * 2.2)); });
(void)({ Value t133547 = ({ const Value t133543[] = {W9_62313, Value(at15_62321), Value(wa_62323)}; call(G.within2_1631, undefined, t133543, uint32_t(3)); }); Value t133548 = ({ const Value t133544[] = {Value(1.4), Value(2.3)}; call(r_62315, undefined, t133544, uint32_t(2)); }); Value t133549 = ({ const Value t133545[] = {Value((-0.25)), Value(0.04)}; call(r_62315, undefined, t133545, uint32_t(2)); }); f1796(l_62316, r_62315, t133547, Value(foot8_62317), t_62322, wa_62323, t133548, t133549, ({ const Value t133546[] = {Value((-0.05)), Value(0.08)}; call(r_62315, undefined, t133546, uint32_t(2)); })); });
}
} }
return listed({l_62316, made(SHAPE(1582), {Value(3.0), Value(6.0), Value(foot8_62317), Value(1.15)}), made(SHAPE(1581), {Value(foot8_62317), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 50643
Value w9958(const Call& c) { (void)c;     const Value t134154 = listOf(c[0]); Value z_62805 = element(t134154, 0.0); Value gap3_62806 = element(t134154, 1.0); Value w_62807 = element(t134154, 2.0); 
return made(SHAPE(1590), {TX(7086), z_62805, gap3_62806, w_62807, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// when 52050
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63219 = c[0]; 
return Value(({ Value t135636 = ({ const Value t135634[] = {get(q2_63219, NM(151), SITE(92199)), Value(0.3), Value(0.6)}; call(G.ease_258, undefined, t135634, uint32_t(3)); }); (num(t135636) * (1.0 - num(({ const Value t135635[] = {get(q2_63219, NM(151), SITE(92200)), Value(0.85), Value(1.0)}; call(G.ease_258, undefined, t135635, uint32_t(3)); })))); }));
}
// pieces 52756
Value w10092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63481 = c[0]; Value A3_63482 = c[1]; 
Value out10_63483 = Value(array()); const Value t136697 = K_63481; needObject(t136697); Value here3_63484 = get(t136697, NM(150), SITE(92990)); Value world_63485 = get(t136697, NM(149), SITE(92991)); Value time_63486 = get(t136697, NM(153), SITE(92992));
if (truthy(get(here3_63484, NM(481), SITE(92993)))) {
return out10_63483;
}
for (Walk t136698(get(self, NM(203), SITE(92994))); t136698.next();) { Value e_63487 = t136698.now();
if (less(get(e_63487, NM(138), SITE(92995)), Value(45.0), 0)) {
(void)({ const Value t136699 = out10_63483; ({ const Value t136700[] = {listed({get(e_63487, NM(138), SITE(92996)), Value(function(w10093, "", 0, {K_63481, e_63487, self}, 2))})}; invoke(t136699, NM(2), SITE(92997), t136700, uint32_t(1)); }); });
}
}
for (Walk t136701(get(A3_63482, NM(1020), SITE(92998))); t136701.next();) { Value o_63488 = t136701.now();
if (!truthy(get(o_63488, NM(892), SITE(92999)))) {
{
Value z_63489 = ({ const Value t136702 = A3_63482; ({ const Value t136703[] = {o_63488}; invoke(t136702, NM(1436), SITE(93000), t136703, uint32_t(1)); }); });
(void)({ const Value t136704 = out10_63483; ({ const Value t136705[] = {listed({Value((num(z_63489) - 0.015)), Value(function(w10094, "", 0, {K_63481, o_63488, z_63489, self}, 2))})}; invoke(t136704, NM(2), SITE(93001), t136705, uint32_t(1)); }); });
}
}
}
(void)({ const Value t136706 = self; ({ const Value t136707[] = {K_63481, out10_63483}; invoke(t136706, NM(3002), SITE(93002), t136707, uint32_t(2)); }); });
(void)({ const Value t136708 = self; ({ const Value t136709[] = {K_63481, out10_63483}; invoke(t136708, NM(3003), SITE(93003), t136709, uint32_t(2)); }); });
return out10_63483;
}
// function 52759
Value w10093(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63481 = c.fn->held_()[0]; const Value e_63487 = c.fn->held_()[1];   
return ({ const Value t136710 = self; ({ const Value t136711[] = {K_63481, e_63487}; invoke(t136710, NM(980), SITE(93004), t136711, uint32_t(2)); }); });
}
// function 53349
Value w10150(const Call& c) { (void)c;   const Value R4_63829 = c.fn->held_()[0];  Value i_63885 = c[0]; 
return add(element(get(R4_63829, NM(1422), SITE(93801)), i_63885), Value(0.55));
}
// d 54061
Value w10200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_64598 = c[0]; Value f3_64599 = c[1]; Value t138708 = c[2]; if (t138708.undef()) t138708 = Value(1.0); Value s2_64600 = t138708; Value lw_64601 = c[3]; 
Value x_64602 = get(self, NM(7), SITE(94713)); Value q2_64603 = ({ const Value t138709[] = {d_64598}; call(G.P22_1743, undefined, t138709, uint32_t(1)); });
if (truthy(f3_64599)) {
{
(void)({ const Value t138710 = f3_64599; set(x_64602, NM(27), t138710, SITE(94714)); t138710; });
(void)({ const Value t138711 = x_64602; ({ const Value t138712[] = {q2_64603}; invoke(t138711, NM(181), SITE(94715), t138712, uint32_t(1)); }); });
}
}
if (truthy(s2_64600)) {
{
(void)({ const Value t138713 = (equal(s2_64600, Value(1.0)) ? G.INK4_1740 : s2_64600); set(x_64602, NM(178), t138713, SITE(94716)); t138713; });
(void)({ const Value t138716 = ({ const Value t138714 = self; ({ const Value t138715[] = {lw_64601}; invoke(t138714, NM(4), SITE(94717), t138715, uint32_t(1)); }); }); set(x_64602, NM(182), t138716, SITE(94718)); t138716; });
(void)({ const Value t138717 = x_64602; ({ const Value t138718[] = {q2_64603}; invoke(t138717, NM(183), SITE(94719), t138718, uint32_t(1)); }); });
}
}
return undefined;
}
// function 54186
Value w10217(const Call& c) { (void)c;   const Value s2_64670 = c.fn->held_()[0];  Value p2_64679 = c[0]; 
(void)({ const Value t138865 = p2_64679; ({ const Value t138866[] = {TX(7146), ({ const Value t138867 = get(s2_64670, NM(578), SITE(94819)); truthy(t138867) ? t138867 : TX(7005); })}; invoke(t138865, NM(247), SITE(94820), t138866, uint32_t(2)); }); });
(void)({ const Value t138868 = p2_64679; ({ const Value t138869[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1742), Value(0.01)}; invoke(t138868, NM(203), SITE(94821), t138869, uint32_t(3)); }); });
return undefined;
}
// function 54539
Value w10248(const Call& c) { (void)c;   const Value s2_64780 = c.fn->held_()[0];  Value p2_64784 = c[0]; 
Value q2_64785 = ({ const Value t139265 = get(s2_64780, NM(2488), SITE(95022)); !t139265.none() ? t139265 : Value(0.7); }); Value u_64786 = get(s2_64780, NM(152), SITE(95023));
(void)({ const Value t139266 = p2_64784; ({ const Value t139267[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(7208), Value(0.0)}; invoke(t139266, NM(157), SITE(95024), t139267, uint32_t(6)); }); });
(void)({ const Value t139268 = p2_64784; ({ const Value t139269[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(7209), Value(0.0)}; invoke(t139268, NM(157), SITE(95025), t139269, uint32_t(6)); }); });
(void)({ const Value t139270 = p2_64784; ({ const Value t139271[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(7210), Value(0.0)}; invoke(t139270, NM(157), SITE(95026), t139271, uint32_t(6)); }); });
{ double n3_64791 = 0.0;
for (; (n3_64791 < 9.0); (n3_64791 = (n3_64791 + 1.0))) {
{
double X_64792 = ((0.05 + Jmod((Jmod(({ double t139273 = (n3_64791 * 0.06); (t139273 - (num(u_64786) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t139274 = p2_64784; ({ const Value t139275[] = {Value(X_64792), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_64791) & i32(1.0))) ? TX(1725) : TX(1722)), Value(0.0)}; invoke(t139274, NM(157), SITE(95027), t139275, uint32_t(6)); }); });
}
} }
(void)({ const Value t139276 = p2_64784; ({ const Value t139277[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(7211), Value(0.006)}; invoke(t139276, NM(203), SITE(95028), t139277, uint32_t(3)); }); });
double a2_64787 = (0.16 + (0.03 * std::sin((num(u_64786) * 0.7)))); double b_64788 = (0.15 + (0.04 * std::sin(((num(u_64786) * 0.53) + 1.0))));
(void)({ const Value t139278 = p2_64784; ({ const Value t139279[] = {({ const Value t139280 = get(s2_64780, NM(126), SITE(95029)); !t139280.none() ? t139280 : Value(36.0); }), Value(b_64788), Value(0.2), Value(0.055), made(SHAPE(1625), {({ const Value t139281 = get(s2_64780, NM(3021), SITE(95030)); !t139281.none() ? t139281 : Value(0.0); }), Value(1.0), Value(((-num(u_64786)) * 30.0))})}; invoke(t139278, NM(970), SITE(95031), t139279, uint32_t(5)); }); });
(void)({ const Value t139282 = p2_64784; ({ const Value t139283[] = {({ const Value t139284 = get(s2_64780, NM(125), SITE(95032)); !t139284.none() ? t139284 : Value(0.0); }), Value(a2_64787), Value(0.125), Value(0.068), made(SHAPE(1625), {({ const Value t139285 = get(s2_64780, NM(2943), SITE(95033)); !t139285.none() ? t139285 : Value(0.0); }), Value(1.0), Value(((-num(u_64786)) * 30.0))})}; invoke(t139282, NM(970), SITE(95034), t139283, uint32_t(5)); }); });
if (truthy(get(s2_64780, NM(124), SITE(95035)))) {
{
(void)({ const Value t139286 = p2_64784; ({ const Value t139287[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(7212), Value(0.0)}; invoke(t139286, NM(157), SITE(95036), t139287, uint32_t(6)); }); });
(void)({ const Value t139288 = p2_64784; ({ const Value t139289[] = {get(s2_64780, NM(124), SITE(95037)), Value(0.16), Value(0.355), Value(0.036), TX(1558)}; invoke(t139288, NM(152), SITE(95038), t139289, uint32_t(5)); }); });
}
}
double bad_64789 = (1.0 - num(q2_64785));
{ double n3_64793 = 0.0;
for (; (n3_64793 < (70.0 * bad_64789)); (n3_64793 = (n3_64793 + 1.0))) {
{
double r_64794 = Jmod(std::fabs((std::sin(({ double t139291 = (n3_64793 * 91.7); (t139291 + (std::floor((num(u_64786) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_64795 = Jmod(std::fabs((std::sin(({ double t139292 = (n3_64793 * 47.3); (t139292 + (std::floor((num(u_64786) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t139293 = p2_64784; ({ const Value t139294[] = {Value((0.05 + (r_64794 * 0.39))), Value((0.095 + (z_64795 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_64793) & i32(1.0))) ? TX(7213) : TX(7214)), Value(0.0)}; invoke(t139293, NM(157), SITE(95039), t139294, uint32_t(6)); }); });
}
} }
double y_64790 = (0.095 + (0.31 - Jmod((num(u_64786) * (0.05 + (0.2 * bad_64789))), 0.31)));
(void)({ const Value t139295 = p2_64784; ({ const Value t139296[] = {Value(0.05), Value(y_64790), Value(0.39), Value((0.02 + (0.03 * bad_64789))), TX(5506), Value(0.0)}; invoke(t139295, NM(157), SITE(95040), t139296, uint32_t(6)); }); });
if (less(get(p2_64784, NM(163), SITE(95041)), Value(55.0), 1)) {
{ double n3_64796 = 0.0;
for (; (n3_64796 < 15.0); (n3_64796 = (n3_64796 + 1.0))) {
(void)({ const Value t139298 = p2_64784; ({ const Value t139299[] = {Value(0.05), Value((0.1 + (n3_64796 * 0.0205))), Value(0.39), Value(0.006), TX(586), Value(0.0)}; invoke(t139298, NM(157), SITE(95042), t139299, uint32_t(6)); }); });
} }
}
return undefined;
}
// wallfan 54577
Value w10250(const Call& c) { Globals& G = *now_; (void)c;     Value p_64800 = c[0]; Value s2_64801 = c[1]; 
(void)({ const Value t139321 = p_64800; ({ const Value t139322[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1730), Value(0.03)}; invoke(t139321, NM(203), SITE(95055), t139322, uint32_t(3)); }); });
(void)({ const Value t139323 = p_64800; ({ const Value t139324[] = {Value(0.0), Value(0.0), Value(0.21), TX(7220), TX(7158), Value(0.012)}; invoke(t139323, NM(142), SITE(95056), t139324, uint32_t(6)); }); });
(void)({ const Value t139325 = p_64800; ({ const Value t139326[] = {Value(0.0), Value(0.0), Value(function(w10251, "", 1, {}, 2)), ({ const Value t139327 = get(s2_64801, NM(125), SITE(95057)); truthy(t139327) ? t139327 : Value(0.0); })}; invoke(t139325, NM(457), SITE(95058), t139326, uint32_t(4)); }); });
for (Walk t139328(listed({Value(0.07), Value(0.14)})); t139328.next();) { Value r_64806 = t139328.now();
(void)({ const Value t139329 = p_64800; ({ const Value t139330[] = {Value(0.0), Value(0.0), r_64806, Value(0.0), Value(G.TAU29_1736), TX(7221), Value(0.006)}; invoke(t139329, NM(195), SITE(95059), t139330, uint32_t(7)); }); });
}
(void)({ const Value t139331 = p_64800; ({ const Value t139332[] = {Value(0.0), Value(0.0), Value(0.035), TX(1730)}; invoke(t139331, NM(142), SITE(95060), t139332, uint32_t(4)); }); });
Value u_64802 = ({ const Value t139333 = get(s2_64801, NM(152), SITE(95061)); truthy(t139333) ? t139333 : Value(0.0); });
(void)({ const Value t139334 = get(p_64800, NM(7), SITE(95062)); invoke(t139334, NM(179), SITE(95063), nullptr, uint32_t(0)); });
(void)({ const Value t139335 = get(p_64800, NM(7), SITE(95064)); ({ const Value t139336[] = {Value(0.04), Value((-0.17))}; invoke(t139335, NM(186), SITE(95065), t139336, uint32_t(2)); }); });
{ double n3_64807 = 1.0;
for (; (n3_64807 < 6.0); (n3_64807 = (n3_64807 + 1.0))) {
(void)({ const Value t139338 = get(p_64800, NM(7), SITE(95066)); ({ const Value t139339[] = {Value((0.04 + (n3_64807 * 0.045))), Value(({ double t139342 = ((-0.17) - (n3_64807 * 0.012)); (t139342 + (({ double t139341 = (std::sin(({ double t139340 = (num(u_64802) * 13.0); (t139340 - (n3_64807 * 1.3)); })) * 0.012); (t139341 * n3_64807); }) * 0.5)); }))}; invoke(t139338, NM(185), SITE(95067), t139339, uint32_t(2)); }); });
} }
(void)({ const Value t139343 = p_64800; ({ const Value t139344[] = {TX(7222), Value(0.014)}; invoke(t139343, NM(268), SITE(95068), t139344, uint32_t(2)); }); });
return undefined;
}
// robot 54716
Value w10274(const Call& c) { (void)c;     Value p_64885 = c[0]; Value t139580 = c[1]; if (t139580.undef()) t139580 = Value(object()); Value s2_64886 = t139580; 
(void)({ const Value t139581 = p_64885; ({ const Value t139582[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t139581, NM(340), SITE(95200), t139582, uint32_t(3)); }); });
(void)({ const Value t139583 = p_64885; ({ const Value t139584[] = {TX(7286), TX(432)}; invoke(t139583, NM(247), SITE(95201), t139584, uint32_t(2)); }); });
(void)({ const Value t139585 = p_64885; ({ const Value t139586[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1723), Value(0.0)}; invoke(t139585, NM(157), SITE(95202), t139586, uint32_t(6)); }); });
(void)({ const Value t139587 = p_64885; ({ const Value t139588[] = {Value((less(get(s2_64886, NM(144), SITE(95203)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_64886, NM(152), SITE(95204))), 1.2) < 0.6) ? TX(7287) : TX(7288)), Value(0.0)}; invoke(t139587, NM(142), SITE(95205), t139588, uint32_t(5)); }); });
if (truthy(get(s2_64886, NM(718), SITE(95206)))) {
(void)({ const Value t139589 = p_64885; ({ const Value t139590[] = {Value(0.0), Value(0.09), Value(function(w10275, "", 1, {}, 2))}; invoke(t139589, NM(457), SITE(95207), t139590, uint32_t(3)); }); });
}
return undefined;
}
// function 54978
Value w10315(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_64970 = c.fn->held_()[0]; const Value j_64972 = c.fn->held_()[1]; const Value o_64973 = c.fn->held_()[2];  Value p2_64974 = c[0]; 
(void)({ const Value t139770 = p2_64974; ({ const Value t139771[] = {Value((num(get(G17_64970, NM(577), SITE(95298))) - 0.2)), add(Value((0.38 - num(get(G17_64970, NM(157), SITE(95299))))), j_64972), Value(function(w10316, "", 1, {o_64973}, 2))}; invoke(t139770, NM(457), SITE(95300), t139771, uint32_t(3)); }); });
(void)({ const Value t139772 = p2_64974; ({ const Value t139773[] = {listed({listed({add(get(G17_64970, NM(577), SITE(95301)), Value(0.02)), Value((1.18 - num(get(G17_64970, NM(157), SITE(95302)))))}), listed({Value((num(get(G17_64970, NM(577), SITE(95303))) - 0.5)), Value((1.52 - num(get(G17_64970, NM(157), SITE(95304)))))})}), G.INK5_1809, Value(0.05)}; invoke(t139772, NM(203), SITE(95305), t139773, uint32_t(3)); }); });
(void)({ const Value t139774 = p2_64974; ({ const Value t139775[] = {listed({listed({add(get(G17_64970, NM(577), SITE(95306)), Value(0.02)), Value((1.18 - num(get(G17_64970, NM(157), SITE(95307)))))}), listed({Value((num(get(G17_64970, NM(577), SITE(95308))) - 0.5)), Value((1.52 - num(get(G17_64970, NM(157), SITE(95309)))))})}), ({ const Value t139776 = get(o_64973, NM(1062), SITE(95310)); truthy(t139776) ? t139776 : TX(4317); }), Value(0.034)}; invoke(t139774, NM(203), SITE(95311), t139775, uint32_t(3)); }); });
return undefined;
}
// function 55779
Value w10375(const Call& c) { (void)c;   const Value l_65242 = c.fn->held_()[0]; const Value f3_65229 = c.fn->held_()[1]; const Value dz_65230 = c.fn->held_()[2]; const Value PX_65226 = c.fn->held_()[3]; const Value PY_65227 = c.fn->held_()[4]; const Value H6_65237 = c.fn->held_()[5]; const Value box10_65224 = c.fn->held_()[6]; const Value right_65225 = c.fn->held_()[7]; const Value c2_65234 = c.fn->held_()[8]; const Value css12_65231 = c.fn->held_()[9]; const Value mixc17_65232 = c.fn->held_()[10]; const Value K_65223 = c.fn->held_()[11]; const Value L3_65233 = c.fn->held_()[12]; const Value WHITE34_65235 = c.fn->held_()[13]; const Value BLACK22_65236 = c.fn->held_()[14];   
for (Walk t140316(l_65242); t140316.next();) { Value p_65243 = t140316.now();
{
double m3_65244 = (num(f3_65229) / num(add(get(p_65243, NM(138), SITE(95691)), dz_65230))); Value x_65245 = ({ const Value t140317[] = {get(p_65243, NM(113), SITE(95692)), get(p_65243, NM(138), SITE(95693))}; call(PX_65226, undefined, t140317, uint32_t(2)); }); Value y_65246 = ({ const Value t140318[] = {({ Value t140320 = ({ const Value t140319[] = {get(p_65243, NM(113), SITE(95694))}; call(H6_65237, undefined, t140319, uint32_t(1)); }); add(t140320, get(p_65243, NM(202), SITE(95695))); }), get(p_65243, NM(138), SITE(95696))}; call(PY_65227, undefined, t140318, uint32_t(2)); });
if ((less(x_65245, Value((num(get(box10_65224, NM(7), SITE(95697))) - 40.0)), 0) || less(x_65245, add(right_65225, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_65243, NM(1340), SITE(95698)))) {
{
double u_65247 = ({ Value t140321 = get(p_65243, NM(152), SITE(95699)); (num(t140321) / num(get(p_65243, NM(76), SITE(95700)))); });
(void)({ double t140323 = (num(y_65246) - ((num(get(p_65243, NM(157), SITE(95701))) * m3_65244) * 0.3)); double t140324 = (num(get(p_65243, NM(157), SITE(95702))) * m3_65244); Value t140325 = get(p_65243, NM(193), SITE(95703)); double t140326 = (({ Value t140322 = get(p_65243, NM(163), SITE(95704)); (num(t140322) * Jmin(1.0, (num(get(p_65243, NM(152), SITE(95705))) * 14.0))); }) * Jpow((1.0 - u_65247), 1.3)); f69(c2_65234, x_65245, Value(t140323), t140324, t140325, Value(t140326), get(p_65243, NM(145), SITE(95706))); });
}
} else {
{
bool blade_65248 = (equal(get(p_65243, NM(57), SITE(95707)), TX(763)) && less(get(p_65243, NM(265), SITE(95708)), Value(0.4), 0)); double r_65249 = (equal(get(p_65243, NM(57), SITE(95711)), TX(408)) ? Jmax(0.6, ((num(get(p_65243, NM(157), SITE(95709))) * 0.45) * m3_65244)) : Jmax(0.55, (num(get(p_65243, NM(157), SITE(95710))) * m3_65244)));
(void)({ const Value t140333 = ({ const Value t140327[] = {(blade_65248 ? ({ const Value t140328[] = {({ const Value t140329 = get(K_65223, NM(191), SITE(95712)); ({ const Value t140330[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t140329, NM(296), SITE(95713), t140330, uint32_t(1)); }); }), get(L3_65233, NM(79), SITE(95714)), Value(0.1)}; call(mixc17_65232, undefined, t140328, uint32_t(3)); }) : (less(get(p_65243, NM(265), SITE(95719)), Value(0.75), 1) ? ({ const Value t140331[] = {get(p_65243, NM(193), SITE(95715)), WHITE34_65235, Value(0.2)}; call(mixc17_65232, undefined, t140331, uint32_t(3)); }) : ({ const Value t140332[] = {get(p_65243, NM(193), SITE(95716)), BLACK22_65236, Value((equal(get(p_65243, NM(57), SITE(95718)), TX(408)) ? 0.05 : (0.3 + (0.25 * num(get(p_65243, NM(265), SITE(95717)))))))}; call(mixc17_65232, undefined, t140332, uint32_t(3)); }))), Value(0.92)}; call(css12_65231, undefined, t140327, uint32_t(2)); }); set(c2_65234, NM(27), t140333, SITE(95720)); t140333; });
if (blade_65248) {
{
double a2_65250 = ({ double t140335 = (num(get(p_65243, NM(265), SITE(95721))) * 40.0); (t140335 + ({ double t140334 = (num(get(p_65243, NM(152), SITE(95722))) * 13.0); (t140334 * num(get(p_65243, NM(78), SITE(95723)))); })); }); double q2_65251 = (0.1 * m3_65244);
(void)({ const Value t140336 = c2_65234; invoke(t140336, NM(179), SITE(95724), nullptr, uint32_t(0)); });
(void)({ const Value t140337 = c2_65234; ({ const Value t140338[] = {Value((num(x_65245) - (q2_65251 * std::cos(a2_65250)))), Value((num(y_65246) - (q2_65251 * std::sin(a2_65250))))}; invoke(t140337, NM(186), SITE(95725), t140338, uint32_t(2)); }); });
(void)({ const Value t140339 = c2_65234; ({ const Value t140340[] = {add(x_65245, Value((q2_65251 * std::cos(a2_65250)))), add(y_65246, Value((q2_65251 * std::sin(a2_65250))))}; invoke(t140339, NM(185), SITE(95726), t140340, uint32_t(2)); }); });
(void)({ const double t140341 = 1.0; set(c2_65234, NM(182), Value(t140341), SITE(95727)); t140341; });
(void)({ const Value t140342 = get(c2_65234, NM(27), SITE(95728)); set(c2_65234, NM(178), t140342, SITE(95729)); t140342; });
(void)({ const Value t140343 = c2_65234; invoke(t140343, NM(183), SITE(95730), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t140344 = c2_65234; ({ const Value t140345[] = {Value((num(x_65245) - r_65249)), Value((num(y_65246) - (r_65249 * 0.8))), Value((2.0 * r_65249)), Value((1.6 * r_65249))}; invoke(t140344, NM(46), SITE(95731), t140345, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 57022
Value w10424(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_65467 = c.fn->held_()[0];  Value p_65468 = c[0]; 
return ({ Obj* t140712 = object(2); copyInto(t140712, p_65468); t140712->put(NM(352), add(view10_65467, ({ const Value t140713[] = {Value((num(get(p_65468, NM(352), SITE(95872))) - num(view10_65467)))}; call(G.squeeze_1925, undefined, t140713, uint32_t(1)); }))); Value{t140712}; });
}
// halfOf2 57024
Value w10426(const Call& c) { (void)c;     Value sky2_65470 = c[0]; 
return Value((-std::sin(num(get(get(sky2_65470, NM(291), SITE(95878)), NM(1657), SITE(95879))))));
}
// outside3 63839
Value w10629(const Call& c) { Globals& G = *now_; (void)c;     Value K_66790 = c[0]; Value P15_66791 = c[1]; Value w_66792 = c[2]; Value r_66793 = c[3]; 
double lit7_66794 = ({ Value t143995 = ({ const Value t143990 = get(K_66790, NM(191), SITE(97916)); ({ const Value t143991[] = {({ const Value t143992[] = {Value(14.0)}; call(r_66793, undefined, t143992, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t143990, NM(131), SITE(97917), t143991, uint32_t(4)); }); }); (num(t143995) * ((({ Value t143994 = get(K_66790, NM(132), SITE(97918)); less(t143994, add(Value(21.5), ({ const Value t143993[] = {Value(15.0)}; call(r_66793, undefined, t143993, uint32_t(1)); })), 1); }) || less(get(K_66790, NM(132), SITE(97919)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t143996 = P15_66791; ({ const Value t143997[] = {Value((num(w_66792) * 0.08)), Value(0.35), Value((num(w_66792) * 0.52)), Value(1.95), ({ const Value t143998 = K_66790; ({ const Value t143999[] = {({ const Value t144000 = K_66790; ({ const Value t144001[] = {({ const Value t144002 = get(K_66790, NM(191), SITE(97920)); ({ const Value t144003[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t144002, NM(296), SITE(97921), t144003, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit7_66794))}; invoke(t144000, NM(263), SITE(97922), t144001, uint32_t(3)); }); })}; invoke(t143998, NM(262), SITE(97923), t143999, uint32_t(1)); }); })}; invoke(t143996, NM(112), SITE(97924), t143997, uint32_t(5)); }); });
(void)({ const Value t144004 = P15_66791; ({ const Value t144005[] = {listed({listed({listed({Value((num(w_66792) * 0.34)), Value(0.35)}), listed({Value((num(w_66792) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t144004, NM(275), SITE(97925), t144005, uint32_t(3)); }); });
{ double e_66795 = 0.0;
for (; (e_66795 < 3.0); (e_66795 = (e_66795 + 1.0))) {
(void)({ const Value t144007 = P15_66791; ({ const Value t144008[] = {Value((num(w_66792) * (0.14 + (0.15 * e_66795)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t144011 = G.SUITS__2049; element(t144011, Jmod(double(i32(({ double t144010 = e_66795; (t144010 + (num(({ const Value t144009[] = {Value(34.0)}; call(r_66793, undefined, t144009, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t144007, NM(277), SITE(97926), t144008, uint32_t(6)); }); });
} }
(void)({ const Value t144012 = P15_66791; ({ const Value t144013[] = {Value((num(w_66792) * 0.34)), Value(1.3), Value((num(w_66792) * 0.5)), G.WARM4_459, Value((0.26 * lit7_66794))}; invoke(t144012, NM(288), SITE(97927), t144013, uint32_t(5)); }); });
if (less(get(get(K_66790, NM(191), SITE(97928)), NM(377), SITE(97929)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t144014[] = {K_66790}; call(G.snowy_2037, undefined, t144014, uint32_t(1)); }))) {
{
double a2_66796 = (num(w_66792) * 0.12);
(void)({ const Value t144015 = P15_66791; ({ const Value t144016[] = {listed({listed({listed({Value(a2_66796), Value(0.95)}), listed({Value((a2_66796 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_66796), Value(0.0)}), listed({Value(a2_66796), Value(0.95)})}), listed({listed({Value((a2_66796 + 2.8)), Value(0.0)}), listed({Value((a2_66796 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t144015, NM(275), SITE(97930), t144016, uint32_t(3)); }); });
(void)({ const Value t144017 = P15_66791; ({ const Value t144018[] = {({ const Value t144019 = global(NM(174), SITE(97931)); ({ const Value t144020[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w10630, "", 2, {Value(a2_66796)}, 2))}; invoke(t144019, NM(130), SITE(97932), t144020, uint32_t(2)); }); }), ({ Value t144022 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t144022, double(i32((num(({ const Value t144021[] = {Value(30.0)}; call(r_66793, undefined, t144021, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t144017, NM(275), SITE(97933), t144018, uint32_t(3)); }); });
for (Walk t144023(listed({listed({Value(3.4), ({ Value t144026 = G.SUITS__2049; element(t144026, double(i32((num(({ const Value t144025[] = {Value(31.0)}; call(r_66793, undefined, t144025, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t144028 = G.SUITS__2049; element(t144028, double(i32((num(({ const Value t144027[] = {Value(32.0)}; call(r_66793, undefined, t144027, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t144023.next();) { const Value t144024 = listOf(t144023.now()); Value e_66799 = element(t144024, 0.0); Value q2_66800 = element(t144024, 1.0);
{
(void)({ const Value t144029 = P15_66791; ({ const Value t144030[] = {add(Value(a2_66796), e_66799), Value(0.82), Value(0.17), Value(0.82), q2_66800}; invoke(t144029, NM(277), SITE(97934), t144030, uint32_t(5)); }); });
}
}
}
} else {
{ double e_66801 = 0.0;
for (; (e_66801 < 3.0); (e_66801 = (e_66801 + 1.0))) {
{
double a2_66802 = ({ double t144032 = (num(w_66792) * 0.12); (t144032 + (e_66801 * 1.5)); });
for (Walk t144033(listed({Value(0.0), Value(1.02)})); t144033.next();) { Value b_66803 = t144033.now();
(void)({ const Value t144034 = P15_66791; ({ const Value t144035[] = {add(Value(a2_66802), b_66803), Value(0.35), Value(0.34), null}; invoke(t144034, NM(261), SITE(97935), t144035, uint32_t(4)); }); });
}
(void)({ const Value t144036 = P15_66791; ({ const Value t144037[] = {listed({listed({listed({Value(a2_66802), Value(0.35)}), listed({Value((a2_66802 + 0.36)), Value(0.84)}), listed({Value((a2_66802 + 0.84)), Value(0.88)}), listed({Value((a2_66802 + 0.46)), Value(0.36)}), listed({Value(a2_66802), Value(0.35)})}), listed({listed({Value((a2_66802 + 1.02)), Value(0.35)}), listed({Value((a2_66802 + 0.84)), Value(0.88)}), listed({Value((a2_66802 + 0.8)), Value(1.04)}), listed({Value((a2_66802 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_66802 + 0.46)), Value(0.36)}), listed({Value((a2_66802 + 0.3)), Value(1.0)})})}), ({ Value t144040 = G.SUITS__2049; element(t144040, Jmod(double(i32(({ double t144039 = e_66801; (t144039 + (num(({ const Value t144038[] = {Value(33.0)}; call(r_66793, undefined, t144038, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t144036, NM(275), SITE(97936), t144037, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// snow 63860
Value w10632(const Call& c) { (void)c;     Value e_66805 = c[0]; 
return Value((less(get(e_66805, NM(357), SITE(97939)), Value(0.5), 1) && less(get(e_66805, NM(223), SITE(97940)), Value(0.6), 0)));
}
// function 63979
Value w10656(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_66910 = c.fn->held_()[0];  Value K_66911 = c[0]; Value n3_66912 = c[1]; Value z_66913 = c[2]; Value i0_66914 = c[3]; Value N8_66915 = c[4]; Value x02_66916 = c[5]; Value dx_66917 = c[6]; Value SP_66918 = c[7]; Value Y_66919 = c[8]; 
(void)({ const Value t144182[] = {K_66911, n3_66912, z_66913, i0_66914, N8_66915, x02_66916, dx_66917, SP_66918, Y_66919}; call(first3_66910, undefined, t144182, uint32_t(9)); });
Value sd_66920 = get(get(K_66911, NM(149), SITE(98028)), NM(136), SITE(98029)); const Value t144183 = K_66911; needObject(t144183); Value c2_66921 = get(t144183, NM(159), SITE(98030)); Value css12_66922 = get(t144183, NM(262), SITE(98031)); double m3_66923 = ({ Value t144184 = get(K_66911, NM(201), SITE(98032)); (num(t144184) / num(add(z_66913, get(K_66911, NM(313), SITE(98033))))); });
if (truthy(({ const Value t144186 = ({ const Value t144185[] = {K_66911, TX(1691)}; call(G.has4_2074, undefined, t144185, uint32_t(2)); }); !truthy(t144186) ? t144186 : Value((equal(z_66913, Value(900.0)) || equal(z_66913, Value(1800.0)))); }))) {
(void)f170(K_66911, n3_66912, z_66913, i0_66914, N8_66915, x02_66916, dx_66917, SP_66918, Y_66919, made(SHAPE(1339), {Value(function(w10657, "share", 2, {K_66911, sd_66920, n3_66912}, 2)), Value((equal(z_66913, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_66913, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t144188 = ({ const Value t144187[] = {K_66911, TX(1702)}; call(G.has4_2074, undefined, t144187, uint32_t(2)); }); !truthy(t144188) ? t144188 : Value(equal(z_66913, Value(1800.0))); }))) {
(void)f170(K_66911, n3_66912, z_66913, i0_66914, N8_66915, x02_66916, dx_66917, SP_66918, Y_66919, made(SHAPE(1339), {Value(function(w10659, "share", 1, {sd_66920, K_66911}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t144191 = ({ const Value t144190 = ({ const Value t144189[] = {K_66911, TX(1702)}; call(G.has4_2074, undefined, t144189, uint32_t(2)); }); !truthy(t144190) ? t144190 : Value(less(get(K_66911, NM(357), SITE(98034)), Value(0.5), 0)); }); !truthy(t144191) ? t144191 : Value((((equal(z_66913, Value(260.0)) || equal(z_66913, Value(480.0))) || equal(z_66913, Value(900.0))) || equal(z_66913, Value(1800.0)))); }))) {
{
double G17_66930 = (num(z_66913) * 0.2); double a2_66931 = (std::floor(((num(i0_66914) * num(dx_66917)) / G17_66930)) - 1.0); double b_66932 = (std::ceil(((num(add(i0_66914, N8_66915)) * num(dx_66917)) / G17_66930)) + 1.0); Value y02_66933 = ({ Value t144192 = get(get(K_66911, NM(112), SITE(98035)), NM(8), SITE(98036)); add(t144192, get(get(K_66911, NM(112), SITE(98037)), NM(202), SITE(98038))); });
(void)({ const Value t144193 = c2_66921; invoke(t144193, NM(179), SITE(98039), nullptr, uint32_t(0)); });
double any2_66934 = 0.0;
{ Box* g_66935 = box(Value(a2_66931));
for (bool t144194 = false;; t144194 = true) { if (t144194) { g_66935 = box(g_66935->v); (g_66935->v = Value((num(g_66935->v) + 1.0)));
 } if (!less(g_66935->v, Value(b_66932), 2)) break;
{
double X_66937 = (num(({ Value t144195 = g_66935->v; add(t144195, f10661(1.0, sd_66920, g_66935, n3_66912)); })) * G17_66930);
if ((less(f10661(0.0, sd_66920, g_66935, n3_66912), Value(0.5), 1) || less(({ const Value t144196 = get(K_66911, NM(149), SITE(98040)); ({ const Value t144197[] = {Value(X_66937), Value(function(w10662, "", 1, {}, 2))}; invoke(t144196, NM(328), SITE(98041), t144197, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_66938 = ({ const Value t144198 = K_66911; ({ const Value t144199[] = {Value(X_66937), z_66913}; invoke(t144198, NM(322), SITE(98042), t144199, uint32_t(2)); }); }); Value y_66939 = ({ Value t144204 = ({ const Value t144200 = K_66911; ({ const Value t144201[] = {({ const Value t144202 = get(K_66911, NM(79), SITE(98043)); ({ const Value t144203[] = {Value(X_66937), z_66913}; invoke(t144202, NM(54), SITE(98044), t144203, uint32_t(2)); }); }), z_66913}; invoke(t144200, NM(323), SITE(98045), t144201, uint32_t(2)); }); }); add(t144204, Value(((num(z_66913) * (0.02 + (0.045 * num(f10661(2.0, sd_66920, g_66935, n3_66912))))) * m3_66923))); }); double w_66940 = ((num(z_66913) * (0.03 + (0.05 * num(f10661(3.0, sd_66920, g_66935, n3_66912))))) * m3_66923); double h4_66941 = (w_66940 * (0.1 + (0.1 * num(f10661(4.0, sd_66920, g_66935, n3_66912)))));
if ((less(y_66939, y02_66933, 1) || (h4_66941 < 0.8))) {
continue;
}
(void)(any2_66934 = 1.0);
{ double e_66944 = 0.0;
for (; (e_66944 <= 9.0); (e_66944 = (e_66944 + 1.0))) {
{
double t_66945 = ({ double t144206 = (e_66944 / 9.0); (t144206 * G.TAU7_457); }); double k_66946 = (0.8 + (0.35 * num(({ const Value t144207[] = {sd_66920, g_66935->v, Value(Jmod(e_66944, 9.0))}; call(G.hash_259, undefined, t144207, uint32_t(3)); }))));
(void)({ const Value t144208 = c2_66921; const Value t144209 = element(t144208, (truthy(e_66944) ? TX(116) : TX(117))); ({ const Value t144210[] = {add(add(x_66938, Value(((std::cos(t_66945) * w_66940) * k_66946))), Value((h4_66941 * std::sin(t_66945)))), add(y_66939, Value(((std::sin(t_66945) * h4_66941) * k_66946)))}; call(t144209, t144208, t144210, uint32_t(2)); }); });
}
} }
(void)({ const Value t144211 = c2_66921; invoke(t144211, NM(184), SITE(98046), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_66934)) {
{
(void)({ const Value t144217 = ({ const Value t144212[] = {({ const Value t144213 = K_66911; ({ const Value t144214[] = {z_66913, ({ const Value t144215 = get(K_66911, NM(191), SITE(98047)); ({ const Value t144216[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t144215, NM(296), SITE(98048), t144216, uint32_t(1)); }); })}; invoke(t144213, NM(312), SITE(98049), t144214, uint32_t(2)); }); }), Value(0.85)}; call(css12_66922, undefined, t144212, uint32_t(2)); }); set(c2_66921, NM(27), t144217, SITE(98050)); t144217; });
(void)({ const Value t144218 = c2_66921; invoke(t144218, NM(181), SITE(98051), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t144220 = ({ const Value t144219[] = {K_66911, TX(7414)}; call(G.has4_2074, undefined, t144219, uint32_t(2)); }); !truthy(t144220) ? t144220 : Value((((equal(z_66913, Value(260.0)) || equal(z_66913, Value(480.0))) || equal(z_66913, Value(900.0))) || equal(z_66913, Value(1800.0)))); }))) {
{
Value l_66947 = Value(array()); double gap3_66948 = (num(element(made(SHAPE(1647), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_66913)) * m3_66923); double rows4_66949 = (equal(z_66913, Value(260.0)) ? 5.0 : 7.0);
{ double q2_66950 = 0.0;
for (; (q2_66950 < rows4_66949); (q2_66950 = (q2_66950 + 1.0))) {
{
double G17_66951 = 14.0;
bool on13_66952 = false;
{ double i_66953 = 0.0;
for (; less(Value(i_66953), N8_66915, 0); (i_66953 = (i_66953 + 1.0))) {
{
double X_66954 = (num(add(i0_66914, Value(i_66953))) * num(dx_66917)); double g_66955 = std::floor((num(add(i0_66914, Value(i_66953))) / G17_66951)); bool yes_66956 = (less(({ const Value t144223[] = {sd_66920, Value((1680.0 + q2_66950)), Value(g_66955), n3_66912}; call(G.hash_259, undefined, t144223, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t144224 = get(K_66911, NM(149), SITE(98052)); ({ const Value t144225[] = {Value(X_66954), Value(function(w10663, "", 1, {}, 2))}; invoke(t144224, NM(328), SITE(98053), t144225, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_66956) {
{
(void)(on13_66952 = false);
continue;
}
}
Value x_66957 = add(x02_66916, Value((i_66953 * num(SP_66918)))); Value y_66958 = ({ Value t144230 = ({ Value t144228 = element(Y_66919, i_66953); add(t144228, Value((gap3_66948 * ({ double t144227 = (q2_66950 + 0.6); (t144227 + (0.3 * num(({ const Value t144226[] = {sd_66920, Value(1685.0), Value(g_66955), Value(q2_66950)}; call(G.hash_259, undefined, t144226, uint32_t(4)); })))); })))); }); add(t144230, Value((1.6 * num(({ const Value t144229[] = {sd_66920, Value((1690.0 + q2_66950)), Value((X_66954 / (num(z_66913) * 0.1)))}; call(G.noise_260, undefined, t144229, uint32_t(3)); }))))); });
(void)({ const Value t144231 = l_66947; ({ const Value t144232[] = {listed({x_66957, y_66958, Value(on13_66952)})}; invoke(t144231, NM(2), SITE(98054), t144232, uint32_t(1)); }); });
(void)(on13_66952 = true);
}
} }
}
} }
(void)({ const Value t144233 = c2_66921; invoke(t144233, NM(179), SITE(98055), nullptr, uint32_t(0)); });
for (Walk t144234(l_66947); t144234.next();) { const Value t144235 = listOf(t144234.now()); Value x_66960 = element(t144235, 0.0); Value y_66961 = element(t144235, 1.0); Value on13_66962 = element(t144235, 2.0);
(void)({ const Value t144236 = c2_66921; const Value t144237 = element(t144236, (truthy(on13_66962) ? TX(116) : TX(117))); ({ const Value t144238[] = {x_66960, y_66961}; call(t144237, t144236, t144238, uint32_t(2)); }); });
}
(void)({ const Value t144246 = ({ const Value t144239[] = {({ const Value t144240 = K_66911; ({ const Value t144241[] = {z_66913, ({ const Value t144242 = K_66911; ({ const Value t144243[] = {({ const Value t144244 = get(K_66911, NM(191), SITE(98056)); ({ const Value t144245[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t144244, NM(296), SITE(98057), t144245, uint32_t(1)); }); }), Value(0.5)}; invoke(t144242, NM(309), SITE(98058), t144243, uint32_t(2)); }); })}; invoke(t144240, NM(312), SITE(98059), t144241, uint32_t(2)); }); }), Value(0.62)}; call(css12_66922, undefined, t144239, uint32_t(2)); }); set(c2_66921, NM(178), t144246, SITE(98060)); t144246; });
(void)({ const double t144247 = Jmax(0.7, (1.1 * m3_66923)); set(c2_66921, NM(182), Value(t144247), SITE(98061)); t144247; });
(void)({ const Value t144248 = c2_66921; invoke(t144248, NM(183), SITE(98062), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t144250 = ({ const Value t144249[] = {K_66911, TX(7414)}; call(G.has4_2074, undefined, t144249, uint32_t(2)); }); !truthy(t144250) ? t144250 : Value((equal(z_66913, Value(260.0)) || equal(z_66913, Value(150.0)))); }))) {
for (Walk t144251(({ const Value t144253 = (equal(z_66913, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t144253, NM(52), SITE(98063), nullptr, uint32_t(0)); })); t144251.next();) { const Value t144252 = listOf(t144251.now()); Value e_66963 = element(t144252, 0.0); Value zz_66964 = element(t144252, 1.0);
(void)f173(K_66911, made(SHAPE(1338), {zz_66964, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_66964) / 46.0)) | i32(0.0)))), Value(function(w10664, "has", 1, {}, 2)), G.strip_2078}));
}
}
if (truthy(({ const Value t144255 = ({ const Value t144254[] = {K_66911, TX(7414)}; call(G.has4_2074, undefined, t144254, uint32_t(2)); }); !truthy(t144255) ? t144255 : Value((equal(z_66913, Value(95.0)) || equal(z_66913, Value(68.0)))); }))) {
for (Walk t144256((equal(z_66913, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t144256.next();) { Value zz_66966 = t144256.now();
(void)f173(K_66911, made(SHAPE(1338), {zz_66966, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_66913, Value(68.0)) ? 1.0 : 0.0))), Value(function(w10665, "has", 1, {}, 2)), G.strip_2078}));
}
}
if (truthy(({ const Value t144258 = ({ const Value t144257[] = {K_66911, TX(2461)}; call(G.has4_2074, undefined, t144257, uint32_t(2)); }); !truthy(t144258) ? t144258 : Value(((equal(z_66913, Value(480.0)) || equal(z_66913, Value(900.0))) || equal(z_66913, Value(1800.0)))); }))) {
{
Value d_66969 = Value(array()); Value D10_66970 = Value(array());
{ double i_66976 = 0.0;
for (; less(Value(i_66976), N8_66915, 0); (i_66976 = (i_66976 + 1.0))) {
{
double X_66977 = (num(add(i0_66914, Value(i_66976))) * num(dx_66917)); Value w_66978 = f10666(X_66977, K_66911); double v_66979 = (truthy(w_66978) ? Jmax(0.0, (num(add(({ Value t144262 = ({ const Value t144260[] = {sd_66920, add(Value(1700.0), n3_66912), Value((X_66977 / (num(z_66913) * 0.34)))}; call(G.noise_260, undefined, t144260, uint32_t(3)); }); add(t144262, Value((0.5 * num(({ const Value t144261[] = {sd_66920, add(Value(1705.0), n3_66912), Value((X_66977 / (num(z_66913) * 0.1)))}; call(G.noise_260, undefined, t144261, uint32_t(3)); }))))); }), w_66978)) - 0.42)) : 0.0);
(void)({ const Value t144263 = d_66969; ({ const Value t144264[] = {Value(v_66979)}; invoke(t144263, NM(2), SITE(98064), t144264, uint32_t(1)); }); });
(void)({ const Value t144265 = D10_66970; ({ const Value t144266[] = {Value(((((Jmin(1.0, (v_66979 * 1.7)) * (0.72 + (0.5 * num(({ const Value t144267[] = {sd_66920, add(Value(1707.0), n3_66912), Value((X_66977 / (num(z_66913) * 0.07)))}; call(G.noise_260, undefined, t144267, uint32_t(3)); }))))) * num(z_66913)) * 0.07) * m3_66923))}; invoke(t144265, NM(2), SITE(98065), t144266, uint32_t(1)); }); });
}
} }
Value base10_66971 = ({ const Value t144268 = K_66911; ({ const Value t144269[] = {({ const Value t144270 = get(K_66911, NM(191), SITE(98066)); ({ const Value t144271[] = {(truthy(({ const Value t144276[] = {K_66911, TX(7415)}; call(G.has4_2074, undefined, t144276, uint32_t(2)); })) ? ({ const Value t144272 = K_66911; ({ const Value t144273[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_66911, NM(308), SITE(98067))) * 0.7))}; invoke(t144272, NM(263), SITE(98068), t144273, uint32_t(3)); }); }) : ({ const Value t144274 = K_66911; ({ const Value t144275[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_66911, NM(308), SITE(98069))) * 0.35))}; invoke(t144274, NM(263), SITE(98070), t144275, uint32_t(3)); }); }))}; invoke(t144270, NM(296), SITE(98071), t144271, uint32_t(1)); }); }), Value(0.45)}; invoke(t144268, NM(309), SITE(98072), t144269, uint32_t(2)); }); }); double R4_66972 = (equal(z_66913, Value(480.0)) ? 5.0 : (equal(z_66913, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_66982 = box(Value(0.0));
for (bool t144277 = false;; t144277 = true) { if (t144277) { e_66982 = box(e_66982->v); (e_66982->v = Value((num(e_66982->v) + 1.0)));
 } if (!less(e_66982->v, Value(R4_66972), 0)) break;
{
double a2_66983 = (-1.0);

(void)({ const Value t144278 = c2_66921; invoke(t144278, NM(179), SITE(98073), nullptr, uint32_t(0)); });
{ double i_66988 = 0.0;
for (; less(Value(i_66988), N8_66915, 2); (i_66988 = (i_66988 + 1.0))) {
{
if ((f10669(i_66988, N8_66915, d_66969, e_66982) && (a2_66983 < 0.0))) {
(void)(a2_66983 = i_66988);
}
if ((f10669(i_66988, N8_66915, d_66969, e_66982) || (a2_66983 < 0.0))) {
continue;
}
if ((({ double t144280 = i_66988; (t144280 - a2_66983); }) > 2.0)) {
{
(void)({ const Value t144281 = c2_66921; ({ const Value t144282[] = {add(x02_66916, Value((a2_66983 * num(SP_66918)))), f10670(a2_66983, Y_66919, D10_66970, e_66982, R4_66972)}; invoke(t144281, NM(186), SITE(98074), t144282, uint32_t(2)); }); });
{ double q2_66989 = (a2_66983 + 1.0);
for (; ({ double t144284 = q2_66989; (t144284 < i_66988); }); (q2_66989 = (q2_66989 + 1.0))) {
(void)({ const Value t144285 = c2_66921; ({ const Value t144286[] = {add(x02_66916, Value(((q2_66989 - 0.5) * num(SP_66918)))), Value(({ double t144289 = (num(({ Value t144287 = f10670(q2_66989, Y_66919, D10_66970, e_66982, R4_66972); add(t144287, f10670((q2_66989 - 1.0), Y_66919, D10_66970, e_66982, R4_66972)); })) / 2.0); (t144289 - (1.6 * ({ double t144288 = q2_66989; f10668(t144288, num(e_66982->v), d_66969, sd_66920, i0_66914, m3_66923); }))); })), add(x02_66916, Value((q2_66989 * num(SP_66918)))), Value(({ Value t144291 = f10670(q2_66989, Y_66919, D10_66970, e_66982, R4_66972); (num(t144291) - (0.2 * ({ double t144290 = q2_66989; f10668(t144290, num(e_66982->v), d_66969, sd_66920, i0_66914, m3_66923); }))); }))}; invoke(t144285, NM(242), SITE(98075), t144286, uint32_t(4)); }); });
} }
{ double q2_66990 = (i_66988 - 1.0);
for (; ({ double t144293 = q2_66990; (t144293 >= a2_66983); }); (q2_66990 = (q2_66990 - 1.0))) {
(void)({ const Value t144294 = c2_66921; ({ const Value t144295[] = {add(x02_66916, Value((q2_66990 * num(SP_66918)))), ({ Value t144298 = ({ Value t144296 = f10670(q2_66990, Y_66919, D10_66970, e_66982, R4_66972); add(t144296, Value((num(element(D10_66970, q2_66990)) / R4_66972))); }); add(t144298, Value(((0.5 + (2.4 * num(({ const Value t144297[] = {sd_66920, Value(1708.0), add(i0_66914, Value(q2_66990)), e_66982->v}; call(G.hash_259, undefined, t144297, uint32_t(4)); })))) * m3_66923))); })}; invoke(t144294, NM(185), SITE(98076), t144295, uint32_t(2)); }); });
} }
(void)({ const Value t144299 = c2_66921; invoke(t144299, NM(184), SITE(98077), nullptr, uint32_t(0)); });
}
}
(void)(a2_66983 = (-1.0));
}
} }
(void)({ const Value t144306 = ({ const Value t144300[] = {({ const Value t144301 = K_66911; ({ const Value t144302[] = {z_66913, ({ const Value t144303 = K_66911; ({ const Value t144304[] = {base10_66971, (truthy(double(i32(num(e_66982->v)) & i32(1.0))) ? G.BLACK2_460 : G.WHITE2_458), Value((truthy(double(i32(num(e_66982->v)) & i32(1.0))) ? 0.1 : ({ double t144305 = (0.035 * (R4_66972 - num(e_66982->v))); (t144305 * num(get(get(K_66911, NM(191), SITE(98078)), NM(292), SITE(98079)))); })))}; invoke(t144303, NM(263), SITE(98080), t144304, uint32_t(3)); }); })}; invoke(t144301, NM(312), SITE(98081), t144302, uint32_t(2)); }); })}; call(css12_66922, undefined, t144300, uint32_t(1)); }); set(c2_66921, NM(27), t144306, SITE(98082)); t144306; });
(void)({ const Value t144307[] = {Value(function(w10671, "", 0, {c2_66921}, 2))}; call(G.plain_505, undefined, t144307, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t144309 = ({ const Value t144308[] = {K_66911, TX(7415)}; call(G.has4_2074, undefined, t144308, uint32_t(2)); }); !truthy(t144309) ? t144309 : Value(equal(z_66913, Value(53.0))); }))) {
(void)f173(K_66911, made(SHAPE(1292), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w10672, "has", 1, {}, 2)), G.shore_2077}));
}
return undefined;
}
// warm5 64264
Value w10686(const Call& c) { (void)c;     Value e_67057 = c[0]; 
return Value(less(get(e_67057, NM(357), SITE(98201)), Value(0.25), 0));
}
// open4 65017
Value w10770(const Call& c) { Globals& G = *now_; (void)c;     Value e_67401 = c[0]; 
return ({ const Value t145169 = ({ const Value t145167[] = {e_67401}; call(G.warm7_2119, undefined, t145167, uint32_t(1)); }); !truthy(t145169) ? t145169 : ({ const Value t145168[] = {e_67401}; call(G.day3_2121, undefined, t145168, uint32_t(1)); }); });
}
// paloverde 65577
Value w10827(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67617 = c[0]; 
Value m3_67618 = listed({({ const Value t145586[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2152, undefined, t145586, uint32_t(6)); }), ({ const Value t145587[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2152, undefined, t145587, uint32_t(6)); })});
{ double i_67619 = 0.0;
for (; (i_67619 < 6.0); (i_67619 = (i_67619 + 1.0))) {
{
double x_67620 = ((num(({ const Value t145589[] = {s2_67617, Value(i_67619)}; call(G.hash_259, undefined, t145589, uint32_t(2)); })) - 0.5) * 0.74); double y_67621 = ((0.5 + (0.3 * num(({ const Value t145590[] = {s2_67617, Value(i_67619), Value(2.0)}; call(G.hash_259, undefined, t145590, uint32_t(3)); })))) - (std::fabs(x_67620) * 0.3)); Value l_67622 = Value(array());
{ double e_67623 = 0.0;
for (; (e_67623 < 13.0); (e_67623 = (e_67623 + 1.0))) {
{
double a2_67624 = ({ double t145592 = (e_67623 / 13.0); (t145592 * G.TAU35_2136); }); double r_67625 = (truthy(double(i32(e_67623) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t145593 = l_67622; ({ const Value t145594[] = {listed({Value((x_67620 + ((std::cos(a2_67624) * 0.24) * r_67625))), Value((y_67621 + ((std::sin(a2_67624) * 0.15) * r_67625)))})}; invoke(t145593, NM(2), SITE(98894), t145594, uint32_t(1)); }); });
}
} }
(void)({ const Value t145595 = m3_67618; ({ const Value t145596[] = {l_67622}; invoke(t145595, NM(2), SITE(98895), t145596, uint32_t(1)); }); });
}
} }
return ({ const Value t145597[] = {m3_67618}; call(G.many_2150, undefined, t145597, uint32_t(1)); });
}
// pad3 65590
Value f10829(double x_67629, double y_67630, double a2_67631, double r_67632, double deep4_67633, Value m3_67627, Value s2_67626) { Globals& G = *now_; 
Value l_67634 = Value(array()); double cx_67635 = (x_67629 + (std::sin(a2_67631) * r_67632)); double cy_67636 = (y_67630 + (std::cos(a2_67631) * r_67632));
{ double e_67637 = 0.0;
for (; (e_67637 < 8.0); (e_67637 = (e_67637 + 1.0))) {
{
double t_67638 = ({ double t145606 = (e_67637 / 8.0); (t145606 * G.TAU35_2136); });
(void)({ const Value t145607 = l_67634; ({ const Value t145608[] = {listed({Value(((cx_67635 + (((std::cos(t_67638) * r_67632) * 0.72) * std::cos(a2_67631))) + ((std::sin(t_67638) * r_67632) * std::sin(a2_67631)))), Value(Jmax(0.0, ((cy_67636 - (((std::cos(t_67638) * r_67632) * 0.72) * std::sin(a2_67631))) + ((std::sin(t_67638) * r_67632) * std::cos(a2_67631)))))})}; invoke(t145607, NM(2), SITE(98896), t145608, uint32_t(1)); }); });
}
} }
(void)({ const Value t145609 = m3_67627; ({ const Value t145610[] = {l_67634}; invoke(t145609, NM(2), SITE(98897), t145610, uint32_t(1)); }); });
if (truthy(deep4_67633)) {
{
for (Walk t145611(listed({Value((-1.0)), Value(1.0)})); t145611.next();) { Value d_67639 = t145611.now();
if (less(({ const Value t145612[] = {s2_67626, lengthOf(m3_67627, SITE(98898))}; call(G.hash_259, undefined, t145612, uint32_t(2)); }), Value(0.82), 0)) {
(void)f10829((x_67629 + ((std::sin(a2_67631) * r_67632) * 1.8)), (y_67630 + ((std::cos(a2_67631) * r_67632) * 1.8)), (a2_67631 + (num(d_67639) * (0.45 + (0.4 * num(({ const Value t145613[] = {s2_67626, lengthOf(m3_67627, SITE(98899)), Value(2.0)}; call(G.hash_259, undefined, t145613, uint32_t(3)); })))))), (r_67632 * 0.82), (deep4_67633 - 1.0), m3_67627, s2_67626);
}
}
}
}
return undefined;
}
// pinnacle 66560
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value K_67996 = c[0]; Value i_67997 = c[1]; Value T5_67998 = c[2]; 
double w_67999 = (200.0 * num(get(T5_67998, NM(264), SITE(99621)))); double h4_68000 = (105.0 * num(get(T5_67998, NM(264), SITE(99622))));
(void)({ Value t146883 = get(T5_67998, NM(113), SITE(99623)); Value t146884 = add(get(T5_67998, NM(8), SITE(99624)), Value((h4_68000 * 0.22))); f2541(K_67996, t146883, t146884, (w_67999 * 1.7), (h4_68000 * 1.25), made(SHAPE(1681), {get(i_67997, NM(136), SITE(99625)), Value((h4_68000 * 0.9)), (less(({ const Value t146879 = T5_67998; ({ const Value t146880[] = {Value(1.0)}; invoke(t146879, NM(157), SITE(99626), t146880, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1973) : TX(1878)), get(i_67997, NM(138), SITE(99627)), ({ const Value t146881[] = {K_67996}; call(G.sunSide_2170, undefined, t146881, uint32_t(1)); }), Value((num(({ const Value t146882[] = {K_67996}; call(G.dusk2_2171, undefined, t146882, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// slickrock 67283
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value X_68464 = c[0]; Value z_68465 = c[1]; Value base10_68466 = c[2]; Value k_68467 = c[3]; Value sd_68468 = c[4]; 
double off3_68469 = Jmax(0.0, (num(z_68465) - 36.0)); Value q2_68470 = ({ const Value t148137[] = {sd_68468, add(Value(1440.0), k_68467), Value((num(X_68464) / ((num(z_68465) * 0.16) + 50.0)))}; call(G.noise_260, undefined, t148137, uint32_t(3)); }); Value R4_68471 = ({ const Value t148138[] = {sd_68468, add(Value(1430.0), k_68467), Value((num(X_68464) / ((num(z_68465) * 0.9) + 300.0)))}; call(G.noise_260, undefined, t148138, uint32_t(3)); });
if (less(z_68465, Value(400.0), 0)) {
return Value(({ Value t148141 = ({ Value t148139 = add(base10_68466, Value((off3_68469 * (0.012 + (0.03 * num(R4_68471)))))); add(t148139, Value(((0.6 + (off3_68469 * 0.012)) * num(q2_68470)))); }); (num(t148141) - (1.6 * num(({ const Value t148140[] = {Value(off3_68469), Value(0.0), Value(30.0)}; call(G.ease_258, undefined, t148140, uint32_t(3)); })))); }));
}
Value H6_68472 = ({ const Value t148142 = element(G.WALL_2206, z_68465); !t148142.none() ? t148142 : Value((less(z_68465, Value(700.0), 0) ? 17.0 : (less(z_68465, Value(1300.0), 0) ? 40.0 : (less(z_68465, Value(2600.0), 0) ? 92.0 : (less(z_68465, Value(5000.0), 0) ? 170.0 : (less(z_68465, Value(9000.0), 0) ? 260.0 : (less(z_68465, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_68473 = ({ const Value t148143[] = {sd_68468, X_68464, z_68465}; call(G.mesa2_2205, undefined, t148143, uint32_t(3)); }); double up6_68474 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t148144[] = {sd_68468, add(Value(1764.0), k_68467), Value((num(X_68464) / ((num(z_68465) * 0.7) + 200.0)))}; call(G.noise_260, undefined, t148144, uint32_t(3)); })))));
return ({ Value t148150 = ({ Value t148147 = ({ Value t148146 = ({ Value t148145 = add(base10_68466, Value((off3_68469 * 0.01))); add(t148145, Value((6.0 * num(R4_68471)))); }); add(t148146, Value((1.6 * num(q2_68470)))); }); add(t148147, Value(((num(H6_68472) * num(M7_68473)) * up6_68474))); }); add(t148150, Value((({ double t148149 = (num(H6_68472) * 0.12); (t148149 * Jmax(0.0, num(({ const Value t148148[] = {sd_68468, add(Value(1766.0), k_68467), Value((num(X_68464) / ((num(z_68465) * 0.06) + 20.0)))}; call(G.noise_260, undefined, t148148, uint32_t(3)); })))); }) * num(M7_68473)))); });
}
// blob 67314
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68515 = c[0]; Value x_68516 = c[1]; Value y_68517 = c[2]; Value rx_68518 = c[3]; Value ry_68519 = c[4]; Value t148178 = c[5]; if (t148178.undef()) t148178 = Value(11.0); Value n3_68520 = t148178; Value t148179 = c[6]; if (t148179.undef()) t148179 = Value(0.84); Value k0_68521 = t148179; 
Value l_68522 = Value(array());
{ double e_68523 = 0.0;
for (; less(Value(e_68523), n3_68520, 0); (e_68523 = (e_68523 + 1.0))) {
{
double a2_68524 = ({ double t148181 = (e_68523 / num(n3_68520)); (t148181 * G.TAU7_457); }); double r_68525 = ({ Value t148183 = (truthy(double(i32(e_68523) & i32(1.0))) ? k0_68521 : Value(1.06)); (num(t148183) * (0.92 + (0.16 * num(({ const Value t148182[] = {s2_68515, Value(e_68523), n3_68520}; call(G.hash_259, undefined, t148182, uint32_t(3)); }))))); });
(void)({ const Value t148184 = l_68522; ({ const Value t148185[] = {listed({add(x_68516, Value(((std::cos(a2_68524) * num(rx_68518)) * r_68525))), add(y_68517, Value(((std::sin(a2_68524) * num(ry_68519)) * r_68525)))})}; invoke(t148184, NM(2), SITE(100503), t148185, uint32_t(1)); }); });
}
} }
return l_68522;
}
// hue2 67712
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value K_68597 = c[0]; Value k_68598 = c[1]; Value t148302 = c[2]; if (t148302.undef()) t148302 = Value(26.0); Value slow5_68599 = t148302; 
double u_68600 = ({ double t148303 = (num(get(K_68597, NM(153), SITE(100527))) / num(slow5_68599)); (t148303 + (num(k_68598) * 3.7)); }); double i_68601 = std::floor(u_68600); Value t_68602 = ({ const Value t148304[] = {Value((u_68600 - i_68601)), Value(0.55), Value(1.0)}; call(G.ease_258, undefined, t148304, uint32_t(3)); });
return ({ const Value t148305 = K_68597; ({ const Value t148306[] = {({ Value t148307 = G.HUES2_2229; element(t148307, Jmod((Jmod(num(add(Value((i_68601 * 3.0)), k_68598)), 7.0) + 7.0), 7.0)); }), ({ Value t148308 = G.HUES2_2229; element(t148308, Jmod((Jmod(num(add(Value(((i_68601 + 1.0) * 3.0)), k_68598)), 7.0) + 7.0), 7.0)); }), t_68602}; invoke(t148305, NM(263), SITE(100528), t148306, uint32_t(3)); }); });
}
// function 69929
Value w11175(const Call& c) { (void)c;   const Value a2_69391 = c.fn->held_()[0]; const Value b_69392 = c.fn->held_()[1]; const Value w_69393 = c.fn->held_()[2];  Value __69394 = c[0]; Value e_69395 = c[1]; 
return listed({listed({a2_69391, ({ Value t150139 = add(b_69392, Value(0.5)); add(t150139, Value((num(e_69395) * 0.55))); })}), listed({add(a2_69391, w_69393), ({ Value t150140 = add(b_69392, Value(0.5)); add(t150140, Value((num(e_69395) * 0.55))); })})});
}
// function 72110
Value w11417(const Call& c) { Globals& G = *now_; (void)c;   const double s2_70796 = num(c.fn->held_()[0]);  Value u_70800 = c[0]; 
return listed({Value((s2_70796 * ({ Value t153780 = f11414((num(u_70800) * 56.0)); (num(t153780) - num(({ const Value t153779[] = {Value(11.0), Value(7.0), u_70800}; call(G.mix3_256, undefined, t153779, uint32_t(3)); }))); }))), Value(({ double t153781 = (num(u_70800) * 56.0); (t153781 - (truthy(u_70800) ? 0.0 : 8.0)); }))});
}
// rapids 72425
Value w11443(const Call& c) { Globals& G = *now_; (void)c;     Value K_70992 = c[0]; Value i_70993 = c[1]; Value T5_70994 = c[2]; 
Value c2_70995 = get(K_70992, NM(159), SITE(104229)); Value R4_70996 = ({ const Value t154339 = get(({ Value t154337 = get(K_70992, NM(399), SITE(104230)); element(t154337, get(K_70992, NM(400), SITE(104231))); }), NM(447), SITE(104232)); truthy(t154339) ? t154339 : get(({ Value t154338 = get(K_70992, NM(399), SITE(104233)); element(t154338, get(K_70992, NM(402), SITE(104234))); }), NM(447), SITE(104235)); });
if (!truthy(R4_70996)) {
return undefined;
}
Value day_2_70997 = get(get(K_70992, NM(191), SITE(104236)), NM(292), SITE(104237)); Value foam_70998 = ({ const Value t154340 = K_70992; ({ const Value t154341[] = {get(get(K_70992, NM(191), SITE(104238)), NM(79), SITE(104239)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_70997))))}; invoke(t154340, NM(263), SITE(104240), t154341, uint32_t(3)); }); });
for (Walk t154342(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t154342.next();) { const Value t154343 = listOf(t154342.now()); Value z_70999 = element(t154343, 0.0); Value n3_71000 = element(t154343, 1.0); Value w_71001 = element(t154343, 2.0);
{
double m3_71002 = ({ Value t154344 = get(K_70992, NM(201), SITE(104241)); (num(t154344) / num(add(z_70999, get(K_70992, NM(313), SITE(104242))))); }); Value y_71003 = ({ const Value t154345 = K_70992; ({ const Value t154346[] = {get(R4_70996, NM(448), SITE(104243)), z_70999}; invoke(t154345, NM(323), SITE(104244), t154346, uint32_t(2)); }); });
(void)({ const Value t154347 = c2_70995; invoke(t154347, NM(179), SITE(104245), nullptr, uint32_t(0)); });
{ Box* e_71004 = box(Value(0.0));
for (bool t154348 = false;; t154348 = true) { if (t154348) { e_71004 = box(e_71004->v); (e_71004->v = Value((num(e_71004->v) + 1.0)));
 } if (!less(e_71004->v, n3_71000, 0)) break;
{
double a2_71006 = ((num(f11444(1.0, i_70993, e_71004, z_70999)) - 0.5) * 92.0); double b_71007 = Jmax(0.0, (1.0 - (std::fabs(a2_71006) / 50.0))); double u_71008 = (0.6 + (0.4 * std::sin(({ double t154350 = ({ Value t154349 = get(K_70992, NM(153), SITE(104246)); (num(t154349) * num(add(Value(2.2), f11444(2.0, i_70993, e_71004, z_70999)))); }); (t154350 + (num(f11444(3.0, i_70993, e_71004, z_70999)) * 9.0)); })))); double H6_71009 = ((((0.5 + (1.1 * num(f11444(4.0, i_70993, e_71004, z_70999)))) * num(w_71001)) * u_71008) * b_71007); double W9_71010 = ((2.0 + (4.0 * num(f11444(5.0, i_70993, e_71004, z_70999)))) * b_71007); Value x_71011 = ({ const Value t154351 = K_70992; ({ const Value t154352[] = {add(get(i_70993, NM(78), SITE(104247)), Value(a2_71006)), z_70999}; invoke(t154351, NM(322), SITE(104248), t154352, uint32_t(2)); }); });
(void)({ const Value t154353 = c2_70995; ({ const Value t154354[] = {Value((num(x_71011) - (W9_71010 * m3_71002))), add(y_71003, Value(0.8))}; invoke(t154353, NM(186), SITE(104249), t154354, uint32_t(2)); }); });
(void)({ const Value t154355 = c2_70995; ({ const Value t154356[] = {Value((num(x_71011) - ((W9_71010 * 0.3) * m3_71002))), Value((num(y_71003) - ((H6_71009 * m3_71002) * 0.5))), x_71011, Value((num(y_71003) - (H6_71009 * m3_71002)))}; invoke(t154355, NM(242), SITE(104250), t154356, uint32_t(4)); }); });
(void)({ const Value t154357 = c2_70995; ({ const Value t154358[] = {add(x_71011, Value(((W9_71010 * 0.24) * m3_71002))), Value((num(y_71003) - ((H6_71009 * m3_71002) * 0.4))), add(x_71011, Value((W9_71010 * m3_71002))), add(y_71003, Value(0.8))}; invoke(t154357, NM(242), SITE(104251), t154358, uint32_t(4)); }); });
}
} }
(void)({ const Value t154361 = ({ const Value t154359 = K_70992; ({ const Value t154360[] = {foam_70998, Value(0.8)}; invoke(t154359, NM(262), SITE(104252), t154360, uint32_t(2)); }); }); set(c2_70995, NM(27), t154361, SITE(104253)); t154361; });
(void)({ const Value t154362 = c2_70995; invoke(t154362, NM(181), SITE(104254), nullptr, uint32_t(0)); });
if (less(z_70999, Value(100.0), 1)) {
{ Box* e_71013 = box(Value(0.0));
for (bool t154363 = false;; t154363 = true) { if (t154363) { e_71013 = box(e_71013->v); (e_71013->v = Value((num(e_71013->v) + 1.0)));
 } if (!less(e_71013->v, Value(5.0), 0)) break;
{
Value x_71015 = ({ const Value t154364 = K_70992; ({ const Value t154365[] = {({ Value t154366 = get(i_70993, NM(78), SITE(104255)); add(t154366, Value(((num(f11445(1.0, i_70993, e_71013, z_70999)) - 0.5) * 80.0))); }), z_70999}; invoke(t154364, NM(322), SITE(104256), t154365, uint32_t(2)); }); }); double r_71016 = ((0.8 + (1.6 * num(f11445(2.0, i_70993, e_71013, z_70999)))) * m3_71002);
(void)({ const Value t154367 = c2_70995; invoke(t154367, NM(179), SITE(104257), nullptr, uint32_t(0)); });
(void)({ const Value t154368 = c2_70995; ({ const Value t154369[] = {Value((num(x_71015) - (r_71016 * 1.4))), add(y_71003, Value(1.0))}; invoke(t154368, NM(186), SITE(104258), t154369, uint32_t(2)); }); });
(void)({ const Value t154370 = c2_70995; ({ const Value t154371[] = {Value((num(x_71015) - r_71016)), Value((num(y_71003) - (r_71016 * 0.7)))}; invoke(t154370, NM(185), SITE(104259), t154371, uint32_t(2)); }); });
(void)({ const Value t154372 = c2_70995; ({ const Value t154373[] = {add(x_71015, Value((r_71016 * 0.2))), Value((num(y_71003) - r_71016))}; invoke(t154372, NM(185), SITE(104260), t154373, uint32_t(2)); }); });
(void)({ const Value t154374 = c2_70995; ({ const Value t154375[] = {add(x_71015, Value((r_71016 * 1.2))), Value((num(y_71003) - (r_71016 * 0.5)))}; invoke(t154374, NM(185), SITE(104261), t154375, uint32_t(2)); }); });
(void)({ const Value t154376 = c2_70995; ({ const Value t154377[] = {add(x_71015, Value((r_71016 * 1.5))), add(y_71003, Value(1.0))}; invoke(t154376, NM(185), SITE(104262), t154377, uint32_t(2)); }); });
(void)({ const Value t154378 = c2_70995; invoke(t154378, NM(184), SITE(104263), nullptr, uint32_t(0)); });
(void)({ const Value t154385 = ({ const Value t154379 = K_70992; ({ const Value t154380[] = {({ const Value t154381 = K_70992; ({ const Value t154382[] = {z_70999, ({ const Value t154383 = get(K_70992, NM(191), SITE(104264)); ({ const Value t154384[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t154383, NM(296), SITE(104265), t154384, uint32_t(1)); }); })}; invoke(t154381, NM(312), SITE(104266), t154382, uint32_t(2)); }); })}; invoke(t154379, NM(262), SITE(104267), t154380, uint32_t(1)); }); }); set(c2_70995, NM(27), t154385, SITE(104268)); t154385; });
(void)({ const Value t154386 = c2_70995; invoke(t154386, NM(181), SITE(104269), nullptr, uint32_t(0)); });
}
} }
}
{ double e_71018 = 0.0;
for (; (e_71018 < 4.0); (e_71018 = (e_71018 + 1.0))) {
{
Value u_71019 = ({ Value t154388 = get(K_70992, NM(153), SITE(104270)); f61(t154388, 0.5, e_71018, Value(4.0), undefined); }); Value h4_71020 = ({ const Value t154389[] = {get(i_70993, NM(136), SITE(104271)), Value(e_71018), z_70999}; call(G.hash_259, undefined, t154389, uint32_t(3)); });
(void)({ Value t154394 = ({ const Value t154390 = K_70992; ({ const Value t154391[] = {({ Value t154393 = ({ Value t154392 = get(i_70993, NM(78), SITE(104272)); add(t154392, Value(((num(h4_71020) - 0.5) * 60.0))); }); add(t154393, Value((num(u_71019) * 4.0))); }), z_70999}; invoke(t154390, NM(322), SITE(104273), t154391, uint32_t(2)); }); }); double t154395 = (num(y_71003) - ((1.0 + (num(u_71019) * 1.6)) * m3_71002)); double t154396 = ((0.6 + (1.2 * num(u_71019))) * m3_71002); double t154397 = (0.22 * (1.0 - num(u_71019))); f69(c2_70995, t154394, Value(t154395), t154396, foam_70998, Value(t154397), Value(e_71018)); });
}
} }
}
}
return undefined;
}
// basin 73685
Value w11555(const Call& c) { (void)c;     Value P15_71449 = c[0]; Value col_71450 = c[1]; Value up6_71451 = c[2]; Value fill_71452 = c[3]; 
(void)({ const Value t154997 = P15_71449; ({ const Value t154998[] = {listed({listed({Value((-0.3)), add(up6_71451, Value(0.16))}), listed({Value((-0.2)), up6_71451}), listed({Value(0.2), up6_71451}), listed({Value(0.3), add(up6_71451, Value(0.16))})}), col_71450}; invoke(t154997, NM(274), SITE(104518), t154998, uint32_t(2)); }); });
if (truthy(fill_71452)) {
(void)({ const Value t154999 = P15_71449; ({ const Value t155000[] = {listed({listed({Value((-0.27)), add(up6_71451, Value(0.16))}), listed({Value((-0.1)), add(up6_71451, Value(0.32))}), listed({Value(0.12), add(up6_71451, Value(0.33))}), listed({Value(0.27), add(up6_71451, Value(0.16))})}), fill_71452}; invoke(t154999, NM(274), SITE(104519), t155000, uint32_t(2)); }); });
}
return undefined;
}
// baboons 73764
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value K_71541 = c[0]; Value q2_71542 = c[1]; Value T5_71543 = c[2]; 
Value n3_71544 = ({ const Value t155100[] = {T5_71543, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2416, undefined, t155100, uint32_t(4)); }); Value P15_71545 = ({ const Value t155101[] = {K_71541, q2_71542, T5_71543}; call(G.straight2_2415, undefined, t155101, uint32_t(3)); });
if (less(({ const Value t155102 = T5_71543; ({ const Value t155103[] = {Value(6.0)}; invoke(t155102, NM(157), SITE(104583), t155103, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155104 = P15_71545; ({ const Value t155105[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t155106 = T5_71543; ({ const Value t155107[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t155106, NM(181), SITE(104584), t155107, uint32_t(1)); }); })}; invoke(t155104, NM(274), SITE(104585), t155105, uint32_t(2)); }); });
}
{ Box* j_71546 = box(Value(0.0));
for (bool t155108 = false;; t155108 = true) { if (t155108) { j_71546 = box(j_71546->v); (j_71546->v = Value((num(j_71546->v) + 1.0)));
 } if (!less(j_71546->v, n3_71544, 0)) break;
{
bool sit2_71548 = less(f11581(1.0, T5_71543, j_71546), Value(0.6), 0); Value X_71549 = ({ Value t155111 = ({ Value t155110 = get(q2_71542, NM(78), SITE(104586)); add(t155110, Value((({ Value t155109 = j_71546->v; (num(t155109) - (num(n3_71544) / 2.0)); }) * 1.7))); }); add(t155111, f11581(2.0, T5_71543, j_71546)); }); Value z_71550 = ({ Value t155112 = get(q2_71542, NM(138), SITE(104587)); add(t155112, Value((1.6 * (num(f11581(3.0, T5_71543, j_71546)) - 0.4)))); });
if (sit2_71548) {
(void)({ const Value t155113 = K_71541; ({ const Value t155114[] = {TX(1253), X_71549, z_71550, made(SHAPE(1782), {Value((less(f11581(4.0, T5_71543, j_71546), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f11581(5.0, T5_71543, j_71546), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t155115 = (num(get(K_71541, NM(153), SITE(104588))) * 0.8); (t155115 + (num(j_71546->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t155113, NM(986), SITE(104589), t155114, uint32_t(4)); }); });
} else {
{
double u_71552 = Jmod(num(({ double t155116 = (num(get(K_71541, NM(153), SITE(104590))) / 24.0); add(Value(t155116), f11581(4.0, T5_71543, j_71546)); })), 2.0); double go4_71553 = (((u_71552 < 1.0) ? u_71552 : (2.0 - u_71552)) * 16.0);
(void)({ const Value t155117 = K_71541; ({ const Value t155118[] = {TX(1252), Value((num(add(X_71549, Value(go4_71553))) - 8.0)), z_71550, made(SHAPE(1783), {Value(((u_71552 < 1.0) ? 1.0 : (-1.0))), Value(go4_71553), Value((less(f11581(5.0, T5_71543, j_71546), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t155117, NM(986), SITE(104591), t155118, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// fern 76504
Value w11893(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73053 = c[0]; 
Value m3_73054 = Value(array());
{ double i_73055 = 0.0;
for (; (i_73055 < 9.0); (i_73055 = (i_73055 + 1.0))) {
{
Value a2_73056 = ({ Value t159429 = ({ const Value t159427[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_73055 / 8.0))}; call(G.mix3_256, undefined, t159427, uint32_t(3)); }); add(t159429, Value((0.1 * (num(({ const Value t159428[] = {s2_73053, Value(i_73055)}; call(G.hash_259, undefined, t159428, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t159430 = m3_73054; ({ const Value t159431[] = {({ const Value t159432[] = {Value(0.0), Value(0.04), a2_73056, Value((0.72 + (0.3 * num(({ const Value t159433[] = {s2_73053, Value(i_73055), Value(2.0)}; call(G.hash_259, undefined, t159433, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_73056)))) + 0.04)), Value(0.1)}; call(G.frond_2507, undefined, t159432, uint32_t(6)); })}; invoke(t159430, NM(2), SITE(107319), t159431, uint32_t(1)); }); });
}
} }
return ({ const Value t159434[] = {m3_73054}; call(G.many3_2502, undefined, t159434, uint32_t(1)); });
}
// tarp2 78001
Value w11983(const Call& c) { (void)c;     Value K_73716 = c[0]; Value P15_73717 = c[1]; Value a2_73718 = c[2]; Value w_73719 = c[3]; Value h4_73720 = c[4]; Value col_73721 = c[5]; Value t161363 = c[6]; if (t161363.undef()) t161363 = Value(0.25); Value sag_73722 = t161363; 
(void)({ const Value t161364 = P15_73717; ({ const Value t161365[] = {listed({listed({a2_73718, h4_73720}), listed({add(a2_73718, Value((num(w_73719) / 2.0))), Value((num(h4_73720) - num(sag_73722))), add(a2_73718, w_73719), add(h4_73720, Value(0.15))}), listed({add(a2_73718, Value((num(w_73719) * 0.96))), add(h4_73720, Value(0.32))}), listed({add(a2_73718, Value((num(w_73719) / 2.0))), add(h4_73720, Value(0.06)), add(a2_73718, Value((num(w_73719) * 0.04))), add(h4_73720, Value(0.18))})}), col_73721}; invoke(t161364, NM(512), SITE(108533), t161365, uint32_t(2)); }); });
return undefined;
}
// noodles 78038
Value w11990(const Call& c) { Globals& G = *now_; (void)c;     Value K_73753 = c[0]; Value q2_73754 = c[1]; Value T5_73755 = c[2]; 
const Value t161450 = T5_73755; needObject(t161450); Value r_73756 = get(t161450, NM(157), SITE(108586)); Value m3_73757 = get(t161450, NM(264), SITE(108587)); Value P15_73758 = ({ const Value t161451[] = {K_73753, get(T5_73755, NM(7), SITE(108588)), get(T5_73755, NM(8), SITE(108589)), m3_73757, get(T5_73755, NM(268), SITE(108590))}; call(G.pen5_2492, undefined, t161451, uint32_t(5)); }); Value f3_73759 = get(T5_73755, NM(181), SITE(108591)); const Value t161452 = K_73753; needObject(t161452); Value c2_73760 = get(t161452, NM(159), SITE(108592)); Value L3_73761 = get(t161452, NM(191), SITE(108593)); Value time_73762 = get(t161452, NM(153), SITE(108594)); bool red_73763 = less(({ const Value t161453[] = {Value(1.0)}; call(r_73756, undefined, t161453, uint32_t(1)); }), Value(0.5), 0); Value st4_73764 = ({ const Value t161454[] = {(red_73763 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_73759, undefined, t161454, uint32_t(1)); });
(void)({ const Value t161455 = T5_73755; ({ const Value t161456[] = {get(T5_73755, NM(7), SITE(108595)), get(T5_73755, NM(8), SITE(108596)), Value(3.0)}; invoke(t161455, NM(340), SITE(108597), t161456, uint32_t(3)); }); });
(void)({ const double t161457 = 0.9; set(c2_73760, NM(182), Value(t161457), SITE(108598)); t161457; });
(void)({ const Value t161458 = P15_73758; ({ const Value t161459[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t161460[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_73759, undefined, t161460, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_73757))))}; invoke(t161458, NM(275), SITE(108599), t161459, uint32_t(3)); }); });
(void)({ const Value t161461[] = {K_73753, P15_73758, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t161462[] = {({ Value t161464 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t161464, double(i32((num(({ const Value t161463[] = {Value(2.0)}; call(r_73756, undefined, t161463, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_73759, undefined, t161462, uint32_t(1)); })}; call(G.tarp2_2552, undefined, t161461, uint32_t(6)); });
(void)({ const Value t161465 = P15_73758; ({ const Value t161466[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t161467[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_73759, undefined, t161467, uint32_t(1)); })}; invoke(t161465, NM(112), SITE(108600), t161466, uint32_t(5)); }); });
(void)({ const Value t161468 = P15_73758; ({ const Value t161469[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t161470 = K_73753; ({ const Value t161471[] = {({ const Value t161472 = K_73753; ({ const Value t161473[] = {({ const Value t161474 = L3_73761; ({ const Value t161475[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t161474, NM(296), SITE(108601), t161475, uint32_t(1)); }); }), G.WARM14_2483, Value((0.6 * num(get(L3_73761, NM(223), SITE(108602)))))}; invoke(t161472, NM(263), SITE(108603), t161473, uint32_t(3)); }); }), Value(0.6)}; invoke(t161470, NM(262), SITE(108604), t161471, uint32_t(2)); }); })}; invoke(t161468, NM(112), SITE(108605), t161469, uint32_t(5)); }); });
Value sells_73765 = ({ const Value t161477 = ({ const Value t161476[] = {get(K_73753, NM(149), SITE(108606)), get(q2_73754, NM(78), SITE(108607)), TX(921)}; call(G.wordAt_342, undefined, t161476, uint32_t(3)); }); truthy(t161477) ? t161477 : TX(8190); });
(void)({ const Value t161478 = P15_73758; ({ const Value t161479[] = {sells_73765, Value((-1.3)), Value(0.3), ({ const Value t161480[] = {sells_73765, Value(1.8), Value(0.38)}; call(G.fitOf_351, undefined, t161480, uint32_t(3)); }), ({ const Value t161481 = K_73753; ({ const Value t161482[] = {({ const Value t161483 = L3_73761; ({ const Value t161484[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t161483, NM(296), SITE(108608), t161484, uint32_t(1)); }); })}; invoke(t161481, NM(262), SITE(108609), t161482, uint32_t(1)); }); })}; invoke(t161478, NM(39), SITE(108610), t161479, uint32_t(5)); }); });
(void)({ const Value t161485 = P15_73758; ({ const Value t161486[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t161487[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_73759, undefined, t161487, uint32_t(1)); })}; invoke(t161485, NM(512), SITE(108611), t161486, uint32_t(2)); }); });
{ double e_73768 = 0.0;
for (; (e_73768 < 5.0); (e_73768 = (e_73768 + 1.0))) {
{
Value u_73769 = f61(time_73762, 0.22, e_73768, Value(5.0), undefined);
(void)({ Value t161496 = ({ const Value t161489 = P15_73758; ({ const Value t161490[] = {Value(((-1.65) + (0.3 * std::sin(({ double t161491 = (num(u_73769) * 5.0); (t161491 + e_73768); })))))}; invoke(t161489, NM(113), SITE(108612), t161490, uint32_t(1)); }); }); Value t161497 = ({ const Value t161492 = P15_73758; ({ const Value t161493[] = {Value((1.4 + (num(u_73769) * 1.7)))}; invoke(t161492, NM(270), SITE(108613), t161493, uint32_t(1)); }); }); double t161498 = ((0.14 + (num(u_73769) * 0.5)) * num(m3_73757)); Value t161499 = ({ const Value t161494 = K_73753; ({ const Value t161495[] = {get(L3_73761, NM(302), SITE(108614)), G.WHITE13_2482, Value(0.35)}; invoke(t161494, NM(263), SITE(108615), t161495, uint32_t(3)); }); }); double t161500 = (0.34 * (1.0 - num(u_73769))); f69(c2_73760, t161496, t161497, t161498, t161499, Value(t161500), Value(e_73768)); });
}
} }
(void)({ const Value t161501 = K_73753; ({ const Value t161502[] = {Value((num(get(q2_73754, NM(78), SITE(108616))) - 0.75)), add(get(q2_73754, NM(138), SITE(108617)), Value(0.3)), ({ Obj* t161503 = object(3); copyInto(t161503, ({ const Value t161504 = K_73753; ({ const Value t161505[] = {get(q2_73754, NM(140), SITE(108618))}; invoke(t161504, NM(378), SITE(108619), t161505, uint32_t(1)); }); })); t161503->put(NM(143), TX(719)); t161503->put(NM(144), Value((-1.0))); Value{t161503}; })}; invoke(t161501, NM(156), SITE(108620), t161502, uint32_t(3)); }); });
double h4_73766 = Jmod((Jmod(num(get(get(K_73753, NM(151), SITE(108621)), NM(152), SITE(108622))), 24.0) + 24.0), 24.0); bool eats_73767 = ((h4_73766 > 5.2) && (h4_73766 < 23.5));
for (Walk t161506(listed({Value(1.1), Value(3.1)})); t161506.next();) { Value a2_73770 = t161506.now();
{
(void)({ const Value t161507 = P15_73758; ({ const Value t161508[] = {Value((num(a2_73770) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_73764}; invoke(t161507, NM(112), SITE(108623), t161508, uint32_t(5)); }); });
(void)({ const Value t161509 = P15_73758; ({ const Value t161510[] = {listed({listed({listed({Value((num(a2_73770) - 0.33)), Value(0.0)}), listed({Value((num(a2_73770) - 0.33)), Value(0.42)})}), listed({listed({add(a2_73770, Value(0.33)), Value(0.0)}), listed({add(a2_73770, Value(0.33)), Value(0.42)})})}), st4_73764, Value(Jmax(1.0, (0.06 * num(m3_73757))))}; invoke(t161509, NM(275), SITE(108624), t161510, uint32_t(3)); }); });
(void)({ const Value t161511 = P15_73758; ({ const Value t161512[] = {Value((num(a2_73770) - 0.1)), Value(0.52), Value(0.08), ({ const Value t161513[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_73759, undefined, t161513, uint32_t(1)); }), Value(false)}; invoke(t161511, NM(261), SITE(108625), t161512, uint32_t(5)); }); });
for (Walk t161514(listed({Value((-0.72)), Value(0.72)})); t161514.next();) { Value d_73771 = t161514.now();
{
(void)({ const Value t161515[] = {P15_73758, add(a2_73770, d_73771), st4_73764}; call(G.stool_2553, undefined, t161515, uint32_t(3)); });
if ((eats_73767 && less(({ const Value t161516[] = {get(q2_73754, NM(140), SITE(108626)), Value(double(i32((num(a2_73770) * 9.0)) | i32(0.0))), Value((less(d_73771, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_259, undefined, t161516, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t161517 = K_73753; ({ const Value t161518[] = {({ Value t161519 = add(get(q2_73754, NM(78), SITE(108627)), a2_73770); add(t161519, Value((num(d_73771) * 1.08))); }), Value((num(get(q2_73754, NM(138), SITE(108628))) - 0.1)), ({ Obj* t161520 = object(4); copyInto(t161520, ({ const Value t161521 = K_73753; ({ const Value t161522[] = {Value(double(i32(num(({ Value t161524 = ({ Value t161523 = get(q2_73754, NM(140), SITE(108629)); add(t161523, Value((num(a2_73770) * 5.0))); }); add(t161524, Value((num(d_73771) * 3.0))); }))) | i32(0.0)))}; invoke(t161521, NM(378), SITE(108630), t161522, uint32_t(1)); }); })); t161520->put(NM(143), TX(969)); t161520->put(NM(144), Value((less(d_73771, Value(0.0), 0) ? 1.0 : (-1.0)))); t161520->put(NM(163), Value(0.86)); Value{t161520}; })}; invoke(t161517, NM(156), SITE(108631), t161518, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L3_73761, NM(223), SITE(108632)), Value(0.01), 1)) {
{
(void)({ const Value t161525[] = {K_73753, P15_73758, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM14_2483, Value(1.0), Value(2.6)}; call(G.lampRow_2548, undefined, t161525, uint32_t(6)); });
(void)({ const Value t161526 = P15_73758; ({ const Value t161527[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T5_73755, NM(268), SITE(108633)), Value(0.7)}; invoke(t161526, NM(275), SITE(108634), t161527, uint32_t(3)); }); });
}
}
return undefined;
}
// function 79706
Value w12073(const Call& c) { (void)c;   const double cy_74380 = num(c.fn->held_()[0]);  Value __74397 = c[0]; Value e_74398 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_74398) * 1.24))), Value((cy_74380 - (num(e_74398) * 0.84)))}), listed({Value(((-4.6) - (num(e_74398) * 1.24))), Value(((cy_74380 + 1.0) - (num(e_74398) * 0.84)))})});
}
// fumaroles 79887
Value w12091(const Call& c) { Globals& G = *now_; (void)c;     Value K_74523 = c[0]; Value i_74524 = c[1]; Value T5_74525 = c[2]; 
Value P15_74526 = ({ const Value t163643[] = {K_74523, T5_74525, Value(1.0), Value(2.0)}; call(G.P0_2568, undefined, t163643, uint32_t(4)); }); const Value t163644 = T5_74525; needObject(t163644); Value r_74527 = get(t163644, NM(157), SITE(110034)); const Value t163645 = K_74523; needObject(t163645); Value c2_74528 = get(t163645, NM(159), SITE(110035)); Value L3_74529 = get(t163645, NM(191), SITE(110036)); Value time_74530 = get(t163645, NM(153), SITE(110037));
(void)({ const Value t163646 = P15_74526; ({ const Value t163647[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t163648 = T5_74525; ({ const Value t163649[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t163648, NM(269), SITE(110038), t163649, uint32_t(1)); }); })}; invoke(t163646, NM(274), SITE(110039), t163647, uint32_t(2)); }); });
{ double e_74531 = 0.0;
for (; (e_74531 < 7.0); (e_74531 = (e_74531 + 1.0))) {
(void)({ const Value t163651 = P15_74526; ({ const Value t163652[] = {({ const Value t163653[] = {({ Value t163654 = get(i_74524, NM(136), SITE(110040)); add(t163654, Value(e_74531)); }), Value(({ double t163656 = ((-21.0) + (e_74531 * 7.0)); (t163656 + (2.0 * num(({ const Value t163655[] = {Value(e_74531)}; call(r_74527, undefined, t163655, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t163657[] = {Value((10.0 + e_74531))}; call(r_74527, undefined, t163657, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2506, undefined, t163653, uint32_t(7)); }), ({ const Value t163658 = T5_74525; ({ const Value t163659[] = {(truthy(double(i32(e_74531) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t163658, NM(269), SITE(110041), t163659, uint32_t(1)); }); }), Value(false)}; invoke(t163651, NM(274), SITE(110042), t163652, uint32_t(3)); }); });
} }
{ double e_74532 = 0.0;
for (; (e_74532 < 14.0); (e_74532 = (e_74532 + 1.0))) {
{
double a2_74533 = ({ double t163662 = ((-30.0) + (e_74532 * 4.6)); (t163662 + (2.0 * num(({ const Value t163661[] = {Value((20.0 + e_74532))}; call(r_74527, undefined, t163661, uint32_t(1)); })))); }); double s2_74534 = (0.7 + (1.5 * num(({ const Value t163663[] = {Value((40.0 + e_74532))}; call(r_74527, undefined, t163663, uint32_t(1)); }))));
(void)({ const Value t163664 = P15_74526; ({ const Value t163665[] = {listed({listed({Value((a2_74533 - (s2_74534 * 1.3))), Value((-0.2))}), listed({Value((a2_74533 - (s2_74534 * 0.9))), Value((s2_74534 * 0.5))}), listed({Value((a2_74533 - (s2_74534 * 0.3))), Value((s2_74534 * (0.7 + (0.5 * num(({ const Value t163666[] = {Value((60.0 + e_74532))}; call(r_74527, undefined, t163666, uint32_t(1)); }))))))}), listed({Value((a2_74533 + (s2_74534 * 0.4))), Value((s2_74534 * 0.8))}), listed({Value((a2_74533 + (s2_74534 * 0.9))), Value((s2_74534 * 0.3))}), listed({Value((a2_74533 + (s2_74534 * 1.4))), Value((-0.2))})}), ({ const Value t163667 = T5_74525; ({ const Value t163668[] = {(truthy(double(i32(e_74532) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t163667, NM(269), SITE(110043), t163668, uint32_t(1)); }); }), Value(false)}; invoke(t163664, NM(274), SITE(110044), t163665, uint32_t(3)); }); });
}
} }
{ double j_74535 = 0.0;
for (; (j_74535 < 4.0); (j_74535 = (j_74535 + 1.0))) {
{ double e_74536 = 0.0;
for (; (e_74536 < 7.0); (e_74536 = (e_74536 + 1.0))) {
{
Value u_74537 = ({ double t163671 = e_74536; f61(time_74530, 0.1, t163671, Value(7.0), Value((j_74535 * 0.13))); });
(void)({ Value t163684 = ({ const Value t163672 = P15_74526; ({ const Value t163673[] = {Value(({ double t163676 = ({ double t163674 = ((-20.0) + (j_74535 * 13.0)); (t163674 + ((9.0 * num(u_74537)) * num(u_74537))); }); (t163676 + (std::sin(({ double t163675 = (num(u_74537) * 6.0); (t163675 + j_74535); })) * 0.8)); }))}; invoke(t163672, NM(113), SITE(110045), t163673, uint32_t(1)); }); }); Value t163685 = ({ const Value t163677 = P15_74526; ({ const Value t163678[] = {Value((3.0 + (14.0 * num(u_74537))))}; invoke(t163677, NM(270), SITE(110046), t163678, uint32_t(1)); }); }); double t163686 = ({ double t163679 = (1.0 + (4.4 * num(u_74537))); (t163679 * num(get(T5_74525, NM(264), SITE(110047)))); }); Value t163687 = ({ const Value t163680 = K_74523; ({ const Value t163681[] = {get(L3_74529, NM(302), SITE(110048)), G.WHITE14_2564, Value((0.3 + (0.4 * num(get(L3_74529, NM(292), SITE(110049))))))}; invoke(t163680, NM(263), SITE(110050), t163681, uint32_t(3)); }); }); double t163688 = ({ double t163683 = (0.55 * (1.0 - num(u_74537))); (t163683 * num(({ const Value t163682[] = {u_74537, Value(0.0), Value(0.08)}; call(G.ease_258, undefined, t163682, uint32_t(3)); }))); }); f69(c2_74528, t163684, t163685, t163686, t163687, Value(t163688), Value(e_74536)); });
}
} }
} }
return undefined;
}
// function 80109
Value w12113(const Call& c) { (void)c;     Value e_74701 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_74701) * 0.64))), Value((num(e_74701) * 0.48))}), listed({Value((-19.6)), Value((num(e_74701) * 0.48))})});
}
// granaries 81638
Value w12226(const Call& c) { Globals& G = *now_; (void)c;     Value K_75560 = c[0]; Value i_75561 = c[1]; Value T5_75562 = c[2]; 
const Value t166547 = T5_75562; needObject(t166547); Value r_75563 = get(t166547, NM(157), SITE(111715)); Value P15_75564 = ({ const Value t166548[] = {K_75560, T5_75562, ({ const Value t166549[] = {T5_75562}; call(G.flip_2609, undefined, t166549, uint32_t(1)); })}; call(G.P02_2606, undefined, t166548, uint32_t(3)); }); Value hat4_75565 = ({ const Value t166550 = T5_75562; ({ const Value t166551[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t166550, NM(269), SITE(111716), t166551, uint32_t(1)); }); });
{ Box* e_75566 = box(Value(0.0));
for (bool t166552 = false;; t166552 = true) { if (t166552) { e_75566 = box(e_75566->v); (e_75566->v = Value((num(e_75566->v) + 1.0)));
 } if (!less(e_75566->v, Value(4.0), 0)) break;
{
Value Q5_75567 = ({ const Value t166553[] = {K_75560, ({ const Value t166554 = P15_75564; ({ const Value t166555[] = {Value(((-26.0) + (num(e_75566->v) * 17.0)))}; invoke(t166554, NM(113), SITE(111717), t166555, uint32_t(1)); }); }), ({ const Value t166556 = P15_75564; ({ const Value t166557[] = {Value(0.0)}; invoke(t166556, NM(270), SITE(111718), t166557, uint32_t(1)); }); }), get(T5_75562, NM(264), SITE(111719)), get(T5_75562, NM(49), SITE(111720))}; call(G.pen5_2492, undefined, t166553, uint32_t(5)); });
(void)({ Value t166562 = get(T5_75562, NM(269), SITE(111721)); Value t166563 = Value(function(w12227, "", 1, {r_75563, Value(reinterpret_cast<uint64_t>(e_75566), 0)}, 2)); double t166564 = (7.0 + (2.0 * num(({ const Value t166558[] = {e_75566->v}; call(r_75563, undefined, t166558, uint32_t(1)); })))); Value t166565 = add(Value(3.0), ({ const Value t166559[] = {add(e_75566->v, Value(5.0))}; call(r_75563, undefined, t166559, uint32_t(1)); })); f2998(K_75560, Q5_75567, t166562, t166563, Value(t166564), t166565, ({ Value t166561 = G.MUD_2623; element(t166561, double(i32((num(({ const Value t166560[] = {add(e_75566->v, Value(10.0))}; call(r_75563, undefined, t166560, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_75569 = 0.0;
for (; (e_75569 < 8.0); (e_75569 = (e_75569 + 1.0))) {
{
double a2_75570 = ({ double t166568 = ((-30.0) + (e_75569 * 8.4)); (t166568 + (2.0 * num(({ const Value t166567[] = {Value((e_75569 + 20.0))}; call(r_75563, undefined, t166567, uint32_t(1)); })))); }); double h4_75571 = (2.6 + (1.4 * num(({ const Value t166569[] = {Value((e_75569 + 30.0))}; call(r_75563, undefined, t166569, uint32_t(1)); })))); double w_75572 = (1.3 + (0.3 * num(({ const Value t166570[] = {Value((e_75569 + 40.0))}; call(r_75563, undefined, t166570, uint32_t(1)); }))));
(void)({ const Value t166571 = P15_75564; ({ const Value t166572[] = {listed({listed({listed({Value((a2_75570 - (w_75572 * 0.7))), Value(0.0)}), listed({Value((a2_75570 - (w_75572 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_75570 + (w_75572 * 0.7))), Value(0.0)}), listed({Value((a2_75570 + (w_75572 * 0.7))), Value(0.5)})})}), ({ const Value t166573 = T5_75562; ({ const Value t166574[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t166573, NM(269), SITE(111722), t166574, uint32_t(1)); }); }), Value(1.6)}; invoke(t166571, NM(275), SITE(111723), t166572, uint32_t(3)); }); });
(void)({ const Value t166575 = P15_75564; ({ const Value t166576[] = {listed({listed({Value((a2_75570 - w_75572)), Value(0.4)}), listed({Value((a2_75570 - (w_75572 * 1.15))), Value((h4_75571 * 0.7)), Value((a2_75570 - (w_75572 * 0.8))), Value(h4_75571)}), listed({Value((a2_75570 + (w_75572 * 0.8))), Value(h4_75571)}), listed({Value((a2_75570 + (w_75572 * 1.15))), Value((h4_75571 * 0.7)), Value((a2_75570 + w_75572)), Value(0.4)})}), ({ const Value t166577 = T5_75562; ({ const Value t166578[] = {({ Value t166580 = G.MUD_2623; element(t166580, double(i32((num(({ const Value t166579[] = {Value((e_75569 + 50.0))}; call(r_75563, undefined, t166579, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t166577, NM(269), SITE(111724), t166578, uint32_t(1)); }); })}; invoke(t166575, NM(512), SITE(111725), t166576, uint32_t(2)); }); });
(void)({ const Value t166581 = P15_75564; ({ const Value t166582[] = {listed({listed({Value((a2_75570 - (w_75572 * 1.3))), Value((h4_75571 - 0.3))}), listed({Value(a2_75570), Value((h4_75571 + 2.1))}), listed({Value((a2_75570 + (w_75572 * 1.3))), Value((h4_75571 - 0.3))})}), hat4_75565}; invoke(t166581, NM(274), SITE(111726), t166582, uint32_t(2)); }); });
(void)({ const Value t166583 = P15_75564; ({ const Value t166584[] = {Value((a2_75570 - 0.25)), Value((h4_75571 * 0.6)), Value(0.5), Value(0.5), ({ const Value t166585[] = {K_75560, Value(0.5)}; call(G.shade6_2608, undefined, t166585, uint32_t(2)); })}; invoke(t166583, NM(112), SITE(111727), t166584, uint32_t(5)); }); });
}
} }
(void)({ Value t166587 = ({ Value t166586 = get(i_75561, NM(78), SITE(111728)); add(t166586, Value((num(get(P15_75564, NM(144), SITE(111729))) * 36.0))); }); Value t166588 = add(get(i_75561, NM(138), SITE(111730)), Value(1.0)); double t166589 = double(i32(num(get(i_75561, NM(136), SITE(111731)))) & i32(7.0)); f2750(K_75560, TX(82), t166587, t166588, Value(8.0), Value(t166589), get(T5_75562, NM(269), SITE(111732)), undefined, undefined); });
(void)({ const Value t166590[] = {K_75560, ({ const Value t166591[] = {K_75560, get(i_75561, NM(136), SITE(111733))}; call(G.day10_2398, undefined, t166591, uint32_t(2)); }), Value(function(w12228, "", 0, {K_75560, i_75561}, 2))}; call(G.show_2400, undefined, t166590, uint32_t(3)); });
return undefined;
}
// function 81986
Value w12265(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75801 = c.fn->held_()[0]; const Value q2_75802 = c.fn->held_()[1]; const double dir_75804 = num(c.fn->held_()[2]); const Value u_75805 = c.fn->held_()[3]; const double n3_75807 = num(c.fn->held_()[4]); const Value T5_75803 = c.fn->held_()[5]; const Value f3_75808 = c.fn->held_()[6];   
(void)({ Value t167353 = ({ Value t167352 = get(q2_75802, NM(78), SITE(112224)); add(t167352, Value((dir_75804 * num(add(u_75805, Value(3.0)))))); }); double t167354 = (num(get(q2_75802, NM(138), SITE(112225))) - 0.2); Value t167355 = get(q2_75802, NM(140), SITE(112226)); f3026(K_75801, t167353, Value(t167354), t167355, Value(dir_75804), Value((num(u_75805) * 4.0))); });
{ double j_75809 = 0.0;
for (; (j_75809 < n3_75807); (j_75809 = (j_75809 + 1.0))) {
{
Value X_75810 = ({ Value t167357 = get(q2_75802, NM(78), SITE(112227)); add(t167357, Value((dir_75804 * (num(u_75805) - (j_75809 * 4.0))))); }); const Value t167359 = listOf(({ const Value t167358[] = {K_75801, X_75810, get(q2_75802, NM(138), SITE(112228))}; call(G.foot4_2539, undefined, t167358, uint32_t(3)); })); Value x_75811 = element(t167359, 0.0); Value y_75812 = element(t167359, 1.0); Value m3_75813 = element(t167359, 2.0); Value P15_75814 = ({ const Value t167360[] = {K_75801, x_75811, y_75812, m3_75813, get(T5_75803, NM(268), SITE(112229)), Value(dir_75804)}; call(G.pen5_2492, undefined, t167360, uint32_t(6)); });
(void)({ const Value t167361 = K_75801; ({ const Value t167362[] = {TX(2060), X_75810, get(q2_75802, NM(138), SITE(112230)), made(SHAPE(1856), {Value(dir_75804), Value(({ double t167363 = (num(u_75805) * 1.2); (t167363 + j_75809); })), ({ Value t167364 = get(K_75801, NM(153), SITE(112231)); add(t167364, Value(j_75809)); }), ({ Value t167366 = listed({TX(8257), TX(8258), TX(8259), TX(8260)}); element(t167366, Jmod(double(i32(num(({ double t167365 = j_75809; add(Value(t167365), get(q2_75802, NM(140), SITE(112232))); }))) & i32(255.0)), 4.0)); })})}; invoke(t167361, NM(986), SITE(112233), t167362, uint32_t(4)); }); });
(void)({ const Value t167367 = P15_75814; ({ const Value t167368[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t167369[] = {({ Value t167370 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t167370, Jmod(j_75809, 3.0)); })}; call(f3_75808, undefined, t167369, uint32_t(1)); })}; invoke(t167367, NM(512), SITE(112234), t167368, uint32_t(2)); }); });
(void)({ const Value t167371 = P15_75814; ({ const Value t167372[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t167373[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_75808, undefined, t167373, uint32_t(1)); }), Value(1.0)}; invoke(t167371, NM(275), SITE(112235), t167372, uint32_t(3)); }); });
(void)({ const Value t167374 = P15_75814; ({ const Value t167375[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T5_75803, NM(268), SITE(112236)), Value(0.7)}; invoke(t167374, NM(275), SITE(112237), t167375, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 82778
Value w12328(const Call& c) { (void)c;     Value r_76084 = c[0]; 
return (less(r_76084, Value(0.74), 0) ? listed({TX(257), Value(0.4), Value(0.9)}) : (less(r_76084, Value(0.84), 0) ? listed({TX(2060), Value(4.0), Value(8.0)}) : (less(r_76084, Value(0.92), 0) ? listed({TX(8161), Value(3.0), Value(6.0)}) : listed({TX(124), Value(0.5), Value(1.8)}))));
}
// palmetto 84986
Value w12495(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76611 = c[0]; 
Value m3_76612 = Value(array());
{ double i_76613 = 0.0;
for (; (i_76613 < 6.0); (i_76613 = (i_76613 + 1.0))) {
{
Value a2_76614 = ({ Value t168977 = ({ const Value t168975[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_76613 / 5.0))}; call(G.mix3_256, undefined, t168975, uint32_t(3)); }); add(t168977, Value((0.2 * (num(({ const Value t168976[] = {s2_76611, Value(i_76613)}; call(G.hash_259, undefined, t168976, uint32_t(2)); })) - 0.5)))); }); double L3_76615 = (0.5 + (0.24 * num(({ const Value t168978[] = {s2_76611, Value(i_76613), Value(2.0)}; call(G.hash_259, undefined, t168978, uint32_t(3)); })))); double x_76616 = ((std::cos(num(a2_76614)) * L3_76615) * 0.9); double y_76617 = (std::sin(num(a2_76614)) * L3_76615); Value fan3_76618 = listed({listed({Value((x_76616 * 0.9)), Value((y_76617 * 0.9))})});
(void)({ const Value t168979 = m3_76612; ({ const Value t168980[] = {({ const Value t168981[] = {Value(0.0), Value(0.0), Value(x_76616), Value(y_76617), Value(0.012), Value(0.008)}; call(G.stick3_2503, undefined, t168981, uint32_t(6)); })}; invoke(t168979, NM(2), SITE(113144), t168980, uint32_t(1)); }); });
{ double e_76619 = 0.0;
for (; (e_76619 <= 8.0); (e_76619 = (e_76619 + 1.0))) {
{
Value b_76620 = add(a2_76614, Value(((e_76619 - 4.0) * 0.32))); double r_76621 = (truthy(double(i32(e_76619) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t168983 = fan3_76618; ({ const Value t168984[] = {listed({Value((x_76616 + (std::cos(num(b_76620)) * r_76621))), Value(Jmax(0.01, (y_76617 + ((std::sin(num(b_76620)) * r_76621) * 0.9))))})}; invoke(t168983, NM(2), SITE(113145), t168984, uint32_t(1)); }); });
}
} }
(void)({ const Value t168985 = m3_76612; ({ const Value t168986[] = {fan3_76618}; invoke(t168985, NM(2), SITE(113146), t168986, uint32_t(1)); }); });
}
} }
return ({ const Value t168987[] = {m3_76612}; call(G.many3_2502, undefined, t168987, uint32_t(1)); });
}
// function 86221
Value w12584(const Call& c) { (void)c;     Value __77259 = c[0]; Value e_77260 = c[1]; 
return listed({listed({add(Value((-10.0)), e_77260), Value(3.8)}), listed({add(Value((-10.0)), e_77260), Value(4.7)})});
}
// function 86342
Value w12593(const Call& c) { (void)c;     Value __77323 = c[0]; Value e_77324 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_77324) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_77324) * 0.18)))})});
}
// tarpon 86542
Value w12616(const Call& c) { Globals& G = *now_; (void)c;     Value K_77498 = c[0]; Value q2_77499 = c[1]; Value T5_77500 = c[2]; 
double t_77501 = Jmod(num(({ double t171722 = (num(get(K_77498, NM(153), SITE(114780))) * 0.16); add(Value(t171722), ({ const Value t171720 = T5_77500; ({ const Value t171721[] = {Value(1.0)}; invoke(t171720, NM(157), SITE(114781), t171721, uint32_t(1)); }); })); })), 1.0); double u_77502 = (t_77501 / 0.13);
if ((u_77502 > 1.0)) {
return undefined;
}
Value z_77503 = get(q2_77499, NM(138), SITE(114782)); double m3_77504 = ({ Value t171723 = get(K_77498, NM(201), SITE(114783)); (num(t171723) / num(add(z_77503, get(K_77498, NM(313), SITE(114784))))); }); const Value t171724 = K_77498; needObject(t171724); Value c2_77505 = get(t171724, NM(159), SITE(114785)); Value x_77506 = ({ const Value t171725 = K_77498; ({ const Value t171726[] = {add(get(q2_77499, NM(78), SITE(114786)), Value((u_77502 * 2.0))), z_77503}; invoke(t171725, NM(322), SITE(114787), t171726, uint32_t(2)); }); }); Value y_77507 = ({ const Value t171727 = K_77498; ({ const Value t171728[] = {Value(0.0), z_77503}; invoke(t171727, NM(323), SITE(114788), t171728, uint32_t(2)); }); });
(void)({ const Value t171729 = c2_77505; invoke(t171729, NM(35), SITE(114789), nullptr, uint32_t(0)); });
(void)({ const Value t171730 = c2_77505; invoke(t171730, NM(179), SITE(114790), nullptr, uint32_t(0)); });
(void)({ const Value t171731 = c2_77505; ({ const Value t171732[] = {Value((num(x_77506) - 60.0)), Value((num(y_77507) - 90.0)), Value(120.0), Value(90.0)}; invoke(t171731, NM(244), SITE(114791), t171732, uint32_t(4)); }); });
(void)({ const Value t171733 = c2_77505; invoke(t171733, NM(316), SITE(114792), nullptr, uint32_t(0)); });
(void)({ const Value t171734 = c2_77505; ({ const Value t171735[] = {x_77506, Value((num(y_77507) - (((std::sin((M_PI * u_77502)) * 1.7) - 0.3) * m3_77504)))}; invoke(t171734, NM(200), SITE(114793), t171735, uint32_t(2)); }); });
(void)({ const Value t171736 = c2_77505; ({ const Value t171737[] = {Value(((-1.1) * std::cos((M_PI * u_77502))))}; invoke(t171736, NM(597), SITE(114794), t171737, uint32_t(1)); }); });
Value P15_77508 = ({ const Value t171738[] = {K_77498, Value(0.0), Value(0.0), Value(m3_77504), get(T5_77500, NM(268), SITE(114795))}; call(G.pen5_2492, undefined, t171738, uint32_t(5)); });
(void)({ const Value t171739 = P15_77508; ({ const Value t171740[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t171741 = T5_77500; ({ const Value t171742[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t171741, NM(181), SITE(114796), t171742, uint32_t(1)); }); })}; invoke(t171739, NM(512), SITE(114797), t171740, uint32_t(2)); }); });
(void)({ const Value t171743 = c2_77505; invoke(t171743, NM(40), SITE(114798), nullptr, uint32_t(0)); });
(void)({ Value t171747 = get(K_77498, NM(159), SITE(114802)); ({ const Value t171746 = ({ const Value t171744 = K_77498; ({ const Value t171745[] = {G.WHITE16_2726, Value((0.5 * num(get(get(K_77498, NM(191), SITE(114799)), NM(292), SITE(114800)))))}; invoke(t171744, NM(262), SITE(114801), t171745, uint32_t(2)); }); }); set(t171747, NM(27), t171746, SITE(114803)); t171746; }); });
(void)({ const Value t171748 = get(K_77498, NM(159), SITE(114804)); ({ const Value t171749[] = {Value((num(x_77506) - m3_77504)), Value((num(y_77507) - 1.0)), Value((2.0 * m3_77504)), Value(1.4)}; invoke(t171748, NM(46), SITE(114805), t171749, uint32_t(4)); }); });
return undefined;
}
// plain5 89771
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value X_79205 = c[0]; Value z_79206 = c[1]; Value base10_79207 = c[2]; Value k_79208 = c[3]; Value sd_79209 = c[4]; 
Value n3_79210 = ({ const Value t176755[] = {sd_79209, k_79208, X_79205, Value(((num(z_79206) * 0.42) + 230.0)), Value(((num(z_79206) * 0.15) + 70.0)), Value(((num(z_79206) * 0.05) + 22.0))}; call(G.N32_2881, undefined, t176755, uint32_t(6)); });
return Value(({ double t176758 = ({ double t176756 = (num(base10_79207) - 0.8); (t176756 + ((Jmin(num(z_79206), 1400.0) * 0.0011) * num(n3_79210))); }); (t176758 + (less(z_79206, Value(1500.0), 1) ? (4.0 + ({ double t176757 = (0.0009 * num(z_79206)); (t176757 * num(add(Value(1.0), n3_79210))); })) : 0.0)); }));
}
// function 90619
Value w12947(const Call& c) { Globals& G = *now_; (void)c;   const Value k_79269 = c.fn->held_()[0]; const Value f3_79270 = c.fn->held_()[1]; const Value memo2_79258 = c.fn->held_()[2];  Value K_79271 = c[0]; Value q2_79272 = c[1]; Value T5_79273 = c[2]; 
if (truthy(({ const Value t176811 = ({ const bool t176810 = (less(get(q2_79272, NM(138), SITE(117697)), Value(58.0), 1) && !truthy(({ const Value t176805 = get(G.florida_2891, NM(1464), SITE(117698)); ({ const Value t176806[] = {k_79269}; invoke(t176805, NM(58), SITE(117699), t176806, uint32_t(1)); }); }))); !t176810 ? Value(t176810) : ({ const Value t176809 = get(({ Value t176807 = get(K_79271, NM(399), SITE(117700)); element(t176807, get(K_79271, NM(400), SITE(117701))); }), NM(3115), SITE(117702)); truthy(t176809) ? t176809 : get(({ Value t176808 = get(K_79271, NM(399), SITE(117703)); element(t176808, get(K_79271, NM(402), SITE(117704))); }), NM(3115), SITE(117705)); }); }); !truthy(t176811) ? t176811 : Value(!truthy(f12945(K_79271, q2_79272, memo2_79258))); }))) {
return undefined;
}
(void)({ const Value t176812[] = {K_79271, q2_79272, T5_79273}; call(f3_79270, undefined, t176812, uint32_t(3)); });
return undefined;
}
// function 90977
Value w12973(const Call& c) { Globals& G = *now_; (void)c;   const double free4_79339 = num(c.fn->held_()[0]); const Value sum5_79340 = c.fn->held_()[1]; const Value halls_79341 = c.fn->held_()[2]; const Value c2_79328 = c.fn->held_()[3]; Box* x_79342 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_79331 = c.fn->held_()[5];  Value kind3_79350 = c[0]; Value i_79351 = c[1]; 
double len2_79352 = ((free4_79339 * num(get(element(G.HALL_2918, kind3_79350), NM(61), SITE(117797)))) / num(sum5_79340)); Value H6_79353 = element(G.HALL_2918, kind3_79350);
(void)({ const Value t176919 = halls_79341; ({ const Value t176920[] = {made(SHAPE(1891), {({ Value t176921 = get(c2_79328, NM(128), SITE(117798)); add(t176921, x_79342->v); }), add(({ Value t176922 = get(c2_79328, NM(128), SITE(117799)); add(t176922, x_79342->v); }), Value(len2_79352)), kind3_79350, Value(({ Value t176925 = get(H6_79353, NM(454), SITE(117800)); (num(t176925) * num(({ const Value t176923[] = {Value(0.88), Value(1.14), ({ const Value t176924[] = {seed2_79331, Value(7001.0), get(c2_79328, NM(50), SITE(117801)), i_79351}; call(G.hash_259, undefined, t176924, uint32_t(4)); })}; call(G.mix3_256, undefined, t176923, uint32_t(3)); }))); })), get(H6_79353, NM(158), SITE(117802)), Value(std::floor((1000000.0 * num(({ const Value t176926[] = {seed2_79331, Value(7002.0), get(c2_79328, NM(50), SITE(117803)), i_79351}; call(G.hash_259, undefined, t176926, uint32_t(4)); })))))})}; invoke(t176919, NM(2), SITE(117804), t176920, uint32_t(1)); }); });
(void)(x_79342->v = ({ Value t176927 = x_79342->v; add(t176927, Value((len2_79352 + G.WALL3_2917))); }));
return undefined;
}
// market 91809
Value w13074(const Call& c) { (void)c;     Value r_79921 = c[0]; 
return Value((8.6 + (5.0 * num(r_79921))));
}
// FOUNTAIN 92865
Value w13177(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80274 = c[0]; Value w_80275 = c[1]; 
(void)({ const Value t178827 = B13_80274; ({ const Value t178828[] = {listed({listed({Value(((-num(w_80275)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_80275)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_80275) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_80275) / 2.0)), Value(0.0)})}), element(G.STONE3_2948, 2.0)}; invoke(t178827, NM(274), SITE(118850), t178828, uint32_t(2)); }); });
(void)({ const Value t178829 = B13_80274; ({ const Value t178830[] = {Value(((-num(w_80275)) / 2.0)), Value(0.5), w_80275, Value(0.16), ({ const Value t178831 = B13_80274; ({ const Value t178832[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t178831, NM(131), SITE(118851), t178832, uint32_t(3)); }); }), Value(0.0)}; invoke(t178829, NM(112), SITE(118852), t178830, uint32_t(6)); }); });
(void)({ const Value t178833 = B13_80274; ({ const Value t178834[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2948, 1.0)}; invoke(t178833, NM(274), SITE(118853), t178834, uint32_t(2)); }); });
(void)({ const Value t178835 = B13_80274; ({ const Value t178836[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2948, 1.0)}; invoke(t178835, NM(112), SITE(118854), t178836, uint32_t(5)); }); });
return undefined;
}
// look 93123
Value w13184(const Call& c) { (void)c;     Value id_80299 = c[0]; 
return ({ Obj* t178901 = object(8); copyInto(t178901, f3210(id_80299)); t178901->put(NM(163), Value(1.0)); t178901->put(NM(697), (truthy(Jmod(num(id_80299), 2.0)) ? TX(1431) : TX(8689))); t178901->put(NM(94), Value(0.0)); t178901->put(NM(97), (truthy(Jmod(num(id_80299), 2.0)) ? TX(8690) : TX(8691))); t178901->put(NM(103), Value(4.0)); t178901->put(NM(104), (truthy(Jmod(num(id_80299), 3.0)) ? TX(2273) : TX(8692))); t178901->put(NM(166), Value(0.0)); Value{t178901}; });
}
// upTo 97211
Value w13415(const Call& c) { Globals& G = *now_; (void)c;     Value z_81472 = c[0]; 
{ double i_81473 = 1.0;
for (; ({ double t181970 = i_81473; less(Value(t181970), lengthOf(G.RISE2_3190, SITE(120735)), 0); }); (i_81473 = (i_81473 + 1.0))) {
if (less(z_81472, element(({ Value t181971 = G.RISE2_3190; element(t181971, i_81473); }), 0.0), 2)) {
{
const Value t181973 = listOf(({ Value t181972 = G.RISE2_3190; element(t181972, (i_81473 - 1.0)); })); Value a2_81474 = element(t181973, 0.0); Value p_81475 = element(t181973, 1.0); const Value t181975 = listOf(({ Value t181974 = G.RISE2_3190; element(t181974, i_81473); })); Value b_81476 = element(t181975, 0.0); Value q2_81477 = element(t181975, 1.0);
return ({ const Value t181976[] = {p_81475, q2_81477, Value(Jmax(0.0, ({ double t181977 = (num(z_81472) - num(a2_81474)); (t181977 / (num(b_81476) - num(a2_81474))); })))}; call(G.mix3_256, undefined, t181976, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// season3 97860
Value w13503(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_81906 = c[0]; Value d_81907 = c[1]; 
double k_81908 = Jround((num(d_81907) * 2.0));
if ((!equal(get(G.season3_3264, NM(163), SITE(121009)), Value(k_81908)) || !equal(get(G.season3_3264, NM(203), SITE(121010)), leaf4_81906))) {
{
(void)({ const double t182666 = k_81908; set(G.season3_3264, NM(163), Value(t182666), SITE(121011)); t182666; });
(void)({ const Value t182667 = leaf4_81906; set(G.season3_3264, NM(203), t182667, SITE(121012)); t182667; });
Value l2_81910 = ({ Value t182670 = G.season3_3264; ({ const Value t182669 = ({ Obj* t182668 = object(1); copyInto(t182668, leaf4_81906); Value{t182668}; }); set(t182670, NM(187), t182669, SITE(121013)); t182669; }); }); Value spring2_81912 = ({ const Value t182671[] = {d_81907, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3216, undefined, t182671, uint32_t(5)); });
for (Walk t182672(listed({TX(2376), TX(2343), TX(2329), TX(2439), TX(8731), TX(2396)})); t182672.next();) { Value n3_81916 = t182672.now();
(void)({ Value t182673 = listed({Value(152.0), Value(173.0), Value(108.0)}); f13504(n3_81916, t182673, Value((0.5 * num(spring2_81912))), l2_81910); });
}
(void)({ Value t182675 = listed({Value(155.0), Value(159.0), Value(98.0)}); f13504(TX(8732), t182675, Value((0.4 * num(({ const Value t182674[] = {d_81907, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3216, undefined, t182674, uint32_t(5)); })))), l2_81910); });
(void)({ Value t182677 = listed({Value(150.0), Value(159.0), Value(98.0)}); f13504(TX(2344), t182677, Value((0.45 * num(({ const Value t182676[] = {d_81907, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3216, undefined, t182676, uint32_t(5)); })))), l2_81910); });
(void)({ Value t182679 = listed({Value(186.0), Value(96.0), Value(60.0)}); f13504(TX(2396), t182679, Value((0.8 * num(({ const Value t182678[] = {d_81907, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3216, undefined, t182678, uint32_t(5)); })))), l2_81910); });
(void)({ Value t182682 = listed({Value(238.0), Value(206.0), Value(212.0)}); f13504(TX(2396), t182682, ({ const Value t182680 = G.WHEN_3217; ({ const Value t182681[] = {d_81907}; invoke(t182680, NM(3134), SITE(121014), t182681, uint32_t(1)); }); }), l2_81910); });
(void)({ Value t182685 = listed({Value(204.0), Value(62.0), Value(38.0)}); f13504(TX(2376), t182685, Value((0.94 * num(({ const Value t182683 = G.WHEN_3217; ({ const Value t182684[] = {d_81907}; invoke(t182683, NM(3135), SITE(121015), t182684, uint32_t(1)); }); })))), l2_81910); });
(void)({ Value t182688 = listed({Value(186.0), Value(112.0), Value(56.0)}); f13504(TX(2343), t182688, ({ const Value t182686 = G.WHEN_3217; ({ const Value t182687[] = {d_81907}; invoke(t182686, NM(665), SITE(121016), t182687, uint32_t(1)); }); }), l2_81910); });
(void)({ Value t182691 = listed({Value(180.0), Value(122.0), Value(58.0)}); f13504(TX(8731), t182691, Value((0.9 * num(({ const Value t182689 = G.WHEN_3217; ({ const Value t182690[] = {d_81907}; invoke(t182689, NM(665), SITE(121017), t182690, uint32_t(1)); }); })))), l2_81910); });
(void)({ Value t182694 = listed({Value(230.0), Value(186.0), Value(52.0)}); f13504(TX(2329), t182694, ({ const Value t182692 = G.WHEN_3217; ({ const Value t182693[] = {d_81907}; invoke(t182692, NM(3136), SITE(121018), t182693, uint32_t(1)); }); }), l2_81910); });
(void)({ Value t182696 = listed({Value(196.0), Value(104.0), Value(50.0)}); f13504(TX(2439), t182696, Value((0.8 * num(({ const Value t182695[] = {d_81907, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3216, undefined, t182695, uint32_t(5)); })))), l2_81910); });
(void)({ Value t182699 = listed({Value(212.0), Value(196.0), Value(154.0)}); f13504(TX(8733), t182699, ({ const Value t182697 = G.WHEN_3217; ({ const Value t182698[] = {d_81907}; invoke(t182697, NM(3137), SITE(121019), t182698, uint32_t(1)); }); }), l2_81910); });
(void)({ Value t182702 = listed({Value(176.0), Value(158.0), Value(112.0)}); f13504(TX(8733), t182702, ({ const Value t182700 = G.WHEN_3217; ({ const Value t182701[] = {d_81907}; invoke(t182700, NM(304), SITE(121020), t182701, uint32_t(1)); }); }), l2_81910); });
(void)({ Value t182704 = listed({Value(144.0), Value(168.0), Value(102.0)}); f13504(TX(100), t182704, Value((0.8 * num(({ const Value t182703[] = {d_81907, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3216, undefined, t182703, uint32_t(5)); })))), l2_81910); });
(void)({ Value t182707 = listed({Value(206.0), Value(44.0), Value(40.0)}); f13504(TX(8734), t182707, ({ const Value t182705 = G.WHEN_3217; ({ const Value t182706[] = {d_81907}; invoke(t182705, NM(3138), SITE(121021), t182706, uint32_t(1)); }); }), l2_81910); });
(void)({ Value t182710 = listed({Value(112.0), Value(128.0), Value(190.0)}); f13504(TX(8735), t182710, Value((0.8 * num(({ const Value t182708 = G.WHEN_3217; ({ const Value t182709[] = {d_81907}; invoke(t182708, NM(3139), SITE(121022), t182709, uint32_t(1)); }); })))), l2_81910); });
for (Keys t182711(G.HELD_3257); t182711.next();) { Value n3_81917 = t182711.now();
{
bool off3_81918 = (equal(n3_81917, TX(2396)) ? (less(d_81907, Value(80.0), 0) || less(d_81907, Value(344.0), 1)) : (equal(n3_81917, TX(2376)) ? (less(d_81907, Value(90.0), 0) || less(d_81907, Value(353.0), 1)) : (equal(n3_81917, TX(2329)) ? (less(d_81907, Value(96.0), 0) || less(d_81907, Value(346.0), 1)) : (less(d_81907, Value(94.0), 0) || less(d_81907, Value(341.0), 1)))));
if (off3_81918) {
(void)({ const Value t182712 = G.BARE_3263; put(l2_81910, n3_81917, t182712); t182712; });
}
}
}
}
}
Value l_81909 = get(G.season3_3264, NM(187), SITE(121023));
if (truthy(G.POOL3_3258)) {
for (Keys t182713(G.HELD_3257); t182713.next();) { Value n3_81919 = t182713.now();
(void)({ Value t182717 = G.POOL3_3258; ({ const Value t182716 = ({ Value t182715 = element(G.HELD_3257, n3_81919); element(t182715, (({ Value t182714 = element(l_81909, n3_81919); equal(t182714, G.BARE_3263); }) ? 1.0 : 0.0)); }); put(t182717, n3_81919, t182716); t182716; }); });
}
}
return l_81909;
}
// add10 97893
Value f13507(Value e_81937, Value c2_81929, Value at15_81932) { 
(void)({ const Value t182756 = e_81937; ({ const Value t182757[] = {Value(function(w13508, "", 2, {c2_81929, at15_81932}, 2))}; invoke(t182756, NM(21), SITE(121048), t182757, uint32_t(1)); }); });
(void)({ const Value t182758 = c2_81929; invoke(t182758, NM(184), SITE(121049), nullptr, uint32_t(0)); });
return undefined;
}
// cover2 98450
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value K_82071 = c[0]; Value kind3_82072 = c[1]; Value x_82073 = c[2]; Value y_82074 = c[3]; Value w_82075 = c[4]; Value h4_82076 = c[5]; Value cw_82077 = c[6]; Value ch2_82078 = c[7]; Value al_82079 = c[8]; Value t182990 = c[9]; if (t182990.undef()) t182990 = Value(0.0); Value seed2_82080 = t182990; 
if (((less(al_82079, Value((0.02 + (0.1 * num(({ const Value t182991[] = {K_82071}; call(G.eve3_3224, undefined, t182991, uint32_t(1)); }))))), 0) || less(w_82075, Value(1.0), 0)) || less(h4_82076, Value(1.0), 0))) {
return undefined;
}
const Value t182992 = K_82071; needObject(t182992); Value c2_82081 = get(t182992, NM(159), SITE(121185)); double want_82082 = (num(cw_82077) * 2.4); double px3_82083 = ((want_82082 > 22.0) ? 28.0 : ((want_82082 > 10.0) ? 14.0 : ((want_82082 > 5.0) ? 7.0 : 4.0))); Value t_82084 = ({ const Value t182993[] = {K_82071, kind3_82072, Value(px3_82083)}; call(G.tex_3289, undefined, t182993, uint32_t(3)); });
if (!truthy(t_82084)) {
return undefined;
}
double sx_82085 = (num(cw_82077) / px3_82083); double sy_82086 = (num(ch2_82078) / px3_82083); double ox_82087 = (num(({ const Value t182994[] = {Value((num(seed2_82080) * 5.0)), Value(16.0)}; call(G.mod2_3278, undefined, t182994, uint32_t(2)); })) * px3_82083); double oy_82088 = (num(({ const Value t182995[] = {Value((num(seed2_82080) * 11.0)), Value(32.0)}; call(G.mod2_3278, undefined, t182995, uint32_t(2)); })) * px3_82083);
(void)({ const Value t182996 = c2_82081; invoke(t182996, NM(35), SITE(121186), nullptr, uint32_t(0)); });
(void)({ const Value t182997 = c2_82081; const Value t182999 = get(t182997, NM(30), SITE(121187)); const double t183000 = (num(t182999) * num(al_82079)); set(t182997, NM(30), Value(t183000), SITE(121188)); t183000; });
(void)({ const Value t183001 = c2_82081; ({ const Value t183002[] = {x_82073, y_82074}; invoke(t183001, NM(200), SITE(121189), t183002, uint32_t(2)); }); });
(void)({ const Value t183003 = c2_82081; ({ const Value t183004[] = {Value(sx_82085), Value(sy_82086)}; invoke(t183003, NM(175), SITE(121190), t183004, uint32_t(2)); }); });
(void)({ const Value t183005 = c2_82081; ({ const Value t183006[] = {Value((-ox_82087)), Value((-oy_82088))}; invoke(t183005, NM(200), SITE(121191), t183006, uint32_t(2)); }); });
(void)({ const Value t183007 = t_82084; set(c2_82081, NM(27), t183007, SITE(121192)); t183007; });
(void)({ const Value t183008 = c2_82081; ({ const Value t183009[] = {Value(ox_82087), Value(oy_82088), Value((num(w_82075) / sx_82085)), Value((num(h4_82076) / sy_82086))}; invoke(t183008, NM(46), SITE(121193), t183009, uint32_t(4)); }); });
(void)({ const Value t183010 = c2_82081; invoke(t183010, NM(40), SITE(121194), nullptr, uint32_t(0)); });
return undefined;
}
// function 100758
Value w13612(const Call& c) { (void)c;     Value a2_82547 = c[0]; 
return listed({listed({a2_82547, Value(2.0)}), listed({a2_82547, Value(17.0)})});
}
// campers 101061
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value K_82777 = c[0]; Value i_82778 = c[1]; Value T5_82779 = c[2]; 
Value P15_82780 = ({ const Value t184593[] = {K_82777, T5_82779}; call(G.at7_3331, undefined, t184593, uint32_t(2)); }); Value f3_82781 = ({ const Value t184594[] = {K_82777}; call(G.near6_2489, undefined, t184594, uint32_t(1)); }); Value s2_82782 = get(i_82778, NM(136), SITE(121975)); const Value t184595 = K_82777; needObject(t184595); Value L3_82783 = get(t184595, NM(191), SITE(121976));
{ double e_82784 = 0.0;
for (; (e_82784 < 4.0); (e_82784 = (e_82784 + 1.0))) {
{
double a2_82785 = ({ double t184599 = ((-14.0) + (e_82784 * 8.0)); (t184599 + (2.0 * num(({ const Value t184597 = T5_82779; ({ const Value t184598[] = {Value(e_82784)}; invoke(t184597, NM(157), SITE(121977), t184598, uint32_t(1)); }); })))); }); Value q2_82786 = ({ Value t184601 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t184601, ({ const Value t184600[] = {add(Value(e_82784), s2_82782), Value(4.0)}; call(G.mod2_3278, undefined, t184600, uint32_t(2)); })); });
(void)({ const Value t184602 = P15_82780; ({ const Value t184603[] = {listed({listed({Value((a2_82785 - 2.3)), Value(0.0)}), listed({Value(a2_82785), Value(2.3)}), listed({Value((a2_82785 + 2.6)), Value(0.0)})}), ({ const Value t184604 = K_82777; ({ const Value t184605[] = {({ const Value t184606 = K_82777; ({ const Value t184607[] = {({ const Value t184608 = K_82777; ({ const Value t184609[] = {({ const Value t184610 = L3_82783; ({ const Value t184611[] = {q2_82786}; invoke(t184610, NM(296), SITE(121978), t184611, uint32_t(1)); }); }), get(L3_82783, NM(79), SITE(121979)), Value(0.14)}; invoke(t184608, NM(263), SITE(121980), t184609, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t184612[] = {K_82777}; call(G.eve3_3224, undefined, t184612, uint32_t(1)); }))))}; invoke(t184606, NM(263), SITE(121981), t184607, uint32_t(3)); }); })}; invoke(t184604, NM(262), SITE(121982), t184605, uint32_t(1)); }); })}; invoke(t184602, NM(274), SITE(121983), t184603, uint32_t(2)); }); });
(void)({ const Value t184613 = P15_82780; ({ const Value t184614[] = {listed({listed({Value((a2_82785 - 0.7)), Value(0.0)}), listed({Value(a2_82785), Value(1.5)}), listed({Value((a2_82785 + 0.6)), Value(0.0)})}), ({ const Value t184615[] = {({ const Value t184616 = K_82777; ({ const Value t184617[] = {q2_82786, G.BLACK20_3207, Value(0.3)}; invoke(t184616, NM(263), SITE(121984), t184617, uint32_t(3)); }); })}; call(f3_82781, undefined, t184615, uint32_t(1)); }), Value(false)}; invoke(t184613, NM(274), SITE(121985), t184614, uint32_t(3)); }); });
if (less(({ const Value t184618[] = {K_82777}; call(G.eve3_3224, undefined, t184618, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t184619[] = {K_82777, ({ const Value t184620 = P15_82780; ({ const Value t184621[] = {Value(a2_82785)}; invoke(t184620, NM(113), SITE(121986), t184621, uint32_t(1)); }); }), ({ const Value t184622 = P15_82780; ({ const Value t184623[] = {Value(1.0)}; invoke(t184622, NM(270), SITE(121987), t184623, uint32_t(1)); }); }), Value((3.0 * num(get(P15_82780, NM(264), SITE(121988))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t184624[] = {K_82777}; call(G.eve3_3224, undefined, t184624, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t184619, uint32_t(6)); });
}
}
} }
(void)({ const Value t184625[] = {K_82777, P15_82780, Value(1.4), s2_82782}; call(G.fire3_3356, undefined, t184625, uint32_t(4)); });
(void)({ const Value t184626[] = {K_82777, add(get(i_82778, NM(78), SITE(121989)), Value(1.6)), Value((num(get(i_82778, NM(138), SITE(121990))) - 0.5)), Value(3.0), s2_82782, Value(5.0), made(SHAPE(1345), {TX(969), TX(1033)})}; call(G.crowd_3333, undefined, t184626, uint32_t(7)); });
(void)({ const Value t184627[] = {K_82777, P15_82780, listed({listed({Value((-19.0)), Value(9.0), TX(2337)}), listed({Value(18.0), Value(8.0), TX(2376)}), listed({Value(22.0), Value(10.0), TX(2337)})}), s2_82782}; call(G.trees_3336, undefined, t184627, uint32_t(4)); });
(void)({ const Value t184628[] = {K_82777, add(get(i_82778, NM(78), SITE(121991)), Value(12.0)), get(i_82778, NM(138), SITE(121992)), TX(2336), Value((-1.0)), s2_82782}; call(G.park3_3334, undefined, t184628, uint32_t(6)); });
return undefined;
}
// tint 101689
Value w13694(const Call& c) { (void)c;   const Value f3_83149 = c.fn->held_()[0];  Value q2_83154 = c[0]; 
return (((equal(Value(kindOf(q2_83154)), TX(112)) && equal(element(q2_83154, 0.0), TX(1442))) && equal(lengthOf(q2_83154, SITE(122555)), Value(7.0))) ? ({ const Value t185674[] = {f13692(q2_83154)}; call(f3_83149, undefined, t185674, uint32_t(1)); }) : q2_83154);
}
// dogwalk 101899
Value w13723(const Call& c) { Globals& G = *now_; (void)c;     Value K_83298 = c[0]; Value q2_83299 = c[1]; Value T5_83300 = c[2]; 
(void)({ const Value t186063[] = {K_83298, get(q2_83299, NM(78), SITE(122750)), get(q2_83299, NM(138), SITE(122751)), get(q2_83299, NM(140), SITE(122752)), Value(46.0), Value(1.1), Value(object()), Value(function(w13724, "", 3, {K_83298, q2_83299, T5_83300}, 2))}; call(G.goes_3335, undefined, t186063, uint32_t(8)); });
return undefined;
}
// function 103895
Value w13893(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_84202 = c[0]; Value d_84203 = c[1]; 
double k_84204 = Jround(num(d_84203));
if (!(k_84204 == G.bloomed_3446)) {
{
(void)(G.bloomed_3446 = k_84204);
double u_84205 = ({ Value t188391 = ({ const Value t188389[] = {Value(k_84204), Value(78.0), Value(112.0)}; call(G.ease_258, undefined, t188389, uint32_t(3)); }); (num(t188391) * (1.0 - num(({ const Value t188390[] = {Value(k_84204), Value(284.0), Value(322.0)}; call(G.ease_258, undefined, t188390, uint32_t(3)); })))); });
for (Walk t188392(G.bloom3_3444); t188392.next();) { const Value t188393 = listOf(t188392.now()); Value r_84206 = element(t188393, 0.0); Value b_84207 = element(t188393, 1.0);
(void)({ const double t188394 = (num(b_84207) * u_84205); set(r_84206, NM(1324), Value(t188394), SITE(124038)); t188394; });
}
}
}
return ({ const Value t188395[] = {leaf4_84202, d_84203}; call(G.leaves3_3445, undefined, t188395, uint32_t(2)); });
}
// sheetOf 104310
Value w13946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84450 = c[0]; Value h4_84451 = c[1]; 
Value m3_84452 = ({ const Value t188870 = self; Value t188869 = get(t188870, NM(2644), SITE(124413)); if (!truthy(t188869)) { t188869 = construct(global(NM(422), SITE(124415)), nullptr, uint32_t(0)); set(t188870, NM(2644), t188869, SITE(124414)); } t188869; }); Value k_84453 = add(Value((num(w_84450) * 10000.0)), h4_84451);
Value c2_84454 = ({ const Value t188871 = m3_84452; ({ const Value t188872[] = {k_84453}; invoke(t188871, NM(196), SITE(124416), t188872, uint32_t(1)); }); });
if (truthy(c2_84454)) {
{
(void)({ const Value t188873 = m3_84452; ({ const Value t188874[] = {k_84453}; invoke(t188873, NM(527), SITE(124417), t188874, uint32_t(1)); }); });
(void)({ const Value t188875 = m3_84452; ({ const Value t188876[] = {k_84453, c2_84454}; invoke(t188875, NM(199), SITE(124418), t188876, uint32_t(2)); }); });
return c2_84454;
}
}
double sum5_84455 = (num(w_84450) * num(h4_84451));
for (Walk t188877(({ const Value t188878 = m3_84452; invoke(t188878, NM(1329), SITE(124419), nullptr, uint32_t(0)); })); t188877.next();) { Value q2_84456 = t188877.now();
(void)(sum5_84455 = ({ double t188880 = sum5_84455; (t188880 + ({ Value t188879 = get(get(q2_84456, NM(1532), SITE(124420)), NM(29), SITE(124421)); (num(t188879) * num(get(get(q2_84456, NM(1532), SITE(124422)), NM(42), SITE(124423)))); })); }));
}
for (Walk t188881(m3_84452); t188881.next();) { const Value t188882 = listOf(t188881.now()); Value n3_84457 = element(t188882, 0.0); Value q2_84458 = element(t188882, 1.0);
{
if ((sum5_84455 < 8000000.0)) {
break;
}
(void)(sum5_84455 = ({ double t188884 = sum5_84455; (t188884 - ({ Value t188883 = get(get(q2_84458, NM(1532), SITE(124424)), NM(29), SITE(124425)); (num(t188883) * num(get(get(q2_84458, NM(1532), SITE(124426)), NM(42), SITE(124427)))); })); }));
(void)({ Value t188887 = get(q2_84458, NM(1532), SITE(124430)); ({ const double t188886 = ({ const double t188885 = 1.0; set(get(q2_84458, NM(1532), SITE(124428)), NM(42), Value(t188885), SITE(124429)); t188885; }); set(t188887, NM(29), Value(t188886), SITE(124431)); t188886; }); });
(void)({ const Value t188888 = m3_84452; ({ const Value t188889[] = {n3_84457}; invoke(t188888, NM(527), SITE(124432), t188889, uint32_t(1)); }); });
}
}
(void)({ const Value t188890 = m3_84452; ({ const Value t188891[] = {k_84453, (c2_84454 = ({ const Value t188892[] = {w_84450, h4_84451}; call(G.sheet_3462, undefined, t188892, uint32_t(2)); }))}; invoke(t188890, NM(199), SITE(124433), t188891, uint32_t(2)); }); });
return c2_84454;
}
// function 104550
Value w13969(const Call& c) { (void)c;   const Value a2_84539 = c.fn->held_()[0]; const Value b_84540 = c.fn->held_()[1];  Value q2_84544 = c[0]; 
return Value((less(get(q2_84544, NM(78), SITE(124588)), a2_84539, 3) && less(get(q2_84544, NM(78), SITE(124589)), b_84540, 0)));
}
// warm12 105288
Value w13994(const Call& c) { Globals& G = *now_; (void)c;     Value c2_84612 = c[0]; 
double k_84613 = (1.0 - num(({ const Value t189108[] = {Value(({ Value t189113 = ({ const Value t189109 = global(NM(14), SITE(124627)); ({ Arr* t189110 = array(1); spread(t189110, c2_84612); const Value t189110r = invoke(t189109, NM(250), SITE(124628), t189110->a, uint32_t(t189110->n)); keep(t189110); t189110r; }); }); (num(t189113) - num(({ const Value t189111 = global(NM(14), SITE(124629)); ({ Arr* t189112 = array(1); spread(t189112, c2_84612); const Value t189112r = invoke(t189111, NM(251), SITE(124630), t189112->a, uint32_t(t189112->n)); keep(t189112); t189112r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_258, undefined, t189108, uint32_t(3)); }))); double l_84614 = (num(({ Value t189115 = ({ Value t189114 = element(c2_84612, 0.0); add(t189114, element(c2_84612, 1.0)); }); add(t189115, element(c2_84612, 2.0)); })) / 3.0);
return ((k_84613 > 0.0) ? listed({({ const Value t189116[] = {element(c2_84612, 0.0), Value((l_84614 * 1.035)), Value(k_84613)}; call(G.mix3_256, undefined, t189116, uint32_t(3)); }), ({ const Value t189117[] = {element(c2_84612, 1.0), Value((l_84614 * 1.005)), Value(k_84613)}; call(G.mix3_256, undefined, t189117, uint32_t(3)); }), ({ const Value t189118[] = {element(c2_84612, 2.0), Value((l_84614 * 0.915)), Value(k_84613)}; call(G.mix3_256, undefined, t189118, uint32_t(3)); })}) : c2_84612);
}
// blocks 108355
Value w14217(const Call& c) { Globals& G = *now_; (void)c;     Value K_86088 = c[0]; Value a2_86089 = c[1]; Value b_86090 = c[2]; 
{ double X_86091 = (std::ceil((num(a2_86089) / 4.0)) * 4.0);
for (; less(Value(X_86091), b_86090, 0); (void)(X_86091 = (X_86091 + 4.0))) {
{
Value c2_86092 = ({ const Value t191550[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t191551[] = {Value(78.0), Value(X_86091), add(get(K_86088, NM(78), SITE(125924)), Value(2.0))}; call(G.hash_259, undefined, t191551, uint32_t(3)); })))))}; call(G.dim8_3648, undefined, t191550, uint32_t(2)); });
(void)({ const Value t191552 = K_86088; ({ const Value t191553[] = {listed({listed({Value((X_86091 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_86091 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_86091 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_86091 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t191554[] = {c2_86092, Value(0.74)}; call(G.dim8_3648, undefined, t191554, uint32_t(2)); })}; invoke(t191552, NM(688), SITE(125925), t191553, uint32_t(2)); }); });
(void)({ const Value t191555 = K_86088; ({ const Value t191556[] = {listed({listed({Value((X_86091 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_86091 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_86091 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_86091 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t191557[] = {c2_86092, Value(0.92)}; call(G.dim8_3648, undefined, t191557, uint32_t(2)); })}; invoke(t191555, NM(688), SITE(125926), t191556, uint32_t(2)); }); });
(void)({ const Value t191558 = K_86088; ({ const Value t191559[] = {Value((X_86091 + 0.04)), Value((X_86091 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t191560[] = {c2_86092, Value(1.1)}; call(G.dim8_3648, undefined, t191560, uint32_t(2)); })}; invoke(t191558, NM(444), SITE(125927), t191559, uint32_t(7)); }); });
(void)({ const Value t191561 = K_86088; ({ const Value t191562[] = {Value((X_86091 + 0.04)), Value((X_86091 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t191563[] = {c2_86092, Value(0.6)}; call(G.dim8_3648, undefined, t191563, uint32_t(2)); })}; invoke(t191561, NM(366), SITE(125928), t191562, uint32_t(6)); }); });
if (truthy(({ const Value t191564 = get(get(K_86088, NM(1810), SITE(125929)), NM(1196), SITE(125930)); !truthy(t191564) ? t191564 : Value((Jmod(X_86091, 16.0) == 0.0)); }))) {
{ double i_86093 = 0.0;
for (; (i_86093 < 5.0); (i_86093 = (i_86093 + 1.0))) {
(void)({ const Value t191566 = K_86088; ({ const Value t191567[] = {listed({listed({Value(({ double t191568 = (X_86091 + 0.3); (t191568 + (i_86093 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t191569 = (X_86091 + 0.66); (t191569 + (i_86093 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t191570 = (X_86091 + 0.96); (t191570 + (i_86093 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t191571 = (X_86091 + 0.6); (t191571 + (i_86093 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_86093) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t191566, NM(688), SITE(125931), t191567, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// tools 110181
Value w14324(const Call& c) { (void)c;     Value sc_86655 = c[0]; Value L3_86656 = c[1]; Value at15_86657 = c[2]; Value out10_86658 = c[3]; 
Value a2_86659 = Value(function(w14325, "a2", 3, {sc_86655, out10_86658, at15_86657}, 2)); Value up6_86660 = Value(function(w14326, "up6", 2, {sc_86655, out10_86658}, 2));
return made(SHAPE(2026), {a2_86659, up6_86660, Value(function(w14328, "flat", 5, {L3_86656, a2_86659, sc_86655, out10_86658, at15_86657}, 2)), Value(function(w14329, "box", 7, {L3_86656, a2_86659, sc_86655, out10_86658, at15_86657}, 2))});
}
// function 110597
Value w14353(const Call& c) { Globals& G = *now_; (void)c;     Value c2_86747 = c[0]; Value p_86748 = c[1]; 
double w_86749 = (0.75 + (0.5 * num(({ const Value t193411[] = {p_86748, Value(1.0), Value(31.0)}; call(G.hash_259, undefined, t193411, uint32_t(3)); })))); Value P15_86751 = listed({listed({Value((-w_86749)), Value(0.0)}), listed({Value((((-w_86749) * 0.92) * f14354(1.0, p_86748))), Value((0.42 * f14354(2.0, p_86748)))}), listed({Value(((-w_86749) * 0.45)), Value((0.86 * f14354(3.0, p_86748)))}), listed({Value((w_86749 * 0.25)), Value(0.98)}), listed({Value((w_86749 * 0.82)), Value((0.62 * f14354(4.0, p_86748)))}), listed({Value(w_86749), Value(0.16)}), listed({Value((w_86749 * 0.94)), Value(0.0)})});
(void)({ const Value t193412 = c2_86747; invoke(t193412, NM(179), SITE(126916), nullptr, uint32_t(0)); });
(void)({ const Value t193413 = P15_86751; ({ const Value t193414[] = {Value(function(w14355, "", 2, {c2_86747}, 2))}; invoke(t193413, NM(21), SITE(126917), t193414, uint32_t(1)); }); });
(void)({ const Value t193415 = c2_86747; invoke(t193415, NM(184), SITE(126918), nullptr, uint32_t(0)); });
(void)({ const Value t193416 = TX(8947); set(c2_86747, NM(27), t193416, SITE(126919)); t193416; });
(void)({ const Value t193417 = c2_86747; invoke(t193417, NM(181), SITE(126920), nullptr, uint32_t(0)); });
(void)({ const Value t193418 = c2_86747; invoke(t193418, NM(179), SITE(126921), nullptr, uint32_t(0)); });
(void)({ const Value t193419 = c2_86747; ({ Arr* t193420 = array(1); spread(t193420, element(P15_86751, 1.0)); const Value t193420r = invoke(t193419, NM(186), SITE(126922), t193420->a, uint32_t(t193420->n)); keep(t193420); t193420r; }); });
(void)({ const Value t193421 = c2_86747; ({ Arr* t193422 = array(1); spread(t193422, element(P15_86751, 2.0)); const Value t193422r = invoke(t193421, NM(185), SITE(126923), t193422->a, uint32_t(t193422->n)); keep(t193422); t193422r; }); });
(void)({ const Value t193423 = c2_86747; ({ Arr* t193424 = array(1); spread(t193424, element(P15_86751, 3.0)); const Value t193424r = invoke(t193423, NM(185), SITE(126924), t193424->a, uint32_t(t193424->n)); keep(t193424); t193424r; }); });
(void)({ const Value t193425 = c2_86747; ({ Arr* t193426 = array(1); spread(t193426, element(P15_86751, 4.0)); const Value t193426r = invoke(t193425, NM(185), SITE(126925), t193426->a, uint32_t(t193426->n)); keep(t193426); t193426r; }); });
(void)({ const Value t193427 = c2_86747; ({ const Value t193428[] = {Value((w_86749 * 0.3)), Value(0.62)}; invoke(t193427, NM(185), SITE(126926), t193428, uint32_t(2)); }); });
(void)({ const Value t193429 = c2_86747; ({ const Value t193430[] = {Value(((-w_86749) * 0.3)), Value(0.56)}; invoke(t193429, NM(185), SITE(126927), t193430, uint32_t(2)); }); });
(void)({ const Value t193431 = c2_86747; invoke(t193431, NM(184), SITE(126928), nullptr, uint32_t(0)); });
(void)({ const Value t193432 = TX(8948); set(c2_86747, NM(27), t193432, SITE(126929)); t193432; });
(void)({ const Value t193433 = c2_86747; invoke(t193433, NM(181), SITE(126930), nullptr, uint32_t(0)); });
(void)({ const Value t193434 = c2_86747; invoke(t193434, NM(179), SITE(126931), nullptr, uint32_t(0)); });
(void)({ const Value t193435 = c2_86747; ({ const Value t193436[] = {Value((w_86749 * 0.3)), Value(0.62)}; invoke(t193435, NM(186), SITE(126932), t193436, uint32_t(2)); }); });
(void)({ const Value t193437 = c2_86747; ({ Arr* t193438 = array(1); spread(t193438, element(P15_86751, 4.0)); const Value t193438r = invoke(t193437, NM(185), SITE(126933), t193438->a, uint32_t(t193438->n)); keep(t193438); t193438r; }); });
(void)({ const Value t193439 = c2_86747; ({ Arr* t193440 = array(1); spread(t193440, element(P15_86751, 5.0)); const Value t193440r = invoke(t193439, NM(185), SITE(126934), t193440->a, uint32_t(t193440->n)); keep(t193440); t193440r; }); });
(void)({ const Value t193441 = c2_86747; ({ Arr* t193442 = array(1); spread(t193442, element(P15_86751, 6.0)); const Value t193442r = invoke(t193441, NM(185), SITE(126935), t193442->a, uint32_t(t193442->n)); keep(t193442); t193442r; }); });
(void)({ const Value t193443 = c2_86747; ({ const Value t193444[] = {Value((w_86749 * 0.4)), Value(0.0)}; invoke(t193443, NM(185), SITE(126936), t193444, uint32_t(2)); }); });
(void)({ const Value t193445 = c2_86747; invoke(t193445, NM(184), SITE(126937), nullptr, uint32_t(0)); });
(void)({ const Value t193446 = TX(8949); set(c2_86747, NM(27), t193446, SITE(126938)); t193446; });
(void)({ const Value t193447 = c2_86747; invoke(t193447, NM(181), SITE(126939), nullptr, uint32_t(0)); });
return undefined;
}
// function 111044
Value w14430(const Call& c) { (void)c;     Value f3_87159 = c[0]; 
return Value(((-num(get(f3_87159, NM(1698), SITE(127468)))) - 0.5));
}
// r0 111216
Value f14470(Value f3_87404) { 
return add(get(f3_87404, NM(1714), SITE(127627)), Value(1.2));
}
Value w14470(const Call& c) { (void)c;  return Value(f14470(c[0])); }
// function 111592
Value w14592(const Call& c) { (void)c;   const Value o_87974 = c.fn->held_()[0]; const Value e_87983 = c.fn->held_()[1];  Value f3_87985 = c[0]; 
return add(({ const Value t195228[] = {f3_87985}; call(o_87974, undefined, t195228, uint32_t(1)); }), e_87983);
}
// convex 112450
Value w14671(const Call& c) { (void)c;     Value p_88381 = c[0]; 
{ double i_88382 = 0.0;
for (; ({ double t195846 = i_88382; less(Value(t195846), lengthOf(p_88381, SITE(128685)), 0); }); (i_88382 = (i_88382 + 1.0))) {
{
Value a2_88383 = element(p_88381, i_88382); Value b_88384 = element(p_88381, ({ double t195847 = (i_88382 + 1.0); Jmod(t195847, num(lengthOf(p_88381, SITE(128686)))); })); Value c2_88385 = element(p_88381, ({ double t195848 = (i_88382 + 2.0); Jmod(t195848, num(lengthOf(p_88381, SITE(128687)))); }));
if ((({ double t195855 = ({ double t195851 = ({ Value t195849 = element(b_88384, 0.0); (num(t195849) - num(element(a2_88383, 0.0))); }); (t195851 * ({ Value t195850 = element(c2_88385, 1.0); (num(t195850) - num(element(b_88384, 1.0))); })); }); (t195855 - ({ double t195854 = ({ Value t195852 = element(b_88384, 1.0); (num(t195852) - num(element(a2_88383, 1.0))); }); (t195854 * ({ Value t195853 = element(c2_88385, 0.0); (num(t195853) - num(element(b_88384, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// free 115603
Value w14816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_88829 = c[0]; 
(void)({ const Value t196934 = get(self, NM(338), SITE(129467)); ({ const Value t196935[] = {get(q2_88829, NM(79), SITE(129468))}; invoke(t196934, NM(498), SITE(129469), t196935, uint32_t(1)); }); });
if (truthy(get(q2_88829, NM(3244), SITE(129470)))) {
(void)({ const Value t196936 = get(self, NM(338), SITE(129471)); ({ const Value t196937[] = {get(q2_88829, NM(3244), SITE(129472))}; invoke(t196936, NM(498), SITE(129473), t196937, uint32_t(1)); }); });
}
(void)({ const Value t196938 = get(self, NM(338), SITE(129474)); ({ const Value t196939[] = {get(q2_88829, NM(438), SITE(129475))}; invoke(t196938, NM(498), SITE(129476), t196939, uint32_t(1)); }); });
(void)({ const Value t196940 = get(self, NM(338), SITE(129477)); ({ const Value t196941[] = {get(q2_88829, NM(2461), SITE(129478))}; invoke(t196940, NM(498), SITE(129479), t196941, uint32_t(1)); }); });
(void)({ const Value t196942 = get(self, NM(338), SITE(129480)); ({ const Value t196943[] = {get(q2_88829, NM(249), SITE(129481))}; invoke(t196942, NM(498), SITE(129482), t196943, uint32_t(1)); }); });
(void)({ const Value t196944 = get(self, NM(338), SITE(129483)); ({ const Value t196945[] = {get(q2_88829, NM(873), SITE(129484))}; invoke(t196944, NM(498), SITE(129485), t196945, uint32_t(1)); }); });
(void)({ const Value t196946 = get(self, NM(338), SITE(129486)); ({ const Value t196947[] = {get(q2_88829, NM(1489), SITE(129487))}; invoke(t196946, NM(498), SITE(129488), t196947, uint32_t(1)); }); });
for (Walk t196948(get(q2_88829, NM(466), SITE(129489))); t196948.next();) { Value i_88830 = t196948.now();
{
(void)({ const Value t196949 = get(self, NM(338), SITE(129490)); ({ const Value t196950[] = {get(i_88830, NM(264), SITE(129491))}; invoke(t196949, NM(498), SITE(129492), t196950, uint32_t(1)); }); });
(void)({ const Value t196951 = get(self, NM(338), SITE(129493)); ({ const Value t196952[] = {get(i_88830, NM(472), SITE(129494))}; invoke(t196951, NM(498), SITE(129495), t196952, uint32_t(1)); }); });
(void)({ const Value t196953 = get(self, NM(338), SITE(129496)); ({ const Value t196954[] = {get(i_88830, NM(282), SITE(129497))}; invoke(t196953, NM(498), SITE(129498), t196954, uint32_t(1)); }); });
(void)({ const Value t196955 = get(self, NM(338), SITE(129499)); ({ const Value t196956[] = {get(i_88830, NM(1078), SITE(129500))}; invoke(t196955, NM(498), SITE(129501), t196956, uint32_t(1)); }); });
(void)({ Value t196958; t196958 = ({ const Value t196959 = get(i_88830, NM(1730), SITE(129502)); if (t196959.none()) goto L196957; invoke(t196959, NM(498), SITE(129503), nullptr, uint32_t(0)); }); L196957: t196958; });
}
}
(void)({ Value t196961; t196961 = ({ const Value t196962 = get(self, NM(350), SITE(129504)); if (t196962.none()) goto L196960; ({ const Value t196963[] = {q2_88829}; invoke(t196962, NM(973), SITE(129505), t196963, uint32_t(1)); }); }); L196960: t196961; });
(void)({ const bool t196964 = true; set(q2_88829, NM(968), Value(t196964), SITE(129506)); t196964; });
return undefined;
}
// ready 115971
Value w14865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89110 = c[0]; 
if (!truthy(({ const Value t197523 = self; ({ const Value t197524[] = {k_89110}; invoke(t197523, NM(1718), SITE(129924), t197524, uint32_t(1)); }); }))) {
return Value(true);
}
Value D10_89111 = ({ const Value t197525 = self; ({ const Value t197526[] = {k_89110}; invoke(t197525, NM(3261), SITE(129925), t197526, uint32_t(1)); }); });
double n3_89112 = 0.0;
for (Walk t197527(({ const Value t197528 = self; ({ const Value t197529[] = {k_89110}; invoke(t197528, NM(3263), SITE(129926), t197529, uint32_t(1)); }); })); t197527.next();) { Value q2_89113 = t197527.now();
for (Walk t197530(listed({Value((-1.0)), Value(1.0)})); t197530.next();) { Value side7_89114 = t197530.now();
{ double j_89115 = 0.0;
for (; ({ double t197532 = j_89115; less(Value(t197532), lengthOf(D10_89111, SITE(129927)), 0); }); (j_89115 = (j_89115 + 1.0))) {
if (({ Value t197535 = ({ Value t197534 = ({ Value t197533 = get(q2_89113, NM(202), SITE(129928)); element(t197533, (less(side7_89114, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t197534, j_89115); }); equal(t197535, ({ 0.0; undefined; })); })) {
{
if ((n3_89112 == 220.0)) {
return Value(false);
}
(void)({ const Value t197536 = self; ({ const Value t197537[] = {q2_89113, side7_89114, Value(j_89115)}; invoke(t197536, NM(3262), SITE(129929), t197537, uint32_t(3)); }); });
Value p_89116 = get(q2_89113, NM(253), SITE(129930));
if (truthy(({ const Value t197538 = p_89116; !truthy(t197538) ? t197538 : Value(less(element(D10_89111, j_89115), Value(420.0), 0)); }))) {
{
Value o_89117 = ({ Value t197542 = (less(side7_89114, Value(0.0), 0) ? get(p_89116, NM(1698), SITE(129931)) : get(p_89116, NM(1699), SITE(129932))); add(t197542, (((j_89115 == 2.0) && !truthy(get(self, NM(350), SITE(129937)))) ? (!equal(({ const Value t197541[] = {get(self, NM(4), SITE(129935)), get(p_89116, NM(78), SITE(129936))}; call(G.front4_3614, undefined, t197541, uint32_t(2)); }), null) ? ({ const Value t197539[] = {({ const Value t197540[] = {get(self, NM(4), SITE(129933)), get(p_89116, NM(78), SITE(129934))}; call(G.front4_3614, undefined, t197540, uint32_t(2)); })}; call(G.wing_3613, undefined, t197539, uint32_t(1)); }) : element(D10_89111, j_89115)) : element(D10_89111, j_89115))); });
(void)({ const Value t197543 = self; ({ const Value t197544[] = {q2_89113, side7_89114, Value(j_89115), get(p_89116, NM(78), SITE(129938)), ({ const Value t197545 = self; ({ const Value t197546[] = {p_89116, Value((num(side7_89114) * num(o_89117)))}; invoke(t197545, NM(1707), SITE(129939), t197546, uint32_t(2)); }); }), element(D10_89111, j_89115)}; invoke(t197543, NM(882), SITE(129940), t197544, uint32_t(6)); }); });
}
}
(n3_89112 = (n3_89112 + 1.0));
}
}
} }
}
}
return Value((n3_89112 == 0.0));
}
// bankAt 115989
Value w14866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89118 = c[0]; Value side7_89119 = c[1]; Value o_89120 = c[2]; Value X_89121 = c[3]; 
Value C6_89122 = get(self, NM(1636), SITE(129941));
(void)({ const Value t197547 = null; set(C6_89122, NM(125), t197547, SITE(129942)); t197547; });
Value h4_89123 = ({ const Value t197548 = self; ({ const Value t197549[] = {p_89118, side7_89119, o_89120, X_89121}; invoke(t197548, NM(1204), SITE(129943), t197549, uint32_t(4)); }); }); Value A3_89124 = get(C6_89122, NM(125), SITE(129944)); Value B13_89125 = get(C6_89122, NM(126), SITE(129945)); Value j_89126 = get(C6_89122, NM(381), SITE(129946)); Value v_89127 = get(C6_89122, NM(187), SITE(129947)); Value u_89128 = get(C6_89122, NM(568), SITE(129948));
if (truthy(({ const bool t197550 = (!truthy(A3_89124) || !truthy(B13_89125)); t197550 ? Value(t197550) : get(self, NM(350), SITE(129949)); }))) {
return h4_89123;
}
Value wets_89129 = listed({({ const Value t197551 = self; ({ const Value t197552[] = {A3_89124, side7_89119, j_89126}; invoke(t197551, NM(3264), SITE(129950), t197552, uint32_t(3)); }); }), ({ const Value t197553 = self; ({ const Value t197554[] = {A3_89124, side7_89119, add(j_89126, Value(1.0))}; invoke(t197553, NM(3264), SITE(129951), t197554, uint32_t(3)); }); }), ({ const Value t197555 = self; ({ const Value t197556[] = {B13_89125, side7_89119, j_89126}; invoke(t197555, NM(3264), SITE(129952), t197556, uint32_t(3)); }); }), ({ const Value t197557 = self; ({ const Value t197558[] = {B13_89125, side7_89119, add(j_89126, Value(1.0))}; invoke(t197557, NM(3264), SITE(129953), t197558, uint32_t(3)); }); })});
if (truthy(({ const Value t197559 = wets_89129; ({ const Value t197560[] = {Value(function(w14867, "", 1, {}, 2))}; invoke(t197559, NM(330), SITE(129954), t197560, uint32_t(1)); }); }))) {
return h4_89123;
}
double n3_89130 = (less(side7_89119, Value(0.0), 0) ? 0.0 : 1.0); Value line8_89131 = Value(function(w14868, "line8", 3, {Value(n3_89130), j_89126, v_89127, side7_89119, self}, 2));
Value a2_89132 = ({ const Value t197561[] = {A3_89124, element(wets_89129, 0.0), element(wets_89129, 1.0)}; call(line8_89131, undefined, t197561, uint32_t(3)); }); Value b_89133 = ({ const Value t197562[] = {B13_89125, element(wets_89129, 2.0), element(wets_89129, 3.0)}; call(line8_89131, undefined, t197562, uint32_t(3)); });
return ((equal(a2_89132, null) || equal(b_89133, null)) ? null : ({ const Value t197563[] = {a2_89132, b_89133, u_89128}; call(G.mix3_256, undefined, t197563, uint32_t(3)); }));
}
// piece 116168
Value w14892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89328 = c[0]; Value len2_89329 = c[1]; Value step4_89330 = c[2]; Value D10_89331 = c[3]; Value fine_89332 = c[4]; 
Value w_89333 = get(self, NM(4), SITE(130196)); Value T5_89334 = get(self, NM(152), SITE(130197)); double S03_89335 = (num(k_89328) * num(len2_89329)); Value o0_89336 = ({ const Value t197885 = T5_89334; ({ const Value t197886[] = {Value(S03_89335), Value(object())}; invoke(t197885, NM(54), SITE(130198), t197886, uint32_t(2)); }); }); Value ox_89337 = get(o0_89336, NM(7), SITE(130199)); Value oy_89338 = get(o0_89336, NM(8), SITE(130200)); Value oz_89339 = get(o0_89336, NM(138), SITE(130201)); Value L3_89340 = ({ const Value t197887[] = {Value((truthy(fine_89332) ? 4000.0 : 2400.0))}; construct(G.Heap_3962, t197887, uint32_t(1)); });
Value walls2_89341 = null; Value plain11_89342 = null;
Value out10_89343 = made(SHAPE(2066), {Value(S03_89335), len2_89329, ox_89337, oy_89338, oz_89339, Value(array()), Value(array()), Value(array())}); double N8_89344 = Jround((num(len2_89329) / num(step4_89330))); Value P15_89345 = Value(array());
Value M7_89346 = ({ Value t197889; t197889 = ({ const Value t197890 = get(self, NM(350), SITE(130202)); if (t197890.none()) goto L197888; ({ const Value t197891[] = {Value(S03_89335), add(Value(S03_89335), len2_89329)}; invoke(t197890, NM(217), SITE(130203), t197891, uint32_t(2)); }); }); L197888: t197889; }); Value list5_89347 = ({ const Value t197892 = w_89333; ({ const Value t197893[] = {Value((S03_89335 - 700.0)), add(add(Value(S03_89335), len2_89329), Value(700.0))}; invoke(t197892, NM(75), SITE(130204), t197893, uint32_t(2)); }); }); Value near13_89348 = ({ const Value t197894 = list5_89347; set(out10_89343, NM(75), t197894, SITE(130205)); t197894; }); Value tun_89349 = ({ const Value t197895 = list5_89347; ({ const Value t197896[] = {Value(function(w14893, "", 1, {}, 2))}; invoke(t197895, NM(53), SITE(130206), t197896, uint32_t(1)); }); }); Value bri_89350 = ({ const Value t197897 = list5_89347; ({ const Value t197898[] = {Value(function(w14894, "", 1, {}, 2))}; invoke(t197897, NM(53), SITE(130207), t197898, uint32_t(1)); }); }); Value town2_89351 = ({ const Value t197899 = list5_89347; ({ const Value t197900[] = {Value(function(w14895, "", 1, {}, 2))}; invoke(t197899, NM(53), SITE(130208), t197900, uint32_t(1)); }); }); Value stops2_89352 = ({ const Value t197901 = list5_89347; ({ const Value t197902[] = {Value(function(w14896, "", 1, {}, 2))}; invoke(t197901, NM(53), SITE(130209), t197902, uint32_t(1)); }); });

Value line8_89356 = Value(function(w14903, "line8", 1, {T5_89334, w_89333, ox_89337, oy_89338, oz_89339, stops2_89352, tun_89349, self}, 2));
{ double i_89383 = 0.0;
for (; (i_89383 <= N8_89344); (i_89383 = (i_89383 + 1.0))) {
(void)({ const Value t197904 = P15_89345; ({ const Value t197905[] = {({ const Value t197906[] = {Value((S03_89335 + (i_89383 * num(step4_89330))))}; call(line8_89356, undefined, t197906, uint32_t(1)); })}; invoke(t197904, NM(2), SITE(130210), t197905, uint32_t(1)); }); });
} }
Value LG_89357 = ({ const Value t197907 = P15_89345; invoke(t197907, NM(231), SITE(130211), nullptr, uint32_t(0)); }); Value more7_89358 = ({ const Value t197908 = self; ({ const Value t197909[] = {Value(S03_89335), len2_89329, fine_89332}; invoke(t197908, NM(1053), SITE(130212), t197909, uint32_t(3)); }); });
for (Walk t197910(more7_89358); t197910.next();) { Value s2_89384 = t197910.now();
if ((less(s2_89384, Value((S03_89335 + 0.005)), 1) && less(s2_89384, Value((num(add(Value(S03_89335), len2_89329)) - 0.005)), 0))) {
(void)({ const Value t197911 = LG_89357; ({ const Value t197912[] = {({ const Value t197913[] = {s2_89384}; call(line8_89356, undefined, t197913, uint32_t(1)); })}; invoke(t197911, NM(2), SITE(130213), t197912, uint32_t(1)); }); });
}
}
if (({ Value t197914 = lengthOf(LG_89357, SITE(130214)); less(t197914, lengthOf(P15_89345, SITE(130215)), 1); })) {
{
(void)({ const Value t197915 = LG_89357; ({ const Value t197916[] = {Value(function(w14904, "", 2, {}, 2))}; invoke(t197915, NM(68), SITE(130216), t197916, uint32_t(1)); }); });
{ double i_89387 = (num(lengthOf(LG_89357, SITE(130217))) - 2.0);
for (; (i_89387 > 0.0); (i_89387 = (i_89387 - 1.0))) {
if ((({ Value t197918 = get(element(LG_89357, (i_89387 + 1.0)), NM(78), SITE(130218)); (num(t197918) - num(get(element(LG_89357, i_89387), NM(78), SITE(130219)))); }) < 0.000001)) {
(void)({ const Value t197919 = LG_89357; ({ const Value t197920[] = {Value(i_89387), Value(1.0)}; invoke(t197919, NM(343), SITE(130220), t197920, uint32_t(2)); }); });
}
} }
}
}
double NG_89359 = (num(lengthOf(LG_89357, SITE(130221))) - 1.0);
Value at15_89360 = Value(function(w14905, "at15", 3, {oy_89338}, 2));
Value lines5_89361 = ({ const Value t197925 = ({ Value t197922; t197922 = ({ const Value t197923 = get(self, NM(1107), SITE(130222)); if (t197923.none()) goto L197921; ({ const Value t197924[] = {Value(S03_89335), add(Value(S03_89335), len2_89329)}; invoke(t197923, NM(217), SITE(130223), t197924, uint32_t(2)); }); }); L197921: t197922; }); truthy(t197925) ? t197925 : Value(array()); }); Value seen2_89362 = (truthy(M7_89346) ? Value(array()) : ({ const Value t197930 = ({ const Value t197928 = ({ const Value t197926 = list5_89347; ({ const Value t197927[] = {Value(function(w14906, "", 1, {}, 2))}; invoke(t197926, NM(53), SITE(130224), t197927, uint32_t(1)); }); }); ({ const Value t197929[] = {Value(function(w14907, "", 1, {self}, 2))}; invoke(t197928, NM(16), SITE(130225), t197929, uint32_t(1)); }); }); ({ const Value t197931[] = {Value(function(w14908, "", 1, {}, 2))}; invoke(t197930, NM(53), SITE(130226), t197931, uint32_t(1)); }); }));
for (Walk t197932(listed({Value((-1.0)), Value(1.0)})); t197932.next();) { Value side7_89398 = t197932.now();
{
Value span7_89399 = Value(function(w14910, "span7", 1, {M7_89346, w_89333, fine_89332, D10_89331, side7_89398, lines5_89361, at15_89360, k_89328, seen2_89362, oy_89338, self}, 2)); Value col_89400 = ({ const Value t197933 = LG_89357; ({ const Value t197934[] = {span7_89399}; invoke(t197933, NM(16), SITE(130227), t197934, uint32_t(1)); }); });
(void)({ const Value t197935 = LG_89357; ({ const Value t197936[] = {Value(function(w14912, "", 2, {col_89400, side7_89398, at15_89360, oy_89338, self}, 2))}; invoke(t197935, NM(21), SITE(130228), t197936, uint32_t(1)); }); });
Value J4_89401 = ({ const Value t197937[] = {D10_89331}; call(G.outer_3939, undefined, t197937, uint32_t(1)); }); Value run9_89402 = construct(global(NM(422), SITE(130229)), nullptr, uint32_t(0)); Value hid_89403 = construct(global(NM(482), SITE(130230)), nullptr, uint32_t(0));
if (truthy(({ const Value t197939 = fine_89332; !truthy(t197939) ? t197939 : ({ const Value t197938 = self; invoke(t197938, NM(2815), SITE(130231), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_89450 = 0.0; double i_89451 = 1.0;
for (; (i_89451 <= NG_89359); (i_89451 = (i_89451 + 1.0))) {
if (truthy(({ const Value t197941[] = {Value((num(get(element(LG_89357, i_89451), NM(78), SITE(130232))) - S03_89335))}; call(G.onGrid_3940, undefined, t197941, uint32_t(1)); }))) {
{
bool dry6_89452 = (({ double t197942 = i_89451; (t197942 - a2_89450); }) > 1.0);
{ double e_89453 = a2_89450;
for (; (dry6_89452 && ({ double t197944 = e_89453; (t197944 <= i_89451); })); (e_89453 = (e_89453 + 1.0))) {
{ Value j_89454 = J4_89401;
for (; (dry6_89452 && ({ Value t197946 = j_89454; less(t197946, lengthOf(element(col_89400, e_89453), SITE(130233)), 0); })); (j_89454 = Value((num(j_89454) + 1.0)))) {
if (!equal(get(({ Value t197947 = element(col_89400, e_89453); element(t197947, j_89454); }), NM(519), SITE(130234)), null)) {
(void)(dry6_89452 = false);
}
} }
} }
if (dry6_89452) {
{
(void)({ const Value t197948 = run9_89402; ({ const Value t197949[] = {Value(a2_89450), Value(i_89451)}; invoke(t197948, NM(199), SITE(130235), t197949, uint32_t(2)); }); });
{ double e_89455 = a2_89450;
for (; ({ double t197951 = e_89455; (t197951 < i_89451); }); (e_89455 = (e_89455 + 1.0))) {
{
if (({ double t197952 = e_89455; (t197952 > a2_89450); })) {
{
double u_89456 = ({ double t197955 = ({ Value t197953 = get(element(LG_89357, e_89455), NM(78), SITE(130236)); (num(t197953) - num(get(element(LG_89357, a2_89450), NM(78), SITE(130237)))); }); (t197955 / ({ Value t197954 = get(element(LG_89357, i_89451), NM(78), SITE(130238)); (num(t197954) - num(get(element(LG_89357, a2_89450), NM(78), SITE(130239)))); })); });
{ Value j_89457 = J4_89401;
for (; ({ Value t197957 = j_89457; less(t197957, lengthOf(element(col_89400, e_89455), SITE(130240)), 0); }); (j_89457 = Value((num(j_89457) + 1.0)))) {
{
Value q2_89458 = ({ Value t197958 = element(col_89400, e_89455); element(t197958, j_89457); }); Value x_89459 = ({ Value t197959 = element(col_89400, a2_89450); element(t197959, j_89457); }); Value y_89460 = ({ Value t197960 = element(col_89400, i_89451); element(t197960, j_89457); });
(void)({ const Value t197963 = ({ const Value t197961 = get(x_89459, NM(253), SITE(130241)); ({ const Value t197962[] = {Value(function(w14913, "", 2, {y_89460, Value(u_89456)}, 2))}; invoke(t197961, NM(16), SITE(130242), t197962, uint32_t(1)); }); }); set(q2_89458, NM(253), t197963, SITE(130243)); t197963; });
(void)({ const Value t197965 = ({ const Value t197964[] = {get(x_89459, NM(202), SITE(130244)), get(y_89460, NM(202), SITE(130245)), Value(u_89456)}; call(G.mix3_256, undefined, t197964, uint32_t(3)); }); set(q2_89458, NM(202), t197965, SITE(130246)); t197965; });
(void)({ const Value t197967 = ({ const Value t197966[] = {get(x_89459, NM(1102), SITE(130247)), get(y_89460, NM(1102), SITE(130248)), Value(u_89456)}; call(G.mix3_256, undefined, t197966, uint32_t(3)); }); set(q2_89458, NM(1102), t197967, SITE(130249)); t197967; });
(void)({ const Value t197969 = ({ const Value t197968[] = {get(x_89459, NM(138), SITE(130250)), get(y_89460, NM(138), SITE(130251)), Value(u_89456)}; call(G.mix3_256, undefined, t197968, uint32_t(3)); }); set(q2_89458, NM(138), t197969, SITE(130252)); t197969; });
}
} }
}
}
(void)({ const Value t197970 = hid_89403; ({ const Value t197971[] = {Value(e_89455)}; invoke(t197970, NM(240), SITE(130253), t197971, uint32_t(1)); }); });
}
} }
}
}
(void)(a2_89450 = i_89451);
}
}
} }
}
}
Value yardOf_89404 = Value(function(w14914, "yardOf", 2, {fine_89332, side7_89398, stops2_89352, town2_89351}, 2)); Value ctx_89405 = made(SHAPE(2067), {M7_89346, step4_89330, Value(function(w14917, "x", 1, {}, 2)), Value(function(w14918, "W", 1, {side7_89398}, 2)), Value(function(w14919, "flat", 1, {side7_89398}, 2)), (truthy(({ const Value t197972 = lengthOf(town2_89351, SITE(130254)); !truthy(t197972) ? t197972 : fine_89332; })) ? yardOf_89404 : null), null, Value(false), null, null, Value(false), null, Value(equal(D10_89331, G.DALED_3946)), listed({Value(!truthy(({ const Value t197973 = self; ({ const Value t197974[] = {Value((num(k_89328) - 1.0))}; invoke(t197973, NM(1718), SITE(130255), t197974, uint32_t(1)); }); }))), Value(!truthy(({ const Value t197975 = self; ({ const Value t197976[] = {add(k_89328, Value(1.0))}; invoke(t197975, NM(1718), SITE(130256), t197976, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_89405, NM(1722), SITE(130257)))) {
{
Value q2_89470 = ({ const Value t197977 = self; ({ const Value t197978[] = {({ const Value t197982 = get(({ Value t197981 = get(get(self, NM(79), SITE(130258)), NM(399), SITE(130259)); element(t197981, element(({ const Value t197979 = w_89333; ({ const Value t197980[] = {Value((S03_89335 + (num(len2_89329) / 2.0)))}; invoke(t197979, NM(426), SITE(130260), t197980, uint32_t(1)); }); }), 0.0)); }), NM(1451), SITE(130261)); !t197982.none() ? t197982 : get(get(w_89333, NM(79), SITE(130262)), NM(1451), SITE(130263)); })}; invoke(t197977, NM(979), SITE(130264), t197978, uint32_t(1)); }); });
if (!truthy(({ const Value t197983 = global(NM(174), SITE(130265)); ({ const Value t197984[] = {q2_89470}; invoke(t197983, NM(1501), SITE(130266), t197984, uint32_t(1)); }); }))) {
(void)(q2_89470 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t197985 = q2_89470; set(ctx_89405, NM(1451), t197985, SITE(130267)); t197985; });
(void)({ const bool t197991 = (({ Value t197990 = ({ const Value t197986 = global(NM(14), SITE(130268)); ({ Arr* t197987 = array(1); spread(t197987, q2_89470); const Value t197987r = invoke(t197986, NM(250), SITE(130269), t197987->a, uint32_t(t197987->n)); keep(t197987); t197987r; }); }); (num(t197990) - num(({ const Value t197988 = global(NM(14), SITE(130270)); ({ Arr* t197989 = array(1); spread(t197989, q2_89470); const Value t197989r = invoke(t197988, NM(251), SITE(130271), t197989->a, uint32_t(t197989->n)); keep(t197989); t197989r; }); }))); }) < 34.0); set(ctx_89405, NM(1723), Value(t197991), SITE(130272)); t197991; });
}
}
{
Value K_89471 = ({ const Value t197993 = self; Value t197992 = get(t197993, NM(532), SITE(130273)); if (!truthy(t197992)) { t197992 = construct(global(NM(422), SITE(130275)), nullptr, uint32_t(0)); set(t197993, NM(532), t197992, SITE(130274)); } t197992; });
if (less(get(K_89471, NM(197), SITE(130276)), Value(400.0), 1)) {
(void)({ const Value t197994 = K_89471; invoke(t197994, NM(198), SITE(130277), nullptr, uint32_t(0)); });
}
(void)({ const Value t197995 = f14923(Value((S03_89335 - num(step4_89330))), K_89471, line8_89356, span7_89399, fine_89332, D10_89331, side7_89398); set(ctx_89405, NM(1349), t197995, SITE(130278)); t197995; });
(void)({ const Value t197996 = f14923(add(add(Value(S03_89335), len2_89329), step4_89330), K_89471, line8_89356, span7_89399, fine_89332, D10_89331, side7_89398); set(ctx_89405, NM(1361), t197996, SITE(130279)); t197996; });
(void)({ const Value t197997 = LG_89357; ({ const Value t197998[] = {Value(function(w14925, "", 2, {Value(NG_89359), col_89400, K_89471, fine_89332, D10_89331, side7_89398}, 2))}; invoke(t197997, NM(21), SITE(130280), t197998, uint32_t(1)); }); });
}
for (Walk t197999(col_89400); t197999.next();) { Value l_89485 = t197999.now();
{
Value r_89486 = get(element(l_89485, 0.0), NM(138), SITE(130281)); Value o_89487 = null;
for (Walk t198000(l_89485); t198000.next();) { Value q2_89488 = t198000.now();
{
if (truthy(o_89487)) {
(void)(r_89486 = ({ Value t198004 = r_89486; add(t198004, Value(({ double t198003 = ({ Value t198001 = get(q2_89488, NM(138), SITE(130282)); (num(t198001) - num(get(o_89487, NM(138), SITE(130283)))); }); Jhypot(t198003, ({ Value t198002 = get(q2_89488, NM(202), SITE(130284)); (num(t198002) - num(get(o_89487, NM(202), SITE(130285)))); })); }))); }));
}
(void)({ const Value t198005 = r_89486; set(q2_89488, NM(361), t198005, SITE(130286)); t198005; });
(void)(o_89487 = q2_89488);
}
}
}
}
(void)f3915(self, LG_89357, col_89400, side7_89398, ctx_89405);
for (Walk t198006(({ Arr* t198008 = array(1); spread(t198008, run9_89402); Value{t198008}; })); t198006.next();) { const Value t198007 = listOf(t198006.now()); Value a2_89489 = element(t198007, 0.0); Value b_89490 = element(t198007, 1.0);
if (truthy(({ const Value t198013 = ({ const Value t198009 = element(col_89400, a2_89489); ({ const Value t198010[] = {Value(function(w14926, "", 2, {J4_89401}, 2))}; invoke(t198009, NM(56), SITE(130287), t198010, uint32_t(1)); }); }); truthy(t198013) ? t198013 : ({ const Value t198011 = element(col_89400, b_89490); ({ const Value t198012[] = {Value(function(w14927, "", 2, {J4_89401}, 2))}; invoke(t198011, NM(56), SITE(130288), t198012, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t198014 = run9_89402; ({ const Value t198015[] = {a2_89489}; invoke(t198014, NM(527), SITE(130289), t198015, uint32_t(1)); }); });
{ Value e_89495 = a2_89489;
for (; less(e_89495, b_89490, 0); (e_89495 = Value((num(e_89495) + 1.0)))) {
(void)({ const Value t198017 = hid_89403; ({ const Value t198018[] = {e_89495}; invoke(t198017, NM(527), SITE(130290), t198018, uint32_t(1)); }); });
} }
}
}
}
for (Walk t198019(run9_89402); t198019.next();) { const Value t198020 = listOf(t198019.now()); Value a2_89496 = element(t198020, 0.0); Value b_89497 = element(t198020, 1.0);
{ Value e_89498 = add(a2_89496, Value(1.0));
for (; less(e_89498, b_89497, 0); (e_89498 = Value((num(e_89498) + 1.0)))) {
{
double u_89499 = ({ double t198024 = ({ Value t198022 = get(element(LG_89357, e_89498), NM(78), SITE(130291)); (num(t198022) - num(get(element(LG_89357, a2_89496), NM(78), SITE(130292)))); }); (t198024 / ({ Value t198023 = get(element(LG_89357, b_89497), NM(78), SITE(130293)); (num(t198023) - num(get(element(LG_89357, a2_89496), NM(78), SITE(130294)))); })); }); Value q2_89500 = element(element(col_89400, e_89498), J4_89401); Value x_89501 = element(element(col_89400, a2_89496), J4_89401); Value y_89502 = element(element(col_89400, b_89497), J4_89401); Value K_89503 = get(q2_89500, NM(1029), SITE(130295)); Value A3_89504 = get(x_89501, NM(1029), SITE(130296)); Value B13_89505 = get(y_89502, NM(1029), SITE(130297));
(void)({ const Value t198026 = ({ const Value t198025[] = {get(x_89501, NM(361), SITE(130298)), get(y_89502, NM(361), SITE(130299)), Value(u_89499)}; call(G.mix3_256, undefined, t198025, uint32_t(3)); }); set(q2_89500, NM(361), t198026, SITE(130300)); t198026; });
for (Walk t198027(listed({TX(1514), TX(1491), TX(8987), TX(8988)})); t198027.next();) { Value k2_89506 = t198027.now();
if ((({ Value t198028 = element(A3_89504, k2_89506); !equal(t198028, ({ 0.0; undefined; })); }) && ({ Value t198029 = element(B13_89505, k2_89506); !equal(t198029, ({ 0.0; undefined; })); }))) {
(void)({ const Value t198031 = ({ const Value t198030[] = {element(A3_89504, k2_89506), element(B13_89505, k2_89506), Value(u_89499)}; call(G.mix3_256, undefined, t198030, uint32_t(3)); }); put(K_89503, k2_89506, t198031); t198031; });
}
}
(void)({ const Value t198033 = ({ const Value t198032[] = {get(A3_89504, NM(159), SITE(130301)), get(B13_89505, NM(159), SITE(130302)), Value(u_89499)}; call(G.mixc11_3948, undefined, t198032, uint32_t(3)); }); set(K_89503, NM(159), t198033, SITE(130303)); t198033; });
if (truthy(({ const Value t198034 = get(A3_89504, NM(364), SITE(130304)); !truthy(t198034) ? t198034 : get(B13_89505, NM(364), SITE(130305)); }))) {
(void)({ const Value t198036 = ({ const Value t198035[] = {get(A3_89504, NM(364), SITE(130306)), get(B13_89505, NM(364), SITE(130307)), Value(u_89499)}; call(G.mixc11_3948, undefined, t198035, uint32_t(3)); }); set(K_89503, NM(364), t198036, SITE(130308)); t198036; });
}
(void)({ const Value t198041 = (truthy(({ const Value t198040 = get(A3_89504, NM(891), SITE(130314)); !truthy(t198040) ? t198040 : get(B13_89505, NM(891), SITE(130315)); })) ? ({ const Value t198037[] = {get(A3_89504, NM(891), SITE(130309)), get(B13_89505, NM(891), SITE(130310)), Value(u_89499)}; call(G.mixc11_3948, undefined, t198037, uint32_t(3)); }) : ({ const Value t198039 = ({ const Value t198038 = get(A3_89504, NM(891), SITE(130311)); truthy(t198038) ? t198038 : get(B13_89505, NM(891), SITE(130312)); }); truthy(t198039) ? t198039 : get(K_89503, NM(891), SITE(130313)); })); set(K_89503, NM(891), t198041, SITE(130316)); t198041; });
}
} }
}
(void)({ const Value t198042 = LG_89357; ({ const Value t198043[] = {Value(function(w14928, "", 2, {col_89400, side7_89398}, 2))}; invoke(t198042, NM(21), SITE(130317), t198043, uint32_t(1)); }); });
(void)({ const Value t198044 = get(ctx_89405, NM(7), SITE(130318)); set(LG_89357, NM(7), t198044, SITE(130319)); t198044; });
{ Box* i_89509 = box(Value(0.0));
for (bool t198045 = false;; t198045 = true) { if (t198045) { i_89509 = box(i_89509->v); (i_89509->v = Value((num(i_89509->v) + 1.0)));
 } if (!less(i_89509->v, Value(NG_89359), 0)) break;
{ Box* j_89510 = box(Value(0.0));
for (bool t198046 = false;; t198046 = true) { if (t198046) { j_89510 = box(j_89510->v); (j_89510->v = Value((num(j_89510->v) + 1.0)));
 } if (!({ Value t198047 = j_89510->v; less(t198047, add(lengthOf(D10_89331, SITE(130320)), Value(2.0)), 0); })) break;
{
Value far7_89511 = ({ const bool t198050 = less(j_89510->v, J4_89401, 3); !t198050 ? Value(t198050) : ({ const Value t198048 = hid_89403; ({ const Value t198049[] = {i_89509->v}; invoke(t198048, NM(58), SITE(130321), t198049, uint32_t(1)); }); }); });
if (truthy(({ const Value t198053 = far7_89511; !truthy(t198053) ? t198053 : Value(!truthy(({ const Value t198051 = run9_89402; ({ const Value t198052[] = {i_89509->v}; invoke(t198051, NM(58), SITE(130322), t198052, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_89512 = (truthy(far7_89511) ? ({ const Value t198054 = run9_89402; ({ const Value t198055[] = {i_89509->v}; invoke(t198054, NM(196), SITE(130323), t198055, uint32_t(1)); }); }) : add(i_89509->v, Value(1.0))); double step5_89513 = ({ Value t198056 = get(element(LG_89357, i1_89512), NM(78), SITE(130324)); (num(t198056) - num(get(element(LG_89357, i_89509->v), NM(78), SITE(130325)))); });
Value a2_89514 = ({ Value t198057 = element(col_89400, i_89509->v); element(t198057, j_89510->v); }); Value b_89515 = ({ Value t198058 = element(col_89400, i1_89512); element(t198058, j_89510->v); });
Value c2_89516 = ({ Value t198059 = element(col_89400, i1_89512); element(t198059, add(j_89510->v, Value(1.0))); }); Value d_89517 = ({ Value t198060 = element(col_89400, i_89509->v); element(t198060, add(j_89510->v, Value(1.0))); });
if (equal(D10_89331, G.DALED_3946)) {
{
Value lo_89520 = (truthy(({ Value t198062 = G.MORE_3947; element(t198062, j_89510->v); })) ? element(({ Value t198061 = G.MORE_3947; element(t198061, j_89510->v); }), 0.0) : j_89510->v); Value up6_89521 = (truthy(({ Value t198063 = G.MORE_3947; element(t198063, add(j_89510->v, Value(1.0))); })) ? lo_89520 : add(j_89510->v, Value(1.0)));
if ((equal(i_89509->v, Value(0.0)) && !truthy(({ const Value t198064 = self; ({ const Value t198065[] = {Value((num(k_89328) - 1.0))}; invoke(t198064, NM(1718), SITE(130326), t198065, uint32_t(1)); }); })))) {
{
(void)(a2_89514 = element(element(col_89400, i_89509->v), lo_89520));
(void)(d_89517 = element(element(col_89400, i_89509->v), up6_89521));
}
}
if ((equal(i1_89512, Value(NG_89359)) && !truthy(({ const Value t198066 = self; ({ const Value t198067[] = {add(k_89328, Value(1.0))}; invoke(t198066, NM(1718), SITE(130327), t198067, uint32_t(1)); }); })))) {
{
(void)(b_89515 = element(element(col_89400, i1_89512), lo_89520));
(void)(c2_89516 = element(element(col_89400, i1_89512), up6_89521));
}
}
}
}
if (truthy(get(c2_89516, NM(478), SITE(130328)))) {
(void)(c2_89516 = get(c2_89516, NM(478), SITE(130329)));
}
if (truthy(get(d_89517, NM(478), SITE(130330)))) {
(void)(d_89517 = get(d_89517, NM(478), SITE(130331)));
}
if (({ double t198071 = ({ Value t198068 = get(a2_89514, NM(202), SITE(130332)); Value t198069 = get(b_89515, NM(202), SITE(130333)); Value t198070 = get(c2_89516, NM(202), SITE(130334)); Jmax(Jmax(Jmax(num(t198068), num(t198069)), num(t198070)), num(get(d_89517, NM(202), SITE(130335)))); }); (t198071 < (num(get(element(LG_89357, i_89509->v), NM(220), SITE(130336))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t198075 = !truthy(far7_89511); !t198075 ? Value(t198075) : ({ const Value t198074 = ({ const Value t198072 = get(element(LG_89357, i_89509->v), NM(1710), SITE(130337)); !truthy(t198072) ? t198072 : Value(!truthy(get(element(LG_89357, add(i_89509->v, Value(1.0))), NM(1710), SITE(130338)))); }); truthy(t198074) ? t198074 : ({ const bool t198073 = !truthy(get(element(LG_89357, i_89509->v), NM(1710), SITE(130339))); !t198073 ? Value(t198073) : get(element(LG_89357, add(i_89509->v, Value(1.0))), NM(1710), SITE(130340)); }); }); }))) {
{
if (!truthy(M7_89346)) {
{
if (truthy(({ const Value t198079 = ({ const Value t198076 = fine_89332; truthy(t198076) ? t198076 : Value(less(get(a2_89514, NM(247), SITE(130341)), Value(1.6), 1)); }); !truthy(t198079) ? t198079 : Value(((less(get(a2_89514, NM(247), SITE(130342)), Value(1.6), 0) || (std::fabs(({ Value t198077 = get(a2_89514, NM(202), SITE(130343)); (num(t198077) - num(get(b_89515, NM(202), SITE(130344)))); })) > 0.3)) || (std::fabs(({ Value t198078 = get(c2_89516, NM(202), SITE(130345)); (num(t198078) - num(get(d_89517, NM(202), SITE(130346)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_89522 = (less(side7_89398, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_89516, NM(247), SITE(130347)), Value(w0_89522), 2)) {
continue;
}
if (less(get(a2_89514, NM(247), SITE(130348)), Value(w0_89522), 0)) {
{
double u_89523 = ({ double t198081 = (w0_89522 - num(get(a2_89514, NM(247), SITE(130349)))); (t198081 / ({ Value t198080 = get(c2_89516, NM(247), SITE(130350)); (num(t198080) - num(get(a2_89514, NM(247), SITE(130351)))); })); });
(void)(a2_89514 = ({ Value t198082 = a2_89514; Value t198083 = d_89517; f14929(t198082, t198083, element(LG_89357, i_89509->v), u_89523, w0_89522, at15_89360, side7_89398, oy_89338); }));
(void)(b_89515 = ({ Value t198084 = b_89515; Value t198085 = c2_89516; f14929(t198084, t198085, element(LG_89357, add(i_89509->v, Value(1.0))), u_89523, w0_89522, at15_89360, side7_89398, oy_89338); }));
Value low9_89525 = (truthy(get(element(LG_89357, i_89509->v), NM(1710), SITE(130352))) ? b_89515 : a2_89514); Value up6_89526 = (truthy(get(element(LG_89357, i_89509->v), NM(1710), SITE(130353))) ? a2_89514 : b_89515); Value lp_89527 = (truthy(get(element(LG_89357, i_89509->v), NM(1710), SITE(130354))) ? element(LG_89357, add(i_89509->v, Value(1.0))) : element(LG_89357, i_89509->v)); double o_89528 = (num(side7_89398) * num(add((less(side7_89398, Value(0.0), 0) ? get(lp_89527, NM(1698), SITE(130355)) : get(lp_89527, NM(1699), SITE(130356))), Value(w0_89522)))); Value C22_89531 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_89513 > 1.0)) {
(void)({ const Value t198086 = L3_89340; ({ const Value t198087[] = {f14931(low9_89525, up6_89526, LG_89357, i_89509, lp_89527, at15_89360, o_89528, oy_89338), f14931(up6_89526, up6_89526, LG_89357, i_89509, lp_89527, at15_89360, o_89528, oy_89338), f14930(up6_89526), f14930(low9_89525), C22_89531, Value(3.0)}; invoke(t198086, NM(1660), SITE(130357), t198087, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over22_89518 = ({ const Value t198090 = ({ const Value t198089 = ({ const bool t198088 = !truthy(M7_89346); !t198088 ? Value(t198088) : get(element(LG_89357, i_89509->v), NM(1710), SITE(130358)); }); !truthy(t198089) ? t198089 : get(element(LG_89357, add(i_89509->v, Value(1.0))), NM(1710), SITE(130359)); }); !truthy(t198090) ? t198090 : Value(less(get(a2_89514, NM(247), SITE(130360)), Value(17.0), 0)); }); Value sm_89519 = add(get(element(LG_89357, i_89509->v), NM(78), SITE(130361)), Value((step5_89513 / 2.0)));
if (truthy(({ const Value t198091 = M7_89346; !truthy(t198091) ? t198091 : Value((step5_89513 < 0.1)); }))) {
{
Value q2_89539 = ({ const Value t198092 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t198093[] = {Value(function(w14932, "", 1, {w_89333, Value(reinterpret_cast<uint64_t>(j_89510), 0), side7_89398}, 2))}; invoke(t198092, NM(16), SITE(130362), t198093, uint32_t(1)); }); });
Value lo_89540 = (({ Value t198094 = get(d_89517, NM(202), SITE(130363)); less(t198094, get(c2_89516, NM(202), SITE(130364)), 0); }) ? listed({a2_89514, d_89517}) : listed({b_89515, c2_89516})); Value hi_89541 = (({ Value t198095 = get(d_89517, NM(202), SITE(130365)); less(t198095, get(c2_89516, NM(202), SITE(130366)), 0); }) ? listed({b_89515, c2_89516}) : listed({a2_89514, d_89517}));
if ((({ Value t198096 = get(element(hi_89541, 1.0), NM(202), SITE(130367)); (num(t198096) - num(get(element(lo_89540, 1.0), NM(202), SITE(130368)))); }) > 1.5)) {
{
double u_89544 = (0.16 / Jmax(0.4, ({ Value t198097 = get(element(lo_89540, 1.0), NM(247), SITE(130369)); (num(t198097) - num(get(element(lo_89540, 0.0), NM(247), SITE(130370)))); })));
(void)({ const Value t198098 = L3_89340; ({ const Value t198099[] = {({ Value t198100 = element(lo_89540, 1.0); f14933(t198100, element(lo_89540, 0.0), u_89544); }), get(element(lo_89540, 1.0), NM(253), SITE(130371)), get(element(hi_89541, 1.0), NM(253), SITE(130372)), ({ Value t198101 = element(hi_89541, 1.0); f14933(t198101, element(hi_89541, 0.0), u_89544); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t198098, NM(1660), SITE(130373), t198099, uint32_t(6)); }); });
}
}

if (less(side7_89398, Value(0.0), 0)) {
(void)({ const Value t198102 = L3_89340; ({ const Value t198103[] = {get(d_89517, NM(253), SITE(130374)), get(a2_89514, NM(253), SITE(130375)), get(b_89515, NM(253), SITE(130376)), get(c2_89516, NM(253), SITE(130377)), q2_89539, Value(3.0), f14935(d_89517, ctx_89405, side7_89398), f14935(a2_89514, ctx_89405, side7_89398), f14935(b_89515, ctx_89405, side7_89398), f14935(c2_89516, ctx_89405, side7_89398)}; invoke(t198102, NM(1660), SITE(130378), t198103, uint32_t(10)); }); });
} else {
(void)({ const Value t198104 = L3_89340; ({ const Value t198105[] = {get(a2_89514, NM(253), SITE(130379)), get(d_89517, NM(253), SITE(130380)), get(c2_89516, NM(253), SITE(130381)), get(b_89515, NM(253), SITE(130382)), q2_89539, Value(3.0), f14935(a2_89514, ctx_89405, side7_89398), f14935(d_89517, ctx_89405, side7_89398), f14935(c2_89516, ctx_89405, side7_89398), f14935(b_89515, ctx_89405, side7_89398)}; invoke(t198104, NM(1660), SITE(130383), t198105, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t198106 = (((less(side7_89398, Value(0.0), 0) && !truthy(M7_89346)) && less(get(a2_89514, NM(247), SITE(130384)), Value(1.0), 1)) && less(get(a2_89514, NM(247), SITE(130385)), Value(4.0), 0)); !t198106 ? Value(t198106) : fine_89332; }))) {
{
Value s0_89552 = get(element(LG_89357, i_89509->v), NM(78), SITE(130386)); Value s1_89553 = get(element(LG_89357, add(i_89509->v, Value(1.0))), NM(78), SITE(130387)); Value t0_89554 = ({ const Value t198107 = self; ({ const Value t198108[] = {s0_89552}; invoke(t198107, NM(366), SITE(130388), t198108, uint32_t(1)); }); }); Value t1_89555 = ({ const Value t198109 = self; ({ const Value t198110[] = {s1_89553}; invoke(t198109, NM(366), SITE(130389), t198110, uint32_t(1)); }); }); Value at__89556 = (less(t0_89554, t1_89555, 1) ? s0_89552 : s1_89553); Value g_89557 = ({ const bool t198116 = (Jmax(num(t0_89554), num(t1_89555)) > 0.2); !t198116 ? Value(t198116) : ({ const Value t198115 = element(({ const Value t198111 = get(self, NM(79), SITE(130390)); ({ const Value t198112[] = {Value((num(sm_89519) - 1.0)), add(sm_89519, Value(1.0))}; invoke(t198111, NM(1390), SITE(130391), t198112, uint32_t(2)); }); }), 0.0); truthy(t198115) ? t198115 : element(({ const Value t198113 = get(self, NM(79), SITE(130392)); ({ const Value t198114[] = {Value((num(at__89556) - 0.5)), add(at__89556, Value(0.5))}; invoke(t198113, NM(1390), SITE(130393), t198114, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_89557)) {
{
(void)({ Value t198119 = ({ Value t198117 = walls2_89341; if (!truthy(t198117)) { t198117 = ({ const Value t198118[] = {Value(4000.0)}; construct(G.Heap_3962, t198118, uint32_t(1)); }); walls2_89341 = t198117; } t198117; }); Value t198120 = a2_89514; Value t198121 = b_89515; Value t198122 = c2_89516; Value t198123 = d_89517; f3995(self, t198119, t198120, t198121, t198122, t198123, g_89557, ctx_89405, listed({Value(less(t0_89554, Value(0.2), 1)), Value(less(t1_89555, Value(0.2), 1))}), undefined); });
(void)({ Value t198126 = ({ Value t198124 = plain11_89342; if (!truthy(t198124)) { t198124 = ({ const Value t198125[] = {Value(600.0)}; construct(G.Heap_3962, t198125, uint32_t(1)); }); plain11_89342 = t198124; } t198124; }); Value t198127 = a2_89514; Value t198128 = b_89515; Value t198129 = c2_89516; Value t198130 = d_89517; f3995(self, t198126, t198127, t198128, t198129, t198130, g_89557, ctx_89405, listed({Value(less(t0_89554, Value(0.2), 1)), Value(less(t1_89555, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t198131 = over22_89518; set(ctx_89405, NM(510), t198131, SITE(130394)); t198131; });
(void)({ const Value t198132 = fine_89332; set(ctx_89405, NM(872), t198132, SITE(130395)); t198132; });
(void)({ const Value t198141 = (truthy(({ const Value t198140 = ({ const Value t198138 = get(w_89333, NM(122), SITE(130399)); !truthy(t198138) ? t198138 : Value(({ Value t198137 = get(a2_89514, NM(247), SITE(130400)); less(t198137, ({ const Value t198136 = get(get(w_89333, NM(1810), SITE(130401)), NM(325), SITE(130402)); truthy(t198136) ? t198136 : Value(17.0); }), 0); })); }); !truthy(t198140) ? t198140 : ({ const Value t198139[] = {w_89333, sm_89519}; call(G.near11_3885, undefined, t198139, uint32_t(2)); }); })) ? ({ const Value t198133 = self; ({ const Value t198134[] = {({ const Value t198135 = get(get(w_89333, NM(1810), SITE(130396)), NM(698), SITE(130397)); truthy(t198135) ? t198135 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t198133, NM(309), SITE(130398), t198134, uint32_t(2)); }); }) : null); set(ctx_89405, NM(698), t198141, SITE(130403)); t198141; });
if (((({ Value t198142 = get(a2_89514, NM(202), SITE(130404)); Value t198143 = get(b_89515, NM(202), SITE(130405)); Value t198144 = get(c2_89516, NM(202), SITE(130406)); Jmin(Jmin(Jmin(num(t198142), num(t198143)), num(t198144)), num(get(d_89517, NM(202), SITE(130407)))); }) < 100000000.0) && !equal(({ const Value t198147 = ({ const Value t198146 = ({ const Value t198145 = get(a2_89514, NM(519), SITE(130408)); !t198145.none() ? t198145 : get(b_89515, NM(519), SITE(130409)); }); !t198146.none() ? t198146 : get(c2_89516, NM(519), SITE(130410)); }); !t198147.none() ? t198147 : get(d_89517, NM(519), SITE(130411)); }), null))) {
{
(void)({ const Value t198150 = ({ const Value t198148 = self; ({ const Value t198149[] = {sm_89519}; invoke(t198148, NM(3268), SITE(130412), t198149, uint32_t(1)); }); }); set(ctx_89405, NM(487), t198150, SITE(130413)); t198150; });
(void)({ const Value t198154 = ({ const Value t198153 = ({ const Value t198152 = ({ const Value t198151 = get(a2_89514, NM(519), SITE(130414)); !t198151.none() ? t198151 : get(b_89515, NM(519), SITE(130415)); }); !t198152.none() ? t198152 : get(c2_89516, NM(519), SITE(130416)); }); !t198153.none() ? t198153 : get(d_89517, NM(519), SITE(130417)); }); set(ctx_89405, NM(448), t198154, SITE(130418)); t198154; });
(void)({ const bool t198158 = ((!truthy(M7_89346) && less(side7_89398, Value(0.0), 0)) && !!truthy(get(({ Value t198157 = get(get(self, NM(79), SITE(130419)), NM(399), SITE(130420)); element(t198157, element(({ const Value t198155 = w_89333; ({ const Value t198156[] = {get(element(LG_89357, i_89509->v), NM(78), SITE(130421))}; invoke(t198155, NM(426), SITE(130422), t198156, uint32_t(1)); }); }), 0.0)); }), NM(48), SITE(130423)))); set(ctx_89405, NM(48), Value(t198158), SITE(130424)); t198158; });
}
}
if (truthy(({ const Value t198159 = far7_89511; !truthy(t198159) ? t198159 : Value(equal(j_89510->v, J4_89401)); }))) {
{
double h4_89558 = double(i32(num(add(i_89509->v, i1_89512))) >> (u32(1.0) & 31));
{ double e_89559 = num(i_89509->v);
for (; less(Value(e_89559), i1_89512, 0); (e_89559 = (e_89559 + 1.0))) {
{
Value p_89560 = ({ Value t198161 = element(col_89400, e_89559); element(t198161, j_89510->v); }); Value q2_89561 = ({ Value t198162 = element(col_89400, (e_89559 + 1.0)); element(t198162, j_89510->v); }); Value r_89562 = ((e_89559 < h4_89558) ? d_89517 : c2_89516);
(void)({ Value t198163 = (less(side7_89398, Value(0.0), 0) ? listed({r_89562, p_89560, q2_89561, r_89562}) : listed({p_89560, r_89562, r_89562, q2_89561})); f3933(self, L3_89340, t198163, side7_89398, ctx_89405, num(j_89510->v)); });
if (((e_89559 + 1.0) == h4_89558)) {
(void)({ Value t198164 = (less(side7_89398, Value(0.0), 0) ? listed({d_89517, q2_89561, c2_89516, c2_89516}) : listed({q2_89561, d_89517, c2_89516, c2_89516})); f3933(self, L3_89340, t198164, side7_89398, ctx_89405, num(j_89510->v)); });
}
}
} }
continue;
}
}
(void)({ Value t198165 = (less(side7_89398, Value(0.0), 0) ? listed({d_89517, a2_89514, b_89515, c2_89516}) : listed({a2_89514, d_89517, c2_89516, b_89515})); f3933(self, L3_89340, t198165, side7_89398, ctx_89405, num(j_89510->v)); });
}
} }
} }
}
}
if (truthy(({ Value t198167; t198167 = ({ const Value t198168 = M7_89346; if (t198168.none()) goto L198166; get(t198168, NM(152), SITE(130425)); }); L198166: t198167; }))) {
{ double i_89563 = 0.0;
for (; (i_89563 < NG_89359); (i_89563 = (i_89563 + 1.0))) {
{
Value a2_89564 = element(LG_89357, i_89563); Value b_89565 = element(LG_89357, (i_89563 + 1.0)); double ds_89566 = Jmax(6.0, ({ Value t198170 = get(b_89565, NM(78), SITE(130426)); (num(t198170) - num(get(a2_89564, NM(78), SITE(130427)))); }));
if (truthy(({ const Value t198171 = get(a2_89564, NM(1710), SITE(130428)); !truthy(t198171) ? t198171 : get(b_89565, NM(1710), SITE(130429)); }))) {
{
Value C6_89567 = ({ const Value t198172 = self; ({ const Value t198173[] = {({ Value t198175 = get(a2_89564, NM(78), SITE(130430)); add(t198175, Value((({ Value t198174 = get(b_89565, NM(78), SITE(130431)); (num(t198174) - num(get(a2_89564, NM(78), SITE(130432)))); }) / 2.0))); }), Value(55.0), get(a2_89564, NM(811), SITE(130433)), Value((-1.0))}; invoke(t198172, NM(1703), SITE(130434), t198173, uint32_t(4)); }); }); double up6_89568 = (std::fabs(({ Value t198176 = get(b_89565, NM(811), SITE(130435)); (num(t198176) - num(get(a2_89564, NM(811), SITE(130436)))); })) / ds_89566); Value sh3_89569 = ({ const Value t198177[] = {Value((1.0 + ((({ Value t198178 = get(a2_89564, NM(811), SITE(130437)); (num(t198178) - num(get(b_89565, NM(811), SITE(130438)))); }) / ds_89566) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_255, undefined, t198177, uint32_t(3)); });
(void)({ const Value t198179 = L3_89340; ({ const Value t198180[] = {({ double t198181 = (-num(get(a2_89564, NM(1698), SITE(130439)))); f14905(a2_89564, Value(t198181), get(a2_89564, NM(811), SITE(130440)), oy_89338); }), ({ Value t198182 = get(a2_89564, NM(1699), SITE(130441)); f14905(a2_89564, t198182, get(a2_89564, NM(3269), SITE(130442)), oy_89338); }), ({ Value t198183 = get(b_89565, NM(1699), SITE(130443)); f14905(b_89565, t198183, get(b_89565, NM(3269), SITE(130444)), oy_89338); }), ({ double t198184 = (-num(get(b_89565, NM(1698), SITE(130445)))); f14905(b_89565, Value(t198184), get(b_89565, NM(811), SITE(130446)), oy_89338); }), ({ const Value t198188 = ({ const Value t198185[] = {get(C6_89567, NM(159), SITE(130447)), ({ const Value t198186 = get(C6_89567, NM(364), SITE(130448)); truthy(t198186) ? t198186 : G.ROCK3_3953; }), Value(Jmax(0.45, num(({ const Value t198187[] = {Value(((up6_89568 - 0.55) / 0.7))}; call(G.clamp4_255, undefined, t198187, uint32_t(1)); }))))}; call(G.mixc11_3948, undefined, t198185, uint32_t(3)); }); ({ const Value t198189[] = {Value(function(w14937, "", 1, {sh3_89569}, 2))}; invoke(t198188, NM(16), SITE(130449), t198189, uint32_t(1)); }); }), Value(0.0), f14936(a2_89564, b_89565, a2_89564), ({ const Value t198190 = f14936(a2_89564, b_89565, a2_89564); ({ const Value t198191[] = {Value(function(w14938, "", 2, {}, 2))}; invoke(t198190, NM(16), SITE(130450), t198191, uint32_t(1)); }); }), ({ const Value t198192 = f14936(b_89565, b_89565, a2_89564); ({ const Value t198193[] = {Value(function(w14939, "", 2, {}, 2))}; invoke(t198192, NM(16), SITE(130451), t198193, uint32_t(1)); }); }), f14936(b_89565, b_89565, a2_89564)}; invoke(t198179, NM(1660), SITE(130452), t198180, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_89346)) {
(void)({ const Value t198194 = get(self, NM(350), SITE(130453)); ({ const Value t198195[] = {self, L3_89340, out10_89343, M7_89346, len2_89329, step4_89330, fine_89332}; invoke(t198194, NM(477), SITE(130454), t198195, uint32_t(7)); }); });
}
{ double i_89577 = 0.0;
for (; (i_89577 < NG_89359); (i_89577 = (i_89577 + 1.0))) {
{
Value a2_89578 = element(LG_89357, i_89577); Value b_89579 = element(LG_89357, (i_89577 + 1.0)); double ds_89580 = ({ Value t198197 = get(b_89579, NM(78), SITE(130455)); (num(t198197) - num(get(a2_89578, NM(78), SITE(130456)))); }); Value m3_89581 = add(get(a2_89578, NM(78), SITE(130457)), Value((ds_89580 / 2.0))); Value bore2_89582 = ({ const Value t198199 = ({ const bool t198198 = !truthy(M7_89346); !t198198 ? Value(t198198) : get(a2_89578, NM(1710), SITE(130458)); }); !truthy(t198199) ? t198199 : get(b_89579, NM(1710), SITE(130459)); });
if ((!truthy(bore2_89582) && !truthy(({ const Value t198200[] = {w_89333, m3_89581}; call(G.at9_3515, undefined, t198200, uint32_t(2)); })))) {
{
if (truthy(({ const bool t198202 = (!truthy(M7_89346) && !truthy(fine_89332)); !t198202 ? Value(t198202) : ({ const Value t198201 = get(a2_89578, NM(1710), SITE(130460)); truthy(t198201) ? t198201 : get(b_89579, NM(1710), SITE(130461)); }); }))) {
{
Value e_89590 = (truthy(get(a2_89578, NM(1710), SITE(130462))) ? a2_89578 : b_89579);
(void)({ const Value t198203 = L3_89340; ({ const Value t198204[] = {({ double t198205 = (-num(get(e_89590, NM(1698), SITE(130463)))); f14905(e_89590, Value(t198205), get(e_89590, NM(220), SITE(130464)), oy_89338); }), ({ Value t198206 = get(e_89590, NM(1699), SITE(130465)); f14905(e_89590, t198206, get(e_89590, NM(220), SITE(130466)), oy_89338); }), ({ Value t198207 = get(e_89590, NM(1699), SITE(130467)); f14905(e_89590, t198207, get(e_89590, NM(3269), SITE(130468)), oy_89338); }), ({ double t198208 = (-num(get(e_89590, NM(1698), SITE(130469)))); f14905(e_89590, Value(t198208), get(e_89590, NM(811), SITE(130470)), oy_89338); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t198203, NM(1660), SITE(130471), t198204, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t198211 = ({ const bool t198210 = (!truthy(bore2_89582) && !truthy(({ const Value t198209 = get(a2_89578, NM(3270), SITE(130472)); !truthy(t198209) ? t198209 : get(b_89579, NM(3270), SITE(130473)); }))); !t198210 ? Value(t198210) : get(a2_89578, NM(3271), SITE(130474)); }); !truthy(t198211) ? t198211 : get(b_89579, NM(3272), SITE(130475)); }))) {
{
(void)({ Value t198212 = listed({get(a2_89578, NM(3271), SITE(130476)), get(a2_89578, NM(3272), SITE(130477)), get(b_89579, NM(3272), SITE(130478)), get(b_89579, NM(3271), SITE(130479))}); f3980(self, L3_89340, t198212, made(SHAPE(2068), {get(LG_89357, NM(7), SITE(130480))})); });
continue;
}
}
Value C6_89584 = ({ const Value t198213 = self; ({ const Value t198214[] = {m3_89581, Value(55.0), get(a2_89578, NM(811), SITE(130481)), Value((-1.0))}; invoke(t198213, NM(1703), SITE(130482), t198214, uint32_t(4)); }); }); double up6_89585 = (std::fabs(({ Value t198215 = get(b_89579, NM(811), SITE(130483)); (num(t198215) - num(get(a2_89578, NM(811), SITE(130484)))); })) / Jmax(0.1, ds_89580));
Value c2_89586 = get(C6_89584, NM(159), SITE(130485)); double kind3_89587 = 0.0;
if (truthy(({ const Value t198217 = ({ const bool t198216 = !truthy(bore2_89582); !t198216 ? Value(t198216) : get(a2_89578, NM(3270), SITE(130486)); }); !truthy(t198217) ? t198217 : get(b_89579, NM(3270), SITE(130487)); }))) {
{
(void)(c2_89586 = ({ const Value t198220 = ({ const Value t198218 = self; ({ const Value t198219[] = {m3_89581}; invoke(t198218, NM(3268), SITE(130488), t198219, uint32_t(1)); }); }); ({ const Value t198221[] = {Value(function(w14941, "", 1, {}, 2))}; invoke(t198220, NM(16), SITE(130489), t198221, uint32_t(1)); }); }));
(void)(kind3_89587 = 1.0);
}
} else {
{
(void)(c2_89586 = ({ const Value t198227 = ({ const Value t198222 = self; ({ const Value t198223[] = {({ const Value t198224[] = {c2_89586, ({ const Value t198225 = get(C6_89584, NM(364), SITE(130490)); truthy(t198225) ? t198225 : G.ROCK3_3953; }), Value((truthy(bore2_89582) ? (num(({ const Value t198226[] = {Value(((up6_89585 - 0.55) / 0.7))}; call(G.clamp4_255, undefined, t198226, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc11_3948, undefined, t198224, uint32_t(3)); }), Value((truthy(bore2_89582) ? 1.0 : 0.2))}; invoke(t198222, NM(309), SITE(130491), t198223, uint32_t(2)); }); }); ({ const Value t198228[] = {Value(function(w14942, "", 1, {bore2_89582, a2_89578, b_89579, Value(ds_89580)}, 2))}; invoke(t198227, NM(16), SITE(130492), t198228, uint32_t(1)); }); }));
}
}
(void)({ const Value t198229 = L3_89340; ({ const Value t198230[] = {({ double t198231 = (-num(get(a2_89578, NM(1698), SITE(130493)))); f14905(a2_89578, Value(t198231), get(a2_89578, NM(811), SITE(130494)), oy_89338); }), ({ Value t198232 = get(a2_89578, NM(1699), SITE(130495)); f14905(a2_89578, t198232, get(a2_89578, NM(3269), SITE(130496)), oy_89338); }), ({ Value t198233 = get(b_89579, NM(1699), SITE(130497)); f14905(b_89579, t198233, get(b_89579, NM(3269), SITE(130498)), oy_89338); }), ({ double t198234 = (-num(get(b_89579, NM(1698), SITE(130499)))); f14905(b_89579, Value(t198234), get(b_89579, NM(811), SITE(130500)), oy_89338); }), c2_89586, Value(kind3_89587), f14940(a2_89578, get(a2_89578, NM(1698), SITE(130501))), f14940(a2_89578, Value((-num(get(a2_89578, NM(1699), SITE(130502)))))), f14940(b_89579, Value((-num(get(b_89579, NM(1699), SITE(130503)))))), f14940(b_89579, get(b_89579, NM(1698), SITE(130504)))}; invoke(t198229, NM(1660), SITE(130505), t198230, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_89346) && !truthy(get(w_89333, NM(122), SITE(130506))))) {
{
(void)({ Value t198242 = ({ const Value t198240 = ({ const Value t198235[] = {({ const Value t198236 = self; ({ const Value t198237[] = {Value((S03_89335 + (num(len2_89329) / 2.0)))}; invoke(t198236, NM(3268), SITE(130507), t198237, uint32_t(1)); }); }), get(({ const Value t198238 = self; ({ const Value t198239[] = {Value((S03_89335 + (num(len2_89329) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t198238, NM(1703), SITE(130508), t198239, uint32_t(4)); }); }), NM(159), SITE(130509)), Value(0.45)}; call(G.mixc11_3948, undefined, t198235, uint32_t(3)); }); ({ const Value t198241[] = {Value(function(w14943, "", 1, {}, 2))}; invoke(t198240, NM(16), SITE(130510), t198241, uint32_t(1)); }); }); f3896(self, L3_89340, out10_89343, t198242, Value(function(w14944, "", 1, {w_89333, self}, 2))); });
if (truthy(fine_89332)) {
(void)f3910(self, L3_89340, out10_89343);
}
}
}
if (((!truthy(M7_89346) && !truthy(get(w_89333, NM(122), SITE(130511)))) && equal(get(get(w_89333, NM(79), SITE(130512)), NM(50), SITE(130513)), TX(36)))) {
(void)f4616(self, L3_89340, LG_89357, at15_89360, D10_89331);
}
if (((!truthy(M7_89346) && !truthy(get(w_89333, NM(122), SITE(130514)))) && equal(get(get(w_89333, NM(79), SITE(130515)), NM(50), SITE(130516)), TX(34)))) {
(void)f4631(self, L3_89340, P15_89345, at15_89360, out10_89343, fine_89332, Value(function(w14945, "", 2, {tun_89349, bri_89350, town2_89351, stops2_89352}, 2)));
}
if (!truthy(M7_89346)) {
{
(void)({ const Value t198243 = ox_89337; set(self, NM(1767), t198243, SITE(130517)); t198243; });
(void)({ const Value t198244 = oy_89338; set(self, NM(1769), t198244, SITE(130518)); t198244; });
(void)({ const Value t198245 = oz_89339; set(self, NM(1768), t198245, SITE(130519)); t198245; });
(void)f4207(self, L3_89340, S03_89335, len2_89329, line8_89356, at15_89360);
}
}
if (!truthy(M7_89346)) {
(void)f3807(self, L3_89340, out10_89343, S03_89335, len2_89329, Value(function(w14950, "", 4, {at15_89360, oy_89338}, 2)));
}
if (truthy(lengthOf(lines5_89361, SITE(130520)))) {
(void)({ const Value t198246 = get(self, NM(1107), SITE(130521)); ({ const Value t198247[] = {L3_89340, P15_89345, at15_89360, step4_89330, fine_89332, out10_89343}; invoke(t198246, NM(477), SITE(130522), t198247, uint32_t(6)); }); });
}
if (truthy(({ const Value t198249 = ({ const Value t198248 = fine_89332; !truthy(t198248) ? t198248 : Value(!truthy(M7_89346)); }); !truthy(t198249) ? t198249 : Value(!truthy(get(w_89333, NM(122), SITE(130523)))); }))) {
{
(void)f4586(self, L3_89340, at15_89360, out10_89343);
if (equal(get(get(w_89333, NM(79), SITE(130524)), NM(50), SITE(130525)), TX(146))) {
(void)f4589(self, L3_89340, at15_89360, out10_89343);
}
}
}
if (truthy(({ const Value t198251 = ({ const Value t198250 = fine_89332; !truthy(t198250) ? t198250 : Value(!truthy(M7_89346)); }); !truthy(t198251) ? t198251 : Value(!truthy(get(w_89333, NM(122), SITE(130526)))); }))) {
(void)({ const Value t198252 = self; ({ const Value t198253[] = {L3_89340, at15_89360, P15_89345, Value(S03_89335), len2_89329}; invoke(t198252, NM(3273), SITE(130527), t198253, uint32_t(5)); }); });
}
if ((!truthy(get(w_89333, NM(122), SITE(130528))) && equal(get(get(w_89333, NM(79), SITE(130529)), NM(50), SITE(130530)), TX(43)))) {
(void)f4034(self, L3_89340, out10_89343, step4_89330, fine_89332);
}
if (truthy(({ const Value t198255 = ({ const Value t198254 = fine_89332; !truthy(t198254) ? t198254 : Value(!truthy(M7_89346)); }); !truthy(t198255) ? t198255 : Value(!truthy(get(w_89333, NM(122), SITE(130531)))); }))) {
{
Value free4_89606 = Value(function(w14951, "free4", 2, {tun_89349, bri_89350, town2_89351, stops2_89352}, 2));
(void)f3826(self, L3_89340, out10_89343, S03_89335, len2_89329, free4_89606);
(void)f3823(self, L3_89340, out10_89343, S03_89335, len2_89329, free4_89606);
}
}
if (truthy(fine_89332)) {
{
(void)({ const Value t198256 = self; ({ const Value t198257[] = {L3_89340, P15_89345, at15_89360, out10_89343, made(SHAPE(2069), {tun_89349, bri_89350, town2_89351, stops2_89352, step4_89330, Value(N8_89344), M7_89346})}; invoke(t198256, NM(3274), SITE(130532), t198257, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t198259; t198259 = ({ const Value t198260 = M7_89346; if (t198260.none()) goto L198258; get(t198260, NM(152), SITE(130533)); }); L198258: t198259; }))) {
{
{ double i_89613 = 0.0;
for (; (i_89613 < N8_89344); (i_89613 = (i_89613 + 1.0))) {
if (truthy(get(w_89333, NM(122), SITE(130534)))) {
{
Value a2_89614 = element(P15_89345, i_89613); Value b_89615 = element(P15_89345, (i_89613 + 1.0)); double r_89616 = ({ Value t198263 = ({ Value t198262 = get(a2_89614, NM(78), SITE(130535)); add(t198262, Value((num(step4_89330) / 2.0))); }); (num(t198263) - num(get(get(w_89333, NM(122), SITE(130536)), NM(78), SITE(130537)))); });
if (((r_89616 < (-62.0)) || less(Value(r_89616), get(get(w_89333, NM(122), SITE(130538)), NM(76), SITE(130539)), 1))) {
(void)({ const Value t198264 = L3_89340; ({ const Value t198265[] = {({ double t198266 = (-num(get(a2_89614, NM(1698), SITE(130540)))); f14905(a2_89614, Value(t198266), Value((num(get(a2_89614, NM(220), SITE(130541))) - 0.02)), oy_89338); }), ({ Value t198267 = get(a2_89614, NM(1699), SITE(130542)); f14905(a2_89614, t198267, Value((num(get(a2_89614, NM(220), SITE(130543))) - 0.02)), oy_89338); }), ({ Value t198268 = get(b_89615, NM(1699), SITE(130544)); f14905(b_89615, t198268, Value((num(get(b_89615, NM(220), SITE(130545))) - 0.02)), oy_89338); }), ({ double t198269 = (-num(get(b_89615, NM(1698), SITE(130546)))); f14905(b_89615, Value(t198269), Value((num(get(b_89615, NM(220), SITE(130547))) - 0.02)), oy_89338); }), ({ const Value t198270 = self; ({ const Value t198271[] = {({ const Value t198272 = self; ({ const Value t198273[] = {get(({ Value t198276 = get(get(self, NM(79), SITE(130548)), NM(399), SITE(130549)); element(t198276, element(({ const Value t198274 = w_89333; ({ const Value t198275[] = {get(a2_89614, NM(78), SITE(130550))}; invoke(t198274, NM(426), SITE(130551), t198275, uint32_t(1)); }); }), 0.0)); }), NM(391), SITE(130552))}; invoke(t198272, NM(979), SITE(130553), t198273, uint32_t(1)); }); })}; invoke(t198270, NM(309), SITE(130554), t198271, uint32_t(1)); }); }), Value(0.0)}; invoke(t198264, NM(1660), SITE(130555), t198265, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t198278 = !truthy(M7_89346); !t198278 ? Value(t198278) : f14899(({ Value t198277 = get(element(P15_89345, i_89613), NM(78), SITE(130556)); add(t198277, Value((num(step4_89330) / 2.0))); }), bri_89350); }))) {
{
Value a2_89617 = element(P15_89345, i_89613); Value b_89618 = element(P15_89345, (i_89613 + 1.0));
for (Walk t198279(listed({Value((-1.0)), Value(1.0)})); t198279.next();) { Value e_89619 = t198279.now();
{

(void)({ const Value t198280 = L3_89340; ({ const Value t198281[] = {({ double t198282 = f14956(a2_89617, e_89619); f14905(a2_89617, Value(t198282), Value((num(get(a2_89617, NM(220), SITE(130557))) - 1.7)), oy_89338); }), ({ double t198283 = f14956(b_89618, e_89619); f14905(b_89618, Value(t198283), Value((num(get(b_89618, NM(220), SITE(130558))) - 1.7)), oy_89338); }), ({ double t198284 = f14956(b_89618, e_89619); f14905(b_89618, Value(t198284), add(get(b_89618, NM(220), SITE(130559)), Value(0.15)), oy_89338); }), ({ double t198285 = f14956(a2_89617, e_89619); f14905(a2_89617, Value(t198285), add(get(a2_89617, NM(220), SITE(130560)), Value(0.15)), oy_89338); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t198280, NM(1660), SITE(130561), t198281, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_89343, NM(3244), SITE(130562)))) {
(void)({ const Value t198289 = ({ const Value t198286 = get(self, NM(338), SITE(130563)); ({ const Value t198287[] = {TX(1455), ({ const Value t198288[] = {get(out10_89343, NM(3244), SITE(130564))}; construct(global(NM(539), SITE(130565)), t198288, uint32_t(1)); })}; invoke(t198286, NM(1797), SITE(130566), t198287, uint32_t(2)); }); }); set(out10_89343, NM(3244), t198289, SITE(130567)); t198289; });
}
(void)({ const Value t198290 = (truthy(plain11_89342) ? get(plain11_89342, NM(145), SITE(130568)) : Value(0.0)); set(out10_89343, NM(137), t198290, SITE(130569)); t198290; });
(void)({ const Value t198291 = (truthy(walls2_89341) ? get(walls2_89341, NM(145), SITE(130570)) : Value(0.0)); set(out10_89343, NM(1898), t198291, SITE(130571)); t198291; });
(void)({ const Value t198297 = ({ const Value t198292 = get(self, NM(338), SITE(130572)); ({ const Value t198293[] = {TX(1854), (truthy(walls2_89341) ? ({ const Value t198294 = plain11_89342; ({ const Value t198295[] = {L3_89340, walls2_89341}; invoke(t198294, NM(2086), SITE(130573), t198295, uint32_t(2)); }); }) : ({ const Value t198296 = L3_89340; invoke(t198296, NM(673), SITE(130574), nullptr, uint32_t(0)); }))}; invoke(t198292, NM(1797), SITE(130575), t198293, uint32_t(2)); }); }); set(out10_89343, NM(79), t198297, SITE(130576)); t198297; });
Value off3_89364 = ({ const Value t198298 = near13_89348; ({ const Value t198299[] = {Value(function(w14957, "", 1, {}, 2))}; invoke(t198298, NM(53), SITE(130577), t198299, uint32_t(1)); }); });
Value V4_89366 = Value(array()); Value lights3_89367 = ({ const Value t198300 = near13_89348; ({ const Value t198301[] = {Value(function(w14960, "", 1, {}, 2))}; invoke(t198300, NM(53), SITE(130578), t198301, uint32_t(1)); }); }); Value X_89369 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_89629 = box(Value(0.0));
for (bool t198302 = false;; t198302 = true) { if (t198302) { i_89629 = box(i_89629->v); (i_89629->v = Value((num(i_89629->v) + 1.0)));
 } if (!less(i_89629->v, Value(N8_89344), 0)) break;
{ double j_89630 = 0.0;
for (; (j_89630 < 4.0); (j_89630 = (j_89630 + 1.0))) {
{
Value race_89631 = get(w_89333, NM(122), SITE(130579)); Value rm_89632 = ({ const Value t198306 = race_89631; !truthy(t198306) ? t198306 : Value(({ Value t198305 = ({ Value t198304 = get(element(P15_89345, i_89629->v), NM(78), SITE(130580)); add(t198304, Value((num(step4_89330) / 2.0))); }); (num(t198305) - num(get(race_89631, NM(78), SITE(130581)))); })); });
if (truthy(({ const Value t198307 = race_89631; !truthy(t198307) ? t198307 : Value((less(rm_89632, Value((-62.0)), 0) || less(rm_89632, get(race_89631, NM(76), SITE(130582)), 1))); }))) {
{
continue;
}
}
double lap2_89633 = (std::floor((num(get(element(P15_89345, i_89629->v), NM(78), SITE(130583))) / 11960.0)) * 11960.0); Value C6_89634 = (truthy(j_89630) ? get(self, NM(3275), SITE(130584)) : ({ const Value t198309 = ({ const Value t198308[] = {w_89333, get(element(P15_89345, i_89629->v), NM(78), SITE(130585)), get(element(P15_89345, add(i_89629->v, Value(1.0))), NM(78), SITE(130586))}; call(G.coat2_3683, undefined, t198308, uint32_t(3)); }); set(self, NM(3275), t198309, SITE(130587)); t198309; }));
Value a2_89636 = element(P15_89345, i_89629->v); Value b_89637 = element(P15_89345, add(i_89629->v, Value(1.0)));
(void)f14962(a2_89636, element(X_89369, j_89630), lights3_89367, V4_89366, at15_89360, race_89631, lap2_89633, off3_89364, w_89333, P15_89345, i_89629, step4_89330, M7_89346, C6_89634, oy_89338);
(void)f14962(a2_89636, element(X_89369, (j_89630 + 1.0)), lights3_89367, V4_89366, at15_89360, race_89631, lap2_89633, off3_89364, w_89333, P15_89345, i_89629, step4_89330, M7_89346, C6_89634, oy_89338);
(void)f14962(b_89637, element(X_89369, (j_89630 + 1.0)), lights3_89367, V4_89366, at15_89360, race_89631, lap2_89633, off3_89364, w_89333, P15_89345, i_89629, step4_89330, M7_89346, C6_89634, oy_89338);
(void)f14962(a2_89636, element(X_89369, j_89630), lights3_89367, V4_89366, at15_89360, race_89631, lap2_89633, off3_89364, w_89333, P15_89345, i_89629, step4_89330, M7_89346, C6_89634, oy_89338);
(void)f14962(b_89637, element(X_89369, (j_89630 + 1.0)), lights3_89367, V4_89366, at15_89360, race_89631, lap2_89633, off3_89364, w_89333, P15_89345, i_89629, step4_89330, M7_89346, C6_89634, oy_89338);
(void)f14962(b_89637, element(X_89369, j_89630), lights3_89367, V4_89366, at15_89360, race_89631, lap2_89633, off3_89364, w_89333, P15_89345, i_89629, step4_89330, M7_89346, C6_89634, oy_89338);
}
} }
} }
(void)({ const Value t198313 = (truthy(lengthOf(V4_89366, SITE(130591))) ? ({ const Value t198310 = get(self, NM(338), SITE(130588)); ({ const Value t198311[] = {TX(2870), ({ const Value t198312[] = {V4_89366}; construct(global(NM(539), SITE(130589)), t198312, uint32_t(1)); })}; invoke(t198310, NM(1797), SITE(130590), t198311, uint32_t(2)); }); }) : null); set(out10_89343, NM(438), t198313, SITE(130592)); t198313; });
if (truthy(fine_89332)) {
{
Value m3_89645 = f4175(w_89333, P15_89345, at15_89360, S03_89335, add(Value(S03_89335), len2_89329));
if (truthy(m3_89645)) {
(void)({ const Value t198316 = ({ const Value t198314 = get(self, NM(338), SITE(130593)); ({ const Value t198315[] = {TX(2683), m3_89645}; invoke(t198314, NM(1797), SITE(130594), t198315, uint32_t(2)); }); }); set(out10_89343, NM(2461), t198316, SITE(130595)); t198316; });
}
}
}
if (truthy(fine_89332)) {
{
(void)({ const Value t198317 = self; ({ const Value t198318[] = {out10_89343, P15_89345, made(SHAPE(2070), {tun_89349, bri_89350, town2_89351, stops2_89352})}; invoke(t198317, NM(1395), SITE(130596), t198318, uint32_t(3)); }); });
}
}
return out10_89343;
}
// function 116237
Value w14911(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_89428 = c.fn->held_()[0]; const Value b_89429 = c.fn->held_()[1]; const Value u_89427 = c.fn->held_()[2]; const Value m__89412 = c.fn->held_()[3];  Value v_89431 = c[0]; Value i_89432 = c[1]; 
return ({ const Value t198439[] = {v_89431, ({ const Value t198440[] = {element(get(a2_89428, NM(253), SITE(130720)), i_89432), element(get(b_89429, NM(253), SITE(130721)), i_89432), u_89427}; call(G.mix3_256, undefined, t198440, uint32_t(3)); }), m__89412}; call(G.mix3_256, undefined, t198439, uint32_t(3)); });
}
// post 116637
Value w14985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_89716 = c[0]; Value p_89717 = c[1]; Value at15_89718 = c[2]; Value o_89719 = c[3]; Value w_89720 = c[4]; Box* h4_89721 = box(c[5]); Value d_89722 = c[6]; Value col_89723 = c[7]; Value t198735 = c[8]; if (t198735.undef()) t198735 = Value(0.0); Value up6_89724 = t198735; Value t198736 = c[9]; if (t198736.undef()) t198736 = Value(3.0); Value kind3_89725 = t198736; 
if (less(up6_89724, Value(0.0), 2)) {
{
double u_89734 = ({ Value t198739 = up6_89724; Jmin(Jmin(num(t198739), (-0.3)), (num(({ const Value t198737 = self; ({ const Value t198738[] = {p_89717, o_89719}; invoke(t198737, NM(2244), SITE(131067), t198738, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_89721->v = ({ Value t198740 = h4_89721->v; add(t198740, Value((num(up6_89724) - u_89734))); }));
(void)(up6_89724 = Value(u_89734));
}
}
Value y_89726 = ({ Value t198741 = get(p_89717, NM(220), SITE(131068)); add(t198741, up6_89724); }); Value a2_89727 = ({ const Value t198742[] = {p_89717, Value((num(o_89719) - (num(w_89720) / 2.0))), y_89726}; call(at15_89718, undefined, t198742, uint32_t(3)); }); Value b_89728 = ({ const Value t198743[] = {p_89717, add(o_89719, Value((num(w_89720) / 2.0))), y_89726}; call(at15_89718, undefined, t198743, uint32_t(3)); }); double dx_89729 = (num(get(p_89717, NM(145), SITE(131069))) * num(d_89722)); double dz_89730 = ((-num(get(p_89717, NM(159), SITE(131070)))) * num(d_89722));
(void)({ const Value t198744 = L3_89716; ({ const Value t198745[] = {a2_89727, b_89728, f14986(b_89728, h4_89721), f14986(a2_89727, h4_89721), f14988(col_89723, (equal(kind3_89725, Value(2.0)) ? 1.0 : 0.86)), kind3_89725}; invoke(t198744, NM(1660), SITE(131071), t198745, uint32_t(6)); }); });
if (less(o_89719, Value(0.0), 1)) {
(void)({ const Value t198746 = L3_89716; ({ const Value t198747[] = {f14987(a2_89727, dx_89729, dz_89730), a2_89727, f14986(a2_89727, h4_89721), f14986(f14987(a2_89727, dx_89729, dz_89730), h4_89721), f14988(col_89723, (equal(kind3_89725, Value(2.0)) ? 1.0 : 0.72)), kind3_89725}; invoke(t198746, NM(1660), SITE(131072), t198747, uint32_t(6)); }); });
} else {
(void)({ const Value t198748 = L3_89716; ({ const Value t198749[] = {b_89728, f14987(b_89728, dx_89729, dz_89730), f14986(f14987(b_89728, dx_89729, dz_89730), h4_89721), f14986(b_89728, h4_89721), f14988(col_89723, (equal(kind3_89725, Value(2.0)) ? 1.0 : 0.72)), kind3_89725}; invoke(t198748, NM(1660), SITE(131073), t198749, uint32_t(6)); }); });
}
(void)({ const Value t198750 = L3_89716; ({ const Value t198751[] = {f14986(a2_89727, h4_89721), f14986(b_89728, h4_89721), f14986(f14987(b_89728, dx_89729, dz_89730), h4_89721), f14986(f14987(a2_89727, dx_89729, dz_89730), h4_89721), f14988(col_89723, 1.06), kind3_89725}; invoke(t198750, NM(1660), SITE(131074), t198751, uint32_t(6)); }); });
if (less(up6_89724, Value(0.0), 1)) {
(void)({ const Value t198752 = L3_89716; ({ const Value t198753[] = {f14987(a2_89727, dx_89729, dz_89730), f14987(b_89728, dx_89729, dz_89730), b_89728, a2_89727, f14988(col_89723, 0.5), kind3_89725}; invoke(t198752, NM(1660), SITE(131075), t198753, uint32_t(6)); }); });
}
return undefined;
}
// drape 117444
Value w15104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90491 = c[0]; Value out10_90492 = c[1]; Value p_90493 = c[2]; Value ground5_90494 = c[3]; Value flip4_90495 = c[4]; 
Value c2_90496 = get(i_90491, NM(1730), SITE(132759)); Value q2_90497 = get(i_90491, NM(595), SITE(132760)); Value w_90498 = get(self, NM(4), SITE(132761)); Value n3_90499 = ({ const Value t200368[] = {Value(std::ceil(({ double t200370 = ({ Value t200369 = get(c2_90496, NM(255), SITE(132762)); (num(t200369) - num(get(c2_90496, NM(254), SITE(132763)))); }); (t200370 / (truthy(get(i_90491, NM(681), SITE(132764))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_255, undefined, t200368, uint32_t(3)); }); Value l0_90500 = ({ const Value t200371[] = {p_90493, get(i_90491, NM(420), SITE(132765))}; call(G.bow2_3457, undefined, t200371, uint32_t(2)); }); Value V4_90501 = Value(array()); Value at15_90502 = Value(function(w15105, "at15", 1, {n3_90499, c2_90496, p_90493, l0_90500, q2_90497, flip4_90495, out10_90492, i_90491, ground5_90494, w_90498, self}, 2));
Value a2_90503 = ({ const Value t200372[] = {Value(0.0)}; call(at15_90502, undefined, t200372, uint32_t(1)); });
Value first3_90504 = a2_90503;
{ double e_90511 = 1.0;
for (; less(Value(e_90511), n3_90499, 2); (e_90511 = (e_90511 + 1.0))) {
{
Value b_90512 = ({ const Value t200374[] = {Value(e_90511)}; call(at15_90502, undefined, t200374, uint32_t(1)); });
(void)({ const Value t200375 = V4_90501; ({ const Value t200376[] = {element(a2_90503, 0.0), ({ Value t200377 = element(a2_90503, 1.0); add(t200377, get(c2_90496, NM(256), SITE(132766))); }), element(a2_90503, 2.0), element(a2_90503, 3.0), Value(1.0), element(b_90512, 0.0), ({ Value t200378 = element(b_90512, 1.0); add(t200378, get(c2_90496, NM(256), SITE(132767))); }), element(b_90512, 2.0), element(b_90512, 3.0), Value(1.0), element(b_90512, 0.0), ({ Value t200379 = element(b_90512, 1.0); add(t200379, get(c2_90496, NM(257), SITE(132768))); }), element(b_90512, 2.0), element(b_90512, 3.0), Value(0.0), element(a2_90503, 0.0), ({ Value t200380 = element(a2_90503, 1.0); add(t200380, get(c2_90496, NM(256), SITE(132769))); }), element(a2_90503, 2.0), element(a2_90503, 3.0), Value(1.0), element(b_90512, 0.0), ({ Value t200381 = element(b_90512, 1.0); add(t200381, get(c2_90496, NM(257), SITE(132770))); }), element(b_90512, 2.0), element(b_90512, 3.0), Value(0.0), element(a2_90503, 0.0), ({ Value t200382 = element(a2_90503, 1.0); add(t200382, get(c2_90496, NM(257), SITE(132771))); }), element(a2_90503, 2.0), element(a2_90503, 3.0), Value(0.0)}; invoke(t200375, NM(2), SITE(132772), t200376, uint32_t(30)); }); });
(void)(a2_90503 = b_90512);
}
} }
(void)({ const Value t200383 = self; ({ const Value t200384[] = {i_90491, out10_90492, p_90493, get(i_90491, NM(420), SITE(132773)), get(i_90491, NM(208), SITE(132774)), listed({element(first3_90504, 0.0), element(first3_90504, 2.0)}), listed({element(a2_90503, 0.0), element(a2_90503, 2.0)}), Value(0.0), Value((truthy(flip4_90495) ? 1.0 : 0.0)), Value((truthy(flip4_90495) ? 0.0 : 1.0))}; invoke(t200383, NM(3295), SITE(132775), t200384, uint32_t(10)); }); });
(void)({ const Value t200388 = ({ const Value t200385 = get(self, NM(338), SITE(132776)); ({ const Value t200386[] = {TX(2507), ({ const Value t200387[] = {V4_90501}; construct(global(NM(539), SITE(132777)), t200387, uint32_t(1)); })}; invoke(t200385, NM(1797), SITE(132778), t200386, uint32_t(2)); }); }); set(i_90491, NM(264), t200388, SITE(132779)); t200388; });
return undefined;
}
// function 119537
Value w15239(const Call& c) { Globals& G = *now_; (void)c;   const Value p_91244 = c.fn->held_()[0]; const Value o_91245 = c.fn->held_()[1];  Value q2_91246 = c[0]; Value i_91247 = c[1]; 
if (((!truthy(element(q2_91246, 2.0)) || !truthy(i_91247)) || equal(i_91247, Value((num(lengthOf(p_91244, SITE(134200))) - 1.0))))) {
return ({ const Value t201945 = o_91245; ({ const Value t201946[] = {listed({element(q2_91246, 0.0), element(q2_91246, 1.0)})}; invoke(t201945, NM(2), SITE(134201), t201946, uint32_t(1)); }); });
}
Value a2_91249 = f15240(element(p_91244, (num(i_91247) - 1.0)), q2_91246); Value b_91250 = f15240(element(p_91244, add(i_91247, Value(1.0))), q2_91246);
if ((equal(i_91247, Value((num(lengthOf(p_91244, SITE(134202))) - 2.0))) && !truthy(element(element(p_91244, add(i_91247, Value(1.0))), 0.0)))) {
{
Value h4_91254 = element(element(p_91244, add(i_91247, Value(1.0))), 1.0);
{ double t_91257 = 0.0;
for (; (t_91257 < 1.01); (void)(t_91257 = (t_91257 + 0.2))) {
(void)({ const Value t201948 = o_91245; ({ const Value t201949[] = {listed({({ const Value t201950[] = {Value(({ double t201957 = ({ double t201954 = ({ Value t201951 = element(a2_91249, 0.0); (num(t201951) * Jpow((1.0 - t_91257), 2.0)); }); (t201954 + ({ double t201953 = ({ double t201952 = (2.0 * num(element(q2_91246, 0.0))); (t201952 * t_91257); }); (t201953 * (1.0 - t_91257)); })); }); (t201957 + ({ double t201956 = ({ Value t201955 = element(b_91250, 0.0); (num(t201955) * t_91257); }); (t201956 * t_91257); })); }))}; call(G.N4_4000, undefined, t201950, uint32_t(1)); }), ({ const Value t201958[] = {Value(({ double t201965 = ({ double t201962 = ({ Value t201959 = element(a2_91249, 1.0); (num(t201959) * Jpow((1.0 - t_91257), 2.0)); }); (t201962 + ({ double t201961 = ({ double t201960 = (2.0 * num(element(q2_91246, 1.0))); (t201960 * t_91257); }); (t201961 * (1.0 - t_91257)); })); }); (t201965 + ({ double t201964 = ({ Value t201963 = element(b_91250, 1.0); (num(t201963) * t_91257); }); (t201964 * t_91257); })); }))}; call(G.N4_4000, undefined, t201958, uint32_t(1)); })})}; invoke(t201948, NM(2), SITE(134203), t201949, uint32_t(1)); }); });
} }
const Value t201966 = listOf(element(o_91245, (num(lengthOf(o_91245, SITE(134204))) - 1.0))); Value x_91255 = element(t201966, 0.0); Value y_91256 = element(t201966, 1.0);
for (Walk t201967(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t201967.next();) { Value t_91258 = t201967.now();
(void)({ const Value t201968 = o_91245; ({ const Value t201969[] = {listed({({ const Value t201970[] = {Value((num(x_91255) * num(t_91258)))}; call(G.N4_4000, undefined, t201970, uint32_t(1)); }), ({ const Value t201971[] = {Value((num(h4_91254) - (((num(h4_91254) - num(y_91256)) * num(t_91258)) * num(t_91258))))}; call(G.N4_4000, undefined, t201971, uint32_t(1)); })})}; invoke(t201968, NM(2), SITE(134205), t201969, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_91259 = 0.0;
for (; (t_91259 < 1.01); (void)(t_91259 = (t_91259 + 0.2))) {
(void)({ const Value t201973 = o_91245; ({ const Value t201974[] = {listed({({ const Value t201975[] = {Value(({ double t201982 = ({ double t201979 = ({ Value t201976 = element(a2_91249, 0.0); (num(t201976) * Jpow((1.0 - t_91259), 2.0)); }); (t201979 + ({ double t201978 = ({ double t201977 = (2.0 * num(element(q2_91246, 0.0))); (t201977 * t_91259); }); (t201978 * (1.0 - t_91259)); })); }); (t201982 + ({ double t201981 = ({ Value t201980 = element(b_91250, 0.0); (num(t201980) * t_91259); }); (t201981 * t_91259); })); }))}; call(G.N4_4000, undefined, t201975, uint32_t(1)); }), ({ const Value t201983[] = {Value(({ double t201990 = ({ double t201987 = ({ Value t201984 = element(a2_91249, 1.0); (num(t201984) * Jpow((1.0 - t_91259), 2.0)); }); (t201987 + ({ double t201986 = ({ double t201985 = (2.0 * num(element(q2_91246, 1.0))); (t201985 * t_91259); }); (t201986 * (1.0 - t_91259)); })); }); (t201990 + ({ double t201989 = ({ Value t201988 = element(b_91250, 1.0); (num(t201988) * t_91259); }); (t201989 * t_91259); })); }))}; call(G.N4_4000, undefined, t201983, uint32_t(1)); })})}; invoke(t201973, NM(2), SITE(134206), t201974, uint32_t(1)); }); });
} }
return undefined;
}
// e 119539
Value f15240(Value s2_91251, Value q2_91246) { 
double l_91252 = ({ const double t201994 = ({ double t201993 = ({ Value t201991 = element(s2_91251, 0.0); (num(t201991) - num(element(q2_91246, 0.0))); }); Jhypot(t201993, ({ Value t201992 = element(s2_91251, 1.0); (num(t201992) - num(element(q2_91246, 1.0))); })); }); truthy(t201994) ? t201994 : 1.0; }); double k_91253 = (Jmin(num(element(q2_91246, 2.0)), (l_91252 / 2.0)) / l_91252);
return listed({({ Value t201996 = element(q2_91246, 0.0); add(t201996, Value((({ Value t201995 = element(s2_91251, 0.0); (num(t201995) - num(element(q2_91246, 0.0))); }) * k_91253))); }), ({ Value t201998 = element(q2_91246, 1.0); add(t201998, Value((({ Value t201997 = element(s2_91251, 1.0); (num(t201997) - num(element(q2_91246, 1.0))); }) * k_91253))); })});
}
// nose 120059
Value w15275(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91347 = c[0]; 
(void)({ const Value t202335 = P15_91347; ({ const Value t202336[] = {TX(9045), Value(2.6), TX(242), Value(1.0)}; invoke(t202335, NM(569), SITE(134319), t202336, uint32_t(4)); }); });
(void)f4907(P15_91347, TX(9046), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t202337 = P15_91347; ({ const Value t202338[] = {TX(1946), ({ const Value t202339[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov2_4004, undefined, t202339, uint32_t(4)); })}; invoke(t202337, NM(286), SITE(134320), t202338, uint32_t(2)); }); });
(void)({ const Value t202340[] = {P15_91347, ({ const Value t202341[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_4005, undefined, t202341, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_4028, undefined, t202340, uint32_t(4)); });
(void)({ const Value t202342 = P15_91347; ({ const Value t202343[] = {({ const Value t202344[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov2_4004, undefined, t202344, uint32_t(4)); }), TX(242)}; invoke(t202342, NM(126), SITE(134321), t202343, uint32_t(2)); }); });
(void)f4919(P15_91347, 62.0, 32.0, 3.4);
return undefined;
}
// lid 120265
Value w15293(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91385 = c[0]; 
(void)({ const Value t202516[] = {P15_91385, G.PATOKA_4043, ({ const Value t202517 = get(get(P15_91385, NM(142), SITE(134379)), NM(605), SITE(134380)); truthy(t202517) ? t202517 : TX(362); })}; call(G.livery_4036, undefined, t202516, uint32_t(3)); });
(void)({ const Value t202518 = P15_91385; ({ const Value t202519[] = {({ const Value t202520[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4005, undefined, t202520, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t202518, NM(265), SITE(134381), t202519, uint32_t(4)); }); });
return undefined;
}
// back 121568
Value w15393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91616 = c[0]; 
(void)({ const Value t204050[] = {P15_91616, TX(9140)}; call(G.line5_4026, undefined, t204050, uint32_t(2)); });
(void)({ const Value t204051[] = {P15_91616, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(9012), Value(true), Value(1.4)}; call(G.lam_7176, undefined, t204051, uint32_t(5)); });
(void)({ const Value t204052 = P15_91616; ({ const Value t204053[] = {({ const Value t204054[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_4005, undefined, t204054, uint32_t(5)); }), TX(1517), Value(0.6)}; invoke(t204052, NM(201), SITE(134806), t204053, uint32_t(3)); }); });
(void)({ const Value t204055[] = {P15_91616, Value(74.0)}; call(G.keip_4074, undefined, t204055, uint32_t(2)); });
(void)({ const Value t204056 = P15_91616; ({ const Value t204057[] = {({ const Value t204058[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx2_4003, undefined, t204058, uint32_t(5)); }), TX(2594)}; invoke(t204056, NM(201), SITE(134807), t204057, uint32_t(2)); }); });
(void)({ const Value t204059 = P15_91616; ({ const Value t204060[] = {TX(1522), ({ const Value t204061[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx2_4003, undefined, t204061, uint32_t(5)); })}; invoke(t204059, NM(286), SITE(134808), t204060, uint32_t(2)); }); });
return undefined;
}
// function 122477
Value w15458(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91771 = c.fn->held_()[0];   
(void)({ const Value t204872 = P15_91771; ({ const Value t204873[] = {({ const Value t204874[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx2_4003, undefined, t204874, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t204872, NM(265), SITE(135053), t204873, uint32_t(4)); }); });
(void)({ const Value t204875 = P15_91771; ({ const Value t204876[] = {({ const Value t204877[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov2_4004, undefined, t204877, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t204875, NM(201), SITE(135054), t204876, uint32_t(2)); }); });
(void)({ const Value t204878 = P15_91771; ({ const Value t204879[] = {TX(9193), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t204878, NM(201), SITE(135055), t204879, uint32_t(2)); }); });
(void)({ const Value t204880 = P15_91771; ({ const Value t204881[] = {TX(9194), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t204880, NM(201), SITE(135056), t204881, uint32_t(2)); }); });
for (Walk t204882(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t204882.next();) { const Value t204883 = listOf(t204882.now()); Value y_91774 = element(t204883, 0.0); Value o_91775 = element(t204883, 1.0); Value c2_91776 = element(t204883, 2.0);
{ double i_91777 = (-4.0);
for (; (i_91777 < 5.0); (i_91777 = (i_91777 + 1.0))) {
{
Value x_91778 = add(Value((i_91777 * 34.0)), o_91775);
(void)({ const Value t204885 = P15_91771; ({ const Value t204886[] = {glue({TX(260), Value((num(x_91778) - 24.0)), TX(1), Value((num(y_91774) - 22.0)), TX(2610), Value((num(x_91778) - 22.0)), TX(1), add(y_91774, Value(10.0)), TX(231), add(x_91778, Value(4.0)), TX(1), add(y_91774, Value(20.0)), TX(231), add(x_91778, Value(14.0)), TX(1), add(y_91774, Value(4.0)), TX(2610), add(x_91778, Value(6.0)), TX(1), add(y_91774, Value(8.0)), TX(231), add(x_91778, Value(2.0)), TX(1), Value((num(y_91774) - 2.0)), TX(231), add(x_91778, Value(22.0)), TX(1), Value((num(y_91774) - 22.0)), TX(262)}), c2_91776}; invoke(t204885, NM(201), SITE(135057), t204886, uint32_t(2)); }); });
(void)({ const Value t204887 = P15_91771; ({ const Value t204888[] = {glue({TX(260), Value((num(x_91778) - 23.0)), TX(1), Value((num(y_91774) - 8.0)), TX(2610), Value((num(x_91778) - 18.0)), TX(1), add(y_91774, Value(12.0)), TX(231), add(x_91778, Value(4.0)), TX(1), add(y_91774, Value(18.0)), TX(231), add(x_91778, Value(13.0)), TX(1), add(y_91774, Value(4.0))}), Value(1.8), TX(263), Value(0.85)}; invoke(t204887, NM(203), SITE(135058), t204888, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// rgb8 123228
Value w15519(const Call& c) { (void)c;     Value s2_91946 = c[0]; 
return ({ const Value t205708 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t205709[] = {Value(function(w15520, "", 1, {s2_91946}, 2))}; invoke(t205708, NM(16), SITE(135316), t205709, uint32_t(1)); }); });
}
// front 123417
Value w15531(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91981 = c[0]; 
Value sk_91982 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t206019 = P15_91981; ({ const Value t206020[] = {TX(9262), Value(10.4), sk_91982, Value(1.0)}; invoke(t206019, NM(203), SITE(135435), t206020, uint32_t(4)); }); });
(void)({ const Value t206021 = P15_91981; ({ const Value t206022[] = {TX(9263), Value(10.4), sk_91982, Value(1.0)}; invoke(t206021, NM(203), SITE(135436), t206022, uint32_t(4)); }); });
(void)({ const Value t206023 = P15_91981; ({ const Value t206024[] = {({ const Value t206025[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx2_4003, undefined, t206025, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206023, NM(201), SITE(135437), t206024, uint32_t(2)); }); });
(void)({ const Value t206026 = P15_91981; ({ const Value t206027[] = {({ const Value t206028[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx2_4003, undefined, t206028, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206026, NM(201), SITE(135438), t206027, uint32_t(2)); }); });
(void)({ const Value t206029 = P15_91981; ({ const Value t206030[] = {TX(9264), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t206029, NM(203), SITE(135439), t206030, uint32_t(4)); }); });
(void)({ const Value t206031 = P15_91981; ({ const Value t206032[] = {TX(9265), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t206031, NM(203), SITE(135440), t206032, uint32_t(4)); }); });
(void)({ const Value t206033[] = {P15_91981, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1544)}; call(G.trunk2_4109, undefined, t206033, uint32_t(6)); });
(void)({ const Value t206034 = P15_91981; ({ const Value t206035[] = {TX(9266), Value(0.6), TX(242), Value(0.6)}; invoke(t206034, NM(203), SITE(135441), t206035, uint32_t(4)); }); });
(void)({ const Value t206036[] = {P15_91981, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4103, undefined, t206036, uint32_t(4)); });
(void)({ const Value t206037 = P15_91981; ({ const Value t206038[] = {TX(9267), Value(2.2), TX(2645), Value(1.0)}; invoke(t206037, NM(569), SITE(135442), t206038, uint32_t(4)); }); });
(void)({ const Value t206039 = P15_91981; ({ const Value t206040[] = {TX(9268), Value(3.6), TX(2645), Value(1.0)}; invoke(t206039, NM(203), SITE(135443), t206040, uint32_t(4)); }); });
(void)({ const Value t206041 = P15_91981; ({ const Value t206042[] = {TX(9254), Value(2.8), TX(2594), Value(1.0)}; invoke(t206041, NM(203), SITE(135444), t206042, uint32_t(4)); }); });
(void)({ const Value t206043[] = {P15_91981, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1544), Value(7.6), sk_91982}; call(G.arm_4108, undefined, t206043, uint32_t(7)); });
(void)({ const Value t206044 = P15_91981; ({ const Value t206045[] = {TX(9269), Value(2.4), TX(2594), Value(1.0)}; invoke(t206044, NM(569), SITE(135445), t206045, uint32_t(4)); }); });
(void)({ const Value t206046 = P15_91981; ({ const Value t206047[] = {({ const Value t206048[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov2_4004, undefined, t206048, uint32_t(3)); }), TX(242)}; invoke(t206046, NM(201), SITE(135446), t206047, uint32_t(2)); }); });
(void)({ const Value t206049 = P15_91981; ({ const Value t206050[] = {({ const Value t206051[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov2_4004, undefined, t206051, uint32_t(3)); }), TX(1692)}; invoke(t206049, NM(201), SITE(135447), t206050, uint32_t(2)); }); });
if (truthy(get(get(P15_91981, NM(142), SITE(135448)), NM(224), SITE(135449)))) {
(void)({ const Value t206052 = P15_91981; ({ const Value t206053[] = {({ const Value t206054[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov2_4004, undefined, t206054, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t206052, NM(201), SITE(135450), t206053, uint32_t(2)); }); });
}
(void)({ const Value t206055 = P15_91981; ({ const Value t206056[] = {({ const Value t206057[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx2_4003, undefined, t206057, uint32_t(5)); }), sk_91982}; invoke(t206055, NM(201), SITE(135451), t206056, uint32_t(2)); }); });
(void)({ const Value t206058 = P15_91981; ({ const Value t206059[] = {({ const Value t206060[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov2_4004, undefined, t206060, uint32_t(4)); }), sk_91982}; invoke(t206058, NM(201), SITE(135452), t206059, uint32_t(2)); }); });
(void)({ const Value t206061 = P15_91981; ({ const Value t206062[] = {({ const Value t206063[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx2_4003, undefined, t206063, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t206061, NM(201), SITE(135453), t206062, uint32_t(2)); }); });
(void)f4954(P15_91981, 157.0, 1.0);
return undefined;
}
// LIT4 126825
Value w15728(const Call& c) { (void)c;     Value P15_92872 = c[0]; 
return Value((equal(get(get(P15_92872, NM(142), SITE(137430)), NM(224), SITE(137431)), TX(9003)) || less(({ Value t211913; t211913 = ({ const Value t211914 = get(get(P15_92872, NM(142), SITE(137432)), NM(224), SITE(137433)); if (t211914.none()) goto L211912; get(t211914, NM(478), SITE(137434)); }); L211912: t211913; }), Value(0.25), 1)));
}
// front 127602
Value w15757(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93054 = c[0]; 
(void)({ const Value t213537 = P15_93054; ({ const Value t213538[] = {({ const Value t213539[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_4164, undefined, t213539, uint32_t(4)); }), TX(242)}; invoke(t213537, NM(201), SITE(137992), t213538, uint32_t(2)); }); });
(void)({ const Value t213540 = P15_93054; ({ const Value t213541[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t213540, NM(582), SITE(137993), t213541, uint32_t(3)); }); });
(void)({ const Value t213542[] = {P15_93054, ({ const Value t213543[] = {G.E57f_4195}; call(G.half2_4159, undefined, t213543, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_4166, undefined, t213542, uint32_t(6)); });
(void)({ const Value t213544[] = {P15_93054, ({ const Value t213545[] = {TX(10546)}; call(G.half2_4159, undefined, t213545, uint32_t(1)); }), ({ const Value t213546[] = {TX(10547)}; call(G.half2_4159, undefined, t213546, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_4168, undefined, t213544, uint32_t(5)); });
(void)({ const Value t213547 = P15_93054; ({ const Value t213548[] = {({ const Value t213549[] = {TX(10548)}; call(G.shut_4161, undefined, t213549, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t213547, NM(126), SITE(137994), t213548, uint32_t(3)); }); });
(void)({ const Value t213550 = P15_93054; ({ const Value t213551[] = {({ const Value t213552[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box6_4164, undefined, t213552, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t213550, NM(201), SITE(137995), t213551, uint32_t(3)); }); });
(void)({ const Value t213553 = P15_93054; ({ const Value t213554[] = {({ const Value t213555[] = {TX(10549)}; call(G.run4_4162, undefined, t213555, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t213553, NM(203), SITE(137996), t213554, uint32_t(4)); }); });
(void)({ const Value t213556 = P15_93054; ({ const Value t213557[] = {({ const Value t213558[] = {TX(10550)}; call(G.run4_4162, undefined, t213558, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t213556, NM(203), SITE(137997), t213557, uint32_t(4)); }); });
Value b_93055 = ({ const Value t213559[] = {TX(10551)}; call(G.half2_4159, undefined, t213559, uint32_t(1)); });
(void)({ const Value t213560 = P15_93054; ({ const Value t213561[] = {b_93055, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1456), Value(0.34)}), listed({Value(0.6), TX(1456), Value(0.18)}), listed({Value(1.0), TX(1517), Value(0.1)})})}; invoke(t213560, NM(265), SITE(137998), t213561, uint32_t(4)); }); });
(void)({ const Value t213562 = P15_93054; ({ const Value t213563[] = {({ const Value t213564[] = {TX(10552)}; call(G.run4_4162, undefined, t213564, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t213562, NM(569), SITE(137999), t213563, uint32_t(4)); }); });
(void)({ const Value t213565 = P15_93054; ({ const Value t213566[] = {({ const Value t213567[] = {TX(10553)}; call(G.run4_4162, undefined, t213567, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t213565, NM(569), SITE(138000), t213566, uint32_t(4)); }); });
(void)({ const Value t213568 = P15_93054; ({ const Value t213569[] = {({ const Value t213570[] = {TX(10554)}; call(G.shut_4161, undefined, t213570, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1456), Value(0.02)}), listed({Value(1.0), TX(1456), Value(0.34)})})}; invoke(t213568, NM(1869), SITE(138001), t213569, uint32_t(4)); }); });
(void)({ const Value t213571 = P15_93054; ({ const Value t213572[] = {({ const Value t213573[] = {TX(10555)}; call(G.half2_4159, undefined, t213573, uint32_t(1)); }), TX(242)}; invoke(t213571, NM(201), SITE(138002), t213572, uint32_t(2)); }); });
for (Walk t213574(listed({Value(57.6), Value(61.6)})); t213574.next();) { Value y_93057 = t213574.now();
(void)({ const Value t213575 = P15_93054; ({ const Value t213576[] = {({ const Value t213577[] = {glue({TX(9609), y_93057, TX(10556), y_93057, TX(10556), add(y_93057, Value(2.6)), TX(9610), add(y_93057, Value(2.6)), TX(1497)})}; call(G.half2_4159, undefined, t213577, uint32_t(1)); }), y_93057, add(y_93057, Value(2.6)), listed({listed({Value(0.0), TX(1517)}), listed({Value(1.0), TX(1456)})})}; invoke(t213575, NM(265), SITE(138003), t213576, uint32_t(4)); }); });
}
(void)({ const Value t213578 = P15_93054; ({ const Value t213579[] = {({ const Value t213580[] = {TX(10557)}; call(G.half2_4159, undefined, t213580, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t213578, NM(265), SITE(138004), t213579, uint32_t(4)); }); });
Value L3_93056 = TX(10558);
(void)({ const Value t213581 = P15_93054; ({ const Value t213582[] = {({ const Value t213583[] = {TX(10559)}; call(G.shut_4161, undefined, t213583, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t213581, NM(126), SITE(138005), t213582, uint32_t(3)); }); });
(void)({ const Value t213584 = P15_93054; ({ const Value t213585[] = {TX(212), ({ const Value t213586[] = {L3_93056}; call(G.shut_4161, undefined, t213586, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t213584, NM(286), SITE(138006), t213585, uint32_t(3)); }); });
(void)({ const Value t213587 = P15_93054; ({ const Value t213588[] = {({ const Value t213589[] = {L3_93056}; call(G.shut_4161, undefined, t213589, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t213587, NM(1869), SITE(138007), t213588, uint32_t(4)); }); });
(void)({ const Value t213590 = P15_93054; ({ const Value t213591[] = {({ const Value t213592[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov3_4163, undefined, t213592, uint32_t(3)); }), Value(0.4), TX(2594), Value(0.45)}; invoke(t213590, NM(569), SITE(138008), t213591, uint32_t(4)); }); });
(void)({ const Value t213593 = P15_93054; ({ const Value t213594[] = {({ const Value t213595[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov3_4163, undefined, t213595, uint32_t(3)); }), TX(263), Value(0.4)}; invoke(t213593, NM(126), SITE(138009), t213594, uint32_t(3)); }); });
(void)({ const Value t213596 = P15_93054; ({ const Value t213597[] = {({ const Value t213598[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov3_4163, undefined, t213598, uint32_t(3)); }), Value(0.4), TX(2594), Value(0.35)}; invoke(t213596, NM(569), SITE(138010), t213597, uint32_t(4)); }); });
for (Walk t213599(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t213599.next();) { Value x_93058 = t213599.now();
(void)({ const Value t213600 = P15_93054; ({ const Value t213601[] = {glue({TX(260), x_93058, TX(10560)}), Value(0.25), TX(2594), Value(0.4)}; invoke(t213600, NM(569), SITE(138011), t213601, uint32_t(4)); }); });
}
(void)({ const Value t213602 = P15_93054; ({ const Value t213603[] = {({ const Value t213604[] = {TX(10561)}; call(G.shut_4161, undefined, t213604, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t213602, NM(126), SITE(138012), t213603, uint32_t(2)); }); });
(void)({ const Value t213605 = P15_93054; ({ const Value t213606[] = {({ const Value t213607[] = {TX(10562)}; call(G.half2_4159, undefined, t213607, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t213605, NM(265), SITE(138013), t213606, uint32_t(4)); }); });
(void)({ const Value t213608 = P15_93054; ({ const Value t213609[] = {({ const Value t213610[] = {TX(10563)}; call(G.arch2_4160, undefined, t213610, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t213608, NM(203), SITE(138014), t213609, uint32_t(4)); }); });
(void)({ const Value t213611 = P15_93054; ({ const Value t213612[] = {({ const Value t213613[] = {TX(10564)}; call(G.arch2_4160, undefined, t213613, uint32_t(1)); }), Value(0.45), TX(242), Value(0.7)}; invoke(t213611, NM(203), SITE(138015), t213612, uint32_t(4)); }); });
(void)({ const Value t213614 = P15_93054; ({ const Value t213615[] = {({ const Value t213616[] = {TX(10565)}; call(G.shut_4161, undefined, t213616, uint32_t(1)); }), TX(242)}; invoke(t213614, NM(126), SITE(138016), t213615, uint32_t(2)); }); });
(void)({ const Value t213617 = P15_93054; ({ const Value t213618[] = {TX(1946), ({ const Value t213619[] = {TX(10566)}; call(G.shut_4161, undefined, t213619, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t213617, NM(286), SITE(138017), t213618, uint32_t(3)); }); });
(void)({ const Value t213620 = P15_93054; ({ const Value t213621[] = {({ const Value t213622[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov3_4163, undefined, t213622, uint32_t(3)); }), Value(0.4), TX(2616), Value(0.5)}; invoke(t213620, NM(569), SITE(138018), t213621, uint32_t(4)); }); });
(void)({ const Value t213623 = P15_93054; ({ const Value t213624[] = {({ const Value t213625[] = {TX(10567)}; call(G.half2_4159, undefined, t213625, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t213623, NM(265), SITE(138019), t213624, uint32_t(4)); }); });
(void)({ const Value t213626 = P15_93054; ({ const Value t213627[] = {({ const Value t213628[] = {TX(10568)}; call(G.shut_4161, undefined, t213628, uint32_t(1)); }), TX(1517)}; invoke(t213626, NM(126), SITE(138020), t213627, uint32_t(2)); }); });
for (Walk t213629(listed({Value(27.0), Value(30.0)})); t213629.next();) { Value y_93059 = t213629.now();
(void)({ const Value t213630 = P15_93054; ({ const Value t213631[] = {glue({TX(10569), y_93059, TX(10570)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t213630, NM(203), SITE(138021), t213631, uint32_t(4)); }); });
}
(void)({ const Value t213632 = P15_93054; ({ const Value t213633[] = {({ const Value t213634[] = {TX(10571)}; call(G.half2_4159, undefined, t213634, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t213632, NM(265), SITE(138022), t213633, uint32_t(4)); }); });
(void)({ const Value t213635 = P15_93054; ({ const Value t213636[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t213635, NM(614), SITE(138023), t213636, uint32_t(4)); }); });
(void)({ const Value t213637 = P15_93054; ({ const Value t213638[] = {({ const Value t213639[] = {TX(10572)}; call(G.run4_4162, undefined, t213639, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t213637, NM(569), SITE(138024), t213638, uint32_t(4)); }); });
return undefined;
}
// rear 128670
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93222 = c[0]; 
Value c2_93223 = ({ const Value t215754[] = {P15_93222}; call(G.under8_4187, undefined, t215754, uint32_t(1)); });
(void)({ const Value t215755 = P15_93222; ({ const Value t215756[] = {TX(10969), Value(1.8), TX(242), Value(1.0)}; invoke(t215755, NM(569), SITE(138716), t215756, uint32_t(4)); }); });
(void)({ const Value t215757 = P15_93222; ({ const Value t215758[] = {({ const Value t215759[] = {TX(10970)}; call(G.shut_4161, undefined, t215759, uint32_t(1)); }), TX(242)}; invoke(t215757, NM(126), SITE(138717), t215758, uint32_t(2)); }); });
(void)({ const Value t215760 = P15_93222; ({ const Value t215761[] = {({ const Value t215762[] = {TX(10971)}; call(G.shut_4161, undefined, t215762, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t215760, NM(1869), SITE(138718), t215761, uint32_t(4)); }); });
(void)({ const Value t215763[] = {P15_93222, TX(10972), Value(3.2), TX(242), Value(0.1)}; call(G.tube6_4185, undefined, t215763, uint32_t(5)); });
Value l_93224 = ({ const Value t215764[] = {TX(10973)}; call(G.half2_4159, undefined, t215764, uint32_t(1)); });
(void)({ const Value t215765 = P15_93222; ({ const Value t215766[] = {l_93224, c2_93223}; invoke(t215765, NM(201), SITE(138719), t215766, uint32_t(2)); }); });
(void)({ const Value t215767 = P15_93222; ({ const Value t215768[] = {l_93224, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.5), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t215767, NM(265), SITE(138720), t215768, uint32_t(4)); }); });
Value u_93225 = ({ const Value t215769[] = {TX(10974)}; call(G.half2_4159, undefined, t215769, uint32_t(1)); });
(void)({ const Value t215770 = P15_93222; ({ const Value t215771[] = {u_93225}; invoke(t215770, NM(201), SITE(138721), t215771, uint32_t(1)); }); });
(void)({ const Value t215772 = P15_93222; ({ const Value t215773[] = {u_93225, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(1.0), TX(1857), Value(0.0)})})}; invoke(t215772, NM(265), SITE(138722), t215773, uint32_t(4)); }); });
(void)({ const Value t215774 = P15_93222; ({ const Value t215775[] = {({ const Value t215776[] = {TX(10975)}; call(G.half2_4159, undefined, t215776, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t215774, NM(201), SITE(138723), t215775, uint32_t(3)); }); });
(void)({ const Value t215777[] = {P15_93222, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t215777, uint32_t(3)); });
(void)({ const Value t215778[] = {P15_93222, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_4177, undefined, t215778, uint32_t(2)); });
(void)({ const Value t215779[] = {P15_93222, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_4177, undefined, t215779, uint32_t(2)); });
(void)({ const Value t215780[] = {P15_93222, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t215780, uint32_t(3)); });
(void)({ const Value t215781[] = {P15_93222, Value(122.4)}; call(G.hat3_4180, undefined, t215781, uint32_t(2)); });
(void)({ const Value t215782[] = {P15_93222, ({ const Value t215783[] = {TX(10976)}; call(G.half2_4159, undefined, t215783, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_4178, undefined, t215782, uint32_t(4)); });
(void)({ const Value t215784 = P15_93222; ({ const Value t215785[] = {({ const Value t215786[] = {TX(10977)}; call(G.half2_4159, undefined, t215786, uint32_t(1)); }), TX(242)}; invoke(t215784, NM(201), SITE(138724), t215785, uint32_t(2)); }); });
(void)({ const Value t215787 = P15_93222; ({ const Value t215788[] = {({ const Value t215789[] = {TX(10978)}; call(G.shut_4161, undefined, t215789, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215787, NM(126), SITE(138725), t215788, uint32_t(2)); }); });
(void)({ const Value t215790 = P15_93222; ({ const Value t215791[] = {({ const Value t215792[] = {TX(10978)}; call(G.shut_4161, undefined, t215792, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t215790, NM(569), SITE(138726), t215791, uint32_t(4)); }); });
(void)({ const Value t215793 = P15_93222; ({ const Value t215794[] = {({ const Value t215795[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov3_4163, undefined, t215795, uint32_t(3)); }), TX(2615)}; invoke(t215793, NM(126), SITE(138727), t215794, uint32_t(2)); }); });
(void)({ const Value t215796 = P15_93222; ({ const Value t215797[] = {({ const Value t215798[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_4164, undefined, t215798, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t215796, NM(201), SITE(138728), t215797, uint32_t(2)); }); });
Value e_93226 = ({ const Value t215799[] = {TX(10979)}; call(G.shut_4161, undefined, t215799, uint32_t(1)); });
(void)({ const Value t215800 = P15_93222; ({ const Value t215801[] = {e_93226, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t215800, NM(201), SITE(138729), t215801, uint32_t(2)); }); });
(void)({ const Value t215802 = P15_93222; ({ const Value t215803[] = {e_93226, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215802, NM(265), SITE(138730), t215803, uint32_t(4)); }); });
(void)({ const Value t215804 = P15_93222; ({ const Value t215805[] = {e_93226, Value(0.4), TX(242), Value(0.7)}; invoke(t215804, NM(203), SITE(138731), t215805, uint32_t(4)); }); });
(void)({ const Value t215806 = P15_93222; ({ const Value t215807[] = {({ const Value t215808[] = {TX(10980)}; call(G.shut_4161, undefined, t215808, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t215806, NM(201), SITE(138732), t215807, uint32_t(2)); }); });
(void)({ const Value t215809 = P15_93222; ({ const Value t215810[] = {({ const Value t215811[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov3_4163, undefined, t215811, uint32_t(3)); }), TX(2615)}; invoke(t215809, NM(201), SITE(138733), t215810, uint32_t(2)); }); });
(void)({ const Value t215812 = P15_93222; ({ const Value t215813[] = {({ const Value t215814[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov3_4163, undefined, t215814, uint32_t(3)); }), TX(242)}; invoke(t215812, NM(201), SITE(138734), t215813, uint32_t(2)); }); });
(void)({ const Value t215815[] = {P15_93222, Value(32.0), Value(19.0)}; call(G.tread_4184, undefined, t215815, uint32_t(3)); });
(void)({ const Value t215816 = P15_93222; ({ const Value t215817[] = {({ const Value t215818[] = {TX(10981)}; call(G.half2_4159, undefined, t215818, uint32_t(1)); }), TX(242)}; invoke(t215816, NM(201), SITE(138735), t215817, uint32_t(2)); }); });
(void)({ const Value t215819 = P15_93222; ({ const Value t215820[] = {TX(10982), Value(1.3), TX(242), Value(1.0)}; invoke(t215819, NM(569), SITE(138736), t215820, uint32_t(4)); }); });
(void)({ const Value t215821 = P15_93222; ({ const Value t215822[] = {({ const Value t215823[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov3_4163, undefined, t215823, uint32_t(4)); }), TX(242)}; invoke(t215821, NM(126), SITE(138737), t215822, uint32_t(2)); }); });
(void)({ const Value t215824 = P15_93222; ({ const Value t215825[] = {TX(1946), ({ const Value t215826[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov3_4163, undefined, t215826, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t215824, NM(286), SITE(138738), t215825, uint32_t(3)); }); });
(void)({ const Value t215827 = P15_93222; ({ const Value t215828[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t215827, NM(614), SITE(138739), t215828, uint32_t(4)); }); });
(void)({ const Value t215829 = P15_93222; ({ const Value t215830[] = {({ const Value t215831[] = {TX(10983)}; call(G.half2_4159, undefined, t215831, uint32_t(1)); }), TX(10924)}; invoke(t215829, NM(201), SITE(138740), t215830, uint32_t(2)); }); });
Value t_93227 = ({ const Value t215832[] = {TX(10984)}; call(G.half2_4159, undefined, t215832, uint32_t(1)); });
(void)({ const Value t215833 = P15_93222; ({ const Value t215834[] = {t_93227}; invoke(t215833, NM(201), SITE(138741), t215834, uint32_t(1)); }); });
(void)({ const Value t215835 = P15_93222; ({ const Value t215836[] = {t_93227, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.5), TX(1857), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.8)})})}; invoke(t215835, NM(265), SITE(138742), t215836, uint32_t(4)); }); });
(void)({ const Value t215837 = P15_93222; ({ const Value t215838[] = {t_93227, Value(0.4), TX(2589), Value(0.7)}; invoke(t215837, NM(203), SITE(138743), t215838, uint32_t(4)); }); });
(void)({ const Value t215839 = P15_93222; ({ const Value t215840[] = {({ const Value t215841[] = {TX(10985)}; call(G.half2_4159, undefined, t215841, uint32_t(1)); }), TX(242)}; invoke(t215839, NM(201), SITE(138744), t215840, uint32_t(2)); }); });
(void)({ const Value t215842 = P15_93222; ({ const Value t215843[] = {TX(47), ({ const Value t215844[] = {TX(10986)}; call(G.shut_4161, undefined, t215844, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t215842, NM(286), SITE(138745), t215843, uint32_t(3)); }); });
(void)({ const Value t215845 = P15_93222; ({ const Value t215846[] = {({ const Value t215847[] = {TX(10987)}; call(G.arch2_4160, undefined, t215847, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.5)}; invoke(t215845, NM(203), SITE(138746), t215846, uint32_t(4)); }); });
return undefined;
}
// bonnet 130909
Value w15908(const Call& c) { (void)c;     Value P15_93839 = c[0]; 
Value d_93840 = TX(11748);
(void)({ const Value t219583 = P15_93839; ({ const Value t219584[] = {d_93840, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.7), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t219583, NM(265), SITE(140194), t219584, uint32_t(4)); }); });
(void)({ const Value t219585 = P15_93839; ({ const Value t219586[] = {TX(11749), Value(0.5), TX(2589), Value(0.5)}; invoke(t219585, NM(203), SITE(140195), t219586, uint32_t(4)); }); });
(void)({ const Value t219587 = P15_93839; ({ const Value t219588[] = {TX(11750), Value(0.5), TX(2589), Value(0.5)}; invoke(t219587, NM(203), SITE(140196), t219588, uint32_t(4)); }); });
return undefined;
}
// draw 131545
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93946 = c[0]; 
Value c2_93947 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_93948 = TX(11984);
(void)({ const Value t220733 = P15_93946; ({ const Value t220734[] = {d_93948, c2_93947}; invoke(t220733, NM(201), SITE(140627), t220734, uint32_t(2)); }); });
(void)({ const Value t220735 = P15_93946; ({ const Value t220736[] = {d_93948, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t220735, NM(265), SITE(140628), t220736, uint32_t(4)); }); });
(void)({ const Value t220737 = P15_93946; ({ const Value t220738[] = {d_93948, Value(0.4), TX(242), Value(0.8)}; invoke(t220737, NM(203), SITE(140629), t220738, uint32_t(4)); }); });
(void)({ const Value t220739 = P15_93946; ({ const Value t220740[] = {({ const Value t220741[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4245, undefined, t220741, uint32_t(3)); }), TX(242)}; invoke(t220739, NM(201), SITE(140630), t220740, uint32_t(2)); }); });
(void)({ const Value t220742 = P15_93946; ({ const Value t220743[] = {({ const Value t220744[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4245, undefined, t220744, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t220742, NM(203), SITE(140631), t220743, uint32_t(4)); }); });
(void)({ const Value t220745[] = {P15_93946, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_4255, undefined, t220745, uint32_t(5)); });
(void)({ const Value t220746 = P15_93946; ({ const Value t220747[] = {({ const Value t220748[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4244, undefined, t220748, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t220746, NM(201), SITE(140632), t220747, uint32_t(2)); }); });
(void)({ const Value t220749 = P15_93946; ({ const Value t220750[] = {({ const Value t220751[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4244, undefined, t220751, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t220749, NM(265), SITE(140633), t220750, uint32_t(4)); }); });
(void)({ const Value t220752 = P15_93946; ({ const Value t220753[] = {({ const Value t220754[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4244, undefined, t220754, uint32_t(5)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t220752, NM(203), SITE(140634), t220753, uint32_t(4)); }); });
return undefined;
}
// dash 133604
Value w16008(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94503 = c[0]; 
(void)({ const Value t224206 = P15_94503; ({ const Value t224207[] = {TX(12687), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t224206, NM(201), SITE(142004), t224207, uint32_t(2)); }); });
(void)({ const Value t224208 = P15_94503; ({ const Value t224209[] = {TX(12688), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t224208, NM(265), SITE(142005), t224209, uint32_t(4)); }); });
(void)({ const Value t224210 = P15_94503; ({ const Value t224211[] = {TX(12689), Value(0.3), TX(263), Value(0.16)}; invoke(t224210, NM(203), SITE(142006), t224211, uint32_t(4)); }); });
Value H6_94504 = TX(12690);
(void)({ const Value t224212 = P15_94503; ({ const Value t224213[] = {H6_94504, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t224212, NM(201), SITE(142007), t224213, uint32_t(2)); }); });
(void)({ const Value t224214 = P15_94503; ({ const Value t224215[] = {TX(12691), Value(0.5), TX(242), Value(0.9)}; invoke(t224214, NM(203), SITE(142008), t224215, uint32_t(4)); }); });
(void)({ const Value t224216 = P15_94503; ({ const Value t224217[] = {TX(12692), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t224216, NM(201), SITE(142009), t224217, uint32_t(2)); }); });
(void)({ const Value t224218 = P15_94503; ({ const Value t224219[] = {({ const Value t224220[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_4213, undefined, t224220, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t224218, NM(201), SITE(142010), t224219, uint32_t(2)); }); });
for (Walk t224221(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t224221.next();) { const Value t224222 = listOf(t224221.now()); Value y_94506 = element(t224222, 0.0); Value h4_94507 = element(t224222, 1.0);
{
(void)({ const Value t224223 = P15_94503; ({ const Value t224224[] = {({ const Value t224225[] = {Value((-39.6)), y_94506, Value(11.4), h4_94507, Value(0.4)}; call(G.box7_4213, undefined, t224225, uint32_t(5)); }), TX(242)}; invoke(t224223, NM(201), SITE(142011), t224224, uint32_t(2)); }); });
(void)({ const Value t224226 = P15_94503; ({ const Value t224227[] = {({ const Value t224228[] = {Value((-39.6)), y_94506, Value(11.4), h4_94507, Value(0.4)}; call(G.box7_4213, undefined, t224228, uint32_t(5)); }), Value(0.3), TX(2616), Value(0.5)}; invoke(t224226, NM(203), SITE(142012), t224227, uint32_t(4)); }); });
{ double k_94508 = 0.0;
for (; (k_94508 < 4.0); (k_94508 = (k_94508 + 1.0))) {
(void)({ const Value t224230 = P15_94503; ({ const Value t224231[] = {glue({TX(12381), Value(({ double t224233 = ((num(y_94506) - (num(h4_94507) / 2.0)) + 1.0); (t224233 + (({ double t224232 = k_94508; (t224232 * (num(h4_94507) - 1.0)); }) / 3.4)); })), TX(12693)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t224230, NM(203), SITE(142013), t224231, uint32_t(4)); }); });
} }
{ double k_94509 = 0.0;
for (; (k_94509 < 4.0); (k_94509 = (k_94509 + 1.0))) {
(void)({ const Value t224235 = P15_94503; ({ const Value t224236[] = {glue({TX(260), Value(((-43.4) + (k_94509 * 2.6))), TX(1), Value(((num(y_94506) - (num(h4_94507) / 2.0)) + 0.4)), TX(2591), Value((num(h4_94507) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t224235, NM(203), SITE(142014), t224236, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t224237 = P15_94503; ({ const Value t224238[] = {({ const Value t224239[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_4213, undefined, t224239, uint32_t(5)); }), TX(242)}; invoke(t224237, NM(201), SITE(142015), t224238, uint32_t(2)); }); });
(void)({ const Value t224240 = P15_94503; ({ const Value t224241[] = {({ const Value t224242[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_4213, undefined, t224242, uint32_t(5)); }), Value(0.3), TX(2616), Value(0.5)}; invoke(t224240, NM(203), SITE(142016), t224241, uint32_t(4)); }); });
(void)({ const Value t224243 = P15_94503; ({ const Value t224244[] = {({ const Value t224245[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4212, undefined, t224245, uint32_t(3)); }), TX(242)}; invoke(t224243, NM(201), SITE(142017), t224244, uint32_t(2)); }); });
(void)({ const Value t224246 = P15_94503; ({ const Value t224247[] = {({ const Value t224248[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4212, undefined, t224248, uint32_t(3)); }), Value(0.3), TX(2616), Value(0.8)}; invoke(t224246, NM(203), SITE(142018), t224247, uint32_t(4)); }); });
(void)({ const Value t224249 = P15_94503; ({ const Value t224250[] = {TX(12694), Value(0.5), TX(2632), Value(0.8)}; invoke(t224249, NM(203), SITE(142019), t224250, uint32_t(4)); }); });
(void)({ const Value t224251 = P15_94503; ({ const Value t224252[] = {({ const Value t224253[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4213, undefined, t224253, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t224251, NM(201), SITE(142020), t224252, uint32_t(2)); }); });
(void)({ const Value t224254 = P15_94503; ({ const Value t224255[] = {({ const Value t224256[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4213, undefined, t224256, uint32_t(5)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t224254, NM(203), SITE(142021), t224255, uint32_t(4)); }); });
(void)({ const Value t224257 = P15_94503; ({ const Value t224258[] = {TX(12695), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t224257, NM(201), SITE(142022), t224258, uint32_t(3)); }); });
for (Walk t224259(listed({Value(25.4)})); t224259.next();) { Value x_94510 = t224259.now();
{
(void)({ const Value t224260 = P15_94503; ({ const Value t224261[] = {({ const Value t224262[] = {x_94510, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4213, undefined, t224262, uint32_t(5)); }), TX(242)}; invoke(t224260, NM(201), SITE(142023), t224261, uint32_t(2)); }); });
(void)({ const Value t224263 = P15_94503; ({ const Value t224264[] = {({ const Value t224265[] = {x_94510, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4213, undefined, t224265, uint32_t(5)); }), Value(0.3), TX(2616), Value(0.5)}; invoke(t224263, NM(203), SITE(142024), t224264, uint32_t(4)); }); });
}
}
(void)({ const Value t224266 = P15_94503; ({ const Value t224267[] = {({ const Value t224268[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_4213, undefined, t224268, uint32_t(5)); }), TX(242)}; invoke(t224266, NM(201), SITE(142025), t224267, uint32_t(2)); }); });
for (Walk t224269(listed({Value(35.2), Value(47.6)})); t224269.next();) { Value x_94511 = t224269.now();
{
{ double k_94512 = 0.0;
for (; (k_94512 < 5.0); (k_94512 = (k_94512 + 1.0))) {
(void)({ const Value t224271 = P15_94503; ({ const Value t224272[] = {glue({TX(260), Value((num(x_94511) - 5.6)), TX(1), Value(((-28.6) + (k_94512 * 1.3))), TX(12696)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t224271, NM(203), SITE(142026), t224272, uint32_t(4)); }); });
} }
{ double k_94513 = 0.0;
for (; (k_94513 < 4.0); (k_94513 = (k_94513 + 1.0))) {
(void)({ const Value t224274 = P15_94503; ({ const Value t224275[] = {glue({TX(260), Value(({ double t224276 = (num(x_94511) - 4.2); (t224276 + (k_94513 * 2.8)); })), TX(12697)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t224274, NM(203), SITE(142027), t224275, uint32_t(4)); }); });
} }
}
}
for (Walk t224277(listed({Value(32.0), Value(40.6), Value(49.4)})); t224277.next();) { Value x_94514 = t224277.now();
{
(void)({ const Value t224278 = P15_94503; ({ const Value t224279[] = {({ const Value t224280[] = {x_94514, Value((-34.4)), Value(2.7)}; call(G.ell_4212, undefined, t224280, uint32_t(3)); }), TX(242)}; invoke(t224278, NM(201), SITE(142028), t224279, uint32_t(2)); }); });
(void)({ const Value t224281 = P15_94503; ({ const Value t224282[] = {({ const Value t224283[] = {x_94514, Value((-34.4)), Value(2.7)}; call(G.ell_4212, undefined, t224283, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t224281, NM(203), SITE(142029), t224282, uint32_t(4)); }); });
(void)({ const Value t224284 = P15_94503; ({ const Value t224285[] = {glue({TX(260), x_94514, TX(12698)}), Value(0.5), TX(2632), Value(0.9)}; invoke(t224284, NM(203), SITE(142030), t224285, uint32_t(4)); }); });
}
}
(void)({ const Value t224286 = P15_94503; ({ const Value t224287[] = {({ const Value t224288[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_4213, undefined, t224288, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t224286, NM(201), SITE(142031), t224287, uint32_t(2)); }); });
(void)({ const Value t224289 = P15_94503; ({ const Value t224290[] = {({ const Value t224291[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_4213, undefined, t224291, uint32_t(5)); }), Value(0.3), TX(2616), Value(0.7)}; invoke(t224289, NM(203), SITE(142032), t224290, uint32_t(4)); }); });
(void)({ const Value t224292 = P15_94503; ({ const Value t224293[] = {({ const Value t224294[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_4213, undefined, t224294, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t224292, NM(201), SITE(142033), t224293, uint32_t(2)); }); });
for (Walk t224295(listed({Value(31.4), Value(50.6)})); t224295.next();) { Value x_94515 = t224295.now();
{
(void)({ const Value t224296 = P15_94503; ({ const Value t224297[] = {({ const Value t224298[] = {x_94515, Value((-41.4)), Value(1.7)}; call(G.ell_4212, undefined, t224298, uint32_t(3)); }), TX(2616)}; invoke(t224296, NM(201), SITE(142034), t224297, uint32_t(2)); }); });
}
}
{ double k_94516 = 0.0;
for (; (k_94516 < 5.0); (k_94516 = (k_94516 + 1.0))) {
(void)({ const Value t224300 = P15_94503; ({ const Value t224301[] = {({ const Value t224302[] = {Value((36.4 + (k_94516 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_4213, undefined, t224302, uint32_t(5)); }), TX(2616)}; invoke(t224300, NM(201), SITE(142035), t224301, uint32_t(2)); }); });
} }
(void)({ const Value t224303 = P15_94503; ({ const Value t224304[] = {({ const Value t224305[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_4213, undefined, t224305, uint32_t(5)); }), TX(242)}; invoke(t224303, NM(201), SITE(142036), t224304, uint32_t(2)); }); });
Value G17_94505 = TX(12699);
(void)({ const Value t224306 = P15_94503; ({ const Value t224307[] = {G17_94505, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t224306, NM(265), SITE(142037), t224307, uint32_t(4)); }); });
(void)({ const Value t224308 = P15_94503; ({ const Value t224309[] = {G17_94505, Value(0.45), TX(242), Value(0.7)}; invoke(t224308, NM(203), SITE(142038), t224309, uint32_t(4)); }); });
(void)({ const Value t224310 = P15_94503; ({ const Value t224311[] = {({ const Value t224312[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_4213, undefined, t224312, uint32_t(5)); }), TX(242)}; invoke(t224310, NM(201), SITE(142039), t224311, uint32_t(2)); }); });
(void)({ const Value t224313 = P15_94503; ({ const Value t224314[] = {({ const Value t224315[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_4213, undefined, t224315, uint32_t(5)); }), TX(242)}; invoke(t224313, NM(201), SITE(142040), t224314, uint32_t(2)); }); });
{ double k_94517 = 0.0;
for (; (k_94517 < 4.0); (k_94517 = (k_94517 + 1.0))) {
(void)({ const Value t224317 = P15_94503; ({ const Value t224318[] = {glue({TX(12700), Value(((-28.6) + (k_94517 * 1.3))), TX(10507)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t224317, NM(203), SITE(142041), t224318, uint32_t(4)); }); });
} }
(void)({ const Value t224319[] = {P15_94503, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_4218, undefined, t224319, uint32_t(5)); });
return undefined;
}
// rear 135450
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94943 = c[0]; 
Value T5_94944 = ({ const Value t227751[] = {P15_94943}; call(G.top2_4316, undefined, t227751, uint32_t(1)); });
(void)({ const Value t227752 = P15_94943; ({ const Value t227753[] = {({ const Value t227754[] = {TX(13333)}; call(G.half2_4159, undefined, t227754, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227752, NM(201), SITE(143252), t227753, uint32_t(2)); }); });
(void)({ const Value t227755 = P15_94943; ({ const Value t227756[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t227755, NM(582), SITE(143253), t227756, uint32_t(3)); }); });
for (Walk t227757(listed({Value(1.0), Value((-1.0))})); t227757.next();) { Value s2_94948 = t227757.now();
{
Value d_94949 = ({ const Value t227758[] = {glue({Value((num(s2_94948) * 15.0)), TX(13334), Value((num(s2_94948) * 20.0)), TX(13335), Value((num(s2_94948) * 58.0)), TX(9368), Value((num(s2_94948) * 60.0)), TX(13336)})}; call(G.shut_4161, undefined, t227758, uint32_t(1)); });
(void)({ const Value t227759 = P15_94943; ({ const Value t227760[] = {d_94949, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t227759, NM(265), SITE(143254), t227760, uint32_t(4)); }); });
}
}
(void)({ const Value t227761 = P15_94943; ({ const Value t227762[] = {TX(13337), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t227761, NM(569), SITE(143255), t227762, uint32_t(4)); }); });
(void)({ const Value t227763 = P15_94943; ({ const Value t227764[] = {TX(13338), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t227763, NM(569), SITE(143256), t227764, uint32_t(4)); }); });
Value G17_94945 = ({ const Value t227765[] = {TX(13339)}; call(G.half2_4159, undefined, t227765, uint32_t(1)); });
(void)({ const Value t227766 = P15_94943; ({ const Value t227767[] = {G17_94945, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227766, NM(201), SITE(143257), t227767, uint32_t(2)); }); });
(void)({ const Value t227768 = P15_94943; ({ const Value t227769[] = {G17_94945, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.12)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t227768, NM(265), SITE(143258), t227769, uint32_t(4)); }); });
(void)({ const Value t227770 = P15_94943; ({ const Value t227771[] = {G17_94945, Value(0.5), TX(242), Value(0.8)}; invoke(t227770, NM(203), SITE(143259), t227771, uint32_t(4)); }); });
(void)({ const Value t227772 = P15_94943; ({ const Value t227773[] = {({ const Value t227774[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov3_4163, undefined, t227774, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t227772, NM(201), SITE(143260), t227773, uint32_t(2)); }); });
(void)({ const Value t227775 = P15_94943; ({ const Value t227776[] = {({ const Value t227777[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov3_4163, undefined, t227777, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t227775, NM(203), SITE(143261), t227776, uint32_t(4)); }); });
(void)({ const Value t227778 = P15_94943; ({ const Value t227779[] = {TX(13340), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t227778, NM(569), SITE(143262), t227779, uint32_t(4)); }); });
(void)({ const Value t227780 = P15_94943; ({ const Value t227781[] = {TX(13341), Value(0.5), TX(263), Value(0.3)}; invoke(t227780, NM(569), SITE(143263), t227781, uint32_t(4)); }); });
(void)({ const Value t227782 = P15_94943; ({ const Value t227783[] = {TX(13342), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t227782, NM(569), SITE(143264), t227783, uint32_t(4)); }); });
(void)({ const Value t227784 = P15_94943; ({ const Value t227785[] = {({ const Value t227786[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_4164, undefined, t227786, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t227784, NM(201), SITE(143265), t227785, uint32_t(2)); }); });
(void)({ const Value t227787 = P15_94943; ({ const Value t227788[] = {TX(13343), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t227787, NM(126), SITE(143266), t227788, uint32_t(2)); }); });
(void)({ const Value t227789 = P15_94943; ({ const Value t227790[] = {({ const Value t227791[] = {TX(13344)}; call(G.shut_4161, undefined, t227791, uint32_t(1)); }), TX(1544)}; invoke(t227789, NM(126), SITE(143267), t227790, uint32_t(2)); }); });
(void)({ const Value t227792 = P15_94943; ({ const Value t227793[] = {({ const Value t227794[] = {TX(13344)}; call(G.shut_4161, undefined, t227794, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.6), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.05)})})}; invoke(t227792, NM(1869), SITE(143268), t227793, uint32_t(4)); }); });
(void)({ const Value t227795 = P15_94943; ({ const Value t227796[] = {({ const Value t227797[] = {TX(13345)}; call(G.run4_4162, undefined, t227797, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t227795, NM(569), SITE(143269), t227796, uint32_t(4)); }); });
(void)({ const Value t227798 = P15_94943; ({ const Value t227799[] = {({ const Value t227800[] = {TX(13346)}; call(G.shut_4161, undefined, t227800, uint32_t(1)); }), TX(1544), Value(0.42)}; invoke(t227798, NM(126), SITE(143270), t227799, uint32_t(3)); }); });
Value D10_94946 = ({ const Value t227801[] = {TX(13347)}; call(G.half2_4159, undefined, t227801, uint32_t(1)); });
(void)({ const Value t227802 = P15_94943; ({ const Value t227803[] = {D10_94946, T5_94944}; invoke(t227802, NM(201), SITE(143271), t227803, uint32_t(2)); }); });
(void)({ const Value t227804 = P15_94943; ({ const Value t227805[] = {D10_94946, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.18), TX(242), Value(0.08)}), listed({Value(0.5), TX(242), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.32)})})}; invoke(t227804, NM(265), SITE(143272), t227805, uint32_t(4)); }); });
(void)({ const Value t227806 = P15_94943; ({ const Value t227807[] = {D10_94946, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.16), TX(242), Value(0.04)}), listed({Value(0.3), TX(242), Value(0.14)}), listed({Value(0.42), TX(263), Value(0.04)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(0.58), TX(263), Value(0.04)}), listed({Value(0.7), TX(242), Value(0.14)}), listed({Value(0.84), TX(242), Value(0.04)}), listed({Value(1.0), TX(242), Value(0.34)})})}; invoke(t227806, NM(1868), SITE(143273), t227807, uint32_t(4)); }); });
(void)({ const Value t227808 = P15_94943; ({ const Value t227809[] = {({ const Value t227810[] = {TX(13348)}; call(G.run4_4162, undefined, t227810, uint32_t(1)); }), Value(0.4), TX(242), Value(0.45)}; invoke(t227808, NM(203), SITE(143274), t227809, uint32_t(4)); }); });
(void)({ const Value t227811 = P15_94943; ({ const Value t227812[] = {({ const Value t227813[] = {TX(13349)}; call(G.run4_4162, undefined, t227813, uint32_t(1)); }), Value(0.4), TX(242), Value(0.45)}; invoke(t227811, NM(203), SITE(143275), t227812, uint32_t(4)); }); });
(void)({ const Value t227814 = P15_94943; ({ const Value t227815[] = {({ const Value t227816[] = {TX(13350)}; call(G.shut_4161, undefined, t227816, uint32_t(1)); }), TX(242), Value(0.5)}; invoke(t227814, NM(126), SITE(143276), t227815, uint32_t(3)); }); });
Value L3_94947 = ({ const Value t227817[] = {TX(13351)}; call(G.half2_4159, undefined, t227817, uint32_t(1)); });
(void)({ const Value t227818 = P15_94943; ({ const Value t227819[] = {L3_94947, T5_94944}; invoke(t227818, NM(201), SITE(143277), t227819, uint32_t(2)); }); });
(void)({ const Value t227820 = P15_94943; ({ const Value t227821[] = {L3_94947, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t227820, NM(265), SITE(143278), t227821, uint32_t(4)); }); });
(void)({ const Value t227822 = P15_94943; ({ const Value t227823[] = {({ const Value t227824[] = {TX(13352)}; call(G.half2_4159, undefined, t227824, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t227822, NM(201), SITE(143279), t227823, uint32_t(2)); }); });
(void)({ const Value t227825 = P15_94943; ({ const Value t227826[] = {({ const Value t227827[] = {TX(13352)}; call(G.half2_4159, undefined, t227827, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t227825, NM(265), SITE(143280), t227826, uint32_t(4)); }); });
{ double x_94950 = 5.0;
for (; (x_94950 < 86.0); (void)(x_94950 = (x_94950 + 10.0))) {
(void)({ const Value t227829 = P15_94943; ({ const Value t227830[] = {({ const Value t227831[] = {Value(x_94950), Value(63.0), Value(0.5)}; call(G.ov3_4163, undefined, t227831, uint32_t(3)); }), TX(242), Value(0.7)}; invoke(t227829, NM(126), SITE(143281), t227830, uint32_t(3)); }); });
} }
(void)({ const Value t227832 = P15_94943; ({ const Value t227833[] = {({ const Value t227834[] = {TX(13352)}; call(G.half2_4159, undefined, t227834, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.6)}; invoke(t227832, NM(203), SITE(143282), t227833, uint32_t(4)); }); });
(void)({ const Value t227835 = P15_94943; ({ const Value t227836[] = {({ const Value t227837[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_4164, undefined, t227837, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t227835, NM(126), SITE(143283), t227836, uint32_t(2)); }); });
(void)({ const Value t227838 = P15_94943; ({ const Value t227839[] = {TX(1946), ({ const Value t227840[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_4164, undefined, t227840, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t227838, NM(286), SITE(143284), t227839, uint32_t(3)); }); });
(void)({ const Value t227841 = P15_94943; ({ const Value t227842[] = {TX(47), ({ const Value t227843[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_4164, undefined, t227843, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t227841, NM(286), SITE(143285), t227842, uint32_t(3)); }); });
(void)({ const Value t227844 = P15_94943; ({ const Value t227845[] = {({ const Value t227846[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_4164, undefined, t227846, uint32_t(5)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t227844, NM(569), SITE(143286), t227845, uint32_t(4)); }); });
(void)({ const Value t227847 = P15_94943; ({ const Value t227848[] = {({ const Value t227849[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov3_4163, undefined, t227849, uint32_t(3)); }), TX(242)}; invoke(t227847, NM(201), SITE(143287), t227848, uint32_t(2)); }); });
(void)({ const Value t227850 = P15_94943; ({ const Value t227851[] = {TX(1689), ({ const Value t227852[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov3_4163, undefined, t227852, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t227850, NM(286), SITE(143288), t227851, uint32_t(3)); }); });
if (!truthy(get(get(P15_94943, NM(142), SITE(143289)), NM(1019), SITE(143290)))) {
{
(void)({ const Value t227853 = P15_94943; ({ const Value t227854[] = {TX(13353), T5_94944}; invoke(t227853, NM(126), SITE(143291), t227854, uint32_t(2)); }); });
(void)({ const Value t227855 = P15_94943; ({ const Value t227856[] = {TX(13353), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t227855, NM(1869), SITE(143292), t227856, uint32_t(4)); }); });
(void)({ const Value t227857 = P15_94943; ({ const Value t227858[] = {TX(13354), TX(1544)}; invoke(t227857, NM(126), SITE(143293), t227858, uint32_t(2)); }); });
(void)({ const Value t227859 = P15_94943; ({ const Value t227860[] = {TX(13355), Value(2.4), TX(242)}; invoke(t227859, NM(569), SITE(143294), t227860, uint32_t(3)); }); });
(void)({ const Value t227861 = P15_94943; ({ const Value t227862[] = {TX(13356), Value(1.1), TX(242)}; invoke(t227861, NM(569), SITE(143295), t227862, uint32_t(3)); }); });
Value W9_94951 = TX(13357);
(void)({ const Value t227863 = P15_94943; ({ const Value t227864[] = {W9_94951, TX(1544)}; invoke(t227863, NM(201), SITE(143296), t227864, uint32_t(2)); }); });
(void)({ const Value t227865 = P15_94943; ({ const Value t227866[] = {W9_94951, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.6), TX(1517), Value(0.5)}), listed({Value(0.86), TX(1517), Value(0.1)}), listed({Value(0.94), TX(1456), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t227865, NM(265), SITE(143297), t227866, uint32_t(4)); }); });
(void)({ const Value t227867 = P15_94943; ({ const Value t227868[] = {W9_94951, Value(0.4), TX(2589), Value(0.7)}; invoke(t227867, NM(203), SITE(143298), t227868, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 135860
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95043 = c[0]; 
Value B13_95044 = ({ const Value t228478[] = {G.E44_4322}; call(G.half2_4159, undefined, t228478, uint32_t(1)); });
(void)({ const Value t228479 = P15_95043; ({ const Value t228480[] = {B13_95044, TX(1544)}; invoke(t228479, NM(201), SITE(143515), t228480, uint32_t(2)); }); });
(void)({ const Value t228481 = P15_95043; ({ const Value t228482[] = {B13_95044, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.5), TX(242), Value(0.12)}), listed({Value(0.8), TX(263), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228481, NM(265), SITE(143516), t228482, uint32_t(4)); }); });
(void)({ const Value t228483 = P15_95043; ({ const Value t228484[] = {({ const Value t228485[] = {TX(13488)}; call(G.run4_4162, undefined, t228485, uint32_t(1)); }), Value(0.5), TX(242), Value(0.5)}; invoke(t228483, NM(569), SITE(143517), t228484, uint32_t(4)); }); });
if (!truthy(get(get(P15_95043, NM(142), SITE(143518)), NM(583), SITE(143519)))) {
{
(void)({ const Value t228486 = P15_95043; ({ const Value t228487[] = {({ const Value t228488[] = {TX(13489)}; call(G.half2_4159, undefined, t228488, uint32_t(1)); }), ({ const Value t228489[] = {P15_95043}; call(G.CLOTH7_4327, undefined, t228489, uint32_t(1)); })}; invoke(t228486, NM(201), SITE(143520), t228487, uint32_t(2)); }); });
(void)({ const Value t228490 = P15_95043; ({ const Value t228491[] = {({ const Value t228492[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov3_4163, undefined, t228492, uint32_t(4)); }), G.HELM3_4326}; invoke(t228490, NM(201), SITE(143521), t228491, uint32_t(2)); }); });
(void)({ const Value t228493 = P15_95043; ({ const Value t228494[] = {({ const Value t228495[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov3_4163, undefined, t228495, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t228493, NM(265), SITE(143522), t228494, uint32_t(4)); }); });
}
}
(void)({ const Value t228496 = P15_95043; ({ const Value t228497[] = {({ const Value t228498[] = {TX(13490)}; call(G.half2_4159, undefined, t228498, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t228496, NM(201), SITE(143523), t228497, uint32_t(2)); }); });
if (!truthy(get(get(P15_95043, NM(142), SITE(143524)), NM(1019), SITE(143525)))) {
{
(void)({ const Value t228499 = P15_95043; ({ const Value t228500[] = {({ const Value t228501[] = {TX(13491)}; call(G.run4_4162, undefined, t228501, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t228499, NM(203), SITE(143526), t228500, uint32_t(4)); }); });
(void)({ const Value t228502 = P15_95043; ({ const Value t228503[] = {({ const Value t228504[] = {TX(13492)}; call(G.run4_4162, undefined, t228504, uint32_t(1)); }), Value(0.9), TX(263), Value(0.75)}; invoke(t228502, NM(203), SITE(143527), t228503, uint32_t(4)); }); });
}
}
(void)({ const Value t228505 = P15_95043; ({ const Value t228506[] = {({ const Value t228507[] = {TX(13493)}; call(G.half2_4159, undefined, t228507, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t228505, NM(201), SITE(143528), t228506, uint32_t(2)); }); });
for (Walk t228508(listed({Value(1.0), Value((-1.0))})); t228508.next();) { Value s2_95047 = t228508.now();
{
Value c2_95048 = ({ const Value t228509[] = {glue({Value((num(s2_95047) * 13.0)), TX(13494), Value((num(s2_95047) * 25.4)), TX(13495), Value((num(s2_95047) * 30.6)), TX(13494), Value((num(s2_95047) * 18.6)), TX(13496)})}; call(G.shut_4161, undefined, t228509, uint32_t(1)); });
(void)({ const Value t228510 = P15_95043; ({ const Value t228511[] = {c2_95048, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t228510, NM(201), SITE(143529), t228511, uint32_t(2)); }); });
(void)({ const Value t228512 = P15_95043; ({ const Value t228513[] = {c2_95048, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228512, NM(265), SITE(143530), t228513, uint32_t(4)); }); });
(void)({ const Value t228514 = P15_95043; ({ const Value t228515[] = {c2_95048, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t228514, NM(203), SITE(143531), t228515, uint32_t(4)); }); });
for (Walk t228516(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t228516.next();) { const Value t228517 = listOf(t228516.now()); Value x_95049 = element(t228517, 0.0); Value y_95050 = element(t228517, 1.0);
(void)({ const Value t228518 = P15_95043; ({ const Value t228519[] = {({ const Value t228520[] = {Value((num(s2_95047) * num(x_95049))), y_95050, Value(0.7)}; call(G.ov3_4163, undefined, t228520, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t228518, NM(201), SITE(143532), t228519, uint32_t(2)); }); });
}
(void)({ const Value t228521 = P15_95043; ({ const Value t228522[] = {({ const Value t228523[] = {Value((num(s2_95047) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov3_4163, undefined, t228523, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t228521, NM(201), SITE(143533), t228522, uint32_t(2)); }); });
(void)({ const Value t228524 = P15_95043; ({ const Value t228525[] = {({ const Value t228526[] = {Value((num(s2_95047) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov3_4163, undefined, t228526, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t228524, NM(201), SITE(143534), t228525, uint32_t(2)); }); });
(void)({ const Value t228527 = P15_95043; ({ const Value t228528[] = {({ const Value t228529[] = {Value((num(s2_95047) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov3_4163, undefined, t228529, uint32_t(4)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t228527, NM(203), SITE(143535), t228528, uint32_t(4)); }); });
(void)({ const Value t228530 = P15_95043; ({ const Value t228531[] = {({ const Value t228532[] = {Value(((num(s2_95047) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_4164, undefined, t228532, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t228530, NM(265), SITE(143536), t228531, uint32_t(4)); }); });
}
}
for (Walk t228533(listed({Value(1.0), Value((-1.0))})); t228533.next();) { Value s2_95051 = t228533.now();
{
(void)({ const Value t228534 = P15_95043; ({ const Value t228535[] = {glue({TX(260), Value((num(s2_95051) * 34.0)), TX(13497), Value((num(s2_95051) * 43.0)), TX(13498)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t228534, NM(569), SITE(143537), t228535, uint32_t(4)); }); });
{ double i_95052 = 0.0;
for (; (i_95052 < 7.0); (i_95052 = (i_95052 + 1.0))) {
(void)({ const Value t228537 = P15_95043; ({ const Value t228538[] = {glue({TX(260), Value((num(s2_95051) * (31.4 + (i_95052 * 1.35)))), TX(1), Value((47.4 - (i_95052 * 3.9))), TX(241), Value((num(s2_95051) * (39.0 + (i_95052 * 1.35)))), TX(1), Value((49.0 - (i_95052 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t228537, NM(569), SITE(143538), t228538, uint32_t(4)); }); });
} }
(void)({ const Value t228539[] = {P15_95043, Value((num(s2_95051) * 12.0)), Value(54.0), Value((num(s2_95051) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_4324, undefined, t228539, uint32_t(6)); });
(void)({ const Value t228540[] = {P15_95043, Value((num(s2_95051) * 15.0)), Value(33.0), Value((num(s2_95051) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_4324, undefined, t228540, uint32_t(6)); });
(void)({ const Value t228541 = P15_95043; ({ const Value t228542[] = {({ const Value t228543[] = {Value((num(s2_95051) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov3_4163, undefined, t228543, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t228541, NM(126), SITE(143539), t228542, uint32_t(2)); }); });
(void)({ const Value t228544 = P15_95043; ({ const Value t228545[] = {({ const Value t228546[] = {Value((num(s2_95051) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov3_4163, undefined, t228546, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t228544, NM(126), SITE(143540), t228545, uint32_t(2)); }); });
(void)({ const Value t228547[] = {P15_95043, Value((num(s2_95051) * 12.0)), Value(17.0), Value((num(s2_95051) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_4324, undefined, t228547, uint32_t(6)); });
(void)({ const Value t228548[] = {P15_95043, Value((num(s2_95051) * 14.0)), Value(24.0), Value((num(s2_95051) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_4324, undefined, t228548, uint32_t(6)); });
(void)({ const Value t228549[] = {P15_95043, Value((num(s2_95051) * 57.0)), Value(53.0), Value((num(s2_95051) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_4324, undefined, t228549, uint32_t(6)); });
}
}
Value G17_95045 = ({ const Value t228550[] = {TX(13499)}; call(G.half2_4159, undefined, t228550, uint32_t(1)); });
(void)({ const Value t228551 = P15_95043; ({ const Value t228552[] = {G17_95045, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t228551, NM(201), SITE(143541), t228552, uint32_t(2)); }); });
(void)({ const Value t228553 = P15_95043; ({ const Value t228554[] = {G17_95045, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.5), TX(242), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228553, NM(265), SITE(143542), t228554, uint32_t(4)); }); });
(void)({ const Value t228555 = P15_95043; ({ const Value t228556[] = {G17_95045, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.45)})})}; invoke(t228555, NM(1868), SITE(143543), t228556, uint32_t(4)); }); });
(void)({ const Value t228557 = P15_95043; ({ const Value t228558[] = {G17_95045, Value(0.5), TX(242), Value(0.8)}; invoke(t228557, NM(203), SITE(143544), t228558, uint32_t(4)); }); });
for (Walk t228559(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t228559.next();) { Value x_95053 = t228559.now();
(void)({ const Value t228560 = P15_95043; ({ const Value t228561[] = {glue({TX(260), x_95053, TX(13500)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t228560, NM(569), SITE(143545), t228561, uint32_t(4)); }); });
}
for (Walk t228562(listed({Value(23.6), Value(31.0), Value(38.6)})); t228562.next();) { Value y_95054 = t228562.now();
(void)({ const Value t228563 = P15_95043; ({ const Value t228564[] = {glue({TX(13501), y_95054, TX(13502)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t228563, NM(569), SITE(143546), t228564, uint32_t(4)); }); });
}
for (Walk t228565(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t228565.next();) { const Value t228566 = listOf(t228565.now()); Value x_95055 = element(t228566, 0.0); Value y_95056 = element(t228566, 1.0);
(void)({ const Value t228567 = P15_95043; ({ const Value t228568[] = {({ const Value t228569[] = {x_95055, y_95056, Value(0.9)}; call(G.ov3_4163, undefined, t228569, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t228567, NM(201), SITE(143547), t228568, uint32_t(2)); }); });
}
Value C6_95046 = ({ const Value t228570[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_4164, undefined, t228570, uint32_t(5)); });
(void)({ const Value t228571 = P15_95043; ({ const Value t228572[] = {C6_95046, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t228571, NM(201), SITE(143548), t228572, uint32_t(2)); }); });
(void)({ const Value t228573 = P15_95043; ({ const Value t228574[] = {C6_95046, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), TX(242), Value(0.0)})})}; invoke(t228573, NM(265), SITE(143549), t228574, uint32_t(4)); }); });
(void)({ const Value t228575 = P15_95043; ({ const Value t228576[] = {C6_95046, Value(0.4), TX(242), Value(0.6)}; invoke(t228575, NM(203), SITE(143550), t228576, uint32_t(4)); }); });
(void)({ const Value t228577 = P15_95043; ({ const Value t228578[] = {TX(13503), Value(1.0), TX(242), Value(0.85)}; invoke(t228577, NM(569), SITE(143551), t228578, uint32_t(4)); }); });
(void)({ const Value t228579 = P15_95043; ({ const Value t228580[] = {({ const Value t228581[] = {TX(13504)}; call(G.run4_4162, undefined, t228581, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228579, NM(203), SITE(143552), t228580, uint32_t(4)); }); });
(void)({ const Value t228582 = P15_95043; ({ const Value t228583[] = {({ const Value t228584[] = {TX(13505)}; call(G.run4_4162, undefined, t228584, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228582, NM(203), SITE(143553), t228583, uint32_t(4)); }); });
(void)({ const Value t228585 = P15_95043; ({ const Value t228586[] = {({ const Value t228587[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov3_4163, undefined, t228587, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t228585, NM(201), SITE(143554), t228586, uint32_t(2)); }); });
(void)({ const Value t228588 = P15_95043; ({ const Value t228589[] = {TX(1522), ({ const Value t228590[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov3_4163, undefined, t228590, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t228588, NM(286), SITE(143555), t228589, uint32_t(3)); }); });
if (!truthy(get(get(P15_95043, NM(142), SITE(143556)), NM(1019), SITE(143557)))) {
for (Walk t228591(listed({Value(1.0), Value((-1.0))})); t228591.next();) { Value s2_95057 = t228591.now();
{
(void)({ const Value t228592 = P15_95043; ({ const Value t228593[] = {glue({TX(260), Value((num(s2_95057) * 14.0)), TX(13506), Value((num(s2_95057) * 24.0)), TX(13507)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t228592, NM(569), SITE(143558), t228593, uint32_t(4)); }); });
(void)({ const Value t228594 = P15_95043; ({ const Value t228595[] = {glue({TX(260), Value((num(s2_95057) * 13.4)), TX(13508), Value((num(s2_95057) * 23.0)), TX(13507)}), Value(1.4), TX(263), Value(0.5)}; invoke(t228594, NM(569), SITE(143559), t228595, uint32_t(4)); }); });
}
}
}
(void)({ const Value t228596 = P15_95043; ({ const Value t228597[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t228596, NM(786), SITE(143560), t228597, uint32_t(3)); }); });
(void)({ const Value t228598 = P15_95043; ({ const Value t228599[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t228598, NM(582), SITE(143561), t228599, uint32_t(3)); }); });
(void)({ const Value t228600 = P15_95043; ({ const Value t228601[] = {({ const Value t228602[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_4164, undefined, t228602, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t228600, NM(1869), SITE(143562), t228601, uint32_t(4)); }); });
{ double y_95058 = 5.0;
for (; (y_95058 < 68.0); (void)(y_95058 = (y_95058 + 4.2))) {
for (Walk t228604(listed({Value(66.0), Value(74.4), Value(82.8)})); t228604.next();) { Value x_95059 = t228604.now();
(void)({ const Value t228605 = P15_95043; ({ const Value t228606[] = {glue({TX(260), x_95059, TX(1), Value(y_95058), TX(13509)}), Value(0.7), TX(242), Value(0.75)}; invoke(t228605, NM(569), SITE(143563), t228606, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 136106
Value w16108(const Call& c) { (void)c;     Value q2_95171 = c[0]; 
return element(q2_95171, 0.0);
}
// plain9 136135
Value w16115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95212 = c[0]; Value L3_95213 = c[1]; Value X_95214 = c[2]; Value t229041 = c[3]; if (t229041.undef()) t229041 = Value(object()); Value o_95215 = t229041; 
const Value t229043 = listOf(({ const Value t229042[] = {P15_95212, L3_95213, X_95214, o_95215}; call(G.gap2_4333, undefined, t229042, uint32_t(4)); })); Value x_95216 = element(t229043, 0.0); Value y_95217 = element(t229043, 1.0); double a2_95218 = (num(x_95216) * num(({ const Value t229044 = get(o_95215, NM(2577), SITE(143716)); !t229044.none() ? t229044 : Value(0.66); }))); double b_95219 = (num(x_95216) * num(({ const Value t229045 = get(o_95215, NM(1779), SITE(143717)); !t229045.none() ? t229045 : Value(0.46); }))); Value q2_95220 = ({ const Value t229046 = get(o_95215, NM(256), SITE(143718)); !t229046.none() ? t229046 : Value(0.0); });
if (truthy(({ const Value t229047 = get(o_95215, NM(13), SITE(143719)); truthy(t229047) ? t229047 : get(get(P15_95212, NM(142), SITE(143720)), NM(408), SITE(143721)); }))) {
(void)({ const Value t229048[] = {P15_95212, ({ const Value t229049[] = {Value(a2_95218), q2_95220, Value(b_95219), Value((num(y_95217) - 2.0)), ({ const Value t229050 = get(o_95215, NM(3336), SITE(143722)); truthy(t229050) ? t229050 : Value(0.0); })}; call(G.between4_4344, undefined, t229049, uint32_t(5)); }), q2_95220, y_95217, ({ const Value t229051 = get(o_95215, NM(13), SITE(143723)); truthy(t229051) ? t229051 : Value(0.05); })}; call(G.raise_4336, undefined, t229048, uint32_t(5)); });
}
(void)({ const Value t229052[] = {P15_95212, ({ const Value t229053[] = {Value(a2_95218), q2_95220, Value(b_95219), Value((num(y_95217) - 2.0)), ({ const Value t229054 = get(o_95215, NM(3336), SITE(143724)); truthy(t229054) ? t229054 : Value(0.0); })}; call(G.two7_4342, undefined, t229053, uint32_t(5)); }), ({ const Value t229055 = get(o_95215, NM(201), SITE(143725)); !t229055.none() ? t229055 : Value(0.3); })}; call(G.fold_4335, undefined, t229052, uint32_t(3)); });
if (truthy(get(o_95215, NM(3337), SITE(143726)))) {
(void)({ const Value t229056[] = {P15_95212, Value((num(x_95216) * 0.42)), get(o_95215, NM(3337), SITE(143727))}; call(G.jets_4341, undefined, t229056, uint32_t(3)); });
}
return listed({x_95216, y_95217});
}
// draw 136303
Value w16136(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95321 = c[0]; Value L3_95322 = c[1]; Value X_95323 = c[2]; 
const Value t229324 = listOf(({ const Value t229323[] = {P15_95321, L3_95322, X_95323, made(SHAPE(2165), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_4345, undefined, t229323, uint32_t(4)); })); Value x_95324 = element(t229324, 0.0); Value y_95325 = element(t229324, 1.0);
double a2_95326 = 26.0; double b_95327 = (num(y_95325) * 0.5); double c2_95328 = (num(y_95325) * 0.73);
(void)({ const Value t229325[] = {P15_95321, Value((a2_95326 + 2.0)), Value((a2_95326 + 3.0)), Value((num(y_95325) * 0.02)), Value((num(y_95325) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(2160), {Value((num(y_95325) * 0.4)), Value(14.0)})}; call(G.swell_4330, undefined, t229325, uint32_t(8)); });
if (!truthy(get(get(P15_95321, NM(142), SITE(143755)), NM(408), SITE(143756)))) {
(void)({ const Value t229326[] = {P15_95321, glue({TX(260), ({ const Value t229327[] = {Value((a2_95326 + 1.0))}; call(G.N5_4329, undefined, t229327, uint32_t(1)); }), TX(1), ({ const Value t229328[] = {Value((num(y_95325) * 0.1))}; call(G.N5_4329, undefined, t229328, uint32_t(1)); }), TX(241), ({ const Value t229329[] = {Value((a2_95326 + 3.0))}; call(G.N5_4329, undefined, t229329, uint32_t(1)); }), TX(1), ({ const Value t229330[] = {Value((c2_95328 + 2.0))}; call(G.N5_4329, undefined, t229330, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_4335, undefined, t229326, uint32_t(4)); });
}
(void)({ const Value t229331[] = {P15_95321, listed({listed({Value((-a2_95326)), Value(b_95327)}), listed({Value(a2_95326), Value(b_95327)}), listed({Value((a2_95326 + 1.0)), Value(c2_95328)}), listed({Value(((-a2_95326) - 1.0)), Value(c2_95328)})}), made(SHAPE(2166), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_4337, undefined, t229331, uint32_t(3)); });
return undefined;
}
// draw 136412
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95398 = c[0]; Value L3_95399 = c[1]; Value X_95400 = c[2]; 
const Value t229466 = listOf(({ const Value t229465[] = {P15_95398, L3_95399, X_95400, made(SHAPE(2152), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_4333, undefined, t229465, uint32_t(4)); })); Value x_95401 = element(t229466, 0.0); Value y_95402 = element(t229466, 1.0);
(void)({ const Value t229467[] = {P15_95398, ({ const Value t229468[] = {Value((num(x_95401) * 1.1)), Value(0.0), Value((num(x_95401) * 0.92)), y_95402, Value(3.0)}; call(G.between4_4344, undefined, t229468, uint32_t(5)); }), Value(0.0), y_95402, Value(0.07)}; call(G.raise_4336, undefined, t229467, uint32_t(5)); });
(void)({ const Value t229469[] = {P15_95398, ({ const Value t229470[] = {Value((num(x_95401) * 1.4)), Value(0.0), Value((num(x_95401) * 1.34)), y_95402, Value(5.0)}; call(G.two7_4342, undefined, t229470, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_4335, undefined, t229469, uint32_t(4)); });
(void)({ const Value t229471[] = {P15_95398, Value((num(x_95401) * 1.42)), Value((num(x_95401) * 1.4)), Value(0.0), add(L3_95399, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2148), {Value(5.0)})}; call(G.wing2_4331, undefined, t229471, uint32_t(8)); });
(void)({ const Value t229472[] = {P15_95398, Value((num(x_95401) * 0.62)), Value((num(x_95401) * 0.42)), Value(0.0), Value((num(L3_95399) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(2163), {Value(14.0)})}; call(G.swell_4330, undefined, t229472, uint32_t(8)); });
Value D10_95403 = glue({TX(260), ({ const Value t229473[] = {Value(((-num(x_95401)) * 0.6))}; call(G.N5_4329, undefined, t229473, uint32_t(1)); }), TX(13544), ({ const Value t229474[] = {Value(((-num(x_95401)) * 0.445))}; call(G.N5_4329, undefined, t229474, uint32_t(1)); }), TX(1), ({ const Value t229475[] = {Value((num(L3_95399) * 0.258))}; call(G.N5_4329, undefined, t229475, uint32_t(1)); }), TX(261), ({ const Value t229476[] = {Value(((-num(x_95401)) * 0.42))}; call(G.N5_4329, undefined, t229476, uint32_t(1)); }), TX(1), ({ const Value t229477[] = {Value((num(L3_95399) * 0.3))}; call(G.N5_4329, undefined, t229477, uint32_t(1)); }), TX(231), ({ const Value t229478[] = {Value(((-num(x_95401)) * 0.34))}; call(G.N5_4329, undefined, t229478, uint32_t(1)); }), TX(1), ({ const Value t229479[] = {Value((num(L3_95399) * 0.305))}; call(G.N5_4329, undefined, t229479, uint32_t(1)); }), TX(2613), ({ const Value t229480[] = {Value((num(L3_95399) * 0.324))}; call(G.N5_4329, undefined, t229480, uint32_t(1)); }), TX(231), ({ const Value t229481[] = {Value((num(x_95401) * 0.34))}; call(G.N5_4329, undefined, t229481, uint32_t(1)); }), TX(1), ({ const Value t229482[] = {Value((num(L3_95399) * 0.305))}; call(G.N5_4329, undefined, t229482, uint32_t(1)); }), TX(261), ({ const Value t229483[] = {Value((num(x_95401) * 0.42))}; call(G.N5_4329, undefined, t229483, uint32_t(1)); }), TX(1), ({ const Value t229484[] = {Value((num(L3_95399) * 0.3))}; call(G.N5_4329, undefined, t229484, uint32_t(1)); }), TX(231), ({ const Value t229485[] = {Value((num(x_95401) * 0.445))}; call(G.N5_4329, undefined, t229485, uint32_t(1)); }), TX(1), ({ const Value t229486[] = {Value((num(L3_95399) * 0.258))}; call(G.N5_4329, undefined, t229486, uint32_t(1)); }), TX(241), ({ const Value t229487[] = {Value((num(x_95401) * 0.6))}; call(G.N5_4329, undefined, t229487, uint32_t(1)); }), TX(13545)});
(void)({ const Value t229488 = P15_95398; ({ const Value t229489[] = {add(D10_95403, TX(262)), Value(3.0), Value((num(L3_95399) * 0.32)), listed({listed({Value(0.0), TX(242), Value(0.85)}), listed({Value(0.35), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.04)})})}; invoke(t229488, NM(265), SITE(143772), t229489, uint32_t(4)); }); });
(void)({ const Value t229490 = P15_95398; ({ const Value t229491[] = {D10_95403, Value(0.4), TX(242), Value(0.34)}; invoke(t229490, NM(203), SITE(143773), t229491, uint32_t(4)); }); });
return undefined;
}
// draw 136569
Value w16173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95521 = c[0]; Value L3_95522 = c[1]; Value X_95523 = c[2]; 
const Value t229760 = listOf(({ const Value t229759[] = {P15_95521, L3_95522, X_95523, made(SHAPE(2152), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_4333, undefined, t229759, uint32_t(4)); })); Value x_95524 = element(t229760, 0.0); Value y_95525 = element(t229760, 1.0);
(void)({ const Value t229761[] = {P15_95521, ({ const Value t229762[] = {Value((num(x_95524) * 0.7)), Value(0.0), Value((num(x_95524) * 0.48)), Value((num(y_95525) - 4.0)), Value(3.0)}; call(G.between4_4344, undefined, t229762, uint32_t(5)); }), Value(0.0), y_95525, Value(0.07)}; call(G.raise_4336, undefined, t229761, uint32_t(5)); });
(void)({ const Value t229763[] = {P15_95521, ({ const Value t229764[] = {Value((num(x_95524) * 0.7)), Value(0.0), Value((num(x_95524) * 0.48)), Value((num(y_95525) - 4.0)), Value(3.0)}; call(G.two7_4342, undefined, t229764, uint32_t(5)); }), Value(0.28)}; call(G.fold_4335, undefined, t229763, uint32_t(3)); });
return undefined;
}
// constructor 136665
Value w16186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95554 = c[0]; 
(void)({ const Value t229810 = t_95554; set(self, NM(152), t229810, SITE(143823)); t229810; });
(void)({ const Value t229811 = Value(object()); set(self, NM(3338), t229811, SITE(143824)); t229811; });
(void)({ const Value t229812 = Value(array()); set(self, NM(75), t229812, SITE(143825)); t229812; });
Value c2_95555 = get(t_95554, NM(159), SITE(143826)); double w_95556 = std::floor((num(get(t_95554, NM(645), SITE(143827))) / 34.0)); double h4_95557 = std::floor((num(get(t_95554, NM(645), SITE(143828))) * 0.017)); double y_95558 = ((num(get(t_95554, NM(645), SITE(143829))) - h4_95557) - 1.0);
(void)({ const Value t229813 = c2_95555; invoke(t229813, NM(35), SITE(143830), nullptr, uint32_t(0)); });
(void)({ const Value t229814 = c2_95555; ({ const Value t229815[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229814, NM(567), SITE(143831), t229815, uint32_t(6)); }); });
(void)({ const Value t229818 = ({ const Value t229816 = global(NM(51), SITE(143832)); ({ const Value t229817[] = {G.TONES_4357}; invoke(t229816, NM(468), SITE(143833), t229817, uint32_t(1)); }); }); ({ const Value t229819[] = {Value(function(w16187, "", 2, {t_95554, Value(w_95556), c2_95555, Value(y_95558), Value(h4_95557), self}, 2))}; invoke(t229818, NM(21), SITE(143834), t229819, uint32_t(1)); }); });
(void)({ const Value t229820 = c2_95555; invoke(t229820, NM(40), SITE(143835), nullptr, uint32_t(0)); });
return self;
}
// zz 136815
double f16228(Value u_95742) { 
return ((-20.0) - (num(u_95742) * 100.0));
}
// born 137153
Value w16266(const Call& c) { (void)c;      
return ({ const Value t230413[] = {({ const Value t230414[] = {TX(13571), TX(13572)}; construct(global(NM(3348), SITE(144347)), t230414, uint32_t(2)); }), made(SHAPE(2192), {TX(13573)})}; construct(global(NM(3349), SITE(144348)), t230413, uint32_t(2)); });
}
// function 137298
Value w16286(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t230558; t230558 = ({ const Value t230559 = G.spare2_4372; if (t230559.none()) goto L230557; invoke(t230559, NM(3351), SITE(144510), nullptr, uint32_t(0)); }); L230557: t230558; });
(void)({ Value t230561; t230561 = ({ const Value t230562 = G.spare22_4373; if (t230562.none()) goto L230560; invoke(t230562, NM(3351), SITE(144511), nullptr, uint32_t(0)); }); L230560: t230561; });
(void)(G.spare2_4372 = (G.spare22_4373 = null));
return undefined;
}
// function 137594
Value w16318(const Call& c) { Globals& G = *now_; (void)c;   const Value K_95982 = c.fn->held_()[0]; const Value g_96009 = c.fn->held_()[1];   
return f1601(K_95982, ({ Value t230971 = get(g_96009, NM(78), SITE(144867)); (num(t230971) - G.SIGN2_1455); }), g_96009);
}
// draw 137705
Value w16331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96087 = c[0]; Value w_96088 = c[1]; Value halls_96089 = c[2]; Value domes2_96090 = c[3]; Value s2_96091 = c[4]; Value time_96092 = c[5]; Value day17_96093 = c[6]; 
(void)({ const Value t231088 = listed({({ const Value t231085[] = {Value(255.0), Value(150.0), Value((num(day17_96093) * 0.75))}; call(G.mix3_256, undefined, t231085, uint32_t(3)); }), ({ const Value t231086[] = {Value(230.0), Value(166.0), Value((num(day17_96093) * 0.75))}; call(G.mix3_256, undefined, t231086, uint32_t(3)); }), ({ const Value t231087[] = {Value(188.0), Value(172.0), Value((num(day17_96093) * 0.75))}; call(G.mix3_256, undefined, t231087, uint32_t(3)); })}); set(self, NM(2746), t231088, SITE(144982)); t231088; });
Value L3_96094 = get(self, NM(191), SITE(144983)); Value T5_96095 = get(A3_96087, NM(1468), SITE(144984)); Value E2_96096 = get(A3_96087, NM(846), SITE(144985));
(void)({ const double t231089 = 0.0; set(L3_96094, NM(145), Value(t231089), SITE(144986)); t231089; });
(void)({ const Value t231090 = Value(array()); set(self, NM(287), t231090, SITE(144987)); t231090; });
for (Walk t231091(({ Arr* t231093 = array(2); spread(t231093, ({ const Value t231094 = halls_96089; ({ const Value t231095[] = {Value(function(w16332, "", 1, {}, 2))}; invoke(t231094, NM(16), SITE(144988), t231095, uint32_t(1)); }); })); spread(t231093, ({ const Value t231096 = domes2_96090; ({ const Value t231097[] = {Value(function(w16333, "", 1, {}, 2))}; invoke(t231096, NM(16), SITE(144989), t231097, uint32_t(1)); }); })); Value{t231093}; })); t231091.next();) { const Value t231092 = listOf(t231091.now()); Value q2_96099 = element(t231092, 0.0); Value hall5_96100 = element(t231092, 1.0);
{
Value a2_96101 = (truthy(hall5_96100) ? get(q2_96099, NM(125), SITE(144990)) : Value(({ Value t231098 = get(q2_96099, NM(1099), SITE(144991)); (num(t231098) - num(get(q2_96099, NM(120), SITE(144992)))); }))); Value b_96102 = (truthy(hall5_96100) ? get(q2_96099, NM(126), SITE(144993)) : ({ Value t231099 = get(q2_96099, NM(1099), SITE(144994)); add(t231099, get(q2_96099, NM(120), SITE(144995))); }));
if ((less(b_96102, Value((num(s2_96091) - 60.0)), 0) || less(a2_96101, add(s2_96091, Value(2400.0)), 1))) {
continue;
}
for (Walk t231100(listed({Value((-1.0)), Value(1.0)})); t231100.next();) { Value side7_96103 = t231100.now();
{
const Value t231102 = ({ const Value t231101[] = {w_96088, q2_96099, side7_96103}; call(G.linesOf_3760, undefined, t231101, uint32_t(3)); }); needObject(t231102); Value Q5_96104 = get(t231102, NM(1192), SITE(144996)); Value tubes2_96105 = get(t231102, NM(252), SITE(144997)); Value tram2_96106 = get(t231102, NM(1646), SITE(144998)); Value run9_96107 = Value(function(w16334, "run9", 9, {Q5_96104, s2_96091, T5_96095, side7_96103, w_96088, E2_96096, hall5_96100, self}, 2));
for (Walk t231103(tubes2_96105); t231103.next();) { const Value t231104 = t231103.now(); needObject(t231104); Value z_96127 = get(t231104, NM(138), SITE(144999)); Value H6_96128 = get(t231104, NM(220), SITE(145000)); Value many4_96129 = get(t231104, NM(228), SITE(145001));
{
double a0_96130 = ({ Value t231107 = ({ const Value t231105 = Q5_96104; ({ const Value t231106[] = {z_96127}; invoke(t231105, NM(125), SITE(145002), t231106, uint32_t(1)); }); }); Jmax(num(t231107), num((truthy(hall5_96100) ? add(get(q2_96099, NM(125), SITE(145003)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_96131 = ({ Value t231110 = ({ const Value t231108 = Q5_96104; ({ const Value t231109[] = {z_96127}; invoke(t231108, NM(126), SITE(145004), t231109, uint32_t(1)); }); }); Jmin(num(t231110), (truthy(hall5_96100) ? (num(get(q2_96099, NM(126), SITE(145005))) - 14.0) : 1000000000.0)); });
for (Walk t231111(({ const Value t231113[] = {Q5_96104, z_96127, time_96092, many4_96129}; call(G.tubesAt_3002, undefined, t231113, uint32_t(4)); })); t231111.next();) { const Value t231112 = t231111.now(); needObject(t231112); Value X_96132 = get(t231112, NM(113), SITE(145006)); Value d_96133 = get(t231112, NM(247), SITE(145007)); Value j_96134 = get(t231112, NM(381), SITE(145008));
(void)({ const Value t231114[] = {G.TUBE2_4404, z_96127, H6_96128, X_96132, d_96133, j_96134, Value(0.0), Value(a0_96130), Value(b0_96131)}; call(run9_96107, undefined, t231114, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t231115 = tram2_96106; !truthy(t231115) ? t231115 : Value(less(side7_96103, Value(0.0), 0)); }))) {
{
Value z_96135 = tram2_96106; double a0_96136 = ({ Value t231118 = ({ const Value t231116 = Q5_96104; ({ const Value t231117[] = {z_96135}; invoke(t231116, NM(125), SITE(145009), t231117, uint32_t(1)); }); }); Jmax(num(t231118), num(add(a2_96101, Value(14.0)))); }); double b0_96137 = ({ Value t231121 = ({ const Value t231119 = Q5_96104; ({ const Value t231120[] = {z_96135}; invoke(t231119, NM(126), SITE(145010), t231120, uint32_t(1)); }); }); Jmin(num(t231121), (num(b_96102) - 14.0)); });
for (Walk t231122(({ const Value t231124[] = {Q5_96104, z_96135, time_96092}; call(G.tramsAt_3001, undefined, t231124, uint32_t(3)); })); t231122.next();) { const Value t231123 = t231122.now(); needObject(t231123); Value X_96138 = get(t231123, NM(113), SITE(145011)); Value d_96139 = get(t231123, NM(247), SITE(145012)); Value j_96140 = get(t231123, NM(381), SITE(145013));
(void)({ const Value t231125[] = {G.TRAM_4405, z_96135, Value(0.15), X_96138, d_96139, j_96140, Value((truthy(j_96140) ? (-G.TRACK2_3761) : G.TRACK2_3761)), Value(a0_96136), Value(b0_96137)}; call(run9_96107, undefined, t231125, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L3_96094, NM(145), SITE(145014));
}
// sure 139118
Value w16424(const Call& c) { Globals& G = *now_; (void)c;     Value o_96761 = c[0]; Value f3_96762 = c[1]; 
{ try {
return call(f3_96762, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t232676) { (void)t232676; Value e_96763 = t232676.v;
Value k_96764 = glue({get(o_96761, NM(163), SITE(146245))});
if (!truthy(({ const Value t232677 = G.told_4476; ({ const Value t232678[] = {k_96764}; invoke(t232677, NM(58), SITE(146246), t232678, uint32_t(1)); }); }))) {
{
(void)({ const Value t232679 = G.told_4476; ({ const Value t232680[] = {k_96764}; invoke(t232679, NM(240), SITE(146247), t232680, uint32_t(1)); }); });
(void)({ const Value t232681 = global(NM(2351), SITE(146248)); ({ const Value t232682[] = {TX(13604), k_96764, get(e_96763, NM(2665), SITE(146249))}; invoke(t232681, NM(32), SITE(146250), t232682, uint32_t(3)); }); });
}
}
return null;
} }
}
// r 139287
Value w16442(const Call& c) { Globals& G = *now_; (void)c;   const Value w_96873 = c.fn->held_()[0]; const Value v_96877 = c.fn->held_()[1];  Value n3_96879 = c[0]; 
return ({ const Value t233150[] = {get(w_96873, NM(136), SITE(146705)), add(Value(964.0), n3_96879), get(v_96877, NM(140), SITE(146706))}; call(G.hash_259, undefined, t233150, uint32_t(3)); });
}
// h4 139511
double f16467(double q3_97074, Box* i_97063, Value seed2_97057) { 
double s2_97075 = (std::sin(({ double t233494 = ((num(add(i_97063->v, Value(1.0))) * 12.99) + (q3_97074 * 78.23)); (t233494 + (num(seed2_97057) * 3.7)); })) * 43758.5);
return (s2_97075 - std::floor(s2_97075));
}
// trail 140072
Value w16515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97270 = c[0]; Value r_97271 = c[1]; Value c2_97272 = c[2]; Value a2_97273 = c[3]; Value d_97274 = c[4]; 
Value l_97275 = get(self, NM(3410), SITE(147349)); Value i_97276 = get(self, NM(3413), SITE(147350));
if ((({ Value t233946 = add(i_97276, Value(54.0)); less(t233946, lengthOf(l_97275, SITE(147351)), 1); }) || less(a2_97273, Value(0.01), 0))) {
return undefined;
}
Value e_97277 = get(self, NM(846), SITE(147352)); Value A3_97278 = listed({Value(({ Value t233947 = element(p_97270, 0.0); (num(t233947) - num(element(e_97277, 0.0))); })), Value(({ Value t233948 = element(p_97270, 1.0); (num(t233948) - num(element(e_97277, 1.0))); })), Value(({ Value t233949 = element(p_97270, 2.0); (num(t233949) - num(element(e_97277, 2.0))); }))}); double n3_97279 = ({ Value t233950 = element(d_97274, 0.0); Value t233951 = element(d_97274, 1.0); Jhypot({num(t233950), num(t233951), num(element(d_97274, 2.0))}); });
if (((n3_97279 < 0.3) || (({ double t233954 = ({ Value t233952 = element(A3_97278, 0.0); (num(t233952) * num(element(get(self, NM(1733), SITE(147353)), 0.0))); }); (t233954 + ({ Value t233953 = element(A3_97278, 2.0); (num(t233953) * num(element(get(self, NM(1733), SITE(147354)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_97280 = listed({({ Value t233955 = element(A3_97278, 0.0); add(t233955, Value((num(element(d_97274, 0.0)) / 2.0))); }), ({ Value t233956 = element(A3_97278, 1.0); add(t233956, Value((num(element(d_97274, 1.0)) / 2.0))); }), ({ Value t233957 = element(A3_97278, 2.0); add(t233957, Value((num(element(d_97274, 2.0)) / 2.0))); })});
Value X_97281 = listed({Value(({ double t233960 = ({ Value t233958 = element(d_97274, 1.0); (num(t233958) * num(element(m3_97280, 2.0))); }); (t233960 - ({ Value t233959 = element(d_97274, 2.0); (num(t233959) * num(element(m3_97280, 1.0))); })); })), Value(({ double t233963 = ({ Value t233961 = element(d_97274, 2.0); (num(t233961) * num(element(m3_97280, 0.0))); }); (t233963 - ({ Value t233962 = element(d_97274, 0.0); (num(t233962) * num(element(m3_97280, 2.0))); })); })), Value(({ double t233966 = ({ Value t233964 = element(d_97274, 0.0); (num(t233964) * num(element(m3_97280, 1.0))); }); (t233966 - ({ Value t233965 = element(d_97274, 1.0); (num(t233965) * num(element(m3_97280, 0.0))); })); }))});
double q2_97282 = (num(r_97271) / Jmax(0.000001, ({ Value t233967 = element(X_97281, 0.0); Value t233968 = element(X_97281, 1.0); Jhypot({num(t233967), num(t233968), num(element(X_97281, 2.0))}); })));
(void)(X_97281 = ({ const Value t233969 = X_97281; ({ const Value t233970[] = {Value(function(w16516, "", 1, {Value(q2_97282)}, 2))}; invoke(t233969, NM(16), SITE(147355), t233970, uint32_t(1)); }); }));
Value j_97283 = i_97276;
for (Walk t233971(G.CORN2_4528); t233971.next();) { const Value t233972 = listOf(t233971.now()); Value u_97285 = element(t233972, 0.0); Value v_97286 = element(t233972, 1.0);
{
double t_97287 = (less(v_97286, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_97288 = 0.0;
for (; (k_97288 < 3.0); (k_97288 = (k_97288 + 1.0))) {
(void)({ double t233979 = ({ const double t233977 = num(j_97283); j_97283 = Value((t233977 + 1.0)); t233977; }); ({ const Value t233978 = ({ Value t233976 = ({ Value t233975 = element(A3_97278, k_97288); add(t233975, Value((num(({ Value t233974 = X_97281; element(t233974, k_97288); })) * num(u_97285)))); }); add(t233976, Value((num(element(d_97274, k_97288)) * t_97287))); }); put(l_97275, Value(t233979), t233978); t233978; }); });
} }
(void)({ const Value t233981 = u_97285; put(l_97275, Value(({ const double t233980 = num(j_97283); j_97283 = Value((t233980 + 1.0)); t233980; })), t233981); t233981; });
(void)({ const double t233983 = 0.0; put(l_97275, Value(({ const double t233982 = num(j_97283); j_97283 = Value((t233982 + 1.0)); t233982; })), Value(t233983)); t233983; });
(void)({ double t233986 = ({ const double t233984 = num(j_97283); j_97283 = Value((t233984 + 1.0)); t233984; }); ({ const Value t233985 = element(c2_97272, 0.0); put(l_97275, Value(t233986), t233985); t233985; }); });
(void)({ double t233989 = ({ const double t233987 = num(j_97283); j_97283 = Value((t233987 + 1.0)); t233987; }); ({ const Value t233988 = element(c2_97272, 1.0); put(l_97275, Value(t233989), t233988); t233988; }); });
(void)({ double t233992 = ({ const double t233990 = num(j_97283); j_97283 = Value((t233990 + 1.0)); t233990; }); ({ const Value t233991 = element(c2_97272, 2.0); put(l_97275, Value(t233992), t233991); t233991; }); });
(void)({ const Value t233994 = (truthy(t_97287) ? Value(0.0) : a2_97273); put(l_97275, Value(({ const double t233993 = num(j_97283); j_97283 = Value((t233993 + 1.0)); t233993; })), t233994); t233994; });
}
}
(void)({ const Value t233995 = j_97283; set(self, NM(3413), t233995, SITE(147356)); t233995; });
return undefined;
}
// function 141086
Value w16627(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t235903 = listOf(c[0]); Value u_97965 = element(t235903, 0.0); Value v_97966 = element(t235903, 1.0); Value c2_97967 = element(t235903, 2.0); 
return listed({Value((num(u_97965) * num(get(self, NM(78), SITE(148998))))), v_97966, c2_97967});
}
// also 141725
Value w16678(const Call& c) { (void)c;     Value P15_98183 = c[0]; Value near13_98184 = c[1]; Value far7_98185 = c[2]; 
Value r_98186 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t236763 = P15_98183; ({ const Value t236764[] = {({ const Value t236765 = far7_98185; ({ const Value t236766[] = {({ const Value t236769 = ({ const Value t236767 = far7_98185; ({ const Value t236768[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t236767, NM(15), SITE(149448), t236768, uint32_t(3)); }); }); ({ const Value t236770[] = {Value(function(w16679, "", 2, {r_98186}, 2))}; invoke(t236769, NM(16), SITE(149449), t236770, uint32_t(1)); }); })}; invoke(t236765, NM(253), SITE(149450), t236766, uint32_t(1)); }); }), TX(2632)}; invoke(t236763, NM(201), SITE(149451), t236764, uint32_t(2)); }); });
(void)({ const Value t236771 = P15_98183; ({ const Value t236772[] = {({ const Value t236773 = far7_98185; ({ const Value t236774[] = {({ const Value t236777 = ({ const Value t236775 = far7_98185; ({ const Value t236776[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t236775, NM(15), SITE(149452), t236776, uint32_t(3)); }); }); ({ const Value t236778[] = {Value(function(w16680, "", 2, {r_98186}, 2))}; invoke(t236777, NM(16), SITE(149453), t236778, uint32_t(1)); }); })}; invoke(t236773, NM(253), SITE(149454), t236774, uint32_t(1)); }); }), TX(242)}; invoke(t236771, NM(201), SITE(149455), t236772, uint32_t(2)); }); });
for (Walk t236779(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t236779.next();) { Value y_98191 = t236779.now();
(void)({ const Value t236780 = P15_98183; ({ const Value t236781[] = {({ const Value t236782 = far7_98185; ({ const Value t236783[] = {listed({listed({Value(({ Value t236784 = element(r_98186, 0.0); (num(t236784) - std::sqrt((9.6 - (num(y_98191) * num(y_98191))))); })), add(element(r_98186, 1.0), y_98191)}), listed({({ Value t236785 = element(r_98186, 0.0); add(t236785, Value(std::sqrt((9.6 - (num(y_98191) * num(y_98191)))))); }), add(element(r_98186, 1.0), y_98191)})}), Value(false)}; invoke(t236782, NM(253), SITE(149456), t236783, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t236780, NM(203), SITE(149457), t236781, uint32_t(4)); }); });
}
return undefined;
}
// door 142553
Value w16730(const Call& c) { (void)c;     Value D10_98349 = c[0]; Value P15_98350 = c[1]; 
Value K_98351 = ({ const Value t237810 = D10_98349; ({ const Value t237811[] = {TX(13880)}; invoke(t237810, NM(253), SITE(149942), t237811, uint32_t(1)); }); });
(void)({ const Value t237812 = get(D10_98349, NM(3471), SITE(149943)); ({ const Value t237813[] = {K_98351, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t237812, NM(201), SITE(149944), t237813, uint32_t(2)); }); });
(void)({ const Value t237814 = get(D10_98349, NM(3471), SITE(149945)); ({ const Value t237815[] = {K_98351, Value(0.3), TX(242), Value(0.6)}; invoke(t237814, NM(203), SITE(149946), t237815, uint32_t(4)); }); });
(void)({ const Value t237816 = get(D10_98349, NM(3471), SITE(149947)); ({ const Value t237817[] = {({ const Value t237818 = D10_98349; ({ const Value t237819[] = {TX(13881)}; invoke(t237818, NM(253), SITE(149948), t237819, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t237816, NM(201), SITE(149949), t237817, uint32_t(2)); }); });
(void)({ const Value t237820 = D10_98349; ({ const Value t237821[] = {made(SHAPE(2244), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(91), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t237820, NM(1137), SITE(149950), t237821, uint32_t(1)); }); });
(void)({ const Value t237822 = P15_98350; ({ const Value t237823[] = {({ const Value t237824 = D10_98349; ({ const Value t237825[] = {TX(13882), Value(false)}; invoke(t237824, NM(253), SITE(149951), t237825, uint32_t(2)); }); }), Value(0.5), TX(242), Value(0.5)}; invoke(t237822, NM(203), SITE(149952), t237823, uint32_t(4)); }); });
{ Box* u_98353 = box(Value(46.0));
for (bool t237826 = false;; t237826 = true) { if (t237826) { u_98353 = box(u_98353->v); (void)(u_98353->v = add(u_98353->v, Value(4.0)));
 } if (!less(u_98353->v, Value(104.0), 0)) break;
(void)({ const Value t237827 = P15_98350; ({ const Value t237828[] = {({ const Value t237829 = D10_98349; ({ const Value t237830[] = {({ const Value t237833 = ({ const Value t237831 = D10_98349; ({ const Value t237832[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t237831, NM(15), SITE(149953), t237832, uint32_t(3)); }); }); ({ const Value t237834[] = {Value(function(w16731, "", 1, {Value(reinterpret_cast<uint64_t>(u_98353), 0)}, 2))}; invoke(t237833, NM(16), SITE(149954), t237834, uint32_t(1)); }); })}; invoke(t237829, NM(253), SITE(149955), t237830, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t237827, NM(201), SITE(149956), t237828, uint32_t(3)); }); });
} }
Value C6_98352 = ({ const Value t237835 = D10_98349; ({ const Value t237836[] = {TX(13883)}; invoke(t237835, NM(253), SITE(149957), t237836, uint32_t(1)); }); });
(void)({ const Value t237837 = P15_98350; ({ const Value t237838[] = {C6_98352, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t237837, NM(201), SITE(149958), t237838, uint32_t(2)); }); });
(void)({ const Value t237839 = P15_98350; ({ const Value t237840[] = {C6_98352, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.6), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t237839, NM(265), SITE(149959), t237840, uint32_t(4)); }); });
(void)({ const Value t237841 = P15_98350; ({ const Value t237842[] = {C6_98352, Value(0.4), TX(242), Value(0.8)}; invoke(t237841, NM(203), SITE(149960), t237842, uint32_t(4)); }); });
return undefined;
}
// function 142967
Value w16778(const Call& c) { (void)c;   Box* q2_98521 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box10_98520 = c.fn->held_()[1]; const Value C6_98523 = c.fn->held_()[2]; const double mid5_98525 = num(c.fn->held_()[3]);  Value c2_98565 = c[0]; 
return Value(((equal(get(c2_98565, NM(163), SITE(150657)), TX(5180)) && ({ Value t238596 = ({ Value t238595 = get(q2_98521->v, NM(651), SITE(150658)); add(t238595, Value(({ double t238594 = ({ Value t238593 = get(c2_98565, NM(157), SITE(150659)); (num(t238593) - num(get(c2_98565, NM(8), SITE(150660)))); }); (t238594 * num(get(q2_98521->v, NM(163), SITE(150661)))); }))); }); less(t238596, Value((num(get(box10_98520, NM(202), SITE(150662))) - 124.0)), 1); })) && (equal(get(C6_98523, NM(114), SITE(150671)), TX(9)) ? ({ double t238599 = (mid5_98525 + ({ double t238598 = ({ Value t238597 = get(c2_98565, NM(7), SITE(150663)); (num(t238597) - num(get(c2_98565, NM(157), SITE(150664)))); }); (t238598 * num(get(q2_98521->v, NM(163), SITE(150665)))); })); (t238599 < (num(get(box10_98520, NM(4), SITE(150666))) * 0.44)); }) : ({ double t238602 = (mid5_98525 + ({ Value t238601 = ({ Value t238600 = get(c2_98565, NM(7), SITE(150667)); add(t238600, get(c2_98565, NM(157), SITE(150668))); }); (num(t238601) * num(get(q2_98521->v, NM(163), SITE(150669)))); })); (t238602 > (num(get(box10_98520, NM(4), SITE(150670))) * 0.56)); }))));
}
// function 143231
Value w16802(const Call& c) { (void)c;   const Value x_98648 = c.fn->held_()[0];  Value a2_98674 = c[0]; Value b_98675 = c[1]; Value r_98676 = c[2]; Value s2_98677 = c[3]; 
if (less(r_98676, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t238813 = x_98648; ({ const Value t238814[] = {add(a2_98674, Value((num(r_98676) * std::cos((-2.9))))), add(b_98675, Value((num(s2_98677) * std::sin((-2.9)))))}; invoke(t238813, NM(186), SITE(150823), t238814, uint32_t(2)); }); });
(void)({ const Value t238815 = x_98648; ({ const Value t238816[] = {a2_98674, b_98675, r_98676, s2_98677, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t238815, NM(180), SITE(150824), t238816, uint32_t(7)); }); });
return undefined;
}
// clip 144459
Value w16892(const Call& c) { (void)c;     Value x_99021 = c[0]; Value keys4_99022 = c[1]; Value first3_99023 = c[2]; 
return made(SHAPE(2261), {TX(13908), x_99021, keys4_99022, get(element(keys4_99022, (num(lengthOf(keys4_99022, SITE(151203))) - 1.0)), NM(152), SITE(151204)), first3_99023});
}
// thick 145929
double f16985(Value i_99765, Value n3_99759) { 
return (0.022 + ({ double t242022 = (0.05 * Jmin(1.0, (num(i_99765) / 3.0))); (t242022 * Jmin(1.0, ((((num(n3_99759) - 1.0) - num(i_99765)) / 1.5) + 0.4))); }));
}
// engine 146862
Value w17052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_100311 = get(self, NM(538), SITE(154585));
return Value(({ Value t243399 = (truthy(get(self, NM(124), SITE(154595))) ? ({ Value t243396 = get(get(self, NM(253), SITE(154586)), NM(393), SITE(154587)); add(t243396, get(get(self, NM(159), SITE(154588)), NM(1993), SITE(154589))); }) : Value(({ Value t243398 = ({ Value t243397 = get(f3_100311, NM(254), SITE(154590)); add(t243397, get(get(self, NM(159), SITE(154591)), NM(1993), SITE(154592))); }); (num(t243398) - num(get(get(self, NM(159), SITE(154593)), NM(596), SITE(154594)))); }))); (num(t243399) - (num(get(get(self, NM(253), SITE(154596)), NM(1903), SITE(154597))) * 0.5)); }));
}
// set8 147149
Value w17076(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_100421 = c.fn->held_()[0];  Value k_100426 = c[0]; Value v_100427 = c[1]; 
if (!equal(element(get(self, NM(3105), SITE(154847)), k_100426), v_100427)) {
(void)({ const Value t243663 = ({ const Value t243662 = v_100427; put(get(self, NM(3105), SITE(154848)), k_100426, t243662); t243662; }); put(S37_100421, k_100426, t243663); t243663; });
}
return undefined;
}
// function 148128
Value w17159(const Call& c) { (void)c;     Value c2_100877 = c[0]; 
return Value(equal(get(get(c2_100877, NM(1206), SITE(156437)), NM(3636), SITE(156438)), Value(4.0)));
}
// add 148189
Value w17188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_100909 = c[0]; 
double id_100910 = ({ const Value t245274 = G.D8_4746; const double t245276 = num(get(t245274, NM(525), SITE(156494))); const double t245277 = (t245276 + 1.0); set(t245274, NM(525), Value(t245277), SITE(156495)); t245276; }); Value from3_100911 = ({ const Value t245278[] = {get(G.D8_4746, NM(979), SITE(156496))}; call(G.pre_4742, undefined, t245278, uint32_t(1)); }); Value n3_100912 = ({ const Value t245283 = ({ const Value t245281 = ({ const Value t245280 = ({ const Value t245279 = name_100909; truthy(t245279) ? t245279 : TX(2); }); invoke(t245280, NM(1097), SITE(156497), nullptr, uint32_t(0)); }); ({ const Value t245282[] = {Value(0.0), Value(18.0)}; invoke(t245281, NM(231), SITE(156498), t245282, uint32_t(2)); }); }); truthy(t245283) ? t245283 : glue({TX(14012), Value((id_100910 + 1.0))}); });
for (Walk t245284(G.TAKE_4745); t245284.next();) { Value k_100913 = t245284.now();
{
Value v_100914 = ({ const Value t245285 = global(NM(3637), SITE(156499)); ({ const Value t245286[] = {add(from3_100911, k_100913)}; invoke(t245285, NM(3638), SITE(156500), t245286, uint32_t(1)); }); });
if (!looseEqual(v_100914, null)) {
(void)({ const Value t245287 = global(NM(3637), SITE(156501)); ({ const Value t245288[] = {add(({ const Value t245289[] = {Value(id_100910)}; call(G.pre_4742, undefined, t245289, uint32_t(1)); }), k_100913), v_100914}; invoke(t245287, NM(3640), SITE(156502), t245288, uint32_t(2)); }); });
}
}
}
(void)({ const Value t245290 = get(G.D8_4746, NM(75), SITE(156503)); ({ const Value t245291[] = {made(SHAPE(2326), {Value(id_100910), n3_100912, ({ const Value t245292 = global(NM(540), SITE(156504)); invoke(t245292, NM(979), SITE(156505), nullptr, uint32_t(0)); })})}; invoke(t245290, NM(2), SITE(156506), t245291, uint32_t(1)); }); });
(void)({ const double t245293 = id_100910; set(G.D8_4746, NM(979), Value(t245293), SITE(156507)); t245293; });
(void)({ const Value t245294 = self; invoke(t245294, NM(35), SITE(156508), nullptr, uint32_t(0)); });
return Value(id_100910);
}
// rename 148200
Value w17189(const Call& c) { (void)c; Value self = c.self;    Value name_100915 = c[0]; 
Value n3_100916 = ({ const Value t245297 = ({ const Value t245296 = ({ const Value t245295 = name_100915; truthy(t245295) ? t245295 : TX(2); }); invoke(t245296, NM(1097), SITE(156509), nullptr, uint32_t(0)); }); ({ const Value t245298[] = {Value(0.0), Value(18.0)}; invoke(t245297, NM(231), SITE(156510), t245298, uint32_t(2)); }); });
if (truthy(n3_100916)) {
{
(void)({ const Value t245299 = n3_100916; set(get(self, NM(979), SITE(156511)), NM(65), t245299, SITE(156512)); t245299; });
(void)({ const Value t245300 = self; invoke(t245300, NM(35), SITE(156513), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(979), SITE(156514)), NM(65), SITE(156515));
}
// called 148251
Value w17198(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100929 = c[0]; 
return ({ const Value t245368 = ({ const Value t245367[] = {get(c2_100929, NM(140), SITE(156571))}; call(G.own7_4753, undefined, t245367, uint32_t(1)); }); truthy(t245368) ? t245368 : get(get(c2_100929, NM(1206), SITE(156572)), NM(65), SITE(156573)); });
}
// constructor 148325
Value w17202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100933 = c[0]; Value app_100934 = c[1]; 
(void)({ const Value t245373 = el2_100933; set(self, NM(349), t245373, SITE(156580)); t245373; });
(void)({ const Value t245374 = app_100934; set(self, NM(3625), t245374, SITE(156581)); t245374; });
(void)({ const Value t245375 = TX(14024); set(el2_100933, NM(82), t245375, SITE(156582)); t245375; });
(void)({ const Value t245376 = get(el2_100933, NM(3644), SITE(156583)); set(self, NM(75), t245376, SITE(156584)); t245376; });
(void)({ const Value t245377 = get(el2_100933, NM(2431), SITE(156585)); set(self, NM(112), t245377, SITE(156586)); t245377; });
(void)({ Value t245379 = get(self, NM(75), SITE(156587)); ({ const Value t245378 = Value(function(w17203, "", 1, {app_100934, self}, 2)); set(t245379, NM(3645), t245378, SITE(156588)); t245378; }); });
(void)({ const Value t245380 = self; invoke(t245380, NM(3646), SITE(156589), nullptr, uint32_t(0)); });
return self;
}
// stretch2 148695
Value w17256(const Call& c) { Globals& G = *now_; (void)c;     Value h4_101090 = c[0]; 
return Value((1.0 + ({ double t245912 = (0.35 * num(({ const Value t245906[] = {({ const Value t245907 = get(h4_101090, NM(1931), SITE(157163)); truthy(t245907) ? t245907 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_258, undefined, t245906, uint32_t(3)); }))); double t245913 = (1.5 * num(({ const Value t245908[] = {({ const Value t245909 = get(h4_101090, NM(2983), SITE(157164)); truthy(t245909) ? t245909 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_258, undefined, t245908, uint32_t(3)); }))); Jmax(Jmax(t245912, t245913), (1.3 * num(({ const Value t245910[] = {({ const Value t245911 = get(h4_101090, NM(2956), SITE(157165)); truthy(t245911) ? t245911 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_258, undefined, t245910, uint32_t(3)); })))); })));
}
// function 149596
Value w17332(const Call& c) { (void)c;   const Value out10_101311 = c.fn->held_()[0];  Value v3_101323 = c[0]; 
return Value(!truthy(({ const Value t246994 = out10_101311; ({ const Value t246995[] = {Value(function(w17333, "", 1, {v3_101323}, 2))}; invoke(t246994, NM(56), SITE(158184), t246995, uint32_t(1)); }); })));
}
// drop 149618
Value w17335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_101328 = c[0]; Value t246997 = c[1]; if (t246997.undef()) t246997 = Value(0.4); Value s2_101329 = t246997; 
(void)({ const double t246999 = ({ Value t246998 = get(v_101328, NM(533), SITE(158185)); Jmin(num(t246998), num(add(get(self, NM(152), SITE(158186)), s2_101329))); }); set(v_101328, NM(533), Value(t246999), SITE(158187)); t246999; });
(void)({ const Value t247004 = ({ Arr* t247000 = array(2); spread(t247000, ({ const Value t247002 = ({ const Value t247001 = get(self, NM(1001), SITE(158188)); truthy(t247001) ? t247001 : Value(array()); }); ({ const Value t247003[] = {Value(function(w17336, "", 1, {v_101328, self}, 2))}; invoke(t247002, NM(53), SITE(158189), t247003, uint32_t(1)); }); })); t247000->push(v_101328); Value{t247000}; }); set(self, NM(1001), t247004, SITE(158190)); t247004; });
(void)({ Value t247006; t247006 = ({ const Value t247007 = self; const Value t247008 = get(t247007, NM(1990), SITE(158191)); if (t247008.none()) goto L247005; ({ const Value t247009[] = {made(SHAPE(2354), {get(self, NM(152), SITE(158192)), get(v_101328, NM(50), SITE(158193)), s2_101329})}; call(t247008, t247007, t247009, uint32_t(1)); }); }); L247005: t247006; });
Value g_101330 = get(v_101328, NM(671), SITE(158194));
if (truthy(g_101330)) {
{
Value c2_101333 = get(self, NM(2068), SITE(158195)); Value a2_101334 = get(c2_101333, NM(3724), SITE(158196));
{ try {
(void)({ const Value t247011 = get(g_101330, NM(671), SITE(158197)); ({ const Value t247012[] = {a2_101334}; invoke(t247011, NM(3725), SITE(158198), t247012, uint32_t(1)); }); });
(void)({ const Value t247013 = get(g_101330, NM(671), SITE(158199)); ({ const Value t247014[] = {Value(0.0), a2_101334, Value((num(s2_101329) / 4.0))}; invoke(t247013, NM(3726), SITE(158200), t247014, uint32_t(3)); }); });
(void)({ const Value t247015 = get(v_101328, NM(885), SITE(158201)); ({ const Value t247016[] = {add(a2_101334, Value((num(s2_101329) * 1.2)))}; invoke(t247015, NM(984), SITE(158202), t247016, uint32_t(1)); }); });
}
 catch (Thrown& t247010) { (void)t247010; 
} }
}
} else {
(void)({ const bool t247017 = true; set(v_101328, NM(2208), Value(t247017), SITE(158203)); t247017; });
}
Value i_101331 = ({ const Value t247018 = get(self, NM(1392), SITE(158204)); ({ const Value t247019[] = {v_101328}; invoke(t247018, NM(382), SITE(158205), t247019, uint32_t(1)); }); });
if (less(i_101331, Value(0.0), 3)) {
(void)({ const Value t247020 = get(self, NM(1392), SITE(158206)); ({ const Value t247021[] = {i_101331, Value(1.0)}; invoke(t247020, NM(343), SITE(158207), t247021, uint32_t(2)); }); });
}
return undefined;
}
// week 149939
Value w17375(const Call& c) { (void)c;     Value e_101458 = c[0]; 
return Value(((less(get(e_101458, NM(1978), SITE(158660)), Value(0.0), 1) && less(get(e_101458, NM(1978), SITE(158661)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 150015
Value w17445(const Call& c) { Globals& G = *now_; (void)c;     Value e_101530 = c[0]; 
return Value(({ double t248016 = ({ Value t248013 = ({ const Value t248011[] = {e_101530, TX(7864), TX(14204), TX(14206)}; call(G.at13_4799, undefined, t248011, uint32_t(4)); }); (num(t248013) * ({ double t248012 = (num(get(e_101530, NM(3762), SITE(158928))) * 1.3); (t248012 + (0.4 * num(get(e_101530, NM(292), SITE(158929))))); })); }); (t248016 * num(({ const Value t248014 = e_101530; ({ const Value t248015[] = {Value(58.0), Value(215.0)}; invoke(t248014, NM(421), SITE(158930), t248015, uint32_t(2)); }); }))); }));
}
// function 150098
Value w17521(const Call& c) { Globals& G = *now_; (void)c;     Value e_101606 = c[0]; 
return Value(({ double t248575 = ({ double t248573 = ({ Value t248570 = ({ const Value t248567 = e_101606; ({ const Value t248568[] = {TX(3416)}; invoke(t248567, NM(54), SITE(159178), t248568, uint32_t(1)); }); }); (num(t248570) * num(({ Value t248569 = get(e_101606, NM(3762), SITE(159179)); add(t248569, get(e_101606, NM(292), SITE(159180))); }))); }); (t248573 * (equal(get(e_101606, NM(79), SITE(159182)), TX(146)) ? (0.4 * num(({ const Value t248571 = e_101606; ({ const Value t248572[] = {Value(95.0), Value(300.0)}; invoke(t248571, NM(421), SITE(159181), t248572, uint32_t(2)); }); }))) : 0.8)); }); (t248575 * num(({ const Value t248574[] = {e_101606, Value(5.8), Value(17.8)}; call(G.hours_4800, undefined, t248574, uint32_t(3)); }))); }));
}
// function 150100
Value w17523(const Call& c) { Globals& G = *now_; (void)c;     Value e_101608 = c[0]; 
return Value((({ double t248590 = ({ Value t248588 = ({ const Value t248585 = e_101608; ({ const Value t248586[] = {Value(800.0)}; invoke(t248585, NM(217), SITE(159185), t248586, uint32_t(1)); }); }); (num(t248588) * num(({ Value t248587 = get(e_101608, NM(292), SITE(159186)); add(t248587, get(e_101608, NM(3763), SITE(159187))); }))); }); (t248590 * (truthy(({ const Value t248589[] = {e_101608, TX(39), TX(2138), TX(14207)}; call(G.at13_4799, undefined, t248589, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 150168
Value w17580(const Call& c) { Globals& G = *now_; (void)c;     Value e_101668 = c[0]; 
return Value(({ Value t248908 = ({ const Value t248907[] = {get(e_101668, NM(301), SITE(159349)), Value(2.0), Value(5.0)}; call(G.up3_4797, undefined, t248907, uint32_t(3)); }); (num(t248908) * num(get(e_101668, NM(292), SITE(159350)))); }));
}
// function 150180
Value w17591(const Call& c) { (void)c;     Value e_101679 = c[0]; 
return Value(1.0);
}
// function 150248
Value w17611(const Call& c) { (void)c;     Value e_101704 = c[0]; 
return Value((({ double t249033 = ({ Value t249030 = ({ const Value t249026 = e_101704; ({ const Value t249027[] = {TX(61), TX(14193)}; invoke(t249026, NM(54), SITE(159395), t249027, uint32_t(2)); }); }); (num(t249030) * num(({ const Value t249028 = e_101704; ({ const Value t249029[] = {Value(0.0), Value(5.0)}; invoke(t249028, NM(404), SITE(159396), t249029, uint32_t(2)); }); }))); }); (t249033 * num(({ const Value t249031 = e_101704; ({ const Value t249032[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t249031, NM(421), SITE(159397), t249032, uint32_t(3)); }); }))); }) * 1.2));
}
// function 150281
Value w17643(const Call& c) { (void)c;     Value e_101736 = c[0]; 
return Value(({ double t249279 = ({ Value t249276 = ({ Value t249273 = ({ const Value t249269 = e_101736; ({ const Value t249270[] = {TX(1852)}; invoke(t249269, NM(54), SITE(159526), t249270, uint32_t(1)); }); }); add(t249273, Value((0.3 * num(({ const Value t249271 = e_101736; ({ const Value t249272[] = {TX(1920)}; invoke(t249271, NM(54), SITE(159527), t249272, uint32_t(1)); }); }))))); }); (num(t249276) * num(({ const Value t249274 = e_101736; ({ const Value t249275[] = {Value(0.0), Value(5.0)}; invoke(t249274, NM(404), SITE(159528), t249275, uint32_t(2)); }); }))); }); (t249279 * num(add(Value(0.25), ({ const Value t249277 = e_101736; ({ const Value t249278[] = {Value(60.0), Value(220.0)}; invoke(t249277, NM(421), SITE(159529), t249278, uint32_t(2)); }); })))); }));
}
// function 150346
Value w17703(const Call& c) { (void)c;     Value e_101796 = c[0]; 
return Value((({ double t249664 = ({ Value t249662 = ({ const Value t249660 = e_101796; ({ const Value t249661[] = {TX(61)}; invoke(t249660, NM(54), SITE(159749), t249661, uint32_t(1)); }); }); (num(t249662) * double(!equal(get(e_101796, NM(403), SITE(159750)), TX(14224)))); }); (t249664 * num(({ Value t249663 = get(e_101796, NM(292), SITE(159751)); add(t249663, get(e_101796, NM(3763), SITE(159752))); }))); }) * 0.7));
}
// function 151103
Value w17830(const Call& c) { (void)c;     Value v_102170 = c[0]; 
return ({ const Value t251223 = get(get(v_102170, NM(253), SITE(161108)), NM(54), SITE(161109)); !truthy(t251223) ? t251223 : Value(!truthy(({ Value t251220; t251220 = ({ const Value t251221 = get(get(v_102170, NM(253), SITE(161110)), NM(187), SITE(161111)); if (t251221.none()) goto L251219; ({ const Value t251222[] = {TX(1496)}; invoke(t251221, NM(1100), SITE(161112), t251222, uint32_t(1)); }); }); L251219: t251220; }))); });
}
// stop 151103
Value w17833(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_102173 = c[0]; Value s2_102174 = c[1]; 
return ({ const Value t251226 = self; ({ const Value t251227[] = {v_102173, s2_102174}; invoke(t251226, NM(953), SITE(161118), t251227, uint32_t(2)); }); });
}
// function 151356
Value w17860(const Call& c) { (void)c;     Value p_102295 = c[0]; 
return Value((!equal(get(p_102295, NM(2169), SITE(161551)), TX(238)) || equal(get(p_102295, NM(163), SITE(161552)), TX(14294))));
}
// whereabouts 151756
Value w17908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102438 = c[0]; 
Value p_102439 = get(v_102438, NM(253), SITE(162123)); Value e_102440 = ({ const Value t252254 = get(get(self, NM(3809), SITE(162124)), NM(246), SITE(162125)); truthy(t252254) ? t252254 : made(SHAPE(2412), {Value(15.0), TX(36), TX(239)}); }); double dx_102441 = ({ Value t252255 = get(get(p_102439, NM(54), SITE(162126)), NM(7), SITE(162127)); (num(t252255) - num(get(get(self, NM(3809), SITE(162128)), NM(1819), SITE(162129)))); }); double d_102442 = Jmax(5.0, ({ Value t252256 = get(get(p_102439, NM(54), SITE(162130)), NM(138), SITE(162131)); Jhypot({dx_102441, num(t252256), num(get(get(p_102439, NM(54), SITE(162132)), NM(202), SITE(162133)))}); })); Value t_102443 = get(self, NM(152), SITE(162134)); double sway2_102444 = (Jmin(3.2, (d_102442 / 260.0)) * ({ double t252261 = ({ double t252259 = (std::sin(num(({ double t252257 = (num(t_102443) * 0.83); add(Value(t252257), get(p_102439, NM(136), SITE(162135))); }))) * 0.5); (t252259 + (std::sin(({ double t252258 = (num(t_102443) * 2.1); (t252258 + (num(get(p_102439, NM(136), SITE(162136))) * 3.0)); })) * 0.3)); }); (t252261 + (std::sin(({ double t252260 = (num(t_102443) * 0.31); (t252260 + (num(get(p_102439, NM(136), SITE(162137))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2413), {Value(d_102442), ({ const Value t252262[] = {Value(({ double t252268 = (num(({ const Value t252263 = self; ({ const Value t252264[] = {Value(dx_102441), get(get(p_102439, NM(54), SITE(162138)), NM(138), SITE(162139)), get(p_102439, NM(130), SITE(162140))}; invoke(t252263, NM(3837), SITE(162141), t252264, uint32_t(3)); }); })) * 0.85); (t252268 * (1.0 - ({ Value t252267 = ({ const Value t252265 = get(p_102439, NM(325), SITE(162142)); truthy(t252265) ? t252265 : Value(0.0); }); (num(t252267) / num(add(add(Value(d_102442), ({ const Value t252266 = get(p_102439, NM(325), SITE(162143)); truthy(t252266) ? t252266 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4831, undefined, t252262, uint32_t(3)); }), Value(({ double t252270 = (({ Value t252269 = get(p_102439, NM(944), SITE(162144)); (num(t252269) - (14.0 * std::log10((d_102442 / num(get(p_102439, NM(337), SITE(162145))))))); }) + (sway2_102444 * 0.8)); (t252270 + (8.0 * num(get(get(self, NM(3809), SITE(162146)), NM(838), SITE(162147))))); })), Value(({ double t252277 = ({ Value t252274 = get(e_102440, NM(134), SITE(162148)); f5133(Value(d_102442), t252274, ({ Value t252273 = ({ Value t252271 = G.HUMID_4842; element(t252271, get(self, NM(79), SITE(162149))); }); add(t252273, Value((20.0 * num(({ const Value t252272[] = {Value((num(get(self, NM(133), SITE(162150))) * 2.0))}; call(G.lim5_4831, undefined, t252272, uint32_t(1)); }))))); })); }); (t252277 * num(({ const Value t252275 = self; ({ const Value t252276[] = {Value(d_102442), get(p_102439, NM(136), SITE(162151))}; invoke(t252275, NM(3838), SITE(162152), t252276, uint32_t(2)); }); }))); })), ({ const Value t252278 = self; ({ const Value t252279[] = {Value(d_102442), get(get(p_102439, NM(54), SITE(162153)), NM(202), SITE(162154))}; invoke(t252278, NM(391), SITE(162155), t252279, uint32_t(2)); }); }), Value(({ Value t252281 = add(get(({ Value t252280 = G.ECHO_4823; element(t252280, get(e_102440, NM(3776), SITE(162156))); }), NM(519), SITE(162157)), Value((7.0 * std::log10((d_102442 / 300.0))))); (num(t252281) - (truthy(get(e_102440, NM(3775), SITE(162158))) ? 9.0 : 0.0)); })), (truthy(get(p_102439, NM(2714), SITE(162162))) ? Value(({ double t252284 = ({ Value t252282 = get(p_102439, NM(1624), SITE(162159)); (num(t252282) * G.SOUND_4834); }); (t252284 / ({ double t252283 = G.SOUND_4834; (t252283 + ((dx_102441 * num(get(p_102439, NM(2714), SITE(162160)))) / d_102442)); })); })) : get(p_102439, NM(1624), SITE(162161)))});
}
// make6 152030
Value f17930(double sec7_102595, Value f3_102596, Value c2_102574) { 
double n3_102597 = double(i32((num(get(c2_102574, NM(3843), SITE(162552))) * sec7_102595)) | i32(0.0)); double h4_102598 = double(i32((num(get(c2_102574, NM(3843), SITE(162553))) * 0.4)) | i32(0.0)); Value b_102599 = ({ const Value t252743 = c2_102574; ({ const Value t252744[] = {Value(2.0), Value(n3_102597), get(c2_102574, NM(3843), SITE(162554))}; invoke(t252743, NM(3844), SITE(162555), t252744, uint32_t(3)); }); });
{ double ch2_102601 = 0.0;
for (; (ch2_102601 < 2.0); (ch2_102601 = (ch2_102601 + 1.0))) {
{
Value x_102602 = ({ const Value t252746 = b_102599; ({ const Value t252747[] = {Value(ch2_102601)}; invoke(t252746, NM(3845), SITE(162556), t252747, uint32_t(1)); }); });
(void)({ const Value t252748[] = {x_102602, Value(n3_102597)}; call(f3_102596, undefined, t252748, uint32_t(2)); });
{ double i_102603 = 0.0;
for (; (i_102603 < h4_102598); (i_102603 = (i_102603 + 1.0))) {
{
double w_102604 = (i_102603 / h4_102598);
(void)({ double t252752 = i_102603; ({ const double t252751 = ({ double t252750 = (num(element(x_102602, i_102603)) * std::sqrt(w_102604)); (t252750 + (num(element(x_102602, ((n3_102597 - h4_102598) + i_102603))) * std::sqrt((1.0 - w_102604)))); }); put(x_102602, Value(t252752), Value(t252751)); t252751; }); });
}
} }
}
} }
Value s2_102600 = ({ const Value t252753 = c2_102574; invoke(t252753, NM(3747), SITE(162557), nullptr, uint32_t(0)); });
(void)({ const Value t252754 = b_102599; set(s2_102600, NM(1695), t252754, SITE(162558)); t252754; });
(void)({ const bool t252755 = true; set(s2_102600, NM(977), Value(t252755), SITE(162559)); t252755; });
(void)({ const double t252756 = (sec7_102595 - 0.4); set(s2_102600, NM(3757), Value(t252756), SITE(162560)); t252756; });
(void)({ const Value t252757 = s2_102600; invoke(t252757, NM(972), SITE(162561), nullptr, uint32_t(0)); });
return s2_102600;
}
// function 152433
Value w17974(const Call& c) { (void)c;     Value a2_102752 = c[0]; Value q2_102753 = c[1]; 
return add(a2_102752, element(q2_102753, 1.0));
}
// function 152583
Value w18009(const Call& c) { (void)c;   const Value news_102842 = c.fn->held_()[0];  Value q2_102857 = c[0]; 
return listed({q2_102857, ({ const Value t253548[] = {q2_102857}; call(news_102842, undefined, t253548, uint32_t(1)); })});
}
// function 152636
Value w18028(const Call& c) { (void)c;   const Value g_102904 = c.fn->held_()[0];  Value v_102905 = c[0]; 
return element(v_102905, g_102904);
}
// function 154477
Value w18214(const Call& c) { (void)c;     Value f3_103820 = c[0]; 
return Value(less(get(f3_103820, NM(247), SITE(165648)), Value((-0.2)), 1));
}
// function 154771
Value w18260(const Call& c) { (void)c;   const Value base10_104109 = c.fn->held_()[0]; const double m4_104106 = num(c.fn->held_()[1]); const Value f3_104108 = c.fn->held_()[2]; const Value c2_104077 = c.fn->held_()[3]; const Value box10_104078 = c.fn->held_()[4]; const Value K_104076 = c.fn->held_()[5]; const Value s2_104080 = c.fn->held_()[6]; const Value k_104075 = c.fn->held_()[7];  const Value t256959 = listOf(c[0]); Value a2_104111 = element(t256959, 0.0); Value h4_104112 = element(t256959, 1.0); Value d_104113 = element(t256959, 2.0); Value i_104114 = c[1]; 
Value x_104115 = f18255(a2_104111, box10_104078, K_104076, s2_104080, k_104075); double y_104116 = ({ double t256960 = (num(base10_104109) - (num(h4_104112) * m4_104106)); (t256960 + (((num(element(get(f3_104108, NM(265), SITE(166129)), 1.0)) - num(d_104113)) * m4_104106) * 0.25)); });
if (truthy(i_104114)) { (void)({ const Value t256961 = c2_104077; ({ const Value t256962[] = {x_104115, Value(y_104116)}; invoke(t256961, NM(185), SITE(166130), t256962, uint32_t(2)); }); });
 } else { (void)({ const Value t256963 = c2_104077; ({ const Value t256964[] = {x_104115, Value(y_104116)}; invoke(t256963, NM(186), SITE(166131), t256964, uint32_t(2)); }); });
 }
return undefined;
}
// constructor 155533
Value w18320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_104429 = c[0]; Value app_104430 = c[1]; 
(void)({ const Value t257846 = self; ({ const Value t257847[] = {el2_104429}; invoke(t257846, NM(3554), SITE(166988), t257847, uint32_t(1)); }); });
(void)({ const Value t257849 = ({ const Value t257848[] = {el2_104429}; construct(G.Surface_48, t257848, uint32_t(1)); }); set(self, NM(78), t257849, SITE(166989)); t257849; });
(void)({ const bool t257850 = true; set(get(self, NM(78), SITE(166990)), NM(158), Value(t257850), SITE(166991)); t257850; });
(void)({ Value t257853 = get(self, NM(78), SITE(166992)); ({ const Value t257852 = ({ const Value t257851[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t257851, uint32_t(3)); }); set(t257853, NM(511), t257852, SITE(166993)); t257852; }); });
(void)({ const Value t257854 = app_104430; set(self, NM(3625), t257854, SITE(166994)); t257854; });
(void)({ const Value t257857 = ({ const Value t257855 = get(app_104430, NM(1552), SITE(166995)); ({ const Value t257856[] = {TX(14396), Value(object())}; invoke(t257855, NM(196), SITE(166996), t257856, uint32_t(2)); }); }); set(self, NM(1413), t257857, SITE(166997)); t257857; });
{
Value o_104431 = ({ Obj* t257858 = object(1); copyInto(t257858, ({ const Value t257859 = get(app_104430, NM(1552), SITE(166998)); ({ const Value t257860[] = {TX(14397), Value(object())}; invoke(t257859, NM(196), SITE(166999), t257860, uint32_t(2)); }); })); Value{t257858}; });
if ((({ Value t257861 = get(o_104431, NM(187), SITE(167000)); equal(t257861, ({ 0.0; undefined; })); }) && ({ Value t257862 = get(o_104431, NM(132), SITE(167001)); !equal(t257862, ({ 0.0; undefined; })); }))) {
(void)({ const Value t257865 = ({ const Value t257864 = ({ Value t257863 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t257863, get(o_104431, NM(132), SITE(167002))); }); !t257864.none() ? t257864 : Value(0.0); }); set(o_104431, NM(132), t257865, SITE(167003)); t257865; });
}
if (!equal(get(o_104431, NM(187), SITE(167004)), Value(3.0))) {
{
for (Walk t257866(listed({listed({TX(14398), Value(0.0)}), listed({TX(14399), Value(1.0)}), listed({TX(14400), Value(0.0)}), listed({TX(14401), Value(0.0)})})); t257866.next();) { const Value t257867 = listOf(t257866.now()); Value k_104432 = element(t257867, 0.0); Value was_104433 = element(t257867, 1.0);
if (equal(element(o_104431, k_104432), was_104433)) {
(void)eraseAt(o_104431, k_104432);
}
}
(void)({ const double t257868 = 3.0; set(o_104431, NM(187), Value(t257868), SITE(167005)); t257868; });
}
}
(void)({ const Value t257870 = ({ Obj* t257869 = object(2); copyInto(t257869, G.TOUR_4932); copyInto(t257869, o_104431); Value{t257869}; }); set(self, NM(199), t257870, SITE(167006)); t257870; });
}
{
Value b_104434 = ({ const Value t257871 = get(app_104430, NM(1552), SITE(167007)); ({ const Value t257872[] = {TX(14402), null}; invoke(t257871, NM(196), SITE(167008), t257872, uint32_t(2)); }); });
(void)({ const Value t257876 = (truthy(({ const Value t257875 = b_104434; !truthy(t257875) ? t257875 : Value((std::fabs(({ Value t257874 = ({ const Value t257873 = global(NM(540), SITE(167009)); invoke(t257873, NM(979), SITE(167010), nullptr, uint32_t(0)); }); (num(t257874) - num(get(b_104434, NM(54), SITE(167011)))); })) < 600000.0)); })) ? b_104434 : null); set(self, NM(576), t257876, SITE(167012)); t257876; });
}
if (!truthy(({ Value t257877 = G.LANDS2_3447; element(t257877, get(get(self, NM(199), SITE(167013)), NM(79), SITE(167014))); }))) {
(void)({ const double t257878 = 0.0; set(get(self, NM(199), SITE(167015)), NM(79), Value(t257878), SITE(167016)); t257878; });
}
(void)({ const Value t257881 = ({ const Value t257880 = ({ Value t257879 = get(self, NM(1413), SITE(167017)); element(t257879, get(self, NM(50), SITE(167018))); }); truthy(t257880) ? t257880 : (truthy(get(get(self, NM(199), SITE(167020)), NM(79), SITE(167021))) ? Value(object()) : get(self, NM(1413), SITE(167019))); }); set(self, NM(682), t257881, SITE(167022)); t257881; });
(void)({ const Value t257882 = Value(array()); set(self, NM(1369), t257882, SITE(167023)); t257882; });
(void)({ const double t257883 = 0.34; set(self, NM(54), Value(t257883), SITE(167024)); t257883; });
(void)({ const double t257884 = 0.0; set(self, NM(153), Value(t257884), SITE(167025)); t257884; });
(void)({ const double t257885 = 0.0; set(self, NM(582), Value(t257885), SITE(167026)); t257885; });
(void)({ const Value t257886 = construct(G.Scene3_4688, nullptr, uint32_t(0)); set(self, NM(2065), t257886, SITE(167027)); t257886; });
(void)({ const bool t257887 = true; set(get(self, NM(2065), SITE(167028)), NM(3573), Value(t257887), SITE(167029)); t257887; });
(void)({ const Value t257888 = construct(G.Motion_316, nullptr, uint32_t(0)); set(self, NM(1372), t257888, SITE(167030)); t257888; });
(void)({ const bool t257889 = false; set(self, NM(546), Value(t257889), SITE(167031)); t257889; });
(void)({ const Value t257890 = made(SHAPE(2476), {TX(237), Value(0.0)}); set(self, NM(467), t257890, SITE(167032)); t257890; });
(void)({ const double t257891 = 0.0; set(self, NM(2178), Value(t257891), SITE(167033)); t257891; });
(void)({ const double t257892 = 0.0; set(self, NM(145), Value(t257892), SITE(167034)); t257892; });
(void)({ const Value t257894 = ({ const Value t257893 = get(get(self, NM(682), SITE(167035)), NM(78), SITE(167036)); !t257893.none() ? t257893 : Value(1200.0); }); set(self, NM(1819), t257894, SITE(167037)); t257894; });
(void)({ const Value t257896 = ({ const Value t257895 = get(get(self, NM(682), SITE(167038)), NM(2641), SITE(167039)); !t257895.none() ? t257895 : Value(0.0); }); set(self, NM(2641), t257896, SITE(167040)); t257896; });
(void)({ const Value t257897 = null; set(self, NM(149), t257897, SITE(167041)); t257897; });
return self;
}
// function 156312
Value w18400(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_104783 = c[0]; 
return (equal(Value(kindOf(q3_104783)), TX(125)) ? ({ const Value t259560[] = {get(self, NM(292), SITE(169232))}; call(q3_104783, undefined, t259560, uint32_t(1)); }) : q3_104783);
}
// cell3 156508
double f18424(Value q2_104866, double tight2_104862) { 
return (equal(element(q2_104866, 0.0), TX(5202)) ? (56.0 - (tight2_104862 / 2.0)) : ((equal(element(q2_104866, 0.0), TX(5194)) || equal(element(q2_104866, 0.0), TX(5203))) ? 38.0 : (52.0 - (tight2_104862 * 1.25))));
}
// act 158811
Value w18663(const Call& c) { (void)c;     Value x_105555 = c[0]; 
(void)({ const double t261220 = 1.0; set(get(x_105555, NM(201), SITE(170675)), NM(1982), Value(t261220), SITE(170676)); t261220; });
return undefined;
}
// then 158972
Value w18713(const Call& c) { (void)c;     Value x_105596 = c[0]; Value k_105597 = c[1]; 
return (equal(k_105597, TX(14170)) ? listed({listed({TX(3248), TX(15119), TX(3057)}), listed({TX(2), TX(15120)})}) : listed({listed({TX(3248), TX(15121), TX(3057)})}));
}
// function 159427
Value w18841(const Call& c) { Globals& G = *now_; (void)c;     Value x_105724 = c[0]; 
return ({ const Value t261355[] = {x_105724}; call(G.told2_5003, undefined, t261355, uint32_t(1)); });
}
// basis 160070
Value w18957(const Call& c) { Globals& G = *now_; (void)c;     Value car3_105933 = c[0]; Value t261667 = c[1]; if (t261667.undef()) t261667 = Value(2.0); Value dist_105934 = t261667; Value t261668 = c[2]; if (t261668.undef()) t261668 = TX(2); Value ground5_105935 = t261668; 
Value n3_105936 = lengthOf(({ const Value t261669[] = {car3_105933, dist_105934, ground5_105935}; call(G.lastRuns_5135, undefined, t261669, uint32_t(3)); }), SITE(171156));
if (truthy(n3_105936)) {
return (less(n3_105936, Value(1.0), 1) ? TX(2979) : TX(2482));
}
return (truthy(({ const Value t261674 = ({ const Value t261670 = listed({dist_105934, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t261671[] = {Value(function(w18958, "", 1, {car3_105933}, 2))}; invoke(t261670, NM(56), SITE(171157), t261671, uint32_t(1)); }); }); truthy(t261674) ? t261674 : ({ const Value t261673 = ground5_105935; !truthy(t261673) ? t261673 : lengthOf(({ const Value t261672[] = {car3_105933, dist_105934}; call(G.lastRuns_5135, undefined, t261672, uint32_t(2)); }), SITE(171158)); }); })) ? TX(2858) : TX(15210));
}
// stamp2 160084
Value w18966(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105951 = c[0]; 
return ({ double t261699 = ({ double t261698 = (num(get(s2_105951, NM(421), SITE(171180))) - 1.0); (t261698 * G.WEEKS_5022); }); add(Value(t261699), get(s2_105951, NM(1978), SITE(171181))); });
}
// advert 160200
Value w18996(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106002 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t261795[] = {car3_106002}; call(G.told3_5165, undefined, t261795, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t261796[] = {car3_106002}; call(G.told3_5165, undefined, t261796, uint32_t(1)); })))))});
}
// function 160453
Value w19028(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106048 = c[0]; 
return ({ const Value t261899 = ({ const Value t261898 = ({ const Value t261897[] = {q2_106048}; call(G.wet5_5194, undefined, t261897, uint32_t(1)); }); truthy(t261898) ? t261898 : Value(equal(get(q2_106048, NM(140), SITE(171313)), Value(30.0))); }); truthy(t261899) ? t261899 : Value(equal(get(q2_106048, NM(140), SITE(171314)), Value(22.0))); });
}
// title 160634
Value w19083(const Call& c) { (void)c;      
return TX(15675);
}
// text 160639
Value w19102(const Call& c) { (void)c;      
return TX(15687);
}
// trial 161468
Value w19218(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106401 = c[0]; 
Value e_106402 = get(s2_106401, NM(2111), SITE(172268));
(void)({ const Value t263164[] = {({ const Value t263166 = ({ const Value t263165 = e_106402; !truthy(t263165) ? t263165 : Value(equal(get(e_106402, NM(1820), SITE(172269)), TX(3398))); }); !truthy(t263166) ? t263166 : Value(less(get(e_106402, NM(2167), SITE(172270)), Value(0.0), 1)); }), TX(15897)}; call(G.need2_5215, undefined, t263164, uint32_t(2)); });
(void)({ const Value t263167 = TX(3420); set(e_106402, NM(1060), t263167, SITE(172271)); t263167; });
(void)({ const Value t263168 = TX(607); set(e_106402, NM(1820), t263168, SITE(172272)); t263168; });
return undefined;
}
// foeOf 161659
Value w19259(const Call& c) { Globals& G = *now_; (void)c;     Value x_106482 = c[0]; 
Value l_106483 = ({ const Value t263348 = G.GROUPC_5243; ({ const Value t263349[] = {Value(function(w19260, "", 1, {}, 2))}; invoke(t263348, NM(53), SITE(172440), t263349, uint32_t(1)); }); }); Value n3_106484 = ({ const Value t263350 = l_106483; ({ const Value t263351[] = {x_106482}; invoke(t263350, NM(382), SITE(172441), t263351, uint32_t(1)); }); });
return ((less(n3_106484, Value(0.0), 3) && less(lengthOf(l_106483, SITE(172443)), Value(1.0), 1)) ? element(l_106483, ({ Value t263352 = add(n3_106484, Value(1.0)); Jmod(num(t263352), num(lengthOf(l_106483, SITE(172442)))); })) : element(G.SHOWPAIR_5242, x_106482));
}
// asLeft 162707
Value w19313(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106597 = c[0]; Value c2_106598 = c[1]; 
return (truthy(({ const bool t263581 = ({ Value t263580 = get(c2_106598, NM(964), SITE(172675)); less(t263580, ({ const Value t263579[] = {s2_106597}; call(G.stamp2_5142, undefined, t263579, uint32_t(1)); }), 1); }); !t263581 ? Value(t263581) : get(c2_106598, NM(2160), SITE(172676)); })) ? ({ Obj* t263578 = object(2); copyInto(t263578, c2_106598); copyInto(t263578, get(c2_106598, NM(2160), SITE(172674))); Value{t263578}; }) : c2_106598);
}
// function 162804
Value w19368(const Call& c) { (void)c;   const Value o_106715 = c.fn->held_()[0];  Value x_106721 = c[0]; 
return Value((!truthy(get(o_106715, NM(2231), SITE(173362))) || !truthy(({ const Value t264258 = x_106721; ({ const Value t264259[] = {TX(16213)}; invoke(t264258, NM(379), SITE(173363), t264259, uint32_t(1)); }); }))));
}
// LIVE 163307
Value w19527(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_5324;
}
// function 163827
Value w19545(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107078 = c[0]; 
return ({ const Value t265532[] = {p3_107078, listed({listed({TX(16466), Value(0.15), Value(0.12)}), listed({TX(16467), Value(0.055), Value(0.062), TX(7236)})})}; call(G.plate3_1789, undefined, t265532, uint32_t(2)); });
}
// function 165150
Value w19733(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107515 = c[0]; 
for (Walk t266639(listed({Value((-1.12)), Value(1.16)})); t266639.next();) { Value a2_107516 = t266639.now();
{
(void)({ const Value t266640 = p3_107515; ({ const Value t266641[] = {a2_107516, Value(0.27), Value(0.27), TX(6394)}; invoke(t266640, NM(142), SITE(175781), t266641, uint32_t(4)); }); });
(void)({ const Value t266642 = p3_107515; ({ const Value t266643[] = {a2_107516, Value(0.27), Value(0.14), TX(1730)}; invoke(t266642, NM(142), SITE(175782), t266643, uint32_t(4)); }); });
}
}
(void)({ const Value t266644 = p3_107515; ({ const Value t266645[] = {TX(16585), ({ const Value t266646 = p3_107515; ({ const Value t266647[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16549)}), listed({Value(1.0), TX(16586)})}; invoke(t266646, NM(265), SITE(175783), t266647, uint32_t(6)); }); })}; invoke(t266644, NM(247), SITE(175784), t266645, uint32_t(2)); }); });
(void)({ const Value t266648[] = {p3_107515, listed({TX(16587), TX(16588), TX(16589), TX(16590), TX(16591)})}; call(G.folds_5398, undefined, t266648, uint32_t(2)); });
(void)({ const Value t266649 = p3_107515; ({ const Value t266650[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16555)}; invoke(t266649, NM(157), SITE(175785), t266650, uint32_t(5)); }); });
(void)({ const Value t266651 = p3_107515; ({ const Value t266652[] = {TX(16592), Value(0.01), Value(0.545), Value(0.085), TX(4377)}; invoke(t266651, NM(152), SITE(175786), t266652, uint32_t(5)); }); });
return undefined;
}
// things17 165429
Value w19787(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_107683 = c[0]; 
Value V4_107684 = get(shop2_107683, NM(560), SITE(176090)); Value P15_107685 = get(shop2_107683, NM(473), SITE(176091)); Value s2_107686 = ({ const Value t267022 = get(shop2_107683, NM(199), SITE(176092)); truthy(t267022) ? t267022 : Value(object()); }); Value l_107687 = listed({made(SHAPE(2656), {TX(16632), ({ const Value t267023 = V4_107684; ({ const Value t267024[] = {Value((num(get(P15_107685, NM(2275), SITE(176093))) - 0.36))}; invoke(t267023, NM(113), SITE(176094), t267024, uint32_t(1)); }); }), ({ Value t267025 = get(V4_107684, NM(8), SITE(176095)); add(t267025, Value((0.14 * num(get(V4_107684, NM(163), SITE(176096)))))); }), Value((0.74 * num(get(V4_107684, NM(163), SITE(176097))))), Value((0.4 * num(get(V4_107684, NM(163), SITE(176098)))))}), made(SHAPE(2656), {TX(891), ({ const Value t267026 = V4_107684; ({ const Value t267027[] = {Value((num(get(P15_107685, NM(1720), SITE(176099))) - 0.8))}; invoke(t267026, NM(113), SITE(176100), t267027, uint32_t(1)); }); }), Value(({ Value t267029 = get(V4_107684, NM(118), SITE(176101)); (num(t267029) - ({ double t267028 = (G.HIGH6_5378 - 0.3); (t267028 * num(get(V4_107684, NM(163), SITE(176102)))); })); })), Value((1.6 * num(get(V4_107684, NM(163), SITE(176103))))), Value((0.4 * num(get(V4_107684, NM(163), SITE(176104)))))})});
(void)({ const Value t267030 = get(P15_107685, NM(287), SITE(176105)); ({ const Value t267031[] = {Value(function(w19788, "", 2, {l_107687, V4_107684}, 2))}; invoke(t267030, NM(21), SITE(176106), t267031, uint32_t(1)); }); });
if (truthy(({ const bool t267032 = equal(get(s2_107686, NM(2283), SITE(176107)), TX(1212)); !t267032 ? Value(t267032) : get(s2_107686, NM(714), SITE(176108)); }))) {
(void)({ const Value t267033 = l_107687; ({ const Value t267034[] = {made(SHAPE(2656), {TX(1015), ({ const Value t267035 = V4_107684; ({ const Value t267036[] = {Value((num(element(get(s2_107686, NM(714), SITE(176109)), 0.0)) - 0.28))}; invoke(t267035, NM(113), SITE(176110), t267036, uint32_t(1)); }); }), Value(({ Value t267039 = get(V4_107684, NM(8), SITE(176111)); (num(t267039) - ({ Value t267038 = add(({ Value t267037 = element(get(s2_107686, NM(714), SITE(176112)), 1.0); add(t267037, Value(G.DECK3_5382)); }), Value(0.3)); (num(t267038) * num(get(V4_107684, NM(163), SITE(176113)))); })); })), Value((0.56 * num(get(V4_107684, NM(163), SITE(176114))))), Value((0.34 * num(get(V4_107684, NM(163), SITE(176115)))))})}; invoke(t267033, NM(2), SITE(176116), t267034, uint32_t(1)); }); });
}
return l_107687;
}
// function 166166
Value w19912(const Call& c) { (void)c;     Value c2_107862 = c[0]; 
return ({ const Value t267506 = c2_107862; ({ const Value t267507[] = {TX(4167), Value(function(w19913, "", 1, {c2_107862}, 2))}; invoke(t267506, NM(2285), SITE(176452), t267507, uint32_t(2)); }); });
}
// function 166951
Value w20003(const Call& c) { (void)c;   const double u_108103 = num(c.fn->held_()[0]);  Value p2_108107 = c[0]; 
(void)({ const Value t268232 = p2_108107; ({ const Value t268233[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4351)}; invoke(t268232, NM(253), SITE(176978), t268233, uint32_t(2)); }); });
(void)({ const Value t268234 = p2_108107; ({ const Value t268235[] = {TX(16780), Value(0.0), Value(0.03), Value(0.03), TX(4149)}; invoke(t268234, NM(152), SITE(176979), t268235, uint32_t(5)); }); });
if ((u_108103 < 0.15)) {
(void)({ const Value t268236 = p2_108107; ({ const Value t268237[] = {Value(0.0), Value(0.1), Value((0.02 + (u_108103 * 0.2))), Value(0.0), Value(M_PI), TX(16781), Value(0.005)}; invoke(t268236, NM(195), SITE(176980), t268237, uint32_t(7)); }); });
}
return undefined;
}
// things 167282
Value w20085(const Call& c) { (void)c;      
return Value(array());
}
// function 167545
Value w20106(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108352 = c[0]; 
return ({ const Value t269043[] = {p3_108352, Value(1.0)}; call(G.lying_1753, undefined, t269043, uint32_t(2)); });
}
// hazy 167781
Value w20143(const Call& c) { Globals& G = *now_; (void)c;     Value x_108484 = c[0]; Value V4_108485 = c[1]; Value G17_108486 = c[2]; Value i_108487 = c[3]; Value t_108488 = c[4]; Value n3_108489 = c[5]; Value t269380 = c[6]; if (t269380.undef()) t269380 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_108490 = t269380; Value t269381 = c[7]; if (t269381.undef()) t269381 = Value(0.4); Value a2_108491 = t269381; 
Value E2_108492 = ({ Value t269383; t269383 = ({ const Value t269384 = get(element(G.ART_1559, i_108487), NM(1090), SITE(177719)); if (t269384.none()) goto L269382; element(t269384, 0.0); }); L269382: t269383; }); Value k_108493 = get(V4_108485, NM(163), SITE(177720)); Value X_108494 = (truthy(E2_108492) ? get(E2_108492, NM(7), SITE(177721)) : get(G17_108486, NM(577), SITE(177722))); Value Y_108495 = (truthy(E2_108492) ? get(E2_108492, NM(8), SITE(177723)) : Value(0.3));
{ double q2_108496 = 0.0;
for (; less(Value(q2_108496), n3_108489, 0); (q2_108496 = (q2_108496 + 1.0))) {
{
Value f3_108497 = f61(t_108488, 0.5, q2_108496, n3_108489, undefined);
(void)({ double t269390 = ({ Value t269388 = ({ const Value t269386 = V4_108485; ({ const Value t269387[] = {X_108494}; invoke(t269386, NM(113), SITE(177724), t269387, uint32_t(1)); }); }); (num(t269388) - ((0.12 + (num(f3_108497) * 1.1)) * num(k_108493))); }); double t269391 = ({ Value t269389 = get(V4_108485, NM(8), SITE(177725)); (num(t269389) - (num(add(Y_108495, Value((num(f3_108497) * 0.5)))) * num(k_108493))); }); double t269392 = ((0.06 + (num(f3_108497) * 0.32)) * num(k_108493)); double t269393 = (num(a2_108491) * (1.0 - num(f3_108497))); f69(x_108484, Value(t269390), Value(t269391), t269392, col_108490, Value(t269393), Value(q2_108496)); });
}
} }
return undefined;
}
// function 167790
Value w20146(const Call& c) { (void)c;     Value q2_108505 = c[0]; 
return ({ const Value t269424 = ({ const Value t269422 = ({ Arr* t269419 = array(1); spread(t269419, ({ const Value t269420 = Value(toStr(q2_108505)); ({ const Value t269421[] = {regex(TX(4634), "g")}; invoke(t269420, NM(2341), SITE(177744), t269421, uint32_t(1)); }); })); Value{t269419}; }); ({ const Value t269423[] = {Value(function(w20147, "", 1, {}, 2))}; invoke(t269422, NM(16), SITE(177745), t269423, uint32_t(1)); }); }); ({ const Value t269425[] = {Value(function(w20148, "", 1, {}, 2))}; invoke(t269424, NM(53), SITE(177746), t269425, uint32_t(1)); }); });
}
// trophy 171558
Value w20662(const Call& c) { Globals& G = *now_; (void)c;     Value p_109872 = c[0]; Value h4_109873 = c[1]; Value t273141 = c[2]; if (t273141.undef()) t273141 = Value(object()); Value o_109874 = t273141; 
(void)({ const Value t273142 = p_109872; ({ const Value t273143[] = {Value(((-0.2) * num(h4_109873))), Value(0.0), Value((0.4 * num(h4_109873))), Value((0.16 * num(h4_109873))), TX(4340), G.INK16_5681, Value(0.006)}; invoke(t273142, NM(157), SITE(181093), t273143, uint32_t(7)); }); });
(void)({ const Value t273144 = p_109872; ({ const Value t273145[] = {Value(((-0.13) * num(h4_109873))), Value((0.05 * num(h4_109873))), Value((0.26 * num(h4_109873))), Value((0.07 * num(h4_109873))), TX(3933), Value(0.0)}; invoke(t273144, NM(157), SITE(181094), t273145, uint32_t(6)); }); });
(void)({ const Value t273146 = p_109872; ({ const Value t273147[] = {Value(((-0.045) * num(h4_109873))), Value((0.16 * num(h4_109873))), Value((0.09 * num(h4_109873))), Value((0.16 * num(h4_109873))), TX(16737), G.INK16_5681, Value(0.005)}; invoke(t273146, NM(157), SITE(181095), t273147, uint32_t(7)); }); });
for (Walk t273148(listed({Value((-1.0)), Value(1.0)})); t273148.next();) { Value d_109875 = t273148.now();
(void)({ const Value t273149 = p_109872; ({ const Value t273150[] = {Value(((num(d_109875) * 0.25) * num(h4_109873))), Value((0.62 * num(h4_109873))), Value((0.11 * num(h4_109873))), Value(0.0), G.TAU81_5677, TX(3933), Value((0.035 * num(h4_109873)))}; invoke(t273149, NM(195), SITE(181096), t273150, uint32_t(7)); }); });
}
(void)({ const Value t273151 = p_109872; ({ const Value t273152[] = {glue({TX(260), Value(((-0.27) * num(h4_109873))), TX(231), Value((0.86 * num(h4_109873))), TX(1623), Value(((-0.26) * num(h4_109873))), TX(231), Value((0.34 * num(h4_109873))), TX(16816), Value((0.31 * num(h4_109873))), TX(1623), Value((0.26 * num(h4_109873))), TX(231), Value((0.34 * num(h4_109873))), TX(231), Value((0.27 * num(h4_109873))), TX(231), Value((0.86 * num(h4_109873))), TX(3777)}), ({ const Value t273153 = p_109872; ({ const Value t273154[] = {Value(((-0.27) * num(h4_109873))), Value(0.0), Value((0.27 * num(h4_109873))), Value(0.0), listed({Value(0.0), TX(16735)}), listed({Value(0.35), TX(17085)}), listed({Value(0.6), TX(17084)}), listed({Value(1.0), TX(16735)})}; invoke(t273153, NM(265), SITE(181097), t273154, uint32_t(8)); }); })}; invoke(t273151, NM(247), SITE(181098), t273152, uint32_t(2)); }); });
(void)({ const Value t273155 = p_109872; ({ const Value t273156[] = {({ const Value t273157 = get(o_109874, NM(39), SITE(181099)); truthy(t273157) ? t273157 : TX(4678); }), Value(0.0), Value((0.52 * num(h4_109873))), Value((0.17 * num(h4_109873))), TX(16738), TX(11), Value(600.0)}; invoke(t273155, NM(152), SITE(181100), t273156, uint32_t(7)); }); });
if (!truthy(get(o_109874, NM(398), SITE(181101)))) {
(void)({ const Value t273158 = p_109872; ({ const Value t273159[] = {Value(0.0), Value((0.86 * num(h4_109873))), Value(function(w20663, "", 1, {h4_109873}, 2))}; invoke(t273158, NM(457), SITE(181102), t273159, uint32_t(3)); }); });
}
return undefined;
}
// function 172655
Value w20813(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110445 = c.fn->held_()[0]; const Value p_110444 = c.fn->held_()[1];  Value s2_110448 = c[0]; Value n3_110449 = c[1]; 
Value o_110450 = ({ const Value t274641 = G.bank6_5758; ({ const Value t274642[] = {c2_110445, n3_110449}; invoke(t274641, NM(406), SITE(182014), t274642, uint32_t(2)); }); }); Value q2_110451 = ({ const Value t274643 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t274644[] = {Value(function(w20814, "", 2, {o_110450}, 2))}; invoke(t274643, NM(16), SITE(182015), t274644, uint32_t(1)); }); });
(void)({ const Value t274645 = p_110444; ({ const Value t274646[] = {s2_110448, Value(((-1.32) + (num(n3_110449) * 0.88))), Value(2.98), Value(0.72), glue({TX(2489), q2_110451, TX(22)})}; invoke(t274645, NM(152), SITE(182016), t274646, uint32_t(5)); }); });
if (less(o_110450, Value(0.01), 1)) {
(void)({ const Value t274647 = p_110444; ({ const Value t274648[] = {Value(((-1.32) + (num(n3_110449) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_110450)))}; invoke(t274647, NM(239), SITE(182017), t274648, uint32_t(5)); }); });
}
return undefined;
}
// function 172740
Value w20825(const Call& c) { (void)c;   const Value f3_110480 = c.fn->held_()[0];  Value __110481 = c[0]; Value i_110482 = c[1]; 
return ({ const Value t274690[] = {Value((num(i_110482) / 69.0))}; call(f3_110480, undefined, t274690, uint32_t(1)); });
}
// hand7 173373
Value f20883(double u_110784, double l_110785, double w_110786, Value c2_110787, double b_110788, Value p2_110776) { Globals& G = *now_; if (missing(b_110788)) b_110788 = 0.0; 
return ({ const Value t275656 = p2_110776; ({ const Value t275657[] = {listed({listed({Value(((-std::sin((u_110784 * num(G.TAU83_5763)))) * b_110788)), Value(((-std::cos((u_110784 * num(G.TAU83_5763)))) * b_110788))}), listed({Value((std::sin((u_110784 * num(G.TAU83_5763))) * l_110785)), Value((std::cos((u_110784 * num(G.TAU83_5763))) * l_110785))})}), c2_110787, Value(w_110786)}; invoke(t275656, NM(203), SITE(183013), t275657, uint32_t(3)); }); });
}
// function 173556
Value w20915(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_110902 = num(c.fn->held_()[0]); const double mouth2_110905 = num(c.fn->held_()[1]); const double rot_110903 = num(c.fn->held_()[2]);  Value p_110931 = c[0]; 
return ({ const Value t275987 = p_110931; ({ const Value t275988[] = {Value(0.0), Value(0.0), Value(function(w20916, "", 1, {Value(h4_110902), Value(mouth2_110905), self}, 2)), Value(rot_110903)}; invoke(t275987, NM(457), SITE(183213), t275988, uint32_t(4)); }); });
}
// function 173650
Value w20937(const Call& c) { (void)c;     Value k_111010 = c[0]; 
return listed({k_111010, listed({TX(17426), TX(17427)})});
}
// begin 173756
Value w20952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_111035 = c[0]; Value P15_111036 = c[1]; Value runs5_111037 = c[2]; 
(void)({ const Value t276149 = d_111035; set(self, NM(247), t276149, SITE(183305)); t276149; });
(void)({ const Value t276150 = P15_111036; set(self, NM(677), t276150, SITE(183306)); t276150; });
(void)({ const Value t276152 = (truthy(({ const Value t276151 = runs5_111037; !truthy(t276151) ? t276151 : Value(!truthy(get(self, NM(552), SITE(183308)))); })) ? Value(0.0) : get(P15_111036, NM(76), SITE(183307))); set(self, NM(152), t276152, SITE(183309)); t276152; });
(void)({ const double t276153 = 0.0; set(self, NM(3721), Value(t276153), SITE(183310)); t276153; });
(void)({ const Value t276154 = get(P15_111036, NM(2192), SITE(183311)); ({ const Value t276155[] = {Value(function(w20953, "", 2, {}, 2))}; invoke(t276154, NM(68), SITE(183312), t276155, uint32_t(1)); }); });
(void)({ const Value t276156 = null; set(self, NM(118), t276156, SITE(183313)); t276156; });
(void)({ const bool t276157 = true; set(self, NM(1309), Value(t276157), SITE(183314)); t276157; });
(void)({ const Value t276158 = self; invoke(t276158, NM(1888), SITE(183315), nullptr, uint32_t(0)); });
return undefined;
}
// stacks 174034
Value w20988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111165 = c[0]; Value q2_111166 = c[1]; 
double many4_111167 = Jmin(3.0, std::floor((num(get(q2_111166, NM(2353), SITE(183653))) / 10.0))); double few2_111168 = Jmod(num(get(q2_111166, NM(2353), SITE(183654))), 10.0);
{ double i_111169 = 0.0;
for (; (i_111169 < many4_111167); (i_111169 = (i_111169 + 1.0))) {
{
if (!truthy(i_111169)) {
(void)({ const Value t276576 = p_111165; ({ const Value t276577[] = {Value(0.295), Value(0.0), Value(function(w20989, "", 1, {}, 2))}; invoke(t276576, NM(457), SITE(183655), t276577, uint32_t(3)); }); });
}
(void)({ const Value t276578 = self; ({ const Value t276579[] = {p_111165, Value((0.295 + ((num(({ const Value t276580[] = {Value(4.0), Value(i_111169)}; call(G.hash_259, undefined, t276580, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_111169 * 0.07))}; invoke(t276578, NM(981), SITE(183656), t276579, uint32_t(3)); }); });
}
} }
for (Walk t276581(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_111168 - 5.0)))}), listed({Value((0.53 - ((few2_111168 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_111168))})})); t276581.next();) { const Value t276582 = listOf(t276581.now()); Value a2_111171 = element(t276582, 0.0); Value f3_111172 = element(t276582, 1.0); Value n3_111173 = element(t276582, 2.0);
{
if (truthy(n3_111173)) {
(void)({ const Value t276583 = p_111165; ({ const Value t276584[] = {a2_111171, Value(0.0), Value(function(w20990, "", 1, {}, 2))}; invoke(t276583, NM(457), SITE(183657), t276584, uint32_t(3)); }); });
}
{ double i_111175 = 0.0;
for (; less(Value(i_111175), n3_111173, 0); (i_111175 = (i_111175 + 1.0))) {
(void)({ const Value t276586 = self; ({ const Value t276587[] = {p_111165, add(a2_111171, Value(((num(({ const Value t276588[] = {Value(3.0), add(Value(i_111175), f3_111172)}; call(G.hash_259, undefined, t276588, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_111175 * 0.021)), add(Value(i_111175), f3_111172)}; invoke(t276586, NM(168), SITE(183658), t276587, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 174101
Value w21001(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_111205 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_111206 = c[0]; 
return ({ const Value t276693 = self; ({ const Value t276694[] = {p2_111206, i_111205->v}; invoke(t276693, NM(859), SITE(183738), t276694, uint32_t(2)); }); });
}
// function 174276
Value w21020(const Call& c) { (void)c;   const Value z_111279 = c.fn->held_()[0];  Value o2_111287 = c[0]; 
return ({ Value t276910 = ({ Value t276909 = element(z_111279, o2_111287); add(t276909, element(z_111279, add(o2_111287, Value(1.0)))); }); add(t276910, element(z_111279, add(o2_111287, Value(2.0)))); });
}
// function 174533
Value w21054(const Call& c) { (void)c;   const Value n3_111473 = c.fn->held_()[0]; const Value t_111470 = c.fn->held_()[1]; const Value rate_111474 = c.fn->held_()[2]; const Value seed2_111480 = c.fn->held_()[3]; const Value way3_111478 = c.fn->held_()[4]; const Value up6_111479 = c.fn->held_()[5]; const Value size2_111475 = c.fn->held_()[6]; const Value col_111476 = c.fn->held_()[7]; const Value al_111477 = c.fn->held_()[8];  Value x_111481 = c[0]; Value k_111482 = c[1]; 
{ double i_111483 = 0.0;
for (; less(Value(i_111483), n3_111473, 0); (i_111483 = (i_111483 + 1.0))) {
{
const Value t277263 = listOf(f62(t_111470, rate_111474, Value(i_111483), seed2_111480)); Value u_111484 = element(t277263, 0.0); Value r_111485 = element(t277263, 1.0);
(void)({ double t277267 = (({ double t277265 = (num(way3_111478) * num(u_111484)); (t277265 + (0.12 * (num(({ const Value t277264[] = {Value(1.0)}; call(r_111485, undefined, t277264, uint32_t(1)); })) - 0.5))); }) * num(k_111482)); double t277268 = ((-(num(up6_111479) * num(u_111484))) * num(k_111482)); double t277269 = ((num(size2_111475) * num(add(Value(0.35), u_111484))) * num(k_111482)); double t277270 = ({ double t277266 = (num(al_111477) * Jmin(1.0, (num(u_111484) * 6.0))); (t277266 * (1.0 - num(u_111484))); }); f69(x_111481, Value(t277267), Value(t277268), t277269, col_111476, Value(t277270), Value(i_111483)); });
}
} }
return undefined;
}
// live 175057
Value w21136(const Call& c) { Globals& G = *now_; (void)c;     Value p_111754 = c[0]; Value t_111755 = c[1]; 
Value u_111756 = ({ const Value t277938[] = {t_111755, Value(2.6), Value(3.6)}; call(G.st3_5794, undefined, t277938, uint32_t(3)); }); Value v_111757 = ({ const Value t277939[] = {t_111755, Value(4.0), Value(4.8)}; call(G.st3_5794, undefined, t277939, uint32_t(3)); }); Value x_111758 = ({ const Value t277940[] = {Value(3.05), Value(2.35), u_111756}; call(G.mix38_5839, undefined, t277940, uint32_t(3)); });
(void)({ const Value t277941[] = {p_111754, x_111758, TX(17642), made(SHAPE(2824), {t_111755, Value((less(t_111755, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_111755, Value(2.5), 0) ? made(SHAPE(1425), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_111755, Value(5.0), 0) ? made(SHAPE(1425), {listed({({ const Value t277942[] = {Value(0.3), Value(0.46), v_111757}; call(G.mix38_5839, undefined, t277942, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1436), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t277943[] = {Value((num(t_111755) * 5.0))}; call(G.sin9_5842, undefined, t277943, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t277944[] = {Value((num(t_111755) * 2.0))}; call(G.sin9_5842, undefined, t277944, uint32_t(1)); }))))})))})}; call(G.man2_5847, undefined, t277941, uint32_t(4)); });
(void)({ const Value t277945[] = {p_111754, Value(5.0), Value(0.6)}; call(G.bar2_5866, undefined, t277945, uint32_t(3)); });
(void)({ const Value t277946[] = {p_111754, Value(0.75)}; call(G.till_5867, undefined, t277946, uint32_t(2)); });
if (less(t_111755, Value(2.5), 0)) {
(void)({ const Value t277947[] = {p_111754, Value(3.5), Value(1.09), TX(1831)}; call(G.cup3_5857, undefined, t277947, uint32_t(4)); });
} else {
if (less(t_111755, Value(4.8), 0)) {
(void)({ const Value t277948[] = {p_111754, Value((num(x_111758) - num(({ const Value t277949[] = {Value(0.32), Value(0.48), v_111757}; call(G.mix38_5839, undefined, t277949, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_111757))))), TX(1831)}; call(G.cup3_5857, undefined, t277948, uint32_t(4)); });
}
}
Value c2_111759 = (less(t_111755, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t277950(({ Arr* t277951 = array(2); spread(t277951, c2_111759); t277951->push(Value(1.66)); Value{t277951}; })); t277950.next();) { Value a2_111760 = t277950.now();
(void)({ const Value t277952[] = {p_111754, a2_111760, Value(0.99), TX(1831)}; call(G.cup3_5857, undefined, t277952, uint32_t(4)); });
}
for (Walk t277953(({ Arr* t277954 = array(2); spread(t277954, c2_111759); t277954->push(Value(1.66)); Value{t277954}; })); t277953.next();) { Value a2_111761 = t277953.now();
(void)({ const Value t277955[] = {p_111754, t_111755, a2_111761, Value(1.12)}; call(G.steam3_5855, undefined, t277955, uint32_t(4)); });
}
return undefined;
}
// function 175151
Value w21146(const Call& c) { (void)c;   const Value c2_111787 = c.fn->held_()[0];  Value x_111790 = c[0]; Value k_111791 = c[1]; 
return ({ const Value t278080 = x_111790; ({ const Value t278081[] = {c2_111787, Value(((-num(get(c2_111787, NM(29), SITE(184436)))) / 2.0)), Value(({ double t278082 = (-num(get(c2_111787, NM(42), SITE(184437)))); (t278082 + (0.06 * num(k_111791))); }))}; invoke(t278080, NM(47), SITE(184438), t278081, uint32_t(3)); }); });
}
// function 175541
Value w21214(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111955 = c.fn->held_()[0];  Value x_111959 = c[0]; Value k_111960 = c[1]; 
return ({ double t278583 = (num(k_111960) * 0.84); f716(x_111959, TX(1081), Value(0.0), Value(0.0), Value(t278583), made(SHAPE(2837), {t_111955, Value((-1.0)), Value(function(w21215, "tint", 1, {}, 2)), Value(3.0), Value(({ double t278582 = (0.5 * num(({ const Value t278580[] = {t_111955, Value(2.2), Value(3.0)}; call(G.st3_5794, undefined, t278580, uint32_t(3)); }))); (t278582 * (1.0 - num(({ const Value t278581[] = {t_111955, Value(5.0), Value(6.0)}; call(G.st3_5794, undefined, t278581, uint32_t(3)); })))); })), Value(1.2)})); });
}
// live 176841
Value w21405(const Call& c) { (void)c;     Value p_112541 = c[0]; Value t_112542 = c[1]; Value q2_112543 = c[2]; 
(void)({ const Value t280104 = q2_112543; ({ const Value t280105[] = {p_112541, t_112542, TX(2859), Value(1.75), made(SHAPE(578), {TX(69)})}; invoke(t280104, NM(2053), SITE(185366), t280105, uint32_t(5)); }); });
(void)({ const Value t280106 = q2_112543; ({ const Value t280107[] = {p_112541, t_112542, TX(2969), Value(3.35), made(SHAPE(1343), {Value((-1.0)), TX(1045)})}; invoke(t280106, NM(2053), SITE(185367), t280107, uint32_t(5)); }); });
return undefined;
}
// back 176976
Value w21426(const Call& c) { Globals& G = *now_; (void)c;     Value p_112592 = c[0]; Value w_112593 = c[1]; Value h4_112594 = c[2]; 
(void)({ const Value t280299[] = {p_112592, w_112593, h4_112594, TX(18026), TX(18027)}; call(G.night10_5856, undefined, t280299, uint32_t(5)); });
(void)({ const Value t280300[] = {p_112592, w_112593, h4_112594, Value(2.4), Value(16.0)}; call(G.stars_5904, undefined, t280300, uint32_t(5)); });
(void)({ const Value t280301[] = {p_112592, Value(3.6), Value(3.2), Value(3.2), TX(18019)}; call(G.block6_5859, undefined, t280301, uint32_t(5)); });
(void)({ const Value t280302 = p_112592; ({ const Value t280303[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(311)}; invoke(t280302, NM(253), SITE(185445), t280303, uint32_t(2)); }); });
(void)({ const Value t280304 = p_112592; ({ const Value t280305[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4314)}; invoke(t280304, NM(157), SITE(185446), t280305, uint32_t(5)); }); });
(void)({ const Value t280306 = p_112592; ({ const Value t280307[] = {TX(1538), Value(5.5), Value(2.46), Value(0.4), TX(4558)}; invoke(t280306, NM(152), SITE(185447), t280307, uint32_t(5)); }); });
(void)({ const Value t280308 = p_112592; ({ const Value t280309[] = {TX(17961), Value(5.5), Value(2.0), Value(0.22), TX(17609)}; invoke(t280308, NM(152), SITE(185448), t280309, uint32_t(5)); }); });
(void)({ const Value t280310[] = {p_112592, w_112593, TX(18028), Value(0.2)}; call(G.tarmac2_5858, undefined, t280310, uint32_t(4)); });
return undefined;
}
// back 177341
Value w21487(const Call& c) { Globals& G = *now_; (void)c;     Value p_112742 = c[0]; Value w_112743 = c[1]; Value h4_112744 = c[2]; 
(void)({ const Value t280768[] = {p_112742, w_112743, h4_112744, listed({TX(17850), TX(17851)}), made(SHAPE(2123), {TX(17852)})}; call(G.room6_5921, undefined, t280768, uint32_t(5)); });
(void)({ const Value t280769[] = {p_112742, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18099), TX(18100)}; call(G.window_2_5919, undefined, t280769, uint32_t(7)); });
(void)({ const Value t280770 = p_112742; ({ const Value t280771[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t280772 = p_112742; ({ const Value t280773[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(17856)}), listed({Value(0.3), TX(17857)}), listed({Value(1.0), TX(17858)})}; invoke(t280772, NM(265), SITE(185641), t280773, uint32_t(7)); }); }), G.INK22_5892, Value(0.05)}; invoke(t280770, NM(157), SITE(185642), t280771, uint32_t(7)); }); });
(void)({ const Value t280774 = p_112742; ({ const Value t280775[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4192), Value(0.0)}; invoke(t280774, NM(157), SITE(185643), t280775, uint32_t(6)); }); });
(void)({ const Value t280776 = p_112742; ({ const Value t280777[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(17859), G.INK22_5892, Value(0.003), Value(0.006)}; invoke(t280776, NM(157), SITE(185644), t280777, uint32_t(8)); }); });
return undefined;
}
// live 177920
Value w21603(const Call& c) { Globals& G = *now_; (void)c;     Value p_113114 = c[0]; Value t_113115 = c[1]; Value q3_113116 = c[2]; 
double y_113117 = (num(get(q3_113116, NM(220), SITE(186060))) * 0.22); bool fence_113118 = (equal(get(q3_113116, NM(959), SITE(186061)), TX(13906)) && less(({ const Value t281648[] = {q3_113116, t_113115}; call(G.now3_5941, undefined, t281648, uint32_t(2)); }), Value(0.4), 1)); Value what_113119 = (equal(get(q3_113116, NM(959), SITE(186062)), TX(8965)) ? ({ const Value t281649[] = {({ const Value t281650[] = {q3_113116, t_113115}; call(G.now3_5941, undefined, t281650, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5794, undefined, t281649, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t281651[] = {p_113114, Value(1.24), Value((y_113117 - 0.1)), Value((-0.12)), Value(function(w21604, "", 1, {}, 2))}; call(G.slipOf_5951, undefined, t281651, uint32_t(5)); });
(void)({ double t281657 = (num(({ const Value t281652[] = {q3_113116, Value(1.25)}; call(G.pit2_5939, undefined, t281652, uint32_t(2)); })) - 0.04); f6337(p_113114, TX(2538), 0.56, Value(t281657), 1.25, made(SHAPE(2923), {t_113115, TX(1024), (fence_113118 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4758), (fence_113118 ? Value(0.0) : Value(function(w21605, "", 2, {}, 2))), ({ const Value t281653 = q3_113116; ({ const Value t281654[] = {TX(2538), t_113115}; invoke(t281653, NM(2356), SITE(186063), t281654, uint32_t(2)); }); }), (fence_113118 ? TX(2) : (truthy(({ const Value t281655 = q3_113116; ({ const Value t281656[] = {TX(2538), t_113115}; invoke(t281655, NM(2356), SITE(186064), t281656, uint32_t(2)); }); })) ? TX(2) : TX(2808))), Value((truthy(what_113119) ? 1.0 : (-0.2))), (truthy(what_113119) ? TX(4731) : TX(4730)), Value((fence_113118 ? (-0.06) : 0.05))})); });
if (truthy(what_113119)) {
(void)({ const Value t281658 = p_113114; ({ const Value t281659[] = {Value(1.52), Value(((y_113117 - 0.02) + (0.3 * (1.0 - num(what_113119))))), Value(function(w21607, "", 1, {}, 2))}; invoke(t281658, NM(457), SITE(186065), t281659, uint32_t(3)); }); });
}
(void)({ const Value t281660[] = {p_113114, t_113115, Value(0.98), Value((num(get(q3_113116, NM(220), SITE(186066))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_5889, undefined, t281660, uint32_t(6)); });
return undefined;
}
// function 178059
Value w21631(const Call& c) { Globals& G = *now_; (void)c;     Value p_113201 = c[0]; Value w_113202 = c[1]; Value h4_113203 = c[2]; 
(void)({ const Value t281865[] = {p_113201, w_113202, h4_113203, TX(18272)}; call(G.speck2_5946, undefined, t281865, uint32_t(4)); });
(void)({ const Value t281866 = p_113201; ({ const Value t281867[] = {Value((-0.1)), Value((num(h4_113203) * 0.74)), add(w_113202, Value(0.2)), Value((num(h4_113203) * 0.13)), TX(18233), Value(0.0)}; invoke(t281866, NM(157), SITE(186164), t281867, uint32_t(6)); }); });
for (Walk t281868(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t281868.next();) { const Value t281869 = listOf(t281868.now()); Value a2_113204 = element(t281869, 0.0); Value b_113205 = element(t281869, 1.0);
{
(void)({ const Value t281870 = p_113201; ({ const Value t281871[] = {a2_113204, Value((num(h4_113203) * num(b_113205))), Value(0.022), TX(18273), G.INK22_5892, Value(0.002)}; invoke(t281870, NM(142), SITE(186165), t281871, uint32_t(6)); }); });
(void)({ const Value t281872 = p_113201; ({ const Value t281873[] = {a2_113204, Value((num(h4_113203) * num(b_113205))), Value(0.015), TX(18274), Value(0.0)}; invoke(t281872, NM(142), SITE(186166), t281873, uint32_t(5)); }); });
}
}
return undefined;
}
// key 178276
Value w21680(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113351 = c[0]; 
return ({ const Value t282186[] = {Value(0.7), Value(0.0), Value(function(w21681, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1055), Value((-14.0)), Value(0.5)})}), Value(function(w21682, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t282186, uint32_t(4)); });
}
// function 178295
Value w21686(const Call& c) { Globals& G = *now_; (void)c;     Value p_113365 = c[0]; Value w_113366 = c[1]; Value h4_113367 = c[2]; Value q3_113368 = c[3]; 
if (truthy(({ const Value t282217 = q3_113368; ({ const Value t282218[] = {TX(15569), TX(18323)}; invoke(t282217, NM(4125), SITE(186330), t282218, uint32_t(2)); }); }))) {
{
(void)({ const Value t282219 = p_113365; ({ const Value t282220[] = {Value((-0.1)), Value((-0.1)), add(w_113366, Value(0.2)), add(h4_113367, Value(0.2)), TX(18324), Value(0.0)}; invoke(t282219, NM(157), SITE(186331), t282220, uint32_t(6)); }); });
{ double y_113369 = ((num(h4_113367) * 0.45) - 0.1);
for (; (y_113369 > (-0.1)); (void)(y_113369 = (y_113369 - 0.1))) {
(void)({ const Value t282222 = p_113365; ({ const Value t282223[] = {listed({listed({Value((-0.1)), Value(y_113369)}), listed({add(w_113366, Value(0.1)), Value(y_113369)})}), TX(18325), Value(0.005)}; invoke(t282222, NM(203), SITE(186332), t282223, uint32_t(3)); }); });
} }
{ double x_113370 = 0.0;
for (; less(Value(x_113370), w_113366, 0); (void)(x_113370 = (x_113370 + 0.2))) {
(void)({ const Value t282225 = p_113365; ({ const Value t282226[] = {listed({listed({Value(x_113370), Value((-0.1))}), listed({Value(x_113370), Value((num(h4_113367) * 0.45))})}), TX(18326), Value(0.005)}; invoke(t282225, NM(203), SITE(186333), t282226, uint32_t(3)); }); });
} }
(void)({ const Value t282227 = p_113365; ({ const Value t282228[] = {Value((-0.1)), Value((num(h4_113367) * 0.45)), add(w_113366, Value(0.2)), Value(0.035), TX(17978), Value(0.0)}; invoke(t282227, NM(157), SITE(186334), t282228, uint32_t(6)); }); });
}
} else {
(void)({ const Value t282229[] = {p_113365, Value((-0.1)), add(w_113366, Value(0.2)), add(h4_113367, Value(0.2)), TX(18327), Value(0.16)}; call(G.planks3_5868, undefined, t282229, uint32_t(6)); });
}
(void)({ const Value t282230 = p_113365; ({ const Value t282231[] = {listed({listed({Value(0.9), add(h4_113367, Value(0.1))}), listed({Value(1.6), add(h4_113367, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18328), Value(0.0)}; invoke(t282230, NM(253), SITE(186335), t282231, uint32_t(3)); }); });
return undefined;
}
// function 178711
Value w21748(const Call& c) { Globals& G = *now_; (void)c;     Value __113518 = c[0]; Value n3_113519 = c[1]; 
return glue({TX(15604), ({ const Value t282823 = Value(({ double t282822 = num(n3_113519); (t282822 / num(element(get(get(G.U_21, NM(595), SITE(186955)), NM(2398), SITE(186956)), 0.0))); })); ({ const Value t282824[] = {Value(2.0)}; invoke(t282823, NM(194), SITE(186957), t282824, uint32_t(1)); }); }), TX(18375)});
}
// function 179299
Value w21877(const Call& c) { (void)c;   const Value main_113744 = c.fn->held_()[0]; const Value home2_113747 = c.fn->held_()[1];  Value c2_113768 = c[0]; 
return Value((!equal(c2_113768, main_113744) && !equal(c2_113768, home2_113747)));
}
// function 179666
Value w21982(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113985 = c[0]; 
return Value(({ Value t284625 = get(c2_113985, NM(140), SITE(188830)); equal(t284625, get(G.S36_6008, NM(140), SITE(188831))); }));
}
// function 180784
Value w22084(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6138 = Value(0.0));
(void)({ const Value t285386[] = {Value(true)}; call(G.crank6_6152, undefined, t285386, uint32_t(1)); });
return undefined;
}
// easy 180879
Value w22105(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_6008, NM(2395), SITE(189624)), NM(537), SITE(189625)), Value(2.0), 0));
}
// anim 181914
Value w22323(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6008, NM(1077), SITE(190693)), NM(2434), SITE(190694));
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f216, "germanyview.js:113 has10"},
{(const void*)f262, "alpsview.js:113 P15"},
{(const void*)f272, "alpsview.js:184 H6"},
{(const void*)f280, "window.js:9 box10"},
{(const void*)f292, "germanyland.js:84 dim15"}, {(const void*)w292, "germanyland.js:84 dim15"},
{(const void*)f310, "germanyland.js:136 shopfront"},
{(const void*)f315, "germanyland.js:149 h4"},
{(const void*)w377, "road.js:159 function"},
{(const void*)f506, "loads.js:56 sh3"},
{(const void*)w509, "loads.js:60 function"},
{(const void*)f542, "roadcars.js:118 paintwork"},
{(const void*)w623, "figure.js:204 function"},
{(const void*)w646, "figure.js:209 ext"},
{(const void*)w731, "fauna.js:182 function"},
{(const void*)w807, "nature.js:18 function"},
{(const void*)f814, "roadside.js:19 mirrorAt"},
{(const void*)f940, "restplace.js:41 warm16"}, {(const void*)w940, "restplace.js:41 warm16"},
{(const void*)w954, "restplace.js:52 function"},
{(const void*)w982, "stationlocal.js:53 function"},
{(const void*)w1008, "stationlocal.js:65 function"},
{(const void*)w1065, "stationlocal.js:105 n"},
{(const void*)g1084, "stationlocal.js:116 function"}, {(const void*)w1084, "stationlocal.js:116 function"},
{(const void*)w1095, "stationlocal.js:124 function"},
{(const void*)g1150, "stationlocal.js:152 function"}, {(const void*)w1150, "stationlocal.js:152 function"},
{(const void*)w1223, "stationwild.js:30 function"},
{(const void*)w1323, "stationwild.js:65 function"},
{(const void*)w1352, "stationrest.js:54 function"},
{(const void*)w1521, "stationmoon.js:30 function"},
{(const void*)w1523, "stationmoon.js:31 function"},
{(const void*)w1615, "carlines.js:79 function"},
{(const void*)w1620, "carforms.js:384 function"},
{(const void*)w1728, "carart.js:1356 function"},
{(const void*)f1765, "carart.js:1431 ring7"},
{(const void*)w1828, "clouds.js:220 function"},
{(const void*)w1920, "groundwork.js:19 function"},
{(const void*)f1931, "roadpaint.js:16 far7"}, {(const void*)w1931, "roadpaint.js:16 far7"},
{(const void*)w1985, "roadpaint.js:71 function"},
{(const void*)f1994, "roadpaint.js:74 wide4"},
{(const void*)f2151, "roadview.js:431 ln"},
{(const void*)w2162, "roadview.js:447 function"},
{(const void*)f2266, "roadview.js:668 zf"}, {(const void*)w2266, "roadview.js:668 zf"},
{(const void*)f2343, "roadview.js:809 span7"},
{(const void*)f2432, "roadview.js:326 own10"},
{(const void*)w2448, "roadview.js:638 function"},
{(const void*)f2492, "roadview.js:880 key7"},
{(const void*)f2528, "alpsland.js:81 full"},
{(const void*)f2539, "nevadaview.js:63 rigTrailer"}, {(const void*)w2539, "nevadaview.js:63 rigTrailer"},
{(const void*)f2547, "nevadaview.js:78 outline4"},
{(const void*)w2773, "africaview.js:88 function"},
{(const void*)f2795, "africaview.js:132 heaven2"}, {(const void*)w2795, "africaview.js:132 heaven2"},
{(const void*)f2847, "asiaview.js:91 h4"},
{(const void*)f2864, "asiaview.js:122 terraces"},
{(const void*)w2876, "asiaview.js:136 function"},
{(const void*)w2977, "asiaplaces.js:139 function"},
{(const void*)f3091, "floridaplaces.js:54 blackwater"},
{(const void*)w3114, "floridaplaces.js:104 function"},
{(const void*)f3163, "moonlock.js:80 lockSounds"}, {(const void*)w3163, "moonlock.js:80 lockSounds"},
{(const void*)f3209, "mooncity.js:58 puffs2"},
{(const void*)f3211, "mooncity.js:62 r"},
{(const void*)f3266, "mooncity.js:117 tram"},
{(const void*)w3281, "mooncity.js:129 function"},
{(const void*)f3306, "mooncity.js:175 water4"},
{(const void*)f3321, "mooncity.js:185 y"},
{(const void*)w3509, "dreamview.js:171 function"},
{(const void*)w3517, "dreamview.js:181 function"},
{(const void*)w3600, "japantokyo.js:119 function"},
{(const void*)f3652, "japantokyo.js:192 ok2"},
{(const void*)f3658, "japantokyo.js:204 plazaCell"}, {(const void*)w3658, "japantokyo.js:204 plazaCell"},
{(const void*)f3663, "japantokyo.js:206 r"},
{(const void*)f3736, "japansights.js:65 gamehall"}, {(const void*)w3736, "japansights.js:65 gamehall"},
{(const void*)w3982, "earth.js:91 function"},
{(const void*)w4068, "portal.js:54 function"},
{(const void*)w4097, "borewall.js:47 function"},
{(const void*)f4174, "sites.js:361 free4"},
{(const void*)f4183, "mend.js:17 lines5"},
{(const void*)f4203, "canyon.js:12 nose"},
{(const void*)f4242, "stop.js:61 frost"},
{(const void*)w4293, "form3.js:102 function"},
{(const void*)f4460, "lineup.js:19 gap"},
{(const void*)f4487, "storypeople.js:36 Y"},
{(const void*)f4562, "meet.js:113 doors2"}, {(const void*)w4562, "meet.js:113 doors2"},
{(const void*)f4582, "lines.js:12 picture3"},
{(const void*)f4764, "solid.js:57 put7"}, {(const void*)w4764, "solid.js:57 put7"},
{(const void*)f4836, "solid.js:94 P15"},
{(const void*)f4870, "solid.js:137 e"},
{(const void*)f4957, "traffic.js:625 podend"},
{(const void*)w5146, "stage.js:14 function"},
{(const void*)w5278, "builder.js:136 price"},
{(const void*)w5292, "story.js:567 function"},
{(const void*)w5347, "career.js:283 function"},
{(const void*)w5364, "career.js:359 function"},
{(const void*)w5405, "career.js:439 function"},
{(const void*)w5468, "career.js:747 function"},
{(const void*)w5482, "career.js:799 function"},
{(const void*)w5505, "career.js:866 function"},
{(const void*)w5536, "career.js:923 function"},
{(const void*)w5681, "shopunder.js:19 function"},
{(const void*)w5705, "shopunder.js:47 function"},
{(const void*)f5720, "shopollie.js:62 bury"},
{(const void*)w5820, "shopdrive.js:44 function"},
{(const void*)w5858, "shophome.js:57 function"},
{(const void*)w5929, "shopshed.js:128 at"},
{(const void*)w5954, "shopshed.js:164 view"},
{(const void*)w6241, "shopdeal.js:27 function"},
{(const void*)w6245, "shopdeal.js:66 view"},
{(const void*)f6417, "main.js:456 buttons"},
{(const void*)f6425, "main.js:473 placeOn"},
{(const void*)w6481, "units.js:11 own"},
{(const void*)w6580, "draw.js:222 roundel"},
{(const void*)w6697, "dials2.js:53 back"},
{(const void*)w6753, "dials2.js:208 function"},
{(const void*)w6772, "dials2.js:258 back"},
{(const void*)f7022, "dials.js:324 clip2"},
{(const void*)w7090, "dials.js:424 back"},
{(const void*)w7125, "dials.js:463 arc"},
{(const void*)w7144, "dials.js:533 function"},
{(const void*)w7320, "report.js:16 function"},
{(const void*)w7337, "report.js:32 stop"},
{(const void*)w7341, "report.js:37 function"},
{(const void*)w7394, "roadshape.js:22 lanesOf"},
{(const void*)f7602, "germanyview.js:6 X"}, {(const void*)w7602, "germanyview.js:6 X"},
{(const void*)w7650, "germanyview.js:126 schnucken"},
{(const void*)w7678, "germanchurches.js:54 function"},
{(const void*)w7760, "pumproofs.js:28 near"},
{(const void*)f7871, "alpsview.js:47 H6"}, {(const void*)w7871, "alpsview.js:47 H6"},
{(const void*)w7887, "alpsview.js:64 function"},
{(const void*)f7895, "alpsview.js:79 P15"},
{(const void*)w7951, "alpsview.js:158 market"},
{(const void*)f8004, "germanysights.js:83 tw"},
{(const void*)w8091, "germanyland.js:56 behind"},
{(const void*)w8277, "meadow.js:26 tinged"},
{(const void*)w8324, "roadfine.js:26 glazed"},
{(const void*)w8325, "roadfine.js:44 row2"},
{(const void*)w8340, "roadcars.js:67 path"},
{(const void*)w8453, "roadclose.js:13 lane"},
{(const void*)w8617, "traffic.js:31 thin"},
{(const void*)w8717, "figure.js:46 sittalk"},
{(const void*)w8731, "figure.js:60 sitguitar"},
{(const void*)w8803, "figure.js:133 trundle"},
{(const void*)w8847, "wildkin.js:92 function"},
{(const void*)w8856, "wildkin.js:139 hare"},
{(const void*)w8860, "roadbeasts.js:31 function"},
{(const void*)w9102, "restplace.js:33 function"},
{(const void*)g9122, "stationlocal.js:24 function"}, {(const void*)w9122, "stationlocal.js:24 function"},
{(const void*)w9170, "stationplays.js:29 snack"},
{(const void*)g9201, "stationplays.js:96 function"}, {(const void*)w9201, "stationplays.js:96 function"},
{(const void*)w9221, "stationplays.js:107 function"},
{(const void*)w9274, "stationlife.js:17 function"},
{(const void*)w9574, "carlines.js:69 lineTo"},
{(const void*)w9609, "paint.js:85 draw"},
{(const void*)w9627, "carvents.js:42 function"},
{(const void*)w9683, "carart.js:1335 function"},
{(const void*)w9727, "shopthings.js:1 TAU"},
{(const void*)w9770, "shopthings.js:1 robot"},
{(const void*)w9905, "cloudpaint.js:89 med"},
{(const void*)w9958, "clouds.js:87 function"},
{(const void*)w10040, "wild.js:20 when"},
{(const void*)w10092, "wild.js:118 pieces"},
{(const void*)w10093, "wild.js:119 function"},
{(const void*)w10150, "weatherview.js:83 function"},
{(const void*)w10200, "shopthings.js:32 d"},
{(const void*)w10217, "shopthings.js:56 function"},
{(const void*)w10248, "shopthings.js:110 function"},
{(const void*)w10250, "shopthings.js:114 wallfan"},
{(const void*)w10274, "shopthings.js:133 robot"},
{(const void*)w10315, "shopwrecks.js:78 function"},
{(const void*)w10375, "roaddust.js:57 function"},
{(const void*)w10424, "light.js:194 function"},
{(const void*)w10426, "light.js:196 halfOf2"},
{(const void*)w10629, "alpsvillage.js:82 outside3"},
{(const void*)w10632, "alpsvillage.js:83 snow"},
{(const void*)w10656, "alpsland.js:27 function"},
{(const void*)w10686, "alpsregions.js:5 warm5"},
{(const void*)w10770, "alps.js:4 open4"},
{(const void*)w10827, "nevadaview.js:33 paloverde"},
{(const void*)f10829, "nevadaview.js:34 pad3"},
{(const void*)w10889, "nevadaview.js:232 pinnacle"},
{(const void*)w10977, "nevadaland.js:16 slickrock"},
{(const void*)w10987, "nevadaland.js:26 blob"},
{(const void*)w11008, "nevadaland.js:101 hue2"},
{(const void*)w11175, "nevadasights.js:96 function"},
{(const void*)w11417, "nevadacity.js:51 function"},
{(const void*)w11443, "nevadacity.js:109 rapids"},
{(const void*)w11555, "africalittles.js:17 basin"},
{(const void*)w11580, "africalittles.js:39 baboons"},
{(const void*)w11893, "asiaview.js:49 fern"},
{(const void*)w11983, "asiaview.js:309 tarp2"},
{(const void*)w11990, "asiaview.js:318 noodles"},
{(const void*)w12073, "asiaplaces.js:161 function"},
{(const void*)w12091, "asiaplaces.js:179 fumaroles"},
{(const void*)w12113, "asiaplaces.js:199 function"},
{(const void*)w12226, "africaplaces.js:166 granaries"},
{(const void*)w12265, "africaplaces.js:213 function"},
{(const void*)w12328, "africa.js:102 species"},
{(const void*)w12495, "floridaview.js:27 palmetto"},
{(const void*)w12584, "floridaview.js:214 function"},
{(const void*)w12593, "floridaview.js:229 function"},
{(const void*)w12616, "floridaview.js:252 tarpon"},
{(const void*)w12896, "florida.js:18 plain5"},
{(const void*)w12947, "florida.js:153 function"},
{(const void*)w12973, "moonplace.js:12 function"},
{(const void*)w13074, "moontown.js:46 market"},
{(const void*)w13177, "mooncity.js:89 FOUNTAIN"},
{(const void*)w13184, "mooncity.js:123 look"},
{(const void*)w13415, "dream.js:11 upTo"},
{(const void*)w13503, "japankit.js:110 season3"},
{(const void*)f13507, "japankit.js:116 add10"},
{(const void*)w13533, "japantokyo.js:29 cover2"},
{(const void*)w13612, "japanplaces.js:33 function"},
{(const void*)w13641, "japanplaces.js:57 campers"},
{(const void*)w13694, "japanlittles.js:18 tint"},
{(const void*)w13723, "japanlittles.js:60 dogwalk"},
{(const void*)w13893, "japan.js:130 function"},
{(const void*)w13946, "stamps.js:41 sheetOf"},
{(const void*)w13969, "stamps.js:77 function"},
{(const void*)w13994, "earth.js:13 warm12"},
{(const void*)w14217, "sites.js:127 blocks"},
{(const void*)w14324, "stop.js:14 tools"},
{(const void*)w14353, "close.js:17 function"},
{(const void*)w14430, "moon.js:74 function"},
{(const void*)f14470, "moon.js:111 r0"}, {(const void*)w14470, "moon.js:111 r0"},
{(const void*)w14592, "moon.js:167 function"},
{(const void*)w14671, "form3.js:88 convex"},
{(const void*)w14816, "scene.js:39 free"},
{(const void*)w14865, "scene.js:126 ready"},
{(const void*)w14866, "scene.js:129 bankAt"},
{(const void*)w14892, "scene.js:175 piece"},
{(const void*)w14911, "scene.js:185 function"},
{(const void*)w14985, "scene.js:250 post"},
{(const void*)w15104, "scene.js:388 drape"},
{(const void*)w15239, "traffic.js:15 function"},
{(const void*)f15240, "traffic.js:15 e"},
{(const void*)w15275, "traffic.js:107 nose"},
{(const void*)w15293, "traffic.js:142 lid"},
{(const void*)w15393, "traffic.js:313 back"},
{(const void*)w15458, "traffic.js:436 function"},
{(const void*)w15519, "traffic.js:542 rgb8"},
{(const void*)w15531, "traffic.js:560 front"},
{(const void*)w15728, "young.js:29 LIT4"},
{(const void*)w15757, "young.js:295 front"},
{(const void*)w15797, "young.js:650 rear"},
{(const void*)w15908, "icons.js:102 bonnet"},
{(const void*)w15931, "icons.js:370 draw"},
{(const void*)w16008, "cars3.js:317 dash"},
{(const void*)w16080, "groupc.js:18 rear"},
{(const void*)w16090, "groupc.js:150 rear"},
{(const void*)w16108, "hoods.js:20 function"},
{(const void*)w16115, "hoods.js:31 plain9"},
{(const void*)w16136, "hoods.js:66 draw"},
{(const void*)w16149, "hoods.js:83 draw"},
{(const void*)w16173, "hoods.js:109 draw"},
{(const void*)w16186, "out.js:10 constructor"},
{(const void*)f16228, "out.js:60 zz"},
{(const void*)w16266, "mirror.js:3 born"},
{(const void*)w16286, "mirror.js:24 function"},
{(const void*)w16318, "herd.js:19 function"},
{(const void*)w16331, "moonview.js:8 draw"},
{(const void*)w16424, "others.js:14 sure"},
{(const void*)w16442, "others.js:51 r"},
{(const void*)f16467, "fall.js:36 h4"},
{(const void*)w16515, "view.js:25 trail"},
{(const void*)w16627, "room.js:39 function"},
{(const void*)w16678, "eight.js:8 also"},
{(const void*)w16730, "cars2.js:38 door"},
{(const void*)w16778, "cab.js:61 function"},
{(const void*)w16802, "glass.js:21 function"},
{(const void*)w16892, "scene.js:252 clip"},
{(const void*)f16985, "scene.js:612 thick"},
{(const void*)w17052, "crash.js:108 engine"},
{(const void*)w17076, "ride.js:23 set8"},
{(const void*)w17159, "order.js:4 function"},
{(const void*)w17188, "profile.js:15 add"},
{(const void*)w17189, "profile.js:16 rename"},
{(const void*)w17198, "names.js:6 called"},
{(const void*)w17202, "garage.js:18 constructor"},
{(const void*)w17256, "ground.js:24 stretch2"},
{(const void*)w17332, "crowd.js:244 function"},
{(const void*)w17335, "crowd.js:249 drop"},
{(const void*)w17375, "surroundlife.js:7 week"},
{(const void*)w17445, "surroundlife.js:80 function"},
{(const void*)w17521, "surroundlife.js:161 function"},
{(const void*)w17523, "surroundlife.js:163 function"},
{(const void*)w17580, "surroundlife.js:210 function"},
{(const void*)w17591, "surroundlife.js:211 function"},
{(const void*)w17611, "surround.js:45 function"},
{(const void*)w17643, "surround.js:78 function"},
{(const void*)w17703, "surround.js:141 function"},
{(const void*)w17830, "station.js:37 function"},
{(const void*)w17833, "station.js:37 stop"},
{(const void*)w17860, "station.js:99 function"},
{(const void*)w17908, "station.js:178 whereabouts"},
{(const void*)f17930, "station.js:225 make6"},
{(const void*)w17974, "announcer.js:29 function"},
{(const void*)w18009, "announcer.js:70 function"},
{(const void*)w18028, "announcer.js:85 function"},
{(const void*)w18214, "venue.js:119 function"},
{(const void*)w18260, "venue.js:166 function"},
{(const void*)w18320, "tour.js:21 constructor"},
{(const void*)w18400, "tour.js:190 function"},
{(const void*)f18424, "tour.js:232 cell3"},
{(const void*)w18663, "story.js:162 act"},
{(const void*)w18713, "story.js:258 then"},
{(const void*)w18841, "story.js:479 function"},
{(const void*)w18957, "career.js:243 basis"},
{(const void*)w18966, "career.js:249 stamp2"},
{(const void*)w18996, "career.js:315 advert"},
{(const void*)w19028, "career.js:407 function"},
{(const void*)w19083, "career.js:493 title"},
{(const void*)w19102, "career.js:498 text"},
{(const void*)w19218, "career.js:625 trial"},
{(const void*)w19259, "career.js:687 foeOf"},
{(const void*)w19313, "career.js:959 asLeft"},
{(const void*)w19368, "career.js:1007 function"},
{(const void*)w19527, "shoprudy.js:1 LIVE"},
{(const void*)w19545, "shoprudy.js:61 function"},
{(const void*)w19733, "shopollie.js:81 function"},
{(const void*)w19787, "shopollie.js:125 things17"},
{(const void*)w19912, "shopdrive.js:60 function"},
{(const void*)w20003, "shophome.js:94 function"},
{(const void*)w20085, "shopshed.js:5 things"},
{(const void*)w20106, "shopshed.js:54 function"},
{(const void*)w20143, "shopshed.js:98 hazy"},
{(const void*)w20146, "shopshed.js:101 function"},
{(const void*)w20662, "shopbig.js:8 trophy"},
{(const void*)w20813, "firstplaces.js:162 function"},
{(const void*)w20825, "firstevening.js:29 function"},
{(const void*)f20883, "firstevening.js:145 hand7"},
{(const void*)w20915, "firstevening.js:179 function"},
{(const void*)w20937, "tin.js:12 function"},
{(const void*)w20952, "tin.js:44 begin"},
{(const void*)w20988, "tin.js:104 stacks"},
{(const void*)w21001, "tin.js:115 function"},
{(const void*)w21020, "lastweek.js:54 function"},
{(const void*)w21054, "weekcard.js:30 function"},
{(const void*)w21136, "weekcard.js:116 live"},
{(const void*)w21146, "weekcard.js:123 function"},
{(const void*)w21214, "weekcard.js:170 function"},
{(const void*)w21405, "storyart.js:109 live"},
{(const void*)w21426, "storyart.js:120 back"},
{(const void*)w21487, "storyart.js:144 back"},
{(const void*)w21603, "storyart.js:204 live"},
{(const void*)w21631, "storyart.js:213 function"},
{(const void*)w21680, "storyart.js:230 key"},
{(const void*)w21686, "storyart.js:231 function"},
{(const void*)w21748, "careerview.js:13 function"},
{(const void*)w21877, "careerview.js:203 function"},
{(const void*)w21982, "main.js:57 function"},
{(const void*)w22084, "main.js:281 function"},
{(const void*)w22105, "main.js:291 easy"},
{(const void*)w22323, "main.js:483 anim"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
