#include "game.hpp"
// icon 9952
Value f70(Value c2_7864, Value name_7865, Value x_7866, double y_7867, Value col_7868, Value back5_7869) { Globals& G = *now_; 
(void)({ const Value t683 = c2_7864; invoke(t683, NM(31), SITE(543), nullptr, uint32_t(0)); });
(void)({ const Value t684 = c2_7864; ({ const Value t685[] = {x_7866, Value(y_7867)}; invoke(t684, NM(195), SITE(544), t685, uint32_t(2)); }); });
if (equal(name_7865, TX(90))) {
{
(void)({ const Value t686 = col_7868; set(c2_7864, NM(25), t686, SITE(545)); t686; });
(void)({ const Value t687 = TX(11); set(c2_7864, NM(28), t687, SITE(546)); t687; });
(void)({ const Value t688 = c2_7864; ({ const Value t689[] = {TX(91), Value(0.0), Value((-1.0))}; invoke(t688, NM(29), SITE(547), t689, uint32_t(3)); }); });
(void)({ const Value t690 = c2_7864; invoke(t690, NM(38), SITE(548), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_7870 = element(G.ICON_383, name_7865);
(void)({ const Value t692 = ({ const Value t691 = col_7868; set(c2_7864, NM(173), t691, SITE(549)); t691; }); set(c2_7864, NM(25), t692, SITE(550)); t692; });
(void)({ const double t693 = 1.2; set(c2_7864, NM(177), Value(t693), SITE(551)); t693; });
(void)({ const Value t695 = ({ const Value t694 = TX(86); set(c2_7864, NM(172), t694, SITE(552)); t694; }); set(c2_7864, NM(171), t695, SITE(553)); t695; });
if (truthy(get(I2_7870, NM(196), SITE(554)))) {
{
(void)({ const Value t697 = ({ const Value t696[] = {get(I2_7870, NM(196), SITE(555))}; call(G.say_381, undefined, t696, uint32_t(1)); }); ({ const Value t698[] = {c2_7864}; call(t697, undefined, t698, uint32_t(1)); }); });
(void)({ const Value t699 = c2_7864; invoke(t699, NM(176), SITE(556), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7870, NM(137), SITE(557)))) {
for (Walk t700(get(I2_7870, NM(137), SITE(558))); t700.next();) { const Value t701 = listOf(t700.now()); Value a2_7871 = element(t701, 0.0); Value b_7872 = element(t701, 1.0); Value r_7873 = element(t701, 2.0);
{
(void)({ const Value t702 = c2_7864; invoke(t702, NM(174), SITE(559), nullptr, uint32_t(0)); });
(void)({ const Value t703 = c2_7864; ({ const Value t704[] = {a2_7871, b_7872, r_7873, Value(0.0), Value(7.0)}; invoke(t703, NM(190), SITE(560), t704, uint32_t(5)); }); });
(void)({ const Value t705 = c2_7864; invoke(t705, NM(176), SITE(561), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7870, NM(152), SITE(562)))) {
for (Walk t706(get(I2_7870, NM(152), SITE(563))); t706.next();) { const Value t707 = listOf(t706.now()); Value a2_7874 = element(t707, 0.0); Value b_7875 = element(t707, 1.0); Value r_7876 = element(t707, 2.0);
{
(void)({ const Value t708 = c2_7864; invoke(t708, NM(174), SITE(564), nullptr, uint32_t(0)); });
(void)({ const Value t709 = c2_7864; ({ const Value t710[] = {a2_7874, b_7875, r_7876, Value(0.0), Value(7.0)}; invoke(t709, NM(190), SITE(565), t710, uint32_t(5)); }); });
(void)({ const Value t711 = c2_7864; invoke(t711, NM(178), SITE(566), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7870, NM(197), SITE(567)))) {
{
(void)({ const Value t712 = back5_7869; set(c2_7864, NM(25), t712, SITE(568)); t712; });
(void)({ const Value t714 = ({ const Value t713[] = {get(I2_7870, NM(197), SITE(569))}; call(G.say_381, undefined, t713, uint32_t(1)); }); ({ const Value t715[] = {c2_7864}; call(t714, undefined, t715, uint32_t(1)); }); });
(void)({ const Value t716 = c2_7864; invoke(t716, NM(176), SITE(570), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7870, NM(198), SITE(571)))) {
{
(void)({ const Value t718 = ({ const Value t717[] = {get(I2_7870, NM(198), SITE(572))}; call(G.say_381, undefined, t717, uint32_t(1)); }); ({ const Value t719[] = {c2_7864}; call(t718, undefined, t719, uint32_t(1)); }); });
(void)({ const Value t720 = c2_7864; invoke(t720, NM(178), SITE(573), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t721 = c2_7864; invoke(t721, NM(38), SITE(574), nullptr, uint32_t(0)); });
return undefined;
}
// function 10085
Value w83(const Call& c) { (void)c;     Value a2_7967 = c[0]; Value b_7968 = c[1]; 
return Value(({ const double t825 = ({ Value t823 = element(a2_7967, 0.0); (num(t823) - num(element(b_7968, 0.0))); }); truthy(t825) ? t825 : ({ Value t824 = element(a2_7967, 1.0); (num(t824) - num(element(b_7968, 1.0))); }); }));
}
// disc 10645
Value w138(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8318 = c.fn->held_()[0]; const Value X_8329 = c.fn->held_()[1]; const Value Y_8330 = c.fn->held_()[2]; const double m3_8323 = num(c.fn->held_()[3]); const Value col_8334 = c.fn->held_()[4]; const bool edge5_8332 = truthy(c.fn->held_()[5]); const Value ink_8327 = c.fn->held_()[6]; const double w0_8331 = num(c.fn->held_()[7]); const Value x_8325 = c.fn->held_()[8]; Box* ox_8335 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8324 = c.fn->held_()[10]; const double y_8326 = num(c.fn->held_()[11]); const Value mat5_8328 = c.fn->held_()[12];  Value a2_8367 = c[0]; Value b_8368 = c[1]; Value r_8369 = c[2]; Value q2_8370 = c[3]; Value t1298 = c[4]; if (t1298.undef()) t1298 = Value(true); Value s2_8371 = t1298; 
(void)({ const Value t1299 = c2_8318; invoke(t1299, NM(174), SITE(881), nullptr, uint32_t(0)); });
(void)({ const Value t1300 = c2_8318; ({ const Value t1301[] = {f129(a2_8367, x_8325, ox_8335, m3_8323, dir_8324), Value(f130(b_8368, y_8326, m3_8323)), Value(Jmax(0.6, (num(r_8369) * m3_8323))), Value(0.0), Value(G.TAU7_420)}; invoke(t1300, NM(190), SITE(882), t1301, uint32_t(5)); }); });
if (truthy(q2_8370)) {
{
(void)({ const Value t1302 = f131(q2_8370, mat5_8328); set(c2_8318, NM(25), t1302, SITE(883)); t1302; });
(void)({ const Value t1303 = c2_8318; invoke(t1303, NM(176), SITE(884), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1304 = s2_8371; !truthy(t1304) ? t1304 : Value((edge5_8332 || !truthy(q2_8370))); }))) {
{
(void)({ const Value t1305 = ink_8327; set(c2_8318, NM(173), t1305, SITE(885)); t1305; });
(void)({ const double t1306 = w0_8331; set(c2_8318, NM(177), Value(t1306), SITE(886)); t1306; });
(void)({ const Value t1307 = c2_8318; invoke(t1307, NM(178), SITE(887), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// narrow 12904
Value f226(Value P15_9180, double a2_9181, double w_9182, double h4_9183, Value q2_9184, double i_9185, Value m3_9186) { 
double R4_9187 = Jmin((w_9182 * 0.85), 8.0);
(void)({ const Value t2885 = P15_9180; ({ const Value t2886[] = {Value(a2_9181), Value((-2.0)), Value(w_9182), Value((h4_9183 + 2.0)), q2_9184}; invoke(t2885, NM(107), SITE(1879), t2886, uint32_t(5)); }); });
double k_9189 = double(i32((num(f227(1.0, i_9185)) * 3.0)) | i32(0.0));
if ((k_9189 == 0.0)) {
(void)({ const Value t2887 = P15_9180; ({ const Value t2888[] = {Value(a2_9181), Value((h4_9183 - 0.1)), Value(w_9182), Value(0.1), Value(R4_9187), q2_9184, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2887, NM(268), SITE(1880), t2888, uint32_t(8)); }); });
} else {
if ((k_9189 == 1.0)) {
{
(void)({ const Value t2889 = P15_9180; ({ const Value t2890[] = {listed({listed({Value(a2_9181), Value(h4_9183)}), listed({Value(a2_9181), Value((h4_9183 + (R4_9187 * 0.3)))}), listed({Value((a2_9181 + (w_9182 * 0.16))), Value((h4_9183 + (R4_9187 * 0.3)))}), listed({Value((a2_9181 + (w_9182 * 0.16))), Value((h4_9183 + (R4_9187 * 0.66)))}), listed({Value((a2_9181 + (w_9182 * 0.34))), Value((h4_9183 + (R4_9187 * 0.66)))}), listed({Value((a2_9181 + (w_9182 * 0.34))), Value((h4_9183 + R4_9187))}), listed({Value((a2_9181 + (w_9182 * 0.66))), Value((h4_9183 + R4_9187))}), listed({Value((a2_9181 + (w_9182 * 0.66))), Value((h4_9183 + (R4_9187 * 0.66)))}), listed({Value((a2_9181 + (w_9182 * 0.84))), Value((h4_9183 + (R4_9187 * 0.66)))}), listed({Value((a2_9181 + (w_9182 * 0.84))), Value((h4_9183 + (R4_9187 * 0.3)))}), listed({Value((a2_9181 + w_9182)), Value((h4_9183 + (R4_9187 * 0.3)))}), listed({Value((a2_9181 + w_9182)), Value(h4_9183)})}), q2_9184}; invoke(t2889, NM(260), SITE(1881), t2890, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2891 = P15_9180; ({ const Value t2892[] = {listed({listed({Value((a2_9181 - 0.2)), Value((h4_9183 - 0.1))}), listed({Value((a2_9181 + (w_9182 * 0.12))), Value((h4_9183 + (R4_9187 * 0.9)))}), listed({Value((a2_9181 + (w_9182 * 0.88))), Value((h4_9183 + (R4_9187 * 0.9)))}), listed({Value(((a2_9181 + w_9182) + 0.2)), Value((h4_9183 - 0.1))})}), ({ const Value t2893 = P15_9180; ({ const Value t2894[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2893, NM(264), SITE(1882), t2894, uint32_t(1)); }); })}; invoke(t2891, NM(260), SITE(1883), t2892, uint32_t(2)); }); });
if (less(m3_9186, Value(1.2), 1)) {
{ double e_9194 = 0.0; double l_9195 = ((w_9182 > 9.5) ? 3.0 : 2.0);
for (; (e_9194 < l_9195); (e_9194 = (e_9194 + 1.0))) {
{
double u_9196 = ((a2_9181 + ((w_9182 * (e_9194 + 1.0)) / (l_9195 + 1.0))) - 0.85);
(void)({ const Value t2896 = P15_9180; ({ const Value t2897[] = {Value(u_9196), Value((h4_9183 + 1.0)), Value(1.7), Value(2.1), q2_9184}; invoke(t2896, NM(107), SITE(1884), t2897, uint32_t(5)); }); });
(void)({ const Value t2898 = P15_9180; ({ const Value t2899[] = {listed({listed({Value((u_9196 - 0.2)), Value((h4_9183 + 3.1))}), listed({Value((u_9196 + 0.2)), Value((h4_9183 + 3.7))}), listed({Value((u_9196 + 1.5)), Value((h4_9183 + 3.7))}), listed({Value((u_9196 + 1.9)), Value((h4_9183 + 3.1))})}), ({ const Value t2900 = P15_9180; ({ const Value t2901[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2900, NM(264), SITE(1885), t2901, uint32_t(1)); }); })}; invoke(t2898, NM(260), SITE(1886), t2899, uint32_t(2)); }); });
(void)({ const Value t2902 = P15_9180; ({ const Value t2903[] = {Value((u_9196 + 0.4)), Value((h4_9183 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_9185 * 5.0) + e_9194)), (less(m3_9186, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2902, NM(269), SITE(1887), t2903, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_9189 < 2.0) && less(m3_9186, Value(1.2), 1))) {
{
(void)({ const Value t2904 = P15_9180; ({ const Value t2905[] = {Value(((a2_9181 + (w_9182 / 2.0)) - 0.5)), Value((h4_9183 + (R4_9187 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_9185 * 5.0) + 9.0)), (less(m3_9186, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2904, NM(269), SITE(1888), t2905, uint32_t(10)); }); });
if ((w_9182 > 7.5)) {
(void)({ const Value t2906 = P15_9180; ({ const Value t2907[] = {Value(((a2_9181 + (w_9182 * 0.27)) - 0.4)), Value((h4_9183 + 0.55)), Value(2.0), Value(1.0), Value((w_9182 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_9185 * 5.0) + 11.0)), (less(m3_9186, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2906, NM(269), SITE(1889), t2907, uint32_t(10)); }); });
}
}
}
double fl_9190 = Jmax(3.0, Jround(((h4_9183 - 3.4) / 3.0))); double n3_9191 = Jmax(2.0, Jround((w_9182 / 2.6))); double up6_9192 = ((h4_9183 - 4.4) / (fl_9190 - 1.0));
(void)({ const Value t2908 = P15_9180; ({ const Value t2909[] = {Value((a2_9181 + (w_9182 * 0.14))), Value(4.5), Value(n3_9191), Value((fl_9190 - 1.0)), Value((((w_9182 * 0.74) / (n3_9191 - 0.28)) * 0.98)), Value(up6_9192), Value((((w_9182 * 0.74) / n3_9191) * 0.52)), Value(1.7), Value(((i_9185 * 7.0) + 3.0)), (less(m3_9186, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2908, NM(269), SITE(1890), t2909, uint32_t(10)); }); });
return undefined;
}
// function 20005
Value w327(const Call& c) { (void)c;     Value o_10061 = c[0]; 
return get(o_10061, NM(452), SITE(3158));
}
// function 20084
Value w344(const Call& c) { (void)c;   Box* top3_9934 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10131 = c[0]; 
return Value(({ Value t5124 = get(q2_10131, NM(7), SITE(3234)); less(t5124, top3_9934->v, 0); }));
}
// function 20112
Value w348(const Call& c) { (void)c;   const Value c2_9921 = c.fn->held_()[0]; Box* owners_9880 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_10152 = c[0]; 
return f414(c2_9921, element(q2_10152, 0.0), owners_9880, seed2_9853, REG_9856, journeys9_9863, JOURNEYS_9857);
}
// function 20163
Value w359(const Call& c) { (void)c;   const Value high4_9952 = c.fn->held_()[0]; const double y_10181 = num(c.fn->held_()[1]); const Value humps_9950 = c.fn->held_()[2]; const double m3_9941 = num(c.fn->held_()[3]); const Value X_9939 = c.fn->held_()[4]; const Value E2_9947 = c.fn->held_()[5]; const Value H6_9945 = c.fn->held_()[6]; const Value G17_9946 = c.fn->held_()[7];  Value u_10183 = c[0]; 
return Value(std::fabs(num(element(f326(add(Value(y_10181), u_10183), humps_9950, m3_9941, X_9939, E2_9947, H6_9945, G17_9946), 1.0))));
}
// arm3 21046
Value f486(double dx_10772, Value R4_10746, Value jac_10751, Value sk_10750, Value T5_10742, Value c2_10740, bool big3_10754, Value ink_10743, double w_10744) { Globals& G = *now_; 
const Value t6184 = listOf(({ const Value t6183[] = {listed({add(element(get(R4_10746, NM(576), SITE(4056)), 0.0), Value(dx_10772)), Value((num(element(get(R4_10746, NM(576), SITE(4057)), 1.0)) - 0.05))}), get(R4_10746, NM(579), SITE(4058)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_839, undefined, t6183, uint32_t(5)); })); Value a2_10773 = element(t6184, 0.0); Value e_10774 = element(t6184, 1.0); Value h4_10775 = element(t6184, 2.0);
(void)f483(listed({a2_10773, e_10774}), 0.09, jac_10751, c2_10740, big3_10754, ink_10743, w_10744);
(void)({ Value t6185 = listed({e_10774, h4_10775}); f483(t6185, 0.075, (truthy(get(R4_10746, NM(291), SITE(4059))) ? sk_10750 : jac_10751), c2_10740, big3_10754, ink_10743, w_10744); });
(void)({ const Value t6187 = (truthy(get(R4_10746, NM(291), SITE(4060))) ? sk_10750 : ({ const Value t6186[] = {TX(271)}; call(T5_10742, undefined, t6186, uint32_t(1)); })); set(c2_10740, NM(25), t6187, SITE(4061)); t6187; });
(void)({ const Value t6188 = c2_10740; invoke(t6188, NM(174), SITE(4062), nullptr, uint32_t(0)); });
(void)({ const Value t6189 = c2_10740; ({ const Value t6190[] = {element(h4_10775, 0.0), element(h4_10775, 1.0), Value(0.042), Value(0.0), Value(G.TAU12_816)}; invoke(t6189, NM(190), SITE(4063), t6190, uint32_t(5)); }); });
(void)({ const Value t6191 = c2_10740; invoke(t6191, NM(176), SITE(4064), nullptr, uint32_t(0)); });
return undefined;
}
// rag 26944
Value w612(const Call& c) { (void)c;   const Value area5_11545 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value o_11548 = c.fn->held_()[4];   
return ({ const Value t8356[] = {listed({listed({Value((num(x_11550) - 0.02)), add(y_11551, Value(0.06))}), listed({add(x_11550, Value(0.1)), add(y_11551, Value(0.04))}), listed({add(x_11550, Value(0.08)), Value((num(y_11551) - 0.1))}), listed({Value((num(x_11550) - 0.03)), Value((num(y_11551) - 0.08))})}), ({ const Value t8357[] = {({ const Value t8358 = get(o_11548, NM(165), SITE(5724)); truthy(t8358) ? t8358 : TX(415); })}; call(tint4_11542, undefined, t8357, uint32_t(1)); })}; call(area5_11545, undefined, t8356, uint32_t(2)); });
}
// neck 27536
Value f681(Value N8_11698, Value W9_11692, Value C6_11693, Value q2_11637, bool young2_11642, Value eat_11670, Value R4_11686, Value crest2_11700, Box* c2_11631) { Globals& G = *now_; 
double dx_11759 = ({ Value t9095 = element(N8_11698, 0.0); (num(t9095) - (num(({ Value t9094 = element(W9_11692, 0.0); add(t9094, element(C6_11693, 0.0)); })) / 2.0)); }); double dy_11760 = ({ Value t9097 = element(N8_11698, 1.0); (num(t9097) - (num(({ Value t9096 = element(W9_11692, 1.0); add(t9096, element(C6_11693, 1.0)); })) / 2.0)); }); Value d_11761 = ({ const Value t9099 = ({ const Value t9098[] = {Value(dx_11759), Value(dy_11760)}; call(G.hypot3_1033, undefined, t9098, uint32_t(2)); }); truthy(t9099) ? t9099 : Value(1.0); }); double ux_11762 = ((-dy_11760) / num(d_11761)); double uy_11763 = (dx_11759 / num(d_11761)); double w_11764 = (num(get(q2_11637, NM(807), SITE(5999))) * (young2_11642 ? 1.05 : 1.0)); Value a2_11765 = listed({add(element(N8_11698, 0.0), Value((ux_11762 * w_11764))), add(element(N8_11698, 1.0), Value((uy_11763 * w_11764)))}); Value b_11766 = listed({Value((num(element(N8_11698, 0.0)) - (ux_11762 * w_11764))), Value((num(element(N8_11698, 1.0)) - (uy_11763 * w_11764)))}); double ar_11767 = (truthy(get(q2_11637, NM(593), SITE(6000))) ? ((-0.5) * (1.0 - num(eat_11670))) : (less(eat_11670, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_11768 = ({ const Value t9100[] = {Value((num(element(get(q2_11637, NM(799), SITE(6001)), 0.0)) - 0.2)), Value((num(element(get(q2_11637, NM(799), SITE(6002)), 1.0)) - 0.075))}; call(R4_11686, undefined, t9100, uint32_t(2)); }); Value I2_11769 = ({ const Value t9101[] = {Value((num(element(get(q2_11637, NM(799), SITE(6003)), 0.0)) - 0.1)), element(get(q2_11637, NM(555), SITE(6004)), 1.0)}; call(R4_11686, undefined, t9101, uint32_t(2)); });
(void)({ const Value t9102 = element(W22_11768, 0.0); put(crest2_11700, Value(0.0), t9102); t9102; });
(void)({ const Value t9103 = element(W22_11768, 1.0); put(crest2_11700, Value(1.0), t9103); t9103; });
(void)({ const Value t9106 = ({ Value t9105 = ({ const Value t9104[] = {element(W9_11692, 0.0), element(a2_11765, 0.0), Value(0.42)}; call(G.mix3_225, undefined, t9104, uint32_t(3)); }); add(t9105, Value((((ux_11762 * ar_11767) * num(d_11761)) * 0.5))); }); put(crest2_11700, Value(2.0), t9106); t9106; });
(void)({ const Value t9110 = ({ Value t9109 = ({ Value t9108 = ({ const Value t9107[] = {element(W9_11692, 1.0), element(a2_11765, 1.0), Value(0.42)}; call(G.mix3_225, undefined, t9107, uint32_t(3)); }); add(t9108, Value((((uy_11763 * ar_11767) * num(d_11761)) * 0.5))); }); add(t9109, Value((truthy(get(q2_11637, NM(593), SITE(6005))) ? ((-0.28) * (1.0 - num(eat_11670))) : 0.0))); }); put(crest2_11700, Value(3.0), t9110); t9110; });
(void)({ const Value t9111 = element(a2_11765, 0.0); put(crest2_11700, Value(4.0), t9111); t9111; });
(void)({ const Value t9112 = element(a2_11765, 1.0); put(crest2_11700, Value(5.0), t9112); t9112; });
(void)({ const Value t9113 = c2_11631->v; ({ const Value t9114[] = {element(W22_11768, 0.0), element(W22_11768, 1.0)}; invoke(t9113, NM(181), SITE(6006), t9114, uint32_t(2)); }); });
(void)({ const Value t9115 = c2_11631->v; ({ const Value t9116[] = {element(crest2_11700, 2.0), element(crest2_11700, 3.0), element(a2_11765, 0.0), element(a2_11765, 1.0)}; invoke(t9115, NM(227), SITE(6007), t9116, uint32_t(4)); }); });
(void)({ const Value t9117 = c2_11631->v; ({ const Value t9118[] = {element(b_11766, 0.0), element(b_11766, 1.0)}; invoke(t9117, NM(180), SITE(6008), t9118, uint32_t(2)); }); });
(void)({ const Value t9119 = c2_11631->v; ({ const Value t9120[] = {Value((num(({ const Value t9121[] = {element(C6_11693, 0.0), element(b_11766, 0.0), Value(0.45)}; call(G.mix3_225, undefined, t9121, uint32_t(3)); })) - (ux_11762 * 0.03))), ({ Value t9123 = ({ const Value t9122[] = {element(C6_11693, 1.0), element(b_11766, 1.0), Value(0.45)}; call(G.mix3_225, undefined, t9122, uint32_t(3)); }); add(t9123, Value((truthy(get(q2_11637, NM(593), SITE(6009))) ? ((-0.3) * (1.0 - num(eat_11670))) : 0.03))); }), element(C6_11693, 0.0), element(C6_11693, 1.0)}; invoke(t9119, NM(227), SITE(6010), t9120, uint32_t(4)); }); });
(void)({ const Value t9124 = c2_11631->v; ({ const Value t9125[] = {Value((num(element(C6_11693, 0.0)) - 0.02)), Value((num(element(C6_11693, 1.0)) - 0.12)), Value((num(element(C6_11693, 0.0)) - 0.16)), Value((num(element(C6_11693, 1.0)) - 0.15))}; invoke(t9124, NM(227), SITE(6011), t9125, uint32_t(4)); }); });
(void)({ const Value t9126 = c2_11631->v; ({ const Value t9127[] = {element(I2_11769, 0.0), element(I2_11769, 1.0)}; invoke(t9126, NM(180), SITE(6012), t9127, uint32_t(2)); }); });
(void)({ const Value t9128 = c2_11631->v; invoke(t9128, NM(179), SITE(6013), nullptr, uint32_t(0)); });
return undefined;
}
// function 31123
Value w808(const Call& c) { Globals& G = *now_; (void)c;   const double light5_12803 = num(c.fn->held_()[0]);  Value v_12807 = c[0]; 
return ({ const Value t13040[] = {Value(255.0), Value((num(v_12807) * light5_12803))}; call(G.min6_1200, undefined, t13040, uint32_t(2)); });
}
// function 31790
Value w831(const Call& c) { (void)c;   const Value c2_12899 = c.fn->held_()[0];  const Value t13281 = listOf(c[0]); Value x_12953 = element(t13281, 0.0); Value u_12954 = element(t13281, 1.0); Value e_12955 = c[1]; 
return ({ const Value t13282 = c2_12899; const Value t13283 = element(t13282, (truthy(e_12955) ? TX(106) : TX(107))); ({ const Value t13284[] = {x_12953, u_12954}; call(t13283, t13282, t13284, uint32_t(2)); }); });
}
// drumPump 31850
Value f837(Value K_12996, Value B13_12997, Value T5_12998, double x_12999, double n3_13000, Value filling_13001) { 
Value P15_13002 = get(T5_12998, NM(663), SITE(8642));
(void)({ const Value t13328 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t13329[] = {Value(function(w838, "", 2, {P15_13002, filling_13001, K_12996, Value(n3_13000), B13_12997, Value(x_12999)}, 2))}; invoke(t13328, NM(21), SITE(8643), t13329, uint32_t(1)); }); });
return undefined;
}
// H6 31940
Value f851(Value X_13097, Value level2_13086, Value world_13088) { 
return ({ const Value t13479 = level2_13086; !t13479.none() ? t13479 : ({ const Value t13477 = world_13088; ({ const Value t13478[] = {X_13097}; invoke(t13477, NM(40), SITE(8751), t13478, uint32_t(1)); }); }); });
}
// local 33202
Value f939(Value P15_13528) { Globals& G = *now_; 
Value E2_13529 = listed({TX(35), TX(42)}); Value EU_13530 = listed({TX(35)}); Value AL_13531 = listed({TX(42)}); Value NV3_13532 = listed({TX(34)}); Value FL_13533 = listed({TX(33)}); Value AS2_13534 = listed({TX(74)}); Value AF_13535 = listed({TX(57)}); Value JP_13536 = listed({TX(136)}); Value MO_13537 = listed({TX(59)});
(void)({ const Value t14440[] = {TX(709), Value(0.0), made(SHAPE(115), {listed({TX(710), TX(351), TX(711)}), E2_13529, TX(712), Value(4.6), Value(9.0)}), call(G.picnic_1286, undefined, nullptr, uint32_t(0))}; call(P15_13528, undefined, t14440, uint32_t(4)); });
(void)({ const Value t14441[] = {TX(713), Value(0.0), made(SHAPE(116), {E2_13529, listed({TX(712), TX(66)}), Value(2.6)}), ({ const Value t14442[] = {listed({TX(39), TX(714), TX(715)}), listed({listed({TX(389), Value(2.0), Value(3.0), made(SHAPE(117), {TX(664), TX(716), Value((-30.0))})}), listed({TX(717), Value(8.0), Value(14.0), made(SHAPE(118), {TX(664)})}), listed({TX(718), Value(8.0), Value(14.0), made(SHAPE(118), {TX(719)})}), listed({TX(717), Value(6.0), Value(10.0), made(SHAPE(118), {TX(664)})})})}; call(G.steps_1279, undefined, t14442, uint32_t(2)); })}; call(P15_13528, undefined, t14441, uint32_t(4)); });
(void)({ const Value t14443[] = {TX(720), Value(0.0), made(SHAPE(119), {listed({TX(35), TX(42), TX(34), TX(33), TX(74), TX(57), TX(136)}), TX(721), TX(40), Value(3.5), Value(10.0)}), ({ const Value t14444[] = {listed({TX(722), TX(715)}), listed({listed({TX(202), Value(3.0), Value(3.5), made(SHAPE(117), {TX(723), TX(724), Value((-22.0))})}), listed({TX(202), Value(3.0), Value(3.5), made(SHAPE(117), {TX(723), TX(724), Value((-22.0))})}), listed({TX(725), Value(2.0), Value(3.0)}), listed({TX(202), Value(3.0), Value(3.5), made(SHAPE(117), {TX(723), TX(724), Value((-22.0))})})})}; call(G.steps_1279, undefined, t14444, uint32_t(2)); })}; call(P15_13528, undefined, t14443, uint32_t(4)); });
(void)({ const Value t14445[] = {TX(726), Value(0.0), made(SHAPE(120), {listed({TX(710), TX(351)}), E2_13529, TX(66)}), ({ const Value t14446[] = {TX(727), listed({listed({TX(718), Value(10.0), Value(20.0), made(SHAPE(121), {TX(726), TX(728)})}), listed({TX(729), Value(1.5), Value(2.0)})}), made(SHAPE(122), {TX(730)})}; call(G.steps_1279, undefined, t14446, uint32_t(3)); })}; call(P15_13528, undefined, t14445, uint32_t(4)); });
(void)({ const Value t14447[] = {TX(731), Value(0.0), made(SHAPE(123), {listed({TX(710), TX(351)}), E2_13529, TX(66), TX(40)}), ({ const Value t14448[] = {listed({TX(732), TX(722), TX(715)}), listed({listed({TX(718), Value(9.0), Value(16.0), made(SHAPE(121), {TX(733), TX(734)})}), listed({TX(735), Value(1.5), Value(2.0), made(SHAPE(118), {TX(736)})}), listed({TX(717), Value(5.0), Value(8.0), made(SHAPE(118), {TX(737)})})}), made(SHAPE(122), {TX(730)})}; call(G.steps_1279, undefined, t14448, uint32_t(3)); })}; call(P15_13528, undefined, t14447, uint32_t(4)); });
(void)({ const Value t14449[] = {TX(738), Value(1.0), made(SHAPE(116), {({ Arr* t14450 = array(2); spread(t14450, E2_13529); t14450->push(TX(33)); Value{t14450}; }), listed({TX(712), TX(721)}), Value(4.0)}), Value(function(w940, "", 1, {}, 0))}; call(P15_13528, undefined, t14449, uint32_t(4)); });
(void)({ const Value t14451[] = {TX(739), Value(1.0), made(SHAPE(116), {({ Arr* t14452 = array(2); spread(t14452, E2_13529); t14452->push(TX(57)); Value{t14452}; }), listed({TX(712), TX(721), TX(702)}), Value(4.0)}), Value(function(w941, "", 1, {}, 0))}; call(P15_13528, undefined, t14451, uint32_t(4)); });
(void)({ const Value t14453[] = {TX(740), Value(1.0), made(SHAPE(124), {({ Arr* t14454 = array(3); spread(t14454, E2_13529); t14454->push(TX(57)); t14454->push(TX(34)); Value{t14454}; }), listed({TX(721), TX(702)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w942, "", 1, {}, 0))}; call(P15_13528, undefined, t14453, uint32_t(4)); });
(void)({ const Value t14455[] = {TX(741), Value(0.0), made(SHAPE(125), {E2_13529, TX(66), TX(40), Value(true)}), Value(function(w950, "", 1, {}, 0))}; call(P15_13528, undefined, t14455, uint32_t(4)); });
(void)({ const Value t14456[] = {TX(349), Value(0.0), made(SHAPE(126), {E2_13529, TX(742), Value(1.0), TX(743)}), Value(function(w951, "", 1, {}, 0))}; call(P15_13528, undefined, t14456, uint32_t(4)); });
(void)({ const Value t14457[] = {TX(744), Value(0.0), made(SHAPE(127), {E2_13529, listed({TX(702), TX(712), TX(721)}), Value(1.0), Value(true)}), Value(function(w952, "", 1, {}, 0))}; call(P15_13528, undefined, t14457, uint32_t(4)); });
(void)({ const Value t14458[] = {TX(745), Value(0.0), made(SHAPE(128), {E2_13529, listed({TX(66), TX(712)}), Value(3.0), Value(14.0)}), Value(function(w957, "", 1, {}, 0))}; call(P15_13528, undefined, t14458, uint32_t(4)); });
(void)({ const Value t14459[] = {TX(746), Value(1.0), made(SHAPE(128), {EU_13530, TX(712), Value(4.0), Value(21.0)}), Value(function(w958, "", 1, {}, 0))}; call(P15_13528, undefined, t14459, uint32_t(4)); });
(void)({ const Value t14460[] = {TX(747), Value(0.0), made(SHAPE(116), {({ Arr* t14461 = array(3); spread(t14461, E2_13529); t14461->push(TX(34)); t14461->push(TX(33)); Value{t14461}; }), listed({TX(712), TX(66)}), Value(5.5)}), Value(function(w959, "", 1, {}, 0))}; call(P15_13528, undefined, t14460, uint32_t(4)); });
(void)({ const Value t14462[] = {TX(748), Value(1.0), made(SHAPE(116), {({ Arr* t14463 = array(2); spread(t14463, E2_13529); t14463->push(TX(57)); Value{t14463}; }), listed({TX(712), TX(702)}), Value(8.0)}), Value(function(w964, "", 1, {}, 0))}; call(P15_13528, undefined, t14462, uint32_t(4)); });
(void)({ const Value t14464[] = {TX(749), Value(0.0), made(SHAPE(129), {E2_13529, TX(721), Value(1.0), Value(true)}), ({ const Value t14465[] = {TX(727), listed({listed({TX(735), Value(6.0), Value(10.0), made(SHAPE(118), {TX(750)})}), listed({TX(751), Value(2.0), Value(4.0)}), listed({TX(735), Value(5.0), Value(8.0), made(SHAPE(118), {TX(750)})}), listed({TX(752), Value(1.5), Value(2.0), made(SHAPE(130), {TX(752)})})})}; call(G.steps_1279, undefined, t14465, uint32_t(2)); })}; call(P15_13528, undefined, t14464, uint32_t(4)); });
(void)({ const Value t14466[] = {TX(753), Value(0.0), made(SHAPE(131), {listed({TX(710), TX(351), TX(711), TX(754)}), E2_13529, TX(66), Value(5.0), Value(true), Value(3.4), Value(function(w967, "when", 1, {}, 2))}), ({ const Value t14467[] = {made(SHAPE(132), {made(SHAPE(133), {TX(755), TX(756), Value(1.0), listed({TX(755), TX(757)})}), TX(758), TX(664), TX(727)}), TX(717)}; call(G.stall_1282, undefined, t14467, uint32_t(2)); })}; call(P15_13528, undefined, t14466, uint32_t(4)); });
(void)({ const Value t14468[] = {TX(759), Value(1.0), made(SHAPE(134), {({ Arr* t14469 = array(2); spread(t14469, E2_13529); t14469->push(TX(33)); Value{t14469}; }), TX(742), Value(1.0), Value(17.0), TX(743)}), Value(function(w968, "", 1, {}, 0))}; call(P15_13528, undefined, t14468, uint32_t(4)); });
(void)({ const Value t14470[] = {TX(760), Value(2.0), made(SHAPE(116), {E2_13529, listed({TX(712), TX(66)}), Value(4.0)}), ({ const Value t14471[] = {TX(761), made(SHAPE(135), {Value(0.8), TX(762)})}; call(G.oddPet_1284, undefined, t14471, uint32_t(2)); })}; call(P15_13528, undefined, t14470, uint32_t(4)); });
(void)({ const Value t14472[] = {TX(763), Value(2.0), made(SHAPE(116), {E2_13529, TX(712), Value(4.0)}), ({ const Value t14473[] = {TX(764), made(SHAPE(136), {Value(0.6), TX(765), Value(1.0)})}; call(G.oddPet_1284, undefined, t14473, uint32_t(2)); })}; call(P15_13528, undefined, t14472, uint32_t(4)); });
(void)({ const Value t14474[] = {TX(766), Value(1.0), made(SHAPE(137), {AL_13531, listed({TX(702), TX(712)}), Value(1.0)}), ({ const Value t14475[] = {TX(492), made(SHAPE(138), {Value(function(w974, "n", 1, {}, 2)), listed({TX(767), TX(768), TX(769)}), listed({TX(770), TX(492)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_1280, undefined, t14475, uint32_t(2)); })}; call(P15_13528, undefined, t14474, uint32_t(4)); });
(void)({ const Value t14476[] = {TX(771), Value(1.0), made(SHAPE(139), {listed({TX(754), TX(772)}), AL_13531, listed({TX(712), TX(721), TX(66)}), Value(4.0), Value(true)}), Value(function(w975, "", 1, {}, 0))}; call(P15_13528, undefined, t14476, uint32_t(4)); });
(void)({ const Value t14477[] = {TX(773), Value(0.0), made(SHAPE(116), {AL_13531, listed({TX(712), TX(721)}), Value(4.0)}), Value(function(w980, "", 1, {}, 0))}; call(P15_13528, undefined, t14477, uint32_t(4)); });
(void)({ const Value t14478[] = {TX(774), Value(0.0), made(SHAPE(140), {AL_13531, listed({TX(721), TX(66)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t14479[] = {Value(function(w986, "", 1, {}, 2)), listed({listed({TX(775), Value(3.0), Value(3.5)}), listed({TX(717), Value(6.0), Value(9.0), made(SHAPE(118), {TX(664)})}), listed({TX(776), Value(2.0), Value(3.0), made(SHAPE(130), {TX(777)})})}), made(SHAPE(141), {TX(669), Value(0.0)})}; call(G.steps_1279, undefined, t14479, uint32_t(3)); })}; call(P15_13528, undefined, t14478, uint32_t(4)); });
(void)({ const Value t14480[] = {TX(778), Value(2.0), made(SHAPE(142), {listed({TX(754)}), AL_13531, listed({TX(712), TX(702)}), Value(6.0)}), Value(function(w987, "", 1, {}, 0))}; call(P15_13528, undefined, t14480, uint32_t(4)); });
(void)({ const Value t14481[] = {TX(779), Value(2.0), made(SHAPE(142), {listed({TX(754), TX(351)}), AL_13531, listed({TX(712), TX(721)}), Value(3.0)}), ({ const Value t14482[] = {Value(function(w988, "", 1, {}, 2)), listed({listed({TX(780), Value(0.1), Value(0.2)}), listed({TX(781), Value(6.0), Value(9.0), made(SHAPE(143), {TX(782), Value((-14.0))})}), listed({TX(64), Value(3.0), Value(4.0)}), listed({TX(776), Value(2.0), Value(3.0), made(SHAPE(130), {TX(777)})})})}; call(G.steps_1279, undefined, t14482, uint32_t(2)); })}; call(P15_13528, undefined, t14481, uint32_t(4)); });
(void)({ const Value t14483[] = {TX(783), Value(2.0), made(SHAPE(137), {AL_13531, listed({TX(721), TX(712)}), Value(1.0)}), ({ const Value t14484[] = {TX(520), made(SHAPE(144), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_1280, undefined, t14484, uint32_t(2)); })}; call(P15_13528, undefined, t14483, uint32_t(4)); });
(void)({ const Value t14485[] = {TX(784), Value(1.0), made(SHAPE(145), {E2_13529, listed({TX(702), TX(712), TX(66)}), Value(1.0), Value(true), Value(true)}), Value(function(w989, "", 1, {}, 0))}; call(P15_13528, undefined, t14485, uint32_t(4)); });
(void)({ const Value t14486[] = {TX(785), Value(1.0), made(SHAPE(146), {E2_13529, listed({TX(712), TX(66)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t14487[] = {TX(786), made(SHAPE(147), {Value(0.25), listed({TX(787)}), Value(4.0)})}; call(G.beastBy_1280, undefined, t14487, uint32_t(2)); })}; call(P15_13528, undefined, t14486, uint32_t(4)); });
(void)({ const Value t14488[] = {TX(788), Value(1.0), made(SHAPE(148), {TX(789), E2_13529, listed({TX(66), TX(712)}), Value(6.0), Value(3.0)}), ({ const Value t14489[] = {made(SHAPE(149), {TX(39), made(SHAPE(150), {Value(2.0), TX(790), TX(791), ({ 0.0; undefined; })}), TX(788), TX(792), Value(false), TX(788), TX(793)})}; call(G.busker_1283, undefined, t14489, uint32_t(1)); })}; call(P15_13528, undefined, t14488, uint32_t(4)); });
(void)({ const Value t14490[] = {TX(794), Value(1.0), made(SHAPE(148), {TX(789), NV3_13532, listed({TX(66), TX(712)}), Value(6.5), Value(5.0)}), ({ const Value t14491[] = {made(SHAPE(151), {made(SHAPE(152), {Value(9.0), TX(795), Value(1.0), TX(457), TX(796), TX(797)}), TX(798), TX(799), TX(800), TX(801), Value(1.0)})}; call(G.busker_1283, undefined, t14491, uint32_t(1)); })}; call(P15_13528, undefined, t14490, uint32_t(4)); });
(void)({ const Value t14492[] = {TX(802), Value(2.0), made(SHAPE(148), {TX(789), NV3_13532, listed({TX(66), TX(712)}), Value(7.0), Value(5.0)}), Value(function(w990, "", 1, {}, 0))}; call(P15_13528, undefined, t14492, uint32_t(4)); });
(void)({ const Value t14493[] = {TX(803), Value(1.0), made(SHAPE(153), {TX(789), NV3_13532, listed({TX(66), TX(712)}), Value(4.5)}), ({ const Value t14494[] = {made(SHAPE(154), {TX(804), made(SHAPE(118), {({ 0.0; undefined; })}), TX(805), TX(806), Value(false), TX(803), Value(30.0), Value(60.0)})}; call(G.busker_1283, undefined, t14494, uint32_t(1)); })}; call(P15_13528, undefined, t14493, uint32_t(4)); });
(void)({ const Value t14495[] = {TX(804), Value(0.0), made(SHAPE(116), {NV3_13532, listed({TX(66), TX(712)}), Value(2.4)}), ({ const Value t14496[] = {TX(804), listed({listed({TX(807), Value(4.0), Value(7.0)}), listed({TX(808), Value(8.0), Value(16.0), made(SHAPE(118), {TX(809)})}), listed({TX(810), Value(1.0), Value(1.5)}), listed({TX(725), Value(3.0), Value(5.0)}), listed({TX(811), Value(0.5), Value(0.8), made(SHAPE(155), {TX(812), Value((-30.0)), Value(0.3)})})})}; call(G.steps_1279, undefined, t14496, uint32_t(2)); })}; call(P15_13528, undefined, t14495, uint32_t(4)); });
(void)({ const Value t14497[] = {TX(813), Value(1.0), made(SHAPE(116), {NV3_13532, listed({TX(712), TX(702), TX(721)}), Value(5.0)}), Value(function(w1001, "", 1, {}, 0))}; call(P15_13528, undefined, t14497, uint32_t(4)); });
(void)({ const Value t14498[] = {TX(814), Value(2.0), made(SHAPE(116), {NV3_13532, TX(712), Value(6.0)}), Value(function(w1002, "", 1, {}, 0))}; call(P15_13528, undefined, t14498, uint32_t(4)); });
(void)({ const Value t14499[] = {TX(815), Value(1.0), made(SHAPE(137), {NV3_13532, listed({TX(712), TX(702), TX(721)}), Value(1.0)}), ({ const Value t14500[] = {TX(816), made(SHAPE(156), {Value(function(w1003, "n", 1, {}, 2)), listed({TX(817)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(818), TX(819)})})}; call(G.beastBy_1280, undefined, t14500, uint32_t(2)); })}; call(P15_13528, undefined, t14499, uint32_t(4)); });
(void)({ const Value t14501[] = {TX(820), Value(1.0), made(SHAPE(137), {NV3_13532, listed({TX(702), TX(712)}), Value(1.0)}), ({ const Value t14502[] = {TX(821), made(SHAPE(157), {Value(1.6), Value(2.0), listed({TX(821)}), Value((-20.0))})}; call(G.beastBy_1280, undefined, t14502, uint32_t(2)); })}; call(P15_13528, undefined, t14501, uint32_t(4)); });
(void)({ const Value t14503[] = {TX(822), Value(1.0), made(SHAPE(137), {NV3_13532, listed({TX(721), TX(712), TX(702)}), Value(1.0)}), ({ const Value t14504[] = {TX(822), made(SHAPE(158), {Value(3.4), Value(2.0)})}; call(G.beastBy_1280, undefined, t14504, uint32_t(2)); })}; call(P15_13528, undefined, t14503, uint32_t(4)); });
(void)({ const Value t14505[] = {TX(823), Value(2.0), made(SHAPE(128), {NV3_13532, listed({TX(712), TX(721)}), Value(4.0), Value(16.0)}), Value(function(w1004, "", 1, {}, 0))}; call(P15_13528, undefined, t14505, uint32_t(4)); });
(void)({ const Value t14506[] = {TX(824), Value(0.0), made(SHAPE(159), {NV3_13532, listed({TX(721), TX(66)}), Value(function(w1005, "when", 1, {}, 2))}), ({ const Value t14507[] = {TX(727), listed({listed({TX(825), Value(3.0), Value(5.0)}), listed({TX(735), Value(2.0), Value(3.0), made(SHAPE(118), {TX(826)})}), listed({TX(752), Value(1.5), Value(2.0), made(SHAPE(130), {TX(752)})}), listed({TX(729), Value(2.0), Value(3.0)})})}; call(G.steps_1279, undefined, t14507, uint32_t(2)); })}; call(P15_13528, undefined, t14506, uint32_t(4)); });
(void)({ const Value t14508[] = {TX(827), Value(0.0), made(SHAPE(160), {NV3_13532, TX(66), TX(40)}), ({ const Value t14509[] = {listed({TX(732), TX(804), TX(715)}), listed({listed({TX(718), Value(8.0), Value(14.0), made(SHAPE(121), {TX(733), TX(828)})}), listed({TX(717), Value(5.0), Value(9.0), made(SHAPE(161), {TX(737), TX(829)})})}), made(SHAPE(122), {TX(730)})}; call(G.steps_1279, undefined, t14509, uint32_t(3)); })}; call(P15_13528, undefined, t14508, uint32_t(4)); });
(void)({ const Value t14510[] = {TX(830), Value(0.0), made(SHAPE(116), {({ Arr* t14511 = array(2); spread(t14511, NV3_13532); t14511->push(TX(33)); Value{t14511}; }), TX(721), Value(4.0)}), Value(function(w1006, "", 1, {}, 0))}; call(P15_13528, undefined, t14510, uint32_t(4)); });
(void)({ const Value t14512[] = {TX(831), Value(2.0), made(SHAPE(116), {NV3_13532, listed({TX(66), TX(712)}), Value(3.4)}), Value(function(w1010, "", 1, {}, 0))}; call(P15_13528, undefined, t14512, uint32_t(4)); });
(void)({ const Value t14513[] = {TX(832), Value(1.0), made(SHAPE(116), {NV3_13532, listed({TX(712), TX(702)}), Value(3.0)}), ({ const Value t14514[] = {Value(function(w1014, "", 1, {}, 2)), listed({listed({TX(833), Value(2.0), Value(3.0)}), listed({TX(834), Value(6.0), Value(10.0), made(SHAPE(118), {TX(793)})}), listed({TX(835), Value(1.5), Value(2.0)}), listed({TX(836), Value(2.0), Value(3.0), made(SHAPE(155), {TX(782), Value((-14.0)), Value(0.4)})}), listed({TX(837), Value(2.0), Value(3.0)})})}; call(G.steps_1279, undefined, t14514, uint32_t(2)); })}; call(P15_13528, undefined, t14513, uint32_t(4)); });
(void)({ const Value t14515[] = {TX(838), Value(2.0), made(SHAPE(116), {NV3_13532, TX(66), Value(5.0)}), Value(function(w1015, "", 1, {}, 0))}; call(P15_13528, undefined, t14515, uint32_t(4)); });
(void)({ const Value t14516[] = {TX(839), Value(1.0), made(SHAPE(162), {({ Arr* t14517 = array(4); spread(t14517, FL_13533); t14517->push(TX(34)); t14517->push(TX(74)); t14517->push(TX(57)); Value{t14517}; }), listed({TX(721), TX(66), TX(712)}), Value(24.0), Value(3.0)}), Value(function(w1020, "", 1, {}, 0))}; call(P15_13528, undefined, t14516, uint32_t(4)); });
(void)({ const Value t14518[] = {TX(840), Value(0.0), made(SHAPE(163), {FL_13533, listed({TX(66), TX(721)}), Value(18.0)}), ({ const Value t14519[] = {Value(function(w1021, "", 1, {}, 2)), listed({listed({TX(717), Value(7.0), Value(12.0), made(SHAPE(121), {TX(664), TX(841)})}), listed({TX(842), Value(3.0), Value(5.0)}), listed({TX(63), Value(5.0), Value(9.0), made(SHAPE(118), {TX(63)})})}), made(SHAPE(122), {TX(730)})}; call(G.steps_1279, undefined, t14519, uint32_t(3)); })}; call(P15_13528, undefined, t14518, uint32_t(4)); });
(void)({ const Value t14520[] = {TX(843), Value(1.0), made(SHAPE(128), {FL_13533, listed({TX(712), TX(702)}), Value(7.0), Value(12.0)}), Value(function(w1022, "", 1, {}, 0))}; call(P15_13528, undefined, t14520, uint32_t(4)); });
(void)({ const Value t14521[] = {TX(844), Value(1.0), made(SHAPE(137), {FL_13533, listed({TX(712), TX(702), TX(721)}), Value(1.0)}), ({ const Value t14522[] = {TX(844), made(SHAPE(164), {Value(function(w1023, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_1280, undefined, t14522, uint32_t(2)); })}; call(P15_13528, undefined, t14521, uint32_t(4)); });
(void)({ const Value t14523[] = {TX(845), Value(1.0), made(SHAPE(128), {({ Arr* t14524 = array(2); spread(t14524, FL_13533); t14524->push(TX(35)); Value{t14524}; }), listed({TX(66), TX(721)}), Value(4.0), Value(8.0)}), Value(function(w1024, "", 1, {}, 0))}; call(P15_13528, undefined, t14523, uint32_t(4)); });
(void)({ const Value t14525[] = {TX(846), Value(1.0), made(SHAPE(165), {FL_13533, TX(721), Value(1.0), TX(40)}), ({ const Value t14526[] = {TX(847), made(SHAPE(166), {Value(1.0)})}; call(G.roofBird_1281, undefined, t14526, uint32_t(2)); })}; call(P15_13528, undefined, t14525, uint32_t(4)); });
(void)({ const Value t14527[] = {TX(848), Value(0.0), made(SHAPE(167), {({ Arr* t14528 = array(2); spread(t14528, FL_13533); t14528->push(TX(35)); Value{t14528}; }), TX(721), Value(1.0), TX(40), Value(true)}), Value(function(w1025, "", 1, {}, 0))}; call(P15_13528, undefined, t14527, uint32_t(4)); });
(void)({ const Value t14529[] = {TX(641), Value(1.0), made(SHAPE(168), {({ Arr* t14530 = array(2); spread(t14530, FL_13533); t14530->push(TX(74)); Value{t14530}; }), listed({TX(66), TX(712), TX(721)}), Value(1.0), Value(16.0)}), ({ const Value t14531[] = {TX(641), made(SHAPE(158), {Value(0.5), Value(5.0)})}; call(G.beastBy_1280, undefined, t14531, uint32_t(2)); })}; call(P15_13528, undefined, t14529, uint32_t(4)); });
(void)({ const Value t14532[] = {TX(849), Value(0.0), made(SHAPE(127), {FL_13533, listed({TX(712), TX(721), TX(702)}), Value(1.0), Value(true)}), ({ const Value t14533[] = {TX(604), made(SHAPE(164), {Value(function(w1026, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_1280, undefined, t14533, uint32_t(2)); })}; call(P15_13528, undefined, t14532, uint32_t(4)); });
(void)({ const Value t14534[] = {TX(850), Value(1.0), made(SHAPE(169), {TX(789), listed({TX(851)}), FL_13533, listed({TX(66), TX(712)}), Value(6.0), Value(14.0)}), ({ const Value t14535[] = {made(SHAPE(170), {TX(715), made(SHAPE(171), {Value(2.0), TX(852), TX(853), Value(1.0), ({ 0.0; undefined; })}), TX(854), TX(698), TX(850), TX(855)})}; call(G.busker_1283, undefined, t14535, uint32_t(1)); })}; call(P15_13528, undefined, t14534, uint32_t(4)); });
(void)({ const Value t14536[] = {TX(856), Value(1.0), made(SHAPE(148), {TX(789), FL_13533, listed({TX(66), TX(712)}), Value(5.5), Value(16.0)}), ({ const Value t14537[] = {made(SHAPE(170), {TX(762), made(SHAPE(172), {TX(857), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(798), TX(799), TX(856), TX(793)})}; call(G.busker_1283, undefined, t14537, uint32_t(1)); })}; call(P15_13528, undefined, t14536, uint32_t(4)); });
(void)({ const Value t14538[] = {TX(858), Value(0.0), made(SHAPE(128), {FL_13533, listed({TX(721), TX(66)}), Value(3.0), Value(17.0)}), ({ const Value t14539[] = {Value(function(w1027, "", 1, {}, 2)), listed({listed({TX(717), Value(6.0), Value(9.0), made(SHAPE(118), {TX(859)})}), listed({TX(860), Value(3.0), Value(5.0)}), listed({TX(861), Value(1.5), Value(2.0)})}), made(SHAPE(141), {TX(862), Value(0.0)})}; call(G.steps_1279, undefined, t14539, uint32_t(3)); })}; call(P15_13528, undefined, t14538, uint32_t(4)); });
(void)({ const Value t14540[] = {TX(863), Value(0.0), made(SHAPE(173), {({ Arr* t14541 = array(3); spread(t14541, FL_13533); t14541->push(TX(34)); t14541->push(TX(35)); Value{t14541}; }), listed({TX(721), TX(66)}), Value(3.0), Value(1.0)}), Value(function(w1028, "", 1, {}, 0))}; call(P15_13528, undefined, t14540, uint32_t(4)); });
(void)({ const Value t14542[] = {TX(864), Value(0.0), made(SHAPE(128), {FL_13533, listed({TX(66), TX(712)}), Value(4.0), Value(14.0)}), Value(function(w1030, "", 1, {}, 0))}; call(P15_13528, undefined, t14542, uint32_t(4)); });
(void)({ const Value t14543[] = {TX(865), Value(1.0), made(SHAPE(128), {FL_13533, TX(712), Value(5.0), Value(14.0)}), Value(function(w1038, "", 1, {}, 0))}; call(P15_13528, undefined, t14543, uint32_t(4)); });
(void)({ const Value t14544[] = {TX(866), Value(0.0), made(SHAPE(128), {FL_13533, listed({TX(721), TX(712)}), Value(3.0), Value(22.0)}), Value(function(w1039, "", 1, {}, 0))}; call(P15_13528, undefined, t14544, uint32_t(4)); });
(void)({ const Value t14545[] = {TX(867), Value(2.0), made(SHAPE(116), {FL_13533, listed({TX(66), TX(721)}), Value(3.0)}), Value(function(w1040, "", 1, {}, 0))}; call(P15_13528, undefined, t14545, uint32_t(4)); });
(void)({ const Value t14546[] = {TX(868), Value(1.0), made(SHAPE(128), {({ Arr* t14547 = array(3); spread(t14547, FL_13533); t14547->push(TX(34)); t14547->push(TX(57)); Value{t14547}; }), listed({TX(721), TX(712)}), Value(5.0), Value(14.0)}), Value(function(w1041, "", 1, {}, 0))}; call(P15_13528, undefined, t14546, uint32_t(4)); });
(void)({ const Value t14548[] = {TX(869), Value(0.0), made(SHAPE(116), {FL_13533, TX(721), Value(3.0)}), ({ const Value t14549[] = {Value(function(w1044, "", 1, {}, 2)), listed({listed({TX(511), Value(1.6), Value(2.0)}), listed({TX(62), Value(4.0), Value(6.0)}), listed({TX(836), Value(1.0), Value(1.5), made(SHAPE(174), {Value(0.3)})}), listed({TX(717), Value(5.0), Value(8.0), made(SHAPE(118), {TX(737)})})}), made(SHAPE(141), {TX(870), Value(0.0)})}; call(G.steps_1279, undefined, t14549, uint32_t(3)); })}; call(P15_13528, undefined, t14548, uint32_t(4)); });
(void)({ const Value t14550[] = {TX(871), Value(0.0), made(SHAPE(175), {FL_13533, TX(66), TX(872), Value(3.0)}), Value(function(w1045, "", 1, {}, 0))}; call(P15_13528, undefined, t14550, uint32_t(4)); });
(void)({ const Value t14551[] = {TX(873), Value(0.0), made(SHAPE(139), {listed({TX(874), TX(875), TX(876), TX(877)}), AS2_13534, TX(66), Value(5.0), Value(true)}), ({ const Value t14552[] = {made(SHAPE(176), {made(SHAPE(177), {TX(878), Value(1.0), TX(873), listed({TX(879), TX(472), TX(450)})}), TX(880), TX(881)})}; call(G.stall_1282, undefined, t14552, uint32_t(1)); })}; call(P15_13528, undefined, t14551, uint32_t(4)); });
(void)({ const Value t14553[] = {TX(882), Value(0.0), made(SHAPE(142), {listed({TX(874), TX(875), TX(876)}), AS2_13534, listed({TX(66), TX(721)}), Value(5.0)}), ({ const Value t14554[] = {made(SHAPE(178), {made(SHAPE(179), {TX(883), TX(882), listed({TX(884), TX(885), TX(450), TX(886)})}), TX(714), TX(887)})}; call(G.stall_1282, undefined, t14554, uint32_t(1)); })}; call(P15_13528, undefined, t14553, uint32_t(4)); });
(void)({ const Value t14555[] = {TX(888), Value(0.0), made(SHAPE(115), {listed({TX(874), TX(875)}), AS2_13534, TX(66), Value(5.0), Value(18.0)}), ({ const Value t14556[] = {made(SHAPE(180), {made(SHAPE(179), {TX(889), TX(890), listed({TX(891), TX(892)})}), TX(762), Value(function(w1046, "guest", 1, {}, 2)), TX(664)}), TX(717)}; call(G.stall_1282, undefined, t14556, uint32_t(2)); })}; call(P15_13528, undefined, t14555, uint32_t(4)); });
(void)({ const Value t14557[] = {TX(893), Value(0.0), made(SHAPE(139), {listed({TX(894), TX(877), TX(895), TX(896), TX(897), TX(898)}), ({ Arr* t14558 = array(2); spread(t14558, AS2_13534); spread(t14558, AF_13535); Value{t14558}; }), TX(66), Value(5.0), Value(true)}), ({ const Value t14559[] = {made(SHAPE(178), {made(SHAPE(177), {TX(88), Value(1.0), TX(890), listed({TX(393), TX(899), TX(900)})}), TX(715), TX(664)}), TX(717)}; call(G.stall_1282, undefined, t14559, uint32_t(2)); })}; call(P15_13528, undefined, t14557, uint32_t(4)); });
(void)({ const Value t14560[] = {TX(901), Value(1.0), made(SHAPE(181), {listed({TX(875), TX(876), TX(877)}), AS2_13534, listed({TX(721), TX(66), TX(702)}), Value(5.0), Value(1.0), Value(function(w1047, "when", 1, {}, 2))}), Value(function(w1048, "", 1, {}, 0))}; call(P15_13528, undefined, t14560, uint32_t(4)); });
(void)({ const Value t14561[] = {TX(902), Value(1.0), made(SHAPE(142), {listed({TX(874), TX(875), TX(876), TX(895)}), AS2_13534, TX(721), Value(4.0)}), Value(function(w1054, "", 1, {}, 0))}; call(P15_13528, undefined, t14561, uint32_t(4)); });
(void)({ const Value t14562[] = {TX(903), Value(1.0), made(SHAPE(142), {listed({TX(874), TX(875)}), AS2_13534, listed({TX(66), TX(712)}), Value(5.0)}), Value(function(w1059, "", 1, {}, 0))}; call(P15_13528, undefined, t14562, uint32_t(4)); });
(void)({ const Value t14563[] = {TX(904), Value(0.0), made(SHAPE(142), {listed({TX(874)}), AS2_13534, listed({TX(712), TX(702)}), Value(5.0)}), Value(function(w1064, "", 1, {}, 0))}; call(P15_13528, undefined, t14563, uint32_t(4)); });
(void)({ const Value t14564[] = {TX(905), Value(1.0), made(SHAPE(142), {listed({TX(875), TX(894), TX(895)}), AS2_13534, listed({TX(66), TX(721)}), Value(5.0)}), Value(function(w1069, "", 1, {}, 0))}; call(P15_13528, undefined, t14564, uint32_t(4)); });
(void)({ const Value t14565[] = {TX(906), Value(0.0), made(SHAPE(127), {AS2_13534, listed({TX(721), TX(66), TX(712)}), Value(1.0), Value(true)}), Value(function(w1071, "", 1, {}, 0))}; call(P15_13528, undefined, t14565, uint32_t(4)); });
(void)({ const Value t14566[] = {TX(907), Value(0.0), made(SHAPE(116), {AS2_13534, listed({TX(66)}), Value(3.0)}), Value(function(w1077, "", 1, {}, 0))}; call(P15_13528, undefined, t14566, uint32_t(4)); });
(void)({ const Value t14567[] = {TX(908), Value(1.0), made(SHAPE(142), {listed({TX(875), TX(877), TX(876)}), AS2_13534, listed({TX(712), TX(702)}), Value(5.0)}), Value(function(w1078, "", 1, {}, 0))}; call(P15_13528, undefined, t14567, uint32_t(4)); });
(void)({ const Value t14568[] = {TX(909), Value(1.0), made(SHAPE(182), {TX(789), listed({TX(874), TX(894)}), AS2_13534, listed({TX(66), TX(712)}), Value(5.0)}), ({ const Value t14569[] = {made(SHAPE(170), {TX(39), made(SHAPE(183), {Value(4.0), TX(795), ({ 0.0; undefined; })}), TX(910), TX(806), TX(909), TX(855)})}; call(G.busker_1283, undefined, t14569, uint32_t(1)); })}; call(P15_13528, undefined, t14568, uint32_t(4)); });
(void)({ const Value t14570[] = {TX(911), Value(2.0), made(SHAPE(182), {TX(789), listed({TX(895)}), AS2_13534, listed({TX(66), TX(712)}), Value(6.0)}), ({ const Value t14571[] = {made(SHAPE(170), {TX(715), made(SHAPE(184), {TX(457), TX(912), ({ 0.0; undefined; })}), TX(913), TX(698), TX(911), TX(855)})}; call(G.busker_1283, undefined, t14571, uint32_t(1)); })}; call(P15_13528, undefined, t14570, uint32_t(4)); });
(void)({ const Value t14572[] = {TX(914), Value(0.0), made(SHAPE(139), {listed({TX(874), TX(875), TX(876), TX(895)}), AS2_13534, listed({TX(66), TX(712)}), Value(3.0), Value(true)}), ({ const Value t14573[] = {Value(function(w1079, "", 1, {}, 2)), listed({listed({TX(63), Value(6.0), Value(10.0), made(SHAPE(118), {TX(63)})}), listed({TX(717), Value(6.0), Value(9.0), made(SHAPE(118), {TX(664)})}), listed({TX(775), Value(3.0), Value(3.5)})})}; call(G.steps_1279, undefined, t14573, uint32_t(2)); })}; call(P15_13528, undefined, t14572, uint32_t(4)); });
(void)({ const Value t14574[] = {TX(915), Value(2.0), made(SHAPE(142), {listed({TX(874)}), AS2_13534, listed({TX(721), TX(712), TX(702)}), Value(7.0)}), Value(function(w1080, "", 1, {}, 0))}; call(P15_13528, undefined, t14574, uint32_t(4)); });
(void)({ const Value t14575[] = {TX(916), Value(0.0), made(SHAPE(142), {listed({TX(874), TX(875)}), AS2_13534, listed({TX(66), TX(721)}), Value(3.0)}), Value(function(w1086, "", 1, {}, 0))}; call(P15_13528, undefined, t14575, uint32_t(4)); });
(void)({ const Value t14576[] = {TX(917), Value(1.0), made(SHAPE(182), {TX(789), listed({TX(898)}), AF_13535, listed({TX(66), TX(712)}), Value(6.0)}), ({ const Value t14577[] = {made(SHAPE(170), {TX(715), made(SHAPE(185), {TX(757), TX(918)}), TX(698), TX(698), TX(917), TX(855)})}; call(G.busker_1283, undefined, t14577, uint32_t(1)); })}; call(P15_13528, undefined, t14576, uint32_t(4)); });
(void)({ const Value t14578[] = {TX(919), Value(1.0), made(SHAPE(182), {TX(789), listed({TX(920), TX(897)}), AF_13535, listed({TX(66), TX(712)}), Value(5.0)}), ({ const Value t14579[] = {made(SHAPE(186), {TX(39), made(SHAPE(118), {({ 0.0; undefined; })}), TX(55), TX(921), TX(919), Value((-15.0))})}; call(G.busker_1283, undefined, t14579, uint32_t(1)); })}; call(P15_13528, undefined, t14578, uint32_t(4)); });
(void)({ const Value t14580[] = {TX(922), Value(2.0), made(SHAPE(182), {TX(789), listed({TX(920)}), AF_13535, listed({TX(66), TX(712)}), Value(7.0)}), Value(function(w1087, "", 1, {}, 0))}; call(P15_13528, undefined, t14580, uint32_t(4)); });
(void)({ const Value t14581[] = {TX(923), Value(0.0), made(SHAPE(187), {listed({TX(897), TX(924), TX(920), TX(898)}), AF_13535, listed({TX(721), TX(702), TX(66)}), Value(1.0), Value(true)}), Value(function(w1093, "", 1, {}, 0))}; call(P15_13528, undefined, t14581, uint32_t(4)); });
(void)({ const Value t14582[] = {TX(925), Value(0.0), made(SHAPE(116), {AF_13535, listed({TX(66), TX(721)}), Value(5.0)}), Value(function(w1094, "", 1, {}, 0))}; call(P15_13528, undefined, t14582, uint32_t(4)); });
(void)({ const Value t14583[] = {TX(926), Value(0.0), made(SHAPE(187), {listed({TX(897), TX(920), TX(927), TX(898)}), AF_13535, listed({TX(721), TX(712), TX(702)}), Value(1.0), Value(true)}), ({ const Value t14584[] = {TX(928), made(SHAPE(188), {Value(function(w1096, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(928)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_1280, undefined, t14584, uint32_t(2)); })}; call(P15_13528, undefined, t14583, uint32_t(4)); });
(void)({ const Value t14585[] = {TX(929), Value(1.0), made(SHAPE(189), {listed({TX(897), TX(920), TX(927)}), AF_13535, listed({TX(712), TX(702), TX(721)}), Value(1.0)}), ({ const Value t14586[] = {TX(930), made(SHAPE(190), {Value(function(w1097, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(931)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_1280, undefined, t14586, uint32_t(2)); })}; call(P15_13528, undefined, t14585, uint32_t(4)); });
(void)({ const Value t14587[] = {TX(932), Value(1.0), made(SHAPE(189), {listed({TX(897), TX(920), TX(927)}), AF_13535, listed({TX(702), TX(712), TX(721)}), Value(1.0)}), Value(function(w1098, "", 1, {}, 0))}; call(P15_13528, undefined, t14587, uint32_t(4)); });
(void)({ const Value t14588[] = {TX(933), Value(1.0), made(SHAPE(191), {listed({TX(897), TX(920), TX(927)}), AF_13535, TX(721), Value(1.0), TX(40)}), ({ const Value t14589[] = {TX(934), made(SHAPE(130), {listed({TX(935)})})}; call(G.roofBird_1281, undefined, t14589, uint32_t(2)); })}; call(P15_13528, undefined, t14588, uint32_t(4)); });
(void)({ const Value t14590[] = {TX(936), Value(1.0), made(SHAPE(192), {listed({TX(897)}), AF_13535, TX(721), Value(1.0), TX(40), Value(true)}), ({ const Value t14591[] = {TX(937), made(SHAPE(166), {Value(1.0)})}; call(G.roofBird_1281, undefined, t14591, uint32_t(2)); })}; call(P15_13528, undefined, t14590, uint32_t(4)); });
(void)({ const Value t14592[] = {TX(938), Value(1.0), made(SHAPE(191), {listed({TX(897), TX(920), TX(927), TX(898), TX(350)}), ({ Arr* t14593 = array(2); spread(t14593, AF_13535); t14593->push(TX(34)); Value{t14593}; }), TX(721), Value(1.0), TX(40)}), ({ const Value t14594[] = {TX(939), made(SHAPE(166), {Value(1.0)})}; call(G.roofBird_1281, undefined, t14594, uint32_t(2)); })}; call(P15_13528, undefined, t14592, uint32_t(4)); });
(void)({ const Value t14595[] = {TX(940), Value(1.0), made(SHAPE(189), {listed({TX(920), TX(927)}), AF_13535, listed({TX(712), TX(702)}), Value(1.0)}), ({ const Value t14596[] = {TX(941), made(SHAPE(193), {Value(function(w1100, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_1280, undefined, t14596, uint32_t(2)); })}; call(P15_13528, undefined, t14595, uint32_t(4)); });
(void)({ const Value t14597[] = {TX(260), Value(0.0), made(SHAPE(142), {listed({TX(897), TX(920), TX(927)}), AF_13535, listed({TX(721), TX(66)}), Value(5.0)}), Value(function(w1101, "", 1, {}, 0))}; call(P15_13528, undefined, t14597, uint32_t(4)); });
(void)({ const Value t14598[] = {TX(942), Value(0.0), made(SHAPE(194), {AF_13535, TX(721), Value(3.0), Value(true)}), ({ const Value t14599[] = {listed({TX(715), TX(722), TX(943)}), listed({listed({TX(202), Value(4.0), Value(7.0)}), listed({TX(735), Value(2.0), Value(3.0)}), listed({TX(202), Value(4.0), Value(6.0)}), listed({TX(725), Value(2.0), Value(3.0)})}), made(SHAPE(118), {TX(944)})}; call(G.steps_1279, undefined, t14599, uint32_t(3)); })}; call(P15_13528, undefined, t14598, uint32_t(4)); });
(void)({ const Value t14600[] = {TX(945), Value(1.0), made(SHAPE(195), {listed({TX(897), TX(924), TX(920)}), AF_13535, TX(742), Value(1.0), TX(743)}), Value(function(w1107, "", 1, {}, 0))}; call(P15_13528, undefined, t14600, uint32_t(4)); });
(void)({ const Value t14601[] = {TX(946), Value(1.0), made(SHAPE(116), {({ Arr* t14602 = array(2); spread(t14602, AF_13535); t14602->push(TX(74)); Value{t14602}; }), TX(66), Value(3.0)}), Value(function(w1111, "", 1, {}, 0))}; call(P15_13528, undefined, t14601, uint32_t(4)); });
Value moonhop_13538 = Value(function(w1112, "moonhop", 3, {}, 0));
Value CREW_13539 = made(SHAPE(196), {TX(947), TX(948), Value(1.0), TX(949), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_13540 = listed({TX(950), TX(951), TX(952), TX(953), TX(954)});
(void)({ const Value t14603[] = {TX(955), Value(0.0), made(SHAPE(197), {JP_13536, TX(721), TX(40), Value(3.4), Value(true)}), Value(function(w1113, "", 1, {CREW_13539}, 0))}; call(P15_13528, undefined, t14603, uint32_t(4)); });
(void)({ const Value t14604[] = {TX(956), Value(0.0), made(SHAPE(197), {JP_13536, listed({TX(721), TX(66)}), TX(40), Value(3.4), Value(true)}), Value(function(w1114, "", 1, {CREW_13539}, 0))}; call(P15_13528, undefined, t14604, uint32_t(4)); });
(void)({ const Value t14605[] = {TX(957), Value(0.0), made(SHAPE(198), {JP_13536, TX(66), Value(true), Value(1.0)}), Value(function(w1115, "", 1, {}, 0))}; call(P15_13528, undefined, t14605, uint32_t(4)); });
(void)({ const Value t14606[] = {TX(958), Value(1.0), made(SHAPE(116), {JP_13536, listed({TX(66), TX(721)}), Value(3.0)}), Value(function(w1116, "", 1, {}, 0))}; call(P15_13528, undefined, t14606, uint32_t(4)); });
(void)({ const Value t14607[] = {TX(959), Value(1.0), made(SHAPE(199), {Value(false), JP_13536, listed({TX(721), TX(712), TX(702)}), Value(4.6)}), Value(function(w1117, "", 1, {}, 0))}; call(P15_13528, undefined, t14607, uint32_t(4)); });
(void)({ const Value t14608[] = {TX(960), Value(1.0), made(SHAPE(128), {JP_13536, TX(66), Value(3.0), Value(8.0)}), Value(function(w1123, "", 1, {KIMONO_13540}, 0))}; call(P15_13528, undefined, t14608, uint32_t(4)); });
(void)({ const Value t14609[] = {TX(961), Value(0.0), made(SHAPE(200), {JP_13536, TX(66), Value(3.4), Value(false)}), Value(function(w1125, "", 1, {}, 0))}; call(P15_13528, undefined, t14609, uint32_t(4)); });
(void)({ const Value t14610[] = {TX(962), Value(1.0), made(SHAPE(194), {JP_13536, listed({TX(66), TX(702)}), Value(2.4), Value(true)}), Value(function(w1130, "", 1, {}, 0))}; call(P15_13528, undefined, t14610, uint32_t(4)); });
(void)({ const Value t14611[] = {TX(963), Value(0.0), made(SHAPE(194), {JP_13536, listed({TX(66), TX(721)}), Value(3.0), Value(true)}), ({ const Value t14612[] = {listed({TX(722), TX(714), TX(964)}), listed({listed({TX(668), Value(9.0), Value(15.0), made(SHAPE(117), {TX(667), TX(668), Value((-25.0))})}), listed({TX(202), Value(2.0), Value(3.0)}), listed({TX(668), Value(6.0), Value(10.0), made(SHAPE(117), {TX(667), TX(668), Value((-26.0))})}), listed({TX(965), Value(1.7), Value(1.7)})}), made(SHAPE(201), {TX(730), TX(730)})}; call(G.steps_1279, undefined, t14612, uint32_t(3)); })}; call(P15_13528, undefined, t14611, uint32_t(4)); });
(void)({ const Value t14613[] = {TX(966), Value(0.0), made(SHAPE(137), {JP_13536, listed({TX(66), TX(712), TX(702)}), Value(1.0)}), ({ const Value t14614[] = {TX(967), made(SHAPE(158), {Value(0.6), Value(7.0)})}; call(G.beastBy_1280, undefined, t14614, uint32_t(2)); })}; call(P15_13528, undefined, t14613, uint32_t(4)); });
(void)({ const Value t14615[] = {TX(968), Value(0.0), made(SHAPE(202), {JP_13536, listed({TX(66), TX(702)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t14616[] = {listed({TX(732), TX(969), TX(722), TX(762)}), listed({listed({TX(718), Value(14.0), Value(24.0), made(SHAPE(117), {TX(880), TX(970), Value((-24.0))})}), listed({TX(64), Value(2.0), Value(3.0)}), listed({TX(717), Value(3.0), Value(5.0), made(SHAPE(118), {TX(664)})})}), made(SHAPE(122), {TX(730)})}; call(G.steps_1279, undefined, t14616, uint32_t(3)); })}; call(P15_13528, undefined, t14615, uint32_t(4)); });
(void)({ const Value t14617[] = {TX(971), Value(0.0), made(SHAPE(203), {JP_13536, listed({TX(712), TX(702), TX(721)}), TX(41), Value(3.4), Value(false)}), Value(function(w1131, "", 1, {}, 0))}; call(P15_13528, undefined, t14617, uint32_t(4)); });
(void)({ const Value t14618[] = {TX(972), Value(0.0), made(SHAPE(204), {MO_13537, listed({TX(721), TX(712), TX(66)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1132, "", 1, {moonhop_13538}, 0))}; call(P15_13528, undefined, t14618, uint32_t(4)); });
(void)({ const Value t14619[] = {TX(973), Value(1.0), made(SHAPE(205), {MO_13537, TX(712), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1133, "", 1, {}, 0))}; call(P15_13528, undefined, t14619, uint32_t(4)); });
(void)({ const Value t14620[] = {TX(974), Value(1.0), made(SHAPE(205), {MO_13537, TX(712), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1134, "", 1, {}, 0))}; call(P15_13528, undefined, t14620, uint32_t(4)); });
(void)({ const Value t14621[] = {TX(975), Value(0.0), made(SHAPE(205), {MO_13537, listed({TX(712), TX(721), TX(702)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t14622[] = {TX(715), listed({listed({TX(834), Value(4.0), Value(7.0)}), listed({TX(976), Value(4.0), Value(6.0), made(SHAPE(118), {TX(55)})}), listed({TX(977), Value(4.0), Value(6.0), made(SHAPE(118), {TX(736)})}), listed({TX(511), Value(2.0), Value(3.0)})}), made(SHAPE(206), {made(SHAPE(207), {Value(0.8)})})}; call(G.steps_1279, undefined, t14622, uint32_t(3)); })}; call(P15_13528, undefined, t14621, uint32_t(4)); });
(void)({ const Value t14623[] = {TX(978), Value(0.0), made(SHAPE(205), {MO_13537, listed({TX(66), TX(721)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1135, "", 1, {}, 0))}; call(P15_13528, undefined, t14623, uint32_t(4)); });
return undefined;
}
// function 33255
static Sleeper g942(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13551 = c[0]; 
Value o_13552 = ({ const Value t14714 = S37_13551; ({ const Value t14715[] = {({ const Value t14716 = S37_13551; ({ const Value t14717[] = {TX(39), TX(765), TX(714)}; invoke(t14716, NM(946), SITE(9455), t14717, uint32_t(3)); }); }), TX(12)}; invoke(t14714, NM(947), SITE(9456), t14715, uint32_t(2)); }); }); Value g_13553 = ({ const Value t14718 = S37_13551; ({ const Value t14719[] = {TX(739), o_13552, made(SHAPE(210), {Value(false)})}; invoke(t14718, NM(948), SITE(9457), t14719, uint32_t(3)); }); }); Value k_13554 = ({ const Value t14720 = listed({Value(0.0), Value(1.0)}); ({ const Value t14721[] = {Value(function(w943, "", 1, {S37_13551, o_13552}, 2))}; invoke(t14720, NM(16), SITE(9458), t14721, uint32_t(1)); }); });
(void)({ const bool t14722 = true; set(g_13553, NM(950), Value(t14722), SITE(9459)); t14722; });
(void)({ const double t14723 = (num(get(o_13552, NM(7), SITE(9460))) - 0.95); set(g_13553, NM(7), Value(t14723), SITE(9461)); t14723; });
(void)({ const Value t14724 = S37_13551; ({ const Value t14725[] = {TX(739), Value((-18.0)), g_13553}; invoke(t14724, NM(930), SITE(9462), t14725, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14726 = S37_13551; ({ Arr* t14727 = array(3); t14727->push(({ const Value t14728 = o_13552; ({ const Value t14729[] = {Value((num(get(S37_13551, NM(7), SITE(9463))) - 2.6)), add(get(S37_13551, NM(133), SITE(9464)), Value(0.25)), made(SHAPE(207), {Value(0.8)})}; invoke(t14728, NM(945), SITE(9465), t14729, uint32_t(3)); }); })); t14727->push(({ const Value t14730 = g_13553; ({ const Value t14731[] = {Value((num(get(S37_13551, NM(7), SITE(9466))) - 0.9)), get(S37_13551, NM(133), SITE(9467)), made(SHAPE(207), {Value(0.8)})}; invoke(t14730, NM(945), SITE(9468), t14731, uint32_t(3)); }); })); spread(t14727, ({ const Value t14732 = k_13554; ({ const Value t14733[] = {Value(function(w944, "", 2, {S37_13551}, 2))}; invoke(t14732, NM(16), SITE(9469), t14733, uint32_t(1)); }); })); const Value t14727r = invoke(t14726, NM(285), SITE(9470), t14727->a, uint32_t(t14727->n)); keep(t14727); t14727r; }); })});
(void)({ const double t14734 = 1.0; set(o_13552, NM(139), Value(t14734), SITE(9471)); t14734; });
(void)({ const Value t14735 = TX(807); set(o_13552, NM(476), t14735, SITE(9472)); t14735; });
(void)({ const Value t14736 = TX(807); set(o_13552, NM(138), t14736, SITE(9473)); t14736; });
(void)({ const double t14737 = 1.0; set(g_13553, NM(790), Value(t14737), SITE(9474)); t14737; });

(void)(co_await Each{({ const Value t14738 = S37_13551; ({ const Value t14739[] = {({ Value t14740 = element(k_13554, 0.0); f945(t14740, add(get(S37_13551, NM(7), SITE(9475)), Value(2.4)), S37_13551); }), ({ Value t14741 = element(k_13554, 1.0); f945(t14741, add(get(S37_13551, NM(7), SITE(9476)), Value(0.9)), S37_13551); }), ({ const Value t14742 = Value(function(w947, "", 0, {S37_13551, g_13553}, 0)); call(t14742, undefined, nullptr, uint32_t(0)); })}; invoke(t14738, NM(285), SITE(9477), t14739, uint32_t(3)); }); })});
(void)({ const double t14743 = 0.0; set(g_13553, NM(790), Value(t14743), SITE(9478)); t14743; });
(void)(co_await Each{({ const Value t14744 = o_13552; ({ const Value t14745[] = {TX(780), Value(1.4)}; invoke(t14744, NM(949), SITE(9479), t14745, uint32_t(2)); }); })});
(void)({ const double t14746 = 0.0; set(o_13552, NM(476), Value(t14746), SITE(9480)); t14746; });
(void)({ const Value t14747 = TX(65); set(o_13552, NM(138), t14747, SITE(9481)); t14747; });
(void)(co_await Each{({ const Value t14748 = S37_13551; ({ Arr* t14749 = array(2); t14749->push(({ const Value t14750 = o_13552; ({ const Value t14751[] = {Value(1.0), made(SHAPE(207), {Value(0.85)})}; invoke(t14750, NM(951), SITE(9482), t14751, uint32_t(2)); }); })); spread(t14749, ({ const Value t14753 = ({ Arr* t14752 = array(2); t14752->push(g_13553); spread(t14752, k_13554); Value{t14752}; }); ({ const Value t14754[] = {Value(function(w948, "", 2, {S37_13551}, 2))}; invoke(t14753, NM(16), SITE(9483), t14754, uint32_t(1)); }); })); const Value t14749r = invoke(t14748, NM(285), SITE(9484), t14749->a, uint32_t(t14749->n)); keep(t14749); t14749r; }); })});
co_return undefined;
}
Value w942(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g942(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34867
Value w1205(const Call& c) { (void)c;     Value a2_14116 = c[0]; 
return Value(({ const bool t18423 = true; set(a2_14116, NM(979), Value(t18423), SITE(11960)); t18423; }));
}
// function 35426
Value w1256(const Call& c) { (void)c;   const Value S37_14216 = c.fn->held_()[0];   
return ({ const Value t19470 = get(get(S37_14216, NM(966), SITE(12706)), NM(815), SITE(12707)); truthy(t19470) ? t19470 : Value(less(get(get(S37_14216, NM(966), SITE(12708)), NM(974), SITE(12709)), Value(0.4), 1)); });
}
// function 35872
static Sleeper g1308(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14356 = c[0]; 
Value a2_14357 = ({ const Value t20245 = S37_14356; ({ const Value t20246[] = {({ const Value t20247 = S37_14356; ({ const Value t20248[] = {TX(715), TX(969), TX(732)}; invoke(t20247, NM(946), SITE(13194), t20248, uint32_t(3)); }); }), ({ const Value t20249 = S37_14356; ({ const Value t20250[] = {TX(12), TX(9)}; invoke(t20249, NM(946), SITE(13195), t20250, uint32_t(2)); }); })}; invoke(t20245, NM(947), SITE(13196), t20246, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20251 = a2_14357; ({ const Value t20252[] = {Value((num(get(G.WC_1260, NM(886), SITE(13197))) - 0.5)), get(G.Z_1305, NM(356), SITE(13198)), made(SHAPE(218), {Value(true)})}; invoke(t20251, NM(945), SITE(13199), t20252, uint32_t(3)); }); })});
{ double i_14359 = 0.0;
for (; (i_14359 < 3.0); (i_14359 = (i_14359 + 1.0))) {
{
(void)({ const double t20254 = 1.0; set(a2_14357, NM(139), Value(t20254), SITE(13200)); t20254; });
(void)({ const Value t20255 = S37_14356; ({ const Value t20256[] = {TX(1264), Value((-22.0)), a2_14357}; invoke(t20255, NM(930), SITE(13201), t20256, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20257 = a2_14357; ({ const Value t20258[] = {TX(1203), Value(0.9)}; invoke(t20257, NM(949), SITE(13202), t20258, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20259 = a2_14357; ({ const Value t20260[] = {TX(751), ({ const Value t20261 = S37_14356; ({ const Value t20262[] = {Value(2.0), Value(4.0)}; invoke(t20261, NM(140), SITE(13203), t20262, uint32_t(2)); }); })}; invoke(t20259, NM(949), SITE(13204), t20260, uint32_t(2)); }); })});
}
} }
(void)({ const Value t20263 = a2_14357; ({ const Value t20264[] = {TX(1108), Value((-20.0))}; invoke(t20263, NM(994), SITE(13205), t20264, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20265 = a2_14357; ({ const Value t20266[] = {TX(980), Value(2.4)}; invoke(t20265, NM(949), SITE(13206), t20266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20267 = a2_14357; ({ const Value t20268[] = {Value(16.5), get(G.Z_1305, NM(562), SITE(13207)), made(SHAPE(218), {Value(true)})}; invoke(t20267, NM(945), SITE(13208), t20268, uint32_t(3)); }); })});
(void)({ const Value t20269 = S37_14356; ({ const Value t20270[] = {TX(1259), Value((-27.0)), a2_14357}; invoke(t20269, NM(930), SITE(13209), t20270, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20271 = a2_14357; ({ const Value t20272[] = {TX(1260), Value(8.0), made(SHAPE(209), {Value(1.0)})}; invoke(t20271, NM(949), SITE(13210), t20272, uint32_t(3)); }); })});
Value o_14358 = ({ const Value t20273 = S37_14356; ({ const Value t20274[] = {TX(714), get(G.WC_1260, NM(886), SITE(13211)), get(G.Z_1305, NM(356), SITE(13212))}; invoke(t20273, NM(466), SITE(13213), t20274, uint32_t(3)); }); });
(void)({ const double t20275 = 1.0; set(o_14358, NM(139), Value(t20275), SITE(13214)); t20275; });
(void)({ const Value t20276 = S37_14356; ({ const Value t20277[] = {TX(1182), Value((-24.0)), o_14358}; invoke(t20276, NM(930), SITE(13215), t20277, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20278 = o_14358; ({ const Value t20279[] = {TX(807), Value(2.0)}; invoke(t20278, NM(949), SITE(13216), t20279, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20280 = o_14358; ({ const Value t20281[] = {TX(837), Value(2.4)}; invoke(t20280, NM(949), SITE(13217), t20281, uint32_t(2)); }); })});
(void)({ const Value t20282 = S37_14356; ({ const Value t20283[] = {({ const Value t20284 = o_14358; ({ const Value t20285[] = {Value((-1.0))}; invoke(t20284, NM(951), SITE(13218), t20285, uint32_t(1)); }); })}; invoke(t20282, NM(332), SITE(13219), t20283, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20286 = a2_14357; ({ const Value t20287[] = {TX(983), Value(2.0)}; invoke(t20286, NM(949), SITE(13220), t20287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20288 = a2_14357; ({ const Value t20289[] = {Value(1.0)}; invoke(t20288, NM(951), SITE(13221), t20289, uint32_t(1)); }); })});
co_return undefined;
}
Value w1308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36457
static Sleeper g1376(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14567 = c[0]; 
Value T5_14568 = ({ const Value t21520 = get(S37_14567, NM(896), SITE(14028)); ({ const Value t21521[] = {S37_14567, get(S37_14567, NM(7), SITE(14029))}; invoke(t21520, NM(986), SITE(14030), t21521, uint32_t(2)); }); });
if (!truthy(T5_14568)) {
co_return undefined;
}
Value a2_14569 = ({ const Value t21522 = S37_14567; ({ const Value t21523[] = {({ const Value t21524 = S37_14567; ({ const Value t21525[] = {TX(732), TX(943), TX(715), TX(762), TX(39)}; invoke(t21524, NM(946), SITE(14031), t21525, uint32_t(5)); }); }), ({ const Value t21526 = S37_14567; ({ const Value t21527[] = {TX(12), TX(9)}; invoke(t21526, NM(946), SITE(14032), t21527, uint32_t(2)); }); })}; invoke(t21522, NM(947), SITE(14033), t21523, uint32_t(2)); }); }); const Value t21529 = listOf(({ const Value t21528[] = {T5_14568}; call(G.seats_1293, undefined, t21528, uint32_t(1)); })); Value q2_14570 = element(t21529, 0.0);
(void)({ const Value t21530 = ({ 0.0; undefined; }); set(a2_14569, NM(57), t21530, SITE(14034)); t21530; });
(void)(co_await Each{({ const Value t21531 = a2_14569; ({ const Value t21532[] = {element(q2_14570, 0.0), element(q2_14570, 1.0), G.slow2_1299}; invoke(t21531, NM(945), SITE(14035), t21532, uint32_t(3)); }); })});
(void)({ const Value t21533 = element(q2_14570, 2.0); set(a2_14569, NM(139), t21533, SITE(14036)); t21533; });
Value k_14571 = ({ const Value t21534 = S37_14567; ({ const Value t21535[] = {TX(1324), Value((num(get(T5_14568, NM(7), SITE(14037))) - 0.2)), Value((G.TZ_1259 - 0.06)), made(SHAPE(231), {Value(0.77), ({ const Value t21536 = S37_14567; ({ const Value t21537[] = {TX(1325), TX(1326), TX(1298)}; invoke(t21536, NM(946), SITE(14038), t21537, uint32_t(3)); }); })})}; invoke(t21534, NM(954), SITE(14039), t21535, uint32_t(4)); }); });
(void)({ const Value t21539 = ({ const Value t21538 = TX(921); set(a2_14569, NM(138), t21538, SITE(14040)); t21538; }); set(a2_14569, NM(476), t21539, SITE(14041)); t21539; });
{ double i_14572 = 0.0;
for (; ({ double t21543 = i_14572; less(Value(t21543), ({ const Value t21541 = S37_14567; ({ const Value t21542[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t21541, NM(946), SITE(14042), t21542, uint32_t(3)); }); }), 0); }); (i_14572 = (i_14572 + 1.0))) {
{
Value p_14573 = ({ const Value t21544 = S37_14567; ({ const Value t21545[] = {TX(1221), TX(1065), TX(921), TX(1066), ((i_14572 > 3.0) ? TX(1067) : TX(921))}; invoke(t21544, NM(946), SITE(14043), t21545, uint32_t(5)); }); });
(void)({ const bool t21546 = equal(p_14573, TX(1065)); set(k_14571, NM(979), Value(t21546), SITE(14044)); t21546; });
(void)(co_await Each{({ const Value t21547 = a2_14569; ({ const Value t21548[] = {p_14573, (equal(p_14573, TX(1067)) ? ({ const Value t21549 = S37_14567; ({ const Value t21550[] = {Value(10.0), Value(20.0)}; invoke(t21549, NM(140), SITE(14045), t21550, uint32_t(2)); }); }) : ({ const Value t21551 = S37_14567; ({ const Value t21552[] = {Value(4.0), Value(9.0)}; invoke(t21551, NM(140), SITE(14046), t21552, uint32_t(2)); }); })), made(SHAPE(121), {(equal(p_14573, TX(1221)) ? TX(719) : (equal(p_14573, TX(1065)) ? TX(737) : (equal(p_14573, TX(1066)) ? TX(63) : ({ 0.0; undefined; })))), get(k_14571, NM(165), SITE(14047))})}; invoke(t21547, NM(949), SITE(14048), t21548, uint32_t(3)); }); })});
(void)({ const bool t21553 = false; set(k_14571, NM(979), Value(t21553), SITE(14049)); t21553; });
}
} }
(void)({ const double t21554 = 0.0; set(a2_14569, NM(476), Value(t21554), SITE(14050)); t21554; });
(void)({ const bool t21555 = true; set(k_14571, NM(955), Value(t21555), SITE(14051)); t21555; });
(void)(co_await Each{({ const Value t21556 = a2_14569; ({ const Value t21557[] = {TX(775), Value(3.0)}; invoke(t21556, NM(949), SITE(14052), t21557, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21558 = a2_14569; ({ const Value t21559[] = {Value(0.0), G.slow2_1299}; invoke(t21558, NM(951), SITE(14053), t21559, uint32_t(2)); }); })});
co_return undefined;
}
Value w1376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38472
Value w1484(const Call& c) { (void)c;     Value a2_14907 = c[0]; 
(void)({ const Value t23690 = ({ 0.0; undefined; }); set(a2_14907, NM(57), t23690, SITE(15436)); t23690; });
(void)({ const Value t23691 = a2_14907; const Value t23693 = get(t23691, NM(7), SITE(15437)); const double t23694 = (num(t23693) - 1.4); set(t23691, NM(7), Value(t23694), SITE(15438)); t23694; });
return undefined;
}
// function 38476
Value w1485(const Call& c) { (void)c;   const Value S37_14904 = c.fn->held_()[0];  Value a2_14908 = c[0]; Value i_14909 = c[1]; 
return ({ const Value t23695 = a2_14908; ({ const Value t23696[] = {add(Value((num(get(S37_14904, NM(7), SITE(15439))) - 1.9)), i_14909), get(S37_14904, NM(133), SITE(15440))}; invoke(t23695, NM(945), SITE(15441), t23696, uint32_t(2)); }); });
}
// moveTo 46335
Value w1647(const Call& c) { (void)c;   const Value o_16151 = c.fn->held_()[0]; const double c2_16146 = num(c.fn->held_()[1]); const double d_16147 = num(c.fn->held_()[2]);  Value x_16153 = c[0]; Value y_16154 = c[1]; 
return ({ const Value t26464 = o_16151; ({ Arr* t26465 = array(1); spread(t26465, f1646(x_16153, y_16154, c2_16146, d_16147)); const Value t26465r = invoke(t26464, NM(181), SITE(17471), t26465->a, uint32_t(t26465->n)); keep(t26465); t26465r; }); });
}
// wall5 55318
bool f1976(Value q2_18695) { 
return (less(get(q2_18695, NM(523), SITE(20781)), Value(0.55), 1) && less(get(q2_18695, NM(1331), SITE(20782)), Value(3.4), 2));
}
Value w1976(const Call& c) { (void)c;  return Value(f1976(c[0])); }
// top3 57444
Value f2041(double up6_19693, double sh3_19694, Box* c2_19382, Value P16_19677, double Y2_19672, double nn_19676, double q2_19674, Value world_19384, Box* i_19668) { 
(void)({ const Value t34510 = c2_19382->v; ({ const Value t34511[] = {add(element(P16_19677, 0.0), Value(sh3_19694)), Value(Y2_19672)}; invoke(t34510, NM(181), SITE(22435), t34511, uint32_t(2)); }); });
double y02_19695 = Y2_19672;
{ double j_19696 = 1.0;
for (; (j_19696 <= nn_19676); (j_19696 = (j_19696 + 1.0))) {
{
double u_19697 = ((j_19696 - 0.5) / nn_19676); double env_19698 = Jpow(std::sin((M_PI * u_19697)), 0.7); double hj_19699 = (((q2_19674 * env_19698) * (0.5 + (1.15 * num(f2040((30.0 + j_19696), world_19384, i_19668))))) * up6_19693); double y12_19700 = ((j_19696 == nn_19676) ? Y2_19672 : (Y2_19672 - ({ double t34513 = ((q2_19674 * up6_19693) * Jpow(std::sin(((M_PI * j_19696) / nn_19676)), 0.8)); (t34513 * (0.28 + (0.4 * num(f2040((50.0 + j_19696), world_19384, i_19668))))); }))); Value a3_19701 = add(element(P16_19677, (j_19696 - 1.0)), Value(sh3_19694)); Value b1_19702 = add(element(P16_19677, j_19696), Value(sh3_19694)); double yt_19703 = (Jmin(y02_19695, y12_19700) - (hj_19699 * 0.62));
(void)({ const Value t34514 = c2_19382->v; ({ const Value t34515[] = {Value((num(a3_19701) - ((num(b1_19702) - num(a3_19701)) * 0.06))), Value(yt_19703), add(b1_19702, Value(((num(b1_19702) - num(a3_19701)) * 0.06))), Value(yt_19703), b1_19702, Value(y12_19700)}; invoke(t34514, NM(228), SITE(22436), t34515, uint32_t(6)); }); });
(void)(y02_19695 = y12_19700);
}
} }
return undefined;
}
// put7 59718
Value f2194(Value n3_20894, Value x2_20895, Value y2_20896, Value col_20897, Value o_20898, Box* c2_19382, double m3_20875, Value ink_20878, Value fill_20879, Box* tone3_19482, Value z_20872, Box* L3_19439, Box* ground5_19475, Box* airy2_19480, Value st4_19385, Box* here3_19410) { if (missing(o_20898)) o_20898 = Value(object()); 
return ({ Value t37693 = c2_19382->v; f531(t37693, n3_20894, x2_20895, y2_20896, Value(m3_20875), ({ Obj* t37692 = object(4); t37692->put(NM(48), ink_20878); t37692->put(NM(176), f2192(col_20897, undefined, tone3_19482, z_20872, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); t37692->put(NM(4), Value(1.0)); copyInto(t37692, o_20898); Value{t37692}; })); });
}
Value w2194(const Call& c) { (void)c; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_20875 = num(c.fn->held_()[1]); const Value ink_20878 = c.fn->held_()[2]; const Value fill_20879 = c.fn->held_()[3]; Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_20872 = c.fn->held_()[5]; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_19385 = c.fn->held_()[9]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2194(c[0], c[1], c[2], c[3], c[4], c2_19382, m3_20875, ink_20878, fill_20879, tone3_19482, z_20872, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); }
// function 61102
Value w2300(const Call& c) { Globals& G = *now_; (void)c;   Box* X_21587 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_21596 = c[0]; 
return Value(((((equal(get(i_21596, NM(56), SITE(25247)), TX(47)) || equal(get(i_21596, NM(56), SITE(25248)), TX(60))) && ({ Value t39459 = X_21587->v; less(t39459, Value((num(get(i_21596, NM(77), SITE(25249))) - 5.0)), 1); })) && ({ Value t39460 = X_21587->v; less(t39460, add(get(i_21596, NM(75), SITE(25250)), Value(5.0)), 0); })) || (equal(get(i_21596, NM(56), SITE(25251)), TX(40)) && ({ double t39462 = std::fabs(({ Value t39461 = X_21587->v; (num(t39461) - num(get(i_21596, NM(77), SITE(25252)))); })); less(Value(t39462), add(get(G.STOP_774, NM(125), SITE(25253)), Value(8.0)), 0); }))));
}
// turn5 57154
Value f2317(Value key7_21808, Value rate_21809, Box* gone__19398) { 
return ({ const Value t39933 = gone__19398->v; ({ const Value t39934[] = {key7_21808, rate_21809}; invoke(t39933, NM(380), SITE(25504), t39934, uint32_t(2)); }); });
}
Value w2317(const Call& c) { (void)c; Box* gone__19398 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2317(c[0], c[1], gone__19398)); }
// now4 57167
Value f2331(Value q2_21832, Box* doy_19428) { 
return (equal(Value(kindOf(q2_21832)), TX(115)) ? ({ const Value t39961[] = {doy_19428->v}; call(q2_21832, undefined, t39961, uint32_t(1)); }) : q2_21832);
}
Value w2331(const Call& c) { (void)c; Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2331(c[0], doy_19428)); }
// function 57696
Value w2373(const Call& c) { (void)c;     Value b_21992 = c[0]; 
return Value(less(get(b_21992, NM(212), SITE(25677)), Value(400.0), 1));
}
// function 66929
Value w2609(const Call& c) { Globals& G = *now_; (void)c;   const Value z_23461 = c.fn->held_()[0]; const double X_23459 = num(c.fn->held_()[1]); const Value w_23460 = c.fn->held_()[2];  Value q2_23462 = c[0]; 
return Value(((({ Value t42862 = get(q2_23462, NM(133), SITE(27435)); less(t42862, Value((num(z_23461) - 25.0)), 1); }) && ({ Value t42865 = add(Value(X_23459), w_23460); less(t42865, Value(({ Value t42864 = get(q2_23462, NM(77), SITE(27436)); (num(t42864) - num(({ Value t42863 = G.HALF2_2170; element(t42863, get(q2_23462, NM(110), SITE(27437))); }))); })), 1); })) && less(Value(X_23459), ({ Value t42867 = get(q2_23462, NM(77), SITE(27438)); add(t42867, ({ Value t42866 = G.HALF2_2170; element(t42866, get(q2_23462, NM(110), SITE(27439))); })); }), 0)));
}
// r 67908
Value f2654(double q2_23751, Value sd_23743, Box* j_23745) { Globals& G = *now_; 
return ({ const Value t43529[] = {sd_23743, Value((1750.0 + q2_23751)), j_23745->v}; call(G.hash_228, undefined, t43529, uint32_t(3)); });
}
// function 73338
Value w2727(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24219 = c.fn->held_()[0]; const Value P15_24224 = c.fn->held_()[1]; const Value X_24220 = c.fn->held_()[2]; const Value z_24221 = c.fn->held_()[3]; const Value i_24222 = c.fn->held_()[4];   
(void)f2710(K_24219, P15_24224, 4.4, 0.9);
(void)({ const Value t44632[] = {K_24219, ({ const Value t44633 = P15_24224; ({ const Value t44634[] = {Value((-3.0))}; invoke(t44633, NM(108), SITE(28496), t44634, uint32_t(1)); }); }), ({ const Value t44635 = P15_24224; ({ const Value t44636[] = {Value(1.7)}; invoke(t44635, NM(256), SITE(28497), t44636, uint32_t(1)); }); }), Value((3.0 * num(get(P15_24224, NM(250), SITE(28498))))), G.WARM12_2339, Value((0.35 * num(get(get(K_24219, NM(186), SITE(28499)), NM(218), SITE(28500)))))}; call(G.glow2_2080, undefined, t44632, uint32_t(6)); });
(void)({ const Value t44637 = K_24219; ({ const Value t44638[] = {add(X_24220, Value(5.7)), z_24221, ({ Obj* t44639 = object(4); copyInto(t44639, ({ const Value t44640 = K_24219; ({ const Value t44641[] = {i_24222}; invoke(t44640, NM(368), SITE(28501), t44641, uint32_t(1)); }); })); t44639->put(NM(138), TX(921)); t44639->put(NM(567), TX(2023)); t44639->put(NM(139), Value((-1.0))); Value{t44639}; })}; invoke(t44637, NM(151), SITE(28502), t44638, uint32_t(3)); }); });
(void)({ const Value t44642 = K_24219; ({ const Value t44643[] = {add(X_24220, Value(3.0)), z_24221, ({ Obj* t44644 = object(4); copyInto(t44644, ({ const Value t44645 = K_24219; ({ const Value t44646[] = {add(i_24222, Value(1.0))}; invoke(t44645, NM(368), SITE(28503), t44646, uint32_t(1)); }); })); t44644->put(NM(138), TX(921)); t44644->put(NM(567), TX(2023)); t44644->put(NM(139), Value(1.0)); Value{t44644}; })}; invoke(t44642, NM(151), SITE(28504), t44643, uint32_t(3)); }); });
(void)({ const Value t44647[] = {K_24219, P15_24224, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2346, undefined, t44647, uint32_t(6)); });
return undefined;
}
// function 75198
Value w2792(const Call& c) { (void)c;     Value v_24764 = c[0]; 
return Value((num(v_24764) * 0.8));
}
// crop 75428
Value f2805(Value d_24812, Value high4_24813) { if (missing(high4_24813)) high4_24813 = Value(0.0); 
(void)(d_24812 = Value(Jmod((Jmod(num(d_24812), 365.0) + 365.0), 365.0)));
Value l_24814 = (truthy(high4_24813) ? listed({listed({Value(142.0), Value(172.0), TX(61)}), listed({Value(172.0), Value(192.0), TX(36)}), listed({Value(192.0), Value(248.0), TX(43)}), listed({Value(248.0), Value(282.0), TX(2032)})}) : listed({listed({Value(12.0), Value(28.0), TX(61)}), listed({Value(28.0), Value(48.0), TX(36)}), listed({Value(48.0), Value(108.0), TX(43)}), listed({Value(108.0), Value(138.0), TX(2032)}), listed({Value(152.0), Value(166.0), TX(61)}), listed({Value(166.0), Value(186.0), TX(36)}), listed({Value(186.0), Value(246.0), TX(43)}), listed({Value(246.0), Value(278.0), TX(2032)}), listed({Value(318.0), Value(365.0), TX(61)})}));
for (Walk t45821(l_24814); t45821.next();) { const Value t45822 = listOf(t45821.now()); Value a2_24815 = element(t45822, 0.0); Value b_24816 = element(t45822, 1.0); Value k_24817 = element(t45822, 2.0);
if ((less(d_24812, a2_24815, 3) && less(d_24812, b_24816, 0))) {
return listed({k_24817, Value(({ double t45823 = (num(d_24812) - num(a2_24815)); (t45823 / (num(b_24816) - num(a2_24815))); }))});
}
}
return listed({TX(2033), Value(0.5)});
}
Value w2805(const Call& c) { (void)c;  return Value(f2805(c[0], c[1])); }
// h4 75712
Value f2809(double q2_24869, Value sd_24838, Box* i_24851, Value n3_24819) { Globals& G = *now_; 
return ({ const Value t45929[] = {sd_24838, Value((1400.0 + q2_24869)), i_24851->v, n3_24819}; call(G.hash_228, undefined, t45929, uint32_t(4)); });
}
// function 76025
Value w2841(const Call& c) { (void)c;     Value q2_25115 = c[0]; 
return (({ Value t46521 = get(q2_25115, NM(75), SITE(29673)); !equal(t46521, ({ 0.0; undefined; })); }) ? listed({get(q2_25115, NM(77), SITE(29667)), get(q2_25115, NM(75), SITE(29668))}) : listed({Value(({ Value t46519 = get(q2_25115, NM(77), SITE(29669)); (num(t46519) - (equal(get(q2_25115, NM(56), SITE(29670)), TX(40)) ? 70.0 : 16.0)); })), ({ Value t46520 = get(q2_25115, NM(77), SITE(29671)); add(t46520, Value((equal(get(q2_25115, NM(56), SITE(29672)), TX(40)) ? 70.0 : 16.0))); })}));
}
// robed 80969
Value f2986(Value K_26422, Value X_26423, Value z_26424, Value i_26425, Value dir_26426, Value walk6_26427) { Globals& G = *now_; if (missing(dir_26426)) dir_26426 = Value(1.0); 
double s2_26428 = (equal(walk6_26427, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_26427)) * 0.07)); Value q2_26429 = ({ Value t49289 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t49289, Jmod(double(i32(num(i_26425)) & i32(255.0)), 6.0)); });
(void)({ const Value t49290 = K_26422; ({ const Value t49291[] = {X_26423, z_26424, ({ Obj* t49292 = object(4); copyInto(t49292, ({ const Value t49293 = K_26422; ({ const Value t49294[] = {i_26425}; invoke(t49293, NM(368), SITE(31156), t49294, uint32_t(1)); }); })); t49292->put(NM(139), dir_26426); t49292->put(NM(136), walk6_26427); t49292->put(NM(92), TX(2084)); Value{t49292}; })}; invoke(t49290, NM(151), SITE(31157), t49291, uint32_t(3)); }); });
Value P15_26430 = ({ const Value t49295[] = {K_26422, X_26423, z_26424, dir_26426, listed({listed({Value(((-0.27) - s2_26428)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_26428)), Value(0.1)})}), q2_26429}; call(G.cloth_2565, undefined, t49295, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_26425)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_26430, NM(250), SITE(31158)), Value(3.0), 1))) {
(void)({ const Value t49296 = P15_26430; ({ const Value t49297[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t49298 = K_26422; ({ const Value t49299[] = {({ const Value t49300 = K_26422; ({ const Value t49301[] = {({ const Value t49302 = get(K_26422, NM(186), SITE(31159)); ({ const Value t49303[] = {(truthy(Jmod(double(i32(num(i_26425)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_26429)}; invoke(t49302, NM(282), SITE(31160), t49303, uint32_t(1)); }); }), get(get(K_26422, NM(186), SITE(31161)), NM(78), SITE(31162)), Value((0.3 * num(get(get(K_26422, NM(186), SITE(31163)), NM(218), SITE(31164)))))}; invoke(t49300, NM(249), SITE(31165), t49301, uint32_t(3)); }); })}; invoke(t49298, NM(248), SITE(31166), t49299, uint32_t(1)); }); })}; invoke(t49296, NM(260), SITE(31167), t49297, uint32_t(2)); }); });
}
return undefined;
}
// function 89933
Value w3118(const Call& c) { (void)c;   Box* S37_27607 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_27691 = c[0]; Value __27692 = c[1]; Value k_27693 = c[2]; 
return add(a2_27691, Value((f3116(k_27693, S37_27607) ? 1.0 : 0.0)));
}
// lanterns 91408
Value f3140(Value K_27833, Value Q4_27834, double z_27835) { Globals& G = *now_; 
const Value t52419 = K_27833; needObject(t52419); Value c2_27836 = get(t52419, NM(154), SITE(32995)); double G_2_27837 = 11.0; double q2_27838 = ({ Value t52420 = add(Value(z_27835), get(K_27833, NM(300), SITE(32996))); (num(t52420) / num(get(K_27833, NM(196), SITE(32997)))); }); double x02_27839 = ({ Value t52424 = get(K_27833, NM(77), SITE(32998)); (num(t52424) - (({ Value t52423 = ({ const Value t52421 = K_27833; ({ const Value t52422[] = {get(K_27833, NM(77), SITE(32999)), Value(z_27835)}; invoke(t52421, NM(311), SITE(33000), t52422, uint32_t(2)); }); }); (num(t52423) - num(get(get(K_27833, NM(107), SITE(33001)), NM(7), SITE(33002)))); }) * q2_27838)); }); Value x12_27840 = ({ Value t52428 = get(K_27833, NM(77), SITE(33003)); add(t52428, Value((({ Value t52427 = get(K_27833, NM(315), SITE(33004)); (num(t52427) - num(({ const Value t52425 = K_27833; ({ const Value t52426[] = {get(K_27833, NM(77), SITE(33005)), Value(z_27835)}; invoke(t52425, NM(311), SITE(33006), t52426, uint32_t(2)); }); }))); }) * q2_27838))); }); double m3_27841 = (1.0 / q2_27838); Value C6_27842 = listed({G.WARM20_2875, G.ROSE_2877, G.AMBER_2879, G.TEAL_2878, G.WARM20_2875});
{ double i_27843 = std::floor((x02_27839 / G_2_27837));
for (; ({ double t52430 = i_27843; (t52430 <= std::ceil((num(x12_27840) / G_2_27837))); }); (i_27843 = (i_27843 + 1.0))) {
{
double a2_27844 = (i_27843 * G_2_27837); double b_27845 = (a2_27844 + G_2_27837);
if ((less(Value(a2_27844), add(({ const Value t52431 = Q4_27834; ({ const Value t52432[] = {Value(z_27835)}; invoke(t52431, NM(120), SITE(33007), t52432, uint32_t(1)); }); }), Value(14.0)), 0) || (b_27845 > (num(({ const Value t52433 = Q4_27834; ({ const Value t52434[] = {Value(z_27835)}; invoke(t52433, NM(121), SITE(33008), t52434, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_27846 = add(({ const Value t52435 = Q4_27834; ({ const Value t52436[] = {Value(a2_27844)}; invoke(t52435, NM(381), SITE(33009), t52436, uint32_t(1)); }); }), Value(0.3)); Value y_27847 = ({ const Value t52437 = K_27833; ({ const Value t52438[] = {add(g_27846, Value(5.2)), Value(z_27835)}; invoke(t52437, NM(312), SITE(33010), t52438, uint32_t(2)); }); }); Value xa_27848 = ({ const Value t52439 = K_27833; ({ const Value t52440[] = {Value(a2_27844), Value(z_27835)}; invoke(t52439, NM(311), SITE(33011), t52440, uint32_t(2)); }); }); Value xb_27849 = ({ const Value t52441 = K_27833; ({ const Value t52442[] = {Value(b_27845), Value(z_27835)}; invoke(t52441, NM(311), SITE(33012), t52442, uint32_t(2)); }); });
(void)({ const Value t52447 = ({ const Value t52443 = K_27833; ({ const Value t52444[] = {({ const Value t52445 = get(K_27833, NM(186), SITE(33013)); ({ const Value t52446[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t52445, NM(282), SITE(33014), t52446, uint32_t(1)); }); }), Value(0.9)}; invoke(t52443, NM(248), SITE(33015), t52444, uint32_t(2)); }); }); set(c2_27836, NM(173), t52447, SITE(33016)); t52447; });
(void)({ const double t52448 = Jmax(1.0, (0.09 * m3_27841)); set(c2_27836, NM(177), Value(t52448), SITE(33017)); t52448; });
(void)({ const Value t52449 = c2_27836; invoke(t52449, NM(174), SITE(33018), nullptr, uint32_t(0)); });
(void)({ const Value t52450 = c2_27836; ({ const Value t52451[] = {xa_27848, ({ const Value t52452 = K_27833; ({ const Value t52453[] = {g_27846, Value(z_27835)}; invoke(t52452, NM(312), SITE(33019), t52453, uint32_t(2)); }); })}; invoke(t52450, NM(181), SITE(33020), t52451, uint32_t(2)); }); });
(void)({ const Value t52454 = c2_27836; ({ const Value t52455[] = {xa_27848, Value((num(y_27847) - (0.1 * m3_27841)))}; invoke(t52454, NM(180), SITE(33021), t52455, uint32_t(2)); }); });
(void)({ const Value t52456 = c2_27836; invoke(t52456, NM(178), SITE(33022), nullptr, uint32_t(0)); });
(void)({ const double t52457 = 0.8; set(c2_27836, NM(177), Value(t52457), SITE(33023)); t52457; });
(void)({ const Value t52458 = c2_27836; invoke(t52458, NM(174), SITE(33024), nullptr, uint32_t(0)); });
(void)({ const Value t52459 = c2_27836; ({ const Value t52460[] = {xa_27848, y_27847}; invoke(t52459, NM(181), SITE(33025), t52460, uint32_t(2)); }); });
(void)({ const Value t52461 = c2_27836; ({ const Value t52462[] = {Value((num(add(xa_27848, xb_27849)) / 2.0)), add(y_27847, Value((2.0 * m3_27841))), xb_27849, y_27847}; invoke(t52461, NM(227), SITE(33026), t52462, uint32_t(4)); }); });
(void)({ const Value t52463 = c2_27836; invoke(t52463, NM(178), SITE(33027), nullptr, uint32_t(0)); });
{ double k_27850 = 1.0;
for (; (k_27850 < 9.0); (k_27850 = (k_27850 + 1.0))) {
{
double u_27851 = (k_27850 / 9.0); Value x_27852 = ({ const Value t52465[] = {xa_27848, xb_27849, Value(u_27851)}; call(G.mix3_225, undefined, t52465, uint32_t(3)); }); Value Y_27853 = add(add(y_27847, Value(((((((4.0 * m3_27841) * u_27851) * (1.0 - u_27851)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_27841))); Value l_27854 = element(C6_27842, ((Jmod(({ double t52467 = k_27850; (t52467 + (i_27843 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t52466 = k_27850; (t52466 + (i_27843 * 3.0)); })), 5.0)));
(void)({ const Value t52474 = ({ const Value t52468 = K_27833; ({ const Value t52469[] = {({ const Value t52470 = K_27833; ({ const Value t52471[] = {({ const Value t52472 = get(K_27833, NM(186), SITE(33028)); ({ const Value t52473[] = {l_27854}; invoke(t52472, NM(282), SITE(33029), t52473, uint32_t(1)); }); }), l_27854, get(get(K_27833, NM(186), SITE(33030)), NM(218), SITE(33031))}; invoke(t52470, NM(249), SITE(33032), t52471, uint32_t(3)); }); })}; invoke(t52468, NM(248), SITE(33033), t52469, uint32_t(1)); }); }); set(c2_27836, NM(25), t52474, SITE(33034)); t52474; });
(void)({ const Value t52475 = c2_27836; invoke(t52475, NM(174), SITE(33035), nullptr, uint32_t(0)); });
(void)({ const Value t52476 = c2_27836; ({ const Value t52477[] = {x_27852, Y_27853, Value(Jmax(1.0, (0.13 * m3_27841))), Value(0.0), Value(G.TAU47_2893)}; invoke(t52476, NM(190), SITE(33036), t52477, uint32_t(5)); }); });
(void)({ const Value t52478 = c2_27836; invoke(t52478, NM(176), SITE(33037), nullptr, uint32_t(0)); });
if (truthy(({ const bool t52479 = less(get(get(K_27833, NM(186), SITE(33038)), NM(218), SITE(33039)), Value(0.1), 1); !t52479 ? Value(t52479) : Value(Jmod(k_27850, 2.0)); }))) {
(void)({ const Value t52480[] = {K_27833, x_27852, Y_27853, Value((1.1 * m3_27841)), l_27854, Value((0.5 * num(get(get(K_27833, NM(186), SITE(33040)), NM(218), SITE(33041)))))}; call(G.glow3_2428, undefined, t52480, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 92130
Value w3215(const Call& c) { (void)c;   const Value K_28215 = c.fn->held_()[0]; const Value Q4_28216 = c.fn->held_()[1]; const Value v_28323 = c.fn->held_()[2]; const Value st4_28217 = c.fn->held_()[3]; const Value G17_28324 = c.fn->held_()[4]; const Value busy3_28222 = c.fn->held_()[5]; const Value k_28325 = c.fn->held_()[6];   
return ({ double t53566 = (less(v_28323, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_28217, NM(1636), SITE(33749))) ? 1.0 : 0.0))); f3220(K_28215, Q4_28216, t53566, v_28323, G17_28324, ((num(get(st4_28217, NM(1640), SITE(33750))) * num(busy3_28222)) * 0.8), k_28325); });
}
// function 92167
Value w3227(const Call& c) { (void)c;   const double end_28362 = num(c.fn->held_()[0]);  Value p_28365 = c[0]; 
return listed({Value((num(element(p_28365, 0.0)) * end_28362)), element(p_28365, 1.0)});
}
// function 92614
Value w3271(const Call& c) { Globals& G = *now_; (void)c;   const double sd_28659 = num(c.fn->held_()[0]);  Value B13_28660 = c[0]; 
return ({ const Value t54424 = G.TOWER2_2892; ({ const Value t54425[] = {B13_28660, Value(6.0), Value(9.0), Value(sd_28659)}; invoke(t54424, NM(276), SITE(34200), t54425, uint32_t(4)); }); });
}
// function 96158
Value w3467(const Call& c) { (void)c;   const Value K_30131 = c.fn->held_()[0]; const Value L3_30143 = c.fn->held_()[1];  Value q2_30150 = c[0]; 
return ({ const Value t57685 = K_30131; ({ const Value t57686[] = {({ const Value t57687 = L3_30143; ({ const Value t57688[] = {q2_30150}; invoke(t57687, NM(282), SITE(36272), t57688, uint32_t(1)); }); }), get(L3_30143, NM(78), SITE(36273)), Value(0.14)}; invoke(t57685, NM(249), SITE(36274), t57686, uint32_t(3)); }); });
}
// there2 97297
Value f3514(double i_30490, double q2_30491, double a2_30441, double b_30442, Value TH2_30450, Value all6_30449, Value sd_30439, Value n3_30421, Value top3_30447) { Globals& G = *now_; 
Value o_30492 = ({ const Value t58452[] = {Value((i_30490 - a2_30441)), Value(0.0), Value((b_30442 - a2_30441))}; call(G.clamp4_224, undefined, t58452, uint32_t(3)); }); double at15_30493 = ((((q2_30491 * ((b_30442 - a2_30441) + 3.0)) + i_30490) - a2_30441) + 1.0);
if (({ Value t58453 = element(TH2_30450, at15_30493); !equal(t58453, ({ 0.0; undefined; })); })) {
return element(TH2_30450, at15_30493);
}
Value D10_30494 = element(all6_30449, o_30492); Value way3_30495 = (((i_30490 < a2_30441) || (i_30490 > b_30442)) ? ({ const Value t58454[] = {sd_30439, add(Value(3587.0), n3_30421), Value(((i_30490 * 0.09) + (q2_30491 * 1.3)))}; call(G.noise_229, undefined, t58454, uint32_t(3)); }) : ({ const Value t58456 = get(D10_30494, NM(105), SITE(36721)); const Value t58457 = Value(q2_30491); Value t58455 = element(t58456, t58457); if (t58455.none()) { t58455 = ({ const Value t58458[] = {sd_30439, add(Value(3587.0), n3_30421), Value(((i_30490 * 0.09) + (q2_30491 * 1.3)))}; call(G.noise_229, undefined, t58458, uint32_t(3)); }); put(t58456, t58457, t58455); } t58455; }));
return Value(({ const double t58465 = ({ double t58464 = ({ Value t58460 = element(top3_30447, o_30492); Jmin(num(t58460), num(element(top3_30447, ({ const Value t58459[] = {add(o_30492, Value(Jround((11.0 * num(way3_30495))))), Value(0.0), Value((b_30442 - a2_30441))}; call(G.clamp4_224, undefined, t58459, uint32_t(3)); })))); }); (t58464 * (truthy(q2_30491) ? 1.0 : ({ double t58463 = (0.55 + (0.45 * num(({ const Value t58461 = element(top3_30447, Jmax(0.0, (num(o_30492) - 2.0))); truthy(t58461) ? t58461 : Value(0.0); })))); Jmin(Jmin(1.0, t58463), (0.55 + (0.45 * num(({ const Value t58462 = element(top3_30447, Jmin((b_30442 - a2_30441), num(add(o_30492, Value(2.0))))); truthy(t58462) ? t58462 : Value(0.0); }))))); }))); }); put(TH2_30450, Value(at15_30493), Value(t58465)); t58465; }));
}
// function 98727
Value w3652(const Call& c) { (void)c;   const double x_31462 = num(c.fn->held_()[0]); const double w_31478 = num(c.fn->held_()[1]); Box* y_31472 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_31479 = num(c.fn->held_()[3]);  Value u_31481 = c[0]; 
return listed({listed({Value((x_31462 + (num(u_31481) * w_31478))), y_31472->v}), listed({Value((x_31462 + (num(u_31481) * w_31478))), add(y_31472->v, Value(h4_31479))})});
}
// r 98815
Value f3663(double n3_31552, double s2_31542) { Globals& G = *now_; 
return ({ const Value t61019[] = {Value(s2_31542), Value(n3_31552), Value(63.0)}; call(G.hash_228, undefined, t61019, uint32_t(3)); });
}
// stationfront 99179
Value f3685(Value K_31722, Value i_31723, Value T5_31724) { Globals& G = *now_; 
Value P15_31725 = ({ const Value t61567[] = {K_31722, T5_31724}; call(G.at7_3264, undefined, t61567, uint32_t(2)); }); Value f3_31726 = ({ const Value t61568[] = {K_31722}; call(G.near6_2424, undefined, t61568, uint32_t(1)); }); const Value t61569 = K_31722; needObject(t61569); Value L3_31727 = get(t61569, NM(186), SITE(38240)); Value s2_31728 = get(i_31723, NM(131), SITE(38241)); Value wall5_31729 = ({ const Value t61570[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_31726, undefined, t61570, uint32_t(1)); }); Value band6_31730 = ({ const Value t61571[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_31726, undefined, t61571, uint32_t(1)); }); Value slate_31731 = ({ const Value t61572[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_31726, undefined, t61572, uint32_t(1)); });
(void)({ const Value t61573 = P15_31725; ({ const Value t61574[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall5_31729}; invoke(t61573, NM(107), SITE(38242), t61574, uint32_t(5)); }); });
for (Walk t61575(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t61575.next();) { Value y_31733 = t61575.now();
(void)({ const Value t61576 = P15_31725; ({ const Value t61577[] = {Value((-26.0)), y_31733, Value(52.0), Value(0.4), band6_31730, Value(false)}; invoke(t61576, NM(107), SITE(38243), t61577, uint32_t(6)); }); });
}
(void)({ const Value t61578[] = {K_31722, P15_31725, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_31728, made(SHAPE(560), {Value(0.4), Value(0.7)})}; call(G.panes4_3164, undefined, t61578, uint32_t(10)); });
(void)({ const Value t61579 = P15_31725; ({ const Value t61580[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_31731}; invoke(t61579, NM(260), SITE(38244), t61580, uint32_t(2)); }); });
for (Walk t61581(listed({Value((-19.0)), Value(19.0)})); t61581.next();) { Value x_31734 = t61581.now();
{
(void)({ const Value t61582 = P15_31725; ({ const Value t61583[] = {Value((num(x_31734) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall5_31729}; invoke(t61582, NM(107), SITE(38245), t61583, uint32_t(5)); }); });
for (Walk t61584(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t61584.next();) { Value y_31735 = t61584.now();
(void)({ const Value t61585 = P15_31725; ({ const Value t61586[] = {Value((num(x_31734) - 5.6)), y_31735, Value(11.2), Value(0.4), band6_31730, Value(false)}; invoke(t61585, NM(107), SITE(38246), t61586, uint32_t(6)); }); });
}
(void)({ const Value t61587[] = {K_31722, P15_31725, Value((num(x_31734) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_31728, x_31734), made(SHAPE(560), {Value(0.5), Value(0.66)})}; call(G.panes4_3164, undefined, t61587, uint32_t(10)); });
(void)({ const Value t61588 = P15_31725; ({ const Value t61589[] = {listed({listed({Value((num(x_31734) - 5.8)), Value(15.0)}), listed({Value((num(x_31734) - 5.4)), Value(19.0), Value((num(x_31734) - 1.6)), Value(20.6)}), listed({add(x_31734, Value(1.6)), Value(20.6)}), listed({add(x_31734, Value(5.4)), Value(19.0), add(x_31734, Value(5.8)), Value(15.0)})}), slate_31731}; invoke(t61588, NM(501), SITE(38247), t61589, uint32_t(2)); }); });
(void)({ const Value t61590 = P15_31725; ({ const Value t61591[] = {Value((num(x_31734) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band6_31730}; invoke(t61590, NM(107), SITE(38248), t61591, uint32_t(5)); }); });
(void)({ const Value t61592 = P15_31725; ({ const Value t61593[] = {listed({listed({Value((num(x_31734) - 1.6)), Value(22.0)}), listed({x_31734, Value(24.4)}), listed({add(x_31734, Value(1.6)), Value(22.0)})}), slate_31731}; invoke(t61592, NM(260), SITE(38249), t61593, uint32_t(2)); }); });
}
}
(void)({ const Value t61594 = P15_31725; ({ const Value t61595[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall5_31729}; invoke(t61594, NM(107), SITE(38250), t61595, uint32_t(5)); }); });
(void)({ const Value t61596 = P15_31725; ({ const Value t61597[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_31731}; invoke(t61596, NM(260), SITE(38251), t61597, uint32_t(2)); }); });
(void)({ const Value t61598 = P15_31725; ({ const Value t61599[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t61600 = K_31722; ({ const Value t61601[] = {({ const Value t61602 = K_31722; ({ const Value t61603[] = {({ const Value t61604 = L3_31727; ({ const Value t61605[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t61604, NM(282), SITE(38252), t61605, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t61606[] = {K_31722}; call(G.eve3_3157, undefined, t61606, uint32_t(1)); })}; invoke(t61602, NM(249), SITE(38253), t61603, uint32_t(3)); }); })}; invoke(t61600, NM(248), SITE(38254), t61601, uint32_t(1)); }); })}; invoke(t61598, NM(246), SITE(38255), t61599, uint32_t(4)); }); });
Value h4_31732 = ({ const Value t61607[] = {K_31722}; call(G.hourOf_3146, undefined, t61607, uint32_t(1)); });
(void)({ const Value t61608 = P15_31725; ({ const Value t61609[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61610 = (num(h4_31732) / 12.0); (t61610 * G.TAU54_3136); })) * 0.6)), Value((11.0 + (std::cos(({ double t61611 = (num(h4_31732) / 12.0); (t61611 * G.TAU54_3136); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61612 = Jmod(num(h4_31732), 1.0); (t61612 * G.TAU54_3136); })) * 0.95)), Value((11.0 + (std::cos(({ double t61613 = Jmod(num(h4_31732), 1.0); (t61613 * G.TAU54_3136); })) * 0.95)))})})}), ({ const Value t61614[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_31726, undefined, t61614, uint32_t(1)); }), Value(1.4)}; invoke(t61608, NM(261), SITE(38256), t61609, uint32_t(3)); }); });
(void)({ const Value t61615 = P15_31725; ({ const Value t61616[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t61617[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_31726, undefined, t61617, uint32_t(1)); })}; invoke(t61615, NM(107), SITE(38257), t61616, uint32_t(5)); }); });
(void)({ const Value t61618 = P15_31725; ({ const Value t61619[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t61620 = K_31722; ({ const Value t61621[] = {({ const Value t61622 = K_31722; ({ const Value t61623[] = {({ const Value t61624 = L3_31727; ({ const Value t61625[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t61624, NM(282), SITE(38258), t61625, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t61626[] = {K_31722}; call(G.eve3_3157, undefined, t61626, uint32_t(1)); })))))}; invoke(t61622, NM(249), SITE(38259), t61623, uint32_t(3)); }); })}; invoke(t61620, NM(248), SITE(38260), t61621, uint32_t(1)); }); })}; invoke(t61618, NM(107), SITE(38261), t61619, uint32_t(5)); }); });
(void)({ const Value t61627[] = {K_31722, P15_31725, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t61629 = listed({TX(2348), TX(2349), TX(2350)}); element(t61629, ({ const Value t61628[] = {s2_31728, Value(3.0)}; call(G.mod2_3211, undefined, t61628, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(554), {Value(0.9)})}; call(G.plate4_3163, undefined, t61627, uint32_t(9)); });
if (less(({ const Value t61630[] = {K_31722}; call(G.eve3_3157, undefined, t61630, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t61631(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t61631.next();) { Value x_31736 = t61631.now();
(void)({ const Value t61632[] = {K_31722, P15_31725, Value((num(x_31736) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3162, undefined, t61632, uint32_t(8)); });
}
}
{ double e_31737 = 0.0;
for (; (e_31737 < 3.0); (e_31737 = (e_31737 + 1.0))) {
(void)({ const Value t61634[] = {K_31722, Value(({ double t61635 = (num(get(i_31723, NM(77), SITE(38262))) - 14.0); (t61635 - (e_31737 * 5.4)); })), Value((num(get(i_31723, NM(133), SITE(38263))) - 3.4)), TX(2351), Value(1.0), add(s2_31728, Value(e_31737))}; call(G.park3_3267, undefined, t61634, uint32_t(6)); });
} }
if ((less(h4_31732, Value(5.0), 1) || less(h4_31732, Value(1.0), 0))) {
{ double e_31738 = 0.0;
for (; (e_31738 < 5.0); (e_31738 = (e_31738 + 1.0))) {
(void)({ const Value t61637[] = {K_31722, add(get(i_31723, NM(77), SITE(38264)), Value(6.0)), Value((num(get(i_31723, NM(133), SITE(38265))) - 0.8)), Value(({ double t61638 = (num(s2_31728) * 7.0); (t61638 + e_31738); })), Value(40.0), Value((1.1 + (0.08 * e_31738))), made(SHAPE(118), {(truthy(double(i32(e_31738) & i32(1.0))) ? TX(76) : ({ 0.0; undefined; }))})}; call(G.goes_3268, undefined, t61637, uint32_t(7)); });
} }
}
return undefined;
}
Value w3685(const Call& c) { (void)c;  return Value(f3685(c[0], c[1], c[2])); }
// sum5 103523
Value f3755(Value q2_32368) { 
return ({ Value t63315 = ({ Value t63314 = element(q2_32368, 0.0); add(t63314, element(q2_32368, 1.0)); }); add(t63315, element(q2_32368, 2.0)); });
}
// function 103858
Value w3798(const Call& c) { (void)c;   const Value sc_32703 = c.fn->held_()[0]; const double X_32708 = num(c.fn->held_()[1]); const double z_32709 = num(c.fn->held_()[2]); const Value side7_32706 = c.fn->held_()[3];  Value v_32737 = c[0]; Value i_32738 = c[1]; 
return Value((({ double t63802 = (0.72 * num(v_32737)); (t63802 + (0.28 * num(element(({ const Value t63800 = sc_32703; ({ const Value t63801[] = {Value(X_32708), Value(z_32709), side7_32706}; invoke(t63800, NM(1437), SITE(39346), t63801, uint32_t(3)); }); }), i_32738)))); }) * 0.94));
}
// r 104037
Value f3826(Value e_33035, Value sd_33018, Box* s2_33021, Value side7_33020) { Globals& G = *now_; 
return ({ const Value t64278[] = {sd_33018, add(Value(1790.0), e_33035), s2_33021->v, side7_33020}; call(G.hash_228, undefined, t64278, uint32_t(4)); });
}
// put3 104432
Value f3890(Value L3_33472, Value l_33473, double kind3_33474, Value col_33475, Value W9_33476, Value second3_33477, Value share8_33478) { Globals& G = *now_; 
for (Walk t65038(G.T3_3466); t65038.next();) { Value t_33479 = t65038.now();
for (Walk t65039(t_33479); t65039.next();) { Value i_33480 = t65039.now();
{
Value e_33481 = element(l_33473, i_33480); Value w_33482 = ({ const Value t65040[] = {e_33481}; call(W9_33476, undefined, t65040, uint32_t(1)); });
(void)({ const Value t65041 = L3_33472; ({ const Value t65042[] = {get(e_33481, NM(236), SITE(40180)), ({ const Value t65043[] = {e_33481}; call(col_33475, undefined, t65043, uint32_t(1)); }), Value(kind3_33474), element(w_33482, 0.0), element(w_33482, 1.0), (truthy(second3_33477) ? ({ const Value t65044[] = {e_33481}; call(second3_33477, undefined, t65044, uint32_t(1)); }) : null), (truthy(second3_33477) ? ({ const Value t65045[] = {e_33481, i_33480}; call(share8_33478, undefined, t65045, uint32_t(2)); }) : Value(0.0))}; invoke(t65041, NM(466), SITE(40181), t65042, uint32_t(7)); }); });
}
}
}
return undefined;
}
// ro 105311
Value f3992(Value p_34064) { 
return add(get(p_34064, NM(1703), SITE(40906)), Value(1.15));
}
Value w3992(const Call& c) { (void)c;  return Value(f3992(c[0])); }
// function 106166
Value w4056(const Call& c) { (void)c;   const Value e_34571 = c.fn->held_()[0]; const Value s2_34572 = c.fn->held_()[1];  Value h4_34573 = c[0]; 
return Value((equal(get(h4_34573, NM(109), SITE(41323)), e_34571) && (std::fabs((num(get(h4_34573, NM(108), SITE(41324))) - num(s2_34572))) < 2.6)));
}
// function 108506
Value w4094(const Call& c) { (void)c;   const Value out10_34848 = c.fn->held_()[0]; const Value L3_34849 = c.fn->held_()[1]; const Value R4_34850 = c.fn->held_()[2];  Value i_34892 = c[0]; Value X_34893 = c[1]; Value h4_34894 = c[2]; 
if (less(({ const Value t67341[] = {Value(0.0)}; call(h4_34894, undefined, t67341, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t67342 = out10_34848; ({ const Value t67343[] = {made(SHAPE(616), {listed({listed({X_34893, L3_34849}), listed({add(X_34893, Value(0.5)), add(Value((-3.0)), ({ const Value t67344[] = {Value(1.0)}; call(h4_34894, undefined, t67344, uint32_t(1)); }))}), listed({add(X_34893, Value(0.2)), R4_34850})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t67342, NM(2), SITE(41531), t67343, uint32_t(1)); }); });
}
return undefined;
}
// function 108519
Value w4101(const Call& c) { (void)c;   const Value X_34919 = c.fn->held_()[0]; const double n3_34927 = num(c.fn->held_()[1]); const double e_34929 = num(c.fn->held_()[2]); const Value o_34921 = c.fn->held_()[3]; const bool whole3_34926 = truthy(c.fn->held_()[4]); const Value h4_34924 = c.fn->held_()[5]; const double w_34922 = num(c.fn->held_()[6]);  Value u_34937 = c[0]; Value k_34938 = c[1]; 
return listed({({ Value t67367 = add(X_34919, u_34937); add(t67367, Value((equal(k_34938, Value(n3_34927)) ? e_34929 : (truthy(k_34938) ? 0.0 : ((-e_34929) * 0.5))))); }), add(o_34921, Value(f4100(k_34938, 0.0, whole3_34926, h4_34924, w_34922)))});
}
// side7 108778
Value f4141(Value lo_35172, Value hi_35173, Value p_35165) { 
Value out10_35174 = Value(array());
{ double i_35175 = 0.0;
for (; ({ double t67689 = i_35175; less(Value(t67689), lengthOf(p_35165, SITE(41654)), 0); }); (i_35175 = (i_35175 + 1.0))) {
{
Value q2_35176 = element(p_35165, i_35175); Value r_35177 = element(p_35165, ({ double t67690 = (i_35175 + 1.0); Jmod(t67690, num(lengthOf(p_35165, SITE(41655)))); })); bool a2_35178 = (less(element(q2_35176, 1.0), lo_35172, 3) && less(element(q2_35176, 1.0), hi_35173, 2)); Value cross5_35179 = ({ const Value t67693 = ({ const Value t67691 = listed({lo_35172, hi_35173}); ({ const Value t67692[] = {Value(function(w4142, "", 1, {q2_35176, r_35177}, 2))}; invoke(t67691, NM(52), SITE(41656), t67692, uint32_t(1)); }); }); ({ const Value t67694[] = {Value(function(w4143, "", 2, {r_35177, q2_35176}, 2))}; invoke(t67693, NM(67), SITE(41657), t67694, uint32_t(1)); }); });
if (a2_35178) {
(void)({ const Value t67695 = out10_35174; ({ const Value t67696[] = {q2_35176}; invoke(t67695, NM(2), SITE(41658), t67696, uint32_t(1)); }); });
}
for (Walk t67697(cross5_35179); t67697.next();) { Value v_35183 = t67697.now();
(void)({ const Value t67698 = out10_35174; ({ const Value t67699[] = {listed({({ Value t67704 = element(q2_35176, 0.0); add(t67704, Value(({ double t67703 = ({ double t67701 = ({ Value t67700 = element(r_35177, 0.0); (num(t67700) - num(element(q2_35176, 0.0))); }); (t67701 * (num(v_35183) - num(element(q2_35176, 1.0)))); }); (t67703 / ({ Value t67702 = element(r_35177, 1.0); (num(t67702) - num(element(q2_35176, 1.0))); })); }))); }), v_35183})}; invoke(t67698, NM(2), SITE(41659), t67699, uint32_t(1)); }); });
}
}
} }
return out10_35174;
}
// on_ 108883
Value f4153(Value l_35276, Value w_35123) { 
return ({ const Value t67785 = l_35276; ({ const Value t67786[] = {Value(function(w4154, "", 1, {w_35123}, 2))}; invoke(t67785, NM(16), SITE(41678), t67786, uint32_t(1)); }); });
}
// uv 111398
Value f4234(Value x_35909, Value y_35910, Value r4_35888, double g_35900, Value rise_35895) { 
return listed({x_35909, Value((((num(y_35910) - num(get(r4_35888, NM(239), SITE(43028)))) * g_35900) / num(rise_35895)))});
}
Value w4234(const Call& c) { (void)c; const Value r4_35888 = c.fn->held_()[0]; const double g_35900 = num(c.fn->held_()[1]); const Value rise_35895 = c.fn->held_()[2]; return Value(f4234(c[0], c[1], r4_35888, g_35900, rise_35895)); }
// function 111436
Value w4245(const Call& c) { (void)c;   const Value z_35941 = c.fn->held_()[0]; const double ha_35952 = num(c.fn->held_()[1]); const double hb_35953 = num(c.fn->held_()[2]); const Value a2_35950 = c.fn->held_()[3]; const Value b_35951 = c.fn->held_()[4];  Value v_35963 = c[0]; 
return listed({element(v_35963, 0.0), element(v_35963, 1.0), Value((num(z_35941) - num(f4244(element(v_35963, 0.0), ha_35952, hb_35953, a2_35950, b_35951))))});
}
// yy 111629
Value f4295(Value v_36231, Value xx_36221, Value t_36208, Value ax0_36215) { Globals& G = *now_; 
return ({ const Value t69588[] = {Value(f4294(xx_36221, true, t_36208)), get(t_36208, NM(240), SITE(43163)), Value(({ double t69590 = (num(v_36231) - num(xx_36221)); (t69590 / ({ const double t69589 = (num(ax0_36215) - num(xx_36221)); truthy(t69589) ? t69589 : 1.0; })); }))}; call(G.mix3_225, undefined, t69588, uint32_t(3)); });
}
// b0 111683
Value f4308(Value q2_36272) { 
return (truthy(get(q2_36272, NM(250), SITE(43288))) ? get(get(q2_36272, NM(250), SITE(43284)), NM(121), SITE(43285)) : get(get(q2_36272, NM(77), SITE(43286)), NM(121), SITE(43287)));
}
// y 113462
double f4454(double u_37147) { 
return ((4.35 - (0.32 * std::sin((u_37147 * M_PI)))) + (0.1 * u_37147));
}
// doors2 113667
Value f4490(Value A3_37433, Value st4_37434) { Globals& G = *now_; 
Value c2_37435 = ({ Value t71805; t71805 = ({ const Value t71806 = get(st4_37434, NM(117), SITE(44713)); if (t71806.none()) goto L71804; get(t71806, NM(1065), SITE(44714)); }); L71804: t71805; }); Value m3_37436 = get(get(A3_37433, NM(4), SITE(44715)), NM(117), SITE(44716));
if ((((!truthy(c2_37435) || !equal(get(c2_37435, NM(956), SITE(44717)), TX(213))) || (({ Value t71807 = add(get(m3_37436, NM(77), SITE(44718)), Value(47.0)); (num(t71807) - num(get(st4_37434, NM(77), SITE(44719)))); }) > 160.0)) || ({ Value t71808 = add(get(m3_37436, NM(77), SITE(44720)), Value(47.0)); less(t71808, get(st4_37434, NM(77), SITE(44721)), 0); }))) {
return undefined;
}
Value H6_37437 = ({ const Value t71810 = A3_37433; Value t71809 = get(t71810, NM(1809), SITE(44722)); if (!truthy(t71809)) { t71809 = ({ const Value t71811[] = {Value(8.0)}; construct(G.Heap_3859, t71811, uint32_t(1)); }); set(t71810, NM(1809), t71809, SITE(44723)); } t71809; }); Value e_37438 = get(A3_37433, NM(832), SITE(44724)); double o_37439 = ((G.ER2_3771 + 0.15) + 13.94);
(void)({ const double t71812 = 0.0; set(H6_37437, NM(140), Value(t71812), SITE(44725)); t71812; });
double w_37441 = (1.0 - num(({ const Value t71813[] = {get(c2_37435, NM(886), SITE(44726)), Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t71813, uint32_t(3)); })));
if ((w_37441 > 0.02)) {
for (Walk t71814(listed({listed({Value(46.0), Value((46.0 + w_37441)), Value(0.0)}), listed({Value((48.0 - w_37441)), Value(48.0), Value(1.0)})})); t71814.next();) { const Value t71815 = listOf(t71814.now()); Value x02_37445 = element(t71815, 0.0); Value x12_37446 = element(t71815, 1.0); Value k_37447 = element(t71815, 2.0);
(void)({ const Value t71816 = H6_37437; ({ const Value t71817[] = {f4491(x02_37445, 0.0, A3_37433, m3_37436, o_37439, e_37438), f4491(x12_37446, 0.0, A3_37433, m3_37436, o_37439, e_37438), f4491(x12_37446, 2.25, A3_37433, m3_37436, o_37439, e_37438), f4491(x02_37445, 2.25, A3_37433, m3_37436, o_37439, e_37438), (truthy(k_37447) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t71816, NM(1650), SITE(44727), t71817, uint32_t(6)); }); });
}
}
if (truthy(get(H6_37437, NM(140), SITE(44728)))) {
{
(void)({ const Value t71818 = get(A3_37433, NM(327), SITE(44729)); ({ const Value t71819[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t71818, NM(194), SITE(44730), t71819, uint32_t(2)); }); });
(void)({ const Value t71820 = get(A3_37433, NM(327), SITE(44731)); ({ const Value t71821[] = {TX(1813), get(H6_37437, NM(196), SITE(44732)), Value((num(get(H6_37437, NM(140), SITE(44733))) * 7.0))}; invoke(t71820, NM(818), SITE(44734), t71821, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4490(const Call& c) { (void)c;  return Value(f4490(c[0], c[1])); }
// near13 113981
double f4528(Value p_37695, Value hh_37689, double H6_37673, Value a0_37685, Value b0_37686) { Globals& G = *now_; 
return ({ double t72243 = ((-num(get(p_37695, NM(1688), SITE(45031)))) - 1.6); (t72243 - (5.5 * (1.0 - num(({ const Value t72242[] = {Value(f4527(get(p_37695, NM(77), SITE(45032)), H6_37673, a0_37685, b0_37686)), Value(1.0), Value(9.0)}; call(G.ease_227, undefined, t72242, uint32_t(3)); }))))); });
}
Value w4528(const Call& c) { (void)c; const Value hh_37689 = c.fn->held_()[0]; const double H6_37673 = num(c.fn->held_()[1]); const Value a0_37685 = c.fn->held_()[2]; const Value b0_37686 = c.fn->held_()[3]; return Value(f4528(c[0], hh_37689, H6_37673, a0_37685, b0_37686)); }
// fill 116917
Value f4605(double z0_38118, Value z1_38119, Value y_38120, double i_38121, Value D10_38084, Value high4_38067, Value S37_38066, Value A3_38068) { Globals& G = *now_; 
if (less(element(D10_38084, (i_38121 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_38122 = Jround(num(f4600(Value(z0_38118), A3_38068))); double b_38123 = Jround(num(f4600(z1_38119, A3_38068))); double row7_38124 = (num(({ const Value t72868[] = {Value(Jround(f4601(y_38120, A3_38068))), Value(0.0), Value((num(high4_38067) - 1.0))}; call(G.clamp4_224, undefined, t72868, uint32_t(3)); })) * num(S37_38066));
{ double x_38125 = Jmax(0.0, a2_38122);
for (; ({ double t72870 = x_38125; (t72870 <= Jmin((num(S37_38066) - 1.0), b_38123)); }); (x_38125 = (x_38125 + 1.0))) {
{
double q2_38126 = ((row7_38124 + x_38125) * 4.0);
(void)({ const Value t72871 = element(D10_38084, i_38121); put(D10_38084, Value(q2_38126), t72871); t72871; });
(void)({ const Value t72872 = element(D10_38084, (i_38121 + 1.0)); put(D10_38084, Value((q2_38126 + 1.0)), t72872); t72872; });
(void)({ const Value t72873 = element(D10_38084, (i_38121 + 2.0)); put(D10_38084, Value((q2_38126 + 2.0)), t72873); t72873; });
(void)({ const double t72874 = 255.0; put(D10_38084, Value((q2_38126 + 3.0)), Value(t72874)); t72874; });
}
} }
return undefined;
}
// function 117108
Value w4630(const Call& c) { (void)c;   const Value A3_38301 = c.fn->held_()[0];  Value a2_38302 = c[0]; 
return made(SHAPE(675), {Value((({ Value t72951 = get(a2_38302, NM(7), SITE(45437)); (num(t72951) - num(get(A3_38301, NM(563), SITE(45438)))); }) * 100.0)), Value((num(get(a2_38302, NM(152), SITE(45439))) * 100.0))});
}
// dim15 117124
Value f4638(Value c2_38318, double k_38319) { Globals& G = *now_; 
return ({ const Value t72971[] = {({ const Value t72973 = ({ const Value t72972[] = {c2_38318}; call(G.hex6_3892, undefined, t72972, uint32_t(1)); }); ({ const Value t72974[] = {Value(function(w4639, "", 1, {Value(k_38319)}, 2))}; invoke(t72973, NM(16), SITE(45462), t72974, uint32_t(1)); }); })}; call(G.css5_3891, undefined, t72971, uint32_t(1)); });
}
// outline 117128
Value f4645(Value side7_38326, double high4_38327, Value c2_38328, double S37_38329, double kS_38330, double y02_38331, Value pipe6_38332) { Globals& G = *now_; 
double k_38333 = Jmin(2.0, (1400.0 / num(get(side7_38326, NM(58), SITE(45470))))); double W9_38334 = (std::ceil((num(get(side7_38326, NM(58), SITE(45471))) * k_38333)) + 8.0); double H6_38335 = (truthy(get(side7_38326, NM(119), SITE(45472))) ? (std::ceil(((high4_38327 + 60.0) * k_38333)) + 4.0) : (std::floor(((y02_38331 / kS_38330) * k_38333)) + 2.0)); Value d_38336 = ({ const Value t72983[] = {Value((W9_38334 * H6_38335))}; construct(global(NM(1165), SITE(45473)), t72983, uint32_t(1)); });
Value a4_38337 = undefined;
if (truthy(get(side7_38326, NM(119), SITE(45474)))) {
{
Value q2_38340 = ({ const Value t72984[] = {Value(W9_38334), Value(H6_38335)}; call(G.sheet5_3890, undefined, t72984, uint32_t(2)); });
(void)({ const Value t72985 = q2_38340; ({ const Value t72986[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_38335 - 2.0))}; invoke(t72985, NM(1069), SITE(45475), t72986, uint32_t(6)); }); });
(void)({ const Value t72987 = side7_38326; ({ const Value t72988[] = {q2_38340, Value(k_38333), Value(true)}; invoke(t72987, NM(322), SITE(45476), t72988, uint32_t(3)); }); });
(void)(a4_38337 = get(({ const Value t72989 = q2_38340; ({ const Value t72990[] = {Value(0.0), Value(0.0), Value(W9_38334), Value(H6_38335)}; invoke(t72989, NM(1070), SITE(45477), t72990, uint32_t(4)); }); }), NM(659), SITE(45478)));
{ double i_38341 = 0.0;
for (; ({ double t72992 = i_38341; less(Value(t72992), lengthOf(d_38336, SITE(45479)), 0); }); (i_38341 = (i_38341 + 1.0))) {
(void)({ double t72995 = i_38341; ({ const Value t72994 = ({ Value t72993 = a4_38337; element(t72993, ((i_38341 * 4.0) + 3.0)); }); put(d_38336, Value(t72995), t72994); t72994; }); });
} }
}
} else {
{
(void)(a4_38337 = get(({ const Value t72996 = c2_38328; ({ const Value t72997[] = {Value(0.0), Value(0.0), Value(S37_38329), Value((std::ceil(y02_38331) + 1.0))}; invoke(t72996, NM(1070), SITE(45480), t72997, uint32_t(4)); }); }), NM(659), SITE(45481)));
Value xs_38342 = ({ const Value t72998 = global(NM(169), SITE(45482)); ({ const Value t72999[] = {made(SHAPE(12), {Value(W9_38334)}), Value(function(w4646, "", 2, {Value(k_38333), Value(kS_38330), Value(S37_38329)}, 2))}; invoke(t72998, NM(125), SITE(45483), t72999, uint32_t(2)); }); });
{ double y_38345 = 0.0;
for (; (y_38345 < H6_38335); (y_38345 = (y_38345 + 1.0))) {
{
double Y_38346 = (num(({ const Value t73001[] = {Value(std::floor((y02_38331 - ((((H6_38335 - 2.5) - y_38345) / k_38333) * kS_38330)))), Value(0.0), Value(std::ceil(y02_38331))}; call(G.clamp4_224, undefined, t73001, uint32_t(3)); })) * S37_38329);
{ double x_38347 = 0.0;
for (; (x_38347 < W9_38334); (x_38347 = (x_38347 + 1.0))) {
(void)({ double t73006 = ({ double t73004 = (y_38345 * W9_38334); (t73004 + x_38347); }); ({ const Value t73005 = ({ Value t73003 = a4_38337; element(t73003, ((num(add(Value(Y_38346), element(xs_38342, x_38347))) * 4.0) + 3.0)); }); put(d_38336, Value(t73006), t73005); t73005; }); });
} }
}
} }
}
}
Value top3_38338 = Value(array()); Value low9_38339 = Value(array());
{ double x_38348 = 0.0;
for (; (x_38348 < W9_38334); (x_38348 = (x_38348 + 1.0))) {
{
Value runs5_38349 = Value(array());
double a2_38350 = (-1.0);
{ double y_38352 = 0.0;
for (; (y_38352 <= H6_38335); (y_38352 = (y_38352 + 1.0))) {
{
bool on13_38353 = ((y_38352 < H6_38335) && less(element(d_38336, ({ double t73009 = (y_38352 * W9_38334); (t73009 + x_38348); })), Value(150.0), 1));
if ((on13_38353 && (a2_38350 < 0.0))) {
(void)(a2_38350 = y_38352);
}
if ((!on13_38353 && (a2_38350 >= 0.0))) {
{
if ((({ double t73010 = y_38352; (t73010 - a2_38350); }) > 2.0)) {
(void)({ const Value t73011 = runs5_38349; ({ const Value t73012[] = {listed({Value(a2_38350), Value(y_38352)})}; invoke(t73011, NM(2), SITE(45484), t73012, uint32_t(1)); }); });
}
(void)(a2_38350 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_38349, SITE(45485)), Value(1.0), 1) && (f4647(({ const Value t73013 = runs5_38349; ({ const Value t73014[] = {Value((-1.0))}; invoke(t73013, NM(53), SITE(45486), t73014, uint32_t(1)); }); }), k_38333) < 9.0)) && (f4647(element(runs5_38349, 0.0), k_38333) > 3.0)) && less(Value((((H6_38335 - 2.0) - num(element(({ const Value t73015 = runs5_38349; ({ const Value t73016[] = {Value((-1.0))}; invoke(t73015, NM(53), SITE(45487), t73016, uint32_t(1)); }); }), 0.0))) / k_38333)), pipe6_38332, 0)) && (({ Value t73021 = element(({ const Value t73017 = runs5_38349; ({ const Value t73018[] = {Value((-1.0))}; invoke(t73017, NM(53), SITE(45488), t73018, uint32_t(1)); }); }), 0.0); (num(t73021) - num(element(({ const Value t73019 = runs5_38349; ({ const Value t73020[] = {Value((-2.0))}; invoke(t73019, NM(53), SITE(45489), t73020, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_38333)))) {
(void)({ const Value t73022 = runs5_38349; invoke(t73022, NM(217), SITE(45490), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_38349, SITE(45491)), Value(1.0), 1) && (f4647(element(runs5_38349, 1.0), k_38333) > 9.0)) && (({ Value t73023 = element(element(runs5_38349, 0.0), 1.0); (num(t73023) - num(element(element(runs5_38349, 0.0), 0.0))); }) < (15.0 * k_38333))) && (({ Value t73024 = element(element(runs5_38349, 1.0), 0.0); (num(t73024) - num(element(element(runs5_38349, 0.0), 1.0))); }) > (2.5 * k_38333)))) {
(void)({ const Value t73025 = runs5_38349; invoke(t73025, NM(257), SITE(45492), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_38349, SITE(45493)))) {
{
(void)({ const Value t73026 = top3_38338; ({ const Value t73027[] = {Value(0.0)}; invoke(t73026, NM(2), SITE(45494), t73027, uint32_t(1)); }); });
(void)({ const Value t73028 = low9_38339; ({ const Value t73029[] = {Value(0.0)}; invoke(t73028, NM(2), SITE(45495), t73029, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t73030 = top3_38338; ({ const Value t73031[] = {Value((((H6_38335 - 2.0) - num(element(element(runs5_38349, 0.0), 0.0))) / k_38333))}; invoke(t73030, NM(2), SITE(45496), t73031, uint32_t(1)); }); });
(void)({ const Value t73032 = low9_38339; ({ const Value t73033[] = {Value((((H6_38335 - 2.0) - num(element(({ const Value t73034 = runs5_38349; ({ const Value t73035[] = {Value((-1.0))}; invoke(t73034, NM(53), SITE(45497), t73035, uint32_t(1)); }); }), 1.0))) / k_38333))}; invoke(t73032, NM(2), SITE(45498), t73033, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(677), {Value(function(w4648, "at", 1, {Value(k_38333), Value(W9_38334), top3_38338, low9_38339}, 2)), Value(function(w4649, "fine", 1, {Value(k_38333), Value(W9_38334), Value(H6_38335), top3_38338, d_38336}, 2)), Value(function(w4652, "inside", 3, {Value(H6_38335), Value(k_38333), Value(W9_38334), d_38336}, 2))});
}
// function 117279
Value w4671(const Call& c) { (void)c;   const Value l_38483 = c.fn->held_()[0]; const Value o_38482 = c.fn->held_()[1];  Value a2_38484 = restArgs(c, 0); 
(void)({ const Value t73976 = l_38483; ({ const Value t73977[] = {a2_38484}; invoke(t73976, NM(2), SITE(46031), t73977, uint32_t(1)); }); });
(void)({ Arr* t73978 = array(1); spread(t73978, a2_38484); const Value t73978r = call(o_38482, undefined, t73978->a, uint32_t(t73978->n)); keep(t73978); t73978r; });
return undefined;
}
// f3 117595
Value w4731(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 117716
Value w4760(const Call& c) { Globals& G = *now_; (void)c;   const Value len2_38403 = c.fn->held_()[0]; const Value E2_38391 = c.fn->held_()[1]; const Value wheelsF_38418 = c.fn->held_()[2]; const Value wheels2_38417 = c.fn->held_()[3]; const Value w_38401 = c.fn->held_()[4]; const Value skin3_38660 = c.fn->held_()[5]; const Value X__38659 = c.fn->held_()[6]; const Value big3_38394 = c.fn->held_()[7]; const Value feet4_38414 = c.fn->held_()[8]; const Value put7_38443 = c.fn->held_()[9]; const Value W9_38635 = c.fn->held_()[10]; const Value V4_38442 = c.fn->held_()[11]; const double kS_38405 = num(c.fn->held_()[12]); const double S37_38397 = num(c.fn->held_()[13]); const double sideY_38406 = num(c.fn->held_()[14]); const double TT_38399 = num(c.fn->held_()[15]);  Value a2_38937 = c[0]; 
bool rear2_38938 = ({ Value t74380 = get(a2_38937, NM(7), SITE(46206)); less(t74380, Value((num(len2_38403) / 2.0)), 0); }); Value pl_38939 = ({ const Value t74381[] = {get(E2_38391, NM(463), SITE(46207)), Value((num(get(a2_38937, NM(7), SITE(46208))) / num(len2_38403)))}; call(G.line4_3893, undefined, t74381, uint32_t(2)); }); bool out10_38940 = less(pl_38939, Value(0.8), 0); Value from3_38941 = (truthy(({ const bool t74382 = !rear2_38938; !t74382 ? Value(t74382) : lengthOf(wheelsF_38418, SITE(46209)); })) ? wheelsF_38418 : wheels2_38417); double near13_38942 = num(({ const Value t74383 = global(NM(14), SITE(46210)); ({ Arr* t74384 = array(1); spread(t74384, ({ const Value t74385 = from3_38941; ({ const Value t74386[] = {Value(function(w4761, "", 1, {a2_38937}, 2))}; invoke(t74385, NM(16), SITE(46211), t74386, uint32_t(1)); }); })); const Value t74384r = invoke(t74383, NM(302), SITE(46212), t74384->a, uint32_t(t74384->n)); keep(t74384); t74384r; }); })); Value all6_38943 = ({ const Value t74387 = from3_38941; ({ const Value t74388[] = {Value(function(w4762, "", 1, {a2_38937, Value(near13_38942)}, 2))}; invoke(t74387, NM(52), SITE(46213), t74388, uint32_t(1)); }); }); Value one9_38944 = ({ const Value t74391 = ({ const Value t74389 = all6_38943; ({ const Value t74390[] = {Value(function(w4763, "", 2, {}, 2)), null}; invoke(t74389, NM(459), SITE(46214), t74390, uint32_t(2)); }); }); truthy(t74391) ? t74391 : listed({Value(((num(w_38401) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t74392((truthy(({ const bool t74393 = (out10_38940 && rear2_38938); !t74393 ? Value(t74393) : lengthOf(all6_38943, SITE(46215)); })) ? all6_38943 : listed({one9_38944}))); t74392.next();) { Value wr_38949 = t74392.now();
{
Value tyre2_38950 = element(wr_38949, 2.0); double o_38951 = ({ double t74397 = (({ double t74395 = ((num(w_38401) / 2.0) - 1.5); Jmin(t74395, num(({ Value t74394 = element(wr_38949, 0.0); add(t74394, Value((num(element(wr_38949, 2.0)) / 2.0))); }))); }) * num((out10_38940 ? Value(1.0) : pl_38939))); Jmax(t74397, (truthy(skin3_38660) ? (num(({ double t74396 = (num(get(a2_38937, NM(152), SITE(46216))) * 1.3); f4722(Value(t74396), get(a2_38937, NM(7), SITE(46217)), W9_38635, E2_38391, len2_38403); })) - 1.5) : 0.0)); }); Value r_38952 = get(a2_38937, NM(152), SITE(46218)); double G17_38953 = (truthy(({ const Value t74398 = big3_38394; !truthy(t74398) ? t74398 : Value(out10_38940); })) ? 40.0 : 14.0);
(void)({ const Value t74399 = feet4_38414; ({ const Value t74400[] = {listed({Value((({ Value t74401 = get(a2_38937, NM(7), SITE(46219)); (num(t74401) - (num(len2_38403) / 2.0)); }) / 100.0)), Value(((o_38951 - (num(tyre2_38950) / 2.0)) / 100.0)), Value((num(tyre2_38950) / 100.0))})}; invoke(t74399, NM(2), SITE(46220), t74400, uint32_t(1)); }); });
for (Walk t74402(listed({Value(1.0), Value((-1.0))})); t74402.next();) { Value sx_38954 = t74402.now();
{ double e_38955 = 0.0;
for (; (e_38955 < G17_38953); (e_38955 = (e_38955 + 1.0))) {
{
double A3_38956 = (((e_38955 / G17_38953) * 2.0) * M_PI); double B13_38957 = ((((e_38955 + 1.0) / G17_38953) * 2.0) * M_PI); Value q2_38959 = listed({f4764(A3_38956, o_38951, sx_38954, r_38952, a2_38937), f4764(B13_38957, o_38951, sx_38954, r_38952, a2_38937), f4764(B13_38957, (o_38951 - num(tyre2_38950)), sx_38954, r_38952, a2_38937), f4764(A3_38956, (o_38951 - num(tyre2_38950)), sx_38954, r_38952, a2_38937)}); Value l_38961 = listed({listed({element(q2_38959, 0.0), f4765(A3_38956)}), listed({element(q2_38959, 1.0), f4765(B13_38957)}), listed({element(q2_38959, 2.0), f4765(B13_38957)}), listed({element(q2_38959, 0.0), f4765(A3_38956)}), listed({element(q2_38959, 2.0), f4765(B13_38957)}), listed({element(q2_38959, 3.0), f4765(A3_38956)})});
for (Walk t74404(l_38961); t74404.next();) { const Value t74405 = listOf(t74404.now()); Value p_38965 = element(t74405, 0.0); Value nn_38966 = element(t74405, 1.0);
(void)f4692(p_38965, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_38966, V4_38442, len2_38403);
}
for (Walk t74406(listed({f4764(A3_38956, o_38951, sx_38954, r_38952, a2_38937), f4764(B13_38957, o_38951, sx_38954, r_38952, a2_38937), listed({Value((num(sx_38954) * o_38951)), r_38952, get(a2_38937, NM(7), SITE(46221))})})); t74406.next();) { Value p_38967 = t74406.now();
(void)({ Value t74408 = ({ Value t74407 = element(p_38967, 2.0); f4690(t74407, element(p_38967, 1.0), kS_38405, S37_38397, sideY_38406, TT_38399); }); f4692(p_38967, t74408, Value(0.0), Value(0.0), listed({sx_38954, Value(0.0), Value(0.0)}), V4_38442, len2_38403); });
}
for (Walk t74409(listed({f4764(A3_38956, (o_38951 - num(tyre2_38950)), sx_38954, r_38952, a2_38937), f4764(B13_38957, (o_38951 - num(tyre2_38950)), sx_38954, r_38952, a2_38937), listed({Value((num(sx_38954) * (o_38951 - num(tyre2_38950)))), r_38952, get(a2_38937, NM(7), SITE(46222))})})); t74409.next();) { Value p_38968 = t74409.now();
(void)({ Value t74410 = listed({Value(0.0), Value(0.0)}); f4692(p_38968, t74410, Value(4.0), Value(0.0), listed({Value((-num(sx_38954))), Value(0.0), Value(0.0)}), V4_38442, len2_38403); });
}
}
} }
}
}
}
return undefined;
}
// function 117929
Value w4802(const Call& c) { (void)c;   const Value s2_39259 = c.fn->held_()[0]; const double N8_39244 = num(c.fn->held_()[1]);  const Value t74513 = listOf(c[0]); Value a2_39275 = element(t74513, 0.0); Value b_39276 = element(t74513, 1.0); 
return f4800(a2_39275, b_39276, s2_39259, N8_39244);
}
// glass2 118099
Value f4823(Value P15_39368, Value d_39369, Value y02_39370, Value y12_39371, Value f3_39372) { Globals& G = *now_; if (missing(f3_39372)) f3_39372 = Value(1.6); 
(void)({ const Value t74575 = P15_39368; ({ const Value t74576[] = {d_39369, Value((2.0 * num(f3_39372))), TX(1477), Value(1.0)}; invoke(t74575, NM(198), SITE(46300), t74576, uint32_t(4)); }); });
(void)({ const Value t74577 = P15_39368; ({ const Value t74578[] = {d_39369, y02_39370, y12_39371, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3910})})}; invoke(t74577, NM(251), SITE(46301), t74578, uint32_t(4)); }); });
return undefined;
}
// s2 135387
Value f4900(Value q2_39769) { 
return glue({({ const Value t75870 = element(q2_39769, 0.0); ({ const Value t75871[] = {Value(2.0)}; invoke(t75870, NM(189), SITE(46855), t75871, uint32_t(1)); }); }), TX(1), ({ const Value t75872 = element(q2_39769, 1.0); ({ const Value t75873[] = {Value(2.0)}; invoke(t75872, NM(189), SITE(46856), t75873, uint32_t(1)); }); })});
}
// function 156663
Value w5120(const Call& c) { (void)c;     Value f3_41243 = c[0]; 
return get(f3_41243, NM(496), SITE(48949));
}
// start3 156328
Value f5158(Value s2_41335, Value c2_41336, Value e_41337, Box* bodily_41109, Box* OWNED2_41108, Box* FAULTS2_41051) { 
(void)f5156(c2_41336, bodily_41109, OWNED2_41108, FAULTS2_41051);
(void)({ const Value t78921 = ({ const Value t78919 = get(s2_41335, NM(1990), SITE(49199)); ({ const Value t78920[] = {Value(function(w5159, "", 1, {c2_41336}, 2))}; invoke(t78919, NM(52), SITE(49200), t78920, uint32_t(1)); }); }); set(s2_41335, NM(1990), t78921, SITE(49201)); t78921; });
(void)({ const Value t78925 = made(SHAPE(760), {get(e_41337, NM(158), SITE(49202)), e_41337, Value(array()), Value(!!truthy(({ Value t78923; t78923 = ({ const Value t78924 = get(e_41337, NM(1124), SITE(49203)); if (t78924.none()) goto L78922; get(t78924, NM(668), SITE(49204)); }); L78922: t78923; }))), Value(array())}); set(c2_41336, NM(467), t78925, SITE(49205)); t78925; });
return undefined;
}
// begin4 157704
Value f5214(Value s2_41502, Box* CATCH_41472, Value D10_41467, Box* SPARE_41474, Box* TELL_41473, Box* FIXED_41475) { 
if (truthy(get(s2_41502, NM(2039), SITE(49573)))) {
return undefined;
}
bool early2_41503 = less(get(s2_41502, NM(1957), SITE(49574)), CATCH_41472->v, 2);
(void)({ const Value t79351 = made(SHAPE(775), {Value((({ Value t79350 = (early2_41503 ? Value((num(get(s2_41502, NM(411), SITE(49575))) - 1.0)) : get(s2_41502, NM(411), SITE(49576))); (num(t79350) * num(get(D10_41467, NM(2051), SITE(49577)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_41502, NM(2039), t79351, SITE(49578)); t79351; });
if ((early2_41503 && less(get(s2_41502, NM(1957), SITE(49579)), Value(1.0), 1))) {
{
const Value t79352 = f5212(get(s2_41502, NM(1957), SITE(49580)), SPARE_41474, TELL_41473, FIXED_41475); needObject(t79352); Value plan9_41504 = get(t79352, NM(463), SITE(49581)); Value gone2_41505 = get(t79352, NM(955), SITE(49582));
(void)({ const Value t79353 = plan9_41504; set(get(s2_41502, NM(2039), SITE(49583)), NM(463), t79353, SITE(49584)); t79353; });
for (Walk t79354(gone2_41505); t79354.next();) { Value id_41506 = t79354.now();
(void)({ const Value t79355 = TX(2); put(get(get(s2_41502, NM(2039), SITE(49585)), NM(1959), SITE(49586)), id_41506, t79355); t79355; });
}
if (truthy(({ const Value t79356 = gone2_41505; ({ const Value t79357[] = {TX(3017)}; invoke(t79356, NM(292), SITE(49587), t79357, uint32_t(1)); }); }))) {
(void)({ const double t79358 = 0.0; set(get(get(s2_41502, NM(2039), SITE(49588)), NM(196), SITE(49589)), NM(284), Value(t79358), SITE(49590)); t79358; });
}
}
}
if (!early2_41503) {
{
(void)({ const Value t79359 = D10_41467; ({ const Value t79360[] = {s2_41502, TX(3023)}; invoke(t79359, NM(495), SITE(49591), t79360, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5214(const Call& c) { (void)c; Box* CATCH_41472 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_41467 = c.fn->held_()[1]; Box* SPARE_41474 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_41473 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_41475 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5214(c[0], CATCH_41472, D10_41467, SPARE_41474, TELL_41473, FIXED_41475)); }
// function 157806
Value w5224(const Call& c) { (void)c;   const Value l_41538 = c.fn->held_()[0]; const Value x_41540 = c.fn->held_()[1];  Value k2_41548 = c[0]; 
return ({ const bool t79477 = !truthy(element(element(l_41538, k2_41548), 1.0)); t79477 ? Value(t79477) : ({ const Value t79474 = element(l_41538, k2_41548); const Value t79475 = element(t79474, Value(1.0)); ({ const Value t79476[] = {x_41540}; call(t79475, t79474, t79476, uint32_t(1)); }); }); });
}
// text2 157718
Value f5238(Value s2_41579, Value id_41580, Box* ctx_41469, Value run9_41470, Box* n3_41468, Value D10_41467) { Globals& G = *now_; 
Value x_41581 = f5231(s2_41579, n3_41468, D10_41467); Value c2_41582 = element(G.SCENES_4897, id_41580);
return made(SHAPE(778), {id_41580, ({ const Value t79536[] = {get(c2_41582, NM(194), SITE(49785)), x_41581}; call(run9_41470, undefined, t79536, uint32_t(2)); }), ({ const Value t79537[] = {get(c2_41582, NM(1994), SITE(49786)), x_41581}; call(run9_41470, undefined, t79537, uint32_t(2)); }), ({ const Value t79538[] = {get(c2_41582, NM(2064), SITE(49787)), x_41581}; call(run9_41470, undefined, t79538, uint32_t(2)); })});
}
Value w5238(const Call& c) { (void)c; Box* ctx_41469 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_41470 = c.fn->held_()[1]; Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_41467 = c.fn->held_()[3]; return Value(f5238(c[0], c[1], ctx_41469, run9_41470, n3_41468, D10_41467)); }
// theirRun 158307
Value w5273(const Call& c) { Globals& G = *now_; (void)c;     Value s2_41714 = c[0]; Value id_41715 = c[1]; Value dist_41716 = c[2]; Value t79901 = c[3]; if (t79901.undef()) t79901 = Value(object()); const Value t79902 = t79901; needObject(t79902); Value t79903 = get(t79902, NM(2108), SITE(50093)); if (t79903.undef()) t79903 = Value(true); Value bracket_41717 = t79903; Value t79904 = get(t79902, NM(2112), SITE(50094)); if (t79904.undef()) t79904 = Value(false); Value vsYou_41718 = t79904; Value t79905 = get(t79902, NM(1461), SITE(50095)); if (t79905.undef()) t79905 = Value(1.0); Value field4_41719 = t79905; 
Value p_41720 = ({ const Value t79906[] = {s2_41714, id_41715}; call(G.person5_5036, undefined, t79906, uint32_t(2)); }); Value m3_41721 = (truthy(({ const Value t79908 = vsYou_41718; !truthy(t79908) ? t79908 : ({ const Value t79907[] = {id_41715}; call(G.isRival_5035, undefined, t79907, uint32_t(1)); }); })) ? element(get(s2_41714, NM(2006), SITE(50096)), id_41715) : null); Value hot3_41722 = (truthy(m3_41721) ? ({ const Value t79909[] = {get(m3_41721, NM(351), SITE(50097)), Value((-3.0)), Value(3.0)}; call(G.clamp31_4913, undefined, t79909, uint32_t(3)); }) : Value(0.0)); double base10_41723 = ({ double t79916 = ({ double t79914 = (({ Value t79911 = element(get(({ Value t79910 = G.T4_4933; element(t79910, get(p_41720, NM(135), SITE(50098))); }), NM(1914), SITE(50099)), dist_41716); (num(t79911) * num(get(p_41720, NM(879), SITE(50100)))); }) * num(field4_41719)); (t79914 * num(({ const Value t79912[] = {get(p_41720, NM(135), SITE(50101)), dist_41716, ({ const Value t79913[] = {get(s2_41714, NM(2090), SITE(50102))}; call(G.groundOf_5018, undefined, t79913, uint32_t(1)); })}; call(G.over19_5017, undefined, t79912, uint32_t(3)); }))); }); (t79916 * num(({ const Value t79915[] = {s2_41714, get(s2_41714, NM(2090), SITE(50103)), get(p_41720, NM(135), SITE(50104)), dist_41716}; call(G.flatK_5023, undefined, t79915, uint32_t(4)); }))); }); double scale_41724 = std::sqrt((num(element(get(({ Value t79917 = G.T4_4933; element(t79917, get(p_41720, NM(135), SITE(50105))); }), NM(1914), SITE(50106)), dist_41716)) / 13.5));
double rt_41725 = ({ double t79923 = ({ Value t79920 = ({ Value t79919 = get(p_41720, NM(1496), SITE(50107)); add(t79919, ({ Value t79918 = G.LEVELHAND_4969; element(t79918, get(s2_41714, NM(438), SITE(50108))); })); }); (num(t79920) - (0.006 * num(hot3_41722))); }); (t79923 + ({ double t79922 = (num(get(p_41720, NM(2101), SITE(50109))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_41722))))); (t79922 * num(({ const Value t79921[] = {s2_41714}; call(G.bell4_4921, undefined, t79921, uint32_t(1)); }))); })); });
Value et_41726 = Value(({ double t79927 = (base10_41723 + ({ double t79925 = (num(get(p_41720, NM(211), SITE(50110))) * scale_41724); (t79925 * num(({ const Value t79924[] = {s2_41714}; call(G.bell4_4921, undefined, t79924, uint32_t(1)); }))); })); (t79927 + (std::fabs(num(({ const Value t79926[] = {s2_41714}; call(G.bell4_4921, undefined, t79926, uint32_t(1)); }))) * 0.01)); })); Value dial_41727 = ({ const Value t79928[] = {({ Value t79930 = add(Value(base10_41723), get(p_41720, NM(882), SITE(50111))); add(t79930, Value((truthy(({ const Value t79929[] = {s2_41714, Value(0.5)}; call(G.hit_4924, undefined, t79929, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4914, undefined, t79928, uint32_t(1)); });
if (truthy(({ const Value t79931[] = {s2_41714, Value(0.012)}; call(G.hit_4924, undefined, t79931, uint32_t(2)); }))) {
return made(SHAPE(796), {({ const Value t79932[] = {Value(rt_41725)}; call(G.r3_4915, undefined, t79932, uint32_t(1)); }), null, dial_41727});
}
if (truthy(({ const Value t79937 = ({ const Value t79933 = bracket_41717; !truthy(t79933) ? t79933 : Value(less(et_41726, dial_41727, 0)); }); !truthy(t79937) ? t79937 : ({ const Value t79934[] = {s2_41714, ({ const Value t79936 = get(p_41720, NM(675), SITE(50112)); !t79936.none() ? t79936 : Value((truthy(({ const Value t79935[] = {id_41715}; call(G.isRival_5035, undefined, t79935, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4924, undefined, t79934, uint32_t(2)); }); }))) {
(void)(et_41726 = add(dial_41727, ({ const Value t79938[] = {s2_41714, Value(0.0), Value(0.025)}; call(G.between5_4923, undefined, t79938, uint32_t(3)); })));
}
return made(SHAPE(796), {({ const Value t79939[] = {Value(rt_41725)}; call(G.r3_4915, undefined, t79939, uint32_t(1)); }), ({ const Value t79940[] = {et_41726}; call(G.r3_4915, undefined, t79940, uint32_t(1)); }), dial_41727});
}
// function 158317
Value w5276(const Call& c) { (void)c;     Value l_41732 = c[0]; 
return get(l_41732, NM(140), SITE(50123));
}
// function 161663
Value w5512(const Call& c) { (void)c;   const Value d_42535 = c.fn->held_()[0];  Value q2_42545 = c[0]; 
return Value((num(q2_42545) * (0.2 + (0.8 * num(d_42535)))));
}
// function 162767
Value w5608(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42897 = c.fn->held_()[0]; const double v_42896 = num(c.fn->held_()[1]);  Value p2_42903 = c[0]; 
(void)({ const Value t83867 = p2_42903; ({ const Value t83868[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t83867, NM(330), SITE(53621), t83868, uint32_t(3)); }); });
(void)({ const Value t83869[] = {p2_42903, Value(Jmax(0.14, (num(y_42897) - 0.035))), Value((0.4 + (0.4 * v_42896)))}; call(G.jack_1696, undefined, t83869, uint32_t(3)); });
(void)({ const Value t83870[] = {p2_42903, Value(Jmax(0.14, (num(y_42897) - 0.035)))}; call(G.wood3_5254, undefined, t83870, uint32_t(2)); });
return undefined;
}
// function 162833
Value w5629(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42958 = c[0]; 
return ({ const Value t83967[] = {p2_42958, made(SHAPE(888), {Value(1.0)})}; call(G.silencer_1706, undefined, t83967, uint32_t(2)); });
}
// function 163112
Value w5645(const Call& c) { (void)c;     Value p2_43042 = c[0]; 
(void)({ const Value t84156 = p2_43042; ({ const Value t84157[] = {TX(4014), TX(4015)}; invoke(t84156, NM(232), SITE(53775), t84157, uint32_t(2)); }); });
{ double n3_43043 = 0.0;
for (; (n3_43043 < 11.0); (n3_43043 = (n3_43043 + 1.0))) {
(void)({ const Value t84159 = p2_43042; ({ const Value t84160[] = {listed({listed({Value((0.15 + (n3_43043 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_43043 * 0.3))), Value(0.33)})}), TX(4016), Value(0.01)}; invoke(t84159, NM(198), SITE(53776), t84160, uint32_t(3)); }); });
} }
(void)({ const Value t84161 = p2_43042; ({ const Value t84162[] = {Value(2.7), Value(0.18), Value(0.1), TX(4017), Value(0.0)}; invoke(t84161, NM(137), SITE(53777), t84162, uint32_t(5)); }); });
(void)({ const Value t84163 = p2_43042; ({ const Value t84164[] = {Value(2.7), Value(0.18), Value(0.06), TX(2491), Value(0.0)}; invoke(t84163, NM(137), SITE(53778), t84164, uint32_t(5)); }); });
(void)({ const Value t84165 = p2_43042; ({ const Value t84166[] = {Value(2.7), Value(0.18), Value(0.025), TX(4018), Value(0.0)}; invoke(t84165, NM(137), SITE(53779), t84166, uint32_t(5)); }); });
return undefined;
}
// function 163172
Value w5651(const Call& c) { (void)c;   const Value r_43066 = c.fn->held_()[0];  Value p3_43069 = c[0]; 
return ({ const Value t84203 = p3_43069; ({ const Value t84204[] = {Value((-0.006)), Value((num(r_43066) - 0.004)), Value(0.012), Value(0.014), TX(4027), Value(0.0)}; invoke(t84203, NM(152), SITE(53796), t84204, uint32_t(6)); }); });
}
// function 163436
Value w5688(const Call& c) { Globals& G = *now_; (void)c;     Value p4_43155 = c[0]; 
return ({ const Value t84505[] = {p4_43155, Value(0.1), TX(4115)}; call(G.spanner_1716, undefined, t84505, uint32_t(3)); });
}
// function 163667
Value w5699(const Call& c) { (void)c;     Value p3_43194 = c[0]; 
(void)({ const Value t84551 = p3_43194; ({ const Value t84552[] = {TX(4122), TX(4123)}; invoke(t84551, NM(232), SITE(53980), t84552, uint32_t(2)); }); });
(void)({ const Value t84553 = p3_43194; ({ const Value t84554[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4124)}; invoke(t84553, NM(231), SITE(53981), t84554, uint32_t(5)); }); });
return undefined;
}
// function 165486
Value w5837(const Call& c) { Globals& G = *now_; (void)c;     Value i_43637 = c[0]; 
return listed({Value((std::cos(((num(i_43637) * num(G.TAU75_5399)) / 6.0)) * 0.016)), Value((std::sin(((num(i_43637) * num(G.TAU75_5399)) / 6.0)) * 0.016))});
}
// at 166066
Value w5873(const Call& c) { Globals& G = *now_; (void)c;   const Value r_43727 = c.fn->held_()[0]; const Value y_43728 = c.fn->held_()[1]; const Value X_43726 = c.fn->held_()[2];  Value t_43730 = c[0]; 
Value u_43731 = ({ const Value t86312[] = {t_43730, Value(3.0), Value(4.2)}; call(G.S19_5401, undefined, t86312, uint32_t(3)); }); Value M7_43732 = listed({({ const Value t86313 = r_43727; ({ const Value t86314[] = {t_43730}; invoke(t86313, NM(53), SITE(54869), t86314, uint32_t(1)); }); }), ({ const Value t86315 = y_43728; ({ const Value t86316[] = {t_43730}; invoke(t86315, NM(53), SITE(54870), t86316, uint32_t(1)); }); })});
if (truthy(({ const Value t86317[] = {t_43730, Value(3.0), Value(4.2)}; call(G.on6_5402, undefined, t86317, uint32_t(3)); }))) {
(void)({ Value t86320 = element(M7_43732, 0.0); Value t86321 = ({ const Value t86318[] = {add(X_43726, Value(0.55)), add(X_43726, Value(0.82)), u_43731}; call(G.mix25_5396, undefined, t86318, uint32_t(3)); }); Value t86322 = ({ const Value t86319[] = {Value(0.95), Value(0.92), u_43731}; call(G.mix25_5396, undefined, t86319, uint32_t(3)); }); f5603(t86320, t86321, t86322, made(SHAPE(893), {Value(1.0)})); });
}
if (truthy(({ const Value t86323[] = {t_43730, Value(4.2), Value(12.2)}; call(G.on6_5402, undefined, t86323, uint32_t(3)); }))) {
(void)({ Value t86324 = element(M7_43732, 0.0); Value t86325 = add(X_43726, Value(0.84)); f5603(t86324, t86325, Value(0.95), made(SHAPE(893), {Value(1.0)})); });
}
if (less(t_43730, Value(12.3), 1)) {
(void)({ const Value t86326 = TX(1044); set(element(M7_43732, 1.0), NM(138), t86326, SITE(54871)); t86326; });
}
return made(SHAPE(924), {Value(1.0), M7_43732, listed({Value(function(w5874, "", 1, {X_43726}, 2))}), listed({Value(function(w5876, "", 1, {t_43730, X_43726, u_43731}, 2))})});
}
// view 166635
Value w6021(const Call& c) { Globals& G = *now_; (void)c;   const double A3_44197 = num(c.fn->held_()[0]); const Value px3_44203 = c.fn->held_()[1]; const Value G17_44195 = c.fn->held_()[2]; const double D10_44200 = num(c.fn->held_()[3]); const Value drip2_44204 = c.fn->held_()[4]; const double dy_44205 = num(c.fn->held_()[5]);  Value t_44206 = c[0]; 
return (less(t_44206, Value(A3_44197), 0) ? listed({Value((num(px3_44203) - 0.62)), Value(Jmin(1.15, (num(get(G17_44195, NM(444), SITE(55480))) * 0.8))), Value(1.7)}) : (less(t_44206, Value(D10_44200), 0) ? listed({get(G17_44195, NM(154), SITE(55481)), Value(1.15), ({ const Value t87125[] = {G17_44195}; call(G.close2_5448, undefined, t87125, uint32_t(1)); })}) : listed({add(drip2_44204, Value(0.35)), Value((dy_44205 + (truthy(get(G17_44195, NM(87), SITE(55482))) ? 0.3 : 0.05))), Value((truthy(get(G17_44195, NM(87), SITE(55483))) ? 1.75 : 2.1))})));
}
// engineOut 166930
Value f6081(Value c2_44462) { Globals& G = *now_; 
const Value t87604 = c2_44462; needObject(t87604); Value G17_44463 = get(t87604, NM(441), SITE(55735));
if (truthy(({ const Value t87605 = get(G17_44463, NM(2223), SITE(55736)); !truthy(t87605) ? t87605 : Value(!equal(get(G17_44463, NM(56), SITE(55737)), TX(1339))); }))) {
return f6084(c2_44462, TX(1165));
}
double y02_44464 = (equal(get(G17_44463, NM(56), SITE(55738)), TX(1339)) ? 0.7 : 0.24); Value clear2_44465 = add(get(G17_44463, NM(2235), SITE(55739)), Value(0.12)); const Value t87607 = ({ const Value t87606[] = {G17_44463}; call(G.arch3_5468, undefined, t87606, uint32_t(1)); }); needObject(t87607); Value d_44466 = get(t87607, NM(232), SITE(55740)); Value i_44467 = get(G17_44463, NM(135), SITE(55741));
return made(SHAPE(885), {TX(1165), listed({({ Value t87608 = get(G17_44463, NM(1972), SITE(55742)); add(t87608, Value((num(d_44466) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_44462, NM(936), SITE(55743)), TX(1165)})}), ({ Arr* t87609 = array(3); t87609->push(listed({Value(0.3), TX(4552), Value((-4.0))})); spread(t87609, ({ const Value t87610[] = {({ const Value t87611[] = {Value(0.0), Value(2.5)}; call(G.strokes2_5238, undefined, t87611, uint32_t(2)); }), TX(227)}; call(G.cue_5241, undefined, t87610, uint32_t(2)); })); t87609->push(listed({Value(2.97), TX(3982), Value(0.0), Value(0.5), Value(4.24)})); Value{t87609}; }), Value(function(w6082, "at", 1, {Value(y02_44464), clear2_44465, c2_44462, G17_44463, d_44466, i_44467}, 0))});
}
Value w6081(const Call& c) { (void)c;  return Value(f6081(c[0])); }
// function 167138
Value w6133(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_44655 = truthy(c.fn->held_()[0]); const Value i1_44640 = c.fn->held_()[1]; const Value i2_44641 = c.fn->held_()[2]; const Value c2_44639 = c.fn->held_()[3]; const Value G17_44642 = c.fn->held_()[4];  Value p2_44666 = c[0]; 
return f1820(p2_44666, (old3_44655 ? i1_44640 : i2_44641), made(SHAPE(920), {Value(0.0), Value(((old3_44655 && equal(get(c2_44639, NM(936), SITE(55920)), TX(2929))) && equal(i1_44640, ({ const Value t87933[] = {get(G17_44642, NM(135), SITE(55921))}; call(G.bodyOf_91, undefined, t87933, uint32_t(1)); }))))}));
}
// roofed2 179239
Value f6334() { Globals& G = *now_; 
if (truthy(({ const Value t89893 = ({ const Value t89890 = get(G.flat10_6085, NM(2413), SITE(57641)); truthy(t89890) ? t89890 : Value(!truthy(({ const Value t89888 = get(G.body2_5871, NM(18), SITE(57642)); ({ const Value t89889[] = {TX(4865)}; invoke(t89888, NM(2393), SITE(57643), t89889, uint32_t(1)); }); }))); }); truthy(t89893) ? t89893 : Value(!truthy(({ const Value t89891 = get(G.body2_5871, NM(18), SITE(57644)); ({ const Value t89892[] = {TX(1794)}; invoke(t89891, NM(2393), SITE(57645), t89892, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r_45507 = (equal(get(G.S36_5897, NM(337), SITE(57648)), TX(38)) ? get(G.strip4_5889, NM(1500), SITE(57646)) : get(G.tour_6143, NM(1500), SITE(57647))); Value v_45508 = (truthy(r_45507) ? ({ const Value t89894 = r_45507; ({ const Value t89895[] = {Value(0.0), global(NM(9), SITE(57649))}; invoke(t89894, NM(2336), SITE(57650), t89895, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_45508, Value(9000.0), 1)) {
return undefined;
}
Value cab3_45509 = get(r_45507, NM(1477), SITE(57651)); Value q2_45510 = ({ const Value t89903 = ({ Value t89897; t89897 = ({ const Value t89899 = ({ const Value t89898 = cab3_45509; if (t89898.none()) goto L89896; get(t89898, NM(2054), SITE(57652)); }); if (t89899.none()) goto L89896; get(t89899, NM(603), SITE(57653)); }); L89896: t89897; }); !truthy(t89903) ? t89903 : ({ Value t89901; t89901 = ({ const Value t89902 = get(cab3_45509, NM(828), SITE(57654)); if (t89902.none()) goto L89900; element(t89902, 0.0); }); L89900: t89901; }); }); Value top3_45511 = (truthy(q2_45510) ? Value(Jmin(num(v_45508), (({ Value t89904 = element(q2_45510, 1.0); (num(t89904) - num(element(q2_45510, 2.0))); }) - 23.0))) : v_45508); double y_45512 = Jround(({ double t89907 = (num(global(NM(10), SITE(57655))) - num(top3_45511)); (t89907 - num(get(({ const Value t89906 = ({ const Value t89905[] = {(equal(get(G.S36_5897, NM(337), SITE(57656)), TX(38)) ? TX(4866) : TX(4867))}; call(G.__5870, undefined, t89905, uint32_t(1)); }); invoke(t89906, NM(11), SITE(57657), nullptr, uint32_t(0)); }), NM(13), SITE(57658)))); }));
if ((std::fabs((y_45512 - G.roofAt2_6075)) > 10.0)) {
{
(void)(G.roofAt2_6075 = y_45512);
(void)({ const Value t89908 = get(G.body2_5871, NM(22), SITE(57659)); ({ const Value t89909[] = {TX(4868), add(Value(y_45512), TX(8))}; invoke(t89908, NM(23), SITE(57660), t89909, uint32_t(2)); }); });
}
}
return undefined;
}
// end 363
Value w6437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_45756 = get(G.CHIP_43, NM(298), SITE(59450));
if (equal(({ Value t91517; t91517 = ({ const Value t91518 = F6_45756; if (t91518.none()) goto L91516; get(t91518, NM(2245), SITE(59451)); }); L91516: t91517; }), self)) {
(void)({ const Value t91519 = F6_45756; invoke(t91519, NM(75), SITE(59452), nullptr, uint32_t(0)); });
}
return undefined;
}
// mph 1116
bool f6549(Value U2_46208) { 
return equal(get(U2_46208, NM(140), SITE(60358)), TX(699));
}
// two 4514
Value w6829(const Call& c) { (void)c;     Value D10_48052 = c[0]; 
return (equal(get(get(D10_48052, NM(957), SITE(62809)), NM(2076), SITE(62810)), TX(927)) ? TX(5828) : TX(5190));
}
// back 4604
Value w6837(const Call& c) { Globals& G = *now_; (void)c;     Value p_48089 = c[0]; Value S37_48090 = c[1]; 
Value x_48091 = get(p_48089, NM(7), SITE(62874));
(void)({ const Value t96674 = p_48089; ({ const Value t96675[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t96676 = p_48089; ({ const Value t96677[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5213), TX(5855), TX(5205), TX(5289)}; invoke(t96676, NM(1092), SITE(62875), t96677, uint32_t(8)); }); })}; invoke(t96674, NM(107), SITE(62876), t96675, uint32_t(6)); }); });
(void)({ const Value t96678 = p_48089; ({ const Value t96679[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t96680 = p_48089; ({ const Value t96681[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1597), TX(5856), TX(5371)}; invoke(t96680, NM(1092), SITE(62877), t96681, uint32_t(7)); }); }), TX(5205)}; invoke(t96678, NM(107), SITE(62878), t96679, uint32_t(7)); }); });
(void)({ const Value t96682 = p_48089; ({ const Value t96683[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t96682, NM(2572), SITE(62879), t96683, uint32_t(4)); }); });
(void)({ const Value t96684 = p_48089; ({ const Value t96685[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t96684, NM(2572), SITE(62880), t96685, uint32_t(4)); }); });
(void)({ const Value t96686 = p_48089; ({ const Value t96687[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t96688 = p_48089; ({ const Value t96689[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t96688, NM(1077), SITE(62881), t96689, uint32_t(3)); }); })}; invoke(t96686, NM(246), SITE(62882), t96687, uint32_t(4)); }); });
(void)({ const Value t96690 = p_48089; ({ const Value t96691[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1742)}; invoke(t96690, NM(47), SITE(62883), t96691, uint32_t(5)); }); });
(void)({ const Value t96692 = p_48089; ({ const Value t96693[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5476)}; invoke(t96692, NM(246), SITE(62884), t96693, uint32_t(4)); }); });
(void)({ const Value t96694 = p_48089; ({ const Value t96695[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5857)}; invoke(t96694, NM(246), SITE(62885), t96695, uint32_t(4)); }); });
(void)({ const Value t96696 = p_48089; ({ const Value t96697[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5858), ({ const Value t96698 = p_48089; ({ const Value t96699[] = {S37_48090, Value(0.0)}; invoke(t96698, NM(1411), SITE(62886), t96699, uint32_t(2)); }); }), ({ const Value t96700 = p_48089; ({ const Value t96701[] = {S37_48090, get(S37_48090, NM(303), SITE(62887))}; invoke(t96700, NM(1411), SITE(62888), t96701, uint32_t(2)); }); })}; invoke(t96696, NM(47), SITE(62889), t96697, uint32_t(7)); }); });
(void)({ const Value t96702 = p_48089; ({ const Value t96703[] = {S37_48090, Value(62.0), made(SHAPE(1194), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1411), TX(1411), TX(5859)}), TX(5376)})}; invoke(t96702, NM(2558), SITE(62890), t96703, uint32_t(3)); }); });
(void)({ const Value t96704 = p_48089; ({ const Value t96705[] = {S37_48090, get(S37_48090, NM(1126), SITE(62891)), get(S37_48090, NM(303), SITE(62892)), Value(65.0), Value(5.0), TX(5376)}; invoke(t96704, NM(929), SITE(62893), t96705, uint32_t(6)); }); });
(void)({ const Value t96706 = p_48089; ({ const Value t96707[] = {S37_48090, Value(41.0), Value(16.5), TX(288), made(SHAPE(1153), {({ Obj* t96708 = object(3); copyInto(t96708, G.BOLD_134); t96708->put(NM(4), Value(0.56)); t96708->put(NM(147), Value(0.19)); Value{t96708}; }), TX(5860)})}; invoke(t96706, NM(2559), SITE(62894), t96707, uint32_t(5)); }); });
(void)({ const Value t96709 = p_48089; ({ const Value t96710[] = {add(TX(5466), get(S37_48090, NM(2560), SITE(62895))), Value(0.0), Value(29.0), Value(8.0), TX(5825), made(SHAPE(1195), {TX(5663), Value(700.0)})}; invoke(t96709, NM(103), SITE(62896), t96710, uint32_t(6)); }); });
(void)({ const Value t96711 = p_48089; ({ const Value t96712[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t96713 = p_48089; ({ const Value t96714[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t96713, NM(1745), SITE(62897), t96714, uint32_t(3)); }); }), TX(5205)}; invoke(t96711, NM(293), SITE(62898), t96712, uint32_t(4)); }); });
(void)({ const Value t96715 = p_48089; ({ const Value t96716[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5213), TX(1592)}; invoke(t96715, NM(284), SITE(62899), t96716, uint32_t(7)); }); });
(void)({ const Value t96717 = p_48089; ({ const Value t96718[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5213), TX(1592)}; invoke(t96717, NM(284), SITE(62900), t96718, uint32_t(7)); }); });
return undefined;
}
// cell 6032
Value w6960(const Call& c) { (void)c; Value self = c.self;    Value p_48710 = c[0]; Value f3_48711 = c[1]; Value c2_48712 = c[2]; 
(void)({ const Value t98831 = p_48710; ({ const Value t98832[] = {Value((num(({ const Value t98833 = self; ({ const Value t98834[] = {f3_48711}; invoke(t98833, NM(108), SITE(64233), t98834, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t98835 = self; ({ const Value t98836[] = {f3_48711}; invoke(t98835, NM(550), SITE(64234), t98836, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_48711)))), c2_48712}; invoke(t98831, NM(229), SITE(64235), t98832, uint32_t(5)); }); });
return undefined;
}
// pos 6327
Value w6995(const Call& c) { (void)c; Value self = c.self;    Value S37_48847 = c[0]; Value r_48848 = c[1]; Value now4_48849 = c[2]; 
const Value t99265 = listOf(({ const Value t99263 = self; ({ const Value t99264[] = {S37_48847, r_48848, now4_48849}; invoke(t99263, NM(663), SITE(64535), t99264, uint32_t(3)); }); })); Value a2_48850 = element(t99265, 0.0); Value x_48851 = element(t99265, 1.0);
return ((std::fabs(num(a2_48850)) > 0.95) ? null : listed({x_48851, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// function 7434
Value w7111(const Call& c) { (void)c;     Value c2_49386 = c[0]; 
return element(c2_49386, 2.0);
}
// function 7442
Value w7114(const Call& c) { (void)c;   const Value D10_49391 = c.fn->held_()[0];  Value c2_49392 = c[0]; Value j_49393 = c[1]; 
return Value(((((!equal(j_49393, get(D10_49391, NM(940), SITE(65646))) && !truthy(get(c2_49392, NM(568), SITE(65647)))) && !truthy(get(c2_49392, NM(2017), SITE(65648)))) && (!equal(get(c2_49392, NM(158), SITE(65649)), TX(6433)) || (({ Value t100431 = get(c2_49392, NM(4), SITE(65650)); (num(t100431) * num(get(c2_49392, NM(197), SITE(65651)))); }) < 260.0))) && (equal(get(c2_49392, NM(158), SITE(65652)), TX(6433)) || ({ double t100435 = ({ double t100434 = ({ Value t100432 = get(c2_49392, NM(7), SITE(65653)); (num(t100432) - num(get(D10_49391, NM(7), SITE(65654)))); }); Jhypot(t100434, ({ Value t100433 = get(c2_49392, NM(8), SITE(65655)); (num(t100433) - num(get(D10_49391, NM(8), SITE(65656)))); })); }); (t100435 > (num(get(D10_49391, NM(152), SITE(65657))) * 0.95)); }))));
}
// function 7704
Value w7151(const Call& c) { (void)c;   const Value l_49541 = c.fn->held_()[0]; Box* n3_49542 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_49541, ({ const double t100819 = num(n3_49542->v); n3_49542->v = Value((t100819 + 1.0)); t100819; }));
}
// rnd 8694
Value w7276(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_283 = ({ double t102118 = G.dice_283; double(i32(t102118) ^ i32(double(int32_t(u32(G.dice_283) << (u32(13.0) & 31))))); }));
(void)(G.dice_283 = ({ double t102119 = G.dice_283; double(i32(t102119) ^ i32(double(u32(G.dice_283) >> (u32(17.0) & 31)))); }));
(void)(G.dice_283 = ({ double t102120 = G.dice_283; double(i32(t102120) ^ i32(double(int32_t(u32(G.dice_283) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_283) >> (u32(0.0) & 31)) / 4294967296.0));
}
// grown 10422
Value w7397(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50699 = c[0]; Value x_50700 = c[1]; Value y_50701 = c[2]; Value T5_50702 = c[3]; Value l_50703 = c[4]; 
if (!truthy(G.plant_416)) {
return undefined;
}
double w_50704 = 0.12;
for (Walk t103218(l_50703); t103218.next();) { Value p_50705 = t103218.now();
{
double e_50706 = std::fabs(num(element(p_50705, 0.0)));
if ((e_50706 > w_50704)) {
(void)(w_50704 = e_50706);
}
}
}
(void)({ const Value t103219[] = {c2_50699, Value((num(x_50700) - (w_50704 * num(T5_50702)))), Value((num(y_50701) - num(T5_50702))), add(x_50700, Value((w_50704 * num(T5_50702)))), add(y_50701, Value((0.02 * num(T5_50702))))}; call(G.plant_416, undefined, t103219, uint32_t(5)); });
return undefined;
}
// restore 11246
Value w7430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
if (truthy(lengthOf(G.stack_446, SITE(68152)))) {
{
(void)(G.ky_445 = ({ const Value t103357 = G.stack_446; invoke(t103357, NM(217), SITE(68153), nullptr, uint32_t(0)); }));
(void)(G.kx_444 = ({ const Value t103358 = G.stack_446; invoke(t103358, NM(217), SITE(68154), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t103359 = get(G.P2_434, NM(38), SITE(68155)); ({ const Value t103360[] = {self}; invoke(t103359, NM(241), SITE(68156), t103360, uint32_t(1)); }); });
return undefined;
}
// shop 13726
Value w7677(const Call& c) { Globals& G = *now_; (void)c;     Value K_52074 = c[0]; Value i_52075 = c[1]; Value B13_52076 = c[2]; Value T5_52077 = c[3]; 
Value P15_52078 = get(T5_52077, NM(663), SITE(70258)); Value wall5_52079 = ({ const Value t106505[] = {i_52075}; call(G.brickOf_585, undefined, t106505, uint32_t(1)); }); Value sheet10_52080 = ({ const Value t106506[] = {G.SHEET_625}; call(P15_52078, undefined, t106506, uint32_t(1)); }); double plain11_52081 = Jmod(num(get(i_52075, NM(131), SITE(70259))), 3.0);
if (!truthy(get(T5_52077, NM(414), SITE(70260)))) {
{
(void)({ const Value t106507 = B13_52076; ({ const Value t106508[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t106509[] = {(truthy(plain11_52081) ? G.SHEET_625 : wall5_52079)}; call(P15_52078, undefined, t106509, uint32_t(1)); })}; invoke(t106507, NM(229), SITE(70261), t106508, uint32_t(5)); }); });
(void)({ const Value t106510 = B13_52076; ({ const Value t106511[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t106512[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P15_52078, undefined, t106512, uint32_t(1)); })}; invoke(t106510, NM(293), SITE(70262), t106511, uint32_t(2)); }); });
(void)({ const Value t106513 = B13_52076; ({ const Value t106514[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t106515[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P15_52078, undefined, t106515, uint32_t(1)); }), Value(false)}; invoke(t106513, NM(229), SITE(70263), t106514, uint32_t(6)); }); });
(void)({ const Value t106516 = B13_52076; ({ const Value t106517[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t106518[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P15_52078, undefined, t106518, uint32_t(1)); }), Value(false)}; invoke(t106516, NM(229), SITE(70264), t106517, uint32_t(6)); }); });
if (truthy(plain11_52081)) {
(void)({ const Value t106519 = B13_52076; ({ const Value t106520[] = {({ const Value t106521 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t106522[] = {Value(function(w7678, "", 1, {}, 2))}; invoke(t106521, NM(16), SITE(70265), t106522, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t106519, NM(261), SITE(70266), t106520, uint32_t(3)); }); });
}
(void)({ const Value t106523 = B13_52076; ({ const Value t106524[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t106523, NM(261), SITE(70267), t106524, uint32_t(3)); }); });
}
}
(void)({ const Value t106525 = B13_52076; ({ const Value t106526[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t106527[] = {wall5_52079}; call(P15_52078, undefined, t106527, uint32_t(1)); })}; invoke(t106525, NM(229), SITE(70268), t106526, uint32_t(5)); }); });
(void)({ const Value t106528 = B13_52076; ({ const Value t106529[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t106530[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P15_52078, undefined, t106530, uint32_t(1)); })}; invoke(t106528, NM(293), SITE(70269), t106529, uint32_t(2)); }); });
if ((less(get(B13_52076, NM(250), SITE(70270)), Value(6.0), 1) && less(element(wall5_52079, 0.0), Value(180.0), 0))) {
(void)({ const Value t106531 = B13_52076; ({ const Value t106532[] = {({ const Value t106533 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t106534[] = {Value(function(w7679, "", 1, {}, 2))}; invoke(t106533, NM(16), SITE(70271), t106534, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t106531, NM(261), SITE(70272), t106532, uint32_t(3)); }); });
}
(void)({ const Value t106535 = T5_52077; ({ const Value t106536[] = {B13_52076}; invoke(t106535, NM(435), SITE(70273), t106536, uint32_t(1)); }); });
(void)({ const Value t106537 = B13_52076; ({ const Value t106538[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t106539[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_52078, undefined, t106539, uint32_t(1)); })}; invoke(t106537, NM(229), SITE(70274), t106538, uint32_t(5)); }); });
(void)({ const Value t106540 = B13_52076; ({ const Value t106541[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t106542[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P15_52078, undefined, t106542, uint32_t(1)); })}; invoke(t106540, NM(229), SITE(70275), t106541, uint32_t(5)); }); });
(void)({ const Value t106543 = B13_52076; ({ const Value t106544[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t106543, NM(261), SITE(70276), t106544, uint32_t(3)); }); });
(void)({ const Value t106545 = B13_52076; ({ const Value t106546[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_52080}; invoke(t106545, NM(293), SITE(70277), t106546, uint32_t(2)); }); });
{ double e_52084 = 0.0;
for (; (e_52084 < 5.0); (e_52084 = (e_52084 + 1.0))) {
(void)({ const Value t106548 = B13_52076; ({ const Value t106549[] = {Value(((-4.9) + (Jmod(e_52084, 3.0) * 0.4))), Value((0.9 + ((e_52084 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t106550[] = {({ Value t106551 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t106551, double(i32(e_52084) & i32(1.0))); })}; call(P15_52078, undefined, t106550, uint32_t(1)); }), Value(false)}; invoke(t106548, NM(229), SITE(70278), t106549, uint32_t(6)); }); });
} }
(void)({ const Value t106552 = B13_52076; ({ const Value t106553[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t106554 = K_52074; ({ const Value t106555[] = {({ const Value t106556 = K_52074; ({ const Value t106557[] = {({ const Value t106558[] = {G.CREAM2_583}; call(P15_52078, undefined, t106558, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K_52074, NM(186), SITE(70279)), NM(218), SITE(70280)))))}; invoke(t106556, NM(249), SITE(70281), t106557, uint32_t(3)); }); })}; invoke(t106554, NM(248), SITE(70282), t106555, uint32_t(1)); }); })}; invoke(t106552, NM(229), SITE(70283), t106553, uint32_t(5)); }); });
(void)({ const Value t106559 = B13_52076; ({ const Value t106560[] = {TX(6584), Value(0.3), Value(3.34), Value(0.62), ({ const Value t106561 = K_52074; ({ const Value t106562[] = {({ const Value t106563[] = {G.BARN_584}; call(P15_52078, undefined, t106563, uint32_t(1)); })}; invoke(t106561, NM(248), SITE(70284), t106562, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t106559, NM(37), SITE(70285), t106560, uint32_t(7)); }); });
(void)({ const Value t106564 = B13_52076; ({ const Value t106565[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t106564, NM(229), SITE(70286), t106565, uint32_t(5)); }); });
{ double e_52085 = 0.0;
for (; (e_52085 < 2.0); (e_52085 = (e_52085 + 1.0))) {
{ double q2_52086 = 0.0;
for (; (q2_52086 < 3.0); (q2_52086 = (q2_52086 + 1.0))) {
(void)({ const Value t106568 = B13_52076; ({ const Value t106569[] = {Value((8.36 + (q2_52086 * 0.31))), Value((0.06 + (e_52085 * 0.6))), Value(0.25), Value(0.48), ({ const Value t106570[] = {(truthy(e_52085) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P15_52078, undefined, t106570, uint32_t(1)); }), Value(false)}; invoke(t106568, NM(229), SITE(70287), t106569, uint32_t(6)); }); });
} }
} }
(void)({ const Value t106571 = B13_52076; ({ const Value t106572[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t106571, NM(261), SITE(70288), t106572, uint32_t(1)); }); });
return undefined;
}
// function 13795
Value w7686(const Call& c) { (void)c;   const Value x_52120 = c.fn->held_()[0];  Value y_52123 = c[0]; 
return listed({listed({x_52120, y_52123}), listed({add(x_52120, Value(3.6)), y_52123})});
}
// redtrain 14378
Value w7736(const Call& c) { Globals& G = *now_; (void)c;     Value K_52371 = c[0]; Value i_52372 = c[1]; Value T5_52373 = c[2]; 
const Value t107331 = K_52371; needObject(t107331); Value c2_52374 = get(t107331, NM(154), SITE(70782)); Value css12_52375 = get(t107331, NM(248), SITE(70783)); Value L3_52376 = get(t107331, NM(186), SITE(70784)); const Value t107332 = T5_52373; needObject(t107332); Value m3_52377 = get(t107332, NM(250), SITE(70785)); Value r_52378 = get(t107332, NM(152), SITE(70786)); Value z_52379 = get(i_52372, NM(133), SITE(70787)); const Value t107333 = f65(i_52372, get(K_52371, NM(148), SITE(70788))); needObject(t107333); Value X02_52380 = get(t107333, NM(7), SITE(70789)); Value dir_52381 = get(t107333, NM(139), SITE(70790)); Value n3_52382 = get(t107333, NM(140), SITE(70791)); double va_52383 = (num(get(i_52372, NM(77), SITE(70792))) - 75.0); Value vb_52384 = add(get(i_52372, NM(77), SITE(70793)), Value(75.0)); Value deck4_52385 = add(({ const Value t107334 = get(K_52371, NM(78), SITE(70794)); ({ const Value t107335[] = {get(i_52372, NM(77), SITE(70795)), z_52379}; invoke(t107334, NM(53), SITE(70796), t107335, uint32_t(2)); }); }), Value(13.0));
for (Walk t107336(listed({Value((-1.0)), Value(1.0)})); t107336.next();) { Value d_52393 = t107336.now();
{
Value A3_52394 = ({ Value t107337 = get(i_52372, NM(77), SITE(70797)); add(t107337, Value((num(d_52393) * 74.0))); });
if ((({ double t107339 = ({ Value t107338 = element(f7738(A3_52394, Value(0.0), K_52371, z_52379), 0.0); Jmax(num(t107338), num(element(f7738(add(A3_52394, Value((num(d_52393) * 152.0))), Value(0.0), K_52371, z_52379), 0.0))); }); less(Value(t107339), get(get(K_52371, NM(107), SITE(70798)), NM(7), SITE(70799)), 0); }) || ({ double t107341 = ({ Value t107340 = element(f7738(A3_52394, Value(0.0), K_52371, z_52379), 0.0); Jmin(num(t107340), num(element(f7738(add(A3_52394, Value((num(d_52393) * 152.0))), Value(0.0), K_52371, z_52379), 0.0))); }); less(Value(t107341), get(K_52371, NM(315), SITE(70800)), 1); }))) {
continue;
}
(void)({ const Value t107342 = c2_52374; invoke(t107342, NM(174), SITE(70801), nullptr, uint32_t(0)); });
{ double e_52395 = 0.0;
for (; (e_52395 <= 12.0); (e_52395 = (e_52395 + 1.0))) {
(void)({ const Value t107344 = c2_52374; ({ Arr* t107345 = array(1); spread(t107345, ({ Value t107346 = add(A3_52394, Value(((num(d_52393) * e_52395) * 12.7))); f7738(t107346, f7737(add(A3_52394, Value(((num(d_52393) * e_52395) * 12.7))), i_52372, K_52371, z_52379, deck4_52385), K_52371, z_52379); })); const Value t107345r = invoke(t107344, NM(180), SITE(70802), t107345->a, uint32_t(t107345->n)); keep(t107345); t107345r; }); });
} }
{ double e_52396 = 12.0;
for (; (e_52396 >= 0.0); (e_52396 = (e_52396 - 1.0))) {
(void)({ const Value t107348 = c2_52374; ({ Arr* t107349 = array(1); spread(t107349, ({ Value t107352 = add(A3_52394, Value(((num(d_52393) * e_52396) * 12.7))); f7738(t107352, Value((num(({ const Value t107350 = get(K_52371, NM(78), SITE(70803)); ({ const Value t107351[] = {add(A3_52394, Value(((num(d_52393) * e_52396) * 12.7))), z_52379}; invoke(t107350, NM(53), SITE(70804), t107351, uint32_t(2)); }); })) - 1.5)), K_52371, z_52379); })); const Value t107349r = invoke(t107348, NM(180), SITE(70805), t107349->a, uint32_t(t107349->n)); keep(t107349); t107349r; }); });
} }
(void)({ const Value t107353 = c2_52374; invoke(t107353, NM(179), SITE(70806), nullptr, uint32_t(0)); });
(void)({ const Value t107354 = get(T5_52373, NM(1313), SITE(70807)); set(c2_52374, NM(25), t107354, SITE(70808)); t107354; });
(void)({ const Value t107355 = c2_52374; invoke(t107355, NM(176), SITE(70809), nullptr, uint32_t(0)); });
}
}
if ((({ Value t107356 = element(f7738(vb_52384, Value(0.0), K_52371, z_52379), 0.0); less(t107356, Value((num(get(get(K_52371, NM(107), SITE(70810)), NM(7), SITE(70811))) - 20.0)), 1); }) && ({ Value t107357 = element(f7738(Value(va_52383), Value(0.0), K_52371, z_52379), 0.0); less(t107357, add(get(K_52371, NM(315), SITE(70812)), Value(20.0)), 0); }))) {
{
(void)({ const Value t107358 = c2_52374; invoke(t107358, NM(174), SITE(70813), nullptr, uint32_t(0)); });
(void)({ const Value t107359 = c2_52374; ({ Arr* t107360 = array(1); spread(t107360, f7738(Value(va_52383), deck4_52385, K_52371, z_52379)); const Value t107360r = invoke(t107359, NM(181), SITE(70814), t107360->a, uint32_t(t107360->n)); keep(t107360); t107360r; }); });
(void)({ const Value t107361 = c2_52374; ({ Arr* t107362 = array(1); spread(t107362, f7738(vb_52384, deck4_52385, K_52371, z_52379)); const Value t107362r = invoke(t107361, NM(180), SITE(70815), t107362->a, uint32_t(t107362->n)); keep(t107362); t107362r; }); });
(void)({ const Value t107363 = c2_52374; ({ Arr* t107364 = array(1); spread(t107364, f7738(vb_52384, Value((num(deck4_52385) - 1.4)), K_52371, z_52379)); const Value t107364r = invoke(t107363, NM(180), SITE(70816), t107364->a, uint32_t(t107364->n)); keep(t107364); t107364r; }); });
{ double e_52397 = 6.0;
for (; (e_52397 >= 0.0); (e_52397 = (e_52397 - 1.0))) {
{
double a2_52398 = (va_52383 + (((e_52397 + 0.5) * 150.0) / 7.0));
(void)({ const Value t107366 = c2_52374; ({ Arr* t107367 = array(1); spread(t107367, f7738(Value((a2_52398 + 8.6)), Value((num(deck4_52385) - 8.0)), K_52371, z_52379)); const Value t107367r = invoke(t107366, NM(180), SITE(70817), t107367->a, uint32_t(t107367->n)); keep(t107367); t107367r; }); });
(void)({ const Value t107368 = c2_52374; ({ Arr* t107369 = array(1); spread(t107369, f7738(Value((a2_52398 + 8.6)), Value(f7739((a2_52398 + 8.6), K_52371, z_52379)), K_52371, z_52379)); const Value t107369r = invoke(t107368, NM(180), SITE(70818), t107369->a, uint32_t(t107369->n)); keep(t107369); t107369r; }); });
(void)({ const Value t107370 = c2_52374; ({ Arr* t107371 = array(1); spread(t107371, f7738(Value((a2_52398 + 8.6)), Value((num(deck4_52385) - 8.0)), K_52371, z_52379)); const Value t107371r = invoke(t107370, NM(180), SITE(70819), t107371->a, uint32_t(t107371->n)); keep(t107371); t107371r; }); });
const Value t107372 = listOf(f7738(Value(a2_52398), Value((num(deck4_52385) - 8.0)), K_52371, z_52379)); Value x12_52400 = element(t107372, 0.0); Value y12_52401 = element(t107372, 1.0);
(void)({ const Value t107373 = c2_52374; ({ const Value t107374[] = {x12_52400, y12_52401, Value((8.6 * num(m3_52377))), Value(0.0), Value(M_PI), Value(true)}; invoke(t107373, NM(190), SITE(70820), t107374, uint32_t(6)); }); });
(void)({ const Value t107375 = c2_52374; ({ Arr* t107376 = array(1); spread(t107376, f7738(Value((a2_52398 - 8.6)), Value(f7739((a2_52398 - 8.6), K_52371, z_52379)), K_52371, z_52379)); const Value t107376r = invoke(t107375, NM(180), SITE(70821), t107376->a, uint32_t(t107376->n)); keep(t107376); t107376r; }); });
(void)({ const Value t107377 = c2_52374; ({ Arr* t107378 = array(1); spread(t107378, f7738(Value((a2_52398 - 10.7)), Value(f7739((a2_52398 - 10.0), K_52371, z_52379)), K_52371, z_52379)); const Value t107378r = invoke(t107377, NM(180), SITE(70822), t107378->a, uint32_t(t107378->n)); keep(t107378); t107378r; }); });
if (truthy(e_52397)) {
(void)({ const Value t107379 = c2_52374; ({ Arr* t107380 = array(1); spread(t107380, f7738(Value((a2_52398 - 12.8)), Value(f7739((a2_52398 - 12.0), K_52371, z_52379)), K_52371, z_52379)); const Value t107380r = invoke(t107379, NM(180), SITE(70823), t107380->a, uint32_t(t107380->n)); keep(t107380); t107380r; }); });
}
}
} }
(void)({ const Value t107381 = c2_52374; ({ Arr* t107382 = array(1); spread(t107382, f7738(Value(va_52383), Value((num(deck4_52385) - 1.4)), K_52371, z_52379)); const Value t107382r = invoke(t107381, NM(180), SITE(70824), t107382->a, uint32_t(t107382->n)); keep(t107382); t107382r; }); });
(void)({ const Value t107383 = c2_52374; invoke(t107383, NM(179), SITE(70825), nullptr, uint32_t(0)); });
(void)({ const Value t107386 = ({ const Value t107384 = T5_52373; ({ const Value t107385[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t107384, NM(255), SITE(70826), t107385, uint32_t(1)); }); }); set(c2_52374, NM(25), t107386, SITE(70827)); t107386; });
(void)({ const Value t107387 = c2_52374; invoke(t107387, NM(176), SITE(70828), nullptr, uint32_t(0)); });
(void)({ const Value t107388 = get(T5_52373, NM(48), SITE(70829)); set(c2_52374, NM(173), t107388, SITE(70830)); t107388; });
(void)({ const double t107389 = 0.7; set(c2_52374, NM(177), Value(t107389), SITE(70831)); t107389; });
(void)({ const Value t107390 = c2_52374; invoke(t107390, NM(178), SITE(70832), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107391 = c2_52374; invoke(t107391, NM(174), SITE(70833), nullptr, uint32_t(0)); });
bool up6_52388 = true;
{ double X_52403 = ({ double t107394 = (num(get(i_52372, NM(77), SITE(70834))) - 900.0); Jmax(t107394, ({ Value t107393 = get(K_52371, NM(142), SITE(70835)); (num(t107393) - ((900.0 * num(z_52379)) / 420.0)); })); });
for (; ({ double t107395 = X_52403; less(Value(t107395), add(get(i_52372, NM(77), SITE(70836)), Value(900.0)), 0); }); (void)(X_52403 = (X_52403 + 30.0))) {
{
const Value t107397 = listOf(({ double t107396 = X_52403; f7738(Value(t107396), f7737(Value(X_52403), i_52372, K_52371, z_52379, deck4_52385), K_52371, z_52379); })); Value x_52404 = element(t107397, 0.0); Value y_52405 = element(t107397, 1.0);
if ((less(x_52404, Value((num(get(get(K_52371, NM(107), SITE(70837)), NM(7), SITE(70838))) - 40.0)), 0) || less(x_52404, add(get(K_52371, NM(315), SITE(70839)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t107398 = get(K_52371, NM(78), SITE(70840)); ({ const Value t107399[] = {Value(X_52403), z_52379}; invoke(t107398, NM(321), SITE(70841), t107399, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t107400 = X_52403; (t107400 - num(get(i_52372, NM(77), SITE(70842)))); })) > 90.0))) {
{
(void)(up6_52388 = true);
continue;
}
}
(void)({ const Value t107401 = c2_52374; const Value t107402 = element(t107401, (up6_52388 ? TX(107) : TX(106))); ({ const Value t107403[] = {x_52404, y_52405}; call(t107402, t107401, t107403, uint32_t(2)); }); });
(void)(up6_52388 = false);
}
} }
(void)({ const Value t107407 = ({ const Value t107404[] = {({ const Value t107405 = K_52371; ({ const Value t107406[] = {get(get(K_52371, NM(186), SITE(70843)), NM(48), SITE(70844)), get(L3_52376, NM(289), SITE(70845)), get(T5_52373, NM(382), SITE(70846))}; invoke(t107405, NM(249), SITE(70847), t107406, uint32_t(3)); }); }), Value(0.5)}; call(css12_52375, undefined, t107404, uint32_t(2)); }); set(c2_52374, NM(173), t107407, SITE(70848)); t107407; });
(void)({ const double t107408 = 0.8; set(c2_52374, NM(177), Value(t107408), SITE(70849)); t107408; });
(void)({ const Value t107409 = c2_52374; invoke(t107409, NM(178), SITE(70850), nullptr, uint32_t(0)); });
{ double j_52406 = 0.0;
for (; less(Value(j_52406), n3_52382, 0); (j_52406 = (j_52406 + 1.0))) {
{
double wx_52407 = (num(X02_52380) - ((num(dir_52381) * j_52406) * 17.4)); Value a2_52408 = f7738(Value((wx_52407 - 8.3)), f7737(Value((wx_52407 - 8.3)), i_52372, K_52371, z_52379, deck4_52385), K_52371, z_52379); Value b_52409 = f7738(Value((wx_52407 + 8.3)), f7737(Value((wx_52407 + 8.3)), i_52372, K_52371, z_52379, deck4_52385), K_52371, z_52379); double q2_52410 = (1.0 - num(({ const Value t107411[] = {Value(std::fabs((wx_52407 - num(get(i_52372, NM(77), SITE(70851)))))), Value(1900.0), Value(2250.0)}; call(G.ease_227, undefined, t107411, uint32_t(3)); })));
if ((((q2_52410 <= 0.0) || ({ double t107413 = ({ Value t107412 = element(a2_52408, 0.0); Jmax(num(t107412), num(element(b_52409, 0.0))); }); less(Value(t107413), get(get(K_52371, NM(107), SITE(70852)), NM(7), SITE(70853)), 0); })) || ({ double t107415 = ({ Value t107414 = element(a2_52408, 0.0); Jmin(num(t107414), num(element(b_52409, 0.0))); }); less(Value(t107415), get(K_52371, NM(315), SITE(70854)), 1); }))) {
continue;
}
(void)({ const Value t107416 = c2_52374; invoke(t107416, NM(31), SITE(70855), nullptr, uint32_t(0)); });
(void)({ const Value t107417 = c2_52374; const Value t107419 = get(t107417, NM(45), SITE(70856)); const double t107420 = (num(t107419) * q2_52410); set(t107417, NM(45), Value(t107420), SITE(70857)); t107420; });
(void)({ const Value t107421 = c2_52374; ({ const Value t107422[] = {Value((num(({ Value t107423 = element(a2_52408, 0.0); add(t107423, element(b_52409, 0.0)); })) / 2.0)), Value((num(({ Value t107424 = element(a2_52408, 1.0); add(t107424, element(b_52409, 1.0)); })) / 2.0))}; invoke(t107421, NM(195), SITE(70858), t107422, uint32_t(2)); }); });
(void)({ const Value t107425 = c2_52374; ({ const Value t107426[] = {Value(({ double t107429 = ({ Value t107427 = element(b_52409, 1.0); (num(t107427) - num(element(a2_52408, 1.0))); }); std::atan2(t107429, ({ Value t107428 = element(b_52409, 0.0); (num(t107428) - num(element(a2_52408, 0.0))); })); }))}; invoke(t107425, NM(583), SITE(70859), t107426, uint32_t(1)); }); });
double W9_52411 = (16.6 * num(m3_52377)); double h4_52412 = (3.5 * num(m3_52377));
(void)({ const Value t107432 = ({ const Value t107430 = T5_52373; ({ const Value t107431[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t107430, NM(255), SITE(70860), t107431, uint32_t(1)); }); }); set(c2_52374, NM(25), t107432, SITE(70861)); t107432; });
(void)({ const Value t107433 = get(T5_52373, NM(48), SITE(70862)); set(c2_52374, NM(173), t107433, SITE(70863)); t107433; });
(void)({ const double t107434 = 0.7; set(c2_52374, NM(177), Value(t107434), SITE(70864)); t107434; });
(void)({ const Value t107435 = c2_52374; invoke(t107435, NM(174), SITE(70865), nullptr, uint32_t(0)); });
(void)({ const Value t107436 = c2_52374; ({ const Value t107437[] = {Value(((-W9_52411) / 2.0)), Value(((-h4_52412) - (0.4 * num(m3_52377)))), Value(W9_52411), Value(h4_52412)}; invoke(t107436, NM(229), SITE(70866), t107437, uint32_t(4)); }); });
(void)({ const Value t107438 = c2_52374; invoke(t107438, NM(176), SITE(70867), nullptr, uint32_t(0)); });
(void)({ const Value t107439 = c2_52374; invoke(t107439, NM(178), SITE(70868), nullptr, uint32_t(0)); });
(void)({ const Value t107444 = ({ const Value t107440[] = {({ const Value t107441[] = {K_52371, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t107442 = L3_52376; ({ const Value t107443[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t107442, NM(126), SITE(70869), t107443, uint32_t(4)); }); }))))}; call(G.lamp_646, undefined, t107441, uint32_t(3)); })}; call(css12_52375, undefined, t107440, uint32_t(1)); }); set(c2_52374, NM(25), t107444, SITE(70870)); t107444; });
double g_52413 = Jmax(3.0, double(i32((W9_52411 / 3.2)) | i32(0.0)));
{ double e_52414 = 0.0;
for (; (e_52414 < Jmin(g_52413, 7.0)); (e_52414 = (e_52414 + 1.0))) {
(void)({ const Value t107446 = c2_52374; ({ const Value t107447[] = {Value((((-W9_52411) * 0.44) + (((e_52414 * W9_52411) * 0.88) / Jmin(g_52413, 7.0)))), Value(((-h4_52412) * 0.86)), Value((((W9_52411 * 0.88) / Jmin(g_52413, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_52412 * 0.36)))}; invoke(t107446, NM(44), SITE(70871), t107447, uint32_t(4)); }); });
} }
if (!truthy(j_52406)) {
{
(void)({ const Value t107449 = ({ const Value t107448[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L3_52376, NM(218), SITE(70872))))))}; call(css12_52375, undefined, t107448, uint32_t(2)); }); set(c2_52374, NM(25), t107449, SITE(70873)); t107449; });
(void)({ const Value t107450 = c2_52374; ({ const Value t107451[] = {Value((((num(dir_52381) * W9_52411) / 2.0) - 1.0)), Value(((-h4_52412) * 0.4)), Value(2.0), Value(1.6)}; invoke(t107450, NM(44), SITE(70874), t107451, uint32_t(4)); }); });
}
}
(void)({ const Value t107452 = c2_52374; invoke(t107452, NM(38), SITE(70875), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 15973
Value w7827(const Call& c) { (void)c;   const Value a2_53028 = c.fn->held_()[0]; const double d_53039 = num(c.fn->held_()[1]); const Value w_53029 = c.fn->held_()[2];  const Value t109508 = listOf(c[0]); Value b_53040 = element(t109508, 0.0); Value q2_53041 = element(t109508, 1.0); 
return listed({add(a2_53028, Value(((d_53039 * num(q2_53041)) * num(w_53029)))), b_53040});
}
// warm 18126
Value w8001(const Call& c) { (void)c;     Value e_54255 = c[0]; 
return Value(((less(get(e_54255, NM(347), SITE(74382)), Value(0.3), 0) && less(get(e_54255, NM(348), SITE(74383)), Value(84.0), 1)) && less(get(e_54255, NM(348), SITE(74384)), Value(304.0), 0)));
}
// species 18284
Value w8010(const Call& c) { (void)c;     Value r_54264 = c[0]; 
return (less(r_54264, Value(0.5), 0) ? listed({TX(86), Value(9.0), Value(17.0)}) : (less(r_54264, Value(0.85), 0) ? listed({TX(109), Value(12.0), Value(21.0)}) : listed({TX(92), Value(1.5), Value(4.0)})));
}
// pickers 18772
Value w8043(const Call& c) { Globals& G = *now_; (void)c;     Value K_54405 = c[0]; Value q2_54406 = c[1]; Value T5_54407 = c[2]; 
Value P15_54408 = f128(K_54405, T5_54407, undefined); Value doy_54409 = ({ const Value t113081[] = {K_54405}; call(G.doyOf_430, undefined, t113081, uint32_t(1)); }); bool on13_54410 = (less(doy_54409, Value(236.0), 1) && less(doy_54409, Value(300.0), 0));
{ double e_54411 = 0.0;
for (; (e_54411 < 3.0); (e_54411 = (e_54411 + 1.0))) {
{
(void)({ const Value t113083 = P15_54408; ({ const Value t113084[] = {Value((3.0 + (e_54411 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t113083, NM(107), SITE(74597), t113084, uint32_t(5)); }); });
if (on13_54410) {
(void)({ const Value t113085[] = {({ Obj* t113086 = object(2); copyInto(t113086, P15_54408); t113086->put(NM(246), Value(function(w8044, "disc", 5, {P15_54408}, 2))); Value{t113086}; }), Value((3.1 + (e_54411 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_751, undefined, t113085, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t113087[] = {K_54405}; call(G.out_742, undefined, t113087, uint32_t(1)); }))) {
return undefined;
}
if (on13_54410) {
{
for (Walk t113088(listed({Value((-3.0)), Value(0.0)})); t113088.next();) { Value a2_54417 = t113088.now();
(void)({ const Value t113089 = P15_54408; ({ const Value t113090[] = {listed({listed({listed({a2_54417, Value(0.0)}), listed({add(a2_54417, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_54417, Value(1.4)), Value(0.0)}), listed({add(a2_54417, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_54417, Value(0.2)), Value(1.0)}), listed({add(a2_54417, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_54417, Value(0.45)), Value(2.0)}), listed({add(a2_54417, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t113089, NM(261), SITE(74598), t113090, uint32_t(3)); }); });
}
(void)({ const Value t113091[] = {K_54405, q2_54406, Value(1.4), made(SHAPE(1337), {TX(666), TX(76), Value(1.0)})}; call(G.one2_744, undefined, t113091, uint32_t(4)); });
(void)({ const Value t113092[] = {K_54405, q2_54406, Value((-1.4)), made(SHAPE(1334), {TX(1015), Value((-1.0)), Value(2.0), TX(6666)}), Value(1.0)}; call(G.one2_744, undefined, t113092, uint32_t(5)); });
(void)({ const Value t113093[] = {K_54405, q2_54406, Value(2.6), made(SHAPE(4), {TX(666), Value(1.0)}), Value(2.0)}; call(G.one2_744, undefined, t113093, uint32_t(5)); });
}
} else {
{
(void)({ const Value t113094[] = {K_54405, q2_54406, Value(0.0), made(SHAPE(1337), {TX(666), TX(990), Value(1.0)})}; call(G.one2_744, undefined, t113094, uint32_t(4)); });
}
}
(void)({ const Value t113095 = K_54405; ({ const Value t113096[] = {made(SHAPE(460), {TX(1848), add(get(q2_54406, NM(77), SITE(74599)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6667), Value(0.0), Value(1.0), Value(true)}), get(q2_54406, NM(133), SITE(74600)), get(T5_54407, NM(1461), SITE(74601))}; invoke(t113095, NM(1501), SITE(74602), t113096, uint32_t(3)); }); });
return undefined;
}
// tram 18986
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value K_54532 = c[0]; Value q2_54533 = c[1]; Value T5_54534 = c[2]; 
Value g_54535 = ({ const Value t113396[] = {K_54532, Value(190.0), Value(8.5), Value((num(({ const Value t113397 = T5_54534; ({ const Value t113398[] = {Value(1.0)}; invoke(t113397, NM(152), SITE(74768), t113398, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113396, uint32_t(4)); }); Value X_54536 = ({ Value t113399 = get(q2_54533, NM(77), SITE(74769)); add(t113399, get(g_54535, NM(7), SITE(74770))); }); Value q1_54537 = ({ Value t113400 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t113400, Jmod(std::fabs(num(get(q2_54533, NM(135), SITE(74771)))), 3.0)); }); const Value t113401 = K_54532; needObject(t113401); Value c2_54538 = get(t113401, NM(154), SITE(74772)); double n3_54539 = 3.0; Value hold4_54540 = get(g_54535, NM(139), SITE(74773));
{ double e_54545 = 0.0;
for (; (e_54545 < n3_54539); (e_54545 = (e_54545 + 1.0))) {
{
double Xm_54546 = (num(X_54536) - ((e_54545 - 1.0) * 9.6)); const Value t113405 = listOf(({ const Value t113403 = T5_54534; ({ const Value t113404[] = {Value(Xm_54546)}; invoke(t113403, NM(53), SITE(74774), t113404, uint32_t(1)); }); })); Value x_54547 = element(t113405, 0.0); Value y_54548 = element(t113405, 1.0);
if ((less(x_54547, Value((num(get(get(K_54532, NM(107), SITE(74775)), NM(7), SITE(74776))) - 60.0)), 0) || less(x_54547, add(get(K_54532, NM(315), SITE(74777)), Value(60.0)), 1))) {
continue;
}
Value P15_54549 = ({ Value t113407 = ({ Obj* t113406 = object(3); copyInto(t113406, T5_54534); t113406->put(NM(7), x_54547); t113406->put(NM(8), y_54548); Value{t113406}; }); f128(K_54532, t113407, made(SHAPE(209), {hold4_54540})); }); bool front6_54550 = (e_54545 == 0.0);
(void)({ const Value t113408 = P15_54549; ({ const Value t113409[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_54550 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_54550 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_54550 ? 4.7 : 4.6)), Value(0.35)})}), q1_54537}; invoke(t113408, NM(260), SITE(74778), t113409, uint32_t(2)); }); });
(void)({ const Value t113410 = P15_54549; ({ const Value t113411[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t113410, NM(107), SITE(74779), t113411, uint32_t(6)); }); });
(void)({ const Value t113412 = P15_54549; ({ const Value t113413[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(453), {Value(1.0)})}; invoke(t113412, NM(269), SITE(74780), t113413, uint32_t(10)); }); });
if (front6_54550) {
{
(void)({ const Value t113414 = P15_54549; ({ const Value t113415[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t113414, NM(260), SITE(74781), t113415, uint32_t(2)); }); });
(void)({ const Value t113416 = P15_54549; ({ const Value t113417[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t113416, NM(272), SITE(74782), t113417, uint32_t(6)); }); });
}
}
if ((e_54545 == 1.0)) {
(void)({ const Value t113418 = P15_54549; ({ const Value t113419[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_54549, NM(254), SITE(74783)), Value(1.0)}; invoke(t113418, NM(261), SITE(74784), t113419, uint32_t(3)); }); });
}
}
} }
(void)({ c2_54538; undefined; });
const Value t113422 = listOf(({ const Value t113420 = T5_54534; ({ const Value t113421[] = {Value((num(get(q2_54533, NM(77), SITE(74785))) - 40.0))}; invoke(t113420, NM(53), SITE(74786), t113421, uint32_t(1)); }); })); Value a2_54541 = element(t113422, 0.0); Value y02_54542 = element(t113422, 1.0); const Value t113425 = listOf(({ const Value t113423 = T5_54534; ({ const Value t113424[] = {add(get(q2_54533, NM(77), SITE(74787)), Value(40.0))}; invoke(t113423, NM(53), SITE(74788), t113424, uint32_t(1)); }); })); Value b_54543 = element(t113425, 0.0); Value y12_54544 = element(t113425, 1.0);
(void)({ const Value t113426 = c2_54538; invoke(t113426, NM(174), SITE(74789), nullptr, uint32_t(0)); });
(void)({ const Value t113427 = c2_54538; ({ const Value t113428[] = {a2_54541, add(y02_54542, Value(0.5))}; invoke(t113427, NM(181), SITE(74790), t113428, uint32_t(2)); }); });
(void)({ const Value t113429 = c2_54538; ({ const Value t113430[] = {b_54543, add(y12_54544, Value(0.5))}; invoke(t113429, NM(180), SITE(74791), t113430, uint32_t(2)); }); });
(void)({ const Value t113433 = ({ const Value t113431 = T5_54534; ({ const Value t113432[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t113431, NM(176), SITE(74792), t113432, uint32_t(1)); }); }); set(c2_54538, NM(173), t113433, SITE(74793)); t113433; });
(void)({ const double t113434 = 1.0; set(c2_54538, NM(177), Value(t113434), SITE(74794)); t113434; });
(void)({ const Value t113435 = c2_54538; invoke(t113435, NM(178), SITE(74795), nullptr, uint32_t(0)); });
return undefined;
}
// dice2 19780
Value w8115(const Call& c) { (void)c;     Value a2_54819 = c[0]; Value b_54820 = c[1]; Value c2_54821 = c[2]; 
Box* n3_54822 = box(Value(0.0));
Value r_54823 = Value(function(w8116, "r", 0, {a2_54819, b_54820, c2_54821, Value(reinterpret_cast<uint64_t>(n3_54822), 0)}, 2));
(void)({ const Value t114191 = Value(function(w8117, "", 2, {r_54823, a2_54819, b_54820, c2_54821, Value(reinterpret_cast<uint64_t>(n3_54822), 0)}, 2)); set(r_54823, NM(447), t114191, SITE(75257)); t114191; });
(void)({ const Value t114192 = Value(function(w8118, "", 1, {r_54823, a2_54819, b_54820, c2_54821, Value(reinterpret_cast<uint64_t>(n3_54822), 0)}, 2)); set(r_54823, NM(317), t114192, SITE(75258)); t114192; });
(void)({ const Value t114193 = Value(function(w8119, "", 1, {r_54823, a2_54819, b_54820, c2_54821, Value(reinterpret_cast<uint64_t>(n3_54822), 0)}, 2)); set(r_54823, NM(446), t114193, SITE(75259)); t114193; });
(void)({ const Value t114194 = Value(function(w8120, "", 0, {r_54823, a2_54819, b_54820, c2_54821, Value(reinterpret_cast<uint64_t>(n3_54822), 0)}, 2)); set(r_54823, NM(396), t114194, SITE(75260)); t114194; });
return r_54823;
}
// fresh 22805
Value w8272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t115544 = null; set(self, NM(1174), t115544, SITE(76460)); t115544; });
(void)({ const Value t115545 = null; set(self, NM(2779), t115545, SITE(76461)); t115545; });
(void)({ const Value t115546 = null; set(self, NM(1747), t115546, SITE(76462)); t115546; });
(void)({ const double t115547 = 0.0; set(self, NM(1315), Value(t115547), SITE(76463)); t115547; });
(void)({ const Value t115548 = construct(global(NM(412), SITE(76464)), nullptr, uint32_t(0)); set(self, NM(2388), t115548, SITE(76465)); t115548; });
return undefined;
}
// function 23423
Value w8325(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_55663 = c.fn->held_()[0]; const double u_55673 = num(c.fn->held_()[1]); const double far7_55675 = num(c.fn->held_()[2]); const Value o_55672 = c.fn->held_()[3]; const Value want_55661 = c.fn->held_()[4]; const Value T5_55662 = c.fn->held_()[5]; Box* when2_55666 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_55665 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who4_55667 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_55676 = c[0]; Value n3_55677 = c[1]; 
double t0_55678 = Jmax(0.0, (({ double t116274 = ({ double t116273 = ({ Value t116272 = get(b_55676, NM(77), SITE(77283)); (num(t116272) - num(get(b_55676, NM(197), SITE(77284)))); }); (t116273 - num(get(me_55663, NM(77), SITE(77285)))); }); (t116274 - num(get(me_55663, NM(197), SITE(77286)))); }) / u_55673)); double t1_55679 = (num(({ double t116277 = ({ Value t116276 = ({ Value t116275 = get(b_55676, NM(77), SITE(77287)); add(t116275, get(b_55676, NM(197), SITE(77288))); }); (num(t116276) - num(get(me_55663, NM(77), SITE(77289)))); }); add(Value(t116277), get(me_55663, NM(197), SITE(77290))); })) / u_55673);
if (((t0_55678 > far7_55675) || (t1_55679 < 0.0))) {
return undefined;
}
double near13_55680 = ((({ double t116279 = ({ Value t116278 = get(b_55676, NM(77), SITE(77291)); (num(t116278) - num(get(b_55676, NM(197), SITE(77292)))); }); (t116279 - num(get(me_55663, NM(77), SITE(77293)))); }) < 0.0) ? 0.02 : t0_55678); Value y2_55681 = ({ const Value t116280 = self; ({ const Value t116281[] = {o_55672, b_55676, n3_55677, Value(near13_55680), Value(less(get(o_55672, NM(139), SITE(77294)), Value(0.0), 1))}; invoke(t116280, NM(2066), SITE(77295), t116281, uint32_t(5)); }); }); double dy_55682 = (num(({ const Value t116282 = self; ({ const Value t116283[] = {Value(near13_55680)}; invoke(t116282, NM(130), SITE(77296), t116283, uint32_t(1)); }); })) - num(y2_55681)); double p_55683 = (num(({ Value t116285 = ({ Value t116284 = get(b_55676, NM(4), SITE(77297)); add(t116284, get(me_55663, NM(4), SITE(77298))); }); add(t116285, Value(G.AIR3_950)); })) - std::fabs(dy_55682));
if (((p_55683 <= 0.0) || (p_55683 > 2.3))) {
return undefined;
}
double side7_55684 = (((std::fabs(dy_55682) < 0.9) && (std::fabs((num(want_55661) - num(get(T5_55662, NM(951), SITE(77302))))) > 0.3)) ? Jsign((num(get(T5_55662, NM(951), SITE(77299))) - num(want_55661))) : ((std::fabs(dy_55682) > 0.25) ? Jsign(dy_55682) : ({ const double t116287 = Jsign(({ Value t116286 = get(me_55663, NM(8), SITE(77300)); (num(t116286) - num(get(b_55676, NM(8), SITE(77301)))); })); truthy(t116287) ? t116287 : 1.0; })));
if (((t0_55678 < (num(when2_55666->v) - 0.05)) || ((std::fabs((t0_55678 - num(when2_55666->v))) <= 0.05) && (p_55683 > std::fabs(num(need3_55665->v)))))) {
{
(void)(when2_55666->v = Value(t0_55678));
(void)(need3_55665->v = Value((p_55683 * side7_55684)));
(void)(who4_55667->v = o_55672);
}
}
return undefined;
}
// constructor 23508
Value w8330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_55713 = c[0]; 
(void)({ const Value t116370 = T5_55713; set(self, NM(550), t116370, SITE(77389)); t116370; });
(void)({ const double t116371 = 1.0; set(self, NM(672), Value(t116371), SITE(77390)); t116371; });
(void)({ const double t116372 = 0.95; set(self, NM(1778), Value(t116372), SITE(77391)); t116372; });
(void)({ const double t116373 = 0.0; set(self, NM(789), Value(t116373), SITE(77392)); t116373; });
return self;
}
// pee 26137
Value w8538(const Call& c) { Globals& G = *now_; (void)c;     Value t_56874 = c[0]; 
return made(SHAPE(1409), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t119887[] = {t_56874, Value(7.0), Value(1.2)}; call(G.tog_1015, undefined, t119887, uint32_t(3)); })))))});
}
// fan 26142
Value w8540(const Call& c) { Globals& G = *now_; (void)c;     Value t_56877 = c[0]; 
return made(SHAPE(1423), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t119891[] = {Value((num(t_56877) * 13.0))}; call(G.sin2_1004, undefined, t119891, uint32_t(1)); })))))}), G.E_1018, Value((-0.04)), Value((-0.12))});
}
// selfie 26204
Value w8578(const Call& c) { Globals& G = *now_; (void)c;     Value t_56918 = c[0]; 
return made(SHAPE(1412), {listed({Value(0.5), Value(0.24)}), G.E_1018, Value(((-0.12) + (0.08 * num(({ const Value t119973[] = {Value((num(t_56918) * 2.0))}; call(G.sin2_1004, undefined, t119973, uint32_t(1)); })))))});
}
// sitAt 27366
Value w8637(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57044 = c[0]; 
return ({ const Value t120191 = q2_57044; Value t120190 = get(t120191, NM(53), SITE(81274)); if (t120190.none()) { t120190 = ({ Value t120200 = ({ const Value t120192[] = {Value(({ Value t120193 = element(get(q2_57044, NM(575), SITE(81276)), 1.0); (num(t120193) - num(element(get(q2_57044, NM(796), SITE(81277)), 1.0))); })), Value(({ Value t120194 = element(get(q2_57044, NM(796), SITE(81278)), 0.0); (num(t120194) - num(element(get(q2_57044, NM(575), SITE(81279)), 0.0))); }))}; call(G.atan2_1032, undefined, t120192, uint32_t(2)); }); add(t120200, Value(std::asin(num(({ const Value t120195[] = {Value(({ double t120199 = (num(element(get(q2_57044, NM(796), SITE(81280)), 1.0)) - 0.17); (t120199 / num(({ const Value t120196[] = {Value(({ Value t120197 = element(get(q2_57044, NM(796), SITE(81281)), 0.0); (num(t120197) - num(element(get(q2_57044, NM(575), SITE(81282)), 0.0))); })), Value(({ Value t120198 = element(get(q2_57044, NM(575), SITE(81283)), 1.0); (num(t120198) - num(element(get(q2_57044, NM(796), SITE(81284)), 1.0))); }))}; call(G.hypot3_1033, undefined, t120196, uint32_t(2)); }))); }))}; call(G.clamp4_224, undefined, t120195, uint32_t(1)); }))))); }); set(t120191, NM(53), t120190, SITE(81275)); } t120190; });
}
// function 29919
Value w8677(const Call& c) { (void)c;   const double X_57210 = num(c.fn->held_()[0]); const double Y_57211 = num(c.fn->held_()[1]);  Value p_57215 = c[0]; 
return Value(({ double t120466 = (num(element(p_57215, 0.0)) - X_57210); Jhypot(t120466, (num(element(p_57215, 1.0)) - Y_57211)); }));
}
// own3 30171
Value w8682(const Call& c) { (void)c;     Value o_57245 = c[0]; 
Value q2_57246 = glue({({ const Value t120522 = get(o_57245, NM(49), SITE(81448)); !t120522.none() ? t120522 : TX(2); }), get(o_57245, NM(86), SITE(81449)), get(o_57245, NM(92), SITE(81450)), get(o_57245, NM(84), SITE(81451))});
double h4_57247 = 7.0;
{ double i_57248 = 0.0;
for (; ({ double t120524 = i_57248; less(Value(t120524), lengthOf(q2_57246, SITE(81452)), 0); }); (i_57248 = (i_57248 + 1.0))) {
(void)(h4_57247 = double(i32(num(({ double t120527 = (h4_57247 * 31.0); add(Value(t120527), ({ const Value t120525 = q2_57246; ({ const Value t120526[] = {Value(i_57248)}; invoke(t120525, NM(166), SITE(81453), t120526, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_57247) >> (u32(0.0) & 31)), 997.0));
}
// rails 30419
Value w8712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57374 = c[0]; Value b_57375 = c[1]; Value side7_57376 = c[2]; 
Value out10_57377 = Value(array());
{ double i_57378 = std::floor((num(a2_57374) / G.STEP3_1133));
for (; less(Value(({ double t120718 = i_57378; (t120718 * G.STEP3_1133); })), b_57375, 0); (i_57378 = (i_57378 + 1.0))) {
if (truthy(({ const Value t120719 = self; ({ const Value t120720[] = {Value(i_57378), side7_57376}; invoke(t120719, NM(126), SITE(81589), t120720, uint32_t(2)); }); }))) {
{
Value l_57379 = ({ const Value t120721 = out10_57377; ({ const Value t120722[] = {Value((-1.0))}; invoke(t120721, NM(53), SITE(81590), t120722, uint32_t(1)); }); });
if (truthy(({ const Value t120725 = l_57379; !truthy(t120725) ? t120725 : Value(({ Value t120724 = element(l_57379, 1.0); equal(t120724, Value(({ double t120723 = i_57378; (t120723 * G.STEP3_1133); }))); })); }))) {
(void)({ const Value t120726 = l_57379; const Value t120727 = Value(1.0); const Value t120728 = element(t120726, t120727); const Value t120729 = add(t120728, Value(G.STEP3_1133)); put(t120726, t120727, t120729); t120729; });
} else {
(void)({ const Value t120730 = out10_57377; ({ const Value t120731[] = {listed({Value(({ double t120732 = i_57378; (t120732 * G.STEP3_1133); })), Value(({ double t120733 = (i_57378 + 1.0); (t120733 * G.STEP3_1133); }))})}; invoke(t120730, NM(2), SITE(81591), t120731, uint32_t(1)); }); });
}
}
}
} }
return out10_57377;
}
// bay 30515
Value w8729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57452 = c[0]; Value side7_57453 = c[1]; 
for (Walk t120914(({ const Value t120915 = self; ({ const Value t120916[] = {s2_57452, add(s2_57452, Value(0.01)), side7_57453}; invoke(t120915, NM(1456), SITE(81728), t120916, uint32_t(3)); }); })); t120914.next();) { Value q2_57454 = t120914.now();
if (!truthy(get(q2_57454, NM(124), SITE(81729)))) {
return Value(({ Value t120922 = get(G.BAY_1130, NM(314), SITE(81730)); (num(t120922) * ({ Value t120921 = ({ const Value t120917[] = {s2_57452, get(q2_57454, NM(120), SITE(81731)), ({ Value t120918 = get(q2_57454, NM(120), SITE(81732)); add(t120918, get(G.BAY_1130, NM(351), SITE(81733))); })}; call(G.ease_227, undefined, t120917, uint32_t(3)); }); Jmin(num(t120921), (1.0 - num(({ const Value t120919[] = {s2_57452, Value(({ Value t120920 = get(q2_57454, NM(121), SITE(81734)); (num(t120920) - num(get(G.BAY_1130, NM(351), SITE(81735)))); })), get(q2_57454, NM(121), SITE(81736))}; call(G.ease_227, undefined, t120919, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// lone2 31818
Value w8838(const Call& c) { (void)c;     Value B13_57912 = c[0]; Value x_57913 = c[1]; Value y_57914 = c[2]; Value w_57915 = c[3]; Value h4_57916 = c[4]; Value c2_57917 = c[5]; Value o_57918 = c[6]; 
return ({ const Value t122394 = B13_57912; ({ const Value t122395[] = {listed({listed({x_57913, y_57914}), listed({add(x_57913, Value((num(w_57915) / 2.0))), y_57914}), listed({add(x_57913, w_57915), y_57914}), listed({add(x_57913, w_57915), add(y_57914, Value((num(h4_57916) / 2.0)))}), listed({add(x_57913, w_57915), add(y_57914, h4_57916)}), listed({add(x_57913, Value((num(w_57915) / 2.0))), add(y_57914, h4_57916)}), listed({x_57913, add(y_57914, h4_57916)})}), c2_57917, o_57918}; invoke(t122394, NM(293), SITE(82654), t122395, uint32_t(3)); }); });
}
// function 33180
Value w8950(const Call& c) { (void)c;   const Value S37_58335 = c.fn->held_()[0]; const Value o_58334 = c.fn->held_()[1];  Value a2_58349 = c[0]; 
const Value t124035 = listOf(({ const Value t124032 = S37_58335; ({ const Value t124033[] = {({ const Value t124034 = get(o_58334, NM(990), SITE(84056)); truthy(t124034) ? t124034 : listed({listed({TX(1221), TX(719)}), listed({TX(1065), TX(664)}), listed({TX(1066), ({ 0.0; undefined; })}), listed({TX(921), ({ 0.0; undefined; })}), listed({TX(1221), TX(719)})}); })}; invoke(t124032, NM(946), SITE(84057), t124033, uint32_t(1)); }); })); Value p_58350 = element(t124035, 0.0); Value h4_58351 = element(t124035, 1.0);
return ({ const Value t124036 = a2_58349; ({ const Value t124037[] = {p_58350, ({ const Value t124038 = S37_58335; ({ const Value t124039[] = {Value(4.0), Value(9.0)}; invoke(t124038, NM(140), SITE(84058), t124039, uint32_t(2)); }); }), made(SHAPE(121), {h4_58351, (equal(h4_58351, TX(719)) ? TX(1222) : ({ 0.0; undefined; }))})}; invoke(t124036, NM(949), SITE(84059), t124037, uint32_t(3)); }); });
}
// group3 36344
Value w8977(const Call& c) { (void)c;     Value S37_58408 = c[0]; Value who4_58409 = c[1]; Value n3_58410 = c[2]; Value t124233 = c[3]; if (t124233.undef()) t124233 = TX(12); Value from3_58411 = t124233; Value t124234 = c[4]; if (t124234.undef()) t124234 = Value(1.0); Value gap3_58412 = t124234; 
return ({ const Value t124235 = global(NM(169), SITE(84210)); ({ const Value t124236[] = {made(SHAPE(12), {n3_58410}), Value(function(w8978, "", 2, {S37_58408, who4_58409, from3_58411, gap3_58412}, 2))}; invoke(t124235, NM(125), SITE(84211), t124236, uint32_t(2)); }); });
}
// roll4 37467
static Sleeper g9011(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_58516 = c.fn->held_()[0]; const Value b_58517 = c.fn->held_()[1]; const Value S37_58514 = c.fn->held_()[2]; Value x_58519 = c[0]; Value end_58520 = c[1]; 
(void)({ const Value t124926 = TX(1906); set(a2_58516, NM(476), t124926, SITE(84714)); t124926; });
(void)({ const Value t124927 = TX(1906); set(a2_58516, NM(138), t124927, SITE(84715)); t124927; });
double dir_58521 = (less(x_58519, get(a2_58516, NM(7), SITE(84716)), 0) ? (-1.0) : 1.0);
(void)({ const double t124929 = ({ const double t124928 = dir_58521; set(b_58517, NM(139), Value(t124928), SITE(84717)); t124928; }); set(a2_58516, NM(139), Value(t124929), SITE(84718)); t124929; });
while ((((num(x_58519) - num(get(a2_58516, NM(7), SITE(84719)))) * dir_58521) > 0.0)) {
{
Value dt_58522 = (co_await Rest{undefined});
if (truthy(({ const Value t124930 = get(S37_58514, NM(896), SITE(84720)); ({ const Value t124931[] = {add(get(a2_58516, NM(7), SITE(84721)), Value((dir_58521 * 1.2))), get(a2_58516, NM(133), SITE(84722)), get(a2_58516, NM(7), SITE(84723)), get(a2_58516, NM(133), SITE(84724))}; invoke(t124930, NM(968), SITE(84725), t124931, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t124932 = a2_58516; const Value t124934 = get(t124932, NM(7), SITE(84726)); const Value t124935 = add(t124934, Value(((dir_58521 * 3.4) * num(dt_58522)))); set(t124932, NM(7), t124935, SITE(84727)); t124935; });
(void)({ const Value t124936 = add(get(a2_58516, NM(7), SITE(84728)), Value((dir_58521 * 0.1))); set(b_58517, NM(7), t124936, SITE(84729)); t124936; });
}
}
co_return undefined;
}
Value w9011(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9011(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// heard 37731
bool f9032(Value S37_58571) { 
return less(get(get(S37_58571, NM(966), SITE(85089)), NM(974), SITE(85090)), Value(0.5), 1);
}
// function 37848
Value w9045(const Call& c) { (void)c;   const Value S37_58605 = c.fn->held_()[0];  Value b_58620 = c[0]; 
return ({ const Value t125710 = Value(function(w9046, "", 0, {b_58620, S37_58605}, 0)); call(t125710, undefined, nullptr, uint32_t(0)); });
}
// who 39139
Value w9117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t126721 = c[0]; if (t126721.undef()) t126721 = TX(727); Value kind3_58853 = t126721; Value t126722 = c[1]; if (t126722.undef()) t126722 = Value(object()); Value o_58854 = t126722; 
Value N8_58855 = get(self, NM(966), SITE(86047)); Value P15_58856 = ({ Obj* t126723 = object(2); copyInto(t126723, G.CLOTH2_1351); copyInto(t126723, get(get(get(get(self, NM(896), SITE(86048)), NM(4), SITE(86049)), NM(78), SITE(86050)), NM(155), SITE(86051))); Value{t126723}; }); Value L3_58857 = get(N8_58855, NM(78), SITE(86052)); Value q2_58858 = Value(function(w9118, "q2", 1, {self}, 2)); bool warm16_58859 = less(get(N8_58855, NM(129), SITE(86053)), Value(21.0), 1); bool cold3_58860 = less(get(N8_58855, NM(129), SITE(86054)), Value(8.0), 0);
if (equal(kind3_58853, TX(727))) {
(void)(kind3_58853 = ({ const Value t126724 = self; ({ const Value t126725[] = {TX(715), TX(715), TX(943), TX(943), TX(39), TX(714), TX(762)}; invoke(t126724, NM(946), SITE(86055), t126725, uint32_t(7)); }); }));
}
Value she_58861 = ({ const Value t126729 = ({ const Value t126728 = ({ const Value t126726 = regex(TX(6837), ""); ({ const Value t126727[] = {kind3_58853}; invoke(t126726, NM(225), SITE(86056), t126727, uint32_t(1)); }); }); !truthy(t126728) ? t126728 : Value(!equal(kind3_58853, TX(722))); }); !truthy(t126729) ? t126729 : Value(!equal(kind3_58853, TX(804))); }); Value old3_58862 = ({ const Value t126730 = kind3_58853; ({ const Value t126731[] = {TX(39)}; invoke(t126730, NM(369), SITE(86057), t126731, uint32_t(1)); }); }); bool kid3_58863 = ((equal(kind3_58853, TX(1000)) || equal(kind3_58853, TX(765))) || equal(kind3_58853, TX(1176)));
Value a2_58864 = made(SHAPE(1486), {({ const Value t126732[] = {(truthy(({ const bool t126737 = kid3_58863; t126737 ? Value(t126737) : ({ const bool t126736 = equal(L3_58857, TX(33)); !t126736 ? Value(t126736) : ({ const Value t126734 = self; ({ const Value t126735[] = {Value(0.5)}; invoke(t126734, NM(236), SITE(86060), t126735, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1352 : ({ const Value t126733 = get(P15_58856, NM(85), SITE(86058)); truthy(t126733) ? t126733 : get(G.CLOTH2_1351, NM(85), SITE(86059)); }))}; call(q2_58858, undefined, t126732, uint32_t(1)); }), ({ const Value t126738[] = {({ const Value t126739 = get(P15_58856, NM(92), SITE(86061)); truthy(t126739) ? t126739 : get(G.CLOTH2_1351, NM(92), SITE(86062)); })}; call(q2_58858, undefined, t126738, uint32_t(1)); }), (truthy(old3_58862) ? ({ const Value t126740 = self; ({ const Value t126741[] = {TX(67), TX(6838), TX(6839)}; invoke(t126740, NM(946), SITE(86063), t126741, uint32_t(3)); }); }) : ({ const Value t126742[] = {({ const Value t126743 = get(P15_58856, NM(156), SITE(86064)); truthy(t126743) ? t126743 : get(G.CLOTH2_1351, NM(156), SITE(86065)); })}; call(q2_58858, undefined, t126742, uint32_t(1)); })), ({ const Value t126744[] = {({ const Value t126745 = get(P15_58856, NM(84), SITE(86066)); truthy(t126745) ? t126745 : get(G.CLOTH2_1351, NM(84), SITE(86067)); })}; call(q2_58858, undefined, t126744, uint32_t(1)); }), ({ const Value t126746 = self; ({ const Value t126747[] = {TX(68), TX(69), TX(70)}; invoke(t126746, NM(946), SITE(86068), t126747, uint32_t(3)); }); })});
if ((warm16_58859 && !truthy(old3_58862))) {
{
(void)({ const double t126748 = 1.0; set(a2_58864, NM(95), Value(t126748), SITE(86069)); t126748; });
if (truthy(({ const Value t126749 = self; ({ const Value t126750[] = {Value((equal(L3_58857, TX(33)) ? 0.75 : ((equal(L3_58857, TX(35)) || equal(L3_58857, TX(42))) ? 0.45 : 0.3)))}; invoke(t126749, NM(236), SITE(86070), t126750, uint32_t(1)); }); }))) {
(void)({ const double t126751 = 1.0; set(a2_58864, NM(88), Value(t126751), SITE(86071)); t126751; });
}
}
}
if (cold3_58860) {
{
if (truthy(({ const Value t126752 = self; ({ const Value t126753[] = {Value(0.6)}; invoke(t126752, NM(236), SITE(86072), t126753, uint32_t(1)); }); }))) {
{
(void)({ const double t126754 = 3.0; set(a2_58864, NM(98), Value(t126754), SITE(86073)); t126754; });
(void)({ const Value t126756 = ({ const Value t126755[] = {G.BRIGHT2_1352}; call(q2_58858, undefined, t126755, uint32_t(1)); }); set(a2_58864, NM(99), t126756, SITE(86074)); t126756; });
}
}
(void)({ const double t126757 = 0.25; set(a2_58864, NM(160), Value(t126757), SITE(86075)); t126757; });
}
}
if (truthy(she_58861)) {
{
(void)({ const double t126760 = 1.0; put(a2_58864, ({ const Value t126758 = self; ({ const Value t126759[] = {TX(71), TX(182), TX(73), TX(71)}; invoke(t126758, NM(946), SITE(86076), t126759, uint32_t(4)); }); }), Value(t126760)); t126760; });
if (truthy(({ const Value t126761 = self; ({ const Value t126762[] = {Value((equal(L3_58857, TX(57)) ? 0.7 : 0.35))}; invoke(t126761, NM(236), SITE(86077), t126762, uint32_t(1)); }); }))) {
{
(void)({ const Value t126765 = ({ const Value t126763 = self; ({ const Value t126764[] = {Value(0.55), Value(1.05)}; invoke(t126763, NM(140), SITE(86078), t126764, uint32_t(2)); }); }); set(a2_58864, NM(89), t126765, SITE(86079)); t126765; });
(void)({ const double t126766 = 0.0; set(a2_58864, NM(88), Value(t126766), SITE(86080)); t126766; });
(void)({ const Value t126769 = ({ const Value t126767[] = {((equal(L3_58857, TX(57)) || warm16_58859) ? G.BRIGHT2_1352 : ({ const Value t126768 = get(P15_58856, NM(92), SITE(86081)); truthy(t126768) ? t126768 : get(G.CLOTH2_1351, NM(92), SITE(86082)); }))}; call(q2_58858, undefined, t126767, uint32_t(1)); }); set(a2_58864, NM(92), t126769, SITE(86083)); t126769; });
}
}
}
} else {
{
if (truthy(({ const Value t126773 = ({ const Value t126772 = ({ const Value t126770 = self; ({ const Value t126771[] = {Value(0.22)}; invoke(t126770, NM(236), SITE(86084), t126771, uint32_t(1)); }); }); !truthy(t126772) ? t126772 : Value(!kid3_58863); }); !truthy(t126773) ? t126773 : Value(!equal(kind3_58853, TX(762))); }))) {
(void)({ const double t126774 = 1.0; set(a2_58864, NM(159), Value(t126774), SITE(86085)); t126774; });
}
if (truthy(({ const Value t126777 = ({ const Value t126775 = self; ({ const Value t126776[] = {Value((truthy(old3_58862) ? 0.5 : 0.12))}; invoke(t126775, NM(236), SITE(86086), t126776, uint32_t(1)); }); }); !truthy(t126777) ? t126777 : Value(!kid3_58863); }))) {
(void)({ const double t126778 = 1.0; set(a2_58864, NM(696), Value(t126778), SITE(86087)); t126778; });
}
if (truthy(({ const Value t126781 = ({ const Value t126779 = self; ({ const Value t126780[] = {Value(0.18)}; invoke(t126779, NM(236), SITE(86088), t126780, uint32_t(1)); }); }); !truthy(t126781) ? t126781 : Value(!kid3_58863); }))) {
(void)({ const Value t126784 = ({ const Value t126782 = self; ({ const Value t126783[] = {Value(0.4), Value(1.0)}; invoke(t126782, NM(140), SITE(86089), t126783, uint32_t(2)); }); }); set(a2_58864, NM(160), t126784, SITE(86090)); t126784; });
}
}
}
if (kid3_58863) {
(void)({ const Value t126787 = (equal(kind3_58853, TX(1176)) ? Value(0.5) : ({ const Value t126785 = self; ({ const Value t126786[] = {Value(0.6), Value(0.76)}; invoke(t126785, NM(140), SITE(86091), t126786, uint32_t(2)); }); })); set(a2_58864, NM(158), t126787, SITE(86092)); t126787; });
} else {
if (equal(kind3_58853, TX(762))) {
(void)({ const double t126788 = 0.93; set(a2_58864, NM(158), Value(t126788), SITE(86093)); t126788; });
} else {
(void)({ const double t126792 = ({ double t126791 = (truthy(she_58861) ? 0.94 : 1.0); (t126791 * num(({ const Value t126789 = self; ({ const Value t126790[] = {Value(0.96), Value(1.05)}; invoke(t126789, NM(140), SITE(86094), t126790, uint32_t(2)); }); }))); }); set(a2_58864, NM(158), Value(t126792), SITE(86095)); t126792; });
}
}
if (truthy(old3_58862)) {
{
(void)({ const double t126793 = 0.8; set(a2_58864, NM(975), Value(t126793), SITE(86096)); t126793; });
if (truthy(({ const Value t126794 = self; ({ const Value t126795[] = {Value(0.35)}; invoke(t126794, NM(236), SITE(86097), t126795, uint32_t(1)); }); }))) {
(void)({ const Value t126796 = TX(6783); set(a2_58864, NM(57), t126796, SITE(86098)); t126796; });
}
}
}
if (truthy(({ const bool t126799 = !truthy(get(a2_58864, NM(98), SITE(86099))); !t126799 ? Value(t126799) : ({ const Value t126797 = self; ({ const Value t126798[] = {Value((warm16_58859 ? 0.3 : 0.14))}; invoke(t126797, NM(236), SITE(86100), t126798, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t126809 = (truthy(({ const bool t126808 = equal(L3_58857, TX(34)); !t126808 ? Value(t126808) : ({ const Value t126806 = self; ({ const Value t126807[] = {Value(0.5)}; invoke(t126806, NM(236), SITE(86103), t126807, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t126805 = equal(L3_58857, TX(74)); !t126805 ? Value(t126805) : ({ const Value t126803 = self; ({ const Value t126804[] = {Value(0.5)}; invoke(t126803, NM(236), SITE(86102), t126804, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t126802 = equal(L3_58857, TX(57)); !t126802 ? Value(t126802) : she_58861; })) ? Value(8.0) : ({ const Value t126800 = self; ({ const Value t126801[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t126800, NM(946), SITE(86101), t126801, uint32_t(3)); }); })))); set(a2_58864, NM(98), t126809, SITE(86104)); t126809; });
(void)({ const Value t126813 = (equal(get(a2_58864, NM(98), SITE(86107)), Value(6.0)) ? TX(75) : (equal(get(a2_58864, NM(98), SITE(86106)), Value(5.0)) ? ({ const Value t126810 = self; ({ const Value t126811[] = {TX(49), TX(50), TX(51)}; invoke(t126810, NM(946), SITE(86105), t126811, uint32_t(3)); }); }) : ({ const Value t126812[] = {G.BRIGHT2_1352}; call(q2_58858, undefined, t126812, uint32_t(1)); }))); set(a2_58864, NM(99), t126813, SITE(86108)); t126813; });
}
}
if (truthy(({ const bool t126816 = (less(get(N8_58855, NM(129), SITE(86109)), Value(17.0), 1) && !truthy(get(N8_58855, NM(218), SITE(86110)))); !t126816 ? Value(t126816) : ({ const Value t126814 = self; ({ const Value t126815[] = {Value(((equal(L3_58857, TX(33)) || equal(L3_58857, TX(34))) ? 0.4 : 0.12))}; invoke(t126814, NM(236), SITE(86111), t126815, uint32_t(1)); }); }); }))) {
(void)({ const double t126817 = 1.0; set(a2_58864, NM(697), Value(t126817), SITE(86112)); t126817; });
}
Value W9_58865 = get(get(self, NM(896), SITE(86113)), NM(150), SITE(86114));
if (truthy(W9_58865)) {
{
Value k_58868 = ({ const Value t126818 = self; invoke(t126818, NM(152), SITE(86115), nullptr, uint32_t(0)); });
(void)({ Value t126819 = Value(function(w9119, "", 1, {k_58868}, 2)); Value t126820 = made(SHAPE(11), {she_58861, Value(kid3_58863), old3_58862, Value(warm16_58859), Value(cold3_58860)}); f26(a2_58864, W9_58865, t126819, t126820, G.BRIGHT2_1352); });
}
}
Value J4_58866 = ({ Value t126841 = made(SHAPE(1487), {made(SHAPE(1488), {TX(1384), Value(4.0), TX(2232), Value(1.0), ({ const Value t126821 = self; ({ const Value t126822[] = {Value(0.0), Value(0.5)}; invoke(t126821, NM(946), SITE(86116), t126822, uint32_t(2)); }); })}), made(SHAPE(1489), {TX(6840), Value(1.0), TX(6841), (truthy(({ const Value t126823 = self; ({ const Value t126824[] = {Value(0.4)}; invoke(t126823, NM(236), SITE(86117), t126824, uint32_t(1)); }); })) ? TX(1281) : Value(0.0)), Value(1.0)}), made(SHAPE(1490), {TX(84), TX(84), Value(8.0), TX(6842)}), made(SHAPE(1491), {TX(78), TX(78), Value(1.0), TX(6843), Value(1.02)}), made(SHAPE(1492), {({ const Value t126825 = self; ({ const Value t126826[] = {Value(0.5), Value(1.0)}; invoke(t126825, NM(140), SITE(86118), t126826, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t126827 = self; ({ const Value t126828[] = {Value(0.4)}; invoke(t126827, NM(236), SITE(86119), t126828, uint32_t(1)); }); })) ? TX(6844) : Value(0.0)), Value((truthy(({ const Value t126829 = self; ({ const Value t126830[] = {Value(0.6)}; invoke(t126829, NM(236), SITE(86120), t126830, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1493), {TX(606), TX(6845), ({ const Value t126831 = self; ({ const Value t126832[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t126831, NM(946), SITE(86121), t126832, uint32_t(3)); }); }), ({ const Value t126833 = self; ({ const Value t126834[] = {Value(0.0), Value(0.6)}; invoke(t126833, NM(946), SITE(86122), t126834, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t126835 = self; ({ const Value t126836[] = {Value(0.3)}; invoke(t126835, NM(236), SITE(86123), t126836, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1494), {TX(2459), TX(2459), TX(755), Value(0.0), Value(0.0), TX(5227)}), made(SHAPE(1495), {Value(5.0), ({ const Value t126837 = self; ({ const Value t126838[] = {TX(49), TX(50)}; invoke(t126837, NM(946), SITE(86124), t126838, uint32_t(2)); }); }), TX(88), TX(6822), TX(451), Value(0.0), Value(1.03)}), made(SHAPE(1496), {Value(1.0), TX(1198), TX(6846), Value(0.0), Value(0.0), Value(0.0), ({ const Value t126839 = self; ({ const Value t126840[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t126839, NM(946), SITE(86125), t126840, uint32_t(3)); }); })})}); element(t126841, kind3_58853); });
return ({ Obj* t126842 = object(5); t126842->put(NM(56), kind3_58853); t126842->put(NM(79), she_58861); copyInto(t126842, a2_58864); copyInto(t126842, J4_58866); copyInto(t126842, o_58854); Value{t126842}; });
}
// function 39680
Value w9196(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_59084 = c.fn->held_()[0]; const Value only2_59085 = c.fn->held_()[1];  Value p_59096 = c[0]; 
return ({ const Value t127649 = ({ const Value t127646 = ({ const bool t127643 = equal(get(p_59096, NM(152), SITE(86900)), r_59084); !t127643 ? Value(t127643) : ({ const bool t127642 = !truthy(only2_59085); t127642 ? Value(t127642) : ({ const Value t127640 = only2_59085; ({ const Value t127641[] = {get(p_59096, NM(49), SITE(86901))}; invoke(t127640, NM(57), SITE(86902), t127641, uint32_t(1)); }); }); }); }); !truthy(t127646) ? t127646 : ({ const Value t127644 = self; ({ const Value t127645[] = {p_59096}; invoke(t127644, NM(2801), SITE(86903), t127645, uint32_t(1)); }); }); }); !truthy(t127649) ? t127649 : Value(!truthy(({ const Value t127647 = get(self, NM(2901), SITE(86904)); ({ const Value t127648[] = {Value(function(w9197, "", 1, {p_59096}, 2))}; invoke(t127647, NM(55), SITE(86905), t127648, uint32_t(1)); }); }))); });
}
// function 39732
Value w9213(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59138 = c.fn->held_()[0]; const Value h4_59142 = c.fn->held_()[1]; const Value z_59139 = c.fn->held_()[2];  Value s2_59143 = c[0]; 
return Value(((!equal(get(s2_59143, NM(64), SITE(87001)), TX(1386)) && ({ Value t127734 = ({ const Value t127733[] = {Value((num(get(s2_59143, NM(7), SITE(87002))) - num(x_59138)))}; call(G.abs7_1344, undefined, t127733, uint32_t(1)); }); less(t127734, add(get(s2_59143, NM(4), SITE(87003)), h4_59142), 0); })) && ({ Value t127736 = ({ const Value t127735[] = {Value((num(get(s2_59143, NM(133), SITE(87004))) - num(z_59139)))}; call(G.abs7_1344, undefined, t127735, uint32_t(1)); }); less(t127736, add(get(s2_59143, NM(232), SITE(87005)), Value(0.22)), 0); })));
}
// way 39797
Value w9227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_59202 = box(c[0]); Box* z0_59203 = box(c[1]); Value x12_59204 = c[2]; Value z1_59205 = c[3]; Value a2_59206 = c[4]; Value into2_59207 = c[5]; 
Value R4_59208 = get(self, NM(435), SITE(87114));
if (truthy(({ const Value t127839 = R4_59208; !truthy(t127839) ? t127839 : ({ const Value t127838 = ({ Value t127836; t127836 = ({ const Value t127837 = a2_59206; if (t127837.none()) goto L127835; get(t127837, NM(447), SITE(87115)); }); L127835: t127836; }); truthy(t127838) ? t127838 : into2_59207; }); }))) {
{
Value D10_59216 = get(get(self, NM(956), SITE(87116)), NM(886), SITE(87117));
if (truthy(({ const Value t127840 = get(a2_59206, NM(447), SITE(87118)); !truthy(t127840) ? t127840 : into2_59207; }))) {
return ({ const Value t127841 = R4_59208; ({ const Value t127842[] = {x02_59202->v, z0_59203->v, x12_59204, z1_59205}; invoke(t127841, NM(259), SITE(87119), t127842, uint32_t(4)); }); });
}
if (truthy(get(a2_59206, NM(447), SITE(87120)))) {
return ({ Arr* t127843 = array(3); spread(t127843, ({ const Value t127844 = R4_59208; ({ const Value t127845[] = {x02_59202->v, z0_59203->v, D10_59216, get(G.IN_1209, NM(376), SITE(87121))}; invoke(t127844, NM(259), SITE(87122), t127845, uint32_t(4)); }); })); t127843->push(listed({D10_59216, Value(24.35)})); spread(t127843, ({ const Value t127846 = self; ({ const Value t127847[] = {D10_59216, Value(24.35), x12_59204, z1_59205}; invoke(t127846, NM(105), SITE(87123), t127847, uint32_t(4)); }); })); Value{t127843}; });
}
return ({ Arr* t127848 = array(3); spread(t127848, ({ const Value t127849 = self; ({ const Value t127850[] = {x02_59202->v, z0_59203->v, D10_59216, Value(24.35)}; invoke(t127849, NM(105), SITE(87124), t127850, uint32_t(4)); }); })); t127848->push(listed({D10_59216, get(G.IN_1209, NM(376), SITE(87125)), Value(true)})); spread(t127848, ({ const Value t127851 = R4_59208; ({ const Value t127852[] = {D10_59216, get(G.IN_1209, NM(376), SITE(87126)), x12_59204, z1_59205}; invoke(t127851, NM(259), SITE(87127), t127852, uint32_t(4)); }); })); Value{t127848}; });
}
}
Value B13_59209 = Value(array());
if (truthy(get(self, NM(872), SITE(87128)))) {
(void)({ const Value t127853 = B13_59209; ({ const Value t127854[] = {listed({get(get(self, NM(872), SITE(87129)), NM(133), SITE(87130)), Value((({ Value t127855 = get(get(self, NM(872), SITE(87131)), NM(7), SITE(87132)); (num(t127855) - (num(get(get(self, NM(872), SITE(87133)), NM(58), SITE(87134))) / 2.0)); }) - 0.5)), add(({ Value t127856 = get(get(self, NM(872), SITE(87135)), NM(7), SITE(87136)); add(t127856, Value((num(get(get(self, NM(872), SITE(87137)), NM(58), SITE(87138))) / 2.0))); }), Value(0.5))})}; invoke(t127853, NM(2), SITE(87139), t127854, uint32_t(1)); }); });
}
for (Walk t127857(get(get(self, NM(1425), SITE(87140)), NM(198), SITE(87141))); t127857.next();) { Value g_59217 = t127857.now();
if (((less(get(g_59217, NM(147), SITE(87142)), Value(0.0), 3) && !truthy(get(g_59217, NM(955), SITE(87143)))) || less(get(g_59217, NM(182), SITE(87144)), Value(0.1), 0))) {
(void)({ const Value t127858 = B13_59209; ({ const Value t127859[] = {listed({Value((30.0 - num(get(g_59217, NM(879), SITE(87145))))), Value((({ double t127861 = ({ Value t127860 = get(g_59217, NM(77), SITE(87146)); (num(t127860) - num(get(get(self, NM(956), SITE(87147)), NM(77), SITE(87148)))); }); (t127861 - (num(get(g_59217, NM(58), SITE(87149))) / 2.0)); }) - 0.45)), Value((({ double t127863 = ({ Value t127862 = get(g_59217, NM(77), SITE(87150)); (num(t127862) - num(get(get(self, NM(956), SITE(87151)), NM(77), SITE(87152)))); }); (t127863 + (num(get(g_59217, NM(58), SITE(87153))) / 2.0)); }) + 0.45)), ({ const Value t127864[] = {Value(1.28), Value(((num(({ const Value t127865[] = {g_59217}; call(G.width_1171, undefined, t127865, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1343, undefined, t127864, uint32_t(2)); })})}; invoke(t127858, NM(2), SITE(87154), t127859, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(956), SITE(87155)), NM(356), SITE(87156)))) {
(void)({ const Value t127866 = B13_59209; ({ const Value t127867[] = {get(get(self, NM(956), SITE(87157)), NM(356), SITE(87158))}; invoke(t127866, NM(2), SITE(87159), t127867, uint32_t(1)); }); });
}
{ double i_59218 = 0.0;
for (; ({ double t127869 = i_59218; less(Value(t127869), lengthOf(B13_59209, SITE(87160)), 0); }); (i_59218 = (i_59218 + 1.0))) {
{ double j_59219 = 0.0;
for (; ({ double t127871 = j_59219; less(Value(t127871), lengthOf(B13_59209, SITE(87161)), 0); }); (j_59219 = (j_59219 + 1.0))) {
{
Value p_59220 = element(B13_59209, i_59218); Value q2_59221 = element(B13_59209, j_59219);
if (((((({ double t127872 = i_59218; !(t127872 == j_59219); }) && less(({ const Value t127873[] = {Value(({ Value t127874 = element(p_59220, 0.0); (num(t127874) - num(element(q2_59221, 0.0))); }))}; call(G.abs7_1344, undefined, t127873, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t127875 = element(p_59220, 1.0); less(t127875, add(element(q2_59221, 2.0), Value(0.1)), 0); })) && ({ Value t127876 = element(q2_59221, 1.0); less(t127876, add(element(p_59220, 2.0), Value(0.1)), 0); })) && (({ Value t127877 = element(p_59220, 1.0); !equal(t127877, element(q2_59221, 1.0)); }) || ({ Value t127878 = element(p_59220, 2.0); !equal(t127878, element(q2_59221, 2.0)); })))) {
{
(void)({ double t127885 = i_59218; ({ const Value t127884 = listed({element(p_59220, 0.0), ({ const Value t127879[] = {element(p_59220, 1.0), element(q2_59221, 1.0)}; call(G.min8_1342, undefined, t127879, uint32_t(2)); }), ({ const Value t127880[] = {element(p_59220, 2.0), element(q2_59221, 2.0)}; call(G.max8_1343, undefined, t127880, uint32_t(2)); }), ({ const Value t127881[] = {({ const Value t127882 = element(p_59220, 3.0); truthy(t127882) ? t127882 : Value(1.28); }), ({ const Value t127883 = element(q2_59221, 3.0); truthy(t127883) ? t127883 : Value(1.28); })}; call(G.max8_1343, undefined, t127881, uint32_t(2)); })}); put(B13_59209, Value(t127885), t127884); t127884; }); });
(void)({ double t127887 = j_59219; ({ const Value t127886 = listed({element(q2_59221, 0.0), element(element(B13_59209, i_59218), 1.0), element(element(B13_59209, i_59218), 2.0), element(element(B13_59209, i_59218), 3.0)}); put(B13_59209, Value(t127887), t127886); t127886; }); });
(void)(i_59218 = (-1.0));
break;
}
}
}
} }
} }
Value out10_59210 = Value(array()); Value beside5_59211 = ({ const Value t127888 = B13_59209; ({ const Value t127889[] = {Value(function(w9228, "", 1, {Value(reinterpret_cast<uint64_t>(z0_59203), 0), Value(reinterpret_cast<uint64_t>(x02_59202), 0)}, 2))}; invoke(t127888, NM(370), SITE(87162), t127889, uint32_t(1)); }); }); Value nose_59212 = (truthy(beside5_59211) ? null : ({ const Value t127890 = B13_59209; ({ const Value t127891[] = {Value(function(w9229, "", 1, {Value(reinterpret_cast<uint64_t>(z0_59203), 0), Value(reinterpret_cast<uint64_t>(x02_59202), 0), x12_59204}, 2))}; invoke(t127890, NM(370), SITE(87163), t127891, uint32_t(1)); }); }));
if (truthy(beside5_59211)) {
{
(void)(z0_59203->v = ({ Value t127896 = element(beside5_59211, 0.0); add(t127896, Value(({ double t127895 = ({ const double t127893 = Jsign(({ Value t127892 = z0_59203->v; (num(t127892) - num(element(beside5_59211, 0.0))); })); truthy(t127893) ? t127893 : 1.0; }); (t127895 * num(add(({ const Value t127894 = element(beside5_59211, 3.0); truthy(t127894) ? t127894 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t127897 = out10_59210; ({ const Value t127898[] = {listed({x02_59202->v, z0_59203->v})}; invoke(t127897, NM(2), SITE(87164), t127898, uint32_t(1)); }); });
}
}
if (truthy(nose_59212)) {
{
const Value t127899 = listOf(nose_59212); Value zb_59228 = element(t127899, 0.0); Value a3_59229 = element(t127899, 1.0); Value b_59230 = element(t127899, 2.0); Value t127900 = element(t127899, 3.0); if (t127900.undef()) t127900 = Value(1.28); Value h4_59231 = t127900; Value e_59232 = (less(x02_59202->v, a3_59229, 2) ? ({ const Value t127901[] = {x02_59202->v, a3_59229}; call(G.min8_1342, undefined, t127901, uint32_t(2)); }) : ({ const Value t127902[] = {x02_59202->v, b_59230}; call(G.max8_1343, undefined, t127902, uint32_t(2)); })); double sg_59233 = ({ const double t127903 = Jsign((num(z1_59205) - num(zb_59228))); truthy(t127903) ? t127903 : 1.0; });
(void)({ const Value t127904 = out10_59210; ({ const Value t127905[] = {listed({e_59232, add(zb_59228, Value((sg_59233 * num(h4_59231))))})}; invoke(t127904, NM(2), SITE(87165), t127905, uint32_t(1)); }); });
(void)(x02_59202->v = e_59232);
(void)(z0_59203->v = add(zb_59228, Value((sg_59233 * num(h4_59231)))));
}
}
Value cross5_59213 = ({ const Value t127908 = ({ const Value t127906 = B13_59209; ({ const Value t127907[] = {Value(function(w9230, "", 1, {Value(reinterpret_cast<uint64_t>(z0_59203), 0), z1_59205}, 2))}; invoke(t127906, NM(52), SITE(87166), t127907, uint32_t(1)); }); }); ({ const Value t127909[] = {Value(function(w9231, "", 2, {Value(reinterpret_cast<uint64_t>(z0_59203), 0)}, 2))}; invoke(t127908, NM(67), SITE(87167), t127909, uint32_t(1)); }); });
Box* x_59214 = box(x02_59202->v); Box* z_59215 = box(z0_59203->v);
for (Walk t127910(cross5_59213); t127910.next();) { const Value t127911 = listOf(t127910.now()); Value zb_59237 = element(t127911, 0.0); Value a3_59238 = element(t127911, 1.0); Value b_59239 = element(t127911, 2.0); Value t127912 = element(t127911, 3.0); if (t127912.undef()) t127912 = Value(1.28); Value h4_59240 = t127912;
{
Value U2_59242 = f9232(Value((num(zb_59237) - 0.65)), x_59214, x12_59204, z_59215, z1_59205); Value V4_59243 = f9232(add(zb_59237, Value(0.65)), x_59214, x12_59204, z_59215, z1_59205);
if ((less(({ const Value t127913[] = {U2_59242, V4_59243}; call(G.max8_1343, undefined, t127913, uint32_t(2)); }), a3_59238, 1) && less(({ const Value t127914[] = {U2_59242, V4_59243}; call(G.min8_1342, undefined, t127914, uint32_t(2)); }), b_59239, 0))) {
{
Value e_59245 = (({ Value t127921 = ({ Value t127917 = ({ const Value t127915[] = {Value((num(x_59214->v) - num(a3_59238)))}; call(G.abs7_1344, undefined, t127915, uint32_t(1)); }); add(t127917, ({ const Value t127916[] = {Value((num(x12_59204) - num(a3_59238)))}; call(G.abs7_1344, undefined, t127916, uint32_t(1)); })); }); less(t127921, ({ Value t127920 = ({ const Value t127918[] = {Value((num(x_59214->v) - num(b_59239)))}; call(G.abs7_1344, undefined, t127918, uint32_t(1)); }); add(t127920, ({ const Value t127919[] = {Value((num(x12_59204) - num(b_59239)))}; call(G.abs7_1344, undefined, t127919, uint32_t(1)); })); }), 0); }) ? a3_59238 : b_59239); double sg_59246 = Jsign((num(z1_59205) - num(z0_59203->v)));
(void)({ const Value t127922 = out10_59210; ({ const Value t127923[] = {listed({e_59245, Value((num(zb_59237) - (sg_59246 * num(h4_59240))))}), listed({e_59245, add(zb_59237, Value((sg_59246 * num(h4_59240))))})}; invoke(t127922, NM(2), SITE(87168), t127923, uint32_t(2)); }); });
(void)(x_59214->v = e_59245);
(void)(z_59215->v = add(zb_59237, Value((sg_59246 * num(h4_59240)))));
}
}
}
}
(void)({ const Value t127924 = out10_59210; ({ const Value t127925[] = {listed({x12_59204, z1_59205})}; invoke(t127924, NM(2), SITE(87169), t127925, uint32_t(1)); }); });
return ((equal(get(get(self, NM(956), SITE(87170)), NM(56), SITE(87171)), TX(41)) && !truthy(get(self, NM(419), SITE(87172)))) ? ({ Value t127926 = x02_59202->v; f1512(t127926, z0_59203->v, out10_59210); }) : out10_59210);
}
// function 39847
Value w9234(const Call& c) { (void)c;     Value a2_59248 = c[0]; 
return ({ const Value t127951 = ({ const Value t127950 = get(a2_59248, NM(447), SITE(87177)); !truthy(t127950) ? t127950 : Value(!truthy(get(a2_59248, NM(979), SITE(87178)))); }); !truthy(t127951) ? t127951 : Value(!truthy(get(a2_59248, NM(955), SITE(87179)))); });
}
// round4 43696
Value w9447(const Call& c) { (void)c;     Value g_60422 = c[0]; Value M7_60423 = c[1]; Value tone3_60424 = c[2]; 
for (Walk t130318(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t130318.next();) { const Value t130319 = listOf(t130318.now()); Value t_60425 = element(t130319, 0.0); Value n3_60426 = element(t130319, 1.0);
(void)({ const Value t130320 = g_60422; ({ const Value t130321[] = {t_60425, ({ const Value t130322[] = {element(M7_60423, n3_60426)}; call(tone3_60424, undefined, t130322, uint32_t(1)); })}; invoke(t130320, NM(43), SITE(88764), t130321, uint32_t(2)); }); });
}
return g_60422;
}
// function 46740
Value w9514(const Call& c) { (void)c;     Value t2_60621 = c[0]; 
return ({ const Value t130765 = ({ const Value t130763 = t2_60621; ({ const Value t130764[] = {TX(1)}; invoke(t130763, NM(20), SITE(89020), t130764, uint32_t(1)); }); }); ({ const Value t130766[] = {global(NM(1073), SITE(89021))}; invoke(t130765, NM(16), SITE(89022), t130766, uint32_t(1)); }); });
}
// clutch 48107
Value w9553(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1704;
}
// function 48458
Value w9662(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_60784 = num(c.fn->held_()[0]); const Value someLane_60798 = c.fn->held_()[1]; const Value on13_60807 = c.fn->held_()[2]; const Value j_60780 = c.fn->held_()[3]; const Value line8_60791 = c.fn->held_()[4]; const double wide4_60874 = num(c.fn->held_()[5]); const Value w_60782 = c.fn->held_()[6]; const Value free4_60792 = c.fn->held_()[7]; const Value N8_60785 = c.fn->held_()[8]; const Value out10_60781 = c.fn->held_()[9];  Value h4_60929 = c[0]; 
double X02_60930 = (S03_60784 + ({ Value t131347 = ({ const Value t131346[] = {Value(0.0)}; call(h4_60929, undefined, t131346, uint32_t(1)); }); (num(t131347) * G.CELL7_1522); })); double l_60931 = (9.0 + (30.0 * Jpow(num(({ const Value t131348[] = {Value(1.0)}; call(h4_60929, undefined, t131348, uint32_t(1)); })), 1.3))); double c2_60932 = f9651(Value(X02_60930), ({ const Value t131349[] = {Value(2.0)}; call(h4_60929, undefined, t131349, uint32_t(1)); }), w_60782); double o0_60933 = (c2_60932 + (less(({ const Value t131353[] = {Value(3.0)}; call(h4_60929, undefined, t131353, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t131352 = (less(({ const Value t131350[] = {Value(4.0)}; call(h4_60929, undefined, t131350, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t131352 * (1.0 + (0.25 * num(({ const Value t131351[] = {Value(5.0)}; call(h4_60929, undefined, t131351, uint32_t(1)); }))))); })));
if (!truthy(f9653(Value(X02_60930), Value((X02_60930 + l_60931)), free4_60792, N8_60785))) {
return undefined;
}
Value p_60934 = Value(array());
double o_60935 = o0_60933;
{ double s2_60936 = 0.0;
for (; (s2_60936 <= l_60931); (void)(s2_60936 = ({ double t131359 = s2_60936; (t131359 + (1.6 + (1.4 * num(({ const Value t131354 = self; ({ const Value t131355[] = {Value(202.0), ({ double t131356 = (num(j_60780) * 8.0); add(Value(t131356), lengthOf(p_60934, SITE(89309))); }), ({ const Value t131357[] = {Value((num(({ const Value t131358[] = {Value(6.0)}; call(h4_60929, undefined, t131358, uint32_t(1)); })) * 999.0))}; call(G.floor4_1526, undefined, t131357, uint32_t(1)); })}; invoke(t131354, NM(197), SITE(89310), t131355, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t131361 = p_60934; ({ const Value t131362[] = {listed({Value((X02_60930 + s2_60936)), Value(o_60935)})}; invoke(t131361, NM(2), SITE(89311), t131362, uint32_t(1)); }); });
(void)(o_60935 = (o0_60933 + ({ double t131369 = (num(({ const Value t131363 = self; ({ const Value t131364[] = {Value(203.0), ({ double t131365 = (num(j_60780) * 8.0); add(Value(t131365), lengthOf(p_60934, SITE(89312))); }), ({ const Value t131366[] = {Value((num(({ const Value t131367[] = {Value(6.0)}; call(h4_60929, undefined, t131367, uint32_t(1)); })) * 999.0))}; call(G.floor4_1526, undefined, t131366, uint32_t(1)); })}; invoke(t131363, NM(197), SITE(89313), t131364, uint32_t(3)); }); })) - 0.5); (t131369 * (less(({ const Value t131368[] = {Value(3.0)}; call(h4_60929, undefined, t131368, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f9642(p_60934, Value(wide4_60874), Value(0.5), undefined, out10_60781);
return undefined;
}
// function 48565
Value w9684(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_61034 = c.fn->held_()[0]; const Value near13_61039 = c.fn->held_()[1]; const Value far7_61040 = c.fn->held_()[2]; const Value dirt2_61041 = c.fn->held_()[3]; const Value area5_61037 = c.fn->held_()[4]; const Value j_61033 = c.fn->held_()[5];  Value h4_61055 = c[0]; Value i_61056 = c[1]; 
Value X_61057 = add(S03_61034, Value(({ Value t131559 = ({ const Value t131558[] = {Value(0.0)}; call(h4_61055, undefined, t131558, uint32_t(1)); }); (num(t131559) * G.CELL7_1522); }))); Value o_61058 = ({ Value t131563 = listed({add(({ const Value t131560[] = {X_61057}; call(near13_61039, undefined, t131560, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t131561[] = {X_61057}; call(far7_61040, undefined, t131561, uint32_t(1)); })) - 0.6))}); element(t131563, double(i32((num(({ const Value t131562[] = {Value(1.0)}; call(h4_61055, undefined, t131562, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t131564[] = {X_61057}; call(dirt2_61041, undefined, t131564, uint32_t(1)); }))) {
{ double e_61059 = 0.0;
for (; (e_61059 < 3.0); (e_61059 = (e_61059 + 1.0))) {
(void)({ const Value t131566[] = {({ const Value t131567 = self; ({ const Value t131568[] = {add(X_61057, Value(({ double t131570 = (e_61059 - 1.0); (t131570 * (0.5 + (1.2 * num(({ const Value t131569[] = {Value(2.0)}; call(h4_61055, undefined, t131569, uint32_t(1)); }))))); }))), add(o_61058, Value(((num(({ const Value t131571 = self; ({ const Value t131572[] = {Value(210.0), add(Value((num(j_61033) * 8.0)), i_61056), Value(e_61059)}; invoke(t131571, NM(197), SITE(89360), t131572, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t131573 = self; ({ const Value t131574[] = {Value(211.0), add(Value((num(j_61033) * 8.0)), i_61056), Value(e_61059)}; invoke(t131573, NM(197), SITE(89361), t131574, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t131576 = ({ double t131575 = (num(j_61033) * 64.0); (t131575 + (num(i_61056) * 4.0)); }); (t131576 + e_61059); }))}; invoke(t131567, NM(1837), SITE(89362), t131568, uint32_t(5)); }); }), Value((truthy(double(i32(e_61059) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(223), {Value(0.3)})}; call(area5_61037, undefined, t131566, uint32_t(3)); });
} }
}
return undefined;
}
// kh 49067
Value w9730(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61382 = c[0]; Value seed2_61383 = c[1]; Value ph_61384 = c[2]; 
Value r_61385 = ({ const Value t132062[] = {seed2_61383, Value(17.0)}; call(G.dice3_1566, undefined, t132062, uint32_t(2)); }); Value P15_61386 = ({ const Value t132063[] = {Value(0.72), Value(0.92)}; call(r_61385, undefined, t132063, uint32_t(2)); }); Value s2_61387 = ({ const Value t132064[] = {seed2_61383, Value(4.0)}; call(G.hash_228, undefined, t132064, uint32_t(2)); }); Value C6_61388 = Value(array()); double turn5_61389 = (2.7 + (0.2 * std::sin((num(ph_61384) * 0.7))));
{ double i_61390 = (-1.0);
for (; ({ double t132066 = i_61390; (t132066 < ((num(W9_61382) / num(P15_61386)) + 1.0)); }); (i_61390 = (i_61390 + 1.0))) {
(void)({ const Value t132067 = C6_61388; ({ const Value t132068[] = {listed({Value((num(({ double t132070 = (i_61390 + 0.5); add(Value(t132070), ({ const Value t132069[] = {Value((-0.13)), Value(0.13)}; call(r_61385, undefined, t132069, uint32_t(2)); })); })) * num(P15_61386))), add(Value(0.56), ({ const Value t132071[] = {Value((-0.03)), Value(0.05)}; call(r_61385, undefined, t132071, uint32_t(2)); })), ({ const Value t132072[] = {Value(0.75), Value(1.12)}; call(r_61385, undefined, t132072, uint32_t(2)); })})}; invoke(t132067, NM(2), SITE(89428), t132068, uint32_t(1)); }); });
} }
return Value(function(w9731, "", 2, {s2_61387, ph_61384, C6_61388, P15_61386, Value(turn5_61389), W9_61382}, 2));
}
// function 49092
Value w9733(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_61417 = c.fn->held_()[0]; const Value ph_61412 = c.fn->held_()[1]; const Value l_61414 = c.fn->held_()[2];  Value x_61419 = c[0]; Value y_61420 = c[1]; 
Value m3_61421 = ({ const Value t132114[] = {add(Value((num(x_61419) * 0.1)), q0_61417), Value(({ double t132115 = (num(y_61420) * 0.1); (t132115 + (num(ph_61412) * 0.008)); }))}; call(G.fb_1560, undefined, t132114, uint32_t(2)); }); Value m22_61422 = ({ const Value t132116[] = {Value((num(x_61419) * 0.5)), add(Value((num(y_61420) * 0.5)), q0_61417)}; call(G.fb_1560, undefined, t132116, uint32_t(2)); });
double a2_61423 = 0.0;
for (Walk t132117(l_61414); t132117.next();) { const Value t132118 = listOf(t132117.now()); Value cx_61424 = element(t132118, 0.0); Value cy_61425 = element(t132118, 1.0); Value L3_61426 = element(t132118, 2.0); Value w_61427 = element(t132118, 3.0); Value an2_61428 = element(t132118, 4.0); Value bow4_61429 = element(t132118, 5.0); Value k_61430 = element(t132118, 6.0); Value s2_61431 = element(t132118, 7.0); Value fan3_61432 = element(t132118, 8.0);
{
double dx_61433 = (num(x_61419) - num(cx_61424)); double dy_61434 = (num(y_61420) - num(cy_61425)); double c2_61435 = std::cos(num(an2_61428)); double q2_61436 = std::sin(num(an2_61428)); double u_61437 = (((dx_61433 * c2_61435) + (dy_61434 * q2_61436)) / num(L3_61426));
if (((u_61437 < (-1.2)) || (u_61437 > 1.2))) {
continue;
}
double v_61438 = ({ double t132120 = ({ double t132119 = ((((-dx_61433) * q2_61436) + (dy_61434 * c2_61435)) - (((num(bow4_61429) * num(w_61427)) * 1.6) * ((u_61437 * u_61437) - 0.3))); (t132119 + (0.05 * num(m3_61421))); }); (t132120 / (num(w_61427) * (1.0 + (num(fan3_61432) * u_61437)))); });
if (((v_61438 < (-2.4)) || (v_61438 > 2.4))) {
continue;
}
Value th2_61439 = ({ const Value t132121[] = {add(Value((u_61437 * 0.055)), s2_61431), Value(((v_61438 * 0.16) + (num(s2_61431) * 0.7)))}; call(G.fb_1560, undefined, t132121, uint32_t(2)); }); Value t2_61440 = ({ const Value t132122[] = {Value(((u_61437 * 0.08) - num(s2_61431))), Value(((v_61438 * 0.46) + (0.012 * num(m22_61422))))}; call(G.fb_1560, undefined, t132122, uint32_t(2)); }); Value t3_61441 = ({ const Value t132123[] = {add(Value((u_61437 * 0.13)), s2_61431), Value(((v_61438 * 1.05) + (0.02 * num(m22_61422))))}; call(G.fb_1560, undefined, t132123, uint32_t(2)); }); double e_61442 = (std::exp((((-v_61438) * v_61438) * 1.3)) * (1.0 - num(({ const Value t132124[] = {Value(({ double t132125 = (std::fabs(u_61437) + (0.5 * num(th2_61439))); (t132125 + (0.35 * num(m22_61422))); })), Value(0.3), Value(1.0)}; call(G.ease_227, undefined, t132124, uint32_t(3)); }))));
(void)(a2_61423 = ({ double t132131 = a2_61423; (t132131 + ({ double t132130 = (e_61442 * num(k_61430)); (t132130 * num(({ const Value t132126[] = {Value(({ double t132129 = ({ double t132128 = ({ double t132127 = (0.3 + (1.15 * num(th2_61439))); (t132127 + (0.85 * num(t2_61440))); }); (t132128 + (0.5 * num(t3_61441))); }); (t132129 + (0.35 * num(m22_61422))); }))}; call(G.clamp4_224, undefined, t132126, uint32_t(1)); }))); })); }));
}
}
(void)(a2_61423 = (1.0 - std::exp(((-1.7) * a2_61423))));
(void)(G.A_1562 = Value(a2_61423));
(void)(G.H2_1563 = Value(0.0));
(void)(G.O_1564 = Value((0.22 * (1.0 - a2_61423))));
return undefined;
}
// function 51994
Value w9918(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_62487 = c.fn->held_()[0]; const Value z_62494 = c.fn->held_()[1]; const Value here3_62489 = c.fn->held_()[2]; const double X_62493 = num(c.fn->held_()[3]); const Value S37_62491 = c.fn->held_()[4]; Box* i_62492 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_62495 = ({ Value t135195 = get(K_62487, NM(196), SITE(91880)); (num(t135195) / num(add(z_62494, get(K_62487, NM(300), SITE(91881))))); }); const Value t135196 = K_62487; needObject(t135196); Value c2_62496 = get(t135196, NM(154), SITE(91882));
(void)({ const Value t135197 = c2_62496; invoke(t135197, NM(31), SITE(91883), nullptr, uint32_t(0)); });
(void)({ const Value t135199 = ({ const Value t135198[] = {get(here3_62489, NM(2946), SITE(91884)), Value(1.4), Value(2.4)}; call(G.ease_227, undefined, t135198, uint32_t(3)); }); set(c2_62496, NM(45), t135199, SITE(91885)); t135199; });
(void)({ const Value t135200 = c2_62496; ({ const Value t135201[] = {({ const Value t135202 = K_62487; ({ const Value t135203[] = {Value(X_62493), z_62494}; invoke(t135202, NM(311), SITE(91886), t135203, uint32_t(2)); }); }), ({ const Value t135204 = K_62487; ({ const Value t135205[] = {({ const Value t135206 = get(self, NM(4), SITE(91887)); ({ const Value t135207[] = {Value(X_62493)}; invoke(t135206, NM(40), SITE(91888), t135207, uint32_t(1)); }); }), z_62494}; invoke(t135204, NM(312), SITE(91889), t135205, uint32_t(2)); }); })}; invoke(t135200, NM(195), SITE(91890), t135201, uint32_t(2)); }); });
(void)({ const Value t135208 = c2_62496; ({ const Value t135209[] = {Value(m3_62495), Value((-m3_62495))}; invoke(t135208, NM(170), SITE(91891), t135209, uint32_t(2)); }); });
(void)({ const double t135210 = (0.9 / m3_62495); set(c2_62496, NM(177), Value(t135210), SITE(91892)); t135210; });
(void)({ const Value t135212 = ({ const Value t135211 = TX(86); set(c2_62496, NM(172), t135211, SITE(91893)); t135211; }); set(c2_62496, NM(171), t135212, SITE(91894)); t135212; });
(void)({ const Value t135213 = get(K_62487, NM(254), SITE(91895)); set(c2_62496, NM(173), t135213, SITE(91896)); t135213; });
(void)({ const Value t135214 = self; ({ const Value t135215[] = {c2_62496, Value(function(w9919, "", 2, {K_62487, z_62494, self}, 2)), ({ const Value t135216[] = {S37_62491, Value(1342.0), i_62492->v}; call(G.hash_228, undefined, t135216, uint32_t(3)); }), Value(1.0)}; invoke(t135214, NM(2258), SITE(91897), t135215, uint32_t(4)); }); });
(void)({ const Value t135217 = c2_62496; invoke(t135217, NM(38), SITE(91898), nullptr, uint32_t(0)); });
return undefined;
}
// function 54236
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value p3_63987 = c[0]; 
(void)({ const Value t138265 = p3_63987; ({ const Value t138266[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1687), Value(0.04)}; invoke(t138265, NM(198), SITE(94109), t138266, uint32_t(3)); }); });
(void)({ const Value t138267 = p3_63987; ({ const Value t138268[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4208), G.INK5_1747, Value(0.01)}; invoke(t138267, NM(152), SITE(94110), t138268, uint32_t(7)); }); });
(void)({ const Value t138269 = p3_63987; ({ const Value t138270[] = {TX(7308), Value(0.0), Value(0.9), Value(0.17), TX(1679)}; invoke(t138269, NM(147), SITE(94111), t138270, uint32_t(5)); }); });
(void)({ const Value t138271 = p3_63987; ({ const Value t138272[] = {TX(7309), Value(0.0), Value(0.7), Value(0.12), TX(1687)}; invoke(t138271, NM(147), SITE(94112), t138272, uint32_t(5)); }); });
return undefined;
}
// at15 54269
Value f10154(double y_63998, Value x_63993, Value push_63994, double y12_63996, Value near13_63995) { Globals& G = *now_; 
return ({ Value t138299 = add(x_63993, Value((num(push_63994) * Jpow(std::sin((M_PI * num(({ const Value t138298[] = {Value((y_63998 / y12_63996))}; call(G.clamp9_1745, undefined, t138298, uint32_t(1)); })))), 0.7)))); add(t138299, Value((truthy(near13_63995) ? (-0.05) : 0.12))); });
}
// front6 56587
double f10257(double q2_64542, Value free4_64536) { 
return ((q2_64542 > 0.0) ? ((q2_64542 * q2_64542) / (q2_64542 + (2.5 * num(free4_64536)))) : 0.0);
}
// has3 63007
Value w10454(const Call& c) { (void)c;     Value K_65784 = c[0]; Value k_65785 = c[1]; 
return ({ const Value t142387 = element(({ Value t142385 = get(K_65784, NM(389), SITE(96620)); element(t142385, get(K_65784, NM(390), SITE(96621))); }), k_65785); truthy(t142387) ? t142387 : element(({ Value t142386 = get(K_65784, NM(389), SITE(96622)); element(t142386, get(K_65784, NM(392), SITE(96623))); }), k_65785); });
}
// P23 64477
Value w10603(const Call& c) { (void)c;     Value t_66397 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(386)))), TX(0)) ? t_66397 : ({ const Value t143655[] = {t_66397}; construct(global(NM(386), SITE(97447)), t143655, uint32_t(1)); }));
}
// ocotillo 64722
Value w10645(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143946[] = {Value(5.0), G.ocotillo_2090}; call(G.set4_2084, undefined, t143946, uint32_t(2)); });
}
// dogs 65859
Value w10731(const Call& c) { Globals& G = *now_; (void)c;     Value K_67098 = c[0]; Value q2_67099 = c[1]; Value T5_67100 = c[2]; 
Value P15_67101 = ({ const Value t145673[] = {K_67098, q2_67099, T5_67100}; call(G.straight_2116, undefined, t145673, uint32_t(3)); });
Value lies3_67102 = (less(({ const Value t145677 = T5_67100; ({ const Value t145678[] = {Value(1.0)}; invoke(t145677, NM(152), SITE(98711), t145678, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t145674[] = {K_67098, ({ const Value t145675 = T5_67100; ({ const Value t145676[] = {Value(5.0)}; invoke(t145675, NM(152), SITE(98710), t145676, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2111, undefined, t145674, uint32_t(4)); }));
(void)({ const Value t145679[] = {K_67098, lies3_67102, Value(function(w10732, "", 0, {K_67098, P15_67101, q2_67099, T5_67100}, 2))}; call(G.shown_2112, undefined, t145679, uint32_t(3)); });
if (less(lies3_67102, Value(0.985), 0)) {
{
double u_67103 = Jmod(num(({ double t145682 = (num(get(K_67098, NM(148), SITE(98712))) / 30.0); add(Value(t145682), ({ const Value t145680 = T5_67100; ({ const Value t145681[] = {Value(3.0)}; invoke(t145680, NM(152), SITE(98713), t145681, uint32_t(1)); }); })); })), 2.0); double go4_67104 = (((u_67103 < 1.0) ? u_67103 : (2.0 - u_67103)) * 34.0); double dir_67105 = ((u_67103 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t145683[] = {K_67098, Value((1.0 - num(lies3_67102))), Value(function(w10733, "", 0, {K_67098, q2_67099, Value(go4_67104), Value(dir_67105)}, 2))}; call(G.shown_2112, undefined, t145683, uint32_t(3)); });
}
}
return undefined;
}
// function 66256
Value w10761(const Call& c) { (void)c;     const Value t146209 = listOf(c[0]); Value k_67284 = element(t146209, 0.0); Value g_67285 = element(t146209, 1.0); 
return listed({k_67284, Value(function(w10762, "", 3, {g_67285}, 2))});
}
// function 66379
Value w10789(const Call& c) { (void)c;   const Value K_67413 = c.fn->held_()[0]; const Value k_67414 = c.fn->held_()[1];  Value X_67415 = c[0]; 
return ({ const Value t146433 = get(K_67413, NM(144), SITE(99166)); ({ const Value t146434[] = {X_67415, Value(function(w10790, "", 1, {k_67414}, 2))}; invoke(t146433, NM(317), SITE(99167), t146434, uint32_t(2)); }); });
}
// tamarisk 66440
Value w10804(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146502[] = {Value(6.0), G.feather_2154}; call(G.set5_2146, undefined, t146502, uint32_t(2)); });
}
// function 66698
Value w10810(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_67482 = c.fn->held_()[0]; const Value water5_67483 = c.fn->held_()[1];  Value K_67484 = c[0]; Value n3_67485 = c[1]; Value z_67486 = c[2]; Value i0_67487 = c[3]; Value N8_67488 = c[4]; Value x02_67489 = c[5]; Value dx_67490 = c[6]; Value SP_67491 = c[7]; Value Y_67492 = c[8]; 
(void)({ const Value t146513[] = {K_67484, n3_67485, z_67486, i0_67487, N8_67488, x02_67489, dx_67490, SP_67491, Y_67492}; call(first3_67482, undefined, t146513, uint32_t(9)); });
if (truthy(({ const bool t146515 = equal(z_67486, Value(260.0)); !t146515 ? Value(t146515) : ({ const Value t146514[] = {K_67484, TX(6439)}; call(G.has4_2144, undefined, t146514, uint32_t(2)); }); }))) {
(void)f2563(K_67484);
}
(void)({ const Value t146516[] = {K_67484, n3_67485, z_67486, i0_67487, N8_67488, x02_67489, dx_67490, SP_67491, Y_67492}; call(water5_67483, undefined, t146516, uint32_t(9)); });
Value sd_67493 = get(get(K_67484, NM(144), SITE(99185)), NM(131), SITE(99186));
if (truthy(({ const Value t146517[] = {K_67484, TX(1947)}; call(G.has4_2144, undefined, t146517, uint32_t(2)); }))) {
{
if ((less(z_67486, Value(1800.0), 2) && less(z_67486, Value(68.0), 3))) {
(void)f2572(K_67484, i0_67487, N8_67488, x02_67489, dx_67490, SP_67491, Y_67492, z_67486);
}
if (equal(z_67486, Value(53.0))) {
(void)f2569(K_67484);
}
}
}
if (truthy(({ const Value t146520 = ({ const Value t146519 = ({ const Value t146518[] = {K_67484, TX(7342)}; call(G.has4_2144, undefined, t146518, uint32_t(2)); }); !truthy(t146519) ? t146519 : Value(less(z_67486, Value(480.0), 3)); }); !truthy(t146520) ? t146520 : Value(less(z_67486, Value(3600.0), 2)); }))) {
(void)f159(K_67484, n3_67485, z_67486, i0_67487, N8_67488, x02_67489, dx_67490, SP_67491, Y_67492, made(SHAPE(1675), {Value(function(w10811, "share", 2, {sd_67493, K_67484}, 2)), element(made(SHAPE(1676), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_67486), ({ Value t146521 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t146521, Jmod(num(n3_67485), 4.0)); }), Value((less(z_67486, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1676), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_67486), Value(30.0)}));
}
if (truthy(({ const Value t146524 = ({ const Value t146523 = ({ const Value t146522[] = {K_67484, TX(7595)}; call(G.has4_2144, undefined, t146522, uint32_t(2)); }); !truthy(t146523) ? t146523 : Value(less(z_67486, Value(1800.0), 2)); }); !truthy(t146524) ? t146524 : Value(less(z_67486, Value(95.0), 3)); }))) {
{
Value th2_67496 = element(made(SHAPE(548), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_67486); Value top3_67497 = element(made(SHAPE(548), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_67486); double e0_67498 = std::floor((((num(get(K_67484, NM(643), SITE(99187))) - 8.0) / num(th2_67496)) / 2.0)); Value l_67499 = Value(array());
{ double e_67500 = e0_67498;
for (; ({ double t146526 = ((e_67500 * num(th2_67496)) * 2.0); less(Value(t146526), add(get(K_67484, NM(643), SITE(99188)), top3_67497), 0); }); (e_67500 = (e_67500 + 1.0))) {
(void)({ const Value t146527 = l_67499; ({ const Value t146528[] = {listed({Value(({ double t146530 = ((e_67500 * num(th2_67496)) * 2.0); (t146530 + (num(({ const Value t146529[] = {sd_67493, Value(e_67500), n3_67485}; call(G.hash_228, undefined, t146529, uint32_t(3)); })) * num(th2_67496))); })), Value(({ double t146532 = ((e_67500 * num(th2_67496)) * 2.0); (t146532 + (num(th2_67496) * (1.0 + (0.9 * num(({ const Value t146531[] = {sd_67493, Value(e_67500), add(n3_67485, Value(9.0))}; call(G.hash_228, undefined, t146531, uint32_t(3)); })))))); })), ({ Value t146533 = G.CLAY2_2162; element(t146533, Jmod((Jmod(num(add(Value((e_67500 * 3.0)), n3_67485)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_67500) & i32(63.0)) + 5.0))})}; invoke(t146527, NM(2), SITE(99189), t146528, uint32_t(1)); }); });
} }
(void)f2560(K_67484, z_67486, i0_67487, N8_67488, x02_67489, dx_67490, SP_67491, Y_67492, Value(function(w10812, "", 1, {}, 2)), l_67499, 0.8, MISSING);
}
}
if (truthy(({ const Value t146536 = ({ const Value t146535 = ({ const Value t146534[] = {K_67484, TX(6439)}; call(G.has4_2144, undefined, t146534, uint32_t(2)); }); !truthy(t146535) ? t146535 : Value(less(z_67486, Value(900.0), 3)); }); !truthy(t146536) ? t146536 : Value(less(z_67486, Value(3600.0), 2)); }))) {
(void)f159(K_67484, n3_67485, z_67486, i0_67487, N8_67488, x02_67489, dx_67490, SP_67491, Y_67492, made(SHAPE(1675), {Value(function(w10813, "share", 1, {K_67484, sd_67493, n3_67485, z_67486}, 2)), element(made(SHAPE(1677), {Value(16.0), Value(40.0), Value(80.0)}), z_67486), ({ Value t146537 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t146537, Jmod(num(n3_67485), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1677), {Value(10.0), Value(24.0), Value(48.0)}), z_67486), Value(34.0)}));
}
if (truthy(({ const Value t146539 = ({ const Value t146538[] = {K_67484, TX(1949)}; call(G.has4_2144, undefined, t146538, uint32_t(2)); }); !truthy(t146539) ? t146539 : Value(((equal(z_67486, Value(480.0)) || equal(z_67486, Value(900.0))) || equal(z_67486, Value(1800.0)))); }))) {
(void)f2577(K_67484, n3_67485, z_67486, i0_67487, N8_67488, x02_67489, dx_67490);
}
if (truthy(({ const Value t146540[] = {K_67484, TX(1948)}; call(G.has4_2144, undefined, t146540, uint32_t(2)); }))) {
(void)f2575(K_67484, n3_67485, z_67486, i0_67487, N8_67488, x02_67489, dx_67490, SP_67491, Y_67492);
}
if (((equal(get(({ Value t146541 = get(K_67484, NM(389), SITE(99190)); element(t146541, get(K_67484, NM(390), SITE(99191))); }), NM(615), SITE(99192)), TX(7596)) && !truthy(({ const Value t146542[] = {K_67484, TX(1950)}; call(G.has4_2144, undefined, t146542, uint32_t(2)); }))) && (((equal(z_67486, Value(480.0)) || equal(z_67486, Value(900.0))) || equal(z_67486, Value(1800.0))) || equal(z_67486, Value(3600.0))))) {
(void)f2580(K_67484, n3_67485, z_67486, i0_67487, N8_67488, x02_67489, dx_67490, SP_67491, Y_67492);
}
if (truthy(({ const Value t146544 = ({ const Value t146543[] = {K_67484, TX(1951)}; call(G.has4_2144, undefined, t146543, uint32_t(2)); }); !truthy(t146544) ? t146544 : Value(((equal(z_67486, Value(900.0)) || equal(z_67486, Value(1800.0))) || equal(z_67486, Value(3600.0)))); }))) {
(void)f2583(K_67484, n3_67485, z_67486, i0_67487, N8_67488, x02_67489, dx_67490, SP_67491, Y_67492);
}
if (truthy(({ const Value t146546 = ({ const Value t146545[] = {K_67484, TX(1952)}; call(G.has4_2144, undefined, t146545, uint32_t(2)); }); !truthy(t146546) ? t146546 : Value((equal(z_67486, Value(1800.0)) || equal(z_67486, Value(900.0)))); }))) {
(void)f2586(K_67484, n3_67485, z_67486, i0_67487, N8_67488, x02_67489, dx_67490);
}
if (truthy(({ const Value t146548 = ({ const Value t146547[] = {K_67484, TX(1958)}; call(G.has4_2144, undefined, t146547, uint32_t(2)); }); !truthy(t146548) ? t146548 : Value(((equal(z_67486, Value(480.0)) || equal(z_67486, Value(260.0))) || equal(z_67486, Value(150.0)))); }))) {
{
(void)f2605(K_67484, z_67486);
if (!equal(z_67486, Value(150.0))) {
(void)f2603(K_67484, z_67486);
}
}
}
if (truthy(({ const Value t146550 = ({ const Value t146549[] = {K_67484, TX(1986)}; call(G.has4_2144, undefined, t146549, uint32_t(2)); }); !truthy(t146550) ? t146550 : Value(equal(z_67486, Value(95.0))); }))) {
(void)f2640(K_67484);
}
return undefined;
}
// rooms 66802
Value w10818(const Call& c) { Globals& G = *now_; (void)c;     Value K_67533 = c[0]; Value P15_67534 = c[1]; Value a2_67535 = c[2]; Value b_67536 = c[3]; Value w_67537 = c[4]; Value h4_67538 = c[5]; Value s2_67539 = c[6]; 
if (less(get(get(K_67533, NM(186), SITE(99224)), NM(218), SITE(99225)), Value(0.02), 0)) {
return undefined;
}
Value nx_67540 = ({ const Value t146617[] = {Value(Jround((num(w_67537) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_224, undefined, t146617, uint32_t(3)); }); Value ny_67541 = ({ const Value t146618[] = {Value(Jround((num(h4_67538) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_224, undefined, t146618, uint32_t(3)); });
(void)({ const Value t146619 = P15_67534; ({ const Value t146620[] = {add(a2_67535, Value(1.4)), add(b_67536, Value(2.0)), nx_67540, ny_67541, Value(((num(w_67537) - 2.0) / num(nx_67540))), Value(((num(h4_67538) - 2.0) / num(ny_67541))), Value(Jmax(1.4, ((num(w_67537) / num(nx_67540)) * 0.5))), Value(Jmax(1.4, ((num(h4_67538) / num(ny_67541)) * 0.4))), s2_67539, made(SHAPE(1278), {Value(0.6)})}; invoke(t146619, NM(269), SITE(99226), t146620, uint32_t(10)); }); });
return undefined;
}
// species 67480
Value w10863(const Call& c) { (void)c;     Value r_67651 = c[0]; Value d_67652 = c[1]; Value H6_67653 = c[2]; 
return (less(r_67651, Value(0.66), 0) ? listed({TX(7802), Value(9.0), Value(19.0)}) : (less(r_67651, Value(0.84), 0) ? listed({TX(109), Value(9.0), Value(20.0)}) : (less(r_67651, Value(0.92), 0) ? listed({TX(1879), Value(0.4), Value(1.0)}) : listed({TX(114), Value(0.7), Value(2.6)}))));
}
// function 68392
Value w10927(const Call& c) { (void)c;     Value p_67940 = c[0]; Value q2_67941 = c[1]; 
return Value(({ Value t147313 = element(q2_67941, 1.0); (num(t147313) - num(element(p_67940, 1.0))); }));
}
// function 69724
Value w11056(const Call& c) { (void)c;   const Value q2_68758 = c.fn->held_()[0]; const Value K_68757 = c.fn->held_()[1];  Value X_68765 = c[0]; 
return (less(get(q2_68758, NM(133), SITE(101120)), Value(52.0), 0) ? ({ const Value t149690 = get(K_68757, NM(144), SITE(101115)); ({ const Value t149691[] = {X_68765}; invoke(t149690, NM(40), SITE(101116), t149691, uint32_t(1)); }); }) : ({ const Value t149692 = get(K_68757, NM(78), SITE(101117)); ({ const Value t149693[] = {X_68765, get(q2_68758, NM(133), SITE(101118))}; invoke(t149692, NM(53), SITE(101119), t149693, uint32_t(2)); }); }));
}
// shades 70301
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value K_69129 = c[0]; Value q2_69130 = c[1]; Value T5_69131 = c[2]; 
if (!truthy(({ const Value t150551[] = {K_69129, q2_69130}; call(G.byWater_2252, undefined, t150551, uint32_t(2)); }))) {
return undefined;
}
Value P15_69132 = f128(K_69129, T5_69131, undefined);
if ((less(get(get(K_69129, NM(145), SITE(101666)), NM(128), SITE(101667)), Value(0.3), 1) || !truthy(({ const Value t150552[] = {K_69129}; call(G.day7_2256, undefined, t150552, uint32_t(1)); })))) {
return undefined;
}
{ double e_69133 = 0.0;
for (; (e_69133 < 3.0); (e_69133 = (e_69133 + 1.0))) {
{
(void)({ const Value t150554[] = {P15_69132, Value(((-5.0) + (e_69133 * 4.6))), Value(2.3), Value(1.4), ({ Value t150556 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t150556, Jmod(double(i32(num(({ double t150555 = e_69133; add(Value(t150555), get(q2_69130, NM(135), SITE(101668))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_2264, undefined, t150554, uint32_t(5)); });
(void)({ const Value t150557[] = {K_69129, q2_69130, Value(((-5.6) + (e_69133 * 4.6))), made(SHAPE(1350), {TX(921), Value(1.0), TX(7901)}), Value(e_69133)}; call(G.one4_2257, undefined, t150557, uint32_t(5)); });
(void)({ const Value t150558 = P15_69132; ({ const Value t150559[] = {Value(((-4.2) + (e_69133 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t150558, NM(107), SITE(101669), t150559, uint32_t(5)); }); });
}
} }
(void)({ const Value t150560 = K_69129; ({ const Value t150561[] = {add(get(q2_69130, NM(77), SITE(101670)), Value(7.0)), get(q2_69130, NM(133), SITE(101671)), ({ const Value t150562[] = {K_69129, get(q2_69130, NM(135), SITE(101672)), made(SHAPE(1331), {Value((-1.0)), TX(666)})}; call(G.kids_431, undefined, t150562, uint32_t(3)); })}; invoke(t150560, NM(151), SITE(101673), t150561, uint32_t(3)); }); });
return undefined;
}
// cropduster 70820
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value K_69466 = c[0]; Value q2_69467 = c[1]; Value T5_69468 = c[2]; 
Value D10_69469 = ({ const Value t151363[] = {({ Value t151366 = get(K_69466, NM(148), SITE(102151)); add(t151366, Value((num(({ const Value t151364 = T5_69468; ({ const Value t151365[] = {Value(1.0)}; invoke(t151364, NM(152), SITE(102152), t151365, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2228, undefined, t151363, uint32_t(1)); }); Value z_69470 = ({ Value t151367 = get(q2_69467, NM(133), SITE(102153)); add(t151367, get(D10_69469, NM(879), SITE(102154))); }); Value x_69471 = ({ const Value t151368 = K_69466; ({ const Value t151369[] = {({ Value t151370 = get(q2_69467, NM(77), SITE(102155)); add(t151370, get(D10_69469, NM(7), SITE(102156))); }), z_69470}; invoke(t151368, NM(311), SITE(102157), t151369, uint32_t(2)); }); }); Value y_69472 = ({ const Value t151371 = K_69466; ({ const Value t151372[] = {({ Value t151374 = ({ const Value t151373[] = {K_69466, get(q2_69467, NM(77), SITE(102158)), z_69470}; call(G.floorOf_2229, undefined, t151373, uint32_t(3)); }); add(t151374, get(D10_69469, NM(665), SITE(102159))); }), z_69470}; invoke(t151371, NM(312), SITE(102160), t151372, uint32_t(2)); }); }); Value k_69473 = ({ const Value t151375[] = {get(D10_69469, NM(197), SITE(102161)), Value(0.3)}; call(G.broad_2227, undefined, t151375, uint32_t(2)); }); Value P15_69474 = ({ Value t151377 = ({ Obj* t151376 = object(3); copyInto(t151376, T5_69468); t151376->put(NM(7), Value(0.0)); t151376->put(NM(8), Value(0.0)); Value{t151376}; }); f128(K_69466, t151377, made(SHAPE(209), {k_69473})); });
if ((less(x_69471, Value(({ Value t151378 = get(get(K_69466, NM(107), SITE(102162)), NM(7), SITE(102163)); (num(t151378) - (60.0 * num(get(T5_69468, NM(250), SITE(102164))))); })), 0) || less(x_69471, ({ Value t151379 = get(K_69466, NM(315), SITE(102165)); add(t151379, Value((60.0 * num(get(T5_69468, NM(250), SITE(102166)))))); }), 1))) {
return undefined;
}
(void)({ const Value t151380 = get(K_69466, NM(154), SITE(102167)); invoke(t151380, NM(31), SITE(102168), nullptr, uint32_t(0)); });
(void)({ const Value t151381 = get(K_69466, NM(154), SITE(102169)); ({ const Value t151382[] = {x_69471, y_69472}; invoke(t151381, NM(195), SITE(102170), t151382, uint32_t(2)); }); });
(void)({ const Value t151383 = get(K_69466, NM(154), SITE(102171)); ({ const Value t151384[] = {Value(({ double t151385 = (less(k_69473, Value(0.0), 0) ? 1.0 : (-1.0)); (t151385 * num(get(D10_69469, NM(1054), SITE(102172)))); }))}; invoke(t151383, NM(583), SITE(102173), t151384, uint32_t(1)); }); });
if (less(get(D10_69469, NM(1216), SITE(102174)), Value(0.02), 1)) {
{ double e_69475 = 12.0;
for (; (e_69475 > 0.0); (e_69475 = (e_69475 - 1.0))) {
(void)({ Value t151395 = get(K_69466, NM(154), SITE(102175)); Value t151396 = ({ const Value t151387 = P15_69474; ({ const Value t151388[] = {Value(((-4.0) - (e_69475 * 3.4)))}; invoke(t151387, NM(108), SITE(102176), t151388, uint32_t(1)); }); }); Value t151397 = ({ const Value t151389 = P15_69474; ({ const Value t151390[] = {Value(((-0.6) - (e_69475 * 0.06)))}; invoke(t151389, NM(256), SITE(102177), t151390, uint32_t(1)); }); }); double t151398 = ({ double t151391 = (1.0 + (e_69475 * 0.22)); (t151391 * num(get(P15_69474, NM(250), SITE(102178)))); }); Value t151399 = ({ const Value t151392 = K_69466; ({ const Value t151393[] = {get(get(K_69466, NM(186), SITE(102179)), NM(289), SITE(102180)), G.WHITE2_421, Value((0.3 * num(get(get(K_69466, NM(186), SITE(102181)), NM(278), SITE(102182)))))}; invoke(t151392, NM(249), SITE(102183), t151393, uint32_t(3)); }); }); double t151400 = ({ double t151394 = (0.3 * num(get(D10_69469, NM(1216), SITE(102184)))); (t151394 * (1.0 - (e_69475 / 13.0))); }); f68(t151395, t151396, t151397, t151398, t151399, Value(t151400), Value(e_69475)); });
} }
}
(void)({ const Value t151401 = P15_69474; ({ const Value t151402[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t151401, NM(260), SITE(102185), t151402, uint32_t(2)); }); });
(void)({ const Value t151403 = P15_69474; ({ const Value t151404[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t151403, NM(260), SITE(102186), t151404, uint32_t(2)); }); });
(void)({ const Value t151405 = P15_69474; ({ const Value t151406[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t151405, NM(260), SITE(102187), t151406, uint32_t(2)); }); });
(void)({ const Value t151407 = P15_69474; ({ const Value t151408[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t151407, NM(107), SITE(102188), t151408, uint32_t(5)); }); });
(void)({ const Value t151409 = P15_69474; ({ const Value t151410[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t151409, NM(246), SITE(102189), t151410, uint32_t(4)); }); });
(void)({ const Value t151411 = P15_69474; ({ const Value t151412[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t151413 = K_69466; ({ const Value t151414[] = {get(get(K_69466, NM(186), SITE(102190)), NM(78), SITE(102191)), Value(0.35)}; invoke(t151413, NM(248), SITE(102192), t151414, uint32_t(2)); }); }), Value(false)}; invoke(t151411, NM(263), SITE(102193), t151412, uint32_t(6)); }); });
(void)({ const Value t151415 = get(K_69466, NM(154), SITE(102194)); invoke(t151415, NM(38), SITE(102195), nullptr, uint32_t(0)); });
return undefined;
}
// kit4 70919
Value w11194(const Call& c) { (void)c;     Value K_69515 = c[0]; Value T5_69516 = c[1]; Value o_69517 = c[2]; 
return ({ const Value t151537 = global(NM(50), SITE(102276)); ({ const Value t151538[] = {f128(K_69515, T5_69516, o_69517), made(SHAPE(447), {K_69515})}; invoke(t151537, NM(443), SITE(102277), t151538, uint32_t(2)); }); });
}
// wash3 70932
Value w11201(const Call& c) { (void)c;     Value K_69539 = c[0]; Value P15_69540 = c[1]; Value l_69541 = c[2]; Value col_69542 = c[3]; Value t151567 = c[4]; if (t151567.undef()) t151567 = Value(0.5); Value al_69543 = t151567; 
double v_69544 = (num(get(get(K_69539, NM(186), SITE(102312)), NM(218), SITE(102313))) * num(al_69543));
if ((v_69544 < 0.02)) {
return undefined;
}
Value c2_69545 = get(K_69539, NM(154), SITE(102314));
double a0_69546 = 1000000000.0; double a1_69547 = (-1000000000.0);
for (Walk t151568(l_69541); t151568.next();) { const Value t151569 = listOf(t151568.now()); Value b_69549 = element(t151569, 1.0);
{
(void)(a0_69546 = Jmin(a0_69546, Jmax(0.0, num(b_69549))));
(void)(a1_69547 = Jmax(a1_69547, num(b_69549)));
}
}
Value g_69548 = ({ const Value t151570 = c2_69545; ({ const Value t151571[] = {Value(0.0), ({ const Value t151572 = P15_69540; ({ const Value t151573[] = {Value(a0_69546)}; invoke(t151572, NM(256), SITE(102315), t151573, uint32_t(1)); }); }), Value(0.0), ({ const Value t151574 = P15_69540; ({ const Value t151575[] = {Value(a1_69547)}; invoke(t151574, NM(256), SITE(102316), t151575, uint32_t(1)); }); })}; invoke(t151570, NM(280), SITE(102317), t151571, uint32_t(4)); }); });
(void)({ const Value t151576 = g_69548; ({ const Value t151577[] = {Value(0.0), ({ const Value t151578 = K_69539; ({ const Value t151579[] = {col_69542, Value(v_69544)}; invoke(t151578, NM(248), SITE(102318), t151579, uint32_t(2)); }); })}; invoke(t151576, NM(43), SITE(102319), t151577, uint32_t(2)); }); });
(void)({ const Value t151580 = g_69548; ({ const Value t151581[] = {Value(0.5), ({ const Value t151582 = K_69539; ({ const Value t151583[] = {col_69542, Value((v_69544 * 0.55))}; invoke(t151582, NM(248), SITE(102320), t151583, uint32_t(2)); }); })}; invoke(t151580, NM(43), SITE(102321), t151581, uint32_t(2)); }); });
(void)({ const Value t151584 = g_69548; ({ const Value t151585[] = {Value(1.0), ({ const Value t151586 = K_69539; ({ const Value t151587[] = {col_69542, Value((v_69544 * 0.22))}; invoke(t151586, NM(248), SITE(102322), t151587, uint32_t(2)); }); })}; invoke(t151584, NM(43), SITE(102323), t151585, uint32_t(2)); }); });
(void)({ const Value t151588 = P15_69540; ({ const Value t151589[] = {l_69541}; invoke(t151588, NM(259), SITE(102324), t151589, uint32_t(1)); }); });
(void)({ const Value t151590 = g_69548; set(c2_69545, NM(25), t151590, SITE(102325)); t151590; });
(void)({ const Value t151591 = c2_69545; invoke(t151591, NM(176), SITE(102326), nullptr, uint32_t(0)); });
return undefined;
}
// neonyard 71325
Value w11231(const Call& c) { Globals& G = *now_; (void)c;     Value K_69790 = c[0]; Value i_69791 = c[1]; Value T5_69792 = c[2]; 
Value P15_69793 = ({ const Value t152293[] = {K_69790, T5_69792}; call(G.kit4_2273, undefined, t152293, uint32_t(2)); }); Value d_69794 = get(get(K_69790, NM(186), SITE(102723)), NM(218), SITE(102724));
(void)({ const Value t152294 = P15_69793; ({ const Value t152295[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t152294, NM(260), SITE(102725), t152295, uint32_t(3)); }); });

(void)f11232(TX(7971), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_69790, P15_69793, d_69794);
(void)f11232(TX(1938), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_69790, P15_69793, d_69794);
(void)({ const Value t152296 = P15_69793; ({ const Value t152297[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t152296, NM(261), SITE(102726), t152297, uint32_t(3)); }); });
(void)({ const Value t152298 = P15_69793; ({ const Value t152299[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t152298, NM(260), SITE(102727), t152299, uint32_t(2)); }); });
(void)({ const Value t152300[] = {K_69790, P15_69793, TX(7972), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2076, NM(1562), SITE(102728)), ({ const Value t152301[] = {K_69790, Value(3.0)}; call(G.flick_2083, undefined, t152301, uint32_t(2)); })}; call(G.word2_2280, undefined, t152300, uint32_t(8)); });
Value st4_69796 = ({ const Value t152302[] = {Value(16.0), Value(function(w11233, "", 1, {}, 2))}; call(G.ring_2282, undefined, t152302, uint32_t(2)); });
(void)({ const Value t152303 = P15_69793; ({ const Value t152304[] = {st4_69796, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t152303, NM(260), SITE(102729), t152304, uint32_t(2)); }); });
(void)({ const Value t152305[] = {K_69790, P15_69793, listed({st4_69796}), get(G.NEON2_2076, NM(924), SITE(102730)), Value(1.4)}; call(G.tube3_2081, undefined, t152305, uint32_t(5)); });
(void)f11232(TX(7114), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_69790, P15_69793, d_69794);
(void)({ const Value t152306 = P15_69793; ({ const Value t152307[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t152306, NM(260), SITE(102731), t152307, uint32_t(2)); }); });
(void)({ const Value t152308 = P15_69793; ({ const Value t152309[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t152308, NM(260), SITE(102732), t152309, uint32_t(2)); }); });
(void)({ const Value t152310[] = {K_69790, P15_69793, TX(1933), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2076, NM(1126), SITE(102733)), ({ const Value t152311[] = {K_69790, Value(9.0)}; call(G.flick_2083, undefined, t152311, uint32_t(2)); })}; call(G.word2_2280, undefined, t152310, uint32_t(8)); });
(void)({ const Value t152312 = P15_69793; ({ const Value t152313[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t152312, NM(261), SITE(102734), t152313, uint32_t(3)); }); });
(void)({ const Value t152314 = P15_69793; ({ const Value t152315[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t152314, NM(260), SITE(102735), t152315, uint32_t(2)); }); });
{ double e_69808 = 0.0;
for (; (e_69808 < 8.0); (e_69808 = (e_69808 + 1.0))) {
(void)({ const Value t152317 = P15_69793; ({ const Value t152318[] = {Value((23.8 + (e_69808 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_69808 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t152319 = (num(get(K_69790, NM(148), SITE(102736))) * 2.6); (t152319 - e_69808); })))))}; invoke(t152317, NM(272), SITE(102737), t152318, uint32_t(5)); }); });
} }
(void)({ const Value t152320 = P15_69793; ({ const Value t152321[] = {({ Arr* t152322 = array(2); t152322->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t152322, ({ const Value t152323 = global(NM(169), SITE(102738)); ({ const Value t152324[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w11234, "", 2, {}, 2))}; invoke(t152323, NM(125), SITE(102739), t152324, uint32_t(2)); }); })); Value{t152322}; }), ({ const Value t152325 = K_69790; ({ const Value t152326[] = {get(get(K_69790, NM(186), SITE(102740)), NM(48), SITE(102741)), Value(0.4)}; invoke(t152325, NM(248), SITE(102742), t152326, uint32_t(2)); }); }), Value(0.8)}; invoke(t152320, NM(261), SITE(102743), t152321, uint32_t(3)); }); });
(void)({ const Value t152327[] = {K_69790, i_69791, Value((num(get(i_69791, NM(133), SITE(102744))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(213), {Value(1.0), TX(665)})}), listed({Value((-4.6)), made(SHAPE(1331), {Value((-1.0)), TX(1015)})}), listed({Value(9.0), made(SHAPE(209), {Value(1.0)})})})}; call(G.people4_2276, undefined, t152327, uint32_t(4)); });
return undefined;
}
// sausage 72443
Value w11319(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153073[] = {Value(5.0), Value(function(w11320, "", 1, {}, 2))}; call(G.set6_2306, undefined, t153073, uint32_t(2)); });
}
// function 72443
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70244 = c[0]; 
return ({ const Value t153074[] = {add(s2_70244, Value(20.0)), made(SHAPE(1755), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_2315, undefined, t153074, uint32_t(2)); });
}
// jackal 72872
Value w11391(const Call& c) { Globals& G = *now_; (void)c;     Value K_70484 = c[0]; Value q2_70485 = c[1]; Value T5_70486 = c[2]; 
(void)f2714(K_70484, q2_70485, T5_70486, TX(8025), ({ const Value t153443[] = {T5_70486, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2351, undefined, t153443, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// pumpWheel 73374
Value w11464(const Call& c) { Globals& G = *now_; (void)c;     Value K_70846 = c[0]; Value P15_70847 = c[1]; Value mat5_70848 = c[2]; Value x_70849 = c[3]; Value t154506 = c[4]; if (t154506.undef()) t154506 = Value(8.4); Value h4_70850 = t154506; 
Value steel_70851 = ({ const Value t154507[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_70848, undefined, t154507, uint32_t(1)); });
(void)({ const Value t154508 = P15_70847; ({ const Value t154509[] = {listed({listed({listed({Value((num(x_70849) - 1.2)), Value(0.0)}), listed({x_70849, h4_70850})}), listed({listed({add(x_70849, Value(1.2)), Value(0.0)}), listed({x_70849, h4_70850})}), listed({listed({Value((num(x_70849) - 0.85)), Value((num(h4_70850) * 0.3))}), listed({add(x_70849, Value(0.85)), Value((num(h4_70850) * 0.3))})}), listed({listed({Value((num(x_70849) - 0.55)), Value((num(h4_70850) * 0.56))}), listed({add(x_70849, Value(0.55)), Value((num(h4_70850) * 0.56))})}), listed({listed({Value((num(x_70849) - 1.15)), Value(0.1)}), listed({add(x_70849, Value(0.8)), Value((num(h4_70850) * 0.3))})}), listed({listed({add(x_70849, Value(0.85)), Value((num(h4_70850) * 0.3))}), listed({Value((num(x_70849) - 0.55)), Value((num(h4_70850) * 0.56))})})}), steel_70851, Value(Jmax(1.0, (0.11 * num(get(P15_70847, NM(250), SITE(103978))))))}; invoke(t154508, NM(261), SITE(103979), t154509, uint32_t(3)); }); });
(void)({ const Value t154510 = P15_70847; ({ const Value t154511[] = {listed({listed({Value((num(x_70849) - 1.2)), add(h4_70850, Value(0.1))}), listed({Value((num(x_70849) - 3.1)), add(h4_70850, Value(0.8))}), listed({Value((num(x_70849) - 3.1)), Value((num(h4_70850) - 0.5))})}), steel_70851}; invoke(t154510, NM(260), SITE(103980), t154511, uint32_t(2)); }); });
(void)({ const Value t154512[] = {K_70846, P15_70847, x_70849, add(h4_70850, Value(0.1)), Value(1.7), Value(14.0), steel_70851}; call(G.wheel5_2372, undefined, t154512, uint32_t(7)); });
return undefined;
}
// function 73486
Value w11478(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_70941 = c.fn->held_()[0]; const Value T5_70934 = c.fn->held_()[1]; const Value i_70933 = c.fn->held_()[2];   
(void)({ const Value t154747 = W9_70941; ({ const Value t154748[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T5_70934, NM(48), SITE(104129)), Value(0.7)}; invoke(t154747, NM(261), SITE(104130), t154748, uint32_t(3)); }); });
{ double e_70950 = 0.0;
for (; (e_70950 < 5.0); (e_70950 = (e_70950 + 1.0))) {
(void)({ const Value t154750 = W9_70941; ({ const Value t154751[] = {Value(((-1.8) + (e_70950 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t154752 = T5_70934; ({ const Value t154753[] = {({ Value t154755 = G.STRONG_2341; element(t154755, Jmod(num(({ Value t154754 = get(i_70933, NM(131), SITE(104131)); add(t154754, Value((e_70950 * 3.0))); })), 9.0)); })}; invoke(t154752, NM(255), SITE(104132), t154753, uint32_t(1)); }); }), Value(false)}; invoke(t154750, NM(107), SITE(104133), t154751, uint32_t(6)); }); });
} }
return undefined;
}
// taxirank 73945
Value w11525(const Call& c) { Globals& G = *now_; (void)c;     Value K_71216 = c[0]; Value i_71217 = c[1]; Value T5_71218 = c[2]; 
if (!truthy(({ const Value t155720[] = {K_71216, i_71217, Value((-30.0)), Value(30.0)}; call(G.wide2_2371, undefined, t155720, uint32_t(4)); }))) {
return undefined;
}
Value P15_71219 = ({ const Value t155721[] = {K_71216, i_71217, T5_71218}; call(G.at6_2370, undefined, t155721, uint32_t(3)); }); Value n3_71220 = ({ const Value t155722[] = {K_71216, get(i_71217, NM(131), SITE(104854))}; call(G.lamp4_2334, undefined, t155722, uint32_t(2)); });
{ double e_71221 = 0.0;
for (; (e_71221 < 7.0); (e_71221 = (e_71221 + 1.0))) {
(void)({ const Value t155724 = K_71216; ({ const Value t155725[] = {made(SHAPE(1795), {TX(1106), Value(({ double t155727 = ({ double t155726 = (num(get(i_71217, NM(77), SITE(104855))) - 21.0); (t155726 + (e_71221 * 6.4)); }); (t155727 + double(i32(e_71221) & i32(1.0))); })), Value(((Jmod(e_71221, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t155730 = listed({TX(7826), TX(7826), TX(8081), TX(8082)}); element(t155730, double(i32((num(({ const Value t155728 = T5_71218; ({ const Value t155729[] = {Value(e_71221)}; invoke(t155728, NM(152), SITE(104856), t155729, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t155731 = T5_71218; ({ const Value t155732[] = {Value((e_71221 + 10.0))}; invoke(t155731, NM(152), SITE(104857), t155732, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8056) : null)}), ({ Value t155733 = add(get(i_71217, NM(133), SITE(104858)), Value(1.0)); add(t155733, Value((Jmod(e_71221, 2.0) * 3.0))); }), get(get(K_71216, NM(144), SITE(104859)), NM(40), SITE(104860))}; invoke(t155724, NM(1501), SITE(104861), t155725, uint32_t(3)); }); });
} }
(void)({ const Value t155734 = P15_71219; ({ const Value t155735[] = {({ const Value t155736 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t155737[] = {Value(function(w11526, "", 1, {}, 2))}; invoke(t155736, NM(16), SITE(104862), t155737, uint32_t(1)); }); }), ({ const Value t155738 = T5_71218; ({ const Value t155739[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t155738, NM(255), SITE(104863), t155739, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_71219, NM(250), SITE(104864))))))}; invoke(t155734, NM(261), SITE(104865), t155735, uint32_t(3)); }); });
(void)({ const Value t155740 = P15_71219; ({ const Value t155741[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t155742 = T5_71218; ({ const Value t155743[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t155742, NM(255), SITE(104866), t155743, uint32_t(1)); }); })}; invoke(t155740, NM(260), SITE(104867), t155741, uint32_t(2)); }); });
if (less(n3_71220, Value(0.01), 1)) {
for (Walk t155744(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t155744.next();) { Value a2_71223 = t155744.now();
(void)({ const Value t155745[] = {K_71216, ({ const Value t155746 = P15_71219; ({ const Value t155747[] = {a2_71223}; invoke(t155746, NM(108), SITE(104868), t155747, uint32_t(1)); }); }), ({ const Value t155748 = P15_71219; ({ const Value t155749[] = {Value(4.1)}; invoke(t155748, NM(256), SITE(104869), t155749, uint32_t(1)); }); }), Value((4.0 * num(get(P15_71219, NM(250), SITE(104870))))), G.WARM12_2339, Value((0.4 * num(n3_71220)))}; call(G.glow2_2080, undefined, t155745, uint32_t(6)); });
}
}
(void)({ const Value t155750 = P15_71219; ({ const Value t155751[] = {TX(8083), Value(0.0), Value(4.5), Value(0.66), ({ const Value t155752 = K_71216; ({ const Value t155753[] = {G.WHITE11_2338, Value(0.9)}; invoke(t155752, NM(248), SITE(104871), t155753, uint32_t(2)); }); })}; invoke(t155750, NM(37), SITE(104872), t155751, uint32_t(5)); }); });
{ double j_71224 = 0.0;
for (; (j_71224 < 9.0); (j_71224 = (j_71224 + 1.0))) {
(void)({ const Value t155755 = K_71216; ({ const Value t155756[] = {Value(({ double t155760 = ({ double t155757 = (num(get(i_71217, NM(77), SITE(104873))) - 22.0); (t155757 + (j_71224 * 5.2)); }); (t155760 + (num(({ const Value t155758 = T5_71218; ({ const Value t155759[] = {Value((30.0 + j_71224))}; invoke(t155758, NM(152), SITE(104874), t155759, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_71217, NM(133), SITE(104875))) - 1.0)), ({ Obj* t155761 = object(4); copyInto(t155761, ({ const Value t155762 = K_71216; ({ const Value t155763[] = {Value(Jmod(num(({ Value t155764 = get(i_71217, NM(131), SITE(104876)); add(t155764, Value(j_71224)); })), 97.0))}; invoke(t155762, NM(368), SITE(104877), t155763, uint32_t(1)); }); })); t155761->put(NM(138), ({ Value t155765 = listed({TX(65), TX(1015), TX(63), TX(65), TX(921)}); element(t155765, Jmod(j_71224, 5.0)); })); t155761->put(NM(57), ((Jmod(j_71224, 4.0) == 3.0) ? TX(76) : ({ 0.0; undefined; }))); t155761->put(NM(139), Value((truthy(double(i32(j_71224) & i32(1.0))) ? (-1.0) : 1.0))); Value{t155761}; })}; invoke(t155755, NM(151), SITE(104878), t155756, uint32_t(3)); }); });
} }
return undefined;
}
// function 74083
Value w11540(const Call& c) { (void)c;     Value a2_71320 = c[0]; 
return listed({listed({a2_71320, Value(0.4)}), listed({add(a2_71320, Value(0.4)), Value(4.6)})});
}
// roof 74557
Value w11554(const Call& c) { Globals& G = *now_; (void)c;     Value K_71386 = c[0]; Value i_71387 = c[1]; Value B13_71388 = c[2]; Value T5_71389 = c[3]; Value box10_71390 = c[4]; 
Value k_71391 = ({ const Value t156283[] = {i_71387}; call(G.look2_2383, undefined, t156283, uint32_t(1)); });
if (equal(k_71391, TX(134))) {
{
(void)({ const Value t156284 = G.SIDE2_624; ({ const Value t156285[] = {K_71386, i_71387, B13_71388, T5_71389, box10_71390}; invoke(t156284, NM(2257), SITE(105190), t156285, uint32_t(5)); }); });
return undefined;
}
}
Value P15_71392 = ({ const Value t156286[] = {K_71386, ({ const Value t156287 = B13_71388; ({ const Value t156288[] = {Value(0.0)}; invoke(t156287, NM(108), SITE(105191), t156288, uint32_t(1)); }); }), ({ const Value t156289 = B13_71388; ({ const Value t156290[] = {Value(0.0)}; invoke(t156289, NM(256), SITE(105192), t156290, uint32_t(1)); }); }), get(B13_71388, NM(250), SITE(105193)), get(T5_71389, NM(254), SITE(105194))}; call(G.pen4_2079, undefined, t156286, uint32_t(5)); }); Value F6_71393 = ({ const Value t156291[] = {Value(22.0)}; call(box10_71390, undefined, t156291, uint32_t(1)); }); double y_71394 = 4.5; const Value t156292 = K_71386; needObject(t156292); Value c2_71396 = get(t156292, NM(154), SITE(105195)); Value L3_71397 = get(t156292, NM(186), SITE(105196));
if (equal(k_71391, TX(694))) {
{
Value wood4_71404 = f11555(listed({Value(116.0), Value(86.0), Value(64.0)}), K_71386, T5_71389);
(void)f11557(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_71396, B13_71388, y_71394, F6_71393, K_71386, T5_71389, L3_71397);
for (Walk t156293(listed({Value((-11.5)), Value(11.5)})); t156293.next();) { Value a2_71406 = t156293.now();
(void)({ const Value t156294 = P15_71392; ({ const Value t156295[] = {Value((num(a2_71406) - 0.2)), Value(0.0), Value(0.4), Value(y_71394), wood4_71404}; invoke(t156294, NM(107), SITE(105197), t156295, uint32_t(5)); }); });
}
Value l_71405 = listed({listed({Value((-13.6)), Value((y_71394 - 0.35))}), listed({Value((-8.6)), Value((y_71394 + 2.6))}), listed({Value(0.0), Value((y_71394 + 3.5))}), listed({Value(8.6), Value((y_71394 + 2.6))}), listed({Value(13.6), Value((y_71394 - 0.35))})});
{ double e_71407 = 0.0;
for (; (e_71407 <= 26.0); (e_71407 = (e_71407 + 1.0))) {
(void)({ const Value t156297 = l_71405; ({ const Value t156298[] = {listed({Value((13.2 - (e_71407 * 1.02))), Value(((y_71394 - 0.1) - (truthy(double(i32(e_71407) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t156297, NM(2), SITE(105198), t156298, uint32_t(1)); }); });
} }
(void)({ const Value t156299 = P15_71392; ({ const Value t156300[] = {l_71405, f11555(listed({Value(176.0), Value(146.0), Value(96.0)}), K_71386, T5_71389)}; invoke(t156299, NM(260), SITE(105199), t156300, uint32_t(2)); }); });
(void)({ const Value t156301 = P15_71392; ({ const Value t156302[] = {({ const Value t156303 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t156304[] = {Value(function(w11558, "", 1, {Value(y_71394)}, 2))}; invoke(t156303, NM(16), SITE(105200), t156304, uint32_t(1)); }); }), ({ const Value t156305 = K_71386; ({ const Value t156306[] = {G.BLACK9_2340, Value(0.15)}; invoke(t156305, NM(248), SITE(105201), t156306, uint32_t(2)); }); }), Value(0.8)}; invoke(t156301, NM(261), SITE(105202), t156302, uint32_t(3)); }); });
(void)({ const Value t156307 = P15_71392; ({ const Value t156308[] = {listed({listed({Value((-3.0)), Value((y_71394 + 3.1))}), listed({Value((-2.6)), Value((y_71394 + 3.7))}), listed({Value(2.6), Value((y_71394 + 3.7))}), listed({Value(3.0), Value((y_71394 + 3.1))})}), f11555(listed({Value(134.0), Value(104.0), Value(70.0)}), K_71386, T5_71389)}; invoke(t156307, NM(260), SITE(105203), t156308, uint32_t(2)); }); });
}
} else {
if (equal(k_71391, TX(1849))) {
{
(void)f11557(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_71396, B13_71388, y_71394, F6_71393, K_71386, T5_71389, L3_71397);
for (Walk t156309(listed({Value((-11.5)), Value(11.5)})); t156309.next();) { Value a2_71410 = t156309.now();
(void)({ const Value t156310 = P15_71392; ({ const Value t156311[] = {Value((num(a2_71410) - 0.16)), Value(0.0), Value(0.32), Value(y_71394), f11555(listed({Value(214.0), Value(206.0), Value(186.0)}), K_71386, T5_71389)}; invoke(t156310, NM(107), SITE(105204), t156311, uint32_t(5)); }); });
}
(void)({ const Value t156312 = P15_71392; ({ const Value t156313[] = {listed({listed({Value((-13.4)), Value((y_71394 - 0.1))}), listed({Value((-12.2)), Value((y_71394 + 1.5))}), listed({Value(12.2), Value((y_71394 + 1.5))}), listed({Value(13.4), Value((y_71394 - 0.1))})}), f11555(listed({Value(150.0), Value(82.0), Value(62.0)}), K_71386, T5_71389)}; invoke(t156312, NM(260), SITE(105205), t156313, uint32_t(2)); }); });
Value l_71409 = Value(array());
{ double a2_71411 = (-12.6);
for (; (a2_71411 < 12.8); (void)(a2_71411 = (a2_71411 + 0.9))) {
(void)({ const Value t156315 = l_71409; ({ const Value t156316[] = {listed({listed({Value((a2_71411 * 1.03)), Value(y_71394)}), listed({Value((a2_71411 * 0.95)), Value((y_71394 + 1.45))})})}; invoke(t156315, NM(2), SITE(105206), t156316, uint32_t(1)); }); });
} }
(void)({ const Value t156317 = P15_71392; ({ const Value t156318[] = {l_71409, ({ const Value t156319 = K_71386; ({ const Value t156320[] = {G.BLACK9_2340, Value(0.16)}; invoke(t156319, NM(248), SITE(105207), t156320, uint32_t(2)); }); }), Value(0.7)}; invoke(t156317, NM(261), SITE(105208), t156318, uint32_t(3)); }); });
}
} else {
{
Value w_71412 = f11555(listed({Value(232.0), Value(224.0), Value(202.0)}), K_71386, T5_71389); const Value t156322 = listOf(({ const Value t156321[] = {get(K_71386, NM(144), SITE(105209)), get(i_71387, NM(77), SITE(105210))}; call(G.bandsOf_610, undefined, t156321, uint32_t(2)); })); Value c0_71413 = element(t156322, 0.0); Value c1_71414 = element(t156322, 1.0);
for (Walk t156323(listed({Value((-11.5)), Value(11.5)})); t156323.next();) { Value a2_71417 = t156323.now();
{
(void)({ const Value t156324 = P15_71392; ({ const Value t156325[] = {Value((num(a2_71417) - 0.3)), Value(0.0), Value(0.6), Value(y_71394), w_71412}; invoke(t156324, NM(107), SITE(105211), t156325, uint32_t(5)); }); });
(void)({ const Value t156326 = P15_71392; ({ const Value t156327[] = {Value((num(a2_71417) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f11555(c0_71413, K_71386, T5_71389), Value(false)}; invoke(t156326, NM(107), SITE(105212), t156327, uint32_t(6)); }); });
}
}
(void)f11557(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_71396, B13_71388, y_71394, F6_71393, K_71386, T5_71389, L3_71397);
(void)({ const Value t156328 = P15_71392; ({ const Value t156329[] = {Value((-13.5)), Value((y_71394 - 0.1)), Value(27.0), Value(1.35), w_71412}; invoke(t156328, NM(107), SITE(105213), t156329, uint32_t(5)); }); });
(void)({ const Value t156330 = P15_71392; ({ const Value t156331[] = {Value((-13.5)), Value((y_71394 - 0.1)), Value(27.0), Value(0.26), f11555(c0_71413, K_71386, T5_71389), Value(false)}; invoke(t156330, NM(107), SITE(105214), t156331, uint32_t(6)); }); });
(void)({ const Value t156332 = P15_71392; ({ const Value t156333[] = {Value((-13.5)), Value((y_71394 + 1.07)), Value(27.0), Value(0.18), f11555(c1_71414, K_71386, T5_71389), Value(false)}; invoke(t156332, NM(107), SITE(105215), t156333, uint32_t(6)); }); });
Value fuel2_71415 = ({ const Value t156335 = ({ const Value t156334[] = {get(K_71386, NM(144), SITE(105216)), get(i_71387, NM(77), SITE(105217)), TX(40)}; call(G.wordAt_307, undefined, t156334, uint32_t(3)); }); truthy(t156335) ? t156335 : TX(8100); }); double wd_71416 = Jmax(5.0, ((num(({ const Value t156336[] = {fuel2_71415}; call(G.wideOf_315, undefined, t156336, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_71418 = 0.0;
for (; (e_71418 < 18.0); (e_71418 = (e_71418 + 1.0))) {
{
double a2_71419 = ((-13.5) + (1.5 * e_71418));
if ((std::fabs((a2_71419 + 0.75)) > ((wd_71416 / 2.0) + 0.6))) {
(void)({ const Value t156338 = P15_71392; ({ const Value t156339[] = {listed({listed({Value(a2_71419), Value((y_71394 + 0.28))}), listed({Value((a2_71419 + 0.75)), Value((y_71394 + 0.98))}), listed({Value((a2_71419 + 1.5)), Value((y_71394 + 0.28))})}), f11555(({ Value t156340 = listed({c1_71414, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_71413}); element(t156340, Jmod(e_71418, 3.0)); }), K_71386, T5_71389), Value(false)}; invoke(t156338, NM(260), SITE(105218), t156339, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t156341 = P15_71392; ({ const Value t156342[] = {Value(((-wd_71416) / 2.0)), Value((y_71394 + 0.28)), Value(wd_71416), Value(0.94), w_71412}; invoke(t156341, NM(107), SITE(105219), t156342, uint32_t(5)); }); });
(void)({ const Value t156343 = P15_71392; ({ const Value t156344[] = {fuel2_71415, Value(0.0), Value((y_71394 + 0.5)), ({ const Value t156345[] = {fuel2_71415, Value((wd_71416 - 0.8)), Value(0.72)}; call(G.fitOf_316, undefined, t156345, uint32_t(3)); }), ({ const Value t156346 = K_71386; ({ const Value t156347[] = {({ const Value t156348 = K_71386; ({ const Value t156349[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM12_2339, Value((0.5 * num(get(L3_71397, NM(218), SITE(105220)))))}; invoke(t156348, NM(249), SITE(105221), t156349, uint32_t(3)); }); }), Value(0.96)}; invoke(t156346, NM(248), SITE(105222), t156347, uint32_t(2)); }); })}; invoke(t156343, NM(37), SITE(105223), t156344, uint32_t(5)); }); });
}
}
}
if (less(get(L3_71397, NM(218), SITE(105224)), Value(0.01), 1)) {
for (Walk t156350(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t156350.next();) { Value a2_71420 = t156350.now();
(void)({ const Value t156351[] = {K_71386, ({ const Value t156352 = P15_71392; ({ const Value t156353[] = {a2_71420}; invoke(t156352, NM(108), SITE(105225), t156353, uint32_t(1)); }); }), ({ const Value t156354 = P15_71392; ({ const Value t156355[] = {Value((y_71394 - 0.3))}; invoke(t156354, NM(256), SITE(105226), t156355, uint32_t(1)); }); }), Value((5.0 * num(get(B13_71388, NM(250), SITE(105227))))), G.WARM12_2339, Value((0.34 * num(get(L3_71397, NM(218), SITE(105228)))))}; call(G.glow2_2080, undefined, t156351, uint32_t(6)); });
}
}
return undefined;
}
// near6 75320
Value w11659(const Call& c) { (void)c;     Value K_71732 = c[0]; 
return Value(function(w11660, "", 1, {K_71732}, 2));
}
// palm 75669
Value w11706(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157767[] = {Value(8.0), ({ const Value t157768[] = {G.palm4_2443}; call(G.mid3_2456, undefined, t157768, uint32_t(1)); })}; call(G.set7_2435, undefined, t157767, uint32_t(2)); });
}
// buddha 76577
Value w11753(const Call& c) { Globals& G = *now_; (void)c;     Value K_72252 = c[0]; Value i_72253 = c[1]; Value T5_72254 = c[2]; 
const Value t158396 = T5_72254; needObject(t158396); Value r_72255 = get(t158396, NM(152), SITE(106422)); double m3_72256 = (num(get(T5_72254, NM(250), SITE(106423))) * 1.5); Value P15_72257 = ({ const Value t158397[] = {K_72252, get(T5_72254, NM(108), SITE(106424)), add(get(T5_72254, NM(8), SITE(106425)), Value(2.0)), Value(m3_72256), get(T5_72254, NM(48), SITE(106426))}; call(G.pen5_2427, undefined, t158397, uint32_t(5)); }); Value q2_72258 = ({ const Value t158398 = T5_72254; ({ const Value t158399[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t158398, NM(255), SITE(106427), t158399, uint32_t(1)); }); }); const Value t158400 = K_72252; needObject(t158400); Value c2_72259 = get(t158400, NM(154), SITE(106428));
(void)({ const double t158401 = 0.9; set(c2_72259, NM(177), Value(t158401), SITE(106429)); t158401; });
(void)({ const Value t158402 = P15_72257; ({ const Value t158403[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t158404 = T5_72254; ({ const Value t158405[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t158404, NM(255), SITE(106430), t158405, uint32_t(1)); }); })}; invoke(t158402, NM(107), SITE(106431), t158403, uint32_t(5)); }); });
(void)({ const Value t158406 = P15_72257; ({ const Value t158407[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_72258}; invoke(t158406, NM(501), SITE(106432), t158407, uint32_t(2)); }); });
{
Value curls_72260 = ({ const Value t158408 = T5_72254; ({ const Value t158409[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t158408, NM(255), SITE(106433), t158409, uint32_t(1)); }); }); Value dk_72261 = ({ const Value t158410 = K_72252; ({ const Value t158411[] = {G.BLACK11_2419, Value(0.34)}; invoke(t158410, NM(248), SITE(106434), t158411, uint32_t(2)); }); });
(void)({ const Value t158412 = P15_72257; ({ const Value t158413[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_72260}; invoke(t158412, NM(501), SITE(106435), t158413, uint32_t(2)); }); });
for (Walk t158414(listed({Value((-1.0)), Value(1.0)})); t158414.next();) { Value d_72262 = t158414.now();
{
(void)({ const Value t158415 = P15_72257; ({ const Value t158416[] = {listed({listed({Value((num(d_72262) * 2.6)), Value(23.9)}), listed({Value((num(d_72262) * 3.2)), Value(23.4), Value((num(d_72262) * 2.95)), Value(21.2)}), listed({Value((num(d_72262) * 2.6)), Value(20.6), Value((num(d_72262) * 2.45)), Value(21.6)})}), q2_72258}; invoke(t158415, NM(501), SITE(106436), t158416, uint32_t(2)); }); });
if ((m3_72256 > 1.2)) {
(void)({ const Value t158417 = P15_72257; ({ const Value t158418[] = {listed({listed({Value((num(d_72262) * 0.55)), Value(23.1)}), listed({Value((num(d_72262) * 1.15)), Value(22.7), Value((num(d_72262) * 1.8)), Value(23.2)})}), null, dk_72261}; invoke(t158417, NM(501), SITE(106437), t158418, uint32_t(3)); }); });
}
if ((m3_72256 > 1.2)) {
(void)({ const Value t158419 = P15_72257; ({ const Value t158420[] = {listed({listed({Value((num(d_72262) * 0.4)), Value(23.8)}), listed({Value((num(d_72262) * 1.1)), Value(24.4), Value((num(d_72262) * 1.95)), Value(23.8)})}), null, dk_72261}; invoke(t158419, NM(501), SITE(106438), t158420, uint32_t(3)); }); });
}
}
}
if ((m3_72256 > 1.2)) {
{
(void)({ const Value t158421 = P15_72257; ({ const Value t158422[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_72261}; invoke(t158421, NM(501), SITE(106439), t158422, uint32_t(3)); }); });
(void)({ const Value t158423 = P15_72257; ({ const Value t158424[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_72261, Value(0.8)}; invoke(t158423, NM(261), SITE(106440), t158424, uint32_t(3)); }); });
}
}
}
if ((m3_72256 > 0.7)) {
(void)({ const Value t158425 = P15_72257; ({ const Value t158426[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t158427 = K_72252; ({ const Value t158428[] = {G.BLACK11_2419, Value(0.28)}; invoke(t158427, NM(248), SITE(106441), t158428, uint32_t(2)); }); }), Value(0.8)}; invoke(t158425, NM(261), SITE(106442), t158426, uint32_t(3)); }); });
}
if (less(get(get(K_72252, NM(186), SITE(106443)), NM(218), SITE(106444)), Value(0.01), 1)) {
{
(void)({ const Value t158429[] = {K_72252, ({ const Value t158430 = P15_72257; ({ const Value t158431[] = {Value(0.0)}; invoke(t158430, NM(108), SITE(106445), t158431, uint32_t(1)); }); }), ({ const Value t158432 = P15_72257; ({ const Value t158433[] = {Value(15.0)}; invoke(t158432, NM(256), SITE(106446), t158433, uint32_t(1)); }); }), Value((20.0 * m3_72256)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_72252, NM(186), SITE(106447)), NM(218), SITE(106448)))))}; call(G.glow3_2428, undefined, t158429, uint32_t(6)); });
(void)({ const Value t158436 = ({ const Value t158434 = K_72252; ({ const Value t158435[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_72252, NM(186), SITE(106449)), NM(218), SITE(106450)))))}; invoke(t158434, NM(248), SITE(106451), t158435, uint32_t(2)); }); }); set(c2_72259, NM(25), t158436, SITE(106452)); t158436; });
(void)({ const Value t158437 = c2_72259; ({ const Value t158438[] = {({ const Value t158439 = P15_72257; ({ const Value t158440[] = {Value((-6.0))}; invoke(t158439, NM(108), SITE(106453), t158440, uint32_t(1)); }); }), ({ const Value t158441 = P15_72257; ({ const Value t158442[] = {Value(26.0)}; invoke(t158441, NM(256), SITE(106454), t158442, uint32_t(1)); }); }), Value((12.0 * m3_72256)), Value((22.0 * m3_72256))}; invoke(t158437, NM(44), SITE(106455), t158438, uint32_t(4)); }); });
}
}
(void)({ r_72255; undefined; });
return undefined;
}
// buffalojam 77416
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value K_72870 = c[0]; Value q2_72871 = c[1]; Value T5_72872 = c[2]; 
double dir_72873 = (less(({ const Value t160353 = T5_72872; ({ const Value t160354[] = {Value(1.0)}; invoke(t160353, NM(152), SITE(107715), t160354, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_72874 = (Jmod(({ double t160357 = (num(get(K_72870, NM(148), SITE(107716))) * 0.7); (t160357 + (num(({ const Value t160355 = T5_72872; ({ const Value t160356[] = {Value(2.0)}; invoke(t160355, NM(152), SITE(107717), t160356, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_72875 = 6.0;
for (; (j_72875 >= 0.0); (j_72875 = (j_72875 - 1.0))) {
(void)({ const Value t160359 = K_72870; ({ const Value t160360[] = {TX(1161), ({ Value t160364 = get(q2_72871, NM(77), SITE(107718)); add(t160364, Value((dir_72873 * ({ double t160363 = (u_72874 - (j_72875 * 2.7)); (t160363 + (0.5 * num(({ const Value t160361 = T5_72872; ({ const Value t160362[] = {Value((5.0 + j_72875))}; invoke(t160361, NM(152), SITE(107719), t160362, uint32_t(1)); }); })))); })))); }), Value(({ Value t160365 = get(q2_72871, NM(133), SITE(107720)); (num(t160365) - (0.5 * Jmod(j_72875, 2.0))); })), made(SHAPE(1825), {Value(dir_72873), Value(((u_72874 * 1.7) + (j_72875 * 1.3))), ((Jmod(j_72875, 4.0) == 3.0) ? TX(8146) : TX(8147)), Value(({ double t160366 = (num(get(K_72870, NM(148), SITE(107721))) * 1.5); (t160366 + j_72875); })), TX(8137)})}; invoke(t160359, NM(973), SITE(107722), t160360, uint32_t(4)); }); });
} }
(void)({ const Value t160367[] = {K_72870, add(get(q2_72871, NM(77), SITE(107723)), Value((dir_72873 * (u_72874 - 21.0)))), get(q2_72871, NM(133), SITE(107724)), get(q2_72871, NM(135), SITE(107725)), made(SHAPE(1826), {Value((num(get(K_72870, NM(148), SITE(107726))) * 3.0)), Value(dir_72873), Value(0.7), TX(990)})}; call(G.farmer_2475, undefined, t160367, uint32_t(5)); });
return undefined;
}
// islandferry 78806
Value w11878(const Call& c) { Globals& G = *now_; (void)c;     Value K_73304 = c[0]; Value i_73305 = c[1]; Value T5_73306 = c[2]; 
const Value t161507 = T5_73306; needObject(t161507); Value r_73307 = get(t161507, NM(152), SITE(108479)); const Value t161511 = listOf(({ const Value t161508[] = {({ Value t161510 = get(K_73304, NM(148), SITE(108480)); add(t161510, Value((400.0 * num(({ const Value t161509[] = {Value(2.0)}; call(r_73307, undefined, t161509, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2225, undefined, t161508, uint32_t(4)); })); Value u_73308 = element(t161511, 0.0); Value off3_73309 = element(t161511, 1.0); Value h4_73310 = element(t161511, 2.0); Value z_73311 = add(get(i_73305, NM(133), SITE(108481)), off3_73309); double m3_73312 = ({ Value t161512 = get(K_73304, NM(196), SITE(108482)); (num(t161512) / num(add(z_73311, get(K_73304, NM(300), SITE(108483))))); }); Value x_73313 = ({ const Value t161513 = K_73304; ({ const Value t161514[] = {add(get(i_73305, NM(77), SITE(108484)), u_73308), z_73311}; invoke(t161513, NM(311), SITE(108485), t161514, uint32_t(2)); }); }); Value y_73314 = ({ const Value t161515 = K_73304; ({ const Value t161516[] = {Value(0.0), z_73311}; invoke(t161515, NM(312), SITE(108486), t161516, uint32_t(2)); }); }); Value P15_73315 = ({ const Value t161517[] = {K_73304, x_73313, y_73314, Value(m3_73312), get(T5_73306, NM(48), SITE(108487)), ({ const Value t161518[] = {h4_73310, Value(0.28)}; call(G.broad_2227, undefined, t161518, uint32_t(2)); })}; call(G.pen5_2427, undefined, t161517, uint32_t(6)); }); const Value t161519 = K_73304; needObject(t161519); Value c2_73316 = get(t161519, NM(154), SITE(108488)); Value L3_73317 = get(t161519, NM(186), SITE(108489));
if ((less(x_73313, Value((num(get(get(K_73304, NM(107), SITE(108490)), NM(7), SITE(108491))) - (30.0 * m3_73312))), 0) || less(x_73313, add(get(K_73304, NM(315), SITE(108492)), Value((30.0 * m3_73312))), 1))) {
return undefined;
}
(void)({ const Value t161520 = c2_73316; invoke(t161520, NM(31), SITE(108493), nullptr, uint32_t(0)); });
(void)({ const double t161521 = 0.9; set(c2_73316, NM(177), Value(t161521), SITE(108494)); t161521; });
(void)({ const Value t161522[] = {K_73304, x_73313, y_73314, Value((34.0 * m3_73312)), Value((2.6 * m3_73312)), Value(0.24)}; call(G.mirrorOf_2479, undefined, t161522, uint32_t(6)); });
(void)({ const Value t161523 = P15_73315; ({ const Value t161524[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t161525 = T5_73306; ({ const Value t161526[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t161525, NM(255), SITE(108495), t161526, uint32_t(1)); }); })}; invoke(t161523, NM(501), SITE(108496), t161524, uint32_t(2)); }); });
(void)({ const Value t161527 = P15_73315; ({ const Value t161528[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t161529 = T5_73306; ({ const Value t161530[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t161529, NM(255), SITE(108497), t161530, uint32_t(1)); }); })}; invoke(t161527, NM(107), SITE(108498), t161528, uint32_t(5)); }); });
(void)({ const Value t161531 = P15_73315; ({ const Value t161532[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t161533 = T5_73306; ({ const Value t161534[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t161533, NM(255), SITE(108499), t161534, uint32_t(1)); }); })}; invoke(t161531, NM(107), SITE(108500), t161532, uint32_t(5)); }); });
(void)({ const Value t161535 = P15_73315; ({ const Value t161536[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t161537 = T5_73306; ({ const Value t161538[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t161537, NM(255), SITE(108501), t161538, uint32_t(1)); }); })}; invoke(t161535, NM(260), SITE(108502), t161536, uint32_t(2)); }); });
(void)({ const Value t161539 = P15_73315; ({ const Value t161540[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t161541 = T5_73306; ({ const Value t161542[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t161541, NM(255), SITE(108503), t161542, uint32_t(1)); }); })}; invoke(t161539, NM(107), SITE(108504), t161540, uint32_t(5)); }); });
{ double e_73318 = 0.0;
for (; (e_73318 < 10.0); (e_73318 = (e_73318 + 1.0))) {
{
(void)({ const Value t161544 = P15_73315; ({ const Value t161545[] = {Value(((-14.0) + (e_73318 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t161546[] = {K_73304, ({ const Value t161547[] = {Value((20.0 + e_73318))}; call(r_73307, undefined, t161547, uint32_t(1)); })}; call(G.pane3_2426, undefined, t161546, uint32_t(2)); }), Value(false)}; invoke(t161544, NM(107), SITE(108505), t161545, uint32_t(6)); }); });
if ((e_73318 < 8.0)) {
(void)({ const Value t161548 = P15_73315; ({ const Value t161549[] = {Value(((-12.4) + (e_73318 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t161550[] = {K_73304, ({ const Value t161551[] = {Value((30.0 + e_73318))}; call(r_73307, undefined, t161551, uint32_t(1)); })}; call(G.pane3_2426, undefined, t161550, uint32_t(2)); }), Value(false)}; invoke(t161548, NM(107), SITE(108506), t161549, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t161552 = P15_73315; ({ const Value t161553[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t161554 = T5_73306; ({ const Value t161555[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t161554, NM(255), SITE(108507), t161555, uint32_t(1)); }); })}; invoke(t161552, NM(107), SITE(108508), t161553, uint32_t(5)); }); });
(void)({ const Value t161556 = P15_73315; ({ const Value t161557[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T5_73306, NM(48), SITE(108509)), Value(0.9)}; invoke(t161556, NM(261), SITE(108510), t161557, uint32_t(3)); }); });
{ double e_73319 = 0.0;
for (; (e_73319 < 4.0); (e_73319 = (e_73319 + 1.0))) {
{
Value v_73320 = ({ Value t161559 = get(K_73304, NM(148), SITE(108511)); f60(t161559, 0.16, e_73319, Value(4.0), undefined); });
(void)({ Value t161566 = ({ const Value t161560 = P15_73315; ({ const Value t161561[] = {Value(((-7.0) - (num(v_73320) * 9.0)))}; invoke(t161560, NM(108), SITE(108512), t161561, uint32_t(1)); }); }); Value t161567 = ({ const Value t161562 = P15_73315; ({ const Value t161563[] = {Value((10.6 + (num(v_73320) * 3.0)))}; invoke(t161562, NM(256), SITE(108513), t161563, uint32_t(1)); }); }); double t161568 = ((0.5 + (1.8 * num(v_73320))) * m3_73312); Value t161569 = ({ const Value t161564 = K_73304; ({ const Value t161565[] = {get(L3_73317, NM(289), SITE(108514)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t161564, NM(249), SITE(108515), t161565, uint32_t(3)); }); }); double t161570 = (0.4 * (1.0 - num(v_73320))); f68(c2_73316, t161566, t161567, t161568, t161569, Value(t161570), Value(e_73319)); });
}
} }
(void)({ const Value t161571 = P15_73315; ({ const Value t161572[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t161573 = K_73304; ({ const Value t161574[] = {({ const Value t161575 = K_73304; ({ const Value t161576[] = {get(L3_73317, NM(48), SITE(108516)), G.WHITE14_2498, Value((0.4 * num(get(L3_73317, NM(278), SITE(108517)))))}; invoke(t161575, NM(249), SITE(108518), t161576, uint32_t(3)); }); }), Value(0.5)}; invoke(t161573, NM(248), SITE(108519), t161574, uint32_t(2)); }); }), Value(1.0)}; invoke(t161571, NM(261), SITE(108520), t161572, uint32_t(3)); }); });
if (less(get(L3_73317, NM(218), SITE(108521)), Value(0.01), 1)) {
{
(void)({ const Value t161577[] = {K_73304, P15_73315, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM15_2499, Value(1.0), Value(2.4)}; call(G.lampRow_2482, undefined, t161577, uint32_t(6)); });
}
}
(void)({ const Value t161578 = c2_73316; invoke(t161578, NM(38), SITE(108522), nullptr, uint32_t(0)); });
return undefined;
}
// lanternshop 79406
Value w11934(const Call& c) { Globals& G = *now_; (void)c;     Value K_73760 = c[0]; Value q2_73761 = c[1]; Value T5_73762 = c[2]; 
Value P15_73763 = ({ const Value t162915[] = {K_73760, get(T5_73762, NM(7), SITE(109287)), get(T5_73762, NM(8), SITE(109288)), get(T5_73762, NM(250), SITE(109289)), get(T5_73762, NM(254), SITE(109290))}; call(G.pen5_2427, undefined, t162915, uint32_t(5)); }); Value f3_73764 = get(T5_73762, NM(176), SITE(109291));
(void)({ const double t162916 = 0.9; set(get(K_73760, NM(154), SITE(109292)), NM(177), Value(t162916), SITE(109293)); t162916; });
(void)({ const Value t162917 = T5_73762; ({ const Value t162918[] = {get(T5_73762, NM(7), SITE(109294)), get(T5_73762, NM(8), SITE(109295)), Value(3.0)}; invoke(t162917, NM(330), SITE(109296), t162918, uint32_t(3)); }); });
(void)({ const Value t162919 = P15_73763; ({ const Value t162920[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t162921[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_73764, undefined, t162921, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_73762, NM(250), SITE(109297))))))}; invoke(t162919, NM(261), SITE(109298), t162920, uint32_t(3)); }); });
{ double e_73765 = 0.0;
for (; (e_73765 < 14.0); (e_73765 = (e_73765 + 1.0))) {
{
double a2_73766 = ((-2.6) + (Jmod(e_73765, 7.0) * 0.86)); double b_73767 = ((e_73765 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t162923[] = {K_73760, P15_73763, Value(a2_73766), Value(b_73767), ({ Value t162926 = G.NEON3_2422; element(t162926, ({ Value t162925 = G.SILK_2520; element(t162925, Jmod(double(i32(num(({ double t162924 = (e_73765 * 5.0); add(Value(t162924), get(q2_73761, NM(135), SITE(109299))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t162927 = T5_73762; ({ const Value t162928[] = {Value(e_73765)}; invoke(t162927, NM(152), SITE(109300), t162928, uint32_t(1)); }); })))))}; call(G.silk_2522, undefined, t162923, uint32_t(6)); });
}
} }
(void)({ const Value t162929 = K_73760; ({ const Value t162930[] = {Value((num(get(q2_73761, NM(77), SITE(109301))) - 0.9)), Value((num(get(q2_73761, NM(133), SITE(109302))) - 0.3)), ({ Obj* t162931 = object(3); copyInto(t162931, ({ const Value t162932 = K_73760; ({ const Value t162933[] = {get(q2_73761, NM(135), SITE(109303))}; invoke(t162932, NM(368), SITE(109304), t162933, uint32_t(1)); }); })); t162931->put(NM(138), TX(921)); t162931->put(NM(139), Value(1.0)); Value{t162931}; })}; invoke(t162929, NM(151), SITE(109305), t162930, uint32_t(3)); }); });
(void)({ const Value t162934 = K_73760; ({ const Value t162935[] = {add(get(q2_73761, NM(77), SITE(109306)), Value(1.2)), Value((num(get(q2_73761, NM(133), SITE(109307))) - 0.3)), ({ Obj* t162936 = object(3); copyInto(t162936, ({ const Value t162937 = K_73760; ({ const Value t162938[] = {add(get(q2_73761, NM(135), SITE(109308)), Value(1.0))}; invoke(t162937, NM(368), SITE(109309), t162938, uint32_t(1)); }); })); t162936->put(NM(138), TX(921)); t162936->put(NM(139), Value((-1.0))); Value{t162936}; })}; invoke(t162934, NM(151), SITE(109310), t162935, uint32_t(3)); }); });
(void)({ const Value t162939[] = {K_73760, P15_73763, Value(0.15), Value(0.7), ({ Value t162941 = G.NEON3_2422; element(t162941, ({ Value t162940 = G.SILK_2520; element(t162940, Jmod(double(i32(num(get(q2_73761, NM(135), SITE(109311)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2522, undefined, t162939, uint32_t(6)); });
return undefined;
}
// flats 79841
Value w11979(const Call& c) { Globals& G = *now_; (void)c;     Value X_74085 = c[0]; Value z_74086 = c[1]; Value base10_74087 = c[2]; Value k_74088 = c[3]; Value sd_74089 = c[4]; 
Value n3_74090 = ({ const Value t163713[] = {sd_74089, k_74088, X_74085, z_74086}; call(G.roll_2547, undefined, t163713, uint32_t(4)); }); double off3_74091 = Jmax(0.0, (num(z_74086) - 45.0));
return ({ Value t163718 = add(base10_74087, Value(((num(({ const Value t163714[] = {Value(off3_74091), Value(10.0), Value(200.0)}; call(G.ease_227, undefined, t163714, uint32_t(3)); })) * 1.1) * num(n3_74090)))); add(t163718, Value((less(z_74086, Value(5000.0), 1) ? ({ double t163717 = (less(z_74086, Value(20000.0), 1) ? 190.0 : 80.0); (t163717 * num(({ const Value t163715[] = {({ const Value t163716[] = {sd_74089, add(k_74088, Value(160.0)), Value((num(X_74085) / 16000.0))}; call(G.noise_229, undefined, t163716, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_227, undefined, t163715, uint32_t(3)); }))); }) : 0.0))); });
}
// function 80765
Value w12034(const Call& c) { (void)c;   const Value K_74486 = c.fn->held_()[0]; const Value i_74487 = c.fn->held_()[1];   
(void)({ const Value t164951 = K_74486; ({ const Value t164952[] = {Value((num(get(i_74487, NM(77), SITE(110490))) - 3.0)), Value((num(get(i_74487, NM(133), SITE(110491))) - 1.2)), ({ Obj* t164953 = object(3); copyInto(t164953, ({ const Value t164954 = K_74486; ({ const Value t164955[] = {get(i_74487, NM(131), SITE(110492))}; invoke(t164954, NM(368), SITE(110493), t164955, uint32_t(1)); }); })); t164953->put(NM(138), TX(666)); t164953->put(NM(139), Value(1.0)); Value{t164953}; })}; invoke(t164951, NM(151), SITE(110494), t164952, uint32_t(3)); }); });
(void)({ const Value t164956 = K_74486; ({ const Value t164957[] = {add(get(i_74487, NM(77), SITE(110495)), Value(4.6)), Value((num(get(i_74487, NM(133), SITE(110496))) - 1.2)), ({ Obj* t164958 = object(3); copyInto(t164958, ({ const Value t164959 = K_74486; ({ const Value t164960[] = {add(get(i_74487, NM(131), SITE(110497)), Value(1.0))}; invoke(t164959, NM(368), SITE(110498), t164960, uint32_t(1)); }); })); t164958->put(NM(138), TX(666)); t164958->put(NM(139), Value((-1.0))); Value{t164958}; })}; invoke(t164956, NM(151), SITE(110499), t164957, uint32_t(3)); }); });
(void)({ const Value t164961 = K_74486; ({ const Value t164962[] = {add(get(i_74487, NM(77), SITE(110500)), Value(13.6)), Value((num(get(i_74487, NM(133), SITE(110501))) - 1.0)), ({ Obj* t164963 = object(4); copyInto(t164963, ({ const Value t164964 = K_74486; ({ const Value t164965[] = {add(get(i_74487, NM(131), SITE(110502)), Value(2.0))}; invoke(t164964, NM(368), SITE(110503), t164965, uint32_t(1)); }); })); t164963->put(NM(138), TX(921)); t164963->put(NM(567), TX(2023)); t164963->put(NM(139), Value((-1.0))); Value{t164963}; })}; invoke(t164961, NM(151), SITE(110504), t164962, uint32_t(3)); }); });
return undefined;
}
// species 81761
Value w12127(const Call& c) { (void)c;     Value r_74970 = c[0]; 
return (less(r_74970, Value(0.4), 0) ? listed({TX(2079), Value(4.0), Value(7.0)}) : (less(r_74970, Value(0.64), 0) ? listed({TX(2028), Value(5.0), Value(9.0)}) : (less(r_74970, Value(0.84), 0) ? listed({TX(8182), Value(7.0), Value(12.0)}) : listed({TX(1860), Value(0.8), Value(1.8)}))));
}
// snowline 82131
Value w12138(const Call& c) { Globals& G = *now_; (void)c;     Value d_74982 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t166097[] = {Value(std::fabs((Jmod(num(add(d_74982, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_227, undefined, t166097, uint32_t(3)); })))));
}
// r 83013
Value f12220(double n3_75253, Value sd_75235, Box* e_75250) { Globals& G = *now_; 
return ({ const Value t166899[] = {sd_75235, add(Value(300.0), e_75250->v), Value(n3_75253)}; call(G.hash_228, undefined, t166899, uint32_t(3)); });
}
// eve2 83044
Value w12229(const Call& c) { (void)c;     Value e_75267 = c[0]; 
return Value(less(get(e_75267, NM(218), SITE(111638)), Value(0.3), 1));
}
// softly 83065
Value w12236(const Call& c) { (void)c;     Value z_75307 = c[0]; Value f3_75308 = c[1]; 
if (less(z_75307, Value(100.0), 0)) {
return ({ const Value t166936[] = {Value(0.0)}; call(f3_75308, undefined, t166936, uint32_t(1)); });
}
double r_75309 = Jmin((num(z_75307) * 0.42), 520.0);
return Value((num(({ Value t166947 = ({ Value t166945 = ({ Value t166943 = ({ Value t166941 = ({ Value t166939 = ({ const Value t166937[] = {Value((-r_75309))}; call(f3_75308, undefined, t166937, uint32_t(1)); }); add(t166939, ({ const Value t166938[] = {Value(((-r_75309) * 0.6))}; call(f3_75308, undefined, t166938, uint32_t(1)); })); }); add(t166941, ({ const Value t166940[] = {Value(((-r_75309) * 0.2))}; call(f3_75308, undefined, t166940, uint32_t(1)); })); }); add(t166943, ({ const Value t166942[] = {Value((r_75309 * 0.2))}; call(f3_75308, undefined, t166942, uint32_t(1)); })); }); add(t166945, ({ const Value t166944[] = {Value((r_75309 * 0.6))}; call(f3_75308, undefined, t166944, uint32_t(1)); })); }); add(t166947, ({ const Value t166946[] = {Value(r_75309)}; call(f3_75308, undefined, t166946, uint32_t(1)); })); })) / 6.0));
}
// truckstop 85250
Value w12381(const Call& c) { Globals& G = *now_; (void)c;     Value K_76117 = c[0]; Value i_76118 = c[1]; Value T5_76119 = c[2]; 
Value P15_76120 = ({ const Value t169235[] = {K_76117, i_76118, T5_76119}; call(G.begin_2671, undefined, t169235, uint32_t(3)); }); Value q2_76121 = ({ const Value t169236 = T5_76119; ({ const Value t169237[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t169236, NM(255), SITE(112961), t169237, uint32_t(1)); }); }); const Value t169238 = K_76117; needObject(t169238); Value L3_76122 = get(t169238, NM(186), SITE(112962));
(void)({ const Value t169239 = P15_76120; ({ const Value t169240[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_76121}; invoke(t169239, NM(107), SITE(112963), t169240, uint32_t(5)); }); });
(void)({ const Value t169241 = P15_76120; ({ const Value t169242[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t169243 = T5_76119; ({ const Value t169244[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t169243, NM(255), SITE(112964), t169244, uint32_t(1)); }); })}; invoke(t169241, NM(107), SITE(112965), t169242, uint32_t(5)); }); });
(void)({ const Value t169245 = P15_76120; ({ const Value t169246[] = {TX(8388), Value(2.0), Value(3.66), Value(0.8), ({ const Value t169247 = K_76117; ({ const Value t169248[] = {G.WHITE16_2660, Value(0.95)}; invoke(t169247, NM(248), SITE(112966), t169248, uint32_t(2)); }); })}; invoke(t169245, NM(37), SITE(112967), t169246, uint32_t(5)); }); });
(void)({ const Value t169249 = P15_76120; ({ const Value t169250[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t169251 = K_76117; ({ const Value t169252[] = {({ const Value t169253 = K_76117; ({ const Value t169254[] = {({ const Value t169255 = L3_76122; ({ const Value t169256[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t169255, NM(282), SITE(112968), t169256, uint32_t(1)); }); }), G.WARM17_2661, Value((0.85 * num(get(L3_76122, NM(218), SITE(112969)))))}; invoke(t169253, NM(249), SITE(112970), t169254, uint32_t(3)); }); })}; invoke(t169251, NM(248), SITE(112971), t169252, uint32_t(1)); }); })}; invoke(t169249, NM(107), SITE(112972), t169250, uint32_t(5)); }); });
(void)({ const Value t169257 = P15_76120; ({ const Value t169258[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t169259 = T5_76119; ({ const Value t169260[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t169259, NM(255), SITE(112973), t169260, uint32_t(1)); }); }), Value(1.4)}; invoke(t169257, NM(261), SITE(112974), t169258, uint32_t(3)); }); });
(void)({ const Value t169261 = P15_76120; ({ const Value t169262[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t169263 = T5_76119; ({ const Value t169264[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t169263, NM(255), SITE(112975), t169264, uint32_t(1)); }); })}; invoke(t169261, NM(107), SITE(112976), t169262, uint32_t(5)); }); });
(void)({ const Value t169265[] = {K_76117, P15_76120, TX(7512), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2422, NM(924), SITE(112977))}; call(G.neonText2_2430, undefined, t169265, uint32_t(7)); });
(void)({ const Value t169266[] = {K_76117, P15_76120, TX(8389), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2422, NM(347), SITE(112978))}; call(G.neonText2_2430, undefined, t169266, uint32_t(7)); });
(void)({ const Value t169267[] = {K_76117, i_76118, Value((num(get(i_76118, NM(133), SITE(112979))) - 5.0)), listed({listed({Value((-32.0)), TX(7515), TX(8057), Value(1.0)}), listed({Value((-52.0)), TX(2094), TX(8390), Value(1.0)}), listed({Value(38.0), TX(7515), TX(6891), Value((-1.0))})})}; call(G.cars4_2674, undefined, t169267, uint32_t(4)); });
(void)({ const Value t169268[] = {K_76117, P15_76120, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE16_2660}; call(G.lampRow_2482, undefined, t169268, uint32_t(4)); });
return undefined;
}
// function 85538
Value w12407(const Call& c) { (void)c;   const Value K_76318 = c.fn->held_()[0]; const Value q2_76319 = c.fn->held_()[1];  Value __76322 = c[0]; Value e_76323 = c[1]; 
const Value t169790 = listOf(({ Value t169789 = get(K_76318, NM(148), SITE(113314)); f61(t169789, Value(2.0), e_76323, get(q2_76319, NM(135), SITE(113315))); })); Value u_76324 = element(t169790, 0.0); Value r_76325 = element(t169790, 1.0); Value a2_76326 = ({ const Value t169791[] = {Value(1.0)}; call(r_76325, undefined, t169791, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_76326) * 0.24))), Value((2.2 - (0.5 * num(u_76324))))}), listed({Value((0.24 + (num(a2_76326) * 0.4))), Value((1.8 - (0.9 * num(u_76324))))})});
}
// pelicanposts 85667
Value w12423(const Call& c) { Globals& G = *now_; (void)c;     Value K_76427 = c[0]; Value q2_76428 = c[1]; Value T5_76429 = c[2]; 
Value P15_76430 = ({ const Value t170085[] = {K_76427, get(T5_76429, NM(7), SITE(113525)), ({ const Value t170086 = K_76427; ({ const Value t170087[] = {Value(0.0), get(q2_76428, NM(133), SITE(113526))}; invoke(t170086, NM(312), SITE(113527), t170087, uint32_t(2)); }); }), get(T5_76429, NM(250), SITE(113528)), get(T5_76429, NM(254), SITE(113529))}; call(G.pen5_2427, undefined, t170085, uint32_t(5)); });
{ double j_76431 = 0.0;
for (; (j_76431 < 4.0); (j_76431 = (j_76431 + 1.0))) {
{
double a2_76432 = ((-3.6) + (j_76431 * 2.4)); double h4_76433 = (1.6 + (0.5 * num(({ const Value t170089 = T5_76429; ({ const Value t170090[] = {Value(j_76431)}; invoke(t170089, NM(152), SITE(113530), t170090, uint32_t(1)); }); }))));
(void)({ const Value t170091 = P15_76430; ({ const Value t170092[] = {Value((a2_76432 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_76433 + 0.6)), ({ const Value t170093 = T5_76429; ({ const Value t170094[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t170093, NM(176), SITE(113531), t170094, uint32_t(1)); }); })}; invoke(t170091, NM(107), SITE(113532), t170092, uint32_t(5)); }); });
if (less(({ const Value t170095 = T5_76429; ({ const Value t170096[] = {Value((10.0 + j_76431))}; invoke(t170095, NM(152), SITE(113533), t170096, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t170097 = K_76427; ({ const Value t170098[] = {TX(847), add(get(q2_76428, NM(77), SITE(113534)), Value(a2_76432)), get(q2_76428, NM(133), SITE(113535)), made(SHAPE(1855), {({ const Value t170099 = P15_76430; ({ const Value t170100[] = {Value(h4_76433)}; invoke(t170099, NM(256), SITE(113536), t170100, uint32_t(1)); }); }), Value((less(({ const Value t170101 = T5_76429; ({ const Value t170102[] = {Value((20.0 + j_76431))}; invoke(t170101, NM(152), SITE(113537), t170102, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8415)})}; invoke(t170097, NM(973), SITE(113538), t170098, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t170103 = P15_76430; ({ const Value t170104[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t170105 = T5_76429; ({ const Value t170106[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t170105, NM(176), SITE(113539), t170106, uint32_t(1)); }); }), Value(1.2)}; invoke(t170103, NM(261), SITE(113540), t170104, uint32_t(3)); }); });
return undefined;
}
// function 87213
Value w12527(const Call& c) { (void)c;     Value __77039 = c[0]; Value e_77040 = c[1]; 
return listed({Value(((-11.0) + (num(e_77040) * 1.8))), Value(3.3)});
}
// function 88251
Value w12631(const Call& c) { Globals& G = *now_; (void)c;   const double cx_77791 = num(c.fn->held_()[0]); const double r_77788 = num(c.fn->held_()[1]); const double h4_77789 = num(c.fn->held_()[2]); const double d_77780 = num(c.fn->held_()[3]);  Value __77793 = c[0]; Value e_77794 = c[1]; 
double a2_77795 = ({ double t174225 = (num(e_77794) / 18.0); (t174225 * G.TAU44_2726); });
return listed({Value(f12630((cx_77791 + (std::cos(a2_77795) * r_77788)), d_77780)), Value((h4_77789 + ((std::sin(a2_77795) * r_77788) * 0.4)))});
}
// furnace 90535
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78559 = c[0]; Value w_78560 = c[1]; Value h4_78561 = c[2]; Value sd_78562 = c[3]; 
Value st4_78563 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t175717 = B13_78559; ({ const Value t175718[] = {listed({listed({Value(((-num(w_78560)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_78560)) * 0.34)), Value((num(h4_78561) * 0.5))}), listed({Value(((-num(w_78560)) * 0.16)), Value((num(h4_78561) * 0.7))}), listed({Value(((-num(w_78560)) * 0.14)), h4_78561}), listed({Value((num(w_78560) * 0.14)), h4_78561}), listed({Value((num(w_78560) * 0.16)), Value((num(h4_78561) * 0.7))}), listed({Value((num(w_78560) * 0.34)), Value((num(h4_78561) * 0.5))}), listed({Value((num(w_78560) * 0.3)), Value(0.0)})}), st4_78563}; invoke(t175717, NM(260), SITE(116775), t175718, uint32_t(2)); }); });
(void)({ const Value t175719 = B13_78559; ({ const Value t175720[] = {Value(((-num(w_78560)) * 0.34)), Value(0.0), Value((num(w_78560) * 0.68)), Value((num(h4_78561) * 0.7)), Value(0.4)}; invoke(t175719, NM(15), SITE(116776), t175720, uint32_t(5)); }); });
(void)({ const Value t175721 = B13_78559; ({ const Value t175722[] = {Value(((-num(w_78560)) * 0.2)), Value((num(h4_78561) * 0.08)), Value((num(w_78560) * 0.4)), Value((num(h4_78561) * 0.1)), ({ const Value t175723[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_2873, undefined, t175723, uint32_t(2)); }), Value(0.0)}; invoke(t175721, NM(107), SITE(116777), t175722, uint32_t(6)); }); });
(void)({ const Value t175724 = B13_78559; ({ const Value t175725[] = {Value(0.0), Value((num(h4_78561) * 0.13)), Value((num(w_78560) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t175724, NM(329), SITE(116778), t175725, uint32_t(5)); }); });
{ double i_78564 = 0.0;
for (; (i_78564 < 4.0); (i_78564 = (i_78564 + 1.0))) {
(void)({ const Value t175727 = B13_78559; ({ const Value t175728[] = {listed({listed({Value(((-num(w_78560)) * 0.33)), Value((num(h4_78561) * (0.26 + (0.07 * i_78564))))}), listed({Value((num(w_78560) * 0.33)), Value((num(h4_78561) * (0.26 + (0.07 * i_78564))))})}), null, Value(0.0), Value(0.5)}; invoke(t175727, NM(48), SITE(116779), t175728, uint32_t(4)); }); });
} }
(void)({ const Value t175729 = B13_78559; ({ const Value t175730[] = {listed({listed({Value(((-num(w_78560)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_78560)) * 0.5)), Value((num(h4_78561) * 0.8))}), listed({Value(((-num(w_78560)) * 0.14)), Value((num(h4_78561) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t175729, NM(48), SITE(116780), t175730, uint32_t(3)); }); });
(void)({ const Value t175731 = B13_78559; ({ const Value t175732[] = {listed({listed({Value((num(w_78560) * 0.5)), Value(0.0)}), listed({Value((num(w_78560) * 0.5)), Value((num(h4_78561) * 0.66))}), listed({Value((num(w_78560) * 0.2)), Value((num(h4_78561) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t175731, NM(48), SITE(116781), t175732, uint32_t(3)); }); });
(void)({ const Value t175733 = B13_78559; ({ const Value t175734[] = {Value((num(w_78560) * 0.26)), Value(0.0), Value((num(w_78560) * 0.26)), Value((num(h4_78561) * 0.3)), element(G.STONE3_2882, 3.0)}; invoke(t175733, NM(107), SITE(116782), t175734, uint32_t(5)); }); });
(void)({ const Value t175735 = B13_78559; ({ const Value t175736[] = {Value((num(w_78560) * 0.28)), Value((num(w_78560) * 0.5)), Value(1.0), Value((num(h4_78561) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_78562, Value(0.8)}; invoke(t175735, NM(1630), SITE(116783), t175736, uint32_t(10)); }); });
(void)({ const Value t175737 = B13_78559; ({ const Value t175738[] = {listed({listed({Value(((-num(w_78560)) * 0.14)), h4_78561}), listed({Value(((-num(w_78560)) * 0.14)), add(h4_78561, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t175737, NM(48), SITE(116784), t175738, uint32_t(3)); }); });
return undefined;
}
// tree 90617
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78624 = c[0]; Value w_78625 = c[1]; Value h4_78626 = c[2]; Value sd_78627 = c[3]; 
double k_78629 = Jmod(num(sd_78627), 3.0); Value tr_78630 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t175853 = B13_78624; ({ const Value t175854[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f12846(1.0, sd_78627)) - 0.5)) * num(w_78625))), Value((num(h4_78626) * 0.5))})}), tr_78630, Value((num(h4_78626) * 0.045))}; invoke(t175853, NM(48), SITE(116819), t175854, uint32_t(3)); }); });
if ((k_78629 == 2.0)) {
{
{ double i_78632 = 0.0;
for (; (i_78632 < 7.0); (i_78632 = (i_78632 + 1.0))) {
{
double y_78633 = (num(h4_78626) * (0.2 + (0.11 * i_78632))); double W9_78634 = ({ double t175856 = (num(w_78625) * 0.42); (t175856 * (1.0 - (i_78632 / 8.0))); });
(void)({ const Value t175857 = B13_78624; ({ const Value t175858[] = {listed({listed({Value((-W9_78634)), Value(y_78633)}), listed({Value(((-W9_78634) * 0.3)), Value((y_78633 + (num(h4_78626) * 0.2)))}), listed({Value((W9_78634 * 0.3)), Value((y_78633 + (num(h4_78626) * 0.2)))}), listed({Value(W9_78634), Value(y_78633)})}), element(G.LEAFS_2881, 2.0), Value(0.16)}; invoke(t175857, NM(260), SITE(116820), t175858, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t175859(listed({Value((-0.2)), Value(0.22)})); t175859.next();) { Value x_78635 = t175859.now();
(void)({ const Value t175860 = B13_78624; ({ const Value t175861[] = {listed({listed({Value(0.0), Value((num(h4_78626) * 0.34))}), listed({Value((num(x_78635) * num(w_78625))), Value((num(h4_78626) * 0.6))})}), tr_78630, Value((num(h4_78626) * 0.025))}; invoke(t175860, NM(48), SITE(116821), t175861, uint32_t(3)); }); });
}
{ double e_78636 = 0.0;
for (; (e_78636 < 3.0); (e_78636 = (e_78636 + 1.0))) {
{
Value c2_78637 = get(B13_78624, NM(154), SITE(116822));
(void)({ const Value t175863 = c2_78637; invoke(t175863, NM(174), SITE(116823), nullptr, uint32_t(0)); });
{ double i_78638 = 0.0;
for (; (i_78638 < 9.0); (i_78638 = (i_78638 + 1.0))) {
{
double a2_78639 = ({ double t175865 = (i_78638 / 9.0); (t175865 * G.TAU46_2871); }); double R4_78640 = (num(w_78625) * (0.13 + (0.07 * num(f12846(({ double t175866 = i_78638; (t175866 + (e_78636 * 9.0)); }), sd_78627))))); double X_78641 = ({ double t175868 = ({ double t175867 = (std::cos(a2_78639) * num(w_78625)); (t175867 * (0.27 - (0.06 * e_78636))); }); (t175868 + (((e_78636 - 1.0) * 0.04) * num(w_78625))); }); double Y_78642 = ({ double t175870 = (num(h4_78626) * (0.66 + (0.03 * e_78636))); (t175870 + ({ double t175869 = (std::sin(a2_78639) * num(h4_78626)); (t175869 * (0.19 - (0.05 * e_78636))); })); });
(void)({ const Value t175871 = c2_78637; ({ const Value t175872[] = {Value((X_78641 + R4_78640)), Value(Y_78642)}; invoke(t175871, NM(181), SITE(116824), t175872, uint32_t(2)); }); });
(void)({ const Value t175873 = c2_78637; ({ const Value t175874[] = {Value(X_78641), Value(Y_78642), Value(R4_78640), Value(0.0), Value(G.TAU46_2871)}; invoke(t175873, NM(190), SITE(116825), t175874, uint32_t(5)); }); });
}
} }
(void)({ const Value t175879 = ({ const Value t175875 = B13_78624; ({ const Value t175876[] = {({ const Value t175877[] = {({ Value t175878 = G.LEAFS_2881; element(t175878, double(i32(num(add(sd_78627, Value(k_78629)))) & i32(3.0))); }), (truthy(e_78636) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_78636) ? (0.1 * e_78636) : 0.3))}; call(G.mixc3_2874, undefined, t175877, uint32_t(3)); })}; invoke(t175875, NM(581), SITE(116826), t175876, uint32_t(1)); }); }); set(c2_78637, NM(25), t175879, SITE(116827)); t175879; });
(void)({ const Value t175880 = c2_78637; invoke(t175880, NM(176), SITE(116828), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// angler 91297
Value w12931(const Call& c) { (void)c;     Value E2_79031 = c[0]; 
for (Walk t176836(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t176836.next();) { const Value t176837 = listOf(t176836.now()); Value k_79032 = element(t176837, 0.0); Value x_79033 = element(t176837, 1.0);
{
if ((less(({ const Value t176838 = E2_79031; ({ const Value t176839[] = {add(Value(5.0), k_79032)}; invoke(t176838, NM(152), SITE(117345), t176839, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_79031, NM(950), SITE(117346)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t176840 = get(E2_79031, NM(663), SITE(117347)); ({ const Value t176841[] = {Value((num(x_79033) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t176842 = E2_79031; ({ const Value t176843[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t176842, NM(188), SITE(117348), t176843, uint32_t(1)); }); }), Value(true)}; invoke(t176840, NM(107), SITE(117349), t176841, uint32_t(6)); }); });
(void)({ const Value t176844 = E2_79031; ({ const Value t176845[] = {k_79032, x_79033, made(SHAPE(1906), {TX(921), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t176844, NM(936), SITE(117350), t176845, uint32_t(3)); }); });
(void)({ const Value t176846 = get(E2_79031, NM(663), SITE(117351)); ({ const Value t176847[] = {listed({listed({listed({add(x_79033, Value(0.35)), Value(1.0)}), listed({add(x_79033, Value(2.4)), Value(2.6)})})}), ({ const Value t176848 = E2_79031; ({ const Value t176849[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t176848, NM(188), SITE(117352), t176849, uint32_t(1)); }); }), Value(1.2)}; invoke(t176846, NM(261), SITE(117353), t176847, uint32_t(3)); }); });
}
}
return undefined;
}
// tramsAt 91484
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value Q4_79079 = c[0]; Value z_79080 = c[1]; Value time_79081 = c[2]; 
Value a2_79082 = ({ const Value t176947 = Q4_79079; ({ const Value t176948[] = {z_79080}; invoke(t176947, NM(120), SITE(117420), t176948, uint32_t(1)); }); }); Value b_79083 = ({ const Value t176949 = Q4_79079; ({ const Value t176950[] = {z_79080}; invoke(t176949, NM(121), SITE(117421), t176950, uint32_t(1)); }); }); double T5_79084 = Jmax(900.0, ((num(b_79083) - num(a2_79082)) + 80.0)); double n3_79085 = Jmax(1.0, Jround((T5_79084 / 700.0))); Value l_79086 = Value(array());
{ double j_79087 = 0.0;
for (; (j_79087 < 2.0); (j_79087 = (j_79087 + 1.0))) {
{ double i_79088 = 0.0;
for (; (i_79088 < n3_79085); (i_79088 = (i_79088 + 1.0))) {
{
double u_79089 = (num(({ const Value t176953[] = {({ Value t176955 = ({ Value t176954 = add(time_79081, Value(((j_79087 * T5_79084) / 21.0))); add(t176954, Value(Jmod(num(get(Q4_79079, NM(131), SITE(117422))), 60.0))); }); add(t176955, Value((((i_79088 * T5_79084) / n3_79085) / 10.5))); }), Value(10.5), Value(T5_79084)}; call(G.flow_2934, undefined, t176953, uint32_t(3)); })) - 40.0);
(void)({ const Value t176956 = l_79086; ({ const Value t176957[] = {made(SHAPE(1910), {(truthy(j_79087) ? Value((num(b_79083) - u_79089)) : add(a2_79082, Value(u_79089))), Value((truthy(j_79087) ? (-1.0) : 1.0)), Value(j_79087)})}; invoke(t176956, NM(2), SITE(117423), t176957, uint32_t(1)); }); });
}
} }
} }
return l_79086;
}
// PX 92225
Value w12989(const Call& c) { (void)c;   const double S37_79200 = num(c.fn->held_()[0]);  Value x_79203 = c[0]; 
return Value((num(x_79203) * S37_79200));
}
// function 93636
Value w13032(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79293 = c.fn->held_()[0];  Value q2_79294 = c[0]; 
return ({ const Value t177291[] = {K_79293, Value((num(get(q2_79294, NM(120), SITE(117686))) - 3.0)), add(get(q2_79294, NM(121), SITE(117687)), Value(3.0))}; call(G.spanIn_3011, undefined, t177291, uint32_t(3)); });
}
// function 96578
Value w13252(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_80450 = c.fn->held_()[0]; const Value b_80451 = c.fn->held_()[1]; const Value t_80452 = c.fn->held_()[2];  Value i_80453 = c[0]; 
return ({ const Value t180323[] = {element(a2_80450, i_80453), element(b_80451, i_80453), t_80452}; call(G.mix3_225, undefined, t180323, uint32_t(3)); });
}
// ajisai 96861
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80733 = c[0]; 
return ({ const Value t180828[] = {({ Arr* t180829 = array(2); t180829->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t180829, ({ const Value t180833 = ({ Arr* t180830 = array(1); spread(t180830, ({ const Value t180832 = ({ const Value t180831[] = {Value(6.0)}; call(global(NM(169), SITE(119655)), undefined, t180831, uint32_t(1)); }); invoke(t180832, NM(458), SITE(119656), nullptr, uint32_t(0)); })); Value{t180830}; }); ({ const Value t180834[] = {Value(function(w13291, "", 1, {s2_80733}, 2))}; invoke(t180833, NM(16), SITE(119657), t180834, uint32_t(1)); }); })); Value{t180829}; })}; call(G.many3_2437, undefined, t180828, uint32_t(1)); });
}
// grow2 96956
Value w13305(const Call& c) { Globals& G = *now_; (void)c;     Value K_80804 = c[0]; Value P15_80805 = c[1]; Value a2_80806 = c[2]; Value h4_80807 = c[3]; Value name_80808 = c[4]; Value s2_80809 = c[5]; Value q2_80810 = c[6]; Value t180959 = c[7]; if (t180959.undef()) t180959 = Value(0.0); Value y02_80811 = t180959; Value t180960 = c[8]; if (t180960.undef()) t180960 = Value(1.0); Value w_80812 = t180960; 
const Value t180961 = K_80804; needObject(t180961); Value c2_80813 = get(t180961, NM(154), SITE(119682)); Value g_80814 = ({ const Value t180962[] = {name_80808, s2_80809}; call(G.treeOf_3194, undefined, t180962, uint32_t(2)); }); Value l_80815 = (truthy(({ const Value t180964 = get(g_80814, NM(223), SITE(119687)); !truthy(t180964) ? t180964 : Value(((num(h4_80807) * num(get(P15_80805, NM(250), SITE(119688)))) > 16.0)); })) ? get(g_80814, NM(223), SITE(119683)) : (truthy(get(g_80814, NM(352), SITE(119686))) ? listed({get(g_80814, NM(352), SITE(119684))}) : ({ const Value t180963 = get(g_80814, NM(223), SITE(119685)); truthy(t180963) ? t180963 : listed({g_80814}); }))); Value at15_80816 = Value(function(w13306, "at15", 1, {P15_80805, a2_80806, h4_80807, w_80812, y02_80811}, 2));
Value col_80818 = ({ const Value t180972 = ({ const Value t180971 = ({ const Value t180968 = q2_80810; truthy(t180968) ? t180968 : ({ Value t180966; t180966 = ({ const Value t180967 = get(K_80804, NM(3118), SITE(119689)); if (t180967.none()) goto L180965; element(t180967, name_80808); }); L180965: t180966; }); }); truthy(t180971) ? t180971 : element(({ const Value t180969[] = {get(get(K_80804, NM(78), SITE(119690)), NM(877), SITE(119691)), ({ const Value t180970[] = {K_80804}; call(G.dayOf2_3145, undefined, t180970, uint32_t(1)); })}; call(G.season3_3197, undefined, t180969, uint32_t(2)); }), name_80808); }); truthy(t180972) ? t180972 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t180973 = c2_80813; invoke(t180973, NM(174), SITE(119692), nullptr, uint32_t(0)); });
for (Walk t180974(l_80815); t180974.next();) { Value e_80824 = t180974.now();
if (less(lengthOf(e_80824, SITE(119693)), Value(2.0), 1)) {
(void)f13307(e_80824, c2_80813, at15_80816);
}
}
(void)({ const Value t180980 = (equal(Value(kindOf(col_80818)), TX(104)) ? col_80818 : ({ const Value t180976 = ({ const Value t180975[] = {K_80804}; call(G.near6_2424, undefined, t180975, uint32_t(1)); }); ({ const Value t180977[] = {(truthy(get(K_80804, NM(296), SITE(119695))) ? ({ const Value t180978 = K_80804; ({ const Value t180979[] = {col_80818, Value(0.7)}; invoke(t180978, NM(296), SITE(119694), t180979, uint32_t(2)); }); }) : col_80818)}; call(t180976, undefined, t180977, uint32_t(1)); }); })); set(c2_80813, NM(25), t180980, SITE(119696)); t180980; });
(void)({ const Value t180981 = c2_80813; invoke(t180981, NM(176), SITE(119697), nullptr, uint32_t(0)); });
if (truthy(({ const Value t180982 = get(g_80814, NM(224), SITE(119698)); !truthy(t180982) ? t180982 : Value(((num(h4_80807) * num(get(P15_80805, NM(250), SITE(119699)))) > 16.0)); }))) {
{
(void)({ const Value t180983 = c2_80813; invoke(t180983, NM(174), SITE(119700), nullptr, uint32_t(0)); });
(void)f13307(get(g_80814, NM(224), SITE(119701)), c2_80813, at15_80816);
(void)({ const Value t180987 = ({ const Value t180985 = ({ const Value t180984[] = {K_80804}; call(G.near6_2424, undefined, t180984, uint32_t(1)); }); ({ const Value t180986[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t180985, undefined, t180986, uint32_t(1)); }); }); set(c2_80813, NM(25), t180987, SITE(119702)); t180987; });
(void)({ const Value t180988 = c2_80813; invoke(t180988, NM(176), SITE(119703), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nightly 97546
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value K_80994 = c[0]; Value x_80995 = c[1]; Value y_80996 = c[2]; Value w_80997 = c[3]; Value h4_80998 = c[4]; Value cw_80999 = c[5]; Value ch2_81000 = c[6]; Value seed2_81001 = c[7]; Value t181282 = c[8]; if (t181282.undef()) t181282 = Value(1.0); Value al_81002 = t181282; 
double n3_81003 = (num(({ const Value t181283[] = {K_80994}; call(G.eve3_3157, undefined, t181283, uint32_t(1)); })) * num(al_81002));
if ((((n3_81003 < 0.03) || less(w_80997, Value(1.0), 0)) || less(h4_80998, Value(1.0), 0))) {
return undefined;
}
double u_81004 = ((double(i32((num(({ const Value t181284[] = {seed2_81001, Value(71.0)}; call(G.hash_228, undefined, t181284, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_81005 = ((double(i32((num(({ const Value t181285[] = {seed2_81001, Value(72.0)}; call(G.hash_228, undefined, t181285, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_81008 = (num(cw_80999) * 2.2); double px3_81009 = ((want_81008 > 10.0) ? 14.0 : ((want_81008 > 5.0) ? 7.0 : 4.0)); Value t_81010 = ({ const Value t181286[] = {K_80994, Value(px3_81009), Value(f13339(({ double t181288 = (0.45 * num(({ const Value t181287[] = {K_80994}; call(G.eve3_3157, undefined, t181287, uint32_t(1)); }))); Jmax(t181288, num(f13338(u_81004, 0.75, K_80994))); }))), Value(f13339((num(f13338(v_81005, 0.35, K_80994)) * 0.95))), Value(((u_81004 < 0.5) ? f13339((num(f13338(v_81005, 0.55, K_80994)) * 0.8)) : 0.0))}; call(G.nightTex_3225, undefined, t181286, uint32_t(5)); });
if (!truthy(t_81010)) {
return undefined;
}
const Value t181289 = K_80994; needObject(t181289); Value c2_81011 = get(t181289, NM(154), SITE(119870)); double sx_81012 = (num(cw_80999) / px3_81009); double sy_81013 = (num(ch2_81000) / px3_81009); double ox_81014 = (num(({ const Value t181290[] = {Value((num(seed2_81001) * 5.0)), Value(16.0)}; call(G.mod2_3211, undefined, t181290, uint32_t(2)); })) * px3_81009); double oy_81015 = (num(({ const Value t181291[] = {Value((num(seed2_81001) * 11.0)), Value(32.0)}; call(G.mod2_3211, undefined, t181291, uint32_t(2)); })) * px3_81009);
(void)({ const Value t181292 = c2_81011; invoke(t181292, NM(31), SITE(119871), nullptr, uint32_t(0)); });
(void)({ const Value t181293 = c2_81011; const Value t181295 = get(t181293, NM(45), SITE(119872)); const double t181296 = (num(t181295) * n3_81003); set(t181293, NM(45), Value(t181296), SITE(119873)); t181296; });
(void)({ const Value t181297 = c2_81011; ({ const Value t181298[] = {x_80995, y_80996}; invoke(t181297, NM(195), SITE(119874), t181298, uint32_t(2)); }); });
(void)({ const Value t181299 = c2_81011; ({ const Value t181300[] = {Value(sx_81012), Value(sy_81013)}; invoke(t181299, NM(170), SITE(119875), t181300, uint32_t(2)); }); });
(void)({ const Value t181301 = c2_81011; ({ const Value t181302[] = {Value((-ox_81014)), Value((-oy_81015))}; invoke(t181301, NM(195), SITE(119876), t181302, uint32_t(2)); }); });
(void)({ const Value t181303 = t_81010; set(c2_81011, NM(25), t181303, SITE(119877)); t181303; });
(void)({ const Value t181304 = c2_81011; ({ const Value t181305[] = {Value(ox_81014), Value(oy_81015), Value((num(w_80997) / sx_81012)), Value((num(h4_80998) / sy_81013))}; invoke(t181304, NM(44), SITE(119878), t181305, uint32_t(4)); }); });
(void)({ const Value t181306 = c2_81011; invoke(t181306, NM(38), SITE(119879), nullptr, uint32_t(0)); });
return undefined;
}
// redbridge 100384
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value K_81838 = c[0]; Value i_81839 = c[1]; Value T5_81840 = c[2]; 
Value P15_81841 = ({ const Value t183455[] = {K_81838, T5_81840}; call(G.at7_3264, undefined, t183455, uint32_t(2)); }); Value f3_81842 = ({ const Value t183456[] = {K_81838}; call(G.near6_2424, undefined, t183456, uint32_t(1)); }); Value q2_81843 = ({ const Value t183457[] = {G.VERM_3142}; call(f3_81842, undefined, t183457, uint32_t(1)); }); Value s2_81844 = get(i_81839, NM(131), SITE(120969));
(void)({ const Value t183458 = P15_81841; ({ const Value t183459[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t183460 = K_81838; ({ const Value t183461[] = {({ const Value t183462 = K_81838; ({ const Value t183463[] = {get(get(K_81838, NM(186), SITE(120970)), NM(289), SITE(120971)), ({ const Value t183464 = get(K_81838, NM(186), SITE(120972)); ({ const Value t183465[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t183464, NM(282), SITE(120973), t183465, uint32_t(1)); }); }), Value(0.45)}; invoke(t183462, NM(249), SITE(120974), t183463, uint32_t(3)); }); })}; invoke(t183460, NM(248), SITE(120975), t183461, uint32_t(1)); }); }), Value(false)}; invoke(t183458, NM(260), SITE(120976), t183459, uint32_t(3)); }); });
for (Walk t183466(listed({Value((-1.0)), Value(1.0)})); t183466.next();) { Value d_81849 = t183466.now();
{
(void)({ const Value t183467 = P15_81841; ({ const Value t183468[] = {listed({listed({Value((num(d_81849) * 11.0)), Value((-0.6))}), listed({Value((num(d_81849) * 11.6)), Value(1.6)}), listed({Value((num(d_81849) * 17.0)), Value(2.0)}), listed({Value((num(d_81849) * 18.0)), Value((-0.6))})}), ({ const Value t183469[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_81842, undefined, t183469, uint32_t(1)); })}; invoke(t183467, NM(260), SITE(120977), t183468, uint32_t(2)); }); });
(void)({ const Value t183470[] = {K_81838, P15_81841, Value((num(d_81849) * 15.0)), Value(6.4), TX(2335), ({ const Value t183471[] = {add(s2_81844, d_81849), Value(6.0)}; call(G.mod2_3211, undefined, t183471, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3198, undefined, t183470, uint32_t(8)); });
}
}
(void)({ const Value t183472[] = {K_81838, P15_81841, Value((-14.6)), Value(14.6), Value((-1.9)), s2_81844, Value(13.0)}; call(G.rim_3287, undefined, t183472, uint32_t(7)); });
Value l_81846 = Value(array()); Value top3_81847 = Value(array());
{ double e_81850 = (-6.0);
for (; (e_81850 <= 6.0); (e_81850 = (e_81850 + 1.0))) {
{
double x_81851 = (e_81850 * 2.1);
(void)({ const Value t183474 = l_81846; ({ const Value t183475[] = {listed({listed({Value(x_81851), Value((f13467(Value(x_81851)) - 0.4))}), listed({Value(x_81851), Value((f13467(Value(x_81851)) + 1.3))})})}; invoke(t183474, NM(2), SITE(120978), t183475, uint32_t(1)); }); });
(void)({ const Value t183476 = top3_81847; ({ const Value t183477[] = {listed({Value(x_81851), Value((f13467(Value(x_81851)) + 1.1))})}; invoke(t183476, NM(2), SITE(120979), t183477, uint32_t(1)); }); });
}
} }
(void)({ const Value t183478 = P15_81841; ({ const Value t183479[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_81843, Value(Jmax(2.0, (0.4 * num(get(P15_81841, NM(250), SITE(120980))))))}; invoke(t183478, NM(261), SITE(120981), t183479, uint32_t(3)); }); });
(void)({ const Value t183480 = P15_81841; ({ const Value t183481[] = {listed({({ const Value t183482 = global(NM(169), SITE(120982)); ({ const Value t183483[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13468, "", 2, {}, 2))}; invoke(t183482, NM(125), SITE(120983), t183483, uint32_t(2)); }); })}), ({ const Value t183484[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_81842, undefined, t183484, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_81841, NM(250), SITE(120984))))))}; invoke(t183480, NM(261), SITE(120985), t183481, uint32_t(3)); }); });
(void)({ const Value t183485 = P15_81841; ({ const Value t183486[] = {({ Arr* t183487 = array(2); spread(t183487, l_81846); t183487->push(top3_81847); Value{t183487}; }), q2_81843, Value(Jmax(1.3, (0.17 * num(get(P15_81841, NM(250), SITE(120986))))))}; invoke(t183485, NM(261), SITE(120987), t183486, uint32_t(3)); }); });
for (Walk t183488(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t183488.next();) { Value x_81854 = t183488.now();
(void)({ const Value t183489 = P15_81841; ({ const Value t183490[] = {x_81854, Value((f13467(x_81854) + 1.45)), Value(0.2), ({ const Value t183491[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_81842, undefined, t183491, uint32_t(1)); }), Value(false)}; invoke(t183489, NM(246), SITE(120988), t183490, uint32_t(5)); }); });
}
{ double e_81855 = 0.0;
for (; (e_81855 < 2.0); (e_81855 = (e_81855 + 1.0))) {
{
const Value t183494 = listOf(({ const Value t183493[] = {get(K_81838, NM(148), SITE(120989)), Value(0.7), Value(24.0), Value(((12.0 * e_81855) + 5.0)), Value(3.0)}; call(G.way_3208, undefined, t183493, uint32_t(5)); })); Value u_81856 = element(t183494, 0.0); Value a2_81857 = element(t183494, 1.0); Value x_81858 = (truthy(e_81855) ? Value((-num(u_81856))) : u_81856); Value g_81859 = get(get(K_81838, NM(154), SITE(120990)), NM(45), SITE(120991));
(void)({ Value t183496 = get(K_81838, NM(154), SITE(120992)); ({ const double t183495 = (num(g_81859) * num(a2_81857)); set(t183496, NM(45), Value(t183495), SITE(120993)); t183495; }); });
(void)({ const Value t183497 = get(K_81838, NM(154), SITE(120994)); invoke(t183497, NM(31), SITE(120995), nullptr, uint32_t(0)); });
(void)({ const Value t183498 = get(K_81838, NM(154), SITE(120996)); ({ const Value t183499[] = {Value(0.0), Value(({ double t183500 = (-f13467(x_81858)); (t183500 * num(get(P15_81841, NM(250), SITE(120997)))); }))}; invoke(t183498, NM(195), SITE(120998), t183499, uint32_t(2)); }); });
(void)({ const Value t183501 = K_81838; ({ const Value t183502[] = {add(get(i_81839, NM(77), SITE(120999)), x_81858), get(i_81839, NM(133), SITE(121000)), ({ Obj* t183503 = object(5); copyInto(t183503, ({ const Value t183504 = K_81838; ({ const Value t183505[] = {add(s2_81844, Value(e_81855))}; invoke(t183504, NM(368), SITE(121001), t183505, uint32_t(1)); }); })); t183503->put(NM(86), TX(8723)); t183503->put(NM(92), TX(8723)); t183503->put(NM(139), Value((truthy(e_81855) ? (-1.0) : 1.0))); t183503->put(NM(136), Value(((num(u_81856) / 0.72) * M_PI))); Value{t183503}; })}; invoke(t183501, NM(151), SITE(121002), t183502, uint32_t(3)); }); });
(void)({ const Value t183506 = get(K_81838, NM(154), SITE(121003)); invoke(t183506, NM(38), SITE(121004), nullptr, uint32_t(0)); });
(void)({ const Value t183507 = g_81859; set(get(K_81838, NM(154), SITE(121005)), NM(45), t183507, SITE(121006)); t183507; });
}
} }
if (less(({ const Value t183508[] = {K_81838}; call(G.eve3_3157, undefined, t183508, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t183509(listed({Value((-9.0)), Value(9.0)})); t183509.next();) { Value x_81860 = t183509.now();
{
(void)({ const Value t183510[] = {K_81838, P15_81841, x_81860, Value((f13467(x_81860) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3170, undefined, t183510, uint32_t(7)); });
}
}
}
(void)({ const Value t183511[] = {K_81838, P15_81841, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_81844}; call(G.steam_3206, undefined, t183511, uint32_t(8)); });
return undefined;
}
// yatai 101368
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value K_82492 = c[0]; Value q2_82493 = c[1]; Value T5_82494 = c[2]; 
Value P15_82495 = ({ const Value t185258[] = {K_82492, T5_82494}; call(G.at8_3303, undefined, t185258, uint32_t(2)); }); Value f3_82496 = ({ const Value t185259[] = {K_82492}; call(G.near6_2424, undefined, t185259, uint32_t(1)); }); Value red_82497 = ({ Value t185261 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t185261, ({ const Value t185260[] = {get(q2_82493, NM(135), SITE(121969)), Value(3.0)}; call(G.mod2_3211, undefined, t185260, uint32_t(2)); })); }); const Value t185264 = listOf(({ Value t185263 = listed({listed({TX(2259), Value(1.0)}), listed({TX(8782), Value(0.0)}), listed({TX(2261), Value(1.0)}), listed({TX(8783), Value(0.0)})}); element(t185263, ({ const Value t185262[] = {get(q2_82493, NM(135), SITE(121970)), Value(4.0)}; call(G.mod2_3211, undefined, t185262, uint32_t(2)); })); })); Value name_82498 = element(t185264, 0.0); Value big3_82499 = element(t185264, 1.0);
(void)({ const Value t185265 = T5_82494; ({ const Value t185266[] = {get(T5_82494, NM(7), SITE(121971)), get(T5_82494, NM(8), SITE(121972)), Value(2.4)}; invoke(t185265, NM(330), SITE(121973), t185266, uint32_t(3)); }); });
(void)({ const Value t185267 = P15_82495; ({ const Value t185268[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t185269[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_82496, undefined, t185269, uint32_t(1)); }), Value(1.6)}; invoke(t185267, NM(261), SITE(121974), t185268, uint32_t(3)); }); });
(void)({ const Value t185270 = P15_82495; ({ const Value t185271[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t185272[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_82496, undefined, t185272, uint32_t(1)); })}; invoke(t185270, NM(107), SITE(121975), t185271, uint32_t(5)); }); });
(void)({ const Value t185273 = P15_82495; ({ const Value t185274[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t185275[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_82496, undefined, t185275, uint32_t(1)); })}; invoke(t185273, NM(260), SITE(121976), t185274, uint32_t(2)); }); });
(void)({ const Value t185276[] = {K_82492, P15_82495, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_82497, name_82498}; call(G.noren_3171, undefined, t185276, uint32_t(8)); });
for (Walk t185277(listed({Value((-2.5)), Value(2.5)})); t185277.next();) { Value a2_82500 = t185277.now();
(void)({ const Value t185278[] = {K_82492, P15_82495, a2_82500, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3170, undefined, t185278, uint32_t(7)); });
}
if (less(({ const Value t185279[] = {K_82492}; call(G.eve3_3157, undefined, t185279, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t185280[] = {K_82492, ({ const Value t185281 = P15_82495; ({ const Value t185282[] = {Value(0.0)}; invoke(t185281, NM(108), SITE(121977), t185282, uint32_t(1)); }); }), ({ const Value t185283 = P15_82495; ({ const Value t185284[] = {Value(1.5)}; invoke(t185283, NM(256), SITE(121978), t185284, uint32_t(1)); }); }), Value((3.6 * num(get(P15_82495, NM(250), SITE(121979))))), G.WARM24_3138, Value((0.75 * num(({ const Value t185285[] = {K_82492}; call(G.eve3_3157, undefined, t185285, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t185280, uint32_t(6)); });
}
(void)({ const Value t185286[] = {K_82492, P15_82495, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_82493, NM(135), SITE(121980))}; call(G.steam_3206, undefined, t185286, uint32_t(8)); });
(void)({ const Value t185287 = K_82492; ({ const Value t185288[] = {add(get(q2_82493, NM(77), SITE(121981)), Value(0.4)), add(get(q2_82493, NM(133), SITE(121982)), Value(0.5)), ({ Obj* t185289 = object(6); copyInto(t185289, ({ const Value t185290 = K_82492; ({ const Value t185291[] = {get(q2_82493, NM(135), SITE(121983))}; invoke(t185290, NM(368), SITE(121984), t185291, uint32_t(1)); }); })); t185289->put(NM(86), TX(7458)); t185289->put(NM(98), Value(1.0)); t185289->put(NM(99), TX(2139)); t185289->put(NM(138), TX(666)); t185289->put(NM(148), get(K_82492, NM(148), SITE(121985))); Value{t185289}; })}; invoke(t185287, NM(151), SITE(121986), t185288, uint32_t(3)); }); });
{ double e_82501 = 0.0;
for (; (e_82501 < 3.0); (e_82501 = (e_82501 + 1.0))) {
(void)({ const Value t185293 = K_82492; ({ const Value t185294[] = {Value(({ double t185295 = (num(get(q2_82493, NM(77), SITE(121987))) - 1.4); (t185295 + (e_82501 * 1.2)); })), Value((num(get(q2_82493, NM(133), SITE(121988))) - 0.35)), ({ Obj* t185296 = object(4); copyInto(t185296, ({ const Value t185297 = K_82492; ({ const Value t185298[] = {({ Value t185299 = add(get(q2_82493, NM(135), SITE(121989)), Value(3.0)); add(t185299, Value(e_82501)); })}; invoke(t185297, NM(368), SITE(121990), t185298, uint32_t(1)); }); })); t185296->put(NM(138), (truthy(big3_82499) ? TX(921) : TX(65))); t185296->put(NM(567), (truthy(big3_82499) ? TX(1099) : ({ 0.0; undefined; }))); t185296->put(NM(139), Value((truthy(double(i32(e_82501) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t185296}; })}; invoke(t185293, NM(151), SITE(121991), t185294, uint32_t(3)); }); });
} }
return undefined;
}
// drummers 101459
Value w13577(const Call& c) { Globals& G = *now_; (void)c;     Value K_82552 = c[0]; Value q2_82553 = c[1]; Value T5_82554 = c[2]; 
Value f3_82555 = ({ const Value t185480[] = {K_82552}; call(G.near6_2424, undefined, t185480, uint32_t(1)); }); Value P15_82556 = ({ const Value t185481[] = {K_82552, T5_82554}; call(G.at8_3303, undefined, t185481, uint32_t(2)); });
(void)({ const Value t185482 = T5_82554; ({ const Value t185483[] = {get(T5_82554, NM(7), SITE(122127)), get(T5_82554, NM(8), SITE(122128)), Value(4.0)}; invoke(t185482, NM(330), SITE(122129), t185483, uint32_t(3)); }); });
{ double e_82557 = 0.0;
for (; (e_82557 < 3.0); (e_82557 = (e_82557 + 1.0))) {
{
double a2_82558 = ((e_82557 - 1.0) * 2.6); bool big3_82559 = (e_82557 == 1.0); double r_82560 = (big3_82559 ? 0.75 : 0.5); double hit2_82561 = Jpow(Jmax(0.0, std::sin(({ double t185485 = (num(get(K_82552, NM(148), SITE(122130))) * 8.4); (t185485 + (e_82557 * 2.1)); }))), 6.0);
(void)({ const Value t185486 = P15_82556; ({ const Value t185487[] = {listed({listed({listed({Value((a2_82558 - 0.5)), Value(0.0)}), listed({Value(a2_82558), Value((r_82560 + 0.5))})}), listed({listed({Value((a2_82558 + 0.5)), Value(0.0)}), listed({Value(a2_82558), Value((r_82560 + 0.5))})})}), ({ const Value t185488[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_82555, undefined, t185488, uint32_t(1)); }), Value(1.6)}; invoke(t185486, NM(261), SITE(122131), t185487, uint32_t(3)); }); });
(void)({ const Value t185489 = P15_82556; ({ const Value t185490[] = {Value(a2_82558), Value((r_82560 + 0.6)), Value(r_82560), ({ const Value t185491[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_82555, undefined, t185491, uint32_t(1)); })}; invoke(t185489, NM(246), SITE(122132), t185490, uint32_t(4)); }); });
(void)({ const Value t185492 = P15_82556; ({ const Value t185493[] = {Value(a2_82558), Value((r_82560 + 0.6)), Value((r_82560 * 0.86)), ({ const Value t185494[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_82555, undefined, t185494, uint32_t(1)); }), Value(false)}; invoke(t185492, NM(246), SITE(122133), t185493, uint32_t(5)); }); });
(void)({ const Value t185495 = K_82552; ({ const Value t185496[] = {Value(((num(add(get(q2_82553, NM(77), SITE(122134)), Value(a2_82558))) - r_82560) - 0.5)), get(q2_82553, NM(133), SITE(122135)), ({ Obj* t185497 = object(5); copyInto(t185497, ({ const Value t185498 = K_82552; ({ const Value t185499[] = {({ Value t185500 = get(q2_82553, NM(135), SITE(122136)); add(t185500, Value(e_82557)); })}; invoke(t185498, NM(368), SITE(122137), t185499, uint32_t(1)); }); })); t185497->put(NM(86), TX(8757)); t185497->put(NM(92), TX(84)); t185497->put(NM(139), Value(1.0)); t185497->put(NM(138), TX(696)); Value{t185497}; })}; invoke(t185495, NM(151), SITE(122138), t185496, uint32_t(3)); }); });
(void)({ const Value t185501 = P15_82556; ({ const Value t185502[] = {listed({listed({listed({Value(((a2_82558 - r_82560) - 0.1)), Value(1.2)}), listed({Value((a2_82558 - 0.2)), Value(((r_82560 + 0.75) + (0.5 * (1.0 - hit2_82561))))})})}), ({ const Value t185503[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_82555, undefined, t185503, uint32_t(1)); }), Value(1.4)}; invoke(t185501, NM(261), SITE(122139), t185502, uint32_t(3)); }); });
}
} }
(void)({ const Value t185504[] = {K_82552, add(get(q2_82553, NM(77), SITE(122140)), Value(6.0)), get(q2_82553, NM(133), SITE(122141)), Value(5.0), get(q2_82553, NM(135), SITE(122142)), Value(4.0), made(SHAPE(209), {Value((-1.0))})}; call(G.crowd_3266, undefined, t185504, uint32_t(7)); });
return undefined;
}
// fireworks 101500
Value w13581(const Call& c) { Globals& G = *now_; (void)c;     Value K_82579 = c[0]; Value q2_82580 = c[1]; Value T5_82581 = c[2]; 
const Value t185571 = K_82579; needObject(t185571); Value c2_82582 = get(t185571, NM(154), SITE(122183)); Value L3_82583 = get(t185571, NM(186), SITE(122184)); Value C6_82584 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t185572[] = {K_82579}; call(G.eve3_3157, undefined, t185572, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t185573 = c2_82582; invoke(t185573, NM(31), SITE(122185), nullptr, uint32_t(0)); });
(void)({ const Value t185574 = TX(332); set(c2_82582, NM(235), t185574, SITE(122186)); t185574; });
{ Box* j_82585 = box(Value(0.0));
for (bool t185575 = false;; t185575 = true) { if (t185575) { j_82585 = box(j_82585->v); (j_82585->v = Value((num(j_82585->v) + 1.0)));
 } if (!less(j_82585->v, Value(4.0), 0)) break;
{
Value p_82586 = ({ double t185579 = ({ Value t185577 = get(K_82579, NM(148), SITE(122187)); (num(t185577) / (3.4 + (0.7 * num(({ const Value t185576[] = {get(q2_82580, NM(135), SITE(122188)), j_82585->v}; call(G.hash_228, undefined, t185576, uint32_t(2)); }))))); }); add(Value(t185579), ({ const Value t185578[] = {get(q2_82580, NM(135), SITE(122189)), j_82585->v, Value(1.0)}; call(G.hash_228, undefined, t185578, uint32_t(3)); })); }); double k_82587 = std::floor(num(p_82586)); double u_82588 = (num(p_82586) - k_82587); Value X_82590 = ({ Value t185581 = get(T5_82581, NM(7), SITE(122190)); add(t185581, Value(({ double t185580 = ((num(f13582(1.0, q2_82580, j_82585, k_82587)) - 0.5) * 210.0); (t185580 * num(get(T5_82581, NM(250), SITE(122191)))); }))); }); double H6_82591 = ({ double t185582 = (90.0 + (130.0 * num(f13582(2.0, q2_82580, j_82585, k_82587)))); (t185582 * num(get(T5_82581, NM(250), SITE(122192)))); });
if (less(f13582(9.0, q2_82580, j_82585, k_82587), Value(0.2), 0)) {
continue;
}
if ((u_82588 < 0.25)) {
{
double e2_82601 = (u_82588 / 0.25);
(void)({ const Value t185586 = ({ const Value t185583 = K_82579; ({ const Value t185584[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t185585[] = {K_82579}; call(G.eve3_3157, undefined, t185585, uint32_t(1)); }))))}; invoke(t185583, NM(248), SITE(122193), t185584, uint32_t(2)); }); }); set(c2_82582, NM(25), t185586, SITE(122194)); t185586; });
(void)({ const Value t185587 = c2_82582; ({ const Value t185588[] = {Value((num(X_82590) - 0.7)), Value((num(get(T5_82581, NM(8), SITE(122195))) - (H6_82591 * (1.0 - Jpow((1.0 - e2_82601), 2.0))))), Value(1.4), Value(5.0)}; invoke(t185587, NM(44), SITE(122196), t185588, uint32_t(4)); }); });
continue;
}
}
double e_82592 = ((u_82588 - 0.25) / 0.75); double R4_82593 = (({ double t185589 = (34.0 + (40.0 * num(f13582(3.0, q2_82580, j_82585, k_82587)))); (t185589 * num(get(T5_82581, NM(250), SITE(122197)))); }) * (1.0 - Jpow((1.0 - e_82592), 3.0))); double a2_82594 = (Jpow((1.0 - e_82592), 1.2) * num(({ const Value t185590[] = {K_82579}; call(G.eve3_3157, undefined, t185590, uint32_t(1)); }))); Value col_82595 = element(C6_82584, double(i32((num(f13582(4.0, q2_82580, j_82585, k_82587)) * 6.0)) | i32(0.0))); Value col2_82596 = element(C6_82584, double(i32((num(f13582(5.0, q2_82580, j_82585, k_82587)) * 6.0)) | i32(0.0))); double n3_82597 = 26.0; bool will_82598 = less(f13582(6.0, q2_82580, j_82585, k_82587), Value(0.3), 0); double fall3_82599 = (((e_82592 * e_82592) * (will_82598 ? 40.0 : 16.0)) * num(get(T5_82581, NM(250), SITE(122198))));
if ((e_82592 < 0.3)) {
(void)({ const Value t185591[] = {K_82579, X_82590, Value((num(get(T5_82581, NM(8), SITE(122199))) - H6_82591)), Value(((R4_82593 * 1.6) + 8.0)), col_82595, Value(((0.5 * (1.0 - (e_82592 / 0.3))) * num(({ const Value t185592[] = {K_82579}; call(G.eve3_3157, undefined, t185592, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t185591, uint32_t(6)); });
}
for (Walk t185593(listed({listed({Value(1.0), col_82595}), listed({Value(0.62), col2_82596})})); t185593.next();) { const Value t185594 = listOf(t185593.now()); Value rr2_82602 = element(t185594, 0.0); Value qq_82603 = element(t185594, 1.0);
{
(void)({ const Value t185595 = c2_82582; invoke(t185595, NM(174), SITE(122200), nullptr, uint32_t(0)); });
{ double s2_82604 = 0.0;
for (; (s2_82604 < n3_82597); (s2_82604 = (s2_82604 + 1.0))) {
{
Value A3_82605 = ({ double t185598 = ({ double t185597 = (s2_82604 / n3_82597); (t185597 * G.TAU54_3136); }); add(Value(t185598), f13582(7.0, q2_82580, j_82585, k_82587)); }); Value x_82606 = add(X_82590, Value(((std::cos(num(A3_82605)) * R4_82593) * num(rr2_82602)))); double y_82607 = (({ double t185599 = (num(get(T5_82581, NM(8), SITE(122201))) - H6_82591); (t185599 - ((std::sin(num(A3_82605)) * R4_82593) * num(rr2_82602))); }) + fall3_82599);
(void)({ const Value t185600 = c2_82582; ({ const Value t185601[] = {add(X_82590, Value((((std::cos(num(A3_82605)) * R4_82593) * num(rr2_82602)) * (will_82598 ? 0.5 : 0.8)))), Value((({ double t185602 = (num(get(T5_82581, NM(8), SITE(122202))) - H6_82591); (t185602 - (((std::sin(num(A3_82605)) * R4_82593) * num(rr2_82602)) * (will_82598 ? 0.5 : 0.8))); }) + (fall3_82599 * 0.8)))}; invoke(t185600, NM(181), SITE(122203), t185601, uint32_t(2)); }); });
(void)({ const Value t185603 = c2_82582; ({ const Value t185604[] = {x_82606, Value(y_82607)}; invoke(t185603, NM(180), SITE(122204), t185604, uint32_t(2)); }); });
}
} }
(void)({ const Value t185607 = ({ const Value t185605 = K_82579; ({ const Value t185606[] = {qq_82603, Value(a2_82594)}; invoke(t185605, NM(248), SITE(122205), t185606, uint32_t(2)); }); }); set(c2_82582, NM(173), t185607, SITE(122206)); t185607; });
(void)({ const double t185608 = 1.3; set(c2_82582, NM(177), Value(t185608), SITE(122207)); t185608; });
(void)({ const Value t185609 = c2_82582; invoke(t185609, NM(178), SITE(122208), nullptr, uint32_t(0)); });
}
}
if (({ Value t185610 = get(get(K_82579, NM(145), SITE(122209)), NM(393), SITE(122210)); !equal(t185610, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t185613 = ({ const Value t185611 = K_82579; ({ const Value t185612[] = {col_82595, Value((0.1 * a2_82594))}; invoke(t185611, NM(248), SITE(122211), t185612, uint32_t(2)); }); }); set(c2_82582, NM(25), t185613, SITE(122212)); t185613; });
(void)({ const Value t185614 = c2_82582; ({ const Value t185615[] = {Value((num(X_82590) - 12.0)), ({ const Value t185616 = K_82579; ({ const Value t185617[] = {Value(0.0), get(q2_82580, NM(133), SITE(122213))}; invoke(t185616, NM(312), SITE(122214), t185617, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t185614, NM(44), SITE(122215), t185615, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t185618 = c2_82582; invoke(t185618, NM(38), SITE(122216), nullptr, uint32_t(0)); });
return undefined;
}
// valley3 102300
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value X_83040 = c[0]; Value z_83041 = c[1]; Value base10_83042 = c[2]; Value k_83043 = c[3]; Value sd_83044 = c[4]; 
Value n3_83045 = ({ const Value t186579[] = {sd_83044, k_83043, X_83040, Value(((num(z_83041) * 0.42) + 200.0)), Value(((num(z_83041) * 0.15) + 60.0)), Value(((num(z_83041) * 0.05) + 20.0))}; call(G.N34_3352, undefined, t186579, uint32_t(6)); }); double edge5_83046 = (210.0 + (90.0 * num(({ const Value t186580[] = {sd_83044, Value(611.0), Value((num(X_83040) / 1100.0))}; call(G.noise_229, undefined, t186580, uint32_t(3)); })))); double off3_83047 = Jmax(0.0, (num(z_83041) - edge5_83046)); Value r_83048 = ({ const Value t186581[] = {sd_83044, add(k_83043, Value(100.0)), X_83040, Value(((num(z_83041) * 0.24) + 260.0))}; call(G.ribs2_3354, undefined, t186581, uint32_t(4)); });
return Value(({ double t186586 = ({ double t186585 = ({ double t186584 = ({ double t186583 = ({ double t186582 = (num(base10_83042) - 0.5); (t186582 + ((Jmin(num(z_83041), 260.0) * 0.006) * num(n3_83045))); }); (t186583 + ((Jmin(off3_83047, 900.0) * 0.5) * (0.3 + (1.0 * num(r_83048))))); }); (t186584 + (less(z_83041, Value(1500.0), 1) ? (200.0 * num(r_83048)) : 0.0)); }); (t186585 + (less(z_83041, Value(5000.0), 1) ? (460.0 * num(r_83048)) : 0.0)); }); (t186586 + (less(z_83041, Value(12000.0), 1) ? (700.0 * num(r_83048)) : 0.0)); }));
}
// species 102800
Value w13686(const Call& c) { (void)c;     Value r_83079 = c[0]; 
return (less(r_83079, Value(0.4), 0) ? listed({TX(2335), Value(5.0), Value(9.0)}) : (less(r_83079, Value(0.7), 0) ? listed({TX(2372), Value(12.0), Value(22.0)}) : listed({TX(8660), Value(7.0), Value(12.0)})));
}
// at 103034
Value w13700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83121 = c[0]; Value t186739 = c[1]; if (t186739.undef()) t186739 = Value(object()); Value o_83122 = t186739; 
double u_83123 = ({ double t186740 = (num(s2_83121) - num(get(self, NM(123), SITE(122776)))); (t186740 / G.STEP9_3381); });
double n3_83124 = std::floor(u_83123);
if (less(Value((n3_83124 + 2.0)), get(self, NM(140), SITE(122777)), 1)) {
(void)({ const Value t186741 = self; ({ const Value t186742[] = {Value((n3_83124 + 60.0))}; invoke(t186741, NM(1443), SITE(122778), t186742, uint32_t(1)); }); });
}
if (less(Value(n3_83124), get(self, NM(250), SITE(122779)), 2)) {
(void)({ const Value t186743 = self; ({ const Value t186744[] = {Value((n3_83124 - 60.0))}; invoke(t186743, NM(562), SITE(122780), t186744, uint32_t(1)); }); });
}
(void)(u_83123 = (u_83123 - n3_83124));
Value i_83125 = add(Value(n3_83124), get(self, NM(137), SITE(122781)));
(void)({ const Value t186749 = ({ Value t186748 = element(get(self, NM(108), SITE(122782)), i_83125); add(t186748, Value(({ double t186747 = ({ Value t186746 = ({ Value t186745 = get(self, NM(108), SITE(122783)); element(t186745, add(i_83125, Value(1.0))); }); (num(t186746) - num(element(get(self, NM(108), SITE(122784)), i_83125))); }); (t186747 * u_83123); }))); }); set(o_83122, NM(7), t186749, SITE(122785)); t186749; });
(void)({ const Value t186754 = ({ Value t186753 = element(get(self, NM(653), SITE(122786)), i_83125); add(t186753, Value(({ double t186752 = ({ Value t186751 = ({ Value t186750 = get(self, NM(653), SITE(122787)); element(t186750, add(i_83125, Value(1.0))); }); (num(t186751) - num(element(get(self, NM(653), SITE(122788)), i_83125))); }); (t186752 * u_83123); }))); }); set(o_83122, NM(133), t186754, SITE(122789)); t186754; });
(void)({ const Value t186759 = ({ Value t186758 = element(get(self, NM(1411), SITE(122790)), i_83125); add(t186758, Value(({ double t186757 = ({ Value t186756 = ({ Value t186755 = get(self, NM(1411), SITE(122791)); element(t186755, add(i_83125, Value(1.0))); }); (num(t186756) - num(element(get(self, NM(1411), SITE(122792)), i_83125))); }); (t186757 * u_83123); }))); }); set(o_83122, NM(120), t186759, SITE(122793)); t186759; });
(void)({ const Value t186760 = element(get(self, NM(1016), SITE(122794)), i_83125); set(o_83122, NM(158), t186760, SITE(122795)); t186760; });
(void)({ const Value t186763 = ({ const Value t186761 = get(self, NM(4), SITE(122796)); ({ const Value t186762[] = {s2_83121}; invoke(t186761, NM(40), SITE(122797), t186762, uint32_t(1)); }); }); set(o_83122, NM(8), t186763, SITE(122798)); t186763; });
return o_83122;
}
// function 103318
Value w13740(const Call& c) { (void)c;      
return undefined;
}
// draw 105519
Value w13888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84112 = c[0]; Value K_84113 = c[1]; Value s2_84114 = c[2]; Value time_84115 = c[3]; 
Value M7_84116 = construct(global(NM(412), SITE(123799)), nullptr, uint32_t(0));
for (Walk t188310(({ const Value t188311 = get(get(A3_84112, NM(1718), SITE(123800)), NM(212), SITE(123801)); invoke(t188311, NM(1319), SITE(123802), nullptr, uint32_t(0)); })); t188310.next();) { Value q2_84120 = t188310.now();
for (Walk t188312(get(q2_84120, NM(456), SITE(123803))); t188312.next();) { Value i_84121 = t188312.now();
if (truthy(({ Value t188314; t188314 = ({ const Value t188316 = ({ const Value t188315 = i_84121; if (t188315.none()) goto L188313; get(t188315, NM(818), SITE(123804)); }); if (t188316.none()) goto L188313; get(t188316, NM(523), SITE(123805)); }); L188313: t188314; }))) {
{
Value e_84122 = ({ const Value t188317 = M7_84116; ({ const Value t188318[] = {get(get(i_84121, NM(818), SITE(123806)), NM(77), SITE(123807))}; invoke(t188317, NM(191), SITE(123808), t188318, uint32_t(1)); }); });
if (!truthy(e_84122)) {
(void)({ const Value t188319 = M7_84116; ({ const Value t188320[] = {get(get(i_84121, NM(818), SITE(123809)), NM(77), SITE(123810)), (e_84122 = made(SHAPE(1984), {get(i_84121, NM(818), SITE(123811)), construct(global(NM(412), SITE(123812)), nullptr, uint32_t(0)), construct(global(NM(412), SITE(123813)), nullptr, uint32_t(0))}))}; invoke(t188319, NM(194), SITE(123814), t188320, uint32_t(2)); }); });
}
(void)({ const Value t188321 = get(e_84122, NM(197), SITE(123815)); ({ const Value t188322[] = {get(q2_84120, NM(158), SITE(123816)), get(get(i_84121, NM(818), SITE(123817)), NM(197), SITE(123818))}; invoke(t188321, NM(194), SITE(123819), t188322, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_84121, NM(818), SITE(123820)), NM(410), SITE(123821)), SITE(123822)))) {
(void)({ const Value t188323 = get(e_84122, NM(137), SITE(123823)); ({ const Value t188324[] = {get(q2_84120, NM(158), SITE(123824)), get(get(i_84121, NM(818), SITE(123825)), NM(410), SITE(123826))}; invoke(t188323, NM(194), SITE(123827), t188324, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_84116, NM(192), SITE(123828)))) {
return Value(0.0);
}
Value L3_84117 = get(self, NM(186), SITE(123829)); Value T5_84118 = get(A3_84112, NM(1459), SITE(123830)); Value E2_84119 = get(A3_84112, NM(832), SITE(123831));
(void)({ const double t188325 = 0.0; set(L3_84117, NM(140), Value(t188325), SITE(123832)); t188325; });
(void)({ const Value t188327 = ({ Arr* t188326 = array(1); spread(t188326, E2_84119); Value{t188326}; }); set(self, NM(832), t188327, SITE(123833)); t188327; });
(void)({ const Value t188328 = Value(array()); set(self, NM(273), t188328, SITE(123834)); t188328; });
(void)({ const Value t188330 = ({ const Value t188329[] = {get(get(K_84113, NM(186), SITE(123835)), NM(218), SITE(123836)), Value(0.15), Value(0.7)}; call(G.ease_227, undefined, t188329, uint32_t(3)); }); set(self, NM(218), t188330, SITE(123837)); t188330; });
for (Walk t188331(({ const Value t188333 = M7_84116; invoke(t188333, NM(1319), SITE(123840), nullptr, uint32_t(0)); })); t188331.next();) { const Value t188332 = t188331.now(); needObject(t188332); Value l_84123 = get(t188332, NM(198), SITE(123838)); Value h4_84124 = get(t188332, NM(197), SITE(123839));
{
if (truthy(get(l_84123, NM(1821), SITE(123841)))) {
{
(void)({ const Value t188334 = self; ({ const Value t188335[] = {l_84123, ({ const Value t188336 = M7_84116; ({ const Value t188337[] = {get(l_84123, NM(77), SITE(123842))}; invoke(t188336, NM(191), SITE(123843), t188337, uint32_t(1)); }); }), T5_84118, E2_84119, s2_84114, time_84115}; invoke(t188334, NM(1821), SITE(123844), t188335, uint32_t(6)); }); });
continue;
}
}
Value t_84125 = f65(l_84123, time_84115);
if (!truthy(t_84125)) {
continue;
}
Value r_84126 = Value(function(w13889, "r", 1, {l_84123}, 2)); double len2_84127 = (num(get(t_84125, NM(184), SITE(123845))) - 0.8); Value o_84128 = ({ Value t188339 = get(l_84123, NM(410), SITE(123846)); add(t188339, Value((less(get(l_84123, NM(314), SITE(123849)), Value(4.0), 1) ? (({ Value t188338 = get(t_84125, NM(139), SITE(123847)); (num(t188338) * num(get(l_84123, NM(314), SITE(123848)))); }) * 0.46) : 0.0))); }); double end_84129 = (num(get(l_84123, NM(360), SITE(123850))) - 6.0);
{ double j_84140 = 0.0;
for (; ({ double t188341 = j_84140; less(Value(t188341), get(t_84125, NM(140), SITE(123851)), 0); }); (j_84140 = (j_84140 + 1.0))) {
{
double X_84141 = ({ Value t188344 = get(t_84125, NM(7), SITE(123852)); (num(t188344) - ({ double t188343 = ({ Value t188342 = get(t_84125, NM(139), SITE(123853)); (num(t188342) * (j_84140 + 0.5)); }); (t188343 * num(get(t_84125, NM(184), SITE(123854)))); })); });
if ((((X_84141 < (num(s2_84114) - 160.0)) || less(Value(X_84141), add(s2_84114, Value(2500.0)), 1)) || (std::fabs((X_84141 - num(get(l_84123, NM(77), SITE(123855))))) > end_84129))) {
continue;
}
Value f3_84142 = f13890((X_84141 + ((num(get(t_84125, NM(139), SITE(123856))) * len2_84127) / 2.0)), h4_84124, l_84123, end_84129, T5_84118, o_84128, E2_84119); Value b_84143 = f13890((X_84141 - ((num(get(t_84125, NM(139), SITE(123857))) * len2_84127) / 2.0)), h4_84124, l_84123, end_84129, T5_84118, o_84128, E2_84119);
if ((!truthy(f3_84142) || !truthy(b_84143))) {
continue;
}
(void)({ const Value t188345 = self; ({ const Value t188346[] = {get(l_84123, NM(110), SITE(123858)), Value(j_84140), get(t_84125, NM(140), SITE(123859)), f3_84142, b_84143, r_84126, Value((X_84141 - num(s2_84114))), get(l_84123, NM(131), SITE(123860))}; invoke(t188345, NM(2723), SITE(123861), t188346, uint32_t(8)); }); });
}
} }
}
}
return get(L3_84117, NM(140), SITE(123862));
}
// of2 106269
Value w13917(const Call& c) { Globals& G = *now_; (void)c;     Value set8_84316 = c[0]; Value n3_84317 = c[1]; 
Value id_84318 = add(set8_84316, n3_84317);
Value q2_84319 = ({ const Value t188515 = G.READ_3561; ({ const Value t188516[] = {id_84318}; invoke(t188515, NM(191), SITE(123954), t188516, uint32_t(1)); }); });
if (!truthy(q2_84319)) {
{
Value l_84320 = ({ const Value t188518 = ({ Value t188517 = element(G.MIX2_3560, set8_84316); element(t188517, add(n3_84317, Value(1.0))); }); ({ const Value t188519[] = {TX(1)}; invoke(t188518, NM(20), SITE(123955), t188519, uint32_t(1)); }); });
(void)({ const Value t188520 = G.READ_3561; ({ const Value t188521[] = {id_84318, (q2_84319 = made(SHAPE(1985), {element(l_84320, 0.0), f13918(element(l_84320, 1.0)), f13918(element(l_84320, 2.0)), (equal(element(l_84320, 3.0), TX(1426)) ? null : element(l_84320, 3.0)), f13918(element(l_84320, 4.0)), (equal(element(l_84320, 5.0), TX(1426)) ? null : element(l_84320, 5.0)), element(l_84320, 6.0), Value(equal(element(l_84320, 7.0), TX(39))), Value(equal(element(l_84320, 7.0), TX(1000))), ({ Value t188522 = G.FROM_3559; element(t188522, element(element(G.MIX2_3560, set8_84316), 0.0)); })}))}; invoke(t188520, NM(194), SITE(123956), t188521, uint32_t(2)); }); });
}
}
return q2_84319;
}
// odds 107354
Value w14009(const Call& c) { Globals& G = *now_; (void)c;     Value K_84962 = c[0]; Value a2_84963 = c[1]; Value b_84964 = c[2]; 
Box* MAKE_84973 = box();
Value g_84965 = get(get(K_84962, NM(1789), SITE(124562)), NM(318), SITE(124563)); Value lime_84966 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_84967 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_84968 = add(get(K_84962, NM(77), SITE(124564)), Value(2.0));

MAKE_84973->v = made(SHAPE(1991), {Value(function(w14015, "straw", 2, {K_84962, a2_84963, b_84964, g_84965, S37_84968}, 2)), Value(function(w14017, "tyres", 2, {lime_84966, K_84962, a2_84963, b_84964, g_84965, S37_84968}, 2)), Value(function(w14019, "drums", 2, {lime_84966, K_84962, g_84965, a2_84963, b_84964, S37_84968}, 2)), Value(function(w14021, "bags", 2, {K_84962, a2_84963, b_84964, g_84965, S37_84968}, 2)), Value(function(w14023, "bamboo", 2, {K_84962, bam_84967, a2_84963, b_84964, g_84965, S37_84968}, 2)), Value(function(w14025, "rope", 2, {K_84962, lime_84966, a2_84963, b_84964, g_84965, S37_84968, bam_84967}, 2)), Value(function(w14027, "bricks", 2, {K_84962, a2_84963, b_84964, g_84965, S37_84968}, 2)), Value(function(w14029, "cloth", 2, {K_84962, a2_84963, b_84964, g_84965, S37_84968, bam_84967}, 2)), Value(function(w14031, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_84973), 0), K_84962, a2_84963, b_84964, g_84965, S37_84968}, 2))});
for (Walk t189786(({ const Value t189788[] = {get(K_84962, NM(77), SITE(124565))}; call(G.runs3_3579, undefined, t189788, uint32_t(1)); })); t189786.next();) { const Value t189787 = listOf(t189786.now()); Value A3_85087 = element(t189787, 0.0); Value B13_85088 = element(t189787, 1.0); Value kind3_85089 = element(t189787, 2.0);
if ((less(B13_85088, a2_84963, 1) && less(A3_85087, b_84964, 0))) {
(void)({ const Value t189789 = MAKE_84973->v; const Value t189790 = element(t189789, kind3_85089); ({ const Value t189791[] = {A3_85087, B13_85088}; call(t189790, t189789, t189791, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t189793 = ({ const Value t189792 = g_84965; !truthy(t189792) ? t189792 : Value(less(element(g_84965, 0.0), a2_84963, 3)); }); !truthy(t189793) ? t189793 : Value(less(element(g_84965, 0.0), b_84964, 0)); }))) {
for (Walk t189794(listed({Value((num(element(g_84965, 0.0)) - 0.1)), add(element(g_84965, 1.0), Value(0.1))})); t189794.next();) { Value X_85090 = t189794.now();
{
(void)f14013(X_85090, 0.3, 2.3, MISSING, K_84962, bam_84967);
(void)({ const Value t189795 = K_84962; ({ const Value t189796[] = {listed({listed({X_85090, Value(1.9), Value(0.28)}), listed({add(X_85090, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_85090, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_85090, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t189795, NM(674), SITE(124566), t189796, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 107435
Value w14028(const Call& c) { Globals& G = *now_; (void)c;   const Value K_84962 = c.fn->held_()[0];  Value X_85064 = c[0]; Value i_85065 = c[1]; Value h4_85066 = c[2]; 
double top3_85067 = ({ double t189926 = (0.35 + (0.5 * std::fabs(std::sin((num(X_85064) * 0.9))))); (t189926 + (0.1 * num(({ const Value t189925[] = {Value(1.0)}; call(h4_85066, undefined, t189925, uint32_t(1)); })))); }); Value c2_85068 = ({ const Value t189927[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_85066, undefined, nullptr, uint32_t(0))))))}; call(G.dim8_3568, undefined, t189927, uint32_t(2)); });
(void)f14012(X_85064, add(X_85064, Value(1.5)), 0.1, 0.5, 0.0, top3_85067, c2_85068, Value(1.0), K_84962);
{ double y_85069 = 0.15;
for (; (y_85069 < (top3_85067 - 0.04)); (void)(y_85069 = (y_85069 + 0.16))) {
(void)({ const Value t189929 = K_84962; ({ const Value t189930[] = {X_85064, add(X_85064, Value(1.5)), Value(y_85069), Value((y_85069 + 0.02)), Value(0.085), ({ const Value t189931[] = {c2_85068, Value(0.7)}; call(G.dim8_3568, undefined, t189931, uint32_t(2)); })}; invoke(t189929, NM(356), SITE(124599), t189930, uint32_t(6)); }); });
} }
{ double e_85070 = 0.0;
for (; (e_85070 < 3.0); (e_85070 = (e_85070 + 1.0))) {
(void)({ const Value t189933 = K_84962; ({ const Value t189934[] = {({ Value t189935 = add(X_85064, Value(0.15)); add(t189935, Value((e_85070 * 0.5))); }), ({ Value t189936 = add(X_85064, Value(0.17)); add(t189936, Value((e_85070 * 0.5))); }), Value(0.0), Value(top3_85067), Value(0.085), ({ const Value t189937[] = {c2_85068, Value(0.74)}; call(G.dim8_3568, undefined, t189937, uint32_t(2)); })}; invoke(t189933, NM(356), SITE(124600), t189934, uint32_t(6)); }); });
} }
if (less(({ const Value t189938[] = {Value(2.0)}; call(h4_85066, undefined, t189938, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_85071 = 0.0;
for (; (e_85071 < 3.0); (e_85071 = (e_85071 + 1.0))) {
(void)({ const Value t189940 = K_84962; ({ const Value t189941[] = {({ Value t189942 = add(X_85064, Value(0.2)); add(t189942, Value((e_85071 * 0.3))); }), ({ Value t189943 = add(X_85064, Value(0.42)); add(t189943, Value((e_85071 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_85071))), ({ const Value t189944[] = {c2_85068, Value(1.1)}; call(G.dim8_3568, undefined, t189944, uint32_t(2)); })}; invoke(t189940, NM(107), SITE(124601), t189941, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 108014
Value w14064(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85253 = c.fn->held_()[0]; const Value SHEET4_85261 = c.fn->held_()[1]; const Value PAINTS2_85263 = c.fn->held_()[2];  Value q2_85301 = c[0]; 
(void)({ const Value t190921 = K_85253; ({ const Value t190922[] = {q2_85301, Value(3.2), Value(2.8), element(SHEET4_85261, 1.0), made(SHAPE(1990), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t190923[] = {element(PAINTS2_85263, 3.0), Value(0.95)}; call(G.dim8_3568, undefined, t190923, uint32_t(2)); })})}; invoke(t190921, NM(1737), SITE(125107), t190922, uint32_t(5)); }); });
(void)({ const Value t190924 = K_85253; ({ const Value t190925[] = {add(q2_85301, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_3569, NM(1745), SITE(125108))}; invoke(t190924, NM(246), SITE(125109), t190925, uint32_t(5)); }); });
(void)({ const Value t190926 = K_85253; ({ const Value t190927[] = {add(q2_85301, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_3569, NM(218), SITE(125110))}; invoke(t190926, NM(246), SITE(125111), t190927, uint32_t(5)); }); });
{ double i_85302 = 0.0;
for (; (i_85302 < 7.0); (i_85302 = (i_85302 + 1.0))) {
(void)({ const Value t190929 = K_85253; ({ const Value t190930[] = {({ Value t190931 = add(q2_85301, Value(3.0)); add(t190931, Value((i_85302 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t190932 = add(q2_85301, Value(3.3)); add(t190932, Value((i_85302 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t190929, NM(603), SITE(125112), t190930, uint32_t(8)); }); });
} }
return undefined;
}
// up 108321
Value w14083(const Call& c) { (void)c;     Value X_85394 = c[0]; 
return (less(X_85394, Value(60.0), 0) ? TX(8861) : TX(2449));
}
// shine4 108938
Value w14101(const Call& c) { (void)c;     Value c2_85472 = c[0]; 
return ({ const Value t191388 = c2_85472; !truthy(t191388) ? t191388 : listed({Value(Jmin(1.0, (num(element(c2_85472, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_85472, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_85472, 2.0)) / 262.0)))}); });
}
// function 110203
Value w14293(const Call& c) { (void)c;   const Value clip2_86455 = c.fn->held_()[0]; const Value side7_86459 = c.fn->held_()[1]; const Value z0_86466 = c.fn->held_()[2]; const Value k_86448 = c.fn->held_()[3];  Value f3_86467 = c[0]; 
Value z2_86468 = (truthy(clip2_86455) ? ({ const Value t192928[] = {side7_86459, get(f3_86467, NM(77), SITE(126330)), z0_86466}; call(clip2_86455, undefined, t192928, uint32_t(3)); }) : z0_86466); Value shut3_86469 = ({ const Value t192931 = clip2_86455; !truthy(t192931) ? t192931 : ({ const Value t192929 = get(get(k_86448, NM(1324), SITE(126331)), NM(3094), SITE(126332)); ({ const Value t192930[] = {Value(function(w14294, "", 1, {f3_86467}, 2))}; invoke(t192929, NM(55), SITE(126333), t192930, uint32_t(1)); }); }); });
return Value((less(side7_86459, Value(0.0), 0) ? ({ double t192932 = (30.0 - num(z2_86468)); Jmin(t192932, (truthy(shut3_86469) ? (-8.6) : (-num(get(f3_86467, NM(1688), SITE(126334)))))); }) : ({ double t192933 = (num(add(get(f3_86467, NM(1703), SITE(126335)), z2_86468)) - 35.6); Jmax(t192933, num((truthy(shut3_86469) ? add(get(f3_86467, NM(1703), SITE(126336)), Value(1.6)) : get(f3_86467, NM(1689), SITE(126337))))); })));
}
// at15 110230
Value f14298(Value p_86499, Value o_86500, Value h4_86501, Value pt_86487) { 
return ({ const Value t192993[] = {p_86499, o_86500, Value((num(h4_86501) - num(get(p_86499, NM(215), SITE(126376)))))}; call(pt_86487, undefined, t192993, uint32_t(3)); });
}
Value w14298(const Call& c) { (void)c; const Value pt_86487 = c.fn->held_()[0]; return Value(f14298(c[0], c[1], c[2], pt_86487)); }
// u 110827
Value w14431(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_87124 = c.fn->held_()[0];  Value m3_87134 = c[0]; 
return Value(({ Value t193863 = ({ Value t193862 = get(d_87124, NM(7), SITE(127179)); add(t193862, Value(({ double t193861 = (num(m3_87134) - num(element(get(d_87124, NM(107), SITE(127180)), 0.0))); (t193861 * num(get(d_87124, NM(581), SITE(127181)))); }))); }); (num(t193863) / num(get(self, NM(3200), SITE(127182)))); }));
}
// constructor 112340
Value w14506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t194174 = self; invoke(t194174, NM(945), SITE(127413), nullptr, uint32_t(0)); });
return self;
}
// mark 112664
Value w14530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_87407 = c[0]; Value x_87408 = c[1]; Value dark5_87409 = c[2]; Value kind3_87410 = c[3]; 
Value M7_87411 = get(self, NM(1324), SITE(127525)); Value A3_87412 = get(self, NM(1411), SITE(127526)); Value z_87413 = get(self, NM(133), SITE(127527)); bool on13_87414 = (less(n3_87407, Value(0.0), 3) && ({ Value t194337 = element(M7_87411, ((num(n3_87407) * 4.0) + 3.0)); equal(t194337, add(kind3_87410, Value(1.0))); })); bool k_87415 = (std::fabs((num(z_87413) - num(element(A3_87412, ((num(n3_87407) * 2.0) + 1.0))))) < 0.8);
if (((((on13_87414 && (std::fabs((num(element(M7_87411, ((num(n3_87407) * 4.0) + 2.0))) - num(dark5_87409))) < 0.12)) && less(x_87408, Value((num(element(M7_87411, ((num(n3_87407) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_87408) - num(element(M7_87411, ((num(n3_87407) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_87413) - num(element(A3_87412, (num(n3_87407) * 2.0))))) < 0.12))) {
{
if (less(x_87408, element(M7_87411, ((num(n3_87407) * 4.0) + 1.0)), 1)) {
(void)({ const Value t194338 = z_87413; put(A3_87412, Value(((num(n3_87407) * 2.0) + 1.0)), t194338); t194338; });
}
(void)({ double t194340 = ((num(n3_87407) * 4.0) + 1.0); ({ const double t194339 = Jmax(num(element(M7_87411, ((num(n3_87407) * 4.0) + 1.0))), num(x_87408)); put(M7_87411, Value(t194340), Value(t194339)); t194339; }); });
return n3_87407;
}
}
bool go4_87416 = ((on13_87414 && k_87415) && ((num(x_87408) - num(element(M7_87411, ((num(n3_87407) * 4.0) + 1.0)))) < 6.0)); Value from3_87417 = (go4_87416 ? element(M7_87411, ((num(n3_87407) * 4.0) + 1.0)) : Value((num(x_87408) - 0.12))); Value was_87418 = (go4_87416 ? element(A3_87412, ((num(n3_87407) * 2.0) + 1.0)) : z_87413);
(void)(n3_87407 = get(self, NM(1), SITE(127528)));
(void)({ const double t194342 = ({ Value t194341 = add(get(self, NM(1), SITE(127529)), Value(1.0)); Jmod(num(t194341), G.NM3_3740); }); set(self, NM(1), Value(t194342), SITE(127530)); t194342; });
(void)({ const Value t194343 = from3_87417; put(M7_87411, Value((num(n3_87407) * 4.0)), t194343); t194343; });
(void)({ const Value t194344 = x_87408; put(M7_87411, Value(((num(n3_87407) * 4.0) + 1.0)), t194344); t194344; });
(void)({ const Value t194345 = dark5_87409; put(M7_87411, Value(((num(n3_87407) * 4.0) + 2.0)), t194345); t194345; });
(void)({ double t194347 = ((num(n3_87407) * 4.0) + 3.0); ({ const Value t194346 = add(kind3_87410, Value(1.0)); put(M7_87411, Value(t194347), t194346); t194346; }); });
(void)({ const Value t194348 = was_87418; put(A3_87412, Value((num(n3_87407) * 2.0)), t194348); t194348; });
(void)({ const Value t194349 = z_87413; put(A3_87412, Value(((num(n3_87407) * 2.0) + 1.0)), t194349); t194349; });
return n3_87407;
}
// canopy2 113723
Value w14550(const Call& c) { (void)c;      
Value c2_87517 = ({ const Value t194761 = global(NM(5), SITE(127783)); ({ const Value t194762[] = {TX(18)}; invoke(t194761, NM(39), SITE(127784), t194762, uint32_t(1)); }); });
(void)({ const double t194764 = ({ const double t194763 = 256.0; set(c2_87517, NM(40), Value(t194763), SITE(127785)); t194763; }); set(c2_87517, NM(27), Value(t194764), SITE(127786)); t194764; });
Value x_87518 = ({ const Value t194765 = c2_87517; ({ const Value t194766[] = {TX(19)}; invoke(t194765, NM(41), SITE(127787), t194766, uint32_t(1)); }); }); double n3_87519 = 12.0;
{ double i_87521 = 0.0;
for (; (i_87521 < n3_87519); (i_87521 = (i_87521 + 1.0))) {
{
double a2_87522 = (((i_87521 / n3_87519) * M_PI) * 2.0); double b_87523 = ((((i_87521 + 1.0) / n3_87519) * M_PI) * 2.0);
(void)({ const Value t194768 = x_87518; invoke(t194768, NM(174), SITE(127788), nullptr, uint32_t(0)); });
(void)({ const Value t194769 = x_87518; ({ const Value t194770[] = {Value((128.0 + (std::cos(a2_87522) * 14.0))), Value((128.0 + (std::sin(a2_87522) * 14.0)))}; invoke(t194769, NM(181), SITE(127789), t194770, uint32_t(2)); }); });
(void)({ const Value t194771 = x_87518; ({ const Value t194772[] = {Value((128.0 + (std::cos(a2_87522) * 118.0))), Value((128.0 + (std::sin(a2_87522) * 118.0)))}; invoke(t194771, NM(180), SITE(127790), t194772, uint32_t(2)); }); });
double e_87524 = ((a2_87522 + b_87523) / 2.0);
(void)({ const Value t194773 = x_87518; ({ const Value t194774[] = {Value((128.0 + (std::cos(e_87524) * 110.0))), Value((128.0 + (std::sin(e_87524) * 110.0))), Value((128.0 + (std::cos(b_87523) * 118.0))), Value((128.0 + (std::sin(b_87523) * 118.0)))}; invoke(t194773, NM(227), SITE(127791), t194774, uint32_t(4)); }); });
(void)({ const Value t194775 = x_87518; ({ const Value t194776[] = {Value((128.0 + (std::cos(b_87523) * 14.0))), Value((128.0 + (std::sin(b_87523) * 14.0)))}; invoke(t194775, NM(180), SITE(127792), t194776, uint32_t(2)); }); });
(void)({ const Value t194777 = x_87518; invoke(t194777, NM(179), SITE(127793), nullptr, uint32_t(0)); });
(void)({ const Value t194778 = (truthy(double(i32(i_87521) & i32(1.0))) ? TX(8911) : TX(8912)); set(x_87518, NM(25), t194778, SITE(127794)); t194778; });
(void)({ const Value t194779 = x_87518; invoke(t194779, NM(176), SITE(127795), nullptr, uint32_t(0)); });
(void)({ const Value t194780 = TX(8913); set(x_87518, NM(173), t194780, SITE(127796)); t194780; });
(void)({ const double t194781 = 2.0; set(x_87518, NM(177), Value(t194781), SITE(127797)); t194781; });
(void)({ const Value t194782 = x_87518; invoke(t194782, NM(178), SITE(127798), nullptr, uint32_t(0)); });
}
} }
Value g_87520 = ({ const Value t194783 = x_87518; ({ const Value t194784[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t194783, NM(42), SITE(127799), t194784, uint32_t(6)); }); });
(void)({ const Value t194785 = g_87520; ({ const Value t194786[] = {Value(0.0), TX(1496)}; invoke(t194785, NM(43), SITE(127800), t194786, uint32_t(2)); }); });
(void)({ const Value t194787 = g_87520; ({ const Value t194788[] = {Value(1.0), TX(8914)}; invoke(t194787, NM(43), SITE(127801), t194788, uint32_t(2)); }); });
(void)({ const Value t194789 = TX(6360); set(x_87518, NM(235), t194789, SITE(127802)); t194789; });
(void)({ const Value t194790 = g_87520; set(x_87518, NM(25), t194790, SITE(127803)); t194790; });
(void)({ const Value t194791 = x_87518; ({ const Value t194792[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t194791, NM(44), SITE(127804), t194792, uint32_t(4)); }); });
(void)({ const Value t194793 = TX(101); set(x_87518, NM(235), t194793, SITE(127805)); t194793; });
(void)({ const Value t194794 = TX(8915); set(x_87518, NM(25), t194794, SITE(127806)); t194794; });
(void)({ const Value t194795 = x_87518; ({ const Value t194796[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t194795, NM(44), SITE(127807), t194796, uint32_t(4)); }); });
return c2_87517;
}
// woods 114748
Value w14643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87964 = c[0]; Value z_87965 = c[1]; Value h4_87966 = c[2]; Value side7_87967 = c[3]; 
if (truthy(f3778(self, X_87964, z_87965, side7_87967))) {
return Value(0.0);
}
Value w_87968 = get(self, NM(4), SITE(128524)); const Value t195674 = listOf(({ const Value t195672 = w_87968; ({ const Value t195673[] = {X_87964}; invoke(t195672, NM(416), SITE(128525), t195673, uint32_t(1)); }); })); Value a2_87969 = element(t195674, 0.0); Value b_87970 = element(t195674, 1.0); Value t_87971 = element(t195674, 2.0); Value A3_87972 = element(get(get(self, NM(78), SITE(128526)), NM(389), SITE(128527)), a2_87969); Value B13_87973 = element(get(get(self, NM(78), SITE(128528)), NM(389), SITE(128529)), b_87970);
Box* k_87974 = box(Value(0.0));

(void)f14644(A3_87972, Value((1.0 - num(t_87971))), side7_87967, w_87968, X_87964, z_87965, h4_87966, k_87974);
(void)f14644(B13_87973, t_87971, side7_87967, w_87968, X_87964, z_87965, h4_87966, k_87974);
return Value(({ double t195677 = ({ Value t195676 = k_87974->v; (num(t195676) * num(({ const Value t195675[] = {z_87965, Value(78.0), Value(130.0)}; call(G.ease_227, undefined, t195675, uint32_t(3)); }))); }); Jmax(t195677, f3763(self, X_87964, z_87965, h4_87966, side7_87967)); }));
}
// key7 114882
Value f14678(Value s2_88142, Value fine_88017, Value D10_88016, Value side7_88081) { 
return ({ Value t196227 = add(add(add((truthy(fine_88017) ? lengthOf(D10_88016, SITE(129089)) : TX(2142)), TX(1)), side7_88081), TX(119)); add(t196227, Value(Jround((num(s2_88142) * 10.0)))); });
}
// function 115064
Value w14720(const Call& c) { (void)c;   const Value p_88280 = c.fn->held_()[0];  Value q2_88286 = c[0]; 
return Value((({ Value t196318 = get(p_88280, NM(77), SITE(129208)); less(t196318, Value((num(get(q2_88286, NM(120), SITE(129209))) - 0.1)), 1); }) && ({ Value t196319 = get(p_88280, NM(77), SITE(129210)); less(t196319, add(get(q2_88286, NM(121), SITE(129211)), Value(0.1)), 0); })));
}
// function 115474
Value w14800(const Call& c) { (void)c;     Value q2_88708 = c[0]; 
return ({ const Value t197093 = get(q2_88708, NM(926), SITE(129835)); truthy(t197093) ? t197093 : Value(0.0); });
}
// add10 115520
Value f14808(Value o_88810, Value out10_88792) { 
return ({ const Value t197373 = get(out10_88792, NM(456), SITE(130101)); ({ const Value t197374[] = {o_88810}; invoke(t197373, NM(2), SITE(130102), t197374, uint32_t(1)); }); });
}
// function 116006
Value w14867(const Call& c) { (void)c;   const double k_89186 = num(c.fn->held_()[0]);  Value v_89187 = c[0]; 
return Value((num(v_89187) * k_89186));
}
// l 116740
Value w14945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_89662 = c[0]; Value t199335 = c[1]; if (t199335.undef()) t199335 = Value(0.5); Value w_89663 = t199335; Value t199336 = c[2]; if (t199336.undef()) t199336 = TX(2550); Value col_89664 = t199336; Value t199337 = c[3]; if (t199337.undef()) t199337 = Value(0.8); Value a2_89665 = t199337; 
if (truthy(({ const Value t199339 = ({ const Value t199338 = get(self, NM(1194), SITE(132318)); !truthy(t199338) ? t199338 : get(self, NM(84), SITE(132319)); }); !truthy(t199339) ? t199339 : element(G.FOLD_3883, col_89664); }))) {
{
Value c2_89666 = get(self, NM(154), SITE(132320));
(void)({ const Value t199340 = c2_89666; invoke(t199340, NM(31), SITE(132321), nullptr, uint32_t(0)); });
(void)({ const Value t199341 = c2_89666; ({ const Value t199342[] = {get(self, NM(84), SITE(132322))}; invoke(t199341, NM(305), SITE(132323), t199342, uint32_t(1)); }); });
(void)({ const Value t199343 = self; ({ const Value t199344[] = {element(({ const Value t199345[] = {d_89662}; call(G.path3_3878, undefined, t199345, uint32_t(1)); }), 0.0), w_89663, col_89664, a2_89665}; invoke(t199343, NM(48), SITE(132324), t199344, uint32_t(4)); }); });
(void)({ const Value t199346 = c2_89666; invoke(t199346, NM(38), SITE(132325), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t199347 = self; ({ const Value t199348[] = {element(({ const Value t199349[] = {d_89662}; call(G.path3_3878, undefined, t199349, uint32_t(1)); }), 0.0), w_89663, col_89664, a2_89665}; invoke(t199347, NM(48), SITE(132326), t199348, uint32_t(4)); }); });
}
return undefined;
}
// back 118523
Value w15025(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89953 = c[0]; 
(void)({ const Value t199949 = P15_89953; ({ const Value t199950[] = {TX(8959), Value(0.5), TX(2550), Value(0.7)}; invoke(t199949, NM(198), SITE(132569), t199950, uint32_t(4)); }); });
(void)({ const Value t199951[] = {P15_89953, TX(8960)}; call(G.line5_3923, undefined, t199951, uint32_t(2)); });
(void)({ const Value t199952 = P15_89953; ({ const Value t199953[] = {({ const Value t199954[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_3902, undefined, t199954, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t199952, NM(196), SITE(132570), t199953, uint32_t(3)); }); });
(void)({ const Value t199955 = P15_89953; ({ const Value t199956[] = {({ const Value t199957[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3900, undefined, t199957, uint32_t(4)); }), TX(2555), Value(0.6)}; invoke(t199955, NM(196), SITE(132571), t199956, uint32_t(3)); }); });
(void)({ const Value t199958[] = {P15_89953, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8961), Value(false), Value(2.4)}; call(G.lam_7046, undefined, t199958, uint32_t(5)); });
(void)({ const Value t199959 = P15_89953; ({ const Value t199960[] = {TX(1475), ({ const Value t199961[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3900, undefined, t199961, uint32_t(5)); })}; invoke(t199959, NM(272), SITE(132572), t199960, uint32_t(2)); }); });
(void)({ const Value t199962 = P15_89953; ({ const Value t199963[] = {({ const Value t199964[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3900, undefined, t199964, uint32_t(5)); }), TX(8926)}; invoke(t199962, NM(121), SITE(132573), t199963, uint32_t(2)); }); });
return undefined;
}
// function 119430
Value w15091(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90124 = c.fn->held_()[0];   
for (Walk t200987(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t200987.next();) { Value x_90126 = t200987.now();
(void)({ const Value t200988 = P15_90124; ({ const Value t200989[] = {({ const Value t200990[] = {x_90126, Value(210.0), add(x_90126, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3900, undefined, t200990, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t200988, NM(196), SITE(132869), t200989, uint32_t(3)); }); });
}
return undefined;
}
// lamps 121025
Value w15214(const Call& c) { Globals& G = *now_; (void)c;     Value P16_90398 = c[0]; 
(void)({ const Value t202614 = P16_90398; ({ const Value t202615[] = {({ const Value t202616[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3900, undefined, t202616, uint32_t(5)); }), TX(2555)}; invoke(t202614, NM(121), SITE(133343), t202615, uint32_t(2)); }); });
for (Walk t202617(listed({Value(82.0), Value(103.0)})); t202617.next();) { Value x_90399 = t202617.now();
(void)f4834(P16_90398, TX(202), x_90399, 105.0, 8.6, TX(1476), undefined);
}
(void)({ const Value t202618 = P16_90398; ({ const Value t202619[] = {TX(1905), ({ const Value t202620[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3900, undefined, t202620, uint32_t(5)); })}; invoke(t202618, NM(272), SITE(133344), t202619, uint32_t(2)); }); });
return undefined;
}
// function 122205
Value w15296(const Call& c) { (void)c;     Value __90645 = c[0]; Value i_90646 = c[1]; 
return Value(double(i32(num(i_90646)) & i32(1.0)));
}
// first 122779
Value w15345(const Call& c) { (void)c;     Value P15_90742 = c[0]; 
(void)({ const Value t204662 = P15_90742; ({ const Value t204663[] = {TX(9254), Value(1.2), TX(2594), Value(1.0)}; invoke(t204662, NM(198), SITE(134004), t204663, uint32_t(4)); }); });
(void)({ const Value t204664 = P15_90742; ({ const Value t204665[] = {TX(9255), TX(2607)}; invoke(t204664, NM(196), SITE(134005), t204665, uint32_t(2)); }); });
(void)({ const Value t204666 = P15_90742; ({ const Value t204667[] = {TX(9255), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t204666, NM(251), SITE(134006), t204667, uint32_t(4)); }); });
return undefined;
}
// function 123087
Value w15379(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90802 = c.fn->held_()[0];   
Value p_90803 = ({ const Value t204961[] = {t_90802}; call(G.pts2_4028, undefined, t204961, uint32_t(1)); }); Value q2_90804 = ({ const Value t204965 = ({ const Value t204964 = ({ const Value t204962 = p_90803; ({ const Value t204963[] = {Value(function(w15380, "", 1, {}, 2))}; invoke(t204962, NM(52), SITE(134094), t204963, uint32_t(1)); }); }); invoke(t204964, NM(216), SITE(134095), nullptr, uint32_t(0)); }); ({ const Value t204966[] = {Value(function(w15381, "", 1, {}, 2))}; invoke(t204965, NM(16), SITE(134096), t204966, uint32_t(1)); }); });
return f4891(({ Arr* t204967 = array(2); spread(t204967, p_90803); spread(t204967, q2_90804); Value{t204967}; }), Value(true));
}
// bonnet 124635
Value w15432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91179 = c[0]; 
Value T5_91180 = ({ const Value t208218[] = {TX(9947)}; call(G.s_4029, undefined, t208218, uint32_t(1)); }); Value G17_91181 = ({ const Value t208219[] = {TX(9948)}; call(G.s_4029, undefined, t208219, uint32_t(1)); });
for (Walk t208220(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t208220.next();) { const Value t208221 = listOf(t208220.now()); Value a2_91183 = element(t208221, 0.0); Value b_91184 = element(t208221, 1.0); Value c2_91185 = element(t208221, 2.0); Value d_91186 = element(t208221, 3.0); Value w_91187 = element(t208221, 4.0);
{
(void)({ const Value t208222 = P15_91179; ({ const Value t208223[] = {glue({TX(1694), a2_91183, TX(1), b_91184, TX(2547), c2_91185, TX(1), d_91186}), w_91187, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t208222, NM(1847), SITE(135225), t208223, uint32_t(4)); }); });
(void)({ const Value t208224 = P15_91179; ({ const Value t208225[] = {glue({TX(1694), a2_91183, TX(1), add(b_91184, Value((num(w_91187) * 0.25))), TX(2547), c2_91185, TX(1), add(d_91186, Value((num(w_91187) * 0.25)))}), Value((num(w_91187) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t208224, NM(1847), SITE(135226), t208225, uint32_t(4)); }); });
}
}
(void)({ const Value t208226 = P15_91179; ({ const Value t208227[] = {G17_91181, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t208226, NM(121), SITE(135227), t208227, uint32_t(2)); }); });
(void)({ const Value t208228 = P15_91179; ({ const Value t208229[] = {T5_91180, TX(2596)}; invoke(t208228, NM(121), SITE(135228), t208229, uint32_t(2)); }); });
(void)({ const Value t208230 = P15_91179; ({ const Value t208231[] = {T5_91180, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t208230, NM(1848), SITE(135229), t208231, uint32_t(4)); }); });
for (Walk t208232(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t208232.next();) { Value x_91188 = t208232.now();
(void)({ const Value t208233 = P15_91179; ({ const Value t208234[] = {glue({TX(1694), x_91188, TX(9949)}), Value(0.6), TX(1477), Value(0.85)}; invoke(t208233, NM(1847), SITE(135230), t208234, uint32_t(4)); }); });
}
(void)({ const Value t208235 = P15_91179; ({ const Value t208236[] = {({ const Value t208237[] = {TX(9950)}; call(G.s_4029, undefined, t208237, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t208235, NM(1847), SITE(135231), t208236, uint32_t(4)); }); });
Value N8_91182 = ({ const Value t208238[] = {TX(9951)}; call(G.m_4030, undefined, t208238, uint32_t(1)); });
(void)({ const Value t208239 = P15_91179; ({ const Value t208240[] = {N8_91182}; invoke(t208239, NM(196), SITE(135232), t208240, uint32_t(1)); }); });
(void)({ const Value t208241 = P15_91179; ({ const Value t208242[] = {N8_91182, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(0.6), TX(1409), Value(0.08)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t208241, NM(251), SITE(135233), t208242, uint32_t(4)); }); });
(void)({ const Value t208243 = P15_91179; ({ const Value t208244[] = {N8_91182, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1816), Value(0.45)}), listed({Value(0.25), TX(1816), Value(0.04)}), listed({Value(0.5), TX(1409), Value(0.12)}), listed({Value(0.75), TX(1816), Value(0.04)}), listed({Value(1.0), TX(1816), Value(0.45)})})}; invoke(t208243, NM(1846), SITE(135234), t208244, uint32_t(4)); }); });
(void)({ const Value t208245 = P15_91179; ({ const Value t208246[] = {({ const Value t208247[] = {TX(9952)}; call(G.s_4029, undefined, t208247, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.6)}; invoke(t208245, NM(198), SITE(135235), t208246, uint32_t(4)); }); });
(void)({ const Value t208248 = P15_91179; ({ const Value t208249[] = {TX(9953), Value(0.5), TX(1477), Value(0.9)}; invoke(t208248, NM(198), SITE(135236), t208249, uint32_t(4)); }); });
return undefined;
}
// front 124789
Value w15438(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91227 = c[0]; 
(void)({ const Value t208471 = P15_91227; ({ const Value t208472[] = {({ const Value t208473[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_4033, undefined, t208473, uint32_t(5)); }), TX(1470)}; invoke(t208471, NM(121), SITE(135319), t208472, uint32_t(2)); }); });
(void)({ const Value t208474 = P15_91227; ({ const Value t208475[] = {({ const Value t208476[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_4033, undefined, t208476, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t208474, NM(1848), SITE(135320), t208475, uint32_t(4)); }); });
(void)({ const Value t208477 = P15_91227; ({ const Value t208478[] = {({ const Value t208479[] = {TX(9993)}; call(G.s_4029, undefined, t208479, uint32_t(1)); })}; invoke(t208477, NM(121), SITE(135321), t208478, uint32_t(1)); }); });
(void)({ const Value t208480 = P15_91227; ({ const Value t208481[] = {({ const Value t208482[] = {TX(9993)}; call(G.s_4029, undefined, t208482, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t208480, NM(1847), SITE(135322), t208481, uint32_t(4)); }); });
Value B13_91228 = ({ const Value t208483[] = {G.S82_4043, TX(9964)}; call(G.hull4_4031, undefined, t208483, uint32_t(2)); });
(void)({ const Value t208484 = P15_91227; ({ const Value t208485[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t208484, NM(568), SITE(135323), t208485, uint32_t(3)); }); });
(void)({ const Value t208486 = P15_91227; ({ const Value t208487[] = {({ const Value t208488[] = {TX(9994)}; call(G.m_4030, undefined, t208488, uint32_t(1)); }), TX(1477)}; invoke(t208486, NM(196), SITE(135324), t208487, uint32_t(2)); }); });
(void)({ const Value t208489 = P15_91227; ({ const Value t208490[] = {B13_91228}; invoke(t208489, NM(196), SITE(135325), t208490, uint32_t(1)); }); });
(void)({ const Value t208491[] = {P15_91227, B13_91228, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round10_4034, undefined, t208491, uint32_t(6)); });
(void)({ const Value t208492 = P15_91227; ({ const Value t208493[] = {({ const Value t208494[] = {TX(9995)}; call(G.m_4030, undefined, t208494, uint32_t(1)); }), TX(1477)}; invoke(t208492, NM(196), SITE(135326), t208493, uint32_t(2)); }); });
Value S37_91229 = ({ const Value t208495[] = {TX(9996)}; call(G.m_4030, undefined, t208495, uint32_t(1)); });
(void)({ const Value t208496 = P15_91227; ({ const Value t208497[] = {S37_91229, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t208496, NM(251), SITE(135327), t208497, uint32_t(4)); }); });
(void)({ const Value t208498 = P15_91227; ({ const Value t208499[] = {({ const Value t208500[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box5_4033, undefined, t208500, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t208498, NM(196), SITE(135328), t208499, uint32_t(3)); }); });
(void)({ const Value t208501 = P15_91227; ({ const Value t208502[] = {TX(9997), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t208501, NM(198), SITE(135329), t208502, uint32_t(4)); }); });
(void)({ const Value t208503 = P15_91227; ({ const Value t208504[] = {TX(9998), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t208503, NM(1847), SITE(135330), t208504, uint32_t(4)); }); });
(void)({ const Value t208505 = P15_91227; ({ const Value t208506[] = {({ const Value t208507[] = {TX(9999)}; call(G.s_4029, undefined, t208507, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.3)}; invoke(t208505, NM(1847), SITE(135331), t208506, uint32_t(4)); }); });
(void)({ const Value t208508 = P15_91227; ({ const Value t208509[] = {({ const Value t208510[] = {TX(10000)}; call(G.s_4029, undefined, t208510, uint32_t(1)); }), Value(0.8), TX(1477), Value(1.0)}; invoke(t208508, NM(198), SITE(135332), t208509, uint32_t(4)); }); });
(void)({ const Value t208511 = P15_91227; ({ const Value t208512[] = {({ const Value t208513[] = {TX(10001)}; call(G.s_4029, undefined, t208513, uint32_t(1)); }), Value(0.8), TX(1477), Value(1.0)}; invoke(t208511, NM(198), SITE(135333), t208512, uint32_t(4)); }); });
(void)({ const Value t208514 = P15_91227; ({ const Value t208515[] = {({ const Value t208516[] = {TX(10002)}; call(G.s_4029, undefined, t208516, uint32_t(1)); }), TX(1477)}; invoke(t208514, NM(121), SITE(135334), t208515, uint32_t(2)); }); });
(void)({ const Value t208517 = P15_91227; ({ const Value t208518[] = {({ const Value t208519[] = {TX(10003)}; call(G.s_4029, undefined, t208519, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t208517, NM(1847), SITE(135335), t208518, uint32_t(4)); }); });
Value K_91230 = ({ const Value t208520[] = {TX(10004)}; call(G.m_4030, undefined, t208520, uint32_t(1)); });
(void)({ const Value t208521 = P15_91227; ({ const Value t208522[] = {K_91230, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t208521, NM(251), SITE(135336), t208522, uint32_t(4)); }); });
(void)({ const Value t208523 = P15_91227; ({ const Value t208524[] = {({ const Value t208525[] = {TX(10005)}; call(G.s_4029, undefined, t208525, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t208523, NM(1847), SITE(135337), t208524, uint32_t(4)); }); });
(void)({ const Value t208526 = P15_91227; ({ const Value t208527[] = {({ const Value t208528[] = {TX(10006)}; call(G.s_4029, undefined, t208528, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.28)}; invoke(t208526, NM(1847), SITE(135338), t208527, uint32_t(4)); }); });
(void)({ const Value t208529 = P15_91227; ({ const Value t208530[] = {({ const Value t208531[] = {TX(10007)}; call(G.s_4029, undefined, t208531, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t208529, NM(196), SITE(135339), t208530, uint32_t(2)); }); });
{ double x_91238 = (-39.0);
for (; (x_91238 < (-24.0)); (void)(x_91238 = (x_91238 + 1.4))) {
(void)({ const Value t208533 = P15_91227; ({ const Value t208534[] = {glue({TX(1694), Value(x_91238), TX(10008), Value((x_91238 + 0.5)), TX(10009)}), Value(0.3), TX(1477), Value(0.6)}; invoke(t208533, NM(198), SITE(135340), t208534, uint32_t(4)); }); });
} }
(void)({ const Value t208535 = P15_91227; ({ const Value t208536[] = {({ const Value t208537[] = {TX(10010)}; call(G.s_4029, undefined, t208537, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t208535, NM(121), SITE(135341), t208536, uint32_t(2)); }); });
(void)({ const Value t208538 = P15_91227; ({ const Value t208539[] = {({ const Value t208540[] = {TX(10010)}; call(G.s_4029, undefined, t208540, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t208538, NM(1847), SITE(135342), t208539, uint32_t(4)); }); });
{ double x_91239 = 8.0;
for (; (x_91239 < 22.0); (void)(x_91239 = (x_91239 + 1.4))) {
(void)({ const Value t208542 = P15_91227; ({ const Value t208543[] = {glue({TX(1694), Value(x_91239), TX(10011), Value(x_91239), TX(1), Value(((x_91239 < 13.6) ? (84.5 + ((x_91239 - 5.4) * 0.48)) : (88.2 - ((x_91239 - 13.6) * 0.36))))}), Value(0.3), TX(1477), Value(0.5)}; invoke(t208542, NM(1847), SITE(135343), t208543, uint32_t(4)); }); });
} }
(void)({ const Value t208544 = P15_91227; ({ const Value t208545[] = {({ const Value t208546[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_4033, undefined, t208546, uint32_t(5)); }), TX(2594)}; invoke(t208544, NM(121), SITE(135344), t208545, uint32_t(2)); }); });
(void)({ const Value t208547 = P15_91227; ({ const Value t208548[] = {({ const Value t208549[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_4033, undefined, t208549, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t208547, NM(1847), SITE(135345), t208548, uint32_t(4)); }); });
Value F6_91231 = ({ const Value t208550[] = {TX(10012)}; call(G.s_4029, undefined, t208550, uint32_t(1)); });
(void)({ const Value t208551 = P15_91227; ({ const Value t208552[] = {F6_91231}; invoke(t208551, NM(121), SITE(135346), t208552, uint32_t(1)); }); });
(void)({ const Value t208553 = P15_91227; ({ const Value t208554[] = {F6_91231, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1470), Value(0.55)}), listed({Value(0.4), TX(1470), Value(0.16)}), listed({Value(0.8), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t208553, NM(1848), SITE(135347), t208554, uint32_t(4)); }); });
(void)({ const Value t208555 = P15_91227; ({ const Value t208556[] = {({ const Value t208557[] = {TX(10013)}; call(G.s_4029, undefined, t208557, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t208555, NM(1847), SITE(135348), t208556, uint32_t(4)); }); });
(void)({ const Value t208558 = P15_91227; ({ const Value t208559[] = {({ const Value t208560[] = {TX(10014)}; call(G.s_4029, undefined, t208560, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.6)}; invoke(t208558, NM(1847), SITE(135349), t208559, uint32_t(4)); }); });
for (Walk t208561(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t208561.next();) { const Value t208562 = listOf(t208561.now()); Value x_91240 = element(t208562, 0.0); Value y_91241 = element(t208562, 1.0);
(void)({ const Value t208563 = P15_91227; ({ const Value t208564[] = {({ const Value t208565[] = {x_91240, y_91241, Value(0.55)}; call(G.ring4_4032, undefined, t208565, uint32_t(3)); }), TX(2594), Value(0.9)}; invoke(t208563, NM(121), SITE(135350), t208564, uint32_t(3)); }); });
}
Value H6_91232 = ({ const Value t208566[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_4033, undefined, t208566, uint32_t(5)); });
(void)({ const Value t208567 = P15_91227; ({ const Value t208568[] = {H6_91232, TX(1477)}; invoke(t208567, NM(196), SITE(135351), t208568, uint32_t(2)); }); });
(void)({ const Value t208569 = P15_91227; ({ const Value t208570[] = {H6_91232, Value(0.5), TX(2550), Value(0.8)}; invoke(t208569, NM(198), SITE(135352), t208570, uint32_t(4)); }); });
{ double y_91242 = 58.8;
for (; (y_91242 < 74.0); (void)(y_91242 = (y_91242 + 2.0))) {
{
(void)({ const Value t208572 = P15_91227; ({ const Value t208573[] = {glue({TX(2573), Value(y_91242), TX(10015), Value(y_91242)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t208572, NM(1847), SITE(135353), t208573, uint32_t(4)); }); });
(void)({ const Value t208574 = P15_91227; ({ const Value t208575[] = {glue({TX(2573), Value((y_91242 + 0.4)), TX(10015), Value((y_91242 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t208574, NM(1847), SITE(135354), t208575, uint32_t(4)); }); });
}
} }
(void)({ const Value t208576 = P15_91227; ({ const Value t208577[] = {({ const Value t208578[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_4033, undefined, t208578, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t208576, NM(1847), SITE(135355), t208577, uint32_t(4)); }); });
Value L3_91233 = ({ const Value t208579[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_4033, undefined, t208579, uint32_t(5)); });
(void)({ const Value t208580 = P15_91227; ({ const Value t208581[] = {TX(202), L3_91233}; invoke(t208580, NM(272), SITE(135356), t208581, uint32_t(2)); }); });
(void)({ const Value t208582 = P15_91227; ({ const Value t208583[] = {L3_91233, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.5), TX(1477), Value(0.02)}), listed({Value(0.75), TX(1628), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.12)})})}; invoke(t208582, NM(1848), SITE(135357), t208583, uint32_t(4)); }); });
{ double x_91243 = 60.0;
for (; (x_91243 < 77.0); (void)(x_91243 = (x_91243 + 1.7))) {
(void)({ const Value t208585 = P15_91227; ({ const Value t208586[] = {glue({TX(1694), Value(x_91243), TX(10016), Value(x_91243), TX(10017)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t208585, NM(1847), SITE(135358), t208586, uint32_t(4)); }); });
} }
(void)({ const Value t208587 = P15_91227; ({ const Value t208588[] = {L3_91233, Value(0.6), TX(2594), Value(0.9)}; invoke(t208587, NM(1847), SITE(135359), t208588, uint32_t(4)); }); });
Value N8_91234 = ({ const Value t208589[] = {TX(10018)}; call(G.m_4030, undefined, t208589, uint32_t(1)); });
(void)({ const Value t208590 = P15_91227; ({ const Value t208591[] = {N8_91234, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.55), TX(1409), Value(0.03)}), listed({Value(1.0), TX(1409), Value(0.38)})})}; invoke(t208590, NM(251), SITE(135360), t208591, uint32_t(4)); }); });
(void)({ const Value t208592 = P15_91227; ({ const Value t208593[] = {TX(10019), Value(0.4), TX(2550), Value(0.7)}; invoke(t208592, NM(198), SITE(135361), t208593, uint32_t(4)); }); });
(void)({ const Value t208594 = P15_91227; ({ const Value t208595[] = {({ const Value t208596[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_4033, undefined, t208596, uint32_t(5)); }), TX(1477)}; invoke(t208594, NM(196), SITE(135362), t208595, uint32_t(2)); }); });
{ double x_91244 = 1.0;
for (; (x_91244 < 32.0); (void)(x_91244 = (x_91244 + 1.5))) {
(void)({ const Value t208598 = P15_91227; ({ const Value t208599[] = {glue({TX(1694), Value(x_91244), TX(10020), Value(x_91244), TX(10021)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t208598, NM(1847), SITE(135363), t208599, uint32_t(4)); }); });
} }
{ double y_91245 = 44.6;
for (; (y_91245 < 51.0); (void)(y_91245 = (y_91245 + 1.3))) {
(void)({ const Value t208601 = P15_91227; ({ const Value t208602[] = {glue({TX(10022), Value(y_91245), TX(10023), Value(y_91245)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t208601, NM(198), SITE(135364), t208602, uint32_t(4)); }); });
} }
Value I2_91235 = ({ const Value t208603[] = {TX(10024)}; call(G.s_4029, undefined, t208603, uint32_t(1)); });
(void)({ const Value t208604 = P15_91227; ({ const Value t208605[] = {TX(1905), I2_91235}; invoke(t208604, NM(272), SITE(135365), t208605, uint32_t(2)); }); });
{ double x_91246 = 72.6;
for (; (x_91246 < 80.0); (void)(x_91246 = (x_91246 + 1.2))) {
(void)({ const Value t208607 = P15_91227; ({ const Value t208608[] = {glue({TX(1694), Value(x_91246), TX(10025), Value(x_91246), TX(10026)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t208607, NM(1847), SITE(135366), t208608, uint32_t(4)); }); });
} }
(void)({ const Value t208609 = P15_91227; ({ const Value t208610[] = {I2_91235, Value(0.5), TX(1477), Value(0.7)}; invoke(t208609, NM(1847), SITE(135367), t208610, uint32_t(4)); }); });
Value A3_91236 = ({ const Value t208611[] = {TX(10027)}; call(G.m_4030, undefined, t208611, uint32_t(1)); });
(void)({ const Value t208612 = P15_91227; ({ const Value t208613[] = {A3_91236}; invoke(t208612, NM(196), SITE(135368), t208613, uint32_t(1)); }); });
(void)({ const Value t208614 = P15_91227; ({ const Value t208615[] = {A3_91236, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.6), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1470), Value(0.4)})})}; invoke(t208614, NM(251), SITE(135369), t208615, uint32_t(4)); }); });
(void)({ const Value t208616 = P15_91227; ({ const Value t208617[] = {TX(10028), Value(0.35), TX(2550), Value(0.4)}; invoke(t208616, NM(198), SITE(135370), t208617, uint32_t(4)); }); });
Value D10_91237 = ({ const Value t208618[] = {TX(10029)}; call(G.m_4030, undefined, t208618, uint32_t(1)); });
(void)({ const Value t208619 = P15_91227; ({ const Value t208620[] = {D10_91237}; invoke(t208619, NM(196), SITE(135371), t208620, uint32_t(1)); }); });
(void)({ const Value t208621 = P15_91227; ({ const Value t208622[] = {D10_91237, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.7), TX(1470), Value(0.16)}), listed({Value(1.0), TX(1470), Value(0.02)})})}; invoke(t208621, NM(251), SITE(135372), t208622, uint32_t(4)); }); });
(void)({ const Value t208623 = P15_91227; ({ const Value t208624[] = {TX(10030), Value(0.4), TX(2550), Value(0.6)}; invoke(t208623, NM(198), SITE(135373), t208624, uint32_t(4)); }); });
for (Walk t208625(listed({Value(40.0), Value(83.0)})); t208625.next();) { Value x_91247 = t208625.now();
(void)({ const Value t208626 = P15_91227; ({ const Value t208627[] = {({ const Value t208628[] = {x_91247, Value(20.4), Value(0.6)}; call(G.ring4_4032, undefined, t208628, uint32_t(3)); }), TX(2594), Value(0.9)}; invoke(t208626, NM(121), SITE(135374), t208627, uint32_t(3)); }); });
}
(void)({ const Value t208629 = P15_91227; ({ const Value t208630[] = {({ const Value t208631[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring4_4032, undefined, t208631, uint32_t(3)); }), TX(2594), Value(0.9)}; invoke(t208629, NM(196), SITE(135375), t208630, uint32_t(3)); }); });
(void)({ const Value t208632 = P15_91227; ({ const Value t208633[] = {TX(10031), Value(1.2), TX(2577), Value(1.0)}; invoke(t208632, NM(1847), SITE(135376), t208633, uint32_t(4)); }); });
for (Walk t208634(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t208634.next();) { const Value t208635 = listOf(t208634.now()); Value x_91248 = element(t208635, 0.0); Value y_91249 = element(t208635, 1.0);
{
(void)({ const Value t208636 = P15_91227; ({ const Value t208637[] = {({ const Value t208638[] = {add(x_91248, Value(0.3)), Value((num(y_91249) - 1.4)), Value(10.8)}; call(G.ring4_4032, undefined, t208638, uint32_t(3)); }), TX(1816), Value(0.3)}; invoke(t208636, NM(121), SITE(135377), t208637, uint32_t(3)); }); });
(void)({ const Value t208639 = P15_91227; ({ const Value t208640[] = {({ const Value t208641[] = {x_91248, y_91249, Value(10.4)}; call(G.ring4_4032, undefined, t208641, uint32_t(3)); }), TX(1477)}; invoke(t208639, NM(121), SITE(135378), t208640, uint32_t(2)); }); });
(void)({ const Value t208642 = P15_91227; ({ const Value t208643[] = {TX(202), ({ const Value t208644[] = {x_91248, y_91249, Value(9.3)}; call(G.ring4_4032, undefined, t208644, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t208642, NM(272), SITE(135379), t208643, uint32_t(3)); }); });
(void)({ const Value t208645 = P15_91227; ({ const Value t208646[] = {({ const Value t208647[] = {x_91248, y_91249, Value(9.3)}; call(G.ring4_4032, undefined, t208647, uint32_t(3)); }), Value((num(y_91249) - 9.3)), add(y_91249, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1628), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t208645, NM(1848), SITE(135380), t208646, uint32_t(4)); }); });
{ double q2_91250 = (-8.0);
for (; (q2_91250 < 8.4); (void)(q2_91250 = (q2_91250 + 1.15))) {
{
double e_91251 = std::sqrt(((9.0 * 9.0) - ({ double t208649 = q2_91250; (t208649 * q2_91250); })));
(void)({ const Value t208650 = P15_91227; ({ const Value t208651[] = {glue({TX(1694), add(x_91248, Value(q2_91250)), TX(1), Value((num(y_91249) - e_91251)), TX(2547), add(x_91248, Value(q2_91250)), TX(1), add(y_91249, Value(e_91251))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t208650, NM(1847), SITE(135381), t208651, uint32_t(4)); }); });
}
} }
(void)({ const Value t208652 = P15_91227; ({ const Value t208653[] = {({ const Value t208654[] = {x_91248, y_91249, Value(2.3)}; call(G.ring4_4032, undefined, t208654, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t208652, NM(1847), SITE(135382), t208653, uint32_t(4)); }); });
(void)({ const Value t208655 = P15_91227; ({ const Value t208656[] = {({ const Value t208657[] = {x_91248, y_91249, Value(9.7)}; call(G.ring4_4032, undefined, t208657, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t208655, NM(1847), SITE(135383), t208656, uint32_t(4)); }); });
}
}
return undefined;
}
// m3 125310
Value f15473(Value b_91440, double t_91441, Value col_91436) { 
return ({ const Value t209519 = col_91436; ({ const Value t209520[] = {Value(function(w15474, "", 2, {b_91440, Value(t_91441)}, 2))}; invoke(t209519, NM(16), SITE(135664), t209520, uint32_t(1)); }); });
}
// spoke2 125323
Value w15476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91450 = c[0]; const Value t209539 = listOf(c[1]); const Value t209540 = listOf(element(t209539, 0.0)); Value a2_91451 = element(t209540, 0.0); Value b_91452 = element(t209540, 1.0); const Value t209541 = listOf(element(t209539, 1.0)); Value c2_91453 = element(t209541, 0.0); Value d_91454 = element(t209541, 1.0); Value w_91455 = c[2]; Value v_91456 = c[3]; Value col_91457 = c[4]; 
double l_91458 = ({ double t209542 = (num(c2_91453) - num(a2_91451)); Jhypot(t209542, (num(d_91454) - num(b_91452))); }); double x_91459 = (((-(num(d_91454) - num(b_91452))) / l_91458) / 2.0); double y_91460 = (((num(c2_91453) - num(a2_91451)) / l_91458) / 2.0); Value q2_91461 = glue({TX(1694), ({ const Value t209543[] = {add(a2_91451, Value((x_91459 * num(w_91455))))}; call(G.R_4050, undefined, t209543, uint32_t(1)); }), TX(1), ({ const Value t209544[] = {add(b_91452, Value((y_91460 * num(w_91455))))}; call(G.R_4050, undefined, t209544, uint32_t(1)); }), TX(2547), ({ const Value t209545[] = {add(c2_91453, Value((x_91459 * num(v_91456))))}; call(G.R_4050, undefined, t209545, uint32_t(1)); }), TX(1), ({ const Value t209546[] = {add(d_91454, Value((y_91460 * num(v_91456))))}; call(G.R_4050, undefined, t209546, uint32_t(1)); }), TX(2547), ({ const Value t209547[] = {Value((num(c2_91453) - (x_91459 * num(v_91456))))}; call(G.R_4050, undefined, t209547, uint32_t(1)); }), TX(1), ({ const Value t209548[] = {Value((num(d_91454) - (y_91460 * num(v_91456))))}; call(G.R_4050, undefined, t209548, uint32_t(1)); }), TX(2547), ({ const Value t209549[] = {Value((num(a2_91451) - (x_91459 * num(w_91455))))}; call(G.R_4050, undefined, t209549, uint32_t(1)); }), TX(1), ({ const Value t209550[] = {Value((num(b_91452) - (y_91460 * num(w_91455))))}; call(G.R_4050, undefined, t209550, uint32_t(1)); }), TX(2548)});
(void)({ const Value t209551 = P15_91450; ({ const Value t209552[] = {q2_91461, col_91457}; invoke(t209551, NM(196), SITE(135670), t209552, uint32_t(2)); }); });
(void)({ const Value t209553 = P15_91450; ({ const Value t209554[] = {q2_91461, Value(0.3), TX(1477), Value(0.5)}; invoke(t209553, NM(198), SITE(135671), t209554, uint32_t(4)); }); });
return undefined;
}
// draw 126327
Value w15516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91686 = c[0]; 
Value c2_91687 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_91688 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t211675[] = {P15_91686, Value(4.0)}; call(G.stalks_4068, undefined, t211675, uint32_t(2)); });
for (Walk t211676(listed({Value((-1.0)), Value(1.0)})); t211676.next();) { Value k_91691 = t211676.now();
{
(void)({ const Value t211677[] = {P15_91686, listed({listed({Value((num(k_91691) * 5.0)), Value((-1.2))}), listed({Value((num(k_91691) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_91687}; call(G.spoke2_4066, undefined, t211677, uint32_t(5)); });
(void)({ const Value t211678[] = {P15_91686, listed({listed({Value((num(k_91691) * 9.4)), Value((-3.6))}), listed({Value((num(k_91691) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_91688}; call(G.spoke2_4066, undefined, t211678, uint32_t(5)); });
}
}
(void)({ const Value t211679[] = {P15_91686, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_91687}; call(G.spoke2_4066, undefined, t211679, uint32_t(5)); });
(void)({ const Value t211680[] = {P15_91686, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_91688}; call(G.spoke2_4066, undefined, t211680, uint32_t(5)); });
(void)({ const Value t211681[] = {P15_91686, Value(18.6), Value(3.2), c2_91687}; call(G.rim2_4065, undefined, t211681, uint32_t(4)); });
Value h4_91689 = ({ const Value t211682[] = {TX(10586)}; call(G.shut_4056, undefined, t211682, uint32_t(1)); });
(void)({ const Value t211683 = P15_91686; ({ const Value t211684[] = {h4_91689, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t211683, NM(251), SITE(136391), t211684, uint32_t(4)); }); });
(void)({ const Value t211685 = P15_91686; ({ const Value t211686[] = {h4_91689, Value(0.4), TX(1477), Value(0.7)}; invoke(t211685, NM(198), SITE(136392), t211686, uint32_t(4)); }); });
Value q2_91690 = ({ const Value t211687[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_4059, undefined, t211687, uint32_t(5)); });
(void)({ const Value t211688 = P15_91686; ({ const Value t211689[] = {q2_91690, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t211688, NM(196), SITE(136393), t211689, uint32_t(2)); }); });
(void)({ const Value t211690 = P15_91686; ({ const Value t211691[] = {q2_91690, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t211690, NM(198), SITE(136394), t211691, uint32_t(4)); }); });
return undefined;
}
// draw 126485
Value w15521(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91710 = c[0]; 
Value c2_91711 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t212008 = P15_91710; ({ const Value t212009[] = {({ const Value t212010[] = {TX(10656)}; call(G.half2_4054, undefined, t212010, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t212008, NM(251), SITE(136497), t212009, uint32_t(4)); }); });
(void)({ const Value t212011 = P15_91710; ({ const Value t212012[] = {({ const Value t212013[] = {TX(10657)}; call(G.run4_4057, undefined, t212013, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t212011, NM(1847), SITE(136498), t212012, uint32_t(4)); }); });
for (Walk t212014(listed({Value((-1.0)), Value(1.0)})); t212014.next();) { Value k_91712 = t212014.now();
{
Value q2_91713 = ({ const Value t212015[] = {Value(((num(k_91712) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_4059, undefined, t212015, uint32_t(5)); });
(void)({ const Value t212016 = P15_91710; ({ const Value t212017[] = {q2_91713, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212016, NM(196), SITE(136499), t212017, uint32_t(2)); }); });
(void)({ const Value t212018 = P15_91710; ({ const Value t212019[] = {q2_91713, Value(0.3), TX(2577), Value(0.5)}; invoke(t212018, NM(198), SITE(136500), t212019, uint32_t(4)); }); });
(void)({ const Value t212020 = P15_91710; ({ const Value t212021[] = {({ const Value t212022[] = {Value((num(k_91712) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_4058, undefined, t212022, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t212020, NM(196), SITE(136501), t212021, uint32_t(2)); }); });
(void)({ const Value t212023 = P15_91710; ({ const Value t212024[] = {({ const Value t212025[] = {Value((num(k_91712) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_4058, undefined, t212025, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t212023, NM(196), SITE(136502), t212024, uint32_t(2)); }); });
}
}
(void)({ const Value t212026[] = {P15_91710, Value(19.0), Value(2.9), c2_91711}; call(G.rim2_4065, undefined, t212026, uint32_t(4)); });
(void)({ const Value t212027 = P15_91710; ({ const Value t212028[] = {({ const Value t212029[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_4058, undefined, t212029, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t212027, NM(198), SITE(136503), t212028, uint32_t(4)); }); });
(void)({ const Value t212030 = P15_91710; ({ const Value t212031[] = {({ const Value t212032[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_4058, undefined, t212032, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t212030, NM(251), SITE(136504), t212031, uint32_t(4)); }); });
return undefined;
}
// bonnet 126949
Value w15537(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91778 = c[0]; 
for (Walk t212994(listed({Value((-25.0)), Value(53.0)})); t212994.next();) { Value x_91780 = t212994.now();
{
(void)({ const Value t212995 = P15_91778; ({ const Value t212996[] = {({ const Value t212997[] = {x_91780, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4059, undefined, t212997, uint32_t(5)); }), TX(1476)}; invoke(t212995, NM(196), SITE(136828), t212996, uint32_t(2)); }); });
(void)({ const Value t212998 = P15_91778; ({ const Value t212999[] = {({ const Value t213000[] = {x_91780, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4059, undefined, t213000, uint32_t(5)); }), x_91780, add(x_91780, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1628)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1476)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t212998, NM(1846), SITE(136829), t212999, uint32_t(4)); }); });
(void)({ const Value t213001 = P15_91778; ({ const Value t213002[] = {({ const Value t213003[] = {x_91780, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_4059, undefined, t213003, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t213001, NM(196), SITE(136830), t213002, uint32_t(2)); }); });
(void)({ const Value t213004 = P15_91778; ({ const Value t213005[] = {({ const Value t213006[] = {Value((num(x_91780) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_4059, undefined, t213006, uint32_t(5)); }), TX(2576)}; invoke(t213004, NM(196), SITE(136831), t213005, uint32_t(2)); }); });
(void)({ const Value t213007 = P15_91778; ({ const Value t213008[] = {({ const Value t213009[] = {x_91780, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4059, undefined, t213009, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t213007, NM(198), SITE(136832), t213008, uint32_t(4)); }); });
}
}
Value b_91779 = ({ const Value t213010[] = {TX(10829)}; call(G.shut_4056, undefined, t213010, uint32_t(1)); });
(void)({ const Value t213011 = P15_91778; ({ const Value t213012[] = {b_91779}; invoke(t213011, NM(196), SITE(136833), t213012, uint32_t(1)); }); });
(void)({ const Value t213013 = P15_91778; ({ const Value t213014[] = {b_91779, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.5), TX(1499), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.9)})})}; invoke(t213013, NM(251), SITE(136834), t213014, uint32_t(4)); }); });
(void)({ const Value t213015 = P15_91778; ({ const Value t213016[] = {b_91779, Value(0.5), TX(2550), Value(0.7)}; invoke(t213015, NM(198), SITE(136835), t213016, uint32_t(4)); }); });
(void)({ const Value t213017 = P15_91778; ({ const Value t213018[] = {({ const Value t213019[] = {TX(10830)}; call(G.run4_4057, undefined, t213019, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t213017, NM(198), SITE(136836), t213018, uint32_t(4)); }); });
(void)({ const Value t213020 = P15_91778; ({ const Value t213021[] = {({ const Value t213022[] = {TX(10831)}; call(G.run4_4057, undefined, t213022, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t213020, NM(198), SITE(136837), t213021, uint32_t(4)); }); });
(void)({ const Value t213023 = P15_91778; ({ const Value t213024[] = {({ const Value t213025[] = {TX(10832)}; call(G.run4_4057, undefined, t213025, uint32_t(1)); }), Value(0.9), TX(1476), Value(1.0)}; invoke(t213023, NM(198), SITE(136838), t213024, uint32_t(4)); }); });
(void)({ const Value t213026 = P15_91778; ({ const Value t213027[] = {({ const Value t213028[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_4059, undefined, t213028, uint32_t(5)); }), TX(1476)}; invoke(t213026, NM(196), SITE(136839), t213027, uint32_t(2)); }); });
(void)({ const Value t213029 = P15_91778; ({ const Value t213030[] = {({ const Value t213031[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_4059, undefined, t213031, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t213029, NM(251), SITE(136840), t213030, uint32_t(4)); }); });
(void)({ const Value t213032 = P15_91778; ({ const Value t213033[] = {({ const Value t213034[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_4059, undefined, t213034, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t213032, NM(198), SITE(136841), t213033, uint32_t(4)); }); });
return undefined;
}
// dash 129540
Value w15664(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92459 = c[0]; 
(void)({ const Value t217458[] = {P15_92459, TX(11733), Value((-28.0)), Value((-15.4))}; call(G.lid3_4151, undefined, t217458, uint32_t(4)); });
(void)({ const Value t217459 = P15_92459; ({ const Value t217460[] = {TX(11734), TX(1477)}; invoke(t217459, NM(196), SITE(138520), t217460, uint32_t(2)); }); });
(void)({ const Value t217461 = P15_92459; ({ const Value t217462[] = {TX(11735), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t217461, NM(251), SITE(138521), t217462, uint32_t(4)); }); });
(void)({ const Value t217463 = P15_92459; ({ const Value t217464[] = {TX(11736), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t217463, NM(196), SITE(138522), t217464, uint32_t(2)); }); });
(void)({ const Value t217465 = P15_92459; ({ const Value t217466[] = {({ const Value t217467[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4139, undefined, t217467, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t217465, NM(196), SITE(138523), t217466, uint32_t(2)); }); });
(void)({ const Value t217468 = P15_92459; ({ const Value t217469[] = {({ const Value t217470[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4139, undefined, t217470, uint32_t(5)); }), TX(1477)}; invoke(t217468, NM(196), SITE(138524), t217469, uint32_t(2)); }); });
(void)({ const Value t217471 = P15_92459; ({ const Value t217472[] = {({ const Value t217473[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_4139, undefined, t217473, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t217471, NM(196), SITE(138525), t217472, uint32_t(2)); }); });
{ double i_92460 = 0.0;
for (; (i_92460 < 9.0); (i_92460 = (i_92460 + 1.0))) {
(void)({ const Value t217475 = P15_92459; ({ const Value t217476[] = {({ const Value t217477[] = {Value((34.0 + (Jmod(i_92460, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_92460 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_4139, undefined, t217477, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t217475, NM(196), SITE(138526), t217476, uint32_t(2)); }); });
} }
(void)({ const Value t217478[] = {P15_92459, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4148, undefined, t217478, uint32_t(7)); });
(void)({ const Value t217479[] = {P15_92459, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4148, undefined, t217479, uint32_t(7)); });
(void)({ const Value t217480 = P15_92459; ({ const Value t217481[] = {TX(11737), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t217480, NM(196), SITE(138527), t217481, uint32_t(2)); }); });
(void)({ const Value t217482 = P15_92459; ({ const Value t217483[] = {TX(11738), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t217482, NM(198), SITE(138528), t217483, uint32_t(4)); }); });
(void)({ const Value t217484 = P15_92459; ({ const Value t217485[] = {({ const Value t217486[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_4139, undefined, t217486, uint32_t(5)); }), TX(1477)}; invoke(t217484, NM(196), SITE(138529), t217485, uint32_t(2)); }); });
for (Walk t217487(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t217487.next();) { Value x_92461 = t217487.now();
(void)({ const Value t217488 = P15_92459; ({ const Value t217489[] = {({ const Value t217490[] = {x_92461, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_4139, undefined, t217490, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t217488, NM(196), SITE(138530), t217489, uint32_t(2)); }); });
}
(void)({ const Value t217491[] = {P15_92459, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4148, undefined, t217491, uint32_t(7)); });
(void)({ const Value t217492 = P15_92459; ({ const Value t217493[] = {TX(11739), Value(0.5), TX(1477), Value(0.8)}; invoke(t217492, NM(198), SITE(138531), t217493, uint32_t(4)); }); });
(void)({ const Value t217494[] = {P15_92459, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_4149, undefined, t217494, uint32_t(4)); });
(void)({ const Value t217495 = P15_92459; ({ const Value t217496[] = {TX(11740), Value(0.5), TX(1477), Value(0.8)}; invoke(t217495, NM(198), SITE(138532), t217496, uint32_t(4)); }); });
(void)({ const Value t217497[] = {P15_92459, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent5_4148, undefined, t217497, uint32_t(7)); });
(void)({ const Value t217498 = P15_92459; ({ const Value t217499[] = {TX(11741), Value(0.5), TX(1477), Value(0.7)}; invoke(t217498, NM(198), SITE(138533), t217499, uint32_t(4)); }); });
(void)({ const Value t217500[] = {P15_92459, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_4152, undefined, t217500, uint32_t(5)); });
return undefined;
}
// draw 129901
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92511 = c[0]; 

for (Walk t218120(listed({Value(14.0), Value(166.0), Value(270.0)})); t218120.next();) { Value a2_92522 = t218120.now();
(void)f15675(a2_92522, undefined, P15_92511);
}
(void)({ const Value t218121[] = {P15_92511, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_4150, undefined, t218121, uint32_t(5)); });
(void)({ const Value t218122 = P15_92511; ({ const Value t218123[] = {({ const Value t218124[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_4140, undefined, t218124, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t218122, NM(198), SITE(138769), t218123, uint32_t(4)); }); });
(void)({ const Value t218125 = P15_92511; ({ const Value t218126[] = {({ const Value t218127[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4140, undefined, t218127, uint32_t(3)); }), TX(1476)}; invoke(t218125, NM(196), SITE(138770), t218126, uint32_t(2)); }); });
(void)({ const Value t218128 = P15_92511; ({ const Value t218129[] = {({ const Value t218130[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4140, undefined, t218130, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2576)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t218128, NM(251), SITE(138771), t218129, uint32_t(4)); }); });
(void)({ const Value t218131 = P15_92511; ({ const Value t218132[] = {({ const Value t218133[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4140, undefined, t218133, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.7)}; invoke(t218131, NM(198), SITE(138772), t218132, uint32_t(4)); }); });
(void)({ const Value t218134 = P15_92511; ({ const Value t218135[] = {({ const Value t218136[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4140, undefined, t218136, uint32_t(3)); }), TX(1477)}; invoke(t218134, NM(196), SITE(138773), t218135, uint32_t(2)); }); });
(void)({ const Value t218137 = P15_92511; ({ const Value t218138[] = {({ const Value t218139[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_4140, undefined, t218139, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t218137, NM(196), SITE(138774), t218138, uint32_t(2)); }); });
return undefined;
}
// dash 131894
Value w15752(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93044 = c[0]; 
(void)({ const Value t221490 = P15_93044; ({ const Value t221491[] = {TX(12548), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t221490, NM(196), SITE(140100), t221491, uint32_t(2)); }); });
(void)({ const Value t221492 = P15_93044; ({ const Value t221493[] = {TX(12549), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1477), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t221492, NM(251), SITE(140101), t221493, uint32_t(4)); }); });
Value H6_93045 = TX(12550);
(void)({ const Value t221494 = P15_93044; ({ const Value t221495[] = {H6_93045, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t221494, NM(196), SITE(140102), t221495, uint32_t(2)); }); });
(void)({ const Value t221496 = P15_93044; ({ const Value t221497[] = {TX(12551), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t221496, NM(198), SITE(140103), t221497, uint32_t(4)); }); });
Value Z6_93046 = TX(12552);
(void)({ const Value t221498 = P15_93044; ({ const Value t221499[] = {Z6_93046, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t221498, NM(251), SITE(140104), t221499, uint32_t(4)); }); });
(void)({ const Value t221500 = P15_93044; ({ const Value t221501[] = {Z6_93046, Value(0.3), TX(1477), Value(0.7)}; invoke(t221500, NM(198), SITE(140105), t221501, uint32_t(4)); }); });
(void)({ const Value t221502 = P15_93044; ({ const Value t221503[] = {TX(12553), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t221502, NM(196), SITE(140106), t221503, uint32_t(2)); }); });
for (Walk t221504(listed({Value((-6.2)), Value(7.6)})); t221504.next();) { Value x_93049 = t221504.now();
(void)({ const Value t221505 = P15_93044; ({ const Value t221506[] = {glue({TX(1694), Value((num(x_93049) - 1.2)), TX(12554)}), TX(1477), Value(0.85)}; invoke(t221505, NM(196), SITE(140107), t221506, uint32_t(3)); }); });
}
Value M7_93047 = TX(12555);
(void)({ const Value t221507 = P15_93044; ({ const Value t221508[] = {M7_93047, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t221507, NM(251), SITE(140108), t221508, uint32_t(4)); }); });
(void)({ const Value t221509 = P15_93044; ({ const Value t221510[] = {M7_93047, Value(0.4), TX(1477), Value(0.7)}; invoke(t221509, NM(198), SITE(140109), t221510, uint32_t(4)); }); });
for (Walk t221511(listed({Value(35.6), Value(48.4)})); t221511.next();) { Value x_93050 = t221511.now();
{
(void)({ const Value t221512 = P15_93044; ({ const Value t221513[] = {({ const Value t221514[] = {x_93050, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_4108, undefined, t221514, uint32_t(5)); }), TX(1477)}; invoke(t221512, NM(196), SITE(140110), t221513, uint32_t(2)); }); });
{ double k_93051 = 0.0;
for (; (k_93051 < 5.0); (k_93051 = (k_93051 + 1.0))) {
(void)({ const Value t221516 = P15_93044; ({ const Value t221517[] = {glue({TX(1694), Value((num(x_93050) - 5.2)), TX(1), Value(((-27.0) + (k_93051 * 1.2))), TX(2547), add(x_93050, Value(5.2)), TX(1), Value(((-27.0) + (k_93051 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t221516, NM(198), SITE(140111), t221517, uint32_t(4)); }); });
} }
(void)({ const Value t221518 = P15_93044; ({ const Value t221519[] = {glue({TX(1694), x_93050, TX(12556), x_93050, TX(12557)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t221518, NM(198), SITE(140112), t221519, uint32_t(4)); }); });
}
}
(void)({ const Value t221520 = P15_93044; ({ const Value t221521[] = {({ const Value t221522[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_4108, undefined, t221522, uint32_t(5)); }), TX(1477)}; invoke(t221520, NM(196), SITE(140113), t221521, uint32_t(2)); }); });
(void)({ const Value t221523 = P15_93044; ({ const Value t221524[] = {({ const Value t221525[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_4108, undefined, t221525, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t221523, NM(196), SITE(140114), t221524, uint32_t(2)); }); });
(void)({ const Value t221526 = P15_93044; ({ const Value t221527[] = {({ const Value t221528[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_4107, undefined, t221528, uint32_t(3)); }), TX(1477)}; invoke(t221526, NM(196), SITE(140115), t221527, uint32_t(2)); }); });
(void)({ const Value t221529 = P15_93044; ({ const Value t221530[] = {TX(12558), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t221529, NM(196), SITE(140116), t221530, uint32_t(3)); }); });
(void)({ const Value t221531 = P15_93044; ({ const Value t221532[] = {({ const Value t221533[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_4108, undefined, t221533, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t221531, NM(196), SITE(140117), t221532, uint32_t(2)); }); });
for (Walk t221534(listed({Value(35.4), Value(42.4), Value(49.4)})); t221534.next();) { Value x_93052 = t221534.now();
{
(void)({ const Value t221535 = P15_93044; ({ const Value t221536[] = {({ const Value t221537[] = {x_93052, Value((-36.4)), Value(2.7)}; call(G.ell_4107, undefined, t221537, uint32_t(3)); }), TX(1477)}; invoke(t221535, NM(196), SITE(140118), t221536, uint32_t(2)); }); });
(void)({ const Value t221538 = P15_93044; ({ const Value t221539[] = {({ const Value t221540[] = {x_93052, Value((-36.4)), Value(2.7)}; call(G.ell_4107, undefined, t221540, uint32_t(3)); }), Value(0.35), TX(2594), Value(0.7)}; invoke(t221538, NM(198), SITE(140119), t221539, uint32_t(4)); }); });
(void)({ const Value t221541 = P15_93044; ({ const Value t221542[] = {glue({TX(1694), x_93052, TX(12559)}), Value(0.5), TX(2594), Value(0.9)}; invoke(t221541, NM(198), SITE(140120), t221542, uint32_t(4)); }); });
}
}
(void)({ const Value t221543 = P15_93044; ({ const Value t221544[] = {({ const Value t221545[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_4108, undefined, t221545, uint32_t(5)); }), TX(1477)}; invoke(t221543, NM(196), SITE(140121), t221544, uint32_t(2)); }); });
(void)({ const Value t221546 = P15_93044; ({ const Value t221547[] = {({ const Value t221548[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_4108, undefined, t221548, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.7)}; invoke(t221546, NM(198), SITE(140122), t221547, uint32_t(4)); }); });
for (Walk t221549(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t221549.next();) { const Value t221550 = listOf(t221549.now()); Value x_93053 = element(t221550, 0.0); Value w_93054 = element(t221550, 1.0);
{
(void)({ const Value t221551 = P15_93044; ({ const Value t221552[] = {({ const Value t221553[] = {x_93053, Value((-31.0)), add(w_93054, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_4108, undefined, t221553, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t221551, NM(196), SITE(140123), t221552, uint32_t(2)); }); });
for (Walk t221554(listed({Value((-27.4)), Value((-34.4))})); t221554.next();) { Value y_93055 = t221554.now();
{
(void)({ const Value t221555 = P15_93044; ({ const Value t221556[] = {({ const Value t221557[] = {x_93053, y_93055, w_93054, Value(6.0), Value(0.8)}; call(G.box7_4108, undefined, t221557, uint32_t(5)); }), TX(1477)}; invoke(t221555, NM(196), SITE(140124), t221556, uint32_t(2)); }); });
{ double k_93056 = 0.0;
for (; (k_93056 < 4.0); (k_93056 = (k_93056 + 1.0))) {
(void)({ const Value t221559 = P15_93044; ({ const Value t221560[] = {glue({TX(1694), Value(((num(x_93053) - (num(w_93054) / 2.0)) + 0.6)), TX(1), Value(({ double t221561 = (num(y_93055) - 2.0); (t221561 + (k_93056 * 1.3)); })), TX(2547), Value((num(add(x_93053, Value((num(w_93054) / 2.0)))) - 0.6)), TX(1), Value(({ double t221562 = (num(y_93055) - 2.0); (t221562 + (k_93056 * 1.3)); }))}), Value(0.4), TX(2577), Value(0.8)}; invoke(t221559, NM(198), SITE(140125), t221560, uint32_t(4)); }); });
} }
}
}
}
}
Value G17_93048 = TX(12560);
(void)({ const Value t221563 = P15_93044; ({ const Value t221564[] = {G17_93048, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t221563, NM(251), SITE(140126), t221564, uint32_t(4)); }); });
(void)({ const Value t221565 = P15_93044; ({ const Value t221566[] = {G17_93048, Value(0.45), TX(1477), Value(0.85)}; invoke(t221565, NM(198), SITE(140127), t221566, uint32_t(4)); }); });
(void)({ const Value t221567 = P15_93044; ({ const Value t221568[] = {TX(12561), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t221567, NM(198), SITE(140128), t221568, uint32_t(4)); }); });
(void)({ const Value t221569[] = {P15_93044, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_4113, undefined, t221569, uint32_t(5)); });
return undefined;
}
// bonnet 132787
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93292 = c[0]; 
Value d_93293 = ({ const Value t223049[] = {TX(12832)}; call(G.shut_4056, undefined, t223049, uint32_t(1)); });
(void)({ const Value t223050 = P15_93292; ({ const Value t223051[] = {d_93293}; invoke(t223050, NM(196), SITE(140694), t223051, uint32_t(1)); }); });
(void)({ const Value t223052 = P15_93292; ({ const Value t223053[] = {d_93293, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.5), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t223052, NM(251), SITE(140695), t223053, uint32_t(4)); }); });
for (Walk t223054(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t223054.next();) { const Value t223055 = listOf(t223054.now()); Value a2_93294 = element(t223055, 0.0); Value b_93295 = element(t223055, 1.0); Value c2_93296 = element(t223055, 2.0); Value e_93297 = element(t223055, 3.0);
{
(void)({ const Value t223056 = P15_93292; ({ const Value t223057[] = {({ const Value t223058[] = {glue({a2_93294, TX(12833), b_93295, TX(12834), e_93297, TX(12835), c2_93296, TX(12836)})}; call(G.shut_4056, undefined, t223058, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t223056, NM(196), SITE(140696), t223057, uint32_t(2)); }); });
(void)({ const Value t223059 = P15_93292; ({ const Value t223060[] = {glue({TX(1694), add(a2_93294, Value(2.0)), TX(12837), Value((num(b_93295) - 1.0)), TX(12838), add(a2_93294, Value(3.0)), TX(12839), Value((num(b_93295) - 2.0)), TX(12840)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t223059, NM(198), SITE(140697), t223060, uint32_t(4)); }); });
}
}
(void)({ const Value t223061 = P15_93292; ({ const Value t223062[] = {({ const Value t223063[] = {TX(12841)}; call(G.run4_4057, undefined, t223063, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.5)}; invoke(t223061, NM(198), SITE(140698), t223062, uint32_t(4)); }); });
return undefined;
}
// dash 134094
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93574 = c[0]; 
(void)({ const Value t225676 = P15_93574; ({ const Value t225677[] = {TX(13335), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t225676, NM(196), SITE(141600), t225677, uint32_t(2)); }); });
Value A3_93575 = ({ const Value t225678[] = {TX(13336)}; call(G.shut_4056, undefined, t225678, uint32_t(1)); });
(void)({ const Value t225679 = P15_93574; ({ const Value t225680[] = {A3_93575, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t225679, NM(196), SITE(141601), t225680, uint32_t(2)); }); });
(void)({ const Value t225681 = P15_93574; ({ const Value t225682[] = {A3_93575, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.8), TX(1628), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t225681, NM(251), SITE(141602), t225682, uint32_t(4)); }); });
{ double x_93579 = (-108.0);
for (; (x_93579 < (-72.0)); (void)(x_93579 = (x_93579 + 5.0))) {
(void)({ const Value t225684 = P15_93574; ({ const Value t225685[] = {({ const Value t225686[] = {Value(x_93579), Value(((-42.6) + ((x_93579 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_4058, undefined, t225686, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t225684, NM(196), SITE(141603), t225685, uint32_t(2)); }); });
} }
Value Z6_93576 = ({ const Value t225687[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_4059, undefined, t225687, uint32_t(5)); });
(void)({ const Value t225688 = P15_93574; ({ const Value t225689[] = {Z6_93576, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t225688, NM(196), SITE(141604), t225689, uint32_t(2)); }); });
(void)({ const Value t225690 = P15_93574; ({ const Value t225691[] = {Z6_93576, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.6), TX(1628), Value(0.05)}), listed({Value(0.8), TX(1628), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.0)})})}; invoke(t225690, NM(251), SITE(141605), t225691, uint32_t(4)); }); });
(void)({ const Value t225692 = P15_93574; ({ const Value t225693[] = {({ const Value t225694[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_4059, undefined, t225694, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t225692, NM(196), SITE(141606), t225693, uint32_t(2)); }); });
for (Walk t225695(listed({Value((-90.0)), Value((-68.0))})); t225695.next();) { Value x_93580 = t225695.now();
(void)({ const Value t225696 = P15_93574; ({ const Value t225697[] = {({ const Value t225698[] = {x_93580, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_4059, undefined, t225698, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t225696, NM(196), SITE(141607), t225697, uint32_t(2)); }); });
}
(void)({ const Value t225699 = P15_93574; ({ const Value t225700[] = {TX(13337), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t225699, NM(196), SITE(141608), t225700, uint32_t(2)); }); });
Value H6_93577 = ({ const Value t225701[] = {TX(13338)}; call(G.shut_4056, undefined, t225701, uint32_t(1)); });
(void)({ const Value t225702 = P15_93574; ({ const Value t225703[] = {H6_93577, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t225702, NM(196), SITE(141609), t225703, uint32_t(2)); }); });
(void)({ const Value t225704 = P15_93574; ({ const Value t225705[] = {H6_93577, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t225704, NM(251), SITE(141610), t225705, uint32_t(4)); }); });
(void)({ const Value t225706 = P15_93574; ({ const Value t225707[] = {({ const Value t225708[] = {TX(13339)}; call(G.run4_4057, undefined, t225708, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t225706, NM(198), SITE(141611), t225707, uint32_t(4)); }); });
Value R4_93578 = ({ const Value t225709[] = {TX(13340)}; call(G.shut_4056, undefined, t225709, uint32_t(1)); });
(void)({ const Value t225710 = P15_93574; ({ const Value t225711[] = {R4_93578, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t225710, NM(196), SITE(141612), t225711, uint32_t(2)); }); });
(void)({ const Value t225712 = P15_93574; ({ const Value t225713[] = {R4_93578, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t225712, NM(251), SITE(141613), t225713, uint32_t(4)); }); });
(void)({ const Value t225714[] = {P15_93574, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_4213, undefined, t225714, uint32_t(5)); });
(void)({ const Value t225715[] = {P15_93574, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4213, undefined, t225715, uint32_t(5)); });
(void)({ const Value t225716[] = {P15_93574, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4213, undefined, t225716, uint32_t(5)); });
(void)({ const Value t225717[] = {P15_93574, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4213, undefined, t225717, uint32_t(5)); });
(void)({ const Value t225718[] = {P15_93574, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4213, undefined, t225718, uint32_t(5)); });
(void)({ const Value t225719[] = {P15_93574, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_4213, undefined, t225719, uint32_t(5)); });
(void)({ const Value t225720 = P15_93574; ({ const Value t225721[] = {({ const Value t225722[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_4058, undefined, t225722, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t225720, NM(196), SITE(141614), t225721, uint32_t(2)); }); });
(void)({ const Value t225723 = P15_93574; ({ const Value t225724[] = {({ const Value t225725[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_4058, undefined, t225725, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t225723, NM(251), SITE(141615), t225724, uint32_t(4)); }); });
(void)({ const Value t225726 = P15_93574; ({ const Value t225727[] = {({ const Value t225728[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_4058, undefined, t225728, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t225726, NM(196), SITE(141616), t225727, uint32_t(2)); }); });
(void)({ const Value t225729 = P15_93574; ({ const Value t225730[] = {({ const Value t225731[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_4058, undefined, t225731, uint32_t(3)); }), TX(1477)}; invoke(t225729, NM(196), SITE(141617), t225730, uint32_t(2)); }); });
(void)({ const Value t225732 = P15_93574; ({ const Value t225733[] = {({ const Value t225734[] = {TX(13341)}; call(G.shut_4056, undefined, t225734, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t225732, NM(196), SITE(141618), t225733, uint32_t(2)); }); });
for (Walk t225735(listed({Value((-60.0)), Value((-56.4))})); t225735.next();) { Value x_93581 = t225735.now();
(void)({ const Value t225736[] = {P15_93574, x_93581, Value((-33.6))}; call(G.flick2_4214, undefined, t225736, uint32_t(3)); });
}
(void)({ const Value t225737[] = {P15_93574, Value((-24.6)), Value((-36.6))}; call(G.flick2_4214, undefined, t225737, uint32_t(3)); });
(void)({ const Value t225738[] = {P15_93574, Value((-20.6)), Value((-36.8))}; call(G.flick2_4214, undefined, t225738, uint32_t(3)); });
for (Walk t225739(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t225739.next();) { const Value t225740 = listOf(t225739.now()); Value x_93582 = element(t225740, 0.0); Value y_93583 = element(t225740, 1.0); Value w_93584 = element(t225740, 2.0);
{
(void)({ const Value t225741 = P15_93574; ({ const Value t225742[] = {({ const Value t225743[] = {Value((num(x_93582) - (num(w_93584) / 2.0))), Value((num(y_93583) - 0.6)), w_93584, Value(1.2), Value(0.2)}; call(G.box6_4059, undefined, t225743, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t225741, NM(196), SITE(141619), t225742, uint32_t(2)); }); });
(void)({ const Value t225744 = P15_93574; ({ const Value t225745[] = {glue({TX(1694), Value(((num(x_93582) - (num(w_93584) / 2.0)) + 0.8)), TX(1), y_93583, TX(9354), Value((num(add(x_93582, Value((num(w_93584) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t225744, NM(198), SITE(141620), t225745, uint32_t(4)); }); });
}
}
(void)({ const Value t225746[] = {P15_93574, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_4212, undefined, t225746, uint32_t(2)); });
(void)({ const Value t225747 = P15_93574; ({ const Value t225748[] = {({ const Value t225749[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_4058, undefined, t225749, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t225747, NM(196), SITE(141621), t225748, uint32_t(2)); }); });
(void)({ const Value t225750 = P15_93574; ({ const Value t225751[] = {({ const Value t225752[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_4058, undefined, t225752, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t225750, NM(251), SITE(141622), t225751, uint32_t(4)); }); });
(void)({ const Value t225753 = P15_93574; ({ const Value t225754[] = {({ const Value t225755[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_4058, undefined, t225755, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t225753, NM(196), SITE(141623), t225754, uint32_t(2)); }); });
(void)({ const Value t225756 = P15_93574; ({ const Value t225757[] = {TX(13342), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t225756, NM(198), SITE(141624), t225757, uint32_t(3)); }); });
(void)({ const Value t225758 = P15_93574; ({ const Value t225759[] = {TX(13343), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t225758, NM(198), SITE(141625), t225759, uint32_t(4)); }); });
(void)({ const Value t225760 = P15_93574; ({ const Value t225761[] = {TX(13344), Value(0.5), TX(1628), Value(0.3)}; invoke(t225760, NM(198), SITE(141626), t225761, uint32_t(4)); }); });
(void)({ const Value t225762 = P15_93574; ({ const Value t225763[] = {({ const Value t225764[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_4058, undefined, t225764, uint32_t(3)); }), TX(1477)}; invoke(t225762, NM(196), SITE(141627), t225763, uint32_t(2)); }); });
(void)({ const Value t225765 = P15_93574; ({ const Value t225766[] = {({ const Value t225767[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_4058, undefined, t225767, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t225765, NM(251), SITE(141628), t225766, uint32_t(4)); }); });
(void)({ const Value t225768 = P15_93574; ({ const Value t225769[] = {TX(13345), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t225768, NM(198), SITE(141629), t225769, uint32_t(3)); }); });
return undefined;
}
// raise 134586
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93738 = c[0]; Value d_93739 = c[1]; Value y02_93740 = c[2]; Value y12_93741 = c[3]; Value t226568 = c[4]; if (t226568.undef()) t226568 = Value(0.1); Value a2_93742 = t226568; 
if (truthy(get(get(P15_93738, NM(137), SITE(141919)), NM(398), SITE(141920)))) {
{
if (equal(({ Value t226570; t226570 = ({ const Value t226571 = G.lane2_4238; if (t226571.none()) goto L226569; get(t226571, NM(232), SITE(141921)); }); L226569: t226570; }), d_93739)) {
(void)({ const Value t226572[] = {P15_93738, get(G.lane2_4238, NM(237), SITE(141922)), get(G.lane2_4238, NM(238), SITE(141923)), get(G.lane2_4238, NM(239), SITE(141924)), get(G.lane2_4238, NM(240), SITE(141925)), Value((0.4 + (num(a2_93742) * 14.0))), Value(17.0), made(SHAPE(2131), {get(G.lane2_4238, NM(1841), SITE(141926))})}; call(G.swell_4225, undefined, t226572, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t226573 = P15_93738; ({ const Value t226574[] = {d_93739, y02_93740, y12_93741, (truthy(({ const Value t226575[] = {P15_93738}; call(G.pale_4229, undefined, t226575, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1628), Value((num(a2_93742) * 2.4))}), listed({Value(1.0), TX(1628), a2_93742})}) : listed({listed({Value(0.0), TX(1628), a2_93742}), listed({Value(1.0), TX(1628), Value((num(a2_93742) * 0.5))})}))}; invoke(t226573, NM(251), SITE(141927), t226574, uint32_t(4)); }); });
return undefined;
}
// draw 134801
Value w15885(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93916 = c[0]; Value L3_93917 = c[1]; Value X_93918 = c[2]; 
const Value t226945 = listOf(({ const Value t226944[] = {P15_93916, L3_93917, X_93918, made(SHAPE(2135), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_4228, undefined, t226944, uint32_t(4)); })); Value x_93919 = element(t226945, 0.0); Value y_93920 = element(t226945, 1.0);
(void)({ const Value t226946[] = {P15_93916, glue({TX(2573), ({ const Value t226947[] = {Value((num(y_93920) * 0.18))}; call(G.N5_4224, undefined, t226947, uint32_t(1)); }), TX(2571), ({ const Value t226948[] = {Value((num(x_93919) * 0.62))}; call(G.N5_4224, undefined, t226948, uint32_t(1)); }), TX(1), ({ const Value t226949[] = {Value((num(y_93920) * 0.18))}; call(G.N5_4224, undefined, t226949, uint32_t(1)); }), TX(220), ({ const Value t226950[] = {Value((num(x_93919) * 0.56))}; call(G.N5_4224, undefined, t226950, uint32_t(1)); }), TX(1), ({ const Value t226951[] = {Value((num(y_93920) * 0.9))}; call(G.N5_4224, undefined, t226951, uint32_t(1)); }), TX(2602), ({ const Value t226952[] = {Value((num(y_93920) * 0.94))}; call(G.N5_4224, undefined, t226952, uint32_t(1)); }), TX(2571), ({ const Value t226953[] = {Value(((-num(x_93919)) * 0.56))}; call(G.N5_4224, undefined, t226953, uint32_t(1)); }), TX(1), ({ const Value t226954[] = {Value((num(y_93920) * 0.9))}; call(G.N5_4224, undefined, t226954, uint32_t(1)); }), TX(220), ({ const Value t226955[] = {Value(((-num(x_93919)) * 0.62))}; call(G.N5_4224, undefined, t226955, uint32_t(1)); }), TX(1), ({ const Value t226956[] = {Value((num(y_93920) * 0.18))}; call(G.N5_4224, undefined, t226956, uint32_t(1)); }), TX(2602), ({ const Value t226957[] = {Value((num(y_93920) * 0.18))}; call(G.N5_4224, undefined, t226957, uint32_t(1)); }), TX(2548)}), Value(0.0), y_93920, Value(0.15)}; call(G.raise_4231, undefined, t226946, uint32_t(5)); });
(void)({ const Value t226958[] = {P15_93916, Value(0.0), Value(0.0), Value((num(y_93920) * 0.14)), Value((num(y_93920) * 0.96)), Value(5.0), Value((num(x_93919) * 0.5)), made(SHAPE(2143), {Value(26.0), Value(34.0)})}; call(G.wing2_4226, undefined, t226958, uint32_t(8)); });
(void)({ const Value t226959[] = {P15_93916, Value((num(x_93919) * 1.42)), Value((num(x_93919) * 1.4)), Value(0.0), add(L3_93917, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2131), {Value(4.0)})}; call(G.wing2_4226, undefined, t226959, uint32_t(8)); });
if (!truthy(get(get(P15_93916, NM(137), SITE(141996)), NM(398), SITE(141997)))) {
(void)({ const Value t226960[] = {P15_93916, glue({TX(2573), ({ const Value t226961[] = {Value((num(y_93920) * 0.18))}; call(G.N5_4224, undefined, t226961, uint32_t(1)); }), TX(2571), ({ const Value t226962[] = {Value((num(x_93919) * 0.62))}; call(G.N5_4224, undefined, t226962, uint32_t(1)); }), TX(1), ({ const Value t226963[] = {Value((num(y_93920) * 0.18))}; call(G.N5_4224, undefined, t226963, uint32_t(1)); }), TX(220), ({ const Value t226964[] = {Value((num(x_93919) * 0.56))}; call(G.N5_4224, undefined, t226964, uint32_t(1)); }), TX(1), ({ const Value t226965[] = {Value((num(y_93920) * 0.9))}; call(G.N5_4224, undefined, t226965, uint32_t(1)); }), TX(2602), ({ const Value t226966[] = {Value((num(y_93920) * 0.94))}; call(G.N5_4224, undefined, t226966, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_4230, undefined, t226960, uint32_t(4)); });
}

(void)({ const Value t226967 = P15_93916; ({ const Value t226968[] = {f15886(0.0, 8.0, L3_93917), TX(1477), Value(0.9)}; invoke(t226967, NM(196), SITE(141998), t226968, uint32_t(3)); }); });
(void)({ const Value t226969 = P15_93916; ({ const Value t226970[] = {f15886(21.0, 8.0, L3_93917), TX(1477), Value(0.9)}; invoke(t226969, NM(121), SITE(141999), t226970, uint32_t(3)); }); });
(void)({ const Value t226971 = P15_93916; ({ const Value t226972[] = {f15886(0.0, 8.0, L3_93917), Value(0.7), TX(1476), Value(0.8)}; invoke(t226971, NM(198), SITE(142000), t226972, uint32_t(4)); }); });
(void)({ const Value t226973 = P15_93916; ({ const Value t226974[] = {f15886(21.0, 8.0, L3_93917), Value(0.7), TX(1476), Value(0.8)}; invoke(t226973, NM(1847), SITE(142001), t226974, uint32_t(4)); }); });
(void)({ const Value t226975[] = {P15_93916, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(2147), {Value(1.2), Value(1.6)})}; call(G.hole3_4232, undefined, t226975, uint32_t(3)); });
(void)({ const Value t226976 = P15_93916; ({ const Value t226977[] = {TX(13475), Value(0.8), TX(2576), Value(1.0)}; invoke(t226976, NM(1847), SITE(142002), t226977, uint32_t(4)); }); });
return undefined;
}
// draw 134832
Value w15889(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93938 = c[0]; Value L3_93939 = c[1]; Value X_93940 = c[2]; 
const Value t227009 = listOf(({ const Value t227008[] = {P15_93938, L3_93939, X_93940, made(SHAPE(2135), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_4228, undefined, t227008, uint32_t(4)); })); Value x_93941 = element(t227009, 0.0); Value y_93942 = element(t227009, 1.0);
for (Walk t227010(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t227010.next();) { Value e_93943 = t227010.now();
{
Value d_93944 = ({ const Value t227011[] = {Value(((num(x_93941) * num(add(e_93943, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_93941) * num(add(e_93943, Value(0.08)))) * 0.92)), Value((num(y_93942) - 5.0))}; call(G.two7_4237, undefined, t227011, uint32_t(4)); });
if (truthy(get(get(P15_93938, NM(137), SITE(142005)), NM(398), SITE(142006)))) {
{
if (truthy(e_93943)) {
(void)({ const Value t227012[] = {P15_93938, Value(((num(x_93941) * num(e_93943)) * 1.12)), Value(((num(x_93941) * num(e_93943)) * 0.92)), Value(6.0), Value((num(y_93942) - 5.0)), Value(1.5), Value((num(x_93941) * 0.085)), made(SHAPE(2146), {Value(10.0)})}; call(G.wing2_4226, undefined, t227012, uint32_t(8)); });
} else {
(void)({ const Value t227013[] = {P15_93938, Value(0.0), Value(0.0), Value(6.0), Value((num(y_93942) - 5.0)), Value(1.5), Value((num(x_93941) * 0.085)), made(SHAPE(2146), {Value(10.0)})}; call(G.wing2_4226, undefined, t227013, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t227014 = P15_93938; ({ const Value t227015[] = {d_93944, Value(1.5), TX(1628), Value(0.24)}; invoke(t227014, NM(1847), SITE(142007), t227015, uint32_t(4)); }); });
(void)({ const Value t227016[] = {P15_93938, ({ const Value t227017[] = {Value(((num(x_93941) * num(add(e_93943, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_93941) * num(add(e_93943, Value(0.16)))) * 0.92)), Value((num(y_93942) - 5.0))}; call(G.two7_4237, undefined, t227017, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim13_4227, undefined, t227016, uint32_t(4)); });
}
}
return undefined;
}
// constructor 135452
Value w15991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_94386 = c[0]; 
(void)({ const Value t227804 = say6_94386; set(self, NM(994), t227804, SITE(142249)); t227804; });
(void)({ const Value t227805 = null; set(self, NM(251), t227805, SITE(142250)); t227805; });
(void)({ const Value t227806 = Value(array()); set(self, NM(3314), t227806, SITE(142251)); t227806; });
return self;
}
// clear 135790
Value w16032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t228186 = true; set(self, NM(1299), Value(t228186), SITE(142720)); t228186; });
for (Walk t228187(listed({get(self, NM(212), SITE(142721)), get(self, NM(314), SITE(142722)), get(self, NM(651), SITE(142723)), get(self, NM(352), SITE(142724))})); t228187.next();) { Value m3_94499 = t228187.now();
(void)({ const Value t228188 = m3_94499; invoke(t228188, NM(193), SITE(142725), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 136346
Value w16099(const Call& c) { (void)c;     Value i_94815 = c[0]; 
return Value(equal(({ Value t228911; t228911 = ({ const Value t228913 = ({ const Value t228912 = i_94815; if (t228912.none()) goto L228910; get(t228912, NM(250), SITE(143342)); }); if (t228913.none()) goto L228910; get(t228913, NM(56), SITE(143343)); }); L228910: t228911; }), TX(8616)));
}
// function 136379
Value w16102(const Call& c) { (void)c;     Value v_94834 = c[0]; 
return Value((num(v_94834) / 255.0));
}
// round 136837
Value w16139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95135 = c[0]; 
double a2_95136 = (num(get(G.WC_1260, NM(120), SITE(143961))) - 0.3); Value b_95137 = add(get(G.WC_1260, NM(121), SITE(143962)), Value(0.3)); double F6_95138 = (num(get(G.WC_1260, NM(133), SITE(143963))) - 0.4);
if ((((!equal(get(get(self, NM(53), SITE(143964)), NM(56), SITE(143965)), TX(41)) || less(({ const Value t229724[] = {get(q2_95135, NM(7), SITE(143966)), get(q2_95135, NM(2602), SITE(143967))}; call(G.max11_4313, undefined, t229724, uint32_t(2)); }), Value(a2_95136), 2)) || less(({ const Value t229725[] = {get(q2_95135, NM(7), SITE(143968)), get(q2_95135, NM(2602), SITE(143969))}; call(G.min11_4312, undefined, t229725, uint32_t(2)); }), b_95137, 3)) || less(({ const Value t229726[] = {get(q2_95135, NM(137), SITE(143970)), get(q2_95135, NM(522), SITE(143971))}; call(G.max11_4313, undefined, t229726, uint32_t(2)); }), Value(F6_95138), 2))) {
return listed({get(q2_95135, NM(2602), SITE(143972)), get(q2_95135, NM(522), SITE(143973))});
}
return (less(get(q2_95135, NM(137), SITE(143976)), Value((F6_95138 + 0.02)), 1) ? listed({get(q2_95135, NM(7), SITE(143974)), Value(F6_95138)}) : listed({get(q2_95135, NM(2602), SITE(143975)), Value(F6_95138)}));
}
// VS 136976
Value w16146(const Call& c) { (void)c;     Value attr_95229 = c[0]; Value out10_95230 = c[1]; Value body3_95231 = c[2]; 
return glue({TX(13517), attr_95229, TX(13518), ({ const Value t229925 = out10_95230; ({ const Value t229926[] = {regex(TX(13519), "g"), TX(2788)}; invoke(t229925, NM(1561), SITE(144158), t229926, uint32_t(2)); }); }), TX(13520), body3_95231, TX(13521)});
}
// stands2 137627
Value w16172(const Call& c) { (void)c;     Value o_95359 = c[0]; Value H6_95360 = c[1]; 
return (truthy(get(o_95359, NM(1419), SITE(144468))) ? listed({made(SHAPE(2193), {get(o_95359, NM(77), SITE(144460)), ({ const Value t230309[] = {get(o_95359, NM(77), SITE(144461))}; call(H6_95360, undefined, t230309, uint32_t(1)); }), Value(std::atan((({ Value t230312 = ({ const Value t230310[] = {add(get(o_95359, NM(77), SITE(144462)), Value(1.0))}; call(H6_95360, undefined, t230310, uint32_t(1)); }); (num(t230312) - num(({ const Value t230311[] = {Value((num(get(o_95359, NM(77), SITE(144463))) - 1.0))}; call(H6_95360, undefined, t230311, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t230314 = get(o_95359, NM(158), SITE(144464)); Value t230315 = get(o_95359, NM(582), SITE(144465)); Value t230316 = get(o_95359, NM(77), SITE(144466)); f490(t230314, t230315, t230316, ({ const Value t230313 = get(o_95359, NM(139), SITE(144467)); truthy(t230313) ? t230313 : Value(1.0); }), H6_95360); }));
}
// function 137800
Value w16194(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95481 = c.fn->held_()[0]; const Value H6_95470 = c.fn->held_()[1];   
return ({ const Value t230794[] = {o_95481, H6_95470}; call(G.stands2_4368, undefined, t230794, uint32_t(2)); });
}
// lights 139148
Value w16316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_96146 = c[0]; Value K_96147 = c[1]; Value L3_96148 = c[2]; Value s2_96149 = c[3]; Value time_96150 = c[4]; 
Value dark5_96151 = get(L3_96148, NM(218), SITE(146660)); Value T5_96152 = get(self, NM(1459), SITE(146661));
for (Walk t232743(near13_96146); t232743.next();) { Value q2_96153 = t232743.now();
{
Value O2_96154 = listed({get(q2_96153, NM(7), SITE(146662)), get(q2_96153, NM(8), SITE(146663)), get(q2_96153, NM(133), SITE(146664))});
Value Q0_96156 = null;
for (Walk t232744(get(q2_96153, NM(273), SITE(146665))); t232744.next();) { Value l_96158 = t232744.now();
{
Value on13_96159 = (truthy(get(l_96158, NM(1730), SITE(146666))) ? Value(1.0) : ({ const Value t232745[] = {dark5_96151, Value(0.25), Value(0.6)}; call(G.ease_227, undefined, t232745, uint32_t(3)); }));
if (less(on13_96159, Value(0.02), 0)) {
continue;
}
(void)({ const Value t232746 = self; ({ const Value t232747[] = {f16317(get(l_96158, NM(236), SITE(146667)), O2_96154), get(l_96158, NM(152), SITE(146668)), get(l_96158, NM(154), SITE(146669)), Value((num(get(l_96158, NM(120), SITE(146670))) * num(on13_96159)))}; invoke(t232746, NM(274), SITE(146671), t232747, uint32_t(4)); }); });
if (truthy(get(self, NM(851), SITE(146672)))) {
(void)({ const Value t232748 = self; ({ const Value t232749[] = {f16317(get(l_96158, NM(236), SITE(146673)), O2_96154), Value(Jmin(0.34, (num(get(l_96158, NM(152), SITE(146674))) * 0.3))), get(l_96158, NM(154), SITE(146675)), Value(((num(get(l_96158, NM(120), SITE(146676))) * num(on13_96159)) * 0.75)), get(self, NM(851), SITE(146677))}; invoke(t232748, NM(1484), SITE(146678), t232749, uint32_t(5)); }); });
}
if (truthy(get(l_96158, NM(1716), SITE(146679)))) {
{
Value S37_96160 = ({ Value t232750 = Q0_96156; if (!truthy(t232750)) { t232750 = ({ const Value t232751 = T5_96152; ({ const Value t232752[] = {get(q2_96153, NM(77), SITE(146680)), Value(object())}; invoke(t232751, NM(53), SITE(146681), t232752, uint32_t(2)); }); }); Q0_96156 = t232750; } t232750; }); Value sl_96161 = ({ const Value t232754 = l_96158; Value t232753 = get(t232754, NM(669), SITE(146682)); if (!truthy(t232753)) { t232753 = ({ const Value t232755 = Value(function(w16318, "", 0, {l_96158, S37_96160, T5_96152, q2_96153}, 2)); call(t232755, undefined, nullptr, uint32_t(0)); }); set(t232754, NM(669), t232753, SITE(146683)); } t232753; }); Value y_96162 = f16317(get(l_96158, NM(1716), SITE(146684)), O2_96154);
(void)({ const Value t232756 = y_96162; const Value t232757 = Value(1.0); const Value t232758 = element(t232756, t232757); const Value t232759 = add(t232758, Value(0.05)); put(t232756, t232757, t232759); t232759; });
(void)({ const Value t232760 = self; ({ const Value t232761[] = {y_96162, Value((truthy(get(l_96158, NM(3176), SITE(146685))) ? 4.6 : 9.0)), get(l_96158, NM(154), SITE(146686)), Value((num(({ const Value t232762 = get(l_96158, NM(3176), SITE(146687)); !t232762.none() ? t232762 : Value(0.34); })) * num(on13_96159))), sl_96161}; invoke(t232760, NM(853), SITE(146688), t232761, uint32_t(5)); }); });
if (truthy(get(l_96158, NM(281), SITE(146689)))) {
(void)({ const Value t232763 = self; ({ const Value t232764[] = {f16317(get(l_96158, NM(236), SITE(146690)), O2_96154), y_96162, get(l_96158, NM(154), SITE(146691)), on13_96159}; invoke(t232763, NM(1056), SITE(146692), t232764, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t232765(get(q2_96153, NM(903), SITE(146693))); t232765.next();) { Value p_96166 = t232765.now();
if ((less(get(K_96147, NM(1337), SITE(146694)), Value(0.1), 1) && less(dark5_96151, Value(0.2), 1))) {
{
Value e_96167 = f16317(get(p_96166, NM(236), SITE(146695)), O2_96154); double d_96168 = ({ double t232768 = ({ Value t232766 = element(e_96167, 0.0); (num(t232766) - num(element(get(self, NM(832), SITE(146696)), 0.0))); }); Jhypot(t232768, ({ Value t232767 = element(e_96167, 2.0); (num(t232767) - num(element(get(self, NM(832), SITE(146697)), 2.0))); })); });
if (((d_96168 > 8.0) && (d_96168 < 260.0))) {
{
double a2_96169 = ({ double t232771 = ({ double t232769 = (0.9 * num(dark5_96151)); (t232769 * num(get(K_96147, NM(1337), SITE(146698)))); }); (t232771 * (1.0 - num(({ const Value t232770[] = {Value(d_96168), Value(120.0), Value(260.0)}; call(G.ease_227, undefined, t232770, uint32_t(3)); })))); });
(void)({ const Value t232772 = self; ({ const Value t232773[] = {e_96167, add(({ const Value t232774 = get(p_96166, NM(152), SITE(146699)); truthy(t232774) ? t232774 : Value(0.16); }), Value((d_96168 * 0.0028))), ({ const Value t232775 = get(p_96166, NM(154), SITE(146700)); truthy(t232775) ? t232775 : G.CLEAR3_4412; }), Value(a2_96169)}; invoke(t232772, NM(853), SITE(146701), t232773, uint32_t(4)); }); });
if (truthy(get(self, NM(851), SITE(146702)))) {
(void)({ const Value t232776 = self; ({ const Value t232777[] = {e_96167, Value((0.05 + (d_96168 * 0.0008))), ({ const Value t232778 = get(p_96166, NM(154), SITE(146703)); truthy(t232778) ? t232778 : G.CLEAR3_4412; }), Value((a2_96169 * 0.6)), get(self, NM(851), SITE(146704))}; invoke(t232776, NM(1484), SITE(146705), t232777, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t232779(({ const Value t232780 = get(q2_96153, NM(3257), SITE(146706)); truthy(t232780) ? t232780 : Value(array()); })); t232779.next();) { Value m3_96170 = t232779.now();
{
Value n3_96171 = ({ const Value t232786 = ({ Value t232782; t232782 = ({ const Value t232783 = get(self, NM(4), SITE(146707)); const Value t232784 = get(t232783, NM(1678), SITE(146708)); if (t232784.none()) goto L232781; ({ const Value t232785[] = {get(m3_96170, NM(77), SITE(146709))}; call(t232784, t232783, t232785, uint32_t(1)); }); }); L232781: t232782; }); !t232786.none() ? t232786 : Value(0.0); });
(void)({ const Value t232787 = self; ({ const Value t232788[] = {f16317(element(get(m3_96170, NM(236), SITE(146710)), n3_96171), O2_96154), Value(0.55), ({ Value t232789 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t232789, (equal(n3_96171, Value(2.0)) ? 0.0 : (equal(n3_96171, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t232787, NM(274), SITE(146711), t232788, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_96149; undefined; });
(void)({ time_96150; undefined; });
return undefined;
}
// post 139591
Value w16386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_96573 = c[0]; Value u1_96574 = c[1]; Value v_96575 = c[2]; Value t233576 = c[3]; if (t233576.undef()) t233576 = Value(1.6); Value w_96576 = t233576; Value t233577 = c[4]; if (t233577.undef()) t233577 = TX(1477); Value col_96577 = t233577; 
Value a2_96578 = ({ const Value t233578 = self; ({ const Value t233579[] = {u0_96573}; invoke(t233578, NM(13), SITE(147245), t233579, uint32_t(1)); }); }); const Value t233580 = listOf(get(get(self, NM(581), SITE(147246)), NM(203), SITE(147247))); Value vf_96579 = element(t233580, 1.0); Value vt_96580 = element(get(get(self, NM(581), SITE(147248)), NM(13), SITE(147249)), 1.0); Value fr_96581 = (truthy(get(get(self, NM(581), SITE(147252)), NM(283), SITE(147253))) ? element(get(get(self, NM(581), SITE(147250)), NM(283), SITE(147251)), 0.0) : Value(0.0));
double o_96582 = ({ double t233581 = (num(w_96576) * 0.5); (t233581 / num(get(self, NM(77), SITE(147254)))); }); double W9_96583 = (std::fabs(o_96582) + 0.3);
Value u_96584 = u1_96574; Value y_96585 = v_96575;
{ double i_96588 = 1.0;
for (; (i_96588 <= 240.0); (i_96588 = (i_96588 + 1.0))) {
{
Value n3_96589 = ({ const Value t233583[] = {a2_96578, v_96575, Value((i_96588 / 40.0))}; call(G.mix11_4424, undefined, t233583, uint32_t(3)); }); Value x_96590 = ({ const Value t233584[] = {u0_96573, u1_96574, Value((i_96588 / 40.0))}; call(G.mix11_4424, undefined, t233584, uint32_t(3)); });
(void)(u_96584 = x_96590);
(void)(y_96585 = n3_96589);
if ((({ Value t233588 = add(element(({ const Value t233585 = self; ({ const Value t233586[] = {Value(({ double t233587 = (num(n3_96589) - num(vf_96579)); (t233587 / (num(vt_96580) - num(vf_96579))); })), Value(1.0)}; invoke(t233585, NM(884), SITE(147255), t233586, uint32_t(2)); }); }), 0.0), fr_96581); less(t233588, add(x_96590, Value(W9_96583)), 3); }) || less(n3_96589, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_96585) - num(a2_96578)) < 6.0)) {
return undefined;
}
Value b_96586 = add(({ const Value t233589 = self; ({ const Value t233590[] = {Value((num(u0_96573) - o_96582))}; invoke(t233589, NM(13), SITE(147256), t233590, uint32_t(1)); }); }), Value(0.1)); Value d_96587 = add(({ const Value t233591 = self; ({ const Value t233592[] = {add(u0_96573, Value(o_96582))}; invoke(t233591, NM(13), SITE(147257), t233592, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t233593 = get(self, NM(663), SITE(147258)); ({ const Value t233594[] = {({ const Value t233595 = self; ({ const Value t233596[] = {listed({listed({Value((num(u0_96573) - o_96582)), b_96586, Value(true)}), listed({Value((num(u_96584) - o_96582)), y_96585, Value(true)}), listed({add(u_96584, Value(o_96582)), y_96585, Value(true)}), listed({add(u0_96573, Value(o_96582)), d_96587, Value(true)})})}; invoke(t233595, NM(236), SITE(147259), t233596, uint32_t(1)); }); }), col_96577}; invoke(t233593, NM(196), SITE(147260), t233594, uint32_t(2)); }); });
(void)({ const Value t233597 = get(self, NM(663), SITE(147261)); ({ const Value t233598[] = {({ const Value t233599 = self; ({ const Value t233600[] = {listed({listed({Value((num(u0_96573) - (o_96582 * 0.5))), add(b_96586, Value(0.2))}), listed({Value((num(u_96584) - (o_96582 * 0.5))), y_96585})}), Value(false)}; invoke(t233599, NM(236), SITE(147262), t233600, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t233597, NM(198), SITE(147263), t233598, uint32_t(4)); }); });
return undefined;
}
// door 140902
Value w16468(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96870 = c[0]; 
Value I2_96871 = TX(13796);
(void)({ const Value t235238 = D10_96870; ({ const Value t235239[] = {I2_96871, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t235238, NM(196), SITE(148052), t235239, uint32_t(2)); }); });
(void)({ const Value t235240 = D10_96870; ({ const Value t235241[] = {I2_96871, Value(0.4), TX(1477), Value(0.7)}; invoke(t235240, NM(47), SITE(148053), t235241, uint32_t(4)); }); });
(void)({ const Value t235242 = D10_96870; ({ const Value t235243[] = {({ const Value t235244 = D10_96870; ({ const Value t235245[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t235244, NM(107), SITE(148054), t235245, uint32_t(5)); }); }), TX(1477)}; invoke(t235242, NM(196), SITE(148055), t235243, uint32_t(2)); }); });
(void)({ const Value t235246 = D10_96870; ({ const Value t235247[] = {({ const Value t235248 = D10_96870; ({ const Value t235249[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t235248, NM(107), SITE(148056), t235249, uint32_t(5)); }); }), TX(2594), Value(0.85), Value(1.0)}; invoke(t235246, NM(196), SITE(148057), t235247, uint32_t(4)); }); });
(void)({ const Value t235250 = D10_96870; ({ const Value t235251[] = {TX(13797), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t235250, NM(196), SITE(148058), t235251, uint32_t(4)); }); });
(void)({ const Value t235252 = D10_96870; ({ const Value t235253[] = {TX(13798), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t235252, NM(198), SITE(148059), t235253, uint32_t(5)); }); });
(void)({ const Value t235254 = D10_96870; ({ const Value t235255[] = {TX(13799), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t235254, NM(196), SITE(148060), t235255, uint32_t(4)); }); });
(void)({ const Value t235256 = D10_96870; ({ const Value t235257[] = {TX(13799), Value(0.4), TX(1477), Value(0.8)}; invoke(t235256, NM(47), SITE(148061), t235257, uint32_t(4)); }); });
(void)({ const Value t235258[] = {D10_96870, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_4445, undefined, t235258, uint32_t(4)); });
return undefined;
}
// function 141407
Value w16520(const Call& c) { (void)c;   Box* q2_97055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box10_97054 = c.fn->held_()[1]; const Value C6_97057 = c.fn->held_()[2]; const double mid5_97059 = num(c.fn->held_()[3]);  Value c2_97099 = c[0]; 
return Value(((equal(get(c2_97099, NM(158), SITE(148808)), TX(6397)) && ({ Value t236115 = ({ Value t236114 = get(q2_97055->v, NM(637), SITE(148809)); add(t236114, Value(({ double t236113 = ({ Value t236112 = get(c2_97099, NM(152), SITE(148810)); (num(t236112) - num(get(c2_97099, NM(8), SITE(148811)))); }); (t236113 * num(get(q2_97055->v, NM(158), SITE(148812)))); }))); }); less(t236115, Value((num(get(box10_97054, NM(197), SITE(148813))) - 124.0)), 1); })) && (equal(get(C6_97057, NM(109), SITE(148822)), TX(9)) ? ({ double t236118 = (mid5_97059 + ({ double t236117 = ({ Value t236116 = get(c2_97099, NM(7), SITE(148814)); (num(t236116) - num(get(c2_97099, NM(152), SITE(148815)))); }); (t236117 * num(get(q2_97055->v, NM(158), SITE(148816)))); })); (t236118 < (num(get(box10_97054, NM(4), SITE(148817))) * 0.44)); }) : ({ double t236121 = (mid5_97059 + ({ Value t236120 = ({ Value t236119 = get(c2_97099, NM(7), SITE(148818)); add(t236119, get(c2_97099, NM(152), SITE(148819))); }); (num(t236120) * num(get(q2_97055->v, NM(158), SITE(148820)))); })); (t236121 > (num(get(box10_97054, NM(4), SITE(148821))) * 0.56)); }))));
}
// wreck 144081
Value w16711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98114 = c[0]; Value ox_98115 = c[1]; Value y_98116 = c[2]; Value k_98117 = c[3]; Value c2_98118 = c[4]; Value o_98119 = c[5]; 
if (less(get(c2_98118, NM(147), SITE(151169)), Value(2.6), 0)) {
{
(void)({ const Value t239119 = self; ({ const Value t239120[] = {x_98114, ox_98115, y_98116, k_98117, c2_98118, o_98119}; invoke(t239119, NM(1882), SITE(151170), t239120, uint32_t(6)); }); });
return undefined;
}
}
Value g_98120 = get(self, NM(3211), SITE(151171)); Value q2_98121 = ({ const Value t239122 = get(({ const Value t239121 = x_98114; invoke(t239121, NM(230), SITE(151172), nullptr, uint32_t(0)); }), NM(120), SITE(151173)); truthy(t239122) ? t239122 : Value(1.0); }); double W9_98122 = std::ceil(((({ Value t239123 = get(g_98120, NM(561), SITE(151174)); (num(t239123) - num(get(g_98120, NM(563), SITE(151175)))); }) + 1.0) * num(k_98117))); double H6_98123 = std::ceil((num(add(get(g_98120, NM(444), SITE(151176)), Value(1.0))) * num(k_98117)));
Value p_98124 = get(self, NM(2469), SITE(151177));
if (!truthy(p_98124)) {
{
(void)(p_98124 = ({ const Value t239126 = ({ const Value t239124 = global(NM(5), SITE(151178)); ({ const Value t239125[] = {TX(18)}; invoke(t239124, NM(39), SITE(151179), t239125, uint32_t(1)); }); }); set(self, NM(2469), t239126, SITE(151180)); t239126; }));
(void)({ const double t239127 = 0.0; set(p_98124, NM(158), Value(t239127), SITE(151181)); t239127; });
}
}
if ((((std::fabs(((num(get(p_98124, NM(158), SITE(151182))) / num(k_98117)) - 1.0)) > 0.004) || !equal(get(p_98124, NM(581), SITE(151183)), q2_98121)) || !equal(get(p_98124, NM(317), SITE(151184)), c2_98118))) {
{
(void)({ Value t239129 = p_98124; ({ const double t239128 = (W9_98122 * num(q2_98121)); set(t239129, NM(27), Value(t239128), SITE(151185)); t239128; }); });
(void)({ Value t239131 = p_98124; ({ const double t239130 = (H6_98123 * num(q2_98121)); set(t239131, NM(40), Value(t239130), SITE(151186)); t239130; }); });
(void)({ const Value t239132 = k_98117; set(p_98124, NM(158), t239132, SITE(151187)); t239132; });
(void)({ const Value t239133 = q2_98121; set(p_98124, NM(581), t239133, SITE(151188)); t239133; });
(void)({ const Value t239134 = c2_98118; set(p_98124, NM(317), t239134, SITE(151189)); t239134; });
Value z_98125 = ({ const Value t239135 = p_98124; ({ const Value t239136[] = {TX(19)}; invoke(t239135, NM(41), SITE(151190), t239136, uint32_t(1)); }); });
(void)({ const Value t239137 = z_98125; ({ const Value t239138[] = {q2_98121, q2_98121}; invoke(t239137, NM(170), SITE(151191), t239138, uint32_t(2)); }); });
(void)({ const Value t239139 = self; ({ const Value t239140[] = {z_98125, Value(((0.5 - num(get(g_98120, NM(563), SITE(151192)))) * num(k_98117))), Value((H6_98123 - 4.0)), k_98117, c2_98118, o_98119}; invoke(t239139, NM(1882), SITE(151193), t239140, uint32_t(6)); }); });
}
}
(void)({ const Value t239141 = x_98114; ({ const Value t239142[] = {p_98124, Value((Jround(((num(ox_98115) - ((0.5 - num(get(g_98120, NM(563), SITE(151194)))) * num(k_98117))) * num(q2_98121))) / num(q2_98121))), Value((Jround((((num(y_98116) - H6_98123) + 4.0) * num(q2_98121))) / num(q2_98121))), Value((num(get(p_98124, NM(27), SITE(151195))) / num(q2_98121))), Value((num(get(p_98124, NM(40), SITE(151196))) / num(q2_98121)))}; invoke(t239141, NM(46), SITE(151197), t239142, uint32_t(5)); }); });
return undefined;
}
// speed 144942
Value w16775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_98544 = get(self, NM(250), SITE(152212));
return Value((truthy(m3_98544) ? ({ Value t240282 = get(m3_98544, NM(2693), SITE(152213)); Jhypot(num(t240282), num(get(m3_98544, NM(3553), SITE(152214)))); }) : 0.0));
}
// clocks 145638
Value w16826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_98988 = c[0]; 
Value i_98989 = get(self, NM(957), SITE(153055));
if (!truthy(({ Value t241231; t241231 = ({ const Value t241232 = element(G.ENDS_4243, i_98989); if (t241232.none()) goto L241230; get(t241232, NM(1477), SITE(153056)); }); L241230: t241231; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_98990 = ({ const Value t241233[] = {box10_98988}; call(G.scaleOf_4598, undefined, t241233, uint32_t(1)); }); Value m3_98991 = ({ const Value t241234[] = {i_98989, box10_98988, k_98990}; call(G.aside4_4456, undefined, t241234, uint32_t(3)); }); Value D10_98992 = ({ const Value t241235[] = {i_98989, get(element(G.ENDS_4243, i_98989), NM(1477), SITE(153057))}; call(G.chief_196, undefined, t241235, uint32_t(2)); }); Value l_98993 = ({ const Value t241237 = ({ const Value t241236[] = {i_98989}; call(G.reach_188, undefined, t241236, uint32_t(1)); }); truthy(t241237) ? t241237 : listed({get(D10_98992, NM(7), SITE(153058)), get(D10_98992, NM(7), SITE(153059))}); });
return listed({Value(f16827(({ Value t241239 = element(l_98993, 0.0); Jmin(num(t241239), ({ Value t241238 = get(D10_98992, NM(7), SITE(153060)); (num(t241238) - num(get(D10_98992, NM(152), SITE(153061)))); })); }), box10_98988, m3_98991, k_98990)), Value(f16827(({ Value t241241 = element(l_98993, 1.0); Jmax(num(t241241), num(({ Value t241240 = get(D10_98992, NM(7), SITE(153062)); add(t241240, get(D10_98992, NM(152), SITE(153063))); }))); }), box10_98988, m3_98991, k_98990))});
}
// young2 147935
Value w17065(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_99806 = truthy(c.fn->held_()[0]);  Value v2_99811 = c[0]; 
return Value((!shock_99806 && (({ Value t244358 = get(self, NM(147), SITE(156166)); (num(t244358) - num(get(v2_99811, NM(125), SITE(156167)))); }) < 1.6)));
}
// function 148401
Value w17219(const Call& c) { (void)c;     Value e_100062 = c[0]; 
return Value(({ Value t245604 = ({ const Value t245600 = e_100062; ({ const Value t245601[] = {TX(8310)}; invoke(t245600, NM(53), SITE(157024), t245601, uint32_t(1)); }); }); (num(t245604) * ({ double t245603 = ({ double t245602 = (num(get(e_100062, NM(3724), SITE(157025))) * 1.6); (t245602 + (0.2 * num(get(e_100062, NM(278), SITE(157026))))); }); (t245603 + (0.4 * num(get(e_100062, NM(3725), SITE(157027))))); })); }));
}
// function 148409
Value w17226(const Call& c) { Globals& G = *now_; (void)c;     Value e_100069 = c[0]; 
return Value(({ double t245660 = ({ double t245658 = ({ Value t245655 = ({ const Value t245652 = e_100069; ({ const Value t245653[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t245652, NM(411), SITE(157053), t245653, uint32_t(3)); }); }); (num(t245655) * num(({ Value t245654 = get(e_100069, NM(341), SITE(157054)); add(t245654, Value((0.5 * num(get(e_100069, NM(3725), SITE(157055)))))); }))); }); (t245658 * num(({ const Value t245656 = e_100069; ({ const Value t245657[] = {TX(3378), TX(222), TX(204)}; invoke(t245656, NM(53), SITE(157056), t245657, uint32_t(3)); }); }))); }); (t245660 * num(({ const Value t245659[] = {get(e_100069, NM(129), SITE(157057)), Value(11.0), Value(16.0)}; call(G.up3_4688, undefined, t245659, uint32_t(3)); }))); }));
}
// function 148420
Value w17236(const Call& c) { Globals& G = *now_; (void)c;     Value e_100079 = c[0]; 
return Value((({ double t245739 = ({ Value t245736 = ({ const Value t245733[] = {e_100079, TX(14147), TX(197), TX(14145), TX(2064), TX(14146)}; call(G.at13_4690, undefined, t245733, uint32_t(6)); }); (num(t245736) * num(({ const Value t245734 = e_100079; ({ const Value t245735[] = {Value((-2.0)), Value(3.0)}; invoke(t245734, NM(394), SITE(157089), t245735, uint32_t(2)); }); }))); }); (t245739 * num(({ const Value t245737 = e_100079; ({ const Value t245738[] = {Value(112.0), Value(206.0)}; invoke(t245737, NM(411), SITE(157090), t245738, uint32_t(2)); }); }))); }) * 1.1));
}
// function 148520
Value w17323(const Call& c) { (void)c;     Value e_100169 = c[0]; 
return Value(1.0);
}
// function 148592
Value w17346(const Call& c) { (void)c;     Value e_100197 = c[0]; 
return Value(({ double t246393 = ({ Value t246390 = ({ const Value t246387 = e_100197; ({ const Value t246388[] = {TX(14117), TX(14121)}; invoke(t246387, NM(53), SITE(157380), t246388, uint32_t(2)); }); }); (num(t246390) * num(({ double t246389 = (num(get(e_100197, NM(341), SITE(157381))) * 1.6); add(Value(t246389), get(e_100197, NM(3725), SITE(157382))); }))); }); (t246393 * num(({ const Value t246391 = e_100197; ({ const Value t246392[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t246391, NM(411), SITE(157383), t246392, uint32_t(3)); }); }))); }));
}
// function 148712
Value w17465(const Call& c) { (void)c;     Value e_100316 = c[0]; 
return Value(({ double t247236 = ({ Value t247233 = ({ Value t247230 = get(e_100316, NM(341), SITE(157844)); add(t247230, Value((0.6 * num(get(e_100316, NM(3725), SITE(157845)))))); }); (num(t247233) * num(({ const Value t247231 = e_100316; ({ const Value t247232[] = {TX(1950)}; invoke(t247231, NM(53), SITE(157846), t247232, uint32_t(1)); }); }))); }); (t247236 * num(add(Value(0.4), ({ const Value t247234 = e_100316; ({ const Value t247235[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t247234, NM(411), SITE(157847), t247235, uint32_t(3)); }); })))); }));
}
// function 148714
Value w17474(const Call& c) { Globals& G = *now_; (void)c;     Value e_100325 = c[0]; 
return Value(({ double t247297 = ({ double t247295 = ({ Value t247292 = ({ Value t247289 = get(e_100325, NM(341), SITE(157879)); add(t247289, Value((0.6 * num(get(e_100325, NM(3725), SITE(157880)))))); }); (num(t247292) * num(({ const Value t247290 = e_100325; ({ const Value t247291[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t247290, NM(411), SITE(157881), t247291, uint32_t(3)); }); }))); }); (t247295 * num(({ const Value t247293 = e_100325; ({ const Value t247294[] = {TX(3378), TX(204), TX(61)}; invoke(t247293, NM(53), SITE(157882), t247294, uint32_t(3)); }); }))); }); (t247297 * num(({ const Value t247296[] = {get(e_100325, NM(129), SITE(157883)), Value(10.0), Value(16.0)}; call(G.up4_4710, undefined, t247296, uint32_t(3)); }))); }));
}
// old3 149069
Value w17525(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_100477 = c.fn->held_()[0];  Value k2_100497 = c[0]; 
return Value((num(t_100477) - num(({ const Value t248023 = ({ const Value t248021 = get(self, NM(2928), SITE(158545)); ({ const Value t248022[] = {k2_100497}; invoke(t248021, NM(191), SITE(158546), t248022, uint32_t(1)); }); }); !t248023.none() ? t248023 : Value((-1000000000.0)); }))));
}
// function 149093
Value w17530(const Call& c) { (void)c;   const Value v_100509 = c.fn->held_()[0];  Value r_100512 = c[0]; 
return Value(equal(get(r_100512, NM(182), SITE(158591)), v_100509));
}
// function 149121
Value w17535(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_100535 = c[0]; 
return ({ const Value t248130 = ({ Value t248127 = G.CHURCH2_4719; element(t248127, get(i_100535, NM(110), SITE(158634))); }); !truthy(t248130) ? t248130 : Value((({ double t248129 = ({ Value t248128 = get(i_100535, NM(77), SITE(158635)); (num(t248128) - num(get(self, NM(1798), SITE(158636)))); }); Jhypot(t248129, num(get(i_100535, NM(133), SITE(158637)))); }) < 2400.0)); });
}
// function 149309
Value w17554(const Call& c) { (void)c;     Value q2_100624 = c[0]; 
return Value(less(element(q2_100624, 2.0), Value(0.03), 1));
}
// set 149451
Value w17573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t248602 = c[0]; if (t248602.undef()) t248602 = Value(object()); const Value t248603 = t248602; needObject(t248603); Value music_100674 = get(t248603, NM(2379), SITE(159110)); Value world_100675 = get(t248603, NM(144), SITE(159111)); Value mic_100676 = get(t248603, NM(755), SITE(159112)); Value volume_100677 = get(t248603, NM(2377), SITE(159113)); 
if (!looseEqual(music_100674, null)) {
(void)({ const Value t248605 = ({ const Value t248604[] = {Value(num(music_100674)), Value(0.0), Value(2.0)}; call(G.lim5_4722, undefined, t248604, uint32_t(3)); }); set(self, NM(2379), t248605, SITE(159114)); t248605; });
}
if (!looseEqual(world_100675, null)) {
(void)({ const Value t248607 = ({ const Value t248606[] = {Value(num(world_100675)), Value(0.0), Value(1.6)}; call(G.lim5_4722, undefined, t248606, uint32_t(3)); }); set(self, NM(144), t248607, SITE(159115)); t248607; });
}
if (!looseEqual(volume_100677, null)) {
(void)({ const Value t248609 = ({ const Value t248608[] = {Value(num(volume_100677)), Value(0.0), Value(1.6)}; call(G.lim5_4722, undefined, t248608, uint32_t(3)); }); set(self, NM(2377), t248609, SITE(159116)); t248609; });
}
if (!looseEqual(mic_100676, null)) {
(void)({ const double t248610 = double(i32(num(mic_100676)) | i32(0.0)); set(self, NM(755), Value(t248610), SITE(159117)); t248610; });
}
if (!truthy(get(self, NM(2379), SITE(159118)))) {
(void)({ const Value t248611 = self; ({ const Value t248612[] = {Value(0.2)}; invoke(t248611, NM(3773), SITE(159119), t248612, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(144), SITE(159120)))) {
{
for (Walk t248613(({ Arr* t248614 = array(1); spread(t248614, get(self, NM(1382), SITE(159121))); Value{t248614}; })); t248613.next();) { Value v_100678 = t248613.now();
(void)({ const Value t248615 = self; ({ const Value t248616[] = {v_100678, Value(0.15)}; invoke(t248615, NM(940), SITE(159122), t248616, uint32_t(2)); }); });
}
(void)({ const Value t248617 = Value(array()); set(self, NM(463), t248617, SITE(159123)); t248617; });
}
}
return undefined;
}
// say 150994
Value w17767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_101405 = c[0]; Value what_101406 = restArgs(c, 1); 
if (truthy(({ const Value t251038 = ({ const Value t251033 = ({ const Value t251032 = ({ const bool t251031 = !truthy(get(self, NM(1934), SITE(161332))); !t251031 ? Value(t251031) : rank_101405; }); !truthy(t251032) ? t251032 : get(self, NM(1622), SITE(161333)); }); !truthy(t251033) ? t251033 : get(get(self, NM(194), SITE(161334)), NM(2335), SITE(161335)); }); !truthy(t251038) ? t251038 : Value(!truthy(({ Value t251035; t251035 = ({ const Value t251036 = self; const Value t251037 = get(t251036, NM(1474), SITE(161336)); if (t251037.none()) goto L251034; call(t251037, t251036, nullptr, uint32_t(0)); }); L251034: t251035; }))); }))) {
(void)({ const Value t251040 = listed({({ const Value t251039 = global(NM(1058), SITE(161337)); invoke(t251039, NM(966), SITE(161338), nullptr, uint32_t(0)); }), rank_101405, what_101406}); set(self, NM(1668), t251040, SITE(161339)); t251040; });
}
if (truthy(({ const bool t251045 = (!truthy(get(self, NM(1934), SITE(161340))) || !truthy(get(get(self, NM(194), SITE(161341)), NM(2335), SITE(161342)))); t251045 ? Value(t251045) : ({ Value t251042; t251042 = ({ const Value t251043 = self; const Value t251044 = get(t251043, NM(1474), SITE(161343)); if (t251044.none()) goto L251041; call(t251044, t251043, nullptr, uint32_t(0)); }); L251041: t251042; }); }))) {
return Value(false);
}
Value now4_101407 = ({ const Value t251046 = global(NM(1058), SITE(161344)); invoke(t251046, NM(966), SITE(161345), nullptr, uint32_t(0)); }); Value lone3_101408 = ({ const Value t251047 = what_101406; invoke(t251047, NM(667), SITE(161346), nullptr, uint32_t(0)); }); Value g_101409 = ({ const Value t251048 = lone3_101408; ({ const Value t251049[] = {Value(function(w17768, "", 1, {}, 2))}; invoke(t251048, NM(370), SITE(161347), t251049, uint32_t(1)); }); }); Value fig_101410 = ({ const Value t251050 = lone3_101408; ({ const Value t251051[] = {Value(function(w17769, "", 1, {}, 2))}; invoke(t251050, NM(370), SITE(161348), t251051, uint32_t(1)); }); });
if ((!truthy(g_101409) && !truthy(fig_101410))) {
return Value(false);
}
if (({ Value t251054 = ({ const Value t251052 = self; invoke(t251052, NM(1295), SITE(161349), nullptr, uint32_t(0)); }); less(t251054, element(({ Value t251053 = G.CHANCE_4752; element(t251053, get(get(self, NM(194), SITE(161350)), NM(2335), SITE(161351))); }), rank_101405), 1); })) {
return Value(false);
}
if (truthy(({ const bool t251059 = equal(rank_101405, Value(0.0)); !t251059 ? Value(t251059) : ({ const Value t251058 = ({ const Value t251055 = self; invoke(t251055, NM(950), SITE(161352), nullptr, uint32_t(0)); }); truthy(t251058) ? t251058 : Value(({ double t251057 = (num(now4_101407) - num(get(self, NM(2158), SITE(161353)))); (t251057 < (num(({ Value t251056 = G.REST3_4753; element(t251056, get(get(self, NM(194), SITE(161354)), NM(2335), SITE(161355))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t251060 = get(self, NM(663), SITE(161356)); !truthy(t251060) ? t251060 : Value(!truthy(get(get(self, NM(663), SITE(161357)), NM(119), SITE(161358)))); }))) {
{
Value i_101419 = ({ const Value t251061 = lone3_101408; ({ const Value t251062[] = {Value(function(w17770, "", 1, {self}, 2))}; invoke(t251061, NM(460), SITE(161359), t251062, uint32_t(1)); }); }); Value c2_101420 = ({ const bool t251065 = less(i_101419, Value(0.0), 3); !t251065 ? Value(t251065) : ({ const Value t251063 = self; ({ const Value t251064[] = {element(lone3_101408, i_101419)}; invoke(t251063, NM(3324), SITE(161360), t251064, uint32_t(1)); }); }); });
if (truthy(c2_101420)) {
{
(void)({ const Value t251066 = self; ({ const Value t251067[] = {listed({c2_101420}), Value(equal(rank_101405, Value(2.0))), get(get(self, NM(663), SITE(161361)), NM(49), SITE(161362))}; invoke(t251066, NM(919), SITE(161363), t251067, uint32_t(3)); }); });
(void)({ const Value t251068 = lone3_101408; ({ const Value t251069[] = {i_101419, Value(1.0)}; invoke(t251068, NM(333), SITE(161364), t251069, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_101408, 0.0))), TX(1805))) {
(void)({ const Value t251070 = lone3_101408; invoke(t251070, NM(257), SITE(161365), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_101408, SITE(161366)))) {
(void)({ const Value t251071 = self; ({ Arr* t251072 = array(2); t251072->push(Value(1.0)); spread(t251072, lone3_101408); const Value t251072r = invoke(t251071, NM(994), SITE(161367), t251072->a, uint32_t(t251072->n)); keep(t251072); t251072r; }); });
}
return Value(true);
}
}
}
}
Box* who4_101411 = box(({ const Value t251073 = self; ({ const Value t251074[] = {g_101409}; invoke(t251073, NM(3821), SITE(161368), t251074, uint32_t(1)); }); }));
if (!truthy(who4_101411->v)) {
return Value(false);
}
if (truthy(({ const Value t251077 = fig_101410; !truthy(t251077) ? t251077 : Value(!truthy(lengthOf(({ const Value t251075 = self; ({ const Value t251076[] = {who4_101411->v, fig_101410}; invoke(t251075, NM(105), SITE(161369), t251076, uint32_t(2)); }); }), SITE(161370)))); }))) {
(void)(who4_101411->v = ({ const Value t251082 = ({ const Value t251080 = ({ const Value t251078 = global(NM(50), SITE(161371)); ({ const Value t251079[] = {get(self, NM(966), SITE(161372))}; invoke(t251078, NM(458), SITE(161373), t251079, uint32_t(1)); }); }); ({ const Value t251081[] = {Value(function(w17771, "", 1, {fig_101410, self}, 2))}; invoke(t251080, NM(370), SITE(161374), t251081, uint32_t(1)); }); }); truthy(t251082) ? t251082 : who4_101411->v; }));
}
Value car3_101412 = ({ const Value t251083 = lone3_101408; ({ const Value t251084[] = {Value(function(w17772, "", 1, {}, 2))}; invoke(t251083, NM(52), SITE(161375), t251084, uint32_t(1)); }); });
Value N8_101413 = get(self, NM(966), SITE(161376));
if (truthy(({ const Value t251085 = car3_101412; ({ const Value t251086[] = {Value(function(w17773, "", 1, {N8_101413, Value(reinterpret_cast<uint64_t>(who4_101411), 0)}, 2))}; invoke(t251085, NM(55), SITE(161377), t251086, uint32_t(1)); }); }))) {
(void)(who4_101411->v = ({ const Value t251091 = ({ const Value t251089 = ({ const Value t251087 = global(NM(50), SITE(161378)); ({ const Value t251088[] = {N8_101413}; invoke(t251087, NM(458), SITE(161379), t251088, uint32_t(1)); }); }); ({ const Value t251090[] = {Value(function(w17774, "", 1, {car3_101412, N8_101413}, 2))}; invoke(t251089, NM(370), SITE(161380), t251090, uint32_t(1)); }); }); truthy(t251091) ? t251091 : who4_101411->v; }));
}
{ Value i_101427 = lengthOf(lone3_101408, SITE(161381));
for (; truthy(({ const double t251093 = num(i_101427); i_101427 = Value((t251093 - 1.0)); t251093; })); ) {
if (truthy(({ const Value t251097 = ({ const Value t251094 = regex(TX(14237), ""); ({ const Value t251095[] = {element(lone3_101408, i_101427)}; invoke(t251094, NM(225), SITE(161382), t251095, uint32_t(1)); }); }); !truthy(t251097) ? t251097 : Value(!truthy(({ Value t251096 = element(N8_101413, who4_101411->v); element(t251096, element(lone3_101408, i_101427)); }))); }))) {
{
Value k_101428 = (truthy(({ const Value t251103 = ({ const Value t251098 = regex(TX(14238), ""); ({ const Value t251099[] = {element(lone3_101408, (num(i_101427) - 1.0))}; invoke(t251098, NM(225), SITE(161383), t251099, uint32_t(1)); }); }); !truthy(t251103) ? t251103 : Value(!truthy(({ Value t251101; t251101 = ({ const Value t251102 = get(self, NM(663), SITE(161384)); if (t251102.none()) goto L251100; get(t251102, NM(119), SITE(161385)); }); L251100: t251101; }))); })) ? Value((num(i_101427) - 1.0)) : i_101427);
(void)({ const Value t251104 = lone3_101408; ({ const Value t251105[] = {k_101428, Value(((num(i_101427) - num(k_101428)) + 1.0))}; invoke(t251104, NM(333), SITE(161386), t251105, uint32_t(2)); }); });
}
}
} }
Value rec_101414 = ({ const Value t251106 = lone3_101408; ({ const Value t251107[] = {TX(3270)}; invoke(t251106, NM(292), SITE(161387), t251107, uint32_t(1)); }); }); Value swap3_101415 = ({ const Value t251111 = rec_101414; !truthy(t251111) ? t251111 : Value(({ Value t251110 = ({ const Value t251108 = self; invoke(t251108, NM(1295), SITE(161388), nullptr, uint32_t(0)); }); less(t251110, Value((0.4 * num(element(({ Value t251109 = G.CHANCE_4752; element(t251109, get(get(self, NM(194), SITE(161389)), NM(2335), SITE(161390))); }), 0.0)))), 0); })); });
if (truthy(swap3_101415)) {
(void)({ const Value t251112 = lone3_101408; ({ const Value t251113[] = {({ const Value t251114 = lone3_101408; ({ const Value t251115[] = {TX(3270)}; invoke(t251114, NM(372), SITE(161391), t251115, uint32_t(1)); }); }), Value(1.0)}; invoke(t251112, NM(333), SITE(161392), t251113, uint32_t(2)); }); });
}
Value l_101416 = ({ const Value t251118 = ({ const Value t251116 = lone3_101408; ({ const Value t251117[] = {Value(function(w17776, "", 1, {Value(reinterpret_cast<uint64_t>(who4_101411), 0), self}, 2))}; invoke(t251116, NM(490), SITE(161393), t251117, uint32_t(1)); }); }); ({ const Value t251119[] = {global(NM(519), SITE(161394))}; invoke(t251118, NM(52), SITE(161395), t251119, uint32_t(1)); }); });
if (!truthy(({ const Value t251120 = l_101416; ({ const Value t251121[] = {Value(function(w17777, "", 1, {}, 2))}; invoke(t251120, NM(55), SITE(161396), t251121, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t251122 = self; ({ const Value t251123[] = {l_101416, Value(equal(rank_101405, Value(2.0))), who4_101411->v}; invoke(t251122, NM(919), SITE(161397), t251123, uint32_t(3)); }); });
if (truthy(swap3_101415)) {
{
Value c2_101431 = ({ const bool t251128 = !truthy(({ const Value t251124 = self; ({ const Value t251125[] = {TX(3270)}; invoke(t251124, NM(3822), SITE(161398), t251125, uint32_t(1)); }); })); !t251128 ? Value(t251128) : ({ const Value t251126 = self; ({ const Value t251127[] = {who4_101411->v, TX(3270)}; invoke(t251126, NM(946), SITE(161399), t251127, uint32_t(2)); }); }); });
if (truthy(c2_101431)) {
(void)({ const Value t251129 = self; ({ const Value t251130[] = {listed({Value(0.2), c2_101431}), Value(false), who4_101411->v}; invoke(t251129, NM(919), SITE(161400), t251130, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_101414)) {
{
Value m3_101432 = ({ const Value t251131 = lone3_101408; ({ const Value t251132[] = {Value(function(w17778, "", 1, {}, 2))}; invoke(t251131, NM(370), SITE(161401), t251132, uint32_t(1)); }); });
if (truthy(m3_101432)) {
(void)({ const Value t251133 = self; ({ const Value t251134[] = {m3_101432, Value((0.4 * num(element(({ Value t251135 = G.CHANCE_4752; element(t251135, get(get(self, NM(194), SITE(161402)), NM(2335), SITE(161403))); }), 0.0))))}; invoke(t251133, NM(3822), SITE(161404), t251134, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// function 152478
Value w17901(const Call& c) { (void)c;     Value __102042 = c[0]; Value a2_102043 = c[1]; Value b_102044 = c[2]; Value c2_102045 = c[3]; 
return add(TX(1395), ({ const Value t253133 = ({ const Value t253131 = listed({a2_102043, b_102044, c2_102045}); ({ const Value t253132[] = {Value(function(w17902, "", 1, {}, 2))}; invoke(t253131, NM(16), SITE(163091), t253132, uint32_t(1)); }); }); ({ const Value t253134[] = {TX(2)}; invoke(t253133, NM(17), SITE(163092), t253134, uint32_t(1)); }); }));
}
// tone3 152680
Value f17936(Value q2_102227, Value a2_102228, Value L3_102203, Value lit7_102207, double hazy2_102211) { Globals& G = *now_; if (missing(a2_102228)) a2_102228 = Value(0.0); 
return ({ const Value t253684[] = {({ const Value t253685[] = {({ const Value t253686[] = {({ const Value t253687 = L3_102203; ({ const Value t253688[] = {q2_102227}; invoke(t253687, NM(282), SITE(163585), t253688, uint32_t(1)); }); }), q2_102227, Value((0.42 * num(lit7_102207)))}; call(G.mixc2_1814, undefined, t253686, uint32_t(3)); }), get(L3_102203, NM(289), SITE(163586)), ({ const Value t253689[] = {add(Value(hazy2_102211), a2_102228)}; call(G.clamp4_224, undefined, t253689, uint32_t(1)); })}; call(G.mixc2_1814, undefined, t253685, uint32_t(3)); })}; call(G.css2_1813, undefined, t253684, uint32_t(1)); });
}
Value w17936(const Call& c) { (void)c; const Value L3_102203 = c.fn->held_()[0]; const Value lit7_102207 = c.fn->held_()[1]; const double hazy2_102211 = num(c.fn->held_()[2]); return Value(f17936(c[0], c[1], L3_102203, lit7_102207, hazy2_102211)); }
// q_ 152864
double f17966(Value v_102386) { 
return (Jround((num(v_102386) / 10.0)) * 10.0);
}
Value w17966(const Call& c) { (void)c;  return Value(f17966(c[0])); }
// function 153128
Value w17999(const Call& c) { (void)c;   const Value c2_102571 = c.fn->held_()[0]; const Value finish2_102568 = c.fn->held_()[1]; const double m3_102588 = num(c.fn->held_()[2]); const double foot8_102587 = num(c.fn->held_()[3]); const Value box10_102572 = c.fn->held_()[4]; const Value K_102570 = c.fn->held_()[5]; const Value s2_102574 = c.fn->held_()[6]; const Value k_102569 = c.fn->held_()[7];  const Value t254339 = listOf(c[0]); Value a2_102615 = element(t254339, 0.0); Value b_102616 = element(t254339, 1.0); Value i_102617 = c[1]; 
return (truthy(i_102617) ? ({ const Value t254340 = c2_102571; ({ Arr* t254341 = array(1); spread(t254341, f17997(a2_102615, b_102616, finish2_102568, m3_102588, foot8_102587, box10_102572, K_102570, s2_102574, k_102569)); const Value t254341r = invoke(t254340, NM(180), SITE(164125), t254341->a, uint32_t(t254341->n)); keep(t254341); t254341r; }); }) : ({ const Value t254342 = c2_102571; ({ Arr* t254343 = array(1); spread(t254343, f17997(a2_102615, b_102616, finish2_102568, m3_102588, foot8_102587, box10_102572, K_102570, s2_102574, k_102569)); const Value t254343r = invoke(t254342, NM(181), SITE(164126), t254343->a, uint32_t(t254343->n)); keep(t254343); t254343r; }); }));
}
// wish 153258
Value w18013(const Call& c) { (void)c;     Value D10_102690 = c[0]; Value side7_102691 = c[1]; Value over21_102692 = c[2]; Value hand7_102693 = c[3]; 
if (truthy(({ const bool t254472 = !truthy(D10_102690); t254472 ? Value(t254472) : get(D10_102690, NM(447), SITE(164248)); }))) {
return null;
}
if (truthy(({ const bool t254473 = less(side7_102691, Value(0.0), 0); !t254473 ? Value(t254473) : get(D10_102690, NM(380), SITE(164249)); }))) {
return Value(true);
}
if ((less(side7_102691, Value(0.0), 1) && !truthy(over21_102692))) {
{
if ((!truthy(get(D10_102690, NM(380), SITE(164250))) && (equal(get(get(D10_102690, NM(457), SITE(164251)), NM(538), SITE(164252)), TX(228)) || equal(get(get(D10_102690, NM(457), SITE(164253)), NM(538), SITE(164254)), TX(229))))) {
return Value(true);
}
if (truthy(({ const Value t254474 = get(D10_102690, NM(380), SITE(164255)); truthy(t254474) ? t254474 : hand7_102693; }))) {
return Value(false);
}
}
}
return null;
}
// u16 154995
double f18179(double i_103396, Value b_103386) { 
return ({ double t257022 = double(int32_t(u32(num(element(b_103386, i_103396))) << (u32(8.0) & 31))); double(i32(t257022) | i32(num(element(b_103386, (i_103396 + 1.0))))); });
}
// fetch 155412
static Sleeper g18230(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_103589 = c[0]; 
{ bool t257445 = false; Value t257444; try {
Value r_103590 = (co_await Wait{({ const Value t257446[] = {({ const Value t257447[] = {glue({TX(14478), n3_103589, TX(14479)}), TX(13504)}; construct(global(NM(3320), SITE(167534)), t257447, uint32_t(2)); })}; call(global(NM(1234), SITE(167533)), undefined, t257446, uint32_t(1)); })});
if (!truthy(get(r_103590, NM(1241), SITE(167535)))) {
throw Thrown{({ const Value t257448[] = {get(r_103590, NM(2681), SITE(167536))}; construct(global(NM(1516), SITE(167537)), t257448, uint32_t(1)); })};
}
Value b_103591 = (co_await Wait{({ const Value t257449 = r_103590; invoke(t257449, NM(3691), SITE(167538), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(499), SITE(167539)))) {
(void)({ const Value t257450 = get(self, NM(3138), SITE(167540)); ({ const Value t257451[] = {listed({n3_103589, ({ const Value t257452[] = {({ const Value t257453[] = {b_103591}; construct(global(NM(1165), SITE(167541)), t257453, uint32_t(1)); })}; construct(G.Jpg_4845, t257452, uint32_t(1)); })})}; invoke(t257450, NM(2), SITE(167542), t257451, uint32_t(1)); }); });
}
}
 catch (Thrown& t257443) { t257445 = true; t257444 = t257443.v; } if (t257445) { Value e_103592 = t257444;
(void)({ const Value t257454 = global(NM(2330), SITE(167543)); ({ const Value t257455[] = {TX(14480), n3_103589, get(e_103592, NM(2644), SITE(167544))}; invoke(t257454, NM(36), SITE(167545), t257455, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w18230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// layout3 155776
Value w18252(const Call& c) { Globals& G = *now_; (void)c;     Value t257848 = c[0]; if (t257848.undef()) t257848 = Value(0.0); Value steer2_103771 = t257848; Value t257849 = c[1]; if (t257849.undef()) t257849 = Value(1.0); Value feet4_103772 = t257849; 
Value m3_103773 = element(G.STEERS_4869, steer2_103771); Value x_103774 = (equal(steer2_103771, Value(2.0)) ? TX(14531) : TX(14532));
return (equal(feet4_103772, Value(2.0)) ? ({ Obj* t257850 = object(10); copyInto(t257850, m3_103773); t257850->put(NM(1975), TX(14533)); t257850->put(NM(564), TX(14534)); t257850->put(NM(579), TX(14535)); t257850->put(NM(2589), TX(6715)); t257850->put(NM(72), add(x_103774, TX(1426))); t257850->put(NM(1660), add(x_103774, TX(4836))); t257850->put(NM(233), TX(4960)); t257850->put(NM(815), TX(4956)); t257850->put(NM(1747), TX(4957)); Value{t257850}; }) : (equal(feet4_103772, Value(3.0)) ? ({ Obj* t257851 = object(9); copyInto(t257851, m3_103773); t257851->put(NM(1919), TX(4960)); t257851->put(NM(564), TX(14534)); t257851->put(NM(1975), TX(14533)); t257851->put(NM(579), TX(14536)); t257851->put(NM(233), TX(6715)); t257851->put(NM(72), TX(14537)); t257851->put(NM(815), TX(4956)); t257851->put(NM(1747), TX(4957)); Value{t257851}; }) : m3_103773));
}
// lines 156873
Value w18350(const Call& c) { (void)c;      
return listed({listed({TX(1446), TX(14696)}), listed({TX(2), TX(14697)}), listed({TX(3210), TX(14698), TX(14699)}), listed({TX(1446), TX(2249)}), listed({TX(2497), TX(14700), TX(14701)}), listed({TX(3210), TX(14702), TX(14699)}), listed({TX(2), TX(14703)}), listed({TX(3210), TX(14704), TX(6452)}), listed({TX(3210), TX(14705), TX(6452)}), listed({TX(2497), TX(14706), TX(14563)}), listed({TX(3210), TX(14707), TX(14708)}), listed({TX(3210), TX(14709), TX(14710)})});
}
// none 156915
Value w18363(const Call& c) { (void)c;      
return TX(14745);
}
// lines 156950
Value w18374(const Call& c) { (void)c;     Value x_103967 = c[0]; 
return ({ Arr* t258323 = array(9); t258323->push(listed({TX(2), glue({TX(14780), (truthy(get(get(x_103967, NM(196), SITE(168332)), NM(630), SITE(168333))) ? TX(14781) : TX(14782))})})); spread(t258323, (truthy(get(get(x_103967, NM(196), SITE(168334)), NM(630), SITE(168335))) ? listed({listed({TX(1446), TX(1412)}), listed({TX(2), TX(14783)}), listed({TX(2499), TX(14784), TX(202)}), listed({TX(2), TX(14785)}), listed({TX(2499), TX(14786), TX(202)}), listed({TX(2), TX(14787)}), listed({TX(1446), TX(213)})}) : Value(array()))); t258323->push(listed({TX(3018), TX(14788), TX(14789)})); t258323->push(listed({TX(3018), (truthy(({ const Value t258324 = get(get(get(x_103967, NM(77), SITE(168336)), NM(1982), SITE(168337)), NM(1985), SITE(168338)); truthy(t258324) ? t258324 : get(get(get(x_103967, NM(77), SITE(168339)), NM(1982), SITE(168340)), NM(1987), SITE(168341)); })) ? TX(14790) : TX(14791)), TX(14792)})); t258323->push(listed({TX(2821), TX(14793), TX(14792)})); t258323->push(listed({TX(2), TX(14794), TX(14795)})); t258323->push(listed({TX(2821), TX(14796), TX(14792)})); t258323->push(listed({TX(1446), TX(14797)})); t258323->push(listed({TX(2), TX(14798)})); Value{t258323}; });
}
// lines 157024
Value w18395(const Call& c) { Globals& G = *now_; (void)c;     Value x_103986 = c[0]; 
return listed({listed({TX(2), TX(14879)}), listed({TX(3005), TX(14880), TX(184)}), listed({TX(1446), TX(14881)}), listed({TX(3005), TX(14882), TX(184)}), listed({TX(3005), (truthy(({ const Value t258338[] = {x_103986}; call(G.signed_4893, undefined, t258338, uint32_t(1)); })) ? TX(14883) : TX(14884)), TX(14885)}), listed({TX(3005), TX(14886), TX(14887)}), listed({TX(3005), TX(14888), TX(3060)})});
}
// tease 157162
Value w18439(const Call& c) { (void)c;      
return TX(15051);
}
// act 157186
Value w18451(const Call& c) { (void)c;     Value x_104034 = c[0]; Value k_104035 = c[1]; 
if (equal(k_104035, TX(15067))) {
(void)({ Value t258374 = get(x_104034, NM(196), SITE(168407)); ({ const double t258373 = ({ Value t258372 = get(x_104034, NM(196), SITE(168405)); ({ const double t258371 = ({ const double t258370 = 1.0; set(get(x_104034, NM(196), SITE(168403)), NM(2057), Value(t258370), SITE(168404)); t258370; }); set(t258372, NM(3939), Value(t258371), SITE(168406)); t258371; }); }); set(t258374, NM(2056), Value(t258373), SITE(168408)); t258373; }); });
}
return undefined;
}
// by2 157983
Value w18620(const Call& c) { Globals& G = *now_; (void)c;     Value i_104240 = c[0]; Value bike2_104241 = c[1]; Value other2_104242 = c[2]; 
return (truthy(({ const Value t258568[] = {i_104240}; call(G.bikey_4942, undefined, t258568, uint32_t(1)); })) ? bike2_104241 : other2_104242);
}
// expected 158235
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104343 = c[0]; Value t258748 = c[1]; if (t258748.undef()) t258748 = Value(2.0); Value dist_104344 = t258748; Value t258749 = c[2]; if (t258749.undef()) t258749 = TX(2); Value ground5_104345 = t258749; 
Value l_104346 = ({ const Value t258750[] = {car3_104343, dist_104344, ground5_104345}; call(G.lastRuns_5024, undefined, t258750, uint32_t(3)); }); Value own22_104347 = (truthy(get(car3_104343, NM(90), SITE(168815))) ? Value(1.0) : ({ const Value t258751[] = {get(car3_104343, NM(135), SITE(168814))}; call(G.shortK_5020, undefined, t258751, uint32_t(1)); }));
if (truthy(ground5_104345)) {
return (truthy(lengthOf(l_104346, SITE(168817))) ? f18676(l_104346) : Value(({ Value t258754 = ({ const Value t258752[] = {car3_104343, dist_104344}; call(G.expected_5025, undefined, t258752, uint32_t(2)); }); (num(t258754) * num(({ const Value t258753[] = {get(car3_104343, NM(135), SITE(168816)), dist_104344, ground5_104345}; call(G.over19_5017, undefined, t258753, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_104346, SITE(168818)))) {
return f18676(l_104346);
}
for (Walk t258755(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t258755.next();) { Value d_104353 = t258755.now();
if (!equal(d_104353, dist_104344)) {
{
Value o_104354 = ({ const Value t258756[] = {car3_104343, d_104353}; call(G.lastRuns_5024, undefined, t258756, uint32_t(2)); });
if (less(lengthOf(o_104354, SITE(168819)), Value(2.0), 3)) {
return Value(({ double t258762 = ({ double t258761 = (({ double t258760 = ({ Value t258758 = f18676(o_104354); (num(t258758) * num(element(get(({ Value t258757 = G.T4_4933; element(t258757, get(car3_104343, NM(135), SITE(168820))); }), NM(1914), SITE(168821)), dist_104344))); }); (t258760 / num(element(get(({ Value t258759 = G.T4_4933; element(t258759, get(car3_104343, NM(135), SITE(168822))); }), NM(1914), SITE(168823)), d_104353))); }) * 1.004); (t258761 * (equal(d_104353, Value(2.0)) ? (1.0 / num(own22_104347)) : 1.0)); }); (t258762 * num((equal(dist_104344, Value(2.0)) ? own22_104347 : Value(1.0)))); }));
}
}
}
}
double w_104349 = std::sin(({ double t258767 = ({ double t258765 = (num((equal(get(car3_104343, NM(49), SITE(168825)), TX(15544)) ? Value(7.0) : ({ const Value t258763 = get(car3_104343, NM(49), SITE(168824)); truthy(t258763) ? t258763 : Value(1.0); }))) * 12.9898); (t258765 + (num(lengthOf(({ const Value t258764[] = {car3_104343}; call(G.setting_5014, undefined, t258764, uint32_t(1)); }), SITE(168826))) * 4.1)); }); (t258767 + (num(({ const Value t258766 = get(car3_104343, NM(1978), SITE(168827)); truthy(t258766) ? t258766 : Value(1.0); })) * 31.0)); }));
return Value(({ double t258770 = ({ double t258768 = f5266(car3_104343, dist_104344, undefined); (t258768 * num((equal(dist_104344, Value(2.0)) ? own22_104347 : Value(1.0)))); }); (t258770 * (1.0 + ((0.01 + (0.02 * w_104349)) * (1.0 - (num(({ const Value t258769 = get(car3_104343, NM(2028), SITE(168828)); truthy(t258769) ? t258769 : Value(0.0); })) / 100.0))))); }));
}
// basis 158247
Value w18678(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104355 = c[0]; Value t258775 = c[1]; if (t258775.undef()) t258775 = Value(2.0); Value dist_104356 = t258775; Value t258776 = c[2]; if (t258776.undef()) t258776 = TX(2); Value ground5_104357 = t258776; 
Value n3_104358 = lengthOf(({ const Value t258777[] = {car3_104355, dist_104356, ground5_104357}; call(G.lastRuns_5024, undefined, t258777, uint32_t(3)); }), SITE(168831));
if (truthy(n3_104358)) {
return (less(n3_104358, Value(1.0), 1) ? TX(2941) : TX(2441));
}
return (truthy(({ const Value t258782 = ({ const Value t258778 = listed({dist_104356, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t258779[] = {Value(function(w18679, "", 1, {car3_104355}, 2))}; invoke(t258778, NM(55), SITE(168832), t258779, uint32_t(1)); }); }); truthy(t258782) ? t258782 : ({ const Value t258781 = ground5_104357; !truthy(t258781) ? t258781 : lengthOf(({ const Value t258780[] = {car3_104355, dist_104356}; call(G.lastRuns_5024, undefined, t258780, uint32_t(2)); }), SITE(168833)); }); })) ? TX(2820) : TX(15135));
}
// function 158305
Value w18694(const Call& c) { (void)c;   const Value id_104384 = c.fn->held_()[0];  Value l_104385 = c[0]; 
return Value(equal(get(l_104385, NM(140), SITE(168873)), id_104384));
}
// useHorns2 158352
Value w18702(const Call& c) { Globals& G = *now_; (void)c;     Value f3_104407 = c[0]; 
Value l_104408 = ({ const Value t258854 = ({ const Value t258853 = ({ Value t258851; t258851 = ({ const Value t258852 = f3_104407; if (t258852.none()) goto L258850; get(t258852, NM(3168), SITE(168881)); }); L258850: t258851; }); truthy(t258853) ? t258853 : Value(array()); }); ({ const Value t258855[] = {Value(function(w18703, "", 1, {}, 2))}; invoke(t258854, NM(52), SITE(168882), t258855, uint32_t(1)); }); });
if (truthy(lengthOf(l_104408, SITE(168883)))) {
(void)(G.HORNS2_5041 = l_104408);
}
(void)(G.BUILT_5042 = ({ const Value t258859 = ({ Value t258857; t258857 = ({ const Value t258858 = f3_104407; if (t258858.none()) goto L258856; get(t258858, NM(1417), SITE(168884)); }); L258856: t258857; }); truthy(t258859) ? t258859 : Value(object()); }));
return undefined;
}
// clean 158731
Value w18759(const Call& c) { (void)c;     Value s2_104488 = c[0]; Value t259042 = c[1]; if (t259042.undef()) t259042 = Value(6.0); Value n3_104489 = t259042; 
return made(SHAPE(2524), {TX(3217), n3_104489, glue({n3_104489, TX(15568)}), Value(true)});
}
// riskOf 159804
Value w18979(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104902 = c[0]; Value car3_104903 = c[1]; 
return ({ const Value t260454[] = {Value(Jmax(250.0, ({ double t260455 = f5265(car3_104903); (t260455 * (0.1 + (0.05 * num(get(s2_104902, NM(2083), SITE(170114)))))); })))}; call(G.round52_4918, undefined, t260454, uint32_t(1)); });
}
// week 160887
Value w19036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105023 = c[0]; 
Value g_105024 = Value(array()); Value ev_105025 = f5360(s2_105023); Value show4_105026 = ({ const Value t260697 = ({ const Value t260695 = ev_105025; ({ const Value t260696[] = {Value(function(w19037, "", 1, {s2_105023}, 2))}; invoke(t260695, NM(16), SITE(170356), t260696, uint32_t(1)); }); }); ({ const Value t260698[] = {Value(function(w19038, "", 1, {}, 2))}; invoke(t260697, NM(52), SITE(170357), t260698, uint32_t(1)); }); }); Value refs_105027 = ({ const Value t260699[] = {s2_105023}; call(G.refsOf_5169, undefined, t260699, uint32_t(1)); }); Value fits3_105028 = Value(function(w19039, "fits3", 1, {refs_105027, s2_105023}, 2));
if (truthy(get(s2_105023, NM(798), SITE(170358)))) {
(void)({ const Value t260700 = g_105024; ({ const Value t260701[] = {made(SHAPE(745), {get(get(s2_105023, NM(798), SITE(170359)), NM(1994), SITE(170360)), get(get(s2_105023, NM(798), SITE(170361)), NM(37), SITE(170362)), listed({({ const Value t260702[] = {element(get(get(s2_105023, NM(798), SITE(170363)), NM(120), SITE(170364)), 0.0), listed({TX(921), Value(1.0)}), ({ Obj* t260703 = object(3); copyInto(t260703, (less(({ const Value t260706[] = {s2_105023}; call(G.sitPay_5095, undefined, t260706, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2545), {Value((-num(({ const Value t260704[] = {s2_105023}; call(G.sitPay_5095, undefined, t260704, uint32_t(1)); }))))}) : made(SHAPE(2538), {({ const Value t260705[] = {s2_105023}; call(G.sitPay_5095, undefined, t260705, uint32_t(1)); })}))); t260703->put(NM(495), element(get(get(s2_105023, NM(798), SITE(170365)), NM(120), SITE(170366)), 1.0)); t260703->put(NM(879), ((equal(get(get(s2_105023, NM(798), SITE(170395)), NM(158), SITE(170396)), TX(2814)) && ({ Value t260718 = get(s2_105023, NM(1942), SITE(170397)); less(t260718, Value((-num(({ const Value t260717[] = {s2_105023}; call(G.sitPay_5095, undefined, t260717, uint32_t(1)); })))), 0); })) ? TX(3245) : (truthy(({ const bool t260716 = equal(get(get(s2_105023, NM(798), SITE(170392)), NM(158), SITE(170393)), TX(15742)); !t260716 ? Value(t260716) : get(s2_105023, NM(2081), SITE(170394)); })) ? TX(3338) : (truthy(({ const Value t260715 = ({ const Value t260713 = listed({TX(4669), TX(1000), TX(8599), TX(15767), TX(2432), TX(1002)}); ({ const Value t260714[] = {get(get(s2_105023, NM(798), SITE(170388)), NM(158), SITE(170389))}; invoke(t260713, NM(292), SITE(170390), t260714, uint32_t(1)); }); }); !truthy(t260715) ? t260715 : Value(!truthy(get(s2_105023, NM(2013), SITE(170391)))); })) ? TX(2970) : ((((((equal(get(get(s2_105023, NM(798), SITE(170373)), NM(158), SITE(170374)), TX(3086)) && less(get(s2_105023, NM(1942), SITE(170375)), Value(5.0), 0)) || (equal(get(get(s2_105023, NM(798), SITE(170376)), NM(158), SITE(170377)), TX(55)) && less(get(s2_105023, NM(1942), SITE(170378)), Value(120.0), 0))) || (equal(get(get(s2_105023, NM(798), SITE(170379)), NM(158), SITE(170380)), TX(554)) && less(get(s2_105023, NM(1942), SITE(170381)), Value(60.0), 0))) || (equal(get(get(s2_105023, NM(798), SITE(170382)), NM(158), SITE(170383)), TX(693)) && less(get(s2_105023, NM(1942), SITE(170384)), Value(90.0), 0))) || (equal(get(get(s2_105023, NM(798), SITE(170385)), NM(158), SITE(170386)), TX(2840)) && less(get(s2_105023, NM(1942), SITE(170387)), Value(400.0), 0))) ? TX(3245) : (truthy(({ const Value t260712 = ({ const Value t260708 = ({ Value t260707 = G.SITS2_5097; element(t260707, get(get(s2_105023, NM(798), SITE(170367)), NM(158), SITE(170368))); }); ({ const Value t260709[] = {s2_105023}; invoke(t260708, NM(1241), SITE(170369), t260709, uint32_t(1)); }); }); truthy(t260712) ? t260712 : ({ const Value t260710 = listed({TX(661), TX(15742), TX(15743)}); ({ const Value t260711[] = {get(get(s2_105023, NM(798), SITE(170370)), NM(158), SITE(170371))}; invoke(t260710, NM(292), SITE(170372), t260711, uint32_t(1)); }); }); })) ? TX(2) : TX(15744))))))); Value{t260703}; })}; call(G.ch_5174, undefined, t260702, uint32_t(3)); }), ({ const Value t260719[] = {element(get(get(s2_105023, NM(798), SITE(170398)), NM(121), SITE(170399)), 0.0), listed({TX(921), Value(0.0)}), made(SHAPE(747), {element(get(get(s2_105023, NM(798), SITE(170400)), NM(121), SITE(170401)), 1.0)})}; call(G.ch_5174, undefined, t260719, uint32_t(3)); })})})}; invoke(t260700, NM(2), SITE(170402), t260701, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_105023, NM(1983), SITE(170403)), SITE(170404)))) {
(void)({ const Value t260720 = g_105024; ({ const Value t260721[] = {made(SHAPE(745), {glue({TX(15914), ({ const Value t260722[] = {({ Value t260724; t260724 = ({ const Value t260725 = element(get(s2_105023, NM(1417), SITE(170405)), 0.0); if (t260725.none()) goto L260723; get(t260725, NM(135), SITE(170406)); }); L260723: t260724; })}; call(G.ride5_4943, undefined, t260722, uint32_t(1)); })}), TX(15915), ({ Arr* t260726 = array(2); spread(t260726, ({ const Value t260727 = get(s2_105023, NM(1983), SITE(170407)); ({ const Value t260728[] = {Value(function(w19041, "", 2, {s2_105023}, 2))}; invoke(t260727, NM(16), SITE(170408), t260728, uint32_t(1)); }); })); t260726->push(({ const Value t260729[] = {TX(15916), listed({TX(15917)})}; call(G.ch_5174, undefined, t260729, uint32_t(2)); })); Value{t260726}; })})}; invoke(t260720, NM(2), SITE(170409), t260721, uint32_t(1)); }); });
}
for (Walk t260730(listed({TX(3007), TX(3006)})); t260730.next();) { Value day17_105036 = t260730.now();
{
Value l_105037 = ({ const Value t260731 = show4_105026; ({ const Value t260732[] = {Value(function(w19042, "", 1, {day17_105036}, 2))}; invoke(t260731, NM(52), SITE(170410), t260732, uint32_t(1)); }); }); Value ok2_105038 = ({ const Value t260733 = l_105037; ({ const Value t260734[] = {fits3_105028}; invoke(t260733, NM(52), SITE(170411), t260734, uint32_t(1)); }); }); double rest5_105039 = ({ Value t260735 = lengthOf(l_105037, SITE(170412)); (num(t260735) - num(lengthOf(ok2_105038, SITE(170413)))); });
if (truthy(lengthOf(l_105037, SITE(170414)))) {
(void)({ const Value t260736 = g_105024; ({ const Value t260737[] = {made(SHAPE(745), {day17_105036, (truthy(lengthOf(ok2_105038, SITE(170416))) ? (truthy(({ const double t260738 = rest5_105039; !truthy(t260738) ? Value(t260738) : Value(equal(day17_105036, TX(3006))); })) ? glue({Value(rest5_105039), TX(15918)}) : TX(2)) : (truthy(lengthOf(refs_105027, SITE(170415))) ? TX(15919) : TX(15920))), ({ const Value t260739 = ok2_105038; ({ const Value t260740[] = {Value(function(w19043, "", 1, {s2_105023, refs_105027}, 2))}; invoke(t260739, NM(16), SITE(170417), t260740, uint32_t(1)); }); })})}; invoke(t260736, NM(2), SITE(170418), t260737, uint32_t(1)); }); });
} else {
(void)({ const Value t260741 = g_105024; ({ const Value t260742[] = {made(SHAPE(745), {day17_105036, TX(15921), Value(array())})}; invoke(t260741, NM(2), SITE(170419), t260742, uint32_t(1)); }); });
}
}
}
(void)({ const Value t260743 = g_105024; ({ const Value t260744[] = {made(SHAPE(745), {TX(2895), glue({get(s2_105023, NM(2013), SITE(170420)), TX(15810)}), ({ Arr* t260745 = array(5); t260745->push(({ const Value t260746[] = {TX(15922), listed({TX(4930)}), made(SHAPE(2546), {({ const Value t260747[] = {s2_105023}; call(G.shiftPay_5030, undefined, t260747, uint32_t(1)); }), add((truthy(get(s2_105023, NM(2081), SITE(170421))) ? TX(2) : TX(15923)), TX(15924)), Value(1.0), (less(get(s2_105023, NM(2079), SITE(170422)), Value(3.0), 3) ? TX(15925) : TX(2))})}; call(G.ch_5174, undefined, t260746, uint32_t(3)); })); spread(t260745, ({ const Value t260750 = ({ const Value t260748 = get(s2_105023, NM(1417), SITE(170423)); ({ const Value t260749[] = {Value(function(w19047, "", 1, {}, 2))}; invoke(t260748, NM(52), SITE(170424), t260749, uint32_t(1)); }); }); ({ const Value t260751[] = {Value(function(w19048, "", 1, {}, 2))}; invoke(t260750, NM(16), SITE(170425), t260751, uint32_t(1)); }); })); spread(t260745, ({ const Value t260754 = ({ const Value t260752 = get(s2_105023, NM(1417), SITE(170426)); ({ const Value t260753[] = {Value(function(w19049, "", 1, {s2_105023}, 2))}; invoke(t260752, NM(52), SITE(170427), t260753, uint32_t(1)); }); }); ({ const Value t260755[] = {Value(function(w19050, "", 1, {}, 2))}; invoke(t260754, NM(16), SITE(170428), t260755, uint32_t(1)); }); })); spread(t260745, ({ const Value t260758 = ({ const Value t260756 = get(s2_105023, NM(1417), SITE(170429)); ({ const Value t260757[] = {Value(function(w19051, "", 1, {s2_105023}, 2))}; invoke(t260756, NM(52), SITE(170430), t260757, uint32_t(1)); }); }); ({ const Value t260759[] = {Value(function(w19052, "", 1, {}, 2))}; invoke(t260758, NM(16), SITE(170431), t260759, uint32_t(1)); }); })); spread(t260745, (truthy(({ const Value t260774 = lengthOf(get(s2_105023, NM(428), SITE(170450)), SITE(170451)); truthy(t260774) ? t260774 : ({ const Value t260772 = get(s2_105023, NM(1417), SITE(170452)); ({ const Value t260773[] = {Value(function(w19053, "", 1, {}, 2))}; invoke(t260772, NM(55), SITE(170453), t260773, uint32_t(1)); }); }); })) ? listed({({ const Value t260760[] = {(truthy(lengthOf(get(s2_105023, NM(428), SITE(170433)), SITE(170434))) ? ({ const Value t260761[] = {element(get(s2_105023, NM(428), SITE(170432)), 0.0)}; call(G.jobName_5078, undefined, t260761, uint32_t(1)); }) : TX(15926)), listed({TX(2832)}), ({ Obj* t260762 = object(4); copyInto(t260762, (truthy(lengthOf(get(s2_105023, NM(428), SITE(170437)), SITE(170438))) ? made(SHAPE(2538), {get(element(get(s2_105023, NM(428), SITE(170435)), 0.0), NM(888), SITE(170436))}) : Value(object()))); t260762->put(NM(495), (less(lengthOf(get(s2_105023, NM(428), SITE(170447)), SITE(170448)), Value(1.0), 1) ? glue({TX(15927), ({ const Value t260763[] = {({ const Value t260764[] = {element(get(s2_105023, NM(428), SITE(170439)), 1.0)}; call(G.jobName_5078, undefined, t260764, uint32_t(1)); })}; call(G.low6_4992, undefined, t260763, uint32_t(1)); }), TX(2726), ({ const Value t260765[] = {get(element(get(s2_105023, NM(428), SITE(170440)), 1.0), NM(888), SITE(170441))}; call(G.money_4917, undefined, t260765, uint32_t(1)); }), TX(2846)}) : (truthy(lengthOf(get(s2_105023, NM(428), SITE(170445)), SITE(170446))) ? TX(15928) : glue({TX(15929), ({ const Value t260766[] = {({ Value t260768; t260768 = ({ const Value t260771 = ({ const Value t260769 = get(s2_105023, NM(1417), SITE(170442)); ({ const Value t260770[] = {Value(function(w19054, "", 1, {}, 2))}; invoke(t260769, NM(370), SITE(170443), t260770, uint32_t(1)); }); }); if (t260771.none()) goto L260767; get(t260771, NM(135), SITE(170444)); }); L260767: t260768; })}; call(G.ride5_4943, undefined, t260766, uint32_t(1)); }), TX(2846)})))); t260762->put(NM(2013), Value(1.0)); t260762->put(NM(879), (truthy(get(s2_105023, NM(2013), SITE(170449))) ? TX(2) : TX(2970))); Value{t260762}; })}; call(G.go_5175, undefined, t260760, uint32_t(3)); })}) : Value(array()))); Value{t260745}; })})}; invoke(t260743, NM(2), SITE(170454), t260744, uint32_t(1)); }); });
for (Walk t260775(get(s2_105023, NM(1984), SITE(170455))); t260775.next();) { Value p_105053 = t260775.now();
(void)({ const Value t260776 = g_105024; ({ const Value t260777[] = {made(SHAPE(745), {({ const Value t260778[] = {get(p_105053, NM(1531), SITE(170456))}; call(G.cap3_4991, undefined, t260778, uint32_t(1)); }), glue({get(p_105053, NM(37), SITE(170457)), TX(2807), get(p_105053, NM(966), SITE(170458)), TX(2789), get(p_105053, NM(1395), SITE(170459)), TX(15930), get(p_105053, NM(894), SITE(170460)), TX(2807), ({ const Value t260779[] = {Value(({ Value t260780 = get(p_105053, NM(888), SITE(170461)); (num(t260780) - num(get(p_105053, NM(665), SITE(170462)))); }))}; call(G.money_4917, undefined, t260779, uint32_t(1)); }), TX(2846)}), Value(array())})}; invoke(t260776, NM(2), SITE(170463), t260777, uint32_t(1)); }); });
}
(void)({ const Value t260781 = g_105024; ({ const Value t260782[] = {made(SHAPE(742), {TX(2), listed({({ const Value t260783[] = {(({ Value t260784 = get(s2_105023, NM(1957), SITE(170464)); less(t260784, Value(G.WEEKS_4911), 3); }) ? TX(3672) : TX(3673)), listed({TX(2937)}), ({ Obj* t260785 = object(3); t260785->put(NM(495), ({ const Value t260791 = ({ const Value t260789 = listed({(!truthy(get(s2_105023, NM(2081), SITE(170465))) ? TX(15931) : TX(2)), ({ const Value t260787 = ({ const Value t260786[] = {s2_105023}; call(G.weekText_5117, undefined, t260786, uint32_t(1)); }); ({ const Value t260788[] = {TX(2726)}; invoke(t260787, NM(17), SITE(170466), t260788, uint32_t(1)); }); })}); ({ const Value t260790[] = {global(NM(519), SITE(170467))}; invoke(t260789, NM(52), SITE(170468), t260790, uint32_t(1)); }); }); ({ const Value t260792[] = {TX(220)}; invoke(t260791, NM(17), SITE(170469), t260792, uint32_t(1)); }); })); t260785->put(NM(2017), Value(true)); copyInto(t260785, ({ const Value t260793[] = {({ const Value t260794[] = {({ const Value t260796 = ({ const Value t260795[] = {s2_105023}; call(G.weekSum_5116, undefined, t260795, uint32_t(1)); }); ({ const Value t260797[] = {Value(function(w19055, "", 1, {}, 2))}; invoke(t260796, NM(16), SITE(170470), t260797, uint32_t(1)); }); })}; call(G.sum3_4916, undefined, t260794, uint32_t(1)); })}; call(G.net3_5118, undefined, t260793, uint32_t(1)); })); Value{t260785}; })}; call(G.ch_5174, undefined, t260783, uint32_t(3)); })})})}; invoke(t260781, NM(2), SITE(170471), t260782, uint32_t(1)); }); });
return made(SHAPE(2547), {TX(2937), ({ const Value t260798[] = {get(s2_105023, NM(2102), SITE(170472))}; call(G.movesText_4997, undefined, t260798, uint32_t(1)); }), glue({TX(3642), get(s2_105023, NM(411), SITE(170473)), TX(15879), get(s2_105023, NM(1957), SITE(170474)), TX(2789), Value(G.WEEKS_4911)}), ({ const Value t260804 = ({ Value t260800; t260800 = ({ const Value t260803 = ({ const Value t260801 = get(s2_105023, NM(2091), SITE(170475)); ({ const Value t260802[] = {Value((-1.0))}; invoke(t260801, NM(53), SITE(170476), t260802, uint32_t(1)); }); }); if (t260803.none()) goto L260799; get(t260803, NM(147), SITE(170477)); }); L260799: t260800; }); truthy(t260804) ? t260804 : TX(2); }), g_105024, G.SCREENS_5177});
}
// function 160977
Value w19084(const Call& c) { Globals& G = *now_; (void)c;     const Value t261327 = listOf(c[0]); Value k_105133 = element(t261327, 0.0); Value v_105134 = element(t261327, 1.0); 
return listed({({ const Value t261328[] = {k_105133}; call(G.cap3_4991, undefined, t261328, uint32_t(1)); }), ({ const Value t261329[] = {v_105134}; call(G.plus_4996, undefined, t261329, uint32_t(1)); })});
}
// paint 161044
Value w19136(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105221 = c[0]; Value id_105222 = c[1]; 
Value c2_105223 = ({ const Value t261769[] = {s2_105221, id_105222}; call(G.own8_5032, undefined, t261769, uint32_t(2)); });
if (!truthy(c2_105223)) {
return ({ const Value t261770 = G.V3_5182; ({ const Value t261771[] = {s2_105221}; invoke(t261770, NM(2149), SITE(171445), t261771, uint32_t(1)); }); });
}
Value now4_105224 = ({ const Value t261772[] = {c2_105223}; call(G.coatOf_5007, undefined, t261772, uint32_t(1)); });
return made(SHAPE(2595), {TX(133), TX(16237), glue({({ const Value t261773[] = {get(c2_105223, NM(135), SITE(171446))}; call(G.The_4939, undefined, t261773, uint32_t(1)); }), TX(15650), ({ const Value t261775 = get(({ const Value t261774[] = {get(c2_105223, NM(135), SITE(171447)), now4_105224}; call(G.paintOf2_1445, undefined, t261774, uint32_t(2)); }), NM(140), SITE(171448)); invoke(t261775, NM(2035), SITE(171449), nullptr, uint32_t(0)); }), TX(16238)}), get(c2_105223, NM(135), SITE(171450)), now4_105224, listed({TX(213), get(c2_105223, NM(49), SITE(171451))}), listed({made(SHAPE(2596), {get(c2_105223, NM(135), SITE(171452)), TX(16239), ({ const Value t261777 = ({ Value t261776 = G.PAINTS_1439; element(t261776, get(c2_105223, NM(135), SITE(171453))); }); ({ const Value t261778[] = {Value(function(w19138, "", 2, {c2_105223, now4_105224, s2_105221}, 2))}; invoke(t261777, NM(16), SITE(171454), t261778, uint32_t(1)); }); })}), made(SHAPE(2596), {get(c2_105223, NM(135), SITE(171455)), TX(16240), ({ const Value t261781 = ({ const Value t261779 = global(NM(50), SITE(171456)); ({ const Value t261780[] = {G.WILD3_1442}; invoke(t261779, NM(51), SITE(171457), t261780, uint32_t(1)); }); }); ({ const Value t261782[] = {Value(function(w19139, "", 1, {c2_105223, now4_105224, s2_105221}, 2))}; invoke(t261781, NM(16), SITE(171458), t261782, uint32_t(1)); }); })}), made(SHAPE(2596), {get(c2_105223, NM(135), SITE(171459)), TX(16241), ({ const Value t261783 = G.PLAIN3_1444; ({ const Value t261784[] = {Value(function(w19140, "", 1, {c2_105223, now4_105224, s2_105221}, 2))}; invoke(t261783, NM(16), SITE(171460), t261784, uint32_t(1)); }); })})})});
}
// function 161123
Value w19190(const Call& c) { (void)c;     Value c2_105313 = c[0]; 
return glue({TX(13947), ({ const Value t262063 = c2_105313; ({ const Value t262064[] = {Value(0.0)}; invoke(t262063, NM(166), SITE(171753), t262064, uint32_t(1)); }); }), TX(1441)});
}
// function 162254
Value w19318(const Call& c) { (void)c;   const Value n3_105619 = c.fn->held_()[0]; const Value B13_105638 = c.fn->held_()[1]; const Value big3_105639 = c.fn->held_()[2]; const Value paper2_105620 = c.fn->held_()[3]; const Value p_105626 = c.fn->held_()[4];  Value b_105643 = c[0]; Value i_105644 = c[1]; 
if (({ double t263052 = (num(n3_105619) * num(lengthOf(B13_105638, SITE(172930)))); less(Value(t263052), add(i_105644, Value(0.3)), 0); })) {
return undefined;
}
const Value t263055 = listOf(({ const Value t263053 = b_105643; ({ const Value t263054[] = {Value(function(w19319, "", 1, {}, 2))}; invoke(t263053, NM(16), SITE(172931), t263054, uint32_t(1)); }); })); Value a2_105645 = element(t263055, 0.0); Value c2_105646 = element(t263055, 1.0); Value d_105647 = element(t263055, 2.0); Value e_105648 = element(t263055, 3.0);
(void)f19316(a2_105645, c2_105646, d_105647, e_105648, ((equal(i_105644, big3_105639) && ((num(d_105647) - num(a2_105645)) > 0.5)) ? listed({Value(({ double t263056 = (num(add(a2_105645, d_105647)) / 2.0); (t263056 - ((num(d_105647) - num(a2_105645)) * 0.1)); })), Value(((num(add(c2_105646, e_105648)) / 2.0) - 0.1))}) : null), i_105644, paper2_105620, p_105626);
return undefined;
}
// function 162538
Value w19342(const Call& c) { (void)c;     Value c2_105727 = c[0]; 
return ({ const Value t263237 = get(c2_105727, NM(236), SITE(173099)); ({ const Value t263238[] = {({ const Value t263239 = c2_105727; ({ const Value t263240[] = {add(get(get(get(get(c2_105727, NM(663), SITE(173100)), NM(53), SITE(173101)), NM(2237), SITE(173102)), NM(7), SITE(173103)), Value(0.1))}; invoke(t263239, NM(108), SITE(173104), t263240, uint32_t(1)); }); }), Value(({ Value t263241 = get(get(c2_105727, NM(549), SITE(173105)), NM(113), SITE(173106)); (num(t263241) - (3.2 * num(get(get(c2_105727, NM(549), SITE(173107)), NM(158), SITE(173108))))); })), Value(function(w19343, "", 1, {c2_105727}, 2))}; invoke(t263237, NM(53), SITE(173109), t263238, uint32_t(3)); }); });
}
// plan 162719
Value w19401(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_7236;
}
// wood3 162747
Value w19418(const Call& c) { (void)c;     Value p_105824 = c[0]; Value y_105825 = c[1]; 
return ({ const Value t263404 = p_105824; ({ const Value t263405[] = {Value((-0.1)), y_105825, Value(0.14), Value(0.035), TX(4095)}; invoke(t263404, NM(152), SITE(173276), t263405, uint32_t(5)); }); });
}
// function 163308
Value w19448(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105921 = c.fn->held_()[0]; const Value id_105922 = c.fn->held_()[1];  Value p2_105926 = c[0]; 
return ({ const Value t263705[] = {p2_105926, made(SHAPE(915), {({ Value t263708 = listed({TX(3899), TX(3874), TX(4323), TX(16503), TX(16504)}); element(t263708, ({ const Value t263706 = q2_105921; ({ const Value t263707[] = {Value(function(w19449, "", 1, {id_105922}, 2))}; invoke(t263706, NM(460), SITE(173429), t263707, uint32_t(1)); }); })); })})}; call(G.mug_1718, undefined, t263705, uint32_t(2)); });
}
// haul2 163712
Value w19520(const Call& c) { (void)c;     Value m3_106141 = c[0]; Value x_106142 = c[1]; Value t_106143 = c[2]; 
return ({ double t264196 = (1.42 + (0.24 * std::sin((num(t_106143) * 7.0)))); f5603(m3_106141, x_106142, Value(t264196), made(SHAPE(981), {Value(1.0), Value((-0.26))})); });
}
// rng5 164485
Value w19661(const Call& c) { (void)c;     Box* s2_106375 = box(c[0]); 
return Value(function(w19662, "", 0, {Value(reinterpret_cast<uint64_t>(s2_106375), 0)}, 2));
}
// function 165097
Value w19711(const Call& c) { (void)c;   const double o_106502 = num(c.fn->held_()[0]); const Value t_106500 = c.fn->held_()[1]; const Value s2_106499 = c.fn->held_()[2];  Value p_106505 = c[0]; 
return ({ const Value t265282 = p_106505; ({ const Value t265283[] = {Value(0.0), Value(0.0), Value(function(w19712, "", 1, {Value(o_106502)}, 2)), Value(({ double t265286 = (0.02 * std::sin((num(t_106500) * 0.8))); (t265286 + ({ double t265285 = (num(({ const Value t265284 = get(s2_106499, NM(2247), SITE(174593)); truthy(t265284) ? t265284 : Value(0.0); })) * 0.2); (t265285 * std::sin((num(t_106500) * 5.0))); })); }))}; invoke(t265282, NM(447), SITE(174594), t265283, uint32_t(4)); }); });
}
// at 165335
Value w19754(const Call& c) { (void)c;   const Value g_106603 = c.fn->held_()[0]; const Value h4_106604 = c.fn->held_()[1]; const Value t1_106607 = c.fn->held_()[2];  Value t_106608 = c[0]; 
Value m3_106609 = ({ const Value t265565 = g_106603; ({ const Value t265566[] = {t_106608}; invoke(t265565, NM(53), SITE(174842), t265566, uint32_t(1)); }); });
return made(SHAPE(2655), {({ const Value t265567 = h4_106604; ({ const Value t265568[] = {t_106608}; invoke(t265567, NM(53), SITE(174843), t265568, uint32_t(1)); }); }), listed({m3_106609}), (truthy(({ const bool t265569 = less(t_106608, t1_106607, 3); !t265569 ? Value(t265569) : m3_106609; })) ? listed({Value(function(w19755, "", 1, {m3_106609}, 2))}) : Value(array()))});
}
// function 165448
Value w19798(const Call& c) { (void)c;   const Value f3_106696 = c.fn->held_()[0];  Value q2_106697 = c[0]; 
return ({ const bool t265853 = !equal(({ Value t265850; t265850 = ({ const Value t265851 = get(q2_106697, NM(441), SITE(175033)); if (t265851.none()) goto L265849; get(t265851, NM(56), SITE(175034)); }); L265849: t265850; }), TX(1339)); !t265853 ? Value(t265853) : ({ const Value t265852[] = {q2_106697}; call(f3_106696, undefined, t265852, uint32_t(1)); }); });
}
// state 165739
Value w19830(const Call& c) { (void)c;     Value shop2_106783 = c[0]; Value s2_106784 = c[1]; 
return made(SHAPE(2666), {Value(1.0)});
}
// function 165967
Value w19869(const Call& c) { (void)c;     Value q3_106929 = c[0]; 
return Value(less(element(q3_106929, 0.0), Value(0.3), 1));
}
// at 167783
Value w20058(const Call& c) { (void)c;   const Value w_107429 = c.fn->held_()[0]; const Value SHUT2_107431 = c.fn->held_()[1]; const Value t0_107430 = c.fn->held_()[2]; const Value x_107428 = c.fn->held_()[3];  Value t_107432 = c[0]; 
Value m3_107433 = ({ const Value t267571 = w_107429; ({ const Value t267572[] = {t_107432}; invoke(t267571, NM(53), SITE(176192), t267572, uint32_t(1)); }); }); bool shut3_107434 = less(t_107432, SHUT2_107431, 3);
if ((equal(get(m3_107433, NM(138), SITE(176193)), TX(833)) && less(t_107432, add(t0_107430, Value(1.0)), 0))) {
(void)({ const Value t267573 = TX(3079); set(m3_107433, NM(57), t267573, SITE(176194)); t267573; });
}
return made(SHAPE(2701), {m3_107433, Value(shut3_107434), listed({Value(function(w20059, "", 1, {x_107428, t_107432, t0_107430, Value(shut3_107434)}, 2))})});
}
// function 167798
Value w20064(const Call& c) { (void)c;     Value p2_107445 = c[0]; 
(void)({ const Value t267597 = p2_107445; ({ const Value t267598[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1786), Value(1.0), Value(0.02)}; invoke(t267597, NM(152), SITE(176212), t267598, uint32_t(7)); }); });
(void)({ const Value t267599 = p2_107445; ({ const Value t267600[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1786), Value(0.02)}; invoke(t267599, NM(270), SITE(176213), t267600, uint32_t(3)); }); });
return undefined;
}
// function 168124
Value w20120(const Call& c) { (void)c;   const Value b_107573 = c.fn->held_()[0];  Value v_107575 = c[0]; Value i_107576 = c[1]; 
return ({ const Value t267958 = ({ const Value t267956 = b_107573; ({ const Value t267957[] = {i_107576}; invoke(t267956, NM(3808), SITE(176531), t267957, uint32_t(1)); }); }); ({ const Value t267959[] = {v_107575}; invoke(t267958, NM(194), SITE(176532), t267959, uint32_t(1)); }); });
}
// get 168319
static Sleeper g20138(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_107611 = c[0]; Value how_107612 = c[1]; 
Value r_107613 = (co_await Wait{({ const Value t268085[] = {({ const Value t268086[] = {u_107611, TX(13504)}; construct(global(NM(3320), SITE(176654)), t268086, uint32_t(2)); })}; call(global(NM(1234), SITE(176653)), undefined, t268085, uint32_t(1)); })});
if (!truthy(get(r_107613, NM(1241), SITE(176655)))) {
throw Thrown{({ const Value t268087[] = {u_107611}; construct(global(NM(1516), SITE(176656)), t268087, uint32_t(1)); })};
}
co_return ({ const Value t268088 = r_107613; const Value t268089 = element(t268088, how_107612); call(t268089, t268088, nullptr, uint32_t(0)); });
}
Value w20138(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20138(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 168352
Value w20149(const Call& c) { (void)c;      
return null;
}
// drift 168468
Value w20162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107693 = c[0]; 
return Value(({ double t268318 = ({ Value t268316 = ({ Value t268315 = ({ double t268312 = ({ Value t268311 = get(v_107693, NM(125), SITE(176835)); (num(t268311) - num(get(v_107693, NM(879), SITE(176836)))); }); add(Value(t268312), get(get(v_107693, NM(581), SITE(176837)), NM(197), SITE(176838))); }); add(t268315, ({ const Value t268314 = ({ const Value t268313 = get(get(v_107693, NM(2047), SITE(176839)), NM(4044), SITE(176840)); truthy(t268313) ? t268313 : get(get(v_107693, NM(2047), SITE(176841)), NM(4045), SITE(176842)); }); truthy(t268314) ? t268314 : Value(0.0); })); }); (num(t268316) - num(get(get(v_107693, NM(2047), SITE(176843)), NM(3686), SITE(176844)))); }); (t268318 - num(({ const Value t268317 = v_107693; invoke(t268317, NM(2763), SITE(176845), nullptr, uint32_t(0)); }))); }));
}
// function 169035
Value w20250(const Call& c) { (void)c;   const Value G17_107880 = c.fn->held_()[0]; const double up6_107888 = num(c.fn->held_()[1]);  Value p2_107940 = c[0]; 
return f5581(p2_107940, G17_107880, Value(up6_107888), Value(true));
}
// function 169301
Value w20304(const Call& c) { (void)c;   const Value next3_108087 = c.fn->held_()[0];  Value c3_108098 = c[0]; 
return Value((!truthy(get(c3_108098, NM(2007), SITE(178436))) && !truthy(({ const Value t269879 = get(next3_108087, NM(1417), SITE(178437)); ({ const Value t269880[] = {Value(function(w20305, "", 1, {c3_108098}, 2))}; invoke(t269879, NM(55), SITE(178438), t269880, uint32_t(1)); }); }))));
}
// function 169306
Value w20306(const Call& c) { (void)c;     Value l_108100 = c[0]; 
return Value(equal(get(l_108100, NM(1047), SITE(178441)), TX(3070)));
}
// function 169491
Value w20333(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108175 = c.fn->held_()[0]; const Value l_108176 = c.fn->held_()[1];  Value p2_108178 = c[0]; 
(void)({ const Value t270082 = p2_108178; ({ const Value t270083[] = {Value(((-num(w_108175)) / 2.0)), Value(0.0), w_108175, Value(0.3), TX(16985), G.INK15_5544, Value(0.01)}; invoke(t270082, NM(152), SITE(178641), t270083, uint32_t(7)); }); });
(void)({ const Value t270084 = l_108176; ({ const Value t270085[] = {Value(function(w20334, "", 2, {p2_108178}, 2))}; invoke(t270084, NM(21), SITE(178642), t270085, uint32_t(1)); }); });
return undefined;
}
// dataOf 169703
Value w20378(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108276 = c[0]; Value l_108277 = c[1]; Value coat3_108278 = c[2]; 
return made(SHAPE(2745), {get(l_108277, NM(49), SITE(178752)), get(get(l_108277, NM(957), SITE(178753)), NM(135), SITE(178754)), ({ const Value t270230[] = {get(l_108277, NM(957), SITE(178755))}; call(coat3_108278, undefined, t270230, uint32_t(1)); }), ({ const Value t270231[] = {get(l_108277, NM(125), SITE(178756))}; call(G.sellerOf_5085, undefined, t270231, uint32_t(1)); }), ({ const Value t270232[] = {get(l_108277, NM(957), SITE(178757))}; call(G.marks4_5547, undefined, t270232, uint32_t(1)); }), get(s2_108276, NM(1957), SITE(178758)), ({ double t270233 = ((num(get(s2_108276, NM(411), SITE(178759))) - 1.0) * 20.0); add(Value(t270233), get(s2_108276, NM(1957), SITE(178760))); })});
}
// start 169918
Value w20403(const Call& c) { Globals& G = *now_; (void)c;     Value d_108355 = c[0]; 
return made(SHAPE(2667), {TX(17032), listed({({ const Value t270374[] = {d_108355, made(SHAPE(2746), {get(d_108355, NM(435), SITE(178851)), get(d_108355, NM(465), SITE(178852)), Value(17.0), Value(function(w20404, "play", 1, {d_108355}, 2))})}; call(G.at14_5585, undefined, t270374, uint32_t(2)); }), ({ const Value t270375[] = {d_108355, made(SHAPE(2747), {TX(3379), Value(17.4), Value(0.0), Value(function(w20405, "play", 1, {d_108355}, 2))})}; call(G.at14_5585, undefined, t270375, uint32_t(2)); })})});
}
// function 170164
Value w20447(const Call& c) { (void)c;   const Value look7_108437 = c.fn->held_()[0]; const Value m3_108436 = c.fn->held_()[1]; const Value T5_108438 = c.fn->held_()[2];  Value x_108439 = c[0]; Value k_108440 = c[1]; 
return f547(x_108439, Value(0.0), Value(0.0), k_108440, ({ Obj* t270700 = object(3); copyInto(t270700, look7_108437); copyInto(t270700, m3_108436); t270700->put(NM(148), T5_108438); Value{t270700}; }));
}
// base 170365
Value w20473(const Call& c) { Globals& G = *now_; (void)c;     Value p_108587 = c[0]; Value b_108588 = c[1]; 
Value R4_108589 = ({ const Value t270949[] = {Value(41.0)}; call(G.rng7_5602, undefined, t270949, uint32_t(1)); });
(void)({ const Value t270950[] = {p_108587, b_108588}; call(G.sky_5613, undefined, t270950, uint32_t(2)); });
(void)({ const Value t270951 = get(p_108587, NM(7), SITE(179226)); invoke(t270951, NM(174), SITE(179227), nullptr, uint32_t(0)); });
(void)({ const Value t270952 = get(p_108587, NM(7), SITE(179228)); ({ const Value t270953[] = {element(b_108588, 0.0), Value(0.0)}; invoke(t270952, NM(181), SITE(179229), t270953, uint32_t(2)); }); });
{ Value a2_108594 = element(b_108588, 0.0);
for (; ({ Value t270955 = a2_108594; less(t270955, add(element(b_108588, 1.0), Value(0.3)), 2); }); (void)(a2_108594 = add(a2_108594, Value(0.3)))) {
(void)({ const Value t270956 = get(p_108587, NM(7), SITE(179230)); ({ const Value t270957[] = {a2_108594, Value(({ double t270959 = ({ double t270958 = (1.9 + (0.5 * std::sin(((num(a2_108594) * 0.31) + 1.0)))); (t270958 + (0.16 * std::sin((num(a2_108594) * 1.3)))); }); (t270959 + (0.05 * num(call(R4_108589, undefined, nullptr, uint32_t(0))))); }))}; invoke(t270956, NM(180), SITE(179231), t270957, uint32_t(2)); }); });
} }
(void)({ const Value t270960 = get(p_108587, NM(7), SITE(179232)); ({ const Value t270961[] = {add(element(b_108588, 1.0), Value(0.3)), Value(0.0)}; invoke(t270960, NM(180), SITE(179233), t270961, uint32_t(2)); }); });
(void)({ const Value t270962 = get(p_108587, NM(7), SITE(179234)); invoke(t270962, NM(179), SITE(179235), nullptr, uint32_t(0)); });
(void)({ const Value t270963 = TX(17094); set(get(p_108587, NM(7), SITE(179236)), NM(25), t270963, SITE(179237)); t270963; });
(void)({ const Value t270964 = get(p_108587, NM(7), SITE(179238)); invoke(t270964, NM(176), SITE(179239), nullptr, uint32_t(0)); });
if (less(element(b_108588, 1.0), Value(9.0), 1)) {
(void)({ const Value t270965[] = {p_108587, Value(9.1), Value(0.0), Value(5.4), R4_108589}; call(G.tree5_5616, undefined, t270965, uint32_t(5)); });
}
if (less(element(b_108588, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t270966[] = {p_108587, Value((-8.2)), Value(0.0), Value(6.0), R4_108589}; call(G.tree5_5616, undefined, t270966, uint32_t(5)); });
}
double A3_108590 = (-6.1); double B13_108591 = 7.3; double E2_108592 = 3.55;
(void)({ const Value t270967[] = {p_108587, Value(A3_108590), Value(G.FLOOR2_5629), Value((B13_108591 - A3_108590)), Value((E2_108592 - G.FLOOR2_5629)), Value(0.22), TX(17095), R4_108589, Value(0.3)}; call(G.planks2_5612, undefined, t270967, uint32_t(9)); });
(void)({ const Value t270968 = p_108587; ({ const Value t270969[] = {Value(A3_108590), Value(G.FLOOR2_5629), Value((B13_108591 - A3_108590)), Value(0.42), TX(17096), Value(0.0)}; invoke(t270968, NM(152), SITE(179240), t270969, uint32_t(6)); }); });
{ double a2_108595 = A3_108590;
for (; (a2_108595 < B13_108591); (void)(a2_108595 = ({ double t270970 = a2_108595; (t270970 + (0.4 + (0.2 * num(call(R4_108589, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t270972 = p_108587; ({ const Value t270973[] = {listed({listed({Value(a2_108595), Value(({ double t270974 = G.FLOOR2_5629; (t270974 + (less(call(R4_108589, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_108595), Value(({ double t270975 = G.FLOOR2_5629; (t270975 + (less(call(R4_108589, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17097), Value(0.016)}; invoke(t270972, NM(198), SITE(179241), t270973, uint32_t(3)); }); });
} }
(void)({ const Value t270976 = p_108587; ({ const Value t270977[] = {listed({listed({Value(A3_108590), Value((G.FLOOR2_5629 + 0.2))}), listed({Value(B13_108591), Value((G.FLOOR2_5629 + 0.2))})}), TX(17098), Value(0.014)}; invoke(t270976, NM(198), SITE(179242), t270977, uint32_t(3)); }); });
(void)({ const Value t270978 = p_108587; ({ const Value t270979[] = {listed({listed({Value((A3_108590 - 0.4)), Value((E2_108592 - 0.12))}), listed({Value((B13_108591 + 0.4)), Value((E2_108592 - 0.12))}), listed({Value((B13_108591 - 0.1)), Value(6.1)}), listed({Value((A3_108590 + 0.1)), Value(6.1)})}), TX(17099)}; invoke(t270978, NM(236), SITE(179243), t270979, uint32_t(2)); }); });
{ double y_108596 = E2_108592; double i_108597 = 0.0;
for (; (y_108596 < 6.05); (void)(y_108596 = (y_108596 + 0.24)), (i_108597 = (i_108597 + 1.0))) {
{
double q2_108598 = (((y_108596 - E2_108592) / 2.6) * 0.45);
(void)({ const Value t270981 = p_108587; ({ const Value t270982[] = {listed({listed({Value(((A3_108590 - 0.4) + q2_108598)), Value(y_108596)}), listed({Value(((B13_108591 + 0.4) - q2_108598)), Value(y_108596)})}), TX(17100), Value(0.02)}; invoke(t270981, NM(198), SITE(179244), t270982, uint32_t(3)); }); });
{ double a2_108599 = (((A3_108590 - 0.3) + q2_108598) + (double(i32(i_108597) & i32(1.0)) * 0.13));
for (; (a2_108599 < ((B13_108591 + 0.3) - q2_108598)); (void)(a2_108599 = (a2_108599 + 0.26))) {
if ((({ double t270984 = a2_108599; (t270984 > (num(element(b_108588, 0.0)) - 0.3)); }) && ({ double t270985 = a2_108599; less(Value(t270985), add(element(b_108588, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t270986 = p_108587; ({ const Value t270987[] = {listed({listed({Value(a2_108599), Value(y_108596)}), listed({Value(a2_108599), Value((y_108596 + 0.22))})}), TX(17101), Value(0.012)}; invoke(t270986, NM(198), SITE(179245), t270987, uint32_t(3)); }); });
if (less(call(R4_108589, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t270988 = p_108587; ({ const Value t270989[] = {Value((a2_108599 + 0.02)), Value((y_108596 + 0.02)), Value(0.22), Value(0.2), (less(call(R4_108589, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17102) : TX(17103)), Value(0.0)}; invoke(t270988, NM(152), SITE(179246), t270989, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t270990 = p_108587; ({ const Value t270991[] = {Value((A3_108590 - 0.45)), Value((E2_108592 - 0.2)), Value(((B13_108591 - A3_108590) + 0.9)), Value(0.1), TX(5456)}; invoke(t270990, NM(152), SITE(179247), t270991, uint32_t(5)); }); });
(void)({ const Value t270992 = p_108587; ({ const Value t270993[] = {listed({listed({Value((B13_108591 + 0.1)), Value((E2_108592 - 0.16))}), listed({Value((B13_108591 + 0.1)), Value(0.3)})}), TX(5456), Value(0.09)}; invoke(t270992, NM(270), SITE(179248), t270993, uint32_t(3)); }); });
if (less(element(b_108588, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t270994 = p_108587; ({ const Value t270995[] = {Value((B13_108591 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17104), Value(1.0), Value(0.06)}; invoke(t270994, NM(152), SITE(179249), t270995, uint32_t(7)); }); });
for (Walk t270996(listed({Value(0.0), Value(0.32), Value(0.56)})); t270996.next();) { Value y_108600 = t270996.now();
(void)({ const Value t270997 = p_108587; ({ const Value t270998[] = {listed({listed({Value((B13_108591 - 0.1)), y_108600}), listed({Value((B13_108591 + 0.65)), y_108600})}), TX(17105), Value(0.03)}; invoke(t270997, NM(198), SITE(179250), t270998, uint32_t(3)); }); });
}
}
}
(void)({ const Value t270999 = p_108587; ({ const Value t271000[] = {Value(G.D0_5626), Value(G.FLOOR2_5629), Value(({ double t271001 = G.D1_5627; (t271001 - G.D0_5626); })), Value(({ double t271002 = G.DH_5628; (t271002 - G.FLOOR2_5629); })), TX(7265), Value(0.0)}; invoke(t270999, NM(152), SITE(179251), t271000, uint32_t(6)); }); });
(void)({ const Value t271003[] = {p_108587, Value(G.D0_5626), Value(0.3), Value(({ double t271004 = G.D1_5627; (t271004 - G.D0_5626); })), Value((G.DH_5628 - 0.3)), Value(0.19), TX(17106), R4_108589, Value(0.26)}; call(G.planks2_5612, undefined, t271003, uint32_t(9)); });
(void)({ const Value t271005 = p_108587; ({ const Value t271006[] = {Value(G.D0_5626), Value(G.FLOOR2_5629), Value(({ double t271007 = G.D1_5627; (t271007 - G.D0_5626); })), Value(0.48), ({ const Value t271008 = p_108587; ({ const Value t271009[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_5629), listed({Value(0.0), TX(17107)}), listed({Value(1.0), TX(17108)})}; invoke(t271008, NM(251), SITE(179252), t271009, uint32_t(6)); }); }), Value(0.0)}; invoke(t271005, NM(152), SITE(179253), t271006, uint32_t(6)); }); });
{ double i_108601 = 0.0;
for (; (i_108601 < 190.0); (i_108601 = (i_108601 + 1.0))) {
{
Value a2_108602 = ({ const Value t271011[] = {Value(G.D0_5626), Value(G.D1_5627), call(R4_108589, undefined, nullptr, uint32_t(0))}; call(G.mix34_5599, undefined, t271011, uint32_t(3)); }); double y_108603 = ({ double t271012 = G.FLOOR2_5629; (t271012 + (num(call(R4_108589, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_108604 = ((num(call(R4_108589, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t271013 = p_108587; ({ const Value t271014[] = {listed({listed({a2_108602, Value(y_108603)}), listed({add(a2_108602, Value((0.13 * std::cos(d_108604)))), Value((y_108603 + (0.03 * std::sin((d_108604 * 5.0)))))})}), ({ Value t271015 = listed({TX(17109), TX(17110), TX(17111)}); element(t271015, double(i32((num(call(R4_108589, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t271013, NM(198), SITE(179254), t271014, uint32_t(3)); }); });
}
} }
(void)({ const Value t271016 = p_108587; ({ const Value t271017[] = {Value(G.D0_5626), Value(1.86), Value(({ double t271018 = G.D1_5627; (t271018 - G.D0_5626); })), Value(0.13), TX(17112)}; invoke(t271016, NM(152), SITE(179255), t271017, uint32_t(5)); }); });
for (Walk t271019(listed({Value((-1.5)), Value(1.2)})); t271019.next();) { Value a2_108605 = t271019.now();
{
(void)({ const Value t271020 = p_108587; ({ const Value t271021[] = {a2_108605, Value(0.3), Value(0.15), Value(2.6), TX(17113)}; invoke(t271020, NM(152), SITE(179256), t271021, uint32_t(5)); }); });
(void)({ const Value t271022 = p_108587; ({ const Value t271023[] = {listed({listed({add(a2_108605, Value(0.15)), Value(1.9)}), listed({add(a2_108605, Value(0.6)), Value(2.6)})}), TX(17113), Value(0.1)}; invoke(t271022, NM(198), SITE(179257), t271023, uint32_t(3)); }); });
}
}
(void)({ const Value t271024 = p_108587; ({ const Value t271025[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17114)}; invoke(t271024, NM(152), SITE(179258), t271025, uint32_t(5)); }); });
if (truthy(G.tins_1729)) { (void)({ const Value t271026 = p_108587; ({ const Value t271027[] = {Value((-2.4)), Value(2.04), Value(function(w20474, "", 1, {}, 2))}; invoke(t271026, NM(447), SITE(179259), t271027, uint32_t(3)); }); });
 }
(void)({ const Value t271028 = p_108587; ({ const Value t271029[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17115), Value(0.035)}; invoke(t271028, NM(198), SITE(179260), t271029, uint32_t(3)); }); });
for (Walk t271030(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t271030.next();) { Value d_108607 = t271030.now();
(void)({ const Value t271031 = p_108587; ({ const Value t271032[] = {listed({listed({Value(((-0.72) + (num(d_108607) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_108607), Value(0.98)})}), TX(7086), Value(0.014)}; invoke(t271031, NM(198), SITE(179261), t271032, uint32_t(3)); }); });
}
(void)({ const Value t271033 = p_108587; ({ const Value t271034[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(7086), Value(0.022)}; invoke(t271033, NM(198), SITE(179262), t271034, uint32_t(3)); }); });
(void)({ const Value t271035 = p_108587; ({ const Value t271036[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU82_5596, TX(17116), Value(0.06)}; invoke(t271035, NM(190), SITE(179263), t271036, uint32_t(7)); }); });
(void)({ const Value t271037 = p_108587; ({ const Value t271038[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU82_5596, TX(7265), Value(0.03)}; invoke(t271037, NM(190), SITE(179264), t271038, uint32_t(7)); }); });
(void)({ const Value t271039 = p_108587; ({ const Value t271040[] = {Value(2.35), Value(2.22), Value(function(w20475, "", 1, {}, 2))}; invoke(t271039, NM(447), SITE(179265), t271040, uint32_t(3)); }); });

(void)f20476(2.72, 0.2, p_108587, R4_108589);
(void)f20476(2.82, 0.66, p_108587, R4_108589);
(void)f20476(1.95, 0.22, p_108587, R4_108589);
(void)({ const Value t271041 = p_108587; ({ const Value t271042[] = {Value((G.D0_5626 - 3.3)), Value((G.DH_5628 + 0.1)), Value((({ double t271043 = G.D1_5627; (t271043 - G.D0_5626); }) + 6.6)), Value(0.09), TX(6438)}; invoke(t271041, NM(152), SITE(179266), t271042, uint32_t(5)); }); });
for (Walk t271044(listed({listed({Value((G.D0_5626 - 3.25)), Value(3.15)}), listed({Value((G.D1_5627 + 0.1)), Value(3.15)})})); t271044.next();) { const Value t271045 = listOf(t271044.now()); Value a2_108615 = element(t271045, 0.0); Value w_108616 = element(t271045, 1.0);
{
(void)({ const Value t271046[] = {p_108587, a2_108615, Value((G.FLOOR2_5629 + 0.08)), w_108616, Value((G.DH_5628 - 0.02)), Value(0.24), TX(17117), R4_108589, Value(0.25)}; call(G.planks2_5612, undefined, t271046, uint32_t(9)); });
for (Walk t271047(listed({listed({Value(0.06), Value(0.16), Value((num(w_108616) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_108616) - 0.06)), Value(2.76)})})); t271047.next();) { const Value t271048 = listOf(t271047.now()); Value c2_108617 = element(t271048, 0.0); Value d_108618 = element(t271048, 1.0); Value e_108619 = element(t271048, 2.0); Value f3_108620 = element(t271048, 3.0);
(void)({ const Value t271049 = p_108587; ({ const Value t271050[] = {listed({listed({add(a2_108615, c2_108617), d_108618}), listed({add(a2_108615, e_108619), f3_108620})}), TX(17118), Value(0.11)}; invoke(t271049, NM(198), SITE(179267), t271050, uint32_t(3)); }); });
}
for (Walk t271051(listed({Value(0.02), Value(1.46), Value(2.78)})); t271051.next();) { Value y_108621 = t271051.now();
(void)({ const Value t271052 = p_108587; ({ const Value t271053[] = {a2_108615, Value((num(y_108621) - 0.05)), w_108616, Value(0.13), TX(17118), TX(17119), Value(0.0), Value(0.01)}; invoke(t271052, NM(152), SITE(179268), t271053, uint32_t(8)); }); });
}
for (Walk t271054(listed({Value(0.5), Value((num(w_108616) - 0.5))})); t271054.next();) { Value q2_108622 = t271054.now();
{
(void)({ const Value t271055 = p_108587; ({ const Value t271056[] = {Value((num(add(a2_108615, q2_108622)) - 0.03)), Value((G.DH_5628 - 0.08)), Value(0.06), Value(0.24), TX(4024)}; invoke(t271055, NM(152), SITE(179269), t271056, uint32_t(5)); }); });
(void)({ const Value t271057 = p_108587; ({ const Value t271058[] = {add(a2_108615, q2_108622), Value((G.DH_5628 + 0.16)), Value(0.07), TX(1687)}; invoke(t271057, NM(137), SITE(179270), t271058, uint32_t(4)); }); });
}
}
}
}
for (Walk t271059(listed({Value((G.D0_5626 - 0.1)), Value((G.D1_5627 - 0.04))})); t271059.next();) { Value a2_108623 = t271059.now();
(void)({ const Value t271060 = p_108587; ({ const Value t271061[] = {a2_108623, Value(G.FLOOR2_5629), Value(0.14), Value((G.DH_5628 + 0.16)), TX(17120)}; invoke(t271060, NM(152), SITE(179271), t271061, uint32_t(5)); }); });
}
(void)({ const Value t271062 = p_108587; ({ const Value t271063[] = {Value((G.D0_5626 - 0.1)), Value((G.DH_5628 - 0.02)), Value((({ double t271064 = G.D1_5627; (t271064 - G.D0_5626); }) + 0.2)), Value(0.14), TX(17120)}; invoke(t271062, NM(152), SITE(179272), t271063, uint32_t(5)); }); });
(void)({ const Value t271065[] = {p_108587, b_108588, Value(G.FLOOR2_5629), TX(17121), TX(17122), R4_108589, Value(20.0)}; call(G.wet6_5614, undefined, t271065, uint32_t(7)); });
for (Walk t271066(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t271066.next();) { Value y_108624 = t271066.now();
(void)({ const Value t271067 = p_108587; ({ const Value t271068[] = {({ const Value t271069 = global(NM(169), SITE(179273)); ({ const Value t271070[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w20477, "", 2, {b_108588, y_108624}, 2))}; invoke(t271069, NM(125), SITE(179274), t271070, uint32_t(2)); }); }), TX(17123), Value(0.1)}; invoke(t271067, NM(198), SITE(179275), t271068, uint32_t(3)); }); });
}
(void)({ const Value t271071[] = {p_108587, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_5615, undefined, t271071, uint32_t(2)); });
if (less(element(b_108588, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t271072 = p_108587; ({ const Value t271073[] = {Value(8.75), Value((-0.35)), Value(function(w20478, "", 1, {}, 2))}; invoke(t271072, NM(447), SITE(179276), t271073, uint32_t(3)); }); });
}
}
if (less(element(b_108588, 0.0), Value((-7.0)), 0)) {
{
for (Walk t271074(listed({Value(0.35), Value(0.75), Value(1.1)})); t271074.next();) { Value y_108628 = t271074.now();
(void)({ const Value t271075 = p_108587; ({ const Value t271076[] = {Value((-10.6)), y_108628, Value(4.1), Value(0.08), TX(17124)}; invoke(t271075, NM(152), SITE(179277), t271076, uint32_t(5)); }); });
}
for (Walk t271077(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t271077.next();) { Value a2_108629 = t271077.now();
(void)({ const Value t271078 = p_108587; ({ const Value t271079[] = {a2_108629, Value((-0.2)), Value(0.12), Value(1.5), TX(17124)}; invoke(t271078, NM(152), SITE(179278), t271079, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 171136
Value w20571(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at15_108949 = c.fn->held_()[0];   
return Value((num(at15_108949) - num(get(self, NM(147), SITE(180025)))));
}
// function 171834
Value w20662(const Call& c) { (void)c;     Value q2_109441 = c[0]; 
return element(q2_109441, 1.0);
}
// steam3 172716
Value w20776(const Call& c) { Globals& G = *now_; (void)c;     Value p_109908 = c[0]; Value t_109909 = c[1]; Value a2_109910 = c[2]; Value y_109911 = c[3]; Value t274379 = c[4]; if (t274379.undef()) t274379 = Value(3.0); Value n3_109912 = t274379; 
return ({ const Value t274380[] = {p_109908, t_109909, a2_109910, y_109911, n3_109912, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5743, undefined, t274380, uint32_t(12)); });
}
// function 172736
Value w20783(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_109941 = c.fn->held_()[0];  Value p2_109943 = c[0]; 
(void)({ const Value t274420 = p2_109943; ({ const Value t274421[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17461), G.INK21_5726, Value(0.03)}; invoke(t274420, NM(152), SITE(181779), t274421, uint32_t(7)); }); });
(void)({ const Value t274422 = p2_109943; ({ const Value t274423[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t274424 = p2_109943; ({ const Value t274425[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5494)}), listed({Value(0.3), TX(17462)}), listed({Value(1.0), TX(17463)})}; invoke(t274424, NM(251), SITE(181780), t274425, uint32_t(7)); }); }), G.INK21_5726, Value(0.03)}; invoke(t274422, NM(152), SITE(181781), t274423, uint32_t(7)); }); });
(void)({ const Value t274426 = p2_109943; ({ const Value t274427[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17053)}; invoke(t274426, NM(152), SITE(181782), t274427, uint32_t(5)); }); });
(void)({ const Value t274428 = p2_109943; ({ const Value t274429[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17464), G.INK21_5726, Value(0.02)}; invoke(t274428, NM(152), SITE(181783), t274429, uint32_t(7)); }); });
for (Walk t274430(listed({listed({Value(1.3), TX(17465)}), listed({Value(1.12), TX(17466)})})); t274430.next();) { const Value t274431 = listOf(t274430.now()); Value y2_109944 = element(t274431, 0.0); Value s2_109945 = element(t274431, 1.0);
{
(void)({ const Value t274432 = p2_109943; ({ const Value t274433[] = {Value((-0.22)), y2_109944, Value(0.44), Value(0.13), TX(17467), Value(0.0)}; invoke(t274432, NM(152), SITE(181784), t274433, uint32_t(6)); }); });
(void)({ const Value t274434 = p2_109943; ({ const Value t274435[] = {s2_109945, Value(0.18), add(y2_109944, Value(0.025)), Value(0.1), TX(17468), TX(9), Value(600.0)}; invoke(t274434, NM(147), SITE(181785), t274435, uint32_t(7)); }); });
}
}
for (Walk t274436(listed({listed({Value((-0.16)), TX(17469)}), listed({Value(0.02), TX(4521)}), listed({Value(0.2), TX(17053)})})); t274436.next();) { const Value t274437 = listOf(t274436.now()); Value b_109946 = element(t274437, 0.0); Value c2_109947 = element(t274437, 1.0);
{
(void)({ const Value t274438 = p2_109943; ({ const Value t274439[] = {Value((num(b_109946) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_109947, G.INK21_5726, Value(0.02)}; invoke(t274438, NM(152), SITE(181786), t274439, uint32_t(7)); }); });
(void)({ const Value t274440 = p2_109943; ({ const Value t274441[] = {listed({listed({b_109946, Value(0.68)}), listed({add(b_109946, Value(0.03)), Value(0.44)}), listed({add(b_109946, Value(0.12)), Value(0.4)})}), TX(5225), Value(0.022)}; invoke(t274440, NM(270), SITE(181787), t274441, uint32_t(3)); }); });
}
}
(void)({ const Value t274442 = p2_109943; ({ const Value t274443[] = {Value(0.0), Value(1.84), Value(0.16), TX(17470), G.INK21_5726}; invoke(t274442, NM(137), SITE(181788), t274443, uint32_t(5)); }); });
(void)({ const Value t274444 = p2_109943; ({ const Value t274445[] = {Value(toStr(n3_109941)), Value(0.0), Value(1.76), Value(0.2), TX(17053)}; invoke(t274444, NM(147), SITE(181789), t274445, uint32_t(5)); }); });
return undefined;
}
// function 173935
Value w20974(const Call& c) { Globals& G = *now_; (void)c;     Value p4_110478 = c[0]; 
(void)({ const Value t276011 = p4_110478; ({ const Value t276012[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(17707), G.INK21_5726, Value(0.0025)}; invoke(t276011, NM(231), SITE(182394), t276012, uint32_t(7)); }); });
for (Walk t276013(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t276013.next();) { Value y_110479 = t276013.now();
(void)({ const Value t276014 = p4_110478; ({ const Value t276015[] = {Value(0.0), Value((num(y_110479) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(17708), Value(0.002)}; invoke(t276014, NM(190), SITE(182395), t276015, uint32_t(7)); }); });
}
(void)({ const Value t276016 = p4_110478; ({ const Value t276017[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(17709), Value(0.006)}; invoke(t276016, NM(198), SITE(182396), t276017, uint32_t(3)); }); });
return undefined;
}
// outside 175204
Value w21160(const Call& c) { (void)c;     Value q2_111039 = c[0]; 
return made(SHAPE(2846), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4634), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1182), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(17961), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w21161, "back", 3, {}, 2)), Value(function(w21162, "live", 3, {}, 2))});
}
// function 175342
Value w21183(const Call& c) { (void)c;     Value p2_111101 = c[0]; 
(void)({ const Value t277670 = p2_111101; ({ const Value t277671[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t277670, NM(330), SITE(183226), t277671, uint32_t(4)); }); });
(void)({ const Value t277672 = p2_111101; ({ const Value t277673[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(7171)}; invoke(t277672, NM(152), SITE(183227), t277673, uint32_t(5)); }); });
for (Walk t277674(listed({Value(0.14), Value(0.28)})); t277674.next();) { Value y_111102 = t277674.now();
(void)({ const Value t277675 = p2_111101; ({ const Value t277676[] = {listed({listed({Value((-0.34)), y_111102}), listed({Value(0.34), y_111102})}), TX(17997), Value(0.012)}; invoke(t277675, NM(198), SITE(183228), t277676, uint32_t(3)); }); });
}
(void)({ const Value t277677 = p2_111101; ({ const Value t277678[] = {TX(17998), Value(0.0), Value(0.16), Value(0.12), TX(6322)}; invoke(t277677, NM(147), SITE(183229), t277678, uint32_t(5)); }); });
return undefined;
}
// function 176004
Value w21303(const Call& c) { (void)c;   const double spin_111473 = num(c.fn->held_()[0]);  Value p2_111474 = c[0]; 
return ({ const Value t278620 = p2_111474; ({ const Value t278621[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(2895), {Value(1.0), Value(1.0), Value(false), Value(spin_111473), Value(0.0)})}; invoke(t278620, NM(957), SITE(183663), t278621, uint32_t(5)); }); });
}
// function 176460
Value w21405(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111784 = c[0]; 
(void)({ const Value t279315 = p3_111784; ({ const Value t279316[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17013), G.INK22_5781, Value(0.002)}; invoke(t279315, NM(137), SITE(184001), t279316, uint32_t(6)); }); });
(void)({ const Value t279317 = p3_111784; ({ const Value t279318[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18251), G.INK22_5781, Value(0.001)}; invoke(t279317, NM(137), SITE(184002), t279318, uint32_t(6)); }); });
(void)({ const Value t279319 = p3_111784; ({ const Value t279320[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17013), G.INK22_5781, Value(0.0018)}; invoke(t279319, NM(236), SITE(184003), t279320, uint32_t(4)); }); });
for (Walk t279321(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t279321.next();) { Value b_111785 = t279321.now();
(void)({ const Value t279322 = p3_111784; ({ const Value t279323[] = {listed({listed({Value(0.008), b_111785}), listed({Value(0.016), Value((num(b_111785) - 0.004))}), listed({Value(0.008), Value((num(b_111785) - 0.009))})}), TX(17013), G.INK22_5781, Value(0.0014)}; invoke(t279322, NM(236), SITE(184004), t279323, uint32_t(4)); }); });
}
return undefined;
}
// function 176710
Value w21435(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_111882 = c[0]; 
(void)({ const Value t279647 = e_111882; invoke(t279647, NM(3633), SITE(184301), nullptr, uint32_t(0)); });
Value q2_111883 = ({ const Value t279648 = get(e_111882, NM(3609), SITE(184302)); ({ const Value t279649[] = {TX(13954)}; invoke(t279648, NM(3610), SITE(184303), t279649, uint32_t(1)); }); });
if (equal(q2_111883, get(self, NM(7), SITE(184304)))) {
return ({ const Value t279650 = self; invoke(t279650, NM(859), SITE(184305), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t279652; t279652 = get(({ const Value t279653 = q2_111883; if (t279653.none()) goto L279651; get(t279653, NM(2410), SITE(184306)); }), NM(158), SITE(184307)); L279651: t279652; }))) {
return ((({ Value t279657 = ({ const Value t279656 = global(NM(1058), SITE(184311)); invoke(t279656, NM(966), SITE(184312), nullptr, uint32_t(0)); }); (num(t279657) - num(get(self, NM(2019), SITE(184313)))); }) < 350.0) ? Value(0.0) : ({ const Value t279654 = self; ({ const Value t279655[] = {get(get(q2_111883, NM(2410), SITE(184308)), NM(158), SITE(184309))}; invoke(t279654, NM(1958), SITE(184310), t279655, uint32_t(1)); }); }));
}
if (truthy(({ Value t279659; t279659 = get(({ const Value t279660 = q2_111883; if (t279660.none()) goto L279658; get(t279660, NM(2410), SITE(184314)); }), NM(285), SITE(184315)); L279658: t279659; }))) {
return ({ const Value t279661 = self; invoke(t279661, NM(285), SITE(184316), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t279663; t279663 = get(({ const Value t279664 = q2_111883; if (t279664.none()) goto L279662; get(t279664, NM(2410), SITE(184317)); }), NM(75), SITE(184318)); L279662: t279663; }))) {
return ({ const Value t279665 = self; invoke(t279665, NM(859), SITE(184319), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t279672 = ({ const bool t279669 = equal(q2_111883, get(get(self, NM(1419), SITE(184320)), NM(107), SITE(184321))); t279669 ? Value(t279669) : ({ Value t279667; t279667 = get(({ const Value t279668 = q2_111883; if (t279668.none()) goto L279666; get(t279668, NM(2410), SITE(184322)); }), NM(2167), SITE(184323)); L279666: t279667; }); }); truthy(t279672) ? t279672 : ({ const Value t279670 = get(e_111882, NM(3609), SITE(184324)); ({ const Value t279671[] = {TX(18264)}; invoke(t279670, NM(3610), SITE(184325), t279671, uint32_t(1)); }); }); }))) {
(void)({ const Value t279673 = self; invoke(t279673, NM(514), SITE(184326), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 177510
Value w21610(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_112216 = c.fn->held_()[0]; const Value c2_112213 = c.fn->held_()[1]; const bool shift_112219 = truthy(c.fn->held_()[2]);  const Value t281133 = listOf(c[0]); Value n3_112223 = element(t281133, 0.0); Value t_112224 = element(t281133, 1.0); 
return glue({TX(14461), (truthy(keys4_112216) ? TX(2) : ({ const Value t281134 = self; ({ const Value t281135[] = {n3_112223, c2_112213, Value(shift_112219)}; invoke(t281134, NM(4116), SITE(185904), t281135, uint32_t(3)); }); })), TX(2753), t_112224, TX(18430)});
}
// function 178477
Value w21745(const Call& c) { (void)c;     Value p_112469 = c[0]; 
return Value(({ Value t282157 = global(NM(10), SITE(186877)); (num(t282157) - num(get(({ const Value t282156 = p_112469; invoke(t282156, NM(11), SITE(186878), nullptr, uint32_t(0)); }), NM(13), SITE(186879)))); }));
}
// lampUp 178884
Value w21798(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t282448 = 0.0; set(G.lamps2_6017, NM(444), Value(t282448), SITE(187178)); t282448; });
return undefined;
}
// race 180046
Value w22035(const Call& c) { Globals& G = *now_; (void)c;     Value run9_112772 = c[0]; Value o_112773 = c[1]; 
return ({ const Value t283655 = G.runs4_6151; ({ const Value t283656[] = {run9_112772, o_112773}; invoke(t283655, NM(1826), SITE(188344), t283656, uint32_t(2)); }); });
}
// function 180192
Value w22081(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5982, undefined, nullptr, uint32_t(0));
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)f70, "sightnames.js:81 icon"},
{(const void*)w83, "shadows.js:40 function"},
{(const void*)w138, "germanykit.js:14 disc"},
{(const void*)f226, "germanydom.js:35 narrow"},
{(const void*)w327, "road.js:105 function"},
{(const void*)w344, "road.js:133 function"},
{(const void*)w348, "road.js:142 function"},
{(const void*)w359, "road.js:143 function"},
{(const void*)f486, "roadfine.js:67 arm3"},
{(const void*)w612, "figure.js:210 rag"},
{(const void*)f681, "fauna.js:154 neck"},
{(const void*)w808, "stationroom.js:83 function"},
{(const void*)w831, "stationkinds.js:142 function"},
{(const void*)f837, "stationkinds.js:159 drumPump"},
{(const void*)f851, "roadstop.js:33 H6"},
{(const void*)f939, "stationlocal.js:42 local"},
{(const void*)g942, "stationlocal.js:53 function"}, {(const void*)w942, "stationlocal.js:53 function"},
{(const void*)w1205, "stationwild.js:39 function"},
{(const void*)w1256, "stationwild.js:59 function"},
{(const void*)g1308, "stationrest.js:53 function"}, {(const void*)w1308, "stationrest.js:53 function"},
{(const void*)g1376, "stationmoonrest.js:22 function"}, {(const void*)w1376, "stationmoonrest.js:22 function"},
{(const void*)w1484, "stationmoon.js:31 function"},
{(const void*)w1485, "stationmoon.js:31 function"},
{(const void*)w1647, "carart.js:1236 moveTo"},
{(const void*)f1976, "roadpaint.js:86 wall5"}, {(const void*)w1976, "roadpaint.js:86 wall5"},
{(const void*)f2041, "roadview.js:251 top3"},
{(const void*)f2194, "roadview.js:572 put7"}, {(const void*)w2194, "roadview.js:572 put7"},
{(const void*)w2300, "roadview.js:803 function"},
{(const void*)f2317, "roadview.js:189 turn5"}, {(const void*)w2317, "roadview.js:189 turn5"},
{(const void*)f2331, "roadview.js:203 now4"}, {(const void*)w2331, "roadview.js:203 now4"},
{(const void*)w2373, "roadview.js:303 function"},
{(const void*)w2609, "nevadaland.js:129 function"},
{(const void*)f2654, "nevadacanyon.js:51 r"},
{(const void*)w2727, "africalittles.js:107 function"},
{(const void*)w2792, "africamarket.js:63 function"},
{(const void*)f2805, "asiaview.js:28 crop"}, {(const void*)w2805, "asiaview.js:28 crop"},
{(const void*)f2809, "asiaview.js:91 h4"},
{(const void*)w2841, "asiaview.js:142 function"},
{(const void*)f2986, "africaplaces.js:197 robed"},
{(const void*)w3118, "moonlock.js:61 function"},
{(const void*)f3140, "moontown.js:147 lanterns"},
{(const void*)w3215, "mooncity.js:111 function"},
{(const void*)w3227, "mooncity.js:117 function"},
{(const void*)w3271, "mooncity.js:178 function"},
{(const void*)w3467, "dreamview.js:170 function"},
{(const void*)f3514, "japankit.js:176 there2"},
{(const void*)w3652, "japantowns.js:20 function"},
{(const void*)f3663, "japantowns.js:32 r"},
{(const void*)f3685, "japansights.js:46 stationfront"}, {(const void*)w3685, "japansights.js:46 stationfront"},
{(const void*)f3755, "stamps.js:71 sum5"},
{(const void*)w3798, "gorge.js:13 function"},
{(const void*)f3826, "gorge.js:72 r"},
{(const void*)f3890, "earth.js:48 put3"},
{(const void*)f3992, "gallery.js:15 ro"}, {(const void*)w3992, "gallery.js:15 ro"},
{(const void*)w4056, "borewall.js:55 function"},
{(const void*)w4094, "sites.js:315 function"},
{(const void*)w4101, "sites.js:318 function"},
{(const void*)f4141, "mend.js:19 side7"},
{(const void*)f4153, "mend.js:26 on_"},
{(const void*)f4234, "form3.js:137 uv"}, {(const void*)w4234, "form3.js:137 uv"},
{(const void*)w4245, "form3.js:146 function"},
{(const void*)f4295, "form3.js:131 yy"},
{(const void*)f4308, "form3.js:167 b0"},
{(const void*)f4454, "meet.js:68 y"},
{(const void*)f4490, "meet.js:113 doors2"}, {(const void*)w4490, "meet.js:113 doors2"},
{(const void*)f4528, "tokyo.js:34 near13"}, {(const void*)w4528, "tokyo.js:34 near13"},
{(const void*)f4605, "skin.js:21 fill"},
{(const void*)w4630, "solid.js:8 function"},
{(const void*)f4638, "solid.js:10 dim15"},
{(const void*)f4645, "solid.js:16 outline"},
{(const void*)w4671, "solid.js:37 function"},
{(const void*)w4731, "solid.js:75 f3"},
{(const void*)w4760, "solid.js:93 function"},
{(const void*)w4802, "solid.js:137 function"},
{(const void*)f4823, "traffic.js:20 glass2"},
{(const void*)f4900, "out.js:79 s2"},
{(const void*)w5120, "builder.js:111 function"},
{(const void*)f5158, "builder.js:34 start3"},
{(const void*)f5214, "story.js:545 begin4"}, {(const void*)w5214, "story.js:545 begin4"},
{(const void*)w5224, "story.js:573 function"},
{(const void*)f5238, "story.js:549 text2"}, {(const void*)w5238, "story.js:549 text2"},
{(const void*)w5273, "career.js:276 theirRun"},
{(const void*)w5276, "career.js:283 function"},
{(const void*)w5512, "shopyard.js:7 function"},
{(const void*)w5608, "shopunder.js:19 function"},
{(const void*)w5629, "shopunder.js:39 function"},
{(const void*)w5645, "shopollie.js:55 function"},
{(const void*)w5651, "shopollie.js:62 function"},
{(const void*)w5688, "shopollie.js:94 function"},
{(const void*)w5699, "shopollie.js:132 function"},
{(const void*)w5837, "shopshed.js:17 function"},
{(const void*)w5873, "shopshed.js:143 at"},
{(const void*)w6021, "shoppaint.js:31 view"},
{(const void*)f6081, "shopacts.js:63 engineOut"}, {(const void*)w6081, "shopacts.js:63 engineOut"},
{(const void*)w6133, "shopacts.js:162 function"},
{(const void*)f6334, "main.js:319 roofed2"},
{(const void*)w6437, "draw.js:59 end"},
{(const void*)f6549, "dials2.js:12 mph"},
{(const void*)w6829, "dials.js:152 two"},
{(const void*)w6837, "dials.js:175 back"},
{(const void*)w6960, "dials.js:421 cell"},
{(const void*)w6995, "dials.js:458 pos"},
{(const void*)w7111, "clocks.js:208 function"},
{(const void*)w7114, "clocks.js:210 function"},
{(const void*)w7151, "clocks.js:268 function"},
{(const void*)w7276, "motion.js:34 rnd"},
{(const void*)w7397, "mould.js:15 grown"},
{(const void*)w7430, "form.js:45 restore"},
{(const void*)w7677, "germanystation.js:43 shop"},
{(const void*)w7686, "germanystation.js:61 function"},
{(const void*)w7736, "alpsview.js:50 redtrain"},
{(const void*)w7827, "germanysights.js:6 function"},
{(const void*)w8001, "germanyregions.js:7 warm"},
{(const void*)w8010, "germanyregions.js:28 species"},
{(const void*)w8043, "germanylittles.js:41 pickers"},
{(const void*)w8062, "germanylittles.js:74 tram"},
{(const void*)w8115, "road.js:7 dice2"},
{(const void*)w8272, "roadclose.js:10 fresh"},
{(const void*)w8325, "roadsolid.js:52 function"},
{(const void*)w8330, "roadroom.js:12 constructor"},
{(const void*)w8538, "figure.js:52 pee"},
{(const void*)w8540, "figure.js:54 fan"},
{(const void*)w8578, "figure.js:92 selfie"},
{(const void*)w8637, "fauna.js:107 sitAt"},
{(const void*)w8677, "roadbeasts.js:31 function"},
{(const void*)w8682, "roadbeasts.js:61 own3"},
{(const void*)w8712, "roadside.js:61 rails"},
{(const void*)w8729, "roadside.js:94 bay"},
{(const void*)w8838, "stationkinds.js:149 lone2"},
{(const void*)w8950, "stationlocal.js:37 function"},
{(const void*)w8977, "stationmoonrest.js:7 group3"},
{(const void*)g9011, "stationplays.js:92 roll4"}, {(const void*)w9011, "stationplays.js:92 roll4"},
{(const void*)f9032, "stationplays.js:105 heard"},
{(const void*)w9045, "stationplays.js:112 function"},
{(const void*)w9117, "stationlife.js:75 who"},
{(const void*)w9196, "stationlife.js:177 function"},
{(const void*)w9213, "stationlife.js:190 function"},
{(const void*)w9227, "stationlife.js:207 way"},
{(const void*)w9234, "stationlife.js:217 function"},
{(const void*)w9447, "carpipes.js:32 round4"},
{(const void*)w9514, "carart.js:1343 function"},
{(const void*)w9553, "shopthings.js:1 clutch"},
{(const void*)w9662, "roadage.js:117 function"},
{(const void*)w9684, "roadage.js:143 function"},
{(const void*)w9730, "cloudpaint.js:131 kh"},
{(const void*)w9733, "cloudpaint.js:139 function"},
{(const void*)w9918, "wild.js:139 function"},
{(const void*)w10151, "shopwrecks.js:110 function"},
{(const void*)f10154, "shopwrecks.js:116 at15"},
{(const void*)f10257, "roadview.js:65 front6"},
{(const void*)w10454, "alpsland.js:17 has3"},
{(const void*)w10603, "tow.js:4 P23"},
{(const void*)w10645, "nevadaview.js:42 ocotillo"},
{(const void*)w10731, "nevadaview.js:277 dogs"},
{(const void*)w10761, "nevadaview.js:342 function"},
{(const void*)w10789, "nevadaland.js:23 function"},
{(const void*)w10804, "nevadaland.js:31 tamarisk"},
{(const void*)w10810, "nevadaland.js:73 function"},
{(const void*)w10818, "nevadaland.js:104 rooms"},
{(const void*)w10863, "nevadaregions.js:40 species"},
{(const void*)w10927, "nevadasights.js:36 function"},
{(const void*)w11056, "nevadalittles.js:19 function"},
{(const void*)w11122, "nevadalittles.js:105 shades"},
{(const void*)w11185, "nevadalittles.js:178 cropduster"},
{(const void*)w11194, "nevadacity.js:5 kit4"},
{(const void*)w11201, "nevadacity.js:10 wash3"},
{(const void*)w11231, "nevadacity.js:77 neonyard"},
{(const void*)w11319, "africaplants.js:32 sausage"},
{(const void*)w11320, "africaplants.js:32 function"},
{(const void*)w11391, "africalittles.js:44 jackal"},
{(const void*)w11464, "africaview.js:9 pumpWheel"},
{(const void*)w11478, "africaview.js:27 function"},
{(const void*)w11525, "africaview.js:66 taxirank"},
{(const void*)w11540, "africaview.js:79 function"},
{(const void*)w11554, "africaview.js:167 roof"},
{(const void*)w11659, "asiaview.js:9 near6"},
{(const void*)w11706, "asiaview.js:61 palm"},
{(const void*)w11753, "asiaview.js:244 buddha"},
{(const void*)w11813, "asiaview.js:353 buffalojam"},
{(const void*)w11878, "asiaplaces.js:166 islandferry"},
{(const void*)w11934, "asiaplaces.js:223 lanternshop"},
{(const void*)w11979, "africaplaces.js:28 flats"},
{(const void*)w12034, "africaplaces.js:172 function"},
{(const void*)w12127, "africa.js:92 species"},
{(const void*)w12138, "africa.js:134 snowline"},
{(const void*)f12220, "asiabazaar.js:77 r"},
{(const void*)w12229, "asia.js:5 eve2"},
{(const void*)w12236, "asia.js:17 softly"},
{(const void*)w12381, "floridaview.js:212 truckstop"},
{(const void*)w12407, "floridaview.js:242 function"},
{(const void*)w12423, "floridaview.js:258 pelicanposts"},
{(const void*)w12527, "floridaplaces.js:165 function"},
{(const void*)w12631, "floridaplaces.js:272 function"},
{(const void*)w12838, "moonstamp.js:73 furnace"},
{(const void*)w12845, "moonstamp.js:82 tree"},
{(const void*)w12931, "moontown.js:112 angler"},
{(const void*)w12949, "mooncity.js:10 tramsAt"},
{(const void*)w12989, "mooncity.js:127 PX"},
{(const void*)w13032, "moonlockview.js:13 function"},
{(const void*)w13252, "japankit.js:20 function"},
{(const void*)w13290, "japankit.js:98 ajisai"},
{(const void*)w13305, "japankit.js:116 grow2"},
{(const void*)w13337, "japantokyo.js:35 nightly"},
{(const void*)w13466, "japanplaces.js:81 redbridge"},
{(const void*)w13567, "japanlittles.js:101 yatai"},
{(const void*)w13577, "japanlittles.js:110 drummers"},
{(const void*)w13581, "japanlittles.js:116 fireworks"},
{(const void*)w13669, "japan.js:28 valley3"},
{(const void*)w13686, "japan.js:86 species"},
{(const void*)w13700, "track.js:22 at"},
{(const void*)w13740, "stamps.js:39 function"},
{(const void*)w13888, "rails.js:57 draw"},
{(const void*)w13917, "fans.js:25 of2"},
{(const void*)w14009, "sites.js:137 odds"},
{(const void*)w14028, "sites.js:146 function"},
{(const void*)w14064, "sites.js:228 function"},
{(const void*)w14083, "sites.js:284 up"},
{(const void*)w14101, "stakes.js:3 shine4"},
{(const void*)w14293, "moon.js:139 function"},
{(const void*)f14298, "moon.js:145 at15"}, {(const void*)w14298, "moon.js:145 at15"},
{(const void*)w14431, "moon.js:244 u"},
{(const void*)w14506, "lineup.js:27 constructor"},
{(const void*)w14530, "loose.js:46 mark"},
{(const void*)w14550, "meet.js:125 canopy2"},
{(const void*)w14643, "scene.js:130 woods"},
{(const void*)f14678, "scene.js:159 key7"},
{(const void*)w14720, "scene.js:186 function"},
{(const void*)w14800, "scene.js:263 function"},
{(const void*)f14808, "scene.js:282 add10"},
{(const void*)w14867, "scene.js:358 function"},
{(const void*)w14945, "pen.js:28 l"},
{(const void*)w15025, "traffic.js:101 back"},
{(const void*)w15091, "traffic.js:236 function"},
{(const void*)w15214, "traffic.js:436 lamps"},
{(const void*)w15296, "traffic.js:588 function"},
{(const void*)w15345, "traffic.js:657 first"},
{(const void*)w15379, "eight.js:13 function"},
{(const void*)w15432, "eight.js:560 bonnet"},
{(const void*)w15438, "eight.js:606 front"},
{(const void*)f15473, "young.js:22 m3"},
{(const void*)w15476, "young.js:25 spoke2"},
{(const void*)w15516, "young.js:373 draw"},
{(const void*)w15521, "young.js:430 draw"},
{(const void*)w15537, "young.js:580 bonnet"},
{(const void*)w15664, "icons.js:158 dash"},
{(const void*)w15674, "icons.js:307 draw"},
{(const void*)w15752, "cars3.js:261 dash"},
{(const void*)w15779, "cars2.js:60 bonnet"},
{(const void*)w15834, "groupc.js:60 dash"},
{(const void*)w15853, "hoods.js:13 raise"},
{(const void*)w15885, "hoods.js:64 draw"},
{(const void*)w15889, "hoods.js:70 draw"},
{(const void*)w15991, "maker.js:5 constructor"},
{(const void*)w16032, "mirror.js:23 clear"},
{(const void*)w16099, "moonview.js:51 function"},
{(const void*)w16102, "moonview.js:56 function"},
{(const void*)w16139, "yard.js:20 round"},
{(const void*)w16146, "gl.js:53 VS"},
{(const void*)w16172, "others.js:12 stands2"},
{(const void*)w16194, "others.js:52 function"},
{(const void*)w16316, "view.js:108 lights"},
{(const void*)w16386, "room.js:62 post"},
{(const void*)w16468, "cars2.js:15 door"},
{(const void*)w16520, "cab.js:61 function"},
{(const void*)w16711, "scene.js:570 wreck"},
{(const void*)w16775, "crash.js:43 speed"},
{(const void*)w16826, "ride.js:46 clocks"},
{(const void*)w17065, "crowd.js:241 young2"},
{(const void*)w17219, "surroundlife.js:120 function"},
{(const void*)w17226, "surroundlife.js:128 function"},
{(const void*)w17236, "surroundlife.js:138 function"},
{(const void*)w17323, "surroundlife.js:210 function"},
{(const void*)w17346, "surround.js:44 function"},
{(const void*)w17465, "surround.js:163 function"},
{(const void*)w17474, "surround.js:165 function"},
{(const void*)w17525, "surround.js:241 old3"},
{(const void*)w17530, "surround.js:246 function"},
{(const void*)w17535, "surround.js:252 function"},
{(const void*)w17554, "surround.js:288 function"},
{(const void*)w17573, "station.js:40 set"},
{(const void*)w17767, "announcer.js:90 say"},
{(const void*)w17901, "venue.js:43 function"},
{(const void*)f17936, "venue.js:103 tone3"}, {(const void*)w17936, "venue.js:103 tone3"},
{(const void*)f17966, "venue.js:128 q_"}, {(const void*)w17966, "venue.js:128 q_"},
{(const void*)w17999, "venue.js:168 function"},
{(const void*)w18013, "roaddock.js:17 wish"},
{(const void*)f18179, "jpg.js:13 u16"},
{(const void*)g18230, "hello.js:51 fetch"}, {(const void*)w18230, "hello.js:51 fetch"},
{(const void*)w18252, "pad.js:20 layout3"},
{(const void*)w18350, "story.js:101 lines"},
{(const void*)w18363, "story.js:124 none"},
{(const void*)w18374, "story.js:141 lines"},
{(const void*)w18395, "story.js:185 lines"},
{(const void*)w18439, "story.js:264 tease"},
{(const void*)w18451, "story.js:279 act"},
{(const void*)w18620, "career.js:81 by2"},
{(const void*)w18675, "career.js:240 expected"},
{(const void*)w18678, "career.js:243 basis"},
{(const void*)w18694, "career.js:274 function"},
{(const void*)w18702, "career.js:298 useHorns2"},
{(const void*)w18759, "career.js:456 clean"},
{(const void*)w18979, "career.js:671 riskOf"},
{(const void*)w19036, "career.js:962 week"},
{(const void*)w19084, "career.js:1006 function"},
{(const void*)w19136, "career.js:1034 paint"},
{(const void*)w19190, "careerrun.js:7 function"},
{(const void*)w19318, "shopcar.js:33 function"},
{(const void*)w19342, "shopmarta.js:38 function"},
{(const void*)w19401, "shopollie.js:1 plan"},
{(const void*)w19418, "shopunder.js:10 wood3"},
{(const void*)w19448, "shopollie.js:77 function"},
{(const void*)w19520, "shopollie.js:149 haul2"},
{(const void*)w19661, "shophome.js:5 rng5"},
{(const void*)w19711, "shophome.js:89 function"},
{(const void*)w19754, "shophome.js:131 at"},
{(const void*)w19798, "shophome.js:148 function"},
{(const void*)w19830, "shopshed.js:55 state"},
{(const void*)w19869, "shopshed.js:101 function"},
{(const void*)w20058, "shoplife.js:45 at"},
{(const void*)w20064, "shoplife.js:46 function"},
{(const void*)w20120, "shopvoice.js:68 function"},
{(const void*)g20138, "shopsound.js:30 get"}, {(const void*)w20138, "shopsound.js:30 get"},
{(const void*)w20149, "shopsound.js:33 function"},
{(const void*)w20162, "shopsound.js:54 drift"},
{(const void*)w20250, "shop.js:92 function"},
{(const void*)w20304, "shopview.js:34 function"},
{(const void*)w20306, "shopview.js:35 function"},
{(const void*)w20333, "shopdeal.js:38 function"},
{(const void*)w20378, "shopdeal.js:109 dataOf"},
{(const void*)w20403, "shopbig.js:65 start"},
{(const void*)w20447, "firstplaces.js:12 function"},
{(const void*)w20473, "firstplaces.js:62 base"},
{(const void*)w20571, "firstevening.js:70 function"},
{(const void*)w20662, "tin.js:16 function"},
{(const void*)w20776, "weekcard.js:31 steam3"},
{(const void*)w20783, "weekcard.js:37 function"},
{(const void*)w20974, "weekcard.js:191 function"},
{(const void*)w21160, "storyart.js:125 outside"},
{(const void*)w21183, "storyart.js:135 function"},
{(const void*)w21303, "storyart.js:195 function"},
{(const void*)w21405, "storyart.js:230 function"},
{(const void*)w21435, "storyview.js:29 function"},
{(const void*)w21610, "careerview.js:224 function"},
{(const void*)w21745, "main.js:206 function"},
{(const void*)w21798, "main.js:272 lampUp"},
{(const void*)w22035, "main.js:480 race"},
{(const void*)w22081, "main.js:502 function"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
