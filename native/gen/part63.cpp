#include "game.hpp"
// speak 262
Value f2(Value spot7_8507, Value el2_8508) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot7_8507; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot7_8507; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_8509 = (truthy(spot7_8507) ? glue({get(spot7_8507, NM(7), SITE(11)), TX(1), get(spot7_8507, NM(4), SITE(12)), TX(1), get(spot7_8507, NM(8), SITE(13)), TX(1), get(spot7_8507, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_8509, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_8509);
Value B14_8510 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r4_8511 = ({ const Value t25 = spot7_8507; !truthy(t25) ? t25 : ({ const Value t24 = el2_8508; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_8512 = (truthy(spot7_8507) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r4_8511, NM(12), SITE(21)))); }); (t27 - num(get(spot7_8507, NM(7), SITE(22)))); }); (t28 - num(get(spot7_8507, NM(4), SITE(23)))); })), get(spot7_8507, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r4_8511, NM(13), SITE(26)))); }); (t30 - num(get(spot7_8507, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot7_8507, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot7_8507, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_8512, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_8512);
(void)({ const Value t35 = get(B14_8510, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot7_8507))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot7_8507)) {
(void)({ const Value t39 = ({ const Value t37 = k_8512; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B14_8510}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// t 10797
Value f70(double x_9124, double y_9125, double z_9126, double X_9118, double c2_9121, double Z7_9119, double s2_9120) { 
return listed({Value(((X_9118 + ((x_9124 - X_9118) * c2_9121)) + ((z_9126 - Z7_9119) * s2_9120))), Value(y_9125), Value(((Z7_9119 - ((x_9124 - X_9118) * s2_9120)) + ((z_9126 - Z7_9119) * c2_9121)))});
}
// freight 13540
Value f120(Value P15_9391, Value k_9392, double x_9393, double y_9394, double m3_9395, Value col_9396, bool front7_9397) { Globals& G = *now_; 
Value c2_9398 = get(P15_9391, NM(186), SITE(682)); Value o_9399 = get(P15_9391, NM(171), SITE(683)); Value b_9400 = get(P15_9391, NM(152), SITE(684));
(void)({ const Value t1459 = c2_9398; invoke(t1459, NM(35), SITE(685), nullptr, uint32_t(0)); });
(void)({ const Value t1460 = c2_9398; ({ const Value t1461[] = {Value(x_9393), Value(y_9394)}; invoke(t1460, NM(187), SITE(686), t1461, uint32_t(2)); }); });
(void)({ const Value t1462 = c2_9398; ({ const Value t1463[] = {Value(m3_9395), Value(m3_9395)}; invoke(t1462, NM(188), SITE(687), t1463, uint32_t(2)); }); });
(void)({ const Value t1464 = made(SHAPE(10), {Value(true)}); set(P15_9391, NM(171), t1464, SITE(688)); t1464; });
(void)({ const Value t1474 = ({ Obj* t1465 = object(6); copyInto(t1465, b_9400); t1465->put(NM(6), col_9396); t1465->put(NM(64), ({ const Value t1466 = col_9396; ({ const Value t1467[] = {Value(function(w121, "", 1, {}, 2))}; invoke(t1466, NM(16), SITE(689), t1467, uint32_t(1)); }); })); t1465->put(NM(65), ({ const Value t1468 = col_9396; ({ const Value t1469[] = {Value(function(w122, "", 1, {}, 2))}; invoke(t1468, NM(16), SITE(690), t1469, uint32_t(1)); }); })); t1465->put(NM(189), ({ const Value t1470 = col_9396; ({ const Value t1471[] = {Value(function(w123, "", 1, {}, 2))}; invoke(t1470, NM(16), SITE(691), t1471, uint32_t(1)); }); })); t1465->put(NM(190), ({ const Value t1472 = col_9396; ({ const Value t1473[] = {Value(function(w124, "", 1, {}, 2))}; invoke(t1472, NM(16), SITE(692), t1473, uint32_t(1)); }); })); Value{t1465}; }); set(P15_9391, NM(152), t1474, SITE(693)); t1474; });
(void)({ const Value t1475 = element(G.KINDS_471, k_9392); const Value t1476 = element(t1475, (front7_9397 ? TX(132) : TX(104))); ({ const Value t1477[] = {P15_9391}; call(t1476, t1475, t1477, uint32_t(1)); }); });
(void)({ const Value t1478 = o_9399; set(P15_9391, NM(171), t1478, SITE(694)); t1478; });
(void)({ const Value t1479 = b_9400; set(P15_9391, NM(152), t1479, SITE(695)); t1479; });
(void)({ const Value t1480 = c2_9398; invoke(t1480, NM(40), SITE(696), nullptr, uint32_t(0)); });
return undefined;
}
// stripes 14275
Value f132(Value P15_9468, double y02_9469, double y12_9470, double w_9471) { Globals& G = *now_; if (missing(w_9471)) w_9471 = 114.0; 
(void)({ const Value t1650[] = {P15_9468, ({ const Value t1651[] = {Value((-w_9471)), Value(y02_9469), Value(w_9471), Value(y12_9470)}; call(G.bx3_445, undefined, t1651, uint32_t(4)); }), Value(function(w133, "", 0, {P15_9468, Value(w_9471), Value(y02_9469), Value(y12_9470)}, 2))}; call(G.inside3_452, undefined, t1650, uint32_t(3)); });
return undefined;
}
// disc2 24917
Value f347(double R6_11040, Value S44_11041, Value ctx_10712, double turn8_11035, Value tone3_10730) { Globals& G = *now_; 
(void)({ const Value t5386 = ctx_10712; invoke(t5386, NM(35), SITE(3218), nullptr, uint32_t(0)); });
(void)({ const Value t5387 = ctx_10712; ({ const Value t5388[] = {Value(turn8_11035)}; invoke(t5387, NM(279), SITE(3219), t5388, uint32_t(1)); }); });
Value g_11042 = ({ const Value t5389 = ctx_10712; ({ const Value t5390[] = {Value(0.0), Value(R6_11040), Value(0.0), Value((-R6_11040))}; invoke(t5389, NM(301), SITE(3220), t5390, uint32_t(4)); }); });
(void)({ const Value t5391 = S44_11041; ({ const Value t5392[] = {Value(function(w348, "", 2, {g_11042, S44_11041, tone3_10730}, 2))}; invoke(t5391, NM(21), SITE(3221), t5392, uint32_t(1)); }); });
(void)({ const Value t5393 = ctx_10712; invoke(t5393, NM(119), SITE(3222), nullptr, uint32_t(0)); });
(void)({ const Value t5394 = ctx_10712; ({ const Value t5395[] = {Value(0.0), Value(0.0), Value(R6_11040), Value(0.0), Value(G.TAU6_678)}; invoke(t5394, NM(275), SITE(3223), t5395, uint32_t(5)); }); });
(void)({ const Value t5396 = g_11042; set(ctx_10712, NM(27), t5396, SITE(3224)); t5396; });
(void)({ const Value t5397 = ctx_10712; invoke(t5397, NM(204), SITE(3225), nullptr, uint32_t(0)); });
(void)({ const Value t5398 = ctx_10712; invoke(t5398, NM(291), SITE(3226), nullptr, uint32_t(0)); });
(void)({ const Value t5399 = ctx_10712; invoke(t5399, NM(40), SITE(3227), nullptr, uint32_t(0)); });
return undefined;
}
// wear3 37706
Value f377(Value o_11236, Value name_11237, Value r4_11238, Value who3_11239, Value bright3_11240) { Globals& G = *now_; 
Value W9_11241 = element(G.WEAR_1010, name_11237);
if (!truthy(W9_11241)) {
return o_11236;
}
const Value t5816 = who3_11239; needObject(t5816); Value she_11242 = get(t5816, NM(454), SITE(3497)); Value kid3_11243 = get(t5816, NM(455), SITE(3498)); Value old3_11244 = get(t5816, NM(456), SITE(3499)); Value hot3_11245 = get(t5816, NM(457), SITE(3500)); Value cold3_11246 = get(t5816, NM(458), SITE(3501)); bool man4_11248 = (!truthy(she_11242) && !truthy(kid3_11243));
if (truthy(get(W9_11241, NM(284), SITE(3502)))) {
(void)({ const Value t5817 = f378(get(W9_11241, NM(284), SITE(3503)), 41.0, r4_11238); set(o_11236, NM(284), t5817, SITE(3504)); t5817; });
}
if (truthy(({ const Value t5818 = get(W9_11241, NM(459), SITE(3505)); !truthy(t5818) ? t5818 : Value(!truthy(kid3_11243)); }))) {
(void)({ const Value t5819 = f378(get(W9_11241, NM(459), SITE(3506)), 42.0, r4_11238); set(o_11236, NM(460), t5819, SITE(3507)); t5819; });
}
if (truthy(hot3_11245)) {
(void)({ const double t5824 = ((!truthy(old3_11244) && ({ Value t5823 = ({ const Value t5820[] = {Value(43.0)}; call(r4_11238, undefined, t5820, uint32_t(1)); }); less(t5823, (truthy(kid3_11243) ? ({ const Value t5821 = get(W9_11241, NM(461), SITE(3508)); !t5821.none() ? t5821 : Value(0.45); }) : ({ const Value t5822 = get(W9_11241, NM(462), SITE(3509)); !t5822.none() ? t5822 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_11236, NM(462), Value(t5824), SITE(3510)); t5824; });
}
if (truthy(({ const Value t5827 = ({ const Value t5825 = she_11242; !truthy(t5825) ? t5825 : Value(!truthy(kid3_11243)); }); !truthy(t5827) ? t5827 : Value(({ Value t5826 = get(W9_11241, NM(151), SITE(3511)); !equal(t5826, ({ 0.0; undefined; })); })); }))) {
{
Value was_11252 = get(o_11236, NM(151), SITE(3512));
(void)({ const Value t5835 = (({ Value t5834 = ({ const Value t5833[] = {Value(44.0)}; call(r4_11238, undefined, t5833, uint32_t(1)); }); less(t5834, get(W9_11241, NM(151), SITE(3516)), 0); }) ? (truthy(get(W9_11241, NM(282), SITE(3515))) ? ({ Value t5830 = element(get(W9_11241, NM(282), SITE(3513)), 0.0); add(t5830, Value(({ Value t5829 = element(get(W9_11241, NM(282), SITE(3514)), 1.0); (num(t5829) * num(({ const Value t5828[] = {Value(45.0)}; call(r4_11238, undefined, t5828, uint32_t(1)); }))); }))); }) : ({ const Value t5832 = was_11252; truthy(t5832) ? t5832 : Value((0.6 + (0.35 * num(({ const Value t5831[] = {Value(45.0)}; call(r4_11238, undefined, t5831, uint32_t(1)); }))))); })) : Value(0.0)); set(o_11236, NM(151), t5835, SITE(3517)); t5835; });
if (truthy(get(o_11236, NM(151), SITE(3518)))) {
{
(void)({ const double t5836 = 0.0; set(o_11236, NM(462), Value(t5836), SITE(3519)); t5836; });
if (truthy(({ const bool t5837 = !truthy(was_11252); t5837 ? Value(t5837) : get(W9_11241, NM(282), SITE(3520)); }))) {
(void)({ const Value t5839 = f378(({ const Value t5838 = get(W9_11241, NM(463), SITE(3521)); truthy(t5838) ? t5838 : bright3_11240; }), 46.0, r4_11238); set(o_11236, NM(258), t5839, SITE(3522)); t5839; });
}
}
}
}
}
if (truthy(({ const Value t5843 = ({ const bool t5840 = man4_11248; !t5840 ? Value(t5840) : get(W9_11241, NM(464), SITE(3523)); }); !truthy(t5843) ? t5843 : Value(({ Value t5842 = ({ const Value t5841[] = {Value(47.0)}; call(r4_11238, undefined, t5841, uint32_t(1)); }); less(t5842, get(W9_11241, NM(464), SITE(3524)), 0); })); }))) {
{
(void)({ const Value t5845 = ({ const Value t5844 = f378(get(W9_11241, NM(465), SITE(3525)), 48.0, r4_11238); set(o_11236, NM(258), t5844, SITE(3526)); t5844; }); set(o_11236, NM(460), t5845, SITE(3527)); t5845; });
(void)({ const double t5846 = 0.97; set(o_11236, NM(151), Value(t5846), SITE(3528)); t5846; });
(void)({ const double t5847 = 0.0; set(o_11236, NM(462), Value(t5847), SITE(3529)); t5847; });
(void)({ const double t5848 = 0.0; set(o_11236, NM(466), Value(t5848), SITE(3530)); t5848; });
}
} else {
if (truthy(({ const Value t5852 = ({ const bool t5849 = man4_11248; !t5849 ? Value(t5849) : get(W9_11241, NM(467), SITE(3531)); }); !truthy(t5852) ? t5852 : Value(({ Value t5851 = ({ const Value t5850[] = {Value(47.0)}; call(r4_11238, undefined, t5850, uint32_t(1)); }); less(t5851, get(W9_11241, NM(467), SITE(3532)), 0); })); }))) {
{
(void)({ const Value t5853 = f378(get(W9_11241, NM(463), SITE(3533)), 48.0, r4_11238); set(o_11236, NM(258), t5853, SITE(3534)); t5853; });
(void)({ const double t5854 = 0.94; set(o_11236, NM(151), Value(t5854), SITE(3535)); t5854; });
(void)({ const double t5855 = 0.0; set(o_11236, NM(462), Value(t5855), SITE(3536)); t5855; });
}
}
}
if (truthy(cold3_11246)) {
return o_11236;
}
Value field5_11249 = ({ const bool t5857 = !truthy(kid3_11243); !t5857 ? Value(t5857) : ({ const Value t5856 = she_11242; truthy(t5856) ? t5856 : old3_11244; }); });
if (({ Value t5858 = get(W9_11241, NM(468), SITE(3537)); !equal(t5858, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_11236, NM(297), SITE(3538)), Value(5.0))) {
(void)({ const double t5859 = 0.0; set(o_11236, NM(297), Value(t5859), SITE(3539)); t5859; });
}
if ((man4_11248 && ({ Value t5861 = ({ const Value t5860[] = {Value(49.0)}; call(r4_11238, undefined, t5860, uint32_t(1)); }); less(t5861, get(W9_11241, NM(468), SITE(3540)), 0); }))) {
{
(void)({ const double t5862 = 5.0; set(o_11236, NM(297), Value(t5862), SITE(3541)); t5862; });
(void)({ const Value t5863 = f378(listed({TX(486), TX(487), TX(488), TX(489)}), 50.0, r4_11238); set(o_11236, NM(469), t5863, SITE(3542)); t5863; });
}
}
return o_11236;
}
}
if (truthy(({ const Value t5868 = ({ const Value t5865 = ({ const Value t5864 = she_11242; !truthy(t5864) ? t5864 : Value(!truthy(kid3_11243)); }); !truthy(t5865) ? t5865 : get(W9_11241, NM(470), SITE(3543)); }); !truthy(t5868) ? t5868 : Value(({ Value t5867 = ({ const Value t5866[] = {Value(51.0)}; call(r4_11238, undefined, t5866, uint32_t(1)); }); less(t5867, get(W9_11241, NM(470), SITE(3544)), 0); })); }))) {
{
(void)({ const double t5869 = 8.0; set(o_11236, NM(297), Value(t5869), SITE(3545)); t5869; });
(void)({ const Value t5870 = f378(bright3_11240, 52.0, r4_11238); set(o_11236, NM(469), t5870, SITE(3546)); t5870; });
return o_11236;
}
}
if (truthy(({ const Value t5874 = ({ const Value t5871 = field5_11249; !truthy(t5871) ? t5871 : get(W9_11241, NM(471), SITE(3547)); }); !truthy(t5874) ? t5874 : Value(({ Value t5873 = ({ const Value t5872[] = {Value(53.0)}; call(r4_11238, undefined, t5872, uint32_t(1)); }); less(t5873, get(W9_11241, NM(471), SITE(3548)), 0); })); }))) {
{
(void)({ const double t5875 = 6.0; set(o_11236, NM(297), Value(t5875), SITE(3549)); t5875; });
(void)({ const Value t5876 = G.PALM_1008; set(o_11236, NM(469), t5876, SITE(3550)); t5876; });
return o_11236;
}
}
if (({ Value t5877 = get(W9_11241, NM(472), SITE(3551)); !equal(t5877, ({ 0.0; undefined; })); })) {
{
(void)({ const double t5883 = (({ Value t5882 = ({ const Value t5881[] = {Value(54.0)}; call(r4_11238, undefined, t5881, uint32_t(1)); }); less(t5882, get(W9_11241, NM(472), SITE(3553)), 0); }) ? (({ Value t5880 = ({ const Value t5878[] = {Value(55.0)}; call(r4_11238, undefined, t5878, uint32_t(1)); }); less(t5880, ({ const Value t5879 = get(W9_11241, NM(440), SITE(3552)); !t5879.none() ? t5879 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_11236, NM(297), Value(t5883), SITE(3554)); t5883; });
if (truthy(get(o_11236, NM(297), SITE(3555)))) {
(void)({ const Value t5884 = f378(bright3_11240, 56.0, r4_11238); set(o_11236, NM(469), t5884, SITE(3556)); t5884; });
}
}
} else {
if ((equal(get(o_11236, NM(297), SITE(3557)), Value(6.0)) || equal(get(o_11236, NM(297), SITE(3558)), Value(8.0)))) {
{
(void)({ const double t5885 = 1.0; set(o_11236, NM(297), Value(t5885), SITE(3559)); t5885; });
(void)({ const Value t5886 = f378(bright3_11240, 56.0, r4_11238); set(o_11236, NM(469), t5886, SITE(3560)); t5886; });
}
}
}
return o_11236;
}
// icon 39138
Value f427(Value c2_11574, Value name_11575, Value x_11576, double y_11577, Value col_11578, Value back6_11579) { Globals& G = *now_; 
(void)({ const Value t6330 = c2_11574; invoke(t6330, NM(35), SITE(3945), nullptr, uint32_t(0)); });
(void)({ const Value t6331 = c2_11574; ({ const Value t6332[] = {x_11576, Value(y_11577)}; invoke(t6331, NM(187), SITE(3946), t6332, uint32_t(2)); }); });
if (equal(name_11575, TX(527))) {
{
(void)({ const Value t6333 = col_11578; set(c2_11574, NM(27), t6333, SITE(3947)); t6333; });
(void)({ const Value t6334 = TX(11); set(c2_11574, NM(31), t6334, SITE(3948)); t6334; });
(void)({ const Value t6335 = c2_11574; ({ const Value t6336[] = {TX(528), Value(0.0), Value((-1.0))}; invoke(t6335, NM(33), SITE(3949), t6336, uint32_t(3)); }); });
(void)({ const Value t6337 = c2_11574; invoke(t6337, NM(40), SITE(3950), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_11580 = element(G.ICON_1122, name_11575);
(void)({ const Value t6339 = ({ const Value t6338 = col_11578; set(c2_11574, NM(289), t6338, SITE(3951)); t6338; }); set(c2_11574, NM(27), t6339, SITE(3952)); t6339; });
(void)({ const double t6340 = 1.2; set(c2_11574, NM(290), Value(t6340), SITE(3953)); t6340; });
(void)({ const Value t6342 = ({ const Value t6341 = TX(225); set(c2_11574, NM(325), t6341, SITE(3954)); t6341; }); set(c2_11574, NM(303), t6342, SITE(3955)); t6342; });
if (truthy(get(I2_11580, NM(116), SITE(3956)))) {
{
(void)({ const Value t6344 = ({ const Value t6343[] = {get(I2_11580, NM(116), SITE(3957))}; call(G.say_1120, undefined, t6343, uint32_t(1)); }); ({ const Value t6345[] = {c2_11574}; call(t6344, undefined, t6345, uint32_t(1)); }); });
(void)({ const Value t6346 = c2_11574; invoke(t6346, NM(204), SITE(3958), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_11580, NM(171), SITE(3959)))) {
for (Walk t6347(get(I2_11580, NM(171), SITE(3960))); t6347.next();) { const Value t6348 = listOf(t6347.now()); Value a2_11581 = element(t6348, 0.0); Value b_11582 = element(t6348, 1.0); Value r4_11583 = element(t6348, 2.0);
{
(void)({ const Value t6349 = c2_11574; invoke(t6349, NM(119), SITE(3961), nullptr, uint32_t(0)); });
(void)({ const Value t6350 = c2_11574; ({ const Value t6351[] = {a2_11581, b_11582, r4_11583, Value(0.0), Value(7.0)}; invoke(t6350, NM(275), SITE(3962), t6351, uint32_t(5)); }); });
(void)({ const Value t6352 = c2_11574; invoke(t6352, NM(204), SITE(3963), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_11580, NM(61), SITE(3964)))) {
for (Walk t6353(get(I2_11580, NM(61), SITE(3965))); t6353.next();) { const Value t6354 = listOf(t6353.now()); Value a2_11584 = element(t6354, 0.0); Value b_11585 = element(t6354, 1.0); Value r4_11586 = element(t6354, 2.0);
{
(void)({ const Value t6355 = c2_11574; invoke(t6355, NM(119), SITE(3966), nullptr, uint32_t(0)); });
(void)({ const Value t6356 = c2_11574; ({ const Value t6357[] = {a2_11584, b_11585, r4_11586, Value(0.0), Value(7.0)}; invoke(t6356, NM(275), SITE(3967), t6357, uint32_t(5)); }); });
(void)({ const Value t6358 = c2_11574; invoke(t6358, NM(291), SITE(3968), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_11580, NM(140), SITE(3969)))) {
{
(void)({ const Value t6359 = back6_11579; set(c2_11574, NM(27), t6359, SITE(3970)); t6359; });
(void)({ const Value t6361 = ({ const Value t6360[] = {get(I2_11580, NM(140), SITE(3971))}; call(G.say_1120, undefined, t6360, uint32_t(1)); }); ({ const Value t6362[] = {c2_11574}; call(t6361, undefined, t6362, uint32_t(1)); }); });
(void)({ const Value t6363 = c2_11574; invoke(t6363, NM(204), SITE(3972), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_11580, NM(117), SITE(3973)))) {
{
(void)({ const Value t6365 = ({ const Value t6364[] = {get(I2_11580, NM(117), SITE(3974))}; call(G.say_1120, undefined, t6364, uint32_t(1)); }); ({ const Value t6366[] = {c2_11574}; call(t6365, undefined, t6366, uint32_t(1)); }); });
(void)({ const Value t6367 = c2_11574; invoke(t6367, NM(291), SITE(3975), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6368 = c2_11574; invoke(t6368, NM(40), SITE(3976), nullptr, uint32_t(0)); });
return undefined;
}
// lies 39253
Value f437(Value D11_11655, Value S44_11656, Value o_11657, Value ground8_11658, Value z_11659, Value T6_11660, double m3_11661, Value prof_11662, double near15_11663, double reach9_11664, double k_11665) { Globals& G = *now_; 
Value q2_11666 = ({ const Value t6431 = o_11657; Value t6430 = get(t6431, NM(539), SITE(4022)); if (!truthy(t6430)) { t6430 = Value(object()); set(t6431, NM(539), t6430, SITE(4023)); } t6430; }); double high4_11667 = (num(T6_11660) / m3_11661); double ray_11668 = Jhypot(1.0, num(get(D11_11655, NM(117), SITE(4024)))); Value es_11669 = ({ const Value t6432[] = {Value((num(({ Value t6433 = get(S44_11656, NM(191), SITE(4025)); add(t6433, Value(((num(get(S44_11656, NM(452), SITE(4026))) * high4_11667) * ray_11668))); })) * m3_11661))}; call(G.rings_1125, undefined, t6432, uint32_t(1)); });
if (truthy(({ const Value t6447 = ({ const Value t6439 = ({ const Value t6438 = ({ const Value t6437 = ({ const Value t6436 = ({ const Value t6435 = ({ const Value t6434 = get(q2_11666, NM(329), SITE(4027)); !truthy(t6434) ? t6434 : get(G.KEPT_1128, NM(220), SITE(4028)); }); !truthy(t6435) ? t6435 : Value(equal(get(q2_11666, NM(540), SITE(4029)), es_11669)); }); !truthy(t6436) ? t6436 : Value(equal(get(q2_11666, NM(535), SITE(4030)), prof_11662)); }); !truthy(t6437) ? t6437 : Value(equal(get(q2_11666, NM(450), SITE(4031)), Value(near15_11663))); }); !truthy(t6438) ? t6438 : Value(equal(get(q2_11666, NM(214), SITE(4032)), Value(reach9_11664))); }); !truthy(t6439) ? t6439 : Value(equal(get(q2_11666, NM(152), SITE(4033)), Value(k_11665))); }); !truthy(t6447) ? t6447 : Value((({ double t6446 = (({ double t6444 = ({ double t6442 = std::fabs(({ Value t6440 = get(q2_11666, NM(7), SITE(4034)); (num(t6440) - num(get(D11_11655, NM(7), SITE(4035)))); })); (t6442 + std::fabs(({ Value t6441 = get(q2_11666, NM(493), SITE(4036)); (num(t6441) - num(get(D11_11655, NM(493), SITE(4037)))); }))); }); (t6444 + (std::fabs(({ Value t6443 = get(q2_11666, NM(452), SITE(4038)); (num(t6443) - num(get(S44_11656, NM(452), SITE(4039)))); })) * ray_11668)); }) * num(T6_11660)); (t6446 + (std::fabs(({ Value t6445 = get(q2_11666, NM(191), SITE(4040)); (num(t6445) - num(get(S44_11656, NM(191), SITE(4041)))); })) * m3_11661)); }) < 0.15)); }))) {
return get(q2_11666, NM(329), SITE(4042));
}
Value R6_11670 = ({ const Value t6448 = es_11669; ({ const Value t6449[] = {Value(function(w438, "", 1, {D11_11655, ground8_11658, o_11657, z_11659, Value(high4_11667), prof_11662, Value(near15_11663), Value(reach9_11664), q2_11666, Value(k_11665), S44_11656}, 2))}; invoke(t6448, NM(16), SITE(4043), t6449, uint32_t(1)); }); });
double end2_11671 = 1000000000.0;
for (Walk t6450(R6_11670); t6450.next();) { Value l_11673 = t6450.now();
(void)(end2_11671 = ({ double t6451 = end2_11671; Jmin(t6451, num(get(l_11673, NM(101), SITE(4044)))); }));
}
(void)({ const Value t6452 = es_11669; set(q2_11666, NM(540), t6452, SITE(4045)); t6452; });
(void)({ const Value t6453 = prof_11662; set(q2_11666, NM(535), t6453, SITE(4046)); t6453; });
(void)({ const double t6454 = near15_11663; set(q2_11666, NM(450), Value(t6454), SITE(4047)); t6454; });
(void)({ const double t6455 = reach9_11664; set(q2_11666, NM(214), Value(t6455), SITE(4048)); t6455; });
(void)({ const double t6456 = k_11665; set(q2_11666, NM(152), Value(t6456), SITE(4049)); t6456; });
(void)({ const Value t6457 = get(D11_11655, NM(7), SITE(4050)); set(q2_11666, NM(7), t6457, SITE(4051)); t6457; });
(void)({ const Value t6458 = get(D11_11655, NM(493), SITE(4052)); set(q2_11666, NM(493), t6458, SITE(4053)); t6458; });
(void)({ const Value t6459 = get(S44_11656, NM(452), SITE(4054)); set(q2_11666, NM(452), t6459, SITE(4055)); t6459; });
(void)({ const Value t6460 = get(S44_11656, NM(191), SITE(4056)); set(q2_11666, NM(191), t6460, SITE(4057)); t6460; });
return ({ const Value t6461 = made(SHAPE(69), {R6_11670, Value(end2_11671)}); set(q2_11666, NM(329), t6461, SITE(4058)); t6461; });
}
// function 39453
Value w457(const Call& c) { (void)c;   const Value Y_11734 = c.fn->held_()[0]; const Value c2_11764 = c.fn->held_()[1]; Box* M7_11738 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_11767 = c[0]; 
return ({ const Value t6590[] = {element(({ Value t6591 = element(q2_11767, 0.0); f453(c2_11764, t6591, element(q2_11767, 1.0), M7_11738); }), 1.0)}; call(Y_11734, undefined, t6590, uint32_t(1)); });
}
// sweep 48484
Value w661(const Call& c) { (void)c;   const Value F6_13368 = c.fn->held_()[0]; const Value d_13363 = c.fn->held_()[1]; Box* side8_13374 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* x_13372 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13371 = num(c.fn->held_()[4]); Box* over25_13375 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13369 = c.fn->held_()[6]; Box* psi_13373 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13364 = c.fn->held_()[8]; const Value turn8_13365 = c.fn->held_()[9]; const Value calm2_13370 = c.fn->held_()[10];   
(void)({ double t9900 = ({ Value t9899 = f659(0.72, 1.0, d_13363); (num(t9899) * num(get(F6_13368, NM(320), SITE(6143)))); }); f657(t9900, f659(0.42, 0.8, d_13363), 0.0, F6_13368, side8_13374, d_13363, x_13372, stop2_13371, over25_13375, arcs_13369, psi_13373, L5_13364, turn8_13365, calm2_13370); });
(void)f660(get(F6_13368, NM(359), SITE(6144)), d_13363, x_13372);
return undefined;
}
// level_ 48645
double f678(Value a2_13580, Value b_13581, Box* REG_13426) { 
return (truthy(({ const Value t10438 = f740(a2_13580, TX(634), REG_13426); truthy(t10438) ? t10438 : f740(b_13581, TX(634), REG_13426); })) ? 0.0 : 0.012);
}
// function 48793
Value w690(const Call& c) { (void)c;   const Value r4_13494 = c.fn->held_()[0]; const Value L5_13496 = c.fn->held_()[1];  Value __13675 = c[0]; Value i_13676 = c[1]; Value l_13677 = c[2]; 
return Value((({ Value t10530 = ({ Value t10529 = add(i_13676, Value(0.5)); add(t10529, ({ const Value t10527 = r4_13494; ({ const Value t10528[] = {Value((-0.14)), Value(0.14)}; invoke(t10527, NM(664), SITE(6519), t10528, uint32_t(2)); }); })); }); (num(t10530) / num(lengthOf(l_13677, SITE(6520)))); }) * num(L5_13496)));
}
// function 48947
Value w724(const Call& c) { (void)c;     Value a2_13775 = c[0]; Value b_13776 = c[1]; 
return Value((num(a2_13775) - num(b_13776)));
}
// h4 48966
Value f730(double e_13800, Value i_13801, Box* seed2_13423, Value out10_13789) { Globals& G = *now_; 
return ({ const Value t10650[] = {seed2_13423->v, Value((1360.0 + e_13800)), get(out10_13789, NM(80), SITE(6608)), i_13801}; call(G.hash_268, undefined, t10650, uint32_t(4)); });
}
// function 48589
Value w763(const Call& c) { Globals& G = *now_; (void)c;   const Value j_13902 = c.fn->held_()[0]; Box* wished_13447 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_13903 = f746(j_13902, journeys9_13433, JOURNEYS_13427, seed2_13423); Value H7_13904 = ({ Arr* t10795 = array(2); spread(t10795, ({ const Value t10796 = l_13903; ({ const Value t10797[] = {wished_13447->v}; invoke(t10796, NM(16), SITE(6745), t10797, uint32_t(1)); }); })); t10795->push(f756(element(f746(add(j_13902, Value(1.0)), journeys9_13433, JOURNEYS_13427, seed2_13423), 0.0), seed2_13423, REG_13426, journeys9_13433, JOURNEYS_13427)); Value{t10795}; }); Value n3_13905 = lengthOf(l_13903, SITE(6746)); Value first4_13907 = ({ const Value t10798 = l_13903; ({ const Value t10799[] = {Value(function(w765, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13426), 0)}, 2))}; invoke(t10798, NM(711), SITE(6747), t10799, uint32_t(1)); }); }); double last4_13908 = (less(first4_13907, Value(0.0), 0) ? (-1.0) : ({ double t10804 = (num(lengthOf(l_13903, SITE(6748))) - 1.0); (t10804 - num(({ const Value t10802 = ({ const Value t10801 = ({ Arr* t10800 = array(1); spread(t10800, l_13903); Value{t10800}; }); invoke(t10801, NM(59), SITE(6749), nullptr, uint32_t(0)); }); ({ const Value t10803[] = {Value(function(w766, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13426), 0)}, 2))}; invoke(t10802, NM(711), SITE(6750), t10803, uint32_t(1)); }); }))); }));
{ double i_13913 = (num(n3_13905) - 1.0);
for (; (i_13913 > Jmax(0.0, last4_13908)); (i_13913 = (i_13913 - 1.0))) {
(void)({ double t10810 = i_13913; ({ const Value t10809 = ({ const Value t10806[] = {element(H7_13904, i_13913), Value(({ Value t10807 = element(H7_13904, (i_13913 + 1.0)); (num(t10807) - f764(element(l_13903, i_13913), REG_13426)); })), ({ Value t10808 = element(H7_13904, (i_13913 + 1.0)); add(t10808, Value(f764(element(l_13903, i_13913), REG_13426))); })}; call(G.clamp4_264, undefined, t10806, uint32_t(3)); }); put(H7_13904, Value(t10810), t10809); t10809; }); });
} }
{ double i_13914 = 1.0;
for (; ({ double t10812 = i_13914; (t10812 <= ((last4_13908 < 0.0) ? (num(n3_13905) - 1.0) : last4_13908)); }); (i_13914 = (i_13914 + 1.0))) {
(void)({ double t10817 = i_13914; ({ const Value t10816 = ({ const Value t10813[] = {element(H7_13904, i_13914), Value(({ Value t10814 = element(H7_13904, (i_13914 - 1.0)); (num(t10814) - f764(element(l_13903, (i_13914 - 1.0)), REG_13426)); })), ({ Value t10815 = element(H7_13904, (i_13914 - 1.0)); add(t10815, Value(f764(element(l_13903, (i_13914 - 1.0)), REG_13426))); })}; call(G.clamp4_264, undefined, t10813, uint32_t(3)); }); put(H7_13904, Value(t10817), t10816); t10816; }); });
} }
return H7_13904;
}
// orbit 49219
Value w828(const Call& c) { Globals& G = *now_; (void)c;   const double d_14106 = num(c.fn->held_()[0]);  const Value t11055 = listOf(c[0]); Value l0_14125 = element(t11055, 0.0); Value n3_14126 = element(t11055, 1.0); Value a2_14127 = element(t11055, 2.0); Value k_14128 = element(t11055, 3.0); Value w_14129 = element(t11055, 4.0); Value i_14130 = element(t11055, 5.0); Value N8_14131 = element(t11055, 6.0); 
double M_2_14132 = f827(Value((num(add(l0_14125, Value((num(n3_14126) * d_14106)))) - num(w_14129)))); double v_14133 = ({ double t11057 = ({ double t11056 = f827(add(l0_14125, Value((num(n3_14126) * d_14106)))); (t11056 + ((2.0 * num(k_14128)) * std::sin(M_2_14132))); }); (t11057 + (((1.25 * num(k_14128)) * num(k_14128)) * std::sin((2.0 * M_2_14132)))); }); double r4_14134 = ({ double t11058 = (num(a2_14127) * (1.0 - (num(k_14128) * num(k_14128)))); (t11058 / (1.0 + (num(k_14128) * std::cos((v_14133 - (num(w_14129) * G.RAD4_1466)))))); });
return listed({Value((r4_14134 * std::cos(v_14133))), Value((r4_14134 * std::sin(v_14133))), Value(({ double t11059 = (r4_14134 * std::sin((num(i_14130) * G.RAD4_1466))); (t11059 * std::sin((v_14133 - (num(N8_14131) * G.RAD4_1466)))); })), Value(r4_14134)});
}
// function 51193
Value w890(const Call& c) { (void)c;   const Value q2_14740 = c.fn->held_()[0];  Value c3_14742 = c[0]; 
return Value((std::fabs(({ Value t12437 = get(c3_14742, NM(477), SITE(8067)); (num(t12437) - num(get(q2_14740, NM(477), SITE(8068)))); })) < 3.0));
}
// stonesIn 51237
Value f892(Value w_14751, Value a2_14752, Value b_14753) { 
Value l_14754 = Value(array());
if (!equal(get(get(w_14751, NM(104), SITE(8076)), NM(80), SITE(8077)), TX(509))) {
return l_14754;
}
{ double k_14755 = std::ceil((num(a2_14752) / 1000.0));
for (; less(Value((k_14755 * 1000.0)), b_14753, 0); (k_14755 = (k_14755 + 1.0))) {
{
double s2_14756 = (k_14755 * 1000.0);
if (truthy(({ const Value t12452 = get(({ Value t12447 = get(get(w_14751, NM(104), SITE(8078)), NM(675), SITE(8079)); element(t12447, get(({ const Value t12445 = w_14751; ({ const Value t12446[] = {Value(s2_14756)}; invoke(t12445, NM(480), SITE(8080), t12446, uint32_t(1)); }); }), NM(199), SITE(8081))); }), NM(487), SITE(8082)); truthy(t12452) ? t12452 : ({ const Value t12450 = ({ const Value t12448 = w_14751; ({ const Value t12449[] = {Value((s2_14756 - 110.0)), Value((s2_14756 + 110.0))}; invoke(t12448, NM(100), SITE(8083), t12449, uint32_t(2)); }); }); ({ const Value t12451[] = {Value(function(w893, "", 1, {Value(s2_14756)}, 2))}; invoke(t12450, NM(73), SITE(8084), t12451, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t12453 = l_14754; ({ const Value t12454[] = {made(SHAPE(151), {TX(762), Value(s2_14756), Value(Jmod(std::fabs(k_14755), 1000.0))})}; invoke(t12453, NM(2), SITE(8085), t12454, uint32_t(1)); }); });
}
} }
return l_14754;
}
// case2 57638
Value w1052(const Call& c) { (void)c;   const Value S44_15325 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
return ({ Value t14268 = add(element(S44_15325, 0.0), Value(0.1)); double t14269 = (num(y_15329) - 0.02); f963(t14268, Value(t14269), 0.34, 0.24, ({ const Value t14267[] = {TX(514)}; call(tint4_15320, undefined, t14267, uint32_t(1)); }), undefined, area6_15323); });
}
// tint4 59117
Value f1103(Value v_15860, Value o_15774) { 
return (truthy(get(o_15774, NM(168), SITE(10443))) ? ({ const Value t16300 = o_15774; ({ const Value t16301[] = {v_15860}; invoke(t16300, NM(168), SITE(10442), t16301, uint32_t(1)); }); }) : v_15860);
}
// function 63332
Value w1283(const Call& c) { (void)c;   const Value i_17089 = c.fn->held_()[0]; const Value ink2_17097 = c.fn->held_()[1]; const Value z_17115 = c.fn->held_()[2];  Value K3_17126 = c[0]; 
return ({ const Value t19697 = f1233(K3_17126, i_17089, ink2_17097, undefined); ({ const Value t19698[] = {z_17115}; call(t19697, undefined, t19698, uint32_t(1)); }); });
}
// function 64124
Value w1383(const Call& c) { (void)c;     Value q2_17446 = c[0]; 
return get(q2_17446, NM(1072), SITE(13271));
}
// function 64207
static Sleeper g1394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17470 = c[0]; 
Value a2_17471 = ({ const Value t21163 = S44_17470; ({ const Value t21164[] = {({ Obj* t21165 = object(9); copyInto(t21165, ({ const Value t21166 = S44_17470; ({ const Value t21167[] = {TX(1119)}; invoke(t21166, NM(425), SITE(13377), t21167, uint32_t(1)); }); })); t21165->put(NM(460), TX(1443)); t21165->put(NM(258), TX(1443)); t21165->put(NM(284), TX(1444)); t21165->put(NM(900), Value(1.0)); t21165->put(NM(297), Value(0.0)); t21165->put(NM(466), Value(0.0)); t21165->put(NM(462), Value(0.0)); t21165->put(NM(506), Value(0.0)); Value{t21165}; }), TX(13)}; invoke(t21163, NM(1129), SITE(13378), t21164, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21168 = a2_17471; ({ const Value t21169[] = {get(S44_17470, NM(7), SITE(13379)), get(S44_17470, NM(493), SITE(13380))}; invoke(t21168, NM(1127), SITE(13381), t21169, uint32_t(2)); }); })});
Value k_17472 = ({ const Value t21170[] = {S44_17470, listed({TX(1342), TX(1399), TX(1165)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2133, undefined, t21170, uint32_t(5)); });
(void)(co_await Each{({ const Value t21171 = S44_17470; ({ Arr* t21172 = array(1); spread(t21172, ({ const Value t21173 = k_17472; ({ const Value t21174[] = {Value(function(w1395, "", 2, {S44_17470}, 2))}; invoke(t21173, NM(16), SITE(13382), t21174, uint32_t(1)); }); })); const Value t21172r = invoke(t21171, NM(292), SITE(13383), t21172->a, uint32_t(t21172->n)); keep(t21172); t21172r; }); })});
(void)({ const Value t21175 = k_17472; ({ const Value t21176[] = {Value(function(w1396, "", 1, {}, 2))}; invoke(t21175, NM(21), SITE(13384), t21176, uint32_t(1)); }); });
(void)({ const double t21177 = 1.0; set(a2_17471, NM(370), Value(t21177), SITE(13385)); t21177; });
(void)(co_await Each{({ const Value t21178 = S44_17470; ({ const Value t21179[] = {({ const Value t21180 = a2_17471; ({ const Value t21181[] = {TX(286), Value(2.5)}; invoke(t21180, NM(1131), SITE(13386), t21181, uint32_t(2)); }); }), ({ const Value t21182 = element(k_17472, 0.0); ({ const Value t21183[] = {TX(1071), Value(2.5), made(SHAPE(181), {TX(498)})}; invoke(t21182, NM(1131), SITE(13387), t21183, uint32_t(3)); }); }), ({ const Value t21184 = element(k_17472, 1.0); ({ const Value t21185[] = {TX(1179), Value(2.5)}; invoke(t21184, NM(1131), SITE(13388), t21185, uint32_t(2)); }); })}; invoke(t21178, NM(292), SITE(13389), t21179, uint32_t(3)); }); })});
(void)({ const Value t21186 = S44_17470; ({ const Value t21187[] = {TX(1412), Value((-20.0)), element(k_17472, 1.0)}; invoke(t21186, NM(1113), SITE(13390), t21187, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21188 = S44_17470; ({ const Value t21189[] = {({ const Value t21190 = a2_17471; ({ const Value t21191[] = {TX(1445), Value(3.0)}; invoke(t21190, NM(1131), SITE(13391), t21191, uint32_t(2)); }); }), ({ const Value t21192 = element(k_17472, 0.0); ({ const Value t21193[] = {TX(1445), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t21192, NM(1131), SITE(13392), t21193, uint32_t(3)); }); }), ({ const Value t21194 = element(k_17472, 1.0); ({ const Value t21195[] = {TX(1261), Value(3.0)}; invoke(t21194, NM(1131), SITE(13393), t21195, uint32_t(2)); }); })}; invoke(t21188, NM(292), SITE(13394), t21189, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21196 = a2_17471; ({ const Value t21197[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1140)})}; invoke(t21196, NM(1131), SITE(13395), t21197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21198 = S44_17470; ({ Arr* t21199 = array(2); t21199->push(({ const Value t21200 = a2_17471; ({ const Value t21201[] = {Value((-1.0))}; invoke(t21200, NM(143), SITE(13396), t21201, uint32_t(1)); }); })); spread(t21199, ({ const Value t21202 = k_17472; ({ const Value t21203[] = {Value(function(w1397, "", 1, {}, 2))}; invoke(t21202, NM(16), SITE(13397), t21203, uint32_t(1)); }); })); const Value t21199r = invoke(t21198, NM(292), SITE(13398), t21199->a, uint32_t(t21199->n)); keep(t21199); t21199r; }); })});
co_return undefined;
}
Value w1394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65090
Value w1541(const Call& c) { (void)c;     Value b_17776 = c[0]; 
return Value(({ const double t23170 = (-1.0); set(b_17776, NM(370), Value(t23170), SITE(14712)); t23170; }));
}
// function 65840
static Sleeper g1615(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_17959 = c.fn->held_()[0]; const Value s2_17957 = c.fn->held_()[1]; const Value S44_17956 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24750 = h4_17959; ({ const Value t24751[] = {(less(s2_17957, Value(0.0), 1) ? Value((num(element(get(S44_17956, NM(603), SITE(15812)), 0.0)) - 4.0)) : add(element(get(S44_17956, NM(603), SITE(15813)), 1.0), Value(4.0))), get(S44_17956, NM(493), SITE(15814)), made(SHAPE(270), {Value(4.4)})}; invoke(t24750, NM(1127), SITE(15815), t24751, uint32_t(3)); }); })});
(void)({ const bool t24752 = true; set(h4_17959, NM(1135), Value(t24752), SITE(15816)); t24752; });
co_return undefined;
}
Value w1615(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1615(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66062
static Sleeper g1644(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18013 = c[0]; 
Value c2_18014 = ({ const Value t25189 = S44_18013; ({ const Value t25190[] = {TX(1613), add(get(S44_18013, NM(7), SITE(16153)), Value(0.6)), add(get(S44_18013, NM(493), SITE(16154)), Value(0.06)), made(SHAPE(332), {TX(1282), Value(2.0), listed({TX(1283), TX(1284), TX(1285)})})}; invoke(t25189, NM(411), SITE(16155), t25190, uint32_t(4)); }); }); Value a2_18015 = ({ const Value t25191 = S44_18013; ({ const Value t25192[] = {TX(1118), TX(13)}; invoke(t25191, NM(1129), SITE(16156), t25192, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25193 = a2_18015; ({ const Value t25194[] = {Value((num(get(S44_18013, NM(7), SITE(16157))) - 0.8)), get(S44_18013, NM(493), SITE(16158))}; invoke(t25193, NM(1127), SITE(16159), t25194, uint32_t(2)); }); })});
(void)({ const double t25195 = 1.0; set(a2_18015, NM(370), Value(t25195), SITE(16160)); t25195; });
(void)(co_await Each{({ const Value t25196 = a2_18015; ({ const Value t25197[] = {TX(117), Value(4.0)}; invoke(t25196, NM(1131), SITE(16161), t25197, uint32_t(2)); }); })});
Value l_18016 = Value(array());
{ double i_18017 = 0.0;
for (; (i_18017 < 6.0); (i_18017 = (i_18017 + 1.0))) {
(void)({ const Value t25199 = l_18016; ({ const Value t25200[] = {({ const Value t25201 = S44_18013; ({ const Value t25202[] = {TX(1491), null, made(SHAPE(274), {({ Value t25203 = add(element(get(S44_18013, NM(603), SITE(16162)), 1.0), Value(1.0)); add(t25203, Value((i_18017 * 0.9))); }), Value(({ double t25204 = (num(get(S44_18013, NM(493), SITE(16163))) - 0.2); (t25204 + (i_18017 * 0.06)); })), ({ const Value t25205 = S44_18013; ({ const Value t25206[] = {Value(0.8), Value(1.15)}; invoke(t25205, NM(126), SITE(16164), t25206, uint32_t(2)); }); })})}; invoke(t25201, NM(1130), SITE(16165), t25202, uint32_t(3)); }); })}; invoke(t25199, NM(2), SITE(16166), t25200, uint32_t(1)); }); });
} }
(void)({ const Value t25207 = S44_18013; ({ const Value t25208[] = {TX(1031), Value((-6.0)), element(l_18016, 0.0)}; invoke(t25207, NM(1113), SITE(16167), t25208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25209 = S44_18013; ({ Arr* t25210 = array(1); spread(t25210, ({ const Value t25211 = l_18016; ({ const Value t25212[] = {Value(function(w1645, "", 2, {S44_18013}, 2))}; invoke(t25211, NM(16), SITE(16168), t25212, uint32_t(1)); }); })); const Value t25210r = invoke(t25209, NM(292), SITE(16169), t25210->a, uint32_t(t25210->n)); keep(t25210); t25210r; }); })});
(void)({ const Value t25213 = l_18016; ({ const Value t25214[] = {Value(function(w1646, "", 2, {S44_18013}, 2))}; invoke(t25213, NM(21), SITE(16170), t25214, uint32_t(1)); }); });
(void)({ const Value t25215 = S44_18013; ({ const Value t25216[] = {TX(1440), Value((-10.0)), a2_18015}; invoke(t25215, NM(1113), SITE(16171), t25216, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25217 = a2_18015; ({ const Value t25218[] = {TX(1382), Value(1.5)}; invoke(t25217, NM(1131), SITE(16172), t25218, uint32_t(2)); }); })});
(void)({ const Value t25219 = TX(1077); set(a2_18015, NM(84), t25219, SITE(16173)); t25219; });
{ double i_18022 = 0.0;
for (; (i_18022 < 3.0); (i_18022 = (i_18022 + 1.0))) {
{
(void)(co_await Each{({ const Value t25221 = a2_18015; ({ const Value t25222[] = {Value(({ double t25223 = (num(get(S44_18013, NM(7), SITE(16174))) - 0.8); (t25223 + (i_18022 * 0.9)); })), get(S44_18013, NM(493), SITE(16175)), made(SHAPE(281), {Value(true)})}; invoke(t25221, NM(1127), SITE(16176), t25222, uint32_t(3)); }); })});
(void)({ const Value t25224 = S44_18013; ({ const Value t25225[] = {TX(1031), Value((-8.0)), element(l_18016, i_18022)}; invoke(t25224, NM(1113), SITE(16177), t25225, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25226 = a2_18015; ({ const Value t25227[] = {TX(617), Value(1.6)}; invoke(t25226, NM(1131), SITE(16178), t25227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25228 = S44_18013; ({ const Value t25229[] = {Value(1.0)}; invoke(t25228, NM(1069), SITE(16179), t25229, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25230 = l_18016; ({ const Value t25231[] = {Value(function(w1647, "", 1, {}, 2))}; invoke(t25230, NM(21), SITE(16180), t25231, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25232 = S44_18013; ({ Arr* t25233 = array(1); spread(t25233, ({ const Value t25234 = l_18016; ({ const Value t25235[] = {Value(function(w1648, "", 2, {S44_18013}, 2))}; invoke(t25234, NM(16), SITE(16181), t25235, uint32_t(1)); }); })); const Value t25233r = invoke(t25232, NM(292), SITE(16182), t25233->a, uint32_t(t25233->n)); keep(t25233); t25233r; }); })});
(void)({ const Value t25236 = ({ 0.0; undefined; }); set(a2_18015, NM(84), t25236, SITE(16183)); t25236; });
(void)(co_await Each{({ const Value t25237 = a2_18015; ({ const Value t25238[] = {TX(1209), Value(3.0)}; invoke(t25237, NM(1131), SITE(16184), t25238, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25239 = a2_18015; ({ const Value t25240[] = {TX(1179), Value(2.0)}; invoke(t25239, NM(1131), SITE(16185), t25240, uint32_t(2)); }); })});
(void)({ const bool t25241 = true; set(c2_18014, NM(1135), Value(t25241), SITE(16186)); t25241; });
(void)(co_await Each{({ const Value t25242 = a2_18015; ({ const Value t25243[] = {Value((-1.0))}; invoke(t25242, NM(143), SITE(16187), t25243, uint32_t(1)); }); })});
co_return undefined;
}
Value w1644(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1644(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66440
Value w1688(const Call& c) { (void)c;   const Value l_18125 = c.fn->held_()[0]; const Value S44_18123 = c.fn->held_()[1];  Value a2_18129 = c[0]; Value i_18130 = c[1]; 
return ({ const Value t25857 = Value(function(w1689, "", 0, {a2_18129, i_18130, l_18125, S44_18123}, 0)); call(t25857, undefined, nullptr, uint32_t(0)); });
}
// function 66493
Value w1698(const Call& c) { (void)c;     Value a2_18151 = c[0]; 
return ({ const Value t25983 = a2_18151; ({ const Value t25984[] = {Value((-1.0))}; invoke(t25983, NM(143), SITE(16634), t25984, uint32_t(1)); }); });
}
// function 66595
static Sleeper g1713(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18193 = c[0]; 
Value o_18194 = ({ const Value t26241 = S44_18193; ({ const Value t26242[] = {TX(1131), TX(13)}; invoke(t26241, NM(1129), SITE(16794), t26242, uint32_t(2)); }); }); Value d_18195 = ({ const Value t26243 = S44_18193; ({ const Value t26244[] = {({ const Value t26245[] = {S44_18193}; call(G.breed_2154, undefined, t26245, uint32_t(1)); }), o_18194, made(SHAPE(273), {Value(false)})}; invoke(t26243, NM(1130), SITE(16795), t26244, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26246 = o_18194; ({ const Value t26247[] = {Value((num(get(S44_18193, NM(7), SITE(16796))) - 2.0)), get(S44_18193, NM(493), SITE(16797))}; invoke(t26246, NM(1127), SITE(16798), t26247, uint32_t(2)); }); })});
(void)({ const bool t26248 = true; set(d_18195, NM(1132), Value(t26248), SITE(16799)); t26248; });
(void)({ const Value t26249 = TX(1209); set(o_18194, NM(361), t26249, SITE(16800)); t26249; });
{ double i_18196 = 0.0;
for (; (i_18196 < 4.0); (i_18196 = (i_18196 + 1.0))) {
{
(void)(co_await Each{({ const Value t26251 = d_18195; ({ const Value t26252[] = {({ Value t26255 = get(S44_18193, NM(7), SITE(16801)); add(t26255, ({ const Value t26253 = S44_18193; ({ const Value t26254[] = {Value((-3.0)), Value(4.0)}; invoke(t26253, NM(126), SITE(16802), t26254, uint32_t(2)); }); })); }), ({ Value t26258 = get(S44_18193, NM(493), SITE(16803)); add(t26258, ({ const Value t26256 = S44_18193; ({ const Value t26257[] = {Value((-0.3)), Value(0.3)}; invoke(t26256, NM(126), SITE(16804), t26257, uint32_t(2)); }); })); }), made(SHAPE(270), {({ const Value t26259 = S44_18193; ({ const Value t26260[] = {Value(2.5), Value(5.0)}; invoke(t26259, NM(126), SITE(16805), t26260, uint32_t(2)); }); })})}; invoke(t26251, NM(1127), SITE(16806), t26252, uint32_t(3)); }); })});
if (truthy(({ const Value t26261 = S44_18193; ({ const Value t26262[] = {Value(0.5)}; invoke(t26261, NM(124), SITE(16807), t26262, uint32_t(1)); }); }))) {
(void)({ const Value t26263[] = {S44_18193, d_18195, Value((-17.0))}; call(G.bark_2155, undefined, t26263, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t26264[] = {S44_18193, d_18195, Value(1.0)}; call(G.sniff_7492, undefined, t26264, uint32_t(3)); })});
(void)({ const bool t26265 = true; set(d_18195, NM(1132), Value(t26265), SITE(16808)); t26265; });
}
} }
(void)({ const Value t26266 = S44_18193; ({ const Value t26267[] = {TX(1672), Value((-20.0)), o_18194}; invoke(t26266, NM(1113), SITE(16809), t26267, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26268 = o_18194; ({ const Value t26269[] = {TX(1235), Value(1.4)}; invoke(t26268, NM(1131), SITE(16810), t26269, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26270 = d_18195; ({ const Value t26271[] = {add(get(o_18194, NM(7), SITE(16811)), Value(0.7)), Value((num(get(S44_18193, NM(493), SITE(16812))) - 0.1)), made(SHAPE(270), {Value(5.0)})}; invoke(t26270, NM(1127), SITE(16813), t26271, uint32_t(3)); }); })});
(void)({ const bool t26272 = false; set(d_18195, NM(1132), Value(t26272), SITE(16814)); t26272; });
(void)(co_await Each{({ const Value t26273 = o_18194; ({ const Value t26274[] = {TX(1569), Value(1.4)}; invoke(t26273, NM(1131), SITE(16815), t26274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26275 = o_18194; ({ const Value t26276[] = {Value((-1.0))}; invoke(t26275, NM(143), SITE(16816), t26276, uint32_t(1)); }); })});
co_return undefined;
}
Value w1713(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1713(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66911
static Sleeper g1748(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18286 = c.fn->held_()[0]; const Value S44_18278 = c.fn->held_()[1]; const Value i_18287 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t26921 = a2_18286; ({ const Value t26922[] = {Value(({ Value t26923 = add(get(S44_18278, NM(7), SITE(17257)), Value(3.0)); (num(t26923) - (num(i_18287) * 0.8)); })), get(a2_18286, NM(493), SITE(17258)), made(SHAPE(270), {Value(0.8)})}; invoke(t26921, NM(1127), SITE(17259), t26922, uint32_t(3)); }); })});
(void)({ const double t26924 = 1.0; set(a2_18286, NM(990), Value(t26924), SITE(17260)); t26924; });
(void)(co_await Each{({ const Value t26925 = S44_18278; ({ const Value t26926[] = {({ const Value t26927 = S44_18278; ({ const Value t26928[] = {Value(12.0), Value(20.0)}; invoke(t26927, NM(126), SITE(17261), t26928, uint32_t(2)); }); })}; invoke(t26925, NM(1069), SITE(17262), t26926, uint32_t(1)); }); })});
(void)({ const double t26929 = 0.0; set(a2_18286, NM(990), Value(t26929), SITE(17263)); t26929; });
(void)(co_await Each{({ const Value t26930 = a2_18286; ({ const Value t26931[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t26930, NM(143), SITE(17264), t26931, uint32_t(2)); }); })});
co_return undefined;
}
Value w1748(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1748(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67278
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18426 = c.fn->held_()[0];  Value a2_18433 = c[0]; 
return ({ const Value t27787[] = {S44_18426, a2_18433, add(get(a2_18433, NM(7), SITE(17787)), Value(0.1)), Value(0.8)}; call(G.leap_7488, undefined, t27787, uint32_t(4)); });
}
// function 72012
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18977 = c.fn->held_()[0]; const Value o_18976 = c.fn->held_()[1]; const bool big4_18982 = truthy(c.fn->held_()[2]); const Value c2_18971 = c.fn->held_()[3]; const Value name_18972 = c.fn->held_()[4]; const Value C7_18980 = c.fn->held_()[5]; const double m3_18979 = num(c.fn->held_()[6]); const Value al_18992 = c.fn->held_()[7]; const double w_18981 = num(c.fn->held_()[8]); const Value wag_18983 = c.fn->held_()[9]; const double turn8_18996 = num(c.fn->held_()[10]); const bool moving_18984 = truthy(c.fn->held_()[11]); const double ph_18988 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t30396 = ({ const Value t30395 = get(q2_18977, NM(1012), SITE(19739)); !truthy(t30395) ? t30395 : Value(!truthy(get(o_18976, NM(1217), SITE(19740)))); }); !truthy(t30396) ? t30396 : Value(big4_18982); }))) {
{
(void)({ const Value t30397 = c2_18971; invoke(t30397, NM(35), SITE(19741), nullptr, uint32_t(0)); });
(void)({ const Value t30398 = c2_18971; ({ const Value t30399[] = {Value((0.055 * num(get(q2_18977, NM(227), SITE(19742))))), Value(((-0.012) * num(get(q2_18977, NM(227), SITE(19743)))))}; invoke(t30398, NM(187), SITE(19744), t30399, uint32_t(2)); }); });
(void)({ const Value t30400 = c2_18971; ({ const Value t30401[] = {Value((-0.07))}; invoke(t30400, NM(279), SITE(19745), t30401, uint32_t(1)); }); });
(void)({ const Value t30402 = (equal(name_18972, TX(1610)) ? get(C7_18980, NM(1214), SITE(19746)) : get(C7_18980, NM(550), SITE(19747))); set(c2_18971, NM(289), t30402, SITE(19748)); t30402; });
(void)({ const double t30403 = Jmax((num(get(q2_18977, NM(227), SITE(19749))) * 0.032), (1.2 / m3_18979)); set(c2_18971, NM(290), Value(t30403), SITE(19750)); t30403; });
(void)f1934(c2_18971, q2_18977, turn8_18996);
(void)({ const Value t30404 = c2_18971; invoke(t30404, NM(40), SITE(19751), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30405 = get(q2_18977, NM(1209), SITE(19752)); !truthy(t30405) ? t30405 : get(o_18976, NM(1210), SITE(19753)); }))) {
{
(void)({ const Value t30406 = get(C7_18980, NM(550), SITE(19754)); set(c2_18971, NM(27), t30406, SITE(19755)); t30406; });
(void)({ const Value t30407 = c2_18971; ({ const Value t30408[] = {get(q2_18977, NM(1209), SITE(19756))}; invoke(t30407, NM(204), SITE(19757), t30408, uint32_t(1)); }); });
}
}
if (truthy(get(q2_18977, NM(506), SITE(19758)))) {
{
(void)({ const Value t30409 = get(C7_18980, NM(550), SITE(19759)); set(c2_18971, NM(27), t30409, SITE(19760)); t30409; });
(void)({ const Value t30410 = c2_18971; ({ const Value t30411[] = {get(q2_18977, NM(506), SITE(19761))}; invoke(t30410, NM(204), SITE(19762), t30411, uint32_t(1)); }); });
}
}
(void)({ const Value t30412 = get(C7_18980, NM(116), SITE(19763)); set(c2_18971, NM(27), t30412, SITE(19764)); t30412; });
(void)({ const Value t30413 = c2_18971; ({ const Value t30414[] = {get(q2_18977, NM(140), SITE(19765))}; invoke(t30413, NM(204), SITE(19766), t30414, uint32_t(1)); }); });
if (truthy(get(q2_18977, NM(52), SITE(19767)))) {
{
(void)f1932(0.0, q2_18977, o_18976, wag_18983, moving_18984, ph_18988, c2_18971);
(void)({ const Value t30415 = c2_18971; invoke(t30415, NM(204), SITE(19768), nullptr, uint32_t(0)); });
}
}
(void)f1939(TX(975), q2_18977, big4_18982, name_18972, c2_18971, C7_18980);
if (truthy(({ const Value t30416 = get(q2_18977, NM(52), SITE(19769)); !truthy(t30416) ? t30416 : Value(big4_18982); }))) {
{
(void)({ const Value t30417 = get(C7_18980, NM(550), SITE(19770)); set(c2_18971, NM(289), t30417, SITE(19771)); t30417; });
(void)({ const double t30418 = 0.02; set(c2_18971, NM(290), Value(t30418), SITE(19772)); t30418; });
(void)({ const double t30419 = (num(al_18992) * 0.6); set(c2_18971, NM(30), Value(t30419), SITE(19773)); t30419; });
(void)({ const Value t30420 = c2_18971; invoke(t30420, NM(119), SITE(19774), nullptr, uint32_t(0)); });
{ double e_19086 = 0.0;
for (; (e_19086 < 5.0); (e_19086 = (e_19086 + 1.0))) {
{
double Y_19087 = ({ Value t30423 = element(get(q2_18977, NM(52), SITE(19775)), 1.0); (num(t30423) - ({ Value t30422 = element(get(q2_18977, NM(52), SITE(19776)), 3.0); (num(t30422) * (0.18 + (e_19086 * 0.1))); })); }); Value X_19088 = ({ Value t30424 = element(get(q2_18977, NM(52), SITE(19777)), 0.0); add(t30424, Value((num(element(get(q2_18977, NM(52), SITE(19778)), 2.0)) * 0.5))); });
(void)({ const Value t30425 = c2_18971; ({ const Value t30426[] = {Value((num(X_19088) - (num(element(get(q2_18977, NM(52), SITE(19779)), 2.0)) * 0.3))), Value(Y_19087)}; invoke(t30425, NM(326), SITE(19780), t30426, uint32_t(2)); }); });
(void)({ const Value t30427 = c2_18971; ({ const Value t30428[] = {add(X_19088, Value((num(element(get(q2_18977, NM(52), SITE(19781)), 2.0)) * 0.1))), Value((Y_19087 - 0.03))}; invoke(t30427, NM(276), SITE(19782), t30428, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_18976, NM(990), SITE(19783)))) {
(void)({ const Value t30429 = c2_18971; invoke(t30429, NM(291), SITE(19784), nullptr, uint32_t(0)); });
}
(void)({ const Value t30430 = al_18992; set(c2_18971, NM(30), t30430, SITE(19785)); t30430; });
}
}
if (truthy(get(q2_18977, NM(1005), SITE(19786)))) {
{
(void)({ const Value t30431 = get(C7_18980, NM(550), SITE(19787)); set(c2_18971, NM(289), t30431, SITE(19788)); t30431; });
(void)({ const Value t30432 = element(get(q2_18977, NM(1005), SITE(19789)), 1.0); set(c2_18971, NM(290), t30432, SITE(19790)); t30432; });
(void)({ const Value t30433 = c2_18971; ({ const Value t30434[] = {element(get(q2_18977, NM(1005), SITE(19791)), 0.0)}; invoke(t30433, NM(291), SITE(19792), t30434, uint32_t(1)); }); });
}
}
if (truthy(get(q2_18977, NM(1208), SITE(19793)))) {
{
(void)({ const Value t30435 = (truthy(get(q2_18977, NM(52), SITE(19796))) ? get(C7_18980, NM(239), SITE(19794)) : get(C7_18980, NM(116), SITE(19795))); set(c2_18971, NM(27), t30435, SITE(19797)); t30435; });
(void)({ const Value t30436 = c2_18971; ({ const Value t30437[] = {get(q2_18977, NM(1208), SITE(19798))}; invoke(t30436, NM(204), SITE(19799), t30437, uint32_t(1)); }); });
if (big4_18982) {
{
(void)({ const Value t30438 = get(C7_18980, NM(550), SITE(19800)); set(c2_18971, NM(289), t30438, SITE(19801)); t30438; });
(void)({ const double t30439 = Jmax(0.012, (w_18981 * 0.7)); set(c2_18971, NM(290), Value(t30439), SITE(19802)); t30439; });
(void)({ const Value t30440 = c2_18971; ({ const Value t30441[] = {get(q2_18977, NM(1208), SITE(19803))}; invoke(t30440, NM(291), SITE(19804), t30441, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t30442 = get(q2_18977, NM(1029), SITE(19805)); !truthy(t30442) ? t30442 : Value(!truthy(get(o_18976, NM(1217), SITE(19806)))); }))) {
{
(void)({ const Value t30443 = get(C7_18980, NM(140), SITE(19807)); set(c2_18971, NM(27), t30443, SITE(19808)); t30443; });
(void)({ const Value t30444 = c2_18971; ({ const Value t30445[] = {get(q2_18977, NM(1029), SITE(19809))}; invoke(t30444, NM(204), SITE(19810), t30445, uint32_t(1)); }); });
}
}
if (truthy(get(q2_18977, NM(144), SITE(19811)))) {
{
(void)({ const Value t30446 = c2_18971; invoke(t30446, NM(35), SITE(19812), nullptr, uint32_t(0)); });
(void)({ const Value t30447 = c2_18971; ({ const Value t30448[] = {Value(0.2), Value(0.0)}; invoke(t30447, NM(187), SITE(19813), t30448, uint32_t(2)); }); });
(void)({ const Value t30449 = c2_18971; ({ const Value t30450[] = {Value(({ double t30451 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_18983) * 1.9))))); (t30451 + (truthy(get(o_18976, NM(722), SITE(19814))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t30449, NM(188), SITE(19815), t30450, uint32_t(2)); }); });
(void)({ const Value t30452 = c2_18971; ({ const Value t30453[] = {Value((-0.2)), Value(0.0)}; invoke(t30452, NM(187), SITE(19816), t30453, uint32_t(2)); }); });
(void)({ const Value t30454 = get(C7_18980, NM(239), SITE(19817)); set(c2_18971, NM(27), t30454, SITE(19818)); t30454; });
(void)({ const Value t30455 = c2_18971; ({ const Value t30456[] = {get(q2_18977, NM(144), SITE(19819))}; invoke(t30455, NM(204), SITE(19820), t30456, uint32_t(1)); }); });
(void)({ const Value t30458 = ({ const Value t30457 = get(C7_18980, NM(49), SITE(19821)); truthy(t30457) ? t30457 : get(C7_18980, NM(550), SITE(19822)); }); set(c2_18971, NM(289), t30458, SITE(19823)); t30458; });
(void)({ const double t30459 = (num(al_18992) * 0.5); set(c2_18971, NM(30), Value(t30459), SITE(19824)); t30459; });
(void)({ const double t30460 = (w_18981 * 0.9); set(c2_18971, NM(290), Value(t30460), SITE(19825)); t30460; });
(void)({ const Value t30461 = c2_18971; ({ const Value t30462[] = {get(q2_18977, NM(144), SITE(19826))}; invoke(t30461, NM(291), SITE(19827), t30462, uint32_t(1)); }); });
(void)({ const Value t30463 = al_18992; set(c2_18971, NM(30), t30463, SITE(19828)); t30463; });
(void)({ const Value t30464 = c2_18971; invoke(t30464, NM(40), SITE(19829), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_18977, NM(1218), SITE(19830)))) {
{
(void)({ const Value t30465 = get(C7_18980, NM(140), SITE(19831)); set(c2_18971, NM(27), t30465, SITE(19832)); t30465; });
(void)({ const Value t30466 = c2_18971; ({ const Value t30467[] = {get(q2_18977, NM(1218), SITE(19833))}; invoke(t30466, NM(204), SITE(19834), t30467, uint32_t(1)); }); });
(void)({ const Value t30468 = get(C7_18980, NM(550), SITE(19835)); set(c2_18971, NM(289), t30468, SITE(19836)); t30468; });
(void)({ const double t30469 = (w_18981 * 0.7); set(c2_18971, NM(290), Value(t30469), SITE(19837)); t30469; });
if (big4_18982) {
(void)({ const Value t30470 = c2_18971; ({ const Value t30471[] = {get(q2_18977, NM(1218), SITE(19838))}; invoke(t30470, NM(291), SITE(19839), t30471, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t30472 = get(q2_18977, NM(1012), SITE(19840)); !truthy(t30472) ? t30472 : Value(!truthy(get(o_18976, NM(1217), SITE(19841)))); }))) {
{
(void)({ const Value t30473 = get(C7_18980, NM(140), SITE(19842)); set(c2_18971, NM(289), t30473, SITE(19843)); t30473; });
(void)({ const double t30474 = Jmax((num(get(q2_18977, NM(227), SITE(19844))) * 0.036), (1.3 / m3_18979)); set(c2_18971, NM(290), Value(t30474), SITE(19845)); t30474; });
(void)f1934(c2_18971, q2_18977, turn8_18996);
}
}
if (truthy(get(q2_18977, NM(996), SITE(19846)))) {
{
(void)({ const Value t30475 = get(C7_18980, NM(550), SITE(19847)); set(c2_18971, NM(289), t30475, SITE(19848)); t30475; });
(void)({ const double t30476 = Jmax(0.05, (1.2 / m3_18979)); set(c2_18971, NM(290), Value(t30476), SITE(19849)); t30476; });
(void)({ const Value t30477 = c2_18971; ({ const Value t30478[] = {get(q2_18977, NM(996), SITE(19850))}; invoke(t30477, NM(291), SITE(19851), t30478, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t30479 = get(q2_18977, NM(287), SITE(19852)); !truthy(t30479) ? t30479 : Value((m3_18979 > 7.0)); }))) {
{
(void)({ const Value t30480 = TX(1793); set(c2_18971, NM(27), t30480, SITE(19853)); t30480; });
double r4_19089 = Jmax((0.016 * std::sqrt(num(get(q2_18977, NM(227), SITE(19854))))), (0.7 / m3_18979));
(void)({ const Value t30481 = c2_18971; invoke(t30481, NM(119), SITE(19855), nullptr, uint32_t(0)); });
(void)({ const Value t30482 = c2_18971; ({ const Value t30483[] = {element(get(q2_18977, NM(287), SITE(19856)), 0.0), element(get(q2_18977, NM(287), SITE(19857)), 1.0), Value(r4_19089), Value(0.0), Value(G.TAU22_2222)}; invoke(t30482, NM(275), SITE(19858), t30483, uint32_t(5)); }); });
(void)({ const Value t30484 = c2_18971; invoke(t30484, NM(204), SITE(19859), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wash4 79691
Value f2122(Value l_20969, Value q2_20970, Value c2_20922, Value K2_20920, Value R6_20921, Value PX_20923, Value css12_20926, double shown3_20936, Value parts5_20943) { Globals& G = *now_; 
Value k_20971 = f2120(Value((num(({ Value t34063 = get(q2_20970, NM(60), SITE(21950)); add(t34063, get(q2_20970, NM(129), SITE(21951))); })) / 2.0)), parts5_20943); Value C7_20972 = f2115(({ const Value t34064 = get(k_20971, NM(168), SITE(21952)); ({ const Value t34065[] = {Value(function(w2123, "", 2, {q2_20970}, 2))}; invoke(t34064, NM(16), SITE(21953), t34065, uint32_t(1)); }); }), K2_20920);
(void)({ const Value t34066 = c2_20922; invoke(t34066, NM(119), SITE(21954), nullptr, uint32_t(0)); });
for (Walk t34067(l_20969); t34067.next();) { Value e_20975 = t34067.now();
(void)({ const Value t34068[] = {K2_20920, R6_20921, get(e_20975, NM(60), SITE(21955)), get(e_20975, NM(129), SITE(21956)), get(e_20975, NM(1085), SITE(21957)), get(e_20975, NM(1086), SITE(21958))}; call(G.piece_2541, undefined, t34068, uint32_t(6)); });
}
if (({ Value t34069 = get(q2_20970, NM(1410), SITE(21959)); !equal(t34069, ({ 0.0; undefined; })); })) {
{
Value x02_20976 = ({ const Value t34070[] = {get(q2_20970, NM(124), SITE(21960)), Value(30.0)}; call(PX_20923, undefined, t34070, uint32_t(2)); }); Value x12_20977 = ({ const Value t34071[] = {get(q2_20970, NM(61), SITE(21961)), Value(30.0)}; call(PX_20923, undefined, t34071, uint32_t(2)); }); Value g_20978 = ({ const Value t34072 = c2_20922; ({ const Value t34073[] = {x02_20976, Value(0.0), x12_20977, Value(0.0)}; invoke(t34072, NM(301), SITE(21962), t34073, uint32_t(4)); }); });
(void)({ const Value t34074 = g_20978; ({ const Value t34075[] = {Value(0.0), ({ const Value t34076[] = {C7_20972, Value(((0.9 * num(get(q2_20970, NM(1410), SITE(21963)))) * shown3_20936))}; call(css12_20926, undefined, t34076, uint32_t(2)); })}; invoke(t34074, NM(45), SITE(21964), t34075, uint32_t(2)); }); });
(void)({ const Value t34077 = g_20978; ({ const Value t34078[] = {Value(1.0), ({ const Value t34079[] = {C7_20972, Value(((0.9 * num(get(q2_20970, NM(1413), SITE(21965)))) * shown3_20936))}; call(css12_20926, undefined, t34079, uint32_t(2)); })}; invoke(t34077, NM(45), SITE(21966), t34078, uint32_t(2)); }); });
(void)({ const Value t34080 = g_20978; set(c2_20922, NM(27), t34080, SITE(21967)); t34080; });
}
} else {
(void)({ const Value t34082 = ({ const Value t34081[] = {C7_20972, Value(shown3_20936)}; call(css12_20926, undefined, t34081, uint32_t(2)); }); set(c2_20922, NM(27), t34082, SITE(21968)); t34082; });
}
(void)({ const Value t34083 = c2_20922; invoke(t34083, NM(204), SITE(21969), nullptr, uint32_t(0)); });
return undefined;
}
// h4 79793
Value f2130(double e_21026, Value hash3_21011, Value m3_21020, Box* i_21021) { 
return ({ const Value t34102[] = {get(get(m3_21020, NM(648), SITE(21984)), NM(495), SITE(21985)), Value((1760.0 + e_21026)), i_21021->v}; call(hash3_21011, undefined, t34102, uint32_t(3)); });
}
// light5 79913
Value f2149(Value q2_21182, Value mixc18_21144, Value L5_21145) { 
return ({ const Value t34365[] = {get(L5_21145, NM(49), SITE(22141)), ({ const Value t34366 = L5_21145; ({ const Value t34367[] = {q2_21182}; invoke(t34366, NM(193), SITE(22142), t34367, uint32_t(1)); }); }), Value(0.75)}; call(mixc18_21144, undefined, t34365, uint32_t(3)); });
}
// function 80001
Value w2174(const Call& c) { (void)c;   Box* l_21259 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21261 = c[0]; 
return Value(({ Value t34461 = get(q2_21261, NM(302), SITE(22196)); less(t34461, add(l_21259->v, Value(0.55)), 1); }));
}
// function 80008
Value w2178(const Call& c) { (void)c;   const Value c2_21139 = c.fn->held_()[0]; const Value PX_21140 = c.fn->held_()[1]; const Value X0_21153 = c.fn->held_()[2]; const Value dX_21155 = c.fn->held_()[3]; Box* mid6_21179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q6_21151 = c.fn->held_()[5]; const Value a2_21264 = c.fn->held_()[6]; const Value PY_21141 = c.fn->held_()[7]; const Value H7_21157 = c.fn->held_()[8];  Value i_21269 = c[0]; Value n3_21270 = c[1]; 
return ({ const Value t34485 = c2_21139; const Value t34486 = element(t34485, (truthy(n3_21270) ? TX(257) : TX(258))); ({ const Value t34487[] = {({ const Value t34488[] = {add(X0_21153, Value((num(i_21269) * num(dX_21155)))), Value(({ double t34489 = f2179(element(Q6_21151, i_21269)); (t34489 + (num(a2_21264) * f2176(i_21269, Q6_21151))); }))}; call(PX_21140, undefined, t34488, uint32_t(2)); }), ({ const Value t34490[] = {({ const Value t34491[] = {add(X0_21153, Value((num(i_21269) * num(dX_21155))))}; call(H7_21157, undefined, t34491, uint32_t(1)); }), Value(({ double t34492 = f2179(element(Q6_21151, i_21269)); (t34492 + (num(a2_21264) * f2176(i_21269, Q6_21151))); }))}; call(PY_21141, undefined, t34490, uint32_t(2)); })}; call(t34486, t34485, t34487, uint32_t(2)); }); });
}
// function 80029
Value w2189(const Call& c) { (void)c;     Value q2_21291 = c[0]; 
return Value((f2182(q2_21291) && f2180(q2_21291)));
}
// deg 82198
double f2263(Value Y2_22304, Box* yh_22045, Box* f3_22033) { Globals& G = *now_; 
return ({ double t37279 = std::atan(((num(yh_22045->v) - num(Y2_22304)) / num(f3_22033->v))); (t37279 / G.RAD8_2618); });
}
Value w2263(const Call& c) { (void)c; Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2263(c[0], yh_22045, f3_22033)); }
// rivers 83493
Value f2344(Value n3_22989, Value Y2_22990, Value x02_22991, double N8_22992, double SP__22993, Box* SP_22115, Value world_22014, Box* land2_22030, Box* PX_22048, Box* PY_22049, Value box11_22013, Box* right2_22047, Box* water5_22129, Value seaAt_22126, Box* f3_22033, Box* dz_22025, Box* WX_22071, Box* s2_22035, Box* carX_22043, Value FRONT4_22162, Box* c2_22012, Box* tone3_22113, Box* frost_22103, Box* L5_22070, Box* yh_22045, Box* H0_22042, Box* snowy7_22102, Box* white2_22064, Box* ground8_22106, Box* RG_22026, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; if (missing(SP__22993)) SP__22993 = num(SP_22115->v); 
if (truthy(get(get(world_22014, NM(104), SITE(24604)), NM(1064), SITE(24605)))) {
return undefined;
}
for (Walk t38657(({ const Value t38658 = get(land2_22030->v, NM(1495), SITE(24606)); truthy(t38658) ? t38658 : Value(array()); })); t38657.next();) { Value b_22994 = t38657.now();
{
Value under_2_22995 = Value(function(w2345, "under_2", 1, {x02_22991, Value(SP__22993), Value(N8_22992), Y2_22990}, 0));
if (less(get(b_22994, NM(718), SITE(24607)), Value(15.0), 0)) {
continue;
}
double mid6_22996 = (num(({ Value t38659 = get(b_22994, NM(103), SITE(24608)); add(t38659, get(b_22994, NM(101), SITE(24609))); })) / 2.0); Value E2_22998 = ({ const Value t38660 = listed({Value((num(n3_22989) - 1.0)), n3_22989, add(n3_22989, Value(1.0)), add(n3_22989, Value(2.0))}); ({ const Value t38661[] = {Value(function(w2347, "", 1, {FRONT4_22162, Value(mid6_22996), Value(reinterpret_cast<uint64_t>(land2_22030), 0), b_22994, Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2))}; invoke(t38660, NM(16), SITE(24610), t38661, uint32_t(1)); }); }); const Value t38662 = listOf(E2_22998); Value far8_22999 = element(t38662, 0.0); Value a2_23000 = element(t38662, 1.0); Value e_23001 = element(t38662, 2.0);
if (((((!truthy(a2_23000) || !truthy(e_23001)) || ({ Value t38663 = element(e_23001, 1.0); less(t38663, add(element(a2_23000, 1.0), Value(2.0)), 0); })) || ({ double t38665 = ({ Value t38664 = element(a2_23000, 0.0); Jmax(num(t38664), num(element(e_23001, 0.0))); }); (t38665 < (num(get(box11_22013, NM(7), SITE(24611))) - 300.0)); })) || ({ double t38667 = ({ Value t38666 = element(a2_23000, 0.0); Jmin(num(t38666), num(element(e_23001, 0.0))); }); less(Value(t38667), add(right2_22047->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t38668 = water5_22129->v; !truthy(t38668) ? t38668 : Value(f2610(Value(mid6_22996), land2_22030, world_22014, RG_22026)); }))) {
continue;
}
double turn9_23002 = ((less(({ const Value t38669[] = {Value(double(i32(num(get(b_22994, NM(103), SITE(24612)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t38669, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_23004 = (!truthy(far8_22999) || equal(n3_22989, Value(4.0)));
double gone_2_23005 = 0.0; double deep__23006 = 0.0;
if (truthy(({ const bool t38670 = !tip2_23004; !t38670 ? Value(t38670) : far8_22999; }))) {
{ double q2_23035 = 7.0; Value was_23036 = Value(0.0);
for (; (q2_23035 >= 1.0); (q2_23035 = (q2_23035 - 1.0))) {
{
Value p__23037 = ({ double t38672 = (num(n3_22989) - 1.0); f2348(Value(t38672), Value((q2_23035 / 8.0)), E2_22998, n3_22989, land2_22030, b_22994, turn9_23002, f3_22033, dz_22025, WX_22071, FRONT4_22162); }); Value v2_23038 = ({ const Value t38673[] = {p__23037}; call(under_2_22995, undefined, t38673, uint32_t(1)); });
if (less(v2_23038, Value(0.0), 2)) {
{
(void)(gone_2_23005 = ((q2_23035 < 7.0) ? (1.0 - (({ double t38675 = q2_23035; (t38675 + (truthy(was_23036) ? ({ double t38674 = (-num(v2_23038)); (t38674 / (num(was_23036) - num(v2_23038))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_23036 = v2_23038);
(void)(gone_2_23005 = (1.0 - (q2_23035 / 8.0)));
if (truthy(p__23037)) {
(void)(deep__23006 = ({ double t38677 = deep__23006; Jmax(t38677, ({ double t38676 = (4.0 * num(v2_23038)); (t38676 / num(element(p__23037, 2.0))); })); }));
}
}
} }
}
double share9_23007 = 0.0;
if (less(n3_22989, Value((num(lengthOf(G.Z3_2624, SITE(24613))) - 1.0)), 3)) {
{ double q2_23039 = 1.0; double k2_23040 = (num(lengthOf(G.Z3_2624, SITE(24614))) - 1.0);
for (; (q2_23039 < 8.0); (q2_23039 = (q2_23039 + 1.0))) {
{
Value p__23041 = f2348(Value(k2_23040), Value((q2_23039 / 8.0)), E2_22998, n3_22989, land2_22030, b_22994, turn9_23002, f3_22033, dz_22025, WX_22071, FRONT4_22162);
if (!truthy(p__23041)) {
{
(void)(share9_23007 = (share9_23007 + (1.0 / 7.0)));
continue;
}
}
Value X_23042 = add(s2_22035->v, Value((({ double t38679 = (num(element(p__23041, 0.0)) - num(carX_22043->v)); (t38679 * num(add(FRONT4_22162, dz_22025->v))); }) / num(f3_22033->v))));
(void)(share9_23007 = ({ double t38688 = share9_23007; (t38688 + (num(({ const Value t38680[] = {Value((({ double t38687 = (({ Value t38686 = element(p__23041, 1.0); (num(t38686) - f2572(Value(({ Value t38685 = ({ const Value t38681 = world_22014; ({ const Value t38682[] = {X_23042}; invoke(t38681, NM(42), SITE(24615), t38682, uint32_t(1)); }); }); (num(t38685) - num(({ const Value t38683 = land2_22030->v; ({ const Value t38684[] = {X_23042, Value(30.0)}; invoke(t38683, NM(599), SITE(24616), t38684, uint32_t(2)); }); }))); })), FRONT4_22162, yh_22045, H0_22042, f3_22033, dz_22025)); }) * 4.0); (t38687 / num(element(p__23041, 2.0))); }) / 1.5))}; call(G.clamp4_264, undefined, t38680, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__23008 = (less(n3_22989, Value(8.0), 1) ? 0.0 : ({ Value t38691 = ({ const Value t38689[] = {Value(gone_2_23005), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t38689, uint32_t(3)); }); Jmax(num(t38691), num(({ const Value t38690[] = {Value(deep__23006), Value(1.6), Value(3.6)}; call(G.ease_267, undefined, t38690, uint32_t(3)); }))); })); double over25_23009 = ((tip2_23004 || !truthy(far8_22999)) ? 0.0 : (less(n3_22989, Value(7.0), 0) ? 0.12 : ({ double t38695 = ((1.0 - hide__23008) * num(({ const Value t38692[] = {Value((gone_2_23005 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_264, undefined, t38692, uint32_t(3)); }))); Jmin(t38695, (((({ Value t38693 = get(G.ROCK_2626, NM(103), SITE(24618)); equal(t38693, get(b_22994, NM(103), SITE(24619))); }) && ({ Value t38694 = get(G.ROCK_2626, NM(806), SITE(24620)); equal(t38694, Value((num(n3_22989) - 1.0))); })) && less(get(G.ROCK_2626, NM(125), SITE(24621)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_2626, NM(125), SITE(24617))))) : 1.0)); }))); double show__23010 = (1.0 - num(({ const Value t38696[] = {Value(share9_23007), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t38696, uint32_t(3)); }))); Value at__23011 = Value(function(w2350, "at_", 1, {n3_22989, E2_22998, Value(reinterpret_cast<uint64_t>(land2_22030), 0), b_22994, Value(turn9_23002), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(WX_22071), 0), FRONT4_22162}, 2));
if ((show__23010 < 0.02)) {
continue;
}
Box* from__23012 = box(Value((-over25_23009)));
if (truthy(({ const Value t38699 = ({ const Value t38698 = ({ const Value t38697 = far8_22999; !truthy(t38697) ? t38697 : Value(less(n3_22989, Value(4.0), 1)); }); !truthy(t38698) ? t38698 : Value(less(n3_22989, Value(9.0), 0)); }); !truthy(t38699) ? t38699 : Value(equal(get(G.ROCK_2626, NM(126), SITE(24622)), n3_22989)); }))) {
{

{ double q2_23048 = 11.0;
for (; ((q2_23048 / 16.0) > (-over25_23009)); (q2_23048 = (q2_23048 - 1.0))) {
if (truthy(f2351((q2_23048 / 16.0), at__23011, n3_22989, E2_22998, land2_22030, b_22994, turn9_23002, f3_22033, dz_22025, WX_22071, FRONT4_22162))) {
{
double lo_23049 = (q2_23048 / 16.0); double hi_23050 = (lo_23049 + (1.0 / 16.0));
{ double k2_23051 = 0.0;
for (; (k2_23051 < 6.0); (k2_23051 = (k2_23051 + 1.0))) {
{
double m3_23052 = (({ double t38702 = lo_23049; (t38702 + hi_23050); }) / 2.0);
if (truthy(f2351(m3_23052, at__23011, n3_22989, E2_22998, land2_22030, b_22994, turn9_23002, f3_22033, dz_22025, WX_22071, FRONT4_22162))) {
(void)(lo_23049 = m3_23052);
} else {
(void)(hi_23050 = m3_23052);
}
}
} }
(void)(from__23012->v = Value(hi_23050));
break;
}
}
} }
}
}
(void)({ Value t38704 = G.ROCK_2626; ({ const Value t38703 = get(b_22994, NM(103), SITE(24623)); set(t38704, NM(103), t38703, SITE(24624)); t38703; }); });
(void)({ const Value t38705 = n3_22989; set(G.ROCK_2626, NM(806), t38705, SITE(24625)); t38705; });
(void)({ Value t38707 = G.ROCK_2626; ({ const Value t38706 = from__23012->v; set(t38707, NM(125), t38706, SITE(24626)); t38706; }); });
double hide_23013 = Jmax(hide__23008, num(({ const Value t38708[] = {add(from__23012->v, Value(over25_23009)), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t38708, uint32_t(3)); })));
Value T7_23014 = listed({from__23012->v});
{ double q2_23053 = (-7.0);
for (; (q2_23053 <= 8.0); (q2_23053 = (q2_23053 + 1.0))) {
if (({ double t38710 = (q2_23053 / 8.0); less(Value(t38710), add(element(T7_23014, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t38711 = T7_23014; ({ const Value t38712[] = {Value((q2_23053 / 8.0))}; invoke(t38711, NM(2), SITE(24627), t38712, uint32_t(1)); }); });
}
} }
Value l_23015 = ({ Arr* t38713 = array(3); t38713->push(f2350(Value((num(element(T7_23014, 0.0)) - 0.06)), n3_22989, E2_22998, land2_22030, b_22994, turn9_23002, f3_22033, dz_22025, WX_22071, FRONT4_22162)); spread(t38713, ({ const Value t38714 = T7_23014; ({ const Value t38715[] = {at__23011}; invoke(t38714, NM(16), SITE(24628), t38715, uint32_t(1)); }); })); t38713->push(f2350(Value(1.06), n3_22989, E2_22998, land2_22030, b_22994, turn9_23002, f3_22033, dz_22025, WX_22071, FRONT4_22162)); Value{t38713}; });
(void)({ const Value t38717 = l_23015; const Value t38718 = Value(0.0); Value t38716 = element(t38717, t38718); if (!truthy(t38716)) { t38716 = ({ const Value t38719 = element(l_23015, 1.0); ({ const Value t38720[] = {Value(function(w2353, "", 2, {l_23015}, 2))}; invoke(t38719, NM(16), SITE(24629), t38720, uint32_t(1)); }); }); put(t38717, t38718, t38716); } t38716; });
(void)({ const Value t38722 = l_23015; const Value t38723 = Value((num(lengthOf(l_23015, SITE(24630))) - 1.0)); Value t38721 = element(t38722, t38723); if (!truthy(t38721)) { t38721 = ({ const Value t38724 = element(l_23015, (num(lengthOf(l_23015, SITE(24631))) - 2.0)); ({ const Value t38725[] = {Value(function(w2354, "", 2, {l_23015}, 2))}; invoke(t38724, NM(16), SITE(24632), t38725, uint32_t(1)); }); }); put(t38722, t38723, t38721); } t38721; });

Value was__23017 = get(c2_22012->v, NM(30), SITE(24633));
(void)({ Value t38727 = c2_22012->v; ({ const double t38726 = (num(was__23017) * show__23010); set(t38727, NM(30), Value(t38726), SITE(24634)); t38726; }); });
if (equal(get(get(world_22014, NM(104), SITE(24635)), NM(80), SITE(24636)), TX(56))) {
{
(void)f2355(2.4, 0.3, l_23015, T7_23014, tip2_23004, hide_23013, from__23012, b_22994, n3_22989, c2_22012);
(void)({ Value t38733 = c2_22012->v; ({ const Value t38732 = ({ const Value t38728[] = {({ Value t38731 = f2343(n3_22989, FRONT4_22162); f2592(t38731, f2588(({ const Value t38729 = L5_22070->v; ({ const Value t38730[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t38729, NM(193), SITE(24637), t38730, uint32_t(1)); }); }), Value(0.5), snowy7_22102, white2_22064), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040); })}; call(G.css2_2554, undefined, t38728, uint32_t(1)); }); set(t38733, NM(27), t38732, SITE(24638)); t38732; }); });
(void)({ const Value t38734[] = {Value(function(w2357, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.plain2_1087, undefined, t38734, uint32_t(1)); });
}
}
(void)f2355(1.0, 0.0, l_23015, T7_23014, tip2_23004, hide_23013, from__23012, b_22994, n3_22989, c2_22012);
(void)({ Value t38749 = c2_22012->v; ({ const Value t38748 = ({ const Value t38735[] = {({ const Value t38736[] = {f2592(f2343(n3_22989, FRONT4_22162), undefined, ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), (truthy(({ const Value t38742 = WX_22071->v; !truthy(t38742) ? t38742 : Value(less(get(WX_22071->v, NM(1535), SITE(24645)), Value(1.02), 1)); })) ? ({ const Value t38737[] = {({ const Value t38738[] = {get(L5_22070->v, NM(579), SITE(24639)), get(L5_22070->v, NM(49), SITE(24640)), Value(0.2)}; call(G.mixc3_2555, undefined, t38738, uint32_t(3)); }), ({ const Value t38739 = L5_22070->v; ({ const Value t38740[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t38739, NM(193), SITE(24641), t38740, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_22071->v, NM(1535), SITE(24642))) - 1.0)))}; call(G.mixc3_2555, undefined, t38737, uint32_t(3)); }) : ({ const Value t38741[] = {get(L5_22070->v, NM(579), SITE(24643)), get(L5_22070->v, NM(49), SITE(24644)), Value(0.2)}; call(G.mixc3_2555, undefined, t38741, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t38743[] = {Value((num(({ const Value t38747 = ({ Value t38745; t38745 = ({ const Value t38746 = WX_22071->v; if (t38746.none()) goto L38744; get(t38746, NM(1535), SITE(24646)); }); L38744: t38745; }); truthy(t38747) ? t38747 : Value(1.0); })) - 1.0))}; call(G.clamp4_264, undefined, t38743, uint32_t(1)); })))))}; call(G.mixc3_2555, undefined, t38736, uint32_t(3)); })}; call(G.css2_2554, undefined, t38735, uint32_t(1)); }); set(t38749, NM(27), t38748, SITE(24647)); t38748; }); });
(void)({ const Value t38750[] = {Value(function(w2358, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.plain2_1087, undefined, t38750, uint32_t(1)); });
(void)({ const Value t38751 = was__23017; set(c2_22012->v, NM(30), t38751, SITE(24648)); t38751; });
}
}
return undefined;
}
// top3 85011
double f2461(Value X_23890, Value q2_23873, Value world_22014) { Globals& G = *now_; 
return (({ double t41261 = ({ Value t41260 = get(q2_23873, NM(227), SITE(26139)); (num(t41260) * num(({ const Value t41258[] = {Value(({ double t41259 = (num(X_23890) - num(get(q2_23873, NM(60), SITE(26140)))); Jmin(t41259, (num(get(q2_23873, NM(129), SITE(26141))) - num(X_23890))); })), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t41258, uint32_t(3)); }))); }); (t41261 * (1.0 + (0.3 * f2460(X_23890, MISSING, world_22014)))); }) + 0.15);
}
Value w2461(const Call& c) { (void)c; const Value q2_23873 = c.fn->held_()[0]; const Value world_22014 = c.fn->held_()[1]; return Value(f2461(c[0], q2_23873, world_22014)); }
// mead 81936
Value f2583(Value q2_24658, Box* L5_22070) { Globals& G = *now_; 
return ({ const Value t43093[] = {q2_24658, get(L5_22070->v, NM(1459), SITE(27216))}; call(G.meadow_1509, undefined, t43093, uint32_t(2)); });
}
// own10 82698
Value f2651(Value k2_24928, Value R6_24887, Box* land2_22030, Box* n3_24881, Box* f3_22033, double i0_24884) { 
return ({ Value t43459 = get(R6_24887, NM(724), SITE(27454)); element(t43459, ({ const Value t43457 = land2_22030->v; ({ const Value t43458[] = {n3_24881->v, f3_22033->v, add(Value(i0_24884), k2_24928)}; invoke(t43457, NM(1494), SITE(27455), t43458, uint32_t(3)); }); })); });
}
// function 86631
Value w2716(const Call& c) { (void)c;   const Value stops2_25229 = c.fn->held_()[0]; const double per_25211 = num(c.fn->held_()[1]);  Value q2_25276 = c[0]; Value i_25277 = c[1]; 
Value o_25278 = element(stops2_25229, add(i_25277, Value(1.0))); double d_25279 = (truthy(o_25278) ? (11.5 - (({ Value t43958 = get(o_25278, NM(103), SITE(27879)); (num(t43958) - num(get(q2_25276, NM(103), SITE(27880)))); }) / per_25211)) : 0.0);
if ((d_25279 > 0.0)) {
{
(void)({ const Value t43959 = q2_25276; const Value t43961 = get(t43959, NM(1625), SITE(27881)); const double t43962 = (num(t43961) - (d_25279 / 2.0)); set(t43959, NM(1625), Value(t43962), SITE(27882)); t43962; });
(void)({ const Value t43963 = o_25278; const Value t43965 = get(t43963, NM(1625), SITE(27883)); const Value t43966 = add(t43965, Value((d_25279 / 2.0))); set(t43963, NM(1625), t43966, SITE(27884)); t43966; });
}
}
return undefined;
}
// function 92220
Value w2891(const Call& c) { (void)c;     Value __26429 = c[0]; Value e_26430 = c[1]; 
return listed({listed({Value((num(e_26430) * 1.05)), Value(3.1)}), listed({Value((num(e_26430) * 1.05)), Value(4.0)})});
}
// function 92984
Value w2915(const Call& c) { (void)c;   const Value K2_26491 = c.fn->held_()[0]; const Value D11_26512 = c.fn->held_()[1]; const Value z_26493 = c.fn->held_()[2];  Value q2_26579 = c[0]; 
return ({ const Value t46756 = K2_26491; ({ const Value t46757[] = {add(element(q2_26579, 0.0), D11_26512), z_26493}; invoke(t46756, NM(593), SITE(29537), t46757, uint32_t(2)); }); });
}
// rider5 97637
Value f2964(Value P15_26909, double roll5_26910, Value o_26911, Value tint4_26912, Value load_26913) { 

(void)f2965(M_PI, ({ const Value t47426[] = {get(o_26911, NM(258), SITE(29999))}; call(tint4_26912, undefined, t47426, uint32_t(1)); }), roll5_26910, P15_26909, tint4_26912);
(void)({ Value t47428; t47428 = ({ const Value t47429 = load_26913; if (t47429.none()) goto L47427; ({ const Value t47430[] = {P15_26909}; call(t47429, undefined, t47430, uint32_t(1)); }); }); L47427: t47428; });
(void)({ const Value t47431 = P15_26909; ({ const Value t47432[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t47433[] = {get(o_26911, NM(460), SITE(30000))}; call(tint4_26912, undefined, t47433, uint32_t(1)); })}; invoke(t47431, NM(562), SITE(30001), t47432, uint32_t(2)); }); });
(void)f2965(0.0, ({ const Value t47434[] = {get(o_26911, NM(258), SITE(30002))}; call(tint4_26912, undefined, t47434, uint32_t(1)); }), roll5_26910, P15_26909, tint4_26912);
(void)({ const Value t47435 = P15_26909; ({ const Value t47436[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t47437[] = {get(o_26911, NM(460), SITE(30003))}; call(tint4_26912, undefined, t47437, uint32_t(1)); }), Value((0.09 * num(get(P15_26909, NM(302), SITE(30004)))))}; invoke(t47435, NM(210), SITE(30005), t47436, uint32_t(3)); }); });
(void)({ const Value t47438 = P15_26909; ({ const Value t47439[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t47440[] = {get(o_26911, NM(284), SITE(30006))}; call(tint4_26912, undefined, t47440, uint32_t(1)); })}; invoke(t47438, NM(349), SITE(30007), t47439, uint32_t(4)); }); });
(void)({ const Value t47441 = P15_26909; ({ const Value t47442[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t47443[] = {({ const Value t47444 = get(o_26911, NM(283), SITE(30008)); truthy(t47444) ? t47444 : TX(2162); })}; call(tint4_26912, undefined, t47443, uint32_t(1)); }), Value(false)}; invoke(t47441, NM(562), SITE(30009), t47442, uint32_t(3)); }); });
return undefined;
}
// Y 99351
Value w3005(const Call& c) { (void)c;   const Value P15_27142 = c.fn->held_()[0]; const double H7_27172 = num(c.fn->held_()[1]);  Value b_27178 = c[0]; 
return ({ const Value t48067 = P15_27142; ({ const Value t48068[] = {add(add(b_27178, Value(H7_27172)), Value(0.4))}; invoke(t48067, NM(560), SITE(30339), t48068, uint32_t(1)); }); });
}
// mat5 100473
Value f3068(Value q2_27679, Value K2_27662, Value z_27669) { 
return ({ const Value t49065 = K2_27662; ({ const Value t49066[] = {({ const Value t49067 = K2_27662; ({ const Value t49068[] = {({ const Value t49069 = K2_27662; ({ const Value t49070[] = {z_27669, ({ const Value t49071 = get(K2_27662, NM(207), SITE(30977)); ({ const Value t49072[] = {q2_27679}; invoke(t49071, NM(193), SITE(30978), t49072, uint32_t(1)); }); })}; invoke(t49069, NM(372), SITE(30979), t49070, uint32_t(2)); }); }), get(get(K2_27662, NM(207), SITE(30980)), NM(104), SITE(30981)), Value((0.14 + (0.36 * (1.0 - num(get(get(K2_27662, NM(207), SITE(30982)), NM(576), SITE(30983)))))))}; invoke(t49067, NM(556), SITE(30984), t49068, uint32_t(3)); }); })}; invoke(t49065, NM(555), SITE(30985), t49066, uint32_t(1)); }); });
}
Value w3068(const Call& c) { (void)c; const Value K2_27662 = c.fn->held_()[0]; const Value z_27669 = c.fn->held_()[1]; return Value(f3068(c[0], K2_27662, z_27669)); }
// function 101075
Value w3093(const Call& c) { (void)c;     Value a2_27837 = c[0]; Value b_27838 = c[1]; 
return Value(({ Value t49362 = element(b_27838, 2.0); (num(t49362) - num(element(a2_27837, 2.0))); }));
}
// H7 101493
Value f3135(Value X_28210, Value world_28191) { 
return ({ const Value t50158 = world_28191; ({ const Value t50159[] = {X_28210}; invoke(t50158, NM(42), SITE(31640), t50159, uint32_t(1)); }); });
}
// cables 103084
Value f3150(Value K2_28384) { Globals& G = *now_; 
const Value t50622 = K2_28384; needObject(t50622); Value c2_28385 = get(t50622, NM(186), SITE(31862)); Value world_28386 = get(t50622, NM(500), SITE(31863)); Value s2_28387 = get(t50622, NM(103), SITE(31864)); Value box11_28388 = get(t50622, NM(476), SITE(31865)); Value right2_28389 = get(t50622, NM(595), SITE(31866)); Value PX_28390 = get(t50622, NM(592), SITE(31867)); Value PY_28391 = get(t50622, NM(593), SITE(31868)); Value f3_28392 = get(t50622, NM(116), SITE(31869)); Value dz_28393 = get(t50622, NM(587), SITE(31870)); double z_28394 = 57.5; double m3_28395 = (num(f3_28392) / num(add(Value(z_28394), dz_28393))); double G22_28396 = 27.0; double a2_28397 = (std::floor(((num(s2_28387) - (({ Value t50624 = ({ const Value t50623[] = {s2_28387, Value(z_28394)}; call(PX_28390, undefined, t50623, uint32_t(2)); }); (num(t50624) - num(get(box11_28388, NM(7), SITE(31871)))); }) / m3_28395)) / G22_28396)) - 1.0); double b_28398 = (std::ceil((num(add(s2_28387, Value(((num(right2_28389) - num(({ const Value t50625[] = {s2_28387, Value(z_28394)}; call(PX_28390, undefined, t50625, uint32_t(2)); }))) / m3_28395)))) / G22_28396)) + 1.0);
(void)({ const Value t50626 = c2_28385; invoke(t50626, NM(119), SITE(31872), nullptr, uint32_t(0)); });
{ double i_28401 = a2_28397;
for (; (i_28401 < b_28398); (i_28401 = (i_28401 + 1.0))) {
{
double X_28402 = (i_28401 * G22_28396); double X2_28403 = (X_28402 + G22_28396);
if ((!truthy(f3151(X_28402, K2_28384)) || !truthy(f3151(X2_28403, K2_28384)))) {
continue;
}
Value x_28404 = ({ const Value t50628[] = {Value(X_28402), Value(z_28394)}; call(PX_28390, undefined, t50628, uint32_t(2)); }); Value x2_28405 = ({ const Value t50629[] = {Value(X2_28403), Value(z_28394)}; call(PX_28390, undefined, t50629, uint32_t(2)); }); Value y_28406 = ({ const Value t50630[] = {({ const Value t50631 = world_28386; ({ const Value t50632[] = {Value(X_28402)}; invoke(t50631, NM(42), SITE(31873), t50632, uint32_t(1)); }); }), Value(z_28394)}; call(PY_28391, undefined, t50630, uint32_t(2)); }); Value y2_28407 = ({ const Value t50633[] = {({ const Value t50634 = world_28386; ({ const Value t50635[] = {Value(X2_28403)}; invoke(t50634, NM(42), SITE(31874), t50635, uint32_t(1)); }); }), Value(z_28394)}; call(PY_28391, undefined, t50633, uint32_t(2)); });
{ double e_28408 = 0.0;
for (; (e_28408 < 7.0); (e_28408 = (e_28408 + 1.0))) {
{
double h4_28409 = ((6.9 - (e_28408 * 0.2)) * m3_28395); double sag_28410 = ((1.0 + (1.6 * num(({ const Value t50637[] = {Value(i_28401), Value(e_28408)}; call(G.hash_268, undefined, t50637, uint32_t(2)); })))) * m3_28395);
(void)({ const Value t50638 = c2_28385; ({ const Value t50639[] = {x_28404, Value((num(y_28406) - h4_28409))}; invoke(t50638, NM(326), SITE(31875), t50639, uint32_t(2)); }); });
(void)({ const Value t50640 = c2_28385; ({ const Value t50641[] = {Value((num(add(x_28404, x2_28405)) / 2.0)), Value((((num(add(y_28406, y2_28407)) / 2.0) - h4_28409) + sag_28410)), x2_28405, Value((num(y2_28407) - h4_28409))}; invoke(t50640, NM(327), SITE(31876), t50641, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50646 = ({ const Value t50642 = K2_28384; ({ const Value t50643[] = {({ const Value t50644 = K2_28384; ({ const Value t50645[] = {G.BLACK12_3166, get(get(K2_28384, NM(207), SITE(31877)), NM(49), SITE(31878)), Value(0.16)}; invoke(t50644, NM(556), SITE(31879), t50645, uint32_t(3)); }); }), Value(0.75)}; invoke(t50642, NM(555), SITE(31880), t50643, uint32_t(2)); }); }); set(c2_28385, NM(289), t50646, SITE(31881)); t50646; });
(void)({ const double t50647 = 0.8; set(c2_28385, NM(290), Value(t50647), SITE(31882)); t50647; });
(void)({ const Value t50648 = c2_28385; invoke(t50648, NM(291), SITE(31883), nullptr, uint32_t(0)); });
(void)({ const Value t50649 = c2_28385; invoke(t50649, NM(119), SITE(31884), nullptr, uint32_t(0)); });
{ double i_28411 = a2_28397;
for (; (i_28411 <= b_28398); (i_28411 = (i_28411 + 1.0))) {
{
double X_28412 = (i_28411 * G22_28396);
if (!truthy(f3151(X_28412, K2_28384))) {
continue;
}
Value x_28413 = ({ const Value t50651[] = {Value(X_28412), Value(z_28394)}; call(PX_28390, undefined, t50651, uint32_t(2)); }); Value y_28414 = ({ const Value t50652[] = {({ const Value t50653 = world_28386; ({ const Value t50654[] = {Value(X_28412)}; invoke(t50653, NM(42), SITE(31885), t50654, uint32_t(1)); }); }), Value(z_28394)}; call(PY_28391, undefined, t50652, uint32_t(2)); });
(void)({ const Value t50655 = c2_28385; ({ const Value t50656[] = {Value((num(x_28413) - (0.16 * m3_28395))), Value((num(y_28414) - (8.0 * m3_28395))), Value((0.32 * m3_28395)), Value((8.0 * m3_28395))}; invoke(t50655, NM(120), SITE(31886), t50656, uint32_t(4)); }); });
(void)({ const Value t50657 = c2_28385; ({ const Value t50658[] = {Value((num(x_28413) - (0.8 * m3_28395))), Value((num(y_28414) - (7.2 * m3_28395))), Value((1.6 * m3_28395)), Value((0.16 * m3_28395))}; invoke(t50657, NM(120), SITE(31887), t50658, uint32_t(4)); }); });
(void)({ const Value t50659 = c2_28385; ({ const Value t50660[] = {add(x_28413, Value((0.2 * m3_28395))), Value((num(y_28414) - (6.6 * m3_28395))), Value((0.5 * m3_28395)), Value((0.8 * m3_28395))}; invoke(t50659, NM(120), SITE(31888), t50660, uint32_t(4)); }); });
(void)({ const Value t50661 = c2_28385; ({ const Value t50662[] = {add(x_28413, Value((0.3 * m3_28395))), Value((num(y_28414) - (5.4 * m3_28395)))}; invoke(t50661, NM(326), SITE(31889), t50662, uint32_t(2)); }); });
(void)({ const Value t50663 = c2_28385; ({ const Value t50664[] = {Value((num(x_28413) - (0.1 * m3_28395))), Value((num(y_28414) - (5.4 * m3_28395))), Value((0.42 * m3_28395)), Value(0.0), Value(G.TAU41_3163)}; invoke(t50663, NM(275), SITE(31890), t50664, uint32_t(5)); }); });
}
} }
(void)({ const Value t50671 = ({ const Value t50665 = K2_28384; ({ const Value t50666[] = {({ const Value t50667 = K2_28384; ({ const Value t50668[] = {({ const Value t50669 = get(K2_28384, NM(207), SITE(31891)); ({ const Value t50670[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t50669, NM(193), SITE(31892), t50670, uint32_t(1)); }); }), get(get(K2_28384, NM(207), SITE(31893)), NM(104), SITE(31894)), Value(0.15)}; invoke(t50667, NM(556), SITE(31895), t50668, uint32_t(3)); }); })}; invoke(t50665, NM(555), SITE(31896), t50666, uint32_t(1)); }); }); set(c2_28385, NM(27), t50671, SITE(31897)); t50671; });
(void)({ const Value t50672 = c2_28385; invoke(t50672, NM(204), SITE(31898), nullptr, uint32_t(0)); });
(void)({ const Value t50675 = ({ const Value t50673 = K2_28384; ({ const Value t50674[] = {get(K2_28384, NM(49), SITE(31899)), Value(0.5)}; invoke(t50673, NM(555), SITE(31900), t50674, uint32_t(2)); }); }); set(c2_28385, NM(289), t50675, SITE(31901)); t50675; });
(void)({ const double t50676 = 0.8; set(c2_28385, NM(290), Value(t50676), SITE(31902)); t50676; });
(void)({ const Value t50677 = c2_28385; invoke(t50677, NM(291), SITE(31903), nullptr, uint32_t(0)); });
return undefined;
}
// function 103389
Value w3162(const Call& c) { (void)c;     Value q2_28509 = c[0]; 
return ({ const Value t50831 = get(q2_28509, NM(1691), SITE(32007)); truthy(t50831) ? t50831 : Value(0.0); });
}
// function 103499
Value w3174(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_28605 = c.fn->held_()[0]; const Value y_28615 = c.fn->held_()[1]; const double h4_28612 = num(c.fn->held_()[2]); const double m3_28604 = num(c.fn->held_()[3]); const Value x_28614 = c.fn->held_()[4]; const double w_28613 = num(c.fn->held_()[5]); const Value ink2_28606 = c.fn->held_()[6]; const Value sd_28602 = c.fn->held_()[7]; Box* i_28608 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_28590 = c.fn->held_()[9]; const Value L5_28598 = c.fn->held_()[10]; const Value css12_28599 = c.fn->held_()[11];  Value K3_28618 = c[0]; 
const Value t51036 = K3_28618; needObject(t51036); Value c3_28619 = get(t51036, NM(186), SITE(32140)); Value lit8_28620 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t51037 = 0.7; set(c3_28619, NM(290), Value(t51037), SITE(32141)); t51037; });
(void)({ const Value t51038 = element(q0_28605, double(i32((num(f3172(4.0, sd_28602, z_28590, i_28608)) * 4.0)) | i32(0.0))); set(c3_28619, NM(27), t51038, SITE(32142)); t51038; });
(void)({ const Value t51039 = c3_28619; invoke(t51039, NM(119), SITE(32143), nullptr, uint32_t(0)); });
double top3_28621 = (num(y_28615) - (h4_28612 * m3_28604));
if ((less(f3172(5.0, sd_28602, z_28590, i_28608), Value(0.25), 0) && (h4_28612 > 60.0))) {
{
(void)({ const Value t51040 = c3_28619; ({ const Value t51041[] = {x_28614, y_28615}; invoke(t51040, NM(326), SITE(32144), t51041, uint32_t(2)); }); });
(void)({ const Value t51042 = c3_28619; ({ const Value t51043[] = {x_28614, Value((top3_28621 + (8.0 * m3_28604)))}; invoke(t51042, NM(276), SITE(32145), t51043, uint32_t(2)); }); });
(void)({ const Value t51044 = c3_28619; ({ const Value t51045[] = {add(x_28614, Value(((w_28613 * m3_28604) * 0.3))), Value(top3_28621)}; invoke(t51044, NM(276), SITE(32146), t51045, uint32_t(2)); }); });
(void)({ const Value t51046 = c3_28619; ({ const Value t51047[] = {add(x_28614, Value((w_28613 * m3_28604))), Value(top3_28621)}; invoke(t51046, NM(276), SITE(32147), t51047, uint32_t(2)); }); });
(void)({ const Value t51048 = c3_28619; ({ const Value t51049[] = {add(x_28614, Value((w_28613 * m3_28604))), y_28615}; invoke(t51048, NM(276), SITE(32148), t51049, uint32_t(2)); }); });
}
} else {
if ((less(f3172(5.0, sd_28602, z_28590, i_28608), Value(0.5), 0) && (h4_28612 > 60.0))) {
{
(void)({ const Value t51050 = c3_28619; ({ const Value t51051[] = {x_28614, y_28615}; invoke(t51050, NM(326), SITE(32149), t51051, uint32_t(2)); }); });
(void)({ const Value t51052 = c3_28619; ({ const Value t51053[] = {x_28614, Value((top3_28621 + (14.0 * m3_28604)))}; invoke(t51052, NM(276), SITE(32150), t51053, uint32_t(2)); }); });
(void)({ const Value t51054 = c3_28619; ({ const Value t51055[] = {add(x_28614, Value(((w_28613 * m3_28604) * 0.18))), Value((top3_28621 + (14.0 * m3_28604)))}; invoke(t51054, NM(276), SITE(32151), t51055, uint32_t(2)); }); });
(void)({ const Value t51056 = c3_28619; ({ const Value t51057[] = {add(x_28614, Value(((w_28613 * m3_28604) * 0.18))), Value(top3_28621)}; invoke(t51056, NM(276), SITE(32152), t51057, uint32_t(2)); }); });
(void)({ const Value t51058 = c3_28619; ({ const Value t51059[] = {add(x_28614, Value(((w_28613 * m3_28604) * 0.82))), Value(top3_28621)}; invoke(t51058, NM(276), SITE(32153), t51059, uint32_t(2)); }); });
(void)({ const Value t51060 = c3_28619; ({ const Value t51061[] = {add(x_28614, Value(((w_28613 * m3_28604) * 0.82))), Value((top3_28621 + (14.0 * m3_28604)))}; invoke(t51060, NM(276), SITE(32154), t51061, uint32_t(2)); }); });
(void)({ const Value t51062 = c3_28619; ({ const Value t51063[] = {add(x_28614, Value((w_28613 * m3_28604))), Value((top3_28621 + (14.0 * m3_28604)))}; invoke(t51062, NM(276), SITE(32155), t51063, uint32_t(2)); }); });
(void)({ const Value t51064 = c3_28619; ({ const Value t51065[] = {add(x_28614, Value((w_28613 * m3_28604))), y_28615}; invoke(t51064, NM(276), SITE(32156), t51065, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51066 = c3_28619; ({ const Value t51067[] = {x_28614, Value(top3_28621), Value((w_28613 * m3_28604)), Value((h4_28612 * m3_28604))}; invoke(t51066, NM(120), SITE(32157), t51067, uint32_t(4)); }); });
}
}
(void)({ const Value t51068 = c3_28619; invoke(t51068, NM(204), SITE(32158), nullptr, uint32_t(0)); });
if (((h4_28612 * m3_28604) > 9.0)) {
{
(void)({ const Value t51069 = ink2_28606; set(c3_28619, NM(289), t51069, SITE(32159)); t51069; });
(void)({ const Value t51070 = c3_28619; invoke(t51070, NM(291), SITE(32160), nullptr, uint32_t(0)); });
}
}
double rows6_28622 = Jmin(16.0, double(i32(((h4_28612 * m3_28604) / 4.4)) | i32(0.0))); double cols3_28623 = Jmin(5.0, double(i32(((w_28613 * m3_28604) / 3.4)) | i32(0.0)));
{ double e_28624 = 0.0;
for (; (e_28624 < rows6_28622); (e_28624 = (e_28624 + 1.0))) {
{ double k_28625 = 0.0;
for (; (k_28625 < cols3_28623); (k_28625 = (k_28625 + 1.0))) {
{
Value v_28626 = ({ const Value t51073[] = {sd_28602, add(Value((num(i_28608->v) * 31.0)), z_28590), Value(e_28624), Value(k_28625)}; call(G.hash_268, undefined, t51073, uint32_t(4)); });
if (less(v_28626, Value(0.5), 0)) {
(void)({ const Value t51074 = element(lit8_28620, (less(v_28626, Value(0.34), 0) ? 0.0 : (less(v_28626, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t51075[] = {listed({add(x_28614, Value((((w_28613 * m3_28604) * (k_28625 + 0.5)) / cols3_28623))), Value((top3_28621 + (((h4_28612 * m3_28604) * (e_28624 + 0.6)) / (rows6_28622 + 0.6))))})}; invoke(t51074, NM(2), SITE(32161), t51075, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_28612 > 120.0) && less(get(L5_28598, NM(65), SITE(32162)), Value(0.01), 1))) {
{
(void)({ const Value t51077 = ({ const Value t51076[] = {G.RED13_3253, get(L5_28598, NM(65), SITE(32163))}; call(css12_28599, undefined, t51076, uint32_t(2)); }); set(c3_28619, NM(27), t51077, SITE(32164)); t51077; });
(void)({ const Value t51078 = c3_28619; ({ const Value t51079[] = {Value((num(add(x_28614, Value(((w_28613 * m3_28604) / 2.0)))) - 0.8)), Value((top3_28621 - 1.4)), Value(1.6), Value(1.6)}; invoke(t51078, NM(46), SITE(32165), t51079, uint32_t(4)); }); });
}
}
if (less(get(L5_28598, NM(65), SITE(32166)), Value(0.01), 1)) {
for (Walk t51080(({ const Value t51082 = listed({G.WARM16_3251, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_3169, NM(1027), SITE(32167))}); invoke(t51082, NM(71), SITE(32168), nullptr, uint32_t(0)); })); t51080.next();) { const Value t51081 = listOf(t51080.now()); Value e_28627 = element(t51081, 0.0); Value q2_28628 = element(t51081, 1.0);
{
(void)({ const Value t51083 = c3_28619; invoke(t51083, NM(119), SITE(32169), nullptr, uint32_t(0)); });
for (Walk t51084(element(lit8_28620, e_28627)); t51084.next();) { const Value t51085 = listOf(t51084.now()); Value x2_28629 = element(t51085, 0.0); Value y2_28630 = element(t51085, 1.0);
(void)({ const Value t51086 = c3_28619; ({ const Value t51087[] = {Value((num(x2_28629) - 0.6)), Value((num(y2_28630) - 0.6)), Value(1.25), Value(1.25)}; invoke(t51086, NM(120), SITE(32170), t51087, uint32_t(4)); }); });
}
(void)({ const Value t51092 = ({ const Value t51088[] = {q2_28628, Value(({ double t51091 = (0.8 * num(get(L5_28598, NM(65), SITE(32171)))); (t51091 * num(({ const Value t51089 = L5_28598; ({ const Value t51090[] = {Value(0.5), Value(0.5)}; invoke(t51089, NM(154), SITE(32172), t51090, uint32_t(2)); }); }))); }))}; call(css12_28599, undefined, t51088, uint32_t(2)); }); set(c3_28619, NM(27), t51092, SITE(32173)); t51092; });
(void)({ const Value t51093 = c3_28619; invoke(t51093, NM(204), SITE(32174), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_28590, Value(600.0), 0)) {
{
(void)({ const Value t51094 = c3_28619; invoke(t51094, NM(119), SITE(32175), nullptr, uint32_t(0)); });
for (Walk t51095(lit8_28620); t51095.next();) { Value l_28631 = t51095.now();
for (Walk t51096(l_28631); t51096.next();) { const Value t51097 = listOf(t51096.now()); Value x2_28632 = element(t51097, 0.0); Value y2_28633 = element(t51097, 1.0);
(void)({ const Value t51098 = c3_28619; ({ const Value t51099[] = {Value((num(x2_28632) - 0.7)), Value((num(y2_28633) - 0.6)), Value(1.4), Value(1.0)}; invoke(t51098, NM(120), SITE(32176), t51099, uint32_t(4)); }); });
}
}
(void)({ const Value t51101 = ({ const Value t51100[] = {G.BLACK13_3252, Value(0.22)}; call(css12_28599, undefined, t51100, uint32_t(2)); }); set(c3_28619, NM(27), t51101, SITE(32177)); t51101; });
(void)({ const Value t51102 = c3_28619; invoke(t51102, NM(204), SITE(32178), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// capehouse 105274
Value f3225(Value K2_29102, Value P15_29103, Value mat5_29104, Value r4_29105, double w_29106, double kind3_29107) { Globals& G = *now_; 
Value white2_29108 = ({ const Value t52044[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_29104, undefined, t52044, uint32_t(1)); }); Value th2_29109 = ({ const Value t52045[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_29104, undefined, t52045, uint32_t(1)); }); Value sh4_29110 = ({ const Value t52046[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_29104, undefined, t52046, uint32_t(1)); }); bool big4_29111 = less(get(P15_29103, NM(302), SITE(32663)), Value(3.0), 1);
(void)({ const Value t52047 = P15_29103; ({ const Value t52048[] = {Value(((-w_29106) / 2.0)), Value(0.0), Value(w_29106), Value(3.2), white2_29108}; invoke(t52047, NM(476), SITE(32664), t52048, uint32_t(5)); }); });
(void)({ const Value t52049 = P15_29103; ({ const Value t52050[] = {listed({listed({Value((((-w_29106) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_29106) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_29106 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_29106 / 2.0) + 0.4)), Value(3.0)})}), th2_29109}; invoke(t52049, NM(562), SITE(32665), t52050, uint32_t(2)); }); });
Value G22_29112 = ((kind3_29107 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_29107 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t52051(listed({Value((-1.0)), Value(1.0)})); t52051.next();) { Value d_29114 = t52051.now();
(void)({ const Value t52052 = P15_29103; ({ const Value t52053[] = {listed({listed({Value(((num(d_29114) * w_29106) / 2.0)), Value(0.0)}), listed({Value(((num(d_29114) * w_29106) / 2.0)), Value(3.2)}), listed({Value((num(d_29114) * ((w_29106 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_29114) * ((w_29106 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_29114) * ((w_29106 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_29114) * ((w_29106 / 2.0) - 1.2))), Value(3.0)})}), white2_29108}; invoke(t52052, NM(562), SITE(32666), t52053, uint32_t(2)); }); });
}
(void)({ const Value t52054 = P15_29103; ({ const Value t52055[] = {G22_29112, white2_29108}; invoke(t52054, NM(562), SITE(32667), t52055, uint32_t(2)); }); });
(void)({ const Value t52056 = P15_29103; ({ const Value t52057[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t52058[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_29104, undefined, t52058, uint32_t(1)); })}; invoke(t52056, NM(476), SITE(32668), t52057, uint32_t(5)); }); });
(void)({ const Value t52059 = P15_29103; ({ const Value t52060[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t52061[] = {K2_29102, ({ const Value t52062[] = {Value(40.0)}; call(r4_29105, undefined, t52062, uint32_t(1)); })}; call(G.pane7_3173, undefined, t52061, uint32_t(2)); })}; invoke(t52059, NM(476), SITE(32669), t52060, uint32_t(5)); }); });
double nw_29113 = std::floor((((w_29106 / 2.0) - 3.4) / 2.4));
for (Walk t52063(listed({Value((-1.0)), Value(1.0)})); t52063.next();) { Value d_29115 = t52063.now();
{ double e_29116 = 0.0;
for (; (e_29116 < nw_29113); (e_29116 = (e_29116 + 1.0))) {
{
double x_29117 = (num(d_29115) * (4.0 + (e_29116 * 2.4)));
(void)({ const Value t52065 = P15_29103; ({ const Value t52066[] = {Value((x_29117 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t52067[] = {K2_29102, ({ const Value t52068[] = {Value(({ double t52069 = (41.0 + e_29116); (t52069 + (less(d_29115, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_29105, undefined, t52068, uint32_t(1)); })}; call(G.pane7_3173, undefined, t52067, uint32_t(2)); })}; invoke(t52065, NM(476), SITE(32670), t52066, uint32_t(5)); }); });
if (big4_29111) {
{
(void)({ const Value t52070 = P15_29103; ({ const Value t52071[] = {Value((x_29117 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh4_29110}; invoke(t52070, NM(476), SITE(32671), t52071, uint32_t(5)); }); });
(void)({ const Value t52072 = P15_29103; ({ const Value t52073[] = {Value((x_29117 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh4_29110}; invoke(t52072, NM(476), SITE(32672), t52073, uint32_t(5)); }); });
(void)({ const Value t52074 = P15_29103; ({ const Value t52075[] = {listed({listed({listed({Value(x_29117), Value(1.0)}), listed({Value(x_29117), Value(2.5)})}), listed({listed({Value((x_29117 - 0.5)), Value(1.75)}), listed({Value((x_29117 + 0.5)), Value(1.75)})})}), white2_29108, Value(0.7)}; invoke(t52074, NM(210), SITE(32673), t52075, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t52076 = P15_29103; ({ const Value t52077[] = {Value((((-w_29106) / 2.0) - 0.8)), Value(0.0), Value((w_29106 + 1.6)), Value(0.3), ({ const Value t52078[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_29104, undefined, t52078, uint32_t(1)); })}; invoke(t52076, NM(476), SITE(32674), t52077, uint32_t(5)); }); });
return undefined;
}
// H7 111780
double f3328(double X_30069, Value sd_30057, Value F6_30056, Value n3_30039) { Globals& G = *now_; 
Value q2_30070 = f3327(X_30069, sd_30057, n3_30039, F6_30056);
return (less(q2_30070, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t54100[] = {sd_30057, Value(1767.0), Value(std::floor((X_30069 / num(F6_30056))))}; call(G.hash_268, undefined, t54100, uint32_t(3)); })))) : (less(q2_30070, Value(0.74), 0) ? 0.5 : 0.0));
}
// rooster 112089
Value f3349(Value P15_30286, Value mat5_30287, Value a2_30288, double h4_30289, Value i_30290) { Globals& G = *now_; 
double k_30291 = (h4_30289 / 1.9); Value q2_30292 = ({ Value t54648 = G.LOUD_3518; element(t54648, Jmod(double(i32(num(i_30290)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54649 = P15_30286; ({ const Value t54650[] = {Value((num(a2_30288) - (0.4 * k_30291))), Value(0.0), Value((0.8 * k_30291)), Value((0.25 * k_30291)), ({ const Value t54651[] = {G.CREAM5_3483}; call(mat5_30287, undefined, t54651, uint32_t(1)); })}; invoke(t54649, NM(476), SITE(34025), t54650, uint32_t(5)); }); });
(void)({ const Value t54652 = P15_30286; ({ const Value t54653[] = {listed({listed({f3350((-0.1), 0.25, a2_30288, k_30291), f3350((-0.05), 0.7, a2_30288, k_30291)}), listed({f3350(0.12, 0.25, a2_30288, k_30291), f3350(0.05, 0.7, a2_30288, k_30291)})}), ({ const Value t54654[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_30287, undefined, t54654, uint32_t(1)); }), Value(1.6)}; invoke(t54652, NM(210), SITE(34026), t54653, uint32_t(3)); }); });
(void)({ const Value t54655 = P15_30286; ({ const Value t54656[] = {listed({f3350(0.3, 1.25, a2_30288, k_30291), f3350(0.1, 0.6, a2_30288, k_30291), ({ Arr* t54657 = array(2); spread(t54657, f3350((-0.4), 0.55, a2_30288, k_30291)); spread(t54657, f3350((-0.45), 1.0, a2_30288, k_30291)); Value{t54657}; }), ({ Arr* t54658 = array(2); spread(t54658, f3350((-0.9), 1.1, a2_30288, k_30291)); spread(t54658, f3350((-0.8), 1.7, a2_30288, k_30291)); Value{t54658}; }), ({ Arr* t54659 = array(2); spread(t54659, f3350((-0.4), 1.5, a2_30288, k_30291)); spread(t54659, f3350((-0.3), 1.15, a2_30288, k_30291)); Value{t54659}; }), ({ Arr* t54660 = array(2); spread(t54660, f3350(0.0, 1.1, a2_30288, k_30291)); spread(t54660, f3350(0.1, 1.65, a2_30288, k_30291)); Value{t54660}; }), f3350(0.4, 1.7, a2_30288, k_30291)}), ({ const Value t54661[] = {q2_30292}; call(mat5_30287, undefined, t54661, uint32_t(1)); })}; invoke(t54655, NM(747), SITE(34027), t54656, uint32_t(2)); }); });
(void)({ const Value t54662 = P15_30286; ({ const Value t54663[] = {add(a2_30288, Value((0.24 * k_30291))), Value((1.68 * k_30291)), Value((0.17 * k_30291)), ({ const Value t54664[] = {q2_30292}; call(mat5_30287, undefined, t54664, uint32_t(1)); })}; invoke(t54662, NM(349), SITE(34028), t54663, uint32_t(4)); }); });
(void)({ const Value t54665 = P15_30286; ({ const Value t54666[] = {listed({f3350(0.12, 1.82, a2_30288, k_30291), f3350(0.16, 2.0, a2_30288, k_30291), f3350(0.24, 1.86, a2_30288, k_30291), f3350(0.32, 2.0, a2_30288, k_30291), f3350(0.38, 1.8, a2_30288, k_30291)}), ({ const Value t54667[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_30287, undefined, t54667, uint32_t(1)); })}; invoke(t54665, NM(562), SITE(34029), t54666, uint32_t(2)); }); });
(void)({ const Value t54668 = P15_30286; ({ const Value t54669[] = {listed({f3350(0.38, 1.72, a2_30288, k_30291), f3350(0.56, 1.64, a2_30288, k_30291), f3350(0.38, 1.6, a2_30288, k_30291)}), ({ const Value t54670[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_30287, undefined, t54670, uint32_t(1)); })}; invoke(t54668, NM(562), SITE(34030), t54669, uint32_t(2)); }); });
return undefined;
}
// function 116668
Value w3410(const Call& c) { (void)c;     Value v2_30776 = c[0]; 
return Value((num(v2_30776) * 0.7));
}
// function 117302
Value w3471(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31114 = c.fn->held_()[0]; const Value thing2_31124 = c.fn->held_()[1]; const double X_31200 = num(c.fn->held_()[2]); const double z_31202 = num(c.fn->held_()[3]); const double sd_31203 = num(c.fn->held_()[4]); const Value seen4_31122 = c.fn->held_()[5]; const Value K2_31112 = c.fn->held_()[6]; const Value Q6_31113 = c.fn->held_()[7];   
const Value t56825 = listOf(({ const Value t56824 = get(st6_31114, NM(574), SITE(35488)); truthy(t56824) ? t56824 : listed({Value(4.0), Value(7.0)}); })); Value a2_31208 = element(t56825, 0.0); Value b_31209 = element(t56825, 1.0);
(void)({ Value t56826 = add(a2_31208, Value(Jmod(sd_31203, ((num(b_31209) - num(a2_31208)) + 1.0)))); Value t56827 = add(add(a2_31208, Value(2.0)), Value(Jmod(sd_31203, 5.0))); f3459(TX(691), Value(X_31200), Value(z_31202), t56826, t56827, Value(sd_31203), get(G.TOWER2_3641, NM(574), SITE(35489)), seen4_31122, K2_31112, Q6_31113); });
return undefined;
}
// gems 117719
Value f3530(double z_31477, double cell3_31478, double a2_31479, double b_31480, double share9_31481, Value K2_31431, Value Q6_31432) { 
return f3416(K2_31431, Q6_31432, Value(z_31477), made(SHAPE(573), {TX(2295), Value(cell3_31478), Value(share9_31481), listed({Value(a2_31479), Value(b_31480)}), Value(8.0)}));
}
// Y 118211
Value f3574(Value p_31826, Value K2_31795, Value G22_31805) { 
return ({ const Value t58541 = K2_31795; ({ const Value t58542[] = {add(G22_31805, element(p_31826, 2.0)), element(p_31826, 1.0)}; invoke(t58541, NM(593), SITE(36481), t58542, uint32_t(2)); }); });
}
// PY 118366
Value w3598(const Call& c) { (void)c;     Value h4_31950 = c[0]; 
return Value((-num(h4_31950)));
}
// much 120679
Value w3713(const Call& c) { Globals& G = *now_; (void)c;   const double v_32881 = num(c.fn->held_()[0]); const Value K2_32876 = c.fn->held_()[1];  Value q2_32899 = c[0]; 
return Value(({ Value t60653 = ({ const Value t60651[] = {Value((v_32881 / 26.0))}; call(G.clamp4_264, undefined, t60651, uint32_t(1)); }); (num(t60653) * (0.3 + (0.7 * num(({ const Value t60652[] = {get(get(K2_32876, NM(500), SITE(37805)), NM(492), SITE(37806)), Value(3600.0), Value((num(q2_32899) / 90.0))}; call(G.noise_269, undefined, t60652, uint32_t(3)); }))))); }));
}
// r4 123985
Value f3926(double n3_34424, double s2_34409) { Globals& G = *now_; 
return ({ const Value t64215[] = {Value(s2_34409), Value(n3_34424), Value(61.0)}; call(G.hash_268, undefined, t64215, uint32_t(3)); });
}
// q2 129385
Value f4082(Value a2_35765, Value b__35766, Value c2_35767, Value d_35768, Value col_35769, Value L5_35739) { Globals& G = *now_; 
return ({ const Value t67245 = L5_35739; ({ const Value t67246[] = {a2_35765, b__35766, c2_35767, d_35768, col_35769, Value(3.0), G.DECK2_4183, G.DECK2_4183, G.DECK2_4183, G.DECK2_4183}; invoke(t67245, NM(1749), SITE(41216), t67246, uint32_t(10)); }); });
}
// function 129945
Value w4196(const Call& c) { (void)c;     Value l_36355 = c[0]; 
return element(l_36355, (num(lengthOf(l_36355, SITE(42153))) - 2.0));
}
// function 130267
Value w4251(const Call& c) { (void)c;   const double X_36848 = num(c.fn->held_()[0]);  Value q3_36860 = c[0]; 
return Value(((X_36848 > (num(get(q3_36860, NM(103), SITE(42679))) - 10.0)) && less(Value(X_36848), add(get(q3_36860, NM(101), SITE(42680)), Value(10.0)), 0)));
}
// function 130580
Value w4308(const Call& c) { (void)c;   const bool fresh5_37250 = truthy(c.fn->held_()[0]);  Value v_37270 = c[0]; 
return Value((num(v_37270) * (fresh5_37250 ? 1.3 : 1.14)));
}
// function 130617
Value w4313(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37302 = c.fn->held_()[0]; const Value S03_37303 = c.fn->held_()[1]; const Value list5_37305 = c.fn->held_()[2]; const Value S110_37304 = c.fn->held_()[3];  Value d_37310 = c[0]; 
return ({ const Value t69895 = ({ const Value t69893[] = {w_37302, add(S03_37303, Value(5.0)), list5_37305, d_37310}; call(G.deckOn_1809, undefined, t69893, uint32_t(4)); }); truthy(t69895) ? t69895 : ({ const Value t69894[] = {w_37302, Value((num(S110_37304) - 5.0)), list5_37305, d_37310}; call(G.deckOn_1809, undefined, t69894, uint32_t(4)); }); });
}
// X 132243
Value f4418(Value v_38191, Value lo_38174, bool flip4_38176, double wide4_38169, double high4_38163, double k_38168) { 
return add(lo_38174, Value((flip4_38176 ? ((wide4_38169 - (high4_38163 * 0.17)) - (num(v_38191) * k_38168)) : ((high4_38163 * 0.17) + (num(v_38191) * k_38168)))));
}
// pt 132288
Value f4420(Value f3_38220, Value o_38221, double i_38222, double r4_38223, double E2_38218, double y_38216, Value out10_37877) { 
return f4386(f3_38220, add(o_38221, Value((r4_38223 * std::cos((((i_38222 / E2_38218) * 2.0) * M_PI))))), Value((y_38216 + (r4_38223 * std::sin((((i_38222 / E2_38218) * 2.0) * M_PI))))), out10_37877);
}
// digits 134489
Value f4444(Value K2_38407, Value X_38408, double y_38409, double d_38410, double n3_38411, Value c2_38412) { Globals& G = *now_; 
Value q2_38413 = element(G.SEG2_4395, n3_38411); double w_38414 = 0.9; double h4_38415 = 0.8; double t_38416 = 0.22;
for (Walk t71628(listed({listed({Value(0.0), listed({Value(0.0), Value(w_38414), Value((2.0 * h4_38415)), Value(((2.0 * h4_38415) + t_38416))})}), listed({Value(1.0), listed({Value(0.0), Value(t_38416), Value(h4_38415), Value((2.0 * h4_38415))})}), listed({Value(2.0), listed({Value((w_38414 - t_38416)), Value(w_38414), Value(h4_38415), Value((2.0 * h4_38415))})}), listed({Value(3.0), listed({Value(0.0), Value(w_38414), Value(h4_38415), Value((h4_38415 + t_38416))})}), listed({Value(4.0), listed({Value(0.0), Value(t_38416), Value(0.0), Value(h4_38415)})}), listed({Value(5.0), listed({Value((w_38414 - t_38416)), Value(w_38414), Value(0.0), Value(h4_38415)})}), listed({Value(6.0), listed({Value(0.0), Value(w_38414), Value(0.0), Value(t_38416)})})})); t71628.next();) { const Value t71629 = listOf(t71628.now()); Value i_38417 = element(t71629, 0.0); Value a2_38418 = element(t71629, 1.0);
if (truthy(element(q2_38413, i_38417))) {
(void)({ const Value t71630 = K2_38407; ({ const Value t71631[] = {(less(get(K2_38407, NM(103), SITE(44107)), Value(0.0), 1) ? Value(({ Value t71632 = add(X_38408, Value(w_38414)); (num(t71632) - num(element(a2_38418, 1.0))); })) : add(X_38408, element(a2_38418, 0.0))), (less(get(K2_38407, NM(103), SITE(44108)), Value(0.0), 1) ? Value(({ Value t71633 = add(X_38408, Value(w_38414)); (num(t71633) - num(element(a2_38418, 0.0))); })) : add(X_38408, element(a2_38418, 1.0))), Value(((y_38409 - 0.15) + (num(element(a2_38418, 2.0)) * 0.62))), Value(((y_38409 - 0.15) + (num(element(a2_38418, 3.0)) * 0.62))), Value(d_38410), c2_38412}; invoke(t71630, NM(621), SITE(44109), t71631, uint32_t(6)); }); });
}
}
return undefined;
}
// function 134578
Value w4462(const Call& c) { (void)c;   const Value X_38507 = c.fn->held_()[0]; const double n3_38515 = num(c.fn->held_()[1]); const double e_38517 = num(c.fn->held_()[2]); const Value o_38509 = c.fn->held_()[3]; const bool whole3_38514 = truthy(c.fn->held_()[4]); const Value h4_38512 = c.fn->held_()[5]; const double w_38510 = num(c.fn->held_()[6]);  Value u_38525 = c[0]; Value k_38526 = c[1]; 
return listed({({ Value t71824 = add(X_38507, u_38525); add(t71824, Value((equal(k_38526, Value(n3_38515)) ? e_38517 : (truthy(k_38526) ? 0.0 : ((-e_38517) * 0.5))))); }), add(o_38509, Value(f4461(k_38526, 0.0, whole3_38514, h4_38512, w_38510)))});
}
// function 135056
Value w4525(const Call& c) { Globals& G = *now_; (void)c;   const double cap5_38943 = num(c.fn->held_()[0]); const Value wide4_38931 = c.fn->held_()[1]; const Value sd_38919 = c.fn->held_()[2]; const Value X_38929 = c.fn->held_()[3]; const Value e_38932 = c.fn->held_()[4]; const double n3_38933 = num(c.fn->held_()[5]); const Value sc_38912 = c.fn->held_()[6]; const Value at19_38917 = c.fn->held_()[7]; const Value p_38928 = c.fn->held_()[8]; const Value side8_38924 = c.fn->held_()[9]; const Value H7_38941 = c.fn->held_()[10]; const double k_38942 = num(c.fn->held_()[11]); const double up6_38944 = num(c.fn->held_()[12]); const double away3_38939 = num(c.fn->held_()[13]); const double lit8_38946 = num(c.fn->held_()[14]); const Value more8_38947 = c.fn->held_()[15];  const Value t72364 = listOf(c[0]); Value h4_38948 = element(t72364, 0.0); Value out10_38949 = element(t72364, 1.0); Value light5_38950 = element(t72364, 2.0); Value col_38951 = element(t72364, 3.0); Value air_38952 = element(t72364, 4.0); Value j_38953 = c[1]; 
double v_38954 = ({ double t72367 = (num(h4_38948) - (less(j_38953, Value(2.0), 0) ? cap5_38943 : 0.0)); (t72367 + (truthy(j_38953) ? ({ double t72366 = (num(wide4_38931) * 17.0); (t72366 * num(({ const Value t72365[] = {sd_38919, add(Value(2020.0), j_38953), Value((num(X_38929) / 140.0))}; call(G.noise_269, undefined, t72365, uint32_t(3)); }))); }) : 0.0)); }); double o_38955 = ({ double t72372 = ({ double t72369 = (num(e_38932) - (num(out10_38949) * (0.7 + (0.6 * n3_38933)))); (t72369 - ((190.0 * n3_38933) * num(({ const Value t72368[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_38953) / 7.0)))}; call(G.mix3_265, undefined, t72368, uint32_t(3)); })))); }); (t72372 - ((less(j_38953, Value(1.0), 1) && less(j_38953, Value(9.0), 0)) ? ({ double t72371 = (num(wide4_38931) * 24.0); (t72371 * num(({ const Value t72370[] = {sd_38919, add(Value(2010.0), j_38953), Value((num(X_38929) / 210.0))}; call(G.noise_269, undefined, t72370, uint32_t(3)); }))); }) : 0.0)); }); Value c2_38956 = ({ const Value t72373 = sc_38912; ({ const Value t72374[] = {col_38951, Value((truthy(double(i32(num(j_38953)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t72373, NM(584), SITE(44362), t72374, uint32_t(2)); }); }); double tone3_38957 = (1.0 + (0.16 * num(({ const Value t72375[] = {sd_38919, add(Value(2040.0), j_38953), Value((num(X_38929) / 330.0))}; call(G.noise_269, undefined, t72375, uint32_t(3)); }))));
Value g_38958 = ({ const Value t72376[] = {p_38928, Value((num(side8_38924) * o_38955)), Value((num(add(H7_38941, Value((((v_38954 - G.EYE4_4425) * k_38942) * up6_38944)))) - ((1.0 - up6_38944) * 420.0)))}; call(at19_38917, undefined, t72376, uint32_t(3)); });
return made(SHAPE(691), {((away3_38939 > 1.0) ? listed({({ Value t72377 = element(g_38958, 0.0); add(t72377, Value(((num(get(p_38928, NM(186), SITE(44363))) * num(side8_38924)) * away3_38939))); }), element(g_38958, 1.0), ({ Value t72378 = element(g_38958, 2.0); add(t72378, Value(((num(get(p_38928, NM(126), SITE(44364))) * num(side8_38924)) * away3_38939))); })}) : g_38958), ({ const Value t72379 = c2_38956; ({ const Value t72380[] = {Value(function(w4526, "", 2, {Value(lit8_38946), light5_38950, Value(tone3_38957), air_38952, more8_38947}, 2))}; invoke(t72379, NM(16), SITE(44365), t72380, uint32_t(1)); }); }), listed({({ const Value t72381[] = {X_38929}; call(G.toFro2_4430, undefined, t72381, uint32_t(1)); }), Value((v_38954 * 0.9))})});
}
// function 137357
Value w4591(const Call& c) { (void)c;   const Value l_39532 = c.fn->held_()[0];  Value a2_39548 = c[0]; Value b_39549 = c[1]; 
return Value(({ double t73576 = ({ Value t73574 = get(element(l_39532, b_39549), NM(4), SITE(45337)); (num(t73574) * num(get(element(l_39532, b_39549), NM(140), SITE(45338)))); }); (t73576 - ({ Value t73575 = get(element(l_39532, a2_39548), NM(4), SITE(45339)); (num(t73575) * num(get(element(l_39532, a2_39548), NM(140), SITE(45340)))); })); }));
}
// loose 137986
Value f4706(Value c2_40098, Value card5_40099, Value f3_40100, Value sheet10_40101, Value hint3_40102) { Globals& G = *now_; if (missing(hint3_40102)) hint3_40102 = Value(object()); 
if (truthy(get(hint3_40102, NM(294), SITE(46119)))) {
return Value(array());
}
double W9_40103 = ({ Value t74456 = get(card5_40099, NM(322), SITE(46120)); (num(t74456) - num(get(card5_40099, NM(321), SITE(46121)))); }); double H7_40104 = ({ Value t74457 = get(card5_40099, NM(369), SITE(46122)); (num(t74457) - num(get(card5_40099, NM(368), SITE(46123)))); }); double k_40105 = Jmin(Jmin((420.0 / W9_40103), (320.0 / H7_40104)), 12.0); double w_40106 = std::ceil((W9_40103 * k_40105)); double h4_40107 = std::ceil((H7_40104 * k_40105)); Value g_40108 = ({ const Value t74458[] = {Value(w_40106), Value(h4_40107)}; call(sheet10_40101, undefined, t74458, uint32_t(2)); });
(void)({ const Value t74459 = g_40108; ({ const Value t74460[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74459, NM(118), SITE(46124), t74460, uint32_t(6)); }); });
(void)({ const Value t74461 = TX(2615); set(g_40108, NM(517), t74461, SITE(46125)); t74461; });
(void)({ const Value t74462 = g_40108; ({ const Value t74463[] = {get(c2_40098, NM(1618), SITE(46126)), Value(0.0), Value(0.0), Value(w_40106), Value(h4_40107)}; invoke(t74462, NM(47), SITE(46127), t74463, uint32_t(5)); }); });
(void)({ const Value t74464 = TX(2616); set(g_40108, NM(517), t74464, SITE(46128)); t74464; });
(void)({ const double t74466 = Jmax(Jmax(4.5, (0.55 * k_40105)), ((3.0 / num(({ const Value t74465 = get(card5_40099, NM(1624), SITE(46129)); truthy(t74465) ? t74465 : Value(9.0); }))) * k_40105)); set(g_40108, NM(290), Value(t74466), SITE(46130)); t74466; });
(void)({ const Value t74467 = TX(225); set(g_40108, NM(303), t74467, SITE(46131)); t74467; });
(void)({ const Value t74469 = ({ const Value t74468 = TX(15); set(g_40108, NM(289), t74468, SITE(46132)); t74468; }); set(g_40108, NM(27), t74469, SITE(46133)); t74469; });
Value line10_40109 = get(g_40108, NM(290), SITE(46134));
for (Walk t74470(get(f3_40100, NM(117), SITE(46135))); t74470.next();) { Value s2_40121 = t74470.now();
for (Walk t74471(listed({listed({get(s2_40121, NM(124), SITE(46136)), get(s2_40121, NM(15), SITE(46137))}), listed({({ Value t74474; t74474 = ({ const Value t74475 = get(s2_40121, NM(565), SITE(46138)); if (t74475.none()) goto L74473; get(t74475, NM(124), SITE(46139)); }); L74473: t74474; }), ({ Value t74477; t74477 = ({ const Value t74478 = get(s2_40121, NM(565), SITE(46140)); if (t74478.none()) goto L74476; get(t74478, NM(15), SITE(46141)); }); L74476: t74477; })}), listed({({ Value t74480; t74480 = ({ const Value t74481 = get(s2_40121, NM(1266), SITE(46142)); if (t74481.none()) goto L74479; get(t74481, NM(124), SITE(46143)); }); L74479: t74480; }), ({ Value t74483; t74483 = ({ const Value t74484 = get(s2_40121, NM(1266), SITE(46144)); if (t74484.none()) goto L74482; get(t74484, NM(15), SITE(46145)); }); L74482: t74483; })})})); t74471.next();) { const Value t74472 = listOf(t74471.now()); Value p_40122 = element(t74472, 0.0); Value r4_40123 = element(t74472, 1.0);
if (truthy(p_40122)) {
{
(void)({ const Value t74485 = (truthy(r4_40123) ? Value(Jmax(num(line10_40109), ((0.06 * num(get(s2_40121, NM(4), SITE(46146)))) * k_40105))) : line10_40109); set(g_40108, NM(290), t74485, SITE(46147)); t74485; });
(void)({ const Value t74486 = g_40108; invoke(t74486, NM(119), SITE(46148), nullptr, uint32_t(0)); });
(void)({ const Value t74487 = p_40122; ({ const Value t74488[] = {Value(function(w4707, "", 2, {g_40108, card5_40099, Value(k_40105)}, 2))}; invoke(t74487, NM(21), SITE(46149), t74488, uint32_t(1)); }); });
(void)({ const Value t74489 = g_40108; invoke(t74489, NM(277), SITE(46150), nullptr, uint32_t(0)); });
(void)({ const Value t74490 = g_40108; invoke(t74490, NM(204), SITE(46151), nullptr, uint32_t(0)); });
(void)({ const Value t74491 = g_40108; invoke(t74491, NM(291), SITE(46152), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t74492 = TX(524); set(g_40108, NM(517), t74492, SITE(46153)); t74492; });
Value d_40110 = get(({ const Value t74493 = g_40108; ({ const Value t74494[] = {Value(0.0), Value(0.0), Value(w_40106), Value(h4_40107)}; invoke(t74493, NM(242), SITE(46154), t74494, uint32_t(4)); }); }), NM(235), SITE(46155)); double q2_40111 = 4.0; double nx_40112 = std::ceil((w_40106 / q2_40111)); double ny_40113 = std::ceil((h4_40107 / q2_40111)); Value on14_40114 = ({ const Value t74495[] = {Value((nx_40112 * ny_40113))}; construct(global(NM(77), SITE(46156)), t74495, uint32_t(1)); });
{ double y_40127 = 0.0;
for (; (y_40127 < h4_40107); (y_40127 = (y_40127 + 1.0))) {
{ double x_40128 = 0.0;
for (; (x_40128 < w_40106); (x_40128 = (x_40128 + 1.0))) {
if (less(element(d_40110, ((({ double t74498 = (y_40127 * w_40106); (t74498 + x_40128); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t74500 = 1.0; put(on14_40114, Value(({ double t74499 = (double(i32((y_40127 / q2_40111)) | i32(0.0)) * nx_40112); (t74499 + double(i32((x_40128 / q2_40111)) | i32(0.0))); })), Value(t74500)); t74500; });
}
} }
} }
Value tr_40115 = ({ const Value t74501[] = {Value((nx_40112 * ny_40113))}; construct(global(NM(77), SITE(46157)), t74501, uint32_t(1)); }); Value woods4_40116 = ({ const Value t74505 = ({ Value t74503; t74503 = ({ const Value t74504 = get(card5_40099, NM(1883), SITE(46158)); if (t74504.none()) goto L74502; get(t74504, NM(552), SITE(46159)); }); L74502: t74503; }); truthy(t74505) ? t74505 : Value(array()); });
(void)({ const Value t74506 = woods4_40116; ({ const Value t74507[] = {Value(function(w4708, "", 2, {card5_40099, Value(k_40105), Value(q2_40111), Value(ny_40113), Value(nx_40112), on14_40114, tr_40115}, 2))}; invoke(t74506, NM(21), SITE(46160), t74507, uint32_t(1)); }); });
Value id_40117 = ({ const Value t74508[] = {Value((nx_40112 * ny_40113))}; construct(global(NM(1403), SITE(46161)), t74508, uint32_t(1)); }); Value out10_40118 = Value(array()); Value lumps_40119 = Value(array());
double n3_40120 = 0.0;
{ double i_40140 = 0.0;
for (; ({ double t74510 = i_40140; less(Value(t74510), lengthOf(on14_40114, SITE(46162)), 0); }); (i_40140 = (i_40140 + 1.0))) {
{
if (truthy(({ const bool t74511 = !truthy(element(on14_40114, i_40140)); t74511 ? Value(t74511) : element(id_40117, i_40140); }))) {
continue;
}
Value st6_40141 = listed({Value(i_40140)}); Value l_40142 = Value(array());
(void)({ double t74513 = i_40140; ({ const double t74512 = (n3_40120 = (n3_40120 + 1.0)); put(id_40117, Value(t74513), Value(t74512)); t74512; }); });
while (truthy(lengthOf(st6_40141, SITE(46163)))) {
{
Value e_40164 = ({ const Value t74514 = st6_40141; invoke(t74514, NM(79), SITE(46164), nullptr, uint32_t(0)); }); double x_40165 = Jmod(num(e_40164), nx_40112); double y_40166 = double(i32((num(e_40164) / nx_40112)) | i32(0.0));
(void)({ const Value t74515 = l_40142; ({ const Value t74516[] = {e_40164}; invoke(t74515, NM(2), SITE(46165), t74516, uint32_t(1)); }); });
{ double dy_40167 = (-1.0);
for (; (dy_40167 < 2.0); (dy_40167 = (dy_40167 + 1.0))) {
{ double dx_40168 = (-1.0);
for (; (dx_40168 < 2.0); (dx_40168 = (dx_40168 + 1.0))) {
{
double X_40169 = (x_40165 + dx_40168); double Y2_40170 = (y_40166 + dy_40167);
if (((((X_40169 < 0.0) || (Y2_40170 < 0.0)) || (X_40169 >= nx_40112)) || (Y2_40170 >= ny_40113))) {
continue;
}
double o_40171 = ((Y2_40170 * nx_40112) + X_40169);
if (truthy(({ const Value t74521 = ({ const Value t74519 = element(on14_40114, o_40171); !truthy(t74519) ? t74519 : Value(!truthy(element(id_40117, o_40171))); }); !truthy(t74521) ? t74521 : Value(({ Value t74520 = element(tr_40115, o_40171); equal(t74520, element(tr_40115, i_40140)); })); }))) {
{
(void)({ const double t74522 = n3_40120; put(id_40117, Value(o_40171), Value(t74522)); t74522; });
(void)({ const Value t74523 = st6_40141; ({ const Value t74524[] = {Value(o_40171)}; invoke(t74523, NM(2), SITE(46166), t74524, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_40143 = box(Value(nx_40112)); Box* x12_40144 = box(Value(0.0)); Box* y02_40145 = box(Value(ny_40113)); Box* y12_40146 = box(Value(0.0));
for (Walk t74525(l_40142); t74525.next();) { Value e_40172 = t74525.now();
{
double x_40173 = Jmod(num(e_40172), nx_40112); double y_40174 = double(i32((num(e_40172) / nx_40112)) | i32(0.0));
(void)(x02_40143->v = Value(Jmin(num(x02_40143->v), x_40173)));
(void)(x12_40144->v = Value(Jmax(num(x12_40144->v), (x_40173 + 1.0))));
(void)(y02_40145->v = Value(Jmin(num(y02_40145->v), y_40174)));
(void)(y12_40146->v = Value(Jmax(num(y12_40146->v), (y_40174 + 1.0))));
}
}
double low9_40149 = f4712(num(y12_40146->v), card5_40099, q2_40111, k_40105); double top3_40150 = f4712(num(y02_40145->v), card5_40099, q2_40111, k_40105); double wide4_40151 = ({ Value t74526 = f4711(x12_40144->v, card5_40099, q2_40111, k_40105); (num(t74526) - num(f4711(x02_40143->v, card5_40099, q2_40111, k_40105))); });
if (((top3_40150 < 0.45) || ((((top3_40150 - low9_40149) * wide4_40151) < 0.12) && less(lengthOf(l_40142, SITE(46167)), Value(2.0), 0)))) {
continue;
}
Box* b_40152 = box(Value(0.0));
double mid6_40153 = (truthy(element(tr_40115, i_40140)) ? (num(({ Value t74527 = element(element(woods4_40116, (num(element(tr_40115, i_40140)) - 1.0)), 0.0); add(t74527, element(element(woods4_40116, (num(element(tr_40115, i_40140)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t74528 = f4711(x02_40143->v, card5_40099, q2_40111, k_40105); add(t74528, f4711(x12_40144->v, card5_40099, q2_40111, k_40105)); })) / 2.0));
if (less(Value(low9_40149), add((truthy(get(hint3_40102, NM(640), SITE(46169))) ? ({ const Value t74529 = hint3_40102; ({ const Value t74530[] = {Value(mid6_40153)}; invoke(t74529, NM(640), SITE(46168), t74530, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_40152->v = Value((num(({ const Value t74531 = global(NM(14), SITE(46170)); ({ Arr* t74532 = array(2); t74532->push(Value(0.0)); spread(t74532, ({ const Value t74535 = ({ const Value t74533 = get(f3_40100, NM(117), SITE(46171)); ({ const Value t74534[] = {Value(function(w4713, "", 1, {Value(reinterpret_cast<uint64_t>(x02_40143), 0), Value(reinterpret_cast<uint64_t>(x12_40144), 0), card5_40099, Value(q2_40111), Value(k_40105)}, 2))}; invoke(t74533, NM(70), SITE(46172), t74534, uint32_t(1)); }); }); ({ const Value t74536[] = {Value(function(w4714, "", 1, {}, 2))}; invoke(t74535, NM(16), SITE(46173), t74536, uint32_t(1)); }); })); const Value t74532r = invoke(t74531, NM(134), SITE(46174), t74532->a, uint32_t(t74532->n)); keep(t74532); t74532r; }); })) - 0.12)));
}
} else {
{
Value t_40179 = Value((-9.0));
for (Walk t74537(get(f3_40100, NM(117), SITE(46175))); t74537.next();) { Value s2_40180 = t74537.now();
{
Value y_40181 = (truthy(get(s2_40180, NM(565), SITE(46179))) ? get(get(s2_40180, NM(565), SITE(46176)), NM(369), SITE(46177)) : get(s2_40180, NM(369), SITE(46178)));
if (((((mid6_40153 > (num(get(s2_40180, NM(321), SITE(46180))) - 0.5)) && less(Value(mid6_40153), add(get(s2_40180, NM(322), SITE(46181)), Value(0.5)), 0)) && less(y_40181, t_40179, 1)) && less(Value(low9_40149), get(s2_40180, NM(368), SITE(46182)), 1))) {
{
(void)(t_40179 = y_40181);
(void)(b_40152->v = (((equal(get(s2_40180, NM(83), SITE(46185)), TX(2614)) || equal(get(s2_40180, NM(83), SITE(46186)), TX(143))) || ((low9_40149 > (num(y_40181) - 0.7)) && !equal(get(s2_40180, NM(83), SITE(46187)), TX(1081)))) ? ({ Value t74538 = get(s2_40180, NM(129), SITE(46183)); add(t74538, Value((num(get(s2_40180, NM(1074), SITE(46184))) / 2.0))); }) : Value((num(({ const Value t74539[] = {s2_40180, Value(low9_40149)}; call(G.lean2_4511, undefined, t74539, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_40154 = (truthy(get(hint3_40102, NM(640), SITE(46189))) ? ({ const Value t74540 = hint3_40102; ({ const Value t74541[] = {Value(mid6_40153)}; invoke(t74540, NM(640), SITE(46188), t74541, uint32_t(1)); }); }) : Value(0.0)); bool foot8_40155 = less(Value(low9_40149), add(soil_40154, Value(1.4)), 0); bool thick_40156 = (({ Value t74545 = lengthOf(l_40142, SITE(46190)); (num(t74545) / ({ double t74544 = ({ Value t74542 = x12_40144->v; (num(t74542) - num(x02_40143->v)); }); (t74544 * ({ Value t74543 = y12_40146->v; (num(t74543) - num(y02_40145->v)); })); })); }) > 0.42); Value plant5_40157 = ({ const Value t74546 = Value(function(w4715, "", 0, {Value(nx_40112), Value(reinterpret_cast<uint64_t>(y12_40146), 0), Value(reinterpret_cast<uint64_t>(y02_40145), 0), l_40142}, 2)); call(t74546, undefined, nullptr, uint32_t(0)); }); Value twin_40158 = ((((((((!truthy(get(hint3_40102, NM(1884), SITE(46191))) && !thick_40156) && !truthy(plant5_40157)) && (wide4_40151 > (0.42 * (top3_40150 - low9_40149)))) && (low9_40149 < 1.4)) && ((top3_40150 - low9_40149) > 9.0)) && (wide4_40151 > 5.0)) && (wide4_40151 < (6.0 * (top3_40150 - low9_40149)))) ? ({ const Value t74547[] = {Value((0.2 * wide4_40151)), Value(1.6), Value(9.0)}; call(G.clamp4_264, undefined, t74547, uint32_t(3)); }) : Value(0.0)); Value leafy_40159 = ({ const Value t74552 = ({ const Value t74551 = ({ const Value t74550 = ({ const Value t74549 = ({ const bool t74548 = thick_40156; t74548 ? Value(t74548) : plant5_40157; }); truthy(t74549) ? t74549 : element(tr_40115, i_40140); }); !truthy(t74550) ? t74550 : Value(foot8_40155); }); !truthy(t74551) ? t74551 : Value((wide4_40151 < 15.0)); }); !truthy(t74552) ? t74552 : Value(less(Value(top3_40150), add(soil_40154, Value(0.8)), 1)); }); bool turn8_40160 = (((!truthy(twin_40158) && !truthy(leafy_40159)) && ((top3_40150 - low9_40149) > 3.5)) && (wide4_40151 < (0.42 * (top3_40150 - low9_40149)))); Value row9_40161 = construct(global(NM(679), SITE(46192)), nullptr, uint32_t(0)); Value from4_40162 = lengthOf(out10_40118, SITE(46193));
for (Walk t74553(l_40142); t74553.next();) { Value e_40190 = t74553.now();
{
double y_40191 = double(i32((num(e_40190) / nx_40112)) | i32(0.0));
(void)({ const Value t74561 = ({ const Value t74560 = ({ const Value t74554 = row9_40161; ({ const Value t74555[] = {Value(y_40191)}; invoke(t74554, NM(75), SITE(46194), t74555, uint32_t(1)); }); }); truthy(t74560) ? t74560 : ({ const Value t74558 = ({ const Value t74556 = row9_40161; ({ const Value t74557[] = {Value(y_40191), Value(array())}; invoke(t74556, NM(76), SITE(46195), t74557, uint32_t(2)); }); }); ({ const Value t74559[] = {Value(y_40191)}; invoke(t74558, NM(75), SITE(46196), t74559, uint32_t(1)); }); }); }); ({ const Value t74562[] = {Value(Jmod(num(e_40190), nx_40112))}; invoke(t74561, NM(2), SITE(46197), t74562, uint32_t(1)); }); });
}
}
Value open11_40163 = Value(array());
{ double y_40192 = num(y02_40145->v);
for (; ({ double t74564 = y_40192; less(Value(t74564), y12_40146->v, 2); }); (y_40192 = (y_40192 + 1.0))) {
{
Value xs_40193 = ({ const Value t74568 = ({ const Value t74567 = ({ const Value t74565 = row9_40161; ({ const Value t74566[] = {Value(y_40192)}; invoke(t74565, NM(75), SITE(46198), t74566, uint32_t(1)); }); }); truthy(t74567) ? t74567 : Value(array()); }); ({ const Value t74569[] = {Value(function(w4716, "", 2, {}, 2))}; invoke(t74568, NM(78), SITE(46199), t74569, uint32_t(1)); }); }); Value runs5_40194 = Value(array());
for (Walk t74570(xs_40193); t74570.next();) { Value x_40198 = t74570.now();
{
Value r4_40199 = element(runs5_40194, (num(lengthOf(runs5_40194, SITE(46200))) - 1.0));
if (truthy(({ const Value t74571 = r4_40199; !truthy(t74571) ? t74571 : Value(less(x_40198, add(element(r4_40199, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t74572 = add(x_40198, Value(1.0)); put(r4_40199, Value(1.0), t74572); t74572; });
} else {
(void)({ const Value t74573 = runs5_40194; ({ const Value t74574[] = {listed({x_40198, add(x_40198, Value(1.0))})}; invoke(t74573, NM(2), SITE(46201), t74574, uint32_t(1)); }); });
}
}
}
Value next3_40195 = Value(array());
for (Walk t74575(runs5_40194); t74575.next();) { Value r4_40200 = t74575.now();
{
Value i2_40201 = ({ const Value t74576 = open11_40163; ({ const Value t74577[] = {Value(function(w4717, "", 1, {r4_40200}, 2))}; invoke(t74576, NM(711), SITE(46202), t74577, uint32_t(1)); }); });
if (less(i2_40201, Value(0.0), 3)) {
(void)({ const Value t74578 = next3_40195; ({ const Value t74579[] = {element(({ const Value t74580 = open11_40163; ({ const Value t74581[] = {i2_40201, Value(1.0)}; invoke(t74580, NM(526), SITE(46203), t74581, uint32_t(2)); }); }), 0.0)}; invoke(t74578, NM(2), SITE(46204), t74579, uint32_t(1)); }); });
} else {
(void)({ const Value t74582 = next3_40195; ({ const Value t74583[] = {listed({element(r4_40200, 0.0), element(r4_40200, 1.0), Value(y_40192)})}; invoke(t74582, NM(2), SITE(46205), t74583, uint32_t(1)); }); });
}
}
}
for (Walk t74584(open11_40163); t74584.next();) { Value o_40203 = t74584.now();
(void)({ const Value t74585 = out10_40118; ({ const Value t74586[] = {listed({f4711(element(o_40203, 0.0), card5_40099, q2_40111, k_40105), Value(f4712((y_40192 + 0.2), card5_40099, q2_40111, k_40105)), f4711(element(o_40203, 1.0), card5_40099, q2_40111, k_40105), Value(f4712((num(element(o_40203, 2.0)) - 0.2), card5_40099, q2_40111, k_40105)), b_40152->v, (truthy(({ const bool t74587 = turn8_40160; t74587 ? Value(t74587) : leafy_40159; })) ? Value(mid6_40153) : null), Value(foot8_40155), leafy_40159})}; invoke(t74585, NM(2), SITE(46206), t74586, uint32_t(1)); }); });
if (truthy(twin_40158)) { (void)({ const Value t74588 = out10_40118; ({ const Value t74589[] = {listed({f4711(element(o_40203, 0.0), card5_40099, q2_40111, k_40105), Value(f4712((y_40192 + 0.2), card5_40099, q2_40111, k_40105)), f4711(element(o_40203, 1.0), card5_40099, q2_40111, k_40105), Value(f4712((num(element(o_40203, 2.0)) - 0.2), card5_40099, q2_40111, k_40105)), add(b_40152->v, twin_40158), null, Value(true)})}; invoke(t74588, NM(2), SITE(46207), t74589, uint32_t(1)); }); });
 }
}
(void)(open11_40163 = next3_40195);
}
} }
if (truthy(({ const Value t74592 = leafy_40159; !truthy(t74592) ? t74592 : ({ const Value t74590 = get(f3_40100, NM(117), SITE(46208)); ({ const Value t74591[] = {Value(function(w4718, "", 1, {Value(reinterpret_cast<uint64_t>(b_40152), 0), Value(mid6_40153), Value(low9_40149)}, 2))}; invoke(t74590, NM(73), SITE(46209), t74591, uint32_t(1)); }); }); }))) {
{
(void)(b_40152->v = Value((num(b_40152->v) - Jmax(0.0, ((0.46 * wide4_40151) - 0.12)))));
{ Value e_40205 = from4_40162;
for (; ({ Value t74594 = e_40205; less(t74594, lengthOf(out10_40118, SITE(46210)), 0); }); (e_40205 = Value((num(e_40205) + 1.0)))) {
(void)({ Value t74596 = element(out10_40118, e_40205); ({ const Value t74595 = b_40152->v; put(t74596, Value(4.0), t74595); t74595; }); });
} }
}
}
(void)({ const Value t74597 = lumps_40119; ({ const Value t74598[] = {made(SHAPE(706), {({ const Value t74599 = out10_40118; ({ const Value t74600[] = {from4_40162}; invoke(t74599, NM(74), SITE(46211), t74600, uint32_t(1)); }); }), b_40152->v, Value(foot8_40155)})}; invoke(t74597, NM(2), SITE(46212), t74598, uint32_t(1)); }); });
}
} }
(void)f4685(f3_40100, lumps_40119, ((((num(line10_40109) / 2.0) / k_40105) + ((1.5 * q2_40111) / k_40105)) + 0.1), ((2.2 * q2_40111) / k_40105));
for (Walk t74601(({ const Value t74603 = get(f3_40100, NM(308), SITE(46213)); truthy(t74603) ? t74603 : Value(array()); })); t74601.next();) { const Value t74602 = listOf(t74601.now()); Value a2_40206 = element(t74602, 0.0); Value b_40207 = element(t74602, 1.0); Value y_40208 = element(t74602, 2.0);
{
Value s2_40209 = null; Value t_40210 = Value(0.0);
for (Walk t74604(get(f3_40100, NM(117), SITE(46214))); t74604.next();) { Value e_40211 = t74604.now();
{
Value v_40212 = ({ const Value t74605[] = {a2_40206, b_40207, Value((num(get(e_40211, NM(321), SITE(46215))) - 1.0)), add(get(e_40211, NM(322), SITE(46216)), Value(1.0))}; call(G.cross4_4505, undefined, t74605, uint32_t(4)); }); Value up6_40213 = (truthy(get(e_40211, NM(565), SITE(46220))) ? get(get(e_40211, NM(565), SITE(46217)), NM(369), SITE(46218)) : get(e_40211, NM(369), SITE(46219)));
if ((((less(v_40212, t_40210, 1) && less(v_40212, Value((0.5 * (num(b_40207) - num(a2_40206)))), 1)) && less(y_40208, get(e_40211, NM(368), SITE(46221)), 1)) && less(y_40208, add(up6_40213, Value(1.0)), 0))) {
{
(void)(t_40210 = v_40212);
(void)(s2_40209 = e_40211);
}
}
}
}
if (truthy(({ const bool t74609 = (!truthy(s2_40209) || (less(y_40208, Value((num(get(s2_40209, NM(369), SITE(46222))) - 0.1)), 0) && !truthy(({ const Value t74606 = get(s2_40209, NM(565), SITE(46223)); !truthy(t74606) ? t74606 : Value(less(y_40208, Value((num(get(get(s2_40209, NM(565), SITE(46224)), NM(368), SITE(46225))) - 0.1)), 1)); })))); t74609 ? Value(t74609) : ({ const Value t74607 = out10_40118; ({ const Value t74608[] = {Value(function(w4719, "", 1, {y_40208, a2_40206, b_40207}, 2))}; invoke(t74607, NM(73), SITE(46226), t74608, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t74610 = out10_40118; ({ const Value t74611[] = {listed({Value((num(a2_40206) - 0.1)), Value((num(y_40208) - 0.22)), add(b_40207, Value(0.1)), add(y_40208, Value(0.22)), Value((num(({ const Value t74612[] = {s2_40209, y_40208}; call(G.lean2_4511, undefined, t74612, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t74610, NM(2), SITE(46227), t74611, uint32_t(1)); }); });
}
}
return out10_40118;
}
// body 138314
Value w4747(const Call& c) { (void)c;   const Value at19_40353 = c.fn->held_()[0]; const Value out10_40343 = c.fn->held_()[1]; const Value sg_40349 = c.fn->held_()[2]; const Value lots_40355 = c.fn->held_()[3]; const Value drawn2_40347 = c.fn->held_()[4]; const Value ground8_40346 = c.fn->held_()[5]; const Value off3_40345 = c.fn->held_()[6]; const Value M7_40350 = c.fn->held_()[7]; const Value cols3_40351 = c.fn->held_()[8]; const Value sc_40341 = c.fn->held_()[9];  Value s2_40386 = c[0]; 
const Value t74862 = listOf(f4746(s2_40386, lots_40355, drawn2_40347, ground8_40346, off3_40345, sg_40349, M7_40350, cols3_40351, sc_40341, out10_40343)); Value y02_40387 = element(t74862, 0.0); Value d_40388 = element(t74862, 1.0); Value p_40389 = f4741(Value((num(({ Value t74863 = get(s2_40386, NM(321), SITE(46445)); add(t74863, get(s2_40386, NM(322), SITE(46446))); })) / 2.0)), cols3_40351, sc_40341, M7_40350, sg_40349, out10_40343);
return made(SHAPE(711), {Value(function(w4748, "at", 3, {at19_40353, y02_40387, out10_40343, off3_40345, sg_40349, cols3_40351, sc_40341, M7_40350}, 2)), listed({Value(({ double t74864 = (-num(sg_40349)); (t74864 * num(get(p_40389, NM(126), SITE(46447)))); })), Value((num(sg_40349) * num(get(p_40389, NM(186), SITE(46448)))))}), listed({Value((num(sg_40349) * num(get(p_40389, NM(186), SITE(46449))))), Value((num(sg_40349) * num(get(p_40389, NM(126), SITE(46450)))))}), Value((truthy(({ const Value t74869 = ({ const Value t74868 = get(s2_40386, NM(176), SITE(46454)); truthy(t74868) ? t74868 : Value(equal(get(s2_40386, NM(1869), SITE(46455)), TX(2611))); }); truthy(t74869) ? t74869 : Value(equal(get(s2_40386, NM(1869), SITE(46456)), TX(2299))); })) ? 0.0 : ({ double t74867 = ({ double t74866 = (0.3 + ((num(d_40388) * ({ Value t74865 = get(s2_40386, NM(322), SITE(46451)); (num(t74865) - num(get(s2_40386, NM(321), SITE(46452)))); })) / 14.0)); Jmax(t74866, ((num(y02_40387) - f4745(s2_40386, off3_40345, sg_40349, sc_40341, M7_40350, cols3_40351, out10_40343)) + 0.3)); }); (t74867 + Jmax(0.0, num(get(s2_40386, NM(368), SITE(46453))))); })))});
}
// crew 138656
Value f4780(Value c2_40596, double m3_40597, Value H7_40598, Value tone3_40599) { Globals& G = *now_; if (missing(tone3_40599)) tone3_40599 = Value(function(w4781, "tone3", 1, {}, 2)); 
Value P15_40601 = get(H7_40598, NM(876), SITE(46786));
if (!truthy(P15_40601)) {
return undefined;
}
double w_40602 = (1.5 / m3_40597); double st6_40603 = (truthy(get(H7_40598, NM(496), SITE(46788))) ? std::sin(num(get(H7_40598, NM(496), SITE(46787)))) : 0.0); double up6_40604 = (0.02 * std::fabs(st6_40603));
(void)({ const Value t75224 = c2_40596; invoke(t75224, NM(35), SITE(46789), nullptr, uint32_t(0)); });
(void)({ const Value t75225 = c2_40596; ({ const Value t75226[] = {Value(m3_40597), Value((-m3_40597))}; invoke(t75225, NM(188), SITE(46790), t75226, uint32_t(2)); }); });
(void)({ const Value t75228 = ({ const Value t75227 = TX(225); set(c2_40596, NM(303), t75227, SITE(46791)); t75227; }); set(c2_40596, NM(325), t75228, SITE(46792)); t75228; });

for (Walk t75229(listed({Value((-1.0)), Value(1.0)})); t75229.next();) { Value s2_40614 = t75229.now();
{
double l_40615 = (Jmax(0.0, (num(s2_40614) * st6_40603)) * 0.1);
(void)({ Value t75231 = listed({listed({Value((num(s2_40614) * 0.085)), Value((0.9 + up6_40604))}), listed({Value((num(s2_40614) * 0.11)), Value((0.48 + l_40615))}), listed({Value((num(s2_40614) * 0.125)), Value((0.07 + l_40615))})}); f4782(t75231, 0.135, ({ const Value t75230[] = {G.LEGS7_4554}; call(tone3_40599, undefined, t75230, uint32_t(1)); }), tone3_40599, w_40602, c2_40596); });
(void)({ Value t75233 = listed({listed({Value((num(s2_40614) * 0.125)), Value((0.045 + l_40615))}), listed({Value((num(s2_40614) * 0.16)), Value((0.035 + l_40615))})}); f4782(t75233, 0.085, ({ const Value t75232[] = {TX(2641)}; call(tone3_40599, undefined, t75232, uint32_t(1)); }), tone3_40599, w_40602, c2_40596); });
}
}
double y_40606 = (1.42 + up6_40604);
(void)({ const Value t75234 = c2_40596; invoke(t75234, NM(119), SITE(46793), nullptr, uint32_t(0)); });
(void)({ const Value t75235 = c2_40596; ({ const Value t75236[] = {Value((-0.21)), Value(y_40606)}; invoke(t75235, NM(326), SITE(46794), t75236, uint32_t(2)); }); });
(void)({ const Value t75237 = c2_40596; ({ const Value t75238[] = {Value(0.0), Value((y_40606 + 0.07)), Value(0.21), Value(y_40606)}; invoke(t75237, NM(327), SITE(46795), t75238, uint32_t(4)); }); });
(void)({ const Value t75239 = c2_40596; ({ const Value t75240[] = {Value(0.165), Value((0.88 + up6_40604))}; invoke(t75239, NM(276), SITE(46796), t75240, uint32_t(2)); }); });
(void)({ const Value t75241 = c2_40596; ({ const Value t75242[] = {Value((-0.165)), Value((0.88 + up6_40604))}; invoke(t75241, NM(276), SITE(46797), t75242, uint32_t(2)); }); });
(void)({ const Value t75243 = c2_40596; invoke(t75243, NM(277), SITE(46798), nullptr, uint32_t(0)); });
(void)({ const Value t75245 = ({ const Value t75244[] = {G.SHIRT2_4552}; call(tone3_40599, undefined, t75244, uint32_t(1)); }); set(c2_40596, NM(27), t75245, SITE(46799)); t75245; });
(void)({ const Value t75247 = ({ const Value t75246[] = {G.DARK10_4556}; call(tone3_40599, undefined, t75246, uint32_t(1)); }); set(c2_40596, NM(289), t75247, SITE(46800)); t75247; });
(void)({ const double t75248 = w_40602; set(c2_40596, NM(290), Value(t75248), SITE(46801)); t75248; });
(void)({ const Value t75249 = c2_40596; invoke(t75249, NM(291), SITE(46802), nullptr, uint32_t(0)); });
(void)({ const Value t75250 = c2_40596; invoke(t75250, NM(204), SITE(46803), nullptr, uint32_t(0)); });
(void)({ const Value t75252 = ({ const Value t75251[] = {G.BAND2_4553}; call(tone3_40599, undefined, t75251, uint32_t(1)); }); set(c2_40596, NM(27), t75252, SITE(46804)); t75252; });
(void)({ const Value t75253 = c2_40596; ({ const Value t75254[] = {Value((-0.172)), Value((1.02 + up6_40604)), Value(0.344), Value(0.05)}; invoke(t75253, NM(46), SITE(46805), t75254, uint32_t(4)); }); });
for (Walk t75255(listed({Value((-1.0)), Value(1.0)})); t75255.next();) { Value s2_40616 = t75255.now();
(void)({ const Value t75256 = c2_40596; ({ const Value t75257[] = {Value(((num(s2_40616) * 0.115) - 0.022)), Value((1.07 + up6_40604)), Value(0.044), Value(0.36)}; invoke(t75256, NM(46), SITE(46806), t75257, uint32_t(4)); }); });
}
(void)({ const Value t75259 = ({ const Value t75258[] = {G.SKIN8_4555}; call(tone3_40599, undefined, t75258, uint32_t(1)); }); set(c2_40596, NM(27), t75259, SITE(46807)); t75259; });
(void)({ const Value t75260 = c2_40596; ({ const Value t75261[] = {Value((-0.045)), Value(y_40606), Value(0.09), Value(0.12)}; invoke(t75260, NM(46), SITE(46808), t75261, uint32_t(4)); }); });
(void)({ const Value t75262 = c2_40596; invoke(t75262, NM(119), SITE(46809), nullptr, uint32_t(0)); });
(void)({ const Value t75263 = c2_40596; ({ const Value t75264[] = {Value(0.0), Value((1.62 + up6_40604)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75263, NM(324), SITE(46810), t75264, uint32_t(7)); }); });
(void)({ const Value t75265 = c2_40596; invoke(t75265, NM(291), SITE(46811), nullptr, uint32_t(0)); });
(void)({ const Value t75266 = c2_40596; invoke(t75266, NM(204), SITE(46812), nullptr, uint32_t(0)); });
(void)({ const Value t75267 = c2_40596; invoke(t75267, NM(119), SITE(46813), nullptr, uint32_t(0)); });
(void)({ const Value t75268 = c2_40596; ({ const Value t75269[] = {Value(0.0), Value((1.655 + up6_40604)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t75268, NM(324), SITE(46814), t75269, uint32_t(7)); }); });
(void)({ const Value t75270 = c2_40596; invoke(t75270, NM(277), SITE(46815), nullptr, uint32_t(0)); });
(void)({ const Value t75272 = ({ const Value t75271[] = {G.CAP2_4557}; call(tone3_40599, undefined, t75271, uint32_t(1)); }); set(c2_40596, NM(27), t75272, SITE(46816)); t75272; });
(void)({ const Value t75273 = c2_40596; invoke(t75273, NM(204), SITE(46817), nullptr, uint32_t(0)); });
(void)({ const Value t75274 = c2_40596; ({ const Value t75275[] = {Value((-0.1)), Value((1.635 + up6_40604)), Value(0.2), Value(0.025)}; invoke(t75274, NM(46), SITE(46818), t75275, uint32_t(4)); }); });
(void)({ const Value t75277 = ({ const Value t75276[] = {TX(2642)}; call(tone3_40599, undefined, t75276, uint32_t(1)); }); set(c2_40596, NM(289), t75277, SITE(46819)); t75277; });
(void)({ const double t75278 = 0.012; set(c2_40596, NM(290), Value(t75278), SITE(46820)); t75278; });
(void)({ const Value t75279 = c2_40596; invoke(t75279, NM(119), SITE(46821), nullptr, uint32_t(0)); });
(void)({ const Value t75280 = c2_40596; ({ const Value t75281[] = {Value((-0.028)), Value((1.565 + up6_40604))}; invoke(t75280, NM(326), SITE(46822), t75281, uint32_t(2)); }); });
(void)({ const Value t75282 = c2_40596; ({ const Value t75283[] = {Value(0.028), Value((1.565 + up6_40604))}; invoke(t75282, NM(276), SITE(46823), t75283, uint32_t(2)); }); });
(void)({ const Value t75284 = c2_40596; invoke(t75284, NM(291), SITE(46824), nullptr, uint32_t(0)); });
for (Walk t75285(listed({Value((-1.0)), Value(1.0)})); t75285.next();) { Value s2_40617 = t75285.now();
{
Value S44_40618 = listed({Value((num(s2_40617) * 0.2)), Value((y_40606 - 0.045))}); Value e_40619 = listed({({ Value t75286 = element(S44_40618, 0.0); add(t75286, Value((num(s2_40617) * num(element(get(P15_40601, NM(549), SITE(46825)), 0.0))))); }), ({ Value t75287 = element(S44_40618, 1.0); add(t75287, element(get(P15_40601, NM(549), SITE(46826)), 1.0)); })}); Value h4_40620 = listed({({ Value t75288 = element(S44_40618, 0.0); add(t75288, Value((num(s2_40617) * num(element(get(P15_40601, NM(140), SITE(46827)), 0.0))))); }), ({ Value t75289 = element(S44_40618, 1.0); add(t75289, element(get(P15_40601, NM(140), SITE(46828)), 1.0)); })});
(void)({ Value t75291 = listed({S44_40618, e_40619, h4_40620}); f4782(t75291, 0.092, ({ const Value t75290[] = {G.SHIRT2_4552}; call(tone3_40599, undefined, t75290, uint32_t(1)); }), tone3_40599, w_40602, c2_40596); });
Value f3_40621 = get(H7_40598, NM(116), SITE(46829));
(void)({ const Value t75293 = ({ const Value t75292[] = {(equal(f3_40621, Value(1.0)) ? TX(2643) : TX(2644))}; call(tone3_40599, undefined, t75292, uint32_t(1)); }); set(c2_40596, NM(27), t75293, SITE(46830)); t75293; });
(void)({ const Value t75295 = ({ const Value t75294[] = {G.DARK10_4556}; call(tone3_40599, undefined, t75294, uint32_t(1)); }); set(c2_40596, NM(289), t75295, SITE(46831)); t75295; });
(void)({ const double t75296 = w_40602; set(c2_40596, NM(290), Value(t75296), SITE(46832)); t75296; });
(void)({ const Value t75297 = c2_40596; invoke(t75297, NM(119), SITE(46833), nullptr, uint32_t(0)); });
if (equal(f3_40621, Value(1.0))) {
(void)({ const Value t75298 = c2_40596; ({ const Value t75299[] = {element(h4_40620, 0.0), add(element(h4_40620, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75298, NM(324), SITE(46834), t75299, uint32_t(7)); }); });
} else {
if (equal(f3_40621, Value(2.0))) {
(void)({ const Value t75300 = c2_40596; ({ const Value t75301[] = {element(h4_40620, 0.0), add(element(h4_40620, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75300, NM(324), SITE(46835), t75301, uint32_t(7)); }); });
} else {
if (equal(f3_40621, Value(3.0))) {
(void)({ const Value t75302 = c2_40596; ({ const Value t75303[] = {element(h4_40620, 0.0), add(element(h4_40620, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75302, NM(324), SITE(46836), t75303, uint32_t(7)); }); });
} else {
(void)({ const Value t75304 = c2_40596; ({ const Value t75305[] = {element(h4_40620, 0.0), add(element(h4_40620, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_40601, NM(550), SITE(46837)))))), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75304, NM(324), SITE(46838), t75305, uint32_t(7)); }); });
}
}
}
(void)({ const Value t75306 = c2_40596; invoke(t75306, NM(291), SITE(46839), nullptr, uint32_t(0)); });
(void)({ const Value t75307 = c2_40596; invoke(t75307, NM(204), SITE(46840), nullptr, uint32_t(0)); });
if (equal(f3_40621, Value(1.0))) {
{
(void)({ const double t75308 = (w_40602 * 0.7); set(c2_40596, NM(290), Value(t75308), SITE(46841)); t75308; });
(void)({ const Value t75309 = c2_40596; invoke(t75309, NM(119), SITE(46842), nullptr, uint32_t(0)); });
for (Walk t75310(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75310.next();) { Value i_40622 = t75310.now();
{
(void)({ const Value t75311 = c2_40596; ({ const Value t75312[] = {({ Value t75313 = element(h4_40620, 0.0); add(t75313, Value((num(i_40622) * 0.028))); }), add(element(h4_40620, 1.0), Value(0.05))}; invoke(t75311, NM(326), SITE(46843), t75312, uint32_t(2)); }); });
(void)({ const Value t75314 = c2_40596; ({ const Value t75315[] = {({ Value t75316 = element(h4_40620, 0.0); add(t75316, Value((num(i_40622) * 0.028))); }), add(element(h4_40620, 1.0), Value(0.085))}; invoke(t75314, NM(276), SITE(46844), t75315, uint32_t(2)); }); });
}
}
(void)({ const Value t75317 = c2_40596; invoke(t75317, NM(291), SITE(46845), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_40621, Value(3.0)) || equal(f3_40621, Value(0.0)))) {
{
(void)({ const double t75318 = (w_40602 * 0.7); set(c2_40596, NM(290), Value(t75318), SITE(46846)); t75318; });
(void)({ const Value t75319 = c2_40596; invoke(t75319, NM(119), SITE(46847), nullptr, uint32_t(0)); });
for (Walk t75320(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75320.next();) { Value i_40623 = t75320.now();
{
(void)({ const Value t75321 = c2_40596; ({ const Value t75322[] = {({ Value t75323 = element(h4_40620, 0.0); add(t75323, Value((num(i_40623) * 0.022))); }), add(element(h4_40620, 1.0), Value(0.075))}; invoke(t75321, NM(326), SITE(46848), t75322, uint32_t(2)); }); });
(void)({ const Value t75324 = c2_40596; ({ const Value t75325[] = {({ Value t75326 = element(h4_40620, 0.0); add(t75326, Value((num(i_40623) * 0.024))); }), add(element(h4_40620, 1.0), Value(0.125))}; invoke(t75324, NM(276), SITE(46849), t75325, uint32_t(2)); }); });
}
}
(void)({ const Value t75327 = c2_40596; invoke(t75327, NM(291), SITE(46850), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t75328 = c2_40596; invoke(t75328, NM(40), SITE(46851), nullptr, uint32_t(0)); });
return undefined;
}
// people6 139074
Value f4789(Value w_40674, Value week2_40675) { Globals& G = *now_; 
Value has10_40676 = ({ const Value t75409[] = {({ const Value t75411 = ({ const Value t75410 = week2_40675; truthy(t75410) ? t75410 : TX(2); }); ({ const Value t75412[] = {TX(67)}; invoke(t75411, NM(20), SITE(46894), t75412, uint32_t(1)); }); })}; construct(global(NM(306), SITE(46895)), t75409, uint32_t(1)); }); Value F6_40677 = get(w_40674, NM(1852), SITE(46896)); Value l_40678 = Value(array());
if (truthy(({ const Value t75413 = has10_40676; ({ const Value t75414[] = {TX(2649)}; invoke(t75413, NM(84), SITE(46897), t75414, uint32_t(1)); }); }))) {
(void)({ const Value t75415 = l_40678; ({ const Value t75416[] = {made(SHAPE(715), {Value((-4.5)), Value(2.3), G.kiosk_8096})}; invoke(t75415, NM(2), SITE(46898), t75416, uint32_t(1)); }); });
}
if (truthy(({ const Value t75417 = has10_40676; ({ const Value t75418[] = {TX(2650)}; invoke(t75417, NM(84), SITE(46899), t75418, uint32_t(1)); }); }))) {
(void)({ const Value t75419 = l_40678; ({ const Value t75420[] = {made(SHAPE(715), {Value((-0.4)), Value(11.2), G.small9_8097})}; invoke(t75419, NM(2), SITE(46900), t75420, uint32_t(1)); }); });
}
if (truthy(({ const Value t75421 = has10_40676; ({ const Value t75422[] = {TX(2651)}; invoke(t75421, NM(84), SITE(46901), t75422, uint32_t(1)); }); }))) {
{
double n3_40679 = std::ceil(({ double t75423 = ((num(F6_40677) - 1.5) - 1.0); (t75423 / G.G13_4377); }));
(void)({ const Value t75424 = l_40678; ({ const Value t75425[] = {made(SHAPE(716), {Value(({ double t75426 = (((n3_40679 * G.G13_4377) + 1.5) - 1.4); Jmin(t75426, num(add(F6_40677, Value(6.0)))); })), Value(0.75), G.carla_8095, Value(1.0)})}; invoke(t75424, NM(2), SITE(46902), t75425, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t75427 = has10_40676; ({ const Value t75428[] = {TX(2652)}; invoke(t75427, NM(84), SITE(46903), t75428, uint32_t(1)); }); }))) {
(void)({ const Value t75429 = l_40678; ({ const Value t75430[] = {made(SHAPE(716), {Value(3.1), Value(0.75), G.carla_8095, Value(1.0)})}; invoke(t75429, NM(2), SITE(46904), t75430, uint32_t(1)); }); });
}
return l_40678;
}
// lights2 139858
Value f4865(Value A3_41146, Value st6_41147) { Globals& G = *now_; 
Value q2_41148 = get(st6_41147, NM(482), SITE(47439)); Value w_41149 = get(A3_41146, NM(4), SITE(47440)); Value m3_41150 = get(w_41149, NM(482), SITE(47441));
if ((!truthy(q2_41148) || !truthy(m3_41150))) {
return undefined;
}
double X_41151 = (num(({ Value t76393 = get(m3_41150, NM(103), SITE(47442)); add(t76393, Value(G.TREE2_4607)); })) - 0.16); Value amber_41154 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_41155 = ({ const Value t76394 = get(q2_41148, NM(574), SITE(47443)); truthy(t76394) ? t76394 : Value(0.0); }); bool foul_41156 = less(get(q2_41148, NM(1910), SITE(47444)), Value(0.0), 1);
Value mine7_41157 = ({ const Value t76395[] = {get(q2_41148, NM(1911), SITE(47445)), get(q2_41148, NM(1912), SITE(47446)), get(q2_41148, NM(1910), SITE(47447))}; call(G.beams2_4548, undefined, t76395, uint32_t(3)); }); Value theirs2_41158 = ({ const Value t76397 = get(q2_41148, NM(1913), SITE(47448)); !truthy(t76397) ? t76397 : ({ const Value t76396[] = {get(get(q2_41148, NM(1913), SITE(47449)), NM(1911), SITE(47450)), get(q2_41148, NM(1912), SITE(47451))}; call(G.beams2_4548, undefined, t76396, uint32_t(2)); }); }); Value E2_41159 = (truthy(get(q2_41148, NM(1913), SITE(47452))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_41160 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t76398(listed({listed({Value(0.145), mine7_41157}), listed({Value((-0.145)), theirs2_41158})})); t76398.next();) { const Value t76399 = listOf(t76398.now()); Value e_41167 = element(t76399, 0.0); Value l_41168 = element(t76399, 1.0);
if (truthy(l_41168)) {
{
if (truthy(get(l_41168, NM(1893), SITE(47453)))) {
(void)f4867(e_41167, 0.0, pale2_41160, A3_41146, X_41151);
}
if (truthy(get(l_41168, NM(1613), SITE(47454)))) {
(void)f4867(e_41167, 1.0, pale2_41160, A3_41146, X_41151);
}
}
}
}
{ double i_41169 = 1.0;
for (; (i_41169 < 4.0); (i_41169 = (i_41169 + 1.0))) {
if ((truthy(get(q2_41148, NM(1894), SITE(47455))) ? equal(n3_41155, Value(3.0)) : equal(n3_41155, Value(i_41169)))) {
for (Walk t76401(E2_41159); t76401.next();) { Value e_41170 = t76401.now();
(void)f4867(e_41170, (i_41169 + 1.0), amber_41154, A3_41146, X_41151);
}
}
} }
if (less(n3_41155, Value(4.0), 3)) {
{
if (truthy(theirs2_41158)) {
(void)f4867(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41146, X_41151);
}
if (!foul_41156) {
(void)f4867(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41146, X_41151);
}
}
}
if (truthy(get(mine7_41157, NM(159), SITE(47456)))) {
(void)f4867(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_41146, X_41151);
}
return undefined;
}
Value w4865(const Call& c) { (void)c;  return Value(f4865(c[0], c[1])); }
// at19 139950
Value f4881(Value X_41248, double h4_41249, Value A3_41239, Value m3_41242, double o_41245, Value e_41244) { 
Value p_41250 = ({ const Value t76591 = get(A3_41239, NM(1556), SITE(47616)); ({ const Value t76592[] = {add(get(m3_41242, NM(103), SITE(47617)), X_41248), Value(o_41245), Value(h4_41249)}; invoke(t76591, NM(1044), SITE(47618), t76592, uint32_t(3)); }); });
return listed({Value(({ Value t76593 = element(p_41250, 0.0); (num(t76593) - num(element(e_41244, 0.0))); })), Value(({ Value t76594 = element(p_41250, 1.0); (num(t76594) - num(element(e_41244, 1.0))); })), Value(({ Value t76595 = element(p_41250, 2.0); (num(t76595) - num(element(e_41244, 2.0))); }))});
}
// q2 140626
Value f4986(Value p_41942, Value z_41943, Value at19_41872, Value sc_41869) { 
return ({ const Value t77585[] = {p_41942, Value((30.0 - num(z_41943))), f4984(p_41942, sc_41869)}; call(at19_41872, undefined, t77585, uint32_t(3)); });
}
// function 144101
Value w5075(const Call& c) { (void)c;     Value v_42410 = c[0]; 
return ({ const Value t78152 = v_42410; ({ const Value t78153[] = {Value(1.0)}; invoke(t78152, NM(437), SITE(48579), t78153, uint32_t(1)); }); });
}
// function 144328
Value w5099(const Call& c) { (void)c;   const double n3_42567 = num(c.fn->held_()[0]); Box* a2_42568 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_42587 = c[0]; Value i_42588 = c[1]; 
double r4_42589 = Jmin(Jmin(9.0, num(i_42588)), (n3_42567 - num(i_42588)));
double s2_42590 = 0.0; double g_42591 = 0.0;
{ double e_42592 = (-r4_42589);
for (; (e_42592 <= r4_42589); (e_42592 = (e_42592 + 1.0))) {
{
double q2_42593 = ((r4_42589 + 1.0) - std::fabs(e_42592));
(void)(s2_42590 = ({ double t79206 = s2_42590; (t79206 + (q2_42593 * num(({ Value t79205 = a2_42568->v; element(t79205, add(i_42588, Value(e_42592))); })))); }));
(void)(g_42591 = (g_42591 + q2_42593));
}
} }
return Value(({ double t79207 = s2_42590; (t79207 / g_42591); }));
}
// slim4 144423
Value f5118(double x_42730, Value y_42731, Value z_42732, Value E2_42415) { Globals& G = *now_; 
Value g_42733 = get(E2_42415, NM(1941), SITE(49212));
if ((!truthy(g_42733) || less(z_42732, element(({ const Value t79234 = get(g_42733, NM(81), SITE(49213)); ({ const Value t79235[] = {Value((-1.0))}; invoke(t79234, NM(81), SITE(49214), t79235, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_42730);
}
double f3_42734 = ({ Value t79240 = ({ const Value t79236[] = {g_42733, y_42731}; call(G.round12_4748, undefined, t79236, uint32_t(2)); }); (num(t79240) * num(({ const Value t79237[] = {Value(((num(element(({ const Value t79238 = get(g_42733, NM(81), SITE(49215)); ({ const Value t79239[] = {Value((-1.0))}; invoke(t79238, NM(81), SITE(49216), t79239, uint32_t(1)); }); }), 0.0)) - num(z_42732)) / 14.0))}; call(G.clamp4_264, undefined, t79237, uint32_t(1)); }))); });
return (truthy(f3_42734) ? ({ const Value t79241[] = {Value(x_42730), Value(Jmin(x_42730, num(({ const Value t79242[] = {get(g_42733, NM(81), SITE(49217)), z_42732}; call(G.line6_4752, undefined, t79242, uint32_t(2)); })))), Value(f3_42734)}; call(G.mix3_265, undefined, t79241, uint32_t(3)); }) : Value(x_42730));
}
// face7 144469
Value w5130(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_42694 = c.fn->held_()[0]; const Value E2_42415 = c.fn->held_()[1]; const Value tub_42679 = c.fn->held_()[2]; const Value len3_42430 = c.fn->held_()[3]; const Value w_42428 = c.fn->held_()[4]; const Value big4_42418 = c.fn->held_()[5]; const Value side8_42414 = c.fn->held_()[6]; Box* trim_42417 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value bay4_42677 = c.fn->held_()[8]; const Value Hd_42451 = c.fn->held_()[9]; const double zH_42453 = num(c.fn->held_()[10]); const Value uH_42458 = c.fn->held_()[11]; const Value put7_42472 = c.fn->held_()[12]; const Value pz_42691 = c.fn->held_()[13]; const Value py2_42692 = c.fn->held_()[14]; const Value V5_42471 = c.fn->held_()[15]; const double tw_42434 = num(c.fn->held_()[16]); const double kE_42436 = num(c.fn->held_()[17]); const double S44_42424 = num(c.fn->held_()[18]); const double sideY_42433 = num(c.fn->held_()[19]); const double th2_42435 = num(c.fn->held_()[20]); const double TT_42426 = num(c.fn->held_()[21]); const double kS_42432 = num(c.fn->held_()[22]);  Value a2_42773 = c[0]; Value b_42774 = c[1]; Value c__42775 = c[2]; Value d_42776 = c[3]; Value na_42777 = c[4]; Value nb_42778 = c[5]; Value nc_42779 = c[6]; Value nd_42780 = c[7]; Value sx_42781 = c[8]; 
Value N8_42782 = ({ const Value t79330[] = {listed({({ Value t79333 = ({ Value t79332 = ({ Value t79331 = element(na_42777, 0.0); add(t79331, element(nb_42778, 0.0)); }); add(t79332, element(nc_42779, 0.0)); }); add(t79333, element(nd_42780, 0.0)); }), ({ Value t79336 = ({ Value t79335 = ({ Value t79334 = element(na_42777, 1.0); add(t79334, element(nb_42778, 1.0)); }); add(t79335, element(nc_42779, 1.0)); }); add(t79336, element(nd_42780, 1.0)); }), ({ Value t79339 = ({ Value t79338 = ({ Value t79337 = element(na_42777, 2.0); add(t79337, element(nb_42778, 2.0)); }); add(t79338, element(nc_42779, 2.0)); }); add(t79339, element(nd_42780, 2.0)); })})}; call(G.norm2_4753, undefined, t79330, uint32_t(1)); }); double s2_42783 = std::fabs(num(element(N8_42782, 0.0))); double back7_42784 = (-num(element(N8_42782, 2.0))); Value fore2_42785 = element(N8_42782, 2.0); double y_42786 = (num(({ Value t79342 = ({ Value t79341 = ({ Value t79340 = element(a2_42773, 1.0); add(t79340, element(b_42774, 1.0)); }); add(t79341, element(c__42775, 1.0)); }); add(t79342, element(d_42776, 1.0)); })) / 4.0); Value free4_42787 = ({ const Value t79345 = ({ const Value t79343 = lengthOf(open11_42694, SITE(49256)); !truthy(t79343) ? t79343 : Value((s2_42783 > 0.35)); }); !truthy(t79345) ? t79345 : f5128((num(({ Value t79344 = element(a2_42773, 2.0); add(t79344, element(c__42775, 2.0)); })) / 2.0), y_42786, open11_42694); });
double k_42788 = 0.0; Value f3_42789 = undefined; double mode_42790 = 0.0;
double zm_42791 = (num(({ Value t79346 = element(a2_42773, 2.0); add(t79346, element(c__42775, 2.0)); })) / 2.0); Value g_42792 = get(E2_42415, NM(1941), SITE(49257)); Value pit3_42793 = ({ const Value t79356 = ({ const Value t79353 = ({ const Value t79348 = ({ const Value t79347 = tub_42679; !truthy(t79347) ? t79347 : Value((s2_42783 < 0.9)); }); !truthy(t79348) ? t79348 : f5121(y_42786, zm_42791, tub_42679); }); !truthy(t79353) ? t79353 : Value(({ double t79352 = ({ double t79349 = std::fabs(num(element(a2_42773, 0.0))); Jmax(t79349, std::fabs(num(element(c__42775, 0.0)))); }); (t79352 < (({ double t79351 = ((num(({ const Value t79350[] = {get(E2_42415, NM(142), SITE(49258)), Value((zm_42791 / num(len3_42430)))}; call(G.line6_4752, undefined, t79350, uint32_t(2)); })) * num(w_42428)) / 2.0); (t79351 * num(get(tub_42679, NM(4), SITE(49259)))); }) + 2.0)); })); }); !truthy(t79356) ? t79356 : ({ const Value t79354 = listed({a2_42773, b_42774, c__42775, d_42776}); ({ const Value t79355[] = {Value(function(w5131, "", 1, {tub_42679}, 2))}; invoke(t79354, NM(73), SITE(49260), t79355, uint32_t(1)); }); }); }); double turn8_42794 = (truthy(({ const Value t79370 = ({ const Value t79369 = ({ const Value t79368 = ({ const Value t79367 = ({ const Value t79366 = g_42792; !truthy(t79366) ? t79366 : Value(less(Value(zm_42791), element(({ const Value t79364 = get(g_42792, NM(81), SITE(49264)); ({ const Value t79365[] = {Value((-1.0))}; invoke(t79364, NM(81), SITE(49265), t79365, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t79367) ? t79367 : Value(less(Value(y_42786), element(get(g_42792, NM(8), SITE(49266)), 0.0), 1)); }); !truthy(t79368) ? t79368 : Value(less(Value(y_42786), element(get(g_42792, NM(8), SITE(49267)), 1.0), 0)); }); !truthy(t79369) ? t79369 : Value(less(element(N8_42782, 1.0), Value(0.92), 0)); }); !truthy(t79370) ? t79370 : Value(less(fore2_42785, Value(0.5), 0)); })) ? ((({ double t79363 = std::fabs(({ Value t79361 = ({ const Value t79357[] = {get(g_42792, NM(81), SITE(49261)), Value(({ Value t79358 = element(a2_42773, 2.0); Jmax(num(t79358), num(element(c__42775, 2.0))); }))}; call(G.line6_4752, undefined, t79357, uint32_t(2)); }); (num(t79361) - num(({ const Value t79359[] = {get(g_42792, NM(81), SITE(49262)), Value(({ Value t79360 = element(a2_42773, 2.0); Jmin(num(t79360), num(element(c__42775, 2.0))); }))}; call(G.line6_4752, undefined, t79359, uint32_t(2)); }))); })); (t79363 > (std::fabs(({ Value t79362 = element(a2_42773, 2.0); (num(t79362) - num(element(c__42775, 2.0))); })) * 0.85)); }) || less(Value(zm_42791), element(element(get(g_42792, NM(81), SITE(49263)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(pit3_42793)) {
{
(void)(k_42788 = 4.0);
(void)(f3_42789 = Value(function(w5132, "f3", 0, {}, 2)));
}
} else {
if (truthy(turn8_42794)) {
{
(void)(f3_42789 = ((turn8_42794 == 1.0) ? Value(function(w5133, "", 1, {Value(tw_42434), Value(kE_42436), Value(S44_42424), Value(sideY_42433), Value(th2_42435), Value(TT_42426)}, 2)) : Value(function(w5134, "", 1, {Value(kS_42432), Value(S44_42424), Value(sideY_42433), Value(TT_42426)}, 2))));
(void)(mode_42790 = ((turn8_42794 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t79371 = free4_42787; !truthy(t79371) ? t79371 : Value((s2_42783 > Jmax(back7_42784, num(fore2_42785)))); }))) {
{
(void)(k_42788 = (({ Value t79372 = get(free4_42787, NM(7), SITE(49268)); less(t79372, Value((num(len3_42430) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_42789 = Value(function(w5135, "f3", 0, {}, 2)));
}
} else {
if ((((s2_42783 > Jmax(back7_42784, num(fore2_42785))) && (s2_42783 > (truthy(({ const Value t79373 = big4_42418; !truthy(t79373) ? t79373 : lengthOf(open11_42694, SITE(49269)); })) ? 0.62 : 0.35))) && !f5126((num(({ Value t79374 = element(a2_42773, 2.0); add(t79374, element(c__42775, 2.0)); })) / 2.0), y_42786, pz_42691, py2_42692))) {
(void)(f3_42789 = Value(function(w5136, "f3", 1, {Value(kS_42432), Value(S44_42424), Value(sideY_42433), Value(TT_42426)}, 2)));
} else {
if (less(Value(back7_42784), (less(Value(y_42786), add(({ const Value t79376 = get(E2_42415, NM(138), SITE(49271)); truthy(t79376) ? t79376 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t79375 = get(E2_42415, NM(245), SITE(49270)); truthy(t79375) ? t79375 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_42789 = Value(function(w5137, "f3", 1, {Value(tw_42434), Value(kE_42436), Value(S44_42424), Value(sideY_42433), Value(th2_42435), Value(TT_42426)}, 2)));
(void)(mode_42790 = 1.0);
}
} else {
if ((less(fore2_42785, Value((less(Value(y_42786), add(({ const Value t79377 = get(E2_42415, NM(138), SITE(49272)); truthy(t79377) ? t79377 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_42785, Value((num(element(N8_42782, 1.0)) * 0.9)), 1) || less(Value(y_42786), add(({ const Value t79378 = get(E2_42415, NM(138), SITE(49273)); truthy(t79378) ? t79378 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_42789 = Value(function(w5138, "f3", 1, {Value(tw_42434), Value(kE_42436), Value(S44_42424), Value(sideY_42433), Value(th2_42435), Value(TT_42426)}, 2)));
(void)(mode_42790 = 2.0);
}
} else {
{
(void)(k_42788 = (truthy(({ const Value t79385 = ({ const Value t79383 = get(side8_42414, NM(294), SITE(49276)); !truthy(t79383) ? t79383 : Value((y_42786 < (num(({ const Value t79382 = get(E2_42415, NM(138), SITE(49277)); truthy(t79382) ? t79382 : Value(90.0); })) * 0.62))); }); truthy(t79385) ? t79385 : Value(less(Value(y_42786), ({ const Value t79384 = get(E2_42415, NM(386), SITE(49278)); truthy(t79384) ? t79384 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t79381 = trim_42417->v; !truthy(t79381) ? t79381 : Value(less(Value(y_42786), ({ const Value t79380 = ({ const Value t79379 = get(E2_42415, NM(760), SITE(49274)); truthy(t79379) ? t79379 : get(E2_42415, NM(138), SITE(49275)); }); truthy(t79380) ? t79380 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42789 = Value(function(w5139, "f3", 0, {}, 2)));
if (truthy(({ const Value t79391 = ({ const Value t79388 = bay4_42677; !truthy(t79388) ? t79388 : Value(({ double t79387 = (num(({ Value t79386 = element(a2_42773, 2.0); add(t79386, element(c__42775, 2.0)); })) / 2.0); (t79387 > (num(element(bay4_42677, 0.0)) - 2.0)); })); }); !truthy(t79391) ? t79391 : Value(({ double t79390 = (num(({ Value t79389 = element(a2_42773, 2.0); add(t79389, element(c__42775, 2.0)); })) / 2.0); less(Value(t79390), element(bay4_42677, 1.0), 0); })); }))) {
(void)(k_42788 = 4.0);
}
if (truthy(({ const Value t79396 = ({ const Value t79392 = Hd_42451; !truthy(t79392) ? t79392 : Value((k_42788 < 3.0)); }); !truthy(t79396) ? t79396 : Value((({ Value t79393 = element(a2_42773, 2.0); Value t79394 = element(b_42774, 2.0); Value t79395 = element(c__42775, 2.0); Jmin(Jmin(Jmin(num(t79393), num(t79394)), num(t79395)), num(element(d_42776, 2.0))); }) > (zH_42453 - 4.0))); }))) {
{
(void)(k_42788 = (truthy(({ const Value t79399 = trim_42417->v; !truthy(t79399) ? t79399 : Value(less(Value(y_42786), (truthy(({ const Value t79398 = get(get(E2_42415, NM(164), SITE(49282)), NM(760), SITE(49283)); !truthy(t79398) ? t79398 : Value(less(element(N8_42782, 1.0), Value(0.45), 1)); })) ? get(get(E2_42415, NM(164), SITE(49279)), NM(760), SITE(49280)) : ({ const Value t79397 = get(E2_42415, NM(760), SITE(49281)); truthy(t79397) ? t79397 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_42789 = uH_42458);
}
}
}
}
}
}
}
}
}
(void)({ sx_42781; undefined; });
Value T6_42795 = listed({listed({a2_42773, na_42777}), listed({b_42774, nb_42778}), listed({c__42775, nc_42779}), listed({a2_42773, na_42777}), listed({c__42775, nc_42779}), listed({d_42776, nd_42780})});
for (Walk t79400((less(sx_42781, Value(0.0), 1) ? T6_42795 : ({ const Value t79402 = T6_42795; invoke(t79402, NM(59), SITE(49284), nullptr, uint32_t(0)); }))); t79400.next();) { const Value t79401 = listOf(t79400.now()); Value p_42802 = element(t79401, 0.0); Value q2_42803 = element(t79401, 1.0);
(void)({ Value t79404 = ({ const Value t79403[] = {p_42802}; call(f3_42789, undefined, t79403, uint32_t(1)); }); double t79405 = k_42788; f5107(p_42802, t79404, Value(t79405), Value(mode_42790), q2_42803, V5_42471, len3_42430); });
}
return undefined;
}
// limb3 151613
Value f5352(Value c2_44236, double w_44237, Value x02_44238, Value y02_44239, Value x12_44240, Value y12_44241, Value x2_44242, Value y2_44243, Value tint4_44244, Value fill_44245) { Globals& G = *now_; 
bool thin4_44246 = less(G.Fk_5058, Value(14.0), 0);
(void)({ const Value t81313 = c2_44236; invoke(t81313, NM(119), SITE(50519), nullptr, uint32_t(0)); });
(void)({ const Value t81314 = c2_44236; ({ const Value t81315[] = {x02_44238, y02_44239}; invoke(t81314, NM(326), SITE(50520), t81315, uint32_t(2)); }); });
(void)({ const Value t81316 = c2_44236; ({ const Value t81317[] = {x12_44240, y12_44241}; invoke(t81316, NM(276), SITE(50521), t81317, uint32_t(2)); }); });
(void)({ const Value t81318 = c2_44236; ({ const Value t81319[] = {x2_44242, y2_44243}; invoke(t81318, NM(276), SITE(50522), t81319, uint32_t(2)); }); });
(void)({ const double t81320 = (less(G.Fk_5058, Value(11.0), 0) ? Jmax(1.1, ((w_44237 * num(G.Fk_5058)) + 0.5)) : Jmax((thin4_44246 ? 2.2 : 3.0), ((w_44237 * num(G.Fk_5058)) + 1.7))); set(c2_44236, NM(290), Value(t81320), SITE(50523)); t81320; });
(void)({ const Value t81321 = (less(G.Fk_5058, Value(11.0), 0) ? fill_44245 : tint4_44244); set(c2_44236, NM(289), t81321, SITE(50524)); t81321; });
(void)({ const Value t81322 = c2_44236; invoke(t81322, NM(291), SITE(50525), nullptr, uint32_t(0)); });
if (less(G.Fk_5058, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t81323 = Jmax((thin4_44246 ? 0.7 : 1.0), (w_44237 * num(G.Fk_5058))); set(c2_44236, NM(290), Value(t81323), SITE(50526)); t81323; });
(void)({ const Value t81324 = fill_44245; set(c2_44236, NM(289), t81324, SITE(50527)); t81324; });
(void)({ const Value t81325 = c2_44236; invoke(t81325, NM(291), SITE(50528), nullptr, uint32_t(0)); });
return undefined;
}
// path4 164691
Value f5496(Value a2_45186, Value b_45187, Value c2_45164, double n3_45166, Value x_45159, Value l_45167, double r4_45168, double base11_45170, double lo_45171, double span7_45174, double T6_45173, Value L5_45165) { 
double i0_45188 = std::ceil((({ double t83162 = (num(a2_45186) - num(get(c2_45164, NM(103), SITE(51871)))); (t83162 / num(get(c2_45164, NM(85), SITE(51872)))); }) * n3_45166)); double i1_45189 = std::floor((({ double t83163 = (num(b_45187) - num(get(c2_45164, NM(103), SITE(51873)))); (t83163 / num(get(c2_45164, NM(85), SITE(51874)))); }) * n3_45166));
(void)({ const Value t83164 = x_45159; ({ const Value t83165[] = {f5493(a2_45186, l_45167, c2_45164, r4_45168), Value(f5495(a2_45186, base11_45170, lo_45171, span7_45174, T6_45173, c2_45164, n3_45166, L5_45165))}; invoke(t83164, NM(326), SITE(51875), t83165, uint32_t(2)); }); });
{ double i_45190 = i0_45188;
for (; (i_45190 <= i1_45189); (i_45190 = (i_45190 + 1.0))) {
(void)({ const Value t83167 = x_45159; ({ const Value t83168[] = {f5493(({ Value t83170 = get(c2_45164, NM(103), SITE(51876)); add(t83170, Value(({ double t83169 = (i_45190 / n3_45166); (t83169 * num(get(c2_45164, NM(85), SITE(51877)))); }))); }), l_45167, c2_45164, r4_45168), Value(f5495(({ Value t83172 = get(c2_45164, NM(103), SITE(51878)); add(t83172, Value(({ double t83171 = (i_45190 / n3_45166); (t83171 * num(get(c2_45164, NM(85), SITE(51879)))); }))); }), base11_45170, lo_45171, span7_45174, T6_45173, c2_45164, n3_45166, L5_45165))}; invoke(t83167, NM(276), SITE(51880), t83168, uint32_t(2)); }); });
} }
(void)({ const Value t83173 = x_45159; ({ const Value t83174[] = {f5493(b_45187, l_45167, c2_45164, r4_45168), Value(f5495(b_45187, base11_45170, lo_45171, span7_45174, T6_45173, c2_45164, n3_45166, L5_45165))}; invoke(t83173, NM(276), SITE(51881), t83174, uint32_t(2)); }); });
return undefined;
}
// function 170582
Value w5611(const Call& c) { (void)c;   const Value c2_45716 = c.fn->held_()[0];  Value g_45718 = c[0]; 
return Value(({ Value t84242 = get(g_45718, NM(1137), SITE(52999)); !equal(t84242, get(c2_45716, NM(80), SITE(53000))); }));
}
// rest 170703
Value w5627(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45467 = c.fn->held_()[0]; Box* own9_45442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45438 = c.fn->held_()[2]; Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45435 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_45492 = c.fn->held_()[6]; const Value hit3_45444 = c.fn->held_()[7]; Box* HANDS3_45430 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45470 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_45434 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_45451 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_45461 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_45462 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45459 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_45453 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_45469 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_45489 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known5_45439 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_45471 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_45488 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_45770 = c[0]; Value id_45771 = c[1]; 
(void)({ const Value t84423[] = {s2_45770}; call(free4_45467, undefined, t84423, uint32_t(1)); });
Value c2_45772 = ({ const Value t84424[] = {s2_45770, id_45771}; call(own9_45442->v, undefined, t84424, uint32_t(2)); }); Value x_45773 = ({ const Value t84428 = ({ Value t84426; t84426 = ({ const Value t84427 = c2_45772; if (t84427.none()) goto L84425; get(t84427, NM(717), SITE(53149)); }); L84425: t84426; }); !truthy(t84428) ? t84428 : f5591(c2_45772); });
(void)({ const Value t84429[] = {({ const Value t84436 = ({ const Value t84432 = x_45773; !truthy(t84432) ? t84432 : Value(({ Value t84431 = get(c2_45772, NM(143), SITE(53150)); less(t84431, ({ const Value t84430[] = {s2_45770}; call(stamp3_45441->v, undefined, t84430, uint32_t(1)); }), 2); })); }); !truthy(t84436) ? t84436 : Value(!truthy(({ Value t84434; t84434 = ({ const Value t84435 = get(c2_45772, NM(2132), SITE(53151)); if (t84435.none()) goto L84433; get(t84435, NM(12), SITE(53152)); }); L84433: t84434; }))); }), TX(3084)}; call(need3_45438, undefined, t84429, uint32_t(2)); });
Value l_45774 = ({ const Value t84438 = get(({ Value t84437 = G.KITS_130; element(t84437, get(get(c2_45772, NM(717), SITE(53153)), NM(152), SITE(53154))); }), NM(869), SITE(53155)); ({ const Value t84439[] = {Value(function(w5628, "", 1, {c2_45772}, 2))}; invoke(t84438, NM(70), SITE(53156), t84439, uint32_t(1)); }); }); Value p_45775 = f5637(c2_45772, round53_45462, HANDS3_45430);
(void)({ const Value t84440[] = {s2_45770, get(p_45775, NM(743), SITE(53157))}; call(cash3_45436->v, undefined, t84440, uint32_t(2)); });
(void)({ const Value t84441[] = {s2_45770, Value((-num(get(p_45775, NM(743), SITE(53158))))), TX(3204)}; call(pay3_45435->v, undefined, t84441, uint32_t(3)); });
Value t_45776 = TX(2);
for (Walk t84442(l_45774); t84442.next();) { Value x2_45778 = t84442.now();
(void)(t_45776 = ({ Value t84444 = get(x2_45778, NM(80), SITE(53159)); f5542(s2_45770, c2_45772, t84444, ({ const Value t84443[] = {s2_45770, get(get(HANDS3_45430->v, NM(2191), SITE(53160)), NM(2186), SITE(53161))}; call(hit3_45444, undefined, t84443, uint32_t(2)); }), TX(3159), FAULTS2_45431, cap5_45459, the2_45453, canHave2_45469, bodily_45489, known5_45439, stamp3_45441, sponsorOffers2_45471, OWNED2_45488); }));
}
(void)({ const Value t84447 = ({ Value t84446 = ({ const Value t84445[] = {s2_45770}; call(stamp3_45441->v, undefined, t84445, uint32_t(1)); }); add(t84446, get(p_45775, NM(2176), SITE(53162))); }); set(c2_45772, NM(143), t84447, SITE(53163)); t84447; });
(void)({ const Value t84448 = listed({TX(3159), get(c2_45772, NM(143), SITE(53164))}); set(c2_45772, NM(81), t84448, SITE(53165)); t84448; });
(void)({ const Value t84449 = glue({TX(3206), t_45776}); set(c2_45772, NM(2097), t84449, SITE(53166)); t84449; });
(void)({ const Value t84450[] = {s2_45770, TX(3159), get(({ Value t84451 = G.KITS_130; element(t84451, get(get(c2_45772, NM(717), SITE(53167)), NM(152), SITE(53168))); }), NM(6), SITE(53169)), TX(3207), ({ const Value t84454 = ({ const Value t84452 = l_45774; ({ const Value t84453[] = {Value(function(w5629, "", 1, {}, 2))}; invoke(t84452, NM(206), SITE(53170), t84453, uint32_t(1)); }); }); ({ const Value t84455[] = {Value(0.0), Value(8.0)}; invoke(t84454, NM(74), SITE(53171), t84455, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_45470->v, undefined, t84450, uint32_t(7)); });
(void)({ const Value t84456[] = {s2_45770, glue({TX(3208), ({ const Value t84457[] = {get(({ Value t84458 = G.KITS_130; element(t84458, get(get(c2_45772, NM(717), SITE(53172)), NM(152), SITE(53173))); }), NM(6), SITE(53174))}; call(carName2_45451->v, undefined, t84457, uint32_t(1)); }), TX(3209), ({ const Value t84459[] = {get(p_45775, NM(743), SITE(53175))}; call(money2_45461->v, undefined, t84459, uint32_t(1)); }), TX(3037), get(p_45775, NM(2176), SITE(53176)), TX(3210)})}; call(note2_45434->v, undefined, t84456, uint32_t(2)); });
return undefined;
}
// dream 170743
Value w5635(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45467 = c.fn->held_()[0]; Box* own9_45442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45438 = c.fn->held_()[2]; Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_45445 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_45434 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_45447 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_45791 = c[0]; Value id_45792 = c[1]; Value who3_45793 = c[2]; 
(void)({ const Value t84502[] = {s2_45791}; call(free4_45467, undefined, t84502, uint32_t(1)); });
Value c2_45794 = ({ const Value t84503[] = {s2_45791, id_45792}; call(own9_45442->v, undefined, t84503, uint32_t(2)); }); Value k_45795 = ({ const Value t84504 = c2_45794; !truthy(t84504) ? t84504 : f5601(s2_45791, c2_45794, die2_45447); });
(void)({ const Value t84505[] = {({ const Value t84506 = k_45795; !truthy(t84506) ? t84506 : f5590(s2_45791, c2_45794, stamp3_45441); }), TX(3183)}; call(need3_45438, undefined, t84505, uint32_t(2)); });
(void)({ const Value t84507[] = {element(get(element(G.DOOMED_131, k_45795), NM(1283), SITE(53206)), who3_45793), TX(3214)}; call(need3_45438, undefined, t84507, uint32_t(2)); });
Value d_45796 = ({ const Value t84509 = get(s2_45791, NM(2142), SITE(53209)); Value t84508 = get(t84509, NM(2145), SITE(53207)); if (!truthy(t84508)) { t84508 = made(SHAPE(869), {k_45795, get(c2_45794, NM(80), SITE(53210)), TX(191), Value(array()), Value(0.0)}); set(t84509, NM(2145), t84508, SITE(53208)); } t84508; });
(void)({ const Value t84510[] = {Value((equal(get(d_45796, NM(1613), SITE(53211)), TX(191)) && !truthy(({ const Value t84511 = get(d_45796, NM(2177), SITE(53212)); ({ const Value t84512[] = {who3_45793}; invoke(t84511, NM(443), SITE(53213), t84512, uint32_t(1)); }); })))), TX(3215)}; call(need3_45438, undefined, t84510, uint32_t(2)); });
(void)({ const Value t84513 = get(d_45796, NM(2177), SITE(53214)); ({ const Value t84514[] = {who3_45793}; invoke(t84513, NM(2), SITE(53215), t84514, uint32_t(1)); }); });
if (less(lengthOf(get(d_45796, NM(2177), SITE(53216)), SITE(53217)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t84515 = TX(3066); set(d_45796, NM(1613), t84515, SITE(53218)); t84515; });
(void)({ const Value t84519 = ({ Value t84518 = add(({ const Value t84516[] = {s2_45791}; call(stamp3_45441->v, undefined, t84516, uint32_t(1)); }), Value(3.0)); add(t84518, Value(std::floor(num(({ const Value t84517[] = {s2_45791, Value(0.0), Value(4.0)}; call(between6_45445->v, undefined, t84517, uint32_t(3)); }))))); }); set(d_45796, NM(81), t84519, SITE(53219)); t84519; });
(void)({ const Value t84520[] = {s2_45791, glue({TX(3216), get(element(G.DOOMED_131, k_45795), NM(466), SITE(53220)), TX(3217)})}; call(note2_45434->v, undefined, t84520, uint32_t(2)); });
return undefined;
}
// function 170765
Value w5640(const Call& c) { (void)c;     Value n3_45805 = c[0]; Value x_45806 = c[1]; 
return add(n3_45805, get(x_45806, NM(2172), SITE(53236)));
}
// level 172100
Value w5699(const Call& c) { (void)c;   Box* n3_45848 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45847 = c.fn->held_()[1];  Value s2_45986 = c[0]; 
return Value((!!truthy(({ Value t84900; t84900 = get(({ const Value t84901 = get(s2_45986, NM(2196), SITE(53613)); if (t84901.none()) goto L84899; get(t84901, NM(116), SITE(53614)); }), NM(702), SITE(53615)); L84899: t84900; })) || (f5682(s2_45986, D11_45847) > 8.0)));
}
// function 173112
Value w5811(const Call& c) { (void)c;     Value x_46404 = c[0]; 
return get(x_46404, NM(2306), SITE(54722));
}
// function 173188
Value w5831(const Call& c) { Globals& G = *now_; (void)c;     Value k_46453 = c[0]; 
return ({ Value t86300; t86300 = ({ const Value t86301 = element(G.LAND2_5850, k_46453); if (t86301.none()) goto L86299; get(t86301, NM(1571), SITE(54860)); }); L86299: t86300; });
}
// myPart 174814
Value f5909(Value s2_46758, Value car3_46759, Value cost_46760) { Globals& G = *now_; 
Value v_46761 = ({ const Value t87491[] = {({ const Value t87492[] = {cost_46760, Value(0.0), Value(Jmax(0.0, ({ Value t87494 = get(car3_46759, NM(2270), SITE(56098)); (num(t87494) - num(({ const Value t87493 = get(car3_46759, NM(2369), SITE(56099)); truthy(t87493) ? t87493 : Value(0.0); }))); })))}; call(G.clamp40_5701, undefined, t87492, uint32_t(3)); })}; call(G.round52_5706, undefined, t87491, uint32_t(1)); });
(void)({ const Value t87496 = add(({ const Value t87495 = get(car3_46759, NM(2369), SITE(56100)); truthy(t87495) ? t87495 : Value(0.0); }), v_46761); set(car3_46759, NM(2369), t87496, SITE(56101)); t87496; });
if (truthy(v_46761)) {
(void)f5762(s2_46758, Value((-num(v_46761))), TX(3302));
}
return v_46761;
}
// work 175193
Value w5942(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46896 = c.fn->held_()[0];   
(void)f5762(s2_46896, Value(G.WINTERPAY_5766), TX(3914));
(void)({ const Value t88200[] = {s2_46896, ({ const Value t88201[] = {s2_46896, TX(3915), listed({TX(3916), TX(3917), glue({TX(3918), (truthy(lengthOf(get(s2_46896, NM(1508), SITE(56837)), SITE(56838))) ? glue({TX(3208), ({ const Value t88202[] = {get(element(get(s2_46896, NM(1508), SITE(56835)), 0.0), NM(495), SITE(56836))}; call(G.ride5_5731, undefined, t88202, uint32_t(1)); })}) : TX(3919)), TX(3920)})})}; call(G.say3_5714, undefined, t88201, uint32_t(3)); })}; call(G.note_5782, undefined, t88200, uint32_t(2)); });
return undefined;
}
// function 175380
Value w5993(const Call& c) { (void)c;   const Value q2_47001 = c.fn->held_()[0];  Value c3_47004 = c[0]; 
return ({ Value t88595; t88595 = ({ const Value t88597 = ({ const Value t88596 = q2_47001; if (t88596.none()) goto L88594; get(t88596, NM(1508), SITE(57186)); }); if (t88597.none()) goto L88594; ({ const Value t88598[] = {get(c3_47004, NM(495), SITE(57187))}; invoke(t88597, NM(443), SITE(57188), t88598, uint32_t(1)); }); }); L88594: t88595; });
}
// function 179485
Value w6288(const Call& c) { (void)c;     Value p2_48084 = c[0]; 
return ({ const Value t91392 = listed({listed({TX(4557), TX(1900)}), listed({TX(4558), TX(4146)}), listed({TX(4559), TX(1829)})}); ({ const Value t91393[] = {Value(function(w6289, "", 2, {p2_48084}, 2))}; invoke(t91392, NM(21), SITE(58784), t91393, uint32_t(1)); }); });
}
// view 180648
Value w6365(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48276 = c.fn->held_()[0]; const double y02_48277 = num(c.fn->held_()[1]);  Value t_48281 = c[0]; 
return (less(t_48281, Value(7.6), 0) ? listed({X_48276, Value(1.0), ({ const Value t92013[] = {Value(1.45), Value(1.7), ({ const Value t92014[] = {t_48281, Value(0.0), Value(6.0)}; call(G.S37_6191, undefined, t92014, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92013, uint32_t(3)); })}) : (less(t_48281, Value(13.1), 0) ? listed({({ const Value t92015[] = {Value((num(X_48276) - 0.05)), add(X_48276, Value(0.1)), ({ const Value t92016[] = {t_48281, Value(10.0), Value(11.4)}; call(G.S37_6191, undefined, t92016, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92015, uint32_t(3)); }), ({ const Value t92017[] = {Value(0.36), Value((y02_48277 + 0.1)), ({ const Value t92018[] = {t_48281, Value(10.0), Value(11.4)}; call(G.S37_6191, undefined, t92018, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92017, uint32_t(3)); }), ({ const Value t92019[] = {Value(4.6), Value(5.2), ({ const Value t92020[] = {t_48281, Value(10.0), Value(11.4)}; call(G.S37_6191, undefined, t92020, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92019, uint32_t(3)); })}) : listed({X_48276, Value(1.0), Value(1.6)})));
}
// function 180900
Value w6423(const Call& c) { (void)c;   const Value G22_48444 = c.fn->held_()[0];  Value q2_48461 = c[0]; 
return Value(function(w6424, "", 1, {G22_48444}, 2));
}
// small10 181488
Value f6570(Value c2_48989, Value what_48990) { Globals& G = *now_; 
const Value t93310 = c2_48989; needObject(t93310); Value G22_48991 = get(t93310, NM(703), SITE(59956)); Value ex_48992 = get(G22_48991, NM(2133), SITE(59957)); double y_48993 = 0.42; Value mx_48994 = add(ex_48992, Value(0.62)); bool big4_48995 = equal(what_48990, TX(1563)); Value part3_48996 = element(made(SHAPE(1127), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_48990);
return made(SHAPE(1003), {what_48990, listed({add(ex_48992, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_48989, NM(425), SITE(59958)), ((big4_48995 && equal(get(c2_48989, NM(425), SITE(59959)), TX(3157))) ? TX(4813) : what_48990)})}), ({ Arr* t93311 = array(3); spread(t93311, ({ const Value t93312[] = {({ const Value t93313[] = {Value(0.02), Value(0.9)}; call(G.backs2_6027, undefined, t93313, uint32_t(2)); }), TX(4240)}; call(G.cue_6031, undefined, t93312, uint32_t(2)); })); spread(t93311, (equal(what_48990, TX(4238)) ? listed({listed({Value(1.0), TX(4808), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t93311, (big4_48995 ? listed({listed({Value(2.13), TX(4247), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t93314[] = {({ const Value t93315[] = {Value(3.62), Value(4.6)}; call(G.backs2_6027, undefined, t93315, uint32_t(2)); }), TX(4240)}; call(G.cue_6031, undefined, t93314, uint32_t(2)); }))); Value{t93311}; }), Value(function(w6571, "at", 1, {Value(big4_48995), c2_48989, mx_48994, ex_48992, Value(y_48993), what_48990, G22_48991}, 0))});
}
// function 193946
Value w6836(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_50048 = c.fn->held_()[0]; const Value old3_50061 = c.fn->held_()[1];  const Value t95613 = listOf(c[0]); Value n3_50066 = element(t95613, 0.0); Value k_50067 = c[1]; 
Value s2_50068 = element(get(r4_50048, NM(2548), SITE(61829)), k_50067); Value o_50069 = element(old3_50061, k_50067);
Value d_50070 = (truthy(({ const Value t95615 = s2_50068; !truthy(t95615) ? t95615 : o_50069; })) ? Value(({ Value t95614 = element(s2_50068, 0.0); (num(t95614) - num(element(o_50069, 0.0))); })) : null);
return glue({TX(2854), n3_50066, TX(2968), (truthy(s2_50068) ? ({ const Value t95616[] = {element(s2_50068, 0.0)}; call(G.f2_6799, undefined, t95616, uint32_t(1)); }) : TX(2919)), TX(2973), (truthy(s2_50068) ? ({ const Value t95617 = G.U_21; ({ const Value t95618[] = {element(s2_50068, 1.0), Value(1.0)}; invoke(t95617, NM(296), SITE(61830), t95618, uint32_t(2)); }); }) : TX(2)), TX(2855), (looseEqual(d_50070, null) ? TX(2) : ({ Value t95620 = (less(d_50070, Value(0.0), 1) ? TX(2972) : TX(5093)); add(t95620, ({ const Value t95619[] = {Value(std::fabs(num(d_50070)))}; call(G.f2_6799, undefined, t95619, uint32_t(1)); })); })), TX(2856)});
}
// function 196829
Value w6892(const Call& c) { (void)c;   const Value base11_50236 = c.fn->held_()[0];  const Value t96572 = listOf(c[0]); Value a2_50238 = element(t96572, 0.0); Value q2_50239 = element(t96572, 1.0); 
return ({ const Value t96573 = q2_50239; !truthy(t96573) ? t96573 : Value(!equal(q2_50239, element(base11_50236, a2_50238))); });
}
// querySelector 11
Value w6925(const Call& c) { (void)c;      
return null;
}
// metric 520
Value w6988(const Call& c) { (void)c;     Value car3_50505 = c[0]; 
return listed({listed({TX(2813), listed({listed({TX(2863), TX(2822), TX(2823), Value(0.0), get(car3_50505, NM(2520), SITE(64461))}), listed({TX(5383), TX(2825), TX(2826), Value(0.0), get(car3_50505, NM(2521), SITE(64462)), Value(0.0), Value(0.0), Value(((-num(get(car3_50505, NM(2521), SITE(64463)))) * 0.3))}), listed({TX(5384), TX(5385), TX(5386), Value(1.0), Value((equal(get(car3_50505, NM(2058), SITE(64464)), TX(1326)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5387), TX(5388), TX(5386), Value(0.0), get(car3_50505, NM(2522), SITE(64465))}), listed({TX(5389), TX(5390), TX(5111), Value(0.0), Value((equal(get(car3_50505, NM(2058), SITE(64466)), TX(1326)) ? 130.0 : 300.0))}), listed({TX(5391), TX(5392), TX(5393), Value(1.0), Value(40.0)}), listed({TX(5394), TX(5395), TX(5111), Value(1.0), Value(50.0)}), listed({TX(4546), TX(5396), TX(4546), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5397), ({ Arr* t98027 = array(6); t98027->push((equal(get(car3_50505, NM(2058), SITE(64470)), TX(1326)) ? listed({TX(1663), TX(5398), TX(1663), Value(2.0), Value(1.1)}) : listed({TX(5225), TX(5399), TX(5225), Value(2.0), Value((num(get(car3_50505, NM(2054), SITE(64467))) * 1.8)), Value((num(get(car3_50505, NM(2054), SITE(64468))) * 1.12)), Value((num(get(car3_50505, NM(2054), SITE(64469))) * 1.35))}))); spread(t98027, (equal(get(car3_50505, NM(2058), SITE(64471)), TX(2875)) ? listed({listed({TX(5400), TX(5401), TX(5402), Value(0.0), Value(170.0)})}) : Value(array()))); t98027->push(listed({TX(2680), TX(5403), TX(5404), Value(0.0), Value((num(get(car3_50505, NM(2520), SITE(64472))) * 1.25))})); t98027->push(listed({TX(54), TX(5405), TX(5404), Value(1.0), Value((num(get(car3_50505, NM(2520), SITE(64473))) * 0.09))})); t98027->push(listed({TX(5406), TX(5407), TX(5322), Value(1.0), ({ const Value t98031 = ({ Value t98029; t98029 = ({ const Value t98030 = get(car3_50505, NM(775), SITE(64474)); if (t98030.none()) goto L98028; get(t98030, NM(130), SITE(64475)); }); L98028: t98029; }); truthy(t98031) ? t98031 : Value(60.0); })})); spread(t98027, (less(({ Value t98033; t98033 = ({ const Value t98034 = get(car3_50505, NM(2345), SITE(64476)); if (t98034.none()) goto L98032; get(t98034, NM(2288), SITE(64477)); }); L98032: t98033; }), Value(0.0), 1) ? listed({listed({TX(1259), TX(5408), TX(5111), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t98027}; })}), listed({TX(3549), ({ const Value t98035 = listed({listed({TX(5409), TX(5410), TX(5297), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5411), TX(5412), TX(5297), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5413), TX(5414), TX(5386), Value(1.0), Value(7.0)}), listed({TX(5415), TX(5416), TX(5297), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t98036[] = {Value(function(w6989, "", 1, {car3_50505}, 2))}; invoke(t98035, NM(70), SITE(64478), t98036, uint32_t(1)); }); })}), listed({TX(5417), listed({listed({TX(5418), TX(5419), TX(5420), Value(0.0), get(car3_50505, NM(2524), SITE(64479))}), listed({TX(3023), TX(5421), TX(5111), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5422), TX(5159), TX(5297), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5423), TX(5424), TX(5425), Value(0.0), get(car3_50505, NM(2005), SITE(64480))}), listed({TX(5426), TX(5427), TX(5428), Value(0.0), Value(900.0)})})}), listed({TX(5429), listed({listed({TX(199), TX(5430), TX(199), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5431), TX(5432), TX(5297), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5433), TX(5434), TX(5297), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3301), TX(5435), TX(5111), Value(0.0), Value(100.0)})})})});
}
// ownOf 791
Value w7034(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50650 = c[0]; Value t_50651 = c[1]; Value calm2_50652 = c[2]; Value but_50653 = c[3]; 
Value L5_50654 = ({ const Value t98349 = ({ const Value t98347 = ({ const Value t98346[] = {car3_50650}; call(G.suits_87, undefined, t98346, uint32_t(1)); }); ({ const Value t98348[] = {Value(function(w7035, "", 1, {but_50653}, 2))}; invoke(t98347, NM(70), SITE(64753), t98348, uint32_t(1)); }); }); ({ const Value t98350[] = {Value(function(w7036, "", 1, {t_50651, calm2_50652}, 2))}; invoke(t98349, NM(16), SITE(64754), t98350, uint32_t(1)); }); });
if (truthy(get(get(G.HUD_71, NM(1173), SITE(64755)), NM(792), SITE(64756)))) {
(void)({ double t98352 = Jmin(num(lengthOf(L5_50654, SITE(64759))), 1.0); ({ const Value t98351 = get(get(G.HUD_71, NM(1173), SITE(64757)), NM(792), SITE(64758)); put(L5_50654, Value(t98352), t98351); t98351; }); });
}
return L5_50654;
}
// function 975
Value w7072(const Call& c) { (void)c;     Value c2_50788 = c[0]; 
return element(c2_50788, 0.0);
}
// function 1068
Value w7087(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50824 = c.fn->held_()[0]; const double cw_50850 = num(c.fn->held_()[1]); const Value grey2_50808 = c.fn->held_()[2]; const Value Q6_50812 = c.fn->held_()[3];  const Value t98823 = listOf(c[0]); Value k_50862 = element(t98823, 0.0); Value X_50863 = element(t98823, 1.0); Value Y_50864 = element(t98823, 2.0); 
return ({ const Value t98824 = G.HUD_71; ({ const Value t98825[] = {x_50824, listed({f7077(k_50862, Q6_50812)}), X_50863, Value((num(add(X_50863, Value(cw_50850))) - 4.0)), Y_50864, made(SHAPE(1267), {Value(18.0), grey2_50808})}; invoke(t98824, NM(1494), SITE(65205), t98825, uint32_t(6)); }); });
}
// speedo 1563
Value f7159(Value p_51273, double x_51274, double y_51275, double r4_51276, Value max13_51277, Value o_51278, Value figured_51198, Value LEAN0_51188, Value U2_51179) { if (missing(o_51278)) o_51278 = Value(object()); 
Value top3_51279 = f7151(max13_51277, U2_51179); Value a0_51280 = ({ const Value t99533 = get(o_51278, NM(2729), SITE(65794)); !t99533.none() ? t99533 : Value((-130.0)); }); Value a1_51281 = ({ const Value t99534 = get(o_51278, NM(2730), SITE(65795)); !t99534.none() ? t99534 : Value(130.0); }); double q2_51282 = 0.6; double h4_51283 = Jmax((r4_51276 * 0.15), (7.0 / num(get(p_51273, NM(152), SITE(65796))))); double room9_51284 = (((((num(a1_51281) - num(a0_51280)) / 180.0) * M_PI) * r4_51276) * q2_51282); Value every2_51285 = ({ const Value t99537 = ({ const Value t99535 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t99536[] = {Value(function(w7160, "", 1, {Value(room9_51284), top3_51279, Value(h4_51283)}, 2))}; invoke(t99535, NM(208), SITE(65797), t99536, uint32_t(1)); }); }); truthy(t99537) ? t99537 : Value(100.0); });
(void)({ const Value t99538[] = {p_51273, Value(x_51274), Value(y_51275), Value((r4_51276 * 0.92)), max13_51277, made(SHAPE(1294), {a0_51280, a1_51281, every2_51285, Value(h4_51283), ({ const Value t99539 = get(o_51278, NM(190), SITE(65798)); truthy(t99539) ? t99539 : TX(5517); }), LEAN0_51188, Value((q2_51282 / 0.92)), get(o_51278, NM(1757), SITE(65799)), get(o_51278, NM(481), SITE(65800)), listed({Value(0.14), Value(0.08)}), listed({Value((r4_51276 * 0.042)), Value((r4_51276 * 0.024))}), Value(0.38)})}; call(figured_51198, undefined, t99538, uint32_t(6)); });
return undefined;
}
// function 2692
Value w7246(const Call& c) { (void)c;   const Value p_51855 = c.fn->held_()[0];  const Value t101238 = listOf(c[0]); Value c2_51871 = element(t101238, 0.0); Value on14_51872 = element(t101238, 1.0); Value i_51873 = c[1]; 
return ({ const Value t101239 = p_51855; ({ const Value t101240[] = {Value(((-8.0) + (num(i_51873) * 8.0))), Value(34.0), Value(2.8), (truthy(on14_51872) ? c2_51871 : TX(652))}; invoke(t101239, NM(349), SITE(66797), t101240, uint32_t(4)); }); });
}
// max 2766
Value w7252(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 3281
Value w7296(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value p_52229 = c.fn->held_()[1]; const Value W9_52232 = c.fn->held_()[2];  const Value t102127 = listOf(c[0]); Value X_52238 = element(t102127, 0.0); Value y_52239 = element(t102127, 1.0); Value d_52240 = element(t102127, 2.0); Value a2_52241 = element(t102127, 3.0); Value b_52242 = element(t102127, 4.0); Value i_52243 = c[1]; 
{ double k_52244 = 0.0;
for (; (k_52244 <= 4.0); (k_52244 = (k_52244 + 1.0))) {
{
Value w_52245 = ({ const Value t102129[] = {Value((num(d_52240) * ((-52.0) + (20.0 * k_52244))))}; call(clk2_51168, undefined, t102129, uint32_t(1)); }); double c2_52246 = std::cos(num(w_52245)); double s2_52247 = std::sin(num(w_52245));
(void)({ const Value t102130 = p_52229; ({ const Value t102131[] = {((truthy(i_52243) ? (k_52244 == 4.0) : (k_52244 == 0.0)) ? TX(5835) : W9_52232), Value((truthy(Jmod(k_52244, 2.0)) ? 1.0 : 2.0)), add(X_52238, Value((c2_52246 * 20.5))), add(y_52239, Value((s2_52247 * 20.5))), add(X_52238, Value((c2_52246 * 15.8))), add(y_52239, Value((s2_52247 * 15.8)))}; invoke(t102130, NM(49), SITE(67298), t102131, uint32_t(6)); }); });
}
} }
(void)({ const Value t102132 = p_52229; ({ const Value t102133[] = {a2_52241, Value((num(X_52238) - (num(d_52240) * 11.0))), add(y_52239, Value(6.0)), Value(6.4), W9_52232, made(SHAPE(185), {Value(5.0)})}; invoke(t102132, NM(440), SITE(67299), t102133, uint32_t(6)); }); });
(void)({ const Value t102134 = p_52229; ({ const Value t102135[] = {b_52242, add(X_52238, Value((num(d_52240) * 11.0))), add(y_52239, Value(6.0)), Value(6.4), W9_52232, made(SHAPE(185), {Value(5.0)})}; invoke(t102134, NM(440), SITE(67300), t102135, uint32_t(6)); }); });
return undefined;
}
// live 3505
Value w7320(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51176 = c.fn->held_()[0]; const Value water5_51173 = c.fn->held_()[1]; const Value oilP2_51171 = c.fn->held_()[2]; const Value fuel2_51174 = c.fn->held_()[3]; const Value clk2_51168 = c.fn->held_()[4]; const Value clamp64_51170 = c.fn->held_()[5]; const Value SOFT11_51186 = c.fn->held_()[6]; const Value TOP17_51190 = c.fn->held_()[7]; const Value bodyOf3_51180 = c.fn->held_()[8]; const Value U2_51179 = c.fn->held_()[9];  Value p_52396 = c[0]; Value S44_52397 = c[1]; Value D11_52398 = c[2]; Value v_52399 = c[3]; 
Value t_52400 = get(v_52399, NM(174), SITE(67494)); Value N8_52401 = TX(5477); Value hub2_52402 = TX(5804); Value x_52403 = get(p_52396, NM(7), SITE(67495));
(void)({ const Value t102468 = listed({({ const Value t102464[] = {t_52400}; call(volt2_51176, undefined, t102464, uint32_t(1)); }), ({ const Value t102465[] = {t_52400}; call(water5_51173, undefined, t102465, uint32_t(1)); }), ({ const Value t102466[] = {t_52400}; call(oilP2_51171, undefined, t102466, uint32_t(1)); }), ({ const Value t102467[] = {t_52400, D11_52398}; call(fuel2_51174, undefined, t102467, uint32_t(2)); })}); ({ const Value t102469[] = {Value(function(w7321, "", 2, {clk2_51168, clamp64_51170, p_52396, N8_52401, self}, 2))}; invoke(t102468, NM(21), SITE(67496), t102469, uint32_t(1)); }); });
(void)({ const Value t102475 = listed({listed({TX(5553), ({ const Value t102470 = get(v_52399, NM(220), SITE(67497)); !truthy(t102470) ? t102470 : Value(!!truthy(get(t_52400, NM(2695), SITE(67498)))); })}), listed({TX(5829), ({ const Value t102471 = get(v_52399, NM(220), SITE(67499)); !truthy(t102471) ? t102471 : Value(!truthy(get(t_52400, NM(2531), SITE(67500)))); })}), listed({TX(5829), ({ const Value t102474 = ({ const Value t102472 = get(v_52399, NM(220), SITE(67501)); !truthy(t102472) ? t102472 : get(t_52400, NM(2531), SITE(67502)); }); !truthy(t102474) ? t102474 : Value(less(({ const Value t102473 = get(t_52400, NM(2694), SITE(67503)); truthy(t102473) ? t102473 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5829), Value(!!truthy(get(t_52400, NM(1512), SITE(67504))))})}); ({ const Value t102476[] = {Value(function(w7322, "", 2, {p_52396}, 2))}; invoke(t102475, NM(21), SITE(67505), t102476, uint32_t(1)); }); });
(void)f7147(p_52396, get(v_52399, NM(1110), SITE(67506)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT11_51186);
(void)({ Value t102479 = get(v_52399, NM(38), SITE(67507)); f7147(p_52396, t102479, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t102477 = v_52399; ({ const Value t102478[] = {TX(5511), TX(5941)}; invoke(t102477, NM(190), SITE(67508), t102478, uint32_t(2)); }); }), undefined, SOFT11_51186); });
for (Walk t102480(listed({listed({Value(67.0), ({ const Value t102482[] = {Value(((-118.0) + (236.0 * num(f7152(v_52399, f7148(D11_52398, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t102482, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t102483 = p_52396; ({ const Value t102484[] = {S44_52397, get(v_52399, NM(0), SITE(67509))}; invoke(t102483, NM(1502), SITE(67510), t102484, uint32_t(2)); }); })})})); t102480.next();) { const Value t102481 = listOf(t102480.now()); Value X_52415 = element(t102481, 0.0); Value w_52416 = element(t102481, 1.0);
{
(void)({ const Value t102485 = p_52396; ({ const Value t102486[] = {X_52415, Value(6.0), w_52416, TX(5533), Value(55.0), Value(4.4), N8_52401, Value(0.0)}; invoke(t102485, NM(1512), SITE(67511), t102486, uint32_t(8)); }); });
(void)({ const Value t102487 = p_52396; ({ const Value t102488[] = {X_52415, Value(6.0), add(w_52416, Value(M_PI)), TX(1389), Value(17.0), Value(3.6), TX(5681), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102487, NM(1512), SITE(67512), t102488, uint32_t(9)); }); });
(void)({ const Value t102489 = p_52396; ({ const Value t102490[] = {X_52415, Value(6.0), Value(10.5), hub2_52402}; invoke(t102489, NM(349), SITE(67513), t102490, uint32_t(4)); }); });
(void)({ const Value t102491 = p_52396; ({ const Value t102492[] = {X_52415, Value(6.0), Value(10.5), Value(0.8), TX(5512)}; invoke(t102491, NM(48), SITE(67514), t102492, uint32_t(5)); }); });
}
}
return undefined;
}
// lin 4694
Value w7380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_52794 = c[0]; Value y02_52795 = c[1]; Value x12_52796 = c[2]; Value y12_52797 = c[3]; Value s2_52798 = restArgs(c, 4); 
Value g_52799 = ({ const Value t103237 = get(self, NM(7), SITE(67992)); ({ const Value t103238[] = {x02_52794, y02_52795, x12_52796, y12_52797}; invoke(t103237, NM(301), SITE(67993), t103238, uint32_t(4)); }); });
(void)({ const Value t103239 = s2_52798; ({ const Value t103240[] = {Value(function(w7381, "", 2, {g_52799, s2_52798}, 2))}; invoke(t103239, NM(21), SITE(67994), t103240, uint32_t(1)); }); });
return g_52799;
}
// block 5181
Value w7452(const Call& c) { (void)c;     Value p_53124 = c[0]; Value S44_53125 = c[1]; Value col_53126 = c[2]; 
{ double i_53127 = 0.0;
for (; (i_53127 < 22.0); (i_53127 = (i_53127 + 1.0))) {
{
Value a2_53128 = add(({ const Value t103960 = p_53124; ({ const Value t103961[] = {S44_53125, Value((({ Value t103962 = get(S44_53125, NM(130), SITE(68468)); (num(t103962) * i_53127); }) / 22.0))}; invoke(t103960, NM(1502), SITE(68469), t103961, uint32_t(2)); }); }), Value(0.012)); double b_53129 = (num(({ const Value t103963 = p_53124; ({ const Value t103964[] = {S44_53125, Value((({ Value t103965 = get(S44_53125, NM(130), SITE(68470)); (num(t103965) * (i_53127 + 1.0)); }) / 22.0))}; invoke(t103963, NM(1502), SITE(68471), t103964, uint32_t(2)); }); })) - 0.012); Value c2_53130 = ({ const Value t103966[] = {Value(i_53127), Value((({ Value t103967 = get(S44_53125, NM(130), SITE(68472)); (num(t103967) * (i_53127 + 0.5)); }) / 22.0))}; call(col_53126, undefined, t103966, uint32_t(2)); });
if (!truthy(c2_53130)) {
continue;
}
Value q2_53131 = listed({Value(std::cos(num(a2_53128))), Value(std::sin(num(a2_53128))), Value(std::cos(b_53129)), Value(std::sin(b_53129))});
(void)({ const Value t103968 = p_53124; ({ const Value t103969[] = {listed({Value((num(element(q2_53131, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_53131, 1.0)) * 104.0))), Value((num(element(q2_53131, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_53131, 1.0)) * 128.0))), Value((num(element(q2_53131, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_53131, 3.0)) * 128.0))), Value((num(element(q2_53131, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_53131, 3.0)) * 104.0)))})}; invoke(t103968, NM(314), SITE(68473), t103969, uint32_t(1)); }); });
(void)({ const Value t103970 = c2_53130; set(get(p_53124, NM(7), SITE(68474)), NM(27), t103970, SITE(68475)); t103970; });
(void)({ const Value t103971 = get(p_53124, NM(7), SITE(68476)); invoke(t103971, NM(204), SITE(68477), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pos 5705
Value w7486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53333 = c[0]; Value r4_53334 = c[1]; 
Value f3_53335 = ({ const Value t104799[] = {Value((num(r4_53334) / num(get(S44_53333, NM(130), SITE(69000)))))}; call(G.clamp2_136, undefined, t104799, uint32_t(1)); });
return listed({({ const Value t104800 = self; ({ const Value t104801[] = {f3_53335}; invoke(t104800, NM(477), SITE(69001), t104801, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t104802 = self; ({ const Value t104803[] = {f3_53335}; invoke(t104802, NM(145), SITE(69002), t104803, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// function 6094
Value w7515(const Call& c) { (void)c;   const Value p_53509 = c.fn->held_()[0];  const Value t105365 = listOf(c[0]); Value c2_53521 = element(t105365, 0.0); Value on14_53522 = element(t105365, 1.0); Value i_53523 = c[1]; 
return ({ const Value t105366 = p_53509; ({ const Value t105367[] = {Value(((-13.5) + (num(i_53523) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_53522) ? c2_53521 : TX(5535))}; invoke(t105366, NM(476), SITE(69348), t105367, uint32_t(6)); }); });
}
// D11 6153
Value f7519(double r4_53542, Value c2_53543, Value e_53544, Value x_53538) { Globals& G = *now_; 
(void)({ const Value t105472 = x_53538; invoke(t105472, NM(119), SITE(69415), nullptr, uint32_t(0)); });
(void)({ const Value t105473 = x_53538; ({ const Value t105474[] = {Value(0.0), Value(22.0), Value(r4_53542), Value((G.PI_134 * 1.02)), Value((G.PI_134 * 1.98))}; invoke(t105473, NM(275), SITE(69416), t105474, uint32_t(5)); }); });
(void)({ const Value t105475 = x_53538; ({ const Value t105476[] = {Value(r4_53542), Value(74.0), Value((r4_53542 - 20.0)), Value(74.0), Value(12.0)}; invoke(t105475, NM(2751), SITE(69417), t105476, uint32_t(5)); }); });
(void)({ const Value t105477 = x_53538; ({ const Value t105478[] = {Value(((-r4_53542) + 20.0)), Value(74.0)}; invoke(t105477, NM(276), SITE(69418), t105478, uint32_t(2)); }); });
(void)({ const Value t105479 = x_53538; ({ const Value t105480[] = {Value((-r4_53542)), Value(74.0), Value((-r4_53542)), Value(30.0), Value(12.0)}; invoke(t105479, NM(2751), SITE(69419), t105480, uint32_t(5)); }); });
(void)({ const Value t105481 = x_53538; invoke(t105481, NM(277), SITE(69420), nullptr, uint32_t(0)); });
(void)({ const Value t105482 = c2_53543; set(x_53538, NM(27), t105482, SITE(69421)); t105482; });
(void)({ const Value t105483 = x_53538; invoke(t105483, NM(204), SITE(69422), nullptr, uint32_t(0)); });
if (truthy(e_53544)) {
{
(void)({ const Value t105484 = e_53544; set(x_53538, NM(289), t105484, SITE(69423)); t105484; });
(void)({ const double t105485 = 1.4; set(x_53538, NM(290), Value(t105485), SITE(69424)); t105485; });
(void)({ const Value t105486 = x_53538; invoke(t105486, NM(291), SITE(69425), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// low 6242
Value w7531(const Call& c) { (void)c; Value self = c.self;    Value p_53580 = c[0]; Value f3_53581 = c[1]; Value c2_53582 = c[2]; 
Value x_53583 = add(({ const Value t105563 = self; ({ const Value t105564[] = {f3_53581}; invoke(t105563, NM(477), SITE(69483), t105564, uint32_t(1)); }); }), Value(8.0)); Value y_53584 = add(({ const Value t105565 = self; ({ const Value t105566[] = {f3_53581}; invoke(t105565, NM(560), SITE(69484), t105566, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t105567 = p_53580; ({ const Value t105568[] = {listed({Value((num(x_53583) - 4.0)), add(y_53584, Value(1.6)), add(x_53583, Value(4.2)), Value((num(y_53584) - 3.0)), add(x_53583, Value(2.8)), add(y_53584, Value(3.0)), Value((num(x_53583) - 5.4)), add(y_53584, Value(7.6))})}; invoke(t105567, NM(314), SITE(69485), t105568, uint32_t(1)); }); });
(void)({ const Value t105569 = c2_53582; set(get(p_53580, NM(7), SITE(69486)), NM(27), t105569, SITE(69487)); t105569; });
(void)({ const Value t105570 = get(p_53580, NM(7), SITE(69488)); invoke(t105570, NM(204), SITE(69489), nullptr, uint32_t(0)); });
return undefined;
}
// live 6380
Value w7545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53641 = c[0]; Value S44_53642 = c[1]; Value D11_53643 = c[2]; Value v_53644 = c[3]; 
(void)({ const Value t105753 = p_53641; ({ const Value t105754[] = {get(v_53644, NM(1110), SITE(69603)), Value(78.0), Value(30.5), Value(13.0), TX(6552), ({ Obj* t105755 = object(2); copyInto(t105755, G.SANS_166); t105755->put(NM(1960), Value(37.0)); Value{t105755}; })}; invoke(t105753, NM(2731), SITE(69604), t105754, uint32_t(6)); }); });
(void)({ const Value t105756 = p_53641; ({ const Value t105757[] = {get(v_53644, NM(2739), SITE(69605)), Value(78.0), Value(48.0), Value(7.6), TX(6554), made(SHAPE(1299), {Value(30.0)})}; invoke(t105756, NM(39), SITE(69606), t105757, uint32_t(6)); }); });
(void)({ const Value t105758 = p_53641; ({ const Value t105759[] = {get(v_53644, NM(38), SITE(69607)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t105760 = v_53644; ({ const Value t105761[] = {TX(6552), TX(6556)}; invoke(t105760, NM(190), SITE(69608), t105761, uint32_t(2)); }); }), ({ Obj* t105762 = object(2); copyInto(t105762, G.SANS_166); t105762->put(NM(1960), Value(24.0)); Value{t105762}; })}; invoke(t105758, NM(2731), SITE(69609), t105759, uint32_t(6)); }); });
(void)({ const Value t105763 = p_53641; ({ const Value t105764[] = {Value(78.0), Value(0.0), ({ const Value t105765 = p_53641; ({ const Value t105766[] = {get(self, NM(789), SITE(69610)), Value(({ Value t105767 = get(v_53644, NM(1991), SITE(69611)); (num(t105767) * num(get(G.U_21, NM(152), SITE(69612)))); }))}; invoke(t105765, NM(1502), SITE(69613), t105766, uint32_t(2)); }); }), TX(5533), Value(61.0), Value(5.0), TX(5558), Value(10.0)}; invoke(t105763, NM(1512), SITE(69614), t105764, uint32_t(8)); }); });
(void)({ const Value t105768 = p_53641; ({ const Value t105769[] = {Value(78.0), Value(0.0), Value(11.0), TX(5574)}; invoke(t105768, NM(349), SITE(69615), t105769, uint32_t(4)); }); });
(void)({ const Value t105770 = p_53641; ({ const Value t105771[] = {Value((-78.0)), Value(0.0), ({ const Value t105772 = p_53641; ({ const Value t105773[] = {S44_53642, get(v_53644, NM(0), SITE(69616))}; invoke(t105772, NM(1502), SITE(69617), t105773, uint32_t(2)); }); }), TX(5533), Value(61.0), Value(5.0), TX(5558), Value(10.0)}; invoke(t105770, NM(1512), SITE(69618), t105771, uint32_t(8)); }); });
(void)({ const Value t105774 = p_53641; ({ const Value t105775[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5574)}; invoke(t105774, NM(349), SITE(69619), t105775, uint32_t(4)); }); });
return undefined;
}
// function 6500
Value w7563(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_53705 = c.fn->held_()[0]; const Value p_53700 = c.fn->held_()[1];  Value i_53713 = c[0]; Value f3_53714 = c[1]; 
if (less(f3_53714, b_53705, 2)) {
(void)({ const Value t105955 = self; ({ const Value t105956[] = {p_53700, Value(1.0), f3_53714, TX(6583), Value(14.0)}; invoke(t105955, NM(1726), SITE(69741), t105956, uint32_t(5)); }); });
}
return undefined;
}
// place 7006
Value w7620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_53931 = c[0]; 
if (truthy(({ const bool t106628 = !truthy(get(self, NM(34), SITE(70233))); !t106628 ? Value(t106628) : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t106629 = self; invoke(t106629, NM(461), SITE(70234), nullptr, uint32_t(0)); });
}
const Value t106630 = get(self, NM(103), SITE(70235)); needObject(t106630); Value w_53932 = get(t106630, NM(4), SITE(70236)); double h4_53933 = ({ Value t106632 = get(get(self, NM(103), SITE(70237)), NM(140), SITE(70238)); (num(t106632) - num(({ const Value t106631 = get(self, NM(34), SITE(70239)); truthy(t106631) ? t106631 : Value(0.0); }))); }); Value D11_53934 = get(self, NM(550), SITE(70240)); Value S44_53935 = get(self, NM(846), SITE(70241)); const Value t106634 = listOf((truthy(get(self, NM(34), SITE(70242))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t106633[] = {w_53932}; call(G.berth_111, undefined, t106633, uint32_t(1)); }))); Value sl_53936 = element(t106634, 0.0); Value sr_53937 = element(t106634, 1.0); Value eight_53938 = (truthy(get(self, NM(34), SITE(70243))) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); double tight2_53939 = ((((!truthy(get(self, NM(34), SITE(70244))) && less(get(G.HUD_71, NM(551), SITE(70245)), Value(0.0), 1)) && less(global(NM(9), SITE(70246)), Value(760.0), 2)) && less(global(NM(10), SITE(70247)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_53932) * 0.185)))) + 8.0) : 0.0); double W9_53940 = (({ double t106636 = ((num(w_53932) - num(sl_53936)) - num(sr_53937)); (t106636 - (truthy(eight_53938) ? 0.0 : (truthy(({ const Value t106635 = get(self, NM(34), SITE(70248)); truthy(t106635) ? t106635 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_53936) ? 16.0 : 8.0) : 0.0))); }) - tight2_53939); double small11_53941 = (truthy(({ const Value t106639 = ({ const Value t106638 = sl_53936; !truthy(t106638) ? t106638 : Value(less(w_53932, Value(380.0), 0)); }); !truthy(t106639) ? t106639 : Value((h4_53933 < 220.0)); })) ? (truthy(({ const Value t106637 = get(G.EYE_113, NM(680), SITE(70250)); !truthy(t106637) ? t106637 : Value(less(get(G.HUD_71, NM(452), SITE(70251)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_71, NM(452), SITE(70249))) / 2.0)) : 80.0) : 118.0); double T6_53942 = 17.0; double B14_53943 = 16.0; Value ar_53944 = get(D11_53934, NM(2727), SITE(70252)); Value bar4_53945 = ({ const Value t106640 = get(D11_53934, NM(259), SITE(70253)); !t106640.none() ? t106640 : Value((less(ar_53944, Value(1.02), 2) ? 62.0 : (num(ar_53944) * 100.0))); });
double H7_53946 = Jmin((((h4_53933 - T6_53942) - B14_53943) - 2.0), (W9_53940 / num(ar_53944)));
Value edge7_53947 = ({ const Value t106642 = ({ const Value t106641 = get(G.EYE_113, NM(680), SITE(70254)); !truthy(t106641) ? t106641 : Value(less(get(G.HUD_71, NM(452), SITE(70255)), Value(0.0), 1)); }); !truthy(t106642) ? t106642 : Value(!truthy(get(self, NM(34), SITE(70256)))); });
if (truthy(edge7_53947)) {
(void)(H7_53946 = ({ double t106643 = H7_53946; Jmin(t106643, (num(get(G.HUD_71, NM(452), SITE(70257))) / num(ar_53944))); }));
}
double up6_53949 = 0.0;
if ((((!truthy(row9_53931) && !truthy(get(self, NM(991), SITE(70258)))) && !truthy(({ const Value t106644 = edge7_53947; !truthy(t106644) ? t106644 : Value(less(get(G.HUD_71, NM(452), SITE(70259)), Value(W9_53940), 0)); }))) && ({ double t106645 = H7_53946; (t106645 < (W9_53940 / num(ar_53944))); }))) {
{
double G22_53957 = Jmin(((h4_53933 - B14_53943) - 3.0), (W9_53940 / num(ar_53944)));
if (({ double t106646 = (((num(bar4_53945) * G22_53957) / 200.0) + 48.0); (t106646 < Jmin(((W9_53940 / 2.0) + 2.0), Jmax(((G22_53957 * num(ar_53944)) / 2.0), small11_53941))); })) {
{
(void)(up6_53949 = 1.0);
(void)(H7_53946 = G22_53957);
}
}
}
}
if (((!truthy(get(D11_53934, NM(1911), SITE(70260))) && !truthy(get(D11_53934, NM(2169), SITE(70261)))) && !truthy(get(D11_53934, NM(80), SITE(70262))))) {
{
Value i_53958 = ({ const Value t106647[] = {get(get(self, NM(1137), SITE(70263)), NM(495), SITE(70264))}; call(G.bodyOf_127, undefined, t106647, uint32_t(1)); }); Value P15_53959 = element(G.PAIR_181, i_53958); Value R6_53960 = (truthy(P15_53959) ? element(P15_53959, 2.0) : Value(({ double t106649 = (num(get(S44_53935, NM(61), SITE(70265))) * 1.17); (t106649 * num(({ const Value t106648 = element(G.CLEAN_180, i_53958); truthy(t106648) ? t106648 : Value(1.0); }))); }))); Value least_53961 = ({ Value t106650 = G.LEAST_183; element(t106650, (less(global(NM(10), SITE(70266)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room9_53962 = std::floor(Jmin(Jmin((((h4_53933 - T6_53942) - B14_53943) - 2.0), W9_53940), num((truthy(edge7_53947) ? get(G.HUD_71, NM(452), SITE(70267)) : Value(W9_53940))))); Value both2_53963 = (less(global(NM(10), SITE(70268)), Value(520.0), 2) ? Value(120.0) : least_53961); double two11_53964 = (truthy(P15_53959) ? Jmin(room9_53962, std::floor(((W9_53940 - 6.0) / 2.0))) : 0.0); double was_53965 = (({ double t106651 = (2.0 * num(R6_53960)); (t106651 * std::floor(H7_53946)); }) / 200.0); Value small__53966 = add(least_53961, Value((less(least_53961, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_53965), small__53966, 0) || (less(Value(two11_53964), both2_53963, 3) && (two11_53964 > (was_53965 * 1.12))))) {
{
double d_53967 = Jmax(24.0, ({ double t106660 = Jmin(210.0, (less(Value(two11_53964), both2_53963, 3) ? two11_53964 : room9_53962)); (t106660 - (truthy(({ const Value t106659 = ({ const Value t106656 = ({ const Value t106652 = get(G.EYE_113, NM(680), SITE(70269)); !truthy(t106652) ? t106652 : Value(less(global(NM(9), SITE(70270)), Value(380.0), 0)); }); !truthy(t106656) ? t106656 : ({ Value t106654; t106654 = ({ const Value t106655 = get(self, NM(2752), SITE(70271)); if (t106655.none()) goto L106653; element(t106655, 1.0); }); L106653: t106654; }); }); !truthy(t106659) ? t106659 : ({ const Value t106657 = get(get(global(NM(5), SITE(70272)), NM(6), SITE(70273)), NM(18), SITE(70274)); ({ const Value t106658[] = {TX(1949)}; invoke(t106657, NM(2081), SITE(70275), t106658, uint32_t(1)); }); }); })) ? 18.0 : 0.0)); })); double n3_53968 = (less(Value(two11_53964), both2_53963, 3) ? 2.0 : 1.0); double wide4_53969 = ((d_53967 * n3_53968) + ((n3_53968 - 1.0) * 6.0)); double half7_53970 = ({ double t106661 = (truthy(eight_53938) ? 80.0 : ((W9_53940 / 2.0) + 2.0)); Jmin(t106661, (truthy(get(self, NM(991), SITE(70276))) ? small11_53941 : Jmax((wide4_53969 / 2.0), small11_53941))); }); double cx2_53971 = f7621(half7_53970, edge7_53947, sl_53936, w_53932, sr_53937); double top4_53972 = Jmax(0.0, Jround(((((h4_53933 - d_53967) - T6_53942) - B14_53943) / 2.0))); double cy2_53973 = ((top4_53972 + T6_53942) + (d_53967 / 2.0)); Value faces3_53974 = Value(array()); Value q2_53975 = ({ const Value t106662 = P15_53959; truthy(t106662) ? t106662 : listed({get(S44_53935, NM(7), SITE(70277)), get(S44_53935, NM(8), SITE(70278)), R6_53960}); });
{ double f3_53976 = 0.0;
for (; (f3_53976 < n3_53968); (f3_53976 = (f3_53976 + 1.0))) {
{
const Value t106666 = listOf(({ const Value t106664 = q2_53975; ({ const Value t106665[] = {Value((f3_53976 * 3.0))}; invoke(t106664, NM(74), SITE(70279), t106665, uint32_t(1)); }); })); Value a2_53977 = element(t106666, 0.0); Value b_53978 = element(t106666, 1.0); Value r4_53979 = element(t106666, 2.0); double k2_53980 = ((d_53967 / 2.0) / num(r4_53979)); double m3_53981 = (cx2_53971 + ((n3_53968 < 2.0) ? 0.0 : (((({ bool t106668 = ({ Value t106667 = element(q2_53975, 0.0); less(t106667, element(q2_53975, 3.0), 0); }); (t106668 == (f3_53976 == 0.0)); }) ? (-1.0) : 1.0) * (d_53967 + 6.0)) / 2.0)));
(void)({ const Value t106669 = faces3_53974; ({ const Value t106670[] = {made(SHAPE(1380), {Value((m3_53981 - (num(a2_53977) * k2_53980))), Value((cy2_53973 - (num(b_53978) * k2_53980))), Value(k2_53980), Value(m3_53981), Value(cy2_53973), Value((d_53967 / 2.0))})}; invoke(t106669, NM(2), SITE(70280), t106670, uint32_t(1)); }); });
}
} }
return made(SHAPE(1381), {Value(cx2_53971), Value(cy2_53973), get(element(faces3_53974, 0.0), NM(152), SITE(70281)), faces3_53974, Value(d_53967), Value(half7_53970), Value((truthy(get(self, NM(991), SITE(70282))) ? 0.0 : top4_53972)), Value((truthy(eight_53938) ? h4_53933 : (((top4_53972 + T6_53942) + d_53967) + B14_53943))), Value(W9_53940)});
}
}
}
}
(void)(H7_53946 = std::floor(H7_53946));
double all6_53950 = ({ double t106671 = (H7_53946 + B14_53943); (t106671 + (truthy(up6_53949) ? 1.0 : T6_53942)); }); double top3_53951 = Jmax(0.0, Jround(((h4_53933 - all6_53950) / 2.0))); double k_53952 = (H7_53946 / 200.0); double half6_53953 = ({ double t106672 = (truthy(eight_53938) ? 80.0 : ((W9_53940 / 2.0) + 2.0)); Jmin(t106672, (truthy(get(self, NM(991), SITE(70283))) ? small11_53941 : Jmax(((H7_53946 * num(ar_53944)) / 2.0), small11_53941))); });
double cx_53954 = f7621(half6_53953, edge7_53947, sl_53936, w_53932, sr_53937); double cy_53955 = ({ double t106673 = (top3_53951 + (truthy(up6_53949) ? 1.0 : T6_53942)); (t106673 + (H7_53946 / 2.0)); });
return made(SHAPE(1381), {Value(cx_53954), Value(cy_53955), Value(k_53952), listed({made(SHAPE(1379), {Value(cx_53954), Value(cy_53955), Value(k_53952)})}), Value(H7_53946), Value(half6_53953), Value((truthy(get(self, NM(991), SITE(70284))) ? 0.0 : (truthy(up6_53949) ? Jmax(0.0, top3_53951) : top3_53951))), Value((truthy(eight_53938) ? h4_53933 : (({ double t106674 = (top3_53951 + (truthy(up6_53949) ? 1.0 : T6_53942)); (t106674 + H7_53946); }) + B14_53943))), Value(W9_53940)});
}
// step 8942
Value w7849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_54971 = c[0]; Value dt_54972 = c[1]; 
if (truthy(({ Value t109110; t109110 = ({ const Value t109111 = q2_54971; if (t109111.none()) goto L109109; get(t109111, NM(2853), SITE(72725)); }); L109109: t109110; }))) {
(void)({ const Value t109112 = self; ({ const Value t109113[] = {get(q2_54971, NM(2853), SITE(72726))}; invoke(t109112, NM(1173), SITE(72727), t109113, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(72728)), Value(0.0), 1)) {
{
(void)({ const Value t109114 = self; const Value t109116 = get(t109114, NM(12), SITE(72729)); const double t109117 = (num(t109116) - num(dt_54972)); set(t109114, NM(12), Value(t109117), SITE(72730)); t109117; });
if (truthy(({ Value t109119; t109119 = ({ const Value t109120 = q2_54971; if (t109120.none()) goto L109118; get(t109120, NM(798), SITE(72731)); }); L109118: t109119; }))) {
(void)({ const double t109121 = 0.0; set(self, NM(12), Value(t109121), SITE(72732)); t109121; });
} else {
return made(SHAPE(1406), {Value(true), Value(0.0), get(self, NM(2853), SITE(72733)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t109123 = ({ const bool t109122 = !truthy(q2_54971); t109122 ? Value(t109122) : get(q2_54971, NM(220), SITE(72734)); }); truthy(t109123) ? t109123 : Value(!truthy(get(q2_54971, NM(798), SITE(72735)))); }))) {
{
if (truthy(({ const Value t109124 = get(self, NM(174), SITE(72736)); truthy(t109124) ? t109124 : get(self, NM(152), SITE(72737)); }))) {
(void)({ const Value t109125 = self; invoke(t109125, NM(442), SITE(72738), nullptr, uint32_t(0)); });
}
return made(SHAPE(1406), {Value(false), Value((truthy(({ Value t109127; t109127 = ({ const Value t109128 = q2_54971; if (t109128.none()) goto L109126; get(t109128, NM(220), SITE(72739)); }); L109126: t109127; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t109129 = self; const Value t109131 = get(t109129, NM(174), SITE(72740)); const Value t109132 = add(t109131, dt_54972); set(t109129, NM(174), t109132, SITE(72741)); t109132; });
Value l_54973 = get(q2_54971, NM(798), SITE(72742)); double k_54974 = ({ Value t109137 = ({ const Value t109133 = l_54973; ({ const Value t109134[] = {Value(function(w7850, "", 2, {}, 2)), Value(0.0)}; invoke(t109133, NM(132), SITE(72743), t109134, uint32_t(2)); }); }); (num(t109137) / num(({ const Value t109135 = l_54973; ({ const Value t109136[] = {Value(function(w7851, "", 2, {}, 2)), Value(0.0)}; invoke(t109135, NM(132), SITE(72744), t109136, uint32_t(2)); }); }))); });
if (less(Value(k_54974), add(get(self, NM(152), SITE(72745)), Value(0.0001)), 1)) {
{
(void)({ const double t109138 = Jmin(1.0, k_54974); set(self, NM(152), Value(t109138), SITE(72746)); t109138; });
(void)({ const double t109139 = 0.0; set(self, NM(780), Value(t109139), SITE(72747)); t109139; });
}
} else {
(void)({ const Value t109140 = self; const Value t109142 = get(t109140, NM(780), SITE(72748)); const Value t109143 = add(t109142, dt_54972); set(t109140, NM(780), t109143, SITE(72749)); t109143; });
}
Value i_54975 = ({ const Value t109144 = l_54973; ({ const Value t109145[] = {Value(function(w7852, "", 1, {}, 2))}; invoke(t109144, NM(711), SITE(72750), t109145, uint32_t(1)); }); });
if (less(i_54975, Value(0.0), 0)) {
(void)(i_54975 = Value((num(lengthOf(l_54973, SITE(72751))) - 1.0)));
}
(void)({ const double t109148 = ({ Value t109147 = get(self, NM(1634), SITE(72752)); Jmax(num(t109147), ({ Value t109146 = i_54975; Jmin(num(t109146), (num(lengthOf(l_54973, SITE(72753))) - 1.0)); })); }); set(self, NM(1634), Value(t109148), SITE(72754)); t109148; });
(void)({ const Value t109153 = ({ const Value t109152 = ({ Value t109150; t109150 = ({ const Value t109151 = element(l_54973, get(self, NM(1634), SITE(72755))); if (t109151.none()) goto L109149; element(t109151, 0.0); }); L109149: t109150; }); truthy(t109152) ? t109152 : TX(2); }); set(self, NM(39), t109153, SITE(72756)); t109153; });
if ((({ Value t109154 = get(self, NM(174), SITE(72757)); less(t109154, Value(G.LATE2_253), 1); }) && less(get(self, NM(152), SITE(72758)), Value(0.999), 0))) {
(void)({ const bool t109155 = true; set(self, NM(233), Value(t109155), SITE(72759)); t109155; });
}
return made(SHAPE(1407), {get(self, NM(233), SITE(72760)), get(self, NM(152), SITE(72761)), get(self, NM(39), SITE(72762)), Value(false), Value(true), Value(({ Value t109156 = get(self, NM(780), SITE(72763)); less(t109156, Value(G.GIVE_UP_254), 1); }))});
}
// streak 9677
Value w7894(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55155 = c[0]; Value l_55156 = c[1]; Value e_55157 = c[2]; Value n3_55158 = c[3]; 
return (less(l_55156, n3_55158, 0) ? add(Value(({ double t109445 = G.OURS_289; (t109445 + ({ double t109444 = G.LANE_288; (t109444 * Jmin(num(l_55156), (num(get(q2_55155, NM(126), SITE(72902))) - 1.0))); })); })), e_55157) : add(({ Value t109449 = ({ const Value t109446[] = {q2_55155}; call(G.base_295, undefined, t109446, uint32_t(1)); }); add(t109449, Value(({ double t109448 = G.LANE_288; (t109448 * ({ double t109447 = (num(l_55156) - num(n3_55158)); Jmin(t109447, Jmax(0.0, (num(get(q2_55155, NM(302), SITE(72903))) - 1.0))); })); }))); }), e_55157));
}
// still2 9684
Value w7897(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(({ Value t109453 = G.HOW_330; element(t109453, get(G.set_325, NM(2857), SITE(72905))); })) || !truthy(({ const Value t109454[] = {TX(1564)}; call(G.lively_327, undefined, t109454, uint32_t(1)); }))));
}
// hit 9763
Value w7907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_55188 = c[0]; 
if ((less(get(self, NM(1236), SITE(72961)), Value(0.12), 0) && less(px3_55188, get(self, NM(2859), SITE(72962)), 2))) {
return undefined;
}
(void)({ const Value t109534 = px3_55188; set(self, NM(2859), t109534, SITE(72963)); t109534; });
(void)({ const double t109535 = 0.0; set(self, NM(1236), Value(t109535), SITE(72964)); t109535; });
return undefined;
}
// own 10259
Value w7941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mine7_55555 = c[0]; 
if (equal(mine7_55555, get(self, NM(1891), SITE(73529)))) {
return undefined;
}
(void)({ const Value t110214 = mine7_55555; set(self, NM(1891), t110214, SITE(73530)); t110214; });
if (truthy(({ const Value t110215 = mine7_55555; !truthy(t110215) ? t110215 : Value(equal(get(self, NM(1221), SITE(73531)), Value(0.0))); }))) {
(void)({ const double t110217 = (truthy(({ const Value t110216 = get(self, NM(1127), SITE(73532)); truthy(t110216) ? t110216 : Value(less(get(self, NM(754), SITE(73533)), Value(0.05), 1)); })) ? 2.0 : G.OFF_357); set(self, NM(1221), Value(t110217), SITE(73534)); t110217; });
} else {
if (!truthy(mine7_55555)) {
(void)({ const double t110218 = 0.0; set(self, NM(1221), Value(t110218), SITE(73535)); t110218; });
}
}
return undefined;
}
// first 14442
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56669 = c[0]; 
(void)({ const Value t114252[] = {P15_56669, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_536, undefined, t114252, uint32_t(4)); });
return undefined;
}
// first 15313
Value w8364(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56855 = c[0]; Value back6_56856 = c[1]; 
Value r4_56857 = ({ const Value t115396[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t115396, uint32_t(7)); });
if (truthy(back6_56856)) {
{
if (!truthy(get(get(P15_56855, NM(171), SITE(75251)), NM(1185), SITE(75252)))) {
{
(void)({ const Value t115397 = P15_56855; ({ const Value t115398[] = {({ const Value t115399[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115399, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t115397, NM(116), SITE(75253), t115398, uint32_t(2)); }); });
(void)({ const Value t115400 = P15_56855; ({ const Value t115401[] = {({ const Value t115402[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_447, undefined, t115402, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t115400, NM(116), SITE(75254), t115401, uint32_t(3)); }); });
}
}
(void)({ const Value t115403[] = {P15_56855, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd_560, undefined, t115403, uint32_t(3)); });
(void)({ const Value t115404 = P15_56855; ({ const Value t115405[] = {({ const Value t115406[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115406, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t115404, NM(129), SITE(75255), t115405, uint32_t(2)); }); });
(void)({ const Value t115407[] = {P15_56855, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd_560, undefined, t115407, uint32_t(3)); });
(void)({ const Value t115408[] = {P15_56855, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd_560, undefined, t115408, uint32_t(3)); });
for (Walk t115409(listed({Value(142.0), Value(168.0)})); t115409.next();) { Value y_56858 = t115409.now();
(void)({ const Value t115410 = P15_56855; ({ const Value t115411[] = {glue({TX(7200), y_56858, TX(7201), y_56858}), Value(2.0), TX(152), Value(0.9)}; invoke(t115410, NM(128), SITE(75256), t115411, uint32_t(4)); }); });
}
}
}
(void)({ const Value t115412 = P15_56855; ({ const Value t115413[] = {({ const Value t115414[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx3_445, undefined, t115414, uint32_t(5)); }), TX(120)}; invoke(t115412, NM(129), SITE(75257), t115413, uint32_t(2)); }); });
(void)({ const Value t115415 = P15_56855; ({ const Value t115416[] = {TX(7202), Value(1.0), TX(70), Value(0.4)}; invoke(t115415, NM(128), SITE(75258), t115416, uint32_t(4)); }); });
(void)({ const Value t115417 = P15_56855; ({ const Value t115418[] = {r4_56857, TX(120)}; invoke(t115417, NM(116), SITE(75259), t115418, uint32_t(2)); }); });
(void)({ const Value t115419 = P15_56855; ({ const Value t115420[] = {r4_56857, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115419, NM(127), SITE(75260), t115420, uint32_t(4)); }); });
(void)({ const Value t115421 = P15_56855; ({ const Value t115422[] = {r4_56857, Value(0.6), TX(123), Value(0.7)}; invoke(t115421, NM(117), SITE(75261), t115422, uint32_t(4)); }); });
(void)({ const Value t115423 = P15_56855; ({ const Value t115424[] = {({ const Value t115425[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx3_445, undefined, t115425, uint32_t(5)); }), TX(165)}; invoke(t115423, NM(116), SITE(75262), t115424, uint32_t(2)); }); });
{ double x_56859 = 10.0;
for (; (x_56859 < 80.0); (void)(x_56859 = (x_56859 + 14.0))) {
(void)({ const Value t115427 = P15_56855; ({ const Value t115428[] = {({ const Value t115429[] = {Value(x_56859), Value(209.0), Value(2.4)}; call(G.ov3_446, undefined, t115429, uint32_t(3)); }), ((Jmod(x_56859, 28.0) == 10.0) ? TX(149) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t115427, NM(129), SITE(75263), t115428, uint32_t(2)); }); });
} }
return undefined;
}
// lid 15578
Value w8383(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56901 = c[0]; 
(void)({ const Value t115689 = P15_56901; ({ const Value t115690[] = {({ const Value t115691[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx3_445, undefined, t115691, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115689, NM(116), SITE(75350), t115690, uint32_t(3)); }); });
return undefined;
}
// draw 16439
Value w8463(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57095 = c[0]; 
(void)({ const Value t116732 = P15_57095; ({ const Value t116733[] = {({ const Value t116734[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t116734, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t116732, NM(117), SITE(75674), t116733, uint32_t(4)); }); });
(void)({ const Value t116735 = P15_57095; ({ const Value t116736[] = {({ const Value t116737[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t116737, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t116735, NM(117), SITE(75675), t116736, uint32_t(4)); }); });
(void)({ const Value t116738 = P15_57095; ({ const Value t116739[] = {({ const Value t116740[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t116740, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t116738, NM(117), SITE(75676), t116739, uint32_t(4)); }); });
(void)({ const Value t116741 = P15_57095; ({ const Value t116742[] = {({ const Value t116743[] = {TX(7344)}; call(G.s_576, undefined, t116743, uint32_t(1)); }), TX(119)}; invoke(t116741, NM(129), SITE(75677), t116742, uint32_t(2)); }); });
(void)({ const Value t116744 = P15_57095; ({ const Value t116745[] = {({ const Value t116746[] = {TX(7345)}; call(G.s_576, undefined, t116746, uint32_t(1)); }), TX(152)}; invoke(t116744, NM(129), SITE(75678), t116745, uint32_t(2)); }); });
(void)({ const Value t116747 = P15_57095; ({ const Value t116748[] = {({ const Value t116749[] = {TX(7346)}; call(G.s_576, undefined, t116749, uint32_t(1)); }), TX(70)}; invoke(t116747, NM(129), SITE(75679), t116748, uint32_t(2)); }); });
(void)({ const Value t116750 = P15_57095; ({ const Value t116751[] = {({ const Value t116752[] = {TX(7347)}; call(G.s_576, undefined, t116752, uint32_t(1)); }), TX(152)}; invoke(t116750, NM(116), SITE(75680), t116751, uint32_t(2)); }); });
(void)({ const Value t116753 = P15_57095; ({ const Value t116754[] = {({ const Value t116755[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t116755, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t116753, NM(116), SITE(75681), t116754, uint32_t(2)); }); });
(void)({ const Value t116756 = P15_57095; ({ const Value t116757[] = {({ const Value t116758[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t116758, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t116756, NM(117), SITE(75682), t116757, uint32_t(4)); }); });
(void)({ const Value t116759 = P15_57095; ({ const Value t116760[] = {({ const Value t116761[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring_579, undefined, t116761, uint32_t(3)); }), Value(0.8), TX(116), Value(0.95)}; invoke(t116759, NM(117), SITE(75683), t116760, uint32_t(4)); }); });
(void)({ const Value t116762 = P15_57095; ({ const Value t116763[] = {({ const Value t116764[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring_579, undefined, t116764, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t116762, NM(127), SITE(75684), t116763, uint32_t(4)); }); });
return undefined;
}
// function 17252
Value w8489(const Call& c) { (void)c;   const Value k_57291 = c.fn->held_()[0];  Value p_57294 = c[0]; 
if (equal(p_57294, TX(247))) {
return p_57294;
}
Value h4_57295 = ({ const Value t118516 = p_57294; ({ const Value t118517[] = {TX(253)}; invoke(t118516, NM(202), SITE(76279), t118517, uint32_t(1)); }); }); const Value t118524 = listOf(({ const Value t118522 = ({ const Value t118520 = ({ const Value t118518 = p_57294; ({ const Value t118519[] = {TX(253), TX(2)}; invoke(t118518, NM(1654), SITE(76280), t118519, uint32_t(2)); }); }); ({ const Value t118521[] = {TX(1)}; invoke(t118520, NM(20), SITE(76281), t118521, uint32_t(1)); }); }); ({ const Value t118523[] = {global(NM(305), SITE(76282))}; invoke(t118522, NM(16), SITE(76283), t118523, uint32_t(1)); }); })); Value a2_57296 = element(t118524, 0.0); Value b_57297 = element(t118524, 1.0);
return glue({Value((num(a2_57296) * num(k_57291))), TX(1), b_57297, (truthy(h4_57295) ? TX(253) : TX(2))});
}
// armTo 19693
Value w8550(const Call& c) { Globals& G = *now_; (void)c;     Value sh4_57689 = c[0]; Value g_57690 = c[1]; Value pole3_57691 = c[2]; 
Value w_57692 = g_57690; Value r4_57693 = undefined;
{ double i_57694 = 0.0;
for (; (i_57694 < 4.0); (i_57694 = (i_57694 + 1.0))) {
{
(void)(r4_57693 = ({ const Value t120976[] = {sh4_57689, w_57692, get(G.BODY_624, NM(2876), SITE(77157)), get(G.BODY_624, NM(2877), SITE(77158)), pole3_57691}; call(G.two2_632, undefined, t120976, uint32_t(5)); }));
(void)(w_57692 = ({ const Value t120977[] = {g_57690, ({ const Value t120978[] = {({ const Value t120979[] = {g_57690, get(r4_57693, NM(58), SITE(77159))}; call(G.sub_627, undefined, t120979, uint32_t(2)); })}; call(G.unit2_630, undefined, t120978, uint32_t(1)); }), Value((-num(get(G.BODY_624, NM(1512), SITE(77160)))))}; call(G.add_626, undefined, t120977, uint32_t(3)); }));
}
} }
(void)(r4_57693 = ({ const Value t120980[] = {sh4_57689, w_57692, get(G.BODY_624, NM(2876), SITE(77161)), get(G.BODY_624, NM(2877), SITE(77162)), pole3_57691}; call(G.two2_632, undefined, t120980, uint32_t(5)); }));
return made(SHAPE(1440), {sh4_57689, get(r4_57693, NM(58), SITE(77163)), get(r4_57693, NM(101), SITE(77164)), g_57690, get(r4_57693, NM(214), SITE(77165))});
}
// function 19997
Value w8584(const Call& c) { (void)c;   const Value g_57783 = c.fn->held_()[0];  Value q2_57784 = c[0]; 
return ({ const Value t121158 = q2_57784; ({ const Value t121159[] = {Value(function(w8585, "", 1, {g_57783}, 2))}; invoke(t121158, NM(16), SITE(77325), t121159, uint32_t(1)); }); });
}
// pane2 25458
Value w8710(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58155 = c[0]; Value frame5_58156 = c[1]; Value glass3_58157 = c[2]; Value y02_58158 = c[3]; Value y12_58159 = c[4]; 
(void)({ const Value t121905 = P15_58155; ({ const Value t121906[] = {frame5_58156, TX(70)}; invoke(t121905, NM(116), SITE(77683), t121906, uint32_t(2)); }); });
(void)({ const Value t121907 = P15_58155; ({ const Value t121908[] = {glass3_58157, y02_58158, y12_58159, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t121907, NM(127), SITE(77684), t121908, uint32_t(4)); }); });
return undefined;
}
// dash 27075
Value w8771(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58467 = c[0]; 
(void)({ const Value t125320 = P15_58467; ({ const Value t125321[] = {({ const Value t125322[] = {TX(8815)}; call(G.shut_739, undefined, t125322, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125320, NM(116), SITE(78815), t125321, uint32_t(2)); }); });
(void)({ const Value t125323 = P15_58467; ({ const Value t125324[] = {TX(8816), Value(0.4), TX(129), Value(0.5)}; invoke(t125323, NM(117), SITE(78816), t125324, uint32_t(4)); }); });
(void)({ const Value t125325 = P15_58467; ({ const Value t125326[] = {({ const Value t125327[] = {TX(8817)}; call(G.shut_739, undefined, t125327, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t125325, NM(127), SITE(78817), t125326, uint32_t(4)); }); });

(void)f8772(({ const Value t125328[] = {TX(8818)}; call(G.shut_739, undefined, t125328, uint32_t(1)); }), (-46.0), (-16.0), P15_58467);
(void)f8772(({ const Value t125329[] = {TX(8819)}; call(G.shut_739, undefined, t125329, uint32_t(1)); }), (-60.0), (-23.0), P15_58467);
for (Walk t125330(listed({listed({TX(8820), Value(0.0)}), listed({TX(8821), Value(0.0)}), listed({TX(8822), Value(0.0)}), listed({TX(8823), Value(0.0)}), listed({TX(8824), Value(0.0)})})); t125330.next();) { const Value t125331 = listOf(t125330.now()); Value d_58473 = element(t125331, 0.0); Value y_58474 = element(t125331, 1.0);
(void)({ const Value t125332 = P15_58467; ({ const Value t125333[] = {d_58473, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t125332, NM(117), SITE(78818), t125333, uint32_t(4)); }); });
}

(void)f8773(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_58467);
(void)f8773(Value(12.6), (-27.2), 10.2, Value(200.0), P15_58467);
(void)f8773(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_58467);
(void)f8773(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_58467);
(void)f8773(Value(27.0), (-22.8), 3.8, Value(110.0), P15_58467);
(void)f8773(Value(27.0), (-31.6), 3.8, Value(70.0), P15_58467);
for (Walk t125334(listed({Value(42.4), Value(52.0), Value(61.6)})); t125334.next();) { Value x_58479 = t125334.now();
(void)f8773(x_58479, (-31.0), 4.4, undefined, P15_58467);
}
{ double x_58480 = 40.0;
for (; (x_58480 < 68.0); (void)(x_58480 = (x_58480 + 4.0))) {
{
(void)({ const Value t125336 = P15_58467; ({ const Value t125337[] = {glue({TX(89), Value(x_58480), TX(8825)}), Value(1.2), TX(116), Value(1.0)}; invoke(t125336, NM(117), SITE(78819), t125337, uint32_t(4)); }); });
(void)({ const Value t125338 = P15_58467; ({ const Value t125339[] = {({ const Value t125340[] = {Value(x_58480), Value((-46.4)), Value(1.0)}; call(G.ov4_741, undefined, t125340, uint32_t(3)); }), TX(116)}; invoke(t125338, NM(116), SITE(78820), t125339, uint32_t(2)); }); });
}
} }
(void)({ const Value t125341 = P15_58467; ({ const Value t125342[] = {({ const Value t125343[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125343, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t125341, NM(116), SITE(78821), t125342, uint32_t(2)); }); });
(void)({ const Value t125344 = P15_58467; ({ const Value t125345[] = {({ const Value t125346[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125346, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t125344, NM(116), SITE(78822), t125345, uint32_t(2)); }); });
(void)({ const Value t125347[] = {P15_58467, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125347, uint32_t(7)); });
(void)({ const Value t125348[] = {P15_58467, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125348, uint32_t(7)); });
return undefined;
}
// function 27352
Value w8790(const Call& c) { (void)c;   const Value s2_58530 = c.fn->held_()[0];  Value i_58531 = c[0]; 
return ({ const Value t125748[] = {({ const Value t125749 = s2_58530; ({ const Value t125750[] = {i_58531, add(i_58531, Value(2.0))}; invoke(t125749, NM(74), SITE(78965), t125750, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(78964)), undefined, t125748, uint32_t(2)); });
}
// dim15 29622
Value f8901(Value d_59079, double y02_59080, double y12_59081, Value s2_59082, Value b_59083, Value P15_59068) { 
return ({ const Value t128884 = P15_59068; const Value t128885 = element(t128884, (truthy(b_59083) ? TX(8887) : TX(199))); ({ const Value t128886[] = {d_59079, Value(y02_59080), Value(y12_59081), ({ const Value t128887 = s2_59082; ({ const Value t128888[] = {Value(function(w8902, "", 1, {}, 2))}; invoke(t128887, NM(16), SITE(80218), t128888, uint32_t(1)); }); })}; call(t128885, t128884, t128886, uint32_t(4)); }); });
}
// front 30672
Value w8958(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59371 = c[0]; 
(void)({ const Value t130660 = P15_59371; ({ const Value t130661[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t130660, NM(150), SITE(80887), t130661, uint32_t(3)); }); });
(void)({ const Value t130662 = P15_59371; ({ const Value t130663[] = {TX(9836), TX(70)}; invoke(t130662, NM(116), SITE(80888), t130663, uint32_t(2)); }); });
(void)({ const Value t130664 = P15_59371; ({ const Value t130665[] = {TX(9816), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t130664, NM(117), SITE(80889), t130665, uint32_t(4)); }); });
(void)({ const Value t130666 = P15_59371; ({ const Value t130667[] = {TX(9837), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130666, NM(129), SITE(80890), t130667, uint32_t(2)); }); });
Value O2_59372 = ({ const Value t130668[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull2_835, undefined, t130668, uint32_t(1)); });
(void)({ const Value t130669[] = {P15_59371, O2_59372, Value(85.4), Value(111.0), made(SHAPE(1470), {Value(0.4), Value(0.34)})}; call(G.shell2_839, undefined, t130669, uint32_t(5)); });
(void)({ const Value t130670[] = {P15_59371, ({ const Value t130671[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull2_835, undefined, t130671, uint32_t(1)); }), ({ const Value t130672[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull2_835, undefined, t130672, uint32_t(1)); }), Value(80.0), Value(107.0)}; call(G.pane4_840, undefined, t130670, uint32_t(5)); });
(void)({ const Value t130673 = P15_59371; ({ const Value t130674[] = {TX(9838), TX(70)}; invoke(t130673, NM(129), SITE(80891), t130674, uint32_t(2)); }); });
(void)({ const Value t130675 = P15_59371; ({ const Value t130676[] = {TX(9839), Value(1.0), TX(70), Value(1.0)}; invoke(t130675, NM(117), SITE(80892), t130676, uint32_t(4)); }); });
(void)({ const Value t130677[] = {P15_59371, TX(9840), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(0.75), TX(281), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t130677, uint32_t(5)); });
(void)({ const Value t130678 = P15_59371; ({ const Value t130679[] = {TX(9841), Value(0.4), TX(123), Value(0.4)}; invoke(t130678, NM(128), SITE(80893), t130679, uint32_t(4)); }); });
(void)({ const Value t130680 = P15_59371; ({ const Value t130681[] = {({ const Value t130682[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull2_835, undefined, t130682, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(113), Value(0.6)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t130680, NM(127), SITE(80894), t130681, uint32_t(4)); }); });
for (Walk t130683(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t130683.next();) { const Value t130684 = listOf(t130683.now()); Value a2_59374 = element(t130684, 0.0); Value b_59375 = element(t130684, 1.0); Value c2_59376 = element(t130684, 2.0); Value d_59377 = element(t130684, 3.0);
{
(void)({ const Value t130685 = P15_59371; ({ const Value t130686[] = {glue({TX(89), a2_59374, TX(9842), b_59375, TX(9842), d_59377, TX(9843), c2_59376, TX(9844)}), Value(0.35), TX(123), Value(0.6)}; invoke(t130685, NM(128), SITE(80895), t130686, uint32_t(4)); }); });
{ double i_59378 = 0.0;
for (; (i_59378 < 8.0); (i_59378 = (i_59378 + 1.0))) {
{
double y_59379 = (65.4 + (i_59378 * 1.2)); double t_59380 = ((y_59379 - 64.4) / 10.6); Value l_59381 = add(add(a2_59374, Value(((num(c2_59376) - num(a2_59374)) * t_59380))), Value(1.0)); double r4_59382 = (num(add(b_59375, Value(((num(d_59377) - num(b_59375)) * t_59380)))) - 1.0);
(void)({ const Value t130688 = P15_59371; ({ const Value t130689[] = {glue({TX(89), l_59381, TX(1), Value(y_59379), TX(69), Value(r4_59382), TX(1), Value(y_59379)}), Value(0.5), TX(1971), Value(0.8)}; invoke(t130688, NM(128), SITE(80896), t130689, uint32_t(4)); }); });
(void)({ const Value t130690 = P15_59371; ({ const Value t130691[] = {glue({TX(89), l_59381, TX(1), Value((y_59379 + 0.5)), TX(69), Value(r4_59382), TX(1), Value((y_59379 + 0.5))}), Value(0.25), TX(113), Value(0.6)}; invoke(t130690, NM(128), SITE(80897), t130691, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t130692 = P15_59371; ({ const Value t130693[] = {TX(9845), Value(0.35), TX(123), Value(0.3)}; invoke(t130692, NM(128), SITE(80898), t130693, uint32_t(4)); }); });
if (truthy(({ const Value t130695 = get(get(P15_59371, NM(171), SITE(80899)), NM(742), SITE(80900)); !truthy(t130695) ? t130695 : Value(!truthy(({ const Value t130694[] = {P15_59371, TX(117)}; call(G.on_841, undefined, t130694, uint32_t(2)); }))); }))) {
(void)({ const Value t130696 = get(get(P15_59371, NM(171), SITE(80901)), NM(742), SITE(80902)); ({ const Value t130697[] = {made(SHAPE(1461), {TX(117), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t130696, NM(2), SITE(80903), t130697, uint32_t(1)); }); });
}
if (truthy(({ const Value t130698[] = {P15_59371, TX(117)}; call(G.on_841, undefined, t130698, uint32_t(2)); }))) {
{
(void)({ const Value t130699 = P15_59371; ({ const Value t130700[] = {TX(9846), TX(281)}; invoke(t130699, NM(129), SITE(80904), t130700, uint32_t(2)); }); });
(void)({ const Value t130701 = P15_59371; ({ const Value t130702[] = {({ const Value t130703[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_837, undefined, t130703, uint32_t(5)); }), TX(70)}; invoke(t130701, NM(129), SITE(80905), t130702, uint32_t(2)); }); });
(void)({ const Value t130704 = P15_59371; ({ const Value t130705[] = {TX(117), ({ const Value t130706[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_837, undefined, t130706, uint32_t(5)); })}; invoke(t130704, NM(133), SITE(80906), t130705, uint32_t(2)); }); });
}
} else {
{
Value l_59383 = TX(9847);
(void)({ const Value t130707 = P15_59371; ({ const Value t130708[] = {l_59383, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t130707, NM(135), SITE(80907), t130708, uint32_t(4)); }); });
(void)({ const Value t130709 = P15_59371; ({ const Value t130710[] = {l_59383, Value(0.5), TX(123), Value(0.8)}; invoke(t130709, NM(128), SITE(80908), t130710, uint32_t(4)); }); });
}
}
(void)({ const Value t130711 = P15_59371; ({ const Value t130712[] = {({ const Value t130713[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t130713, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t130711, NM(127), SITE(80909), t130712, uint32_t(4)); }); });
(void)({ const Value t130714 = P15_59371; ({ const Value t130715[] = {TX(9848), Value(0.6), TX(123), Value(0.7)}; invoke(t130714, NM(117), SITE(80910), t130715, uint32_t(4)); }); });
(void)({ const Value t130716 = P15_59371; ({ const Value t130717[] = {TX(9849), Value(0.4), TX(123), Value(0.6)}; invoke(t130716, NM(128), SITE(80911), t130717, uint32_t(4)); }); });
Value g_59373 = ({ const Value t130718[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull2_835, undefined, t130718, uint32_t(1)); });
(void)({ const Value t130719 = P15_59371; ({ const Value t130720[] = {g_59373, TX(70)}; invoke(t130719, NM(116), SITE(80912), t130720, uint32_t(2)); }); });
(void)({ const Value t130721 = P15_59371; ({ const Value t130722[] = {g_59373, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t130721, NM(127), SITE(80913), t130722, uint32_t(4)); }); });
{ double x_59384 = (-35.0);
for (; (x_59384 < 36.0); (void)(x_59384 = (x_59384 + 2.2))) {
(void)({ const Value t130724 = P15_59371; ({ const Value t130725[] = {glue({TX(89), Value(x_59384), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_59384) - 31.0)) * 1.6))), TX(69), Value(x_59384), TX(9850)}), Value(0.3), TX(70), Value(0.5)}; invoke(t130724, NM(117), SITE(80914), t130725, uint32_t(4)); }); });
} }
{ double y_59385 = 34.0;
for (; (y_59385 < 48.0); (void)(y_59385 = (y_59385 + 2.0))) {
(void)({ const Value t130727 = P15_59371; ({ const Value t130728[] = {glue({TX(9851), Value(y_59385), TX(9852), Value(y_59385)}), Value(0.3), TX(70), Value(0.5)}; invoke(t130727, NM(117), SITE(80915), t130728, uint32_t(4)); }); });
} }
(void)({ const Value t130729 = P15_59371; ({ const Value t130730[] = {g_59373, Value(0.5), TX(123), Value(0.7)}; invoke(t130729, NM(117), SITE(80916), t130730, uint32_t(4)); }); });
(void)({ const Value t130731 = P15_59371; ({ const Value t130732[] = {({ const Value t130733[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_837, undefined, t130733, uint32_t(5)); }), TX(70)}; invoke(t130731, NM(129), SITE(80917), t130732, uint32_t(2)); }); });
(void)({ const Value t130734 = P15_59371; ({ const Value t130735[] = {({ const Value t130736[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t130736, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t130734, NM(129), SITE(80918), t130735, uint32_t(2)); }); });
(void)({ const Value t130737 = P15_59371; ({ const Value t130738[] = {({ const Value t130739[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t130739, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t130737, NM(135), SITE(80919), t130738, uint32_t(4)); }); });
{ double x_59386 = 42.8;
for (; (x_59386 < 55.0); (void)(x_59386 = (x_59386 + 1.5))) {
(void)({ const Value t130741 = P15_59371; ({ const Value t130742[] = {glue({TX(89), Value(x_59386), TX(9853), Value(x_59386), TX(9854)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t130741, NM(128), SITE(80920), t130742, uint32_t(4)); }); });
} }
(void)({ const Value t130743 = P15_59371; ({ const Value t130744[] = {TX(9855), TX(70)}; invoke(t130743, NM(129), SITE(80921), t130744, uint32_t(2)); }); });
(void)({ const Value t130745 = P15_59371; ({ const Value t130746[] = {TX(143), TX(9856), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t130745, NM(133), SITE(80922), t130746, uint32_t(3)); }); });
{ double i_59387 = 0.0;
for (; (i_59387 < 7.0); (i_59387 = (i_59387 + 1.0))) {
(void)({ const Value t130748 = P15_59371; ({ const Value t130749[] = {glue({TX(89), Value((58.6 + (i_59387 * 1.6))), TX(9799), Value((58.8 + (i_59387 * 1.6))), TX(9857)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130748, NM(128), SITE(80923), t130749, uint32_t(4)); }); });
} }
(void)({ const Value t130750 = P15_59371; ({ const Value t130751[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t130750, NM(136), SITE(80924), t130751, uint32_t(4)); }); });
return undefined;
}
// N3 35057
Value w9120(const Call& c) { (void)c;     Value v_60502 = c[0]; 
return Value(num(({ const Value t138467 = v_60502; ({ const Value t138468[] = {Value(2.0)}; invoke(t138467, NM(437), SITE(83802), t138468, uint32_t(1)); }); })));
}
// draw 35295
Value w9159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60721 = c[0]; Value L5_60722 = c[1]; Value X_60723 = c[2]; 
const Value t138924 = listOf(({ const Value t138923[] = {P15_60721, L5_60722, X_60723, made(SHAPE(1477), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t138923, uint32_t(4)); })); Value x_60724 = element(t138924, 0.0); Value y_60725 = element(t138924, 1.0);
(void)({ const Value t138925[] = {P15_60721, glue({TX(122), ({ const Value t138926[] = {Value((num(y_60725) * 0.18))}; call(G.N3_922, undefined, t138926, uint32_t(1)); }), TX(124), ({ const Value t138927[] = {Value((num(x_60724) * 0.62))}; call(G.N3_922, undefined, t138927, uint32_t(1)); }), TX(1), ({ const Value t138928[] = {Value((num(y_60725) * 0.18))}; call(G.N3_922, undefined, t138928, uint32_t(1)); }), TX(67), ({ const Value t138929[] = {Value((num(x_60724) * 0.56))}; call(G.N3_922, undefined, t138929, uint32_t(1)); }), TX(1), ({ const Value t138930[] = {Value((num(y_60725) * 0.9))}; call(G.N3_922, undefined, t138930, uint32_t(1)); }), TX(160), ({ const Value t138931[] = {Value((num(y_60725) * 0.94))}; call(G.N3_922, undefined, t138931, uint32_t(1)); }), TX(124), ({ const Value t138932[] = {Value(((-num(x_60724)) * 0.56))}; call(G.N3_922, undefined, t138932, uint32_t(1)); }), TX(1), ({ const Value t138933[] = {Value((num(y_60725) * 0.9))}; call(G.N3_922, undefined, t138933, uint32_t(1)); }), TX(67), ({ const Value t138934[] = {Value(((-num(x_60724)) * 0.62))}; call(G.N3_922, undefined, t138934, uint32_t(1)); }), TX(1), ({ const Value t138935[] = {Value((num(y_60725) * 0.18))}; call(G.N3_922, undefined, t138935, uint32_t(1)); }), TX(160), ({ const Value t138936[] = {Value((num(y_60725) * 0.18))}; call(G.N3_922, undefined, t138936, uint32_t(1)); }), TX(91)}), Value(0.0), y_60725, Value(0.15)}; call(G.raise_929, undefined, t138925, uint32_t(5)); });
(void)({ const Value t138937[] = {P15_60721, Value(0.0), Value(0.0), Value((num(y_60725) * 0.14)), Value((num(y_60725) * 0.96)), Value(5.0), Value((num(x_60724) * 0.5)), made(SHAPE(1486), {Value(26.0), Value(34.0)})}; call(G.wing2_924, undefined, t138937, uint32_t(8)); });
(void)({ const Value t138938[] = {P15_60721, Value((num(x_60724) * 1.42)), Value((num(x_60724) * 1.4)), Value(0.0), add(L5_60722, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t138938, uint32_t(8)); });
if (!truthy(get(get(P15_60721, NM(171), SITE(83910)), NM(655), SITE(83911)))) {
(void)({ const Value t138939[] = {P15_60721, glue({TX(122), ({ const Value t138940[] = {Value((num(y_60725) * 0.18))}; call(G.N3_922, undefined, t138940, uint32_t(1)); }), TX(124), ({ const Value t138941[] = {Value((num(x_60724) * 0.62))}; call(G.N3_922, undefined, t138941, uint32_t(1)); }), TX(1), ({ const Value t138942[] = {Value((num(y_60725) * 0.18))}; call(G.N3_922, undefined, t138942, uint32_t(1)); }), TX(67), ({ const Value t138943[] = {Value((num(x_60724) * 0.56))}; call(G.N3_922, undefined, t138943, uint32_t(1)); }), TX(1), ({ const Value t138944[] = {Value((num(y_60725) * 0.9))}; call(G.N3_922, undefined, t138944, uint32_t(1)); }), TX(160), ({ const Value t138945[] = {Value((num(y_60725) * 0.94))}; call(G.N3_922, undefined, t138945, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_928, undefined, t138939, uint32_t(4)); });
}

(void)({ const Value t138946 = P15_60721; ({ const Value t138947[] = {f9160(0.0, 8.0, L5_60722), TX(70), Value(0.9)}; invoke(t138946, NM(116), SITE(83912), t138947, uint32_t(3)); }); });
(void)({ const Value t138948 = P15_60721; ({ const Value t138949[] = {f9160(21.0, 8.0, L5_60722), TX(70), Value(0.9)}; invoke(t138948, NM(129), SITE(83913), t138949, uint32_t(3)); }); });
(void)({ const Value t138950 = P15_60721; ({ const Value t138951[] = {f9160(0.0, 8.0, L5_60722), Value(0.7), TX(116), Value(0.8)}; invoke(t138950, NM(117), SITE(83914), t138951, uint32_t(4)); }); });
(void)({ const Value t138952 = P15_60721; ({ const Value t138953[] = {f9160(21.0, 8.0, L5_60722), Value(0.7), TX(116), Value(0.8)}; invoke(t138952, NM(128), SITE(83915), t138953, uint32_t(4)); }); });
(void)({ const Value t138954[] = {P15_60721, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(1490), {Value(1.2), Value(1.6)})}; call(G.hole3_930, undefined, t138954, uint32_t(3)); });
(void)({ const Value t138955 = P15_60721; ({ const Value t138956[] = {TX(11322), Value(0.8), TX(128), Value(1.0)}; invoke(t138955, NM(128), SITE(83916), t138956, uint32_t(4)); }); });
return undefined;
}
// roll 35727
Value w9233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61088 = c[0]; Value t139657 = c[1]; if (t139657.undef()) t139657 = Value(4.0); Value h4_61089 = t139657; Value t139658 = c[2]; if (t139658.undef()) t139658 = Value(0.75); Value a2_61090 = t139658; 
(void)({ const Value t139659 = self; ({ const Value t139660[] = {({ const Value t139661 = self; ({ const Value t139662[] = {Value(0.0), h4_61089}; invoke(t139661, NM(1266), SITE(84073), t139662, uint32_t(2)); }); }), listed({listed({Value(0.0), col_61088, Value(0.0)}), listed({Value(0.55), col_61088, Value((num(a2_61090) * 0.35))}), listed({Value(1.0), col_61088, a2_61090})})}; invoke(t139659, NM(127), SITE(84074), t139660, uint32_t(2)); }); });
return undefined;
}
// door 36231
Value w9277(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61284 = c[0]; 
(void)({ const Value t140378 = D11_61284; ({ const Value t140379[] = {TX(11398), TX(70)}; invoke(t140378, NM(116), SITE(84458), t140379, uint32_t(2)); }); });
(void)({ const Value t140380 = D11_61284; ({ const Value t140381[] = {TX(11399), Value(0.7), TX(152), Value(0.85)}; invoke(t140380, NM(117), SITE(84459), t140381, uint32_t(4)); }); });
(void)({ const Value t140382 = D11_61284; ({ const Value t140383[] = {({ const Value t140384 = D11_61284; ({ const Value t140385[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140384, NM(476), SITE(84460), t140385, uint32_t(5)); }); }), TX(70)}; invoke(t140382, NM(116), SITE(84461), t140383, uint32_t(2)); }); });
(void)({ const Value t140386 = D11_61284; ({ const Value t140387[] = {({ const Value t140388 = D11_61284; ({ const Value t140389[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140388, NM(476), SITE(84462), t140389, uint32_t(5)); }); }), Value(0.5), TX(152), Value(0.85)}; invoke(t140386, NM(48), SITE(84463), t140387, uint32_t(4)); }); });
(void)({ const Value t140390 = D11_61284; ({ const Value t140391[] = {({ const Value t140392 = D11_61284; ({ const Value t140393[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t140392, NM(476), SITE(84464), t140393, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140390, NM(116), SITE(84465), t140391, uint32_t(4)); }); });
Value I2_61285 = TX(11400);
(void)({ const Value t140394 = D11_61284; ({ const Value t140395[] = {I2_61285, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t140394, NM(116), SITE(84466), t140395, uint32_t(2)); }); });
(void)({ const Value t140396 = D11_61284; ({ const Value t140397[] = {I2_61285, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140396, NM(127), SITE(84467), t140397, uint32_t(2)); }); });
(void)({ const Value t140398 = D11_61284; ({ const Value t140399[] = {TX(11401), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t140398, NM(116), SITE(84468), t140399, uint32_t(4)); }); });
(void)({ const Value t140400 = D11_61284; ({ const Value t140401[] = {TX(11402), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140400, NM(117), SITE(84469), t140401, uint32_t(5)); }); });
for (Walk t140402(listed({Value(18.0), Value(22.0), Value(26.0)})); t140402.next();) { Value b_61286 = t140402.now();
(void)({ const Value t140403 = D11_61284; ({ const Value t140404[] = {({ const Value t140405 = D11_61284; ({ const Value t140406[] = {b_61286, Value(20.6), add(b_61286, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t140405, NM(476), SITE(84470), t140406, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t140403, NM(116), SITE(84471), t140404, uint32_t(4)); }); });
}
(void)({ const Value t140407[] = {D11_61284, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_956, undefined, t140407, uint32_t(4)); });
return undefined;
}
// tube8 36548
Value f9298(Value t_61346, double w_61347, Value P15_61334, Value D11_61333) { 
(void)({ const Value t140789 = P15_61334; ({ const Value t140790[] = {({ const Value t140791 = D11_61333; ({ const Value t140792[] = {t_61346, Value(false)}; invoke(t140791, NM(124), SITE(84653), t140792, uint32_t(2)); }); }), Value((w_61347 + 0.7)), TX(70), Value(0.6)}; invoke(t140789, NM(117), SITE(84654), t140790, uint32_t(4)); }); });
(void)({ const Value t140793 = P15_61334; ({ const Value t140794[] = {({ const Value t140795 = D11_61333; ({ const Value t140796[] = {t_61346, Value(false)}; invoke(t140795, NM(124), SITE(84655), t140796, uint32_t(2)); }); }), Value(w_61347), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t140793, NM(117), SITE(84656), t140794, uint32_t(4)); }); });
(void)({ const Value t140797 = P15_61334; ({ const Value t140798[] = {({ const Value t140799 = D11_61333; ({ const Value t140800[] = {({ const Value t140801 = t_61346; ({ const Value t140802[] = {Value(function(w9299, "", 1, {Value(w_61347)}, 2))}; invoke(t140801, NM(16), SITE(84657), t140802, uint32_t(1)); }); }), Value(false)}; invoke(t140799, NM(124), SITE(84658), t140800, uint32_t(2)); }); }), Value((w_61347 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t140797, NM(117), SITE(84659), t140798, uint32_t(4)); }); });
return undefined;
}
// arcTo 38322
Value w9424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61755 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142141 = get(G.P_1053, NM(2751), SITE(85388)); ({ const Value t142142[] = {self, l_61755}; invoke(t142141, NM(547), SITE(85389), t142142, uint32_t(2)); }); });
return undefined;
}
// function 38558
Value w9450(const Call& c) { (void)c;     Value i_61848 = c[0]; 
return listed({Value((num(get(i_61848, NM(103), SITE(85536))) - 9.0)), add(get(i_61848, NM(101), SITE(85537)), Value(9.0))});
}
// mat5 41375
Value f9663(Value q2_63001, Value a2_63002, Value css12_62996, Value mixc18_62997, Value K2_62994, Value z_62995, Value L5_62998, double dark5_62999) { if (missing(a2_63002)) a2_63002 = Value(1.0); 
return ({ const Value t144680[] = {({ const Value t144681[] = {({ const Value t144682 = K2_62994; ({ const Value t144683[] = {z_62995, ({ const Value t144684 = L5_62998; ({ const Value t144685[] = {q2_63001}; invoke(t144684, NM(193), SITE(87159), t144685, uint32_t(1)); }); })}; invoke(t144682, NM(372), SITE(87160), t144683, uint32_t(2)); }); }), get(L5_62998, NM(104), SITE(87161)), Value(dark5_62999)}; call(mixc18_62997, undefined, t144681, uint32_t(3)); }), a2_63002}; call(css12_62996, undefined, t144680, uint32_t(2)); });
}
Value w9663(const Call& c) { (void)c; const Value css12_62996 = c.fn->held_()[0]; const Value mixc18_62997 = c.fn->held_()[1]; const Value K2_62994 = c.fn->held_()[2]; const Value z_62995 = c.fn->held_()[3]; const Value L5_62998 = c.fn->held_()[4]; const double dark5_62999 = num(c.fn->held_()[5]); return Value(f9663(c[0], c[1], css12_62996, mixc18_62997, K2_62994, z_62995, L5_62998, dark5_62999)); }
// stadium 41896
Value w9711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63307 = c[0]; Value i_63308 = c[1]; Value T6_63309 = c[2]; 
Value P15_63310 = f477(K2_63307, T6_63309, made(SHAPE(1529), {Value(1.0)})); double W9_63311 = 104.0; bool day62_63312 = (Jmod(num(({ Value t145443 = get(get(K2_63307, NM(500), SITE(87636)), NM(629), SITE(87637)); add(t145443, Value(double(i32((num(get(get(K2_63307, NM(268), SITE(87638)), NM(174), SITE(87639))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_63313 = (((day62_63312 && less(get(K2_63307, NM(488), SITE(87640)), Value(13.0), 1)) && less(get(K2_63307, NM(488), SITE(87641)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K2_63307, NM(500), SITE(87642)), NM(629), SITE(87643)))) | i32(0.0)), 7.0) == 2.0) && less(get(K2_63307, NM(488), SITE(87644)), Value(18.0), 1)) && less(get(K2_63307, NM(488), SITE(87645)), Value(23.0), 0))); double on14_63314 = ({ double t145446 = (0.5 * num(get(get(K2_63307, NM(207), SITE(87646)), NM(65), SITE(87647)))); Jmax(t145446, num((game_63313 ? ({ const Value t145444 = get(K2_63307, NM(207), SITE(87648)); ({ const Value t145445[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t145444, NM(220), SITE(87649), t145445, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t145447(listed({Value(((-W9_63311) + 14.0)), Value((W9_63311 - 14.0))})); t145447.next();) { Value a2_63316 = t145447.now();
(void)f575(K2_63307, P15_63310, a2_63316, 66.0, (on14_63314 * 0.9));
}
(void)({ const Value t145448 = P15_63310; ({ const Value t145449[] = {Value((-W9_63311)), Value((-2.0)), Value((2.0 * W9_63311)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t145448, NM(476), SITE(87650), t145449, uint32_t(5)); }); });
(void)({ const Value t145450 = P15_63310; ({ const Value t145451[] = {listed({listed({Value((-W9_63311)), Value(12.0)}), listed({Value(((-W9_63311) - 3.0)), Value(27.0)}), listed({Value((W9_63311 + 3.0)), Value(27.0)}), listed({Value(W9_63311), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t145450, NM(562), SITE(87651), t145451, uint32_t(2)); }); });
(void)({ const Value t145452 = P15_63310; ({ const Value t145453[] = {listed({listed({Value((-W9_63311)), Value(12.0)}), listed({Value(((-W9_63311) - 3.0)), Value(27.0)}), listed({Value((W9_63311 + 3.0)), Value(27.0)}), listed({Value(W9_63311), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t145452, NM(567), SITE(87652), t145453, uint32_t(3)); }); });
Value l_63315 = Value(array());
{ double e_63317 = 1.0;
for (; (e_63317 < 26.0); (e_63317 = (e_63317 + 1.0))) {
(void)({ const Value t145455 = l_63315; ({ const Value t145456[] = {listed({listed({Value(((-W9_63311) + (e_63317 * 8.0))), Value(0.0)}), listed({({ Value t145458 = ({ const Value t145457[] = {Value((-W9_63311)), Value(((-W9_63311) - 3.0)), Value(0.9)}; call(G.mix3_265, undefined, t145457, uint32_t(3)); }); add(t145458, Value((e_63317 * 8.24))); }), Value(26.0)})})}; invoke(t145455, NM(2), SITE(87653), t145456, uint32_t(1)); }); });
} }
(void)({ const Value t145459 = P15_63310; ({ const Value t145460[] = {l_63315, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_63309, NM(302), SITE(87654))))))}; invoke(t145459, NM(210), SITE(87655), t145460, uint32_t(3)); }); });
(void)({ const Value t145461 = P15_63310; ({ const Value t145462[] = {Value(((-W9_63311) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_63308, NM(492), SITE(87656)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t145461, NM(569), SITE(87657), t145462, uint32_t(10)); }); });
(void)({ const Value t145463 = P15_63310; ({ const Value t145464[] = {listed({listed({Value(((-W9_63311) - 9.0)), Value(27.0)}), listed({Value(((-W9_63311) - 7.0)), Value(30.6)}), listed({Value((W9_63311 + 7.0)), Value(30.6)}), listed({Value((W9_63311 + 9.0)), Value(27.0)})}), ({ const Value t145465 = P15_63310; ({ const Value t145466[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t145465, NM(565), SITE(87658), t145466, uint32_t(1)); }); })}; invoke(t145463, NM(562), SITE(87659), t145464, uint32_t(2)); }); });
(void)({ const Value t145467 = P15_63310; ({ const Value t145468[] = {Value(((-W9_63311) - 9.0)), Value(26.2), Value(((2.0 * W9_63311) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t145467, NM(476), SITE(87660), t145468, uint32_t(6)); }); });
for (Walk t145469(listed({Value(((-W9_63311) - 4.0)), Value((W9_63311 + 4.0))})); t145469.next();) { Value a2_63318 = t145469.now();
(void)f575(K2_63307, P15_63310, a2_63318, 72.0, on14_63314);
}
if ((on14_63314 > 0.02)) {
(void)({ const Value t145470 = P15_63310; ({ const Value t145471[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on14_63314))}; invoke(t145470, NM(572), SITE(87661), t145471, uint32_t(5)); }); });
}
{ double e_63319 = 0.0;
for (; (e_63319 < 7.0); (e_63319 = (e_63319 + 1.0))) {
{
double a2_63320 = ((-84.0) + (e_63319 * 28.0)); double u_63321 = std::sin(({ double t145473 = (num(get(K2_63307, NM(502), SITE(87662))) * 2.4); (t145473 + e_63319); }));
(void)({ const Value t145474 = P15_63310; ({ const Value t145475[] = {listed({listed({listed({Value(a2_63320), Value(30.6)}), listed({Value(a2_63320), Value(39.0)})})}), get(P15_63310, NM(190), SITE(87663)), Value(0.9)}; invoke(t145474, NM(210), SITE(87664), t145475, uint32_t(3)); }); });
(void)({ const Value t145476 = P15_63310; ({ const Value t145477[] = {listed({listed({Value(a2_63320), Value(38.8)}), listed({Value((a2_63320 + 2.6)), Value((38.6 + (0.3 * u_63321)))}), listed({Value((a2_63320 + 5.0)), Value((38.8 - (0.3 * u_63321)))}), listed({Value((a2_63320 + 5.0)), Value((35.8 - (0.3 * u_63321)))}), listed({Value((a2_63320 + 2.6)), Value((35.6 + (0.3 * u_63321)))}), listed({Value(a2_63320), Value(35.8)})}), (truthy(double(i32(e_63319) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t145476, NM(562), SITE(87665), t145477, uint32_t(2)); }); });
}
} }
(void)({ const Value t145478 = P15_63310; ({ const Value t145479[] = {TX(11619), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t145478, NM(39), SITE(87666), t145479, uint32_t(5)); }); });
if ((game_63313 || day62_63312)) {
{ double e_63322 = 0.0;
for (; (e_63322 < 30.0); (e_63322 = (e_63322 + 1.0))) {
(void)({ const Value t145481 = K2_63307; ({ const Value t145482[] = {Value(({ double t145484 = ({ double t145483 = (num(get(i_63308, NM(103), SITE(87667))) - 80.0); (t145483 + (e_63322 * 5.4)); }); (t145484 + (3.0 * std::sin((e_63322 * 7.0)))); })), Value(({ double t145485 = (num(get(i_63308, NM(493), SITE(87668))) - 5.0); (t145485 - (Jmod(e_63322, 4.0) * 2.0)); })), ({ Obj* t145486 = object(4); copyInto(t145486, ({ const Value t145487 = K2_63307; ({ const Value t145488[] = {Value(double(i32(num(({ Value t145489 = get(i_63308, NM(492), SITE(87669)); add(t145489, Value(e_63322)); }))) & i32(4095.0)))}; invoke(t145487, NM(631), SITE(87670), t145488, uint32_t(1)); }); })); t145486->put(NM(460), (truthy(Jmod(e_63322, 3.0)) ? TX(11620) : TX(2285))); t145486->put(NM(370), Value((truthy(double(i32(e_63322) & i32(1.0))) ? 1.0 : (-1.0)))); t145486->put(NM(496), Value(({ double t145490 = (num(get(K2_63307, NM(502), SITE(87671))) * 4.6); (t145490 + e_63322); }))); Value{t145486}; })}; invoke(t145481, NM(505), SITE(87672), t145482, uint32_t(3)); }); });
} }
}
for (Walk t145491(listed({Value(((-W9_63311) - 22.0)), Value(((-W9_63311) - 32.0)), Value((W9_63311 + 24.0)), Value((W9_63311 + 34.0))})); t145491.next();) { Value a2_63323 = t145491.now();
(void)({ const Value t145492 = P15_63310; ({ const Value t145493[] = {a2_63323, Value(0.0), Value((13.0 + double(i32(num(a2_63323)) & i32(3.0)))), TX(225), Value(double(i32(num(a2_63323)) & i32(7.0)))}; invoke(t145492, NM(574), SITE(87673), t145493, uint32_t(5)); }); });
}
return undefined;
}
// smoke 42651
Value w9833(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63755 = c[0]; Value x_63756 = c[1]; Value y_63757 = c[2]; Value m3_63758 = c[3]; Value h4_63759 = c[4]; 
const Value t146704 = K2_63755; needObject(t146704); Value c2_63760 = get(t146704, NM(186), SITE(88447)); Value css12_63761 = get(t146704, NM(555), SITE(88448)); Value mixc18_63762 = get(t146704, NM(556), SITE(88449)); Value L5_63763 = get(t146704, NM(207), SITE(88450));
Value col_63764 = ({ const Value t146705[] = {get(L5_63763, NM(579), SITE(88451)), G.WHITE6_1339, Value(0.3)}; call(mixc18_63762, undefined, t146705, uint32_t(3)); });
{ double e_63765 = 0.0;
for (; (e_63765 < 9.0); (e_63765 = (e_63765 + 1.0))) {
{
Value u_63766 = ({ Value t146707 = get(K2_63755, NM(502), SITE(88452)); f417(t146707, 0.09, e_63765, Value(9.0), h4_63759); });
Value X_63767 = add(x_63756, Value((({ double t146711 = (({ double t146709 = (num(u_63766) * 9.0); (t146709 + (std::sin(({ double t146708 = (num(u_63766) * 7.0); (t146708 + (num(h4_63759) * 9.0)); })) * 0.7)); }) * num(m3_63758)); (t146711 * (-Jsign(num(({ const Value t146710 = get(get(K2_63755, NM(501), SITE(88453)), NM(578), SITE(88454)); truthy(t146710) ? t146710 : Value(1.0); }))))); }) * 0.5))); double Y_63768 = (num(y_63757) - ((num(u_63766) * 7.0) * num(m3_63758))); double r4_63769 = ((0.22 + (num(u_63766) * 1.25)) * num(m3_63758));
(void)({ double t146712 = (0.34 * Jpow((1.0 - num(u_63766)), 1.4)); f425(c2_63760, X_63767, Value(Y_63768), r4_63769, col_63764, Value(t146712), Value(e_63765)); });
}
} }
(void)({ css12_63761; undefined; });
return undefined;
}
// stags 43579
Value w9904(const Call& c) { (void)c;     Value K2_64173 = c[0]; Value q2_64174 = c[1]; 
(void)({ const Value t147726 = K2_64173; ({ const Value t147727[] = {q2_64174, TX(2025), made(SHAPE(1544), {Value(5.0), Value(13.0)})}; invoke(t147726, NM(1570), SITE(89162), t147727, uint32_t(3)); }); });
return undefined;
}
// function 43986
Value w9923(const Call& c) { (void)c;   const Value K2_64350 = c.fn->held_()[0]; const Value q2_64351 = c.fn->held_()[1]; const Value P15_64353 = c.fn->held_()[2]; const Value T6_64352 = c.fn->held_()[3];  Value k_64354 = c[0]; Value j_64355 = c[1]; 
return ({ const Value t148421 = K2_64350; ({ const Value t148422[] = {made(SHAPE(520), {k_64354, Value((num(({ Value t148423 = get(q2_64351, NM(103), SITE(89700)); add(t148423, Value((num(j_64355) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_64353, Jmod(num(add(j_64355, Value(double(i32(num(get(q2_64351, NM(495), SITE(89701)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_64351, NM(493), SITE(89702)), get(T6_64352, NM(1558), SITE(89703))}; invoke(t148421, NM(1596), SITE(89704), t148422, uint32_t(3)); }); });
}
// pit 45900
Value w10039(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65313 = c[0]; Value X_65314 = c[1]; 
return ({ const Value t151521[] = {({ const Value t151522[] = {sd_65313, Value(1680.0), Value((num(X_65314) / 2900.0))}; call(G.noise_269, undefined, t151522, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t151521, uint32_t(3)); });
}
// disc 47641
Value w10185(const Call& c) { (void)c;   const Value P15_66050 = c.fn->held_()[0];  Value a2_66053 = c[0]; Value b_66054 = c[1]; Value r4_66055 = c[2]; Value k_66056 = c[3]; Value s2_66057 = c[4]; 
return ({ const Value t153079 = P15_66050; ({ const Value t153080[] = {a2_66053, Value(((num(b_66054) * 0.25) + 0.5)), r4_66055, k_66056, s2_66057}; invoke(t153079, NM(349), SITE(92653), t153080, uint32_t(5)); }); });
}
// snackstand 47677
Value w10187(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66077 = c[0]; Value q2_66078 = c[1]; Value T6_66079 = c[2]; 
Value P15_66080 = f477(K2_66077, T6_66079, undefined);
(void)({ const Value t153121 = T6_66079; ({ const Value t153122[] = {get(T6_66079, NM(7), SITE(92682)), get(T6_66079, NM(8), SITE(92683)), Value(2.6)}; invoke(t153121, NM(239), SITE(92684), t153122, uint32_t(3)); }); });
(void)({ const Value t153123 = P15_66080; ({ const Value t153124[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t153127 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t153127, double(i32((num(({ const Value t153125 = T6_66079; ({ const Value t153126[] = {Value(1.0)}; invoke(t153125, NM(61), SITE(92685), t153126, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t153123, NM(476), SITE(92686), t153124, uint32_t(5)); }); });
(void)({ const Value t153128 = P15_66080; ({ const Value t153129[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t153130 = K2_66077; ({ const Value t153131[] = {({ const Value t153132 = K2_66077; ({ const Value t153133[] = {({ const Value t153134 = get(K2_66077, NM(207), SITE(92687)); ({ const Value t153135[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t153134, NM(193), SITE(92688), t153135, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t153136 = get(K2_66077, NM(207), SITE(92689)); ({ const Value t153137[] = {({ const Value t153138 = T6_66079; ({ const Value t153139[] = {Value(2.0)}; invoke(t153138, NM(61), SITE(92690), t153139, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t153136, NM(220), SITE(92691), t153137, uint32_t(4)); }); }))))}; invoke(t153132, NM(556), SITE(92692), t153133, uint32_t(3)); }); })}; invoke(t153130, NM(555), SITE(92693), t153131, uint32_t(1)); }); })}; invoke(t153128, NM(476), SITE(92694), t153129, uint32_t(5)); }); });
(void)({ const Value t153140[] = {P15_66080, K2_66077, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_66078, NM(495), SITE(92695))}; call(G.inside4_1451, undefined, t153140, uint32_t(7)); });
(void)({ const Value t153141 = P15_66080; ({ const Value t153142[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t153141, NM(476), SITE(92696), t153142, uint32_t(5)); }); });
(void)({ const Value t153143 = P15_66080; ({ const Value t153144[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t153143, NM(476), SITE(92697), t153144, uint32_t(5)); }); });
(void)({ const Value t153145 = P15_66080; ({ const Value t153146[] = {TX(11766), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t153145, NM(39), SITE(92698), t153146, uint32_t(5)); }); });
(void)({ const Value t153147 = P15_66080; ({ const Value t153148[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P15_66080, NM(190), SITE(92699)), Value(1.4)}; invoke(t153147, NM(210), SITE(92700), t153148, uint32_t(3)); }); });
(void)({ const Value t153149 = P15_66080; ({ const Value t153150[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t153149, NM(573), SITE(92701), t153150, uint32_t(7)); }); });
for (Walk t153151(listed({Value(3.4), Value(5.0)})); t153151.next();) { Value a2_66081 = t153151.now();
{
(void)({ const Value t153152 = P15_66080; ({ const Value t153153[] = {listed({listed({listed({a2_66081, Value(0.0)}), listed({a2_66081, Value(1.05)})})}), get(P15_66080, NM(190), SITE(92702)), Value(1.1)}; invoke(t153152, NM(210), SITE(92703), t153153, uint32_t(3)); }); });
(void)({ const Value t153154 = P15_66080; ({ const Value t153155[] = {a2_66081, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t153154, NM(564), SITE(92704), t153155, uint32_t(5)); }); });
}
}
if ((less(get(get(K2_66077, NM(207), SITE(92705)), NM(630), SITE(92706)), Value((-12.0)), 1) && less(get(get(K2_66077, NM(501), SITE(92707)), NM(489), SITE(92708)), Value(0.4), 0))) {
{ double e_66082 = 0.0;
for (; (e_66082 < 5.0); (e_66082 = (e_66082 + 1.0))) {
(void)({ const Value t153157[] = {K2_66077, q2_66078, ({ Value t153158 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t153158, e_66082); }), made(SHAPE(276), {Value((((e_66082 == 0.0) || (e_66082 > 2.0)) ? 1.0 : (-1.0))), ((e_66082 < 3.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_66082)}; call(G.one5_1445, undefined, t153157, uint32_t(5)); });
} }
}
return undefined;
}
// lookout 47795
Value w10197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66142 = c[0]; Value q2_66143 = c[1]; Value T6_66144 = c[2]; 
Value P15_66145 = f477(K2_66142, T6_66144, undefined);
(void)({ const Value t153325 = P15_66145; ({ const Value t153326[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t153325, NM(210), SITE(92833), t153326, uint32_t(3)); }); });
(void)({ const Value t153327 = P15_66145; ({ const Value t153328[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t153327, NM(476), SITE(92834), t153328, uint32_t(5)); }); });
(void)({ const Value t153329 = P15_66145; ({ const Value t153330[] = {({ Arr* t153331 = array(2); t153331->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t153331, ({ const Value t153332 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t153333[] = {Value(function(w10198, "", 1, {}, 2))}; invoke(t153332, NM(16), SITE(92835), t153333, uint32_t(1)); }); })); Value{t153331}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t153329, NM(210), SITE(92836), t153330, uint32_t(3)); }); });
(void)({ const Value t153334 = P15_66145; ({ const Value t153335[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t153334, NM(210), SITE(92837), t153335, uint32_t(3)); }); });
if (truthy(({ const Value t153336[] = {K2_66142}; call(G.out_1443, undefined, t153336, uint32_t(1)); }))) {
{ double e_66147 = 0.0;
for (; (e_66147 < 3.0); (e_66147 = (e_66147 + 1.0))) {
{
const Value t153341 = listOf(({ const Value t153338 = T6_66144; ({ const Value t153339[] = {Value(({ double t153340 = (num(get(q2_66143, NM(103), SITE(92838))) - 2.0); (t153340 + (e_66147 * 1.7)); }))}; invoke(t153338, NM(81), SITE(92839), t153339, uint32_t(1)); }); })); Value x_66148 = element(t153341, 0.0); Value y_66149 = element(t153341, 1.0);
(void)({ const Value t153342 = K2_66142; ({ const Value t153343[] = {get(P15_66145, NM(186), SITE(92840)), x_66148, Value((num(y_66149) - (2.9 * num(get(T6_66144, NM(302), SITE(92841)))))), get(T6_66144, NM(302), SITE(92842)), ({ Obj* t153344 = object(8); copyInto(t153344, ({ const Value t153345 = K2_66142; ({ const Value t153346[] = {({ Value t153347 = get(q2_66143, NM(495), SITE(92843)); add(t153347, Value(e_66147)); })}; invoke(t153345, NM(631), SITE(92844), t153346, uint32_t(1)); }); })); t153344->put(NM(460), ({ const Value t153348 = T6_66144; ({ const Value t153349[] = {({ Value t153350 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t153350, e_66147); })}; invoke(t153348, NM(204), SITE(92845), t153349, uint32_t(1)); }); })); t153344->put(NM(258), ({ const Value t153351 = T6_66144; ({ const Value t153352[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t153351, NM(204), SITE(92846), t153352, uint32_t(1)); }); })); t153344->put(NM(284), ({ const Value t153353 = T6_66144; ({ const Value t153354[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t153353, NM(204), SITE(92847), t153354, uint32_t(1)); }); })); t153344->put(NM(84), ((e_66147 == 1.0) ? TX(1075) : ({ 0.0; undefined; }))); t153344->put(NM(370), Value((truthy(double(i32(e_66147) & i32(1.0))) ? 1.0 : (-1.0)))); t153344->put(NM(49), get(T6_66144, NM(190), SITE(92848))); t153344->put(NM(502), get(K2_66142, NM(502), SITE(92849))); Value{t153344}; })}; invoke(t153342, NM(1606), SITE(92850), t153343, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t153355 = P15_66145; ({ const Value t153356[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t153355, NM(476), SITE(92851), t153356, uint32_t(5)); }); });
(void)({ const Value t153357 = P15_66145; ({ const Value t153358[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_66145, NM(190), SITE(92852)), Value(1.0)}; invoke(t153357, NM(210), SITE(92853), t153358, uint32_t(3)); }); });
return undefined;
}
// valley 48049
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value X_66288 = c[0]; Value z_66289 = c[1]; Value base11_66290 = c[2]; Value k_66291 = c[3]; Value sd_66292 = c[4]; Value w_66293 = c[5]; Value land2_66294 = c[6]; 
Value R6_66295 = ({ const Value t153803[] = {sd_66292, add(Value(1430.0), k_66291), Value((num(X_66288) / ((num(z_66289) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t153803, uint32_t(3)); }); Value q2_66296 = ({ const Value t153804[] = {sd_66292, add(Value(1440.0), k_66291), Value((num(X_66288) / ((num(z_66289) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t153804, uint32_t(3)); }); Value B14_66297 = ({ const Value t153805[] = {w_66293, X_66288}; call(G.far3_1205, undefined, t153805, uint32_t(2)); });
Value T6_66298 = ({ const Value t153806[] = {sd_66292, X_66288}; call(G.terrace_1456, undefined, t153806, uint32_t(2)); });
if (less(z_66289, Value(60.0), 0)) {
return ({ Value t153809 = ({ const Value t153807[] = {Value(({ double t153808 = (G.WATER_1454 + 2.0); Jmax(t153808, (num(base11_66290) - 7.0)); })), Value((num(base11_66290) - 0.5)), T6_66298}; call(G.mix3_265, undefined, t153807, uint32_t(3)); }); add(t153809, Value((0.5 * num(q2_66296)))); });
}
if (less(z_66289, Value(80.0), 0)) {
return ({ Value t153812 = ({ const Value t153810[] = {Value((G.WATER_1454 + 2.0)), Value(({ double t153811 = (G.WATER_1454 + 2.0); Jmax(t153811, (num(base11_66290) - 5.0)); })), T6_66298}; call(G.mix3_265, undefined, t153810, uint32_t(3)); }); add(t153812, Value((0.6 * num(q2_66296)))); });
}
if (less(z_66289, Value(120.0), 0)) {
return ({ double t153814 = G.WATER_1454; add(Value(t153814), (less(({ const Value t153813[] = {sd_66292, Value(1450.0), Value((num(X_66288) / 700.0))}; call(G.noise_269, undefined, t153813, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_66296) : Value((-3.0)))); });
}
if (less(z_66289, Value(200.0), 0)) {
return Value((G.WATER_1454 - 4.0));
}
if (less(z_66289, Value(300.0), 0)) {
return Value((less(B14_66297, Value(262.0), 0) ? ({ double t153815 = (G.WATER_1454 + 2.5); (t153815 + (1.5 * num(q2_66296))); }) : (G.WATER_1454 - 4.0)));
}
if (less(z_66289, Value(600.0), 0)) {
return Value(({ double t153817 = ({ double t153816 = (G.WATER_1454 + 6.0); (t153816 + (9.0 * num(add(R6_66295, Value(0.5))))); }); (t153817 + (2.0 * num(q2_66296))); }));
}
Value hill2_66299 = ({ const Value t153818[] = {sd_66292, Value(1460.0), Value((num(X_66288) / 2300.0))}; call(G.noise_269, undefined, t153818, uint32_t(3)); });
if (less(z_66289, Value(1200.0), 0)) {
return Value(({ double t153820 = ({ double t153819 = (G.WATER_1454 + 66.0); (t153819 + (30.0 * num(add(R6_66295, Value((num(hill2_66299) * 0.7)))))); }); (t153820 + (7.0 * num(q2_66296))); }));
}
if (less(z_66289, Value(2400.0), 0)) {
return Value(({ double t153822 = ({ double t153821 = (G.WATER_1454 + 138.0); (t153821 + (34.0 * num(R6_66295))); }); (t153822 + (9.0 * num(q2_66296))); }));
}
return Value(({ double t153826 = ({ double t153825 = ({ double t153824 = ({ double t153823 = G.WATER_1454; (t153823 + (less(z_66289, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t153824 + (22.0 * num(R6_66295))); }); (t153825 + (8.0 * num(q2_66296))); }); (t153826 + (Jmax(0.0, (num(z_66289) - 6000.0)) * 0.004)); }));
}
// nameOf 50102
Value w10335(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66623 = c[0]; Value k_66624 = c[1]; 
return ({ const Value t154316 = q2_66623; Value t154315 = get(t154316, NM(817), SITE(93348)); if (t154315.none()) { t154315 = (equal(q2_66623, G.CAB_1583) ? TX(176) : ({ const Value t154321 = ({ const Value t154319 = ({ const Value t154317 = global(NM(50), SITE(93350)); ({ const Value t154318[] = {G.CARS_1592}; invoke(t154317, NM(112), SITE(93351), t154318, uint32_t(1)); }); }); ({ const Value t154320[] = {Value(function(w10336, "", 1, {q2_66623}, 2))}; invoke(t154319, NM(208), SITE(93352), t154320, uint32_t(1)); }); }); truthy(t154321) ? t154321 : k_66624; })); set(t154316, NM(817), t154315, SITE(93349)); } t154315; });
}
// function 51458
Value w10404(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_66872 = c.fn->held_()[0]; const Value e_66871 = c.fn->held_()[1]; const Value S44_66870 = c.fn->held_()[2];  Value o_66896 = c[0]; 
(void)({ const Value t155068 = self; ({ const Value t155069[] = {o_66896, k0_66872, e_66871, S44_66870}; invoke(t155068, NM(1566), SITE(94120), t155069, uint32_t(4)); }); });
(void)({ const Value t155070 = TX(11821); set(o_66896, NM(845), t155070, SITE(94121)); t155070; });
(void)({ const bool t155071 = true; set(o_66896, NM(2956), Value(t155071), SITE(94122)); t155071; });
return undefined;
}
// function 51520
Value w10412(const Call& c) { (void)c;   const Value s2_66902 = c.fn->held_()[0];  Value o_66925 = c[0]; 
return Value(({ Value t155161 = get(o_66925, NM(103), SITE(94235)); less(t155161, add(s2_66902, Value(620.0)), 1); }));
}
// function 52015
Value w10468(const Call& c) { (void)c;   const Value w_67193 = c.fn->held_()[0]; const Value T6_67192 = c.fn->held_()[1];  Value s2_67194 = c[0]; 
Value i_67195 = element(({ const Value t155858 = w_67193; ({ const Value t155859[] = {Value((num(s2_67194) - 150.0)), add(s2_67194, Value(150.0)), TX(644)}; invoke(t155858, NM(100), SITE(94993), t155859, uint32_t(3)); }); }), 0.0);
return (truthy(i_67195) ? ({ const Value t155863 = ({ Value t155862 = made(SHAPE(1635), {Value(0.0), Value(1.0)}); element(t155862, element(({ Value t155861 = ({ const Value t155860 = get(T6_67192, NM(502), SITE(94994)); truthy(t155860) ? t155860 : Value(0.0); }); f58(i_67195, t155861, get(w_67193, NM(104), SITE(94995))); }), 0.0)); }); !t155863.none() ? t155863 : Value(2.0); }) : Value(0.0));
}
// noiseAt 55988
Value w10737(const Call& c) { Globals& G = *now_; (void)c;     Value w_68841 = c[0]; Value X_68842 = c[1]; 
return Value(((less(({ const Value t160852[] = {get(w_68841, NM(492), SITE(100544)), Value(4811.0), Value((num(X_68842) / 260.0))}; call(G.noise_269, undefined, t160852, uint32_t(3)); }), Value((-0.05)), 1) && !truthy(({ const Value t160856 = get(w_68841, NM(680), SITE(100545)); !truthy(t160856) ? t160856 : Value((std::fabs(num(({ const Value t160855 = get(({ const Value t160853 = w_68841; ({ const Value t160854[] = {X_68842, Value(12.0)}; invoke(t160853, NM(81), SITE(100546), t160854, uint32_t(2)); }); }), NM(747), SITE(100547)); truthy(t160855) ? t160855 : Value(0.0); }))) > (1.0 / 900.0))); }))) ? 1.0 : 0.0));
}
// put7 56128
Value f10767(Value x02_68924, Value x12_68925, Value o0_68926, Value o1_68927, Value f3_68928, Value more8_68929, Value a2_68919, Value b_68920, Value out10_68921) { Globals& G = *now_; 
Value p_68930 = ({ const Value t161062[] = {a2_68919, x02_68924}; call(G.max2_1823, undefined, t161062, uint32_t(2)); }); Value q2_68931 = ({ const Value t161063[] = {b_68920, x12_68925}; call(G.min2_1822, undefined, t161063, uint32_t(2)); });
if (((num(q2_68931) - num(p_68930)) > 0.5)) {
(void)({ const Value t161064 = out10_68921; ({ const Value t161065[] = {({ Obj* t161066 = object(6); t161066->put(NM(60), p_68930); t161066->put(NM(129), q2_68931); t161066->put(NM(1085), o0_68926); t161066->put(NM(1086), o1_68927); t161066->put(NM(116), f3_68928); copyInto(t161066, more8_68929); Value{t161066}; })}; invoke(t161064, NM(2), SITE(100691), t161065, uint32_t(1)); }); });
}
return undefined;
}
// function 56138
Value w10772(const Call& c) { (void)c;     Value v_68944 = c[0]; 
return Value((1.0 - ((1.0 - num(v_68944)) * 0.8)));
}
// function 56141
Value w10773(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68922 = c.fn->held_()[0];  Value X_68948 = c[0]; 
return Value((({ Value t161076 = ({ const Value t161073[] = {({ const Value t161074 = w_68922; ({ const Value t161075[] = {X_68948}; invoke(t161074, NM(497), SITE(100696), t161075, uint32_t(1)); }); })}; call(G.base_295, undefined, t161073, uint32_t(1)); }); (num(t161076) - G.OURS_289); }) - 2.4));
}
// pit3 56223
Value w10794(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value j_68971 = c.fn->held_()[0]; const Value out10_68972 = c.fn->held_()[1]; const Value area6_68981 = c.fn->held_()[2];  Value k_69053 = c[0]; Value X_69054 = c[1]; Value o_69055 = c[2]; Value B14_69056 = c[3]; Value t161283 = c[4]; if (t161283.undef()) t161283 = Value(object()); Value more8_69057 = t161283; 
const Value t161284 = listOf(f928(B14_69056)); Value len3_69058 = element(t161284, 0.0); Value wide4_69059 = element(t161284, 1.0); Value q2_69060 = ({ Obj* t161285 = object(15); t161285->put(NM(152), k_69053); t161285->put(NM(495), Value(({ double t161286 = (num(j_68971) * 16.0); (t161286 + Jmod(num(lengthOf(out10_68972, SITE(100808))), 16.0)); }))); t161285->put(NM(103), X_69054); t161285->put(NM(7), Value((-num(o_69055)))); t161285->put(NM(85), len3_69058); t161285->put(NM(4), wide4_69059); t161285->put(NM(365), B14_69056); t161285->put(NM(129), B14_69056); t161285->put(NM(280), Value((-1.0))); t161285->put(NM(1320), Value(0.5)); t161285->put(NM(492), Value((40.0 * num(({ const Value t161287 = self; ({ const Value t161288[] = {Value(212.0), j_68971, lengthOf(out10_68972, SITE(100809))}; invoke(t161287, NM(140), SITE(100810), t161288, uint32_t(3)); }); }))))); t161285->put(NM(485), Value(0.0)); t161285->put(NM(64), Value(0.0)); t161285->put(NM(549), Value(0.0)); copyInto(t161285, more8_69057); Value{t161285}; }); Value f3_69061 = (equal(k_69053, Value(0.0)) ? listed({Value(0.55), Value(0.54), Value(0.52)}) : (equal(k_69053, Value(1.0)) ? get(q2_69060, NM(549), SITE(100811)) : (equal(k_69053, Value(2.0)) ? Value((1.0 - (0.3 * num(get(q2_69060, NM(549), SITE(100812)))))) : ({ const Value t161292 = ({ Value t161291 = ({ const Value t161289 = self; ({ const Value t161290[] = {X_69054}; invoke(t161289, NM(1530), SITE(100813), t161290, uint32_t(1)); }); }); element(t161291, (num(k_69053) - 3.0)); }); ({ const Value t161293[] = {Value(function(w10795, "", 1, {q2_69060}, 2))}; invoke(t161292, NM(16), SITE(100814), t161293, uint32_t(1)); }); }))));
(void)({ Value t161296 = ({ const Value t161294 = f929(q2_69060, MISSING); ({ const Value t161295[] = {Value(function(w10796, "", 1, {X_69054, o_69055}, 2))}; invoke(t161294, NM(16), SITE(100815), t161295, uint32_t(1)); }); }); f10783(t161296, f3_69061, made(SHAPE(1682), {Value((less(k_69053, Value(3.0), 0) ? 1.0 : 3.0)), Value((equal(k_69053, Value(1.0)) ? 1.0 : 0.0)), q2_69060}), out10_68972); });
return undefined;
}
// backache 56592
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value t_69442 = c[0]; 
Value a2_69443 = ({ const Value t161946[] = {t_69442, Value(0.1), Value(0.8)}; call(G.ease3_1852, undefined, t161946, uint32_t(3)); });
return made(SHAPE(1700), {Value((num(({ const Value t161947[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t161948[] = {Value((num(t_69442) * 1.4))}; call(G.sin3_1842, undefined, t161948, uint32_t(1)); })))))}; call(G.mix6_1851, undefined, t161947, uint32_t(3)); })) * num(a2_69443))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// engine 56601
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value t_69447 = c[0]; 
return made(SHAPE(1702), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t161951[] = {Value((num(t_69447) * 4.0))}; call(G.sin3_1842, undefined, t161951, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t161952[] = {Value((num(t_69447) * 5.0))}; call(G.sin3_1842, undefined, t161952, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t161953[] = {Value((num(t_69447) * 1.4))}; call(G.sin3_1842, undefined, t161953, uint32_t(1)); })))))});
}
// kiss 56702
Value w10944(const Call& c) { (void)c;      
return made(SHAPE(1708), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// scratch 56729
Value w10959(const Call& c) { Globals& G = *now_; (void)c;     Value t_69535 = c[0]; 
return made(SHAPE(1722), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t162100[] = {Value((num(t_69535) * 13.0))}; call(G.sin3_1842, undefined, t162100, uint32_t(1)); })))))}), G.E_1856, Value(0.12), Value(0.02)});
}
// pray 56749
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value t_69549 = c[0]; 
return made(SHAPE(1734), {Value(0.3), Value((0.9 * num(({ const Value t162131[] = {t_69549, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1853, undefined, t162131, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// seedOf 57878
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value o_69664 = c[0]; 
return Value((truthy(({ const Value t162322 = ({ const Value t162320 = global(NM(305), SITE(101060)); ({ const Value t162321[] = {Value(num(get(o_69664, NM(80), SITE(101061))))}; invoke(t162320, NM(1335), SITE(101062), t162321, uint32_t(1)); }); }); !truthy(t162322) ? t162322 : Value(!equal(get(o_69664, NM(80), SITE(101063)), null)); })) ? Jmod(num(({ const Value t162311[] = {({ const Value t162312[] = {get(o_69664, NM(80), SITE(101056))}; call(G.abs3_1868, undefined, t162312, uint32_t(1)); })}; call(G.floor2_1872, undefined, t162311, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t162313[] = {({ double t162319 = (num(({ const Value t162314 = get(o_69664, NM(152), SITE(101057)); truthy(t162314) ? t162314 : Value(1.0); })) * 7919.0); add(Value(t162319), ({ const Value t162317 = ({ const Value t162315[] = {({ const Value t162316 = get(o_69664, NM(204), SITE(101058)); truthy(t162316) ? t162316 : TX(702); })}; call(G.rgb6_1876, undefined, t162315, uint32_t(1)); }); ({ const Value t162318[] = {Value(function(w11004, "", 2, {}, 2)), Value(0.0)}; invoke(t162317, NM(132), SITE(101059), t162318, uint32_t(2)); }); })); })}; call(G.floor2_1872, undefined, t162313, uint32_t(1)); })), 9973.0)));
}
// function 68280
static Sleeper g11404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71209 = c[0]; 
Value a2_71210 = ({ const Value t167590 = S44_71209; ({ const Value t167591[] = {TX(1119), TX(13)}; invoke(t167590, NM(1129), SITE(104907), t167591, uint32_t(2)); }); }); Value b_71211 = ({ const Value t167592 = S44_71209; ({ const Value t167593[] = {TX(1342), TX(13)}; invoke(t167592, NM(1129), SITE(104908), t167593, uint32_t(2)); }); });
(void)({ const Value t167594 = b_71211; const Value t167596 = get(t167594, NM(7), SITE(104909)); const double t167597 = (num(t167596) - 1.0); set(t167594, NM(7), Value(t167597), SITE(104910)); t167597; });
(void)(co_await Each{({ const Value t167598 = S44_71209; ({ const Value t167599[] = {({ const Value t167600 = a2_71210; ({ const Value t167601[] = {Value((num(get(S44_71209, NM(7), SITE(104911))) - 0.6)), get(S44_71209, NM(493), SITE(104912))}; invoke(t167600, NM(1127), SITE(104913), t167601, uint32_t(2)); }); }), ({ const Value t167602 = b_71211; ({ const Value t167603[] = {add(get(S44_71209, NM(7), SITE(104914)), Value(0.6)), get(S44_71209, NM(493), SITE(104915))}; invoke(t167602, NM(1127), SITE(104916), t167603, uint32_t(2)); }); })}; invoke(t167598, NM(292), SITE(104917), t167599, uint32_t(2)); }); })});
(void)({ const double t167604 = 1.0; set(a2_71210, NM(370), Value(t167604), SITE(104918)); t167604; });
(void)({ const double t167605 = (-1.0); set(b_71211, NM(370), Value(t167605), SITE(104919)); t167605; });
(void)({ const Value t167606 = S44_71209; ({ const Value t167607[] = {TX(1379), Value((-20.0)), a2_71210}; invoke(t167606, NM(1113), SITE(104920), t167607, uint32_t(3)); }); });
{ double i_71212 = 0.0;
for (; (i_71212 < 4.0); (i_71212 = (i_71212 + 1.0))) {
(void)(co_await Each{({ const Value t167609 = S44_71209; ({ const Value t167610[] = {({ const Value t167611 = a2_71210; ({ const Value t167612[] = {(truthy(double(i32(i_71212) & i32(1.0))) ? TX(1379) : TX(1396)), ({ const Value t167613 = S44_71209; ({ const Value t167614[] = {Value(2.0), Value(4.0)}; invoke(t167613, NM(126), SITE(104921), t167614, uint32_t(2)); }); })}; invoke(t167611, NM(1131), SITE(104922), t167612, uint32_t(2)); }); }), ({ const Value t167615 = b_71211; ({ const Value t167616[] = {(truthy(double(i32(i_71212) & i32(1.0))) ? TX(1209) : TX(1379)), ({ const Value t167617 = S44_71209; ({ const Value t167618[] = {Value(2.0), Value(4.0)}; invoke(t167617, NM(126), SITE(104923), t167618, uint32_t(2)); }); })}; invoke(t167615, NM(1131), SITE(104924), t167616, uint32_t(2)); }); })}; invoke(t167609, NM(292), SITE(104925), t167610, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t167619 = S44_71209; ({ const Value t167620[] = {Value(0.6)}; invoke(t167619, NM(124), SITE(104926), t167620, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167621 = S44_71209; ({ const Value t167622[] = {({ const Value t167623 = a2_71210; ({ const Value t167624[] = {TX(1237), Value(2.4)}; invoke(t167623, NM(1131), SITE(104927), t167624, uint32_t(2)); }); }), ({ const Value t167625 = b_71211; ({ const Value t167626[] = {TX(1396), Value(2.4), made(SHAPE(272), {Value(1.0)})}; invoke(t167625, NM(1131), SITE(104928), t167626, uint32_t(3)); }); })}; invoke(t167621, NM(292), SITE(104929), t167622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167627 = a2_71210; ({ const Value t167628[] = {Value((num(get(b_71211, NM(7), SITE(104930))) - 0.45)), get(S44_71209, NM(493), SITE(104931))}; invoke(t167627, NM(1127), SITE(104932), t167628, uint32_t(2)); }); })});
(void)({ const double t167629 = (-1.0); set(b_71211, NM(370), Value(t167629), SITE(104933)); t167629; });
(void)(co_await Each{({ const Value t167630 = S44_71209; ({ const Value t167631[] = {({ const Value t167632 = a2_71210; ({ const Value t167633[] = {TX(1569), Value(3.5)}; invoke(t167632, NM(1131), SITE(104934), t167633, uint32_t(2)); }); }), ({ const Value t167634 = b_71211; ({ const Value t167635[] = {TX(1569), Value(3.5)}; invoke(t167634, NM(1131), SITE(104935), t167635, uint32_t(2)); }); })}; invoke(t167630, NM(292), SITE(104936), t167631, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167636 = S44_71209; ({ const Value t167637[] = {({ const Value t167638 = a2_71210; ({ const Value t167639[] = {Value(1.0)}; invoke(t167638, NM(143), SITE(104937), t167639, uint32_t(1)); }); }), ({ const Value t167640 = b_71211; ({ const Value t167641[] = {Value(1.0)}; invoke(t167640, NM(143), SITE(104938), t167641, uint32_t(1)); }); })}; invoke(t167636, NM(292), SITE(104939), t167637, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t167642 = S44_71209; ({ const Value t167643[] = {({ const Value t167644 = b_71211; ({ const Value t167645[] = {Value(1.0), made(SHAPE(270), {Value(1.9)})}; invoke(t167644, NM(143), SITE(104940), t167645, uint32_t(2)); }); })}; invoke(t167642, NM(453), SITE(104941), t167643, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167646 = a2_71210; ({ const Value t167647[] = {TX(1382), Value(2.0)}; invoke(t167646, NM(1131), SITE(104942), t167647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167648 = a2_71210; ({ const Value t167649[] = {TX(1209), Value(3.0)}; invoke(t167648, NM(1131), SITE(104943), t167649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167650 = a2_71210; ({ const Value t167651[] = {Value(1.0), made(SHAPE(270), {Value(1.8)})}; invoke(t167650, NM(143), SITE(104944), t167651, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w11404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 68745
Value w11456(const Call& c) { Globals& G = *now_; (void)c;     Value p_71351 = c[0]; Value N8_71352 = c[1]; 
return (truthy(get(N8_71352, NM(756), SITE(105602))) ? ({ const bool t168578 = !truthy(get(p_71351, NM(1126), SITE(105589))); !t168578 ? Value(t168578) : ({ const Value t168577 = ({ const Value t168566 = get(p_71351, NM(606), SITE(105590)); truthy(t168566) ? t168566 : ({ Value t168563; t168563 = ({ const Value t168564 = get(p_71351, NM(1111), SITE(105591)); if (t168564.none()) goto L168562; ({ const Value t168565[] = {TX(191)}; invoke(t168564, NM(443), SITE(105592), t168565, uint32_t(1)); }); }); L168562: t168563; }); }); truthy(t168577) ? t168577 : ({ const bool t168576 = (!truthy(get(p_71351, NM(1111), SITE(105593))) && !truthy(({ const Value t168567 = G.AWAY_2161; ({ const Value t168568[] = {get(p_71351, NM(80), SITE(105594))}; invoke(t168567, NM(84), SITE(105595), t168568, uint32_t(1)); }); }))); !t168576 ? Value(t168576) : ({ const bool t168575 = !truthy(({ Value t168570; t168570 = ({ const Value t168571 = get(p_71351, NM(1156), SITE(105596)); if (t168571.none()) goto L168569; ({ const Value t168572[] = {TX(191)}; invoke(t168571, NM(443), SITE(105597), t168572, uint32_t(1)); }); }); L168569: t168570; })); t168575 ? Value(t168575) : ({ const Value t168573 = G.AIRY_2160; ({ const Value t168574[] = {get(p_71351, NM(80), SITE(105598))}; invoke(t168573, NM(84), SITE(105599), t168574, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_71351, NM(606), SITE(105600))) && !truthy(get(p_71351, NM(756), SITE(105601))))));
}
// step5 69514
static Sleeper g11472(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71431 = c[0]; Value z_71432 = c[1]; 
while (less(({ const Value t168760[] = {Value((num(get(a2_71431, NM(493), SITE(105765))) - num(z_71432)))}; call(G.abs8_2190, undefined, t168760, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_71433 = ({ const Value t168761[] = {({ const Value t168762[] = {Value((num(get(a2_71431, NM(493), SITE(105766))) - num(z_71432)))}; call(G.abs8_2190, undefined, t168762, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min9_2188, undefined, t168761, uint32_t(2)); });
(void)({ const Value t168763 = a2_71431; const Value t168765 = get(t168763, NM(493), SITE(105767)); const Value t168766 = add(t168765, Value((Jsign((num(z_71432) - num(get(a2_71431, NM(493), SITE(105768))))) * num(q2_71433)))); set(t168763, NM(493), t168766, SITE(105769)); t168766; });
(void)({ const Value t168767 = a2_71431; ({ const Value t168768[] = {q2_71433, Value(0.9)}; invoke(t168767, NM(1877), SITE(105770), t168768, uint32_t(2)); }); });
}
}
(void)({ const Value t168769 = a2_71431; invoke(t168769, NM(780), SITE(105771), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// before_ 70344
Value w11594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71813 = c[0]; Value z_71814 = c[1]; 
Value M7_71815 = get(self, NM(2665), SITE(106965)); double e_71816 = ({ double t170019 = (num(x_71813) - num(get(M7_71815, NM(7), SITE(106966)))); (t170019 * (less(get(self, NM(374), SITE(106967)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_71816 > (((-num(get(M7_71815, NM(85), SITE(106968)))) / 2.0) - 0.4)) && (e_71816 < ({ double t170021 = ((num(get(M7_71815, NM(85), SITE(106969))) / 2.0) + 1.2); (t170021 + (num(({ const Value t170020[] = {get(self, NM(374), SITE(106970))}; call(G.abs8_2190, undefined, t170020, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t170022[] = {Value((num(z_71814) - num(({ const Value t170023 = self; ({ const Value t170024[] = {x_71813}; invoke(t170023, NM(776), SITE(106971), t170024, uint32_t(1)); }); }))))}; call(G.abs8_2190, undefined, t170022, uint32_t(1)); }), Value(1.4), 0)));
}
// cart 70847
Value w11687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72350 = c[0]; Value a2_72351 = c[1]; Value x_72352 = c[2]; Value y_72353 = c[3]; Value m3_72354 = c[4]; Value t_72355 = c[5]; Value line10_72356 = c[6]; 
Value P15_72357 = ({ const Value t170849[] = {K2_72350, a2_72351, x_72352, y_72353, m3_72354, line10_72356}; call(G.pen2_2212, undefined, t170849, uint32_t(6)); }); Value q2_72358 = ({ const Value t170850[] = {({ const Value t170851 = get(a2_72351, NM(512), SITE(107442)); truthy(t170851) ? t170851 : TX(1284); })}; call(t_72355, undefined, t170850, uint32_t(1)); });
(void)({ const Value t170852[] = {P15_72357, t_72355, Value((-0.6)), Value(0.24)}; call(G.wheel3_2213, undefined, t170852, uint32_t(4)); });
(void)({ const Value t170853[] = {P15_72357, t_72355, Value(0.6), Value(0.24)}; call(G.wheel3_2213, undefined, t170853, uint32_t(4)); });
(void)({ const Value t170854 = P15_72357; ({ const Value t170855[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t170856[] = {TX(861)}; call(t_72355, undefined, t170856, uint32_t(1)); })}; invoke(t170854, NM(476), SITE(107443), t170855, uint32_t(5)); }); });
(void)({ const Value t170857 = P15_72357; ({ const Value t170858[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_72358, Value(false)}; invoke(t170857, NM(476), SITE(107444), t170858, uint32_t(6)); }); });
(void)({ const Value t170859 = P15_72357; ({ const Value t170860[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t170861[] = {TX(520)}; call(t_72355, undefined, t170861, uint32_t(1)); })}; invoke(t170859, NM(49), SITE(107445), t170860, uint32_t(2)); }); });
(void)({ const Value t170862 = P15_72357; ({ const Value t170863[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t170864[] = {TX(520)}; call(t_72355, undefined, t170864, uint32_t(1)); })}; invoke(t170862, NM(49), SITE(107446), t170863, uint32_t(2)); }); });
(void)({ const Value t170865 = P15_72357; ({ const Value t170866[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_72358}; invoke(t170865, NM(581), SITE(107447), t170866, uint32_t(2)); }); });
{ double i_72359 = 0.0;
for (; (i_72359 < 4.0); (i_72359 = (i_72359 + 1.0))) {
(void)({ const Value t170868 = P15_72357; ({ const Value t170869[] = {Value(((-0.92) + (i_72359 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t170870[] = {TX(1447)}; call(t_72355, undefined, t170870, uint32_t(1)); }), Value(false)}; invoke(t170868, NM(476), SITE(107448), t170869, uint32_t(6)); }); });
} }
{ double i_72360 = 0.0;
for (; (i_72360 < 6.0); (i_72360 = (i_72360 + 1.0))) {
(void)({ const Value t170872 = P15_72357; ({ const Value t170873[] = {Value(((-0.65) + (i_72360 * 0.22))), Value(1.0), Value(0.07), ({ const Value t170874[] = {(truthy(get(a2_72351, NM(1121), SITE(107452))) ? ({ Value t170876 = get(a2_72351, NM(1121), SITE(107449)); element(t170876, ({ double t170875 = i_72360; Jmod(t170875, num(lengthOf(get(a2_72351, NM(1121), SITE(107450)), SITE(107451)))); })); }) : ({ Value t170877 = listed({TX(863), TX(865)}); element(t170877, double(i32(i_72360) & i32(1.0))); }))}; call(t_72355, undefined, t170874, uint32_t(1)); }), Value(false)}; invoke(t170872, NM(349), SITE(107453), t170873, uint32_t(5)); }); });
} }
if (truthy(get(a2_72351, NM(1120), SITE(107454)))) {
{
(void)({ const Value t170878 = get(K2_72350, NM(186), SITE(107455)); invoke(t170878, NM(35), SITE(107456), nullptr, uint32_t(0)); });
{ double i_72361 = 0.0;
for (; (i_72361 < 4.0); (i_72361 = (i_72361 + 1.0))) {
{
Value u_72362 = ({ Value t170880 = get(K2_72350, NM(502), SITE(107457)); f417(t170880, 0.35, i_72361, Value(4.0), undefined); });
(void)({ Value t170882 = get(K2_72350, NM(186), SITE(107458)); ({ const double t170881 = (0.28 * (1.0 - num(u_72362))); set(t170882, NM(30), Value(t170881), SITE(107459)); t170881; }); });
(void)({ const Value t170883 = P15_72357; ({ const Value t170884[] = {Value((0.1 + (0.15 * std::sin(({ double t170885 = (num(u_72362) * 6.0); (t170885 + i_72361); }))))), Value((1.1 + (num(u_72362) * 1.1))), Value((0.08 + (0.16 * num(u_72362)))), ({ const Value t170886[] = {TX(12000)}; call(t_72355, undefined, t170886, uint32_t(1)); }), Value(false)}; invoke(t170883, NM(349), SITE(107460), t170884, uint32_t(5)); }); });
}
} }
(void)({ const Value t170887 = get(K2_72350, NM(186), SITE(107461)); invoke(t170887, NM(40), SITE(107462), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_72351, NM(39), SITE(107463)))) {
{
(void)({ Value t170893 = get(P15_72357, NM(186), SITE(107466)); ({ const Value t170892 = ({ const Value t170888 = K2_72350; ({ const Value t170889[] = {({ const Value t170890[] = {Value(7.0), Value((num(({ const Value t170891[] = {get(a2_72351, NM(39), SITE(107464)), Value(1.5), Value(0.22)}; call(G.fitOf_1007, undefined, t170891, uint32_t(3)); })) * num(m3_72354)))}; call(G.max9_2189, undefined, t170890, uint32_t(2)); }), Value(700.0)}; invoke(t170888, NM(586), SITE(107465), t170889, uint32_t(2)); }); }); set(t170893, NM(26), t170892, SITE(107467)); t170892; }); });
(void)({ const Value t170894 = TX(11); set(get(P15_72357, NM(186), SITE(107468)), NM(31), t170894, SITE(107469)); t170894; });
(void)({ Value t170897 = get(P15_72357, NM(186), SITE(107470)); ({ const Value t170896 = ({ const Value t170895[] = {TX(1424)}; call(t_72355, undefined, t170895, uint32_t(1)); }); set(t170897, NM(27), t170896, SITE(107471)); t170896; }); });
(void)({ const Value t170898 = get(P15_72357, NM(186), SITE(107472)); ({ const Value t170899[] = {get(a2_72351, NM(39), SITE(107473)), ({ const Value t170900 = P15_72357; ({ const Value t170901[] = {Value(0.0)}; invoke(t170900, NM(477), SITE(107474), t170901, uint32_t(1)); }); }), ({ const Value t170902 = P15_72357; ({ const Value t170903[] = {Value(0.62)}; invoke(t170902, NM(560), SITE(107475), t170903, uint32_t(1)); }); })}; invoke(t170898, NM(33), SITE(107476), t170899, uint32_t(3)); }); });
(void)({ const Value t170904 = TX(13); set(get(P15_72357, NM(186), SITE(107477)), NM(31), t170904, SITE(107478)); t170904; });
}
}
return undefined;
}
// dots2 71435
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value x02_72606 = c[0]; Value x12_72607 = c[1]; Value y02_72608 = c[2]; Value y12_72609 = c[3]; Value g_72610 = c[4]; Value sd_72611 = c[5]; 
Value t_72612 = TX(2);
{ double j_72613 = 0.0; Value y_72614 = y02_72608;
for (; less(y_72614, y12_72609, 0); (void)(y_72614 = ({ Value t171693 = y_72614; add(t171693, Value((num(g_72610) * 0.8))); })), (j_72613 = (j_72613 + 1.0))) {
{ double i_72615 = 0.0; Value x_72616 = add(x02_72606, Value(((double(i32(j_72613) & i32(1.0)) * num(g_72610)) / 2.0)));
for (; less(x_72616, x12_72607, 0); (void)(x_72616 = add(x_72616, g_72610)), (i_72615 = (i_72615 + 1.0))) {
{
Value X_72617 = ({ Value t171698 = x_72616; add(t171698, Value(({ double t171697 = (num(g_72610) * 0.4); (t171697 * (num(({ const Value t171696[] = {sd_72611, Value(i_72615), Value(j_72613)}; call(G.hash_268, undefined, t171696, uint32_t(3)); })) - 0.5)); }))); }); Value Y_72618 = ({ Value t171701 = y_72614; add(t171701, Value(({ double t171700 = (num(g_72610) * 0.3); (t171700 * (num(({ const Value t171699[] = {sd_72611, Value(i_72615), Value(j_72613), Value(2.0)}; call(G.hash_268, undefined, t171699, uint32_t(4)); })) - 0.5)); }))); }); double r4_72619 = (num(g_72610) * (0.2 + (0.1 * num(({ const Value t171702[] = {sd_72611, Value(i_72615), Value(j_72613), Value(3.0)}; call(G.hash_268, undefined, t171702, uint32_t(4)); })))));
(void)(t_72612 = ({ Value t171719 = t_72612; add(t171719, glue({TX(89), ({ const Value t171703 = add(X_72617, Value(r4_72619)); ({ const Value t171704[] = {Value(3.0)}; invoke(t171703, NM(437), SITE(108064), t171704, uint32_t(1)); }); }), TX(67), ({ const Value t171705 = Y_72618; ({ const Value t171706[] = {Value(3.0)}; invoke(t171705, NM(437), SITE(108065), t171706, uint32_t(1)); }); }), TX(473), ({ const Value t171707 = X_72617; ({ const Value t171708[] = {Value(3.0)}; invoke(t171707, NM(437), SITE(108066), t171708, uint32_t(1)); }); }), TX(67), ({ const Value t171709 = add(Y_72618, Value((r4_72619 * 0.8))); ({ const Value t171710[] = {Value(3.0)}; invoke(t171709, NM(437), SITE(108067), t171710, uint32_t(1)); }); }), TX(473), ({ const Value t171711 = Value((num(X_72617) - r4_72619)); ({ const Value t171712[] = {Value(3.0)}; invoke(t171711, NM(437), SITE(108068), t171712, uint32_t(1)); }); }), TX(67), ({ const Value t171713 = Y_72618; ({ const Value t171714[] = {Value(3.0)}; invoke(t171713, NM(437), SITE(108069), t171714, uint32_t(1)); }); }), TX(473), ({ const Value t171715 = X_72617; ({ const Value t171716[] = {Value(3.0)}; invoke(t171715, NM(437), SITE(108070), t171716, uint32_t(1)); }); }), TX(67), ({ const Value t171717 = Value((num(Y_72618) - (r4_72619 * 0.8))); ({ const Value t171718[] = {Value(3.0)}; invoke(t171717, NM(437), SITE(108071), t171718, uint32_t(1)); }); }), TX(4006)})); }));
}
} }
} }
return t_72612;
}
// bars4 71443
Value w11726(const Call& c) { (void)c;     Value l_72620 = c[0]; 
return ({ const Value t171722 = ({ const Value t171720 = l_72620; ({ const Value t171721[] = {Value(function(w11727, "", 1, {}, 2))}; invoke(t171720, NM(16), SITE(108072), t171721, uint32_t(1)); }); }); ({ const Value t171723[] = {TX(2)}; invoke(t171722, NM(17), SITE(108073), t171723, uint32_t(1)); }); });
}
// draw 72123
Value w11733(const Call& c) { Globals& G = *now_; (void)c;   const Value k_72647 = c.fn->held_()[0];  Value c2_72648 = c[0]; Value x_72649 = c[1]; Value y_72650 = c[2]; Value m3_72651 = c[3]; Value o_72652 = c[4]; 
return f1925(c2_72648, k_72647, x_72649, y_72650, m3_72651, ({ Obj* t171752 = object(2); copyInto(t171752, o_72652); t171752->put(NM(1200), ({ const Value t171753[] = {element(G.WILD3_2230, k_72647), get(o_72652, NM(372), SITE(108105)), made(SHAPE(1814), {get(o_72652, NM(49), SITE(108106)), ({ const Value t171755 = get(o_72652, NM(1223), SITE(108107)); !truthy(t171755) ? t171755 : ({ Obj* t171754 = object(2); copyInto(t171754, get(element(G.WILD3_2230, k_72647), NM(178), SITE(108108))); copyInto(t171754, get(o_72652, NM(1223), SITE(108109))); Value{t171754}; }); })})}; call(G.tint2_2234, undefined, t171753, uint32_t(3)); })); Value{t171752}; }));
}
// field 72549
Value w11762(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_2486;
}
// pan 72609
Value w11817(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan2_2462;
}
// function 73085
Value w11867(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73073 = c.fn->held_()[0]; const Value ph_73071 = c.fn->held_()[1]; const double cx_73077 = num(c.fn->held_()[2]); const double rx_73078 = num(c.fn->held_()[3]); const Value tilt2_73074 = c.fn->held_()[4]; const Value hi_73079 = c.fn->held_()[5]; const Value lo_73080 = c.fn->held_()[6]; const Value lay5_73075 = c.fn->held_()[7]; const bool cap5_73076 = truthy(c.fn->held_()[8]); const double off3_73081 = num(c.fn->held_()[9]);  Value x_73082 = c[0]; Value y_73083 = c[1]; 
Value m3_73084 = ({ const Value t172521[] = {add(Value((num(x_73082) * 0.13)), s2_73073), Value(({ double t172522 = (num(y_73083) * 0.22); (t172522 + (num(ph_73071) * 0.008)); }))}; call(G.fb_2264, undefined, t172521, uint32_t(2)); }); Value f3_73085 = ({ const Value t172523[] = {add(Value((num(x_73082) * 0.3)), s2_73073), Value(({ double t172524 = (num(y_73083) * 1.5); (t172524 + (num(ph_73071) * 0.01)); }))}; call(G.fb_2264, undefined, t172523, uint32_t(2)); }); Value fine2_73086 = ({ const Value t172525[] = {add(Value((num(x_73082) * 0.8)), s2_73073), Value((num(y_73083) * 3.2))}; call(G.fb_2264, undefined, t172525, uint32_t(2)); });
double X_73087 = ((num(x_73082) - cx_73077) / rx_73078); double Y_73088 = ({ double t172527 = ({ double t172526 = (num(y_73083) - 0.42); (t172526 - (num(tilt2_73074) * (num(x_73082) - cx_73077))); }); (t172527 - (0.07 * num(m3_73084))); });
double w1_73089 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_73087), 1.9))), 0.75); double top3_73090 = ({ double t172528 = (num(hi_73079) * w1_73089); (t172528 + (0.012 * num(f3_73085))); }); double low9_73091 = ({ double t172529 = ((-num(lo_73080)) * w1_73089); (t172529 * (0.8 + (0.5 * num(m3_73084)))); }); double step5_73092 = (0.5 + (0.5 * std::sin((({ double t172530 = ((Y_73088 * num(lay5_73075)) * 6.28); (t172530 + (3.0 * num(m3_73084))); }) + ((1.2 * X_73087) * X_73087)))));
double a2_73093 = ({ double t172535 = ({ Value t172533 = ({ const Value t172531[] = {Value(Y_73088), Value(((low9_73091 - 0.075) - (0.05 * num(f3_73085)))), Value(((low9_73091 + 0.11) + (0.06 * step5_73092)))}; call(G.ease_267, undefined, t172531, uint32_t(3)); }); (num(t172533) * (1.0 - num(({ const Value t172532[] = {Value(Y_73088), Value((top3_73090 - 0.035)), Value((top3_73090 + 0.012))}; call(G.ease_267, undefined, t172532, uint32_t(3)); })))); }); (t172535 * num(({ const Value t172534[] = {Value(w1_73089), Value(0.02), Value(0.32)}; call(G.ease_267, undefined, t172534, uint32_t(3)); }))); }); Value t_73094 = ({ const Value t172536[] = {Value(((Y_73088 - low9_73091) / Jmax(0.02, (top3_73090 - low9_73091))))}; call(G.clamp4_264, undefined, t172536, uint32_t(1)); }); Value h4_73095 = Value(({ double t172538 = ((0.22 * std::sqrt(num(({ const Value t172537[] = {Value((num(t_73094) * (1.6 - num(t_73094))))}; call(G.clamp4_264, undefined, t172537, uint32_t(1)); })))) * w1_73089); (t172538 + ((0.012 * step5_73092) * (1.0 - num(t_73094)))); })); Value o_73096 = Value(({ double t172542 = ({ double t172541 = (0.62 * (1.0 - num(({ const Value t172539[] = {t_73094, Value(0.08), Value(0.72)}; call(G.ease_267, undefined, t172539, uint32_t(3)); })))); (t172541 + ((0.16 * (step5_73092 - 0.5)) * (1.0 - num(({ const Value t172540[] = {t_73094, Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t172540, uint32_t(3)); }))))); }); (t172542 + (0.1 * num(fine2_73086))); }));
if (cap5_73076) {
{
double X2_73097 = (((num(x_73082) - cx_73077) - off3_73081) / (rx_73078 * 0.62)); double w2_73098 = Jpow(Jmax(0.0, (1.0 - (X2_73097 * X2_73097))), 0.8); Value t2_73099 = ({ Value t172543 = add(hi_73079, Value((0.11 * w2_73098))); add(t172543, Value((0.01 * num(f3_73085)))); }); double l2_73100 = (num(add(hi_73079, Value(0.012))) - (0.05 * w2_73098)); double e_73101 = (({ double t172548 = ({ Value t172546 = ({ const Value t172544[] = {Value(Y_73088), Value((l2_73100 - 0.03)), Value((l2_73100 + 0.05))}; call(G.ease_267, undefined, t172544, uint32_t(3)); }); (num(t172546) * (1.0 - num(({ const Value t172545[] = {Value(Y_73088), Value((num(t2_73099) - 0.03)), add(t2_73099, Value(0.012))}; call(G.ease_267, undefined, t172545, uint32_t(3)); })))); }); (t172548 * num(({ const Value t172547[] = {Value(w2_73098), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t172547, uint32_t(3)); }))); }) * 0.9);
if ((e_73101 > 0.004)) {
{
(void)(a2_73093 = (1.0 - ((1.0 - a2_73093) * (1.0 - e_73101))));
(void)(h4_73095 = ({ const Value t172549[] = {h4_73095, Value((0.2 + (0.3 * (Y_73088 - l2_73100)))), Value(e_73101)}; call(G.mix3_265, undefined, t172549, uint32_t(3)); }));
(void)(o_73096 = ({ const Value t172550[] = {o_73096, Value((0.32 * (1.0 - num(({ const Value t172551[] = {Value(Y_73088), Value(l2_73100), t2_73099}; call(G.ease_267, undefined, t172551, uint32_t(3)); }))))), Value(e_73101)}; call(G.mix3_265, undefined, t172550, uint32_t(3)); }));
}
}
}
}
(void)(G.A_2266 = Value(({ double t172552 = a2_73093; (t172552 * (0.96 + (0.1 * num(fine2_73086)))); })));
(void)(G.H3_2267 = h4_73095);
(void)(G.O_2268 = ({ const Value t172553[] = {o_73096}; call(G.clamp4_264, undefined, t172553, uint32_t(1)); }));
return undefined;
}
// four 73819
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73476 = c[0]; Value n3_73477 = c[1]; 
Value l_73478 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)});
{ double i_73479 = 3.0;
for (; (i_73479 > 0.0); (i_73479 = (i_73479 - 1.0))) {
{
double k_73480 = std::floor(({ Value t172975 = ({ const Value t172974[] = {seed2_73476, Value(3270.0), n3_73477, Value(i_73479)}; call(G.hash_268, undefined, t172974, uint32_t(4)); }); (num(t172975) * (i_73479 + 1.0)); })); Value q2_73481 = element(l_73478, i_73479);
(void)({ double t172977 = i_73479; ({ const Value t172976 = element(l_73478, k_73480); put(l_73478, Value(t172977), t172976); t172976; }); });
(void)({ const Value t172978 = q2_73481; put(l_73478, Value(k_73480), t172978); t172978; });
}
} }
return l_73478;
}
// air 75111
Value w11977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_73776 = c[0]; Value s2_73777 = c[1]; Value t_73778 = c[2]; 
(void)({ const Value t174106 = (truthy(get(o_73776, NM(720), SITE(109681))) ? ({ const Value t174105 = get(o_73776, NM(757), SITE(109679)); !t174105.none() ? t174105 : Value(0.0); }) : get(o_73776, NM(489), SITE(109680))); set(o_73776, NM(481), t174106, SITE(109682)); t174106; });
{
Value q2_73789 = ({ const Value t174107 = get(self, NM(500), SITE(109683)); ({ const Value t174108[] = {s2_73777, t_73778}; invoke(t174107, NM(692), SITE(109684), t174108, uint32_t(2)); }); });
(void)({ const Value t174109 = element(q2_73789, 1.0); set(o_73776, NM(370), t174109, SITE(109685)); t174109; });
(void)({ const Value t174110 = element(q2_73789, 2.0); set(o_73776, NM(989), t174110, SITE(109686)); t174110; });
}
Value F6_73779 = ({ const Value t174111 = self; ({ const Value t174112[] = {get(self, NM(219), SITE(109687)), s2_73777, t_73778, o_73776, get(self, NM(1502), SITE(109688))}; invoke(t174111, NM(1558), SITE(109689), t174112, uint32_t(5)); }); });
Value mixS_73780 = null;
if (less(get(self, NM(125), SITE(109690)), Value(1.0), 0)) {
{
Value G22_73790 = ({ const Value t174113 = self; ({ const Value t174114[] = {get(self, NM(1305), SITE(109691)), s2_73777, t_73778, o_73776, get(self, NM(365), SITE(109692))}; invoke(t174113, NM(1558), SITE(109693), t174114, uint32_t(5)); }); }); Value u_73791 = get(self, NM(125), SITE(109694));
for (Walk t174115(G.KEYS_2346); t174115.next();) { Value k_73794 = t174115.now();
{
bool more8_73795 = ({ Value t174116 = element(F6_73779, k_73794); less(t174116, element(G22_73790, k_73794), 1); }); bool late3_73796 = ((equal(k_73794, TX(12050)) || equal(k_73794, TX(12051))) || equal(k_73794, TX(1965)));
(void)({ const Value t174123 = ({ const Value t174117[] = {element(G22_73790, k_73794), element(F6_73779, k_73794), (late3_73796 ? (more8_73795 ? ({ const Value t174118[] = {u_73791, Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t174118, uint32_t(3)); }) : ({ const Value t174119[] = {u_73791, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t174119, uint32_t(3)); })) : (((equal(k_73794, TX(12052)) || equal(k_73794, TX(12053))) || equal(k_73794, TX(12054))) ? (more8_73795 ? ({ const Value t174120[] = {u_73791, Value(0.0), Value(0.75)}; call(G.ease_267, undefined, t174120, uint32_t(3)); }) : ({ const Value t174121[] = {u_73791, Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t174121, uint32_t(3)); })) : ({ const Value t174122[] = {u_73791, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174122, uint32_t(3)); })))}; call(G.mix3_265, undefined, t174117, uint32_t(3)); }); put(F6_73779, k_73794, t174123); t174123; });
}
}
(void)({ const Value t174125 = ({ const Value t174124[] = {get(G22_73790, NM(641), SITE(109695)), get(F6_73779, NM(641), SITE(109696)), u_73791}; call(G.mix3_265, undefined, t174124, uint32_t(3)); }); set(F6_73779, NM(641), t174125, SITE(109697)); t174125; });
Value own9_73792 = get(F6_73779, NM(490), SITE(109698));
(void)({ const Value t174128 = ({ const Value t174126[] = {get(G22_73790, NM(490), SITE(109699)), get(F6_73779, NM(490), SITE(109700)), ({ const Value t174127[] = {u_73791, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174127, uint32_t(3)); })}; call(G.mix3_265, undefined, t174126, uint32_t(3)); }); set(F6_73779, NM(490), t174128, SITE(109701)); t174128; });
(void)(mixS_73780 = ({ const Value t174129[] = {Value((1.0 - num(({ const Value t174130[] = {get(G22_73790, NM(490), SITE(109702)), Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174130, uint32_t(3)); })))), Value((1.0 - num(({ const Value t174131[] = {own9_73792, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174131, uint32_t(3)); })))), ({ const Value t174132[] = {u_73791, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174132, uint32_t(3)); })}; call(G.mix3_265, undefined, t174129, uint32_t(3)); }));
double d_73793 = ({ Value t174133 = get(F6_73779, NM(370), SITE(109703)); (num(t174133) - num(get(G22_73790, NM(370), SITE(109704)))); });
(void)(d_73793 = ({ double t174134 = d_73793; (t174134 - ((2.0 * M_PI) * Jround(((d_73793 / 2.0) / M_PI)))); }));
(void)({ const Value t174136 = ({ Value t174135 = get(G22_73790, NM(370), SITE(109705)); add(t174135, Value((d_73793 * num(u_73791)))); }); set(F6_73779, NM(370), t174136, SITE(109706)); t174136; });
}
}
if ((less(element(get(self, NM(3175), SITE(109707)), 1.0), Value(0.001), 1) && !equal(get(self, NM(219), SITE(109708)), TX(12026)))) {
{
double u_73797 = ({ double t174140 = ({ Value t174138 = element(get(self, NM(3175), SITE(109709)), 1.0); (num(t174138) * (1.0 - num(({ const Value t174137[] = {get(F6_73779, NM(489), SITE(109710)), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t174137, uint32_t(3)); })))); }); (t174140 * (1.0 - num(({ const Value t174139[] = {get(F6_73779, NM(534), SITE(109711)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t174139, uint32_t(3)); })))); }); Value c2_73798 = element(get(self, NM(3175), SITE(109712)), 0.0);
(void)({ const Value t174142 = ({ const Value t174141[] = {get(F6_73779, NM(533), SITE(109713)), c2_73798, Value(u_73797)}; call(G.mix3_265, undefined, t174141, uint32_t(3)); }); set(F6_73779, NM(533), t174142, SITE(109714)); t174142; });
(void)({ const Value t174145 = ({ const Value t174143[] = {get(F6_73779, NM(1366), SITE(109715)), ({ const Value t174144[] = {Value(((num(c2_73798) * 1.25) - 0.3))}; call(G.clamp4_264, undefined, t174144, uint32_t(1)); }), Value(u_73797)}; call(G.mix3_265, undefined, t174143, uint32_t(3)); }); set(F6_73779, NM(1366), t174145, SITE(109716)); t174145; });
(void)({ const Value t174148 = ({ const Value t174146[] = {get(F6_73779, NM(1367), SITE(109717)), ({ const Value t174147[] = {Value((num(c2_73798) * 0.8))}; call(G.clamp4_264, undefined, t174147, uint32_t(1)); }), Value(u_73797)}; call(G.mix3_265, undefined, t174146, uint32_t(3)); }); set(F6_73779, NM(1367), t174148, SITE(109718)); t174148; });
(void)({ const Value t174151 = ({ const Value t174149[] = {get(F6_73779, NM(730), SITE(109719)), ({ const Value t174150[] = {Value((1.12 - (0.95 * num(c2_73798))))}; call(G.clamp4_264, undefined, t174150, uint32_t(1)); }), Value(u_73797)}; call(G.mix3_265, undefined, t174149, uint32_t(3)); }); set(F6_73779, NM(730), t174151, SITE(109720)); t174151; });
(void)({ const Value t174154 = ({ const Value t174152[] = {get(F6_73779, NM(359), SITE(109721)), ({ const Value t174153[] = {Value((1.05 - (0.8 * num(c2_73798))))}; call(G.clamp4_264, undefined, t174153, uint32_t(1)); }), Value(u_73797)}; call(G.mix3_265, undefined, t174152, uint32_t(3)); }); set(F6_73779, NM(359), t174154, SITE(109722)); t174154; });
}
}
Value g_73781 = get(self, NM(640), SITE(109723)); bool in__73782 = !!truthy(get(o_73776, NM(720), SITE(109724))); Value T6_73783 = (less(get(F6_73779, NM(490), SITE(109729)), Value(3.0), 1) ? Value(({ Value t174157 = get(F6_73779, NM(490), SITE(109725)); (num(t174157) - ({ double t174156 = (0.7 * (num(get(F6_73779, NM(490), SITE(109726))) - 3.0)); (t174156 * num(({ const Value t174155[] = {get(g_73781, NM(2909), SITE(109727)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t174155, uint32_t(3)); }))); })); })) : get(F6_73779, NM(490), SITE(109728))); Value snowy7_73784 = ({ const Value t174159 = mixS_73780; !t174159.none() ? t174159 : Value((1.0 - num(({ const Value t174158[] = {T6_73783, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174158, uint32_t(3)); })))); }); double w10_73785 = ({ Value t174161 = get(F6_73779, NM(578), SITE(109730)); (num(t174161) * (1.0 + ({ Value t174160 = get(self, NM(127), SITE(109731)); (num(t174160) * (0.22 + (0.4 * num(get(F6_73779, NM(1369), SITE(109732)))))); }))); }); double along4_73786 = std::cos(({ Value t174162 = get(F6_73779, NM(370), SITE(109733)); (num(t174162) - num(get(o_73776, NM(694), SITE(109734)))); }));
(void)({ const Value t174163 = get(o_73776, NM(490), SITE(109735)); set(o_73776, NM(1750), t174163, SITE(109736)); t174163; });
(void)({ const Value t174164 = T6_73783; set(o_73776, NM(490), t174164, SITE(109737)); t174164; });
(void)({ const double t174166 = ({ Value t174165 = get(o_73776, NM(752), SITE(109738)); (num(t174165) / (287.05 * num(add(T6_73783, Value(273.15))))); }); set(o_73776, NM(753), Value(t174166), SITE(109739)); t174166; });
(void)({ const Value t174167 = get(F6_73779, NM(533), SITE(109740)); set(o_73776, NM(533), t174167, SITE(109741)); t174167; });
(void)({ const Value t174168 = get(F6_73779, NM(641), SITE(109742)); set(o_73776, NM(641), t174168, SITE(109743)); t174168; });
for (Walk t174169(G.LAY_2345); t174169.next();) { Value k_73799 = t174169.now();
(void)({ const Value t174170 = element(F6_73779, k_73799); put(o_73776, k_73799, t174170); t174170; });
}
(void)({ const Value t174171 = get(F6_73779, NM(1246), SITE(109744)); set(o_73776, NM(1277), t174171, SITE(109745)); t174171; });
(void)({ const Value t174174 = ({ const Value t174172 = self; ({ const Value t174173[] = {s2_73777}; invoke(t174172, NM(175), SITE(109746), t174173, uint32_t(1)); }); }); set(o_73776, NM(175), t174174, SITE(109747)); t174174; });
(void)({ const double t174178 = ({ double t174177 = (60.0 + (60.0 * num(get(F6_73779, NM(1246), SITE(109748))))); (t174177 + (45.0 * num(({ const Value t174175[] = {get(self, NM(492), SITE(109749)), Value(114.0), Value(({ double t174176 = (num(s2_73777) / 5200.0); (t174176 + (num(t_73778) * 0.5)); }))}; call(G.noise_269, undefined, t174175, uint32_t(3)); })))); }); set(o_73776, NM(3195), Value(t174178), SITE(109750)); t174178; });
if (less(get(self, NM(1308), SITE(109751)), Value(0.0), 1)) {
(void)({ const Value t174182 = ({ const Value t174179[] = {get(o_73776, NM(3195), SITE(109752)), Value(({ Value t174181 = get(o_73776, NM(3195), SITE(109753)); Jmax(num(t174181), (({ Value t174180 = get(o_73776, NM(42), SITE(109754)); (num(t174180) - num(get(o_73776, NM(175), SITE(109755)))); }) / 0.7)); })), get(self, NM(1308), SITE(109756))}; call(G.mix3_265, undefined, t174179, uint32_t(3)); }); set(o_73776, NM(3195), t174182, SITE(109757)); t174182; });
}
Value above2_73787 = ({ const Value t174183[] = {Value(({ Value t174184 = get(o_73776, NM(42), SITE(109758)); (num(t174184) - num(get(o_73776, NM(175), SITE(109759)))); })), Value((num(get(o_73776, NM(3195), SITE(109760))) * 0.75)), Value((num(get(o_73776, NM(3195), SITE(109761))) * 1.15))}; call(G.ease_267, undefined, t174183, uint32_t(3)); });
(void)({ const double t174186 = (in__73782 ? 0.0 : ({ Value t174185 = get(F6_73779, NM(1246), SITE(109762)); (num(t174185) * (1.0 - (0.97 * num(above2_73787)))); })); set(o_73776, NM(1246), Value(t174186), SITE(109763)); t174186; });
(void)({ const Value t174187 = (in__73782 ? Value(0.0) : get(F6_73779, NM(534), SITE(109764))); set(o_73776, NM(534), t174187, SITE(109765)); t174187; });
(void)({ const Value t174188 = (in__73782 ? Value(0.0) : get(F6_73779, NM(1368), SITE(109766))); set(o_73776, NM(1368), t174188, SITE(109767)); t174188; });
(void)({ const Value t174189 = get(F6_73779, NM(1262), SITE(109768)); set(o_73776, NM(1262), t174189, SITE(109769)); t174189; });
(void)({ const Value t174190 = get(F6_73779, NM(1458), SITE(109770)); set(o_73776, NM(1458), t174190, SITE(109771)); t174190; });
(void)({ const Value t174192 = ({ const Value t174191[] = {Value(((num(get(F6_73779, NM(578), SITE(109772))) - 8.0) / 24.0))}; call(G.clamp4_264, undefined, t174191, uint32_t(1)); }); set(o_73776, NM(1278), t174192, SITE(109773)); t174192; });
(void)({ const Value t174193 = get(F6_73779, NM(1369), SITE(109774)); set(o_73776, NM(1369), t174193, SITE(109775)); t174193; });
(void)({ const Value t174194 = get(F6_73779, NM(433), SITE(109776)); set(o_73776, NM(433), t174194, SITE(109777)); t174194; });
(void)({ const Value t174195 = snowy7_73784; set(o_73776, NM(1102), t174195, SITE(109778)); t174195; });
(void)({ const Value t174196 = (in__73782 ? Value(0.0) : get(F6_73779, NM(489), SITE(109779))); set(o_73776, NM(489), t174196, SITE(109780)); t174196; });
(void)({ const bool t174197 = (less(get(F6_73779, NM(489), SITE(109781)), Value(0.0), 1) && less(T6_73783, Value(1.5), 0)); set(o_73776, NM(561), Value(t174197), SITE(109782)); t174197; });
(void)({ const double t174198 = Jmax(0.2, w10_73785); set(o_73776, NM(600), Value(t174198), SITE(109783)); t174198; });
(void)({ const double t174199 = (in__73782 ? 0.0 : ((w10_73785 * 0.72) * along4_73786)); set(o_73776, NM(578), Value(t174199), SITE(109784)); t174199; });
(void)({ const double t174201 = (in__73782 ? 0.0 : ((w10_73785 * 0.72) * std::sin(({ Value t174200 = get(F6_73779, NM(370), SITE(109785)); (num(t174200) - num(get(o_73776, NM(694), SITE(109786)))); })))); set(o_73776, NM(271), Value(t174201), SITE(109787)); t174201; });
(void)({ const Value t174205 = ({ const Value t174202[] = {Value((42000.0 * std::exp(({ double t174204 = ((-2.6) * num(get(F6_73779, NM(641), SITE(109788)))); (t174204 * num(({ const Value t174203 = get(get(self, NM(104), SITE(109789)), NM(755), SITE(109790)); !t174203.none() ? t174203 : Value(1.0); }))); })))), get(o_73776, NM(489), SITE(109791)), snowy7_73784, get(o_73776, NM(1246), SITE(109792)), get(o_73776, NM(534), SITE(109793))}; call(G.seeing_2361, undefined, t174202, uint32_t(5)); }); set(o_73776, NM(531), t174205, SITE(109794)); t174205; });
double wet7_73788 = (in__73782 ? 0.0 : (1.0 - std::exp(((-num(get(g_73781, NM(767), SITE(109795)))) / 0.16))));
(void)({ const double t174206 = wet7_73788; set(o_73776, NM(754), Value(t174206), SITE(109796)); t174206; });
(void)({ const double t174207 = Jmin(0.45, wet7_73788); set(o_73776, NM(767), Value(t174207), SITE(109797)); t174207; });
(void)({ const Value t174209 = (in__73782 ? Value(0.0) : ({ Value t174208 = get(g_73781, NM(767), SITE(109798)); add(t174208, Value((0.025 * num(get(g_73781, NM(1817), SITE(109799)))))); })); set(o_73776, NM(2017), t174209, SITE(109800)); t174209; });
(void)({ const Value t174210 = get(g_73781, NM(1817), SITE(109801)); set(o_73776, NM(1817), t174210, SITE(109802)); t174210; });
(void)({ const Value t174211 = get(g_73781, NM(567), SITE(109803)); set(o_73776, NM(567), t174211, SITE(109804)); t174211; });
(void)({ const Value t174212 = get(g_73781, NM(2909), SITE(109805)); set(o_73776, NM(2909), t174212, SITE(109806)); t174212; });
(void)({ const double t174216 = ({ Value t174214 = ({ const Value t174213[] = {get(g_73781, NM(2909), SITE(109807)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t174213, uint32_t(3)); }); double t174215 = (1.0 - Jpow((1.0 - num(get(g_73781, NM(561), SITE(109808)))), 2.0)); Jmax(Jmax(num(t174214), t174215), (0.62 * num(get(g_73781, NM(3172), SITE(109809))))); }); set(o_73776, NM(1063), Value(t174216), SITE(109810)); t174216; });
(void)({ const Value t174217 = get(g_73781, NM(3172), SITE(109811)); set(o_73776, NM(3172), t174217, SITE(109812)); t174217; });
(void)({ const Value t174218 = (in__73782 ? Value(0.0) : get(g_73781, NM(561), SITE(109813))); set(o_73776, NM(1385), t174218, SITE(109814)); t174218; });
(void)({ const Value t174219 = (in__73782 ? Value(0.0) : get(g_73781, NM(3170), SITE(109815))); set(o_73776, NM(3170), t174219, SITE(109816)); t174219; });
(void)({ const Value t174220 = get(g_73781, NM(534), SITE(109817)); set(o_73776, NM(899), t174220, SITE(109818)); t174220; });
(void)({ const Value t174221 = get(g_73781, NM(1266), SITE(109819)); set(o_73776, NM(1266), t174221, SITE(109820)); t174221; });
return o_73776;
}
// function 76166
Value w12056(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_74137 = c.fn->held_()[0]; const Value P15_74142 = c.fn->held_()[1]; const Value h4_74144 = c.fn->held_()[2];   
return ({ const Value t175606 = self; ({ const Value t175607[] = {c2_74137, P15_74142, ({ const Value t175608[] = {Value(7.0)}; call(h4_74144, undefined, t175608, uint32_t(1)); }), Value(0.0)}; invoke(t175606, NM(2426), SITE(110882), t175607, uint32_t(4)); }); });
}
// function 77980
Value w12205(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75500 = c.fn->held_()[0];  Value p2_75502 = c[0]; 
(void)({ const Value t178186 = p2_75502; ({ const Value t178187[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t178188 = p2_75502; ({ const Value t178189[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(12105)}), listed({Value(0.6), TX(12106)}), listed({Value(1.0), TX(12107)})}; invoke(t178188, NM(127), SITE(112997), t178189, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t178186, NM(61), SITE(112998), t178187, uint32_t(7)); }); });
(void)({ const Value t178190 = p2_75502; ({ const Value t178191[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5928)}; invoke(t178190, NM(61), SITE(112999), t178191, uint32_t(5)); }); });
(void)({ const Value t178192 = p2_75502; ({ const Value t178193[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1840), Value(1.0), Value(0.02)}; invoke(t178192, NM(61), SITE(113000), t178193, uint32_t(7)); }); });
{ double n3_75503 = 0.0;
for (; (n3_75503 < 5.0); (n3_75503 = (n3_75503 + 1.0))) {
(void)({ const Value t178195 = p2_75502; ({ const Value t178196[] = {listed({listed({Value(0.17), Value((0.48 + (n3_75503 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_75503 * 0.024)))})}), G.BLACK6_2411, Value(0.007)}; invoke(t178195, NM(117), SITE(113001), t178196, uint32_t(3)); }); });
} }
(void)({ const Value t178197 = p2_75502; ({ const Value t178198[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1829), Value(1.0), Value(0.02)}; invoke(t178197, NM(61), SITE(113002), t178198, uint32_t(7)); }); });
(void)({ const Value t178199 = p2_75502; ({ const Value t178200[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1833), Value(1.0), Value(0.05)}; invoke(t178199, NM(61), SITE(113003), t178200, uint32_t(7)); }); });
(void)({ const Value t178201 = p2_75502; ({ const Value t178202[] = {Value(0.47), Value(0.56), Value(0.13), TX(1832)}; invoke(t178201, NM(171), SITE(113004), t178202, uint32_t(4)); }); });
(void)({ const Value t178203 = p2_75502; ({ const Value t178204[] = {Value(0.47), Value(0.56), Value(0.1), TX(12073), Value(0.0)}; invoke(t178203, NM(171), SITE(113005), t178204, uint32_t(5)); }); });
(void)({ const Value t178205 = p2_75502; ({ const Value t178206[] = {Value(0.47), Value(0.56), Value(function(w12206, "", 1, {}, 2)), Value((truthy(get(s2_75500, NM(220), SITE(113007))) ? (num(get(s2_75500, NM(174), SITE(113006))) * 41.0) : 0.4))}; invoke(t178205, NM(664), SITE(113008), t178206, uint32_t(4)); }); });
(void)({ const Value t178207 = p2_75502; ({ const Value t178208[] = {Value(0.95), Value(0.5), Value(0.045), TX(794)}; invoke(t178207, NM(171), SITE(113009), t178208, uint32_t(4)); }); });
(void)({ const Value t178209 = p2_75502; ({ const Value t178210[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t178211 = get(s2_75500, NM(146), SITE(113010)); !t178211.none() ? t178211 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t178212 = get(s2_75500, NM(146), SITE(113011)); !t178212.none() ? t178212 : Value(0.6); }))))) * 0.035)))})}), G.RED8_2412, Value(0.008)}; invoke(t178209, NM(117), SITE(113012), t178210, uint32_t(3)); }); });
return undefined;
}
// function 78197
Value w12232(const Call& c) { (void)c;   const Value p_75591 = c.fn->held_()[0];  const Value t178555 = listOf(c[0]); Value a2_75593 = element(t178555, 0.0); Value w_75594 = element(t178555, 1.0); Value h4_75595 = element(t178555, 2.0); Value c2_75596 = element(t178555, 3.0); Value t_75597 = element(t178555, 4.0); 
(void)({ const Value t178556 = p_75591; ({ const Value t178557[] = {a2_75593, Value(0.0), w_75594, h4_75595, ({ const Value t178558 = p_75591; ({ const Value t178559[] = {a2_75593, Value(0.0), add(a2_75593, w_75594), Value(0.0), listed({Value(0.0), TX(5515)}), listed({Value(0.3), c2_75596}), listed({Value(1.0), TX(2710)})}; invoke(t178558, NM(127), SITE(113196), t178559, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t178556, NM(61), SITE(113197), t178557, uint32_t(7)); }); });
if (truthy(t_75597)) {
{
(void)({ const Value t178560 = p_75591; ({ const Value t178561[] = {add(a2_75593, Value(0.008)), Value((num(h4_75595) * 0.3)), Value((num(w_75594) - 0.016)), Value((num(h4_75595) * 0.36)), TX(4164), Value(0.0)}; invoke(t178560, NM(61), SITE(113198), t178561, uint32_t(6)); }); });
(void)({ const Value t178562 = p_75591; ({ const Value t178563[] = {t_75597, add(a2_75593, Value((num(w_75594) / 2.0))), Value((num(h4_75595) * 0.38)), Value((num(h4_75595) * 0.22)), TX(4308)}; invoke(t178562, NM(174), SITE(113199), t178563, uint32_t(5)); }); });
}
}
return undefined;
}
// plant2 78282
Value w12245(const Call& c) { (void)c;     Value p_75639 = c[0]; Value t178693 = c[1]; if (t178693.undef()) t178693 = Value(object()); Value s2_75640 = t178693; 
Value g_75641 = ({ const Value t178694 = get(s2_75640, NM(2479), SITE(113278)); !t178694.none() ? t178694 : Value(0.5); }); double n3_75642 = (4.0 + Jround((6.0 * num(g_75641))));
(void)({ const Value t178695 = p_75639; ({ const Value t178696[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t178695, NM(239), SITE(113279), t178696, uint32_t(3)); }); });
(void)({ const Value t178697 = p_75639; ({ const Value t178698[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(12217)}; invoke(t178697, NM(124), SITE(113280), t178698, uint32_t(2)); }); });
{ double i_75643 = 0.0;
for (; (i_75643 < n3_75642); (i_75643 = (i_75643 + 1.0))) {
{
double a2_75644 = (((i_75643 / (n3_75642 - 1.0)) - 0.5) * 2.1); double L5_75645 = ({ double t178700 = ((0.35 + (0.55 * num(g_75641))) * (1.0 - (0.25 * std::fabs(a2_75644)))); (t178700 + (0.05 * Jmod(i_75643, 3.0))); }); double sw_75646 = (std::sin(({ double t178702 = (num(({ const Value t178701 = get(s2_75640, NM(174), SITE(113281)); truthy(t178701) ? t178701 : Value(0.0); })) * 0.9); (t178702 + i_75643); })) * 0.01); double x_75647 = ((std::sin(a2_75644) * L5_75645) + sw_75646); double y_75648 = (0.25 + (std::cos(a2_75644) * L5_75645));
(void)({ const Value t178703 = p_75639; ({ const Value t178704[] = {glue({TX(12218), ({ const Value t178705 = Value((x_75647 * 0.35)); ({ const Value t178706[] = {Value(3.0)}; invoke(t178705, NM(437), SITE(113282), t178706, uint32_t(1)); }); }), TX(67), ({ const Value t178707 = Value((y_75648 * 0.9)); ({ const Value t178708[] = {Value(3.0)}; invoke(t178707, NM(437), SITE(113283), t178708, uint32_t(1)); }); }), TX(67), ({ const Value t178709 = Value(x_75647); ({ const Value t178710[] = {Value(3.0)}; invoke(t178709, NM(437), SITE(113284), t178710, uint32_t(1)); }); }), TX(67), ({ const Value t178711 = Value(y_75648); ({ const Value t178712[] = {Value(3.0)}; invoke(t178711, NM(437), SITE(113285), t178712, uint32_t(1)); }); }), TX(393), ({ const Value t178713 = Value((x_75647 * 0.7)); ({ const Value t178714[] = {Value(3.0)}; invoke(t178713, NM(437), SITE(113286), t178714, uint32_t(1)); }); }), TX(67), ({ const Value t178715 = Value((y_75648 * 0.62)); ({ const Value t178716[] = {Value(3.0)}; invoke(t178715, NM(437), SITE(113287), t178716, uint32_t(1)); }); }), TX(12219)}), (truthy(double(i32(i_75643) & i32(1.0))) ? TX(12220) : TX(12221)), TX(12222), Value(0.006)}; invoke(t178703, NM(550), SITE(113288), t178704, uint32_t(4)); }); });
}
} }
return undefined;
}
// near4 80321
Value w12401(const Call& c) { Globals& G = *now_; (void)c;     Value X_76319 = c[0]; Value x_76320 = c[1]; Value w_76321 = c[2]; 
Value n3_76322 = lengthOf(X_76319, SITE(114073));
(void)(x_76320 = ({ const Value t179943[] = {x_76320, element(X_76319, 0.0), element(X_76319, (num(n3_76322) - 1.0))}; call(G.clamp4_264, undefined, t179943, uint32_t(3)); }));
double i_76323 = 0.0;
while ((({ double t179944 = i_76323; (t179944 < (num(n3_76322) - 2.0)); }) && ({ Value t179945 = x_76320; less(t179945, element(X_76319, (i_76323 + 1.0)), 1); }))) {
(i_76323 = (i_76323 + 1.0));
}
double h4_76324 = ({ Value t179946 = element(X_76319, (i_76323 + 1.0)); (num(t179946) - num(element(X_76319, i_76323))); }); double t_76325 = (({ Value t179947 = x_76320; (num(t179947) - num(element(X_76319, i_76323))); }) / h4_76324); double t2_76326 = (t_76325 * t_76325); double t3_76327 = (t2_76326 * t_76325); double a2_76328 = (((2.0 * t3_76327) - (3.0 * t2_76326)) + 1.0); double b_76329 = ((t3_76327 - (2.0 * t2_76326)) + t_76325); double c2_76330 = (((-2.0) * t3_76327) + (3.0 * t2_76326)); double d_76331 = (t3_76327 - t2_76326);
(void)({ const double t179949 = ({ const double t179948 = 0.0; put(w_76321, Value(3.0), Value(t179948)); t179948; }); put(w_76321, Value(0.0), Value(t179949)); t179949; });
(void)({ const double t179950 = a2_76328; put(w_76321, Value(1.0), Value(t179950)); t179950; });
(void)({ const double t179951 = c2_76330; put(w_76321, Value(2.0), Value(t179951)); t179951; });
double p_76332 = ((i_76323 > 0.0) ? (h4_76324 / ({ Value t179952 = element(X_76319, (i_76323 + 1.0)); (num(t179952) - num(element(X_76319, (i_76323 - 1.0)))); })) : 0.0); double q2_76333 = (({ double t179954 = i_76323; (t179954 < (num(n3_76322) - 2.0)); }) ? (h4_76324 / ({ Value t179953 = element(X_76319, (i_76323 + 2.0)); (num(t179953) - num(element(X_76319, i_76323))); })) : 0.0);
if (truthy(p_76332)) {
{
(void)({ const Value t179955 = w_76321; const Value t179956 = Value(0.0); const Value t179957 = element(t179955, t179956); const double t179958 = (num(t179957) - (b_76329 * p_76332)); put(t179955, t179956, Value(t179958)); t179958; });
(void)({ const Value t179959 = w_76321; const Value t179960 = Value(2.0); const Value t179961 = element(t179959, t179960); const Value t179962 = add(t179961, Value((b_76329 * p_76332))); put(t179959, t179960, t179962); t179962; });
}
} else {
{
(void)({ const Value t179963 = w_76321; const Value t179964 = Value(1.0); const Value t179965 = element(t179963, t179964); const double t179966 = (num(t179965) - b_76329); put(t179963, t179964, Value(t179966)); t179966; });
(void)({ const Value t179967 = w_76321; const Value t179968 = Value(2.0); const Value t179969 = element(t179967, t179968); const Value t179970 = add(t179969, Value(b_76329)); put(t179967, t179968, t179970); t179970; });
}
}
if (truthy(q2_76333)) {
{
(void)({ const Value t179971 = w_76321; const Value t179972 = Value(1.0); const Value t179973 = element(t179971, t179972); const double t179974 = (num(t179973) - (d_76331 * q2_76333)); put(t179971, t179972, Value(t179974)); t179974; });
(void)({ const Value t179975 = w_76321; const Value t179976 = Value(3.0); const Value t179977 = element(t179975, t179976); const Value t179978 = add(t179977, Value((d_76331 * q2_76333))); put(t179975, t179976, t179978); t179978; });
}
} else {
{
(void)({ const Value t179979 = w_76321; const Value t179980 = Value(1.0); const Value t179981 = element(t179979, t179980); const double t179982 = (num(t179981) - d_76331); put(t179979, t179980, Value(t179982)); t179982; });
(void)({ const Value t179983 = w_76321; const Value t179984 = Value(2.0); const Value t179985 = element(t179983, t179984); const Value t179986 = add(t179985, Value(d_76331)); put(t179983, t179984, t179986); t179986; });
}
}
return Value(i_76323);
}
// r 86974
Value w12540(const Call& c) { (void)c;   const Value T6_77139 = c.fn->held_()[0]; const Value e_77140 = c.fn->held_()[1];  Value n3_77142 = c[0]; 
return (equal(n3_77142, Value(3.0)) ? ({ Value t181721 = ({ const Value t181719 = T6_77139; ({ const Value t181720[] = {Value(3.0)}; invoke(t181719, NM(61), SITE(115097), t181720, uint32_t(1)); }); }); add(t181721, Value((num(e_77140) * 0.5))); }) : ({ const Value t181722 = T6_77139; ({ const Value t181723[] = {n3_77142}; invoke(t181722, NM(61), SITE(115098), t181723, uint32_t(1)); }); }));
}
// penstock 87303
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77340 = c[0]; Value i_77341 = c[1]; Value T6_77342 = c[2]; 
Value g_77343 = ({ const Value t182308 = K2_77340; ({ const Value t182309[] = {Value(0.45), get(T6_77342, NM(302), SITE(115446))}; invoke(t182308, NM(34), SITE(115447), t182309, uint32_t(2)); }); }); Value P15_77344 = f477(K2_77340, T6_77342, made(SHAPE(1565), {g_77343, Value((less(({ const Value t182310 = T6_77342; ({ const Value t182311[] = {Value(1.0)}; invoke(t182310, NM(61), SITE(115448), t182311, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_77345 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_77346 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R6_77347 = ({ const Value t182314 = get(({ Value t182312 = get(K2_77340, NM(646), SITE(115449)); element(t182312, get(K2_77340, NM(647), SITE(115450))); }), NM(3170), SITE(115451)); truthy(t182314) ? t182314 : get(({ Value t182313 = get(K2_77340, NM(646), SITE(115452)); element(t182313, get(K2_77340, NM(649), SITE(115453))); }), NM(3170), SITE(115454)); });
(void)({ const Value t182315 = ups_77345; ({ const Value t182316[] = {Value(function(w12564, "", 2, {hill2_77346, i_77341, ups_77345}, 2))}; invoke(t182315, NM(21), SITE(115455), t182316, uint32_t(1)); }); });
(void)({ const Value t182317 = P15_77344; ({ const Value t182318[] = {hill2_77346, ({ const Value t182319[] = {K2_77340, get(i_77341, NM(493), SITE(115456)), (truthy(R6_77347) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__1352, undefined, t182319, uint32_t(4)); })}; invoke(t182317, NM(562), SITE(115457), t182318, uint32_t(2)); }); });
(void)({ const Value t182320 = P15_77344; ({ const Value t182321[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t182320, NM(215), SITE(115458), t182321, uint32_t(2)); }); });
(void)({ const Value t182322 = P15_77344; ({ const Value t182323[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t182322, NM(215), SITE(115459), t182323, uint32_t(2)); }); });
if (!truthy(R6_77347)) {
{ double e_77353 = 0.0;
for (; (e_77353 < 26.0); (e_77353 = (e_77353 + 1.0))) {
{
Value u_77354 = ({ const Value t182325[] = {get(i_77341, NM(492), SITE(115460)), Value((80.0 + e_77353))}; call(G.hash_268, undefined, t182325, uint32_t(2)); }); double a2_77355 = (40.0 + (620.0 * num(u_77354))); double b_77356 = (((((a2_77355 < 236.0) ? ((a2_77355 - 10.0) * 0.6) : ((a2_77355 > 450.0) ? (150.0 - ((a2_77355 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t182326[] = {get(i_77341, NM(492), SITE(115461)), Value((110.0 + e_77353))}; call(G.hash_268, undefined, t182326, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_77355 > (130.0 - (b_77356 * 0.2))) || (b_77356 < ((a2_77355 * 0.55) - 14.0)))) {
(void)({ const Value t182327 = P15_77344; ({ const Value t182328[] = {Value(a2_77355), Value(b_77356), Value((15.0 + (7.0 * num(({ const Value t182329[] = {get(i_77341, NM(492), SITE(115462)), Value((140.0 + e_77353))}; call(G.hash_268, undefined, t182329, uint32_t(2)); }))))), TX(537), Value(e_77353)}; invoke(t182327, NM(574), SITE(115463), t182328, uint32_t(5)); }); });
}
}
} }
}
for (Walk t182330(listed({Value(0.0), Value(7.0)})); t182330.next();) { Value d_77357 = t182330.now();
{
(void)({ const Value t182331 = P15_77344; ({ const Value t182332[] = {listed({listed({listed({d_77357, Value(8.0)}), listed({add(Value(34.0), d_77357), Value(44.0)}), listed({add(Value(60.0), d_77357), Value(92.0)}), listed({add(Value(106.0), d_77357), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_77344, NM(302), SITE(115464))))))}; invoke(t182331, NM(210), SITE(115465), t182332, uint32_t(3)); }); });
(void)({ const Value t182333 = P15_77344; ({ const Value t182334[] = {listed({listed({listed({Value((num(d_77357) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_77357), Value(44.0)}), listed({add(Value(59.0), d_77357), Value(92.0)}), listed({add(Value(105.0), d_77357), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t182333, NM(210), SITE(115466), t182334, uint32_t(3)); }); });
}
}
for (Walk t182335(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t182335.next();) { const Value t182336 = listOf(t182335.now()); Value a2_77358 = element(t182336, 0.0); Value b_77359 = element(t182336, 1.0);
(void)({ const Value t182337 = P15_77344; ({ const Value t182338[] = {Value((num(a2_77358) - 3.0)), Value((num(b_77359) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t182337, NM(476), SITE(115467), t182338, uint32_t(5)); }); });
}
(void)({ const Value t182339 = P15_77344; ({ const Value t182340[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t182339, NM(476), SITE(115468), t182340, uint32_t(5)); }); });
(void)({ const Value t182341 = P15_77344; ({ const Value t182342[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t182341, NM(282), SITE(115469), t182342, uint32_t(8)); }); });
(void)({ const Value t182343 = P15_77344; ({ const Value t182344[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_77341, NM(492), SITE(115470)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t182343, NM(569), SITE(115471), t182344, uint32_t(10)); }); });
(void)({ const Value t182345 = P15_77344; ({ const Value t182346[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t182345, NM(476), SITE(115472), t182346, uint32_t(5)); }); });
(void)({ const Value t182347 = P15_77344; ({ const Value t182348[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_77344, NM(190), SITE(115473)), Value(1.0)}; invoke(t182347, NM(210), SITE(115474), t182348, uint32_t(3)); }); });
return undefined;
}
// function 87724
Value w12611(const Call& c) { (void)c;     Value a2_77648 = c[0]; 
return listed({listed({a2_77648, Value((-2.9))}), listed({add(a2_77648, Value(0.04)), Value((-1.75))})});
}
// function 89345
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value e_78391 = c[0]; 
return ({ const Value t184682 = ({ const Value t184681[] = {e_78391}; call(G.open4_2803, undefined, t184681, uint32_t(1)); }); !truthy(t184682) ? t184682 : Value(less(get(get(e_78391, NM(501), SITE(116948)), NM(42), SITE(116949)), Value(2150.0), 0)); });
}
// P23 89552
Value w12802(const Call& c) { (void)c;     Value t_78448 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78448 : ({ const Value t184869[] = {t_78448}; construct(global(NM(274), SITE(117066)), t184869, uint32_t(1)); }));
}
// stick 89693
Value w12830(const Call& c) { (void)c;     Value x02_78547 = c[0]; Value y02_78548 = c[1]; Value x12_78549 = c[2]; Value y12_78550 = c[3]; Value w0_78551 = c[4]; Value t185050 = c[5]; if (t185050.undef()) t185050 = w0_78551; Value w1_78552 = t185050; 
double d_78553 = ({ const double t185052 = ({ double t185051 = (num(x12_78549) - num(x02_78547)); Jhypot(t185051, (num(y12_78550) - num(y02_78548))); }); truthy(t185052) ? t185052 : 1.0; }); double a2_78554 = ((-(num(y12_78550) - num(y02_78548))) / d_78553); double b_78555 = ((num(x12_78549) - num(x02_78547)) / d_78553);
return listed({listed({add(x02_78547, Value((a2_78554 * num(w0_78551)))), add(y02_78548, Value((b_78555 * num(w0_78551))))}), listed({add(x12_78549, Value((a2_78554 * num(w1_78552)))), add(y12_78550, Value((b_78555 * num(w1_78552))))}), listed({Value((num(x12_78549) - (a2_78554 * num(w1_78552)))), Value((num(y12_78550) - (b_78555 * num(w1_78552))))}), listed({Value((num(x02_78547) - (a2_78554 * num(w0_78551)))), Value((num(y02_78548) - (b_78555 * num(w0_78551))))})});
}
// cars 90213
Value w12861(const Call& c) { (void)c;     Value K2_78693 = c[0]; Value i_78694 = c[1]; Value z_78695 = c[2]; Value list5_78696 = c[3]; 
for (Walk t185235(list5_78696); t185235.next();) { const Value t185236 = listOf(t185235.now()); Value x_78697 = element(t185236, 0.0); Value k_78698 = element(t185236, 1.0); Value col_78699 = element(t185236, 2.0); Value dir_78700 = element(t185236, 3.0);
(void)({ const Value t185237 = K2_78693; ({ const Value t185238[] = {made(SHAPE(520), {k_78698, add(get(i_78694, NM(103), SITE(117221)), x_78697), ({ const Value t185239 = dir_78700; truthy(t185239) ? t185239 : Value(1.0); }), Value(0.0), Value(5.0), col_78699, Value(0.0), Value(1.0), Value(true)}), z_78695, Value(function(w12862, "", 1, {K2_78693, z_78695}, 2))}; invoke(t185237, NM(1596), SITE(117222), t185238, uint32_t(3)); }); });
}
return undefined;
}
// diner 90294
Value w12869(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78737 = c[0]; Value i_78738 = c[1]; Value T6_78739 = c[2]; 
const Value t185349 = T6_78739; needObject(t185349); Value r4_78740 = get(t185349, NM(61), SITE(117287)); Value P15_78741 = ({ const Value t185350[] = {K2_78737, get(T6_78739, NM(477), SITE(117288)), add(get(T6_78739, NM(8), SITE(117289)), Value(1.0)), get(T6_78739, NM(302), SITE(117290)), get(T6_78739, NM(49), SITE(117291))}; call(G.pen4_2825, undefined, t185350, uint32_t(5)); }); Value mat5_78742 = ({ const Value t185351[] = {K2_78737}; call(G.near5_2823, undefined, t185351, uint32_t(1)); }); Value steel_78743 = ({ const Value t185352[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_78742, undefined, t185352, uint32_t(1)); }); Value red_78744 = ({ const Value t185353[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_78742, undefined, t185353, uint32_t(1)); }); const Value t185354 = K2_78737; needObject(t185354); Value c2_78745 = get(t185354, NM(186), SITE(117292)); Value L5_78746 = get(t185354, NM(207), SITE(117293));
(void)({ const double t185355 = 0.9; set(c2_78745, NM(290), Value(t185355), SITE(117294)); t185355; });
(void)({ const Value t185356 = P15_78741; ({ const Value t185357[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t185358[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_78742, undefined, t185358, uint32_t(1)); })}; invoke(t185356, NM(476), SITE(117295), t185357, uint32_t(5)); }); });
(void)({ const Value t185359 = P15_78741; ({ const Value t185360[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_78743}; invoke(t185359, NM(562), SITE(117296), t185360, uint32_t(2)); }); });
for (Walk t185361(listed({Value(0.95), Value(3.15)})); t185361.next();) { Value b_78749 = t185361.now();
(void)({ const Value t185362 = P15_78741; ({ const Value t185363[] = {Value((-9.8)), b_78749, Value(19.6), Value(0.16), red_78744, Value(false)}; invoke(t185362, NM(476), SITE(117297), t185363, uint32_t(6)); }); });
}
if (less(get(T6_78739, NM(302), SITE(117298)), Value(3.0), 1)) {
(void)({ const Value t185364 = P15_78741; ({ const Value t185365[] = {({ const Value t185366 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t185367[] = {Value(function(w12870, "", 1, {}, 2))}; invoke(t185366, NM(16), SITE(117299), t185367, uint32_t(1)); }); }), ({ const Value t185368 = K2_78737; ({ const Value t185369[] = {G.BLACK9_2820, Value(0.22)}; invoke(t185368, NM(555), SITE(117300), t185369, uint32_t(2)); }); }), Value(0.7)}; invoke(t185364, NM(210), SITE(117301), t185365, uint32_t(3)); }); });
}
Value gl_78747 = ({ const Value t185370 = K2_78737; ({ const Value t185371[] = {({ const Value t185372 = K2_78737; ({ const Value t185373[] = {({ const Value t185374 = L5_78746; ({ const Value t185375[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t185374, NM(193), SITE(117302), t185375, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L5_78746, NM(65), SITE(117303)))))}; invoke(t185372, NM(556), SITE(117304), t185373, uint32_t(3)); }); })}; invoke(t185370, NM(555), SITE(117305), t185371, uint32_t(1)); }); });
{ double e_78751 = 0.0;
for (; (e_78751 < 8.0); (e_78751 = (e_78751 + 1.0))) {
if (!(e_78751 == 4.0)) {
{
(void)({ const Value t185377 = P15_78741; ({ const Value t185378[] = {Value(((-9.2) + (e_78751 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_78747}; invoke(t185377, NM(476), SITE(117306), t185378, uint32_t(5)); }); });
if (less(({ const Value t185379[] = {Value((20.0 + e_78751))}; call(r4_78740, undefined, t185379, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t185382 = ({ const Value t185380 = K2_78737; ({ const Value t185381[] = {G.BLACK9_2820, Value(0.55)}; invoke(t185380, NM(555), SITE(117307), t185381, uint32_t(2)); }); }); set(c2_78745, NM(27), t185382, SITE(117308)); t185382; });
(void)({ const Value t185383 = P15_78741; ({ const Value t185384[] = {Value(((-8.2) + (e_78751 * 2.32))), Value(2.32), Value(0.17), get(c2_78745, NM(27), SITE(117309))}; invoke(t185383, NM(349), SITE(117310), t185384, uint32_t(4)); }); });
(void)({ const Value t185385 = P15_78741; ({ const Value t185386[] = {Value(((-8.44) + (e_78751 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_78745, NM(27), SITE(117311)), Value(false)}; invoke(t185385, NM(476), SITE(117312), t185386, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t185387 = P15_78741; ({ const Value t185388[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_78744}; invoke(t185387, NM(476), SITE(117313), t185388, uint32_t(5)); }); });
(void)({ const Value t185389 = P15_78741; ({ const Value t185390[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_78747}; invoke(t185389, NM(476), SITE(117314), t185390, uint32_t(5)); }); });
(void)({ const Value t185391 = P15_78741; ({ const Value t185392[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t185393[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_78742, undefined, t185393, uint32_t(1)); })}; invoke(t185391, NM(476), SITE(117315), t185392, uint32_t(5)); }); });
Value on14_78748 = ({ const Value t185394[] = {K2_78737, get(i_78738, NM(492), SITE(117316))}; call(G.flick2_2829, undefined, t185394, uint32_t(2)); });
(void)({ const Value t185395 = P15_78741; ({ const Value t185396[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t185395, NM(210), SITE(117317), t185396, uint32_t(1)); }); });
(void)({ const Value t185397[] = {K2_78737, ({ const Value t185398 = P15_78741; ({ const Value t185399[] = {Value(0.0)}; invoke(t185398, NM(477), SITE(117318), t185399, uint32_t(1)); }); }), ({ const Value t185400 = P15_78741; ({ const Value t185401[] = {Value(5.6)}; invoke(t185400, NM(560), SITE(117319), t185401, uint32_t(1)); }); }), Value((9.0 * num(get(T6_78739, NM(302), SITE(117320))))), get(G.NEON2_2822, NM(24), SITE(117321)), Value(((0.36 * num(get(L5_78746, NM(65), SITE(117322)))) * num(on14_78748)))}; call(G.glow2_2826, undefined, t185397, uint32_t(6)); });
(void)({ const Value t185402 = P15_78741; ({ const Value t185403[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t185404[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_78742, undefined, t185404, uint32_t(1)); })}; invoke(t185402, NM(562), SITE(117323), t185403, uint32_t(2)); }); });
(void)({ const Value t185405[] = {K2_78737, P15_78741, TX(11891), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2822, NM(24), SITE(117324)), on14_78748}; call(G.neonText_2828, undefined, t185405, uint32_t(8)); });
(void)({ const Value t185406[] = {K2_78737, P15_78741, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2822, NM(1655), SITE(117325)), Value(1.0)}; call(G.tube5_2827, undefined, t185406, uint32_t(5)); });
(void)({ const Value t185407[] = {K2_78737, P15_78741, (less(({ const Value t185408[] = {Value(3.0)}; call(r4_78740, undefined, t185408, uint32_t(1)); }), Value(0.5), 0) ? TX(12504) : TX(11892)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2822, NM(1107), SITE(117326))}; call(G.neonText_2828, undefined, t185407, uint32_t(7)); });
(void)({ const Value t185409 = P15_78741; ({ const Value t185410[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t185409, NM(210), SITE(117327), t185410, uint32_t(1)); }); });
if (less(get(L5_78746, NM(65), SITE(117328)), Value(0.01), 1)) {
{
(void)({ const Value t185413 = ({ const Value t185411 = K2_78737; ({ const Value t185412[] = {G.WARM12_2819, Value((0.12 * num(get(L5_78746, NM(65), SITE(117329)))))}; invoke(t185411, NM(555), SITE(117330), t185412, uint32_t(2)); }); }); set(c2_78745, NM(27), t185413, SITE(117331)); t185413; });
(void)({ const Value t185414 = c2_78745; ({ const Value t185415[] = {({ const Value t185416 = P15_78741; ({ const Value t185417[] = {Value((-10.0))}; invoke(t185416, NM(477), SITE(117332), t185417, uint32_t(1)); }); }), ({ const Value t185418 = P15_78741; ({ const Value t185419[] = {Value(0.0)}; invoke(t185418, NM(560), SITE(117333), t185419, uint32_t(1)); }); }), Value((20.0 * num(get(T6_78739, NM(302), SITE(117334))))), Value((1.6 * num(get(T6_78739, NM(302), SITE(117335)))))}; invoke(t185414, NM(46), SITE(117336), t185415, uint32_t(4)); }); });
}
}
(void)({ const Value t185420[] = {K2_78737, i_78738, Value((num(get(i_78738, NM(493), SITE(117337))) - 5.0)), ({ const Value t185421 = listed({listed({Value((-13.0)), TX(1735), TX(12505), Value(1.0)}), listed({Value(15.5), TX(259), TX(12506), Value((-1.0))}), listed({Value(17.6), TX(259), TX(1478), Value((-1.0))})}); ({ const Value t185422[] = {Value(function(w12871, "", 2, {r4_78740}, 2))}; invoke(t185421, NM(70), SITE(117338), t185422, uint32_t(1)); }); })}; call(G.cars_2858, undefined, t185420, uint32_t(4)); });
(void)({ const Value t185423[] = {K2_78737, Value((1.0 - num(({ const Value t185424[] = {K2_78737, ({ const Value t185425[] = {Value(62.0)}; call(r4_78740, undefined, t185425, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2859, undefined, t185424, uint32_t(4)); })))), Value(function(w12872, "", 0, {K2_78737, i_78738}, 2))}; call(G.shown_2860, undefined, t185423, uint32_t(3)); });
return undefined;
}
// reservoir 91436
Value w12978(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79409 = c[0]; Value X_79410 = c[1]; 
return Value(({ double t187623 = (520.0 + (300.0 * num(({ const Value t187621[] = {sd_79409, Value(1426.0), Value((num(X_79410) / 2600.0))}; call(G.noise_269, undefined, t187621, uint32_t(3)); })))); (t187623 + (60.0 * num(({ const Value t187622[] = {sd_79409, Value(1427.0), Value((num(X_79410) / 500.0))}; call(G.noise_269, undefined, t187622, uint32_t(3)); })))); }));
}
// sierra 91436
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79411 = c[0]; Value X_79412 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t187624[] = {sd_79411, Value(1428.0), Value((num(X_79412) / 3200.0))}; call(G.noise_269, undefined, t187624, uint32_t(3)); })))));
}
// palmRow 92096
Value w13033(const Call& c) { (void)c;     Value town2_79652 = c[0]; 
return Value(function(w13034, "", 3, {town2_79652}, 2));
}
// species 93239
Value w13095(const Call& c) { (void)c;     Value r4_79802 = c[0]; Value d_79803 = c[1]; Value H7_79804 = c[2]; 
return (less(H7_79804, Value(1990.0), 0) ? listed({TX(26), Value(0.5), Value(1.4)}) : (less(r4_79802, Value(0.34), 0) ? listed({TX(2566), Value(11.0), Value(24.0)}) : (less(r4_79802, Value(0.62), 0) ? listed({TX(2567), Value(3.0), Value(6.4)}) : (less(r4_79802, Value(0.8), 0) ? listed({TX(541), Value(2.4), Value(5.4)}) : (less(r4_79802, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(542), Value(0.5), Value(1.6)}))))));
}
// fossilhall 94624
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80662 = c[0]; Value i_80663 = c[1]; Value T6_80664 = c[2]; 
Value P15_80665 = ({ const Value t190435[] = {K2_80662, T6_80664}; call(G.kit3_2978, undefined, t190435, uint32_t(2)); }); Value q2_80666 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t190436 = P15_80665; ({ const Value t190437[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_80666}; invoke(t190436, NM(476), SITE(120391), t190437, uint32_t(5)); }); });
(void)({ const Value t190438 = P15_80665; ({ const Value t190439[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t190438, NM(476), SITE(120392), t190439, uint32_t(5)); }); });
(void)({ const Value t190440 = P15_80665; ({ const Value t190441[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t190442 = K2_80662; ({ const Value t190443[] = {({ const Value t190444 = K2_80662; ({ const Value t190445[] = {({ const Value t190446 = get(K2_80662, NM(207), SITE(120393)); ({ const Value t190447[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t190446, NM(193), SITE(120394), t190447, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t190448 = get(K2_80662, NM(207), SITE(120395)); ({ const Value t190449[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t190448, NM(220), SITE(120396), t190449, uint32_t(4)); }); }))))}; invoke(t190444, NM(556), SITE(120397), t190445, uint32_t(3)); }); })}; invoke(t190442, NM(555), SITE(120398), t190443, uint32_t(1)); }); })}; invoke(t190440, NM(562), SITE(120399), t190441, uint32_t(2)); }); });
(void)({ const Value t190450 = P15_80665; ({ const Value t190451[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t190450, NM(476), SITE(120400), t190451, uint32_t(5)); }); });
Value b_80667 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t190452 = P15_80665; ({ const Value t190453[] = {({ Arr* t190454 = array(4); t190454->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t190454->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t190454->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t190454, ({ const Value t190455 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t190456[] = {Value(function(w13231, "", 1, {}, 2))}; invoke(t190455, NM(16), SITE(120401), t190456, uint32_t(1)); }); })); Value{t190454}; }), b_80667, Value(Jmax(1.4, (0.3 * num(get(P15_80665, NM(302), SITE(120402))))))}; invoke(t190452, NM(210), SITE(120403), t190453, uint32_t(3)); }); });
(void)({ const Value t190457 = P15_80665; ({ const Value t190458[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_80667, Value(false)}; invoke(t190457, NM(562), SITE(120404), t190458, uint32_t(3)); }); });
(void)({ const Value t190459 = P15_80665; ({ const Value t190460[] = {({ const Value t190461 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t190462[] = {Value(function(w13232, "", 1, {}, 2))}; invoke(t190461, NM(16), SITE(120405), t190462, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t190459, NM(210), SITE(120406), t190460, uint32_t(3)); }); });
(void)({ const Value t190463 = P15_80665; ({ const Value t190464[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_80663, NM(492), SITE(120407))}; invoke(t190463, NM(569), SITE(120408), t190464, uint32_t(9)); }); });
(void)({ const Value t190465 = P15_80665; ({ const Value t190466[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t190465, NM(476), SITE(120409), t190466, uint32_t(5)); }); });
(void)({ const Value t190467 = P15_80665; ({ const Value t190468[] = {TX(12866), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t190467, NM(39), SITE(120410), t190468, uint32_t(5)); }); });
(void)({ const Value t190469 = P15_80665; ({ const Value t190470[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t190469, NM(210), SITE(120411), t190470, uint32_t(3)); }); });
(void)({ const Value t190471 = P15_80665; ({ const Value t190472[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t190471, NM(562), SITE(120412), t190472, uint32_t(2)); }); });
(void)({ const Value t190473 = K2_80662; ({ const Value t190474[] = {made(SHAPE(520), {TX(12852), Value((num(get(i_80663, NM(103), SITE(120413))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(12853), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80663, NM(493), SITE(120414))) - 1.0)), Value(function(w13233, "", 1, {K2_80662, i_80663}, 2))}; invoke(t190473, NM(1596), SITE(120415), t190474, uint32_t(3)); }); });
(void)({ const Value t190475[] = {K2_80662, i_80663, Value((num(get(i_80663, NM(493), SITE(120416))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1957), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1957), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1957), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1902), {Value((-1.0)), Value(2.0), TX(749)})})})}; call(G.people3_2984, undefined, t190475, uint32_t(4)); });
return undefined;
}
// function 94631
Value w13231(const Call& c) { (void)c;     Value e_80668 = c[0]; 
return listed({listed({Value((1.0 + (num(e_80668) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_80668) * 0.8))), Value(2.4)})});
}
// boattrailer 95487
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81225 = c[0]; Value q2_81226 = c[1]; Value T6_81227 = c[2]; 
Value P15_81228 = f477(K2_81225, T6_81227, undefined);
(void)({ const Value t191828[] = {K2_81225, q2_81226, Value(3.6), TX(186), Value(4.9), ({ Value t191829 = G.PAINT2_3008; element(t191829, Jmod((std::fabs(num(get(q2_81226, NM(495), SITE(121303)))) + 2.0), 7.0)); })}; call(G.lying2_3009, undefined, t191828, uint32_t(6)); });
(void)({ const Value t191830 = P15_81228; ({ const Value t191831[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_81228, NM(190), SITE(121304)), Value(1.6)}; invoke(t191830, NM(210), SITE(121305), t191831, uint32_t(3)); }); });
(void)({ const Value t191832 = P15_81228; ({ const Value t191833[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191832, NM(349), SITE(121306), t191833, uint32_t(4)); }); });
(void)({ const Value t191834 = P15_81228; ({ const Value t191835[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t191834, NM(562), SITE(121307), t191835, uint32_t(2)); }); });
(void)({ const Value t191836 = P15_81228; ({ const Value t191837[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T6_81227, NM(302), SITE(121308))))))}; invoke(t191836, NM(210), SITE(121309), t191837, uint32_t(3)); }); });
(void)({ const Value t191838 = P15_81228; ({ const Value t191839[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t191838, NM(562), SITE(121310), t191839, uint32_t(2)); }); });
if (truthy(({ const Value t191840[] = {K2_81225}; call(G.out5_3001, undefined, t191840, uint32_t(1)); }))) {
(void)({ const Value t191841[] = {K2_81225, q2_81226, Value(6.8), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one7_3004, undefined, t191841, uint32_t(4)); });
}
return undefined;
}
// dep 96426
double f13439(double e_81840) { 
return (1.0 - (1.0 / (1.0 + (e_81840 * 0.62))));
}
// function 96568
Value w13449(const Call& c) { (void)c;   const Value K2_81912 = c.fn->held_()[0]; const Value i_81913 = c.fn->held_()[1];  Value X_81924 = c[0]; 
return Value((num(({ const Value t193676 = get(K2_81912, NM(104), SITE(122423)); ({ const Value t193677[] = {X_81924, get(i_81913, NM(493), SITE(122424))}; invoke(t193676, NM(81), SITE(122425), t193677, uint32_t(2)); }); })) - 2.4));
}
// function 97161
Value w13482(const Call& c) { (void)c;     Value q2_82088 = c[0]; 
return Value(!truthy(({ const Value t194052 = listed({TX(12691), TX(12800), TX(2016)}); ({ const Value t194053[] = {element(q2_82088, 0.0)}; invoke(t194052, NM(443), SITE(122675), t194053, uint32_t(1)); }); })));
}
// fever 97497
Value w13506(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82216 = c[0]; 
Value L5_82218 = Value(array()); Value W9_82219 = listed({({ const Value t194193[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_3055, undefined, t194193, uint32_t(6)); })}); double n3_82220 = 6.0;
{ double i_82222 = 0.0;
for (; (i_82222 < n3_82220); (i_82222 = (i_82222 + 1.0))) {
{
double u_82223 = (((i_82222 / (n3_82220 - 1.0)) * 2.0) - 1.0); double x_82224 = (u_82223 * 0.36); double y_82225 = ((0.62 + (0.28 * num(({ const Value t194195[] = {s2_82216, Value(i_82222), Value(5.0)}; call(G.hash_268, undefined, t194195, uint32_t(3)); })))) - (0.1 * std::fabs(u_82223)));
(void)({ const Value t194196 = W9_82219; ({ const Value t194197[] = {({ const Value t194198[] = {Value(0.02), Value(0.34), Value((x_82224 * 0.6)), Value((y_82225 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_3055, undefined, t194198, uint32_t(6)); }), ({ const Value t194199[] = {Value((x_82224 * 0.6)), Value((y_82225 - 0.12)), Value(x_82224), Value(y_82225), Value(0.01), Value(0.005)}; call(G.stick2_3055, undefined, t194199, uint32_t(6)); })}; invoke(t194196, NM(2), SITE(122710), t194197, uint32_t(2)); }); });
(void)({ const Value t194200 = L5_82218; ({ const Value t194201[] = {({ const Value t194202[] = {Value(({ double t194203 = (num(s2_82216) * 9.0); (t194203 + i_82222); })), Value(x_82224), Value(y_82225), Value((0.17 + (0.08 * num(f13507((20.0 + i_82222), s2_82216))))), Value((0.1 + (0.05 * num(f13507((30.0 + i_82222), s2_82216))))), Value(7.0)}; call(G.cushion2_3057, undefined, t194202, uint32_t(6)); })}; invoke(t194200, NM(2), SITE(122711), t194201, uint32_t(1)); }); });
}
} }
return ({ const Value t194204[] = {({ const Value t194205[] = {L5_82218, W9_82219}; call(G.many2_3054, undefined, t194205, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194204, uint32_t(2)); });
}
// marula 97633
Value w13531(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194351[] = {Value(5.0), Value(function(w13532, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194351, uint32_t(2)); });
}
// handcart 98345
Value w13654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82839 = c[0]; Value q2_82840 = c[1]; Value T6_82841 = c[2]; 
const Value t195408 = listOf(({ const Value t195407[] = {K2_82839, q2_82840, T6_82841, Value(26.0), Value(1.0)}; call(G.walkOf_3105, undefined, t195407, uint32_t(5)); })); Value X_82842 = element(t195408, 0.0); Value dir_82843 = element(t195408, 1.0); Value walk6_82844 = element(t195408, 2.0); Value P15_82845 = ({ const Value t195409[] = {K2_82839, add(X_82842, Value((num(dir_82843) * 1.3))), get(q2_82840, NM(493), SITE(123367)), get(T6_82841, NM(190), SITE(123368)), dir_82843}; call(G.spot_3091, undefined, t195409, uint32_t(5)); }); Value wood5_82846 = ({ const Value t195410 = T6_82841; ({ const Value t195411[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t195410, NM(204), SITE(123369), t195411, uint32_t(1)); }); });
(void)({ const Value t195412 = K2_82839; ({ const Value t195413[] = {X_82842, get(q2_82840, NM(493), SITE(123370)), ({ Obj* t195414 = object(4); copyInto(t195414, ({ const Value t195415 = K2_82839; ({ const Value t195416[] = {get(q2_82840, NM(495), SITE(123371))}; invoke(t195415, NM(631), SITE(123372), t195416, uint32_t(1)); }); })); t195414->put(NM(361), TX(501)); t195414->put(NM(496), walk6_82844); t195414->put(NM(370), dir_82843); Value{t195414}; })}; invoke(t195412, NM(505), SITE(123373), t195413, uint32_t(3)); }); });
(void)({ const Value t195417 = P15_82845; ({ const Value t195418[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood5_82846, Value(Jmax(1.6, (0.08 * num(get(P15_82845, NM(302), SITE(123374))))))}; invoke(t195417, NM(210), SITE(123375), t195418, uint32_t(3)); }); });
(void)({ const Value t195419 = P15_82845; ({ const Value t195420[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood5_82846}; invoke(t195419, NM(562), SITE(123376), t195420, uint32_t(2)); }); });
(void)({ const Value t195421[] = {T6_82841, P15_82845, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_3110, undefined, t195421, uint32_t(7)); });
(void)({ const Value t195422 = P15_82845; ({ const Value t195423[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t195424 = T6_82841; ({ const Value t195425[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t195424, NM(204), SITE(123377), t195425, uint32_t(1)); }); }), Value(true)}; invoke(t195422, NM(349), SITE(123378), t195423, uint32_t(5)); }); });
(void)({ const Value t195426 = P15_82845; ({ const Value t195427[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t195428 = T6_82841; ({ const Value t195429[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t195428, NM(204), SITE(123379), t195429, uint32_t(1)); }); })}; invoke(t195426, NM(349), SITE(123380), t195427, uint32_t(4)); }); });
return undefined;
}
// function 100362
Value w13863(const Call& c) { Globals& G = *now_; (void)c;   const Value l_83814 = c.fn->held_()[0];  Value K2_83815 = c[0]; Value q2_83816 = c[1]; Value T6_83817 = c[2]; 
double n3_83818 = (1.0 + double(i32(({ Value t198471 = ({ const Value t198469 = T6_83817; ({ const Value t198470[] = {Value(1.0)}; invoke(t198469, NM(61), SITE(125361), t198470, uint32_t(1)); }); }); (num(t198471) * (less(lengthOf(l_83814, SITE(125362)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_83819 = double(i32(({ Value t198474 = ({ const Value t198472 = T6_83817; ({ const Value t198473[] = {Value(2.0)}; invoke(t198472, NM(61), SITE(125363), t198473, uint32_t(1)); }); }); (num(t198474) * num(lengthOf(l_83814, SITE(125364)))); })) | i32(0.0));
{ double e_83820 = 0.0;
for (; (e_83820 < n3_83818); (e_83820 = (e_83820 + 1.0))) {
(void)({ const Value t198476 = G.draw3_3155; const Value t198477 = element(t198476, element(l_83814, ({ double t198478 = (k_83819 + e_83820); Jmod(t198478, num(lengthOf(l_83814, SITE(125365)))); }))); ({ const Value t198479[] = {({ Value t198482 = ({ Value t198480 = get(q2_83816, NM(103), SITE(125366)); add(t198480, Value(((e_83820 - ((n3_83818 - 1.0) / 2.0)) * 5.6))); }); Value t198483 = get(q2_83816, NM(493), SITE(125367)); double t198484 = double(i32(({ double t198481 = (num(get(q2_83816, NM(495), SITE(125368))) * 5.0); (t198481 + (e_83820 * 3.0)); })) & i32(65535.0)); f3034(K2_83815, t198482, t198483, t198484, made(SHAPE(2074), {Value((-1.0))})); })}; call(t198477, t198476, t198479, uint32_t(1)); }); });
} }
return undefined;
}
// pane7 100496
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83858 = c[0]; Value h4_83859 = c[1]; Value t198604 = c[2]; if (t198604.undef()) t198604 = G.WARM15_3165; Value col_83860 = t198604; 
return ({ const Value t198605 = K2_83858; ({ const Value t198606[] = {({ const Value t198607 = K2_83858; ({ const Value t198608[] = {({ const Value t198609 = K2_83858; ({ const Value t198610[] = {({ const Value t198611 = get(K2_83858, NM(207), SITE(125453)); ({ const Value t198612[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t198611, NM(193), SITE(125454), t198612, uint32_t(1)); }); }), get(get(K2_83858, NM(207), SITE(125455)), NM(104), SITE(125456)), Value(0.3)}; invoke(t198609, NM(556), SITE(125457), t198610, uint32_t(3)); }); }), col_83860, Value((0.92 * num(({ const Value t198613 = get(K2_83858, NM(207), SITE(125458)); ({ const Value t198614[] = {h4_83859, Value(Jmod((num(h4_83859) * 7.31), 1.0))}; invoke(t198613, NM(154), SITE(125459), t198614, uint32_t(2)); }); }))))}; invoke(t198607, NM(556), SITE(125460), t198608, uint32_t(3)); }); })}; invoke(t198605, NM(555), SITE(125461), t198606, uint32_t(1)); }); });
}
// H7 102603
Value f14038(Value X_85038, Value K2_85028) { 
return ({ const Value t201665 = get(K2_85028, NM(500), SITE(127326)); ({ const Value t201666[] = {X_85038}; invoke(t201665, NM(42), SITE(127327), t201666, uint32_t(1)); }); });
}
// oilpalm 103265
Value w14078(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85308 = c[0]; 
Value bark2_85309 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_85310 = listed({bark2_85309});
{ double i_85312 = 0.0;
for (; (i_85312 < 13.0); (i_85312 = (i_85312 + 1.0))) {
{
double u_85313 = (i_85312 / 12.0); Value a2_85314 = ({ Value t202389 = ({ const Value t202387[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_85313)}; call(G.mix3_265, undefined, t202387, uint32_t(3)); }); add(t202389, Value((0.1 * (num(({ const Value t202388[] = {s2_85308, Value(i_85312)}; call(G.hash_268, undefined, t202388, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t202390 = m3_85310; ({ const Value t202391[] = {({ const Value t202392[] = {Value(0.0), Value(0.48), a2_85314, Value((0.5 + (0.08 * num(({ const Value t202393[] = {s2_85308, Value(i_85312), Value(2.0)}; call(G.hash_268, undefined, t202393, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_85314)))))), Value(0.055), Value(4.0)}; call(G.frond_3188, undefined, t202392, uint32_t(7)); })}; invoke(t202390, NM(2), SITE(127868), t202391, uint32_t(1)); }); });
}
} }
Value g_85311 = ({ const Value t202394[] = {m3_85310}; call(G.many3_3183, undefined, t202394, uint32_t(1)); });
(void)({ const Value t202395 = bark2_85309; set(g_85311, NM(52), t202395, SITE(127869)); t202395; });
(void)({ const double t202396 = 14.0; set(g_85311, NM(56), Value(t202396), SITE(127870)); t202396; });
(void)({ const Value t202397 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_85311, NM(57), t202397, SITE(127871)); t202397; });
return g_85311;
}
// function 104011
Value w14101(const Call& c) { (void)c;   const double cy_85454 = num(c.fn->held_()[0]);  Value __85471 = c[0]; Value e_85472 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_85472) * 1.24))), Value((cy_85454 - (num(e_85472) * 0.84)))}), listed({Value(((-4.6) - (num(e_85472) * 1.24))), Value(((cy_85454 + 1.0) - (num(e_85472) * 0.84)))})});
}
// function 105030
Value w14193(const Call& c) { (void)c;   const Value d_86205 = c.fn->held_()[0]; const Value P15_86202 = c.fn->held_()[1];  const Value t204987 = listOf(c[0]); Value x_86207 = element(t204987, 0.0); Value y_86208 = element(t204987, 1.0); 
return listed({Value(({ double t204988 = (num(x_86207) * (-num(d_86205))); (t204988 * num(get(P15_86202, NM(370), SITE(129430)))); })), y_86208});
}
// function 106437
Value w14309(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86990 = c.fn->held_()[0]; const Value q2_86991 = c.fn->held_()[1]; const double dir_86993 = num(c.fn->held_()[2]); const Value u_86994 = c.fn->held_()[3]; const Value T6_86992 = c.fn->held_()[4]; const Value f3_86996 = c.fn->held_()[5];   
(void)({ Value t207253 = ({ Value t207252 = get(q2_86991, NM(103), SITE(130761)); add(t207252, Value((dir_86993 * num(add(u_86994, Value(2.2)))))); }); Value t207254 = get(q2_86991, NM(493), SITE(130762)); Value t207255 = get(q2_86991, NM(495), SITE(130763)); f3255(K2_86990, t207253, t207254, t207255, Value(dir_86993), Value((num(u_86994) * 4.0))); });
{ double j_86997 = 0.0;
for (; (j_86997 < 2.0); (j_86997 = (j_86997 + 1.0))) {
{
Value X_86998 = ({ Value t207257 = get(q2_86991, NM(103), SITE(130764)); add(t207257, Value((dir_86993 * (num(u_86994) - (j_86997 * 2.8))))); }); const Value t207259 = listOf(({ const Value t207258[] = {K2_86990, X_86998, get(q2_86991, NM(493), SITE(130765))}; call(G.foot4_3225, undefined, t207258, uint32_t(3)); })); Value x_86999 = element(t207259, 0.0); Value y_87000 = element(t207259, 1.0); Value m3_87001 = element(t207259, 2.0); Value P15_87002 = ({ const Value t207260[] = {K2_86990, x_86999, y_87000, m3_87001, get(T6_86992, NM(190), SITE(130766)), Value(dir_86993)}; call(G.pen5_3174, undefined, t207260, uint32_t(6)); });
(void)({ const Value t207261 = K2_86990; ({ const Value t207262[] = {TX(13050), X_86998, get(q2_86991, NM(493), SITE(130767)), made(SHAPE(2109), {Value(dir_86993), Value(({ double t207263 = (num(u_86994) * 1.8); (t207263 + j_86997); })), ({ Value t207264 = get(K2_86990, NM(502), SITE(130768)); add(t207264, Value(j_86997)); }), (truthy(j_86997) ? TX(13188) : TX(13187)), Value(1.14)})}; invoke(t207261, NM(1152), SITE(130769), t207262, uint32_t(4)); }); });
(void)({ const Value t207265 = P15_87002; ({ const Value t207266[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t207267[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_86996, undefined, t207267, uint32_t(1)); })}; invoke(t207265, NM(747), SITE(130770), t207266, uint32_t(2)); }); });
(void)({ const Value t207268 = P15_87002; ({ const Value t207269[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T6_86992, NM(190), SITE(130771)), Value(0.7)}; invoke(t207268, NM(210), SITE(130772), t207269, uint32_t(3)); }); });
}
} }
return undefined;
}
// season 107730
Value w14378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_87183 = c[0]; Value d_87184 = c[1]; 
double k_87185 = Jround(num(d_87184));
if (equal(({ Value t207463; t207463 = ({ const Value t207464 = get(self, NM(3320), SITE(130826)); if (t207464.none()) goto L207462; get(t207464, NM(152), SITE(130827)); }); L207462: t207463; }), Value(k_87185))) {
return get(get(self, NM(3320), SITE(130828)), NM(117), SITE(130829));
}
Value g_87186 = ({ const Value t207465[] = {d_87184}; call(G.green3_3324, undefined, t207465, uint32_t(1)); }); Value l_87187 = ({ Obj* t207466 = object(1); copyInto(t207466, leaf4_87183); Value{t207466}; });
(void)f14379(TX(2569), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_87187, g_87186);
(void)f14379(TX(13072), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_87187, g_87186);
(void)f14379(TX(512), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_87187, g_87186);
(void)f14379(TX(2228), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_87187, g_87186);
(void)f14379(TX(2167), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_87187, g_87186);
(void)f14379(TX(1981), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_87187, g_87186);
(void)f14379(TX(13049), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_87187, g_87186);
(void)f14379(TX(13208), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_87187, g_87186);
(void)f14379(TX(13205), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_87187, g_87186);
(void)f14379(TX(2568), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_87187, g_87186);
(void)f14379(TX(13207), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_87187, g_87186);
(void)f14379(TX(2014), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_87187, g_87186);
(void)f14379(TX(24), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_87187, g_87186);
if (truthy(get(l_87187, NM(1014), SITE(130830)))) {
(void)({ const Value t207468 = ({ const Value t207467[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_87186}; call(G.rgb8_3325, undefined, t207467, uint32_t(3)); }); set(l_87187, NM(1014), t207468, SITE(130831)); t207468; });
}
if (truthy(({ const Value t207470 = ({ const Value t207469 = get(l_87187, NM(3321), SITE(130832)); !truthy(t207469) ? t207469 : Value(less(d_87184, Value(268.0), 1)); }); !truthy(t207470) ? t207470 : Value(less(d_87184, Value(322.0), 0)); }))) {
(void)({ const Value t207472 = ({ const Value t207471[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_87187, NM(3321), SITE(130833)), Value(((std::fabs((num(d_87184) - 295.0)) / 27.0) * 0.5))}; call(G.rgb8_3325, undefined, t207471, uint32_t(3)); }); set(l_87187, NM(3321), t207472, SITE(130834)); t207472; });
}
(void)({ const Value t207473 = made(SHAPE(887), {Value(k_87185), l_87187}); set(self, NM(3320), t207473, SITE(130835)); t207473; });
return l_87187;
}
// function 107794
Value w14382(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87196 = c.fn->held_()[0]; const Value x_87197 = c.fn->held_()[1]; const Value e_87198 = c.fn->held_()[2];   
if (less(({ const Value t207488 = S44_87196; ({ const Value t207489[] = {Value(70.0)}; invoke(t207488, NM(61), SITE(130845), t207489, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t207490[] = {get(S44_87196, NM(1195), SITE(130846)), add(get(S44_87196, NM(477), SITE(130847)), x_87197), add(get(S44_87196, NM(493), SITE(130848)), Value(0.4)), Value(double(i32(num(add(get(S44_87196, NM(495), SITE(130849)), e_87198))) & i32(4095.0))), made(SHAPE(272), {Value((less(({ const Value t207491 = S44_87196; ({ const Value t207492[] = {Value(72.0)}; invoke(t207491, NM(61), SITE(130850), t207492, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3227, undefined, t207490, uint32_t(5)); });
} else {
(void)({ const Value t207493 = S44_87196; ({ const Value t207494[] = {x_87197, made(SHAPE(2066), {Value((-0.4)), Value((less(({ const Value t207495 = S44_87196; ({ const Value t207496[] = {Value(72.0)}; invoke(t207495, NM(61), SITE(130851), t207496, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t207497 = S44_87196; ({ const Value t207498[] = {Value(71.0)}; invoke(t207497, NM(61), SITE(130852), t207498, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1076) : TX(500))}), e_87198}; invoke(t207493, NM(505), SITE(130853), t207494, uint32_t(3)); }); });
}
return undefined;
}
// function 108149
Value w14439(const Call& c) { (void)c;   const double x_87379 = num(c.fn->held_()[0]);  Value __87380 = c[0]; Value k_87381 = c[1]; 
return listed({listed({Value((x_87379 + 0.1)), Value((4.0 + (num(k_87381) * 0.5)))}), listed({Value((x_87379 + 2.1)), Value((4.0 + (num(k_87381) * 0.5)))})});
}
// mangrove 109247
Value w14521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87660 = c[0]; 
Value m3_87661 = Value(array());
{ double i_87663 = 0.0;
for (; (i_87663 < 7.0); (i_87663 = (i_87663 + 1.0))) {
{
double u_87664 = (((i_87663 / 6.0) * 2.0) - 1.0);
(void)({ const Value t208532 = m3_87661; ({ const Value t208533[] = {({ const Value t208534[] = {Value(({ double t208535 = (num(s2_87660) * 7.0); (t208535 + i_87663); })), Value((u_87664 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_87664 * u_87664)))) + (0.06 * num(({ const Value t208536[] = {s2_87660, Value(i_87663)}; call(G.hash_268, undefined, t208536, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_3187, undefined, t208534, uint32_t(7)); })}; invoke(t208532, NM(2), SITE(131439), t208533, uint32_t(1)); }); });
}
} }
(void)({ const Value t208537 = m3_87661; ({ const Value t208538[] = {({ const Value t208539[] = {Value((num(s2_87660) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_3187, undefined, t208539, uint32_t(7)); })}; invoke(t208537, NM(2), SITE(131440), t208538, uint32_t(1)); }); });
{ double i_87665 = 0.0;
for (; (i_87665 < 9.0); (i_87665 = (i_87665 + 1.0))) {
{
double x_87666 = ((((i_87665 / 8.0) * 2.0) - 1.0) * 0.6); double k_87667 = (0.06 * (num(({ const Value t208541[] = {s2_87660, Value(i_87665), Value(2.0)}; call(G.hash_268, undefined, t208541, uint32_t(3)); })) - 0.5));
(void)({ const Value t208542 = m3_87661; ({ const Value t208543[] = {listed({listed({Value((x_87666 * 0.7)), Value(0.5)}), listed({Value(((x_87666 * 0.95) + k_87667)), Value(0.24)}), listed({Value(((x_87666 * 1.05) + k_87667)), Value(0.0)}), listed({Value((((x_87666 * 1.05) + k_87667) + 0.022)), Value(0.0)}), listed({Value((((x_87666 * 0.95) + k_87667) + 0.024)), Value(0.25)}), listed({Value(((x_87666 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t208542, NM(2), SITE(131441), t208543, uint32_t(1)); }); });
}
} }
Value g_87662 = ({ const Value t208544[] = {m3_87661}; call(G.many3_3183, undefined, t208544, uint32_t(1)); });
(void)({ const double t208545 = 12.0; set(g_87662, NM(56), Value(t208545), SITE(131442)); t208545; });
(void)({ const Value t208546 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_87662, NM(57), t208546, SITE(131443)); t208546; });
return g_87662;
}
// rail_ 110365
double f14604(double x_88232) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_88232 + 62.0) * 0.115))))) * (1.0 - ((x_88232 + 62.0) / 150.0))));
}
// whitebirds 110955
Value w14659(const Call& c) { (void)c;     Value K2_88651 = c[0]; Value q2_88652 = c[1]; Value T6_88653 = c[2]; 
double n3_88654 = (5.0 + double(i32((num(({ const Value t211601 = T6_88653; ({ const Value t211602[] = {Value(1.0)}; invoke(t211601, NM(61), SITE(133279), t211602, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_88655 = 0.0;
for (; (j_88655 < n3_88654); (j_88655 = (j_88655 + 1.0))) {
(void)({ const Value t211604 = K2_88651; ({ const Value t211605[] = {(less(({ const Value t211606 = T6_88653; ({ const Value t211607[] = {Value((40.0 + j_88655))}; invoke(t211606, NM(61), SITE(133280), t211607, uint32_t(1)); }); }), Value(0.7), 0) ? TX(13138) : TX(1015)), ({ Value t211610 = get(q2_88652, NM(103), SITE(133281)); add(t211610, Value(((num(({ const Value t211608 = T6_88653; ({ const Value t211609[] = {Value((3.0 + j_88655))}; invoke(t211608, NM(61), SITE(133282), t211609, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t211613 = get(q2_88652, NM(493), SITE(133283)); (num(t211613) - (3.0 * num(({ const Value t211611 = T6_88653; ({ const Value t211612[] = {Value((14.0 + j_88655))}; invoke(t211611, NM(61), SITE(133284), t211612, uint32_t(1)); }); })))); })), made(SHAPE(1931), {Value((less(({ const Value t211614 = T6_88653; ({ const Value t211615[] = {Value((24.0 + j_88655))}; invoke(t211614, NM(61), SITE(133285), t211615, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13424)})}; invoke(t211604, NM(1152), SITE(133286), t211605, uint32_t(4)); }); });
} }
return undefined;
}
// body 111570
Value w14711(const Call& c) { (void)c;     Value K2_88926 = c[0]; Value P15_88927 = c[1]; Value a2_88928 = c[2]; Value b_88929 = c[3]; Value c1_88930 = c[4]; Value c2_88931 = c[5]; Value t212382 = c[6]; if (t212382.undef()) t212382 = Value(1.0); Value seated3_88932 = t212382; 
(void)({ const Value t212383 = P15_88927; ({ const Value t212384[] = {Value((num(a2_88928) - 0.2)), b_88929, Value(0.4), Value((truthy(seated3_88932) ? 0.58 : 0.8)), c1_88930, Value(false)}; invoke(t212383, NM(476), SITE(133832), t212384, uint32_t(6)); }); });
(void)({ const Value t212385 = P15_88927; ({ const Value t212386[] = {a2_88928, add(b_88929, Value((truthy(seated3_88932) ? 0.74 : 0.98))), Value(0.15), c2_88931, Value(false)}; invoke(t212385, NM(349), SITE(133833), t212386, uint32_t(5)); }); });
return undefined;
}
// levOf 111652
Value w14726(const Call& c) { (void)c;     Value K2_89015 = c[0]; Value X_89016 = c[1]; 
return ({ Value t212511 = ({ const Value t212508 = ({ const Value t212507 = ({ Value t212500; t212500 = ({ const Value t212502 = get(({ Value t212501 = get(K2_89015, NM(646), SITE(133858)); element(t212501, get(K2_89015, NM(647), SITE(133859))); }), NM(701), SITE(133860)); if (t212502.none()) goto L212499; get(t212502, NM(702), SITE(133861)); }); L212499: t212500; }); truthy(t212507) ? t212507 : ({ Value t212504; t212504 = ({ const Value t212506 = get(({ Value t212505 = get(K2_89015, NM(646), SITE(133862)); element(t212505, get(K2_89015, NM(649), SITE(133863))); }), NM(701), SITE(133864)); if (t212506.none()) goto L212503; get(t212506, NM(702), SITE(133865)); }); L212503: t212504; }); }); truthy(t212508) ? t212508 : Value(0.0); }); add(t212511, Value(Jmax(0.0, (num(({ const Value t212509 = get(K2_89015, NM(500), SITE(133866)); ({ const Value t212510[] = {X_89016}; invoke(t212509, NM(42), SITE(133867), t212510, uint32_t(1)); }); })) - 5.5)))); });
}
// s2 112246
Value f14737(double x_89094, double y_89095, double lean6_89090) { 
return listed({Value((x_89094 + (y_89095 * lean6_89090))), Value(y_89095)});
}
// bigdish 113187
Value w14824(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89737 = c[0]; Value i_89738 = c[1]; Value T6_89739 = c[2]; 
Value P15_89740 = ({ const Value t214898[] = {K2_89737, T6_89739}; call(G.P04_3484, undefined, t214898, uint32_t(2)); }); const Value t214899 = T6_89739; needObject(t214899); Value mat5_89741 = get(t214899, NM(559), SITE(135108)); Value m3_89742 = get(t214899, NM(302), SITE(135109)); Value w_89743 = ({ const Value t214900[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_89741, undefined, t214900, uint32_t(1)); }); Value g_89744 = ({ const Value t214901[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_89741, undefined, t214901, uint32_t(1)); }); double a2_89745 = (0.5 + (0.24 * std::sin(num(({ double t214902 = (num(get(K2_89737, NM(502), SITE(135110))) * 0.01); add(Value(t214902), get(i_89738, NM(492), SITE(135111))); }))))); const Value t214903 = K2_89737; needObject(t214903); Value c2_89746 = get(t214903, NM(186), SITE(135112));
(void)({ const Value t214904 = P15_89740; ({ const Value t214905[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t214906[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_89741, undefined, t214906, uint32_t(1)); })}; invoke(t214904, NM(476), SITE(135113), t214905, uint32_t(5)); }); });
(void)({ const Value t214907 = P15_89740; ({ const Value t214908[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t214909[] = {K2_89737, Value(0.4)}; call(G.pane7_3173, undefined, t214909, uint32_t(2)); })}; invoke(t214907, NM(476), SITE(135114), t214908, uint32_t(5)); }); });
(void)({ const Value t214910 = P15_89740; ({ const Value t214911[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_89744}; invoke(t214910, NM(562), SITE(135115), t214911, uint32_t(2)); }); });
(void)({ const Value t214912 = c2_89746; invoke(t214912, NM(35), SITE(135116), nullptr, uint32_t(0)); });
(void)({ const Value t214913 = c2_89746; ({ const Value t214914[] = {({ const Value t214915 = P15_89740; ({ const Value t214916[] = {Value(0.0)}; invoke(t214915, NM(477), SITE(135117), t214916, uint32_t(1)); }); }), ({ const Value t214917 = P15_89740; ({ const Value t214918[] = {Value(12.2)}; invoke(t214917, NM(560), SITE(135118), t214918, uint32_t(1)); }); })}; invoke(t214913, NM(187), SITE(135119), t214914, uint32_t(2)); }); });
(void)({ const Value t214919 = c2_89746; ({ const Value t214920[] = {Value((-a2_89745))}; invoke(t214919, NM(279), SITE(135120), t214920, uint32_t(1)); }); });
Value D11_89747 = ({ const Value t214921[] = {K2_89737, Value(0.0), Value(0.0), Value((num(m3_89742) * 0.62)), get(T6_89739, NM(49), SITE(135121))}; call(G.pen5_3174, undefined, t214921, uint32_t(5)); });
(void)({ const Value t214922 = D11_89747; ({ const Value t214923[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_89743}; invoke(t214922, NM(747), SITE(135122), t214923, uint32_t(2)); }); });
(void)({ const Value t214924 = D11_89747; ({ const Value t214925[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_89744}; invoke(t214924, NM(747), SITE(135123), t214925, uint32_t(2)); }); });
(void)({ const Value t214926 = D11_89747; ({ const Value t214927[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_89744, Value(1.2)}; invoke(t214926, NM(210), SITE(135124), t214927, uint32_t(3)); }); });
(void)({ const Value t214928 = D11_89747; ({ const Value t214929[] = {Value(0.0), Value(13.0), Value(0.8), w_89743}; invoke(t214928, NM(349), SITE(135125), t214929, uint32_t(4)); }); });
(void)({ const Value t214930 = D11_89747; ({ const Value t214931[] = {({ const Value t214932 = global(NM(122), SITE(135126)); ({ const Value t214933[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14825, "", 2, {}, 2))}; invoke(t214932, NM(123), SITE(135127), t214933, uint32_t(2)); }); }), g_89744, Value(1.0)}; invoke(t214930, NM(210), SITE(135128), t214931, uint32_t(3)); }); });
(void)({ const Value t214934 = c2_89746; invoke(t214934, NM(40), SITE(135129), nullptr, uint32_t(0)); });
(void)({ const Value t214935 = P15_89740; ({ const Value t214936[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_89744, Value(1.0)}; invoke(t214935, NM(210), SITE(135130), t214936, uint32_t(3)); }); });
(void)({ const Value t214937[] = {K2_89737, P15_89740, listed({listed({Value(0.0), Value(5.0)})}), G.WARM19_3477, Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t214937, uint32_t(6)); });
return undefined;
}
// paddleboards 113440
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89932 = c[0]; Value q2_89933 = c[1]; Value T6_89934 = c[2]; 
Value f3_89935 = get(T6_89934, NM(204), SITE(135432));
{ double e_89936 = 0.0;
for (; (e_89936 < 3.0); (e_89936 = (e_89936 + 1.0))) {
{
Value z_89937 = ({ Value t215463 = get(q2_89933, NM(493), SITE(135433)); add(t215463, Value((e_89936 * 9.0))); }); Value X_89938 = ({ Value t215469 = ({ Value t215468 = get(q2_89933, NM(103), SITE(135434)); add(t215468, element(({ const Value t215464[] = {({ Value t215467 = get(K2_89932, NM(502), SITE(135435)); add(t215467, Value((num(({ const Value t215465 = T6_89934; ({ const Value t215466[] = {Value(e_89936)}; invoke(t215465, NM(61), SITE(135436), t215466, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3453, undefined, t215464, uint32_t(3)); }), 0.0)); }); add(t215469, Value((e_89936 * 5.0))); }); Value dir_89939 = element(({ const Value t215470[] = {({ Value t215473 = get(K2_89932, NM(502), SITE(135437)); add(t215473, Value((num(({ const Value t215471 = T6_89934; ({ const Value t215472[] = {Value(e_89936)}; invoke(t215471, NM(61), SITE(135438), t215472, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3453, undefined, t215470, uint32_t(3)); }), 1.0);
if (less(({ const Value t215474 = get(K2_89932, NM(104), SITE(135439)); ({ const Value t215475[] = {X_89938, z_89937}; invoke(t215474, NM(81), SITE(135440), t215475, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_89940 = ({ const Value t215476[] = {K2_89932, ({ const Value t215477 = K2_89932; ({ const Value t215478[] = {X_89938, z_89937}; invoke(t215477, NM(592), SITE(135441), t215478, uint32_t(2)); }); }), ({ const Value t215479 = K2_89932; ({ const Value t215480[] = {Value(0.0), z_89937}; invoke(t215479, NM(593), SITE(135442), t215480, uint32_t(2)); }); }), Value(({ Value t215481 = get(K2_89932, NM(116), SITE(135443)); (num(t215481) / num(add(z_89937, get(K2_89932, NM(587), SITE(135444))))); })), get(T6_89934, NM(190), SITE(135445)), dir_89939}; call(G.pen5_3174, undefined, t215476, uint32_t(6)); }); double s2_89941 = std::sin(({ double t215482 = (num(get(K2_89932, NM(502), SITE(135446))) * 1.6); (t215482 + e_89936); })); Value sk_89942 = ({ const Value t215483[] = {({ Value t215484 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t215484, e_89936); })}; call(f3_89935, undefined, t215483, uint32_t(1)); });
(void)({ const Value t215485 = P15_89940; ({ const Value t215486[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t215487[] = {({ Value t215488 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t215488, e_89936); })}; call(f3_89935, undefined, t215487, uint32_t(1)); })}; invoke(t215485, NM(747), SITE(135447), t215486, uint32_t(2)); }); });
(void)({ const Value t215489 = P15_89940; ({ const Value t215490[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_89942, Value(Jmax(1.3, (0.14 * num(get(P15_89940, NM(302), SITE(135448))))))}; invoke(t215489, NM(210), SITE(135449), t215490, uint32_t(3)); }); });
(void)({ const Value t215491 = P15_89940; ({ const Value t215492[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t215493[] = {({ Value t215495 = G.SHADE_3417; element(t215495, Jmod(double(i32(num(({ Value t215494 = get(q2_89933, NM(495), SITE(135450)); add(t215494, Value(e_89936)); }))) & i32(1023.0)), 6.0)); })}; call(f3_89935, undefined, t215493, uint32_t(1)); }), Value(false)}; invoke(t215491, NM(476), SITE(135451), t215492, uint32_t(6)); }); });
(void)({ const Value t215496 = P15_89940; ({ const Value t215497[] = {Value(0.02), Value(1.72), Value(0.14), sk_89942, Value(false)}; invoke(t215496, NM(349), SITE(135452), t215497, uint32_t(5)); }); });
(void)({ const Value t215498 = P15_89940; ({ const Value t215499[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_89941))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_89941))), Value((-0.1))})})}), ({ const Value t215500[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_89935, undefined, t215500, uint32_t(1)); }), Value(1.1)}; invoke(t215498, NM(210), SITE(135453), t215499, uint32_t(3)); }); });
(void)({ const Value t215501 = P15_89940; ({ const Value t215502[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_89942, Value(1.3)}; invoke(t215501, NM(210), SITE(135454), t215502, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 114358
Value w14943(const Call& c) { (void)c;     Value r4_90290 = c[0]; 
return (less(r4_90290, Value(0.6), 0) ? listed({TX(13511), Value(13.0), Value(23.0)}) : (less(r4_90290, Value(0.8), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90290, Value(0.92), 0) ? listed({TX(2241), Value(8.0), Value(13.0)}) : listed({TX(13478), Value(9.0), Value(16.0)}))));
}
// soundAt 115318
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value w_90457 = c[0]; Value s2_90458 = c[1]; 
Value r4_90459 = ({ const Value t216577[] = {w_90457, s2_90458}; call(G.roofOver_3609, undefined, t216577, uint32_t(2)); });
return (!truthy(r4_90459) ? TX(2) : (truthy(({ const Value t216583[] = {w_90457, s2_90458}; call(G.lockAt_3589, undefined, t216583, uint32_t(2)); })) ? TX(1101) : (equal(r4_90459, TX(273)) ? TX(273) : ({ const Value t216582 = ({ Value t216579; t216579 = ({ const Value t216581 = ({ const Value t216580[] = {w_90457, s2_90458}; call(G.hallAt_3608, undefined, t216580, uint32_t(2)); }); if (t216581.none()) goto L216578; get(t216581, NM(83), SITE(136169)); }); L216578: t216579; }); truthy(t216582) ? t216582 : TX(1101); }))));
}
// sun 116523
Value w15160(const Call& c) { (void)c;     Value E2_91209 = c[0]; 
(void)({ const Value t218194 = E2_91209; ({ const Value t218195[] = {TX(1499), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_91209, NM(495), SITE(136998)))), 3.0))}; invoke(t218194, NM(716), SITE(136999), t218195, uint32_t(6)); }); });
if ((!truthy(get(E2_91209, NM(576), SITE(137000))) || less(get(E2_91209, NM(1132), SITE(137001)), Value(0.3), 0))) {
return undefined;
}
for (Walk t218196(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t218196.next();) { const Value t218197 = listOf(t218196.now()); Value k_91210 = element(t218197, 0.0); Value x_91211 = element(t218197, 1.0);
{
(void)({ const Value t218198 = get(E2_91209, NM(876), SITE(137002)); ({ const Value t218199[] = {Value((num(x_91211) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t218200 = E2_91209; ({ const Value t218201[] = {({ Value t218202 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t218202, ((Jmod(num(add(k_91210, get(E2_91209, NM(495), SITE(137004)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_91210, get(E2_91209, NM(495), SITE(137003)))), 3.0))); })}; invoke(t218200, NM(178), SITE(137005), t218201, uint32_t(1)); }); }), Value(false)}; invoke(t218198, NM(476), SITE(137006), t218199, uint32_t(6)); }); });
(void)({ const Value t218203 = E2_91209; ({ const Value t218204[] = {k_91210, x_91211, made(SHAPE(2168), {(truthy(double(i32(num(k_91210)) & i32(1.0))) ? TX(1397) : TX(1381)), Value(1.0), Value(1.0), Value(1.0), ({ Value t218205 = listed({TX(2319), TX(13610), TX(11973)}); element(t218205, Jmod(std::fabs(num(get(E2_91209, NM(495), SITE(137007)))), 3.0)); }), ({ Value t218206 = listed({TX(2319), TX(13610), TX(11973)}); element(t218206, Jmod(std::fabs(num(add(get(E2_91209, NM(495), SITE(137008)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_91210)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t218203, NM(425), SITE(137009), t218204, uint32_t(3)); }); });
}
}
return undefined;
}
// tubesAt 116710
Value w15178(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91265 = c[0]; Value z_91266 = c[1]; Value time_91267 = c[2]; Value t218302 = c[3]; if (t218302.undef()) t218302 = Value(2.0); Value many4_91268 = t218302; 
Value a2_91269 = ({ const Value t218303 = Q6_91265; ({ const Value t218304[] = {z_91266}; invoke(t218303, NM(60), SITE(137068), t218304, uint32_t(1)); }); }); Value b_91270 = ({ const Value t218305 = Q6_91265; ({ const Value t218306[] = {z_91266}; invoke(t218305, NM(129), SITE(137069), t218306, uint32_t(1)); }); }); double T6_91271 = (num(add(Value(700.0), b_91270)) - num(a2_91269)); double n3_91272 = Jmax(1.0, Jround((T6_91271 / 1600.0))); Value l_91273 = Value(array());
{ double j_91274 = 0.0;
for (; less(Value(j_91274), many4_91268, 0); (j_91274 = (j_91274 + 1.0))) {
{ double i_91275 = 0.0;
for (; (i_91275 < n3_91272); (i_91275 = (i_91275 + 1.0))) {
{
double u_91276 = (num(({ const Value t218309[] = {({ Value t218311 = ({ Value t218310 = add(time_91267, Value((j_91274 * 23.0))); add(t218310, Value(Jmod(num(get(Q6_91265, NM(492), SITE(137070))), 40.0))); }); add(t218311, Value((((i_91275 * T6_91271) / n3_91272) / 34.0))); }), Value(34.0), Value(T6_91271)}; call(G.flow_3683, undefined, t218309, uint32_t(3)); })) - 300.0);
(void)({ const Value t218312 = l_91273; ({ const Value t218313[] = {made(SHAPE(2171), {(truthy(double(i32(j_91274) & i32(1.0))) ? Value((num(b_91270) - u_91276)) : add(a2_91269, Value(u_91276))), Value((truthy(double(i32(j_91274) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_91274)})}; invoke(t218312, NM(2), SITE(137071), t218313, uint32_t(1)); }); });
}
} }
} }
return l_91273;
}
// PLAY2 117159
Value w15207(const Call& c) { (void)c;     Value B14_91339 = c[0]; 
(void)({ const Value t218420 = B14_91339; ({ const Value t218421[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t218420, NM(49), SITE(137158), t218421, uint32_t(3)); }); });
(void)({ const Value t218422 = B14_91339; ({ const Value t218423[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t218422, NM(49), SITE(137159), t218423, uint32_t(4)); }); });
(void)({ const Value t218424 = B14_91339; ({ const Value t218425[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t218424, NM(49), SITE(137160), t218425, uint32_t(4)); }); });
(void)({ const Value t218426 = B14_91339; ({ const Value t218427[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218426, NM(476), SITE(137161), t218427, uint32_t(5)); }); });
(void)({ const Value t218428 = B14_91339; ({ const Value t218429[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t218428, NM(49), SITE(137162), t218429, uint32_t(3)); }); });
return undefined;
}
// may 118358
Value w15237(const Call& c) { (void)c;   const Value h4_91418 = c.fn->held_()[0]; const Value w_91407 = c.fn->held_()[1];  Value X_91422 = c[0]; Value z_91423 = c[1]; 
return Value((f3394(h4_91418, X_91422, z_91423, get(w_91407, NM(492), SITE(137277))) - 10.0));
}
// set 118364
Value w15246(const Call& c) { (void)c;      
return Value(true);
}
// cabin 119040
Value w15275(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91557 = c[0]; Value w_91558 = c[1]; Value h4_91559 = c[2]; Value sd_91560 = c[3]; 
(void)({ const Value t218893[] = {B14_91557, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3763, undefined, t218893, uint32_t(3)); });
(void)({ const Value t218894 = B14_91557; ({ const Value t218895[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t218896 = B14_91557; ({ const Value t218897[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t218896, NM(220), SITE(137433), t218897, uint32_t(3)); }); }), Value(0.8)}; invoke(t218894, NM(476), SITE(137434), t218895, uint32_t(6)); }); });
(void)({ const Value t218898 = B14_91557; ({ const Value t218899[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218898, NM(476), SITE(137435), t218899, uint32_t(5)); }); });
(void)({ const Value t218900 = B14_91557; ({ const Value t218901[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218900, NM(476), SITE(137436), t218901, uint32_t(5)); }); });
{ double e_91561 = 0.0;
for (; (e_91561 < 3.0); (e_91561 = (e_91561 + 1.0))) {
{
(void)({ const Value t218903 = B14_91557; ({ const Value t218904[] = {Value((1.3 + (e_91561 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t218903, NM(476), SITE(137437), t218904, uint32_t(6)); }); });
(void)({ const Value t218905 = B14_91557; ({ const Value t218906[] = {Value((1.36 + (e_91561 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t218907 = B14_91557; ({ const Value t218908[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t218907, NM(220), SITE(137438), t218908, uint32_t(3)); }); }), Value(0.0)}; invoke(t218905, NM(476), SITE(137439), t218906, uint32_t(6)); }); });
}
} }
(void)({ const Value t218909 = B14_91557; ({ const Value t218910[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t218909, NM(476), SITE(137440), t218910, uint32_t(6)); }); });
{ double e_91562 = 0.0;
for (; (e_91562 < 6.0); (e_91562 = (e_91562 + 1.0))) {
(void)({ const Value t218912 = B14_91557; ({ const Value t218913[] = {Value(((-3.68) + (Jmod(e_91562, 3.0) * 0.6))), Value((2.75 + ((e_91562 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t218914 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t218914, Jmod(num(add(Value(e_91562), sd_91560)), 3.0)); }), Value(0.0)}; invoke(t218912, NM(476), SITE(137441), t218913, uint32_t(6)); }); });
} }
(void)({ const Value t218915 = B14_91557; ({ const Value t218916[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_91560, Value(1.4)}; invoke(t218915, NM(97), SITE(137442), t218916, uint32_t(6)); }); });
(void)({ const Value t218917 = B14_91557; ({ const Value t218918[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t218917, NM(49), SITE(137443), t218918, uint32_t(3)); }); });
(void)({ const Value t218919 = B14_91557; ({ const Value t218920[] = {TX(13631), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t218919, NM(39), SITE(137444), t218920, uint32_t(5)); }); });
(void)({ const Value t218921[] = {B14_91557, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3762, undefined, t218921, uint32_t(2)); });
return undefined;
}
// brushes 119056
Value w15276(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91563 = c[0]; Value w_91564 = c[1]; Value h4_91565 = c[2]; Value sd_91566 = c[3]; 
(void)({ const Value t218922[] = {B14_91563, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3763, undefined, t218922, uint32_t(3)); });
for (Walk t218923(listed({Value((-3.6)), Value(3.6)})); t218923.next();) { Value x_91567 = t218923.now();
{
(void)({ const Value t218924 = B14_91563; ({ const Value t218925[] = {Value((num(x_91567) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t218924, NM(476), SITE(137445), t218925, uint32_t(6)); }); });
{ double y_91568 = 0.3;
for (; (y_91568 < 5.4); (void)(y_91568 = (y_91568 + 0.3))) {
(void)({ const Value t218927 = B14_91563; ({ const Value t218928[] = {Value((num(x_91567) - 0.8)), Value(y_91568), Value(1.6), Value(0.16), ({ Value t218929 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t218929, double(i32(std::floor((y_91568 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t218927, NM(476), SITE(137446), t218928, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t218930 = B14_91563; ({ const Value t218931[] = {TX(13632), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t218930, NM(39), SITE(137447), t218931, uint32_t(5)); }); });
(void)({ const Value t218932 = B14_91563; ({ const Value t218933[] = {(truthy(Jmod(num(sd_91566), 2.0)) ? TX(13633) : TX(13634)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t218932, NM(39), SITE(137448), t218933, uint32_t(5)); }); });
{ double e_91569 = 0.0;
for (; (e_91569 < 6.0); (e_91569 = (e_91569 + 1.0))) {
(void)({ const Value t218935 = B14_91563; ({ const Value t218936[] = {Value(((-1.7) + (e_91569 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t218935, NM(349), SITE(137449), t218936, uint32_t(5)); }); });
} }
(void)({ const Value t218937[] = {B14_91563, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3762, undefined, t218937, uint32_t(2)); });
return undefined;
}
// paint 119519
Value w15299(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91637 = c.fn->held_()[0];  Value B14_91639 = c[0]; 
return ({ const Value t219037[] = {B14_91639, Value(function(w15300, "", 1, {w_91637}, 2))}; call(G.onto3_3778, undefined, t219037, uint32_t(2)); });
}
// function 120047
Value w15339(const Call& c) { (void)c;     Value v_91917 = c[0]; 
return Value((num(v_91917) * 0.84));
}
// ajisai 121732
Value w15464(const Call& c) { Globals& G = *now_; (void)c;     Value d_92611 = c[0]; 
return ({ const Value t221652[] = {d_92611, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3896, undefined, t221652, uint32_t(5)); });
}
// pickOf3 122622
Value w15550(const Call& c) { (void)c;     Value l_93071 = c[0]; Value h4_93072 = c[1]; 
return element(l_93071, ({ double t222485 = (num(lengthOf(l_93071, SITE(139426))) - 1.0); Jmin(t222485, double(i32((num(h4_93072) * num(lengthOf(l_93071, SITE(139427))))) | i32(0.0))); }));
}
// function 125023
Value w15646(const Call& c) { (void)c;   Box* q2_93615 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __93618 = c[0]; Value e_93619 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_93619)) / 12.0))), Value(f15645((num(e_93619) / 12.0), q2_93615))});
}
// squidboats 125388
Value w15680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93894 = c[0]; Value i_93895 = c[1]; Value T6_93896 = c[2]; 
const Value t224354 = K2_93894; needObject(t224354); Value L5_93897 = get(t224354, NM(207), SITE(140388)); Value y_93898 = ({ const Value t224355 = K2_93894; ({ const Value t224356[] = {Value(0.0), get(i_93895, NM(493), SITE(140389))}; invoke(t224355, NM(593), SITE(140390), t224356, uint32_t(2)); }); }); double n3_93899 = 7.0;
{ double e_93900 = 0.0;
for (; (e_93900 < n3_93899); (e_93900 = (e_93900 + 1.0))) {
{
Value x_93901 = ({ Value t224362 = get(T6_93896, NM(477), SITE(140391)); add(t224362, Value(({ double t224361 = ({ double t224360 = ((e_93900 - (n3_93899 / 2.0)) * 230.0); (t224360 + (170.0 * num(({ const Value t224358 = T6_93896; ({ const Value t224359[] = {Value(e_93900)}; invoke(t224358, NM(61), SITE(140392), t224359, uint32_t(1)); }); })))); }); (t224361 * num(get(T6_93896, NM(302), SITE(140393)))); }))); });
if (less(({ const Value t224363[] = {K2_93894}; call(G.eve3_3904, undefined, t224363, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t224367 = get(K2_93894, NM(186), SITE(140395)); ({ const Value t224366 = ({ const Value t224364 = T6_93896; ({ const Value t224365[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t224364, NM(559), SITE(140394), t224365, uint32_t(1)); }); }); set(t224367, NM(27), t224366, SITE(140396)); t224366; }); });
(void)({ const Value t224368 = get(K2_93894, NM(186), SITE(140397)); ({ const Value t224369[] = {Value((num(x_93901) - 2.6)), Value((num(y_93898) - 1.8)), Value(5.2), Value(1.8)}; invoke(t224368, NM(46), SITE(140398), t224369, uint32_t(4)); }); });
}
}
if (less(({ const Value t224370[] = {K2_93894}; call(G.eve3_3904, undefined, t224370, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t224371[] = {K2_93894, x_93901, Value((num(y_93898) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t224372[] = {K2_93894}; call(G.eve3_3904, undefined, t224372, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t224371, uint32_t(6)); });
(void)({ Value t224377 = get(K2_93894, NM(186), SITE(140400)); ({ const Value t224376 = ({ const Value t224373 = K2_93894; ({ const Value t224374[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t224375[] = {K2_93894}; call(G.eve3_3904, undefined, t224375, uint32_t(1)); })}; invoke(t224373, NM(555), SITE(140399), t224374, uint32_t(2)); }); }); set(t224377, NM(27), t224376, SITE(140401)); t224376; }); });
(void)({ const Value t224378 = get(K2_93894, NM(186), SITE(140402)); ({ const Value t224379[] = {Value((num(x_93901) - 2.4)), Value((num(y_93898) - 2.8)), Value(4.8), Value(1.4)}; invoke(t224378, NM(46), SITE(140403), t224379, uint32_t(4)); }); });
(void)({ Value t224384 = get(K2_93894, NM(186), SITE(140405)); ({ const Value t224383 = ({ const Value t224380 = K2_93894; ({ const Value t224381[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t224382[] = {K2_93894}; call(G.eve3_3904, undefined, t224382, uint32_t(1)); }))))}; invoke(t224380, NM(555), SITE(140404), t224381, uint32_t(2)); }); }); set(t224384, NM(27), t224383, SITE(140406)); t224383; }); });
(void)({ const Value t224385 = get(K2_93894, NM(186), SITE(140407)); ({ const Value t224386[] = {Value((num(x_93901) - 1.2)), y_93898, Value(2.4), Value(5.0)}; invoke(t224385, NM(46), SITE(140408), t224386, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 126444
Value w15780(const Call& c) { (void)c;   const double n3_94550 = num(c.fn->held_()[0]); const Value K2_94547 = c.fn->held_()[1]; const Value q2_94548 = c.fn->held_()[2];  Value X_94551 = c[0]; Value d_94552 = c[1]; Value u_94553 = c[2]; 
{ double j_94554 = 0.0;
for (; (j_94554 < n3_94550); (j_94554 = (j_94554 + 1.0))) {
(void)({ const Value t226221 = K2_94547; ({ const Value t226222[] = {TX(13755), Value((num(X_94551) - ((num(d_94552) * j_94554) * 0.9))), get(q2_94548, NM(493), SITE(141390)), made(SHAPE(2224), {d_94552, Value(({ double t226223 = (num(u_94553) * 8.0); (t226223 + j_94554); })), TX(13756), TX(13757), Value((truthy(j_94554) ? 0.8 : 1.0))})}; invoke(t226221, NM(1152), SITE(141391), t226222, uint32_t(4)); }); });
} }
return undefined;
}
// logs 126914
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94900 = c[0]; Value q2_94901 = c[1]; Value T6_94902 = c[2]; 
Value P15_94903 = ({ const Value t227272[] = {K2_94900, T6_94902}; call(G.at11_4051, undefined, t227272, uint32_t(2)); }); Value f3_94904 = ({ const Value t227273[] = {K2_94900}; call(G.near6_3171, undefined, t227273, uint32_t(1)); });
(void)({ const Value t227274 = T6_94902; ({ const Value t227275[] = {get(T6_94902, NM(7), SITE(142004)), get(T6_94902, NM(8), SITE(142005)), Value(2.4)}; invoke(t227274, NM(239), SITE(142006), t227275, uint32_t(3)); }); });
{ double y_94905 = 0.0;
for (; (y_94905 < 3.0); (y_94905 = (y_94905 + 1.0))) {
{ double e_94906 = 0.0;
for (; ({ double t227278 = e_94906; (t227278 < (5.0 - y_94905)); }); (e_94906 = (e_94906 + 1.0))) {
(void)({ const Value t227279 = P15_94903; ({ const Value t227280[] = {Value(({ double t227281 = ((-1.8) + (e_94906 * 0.82)); (t227281 + (y_94905 * 0.41)); })), Value((0.4 + (y_94905 * 0.7))), Value(0.4), ({ const Value t227282[] = {({ const Value t227283[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t227284[] = {get(q2_94901, NM(495), SITE(142007)), Value(e_94906), Value(y_94905)}; call(G.hash_268, undefined, t227284, uint32_t(3)); })}; call(G.rgb9_3899, undefined, t227283, uint32_t(3)); })}; call(f3_94904, undefined, t227282, uint32_t(1)); })}; invoke(t227279, NM(349), SITE(142008), t227280, uint32_t(4)); }); });
} }
} }
(void)({ const Value t227285 = P15_94903; ({ const Value t227286[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t227287[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_94904, undefined, t227287, uint32_t(1)); }), Value(1.8)}; invoke(t227285, NM(210), SITE(142009), t227286, uint32_t(3)); }); });
return undefined;
}
// night8 127489
Value w15882(const Call& c) { (void)c;     Value e_95146 = c[0]; 
return Value(less(get(e_95146, NM(65), SITE(142328)), Value(0.6), 1));
}
// open6 127514
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value w_95194 = c[0]; Value X_95195 = c[1]; 
if (!truthy(({ Value t227895; t227895 = ({ const Value t227896 = w_95194; if (t227896.none()) goto L227894; get(t227896, NM(100), SITE(142337)); }); L227894: t227895; }))) {
return Value(0.0);
}
Value m3_95196 = ({ const Value t227897 = G.VIEWS_4108; ({ const Value t227898[] = {w_95194}; invoke(t227897, NM(75), SITE(142338), t227898, uint32_t(1)); }); });
if (!truthy(m3_95196)) {
(void)({ const Value t227899 = G.VIEWS_4108; ({ const Value t227900[] = {w_95194, (m3_95196 = construct(global(NM(679), SITE(142339)), nullptr, uint32_t(0)))}; invoke(t227899, NM(76), SITE(142340), t227900, uint32_t(2)); }); });
}
double k_95197 = std::floor((num(X_95195) / 2000.0));
Value l_95198 = ({ const Value t227901 = m3_95196; ({ const Value t227902[] = {Value(k_95197)}; invoke(t227901, NM(75), SITE(142341), t227902, uint32_t(1)); }); });
if (!truthy(l_95198)) {
{
if (less(get(m3_95196, NM(111), SITE(142342)), Value(60.0), 1)) {
(void)({ const Value t227903 = m3_95196; invoke(t227903, NM(530), SITE(142343), nullptr, uint32_t(0)); });
}
(void)({ const Value t227904 = m3_95196; ({ const Value t227905[] = {Value(k_95197), (l_95198 = ({ const Value t227908 = ({ const Value t227906 = w_95194; ({ const Value t227907[] = {Value(((k_95197 * 2000.0) - 1100.0)), Value(((k_95197 * 2000.0) + 3100.0)), TX(55)}; invoke(t227906, NM(100), SITE(142344), t227907, uint32_t(3)); }); }); ({ const Value t227909[] = {Value(function(w15898, "", 1, {}, 2))}; invoke(t227908, NM(16), SITE(142345), t227909, uint32_t(1)); }); }))}; invoke(t227904, NM(76), SITE(142346), t227905, uint32_t(2)); }); });
}
}
double o_95199 = 0.0;
for (Walk t227910(l_95198); t227910.next();) { Value s2_95201 = t227910.now();
(void)(o_95199 = ({ double t227912 = o_95199; Jmax(t227912, (1.0 - num(({ const Value t227911[] = {Value(std::fabs((num(X_95195) - num(s2_95201)))), Value(330.0), Value(1050.0)}; call(G.ease_267, undefined, t227911, uint32_t(3)); })))); }));
}
return Value(o_95199);
}
// species 128008
Value w15920(const Call& c) { (void)c;     Value r4_95277 = c[0]; 
return (less(r4_95277, Value(0.4), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : (less(r4_95277, Value(0.66), 0) ? listed({TX(1820), Value(5.0), Value(9.0)}) : (less(r4_95277, Value(0.84), 0) ? listed({TX(2439), Value(6.0), Value(11.0)}) : listed({TX(2576), Value(8.0), Value(13.0)}))));
}
// f3 128432
Value f15948(Value F6_95391, Value X_95392, Value q3_95393) { Globals& G = *now_; 
return ({ Value t228376 = element(F6_95391, get(q3_95393, NM(495), SITE(142587))); add(t228376, Value(({ Value t228375 = get(q3_95393, NM(125), SITE(142588)); (num(t228375) * num(({ Value t228374 = element(X_95392, get(q3_95393, NM(495), SITE(142589))); add(t228374, Value(({ double t228373 = ({ Value t228372 = get(q3_95393, NM(125), SITE(142590)); (num(t228372) * ({ Value t228371 = element(X_95392, add(get(q3_95393, NM(495), SITE(142591)), Value(1.0))); (num(t228371) - num(element(X_95392, get(q3_95393, NM(495), SITE(142592))))); })); }); (t228373 / (2.0 * G.STEP9_4130)); }))); }))); }))); });
}
// draw5 128628
Value w15976(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at19_95514 = c.fn->held_()[0]; const Value draw__95527 = c.fn->held_()[1];  Value K2_95558 = c[0]; 
if (truthy(({ const Value t228590 = get(at19_95514, NM(3380), SITE(142764)); !truthy(t228590) ? t228590 : Value((less(get(get(K2_95558, NM(207), SITE(142765)), NM(65), SITE(142766)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(142767)), NM(104), SITE(142768)), NM(80), SITE(142769)), TX(191)))); }))) {
(void)({ Value t228591 = get(K2_95558, NM(186), SITE(142770)); f444(t228591, Value(function(w15977, "", 0, {draw__95527, K2_95558}, 2))); });
} else {
(void)({ const Value t228592[] = {K2_95558}; call(draw__95527, undefined, t228592, uint32_t(1)); });
}
return undefined;
}
// function 130851
Value w16109(const Call& c) { (void)c;   const Value S44_96162 = c.fn->held_()[0];  Value x2_96187 = c[0]; Value o2_96188 = c[1]; 
return ({ const Value t229542 = S44_96162; ({ const Value t229543[] = {x2_96187, o2_96188}; invoke(t229542, NM(140), SITE(143427), t229543, uint32_t(2)); }); });
}
// back6 130891
Value f16118(Value x_96240, Value W9_96229) { Globals& G = *now_; 
return ({ const Value t229664[] = {Value(18.6), Value(16.2), Value(({ double t229666 = (num(x_96240) - num(get(W9_96229, NM(6), SITE(143483)))); (t229666 / ({ Value t229665 = get(W9_96229, NM(390), SITE(143484)); (num(t229665) - num(get(W9_96229, NM(6), SITE(143485)))); })); }))}; call(G.mix3_265, undefined, t229664, uint32_t(3)); });
}
// function 131016
Value w16129(const Call& c) { (void)c;   const Value T6_96291 = c.fn->held_()[0]; const double m3_96297 = num(c.fn->held_()[1]); const Value x_96303 = c.fn->held_()[2]; const double O2_96298 = num(c.fn->held_()[3]);  Value z_96304 = c[0]; 
return ({ const Value t229712 = T6_96291; ({ const Value t229713[] = {add(Value(m3_96297), x_96303), add(Value(O2_96298), z_96304)}; invoke(t229712, NM(145), SITE(143500), t229713, uint32_t(2)); }); });
}
// function 132614
Value w16217(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96778 = c[0]; Value q2_96779 = c[1]; 
return add(add(a2_96778, ({ const Value t230301 = element(G.NARROW_4385, q2_96779); !t230301.none() ? t230301 : Value(4.0); })), Value(1.4));
}
// r 134977
Value w16391(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97891 = c.fn->held_()[0]; const Value v_97898 = c.fn->held_()[1];  Value n4_97902 = c[0]; 
return ({ const Value t233147[] = {get(w_97891, NM(492), SITE(145314)), add(Value(964.0), n4_97902), get(v_97898, NM(495), SITE(145315))}; call(G.hash_268, undefined, t233147, uint32_t(3)); });
}
// now4 135713
Value f16443(Value q2_98104, Value sc_98086) { 
return ({ const Value t233630 = sc_98086; ({ const Value t233631[] = {q2_98104}; invoke(t233630, NM(219), SITE(145635), t233631, uint32_t(1)); }); });
}
// at19 135720
Value f16449(Value d_98137, double f3_98138, Value bay4_98129, Value cut3_98128, Value side8_98111, Value sc_98086, Value s2_98113, Value out10_98087, Box* p_98127) { Globals& G = *now_; 
if ((less(bay4_98129, Value(0.0), 1) && less(d_98137, add(bay4_98129, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_98128, null) && less(d_98137, Value(0.9), 1)) && less(d_98137, add(({ const Value t233638[] = {cut3_98128}; call(G.wing3_4343, undefined, t233638, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side8_98111, Value(0.0), 0) && less(d_98137, Value(1.4), 1)) && less(d_98137, Value(4.5), 0)) && less(({ const Value t233639 = sc_98086; ({ const Value t233640[] = {s2_98113}; invoke(t233639, NM(621), SITE(145649), t233640, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t233641 = p_98127->v; if (!truthy(t233641)) { t233641 = ({ const Value t233642 = sc_98086; ({ const Value t233643[] = {s2_98113, out10_98087}; invoke(t233642, NM(178), SITE(145650), t233643, uint32_t(2)); }); }); p_98127->v = t233641; } t233641; });
if ((less(side8_98111, Value(0.0), 1) && less(get(p_98127->v, NM(1785), SITE(145651)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_98139 = add(s2_98113, Value(f3_98138)); Value h4_98140 = f16447(p_98127->v, side8_98111, d_98137, sc_98086);
if ((less(side8_98111, Value(0.0), 0) && !equal(({ const Value t233644 = sc_98086; ({ const Value t233645[] = {X_98139, add(add(Value(30.0), get(p_98127->v, NM(1784), SITE(145652))), d_98137), h4_98140}; invoke(t233644, NM(1592), SITE(145653), t233645, uint32_t(3)); }); }), null))) {
return null;
}
Value o_98141 = ({ const Value t233646[] = {p_98127->v, Value((num(side8_98111) * num(add((less(side8_98111, Value(0.0), 0) ? get(p_98127->v, NM(1784), SITE(145654)) : get(p_98127->v, NM(1785), SITE(145655))), d_98137))))}; call(G.lay3_4147, undefined, t233646, uint32_t(2)); });
return listed({({ Value t233648 = ({ Value t233647 = get(p_98127->v, NM(7), SITE(145656)); add(t233647, element(o_98141, 0.0)); }); add(t233648, Value((num(get(p_98127->v, NM(126), SITE(145657))) * f3_98138))); }), Value(((num(h4_98140) - num(get(out10_98087, NM(8), SITE(145658)))) - 0.03)), Value(({ Value t233650 = ({ Value t233649 = get(p_98127->v, NM(493), SITE(145659)); add(t233649, element(o_98141, 1.0)); }); (num(t233650) - (num(get(p_98127->v, NM(186), SITE(145660))) * f3_98138)); })), d_98137});
}
// dir 135783
Value w16453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98189 = c[0]; Value s2_98190 = c[1]; 
double k_98191 = Jround((num(s2_98190) / 10.0));
if (!equal(get(self, NM(3420), SITE(145665)), Value(k_98191))) {
{
(void)({ const double t233659 = k_98191; set(self, NM(3420), Value(t233659), SITE(145666)); t233659; });
Value a2_98192 = get(({ const Value t233660 = get(sc_98189, NM(174), SITE(145667)); ({ const Value t233661[] = {Value((k_98191 * 10.0)), Value(object())}; invoke(t233660, NM(81), SITE(145668), t233661, uint32_t(2)); }); }), NM(60), SITE(145669));
(void)({ const Value t233662 = listed({Value(std::cos(num(a2_98192))), Value(std::sin(num(a2_98192)))}); set(self, NM(2994), t233662, SITE(145670)); t233662; });
}
}
return get(self, NM(2994), SITE(145671));
}
// add11 136002
Value w16495(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_98306 = c.fn->held_()[0]; const Value S03_98302 = c.fn->held_()[1]; const Value S110_98303 = c.fn->held_()[2]; const Value out10_98297 = c.fn->held_()[3];  Value q2_98376 = c[0]; Value a2_98377 = c[1]; Value b_98378 = c[2]; 
Value A3_98379 = ({ const Value t233936 = self; ({ const Value t233937[] = {q2_98376}; invoke(t233936, NM(1264), SITE(145927), t233937, uint32_t(1)); }); });
if (!truthy(({ const Value t233938 = sheets2_98306; ({ const Value t233939[] = {A3_98379}; invoke(t233938, NM(84), SITE(145928), t233939, uint32_t(1)); }); }))) {
{
(void)({ const Value t233940 = sheets2_98306; ({ const Value t233941[] = {A3_98379}; invoke(t233940, NM(307), SITE(145929), t233941, uint32_t(1)); }); });
({ const Value t233942 = A3_98379; const Value t233944 = get(t233942, NM(3426), SITE(145930)); const double t233945 = (num(t233944) + 1.0); set(t233942, NM(3426), Value(t233945), SITE(145931)); t233945; });
}
}
{ double k_98380 = std::floor((Jmax(num(a2_98377), num(S03_98302)) / G.CHUNK_4473));
for (; (({ double t233947 = k_98380; (t233947 * G.CHUNK_4473); }) < Jmin(num(b_98378), num(S110_98303))); (k_98380 = (k_98380 + 1.0))) {
(void)({ const Value t233948 = get(out10_98297, NM(663), SITE(145932)); ({ const Value t233949[] = {made(SHAPE(2283), {TX(2835), Value(true), A3_98379, Value(k_98380), Value((({ double t233950 = k_98380; (t233950 * G.CHUNK_4473); }) + 50.0)), ({ const Value t233951 = get(out10_98297, NM(100), SITE(145933)); ({ const Value t233952[] = {Value(function(w16496, "", 1, {}, 2))}; invoke(t233951, NM(70), SITE(145934), t233952, uint32_t(1)); }); })})}; invoke(t233948, NM(2), SITE(145935), t233949, uint32_t(1)); }); });
} }
return undefined;
}
// field 136039
Value w16503(const Call& c) { (void)c; Value self = c.self;    Value P15_98408 = c[0]; Value top3_98409 = c[1]; Value put7_98410 = c[2]; 
return Value(function(w16504, "RING", 3, {}, 2));
}
// measure 136817
Value w16698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99388 = c[0]; 
Value W9_99389 = get(d_99388, NM(4), SITE(146860)); double H7_99390 = ({ Value t235402 = get(d_99388, NM(320), SITE(146861)); (num(t235402) - num(get(d_99388, NM(319), SITE(146862)))); }); double q2_99391 = Jmin(4.0, (110.0 / Jmax(num(W9_99389), H7_99390))); Value c2_99392 = get(get(self, NM(1416), SITE(146863)), NM(186), SITE(146864)); double w_99393 = Jmax(2.0, std::ceil((num(W9_99389) * q2_99391))); double h4_99394 = Jmax(2.0, std::ceil((H7_99390 * q2_99391)));
(void)({ const double t235403 = w_99393; set(get(c2_99392, NM(1618), SITE(146865)), NM(29), Value(t235403), SITE(146866)); t235403; });
(void)({ const double t235404 = h4_99394; set(get(c2_99392, NM(1618), SITE(146867)), NM(42), Value(t235404), SITE(146868)); t235404; });
(void)({ const Value t235405 = c2_99392; ({ const Value t235406[] = {Value(q2_99391), Value(0.0), Value(0.0), Value((-q2_99391)), Value((w_99393 / 2.0)), Value((h4_99394 + (num(get(d_99388, NM(319), SITE(146869))) * q2_99391)))}; invoke(t235405, NM(118), SITE(146870), t235406, uint32_t(6)); }); });
{ try {
(void)({ const Value t235408 = d_99388; ({ const Value t235409[] = {({ const Value t235410[] = {c2_99392, Value(0.0), Value((1.0 / q2_99391))}; construct(G.Brush_3634, t235410, uint32_t(3)); })}; invoke(t235408, NM(193), SITE(146871), t235409, uint32_t(1)); }); });
}
 catch (Thrown& t235407) { (void)t235407; Value e_99405 = t235407.v;
(void)({ const Value t235411 = global(NM(2497), SITE(146872)); ({ const Value t235412[] = {TX(13885), get(d_99388, NM(221), SITE(146873)), get(e_99405, NM(2816), SITE(146874))}; invoke(t235411, NM(32), SITE(146875), t235412, uint32_t(3)); }); });
return undefined;
} }
Value p_99395 = ({ const Value t235413[] = {get(get(({ const Value t235414 = c2_99392; ({ const Value t235415[] = {Value(0.0), Value(0.0), Value(w_99393), Value(h4_99394)}; invoke(t235414, NM(242), SITE(146876), t235415, uint32_t(4)); }); }), NM(235), SITE(146877)), NM(1781), SITE(146878))}; construct(global(NM(1782), SITE(146879)), t235413, uint32_t(1)); });
double x02_99396 = w_99393; double x12_99397 = (-1.0); double y02_99398 = h4_99394; double y12_99399 = (-1.0);
Value rows6_99400 = Value(array());
{ double y_99406 = 0.0;
for (; (y_99406 < h4_99394); (y_99406 = (y_99406 + 1.0))) {
{
double a2_99407 = w_99393; double b_99408 = (-1.0); double n3_99409 = 0.0;
{ double x_99410 = 0.0; double i_99411 = (y_99406 * w_99393);
for (; (x_99410 < w_99393); (x_99410 = (x_99410 + 1.0)), (i_99411 = (i_99411 + 1.0))) {
{
double v_99412 = double(u32(num(element(p_99395, i_99411))) >> (u32(24.0) & 31));
if ((v_99412 > 20.0)) {
{
if (({ double t235418 = x_99410; (t235418 < x02_99396); })) {
(void)(x02_99396 = x_99410);
}
if (({ double t235419 = x_99410; (t235419 > x12_99397); })) {
(void)(x12_99397 = x_99410);
}
if (({ double t235420 = y_99406; (t235420 < y02_99398); })) {
(void)(y02_99398 = y_99406);
}
if (({ double t235421 = y_99406; (t235421 > y12_99399); })) {
(void)(y12_99399 = y_99406);
}
}
}
if ((v_99412 > 150.0)) {
{
if (({ double t235422 = x_99410; (t235422 < a2_99407); })) {
(void)(a2_99407 = x_99410);
}
if (({ double t235423 = x_99410; (t235423 > b_99408); })) {
(void)(b_99408 = x_99410);
}
(n3_99409 = (n3_99409 + 1.0));
}
}
}
} }
(void)({ const Value t235424 = rows6_99400; ({ const Value t235425[] = {listed({Value(a2_99407), Value(b_99408), Value(n3_99409)})}; invoke(t235424, NM(2), SITE(146880), t235425, uint32_t(1)); }); });
}
} }
if ((x12_99397 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t235426 = G.GLOWS_4488; ({ const Value t235427[] = {get(d_99388, NM(221), SITE(146881))}; invoke(t235426, NM(72), SITE(146882), t235427, uint32_t(1)); }); }))) {
{
double m3_99415 = (5.0 * q2_99391);
(void)(x02_99396 = Jmax(1.0, (x02_99396 - m3_99415)));
(void)(x12_99397 = Jmin((w_99393 - 2.0), (x12_99397 + m3_99415)));
(void)(y02_99398 = Jmax(1.0, (y02_99398 - m3_99415)));
}
}
(void)({ const Value t235432 = listed({Value(({ double t235428 = ((-num(W9_99389)) / 2.0); Jmax(t235428, f16699(Value((x02_99396 - 1.0)), w_99393, q2_99391)); })), Value(({ Value t235429 = get(d_99388, NM(319), SITE(146883)); Jmax(num(t235429), num(f16700((y12_99399 + 2.0), h4_99394, q2_99391, d_99388))); })), Value(({ double t235430 = (num(W9_99389) / 2.0); Jmin(t235430, f16699(Value((x12_99397 + 2.0)), w_99393, q2_99391)); })), Value(({ Value t235431 = get(d_99388, NM(320), SITE(146884)); Jmin(num(t235431), num(f16700((y02_99398 - 1.0), h4_99394, q2_99391, d_99388))); }))}); set(d_99388, NM(476), t235432, SITE(146885)); t235432; });
if (!truthy(({ const Value t235433 = G.BOX5_4487; ({ const Value t235434[] = {get(d_99388, NM(83), SITE(146886))}; invoke(t235433, NM(84), SITE(146887), t235434, uint32_t(1)); }); }))) {
return undefined;
}
Value l_99403 = Value(array());
Value cur_99404 = null;
{ double y_99416 = (h4_99394 - 1.0);
for (; (y_99416 >= 0.0); (y_99416 = (y_99416 - 1.0))) {
{
const Value t235436 = listOf(element(rows6_99400, y_99416)); Value a2_99417 = element(t235436, 0.0); Value b_99418 = element(t235436, 1.0); Value n3_99419 = element(t235436, 2.0);
if ((((((num(b_99418) - num(a2_99417)) < ((2.0 / q2_99391) * q2_99391)) && less(b_99418, a2_99417, 0)) || ((((num(b_99418) - num(a2_99417)) + 1.0) / q2_99391) < 3.0)) || less(n3_99419, Value(((num(b_99418) - num(a2_99417)) * 0.55)), 0))) {
{
(void)(cur_99404 = null);
continue;
}
}
double L5_99420 = f16699(a2_99417, w_99393, q2_99391); double R6_99421 = f16699(add(b_99418, Value(1.0)), w_99393, q2_99391);
if (truthy(({ const Value t235438 = ({ const Value t235437 = cur_99404; !truthy(t235437) ? t235437 : Value((std::fabs((L5_99420 - num(element(cur_99404, 2.0)))) < (1.1 + (1.0 / q2_99391)))); }); !truthy(t235438) ? t235438 : Value((std::fabs((R6_99421 - num(element(cur_99404, 3.0)))) < (1.1 + (1.0 / q2_99391)))); }))) {
(void)({ Value t235440 = cur_99404; ({ const Value t235439 = f16700(y_99416, h4_99394, q2_99391, d_99388); put(t235440, Value(1.0), t235439); t235439; }); });
} else {
(void)({ const Value t235441 = l_99403; ({ const Value t235442[] = {(cur_99404 = listed({f16700((y_99416 + 1.0), h4_99394, q2_99391, d_99388), f16700(y_99416, h4_99394, q2_99391, d_99388), Value(L5_99420), Value(R6_99421)}))}; invoke(t235441, NM(2), SITE(146888), t235442, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t235447 = ({ const Value t235445 = ({ const Value t235443 = l_99403; ({ const Value t235444[] = {Value(function(w16701, "", 1, {}, 2))}; invoke(t235443, NM(70), SITE(146889), t235444, uint32_t(1)); }); }); ({ const Value t235446[] = {Value(0.0), Value(14.0)}; invoke(t235445, NM(74), SITE(146890), t235446, uint32_t(2)); }); }); set(d_99388, NM(1968), t235447, SITE(146891)); t235447; });
return undefined;
}
// function 138144
Value w16778(const Call& c) { (void)c;     Value s2_99774 = c[0]; 
return get(s2_99774, NM(1882), SITE(147363));
}
// function 138153
Value w16781(const Call& c) { (void)c;     Value s2_99778 = c[0]; 
return Value((less(get(s2_99778, NM(4), SITE(147366)), Value(1.6), 1) && less(get(s2_99778, NM(140), SITE(147367)), Value(1.4), 1)));
}
// clocks 138473
Value w16794(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_8109;
}
// hold 138631
Value w16812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_99800 = c[0]; Value t_99801 = c[1]; Value pos_99802 = c[2]; 
double w_99803 = (0.5 + (0.5 * std::sin((num(t_99801) * 5.2)))); Value g_99804 = ({ const Value t236017[] = {Value(((-num(pos_99802)) / 1.5))}; call(G.clamp12_4540, undefined, t236017, uint32_t(1)); });
return (equal(what_99800, TX(1794)) ? made(SHAPE(2298), {listed({Value(0.25), ({ const Value t236018[] = {Value((-0.13)), Value((-0.02)), Value(w_99803)}; call(G.mix9_4541, undefined, t236018, uint32_t(3)); })}), listed({({ const Value t236019[] = {Value(0.24), Value(0.13), Value(w_99803)}; call(G.mix9_4541, undefined, t236019, uint32_t(3)); }), ({ const Value t236020[] = {Value(0.12), Value(0.36), Value(w_99803)}; call(G.mix9_4541, undefined, t236020, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_99803))}) : (equal(what_99800, TX(1125)) ? made(SHAPE(2298), {listed({({ const Value t236021[] = {Value(0.17), Value(0.31), g_99804}; call(G.mix9_4541, undefined, t236021, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t236022[] = {Value(0.07), Value(0.44), g_99804}; call(G.mix9_4541, undefined, t236022, uint32_t(3)); }), ({ const Value t236023[] = {Value(0.02), Value(0.1), g_99804}; call(G.mix9_4541, undefined, t236023, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_99800, TX(2645)) ? made(SHAPE(2298), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_99800, TX(272)) ? made(SHAPE(2298), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t236024[] = {Value((-0.02)), Value(0.13), Value(w_99803)}; call(G.mix9_4541, undefined, t236024, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2298), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// function 140728
Value w16888(const Call& c) { (void)c;   const Value k_100083 = c.fn->held_()[0];  Value n3_100085 = c[0]; 
return listed({n3_100085, k_100083});
}
// function 141426
Value w16975(const Call& c) { (void)c;   const double k_100621 = num(c.fn->held_()[0]);  Value v_100630 = c[0]; 
return Value((num(v_100630) * k_100621));
}
// function 141762
Value w17039(const Call& c) { (void)c;   const Value at19_100689 = c.fn->held_()[0]; const Value oy_100667 = c.fn->held_()[1];  Value p_100931 = c[0]; Value o_100932 = c[1]; Value h4_100933 = c[2]; Value along4_100934 = c[3]; 
Value q2_100935 = f16994(p_100931, o_100932, h4_100933, oy_100667);
return listed({({ Value t238590 = element(q2_100935, 0.0); add(t238590, Value((num(get(p_100931, NM(126), SITE(149430))) * num(along4_100934)))); }), element(q2_100935, 1.0), Value(({ Value t238591 = element(q2_100935, 2.0); (num(t238591) - (num(get(p_100931, NM(186), SITE(149431))) * num(along4_100934))); }))});
}
// structures 141980
Value w17084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101091 = c[0]; Value P15_101092 = c[1]; Value at19_101093 = c[2]; Value out10_101094 = c[3]; const Value t238859 = c[4]; needObject(t238859); Value tun_101095 = get(t238859, NM(1793), SITE(149700)); Value bri_101096 = get(t238859, NM(1810), SITE(149701)); Value town2_101097 = get(t238859, NM(487), SITE(149702)); Value stops2_101098 = get(t238859, NM(1811), SITE(149703)); Value step5_101099 = get(t238859, NM(681), SITE(149704)); Value N8_101100 = get(t238859, NM(529), SITE(149705)); Value M7_101101 = get(t238859, NM(1416), SITE(149706)); 
Value w_101102 = get(self, NM(4), SITE(149707)); Value R03_101103 = Value(function(w17085, "R03", 3, {at19_101093}, 2));
if (truthy(get(w_101102, NM(482), SITE(149708)))) {
{
(void)f4828(self, L5_101091, out10_101094);
return undefined;
}
}
if (truthy(get(w_101102, NM(1932), SITE(149709)))) {
(void)f4896(self, L5_101091, out10_101094);
}
{ double i_101107 = 0.0;
for (; less(Value(i_101107), N8_101100, 0); (i_101107 = (i_101107 + 1.0))) {
{
Value a2_101108 = element(P15_101092, i_101107); Value b_101109 = element(P15_101092, (i_101107 + 1.0));
if ((less(get(get(a2_101108, NM(806), SITE(149710)), NM(763), SITE(149711)), Value(0.6), 1) && !truthy(get(a2_101108, NM(1793), SITE(149712))))) {
for (Walk t238861(listed({Value((-0.35)), Value(0.35)})); t238861.next();) { Value e_101117 = t238861.now();
{

(void)({ Value t238862 = f17087(a2_101108, e_101117); Value t238863 = f17087(b_101109, e_101117); f17086(t238862, t238863, 0.42, 0.74, G.STEEL11_4699, MISSING, L5_101091, R03_101103, a2_101108, b_101109); });
(void)({ Value t238864 = f17087(a2_101108, e_101117); Value t238865 = f17087(b_101109, e_101117); f17086(t238864, t238865, 0.74, 0.78, G.WHITE32_4701, MISSING, L5_101091, R03_101103, a2_101108, b_101109); });
if (less(e_101117, Value(0.0), 1)) {
(void)({ const Value t238866 = self; ({ const Value t238867[] = {L5_101091, a2_101108, at19_101093, f17087(a2_101108, e_101117), Value(0.1), Value(0.5), Value(0.1), G.POLE4_4700}; invoke(t238866, NM(1097), SITE(149713), t238867, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f4072(self, L5_101091, P15_101092, at19_101093, out10_101094, step5_101099);
if (!truthy(M7_101101)) {
{
for (Walk t238868(tun_101095); t238868.next();) { Value t_101120 = t238868.now();
if ((({ Value t238869 = get(t_101120, NM(101), SITE(149714)); less(t238869, get(out10_101094, NM(103), SITE(149715)), 1); }) && ({ Value t238871 = get(t_101120, NM(103), SITE(149716)); less(t238871, ({ Value t238870 = get(out10_101094, NM(103), SITE(149717)); add(t238870, get(out10_101094, NM(85), SITE(149718))); }), 0); }))) {
(void)f4384(self, L5_101091, out10_101094, t_101120);
}
}
(void)f4366(self, L5_101091, out10_101094);
}
}
if (truthy(M7_101101)) {
{
for (Walk t238872(tun_101095); t238872.next();) { Value t_101121 = t238872.now();
for (Walk t238873(listed({listed({get(t_101121, NM(103), SITE(149719)), Value(1.0)}), listed({get(t_101121, NM(101), SITE(149720)), Value((-1.0))})})); t238873.next();) { const Value t238874 = listOf(t238873.now()); Value s2_101122 = element(t238874, 0.0); Value dir_101123 = element(t238874, 1.0);
if ((less(s2_101122, get(out10_101094, NM(103), SITE(149721)), 3) && less(s2_101122, ({ Value t238875 = get(out10_101094, NM(103), SITE(149722)); add(t238875, get(out10_101094, NM(85), SITE(149723))); }), 0))) {
{
Value c2_101124 = ({ const Value t238876 = get(self, NM(174), SITE(149724)); ({ const Value t238877[] = {s2_101122, Value(object())}; invoke(t238876, NM(81), SITE(149725), t238877, uint32_t(2)); }); }); Value q2_101125 = ({ const Value t238878 = w_101102; ({ const Value t238879[] = {s2_101122}; invoke(t238878, NM(497), SITE(149726), t238879, uint32_t(1)); }); }); Value p_101126 = made(SHAPE(2325), {s2_101122, Value(({ Value t238880 = get(c2_101124, NM(7), SITE(149727)); (num(t238880) - num(get(out10_101094, NM(7), SITE(149728)))); })), Value(({ Value t238881 = get(c2_101124, NM(8), SITE(149729)); (num(t238881) - num(get(out10_101094, NM(8), SITE(149730)))); })), Value(({ Value t238882 = get(c2_101124, NM(493), SITE(149731)); (num(t238882) - num(get(out10_101094, NM(493), SITE(149732)))); })), Value(std::cos(num(get(c2_101124, NM(60), SITE(149733))))), Value(std::sin(num(get(c2_101124, NM(60), SITE(149734))))), get(c2_101124, NM(8), SITE(149735))}); double eL_101127 = (num(({ const Value t238883[] = {q2_101125}; call(G.farOf_299, undefined, t238883, uint32_t(1)); })) - 30.0); double eR_101128 = (30.0 - num(({ const Value t238884[] = {q2_101125}; call(G.nearOf_298, undefined, t238884, uint32_t(1)); }))); Value col_101129 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_101130 = 10.6;
double l_101132 = (-8.3); double r4_101133 = (eR_101128 + 1.4);
(void)({ eL_101127; undefined; });
(void)({ dir_101123; undefined; });
(void)f17088((l_101132 - 0.7), l_101132, (-1.0), top3_101130, undefined, col_101129, L5_101091, R03_101103, p_101126);
(void)f17088(r4_101133, (r4_101133 + 0.7), (-1.0), top3_101130, undefined, col_101129, L5_101091, R03_101103, p_101126);
for (Walk t238885(listed({listed({Value((l_101132 - 0.7)), Value((-1.0))}), listed({Value((r4_101133 + 0.7)), Value(1.0)})})); t238885.next();) { const Value t238886 = listOf(t238885.now()); Value o_101141 = element(t238886, 0.0); Value d_101142 = element(t238886, 1.0);
{
Value b2_101143 = ({ const Value t238887 = self; ({ const Value t238888[] = {p_101126, Value((num(dir_101123) * 5.0))}; invoke(t238887, NM(158), SITE(149736), t238888, uint32_t(2)); }); }); Value e_101144 = add(o_101141, Value((num(d_101142) * 4.6))); double y12_101145 = (top3_101130 - 0.5); double y2_101146 = (top3_101130 - 2.6); Value f3_101147 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_101148 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t238893 = ({ const Value t238889[] = {p_101126, o_101141, Value((-1.0))}; call(R03_101103, undefined, t238889, uint32_t(3)); }); Value t238894 = ({ const Value t238890[] = {p_101126, e_101144, Value((-1.0))}; call(R03_101103, undefined, t238890, uint32_t(3)); }); Value t238895 = ({ const Value t238891[] = {p_101126, e_101144, Value(y2_101146)}; call(R03_101103, undefined, t238891, uint32_t(3)); }); f17089(t238893, t238894, t238895, ({ const Value t238892[] = {p_101126, o_101141, Value(y12_101145)}; call(R03_101103, undefined, t238892, uint32_t(3)); }), f3_101147, d_101142, L5_101091); });
(void)({ Value t238900 = ({ const Value t238896[] = {p_101126, o_101141, Value(y12_101145)}; call(R03_101103, undefined, t238896, uint32_t(3)); }); Value t238901 = ({ const Value t238897[] = {p_101126, e_101144, Value(y2_101146)}; call(R03_101103, undefined, t238897, uint32_t(3)); }); Value t238902 = ({ const Value t238898[] = {b2_101143, e_101144, Value(y2_101146)}; call(R03_101103, undefined, t238898, uint32_t(3)); }); f17089(t238900, t238901, t238902, ({ const Value t238899[] = {b2_101143, o_101141, Value(y12_101145)}; call(R03_101103, undefined, t238899, uint32_t(3)); }), k_101148, d_101142, L5_101091); });
(void)({ Value t238907 = ({ const Value t238903[] = {p_101126, e_101144, Value((-1.0))}; call(R03_101103, undefined, t238903, uint32_t(3)); }); Value t238908 = ({ const Value t238904[] = {b2_101143, e_101144, Value((-1.0))}; call(R03_101103, undefined, t238904, uint32_t(3)); }); Value t238909 = ({ const Value t238905[] = {b2_101143, e_101144, Value(y2_101146)}; call(R03_101103, undefined, t238905, uint32_t(3)); }); f17089(t238907, t238908, t238909, ({ const Value t238906[] = {p_101126, e_101144, Value(y2_101146)}; call(R03_101103, undefined, t238906, uint32_t(3)); }), f3_101147, d_101142, L5_101091); });
for (Walk t238910(listed({Value(0.36), Value(0.7)})); t238910.next();) { Value u_101155 = t238910.now();
{
Value x_101156 = ({ const Value t238911[] = {o_101141, e_101144, u_101155}; call(G.mix3_265, undefined, t238911, uint32_t(3)); }); Value h4_101157 = ({ const Value t238912[] = {Value(y12_101145), Value(y2_101146), u_101155}; call(G.mix3_265, undefined, t238912, uint32_t(3)); });
Value p1_101158 = ({ const Value t238913 = self; ({ const Value t238914[] = {p_101126, Value((num(dir_101123) * 0.06))}; invoke(t238913, NM(158), SITE(149737), t238914, uint32_t(2)); }); });
(void)({ Value t238919 = ({ const Value t238915[] = {p1_101158, Value((num(x_101156) - 0.05)), Value((-1.0))}; call(R03_101103, undefined, t238915, uint32_t(3)); }); Value t238920 = ({ const Value t238916[] = {p1_101158, add(x_101156, Value(0.05)), Value((-1.0))}; call(R03_101103, undefined, t238916, uint32_t(3)); }); Value t238921 = ({ const Value t238917[] = {p1_101158, add(x_101156, Value(0.05)), Value((num(h4_101157) - 0.3))}; call(R03_101103, undefined, t238917, uint32_t(3)); }); Value t238922 = ({ const Value t238918[] = {p1_101158, Value((num(x_101156) - 0.05)), Value((num(h4_101157) - 0.3))}; call(R03_101103, undefined, t238918, uint32_t(3)); }); f17089(t238919, t238920, t238921, t238922, listed({Value(104.0), Value(101.0), Value(95.0)}), d_101142, L5_101091); });
}
}
}
}
Value m3_101134 = ({ const Value t238923 = G.Moon_4493; ({ const Value t238924[] = {made(SHAPE(2326), {Value(eR_101128)})}; invoke(t238923, NM(3431), SITE(149738), t238924, uint32_t(1)); }); }); Value b_101135 = ({ const Value t238925 = self; ({ const Value t238926[] = {p_101126, Value((num(dir_101123) * 0.5))}; invoke(t238925, NM(158), SITE(149739), t238926, uint32_t(2)); }); });
(void)({ const Value t238927 = G.Moon_4493; ({ const Value t238928[] = {m3_101134, Value(top3_101130), Value(function(w17090, "", 4, {L5_101091, R03_101103, p_101126, col_101129}, 2))}; invoke(t238927, NM(3433), SITE(149740), t238928, uint32_t(3)); }); });
{ double j_101163 = 0.0;
for (; ({ double t238930 = (j_101163 + 1.0); less(Value(t238930), lengthOf(m3_101134, SITE(149741)), 0); }); (j_101163 = (j_101163 + 1.0))) {
{
Value A3_101165 = element(m3_101134, j_101163); Value B14_101166 = element(m3_101134, (j_101163 + 1.0)); Value C7_101167 = f17091(B14_101166, (j_101163 + 1.0), m3_101134); Value D11_101168 = f17091(A3_101165, j_101163, m3_101134);
(void)({ const Value t238931 = L5_101091; ({ const Value t238932[] = {({ Arr* t238933 = array(2); t238933->push(b_101135); spread(t238933, A3_101165); const Value t238933r = call(R03_101103, undefined, t238933->a, uint32_t(t238933->n)); keep(t238933); t238933r; }), ({ Arr* t238934 = array(2); t238934->push(b_101135); spread(t238934, B14_101166); const Value t238934r = call(R03_101103, undefined, t238934->a, uint32_t(t238934->n)); keep(t238934); t238934r; }), ({ Arr* t238935 = array(2); t238935->push(b_101135); spread(t238935, C7_101167); const Value t238935r = call(R03_101103, undefined, t238935->a, uint32_t(t238935->n)); keep(t238935); t238935r; }), ({ Arr* t238936 = array(2); t238936->push(b_101135); spread(t238936, D11_101168); const Value t238936r = call(R03_101103, undefined, t238936->a, uint32_t(t238936->n)); keep(t238936); t238936r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t238931, NM(1749), SITE(149742), t238932, uint32_t(6)); }); });
(void)({ const Value t238937 = L5_101091; ({ const Value t238938[] = {({ Arr* t238939 = array(2); t238939->push(b_101135); spread(t238939, D11_101168); const Value t238939r = call(R03_101103, undefined, t238939->a, uint32_t(t238939->n)); keep(t238939); t238939r; }), ({ Arr* t238940 = array(2); t238940->push(b_101135); spread(t238940, C7_101167); const Value t238940r = call(R03_101103, undefined, t238940->a, uint32_t(t238940->n)); keep(t238940); t238940r; }), ({ Arr* t238941 = array(2); t238941->push(p_101126); spread(t238941, C7_101167); const Value t238941r = call(R03_101103, undefined, t238941->a, uint32_t(t238941->n)); keep(t238941); t238941r; }), ({ Arr* t238942 = array(2); t238942->push(p_101126); spread(t238942, D11_101168); const Value t238942r = call(R03_101103, undefined, t238942->a, uint32_t(t238942->n)); keep(t238942); t238942r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t238937, NM(1749), SITE(149743), t238938, uint32_t(6)); }); });
(void)({ const Value t238943 = L5_101091; ({ const Value t238944[] = {({ Arr* t238945 = array(2); t238945->push(p_101126); spread(t238945, A3_101165); const Value t238945r = call(R03_101103, undefined, t238945->a, uint32_t(t238945->n)); keep(t238945); t238945r; }), ({ Arr* t238946 = array(2); t238946->push(p_101126); spread(t238946, B14_101166); const Value t238946r = call(R03_101103, undefined, t238946->a, uint32_t(t238946->n)); keep(t238946); t238946r; }), ({ Arr* t238947 = array(2); t238947->push(b_101135); spread(t238947, B14_101166); const Value t238947r = call(R03_101103, undefined, t238947->a, uint32_t(t238947->n)); keep(t238947); t238947r; }), ({ Arr* t238948 = array(2); t238948->push(b_101135); spread(t238948, A3_101165); const Value t238948r = call(R03_101103, undefined, t238948->a, uint32_t(t238948->n)); keep(t238948); t238948r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t238943, NM(1749), SITE(149744), t238944, uint32_t(6)); }); });
}
} }
(void)f17088((l_101132 - 1.0), (r4_101133 + 1.0), top3_101130, (top3_101130 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_101129, L5_101091, R03_101103, p_101126);
(void)({ const Value t238949 = L5_101091; ({ const Value t238950[] = {({ const Value t238951[] = {p_101126, Value((l_101132 - 1.0)), Value((top3_101130 + 0.8))}; call(R03_101103, undefined, t238951, uint32_t(3)); }), ({ const Value t238952[] = {p_101126, Value((r4_101133 + 1.0)), Value((top3_101130 + 0.8))}; call(R03_101103, undefined, t238952, uint32_t(3)); }), ({ const Value t238953[] = {({ const Value t238954 = self; ({ const Value t238955[] = {p_101126, Value((num(dir_101123) * 3.0))}; invoke(t238954, NM(158), SITE(149745), t238955, uint32_t(2)); }); }), Value((r4_101133 + 1.0)), Value((top3_101130 + 0.8))}; call(R03_101103, undefined, t238953, uint32_t(3)); }), ({ const Value t238956[] = {({ const Value t238957 = self; ({ const Value t238958[] = {p_101126, Value((num(dir_101123) * 3.0))}; invoke(t238957, NM(158), SITE(149746), t238958, uint32_t(2)); }); }), Value((l_101132 - 1.0)), Value((top3_101130 + 0.8))}; call(R03_101103, undefined, t238956, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t238949, NM(1749), SITE(149747), t238950, uint32_t(5)); }); });
for (Walk t238959(listed({Value((l_101132 + 0.7)), Value(((l_101132 + r4_101133) / 2.0)), Value((r4_101133 - 0.7))})); t238959.next();) { Value o_101172 = t238959.now();
{
Value p1_101173 = ({ const Value t238960 = self; ({ const Value t238961[] = {p_101126, Value((num(dir_101123) * 0.06))}; invoke(t238960, NM(158), SITE(149748), t238961, uint32_t(2)); }); });
(void)({ const Value t238962 = L5_101091; ({ const Value t238963[] = {({ const Value t238964[] = {p1_101173, Value((num(o_101172) - 0.12)), Value(7.7)}; call(R03_101103, undefined, t238964, uint32_t(3)); }), ({ const Value t238965[] = {p1_101173, add(o_101172, Value(0.12)), Value(7.7)}; call(R03_101103, undefined, t238965, uint32_t(3)); }), ({ const Value t238966[] = {p1_101173, add(o_101172, Value(0.12)), Value(top3_101130)}; call(R03_101103, undefined, t238966, uint32_t(3)); }), ({ const Value t238967[] = {p1_101173, Value((num(o_101172) - 0.12)), Value(top3_101130)}; call(R03_101103, undefined, t238967, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t238962, NM(1749), SITE(149749), t238963, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t238968(town2_101097); t238968.next();) { Value t_101174 = t238968.now();
{ Box* X_101175 = box(Value((std::ceil((({ Value t238971 = ({ const Value t238970[] = {t_101174, town2_101097, Value(20.0)}; call(G.begins_1031, undefined, t238970, uint32_t(3)); }); Jmax(num(t238971), num(get(out10_101094, NM(103), SITE(149750)))); }) / 35.0)) * 35.0)));
for (bool t238969 = false;; t238969 = true) { if (t238969) { X_101175 = box(X_101175->v); (void)(X_101175->v = add(X_101175->v, Value(35.0)));
 } if (!({ Value t238974 = X_101175->v; less(t238974, Value(({ double t238973 = (num(get(t_101174, NM(101), SITE(149751))) - 20.0); Jmin(t238973, num(({ Value t238972 = get(out10_101094, NM(103), SITE(149752)); add(t238972, get(out10_101094, NM(85), SITE(149753))); }))); })), 0); })) break;
{
if (truthy(({ const Value t238979 = ({ const Value t238975 = tun_101095; ({ const Value t238976[] = {Value(function(w17092, "", 1, {Value(reinterpret_cast<uint64_t>(X_101175), 0)}, 2))}; invoke(t238975, NM(73), SITE(149754), t238976, uint32_t(1)); }); }); truthy(t238979) ? t238979 : ({ const Value t238977 = bri_101096; ({ const Value t238978[] = {Value(function(w17093, "", 1, {Value(reinterpret_cast<uint64_t>(X_101175), 0)}, 2))}; invoke(t238977, NM(73), SITE(149755), t238978, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101176 = ({ const Value t238980 = self; ({ const Value t238981[] = {X_101175->v, out10_101094}; invoke(t238980, NM(178), SITE(149756), t238981, uint32_t(2)); }); });
for (Walk t238982(listed({Value((-1.0)), Value(1.0)})); t238982.next();) { Value side8_101179 = t238982.now();
{
double o_101180 = (num(side8_101179) * num(add(({ Value t238983 = (less(side8_101179, Value(0.0), 0) ? get(p_101176, NM(1784), SITE(149757)) : get(p_101176, NM(1785), SITE(149758))); add(t238983, Value(G.KERB2_1978)); }), Value(0.08))));
if ((less(side8_101179, Value(0.0), 1) && less(get(p_101176, NM(1785), SITE(149759)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t238984 = self; ({ const Value t238985[] = {L5_101091, p_101176, at19_101093, Value(o_101180), Value(0.16), Value(8.0), Value(0.16), G.POLE4_4700}; invoke(t238984, NM(1097), SITE(149760), t238985, uint32_t(8)); }); });
{
Value e_101181 = ({ const Value t238986[] = {Value((({ Value t238991 = ({ const Value t238987 = w_101102; ({ const Value t238988[] = {add(X_101175->v, Value(6.0))}; invoke(t238987, NM(42), SITE(149761), t238988, uint32_t(1)); }); }); (num(t238991) - num(({ const Value t238989 = w_101102; ({ const Value t238990[] = {Value((num(X_101175->v) - 6.0))}; invoke(t238989, NM(42), SITE(149762), t238990, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t238986, uint32_t(3)); }); Value V5_101182 = ({ const Value t238993 = out10_101094; Value t238992 = get(t238993, NM(1813), SITE(149763)); if (!truthy(t238992)) { t238992 = Value(array()); set(t238993, NM(1813), t238992, SITE(149764)); } t238992; }); Value f3_101183 = ({ const Value t238994[] = {p_101176, Value(o_101180), get(p_101176, NM(542), SITE(149765))}; call(at19_101093, undefined, t238994, uint32_t(3)); });
for (Walk t238995(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t238995.next();) { const Value t238996 = listOf(t238995.now()); Value m3_101184 = element(t238996, 0.0); Value t2_101185 = element(t238996, 1.0);
(void)({ const Value t238997 = V5_101182; ({ Arr* t238998 = array(7); spread(t238998, f3_101183); t238998->push(Value((-1.0))); t238998->push(Value((-1.0))); t238998->push(Value((num(m3_101184) * 0.09))); t238998->push(Value((num(t2_101185) * 8.0))); t238998->push(Value((num(get(p_101176, NM(126), SITE(149766))) * num(e_101181)))); t238998->push(Value(((-num(get(p_101176, NM(186), SITE(149767)))) * num(e_101181)))); const Value t238998r = invoke(t238997, NM(2), SITE(149768), t238998->a, uint32_t(t238998->n)); keep(t238998); t238998r; }); });
}
}
(void)({ const Value t238999 = self; ({ const Value t239000[] = {L5_101091, p_101176, at19_101093, Value((o_101180 - (num(side8_101179) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_4700, Value(7.95)}; invoke(t238999, NM(1097), SITE(149769), t239000, uint32_t(9)); }); });
(void)({ const Value t239001 = self; ({ const Value t239002[] = {L5_101091, p_101176, at19_101093, Value((o_101180 - (num(side8_101179) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t239001, NM(1097), SITE(149770), t239002, uint32_t(9)); }); });
(void)({ const Value t239003 = get(out10_101094, NM(197), SITE(149771)); ({ const Value t239004[] = {made(SHAPE(695), {({ const Value t239005[] = {p_101176, Value((o_101180 - (num(side8_101179) * 1.7))), add(get(p_101176, NM(542), SITE(149772)), Value(7.8))}; call(at19_101093, undefined, t239005, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(0.8), Value(({ double t239006 = (Jround((num(X_101175->v) / 35.0)) * 2.0); (t239006 + (less(side8_101179, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t239007[] = {p_101176, Value((o_101180 - (num(side8_101179) * 1.7))), add(get(p_101176, NM(542), SITE(149773)), Value(0.05))}; call(at19_101093, undefined, t239007, uint32_t(3)); })})}; invoke(t239003, NM(2), SITE(149774), t239004, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t239008 = self; ({ const Value t239009[] = {L5_101091, at19_101093, out10_101094}; invoke(t239008, NM(1588), SITE(149775), t239009, uint32_t(3)); }); });
if (({ Value t239010 = get(out10_101094, NM(85), SITE(149776)); less(t239010, Value(G.PIECE_4679), 2); })) {
for (Walk t239011(f887(w_101102, std::floor((({ Value t239012 = get(out10_101094, NM(103), SITE(149777)); (num(t239012) / G.PIECE_4679); }) + 0.5)))); t239011.next();) { Value e_101186 = t239011.now();
{
Value X_101187 = get(e_101186, NM(477), SITE(149778));
if (truthy(({ const Value t239034 = ({ const Value t239031 = ({ const Value t239029 = ({ const Value t239026 = ({ const Value t239020 = ({ const Value t239013 = town2_101097; ({ const Value t239014[] = {Value(function(w17094, "", 1, {X_101187}, 2))}; invoke(t239013, NM(73), SITE(149779), t239014, uint32_t(1)); }); }); truthy(t239020) ? t239020 : ({ Value t239016; t239016 = ({ const Value t239018 = ({ const Value t239017 = M7_101101; if (t239017.none()) goto L239015; get(t239017, NM(3331), SITE(149780)); }); ({ const Value t239019[] = {Value(function(w17095, "", 1, {X_101187}, 2))}; invoke(t239018, NM(73), SITE(149781), t239019, uint32_t(1)); }); }); L239015: t239016; }); }); truthy(t239026) ? t239026 : ({ Value t239022; t239022 = ({ const Value t239024 = ({ const Value t239023 = M7_101101; if (t239023.none()) goto L239021; get(t239023, NM(3422), SITE(149782)); }); ({ const Value t239025[] = {Value(function(w17096, "", 1, {X_101187}, 2))}; invoke(t239024, NM(73), SITE(149783), t239025, uint32_t(1)); }); }); L239021: t239022; }); }); truthy(t239029) ? t239029 : ({ const Value t239027 = tun_101095; ({ const Value t239028[] = {Value(function(w17097, "", 1, {X_101187}, 2))}; invoke(t239027, NM(73), SITE(149784), t239028, uint32_t(1)); }); }); }); truthy(t239031) ? t239031 : ({ const Value t239030[] = {w_101102, X_101187}; call(G.roofed_4315, undefined, t239030, uint32_t(2)); }); }); truthy(t239034) ? t239034 : ({ const Value t239032 = bri_101096; ({ const Value t239033[] = {Value(function(w17098, "", 1, {X_101187}, 2))}; invoke(t239032, NM(73), SITE(149785), t239033, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101188 = ({ const Value t239035 = self; ({ const Value t239036[] = {X_101187, out10_101094}; invoke(t239035, NM(178), SITE(149786), t239036, uint32_t(2)); }); }); Value Q6_101189 = ({ const Value t239037 = w_101102; ({ const Value t239038[] = {X_101187}; invoke(t239037, NM(497), SITE(149787), t239038, uint32_t(1)); }); });
for (Walk t239039(listed({Value((-1.0)), Value(1.0)})); t239039.next();) { Value side8_101195 = t239039.now();
{
if (truthy(({ const Value t239044 = ({ const bool t239041 = (less(side8_101195, Value(0.0), 1) && less(get(p_101188, NM(1785), SITE(149788)), Value(8.0), 1)); t239041 ? Value(t239041) : ({ const Value t239040 = get(e_101186, NM(271), SITE(149789)); !truthy(t239040) ? t239040 : Value(!equal(get(e_101186, NM(271), SITE(149790)), side8_101195)); }); }); truthy(t239044) ? t239044 : Value(less(({ const Value t239042 = get(self, NM(271), SITE(149791)); ({ const Value t239043[] = {X_101187, side8_101195}; invoke(t239042, NM(1500), SITE(149792), t239043, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on14_101196 = ({ const Value t239045 = get(self, NM(271), SITE(149793)); ({ const Value t239046[] = {X_101187, side8_101195}; invoke(t239045, NM(763), SITE(149794), t239046, uint32_t(2)); }); });
if (truthy(({ const Value t239048 = ({ const Value t239047 = on14_101196; !truthy(t239047) ? t239047 : Value(equal(get(e_101186, NM(83), SITE(149795)), TX(761))); }); !truthy(t239048) ? t239048 : Value(!truthy(get(e_101186, NM(34), SITE(149796)))); }))) {
continue;
}
(void)({ double t239055 = (num(side8_101195) * num(({ Value t239054 = (less(side8_101195, Value(0.0), 0) ? get(p_101188, NM(1784), SITE(149797)) : get(p_101188, NM(1785), SITE(149798))); add(t239054, (truthy(get(e_101186, NM(34), SITE(149799))) ? Value(({ Value t239051 = (truthy(on14_101196) ? add(({ const Value t239049[] = {Q6_101189, side8_101195}; call(G.railOff_1980, undefined, t239049, uint32_t(2)); }), Value(0.75)) : Value(0.0)); Jmax(num(t239051), num(add(({ const Value t239050[] = {Q6_101189, side8_101195}; call(G.postOff_1981, undefined, t239050, uint32_t(2)); }), Value(0.5)))); })) : (truthy(on14_101196) ? Value((num(({ const Value t239052[] = {Q6_101189, side8_101195}; call(G.railOff_1980, undefined, t239052, uint32_t(2)); })) - 0.12)) : ({ const Value t239053[] = {Q6_101189, side8_101195}; call(G.postOff_1981, undefined, t239053, uint32_t(2)); })))); }))); f4534(self, L5_101091, p_101188, at19_101093, t239055, side8_101195, get(e_101186, NM(83), SITE(149800)), out10_101094, e_101186); });
}
}
}
}
}
for (Walk t239056(stops2_101098); t239056.next();) { Value i_101197 = t239056.now();
{
if (({ double t239060 = std::fabs(({ double t239058 = ({ Value t239057 = get(i_101197, NM(103), SITE(149801)); (num(t239057) - num(get(out10_101094, NM(103), SITE(149802)))); }); (t239058 - (num(get(out10_101094, NM(85), SITE(149803))) / 2.0)); })); less(Value(t239060), ({ Value t239059 = add(get(G.STOP_1480, NM(123), SITE(149804)), Value(40.0)); add(t239059, Value((num(get(out10_101094, NM(85), SITE(149805))) / 2.0))); }), 0); })) {
(void)f4540(self, L5_101091, i_101197, at19_101093, out10_101094);
}
if ((({ Value t239061 = get(i_101197, NM(103), SITE(149806)); less(t239061, get(out10_101094, NM(103), SITE(149807)), 3); }) && ({ Value t239063 = get(i_101197, NM(103), SITE(149808)); less(t239063, ({ Value t239062 = get(out10_101094, NM(103), SITE(149809)); add(t239062, get(out10_101094, NM(85), SITE(149810))); }), 0); }))) {
(void)f4556(self, L5_101091, i_101197, at19_101093, out10_101094);
}
}
}
for (Walk t239064(({ const Value t239065 = w_101102; ({ const Value t239066[] = {get(out10_101094, NM(103), SITE(149811)), ({ Value t239067 = get(out10_101094, NM(103), SITE(149812)); add(t239067, get(out10_101094, NM(85), SITE(149813))); }), TX(644)}; invoke(t239065, NM(100), SITE(149814), t239066, uint32_t(3)); }); })); t239064.next();) { Value i_101198 = t239064.now();
(void)({ const Value t239068 = self; ({ const Value t239069[] = {L5_101091, i_101198, at19_101093, out10_101094}; invoke(t239068, NM(1324), SITE(149815), t239069, uint32_t(4)); }); });
}
return undefined;
}
// function 142597
Value w17188(const Call& c) { (void)c;   const Value st6_101664 = c.fn->held_()[0];  Value K2_101721 = c[0]; 
return ({ const Value t240379 = get(get(st6_101664, NM(4), SITE(151209)), NM(104), SITE(151210)); ({ const Value t240380[] = {K2_101721}; invoke(t240379, NM(1499), SITE(151211), t240380, uint32_t(1)); }); });
}
// function 142633
Value w17190(const Call& c) { (void)c;   const Value i_101655 = c.fn->held_()[0];  Value t_101748 = c[0]; 
return Value((((equal(get(t_101748, NM(83), SITE(151212)), TX(492)) && !truthy(get(t_101748, NM(484), SITE(151213)))) && ({ Value t240381 = get(i_101655, NM(477), SITE(151214)); less(t240381, add(get(t_101748, NM(103), SITE(151215)), Value(70.0)), 1); })) && ({ Value t240382 = get(i_101655, NM(477), SITE(151216)); less(t240382, Value((num(get(t_101748, NM(101), SITE(151217))) - 120.0)), 0); })));
}
// size 143280
Value w17256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102267 = c[0]; Value h4_102268 = c[1]; Value f3_102269 = c[2]; Value dpr2_102270 = c[3]; 
Value f1_102271 = ({ const Value t241324 = get(self, NM(481), SITE(152238)); truthy(t241324) ? t241324 : Value((less(w_102267, h4_102268, 1) ? (num(h4_102268) * 0.86) : (num(w_102267) * 0.76))); }); double wide4_102272 = Jmin(num(f3_102269), (num(f1_102271) * 0.85)); double up6_102273 = (((G.TOP9_4722 * num(h4_102268)) / wide4_102272) + 0.27); double half6_102274 = ({ double t241325 = std::atan(((num(w_102267) / 2.0) / wide4_102272)); (t241325 + G.EDGE5_4727); }); double B14_102275 = ((2.0 * half6_102274) * num(f1_102271)); double A3_102276 = ((up6_102273 + G.DOWN_4721) * num(f1_102271)); double q2_102277 = Jmin(Jmin(Jmin(num(dpr2_102270), 2.0), (2048.0 / B14_102275)), std::sqrt((2700000.0 / (A3_102276 * B14_102275)))); double W9_102278 = Jround((B14_102275 * q2_102277)); double H7_102279 = Jround((A3_102276 * q2_102277)); double F6_102280 = (num(f1_102271) * q2_102277);
if (truthy(({ const Value t241331 = ({ const Value t241330 = ({ const Value t241327 = ({ const Value t241326 = get(self, NM(997), SITE(152239)); !truthy(t241326) ? t241326 : Value((std::fabs((num(get(self, NM(997), SITE(152240))) - W9_102278)) < (W9_102278 * 0.1))); }); !truthy(t241327) ? t241327 : Value((std::fabs((num(get(self, NM(586), SITE(152241))) - F6_102280)) < (F6_102280 * 0.2))); }); !truthy(t241330) ? t241330 : Value((({ double t241329 = ({ Value t241328 = get(self, NM(542), SITE(152242)); (num(t241328) / num(get(self, NM(586), SITE(152243)))); }); (t241329 - G.DOWN_4721); }) > (up6_102273 - 0.1))); }); !truthy(t241331) ? t241331 : Value(less(get(self, NM(542), SITE(152244)), Value((H7_102279 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t241332 = W9_102278; set(self, NM(997), Value(t241332), SITE(152245)); t241332; });
(void)({ const double t241333 = H7_102279; set(self, NM(542), Value(t241333), SITE(152246)); t241333; });
(void)({ const double t241334 = F6_102280; set(self, NM(586), Value(t241334), SITE(152247)); t241334; });
(void)({ const bool t241335 = true; set(self, NM(3523), Value(t241335), SITE(152248)); t241335; });
return undefined;
}
// raw 143664
Value f17299(Value c2_102477) { 
return glue({TX(470), ({ const Value t241965 = c2_102477; ({ const Value t241966[] = {Value(function(w17300, "", 1, {}, 2))}; invoke(t241965, NM(16), SITE(152861), t241966, uint32_t(1)); }); }), TX(22)});
}
// line6 144006
Value w17322(const Call& c) { Globals& G = *now_; (void)c;     Value l_102555 = c[0]; Value x_102556 = c[1]; 
if (less(x_102556, element(element(l_102555, 0.0), 0.0), 2)) {
return element(element(l_102555, 0.0), 1.0);
}
{ double i_102557 = 1.0;
for (; ({ double t242108 = i_102557; less(Value(t242108), lengthOf(l_102555, SITE(152948)), 0); }); (i_102557 = (i_102557 + 1.0))) {
if (less(x_102556, element(element(l_102555, i_102557), 0.0), 2)) {
return ({ const Value t242109[] = {element(element(l_102555, (i_102557 - 1.0)), 1.0), element(element(l_102555, i_102557), 1.0), Value(({ double t242111 = (num(x_102556) - num(element(element(l_102555, (i_102557 - 1.0)), 0.0))); (t242111 / Jmax(0.000001, ({ Value t242110 = element(element(l_102555, i_102557), 0.0); (num(t242110) - num(element(element(l_102555, (i_102557 - 1.0)), 0.0))); }))); }))}; call(G.mix3_265, undefined, t242109, uint32_t(3)); });
}
} }
return element(({ const Value t242112 = l_102555; ({ const Value t242113[] = {Value((-1.0))}; invoke(t242112, NM(81), SITE(152949), t242113, uint32_t(1)); }); }), 1.0);
}
// turnOf3 145011
Value w17327(const Call& c) { (void)c;     Value a2_102573 = c[0]; Value t242133 = c[1]; if (t242133.undef()) t242133 = Value(0.0); Value pitch_102574 = t242133; Value t242134 = c[2]; if (t242134.undef()) t242134 = Value(0.0); Value roll5_102575 = t242134; 
double ca_102576 = std::cos(num(a2_102573)); double sa_102577 = std::sin(num(a2_102573)); double cp_102578 = std::cos(num(pitch_102574)); double sp_102579 = std::sin(num(pitch_102574)); double cr_102580 = std::cos(num(roll5_102575)); double sr_102581 = std::sin(num(roll5_102575));
Value f3_102582 = listed({Value((sa_102577 * cp_102578)), Value(sp_102579), Value(((-ca_102576) * cp_102578))}); Value x02_102583 = listed({Value(ca_102576), Value(0.0), Value(sa_102577)}); Value y02_102584 = listed({Value(((-sa_102577) * sp_102579)), Value(cp_102578), Value((ca_102576 * sp_102579))}); Value x_102585 = ({ const Value t242135 = x02_102583; ({ const Value t242136[] = {Value(function(w17328, "", 2, {Value(cr_102580), y02_102584, Value(sr_102581)}, 2))}; invoke(t242135, NM(16), SITE(152966), t242136, uint32_t(1)); }); }); Value y_102586 = ({ const Value t242137 = y02_102584; ({ const Value t242138[] = {Value(function(w17329, "", 2, {Value(cr_102580), x02_102583, Value(sr_102581)}, 2))}; invoke(t242137, NM(16), SITE(152967), t242138, uint32_t(1)); }); });
return ({ const Value t242139[] = {({ Arr* t242140 = array(12); spread(t242140, x_102585); t242140->push(Value(0.0)); spread(t242140, y_102586); t242140->push(Value(0.0)); t242140->push(Value((-num(element(f3_102582, 0.0))))); t242140->push(Value((-num(element(f3_102582, 1.0))))); t242140->push(Value((-num(element(f3_102582, 2.0))))); t242140->push(Value(0.0)); t242140->push(Value(0.0)); t242140->push(Value(0.0)); t242140->push(Value(0.0)); t242140->push(Value(1.0)); Value{t242140}; })}; construct(global(NM(205), SITE(152968)), t242139, uint32_t(1)); });
}
// function 145103
Value w17361(const Call& c) { (void)c;   const double a2_102695 = num(c.fn->held_()[0]);  Value v_102696 = c[0]; 
return Value((num(v_102696) * std::cos(a2_102695)));
}
// P15 145154
Value f17376(double r4_102772, double w_102773, double dz_102774, Value D11_102769, Value X_102770, double y_102762, double z_102761) { Globals& G = *now_; 
Value v_102775 = ({ const Value t242429[] = {({ const Value t242430 = D11_102769; ({ const Value t242431[] = {Value(function(w17377, "", 1, {Value(r4_102772)}, 2))}; invoke(t242430, NM(16), SITE(153115), t242431, uint32_t(1)); }); }), X_102770, Value(w_102773)}; call(G.add10_4757, undefined, t242429, uint32_t(3)); });
return listed({element(v_102775, 0.0), add(Value(y_102762), element(v_102775, 1.0)), Value((z_102761 + dz_102774))});
}
// HAND3 145298
Value w17393(const Call& c) { (void)c;     Value land2_102837 = c[0]; 
return (truthy(({ const Value t242499 = regex(TX(13931), ""); ({ const Value t242500[] = {land2_102837}; invoke(t242499, NM(72), SITE(153145), t242500, uint32_t(1)); }); })) ? TX(9) : ({ 0.0; undefined; }));
}
// constructor 145896
Value w17464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103030 = c[0]; 
(void)({ const Value t243179 = gl_103030; set(self, NM(522), t243179, SITE(153885)); t243179; });
(void)({ const Value t243180 = construct(global(NM(679), SITE(153886)), nullptr, uint32_t(0)); set(self, NM(806), t243180, SITE(153887)); t243180; });
(void)({ const Value t243181 = Value(array()); set(self, NM(735), t243181, SITE(153888)); t243181; });
(void)({ const Value t243186 = ({ const Value t243184 = ({ const Value t243182 = global(NM(5), SITE(153889)); ({ const Value t243183[] = {TX(19)}; invoke(t243182, NM(41), SITE(153890), t243183, uint32_t(1)); }); }); ({ const Value t243185[] = {TX(20)}; invoke(t243184, NM(43), SITE(153891), t243185, uint32_t(1)); }); }); set(self, NM(186), t243186, SITE(153892)); t243186; });
(void)({ const Value t243188 = ({ const Value t243187[] = {Value(30.0)}; construct(global(NM(205), SITE(153893)), t243187, uint32_t(1)); }); set(self, NM(550), t243188, SITE(153894)); t243188; });
(void)({ const double t243189 = 0.0; set(self, NM(126), Value(t243189), SITE(153895)); t243189; });
return self;
}
// wagon 146112
Value w17490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_103197 = c[0]; Value f3_103198 = c[1]; Value r4_103199 = c[2]; Value e_103200 = c[3]; Value j_103201 = c[4]; Value m3_103202 = c[5]; 
Value L5_103203 = get(self, NM(207), SITE(154204)); Value d_103204 = listed({Value(({ Value t243530 = element(f3_103198, 0.0); (num(t243530) - num(element(r4_103199, 0.0))); })), Value(({ Value t243531 = element(f3_103198, 1.0); (num(t243531) - num(element(r4_103199, 1.0))); })), Value(({ Value t243532 = element(f3_103198, 2.0); (num(t243532) - num(element(r4_103199, 2.0))); }))}); double len3_103205 = ({ const double t243534 = ({ Value t243533 = element(d_103204, 0.0); Jhypot(num(t243533), num(element(d_103204, 2.0))); }); truthy(t243534) ? t243534 : 1.0; }); Value U2_103206 = ({ const Value t243535 = d_103204; ({ const Value t243536[] = {Value(function(w17491, "", 1, {Value(len3_103205)}, 2))}; invoke(t243535, NM(16), SITE(154205), t243536, uint32_t(1)); }); }); Value V5_103207 = listed({Value((-num(element(U2_103206, 2.0)))), Value(0.0), element(U2_103206, 0.0)}); Value C7_103208 = ({ const Value t243537 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t243538[] = {Value(function(w17492, "", 1, {f3_103198, r4_103199}, 2))}; invoke(t243537, NM(16), SITE(154206), t243538, uint32_t(1)); }); }); double h4_103209 = (len3_103205 / 2.0); double near15_103211 = ((({ double t243541 = ({ Value t243539 = element(C7_103208, 0.0); (num(t243539) * num(element(V5_103207, 0.0))); }); (t243541 + ({ Value t243540 = element(C7_103208, 2.0); (num(t243540) * num(element(V5_103207, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_103212 = get(self, NM(2938), SITE(154207)); double back6_103213 = ((({ double t243544 = ({ Value t243542 = element(C7_103208, 0.0); (num(t243542) * num(element(U2_103206, 0.0))); }); (t243544 + ({ Value t243543 = element(C7_103208, 2.0); (num(t243543) * num(element(U2_103206, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_103214 = get(S44_103197, NM(4), SITE(154208)); bool tram2_103215 = equal(S44_103197, G.TRAM_4812); Value body3_103216 = (tram2_103215 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_103217 = (tram2_103215 ? (truthy(j_103201) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_103218 = add(Value(3.0), m3_103202); bool far8_103219 = (({ Value t243545 = element(C7_103208, 0.0); Jhypot(num(t243545), num(element(C7_103208, 2.0))); }) > 420.0);
double end2_103221 = (equal(e_103200, Value(0.0)) ? 1.0 : (equal(e_103200, Value((num(get(S44_103197, NM(126), SITE(154209))) - 1.0))) ? (-1.0) : 0.0)); double y2_103222 = (num(get(S44_103197, NM(369), SITE(154210))) - 0.55);
(void)f17494((-h4_103209), h4_103209, get(S44_103197, NM(368), SITE(154211)), Value(y2_103222), body3_103216, undefined, MISSING, k_103218, L5_103203, near15_103211, W9_103214, C7_103208, U2_103206, V5_103207);
(void)({ const Value t243546 = L5_103203; ({ const Value t243547[] = {f17493((-h4_103209), Value(y2_103222), Value((near15_103211 * num(W9_103214))), C7_103208, U2_103206, V5_103207), f17493(h4_103209, Value(y2_103222), Value((near15_103211 * num(W9_103214))), C7_103208, U2_103206, V5_103207), ({ Value t243548 = get(S44_103197, NM(369), SITE(154212)); f17493(h4_103209, t243548, Value(((near15_103211 * num(W9_103214)) * 0.72)), C7_103208, U2_103206, V5_103207); }), ({ Value t243549 = get(S44_103197, NM(369), SITE(154213)); f17493((-h4_103209), t243549, Value(((near15_103211 * num(W9_103214)) * 0.72)), C7_103208, U2_103206, V5_103207); }), ({ const Value t243550[] = {body3_103216, Value(1.05)}; call(G.sh3_4810, undefined, t243550, uint32_t(2)); }), k_103218}; invoke(t243546, NM(1749), SITE(154214), t243547, uint32_t(6)); }); });
(void)({ const Value t243551 = L5_103203; ({ const Value t243552[] = {({ Value t243553 = get(S44_103197, NM(369), SITE(154215)); f17493((-h4_103209), t243553, Value(((-num(W9_103214)) * 0.72)), C7_103208, U2_103206, V5_103207); }), ({ Value t243554 = get(S44_103197, NM(369), SITE(154216)); f17493(h4_103209, t243554, Value(((-num(W9_103214)) * 0.72)), C7_103208, U2_103206, V5_103207); }), ({ Value t243555 = get(S44_103197, NM(369), SITE(154217)); f17493(h4_103209, t243555, Value((num(W9_103214) * 0.72)), C7_103208, U2_103206, V5_103207); }), ({ Value t243556 = get(S44_103197, NM(369), SITE(154218)); f17493((-h4_103209), t243556, Value((num(W9_103214) * 0.72)), C7_103208, U2_103206, V5_103207); }), ({ const Value t243557[] = {body3_103216, Value(0.92)}; call(G.sh3_4810, undefined, t243557, uint32_t(2)); }), k_103218}; invoke(t243551, NM(1749), SITE(154219), t243552, uint32_t(6)); }); });
(void)({ Value t243558 = add(get(S44_103197, NM(368), SITE(154220)), Value(0.1)); f17494((-h4_103209), h4_103209, t243558, add(get(S44_103197, NM(368), SITE(154221)), Value(0.62)), band7_103217, k_103218, 0.015, k_103218, L5_103203, near15_103211, W9_103214, C7_103208, U2_103206, V5_103207); });
Value y02_103223 = add(get(S44_103197, NM(368), SITE(154222)), Value(1.0)); double y12_103224 = (y2_103222 - 0.08);
if (far8_103219) {
(void)f17494(((-h4_103209) + 0.5), (h4_103209 - 0.5), y02_103223, Value(y12_103224), PANE4_103212, Value(2.0), 0.015, k_103218, L5_103203, near15_103211, W9_103214, C7_103208, U2_103206, V5_103207);
} else {
{ double u_103239 = ((-h4_103209) + 0.5);
for (; ((u_103239 + 1.5) < h4_103209); (void)(u_103239 = (u_103239 + 1.75))) {
(void)({ double t243560 = u_103239; f17494(t243560, Jmin((h4_103209 - 0.4), (u_103239 + 1.55)), y02_103223, Value(y12_103224), PANE4_103212, Value(2.0), 0.015, k_103218, L5_103203, near15_103211, W9_103214, C7_103208, U2_103206, V5_103207); });
} }
}
double g_103225 = (back6_103213 * h4_103209);
(void)({ Value t243562 = get(S44_103197, NM(368), SITE(154223)); f17495(t243562, Value(y2_103222), W9_103214, W9_103214, ({ const Value t243561[] = {body3_103216, Value(0.86)}; call(G.sh3_4810, undefined, t243561, uint32_t(2)); }), k_103218, MISSING, L5_103203, g_103225, back6_103213, C7_103208, U2_103206, V5_103207); });
(void)({ Value t243564 = get(S44_103197, NM(369), SITE(154224)); double t243565 = (num(W9_103214) * 0.72); f17495(Value(y2_103222), t243564, W9_103214, Value(t243565), ({ const Value t243563[] = {body3_103216, Value(0.86)}; call(G.sh3_4810, undefined, t243563, uint32_t(2)); }), k_103218, MISSING, L5_103203, g_103225, back6_103213, C7_103208, U2_103206, V5_103207); });
if ((end2_103221 == back6_103213)) {
{
(void)({ Value t243567 = add(get(S44_103197, NM(368), SITE(154225)), Value(0.1)); Value t243568 = add(get(S44_103197, NM(368), SITE(154226)), Value(0.62)); f17495(t243567, t243568, W9_103214, W9_103214, ({ const Value t243566[] = {band7_103217, Value(0.86)}; call(G.sh3_4810, undefined, t243566, uint32_t(2)); }), k_103218, 0.015, L5_103203, g_103225, back6_103213, C7_103208, U2_103206, V5_103207); });
(void)({ Value t243569 = add(y02_103223, Value(0.1)); double t243570 = (num(W9_103214) * 0.82); double t243571 = (num(W9_103214) * 0.82); f17495(t243569, Value(y12_103224), Value(t243570), Value(t243571), listed({Value(70.0), Value(82.0), Value(92.0)}), k_103218, 0.015, L5_103203, g_103225, back6_103213, C7_103208, U2_103206, V5_103207); });
Value lit8_103247 = ((back6_103213 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t243572(listed({Value((-1.0)), Value(1.0)})); t243572.next();) { Value v_103248 = t243572.now();
{
(void)({ const Value t243573 = L5_103203; ({ const Value t243574[] = {({ Value t243575 = add(get(S44_103197, NM(368), SITE(154227)), Value(0.68)); f17493((g_103225 + (back6_103213 * 0.03)), t243575, Value(((num(v_103248) * num(W9_103214)) * 0.5)), C7_103208, U2_103206, V5_103207); }), ({ Value t243576 = add(get(S44_103197, NM(368), SITE(154228)), Value(0.68)); f17493((g_103225 + (back6_103213 * 0.03)), t243576, Value(((num(v_103248) * num(W9_103214)) * 0.82)), C7_103208, U2_103206, V5_103207); }), ({ Value t243577 = add(get(S44_103197, NM(368), SITE(154229)), Value(0.9)); f17493((g_103225 + (back6_103213 * 0.03)), t243577, Value(((num(v_103248) * num(W9_103214)) * 0.82)), C7_103208, U2_103206, V5_103207); }), ({ Value t243578 = add(get(S44_103197, NM(368), SITE(154230)), Value(0.9)); f17493((g_103225 + (back6_103213 * 0.03)), t243578, Value(((num(v_103248) * num(W9_103214)) * 0.5)), C7_103208, U2_103206, V5_103207); }), lit8_103247, Value(2.0)}; invoke(t243573, NM(1749), SITE(154231), t243574, uint32_t(6)); }); });
(void)({ const Value t243579 = get(self, NM(197), SITE(154232)); ({ const Value t243580[] = {listed({({ Value t243581 = add(get(S44_103197, NM(368), SITE(154233)), Value(0.79)); f17493((g_103225 + (back6_103213 * 0.06)), t243581, Value(((num(v_103248) * num(W9_103214)) * 0.66)), C7_103208, U2_103206, V5_103207); }), ({ const Value t243582 = lit8_103247; ({ const Value t243583[] = {Value(function(w17496, "", 1, {}, 2))}; invoke(t243582, NM(16), SITE(154234), t243583, uint32_t(1)); }); }), Value(((back6_103213 > 0.0) ? 0.8 : 0.45))})}; invoke(t243579, NM(2), SITE(154235), t243580, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 147773
Value w17595(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103919 = c.fn->held_()[0]; const Value H7_103892 = c.fn->held_()[1];   
return ({ const Value t245551[] = {({ Obj* t245552 = object(2); copyInto(t245552, o_103919); t245552->put(NM(370), Value(1.0)); Value{t245552}; }), H7_103892}; call(G.stands2_4899, undefined, t245551, uint32_t(2)); });
}
// soil_ 148605
Value w17660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104277 = c[0]; Value s2_104278 = c[1]; 
const Value t246299 = listOf(({ const Value t246297 = get(self, NM(4), SITE(156548)); ({ const Value t246298[] = {s2_104278}; invoke(t246297, NM(684), SITE(156549), t246298, uint32_t(1)); }); })); Value a2_104279 = element(t246299, 0.0); Value b_104280 = element(t246299, 1.0); Value t_104281 = element(t246299, 2.0); Value RG_104282 = get(get(get(self, NM(4), SITE(156550)), NM(104), SITE(156551)), NM(675), SITE(156552));
return ({ const Value t246300 = K2_104277; ({ const Value t246301[] = {f17661(element(RG_104282, a2_104279), K2_104277), f17661(element(RG_104282, b_104280), K2_104277), t_104281}; invoke(t246300, NM(556), SITE(156553), t246301, uint32_t(3)); }); });
}
// function 148622
Value w17665(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_104301 = c.fn->held_()[0];  Value q2_104306 = c[0]; Value i_104307 = c[1]; 
return ({ const Value t246341[] = {q2_104306, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_104307), ({ const Value t246342[] = {({ const Value t246343 = get(here3_104301, NM(1063), SITE(156589)); truthy(t246343) ? t246343 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t246342, uint32_t(3)); })}; call(G.mix3_265, undefined, t246341, uint32_t(3)); });
}
// end 148723
Value w17679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246509 = get(self, NM(173), SITE(156670)); invoke(t246509, NM(101), SITE(156671), nullptr, uint32_t(0)); });
(void)({ Value t246511; t246511 = ({ const Value t246514 = ({ const Value t246512 = get(get(self, NM(522), SITE(156672)), NM(127), SITE(156673)); ({ const Value t246513[] = {TX(6807)}; invoke(t246512, NM(2805), SITE(156674), t246513, uint32_t(1)); }); }); if (t246514.none()) goto L246510; invoke(t246514, NM(2808), SITE(156675), nullptr, uint32_t(0)); }); L246510: t246511; });
return undefined;
}
// function 149055
Value w17713(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104417 = c.fn->held_()[0]; const Value K2_104452 = c.fn->held_()[1]; const Value L5_104453 = c.fn->held_()[2];   
return f4868(self, st6_104417, K2_104452, L5_104453);
}
// function 149108
Value w17718(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value st6_104417 = c.fn->held_()[0]; const Value gl_104422 = c.fn->held_()[1]; const Value w_104418 = c.fn->held_()[2]; const Value h4_104420 = c.fn->held_()[3]; const double hy2_104449 = num(c.fn->held_()[4]); const Value here3_104454 = c.fn->held_()[5]; const Value J4_104444 = c.fn->held_()[6];   
return ({ const Value t247426 = get(st6_104417, NM(2938), SITE(157561)); ({ const Value t247427[] = {gl_104422, made(SHAPE(2425), {w_104418, h4_104420, Value(hy2_104449), here3_104454, get(self, NM(126), SITE(157562)), get(self, NM(12), SITE(157563)), J4_104444})}; invoke(t247426, NM(754), SITE(157564), t247427, uint32_t(2)); }); });
}
// one11 149134
Value f17722(Value i_104588, Value gl_104580, Value lit8_104576) { 
(void)({ const Value t247472 = gl_104580; ({ const Value t247473[] = {get(i_104588, NM(174), SITE(157602))}; invoke(t247472, NM(1128), SITE(157603), t247473, uint32_t(1)); }); });
(void)({ const Value t247474 = gl_104580; ({ const Value t247475[] = {TX(3274), (truthy(({ const Value t247478 = get(i_104588, NM(66), SITE(157605)); !truthy(t247478) ? t247478 : Value(less(element(get(i_104588, NM(66), SITE(157606)), 0.0), Value(0.0), 3)); })) ? ({ const Value t247476 = lit8_104576; ({ const Value t247477[] = {Value(function(w17723, "", 2, {i_104588}, 2))}; invoke(t247476, NM(16), SITE(157604), t247477, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t247474, NM(76), SITE(157607), t247475, uint32_t(2)); }); });
(void)({ const Value t247479 = gl_104580; ({ const Value t247480[] = {get(i_104588, NM(713), SITE(157608))}; invoke(t247479, NM(451), SITE(157609), t247480, uint32_t(1)); }); });
return undefined;
}
// function 149675
Value w17772(const Call& c) { (void)c;   const Value q2_105025 = c.fn->held_()[0];  Value i_105026 = c[0]; 
return ({ const Value t248431[] = {({ const Value t248432 = element(q2_105025, 1.0); ({ const Value t248433[] = {i_105026, add(i_105026, Value(2.0))}; invoke(t248432, NM(74), SITE(158419), t248433, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(158418)), undefined, t248431, uint32_t(2)); });
}
// lay5 150002
Value f17811(Value a2_105223, Value b_105224, Value o_105225, Value X_105226, double Y_105227, Value w2_105228, Value h4_105229, Value f__105207, Value x_105176, Value all6_105208, bool two11_105205, Value under__105204) { 
if (less(f__105207, Value(1.0), 0)) {
{
(void)({ const Value t249063 = x_105176; ({ const Value t249064[] = {o_105225, X_105226, Value(Y_105227), w2_105228, h4_105229}; invoke(t249063, NM(47), SITE(159102), t249064, uint32_t(5)); }); });
(void)({ const double t249065 = (num(all6_105208) * num(f__105207)); set(x_105176, NM(30), Value(t249065), SITE(159103)); t249065; });
}
}
if (less(f__105207, Value(0.0), 1)) {
(void)({ const Value t249066 = x_105176; ({ const Value t249067[] = {a2_105223, X_105226, Value(Y_105227), w2_105228, h4_105229}; invoke(t249066, NM(47), SITE(159104), t249067, uint32_t(5)); }); });
}
if ((two11_105205 && less(f__105207, Value(0.0), 1))) {
{
(void)({ const double t249068 = ((num(all6_105208) * num(under__105204)) * num(f__105207)); set(x_105176, NM(30), Value(t249068), SITE(159105)); t249068; });
(void)({ const Value t249069 = x_105176; ({ const Value t249070[] = {b_105224, X_105226, Value(Y_105227), w2_105228, h4_105229}; invoke(t249069, NM(47), SITE(159106), t249070, uint32_t(5)); }); });
}
}
(void)({ const Value t249071 = all6_105208; set(x_105176, NM(30), t249071, SITE(159107)); t249071; });
return undefined;
}
// clear 150143
Value w17826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t249128 = 0.0; set(self, NM(126), Value(t249128), SITE(159167)); t249128; });
(void)({ const double t249134 = ({ const double t249133 = ({ const double t249132 = ({ const double t249131 = ({ const double t249130 = ({ const double t249129 = 0.0; set(self, NM(584), Value(t249129), SITE(159168)); t249129; }); set(self, NM(899), Value(t249130), SITE(159169)); t249130; }); set(self, NM(3714), Value(t249131), SITE(159170)); t249131; }); set(self, NM(458), Value(t249132), SITE(159171)); t249132; }); set(self, NM(285), Value(t249133), SITE(159172)); t249133; }); set(self, NM(2966), Value(t249134), SITE(159173)); t249134; });
(void)({ const bool t249135 = true; set(self, NM(1390), Value(t249135), SITE(159174)); t249135; });
(void)({ const double t249136 = 0.0; set(self, NM(3715), Value(t249136), SITE(159175)); t249136; });
(void)({ const Value t249137 = get(self, NM(818), SITE(159176)); ({ const Value t249138[] = {Value(0.0)}; invoke(t249137, NM(204), SITE(159177), t249138, uint32_t(1)); }); });
(void)({ const Value t249139 = get(self, NM(3713), SITE(159178)); ({ const Value t249140[] = {Value(0.0)}; invoke(t249139, NM(204), SITE(159179), t249140, uint32_t(1)); }); });
return undefined;
}
// smooth2 151162
Value w17891(const Call& c) { (void)c;     Value T6_105791 = c[0]; Value i_105792 = c[1]; Value f3_105793 = c[2]; 
double n3_105794 = (num(lengthOf(T6_105791, SITE(159920))) - 1.0); Value b_105795 = element(T6_105791, i_105792); Value c2_105796 = element(T6_105791, Jmin(n3_105794, num(add(i_105792, Value(1.0))))); Value a2_105797 = (truthy(i_105792) ? element(T6_105791, (num(i_105792) - 1.0)) : b_105795); Value d_105798 = element(T6_105791, Jmin(n3_105794, num(add(i_105792, Value(2.0)))));
return add(b_105795, Value(({ double t250095 = (0.5 * num(f3_105793)); (t250095 * ({ double t250094 = (num(c2_105796) - num(a2_105797)); (t250094 + (num(f3_105793) * ({ double t250093 = (({ double t250092 = ({ double t250091 = (2.0 * num(a2_105797)); (t250091 - (5.0 * num(b_105795))); }); (t250092 + (4.0 * num(c2_105796))); }) - num(d_105798)); (t250093 + (num(f3_105793) * (num(add(Value((3.0 * (num(b_105795) - num(c2_105796)))), d_105798)) - num(a2_105797)))); }))); })); })));
}
// heads 151313
Value w17910(const Call& c) { Globals& G = *now_; (void)c;     Value o_105852 = c[0]; 
return ({ const Value t250224[] = {o_105852, Value(G.STAND2_5032), Value((-2.0)), Value((-4.0)), TX(60), TX(60)}; call(G.pose3_5048, undefined, t250224, uint32_t(6)); });
}
// called 155684
Value w18241(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107877 = c[0]; 
return ({ const Value t256537 = ({ const Value t256536[] = {get(c2_107877, NM(495), SITE(165645))}; call(G.own7_5150, undefined, t256536, uint32_t(1)); }); truthy(t256537) ? t256537 : get(get(c2_107877, NM(1266), SITE(165646)), NM(91), SITE(165647)); });
}
// function 157807
Value w18415(const Call& c) { (void)c;   const Value c2_108641 = c.fn->held_()[0];  Value l_108644 = c[0]; 
return Value(({ Value t258666 = get(l_108644, NM(80), SITE(167713)); equal(t258666, get(c2_108641, NM(104), SITE(167714))); }));
}
// worry 158806
Value w18513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108919 = get(self, NM(219), SITE(169010));
if (truthy(({ const Value t259821 = ({ const Value t259820 = ({ const bool t259818 = (looseEqual(get(n3_108919, NM(4010), SITE(169011)), null) || !truthy(get(n3_108919, NM(1318), SITE(169012)))); t259818 ? Value(t259818) : get(n3_108919, NM(2059), SITE(169013)); }); truthy(t259820) ? t259820 : Value(({ Value t259819 = get(self, NM(174), SITE(169014)); less(t259819, get(n3_108919, NM(4010), SITE(169015)), 0); })); }); truthy(t259821) ? t259821 : Value(less(get(n3_108919, NM(4011), SITE(169016)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t259822 = n3_108919; const Value t259824 = get(t259822, NM(4011), SITE(169017)); const double t259825 = (num(t259824) + 1.0); set(t259822, NM(4011), Value(t259825), SITE(169018)); t259825; });
(void)({ const Value t259828 = ({ Value t259827 = add(get(self, NM(174), SITE(169019)), Value(5.0)); add(t259827, Value((5.0 * num(({ const Value t259826 = self; invoke(t259826, NM(1383), SITE(169020), nullptr, uint32_t(0)); }))))); }); set(n3_108919, NM(4010), t259828, SITE(169021)); t259828; });
if (({ Value t259830 = ({ const Value t259829 = self; invoke(t259829, NM(1383), SITE(169022), nullptr, uint32_t(0)); }); less(t259830, Value((0.35 + (0.5 * num(get(self, NM(3977), SITE(169023)))))), 0); })) {
(void)({ const Value t259831 = self; ({ const Value t259832[] = {Value(3.0), listed({TX(14408), TX(14409), TX(14405)}), made(SHAPE(2561), {Value(0.25)})}; invoke(t259831, NM(1103), SITE(169024), t259832, uint32_t(3)); }); });
}
return undefined;
}
// function 159247
Value w18575(const Call& c) { (void)c;     Value v_109123 = c[0]; 
(void)({ const Value t260674 = null; set(v_109123, NM(870), t260674, SITE(169849)); t260674; });
return undefined;
}
// function 159494
Value w18619(const Call& c) { Globals& G = *now_; (void)c;     Value e_109222 = c[0]; 
return Value(({ double t261109 = ({ double t261108 = ({ double t261106 = ({ Value t261103 = ({ const Value t261101[] = {e_109222, TX(14431), TX(14434)}; call(G.at16_5322, undefined, t261101, uint32_t(3)); }); (num(t261103) * num(({ Value t261102 = get(e_109222, NM(607), SITE(170200)); add(t261102, Value((0.7 * num(get(e_109222, NM(426), SITE(170201)))))); }))); }); (t261106 * num(({ const Value t261104 = e_109222; ({ const Value t261105[] = {Value(105.0), Value(190.0)}; invoke(t261104, NM(678), SITE(170202), t261105, uint32_t(2)); }); }))); }); (t261108 * num(({ const Value t261107[] = {get(e_109222, NM(490), SITE(170203)), Value(8.0), Value(13.0)}; call(G.up3_5320, undefined, t261107, uint32_t(3)); }))); }); (t261109 * (truthy(get(e_109222, NM(1441), SITE(170204))) ? 1.5 : 0.9)); }));
}
// function 159562
Value w18683(const Call& c) { Globals& G = *now_; (void)c;     Value e_109286 = c[0]; 
return Value((({ Value t261574 = ({ Value t261571 = ({ const Value t261569[] = {e_109286, TX(14447), TX(13074)}; call(G.at16_5322, undefined, t261569, uint32_t(3)); }); add(t261571, Value((0.4 * num(({ const Value t261570[] = {e_109286, TX(13070), TX(14452), TX(14448)}; call(G.at16_5322, undefined, t261570, uint32_t(4)); }))))); }); (num(t261574) * num(({ Value t261573 = ({ double t261572 = (0.6 * num(get(e_109286, NM(576), SITE(170421)))); add(Value(t261572), get(e_109286, NM(426), SITE(170422))); }); add(t261573, Value((0.5 * num(get(e_109286, NM(607), SITE(170423)))))); }))); }) * 0.7));
}
// function 159574
Value w18693(const Call& c) { Globals& G = *now_; (void)c;     Value e_109296 = c[0]; 
return Value((({ Value t261627 = ({ const Value t261624[] = {e_109296, TX(14453), TX(2100), TX(14454), TX(14455), TX(13260)}; call(G.at16_5322, undefined, t261624, uint32_t(6)); }); (num(t261627) * num(({ Value t261626 = ({ double t261625 = (0.7 * num(get(e_109296, NM(576), SITE(170453)))); add(Value(t261625), get(e_109296, NM(426), SITE(170454))); }); add(t261626, Value((0.5 * num(get(e_109296, NM(607), SITE(170455)))))); }))); }) * 0.9));
}
// function 159641
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value e_109359 = c[0]; 
return Value((({ double t262140 = ({ Value t262137 = (equal(get(e_109359, NM(104), SITE(170672)), TX(493)) ? ({ const Value t262133[] = {e_109359, TX(2229), TX(13070), TX(14448), TX(14477), TX(13101), TX(14478)}; call(G.at16_5322, undefined, t262133, uint32_t(7)); }) : Value((0.5 * num(({ const Value t262134[] = {e_109359, TX(14453), TX(14455), TX(2100)}; call(G.at16_5322, undefined, t262134, uint32_t(4)); }))))); (num(t262137) * num(add(({ const Value t262135 = e_109359; ({ const Value t262136[] = {Value(1300.0)}; invoke(t262135, NM(450), SITE(170673), t262136, uint32_t(1)); }); }), Value(0.3)))); }); (t262140 * num(({ Value t262139 = ({ Value t262138 = get(e_109359, NM(4061), SITE(170674)); add(t262138, get(e_109359, NM(426), SITE(170675))); }); add(t262139, Value((0.3 * num(get(e_109359, NM(576), SITE(170676)))))); }))); }) * 0.7));
}
// function 159818
Value w18872(const Call& c) { (void)c;     Value e_109483 = c[0]; 
return Value(({ Value t262784 = ({ Value t262781 = ({ Value t262780 = get(e_109483, NM(607), SITE(171002)); add(t262780, Value((0.7 * num(get(e_109483, NM(426), SITE(171003)))))); }); add(t262781, Value((0.5 * num(get(e_109483, NM(4061), SITE(171004)))))); }); (num(t262784) * (truthy(({ const Value t262782 = e_109483; ({ const Value t262783[] = {TX(492)}; invoke(t262782, NM(81), SITE(171005), t262783, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// one11 160359
Value w19030(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_109805 = c.fn->held_()[0]; const double L5_109807 = num(c.fn->held_()[1]);  Value x_109816 = c[0]; Value z2_109817 = c[1]; Value wait_109818 = c[2]; 
return ({ const Value t264306 = get(self, NM(2161), SITE(172184)); ({ const Value t264307[] = {made(SHAPE(2591), {add(get(self, NM(174), SITE(172185)), wait_109818), Value(function(w19031, "do", 0, {k_109805, x_109816, z2_109817, Value(L5_109807), self}, 2))})}; invoke(t264306, NM(2), SITE(172186), t264307, uint32_t(1)); }); });
}
// D11 161190
Value f19126(Value s2_110153, Value c2_110140) { 
Value d_110154 = ({ const Value t265670 = c2_110140; ({ const Value t265671[] = {Value(0.4)}; invoke(t265670, NM(4038), SITE(173521), t265671, uint32_t(1)); }); });
(void)({ const Value t265672 = s2_110153; set(get(d_110154, NM(4039), SITE(173522)), NM(114), t265672, SITE(173523)); t265672; });
return d_110154;
}
// n3 161548
Value f19149(double k_110307, double p_110308, Value t_110298) { Globals& G = *now_; 
return ({ const Value t266170[] = {Value(83.0), Value(k_110307), Value((num(t_110298) / p_110308))}; call(G.noise_269, undefined, t266170, uint32_t(3)); });
}
// plan 162644
Value w19329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_110878 = c[0]; Value h4_110879 = c[1]; 
Value A3_110880 = ({ Value t267811 = G.ART2_708; element(t267811, get(self, NM(495), SITE(175479))); }); Value v_110881 = get(self, NM(296), SITE(175480)); Value len3_110882 = lengthOf(A3_110880, SITE(175481)); double k_110883 = ({ double t267814 = (num(w_110878) / num(({ Value t267812 = add(len3_110882, Value(G.LEFT2_5401)); add(t267812, Value(G.RIGHT2_5402)); }))); double t267815 = ({ double t267813 = (num(h4_110879) * 0.43); (t267813 / num(get(A3_110880, NM(42), SITE(175482)))); }); Jmin(Jmin(t267814, t267815), (num(h4_110879) * 0.3)); }); double g_110884 = Jround((num(h4_110879) - num(({ const Value t267816[] = {Value((0.96 * k_110883)), Value((num(h4_110879) * 0.15)), Value((num(h4_110879) * 0.27))}; call(G.clamp26_5397, undefined, t267816, uint32_t(3)); })))); double rest5_110885 = (num(w_110878) - (k_110883 * num(({ Value t267817 = add(len3_110882, Value(G.LEFT2_5401)); add(t267817, Value(G.RIGHT2_5402)); }))));
(void)({ const double t267818 = k_110883; set(v_110881, NM(152), Value(t267818), SITE(175483)); t267818; });
(void)({ const double t267819 = g_110884; set(v_110881, NM(8), Value(t267819), SITE(175484)); t267819; });
(void)({ const Value t267820 = w_110878; set(v_110881, NM(4), t267820, SITE(175485)); t267820; });
(void)({ const Value t267821 = h4_110879; set(v_110881, NM(140), t267821, SITE(175486)); t267821; });
(void)({ const double t267823 = ({ double t267822 = ((G.LEFT2_5401 * k_110883) + (rest5_110885 * 0.47)); (t267822 - (num(get(A3_110880, NM(394), SITE(175487))) * k_110883)); }); set(self, NM(331), Value(t267823), SITE(175488)); t267823; });
(void)({ const double t267824 = (rest5_110885 / k_110883); set(self, NM(2241), Value(t267824), SITE(175489)); t267824; });
(void)({ const double t267825 = (g_110884 - (0.3 * k_110883)); set(self, NM(158), Value(t267825), SITE(175490)); t267825; });
(void)({ const double t267826 = (g_110884 - (0.2 * k_110883)); set(self, NM(481), Value(t267826), SITE(175491)); t267826; });
Value sw_110886 = ({ const Value t267827[] = {Value((num(w_110878) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp26_5397, undefined, t267827, uint32_t(3)); });
double y02_110887 = Jmax(15.0, (num(h4_110879) * 0.1)); Value sh4_110888 = ({ const Value t267828[] = {Value((((g_110884 - (num(get(A3_110880, NM(42), SITE(175492))) * k_110883)) - 7.0) - y02_110887)), Value(38.0), Value((num(sw_110886) * 0.46))}; call(G.clamp26_5397, undefined, t267828, uint32_t(3)); });
Value E2_110889 = ({ Value t267830; t267830 = ({ const Value t267831 = get(A3_110880, NM(313), SITE(175493)); if (t267831.none()) goto L267829; element(t267831, 0.0); }); L267829: t267830; }); double hose2_110890 = (truthy(({ const Value t267840 = ({ const Value t267838 = ({ const Value t267837 = ({ const Value t267836 = E2_110889; !truthy(t267836) ? t267836 : Value(!truthy(({ const Value t267835[] = {get(self, NM(495), SITE(175498))}; call(G.stubs_2499, undefined, t267835, uint32_t(1)); }))); }); !truthy(t267837) ? t267837 : Value(!equal(get(get(self, NM(2201), SITE(175499)), NM(83), SITE(175500)), TX(558))); }); !truthy(t267838) ? t267838 : Value(less(get(E2_110889, NM(8), SITE(175501)), Value(1.6), 2)); }); !truthy(t267840) ? t267840 : Value(({ Value t267839 = get(E2_110889, NM(7), SITE(175502)); less(t267839, add(get(A3_110880, NM(394), SITE(175503)), Value(0.5)), 2); })); })) ? (num(({ const Value t267832 = get(self, NM(296), SITE(175494)); ({ const Value t267833[] = {Value(({ Value t267834 = get(E2_110889, NM(7), SITE(175495)); Jmin(num(t267834), num(get(A3_110880, NM(394), SITE(175496)))); }))}; invoke(t267832, NM(477), SITE(175497), t267833, uint32_t(1)); }); })) - (0.7 * k_110883)) : 0.0);
if (truthy(hose2_110890)) {
(void)(sw_110886 = ({ const Value t267841[] = {Value((num(add(({ const Value t267842 = get(self, NM(296), SITE(175504)); ({ const Value t267843[] = {get(A3_110880, NM(166), SITE(175505))}; invoke(t267842, NM(477), SITE(175506), t267843, uint32_t(1)); }); }), Value((1.95 * k_110883)))) - hose2_110890)), Value(Jmin(130.0, num(sw_110886))), sw_110886}; call(G.clamp26_5397, undefined, t267841, uint32_t(3)); }));
}
(void)({ const Value t267849 = listed({({ const Value t267844[] = {Value(Jmax(({ Value t267848 = ({ const Value t267845 = get(self, NM(296), SITE(175507)); ({ const Value t267846[] = {Value((num(({ Value t267847 = get(A3_110880, NM(394), SITE(175508)); add(t267847, get(A3_110880, NM(166), SITE(175509))); })) / 2.0))}; invoke(t267845, NM(477), SITE(175510), t267846, uint32_t(1)); }); }); (num(t267848) - (num(sw_110886) / 2.0)); }), hose2_110890)), Value(8.0), Value(((num(w_110878) - num(sw_110886)) - 8.0))}; call(G.clamp26_5397, undefined, t267844, uint32_t(3)); }), Value(y02_110887), sw_110886, sh4_110888}); set(self, NM(621), t267849, SITE(175511)); t267849; });
if (truthy(({ const Value t267851 = get(self, NM(103), SITE(175512)); !truthy(t267851) ? t267851 : ({ const Value t267850[] = {get(self, NM(495), SITE(175513))}; call(G.stubs_2499, undefined, t267850, uint32_t(1)); }); }))) {
{
double a2_110891 = (num(({ const Value t267852 = get(self, NM(296), SITE(175514)); ({ const Value t267853[] = {get(element(({ const Value t267854[] = {get(self, NM(495), SITE(175515))}; call(G.pipesOf2_2498, undefined, t267854, uint32_t(1)); }), 0.0), NM(7), SITE(175516))}; invoke(t267852, NM(477), SITE(175517), t267853, uint32_t(1)); }); })) - 8.0);
if (((a2_110891 - num(sw_110886)) < 8.0)) {
(void)(sw_110886 = Value(Jmax(100.0, (a2_110891 - 8.0))));
}
(void)({ const Value t267856 = listed({Value(Jmax(8.0, ({ Value t267855 = element(get(self, NM(621), SITE(175518)), 0.0); Jmin(num(t267855), (a2_110891 - num(sw_110886))); }))), Value(y02_110887), sw_110886, sh4_110888}); set(self, NM(621), t267856, SITE(175519)); t267856; });
}
}
return undefined;
}
// one11 163106
Value w19352(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_111080 = c.fn->held_()[0]; const Value X_111071 = c.fn->held_()[1]; const Value o_111079 = c.fn->held_()[2]; const Value g_111072 = c.fn->held_()[3]; const Value k_111070 = c.fn->held_()[4]; const Value x_111069 = c.fn->held_()[5];  Value a2_111082 = c[0]; Value ya_111083 = c[1]; Value b_111084 = c[2]; Value far8_111085 = c[3]; 
double way4_111086 = (Jsign((num(a2_111082) - num(b_111084))) * num(u_111080)); double L5_111087 = Jhypot((num(a2_111082) - num(b_111084)), num(ya_111083)); double sag_111088 = ((way4_111086 < 0.0) ? std::sqrt(((0.375 * L5_111087) * (0.0015 - way4_111086))) : (0.024 * std::exp(((-way4_111086) * 90.0)))); Value tight2_111089 = ({ const Value t268447[] = {Value((way4_111086 / 0.05))}; call(G.clamp26_5397, undefined, t268447, uint32_t(1)); }); double hum2_111090 = ({ double t268449 = (num(tight2_111089) * 0.8); (t268449 * std::sin(({ double t268448 = (num(get(self, NM(502), SITE(175921))) * 173.0); (t268448 + (num(b_111084) * 9.0)); }))); }); Value xa_111091 = ({ const Value t268450[] = {add(a2_111082, o_111079)}; call(X_111071, undefined, t268450, uint32_t(1)); }); double y02_111092 = (num(g_111072) - (num(ya_111083) * num(k_111070))); Value xb_111093 = ({ const Value t268451[] = {b_111084}; call(X_111071, undefined, t268451, uint32_t(1)); }); double mx_111094 = (num(add(xa_111091, xb_111093)) / 2.0); double my_111095 = ({ Value t268453 = add(g_111072, Value(1.2)); Jmin(num(t268453), (({ double t268452 = (num(add(Value(y02_111092), g_111072)) / 2.0); (t268452 + ((2.0 * sag_111088) * num(k_111070))); }) + hum2_111090)); }); double q2_111096 = (((way4_111086 < 0.0) && less(Value(my_111095), g_111072, 1)) ? 1.1 : 1.0);
for (Walk t268454(listed({listed({TX(14591), Value((truthy(far8_111085) ? 2.4 : 3.2))}), listed({(truthy(far8_111085) ? TX(14592) : (less(tight2_111089, Value(0.5), 1) ? TX(14593) : TX(14594))), Value(((truthy(far8_111085) ? 1.2 : 1.8) * q2_111096))})})); t268454.next();) { const Value t268455 = listOf(t268454.now()); Value c2_111101 = element(t268455, 0.0); Value l_111102 = element(t268455, 1.0);
{
(void)({ const Value t268456 = c2_111101; set(x_111069, NM(289), t268456, SITE(175922)); t268456; });
(void)({ const Value t268457 = l_111102; set(x_111069, NM(290), t268457, SITE(175923)); t268457; });
(void)({ const Value t268458 = x_111069; invoke(t268458, NM(119), SITE(175924), nullptr, uint32_t(0)); });
(void)({ const Value t268459 = x_111069; ({ const Value t268460[] = {xa_111091, Value(y02_111092)}; invoke(t268459, NM(326), SITE(175925), t268460, uint32_t(2)); }); });
(void)({ const Value t268461 = x_111069; ({ const Value t268462[] = {Value(mx_111094), Value(my_111095), xb_111093, Value((num(g_111072) - 1.5))}; invoke(t268461, NM(327), SITE(175926), t268462, uint32_t(4)); }); });
(void)({ const Value t268463 = x_111069; invoke(t268463, NM(291), SITE(175927), nullptr, uint32_t(0)); });
}
}
if (truthy(far8_111085)) {
return undefined;
}
double f3_111097 = 0.7; double h4_111098 = (1.0 - f3_111097); double rx_111099 = ({ double t268464 = (((h4_111098 * h4_111098) * num(xa_111091)) + (((2.0 * h4_111098) * f3_111097) * mx_111094)); (t268464 + ((f3_111097 * f3_111097) * num(xb_111093))); }); double ry_111100 = ((((h4_111098 * h4_111098) * y02_111092) + (((2.0 * h4_111098) * f3_111097) * my_111095)) + ((f3_111097 * f3_111097) * (num(g_111072) - 1.5)));
(void)({ const Value t268465 = x_111069; invoke(t268465, NM(35), SITE(175928), nullptr, uint32_t(0)); });
(void)({ const Value t268466 = x_111069; ({ const Value t268467[] = {Value(rx_111099), Value(ry_111100)}; invoke(t268466, NM(187), SITE(175929), t268467, uint32_t(2)); }); });
(void)({ const Value t268468 = x_111069; ({ const Value t268469[] = {Value(({ double t268471 = ((h4_111098 * (my_111095 - y02_111092)) + (f3_111097 * ((num(g_111072) - 1.5) - my_111095))); std::atan2(t268471, ({ double t268470 = (h4_111098 * (mx_111094 - num(xa_111091))); (t268470 + (f3_111097 * (num(xb_111093) - mx_111094))); })); }))}; invoke(t268468, NM(279), SITE(175930), t268469, uint32_t(1)); }); });
(void)({ const Value t268472 = TX(14056); set(x_111069, NM(27), t268472, SITE(175931)); t268472; });
(void)({ const Value t268473 = G.INK8_5400; set(x_111069, NM(289), t268473, SITE(175932)); t268473; });
(void)({ const double t268474 = 0.7; set(x_111069, NM(290), Value(t268474), SITE(175933)); t268474; });
(void)({ const Value t268475 = x_111069; invoke(t268475, NM(119), SITE(175934), nullptr, uint32_t(0)); });
(void)({ const Value t268476 = x_111069; ({ const Value t268477[] = {Value(((-0.08) * num(k_111070))), Value(((-0.055) * num(k_111070))), Value((0.16 * num(k_111070))), Value((0.1 * num(k_111070)))}; invoke(t268476, NM(120), SITE(175935), t268477, uint32_t(4)); }); });
(void)({ const Value t268478 = x_111069; invoke(t268478, NM(204), SITE(175936), nullptr, uint32_t(0)); });
(void)({ const Value t268479 = x_111069; invoke(t268479, NM(291), SITE(175937), nullptr, uint32_t(0)); });
(void)({ const Value t268480 = x_111069; invoke(t268480, NM(40), SITE(175938), nullptr, uint32_t(0)); });
(void)({ const Value t268481 = TX(14579); set(x_111069, NM(289), t268481, SITE(175939)); t268481; });
(void)({ const double t268482 = 1.4; set(x_111069, NM(290), Value(t268482), SITE(175940)); t268482; });
(void)({ const Value t268483 = x_111069; invoke(t268483, NM(119), SITE(175941), nullptr, uint32_t(0)); });
(void)({ const Value t268484 = x_111069; ({ const Value t268485[] = {xb_111093, Value((num(g_111072) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_111070)))), Value(M_PI), Value(G.TAU66_5398)}; invoke(t268484, NM(275), SITE(175942), t268485, uint32_t(5)); }); });
(void)({ const Value t268486 = x_111069; invoke(t268486, NM(291), SITE(175943), nullptr, uint32_t(0)); });
return undefined;
}
// step 165248
Value w19568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271155 = c[0]; needObject(t271155); Value v_112191 = get(t271155, NM(296), SITE(178325)); Value dt_112192 = get(t271155, NM(2636), SITE(178326)); Value dock_112193 = get(t271155, NM(1098), SITE(178327)); Value t271156 = get(t271155, NM(2026), SITE(178328)); if (t271156.undef()) t271156 = Value(0.0); Value gas_112194 = t271156; Value t271157 = get(t271155, NM(476), SITE(178329)); if (t271157.undef()) t271157 = Value(0.0); Value box11_112195 = t271157; Value t271158 = get(t271155, NM(38), SITE(178330)); if (t271158.undef()) t271158 = Value(1.0); Value gear_112196 = t271158; Value t271159 = get(t271155, NM(0), SITE(178331)); if (t271159.undef()) t271159 = Value(2000.0); Value rpm_112197 = t271159; Value t271160 = get(t271155, NM(2024), SITE(178332)); if (t271160.undef()) t271160 = Value(800.0); Value idle5_112198 = t271160; Value t271161 = get(t271155, NM(2005), SITE(178333)); if (t271161.undef()) t271161 = Value(6000.0); Value redline_112199 = t271161; Value t271162 = get(t271155, NM(2595), SITE(178334)); if (t271162.undef()) t271162 = Value(0.0); Value shifting_112200 = t271162; Value t271163 = get(t271155, NM(1839), SITE(178335)); if (t271163.undef()) t271163 = Value(false); Value stall3_112201 = t271163; Value t271164 = get(t271155, NM(2609), SITE(178336)); if (t271164.undef()) t271164 = Value(0.0); Value cruise_112202 = t271164; Value t271165 = get(t271155, NM(191), SITE(178337)); if (t271165.undef()) t271165 = Value(0.0); Value foot8_112203 = t271165; Value t271166 = get(t271155, NM(484), SITE(178338)); if (t271166.undef()) t271166 = Value(false); Value own9_112204 = t271166; Value t271167 = get(t271155, NM(1134), SITE(178339)); if (t271167.undef()) t271167 = null; Value lead_112205 = t271167; Value t271168 = get(t271155, NM(803), SITE(178340)); if (t271168.undef()) t271168 = Value(0.0); Value pedal2_112206 = t271168; 
Value i_112207 = ({ Value t271170; t271170 = ({ const Value t271171 = get(dock_112193, NM(710), SITE(178341)); if (t271171.none()) goto L271169; get(t271171, NM(779), SITE(178342)); }); L271169: t271170; }); Value past_112208 = ({ const Value t271181 = ({ const Value t271175 = get(dock_112193, NM(664), SITE(178343)); !truthy(t271175) ? t271175 : Value(equal(({ Value t271173; t271173 = ({ const Value t271174 = i_112207; if (t271174.none()) goto L271172; get(t271174, NM(83), SITE(178344)); }); L271172: t271173; }), TX(54))); }); !truthy(t271181) ? t271181 : ({ const Value t271176 = regex(TX(14659), ""); ({ const Value t271177[] = {({ Value t271179; t271179 = ({ const Value t271180 = get(dock_112193, NM(2453), SITE(178345)); if (t271180.none()) goto L271178; get(t271180, NM(715), SITE(178346)); }); L271178: t271179; })}; invoke(t271176, NM(72), SITE(178347), t271177, uint32_t(1)); }); }); }); Value going2_112209 = ({ const Value t271183 = ({ const Value t271182 = get(dock_112193, NM(639), SITE(178348)); truthy(t271182) ? t271182 : get(dock_112193, NM(664), SITE(178349)); }); !truthy(t271183) ? t271183 : Value(!truthy(past_112208)); });
if ((!truthy(going2_112209) || !truthy(i_112207))) {
{
Value v0_112221 = (truthy(({ const Value t271184 = get(self, NM(220), SITE(178351)); !truthy(t271184) ? t271184 : Value(!truthy(get(self, NM(1952), SITE(178352)))); })) ? get(self, NM(1761), SITE(178350)) : Value(0.0));
if (truthy(({ const Value t271186 = ({ const Value t271185 = get(self, NM(220), SITE(178353)); truthy(t271185) ? t271185 : get(self, NM(1891), SITE(178354)); }); truthy(t271186) ? t271186 : get(self, NM(4178), SITE(178355)); }))) {
(void)({ const Value t271187 = self; invoke(t271187, NM(530), SITE(178356), nullptr, uint32_t(0)); });
}
return (((less(v0_112221, Value(0.0), 1) && less(gas_112194, Value(0.05), 0)) && less(foot8_112203, Value(0.05), 0)) ? made(SHAPE(2699), {Value(0.0), Value(0.0), Value(false), listed({TX(5040)}), v0_112221}) : null);
}
}
if (!equal(get(self, NM(4178), SITE(178357)), i_112207)) {
{
(void)({ const Value t271188 = self; invoke(t271188, NM(530), SITE(178358), nullptr, uint32_t(0)); });
(void)({ const Value t271189 = i_112207; set(self, NM(4178), t271189, SITE(178359)); t271189; });
}
}
Value act5_112210 = Value(array());
if (less(dt_112192, Value(0.0), 1)) {
{
(void)({ const Value t271190 = self; const Value t271192 = get(t271190, NM(174), SITE(178360)); const Value t271193 = add(t271192, dt_112192); set(t271190, NM(174), t271193, SITE(178361)); t271193; });
(void)({ const Value t271194 = self; const Value t271196 = get(t271194, NM(1069), SITE(178362)); const Value t271197 = add(t271196, dt_112192); set(t271194, NM(1069), t271197, SITE(178363)); t271197; });
if (looseEqual(get(self, NM(1305), SITE(178364)), null)) {
{
(void)({ const Value t271198 = v_112191; set(self, NM(1305), t271198, SITE(178365)); t271198; });
(void)({ const double t271199 = 0.0; set(self, NM(1069), Value(t271199), SITE(178366)); t271199; });
}
} else {
if (less(get(self, NM(1069), SITE(178367)), Value(0.25), 1)) {
{
Value now4_112222 = ({ const Value t271200[] = {Value(({ double t271201 = (num(get(self, NM(1305), SITE(178368))) - num(v_112191)); (t271201 / num(get(self, NM(1069), SITE(178369)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp29_5475, undefined, t271200, uint32_t(3)); });
(void)({ const Value t271202 = self; const Value t271204 = get(t271202, NM(2663), SITE(178370)); const Value t271205 = add(t271204, Value(((num(now4_112222) - num(get(self, NM(2663), SITE(178371)))) * 0.6))); set(t271202, NM(2663), t271205, SITE(178372)); t271205; });
(void)({ const Value t271206 = v_112191; set(self, NM(1305), t271206, SITE(178373)); t271206; });
(void)({ const double t271207 = 0.0; set(self, NM(1069), Value(t271207), SITE(178374)); t271207; });
if (truthy(shifting_112200)) {
{
}
} else {
if (less(v_112191, Value(5.0), 0)) {
{
if (truthy(({ const Value t271211 = ({ const bool t271208 = (less(v_112191, Value(0.4), 1) && less(get(self, NM(129), SITE(178375)), Value(0.003), 1)); !t271208 ? Value(t271208) : get(self, NM(1536), SITE(178376)); }); !truthy(t271211) ? t271211 : Value(({ Value t271210 = get(self, NM(2663), SITE(178377)); less(t271210, Value((num(({ const Value t271209 = get(self, NM(2525), SITE(178378)); truthy(t271209) ? t271209 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t271213 = Jmin(0.6, ({ Value t271212 = get(self, NM(152), SITE(178379)); (num(t271212) * (less(get(self, NM(129), SITE(178380)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(152), Value(t271213), SITE(178381)); t271213; });
}
}
} else {
if ((less(get(self, NM(129), SITE(178382)), Value(0.008), 0) && less(get(self, NM(127), SITE(178383)), Value(0.02), 0))) {
{
if (((less(cruise_112202, Value(0.0), 1) || less(gas_112194, Value(0.05), 1)) || less(pedal2_112206, Value(0.05), 1))) {
{
}
} else {
if (less(get(self, NM(882), SITE(178384)), Value(0.0), 1)) {
{
(void)({ const Value t271214 = now4_112222; set(self, NM(2663), t271214, SITE(178385)); t271214; });
(void)({ const double t271215 = Jmax(0.0, num(now4_112222)); set(self, NM(2055), Value(t271215), SITE(178386)); t271215; });
(void)({ const Value t271216 = v_112191; set(self, NM(4179), t271216, SITE(178387)); t271216; });
(void)({ const double t271217 = 0.0; set(self, NM(882), Value(t271217), SITE(178388)); t271217; });
}
} else {
(void)({ const Value t271218 = self; const Value t271220 = get(t271218, NM(2055), SITE(178389)); const Value t271221 = add(t271220, Value((({ Value t271223 = ({ const Value t271222[] = {get(self, NM(2663), SITE(178390)), Value(0.0), Value(9.0)}; call(G.clamp29_5475, undefined, t271222, uint32_t(3)); }); (num(t271223) - num(get(self, NM(2055), SITE(178391)))); }) * 0.5))); set(t271218, NM(2055), t271221, SITE(178392)); t271221; });
(void)({ const Value t271224 = v_112191; set(self, NM(4179), t271224, SITE(178393)); t271224; });
}
}
}
} else {
if ((less(get(self, NM(129), SITE(178394)), Value(0.015), 1) && ({ Value t271227 = get(self, NM(2663), SITE(178395)); less(t271227, add(({ const Value t271225 = self; ({ const Value t271226[] = {v_112191}; invoke(t271225, NM(756), SITE(178396), t271226, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t271228 = self; const Value t271230 = get(t271228, NM(152), SITE(178397)); const Value t271231 = add(t271230, Value((({ Value t271237 = ({ const Value t271232[] = {Value(({ Value t271236 = get(self, NM(129), SITE(178398)); (num(t271236) / ({ Value t271235 = get(self, NM(2663), SITE(178399)); (num(t271235) - num(({ const Value t271233 = self; ({ const Value t271234[] = {v_112191}; invoke(t271233, NM(756), SITE(178400), t271234, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp29_5475, undefined, t271232, uint32_t(3)); }); (num(t271237) - num(get(self, NM(152), SITE(178401)))); }) * 0.25))); set(t271228, NM(152), t271231, SITE(178402)); t271231; });
} else {
if (less(get(self, NM(129), SITE(178403)), Value(0.03), 1)) {
(void)({ const double t271242 = ({ double t271241 = (truthy(({ const Value t271240 = get(self, NM(1536), SITE(178405)); !truthy(t271240) ? t271240 : Value(({ Value t271239 = get(self, NM(2663), SITE(178406)); less(t271239, Value((num(({ const Value t271238 = get(self, NM(2525), SITE(178407)); truthy(t271238) ? t271238 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(152), SITE(178404))))); Jmin(t271241, (num(get(self, NM(152), SITE(178408))) * 1.15)); }); set(self, NM(152), Value(t271242), SITE(178409)); t271242; });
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
if (truthy(get(self, NM(1891), SITE(178410)))) {
return null;
}
Value left_112211 = ({ Value t271246 = ({ Value t271244 = get(get(dock_112193, NM(710), SITE(178411)), NM(12), SITE(178412)); add(t271244, ({ const Value t271243 = get(dock_112193, NM(1500), SITE(178413)); truthy(t271243) ? t271243 : Value(0.0); })); }); add(t271246, ({ const Value t271245 = get(dock_112193, NM(642), SITE(178414)); truthy(t271245) ? t271245 : Value(0.0); })); }); double gate3_112212 = (({ Value t271247 = get(get(dock_112193, NM(710), SITE(178415)), NM(12), SITE(178416)); (num(t271247) - num(get(G.STOP_1480, NM(123), SITE(178417)))); }) + 6.0); Value inside13_112213 = ({ const Value t271248 = get(dock_112193, NM(664), SITE(178418)); truthy(t271248) ? t271248 : Value((gate3_112212 < 0.0)); });
if (less(v_112191, Value((-0.3)), 0)) {
return null;
}
double a2_112214 = ({ double t271249 = (num(v_112191) * num(v_112191)); (t271249 / (2.0 * Jmax(0.25, (num(left_112211) - 0.2)))); }); double a3_112215 = (truthy(({ const Value t271252 = lead_112205; !truthy(t271252) ? t271252 : Value(less(get(lead_112205, NM(296), SITE(178422)), v_112191, 0)); })) ? Jmin(3.5, ({ double t271251 = ({ double t271250 = Jpow((num(v_112191) - num(get(lead_112205, NM(296), SITE(178419)))), 2.0); (t271250 / (2.0 * Jmax(0.5, (num(get(lead_112205, NM(550), SITE(178420))) - 3.0)))); }); (t271251 + (less(get(lead_112205, NM(550), SITE(178421)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); bool push_112216 = less(gas_112194, Value(0.05), 1); Value never_112217 = ({ const Value t271253 = inside13_112213; !truthy(t271253) ? t271253 : Value((a2_112214 > (push_112216 ? G.MOST19_5474 : 9.5))); }); double need3_112218 = (truthy(({ const Value t271255 = get(self, NM(1155), SITE(178423)); truthy(t271255) ? t271255 : ({ const Value t271254 = never_112217; !truthy(t271254) ? t271254 : Value(!truthy(get(self, NM(220), SITE(178424)))); }); })) ? (a3_112215 * ((a3_112215 > 3.4) ? 3.0 : 1.0)) : Jmax(a2_112214, a3_112215));
if (truthy(({ const Value t271256 = inside13_112213; !truthy(t271256) ? t271256 : Value(!truthy(get(self, NM(1952), SITE(178425)))); }))) {
{
(void)({ const bool t271257 = true; set(self, NM(1952), Value(t271257), SITE(178426)); t271257; });
(void)({ const bool t271258 = less(gas_112194, Value(0.05), 1); set(self, NM(1567), Value(t271258), SITE(178427)); t271258; });
(void)({ const bool t271259 = less(foot8_112203, Value(0.05), 1); set(self, NM(1290), Value(t271259), SITE(178428)); t271259; });
}
}
if (less(foot8_112203, Value(0.05), 0)) {
(void)({ const bool t271260 = false; set(self, NM(1290), Value(t271260), SITE(178429)); t271260; });
}
if (less(gas_112194, Value(0.05), 0)) {
(void)({ const bool t271261 = false; set(self, NM(1567), Value(t271261), SITE(178430)); t271261; });
} else {
if (truthy(({ const Value t271263 = ({ const Value t271262 = inside13_112213; !truthy(t271262) ? t271262 : Value(!truthy(get(self, NM(1567), SITE(178431)))); }); !truthy(t271263) ? t271263 : Value(less(gas_112194, Value(0.25), 1)); }))) {
(void)({ const bool t271264 = true; set(self, NM(1891), Value(t271264), SITE(178432)); t271264; });
}
}
if (truthy(get(self, NM(1891), SITE(178433)))) {
{
(void)({ const bool t271265 = false; set(self, NM(220), Value(t271265), SITE(178434)); t271265; });
(void)({ const double t271266 = 0.0; set(self, NM(129), Value(t271266), SITE(178435)); t271266; });
return null;
}
}
(void)({ const Value t271271 = (truthy(({ const Value t271270 = ({ const Value t271269 = ({ const Value t271268 = ({ const Value t271267 = get(dock_112193, NM(664), SITE(178437)); !truthy(t271267) ? t271267 : Value(!push_112216); }); !truthy(t271268) ? t271268 : Value(less(foot8_112203, Value(0.05), 0)); }); !truthy(t271269) ? t271269 : Value(!less(cruise_112202, Value(0.0), 1)); }); !truthy(t271270) ? t271270 : Value(less(v_112191, Value(0.3), 1)); })) ? add(get(self, NM(2024), SITE(178436)), dt_112192) : Value(0.0)); set(self, NM(2024), t271271, SITE(178438)); t271271; });
bool roll5_112219 = (less(get(self, NM(2024), SITE(178439)), Value(0.7), 1) && less(left_112211, Value(2.5), 1));
if (!truthy(get(self, NM(220), SITE(178440)))) {
{
if (truthy((truthy(inside13_112213) ? ({ const Value t271272 = never_112217; !truthy(t271272) ? t271272 : Value((a3_112215 < G.EASY2_5472)); }) : Value((push_112216 && (a3_112215 < G.EASY2_5472)))))) {
return null;
}
if ((!roll5_112219 && ((need3_112218 < (truthy(({ const Value t271273 = inside13_112213; truthy(t271273) ? t271273 : Value((a3_112215 >= G.EASY2_5472)); })) ? G.EASY2_5472 : G.FIRM_5473)) || less(v_112191, Value(0.5), 0)))) {
{
if ((((((!truthy(get(self, NM(1308), SITE(178441))) && less(gas_112194, Value(0.05), 0)) && less(foot8_112203, Value(0.05), 0)) && !less(cruise_112202, Value(0.0), 1)) && less(v_112191, Value(6.0), 1)) && less(gear_112196, Value(0.0), 1))) {
{
(void)({ const bool t271274 = true; set(self, NM(1308), Value(t271274), SITE(178442)); t271274; });
return made(SHAPE(2700), {Value(0.0), Value(0.0), Value(false), listed({TX(3141)})});
}
}
return null;
}
}
(void)({ const bool t271275 = true; set(self, NM(220), Value(t271275), SITE(178443)); t271275; });
(void)({ const Value t271276 = never_112217; set(self, NM(1155), t271276, SITE(178444)); t271276; });
(void)({ const Value t271277 = cruise_112202; set(self, NM(1761), t271277, SITE(178445)); t271277; });
(void)({ const double t271278 = 0.0; set(self, NM(129), Value(t271278), SITE(178446)); t271278; });
(void)({ const double t271279 = Jmax(num(gas_112194), Jmin(0.9, num((less(cruise_112202, Value(0.0), 1) ? pedal2_112206 : Value(0.0))))); set(self, NM(127), Value(t271279), SITE(178447)); t271279; });
(void)({ const Value t271280 = ((less(cruise_112202, Value(0.0), 1) && less(pedal2_112206, Value(0.03), 1)) ? pedal2_112206 : Value(0.25)); set(self, NM(4180), t271280, SITE(178448)); t271280; });
(void)({ const double t271281 = (((less(v_112191, Value(6.0), 1) && (need3_112218 < 4.0)) && (a3_112215 < G.EASY2_5472)) ? 1.0 : 0.0); set(self, NM(882), Value(t271281), SITE(178449)); t271281; });
(void)({ const double t271282 = 0.0; set(self, NM(989), Value(t271282), SITE(178450)); t271282; });
if (truthy(get(self, NM(882), SITE(178451)))) {
{
(void)({ const double t271283 = 0.0; set(self, NM(2663), Value(t271283), SITE(178452)); t271283; });
(void)({ const Value t271284 = null; set(self, NM(1305), t271284, SITE(178453)); t271284; });
}
} else {
if ((need3_112218 > 6.0)) {
(void)({ const double t271285 = 0.0; set(self, NM(127), Value(t271285), SITE(178454)); t271285; });
}
}
(void)({ const Value t271286 = act5_112210; ({ const Value t271287[] = {TX(5217)}; invoke(t271286, NM(2), SITE(178455), t271287, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t271288 = get(self, NM(1155), SITE(178456)); !truthy(t271288) ? t271288 : Value((a3_112215 < 1.0)); }))) {
{
Value v0_112223 = get(self, NM(1761), SITE(178457));
(void)({ const bool t271290 = ({ const bool t271289 = false; set(self, NM(1155), Value(t271289), SITE(178458)); t271289; }); set(self, NM(220), Value(t271290), SITE(178459)); t271290; });
(void)({ const double t271291 = 0.0; set(self, NM(129), Value(t271291), SITE(178460)); t271291; });
return (((less(v0_112223, Value(0.0), 1) && !push_112216) && less(foot8_112203, Value(0.05), 0)) ? made(SHAPE(2699), {Value(0.0), Value(0.0), Value(false), listed({TX(5040)}), v0_112223}) : null);
}
}
if ((!truthy(inside13_112213) && (push_112216 ? (a3_112215 < 1.0) : (need3_112218 < 1.0)))) {
{
(void)({ const bool t271293 = ({ const bool t271292 = false; set(self, NM(1308), Value(t271292), SITE(178461)); t271292; }); set(self, NM(220), Value(t271293), SITE(178462)); t271293; });
(void)({ const double t271294 = 0.0; set(self, NM(129), Value(t271294), SITE(178463)); t271294; });
return null;
}
}
if (truthy(({ const Value t271297 = ({ const Value t271296 = ({ const Value t271295 = own9_112204; !truthy(t271295) ? t271295 : inside13_112213; }); !truthy(t271296) ? t271296 : Value(!truthy(get(self, NM(1290), SITE(178464)))); }); !truthy(t271297) ? t271297 : Value(less(foot8_112203, Value(0.15), 1)); }))) {
(void)({ const bool t271298 = true; set(self, NM(1891), Value(t271298), SITE(178465)); t271298; });
}
if (truthy(get(self, NM(1891), SITE(178466)))) {
{
(void)({ const bool t271299 = false; set(self, NM(220), Value(t271299), SITE(178467)); t271299; });
(void)({ const double t271300 = 0.0; set(self, NM(129), Value(t271300), SITE(178468)); t271300; });
return null;
}
}
Value wait_112220 = ({ const Value t271304 = ({ const Value t271302 = lead_112205; !truthy(t271302) ? t271302 : Value(({ Value t271301 = get(lead_112205, NM(550), SITE(178469)); less(t271301, Value((4.0 + (num(v_112191) * 0.9))), 0); })); }); !truthy(t271304) ? t271304 : Value(({ Value t271303 = get(lead_112205, NM(296), SITE(178470)); less(t271303, add(v_112191, Value(1.0)), 0); })); });
if (truthy(({ const bool t271305 = less(v_112191, Value(0.12), 0); !t271305 ? Value(t271305) : lead_112205; }))) {
{
(void)({ const double t271306 = (less(get(lead_112205, NM(550), SITE(178471)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(129), Value(t271306), SITE(178472)); t271306; });
(void)({ const double t271308 = (less(get(lead_112205, NM(550), SITE(178474)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t271307 = get(self, NM(127), SITE(178473)); add(t271307, Value((num(dt_112192) * 0.35))); })))); set(self, NM(127), Value(t271308), SITE(178475)); t271308; });
}
} else {
if (less(v_112191, Value(0.12), 0)) {
{
(void)({ const double t271309 = 0.4; set(self, NM(129), Value(t271309), SITE(178476)); t271309; });
if (!truthy(get(self, NM(1585), SITE(178477)))) {
{
(void)({ const bool t271310 = true; set(self, NM(1585), Value(t271310), SITE(178478)); t271310; });
(void)({ const Value t271311 = act5_112210; ({ const Value t271312[] = {(truthy(({ const bool t271314 = equal(box11_112195, Value(2.0)); t271314 ? Value(t271314) : ({ const Value t271313 = box11_112195; !truthy(t271313) ? t271313 : stall3_112201; }); })) ? TX(14660) : TX(2)), TX(13488)}; invoke(t271311, NM(2), SITE(178479), t271312, uint32_t(2)); }); });
}
}
}
} else {
if (((less(get(self, NM(882), SITE(178480)), Value(0.0), 1) && (need3_112218 < 4.2)) && less(get(self, NM(882), SITE(178481)), Value(2.0), 0))) {
{
(void)({ const double t271316 = Jmax(0.0, ({ Value t271315 = get(self, NM(127), SITE(178482)); (num(t271315) - (num(dt_112192) * 3.0)); })); set(self, NM(127), Value(t271316), SITE(178483)); t271316; });
(void)({ const double t271317 = 0.0; set(self, NM(129), Value(t271317), SITE(178484)); t271317; });
(void)({ const Value t271318 = self; const Value t271320 = get(t271318, NM(882), SITE(178485)); const Value t271321 = add(t271320, dt_112192); set(t271318, NM(882), t271321, SITE(178486)); t271321; });
(void)({ const Value t271323 = (truthy(({ const bool t271322 = less(get(self, NM(127), SITE(178488)), Value(0.02), 1); t271322 ? Value(t271322) : shifting_112200; })) ? Value(0.0) : add(get(self, NM(989), SITE(178487)), dt_112192)); set(self, NM(989), t271323, SITE(178489)); t271323; });
if (less(get(self, NM(989), SITE(178490)), Value(0.12), 0)) {
(void)({ const Value t271324 = null; set(self, NM(1305), t271324, SITE(178491)); t271324; });
}
}
} else {
{
(void)({ const double t271325 = 0.0; set(self, NM(882), Value(t271325), SITE(178492)); t271325; });
double want_112224 = ({ const double t271326 = (less(left_112211, Value(0.4), 0) ? 2.3 : (less(v_112191, Value(2.6), 0) ? Jmin(3.2, need3_112218) : (less(v_112191, Value(6.0), 0) ? Jmin(5.6, need3_112218) : need3_112218))); set(self, NM(2525), Value(t271326), SITE(178493)); t271326; });
(void)({ const bool t271327 = (want_112224 > (truthy(get(self, NM(3108), SITE(178494))) ? 0.35 : 0.9)); set(self, NM(3108), Value(t271327), SITE(178495)); t271327; });
Value b_112225 = (!truthy(get(self, NM(3108), SITE(178498))) ? Value(0.0) : ({ const Value t271328[] = {Value(({ double t271331 = (want_112224 - (0.8 * num(({ const Value t271329 = self; ({ const Value t271330[] = {v_112191}; invoke(t271329, NM(756), SITE(178496), t271330, uint32_t(1)); }); })))); (t271331 * num(get(self, NM(152), SITE(178497)))); }))}; call(G.clamp29_5475, undefined, t271328, uint32_t(1)); })); double slow5_112226 = (num(dt_112192) * ((want_112224 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t271332 = self; const Value t271334 = get(t271332, NM(129), SITE(178499)); const Value t271335 = add(t271334, ({ const Value t271336[] = {Value((num(b_112225) - num(get(self, NM(129), SITE(178500))))), Value((-Jmax(slow5_112226, ((less(v_112191, Value(4.0), 0) && less(get(self, NM(2663), SITE(178501)), Value((want_112224 + 0.8)), 1)) ? (num(dt_112192) * 4.0) : 0.0)))), Value(slow5_112226)}; call(G.clamp29_5475, undefined, t271336, uint32_t(3)); })); set(t271332, NM(129), t271335, SITE(178502)); t271335; });
(void)({ const Value t271338 = ((std::fabs((num(b_112225) - num(get(self, NM(129), SITE(178504))))) < 0.04) ? add(({ const Value t271337 = get(self, NM(76), SITE(178503)); truthy(t271337) ? t271337 : Value(0.0); }), dt_112192) : Value(0.0)); set(self, NM(76), t271338, SITE(178505)); t271338; });
(void)({ const bool t271339 = less(get(self, NM(76), SITE(178506)), Value(0.3), 1); set(self, NM(1536), Value(t271339), SITE(178507)); t271339; });
double more8_112227 = ((num(get(self, NM(2663), SITE(178508))) - want_112224) - 0.2);
if (truthy(wait_112220)) {
(void)({ const double t271341 = Jmax(0.0, ({ Value t271340 = get(self, NM(127), SITE(178509)); (num(t271340) - (num(dt_112192) * 2.5)); })); set(self, NM(127), Value(t271341), SITE(178510)); t271341; });
} else {
if (truthy(({ const Value t271343 = ({ const Value t271342 = inside13_112213; !truthy(t271342) ? t271342 : Value(less(left_112211, Value(30.0), 1)); }); !truthy(t271343) ? t271343 : Value(less(v_112191, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_112211) - 14.0))))), 0)); }))) {
(void)({ const Value t271347 = ({ const Value t271344[] = {({ Value t271346 = get(self, NM(127), SITE(178511)); add(t271346, Value((num(dt_112192) * num(({ const Value t271345[] = {Value((num(add(Value(1.3), get(self, NM(2663), SITE(178512)))) * 0.2)), Value((-0.6)), Value(0.25)}; call(G.clamp29_5475, undefined, t271345, uint32_t(3)); }))))); }), Value(0.0), Value(0.5)}; call(G.clamp29_5475, undefined, t271344, uint32_t(3)); }); set(self, NM(127), t271347, SITE(178513)); t271347; });
} else {
if ((less(v_112191, Value(Jmin(2.2, (0.5 + (num(left_112211) * 0.25)))), 0) && less(left_112211, Value(2.5), 1))) {
(void)({ const Value t271350 = ({ const Value t271348[] = {({ Value t271349 = get(self, NM(127), SITE(178514)); add(t271349, Value((num(dt_112192) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp29_5475, undefined, t271348, uint32_t(3)); }); set(self, NM(127), t271350, SITE(178515)); t271350; });
} else {
if ((less(left_112211, Value(4.0), 0) || less(get(self, NM(129), SITE(178516)), Value(0.03), 1))) {
(void)({ const double t271352 = Jmax(0.0, ({ Value t271351 = get(self, NM(127), SITE(178517)); (num(t271351) - (num(dt_112192) * 2.5)); })); set(self, NM(127), Value(t271352), SITE(178518)); t271352; });
} else {
if (!truthy(shifting_112200)) {
(void)({ const Value t271358 = ({ const Value t271353[] = {({ Value t271357 = get(self, NM(127), SITE(178519)); add(t271357, Value((num(dt_112192) * num(({ const Value t271354[] = {Value((more8_112227 * num(({ const Value t271355[] = {Value(({ Value t271356 = get(self, NM(4180), SITE(178520)); (num(t271356) / Jmax(0.8, num(get(self, NM(2055), SITE(178521))))); })), Value(0.02), Value(0.3)}; call(G.clamp29_5475, undefined, t271355, uint32_t(3)); })))), Value((-0.9)), Value(0.5)}; call(G.clamp29_5475, undefined, t271354, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp29_5475, undefined, t271353, uint32_t(3)); }); set(self, NM(127), t271358, SITE(178522)); t271358; });
}
}
}
}
}
if (truthy(({ const Value t271363 = ({ const Value t271361 = ({ const Value t271360 = ({ const Value t271359 = box11_112195; !truthy(t271359) ? t271359 : Value(less(gear_112196, Value(1.0), 1)); }); !truthy(t271360) ? t271360 : Value(!truthy(shifting_112200)); }); !truthy(t271361) ? t271361 : Value(less(get(self, NM(174), SITE(178523)), Value(0.45), 1)); }); !truthy(t271363) ? t271363 : Value(less(rpm_112197, Value(({ double t271362 = (num(idle5_112198) * 1.7); Jmax(t271362, (num(redline_112199) * 0.24)); })), 0)); }))) {
{
(void)({ const double t271364 = 0.0; set(self, NM(174), Value(t271364), SITE(178524)); t271364; });
(void)({ const Value t271365 = act5_112210; ({ const Value t271366[] = {TX(3001)}; invoke(t271365, NM(2), SITE(178525), t271366, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t271372 = ({ const Value t271370 = ({ const Value t271369 = ({ const bool t271368 = equal(box11_112195, Value(2.0)); t271368 ? Value(t271368) : ({ const Value t271367 = box11_112195; !truthy(t271367) ? t271367 : stall3_112201; }); }); !truthy(t271369) ? t271369 : Value(less(v_112191, Value(3.0), 0)); }); !truthy(t271370) ? t271370 : Value(less(gear_112196, Value(0.0), 1)); }); !truthy(t271372) ? t271372 : ({ const bool t271371 = less(left_112211, Value(9.0), 0); t271371 ? Value(t271371) : wait_112220; }); }))) {
(void)({ const Value t271373 = act5_112210; ({ const Value t271374[] = {TX(14660)}; invoke(t271373, NM(2), SITE(178526), t271374, uint32_t(1)); }); });
}
}
}
}
}
return made(SHAPE(2700), {get(self, NM(129), SITE(178527)), ((less(v_112191, Value(0.12), 0) && !truthy(lead_112205)) ? Value(0.0) : get(self, NM(127), SITE(178528))), Value(true), ({ const Value t271375 = act5_112210; ({ const Value t271376[] = {global(NM(332), SITE(178529))}; invoke(t271375, NM(70), SITE(178530), t271376, uint32_t(1)); }); })});
}
// function 165962
Value w19620(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_112463 = c.fn->held_()[0];  Value st6_112464 = c[0]; 
Value r4_112465 = self; Value H7_112466 = get(get(self, NM(3843), SITE(179216)), NM(2528), SITE(179217));
if (truthy(({ Value t272082; t272082 = ({ const Value t272084 = ({ const Value t272083 = H7_112466; if (t272083.none()) goto L272081; get(t272083, NM(219), SITE(179218)); }); if (t272084.none()) goto L272081; get(t272084, NM(1558), SITE(179219)); }); L272081: t272082; }))) {
{
if ((std::fabs(({ Value t272085 = get(st6_112464, NM(103), SITE(179220)); (num(t272085) - num(get(T6_112463, NM(103), SITE(179221)))); })) > 400.0)) {
(void)({ const bool t272086 = true; set(r4_112465, NM(4186), Value(t272086), SITE(179222)); t272086; });
}
(void)({ const Value t272087 = get(self, NM(234), SITE(179223)); ({ const Value t272088[] = {H7_112466, st6_112464}; invoke(t272087, NM(681), SITE(179224), t272088, uint32_t(2)); }); });
(void)({ const Value t272089 = r4_112465; invoke(t272089, NM(716), SITE(179225), nullptr, uint32_t(0)); });
return T6_112463;
}
}
Value was_112467 = get(({ const Value t272090 = global(NM(50), SITE(179226)); ({ const Value t272091[] = {T6_112463}; invoke(t272090, NM(543), SITE(179227), t272091, uint32_t(1)); }); }), NM(681), SITE(179228));
if ((std::fabs(({ Value t272092 = get(st6_112464, NM(103), SITE(179229)); (num(t272092) - num(get(T6_112463, NM(103), SITE(179230)))); })) > 400.0)) {
(void)({ const bool t272093 = true; set(r4_112465, NM(4186), Value(t272093), SITE(179231)); t272093; });
}
(void)({ const Value t272094 = r4_112465; invoke(t272094, NM(716), SITE(179232), nullptr, uint32_t(0)); });
(void)({ const Value t272095 = was_112467; ({ const Value t272096[] = {T6_112463, st6_112464}; invoke(t272095, NM(516), SITE(179233), t272096, uint32_t(2)); }); });
if (!truthy(get(st6_112464, NM(442), SITE(179234)))) {
(void)({ const Value t272097 = r4_112465; invoke(t272097, NM(158), SITE(179235), nullptr, uint32_t(0)); });
}
return T6_112463;
}
// put 166010
Value w19624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112470 = get(self, NM(790), SITE(179276)); Value y_112471 = get(get(self, NM(150), SITE(179277)), NM(8), SITE(179278)); Value q2_112472 = ({ const Value t272128 = self; invoke(t272128, NM(732), SITE(179279), nullptr, uint32_t(0)); });
(void)({ const Value t272131 = (less(y_112471, Value(0.0), 0) ? Value((num(y_112471) / 2.4)) : ({ const Value t272129 = get(T6_112470, NM(1512), SITE(179280)); ({ const Value t272130[] = {Value((num(y_112471) / G.LANE_288)), q2_112472}; invoke(t272129, NM(143), SITE(179281), t272130, uint32_t(2)); }); })); set(T6_112470, NM(143), t272131, SITE(179282)); t272131; });
(void)({ const double t272132 = 0.0; set(T6_112470, NM(1583), Value(t272132), SITE(179283)); t272132; });
(void)({ const Value t272133 = get(get(self, NM(150), SITE(179284)), NM(851), SITE(179285)); set(T6_112470, NM(3011), t272133, SITE(179286)); t272133; });
(void)({ const double t272134 = 0.0; set(T6_112470, NM(1930), Value(t272134), SITE(179287)); t272134; });
(void)({ const Value t272135 = null; set(T6_112470, NM(1634), t272135, SITE(179288)); t272135; });
return undefined;
}
// ease15 166329
Value w19642(const Call& c) { Globals& G = *now_; (void)c;     Value x_112613 = c[0]; Value a2_112614 = c[1]; Value b_112615 = c[2]; 
(void)(x_112613 = ({ const Value t272743[] = {Value(({ double t272744 = (num(x_112613) - num(a2_112614)); (t272744 / (num(b_112615) - num(a2_112614))); }))}; call(G.clamp33_5513, undefined, t272743, uint32_t(1)); }));
return Value(({ double t272746 = ({ Value t272745 = x_112613; (num(t272745) * num(x_112613)); }); (t272746 * (3.0 - (2.0 * num(x_112613)))); }));
}
// constructor 166428
Value w19655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272872 = Value(object()); set(self, NM(2237), t272872, SITE(179940)); t272872; });
(void)({ const double t272873 = 0.0; set(self, NM(2436), Value(t272873), SITE(179941)); t272873; });
(void)({ const bool t272874 = false; set(self, NM(590), Value(t272874), SITE(179942)); t272874; });
(void)({ const double t272875 = 0.0; set(self, NM(126), Value(t272875), SITE(179943)); t272875; });
(void)({ const double t272877 = ({ const double t272876 = 0.0; set(self, NM(4191), Value(t272876), SITE(179944)); t272876; }); set(self, NM(245), Value(t272877), SITE(179945)); t272877; });
(void)({ const Value t272878 = construct(G.Rough_5512, nullptr, uint32_t(0)); set(self, NM(92), t272878, SITE(179946)); t272878; });
(void)({ const double t272879 = 0.0; set(self, NM(1851), Value(t272879), SITE(179947)); t272879; });
(void)({ const Value t272880 = construct(G.Jolt_5533, nullptr, uint32_t(0)); set(self, NM(3178), t272880, SITE(179948)); t272880; });
return self;
}
// three 166834
Value w19688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(({ const Value t273363 = get(self, NM(2528), SITE(180533)); truthy(t273363) ? t273363 : get(get(self, NM(76), SITE(180534)), NM(1849), SITE(180535)); })) && !truthy(get(self, NM(2591), SITE(180536)))) && !truthy(get(self, NM(1764), SITE(180537)))));
}
// draw 167518
Value w19750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113042 = c[0]; 
if (!truthy(get(self, NM(2528), SITE(181917)))) {
(void)({ const Value t274481 = null; set(G.HUD_71, NM(2528), t274481, SITE(181918)); t274481; });
}
(void)({ const Value t274482 = get(self, NM(103), SITE(181919)); ({ const Value t274483[] = {Value(!truthy(({ const Value t274487 = get(self, NM(1849), SITE(181920)); !truthy(t274487) ? t274487 : ({ Value t274485; t274485 = ({ const Value t274486 = get(self, NM(1595), SITE(181921)); if (t274486.none()) goto L274484; get(t274486, NM(280), SITE(181922)); }); L274484: t274485; }); })))}; invoke(t274482, NM(2637), SITE(181923), t274483, uint32_t(1)); }); });
{ Finally fin_274488([&] {
(void)({ const Value t274489 = get(self, NM(103), SITE(181924)); invoke(t274489, NM(101), SITE(181925), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t274490 = self; ({ const Value t274491[] = {t_113042}; invoke(t274490, NM(193), SITE(181926), t274491, uint32_t(1)); }); });
}
}
return undefined;
}
// W0 167774
Value f19783(Value top__113091, Value L5_113230, double tight2_113231) { 
return ({ double t275312 = (truthy(top__113091) ? 36.0 : 0.0); add(Value(t275312), ({ const Value t275310 = L5_113230; ({ const Value t275311[] = {Value(function(w19784, "", 2, {Value(tight2_113231)}, 2)), Value(0.0)}; invoke(t275310, NM(132), SITE(182911), t275311, uint32_t(2)); }); })); });
}
// picture 168574
Value w19876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_113574 = c[0]; 
(void)({ const Value t276054 = get(self, NM(1039), SITE(183554)); ({ const Value t276055[] = {now4_113574}; invoke(t276054, NM(1307), SITE(183555), t276055, uint32_t(1)); }); });
Value still13_113575 = ({ const Value t276056 = get(self, NM(171), SITE(183556)); invoke(t276056, NM(780), SITE(183557), nullptr, uint32_t(0)); }); double dt_113576 = Jmin(0.05, (num(get(get(self, NM(1039), SITE(183558)), NM(2636), SITE(183559))) / 1000.0));
(void)({ const double t276057 = (truthy(still13_113575) ? 0.0 : dt_113576); set(self, NM(2636), Value(t276057), SITE(183560)); t276057; });
Value to2_113577 = ({ const Value t276058 = get(self, NM(1567), SITE(183561)); !t276058.none() ? t276058 : get(self, NM(2124), SITE(183562)); }); Value was_113578 = get(self, NM(81), SITE(183563));
if (truthy(({ const bool t276060 = ({ Value t276059 = get(self, NM(1567), SITE(183564)); !equal(t276059, ({ 0.0; undefined; })); }); t276060 ? Value(t276060) : still13_113575; }))) {
(void)({ const Value t276061 = to2_113577; set(self, NM(81), t276061, SITE(183565)); t276061; });
} else {
{
(void)({ const Value t276062 = self; const Value t276064 = get(t276062, NM(81), SITE(183566)); const Value t276065 = add(t276064, Value(((num(to2_113577) - num(get(self, NM(81), SITE(183567)))) * (1.0 - std::exp(((-dt_113576) / 0.075)))))); set(t276062, NM(81), t276065, SITE(183568)); t276065; });
if ((std::fabs((num(to2_113577) - num(get(self, NM(81), SITE(183569))))) < 0.0015)) {
(void)({ const Value t276066 = to2_113577; set(self, NM(81), t276066, SITE(183570)); t276066; });
}
}
}
if (!equal(get(self, NM(81), SITE(183571)), was_113578)) {
(void)({ const Value t276067 = self; invoke(t276067, NM(1301), SITE(183572), nullptr, uint32_t(0)); });
}
(void)({ const Value t276068 = self; invoke(t276068, NM(4258), SITE(183573), nullptr, uint32_t(0)); });
(void)({ const Value t276069 = self; invoke(t276069, NM(1960), SITE(183574), nullptr, uint32_t(0)); });
if (equal(get(self, NM(81), SITE(183575)), to2_113577)) {
{
if (truthy(get(self, NM(2966), SITE(183576)))) {
{
(void)({ const bool t276070 = false; set(self, NM(2966), Value(t276070), SITE(183577)); t276070; });
(void)({ Value t276072; t276072 = ({ const Value t276073 = get(self, NM(171), SITE(183578)); const Value t276074 = get(t276073, NM(1877), SITE(183579)); if (t276074.none()) goto L276071; call(t276074, t276073, nullptr, uint32_t(0)); }); L276071: t276072; });
}
}
(void)({ const Value t276075 = self; ({ const Value t276076[] = {({ const Value t276077[] = {Value((num(get(get(self, NM(1039), SITE(183580)), NM(2636), SITE(183581))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp36_5564, undefined, t276077, uint32_t(3)); })}; invoke(t276075, NM(4259), SITE(183582), t276076, uint32_t(1)); }); });
}
}
if (truthy(get(element(get(self, NM(4255), SITE(183583)), 0.0), NM(1158), SITE(183584)))) {
return undefined;
}
(void)({ const Value t276078 = self; const Value t276080 = get(t276078, NM(174), SITE(183585)); const Value t276081 = add(t276080, Value((truthy(still13_113575) ? 0.0 : dt_113576))); set(t276078, NM(174), t276081, SITE(183586)); t276081; });
Value m3_113579 = ((equal(get(self, NM(1221), SITE(183588)), TX(767)) || equal(get(self, NM(1221), SITE(183589)), TX(14822))) ? f5523((truthy(still13_113575) ? Value(1.5) : get(self, NM(174), SITE(183587)))) : null); Value A3_113580 = ({ const Value t276082 = get(get(get(self, NM(171), SITE(183590)), NM(1228), SITE(183591)), NM(2639), SITE(183592)); truthy(t276082) ? t276082 : Value(0.0); });
Value turn8_113581 = Value(0.0);
if (truthy(m3_113579)) {
{
(void)(turn8_113581 = get(m3_113579, NM(639), SITE(183593)));
(void)({ const Value t276083 = get(m3_113579, NM(776), SITE(183594)); set(self, NM(7), t276083, SITE(183595)); t276083; });
(void)({ const double t276084 = 0.0; set(self, NM(2862), Value(t276084), SITE(183596)); t276084; });
Value q2_113582 = f5523(add((truthy(still13_113575) ? Value(1.5) : get(self, NM(174), SITE(183597))), Value(0.05)));
(void)({ const double t276086 = (({ Value t276085 = get(q2_113582, NM(776), SITE(183598)); (num(t276085) - num(get(m3_113579, NM(776), SITE(183599)))); }) / 0.05); set(self, NM(847), Value(t276086), SITE(183600)); t276086; });
}
} else {
{
(void)(turn8_113581 = (equal(get(self, NM(1221), SITE(183603)), TX(5128)) ? ({ const Value t276087[] = {A3_113580, Value((-50.0)), Value(50.0)}; call(G.clamp36_5564, undefined, t276087, uint32_t(3)); }) : Value((({ Value t276088 = get(self, NM(776), SITE(183601)); (num(t276088) - num(get(self, NM(7), SITE(183602)))); }) * 16.0))));
if (((equal(get(self, NM(1221), SITE(183604)), TX(5128)) && (std::fabs(num(A3_113580)) < 6.0)) && equal(get(self, NM(2235), SITE(183605)), TX(3019)))) {
(void)({ const Value t276089 = self; ({ const Value t276090[] = {TX(272)}; invoke(t276089, NM(2342), SITE(183606), t276090, uint32_t(1)); }); });
}
double near15_113583 = ((equal(get(self, NM(1221), SITE(183607)), TX(5128)) && (std::fabs(num(A3_113580)) < G.MARK2_5569)) ? ((num(A3_113580) / G.MARK2_5569) * 0.1) : 0.0); Value goal_113584 = ({ Value t276092 = ({ const Value t276091[] = {add(get(self, NM(776), SITE(183608)), Value(near15_113583)), Value((-0.05)), Value(2.05)}; call(G.clamp36_5564, undefined, t276091, uint32_t(3)); }); add(t276092, Value((num(get(self, NM(2769), SITE(183609))) * 0.16))); });
(void)({ const Value t276093 = self; const Value t276095 = get(t276093, NM(2769), SITE(183610)); const double t276096 = (num(t276095) * std::exp(((-dt_113576) / 0.12))); set(t276093, NM(2769), Value(t276096), SITE(183611)); t276096; });
if (truthy(still13_113575)) {
{
(void)({ const Value t276097 = get(self, NM(776), SITE(183612)); set(self, NM(7), t276097, SITE(183613)); t276097; });
(void)({ const double t276098 = 0.0; set(self, NM(2862), Value(t276098), SITE(183614)); t276098; });
}
} else {
{ double i_113585 = 0.0;
for (; (i_113585 < 4.0); (i_113585 = (i_113585 + 1.0))) {
{
double d_113586 = (dt_113576 / 4.0);
(void)({ const Value t276100 = self; const Value t276102 = get(t276100, NM(2862), SITE(183615)); const Value t276103 = add(t276102, Value((({ double t276104 = ((num(goal_113584) - num(get(self, NM(7), SITE(183616)))) * 34.0); (t276104 - (num(get(self, NM(2862), SITE(183617))) * 11.0)); }) * d_113586))); set(t276100, NM(2862), t276103, SITE(183618)); t276103; });
(void)({ const Value t276105 = self; const Value t276107 = get(t276105, NM(7), SITE(183619)); const Value t276108 = add(t276107, Value((num(get(self, NM(2862), SITE(183620))) * d_113586))); set(t276105, NM(7), t276108, SITE(183621)); t276108; });
}
} }
}
(void)({ const Value t276109 = get(self, NM(2862), SITE(183622)); set(self, NM(847), t276109, SITE(183623)); t276109; });
}
}
if (!truthy(still13_113575)) {
(void)({ const Value t276110 = self; const Value t276112 = get(t276110, NM(474), SITE(183624)); const Value t276113 = add(t276112, Value((33.0 * dt_113576))); set(t276110, NM(474), t276113, SITE(183625)); t276113; });
}
(void)({ const Value t276114 = turn8_113581; set(self, NM(1989), t276114, SITE(183626)); t276114; });
(void)({ const Value t276115 = self; ({ const Value t276116[] = {turn8_113581}; invoke(t276115, NM(451), SITE(183627), t276116, uint32_t(1)); }); });
return undefined;
}
// ask 171376
Value w20145(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14026), TX(15383), TX(15384)}), listed({TX(13888), TX(15385), TX(15386)})})});
}
// function 171863
Value w20287(const Call& c) { (void)c;     Value x_114522 = c[0]; 
return get(get(x_114522, NM(116), SITE(186171)), NM(2217), SITE(186172));
}
// lines 172135
Value w20316(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15890)}), listed({TX(3246), TX(15891)}), listed({TX(3246), TX(15892)})});
}
// asLeft 175413
Value w20767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115404 = c[0]; Value c2_115405 = c[1]; 
return (truthy(({ const bool t280684 = ({ Value t280683 = get(c2_115405, NM(143), SITE(187940)); less(t280683, ({ const Value t280682[] = {s2_115404}; call(G.stamp2_5819, undefined, t280682, uint32_t(1)); }), 1); }); !t280684 ? Value(t280684) : get(c2_115405, NM(2318), SITE(187941)); })) ? ({ Obj* t280681 = object(2); copyInto(t280681, c2_115405); copyInto(t280681, get(c2_115405, NM(2318), SITE(187939))); Value{t280681}; }) : c2_115405);
}
// function 175431
Value w20788(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115439 = c[0]; 
return ({ const Value t280850[] = {get(c2_115439, NM(495), SITE(188134))}; call(G.roadable_5792, undefined, t280850, uint32_t(1)); });
}
// function 175516
Value w20822(const Call& c) { (void)c;     Value x_115529 = c[0]; Value y_115530 = c[1]; 
return Value(({ Value t281370 = element(y_115530, 1.0); (num(t281370) - num(element(x_115529, 1.0))); }));
}
// function 176686
Value w21045(const Call& c) { (void)c;   const double L5_115981 = num(c.fn->held_()[0]); const Value c2_115979 = c.fn->held_()[1]; const double a2_115980 = num(c.fn->held_()[2]);  Value p_115984 = c[0]; 
return ({ const Value t282885 = p_115984; ({ const Value t282886[] = {Value(0.0), Value(0.0), Value(function(w21046, "", 1, {Value(L5_115981), c2_115979}, 2)), Value(a2_115980)}; invoke(t282885, NM(664), SITE(190417), t282886, uint32_t(4)); }); });
}
// stove 177565
Value w21183(const Call& c) { Globals& G = *now_; (void)c;     Value p_116288 = c[0]; Value t_116289 = c[1]; Value t283626 = c[2]; if (t283626.undef()) t283626 = Value(object()); Value s2_116290 = t283626; 
double f3_116291 = (0.7 + ({ double t283627 = (0.3 * std::sin((num(t_116289) * 7.0))); (t283627 * std::sin((num(t_116289) * 4.3))); }));
(void)({ const Value t283628 = p_116288; ({ const Value t283629[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t283628, NM(239), SITE(191089), t283629, uint32_t(3)); }); });
for (Walk t283630(listed({Value(0.07), Value(0.35)})); t283630.next();) { Value a2_116292 = t283630.now();
(void)({ const Value t283631 = p_116288; ({ const Value t283632[] = {listed({listed({a2_116292, Value(0.0)}), listed({add(a2_116292, Value((less(a2_116292, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_6068, Value(0.035)}; invoke(t283631, NM(117), SITE(191090), t283632, uint32_t(3)); }); });
}
(void)({ const Value t283633 = p_116288; ({ const Value t283634[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_6068}; invoke(t283633, NM(61), SITE(191091), t283634, uint32_t(5)); }); });
(void)({ const Value t283635 = p_116288; ({ const Value t283636[] = {TX(16822), ({ const Value t283637 = p_116288; ({ const Value t283638[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16823)}), listed({Value(0.35), TX(16824)}), listed({Value(1.0), TX(5593)})}; invoke(t283637, NM(127), SITE(191092), t283638, uint32_t(7)); }); })}; invoke(t283635, NM(550), SITE(191093), t283636, uint32_t(2)); }); });
(void)({ const Value t283639 = p_116288; ({ const Value t283640[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16825)}; invoke(t283639, NM(61), SITE(191094), t283640, uint32_t(5)); }); });
(void)({ const Value t283641 = p_116288; ({ const Value t283642[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5785)}; invoke(t283641, NM(61), SITE(191095), t283642, uint32_t(5)); }); });
(void)({ const Value t283643 = p_116288; ({ const Value t283644[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16826)}; invoke(t283643, NM(61), SITE(191096), t283644, uint32_t(5)); }); });
(void)({ const Value t283645 = p_116288; ({ const Value t283646[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16827), Value(1.0), Value(0.02)}; invoke(t283645, NM(61), SITE(191097), t283646, uint32_t(7)); }); });
{ double n3_116293 = 0.0;
for (; (n3_116293 < 4.0); (n3_116293 = (n3_116293 + 1.0))) {
(void)({ const Value t283648 = p_116288; ({ const Value t283649[] = {Value((0.145 + (n3_116293 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(348), Value(double(i32((130.0 + (60.0 * f3_116291))) | i32(0.0))), TX(16828), Value((0.6 + (0.4 * f3_116291))), TX(22)}), Value(0.0)}; invoke(t283648, NM(61), SITE(191098), t283649, uint32_t(6)); }); });
} }
(void)({ const Value t283650 = p_116288; ({ const Value t283651[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_6065}; invoke(t283650, NM(171), SITE(191099), t283651, uint32_t(4)); }); });
(void)({ const Value t283652 = p_116288; ({ const Value t283653[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4365), Value(0.008)}; invoke(t283652, NM(117), SITE(191100), t283653, uint32_t(3)); }); });
(void)({ const Value t283654 = p_116288; ({ const Value t283655[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_116291))}; invoke(t283654, NM(524), SITE(191101), t283655, uint32_t(5)); }); });
return undefined;
}
// function 178102
Value w21236(const Call& c) { (void)c;   const Value c2_116442 = c.fn->held_()[0];  Value p_116444 = c[0]; 
(void)({ const Value t284081 = p_116444; ({ const Value t284082[] = {Value(0.02), Value(0.0), Value(function(w21237, "", 1, {}, 2))}; invoke(t284081, NM(664), SITE(191367), t284082, uint32_t(3)); }); });
{ double n3_116446 = 0.0;
for (; (n3_116446 < 3.0); (n3_116446 = (n3_116446 + 1.0))) {
{
Value f3_116447 = ({ Value t284084 = get(c2_116442, NM(174), SITE(191368)); f417(t284084, 0.3, n3_116446, Value(3.0), undefined); });
(void)({ const Value t284085 = p_116444; ({ const Value t284086[] = {Value((0.02 + (0.02 * std::sin(({ double t284087 = (num(get(c2_116442, NM(174), SITE(191369))) * 1.6); (t284087 + (n3_116446 * 2.0)); }))))), Value((0.11 + (num(f3_116447) * 0.3))), Value((0.025 + (num(f3_116447) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_116447) * M_PI))))}; invoke(t284085, NM(524), SITE(191370), t284086, uint32_t(5)); }); });
}
} }
return undefined;
}
// RARE 178524
Value w21337(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_6184;
}
// piston 179256
Value w21438(const Call& c) { (void)c;     Value p_116858 = c[0]; 
(void)({ const Value t285175 = p_116858; ({ const Value t285176[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4338)}; invoke(t285175, NM(61), SITE(192213), t285176, uint32_t(5)); }); });
(void)({ const Value t285177 = p_116858; ({ const Value t285178[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t285179 = p_116858; ({ const Value t285180[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4288)}), listed({Value(0.4), TX(4457)}), listed({Value(1.0), TX(17028)})}; invoke(t285179, NM(127), SITE(192214), t285180, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t285177, NM(61), SITE(192215), t285178, uint32_t(7)); }); });
for (Walk t285181(listed({Value(0.1), Value(0.088), Value(0.076)})); t285181.next();) { Value y_116859 = t285181.now();
(void)({ const Value t285182 = p_116858; ({ const Value t285183[] = {listed({listed({Value(0.02), y_116859}), listed({Value(0.176), y_116859})}), TX(662), Value(0.004)}; invoke(t285182, NM(117), SITE(192216), t285183, uint32_t(3)); }); });
}
(void)({ const Value t285184 = p_116858; ({ const Value t285185[] = {Value(0.098), Value(0.052), Value(0.018), TX(662)}; invoke(t285184, NM(171), SITE(192217), t285185, uint32_t(4)); }); });
(void)({ const Value t285186 = p_116858; ({ const Value t285187[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(17029), Value(0.008)}; invoke(t285186, NM(117), SITE(192218), t285187, uint32_t(3)); }); });
(void)({ const Value t285188 = p_116858; ({ const Value t285189[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(17029), Value(0.006)}; invoke(t285188, NM(117), SITE(192219), t285189, uint32_t(3)); }); });
(void)({ const Value t285190 = p_116858; ({ const Value t285191[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4424)}; invoke(t285190, NM(549), SITE(192220), t285191, uint32_t(5)); }); });
(void)({ const Value t285192 = p_116858; ({ const Value t285193[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4446), Value(1.0), Value(0.008)}; invoke(t285192, NM(61), SITE(192221), t285193, uint32_t(7)); }); });
(void)({ const Value t285194 = p_116858; ({ const Value t285195[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4446), Value(0.007)}; invoke(t285194, NM(275), SITE(192222), t285195, uint32_t(7)); }); });
(void)({ const Value t285196 = p_116858; ({ const Value t285197[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4532), Value(1.0), Value(0.004)}; invoke(t285196, NM(61), SITE(192223), t285197, uint32_t(7)); }); });
(void)({ const Value t285198 = p_116858; ({ const Value t285199[] = {TX(17030), Value(0.26), Value(0.063), Value(0.026), TX(4615)}; invoke(t285198, NM(174), SITE(192224), t285199, uint32_t(5)); }); });
(void)({ const Value t285200 = p_116858; ({ const Value t285201[] = {TX(17031), Value(0.26), Value(0.034), Value(0.026), TX(4615)}; invoke(t285200, NM(174), SITE(192225), t285201, uint32_t(5)); }); });
return undefined;
}
// function 179984
Value w21522(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_117068 = c.fn->held_()[0]; const Value u_117073 = c.fn->held_()[1]; const double v_117074 = num(c.fn->held_()[2]);  Value p_117075 = c[0]; 
return ({ const Value t285806 = p_117075; ({ const Value t285807[] = {({ const Value t285808[] = {add(get(P15_117068, NM(117), SITE(192680)), Value(0.5)), add(get(P15_117068, NM(186), SITE(192681)), Value(0.2)), Value((1.0 - ({ double t285809 = (1.0 - num(u_117073)); (t285809 * (1.0 - num(u_117073))); })))}; call(G.mix23_6139, undefined, t285808, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_117074 * 9.0))) * 0.16) * std::exp(((-v_117074) * 2.4))))), Value(function(w21523, "", 1, {}, 2)), Value(((-v_117074) * 9.0))}; invoke(t285806, NM(664), SITE(192682), t285807, uint32_t(4)); }); });
}
// key 180337
Value w21580(const Call& c) { (void)c;     Value s2_117207 = c[0]; 
return ({ const Value t286264 = listed({TX(4760), Value(Jround(num(get(s2_117207, NM(488), SITE(192934)))))}); invoke(t286264, NM(17), SITE(192935), nullptr, uint32_t(0)); });
}
// still 180450
Value w21602(const Call& c) { Globals& G = *now_; (void)c;     Value x_117271 = c[0]; Value V5_117272 = c[1]; Value P15_117273 = c[2]; Value s2_117274 = c[3]; 
const Value t286414 = V5_117272; needObject(t286414); Value k_117275 = get(t286414, NM(152), SITE(193049)); Value X_117276 = get(t286414, NM(477), SITE(193050)); Value g_117277 = get(t286414, NM(8), SITE(193051)); Value w_117278 = get(t286414, NM(4), SITE(193052)); Value h4_117279 = get(t286414, NM(140), SITE(193053)); Value B14_117280 = get(V5_117272, NM(481), SITE(193054)); Value R6_117281 = ({ const Value t286415[] = {Value(41.0)}; call(G.rng6_6193, undefined, t286415, uint32_t(1)); }); Value p_117282 = ({ const Value t286416[] = {x_117271, k_117275}; construct(G.Pen2_2405, t286416, uint32_t(2)); }); double L5_117283 = (num(w_117278) / num(k_117275));
Value G22_117284 = ({ const Value t286417 = x_117271; ({ const Value t286418[] = {Value(0.0), Value(0.0), Value(0.0), B14_117280}; invoke(t286417, NM(301), SITE(193055), t286418, uint32_t(4)); }); });
(void)({ const Value t286419 = G22_117284; ({ const Value t286420[] = {Value(0.0), TX(17174)}; invoke(t286419, NM(45), SITE(193056), t286420, uint32_t(2)); }); });
(void)({ const Value t286421 = G22_117284; ({ const Value t286422[] = {Value(1.0), TX(17175)}; invoke(t286421, NM(45), SITE(193057), t286422, uint32_t(2)); }); });
(void)({ const Value t286423 = G22_117284; set(x_117271, NM(27), t286423, SITE(193058)); t286423; });
(void)({ const Value t286424 = x_117271; ({ const Value t286425[] = {Value(0.0), Value(0.0), w_117278, B14_117280}; invoke(t286424, NM(46), SITE(193059), t286425, uint32_t(4)); }); });
{ double n3_117285 = 0.0;
for (; (n3_117285 < 60.0); (n3_117285 = (n3_117285 + 1.0))) {
{
(void)({ const Value t286427 = glue({TX(4082), Value((0.7 * num(call(R6_117281, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_117271, NM(27), t286427, SITE(193060)); t286427; });
(void)({ const Value t286428 = x_117271; ({ const Value t286429[] = {Value((num(call(R6_117281, undefined, nullptr, uint32_t(0))) * num(w_117278))), Value(((num(call(R6_117281, undefined, nullptr, uint32_t(0))) * num(B14_117280)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t286428, NM(46), SITE(193061), t286429, uint32_t(4)); }); });
}
} }
(void)({ const Value t286430 = p_117282; ({ const Value t286431[] = {({ const Value t286432[] = {add(get(P15_117273, NM(186), SITE(193062)), Value(2.6))}; call(X_117276, undefined, t286432, uint32_t(1)); }), Value(Jmax(26.0, (num(B14_117280) - (3.6 * num(k_117275))))), Value(function(w21603, "", 1, {}, 2))}; invoke(t286430, NM(81), SITE(193063), t286431, uint32_t(3)); }); });
(void)({ const Value t286433 = p_117282; ({ const Value t286434[] = {Value(0.0), B14_117280, Value(function(w21604, "", 1, {Value(L5_117283), R6_117281}, 2))}; invoke(t286433, NM(81), SITE(193064), t286434, uint32_t(3)); }); });
(void)(G22_117284 = ({ const Value t286435 = x_117271; ({ const Value t286436[] = {Value(0.0), B14_117280, Value(0.0), h4_117279}; invoke(t286435, NM(301), SITE(193065), t286436, uint32_t(4)); }); }));
(void)({ const Value t286437 = G22_117284; ({ const Value t286438[] = {Value(0.0), TX(17176)}; invoke(t286437, NM(45), SITE(193066), t286438, uint32_t(2)); }); });
(void)({ const Value t286439 = G22_117284; ({ const Value t286440[] = {Value(1.0), TX(4741)}; invoke(t286439, NM(45), SITE(193067), t286440, uint32_t(2)); }); });
(void)({ const Value t286441 = G22_117284; set(x_117271, NM(27), t286441, SITE(193068)); t286441; });
(void)({ const Value t286442 = x_117271; ({ const Value t286443[] = {Value(0.0), B14_117280, w_117278, Value((num(h4_117279) - num(B14_117280)))}; invoke(t286442, NM(46), SITE(193069), t286443, uint32_t(4)); }); });
{ double n3_117292 = 0.0;
for (; (n3_117292 < (L5_117283 * 30.0)); (n3_117292 = (n3_117292 + 1.0))) {
{
double a2_117293 = (num(call(R6_117281, undefined, nullptr, uint32_t(0))) * num(w_117278)); Value b_117294 = add(B14_117280, Value(({ Value t286445 = call(R6_117281, undefined, nullptr, uint32_t(0)); (num(t286445) * (num(h4_117279) - num(B14_117280))); })));
(void)({ const Value t286446 = (less(call(R6_117281, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4742) : TX(17177)); set(x_117271, NM(289), t286446, SITE(193070)); t286446; });
(void)({ const double t286447 = 1.2; set(x_117271, NM(290), Value(t286447), SITE(193071)); t286447; });
(void)({ const Value t286448 = x_117271; invoke(t286448, NM(119), SITE(193072), nullptr, uint32_t(0)); });
(void)({ const Value t286449 = x_117271; ({ const Value t286450[] = {Value(a2_117293), b_117294}; invoke(t286449, NM(326), SITE(193073), t286450, uint32_t(2)); }); });
(void)({ const Value t286451 = x_117271; ({ const Value t286452[] = {Value((a2_117293 + ((num(call(R6_117281, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_117294) - (0.12 * num(k_117275))))}; invoke(t286451, NM(276), SITE(193074), t286452, uint32_t(2)); }); });
(void)({ const Value t286453 = x_117271; invoke(t286453, NM(291), SITE(193075), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hazy 180557
Value w21615(const Call& c) { Globals& G = *now_; (void)c;     Value x_117331 = c[0]; Value V5_117332 = c[1]; Value G22_117333 = c[2]; Value i_117334 = c[3]; Value t_117335 = c[4]; Value n3_117336 = c[5]; Value t286600 = c[6]; if (t286600.undef()) t286600 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_117337 = t286600; Value t286601 = c[7]; if (t286601.undef()) t286601 = Value(0.4); Value a2_117338 = t286601; 
Value E2_117339 = ({ Value t286603; t286603 = ({ const Value t286604 = get(element(G.ART2_708, i_117334), NM(313), SITE(193143)); if (t286604.none()) goto L286602; element(t286604, 0.0); }); L286602: t286603; }); Value k_117340 = get(V5_117332, NM(152), SITE(193144)); Value X_117341 = (truthy(E2_117339) ? get(E2_117339, NM(7), SITE(193145)) : get(G22_117333, NM(394), SITE(193146))); Value Y_117342 = (truthy(E2_117339) ? get(E2_117339, NM(8), SITE(193147)) : Value(0.3));
{ double q2_117343 = 0.0;
for (; less(Value(q2_117343), n3_117336, 0); (q2_117343 = (q2_117343 + 1.0))) {
{
Value f3_117344 = f417(t_117335, 0.5, q2_117343, n3_117336, undefined);
(void)({ double t286610 = ({ Value t286608 = ({ const Value t286606 = V5_117332; ({ const Value t286607[] = {X_117341}; invoke(t286606, NM(477), SITE(193148), t286607, uint32_t(1)); }); }); (num(t286608) - ((0.12 + (num(f3_117344) * 1.1)) * num(k_117340))); }); double t286611 = ({ Value t286609 = get(V5_117332, NM(8), SITE(193149)); (num(t286609) - (num(add(Y_117342, Value((num(f3_117344) * 0.5)))) * num(k_117340))); }); double t286612 = ((0.06 + (num(f3_117344) * 0.32)) * num(k_117340)); double t286613 = (num(a2_117338) * (1.0 - num(f3_117344))); f425(x_117331, Value(t286610), Value(t286611), t286612, col_117337, Value(t286613), Value(q2_117343)); });
}
} }
return undefined;
}
// low7 180679
Value w21649(const Call& c) { (void)c;     Value d_117401 = c[0]; 
return (equal(get(d_117401, NM(152), SITE(193219)), TX(766)) ? made(SHAPE(2963), {Value((-0.05)), Value(true)}) : (equal(get(d_117401, NM(152), SITE(193218)), TX(2747)) ? made(SHAPE(2963), {Value((-0.025)), Value(true)}) : (equal(get(d_117401, NM(152), SITE(193217)), TX(4698)) ? made(SHAPE(2964), {Value(0.035)}) : Value(object()))));
}
// backseat 180787
Value w21665(const Call& c) { (void)c;     Value p_117438 = c[0]; Value x_117439 = c[1]; Value y_117440 = c[2]; 
(void)({ const Value t286813 = p_117438; ({ const Value t286814[] = {Value((num(x_117439) - 0.9)), Value((num(y_117440) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t286813, NM(61), SITE(193270), t286814, uint32_t(6)); }); });
(void)({ const Value t286815 = p_117438; ({ const Value t286816[] = {x_117439, y_117440, Value(function(w21666, "", 1, {}, 2))}; invoke(t286815, NM(664), SITE(193271), t286816, uint32_t(3)); }); });
return undefined;
}
// X 180866
Value w21670(const Call& c) { (void)c;   const Value V5_117452 = c.fn->held_()[0]; const Value dx_117456 = c.fn->held_()[1];  Value m3_117459 = c[0]; 
return ({ const Value t286839 = V5_117452; ({ const Value t286840[] = {add(m3_117459, dx_117456)}; invoke(t286839, NM(477), SITE(193280), t286840, uint32_t(1)); }); });
}
// at 182339
Value w21799(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117818 = c.fn->held_()[0];  Value t_117819 = c[0]; 
return made(SHAPE(2943), {({ const Value t287582 = w_117818; ({ const Value t287583[] = {t_117819}; invoke(t287582, NM(81), SITE(193856), t287583, uint32_t(1)); }); }), made(SHAPE(2994), {Value((0.06 * (1.0 - num(({ const Value t287584[] = {t_117819, Value(2.0), Value(3.0)}; call(G.S40_6276, undefined, t287584, uint32_t(3)); })))))})});
}
// function 182472
Value w21849(const Call& c) { (void)c;   Box* s2_117919 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117919->v = Value(Jmod((num(s2_117919->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// story2 182495
Value w21850(const Call& c) { Globals& G = *now_; (void)c;     Value id_117921 = c[0]; Value c2_117922 = c[1]; 
return ({ Obj* t287784 = object(2); t287784->put(NM(80), id_117921); copyInto(t287784, ({ const Value t287785 = element(G.STORIES3_6280, id_117921); const Value t287786 = element(t287785, Value(1.0)); ({ const Value t287787[] = {c2_117922}; call(t287786, t287785, t287787, uint32_t(1)); }); })); Value{t287784}; });
}
// function 182993
Value w21907(const Call& c) { (void)c;   const Value b_118082 = c.fn->held_()[0]; const double m3_118085 = num(c.fn->held_()[1]); Box* e_118086 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_118087 = c[0]; Value i_118088 = c[1]; 
(void)({ const Value t288324 = ({ const Value t288322 = b_118082; ({ const Value t288323[] = {i_118088}; invoke(t288322, NM(4139), SITE(194496), t288323, uint32_t(1)); }); }); ({ const Value t288325[] = {q2_118087}; invoke(t288324, NM(76), SITE(194497), t288325, uint32_t(1)); }); });
{ double n3_118089 = m3_118085;
for (; ({ double t288327 = n3_118089; less(Value(t288327), lengthOf(q2_118087, SITE(194498)), 2); }); (n3_118089 = (n3_118089 + 1.0))) {
{
Value s2_118090 = Value(0.0);
{ double k_118091 = (n3_118089 - m3_118085);
for (; ({ double t288329 = k_118091; (t288329 < n3_118089); }); (k_118091 = (k_118091 + 1.0))) {
(void)(s2_118090 = ({ Value t288330 = s2_118090; add(t288330, element(q2_118087, k_118091)); }));
} }
(void)(e_118086->v = ({ Value t288332 = e_118086->v; add(t288332, Value((({ Value t288331 = s2_118090; (num(t288331) * num(s2_118090)); }) / m3_118085))); }));
}
} }
return undefined;
}
// line 183398
Value w21952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118215 = c[0]; Value id_118216 = c[1]; 
Value w_118217 = who3_118215; Value got_118218 = (truthy(element(G.BY_6270, id_118216)) ? id_118216 : ({ Value t288954 = ({ const Value t288953 = get(self, NM(2840), SITE(195139)); Value t288952 = get(t288953, NM(2237), SITE(195137)); if (!truthy(t288952)) { t288952 = Value(object()); set(t288953, NM(2237), t288952, SITE(195138)); } t288952; }); f6643(t288954, who3_118215, id_118216, get(get(self, NM(296), SITE(195140)), NM(126), SITE(195141)), undefined); }));
if (truthy(got_118218)) {
(void)({ const Value t288955 = self; ({ const Value t288956[] = {w_118217, got_118218}; invoke(t288955, NM(4369), SITE(195142), t288956, uint32_t(2)); }); });
}
return undefined;
}
// function 183529
Value w21980(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_118286 = c[0]; 
return ({ const Value t289254 = ({ Value t289252; t289252 = ({ const Value t289253 = element(get(self, NM(1439), SITE(195468)), id_118286); if (t289253.none()) goto L289251; get(t289253, NM(126), SITE(195469)); }); L289251: t289252; }); truthy(t289254) ? t289254 : Value(0.0); });
}
// function 183850
Value w22041(const Call& c) { (void)c;   const Value app_118480 = c.fn->held_()[0];   
return ({ Value t289854; t289854 = ({ const Value t289855 = app_118480; const Value t289856 = get(t289855, NM(2334), SITE(196038)); if (t289856.none()) goto L289853; call(t289856, t289855, nullptr, uint32_t(0)); }); L289853: t289854; });
}
// base 184964
Value w22224(const Call& c) { Globals& G = *now_; (void)c;     Value p_119012 = c[0]; Value b_119013 = c[1]; 
Value R6_119014 = ({ const Value t291061[] = {Value(41.0)}; call(G.rng7_6392, undefined, t291061, uint32_t(1)); });
(void)({ const Value t291062[] = {p_119012, b_119013}; call(G.sky_6403, undefined, t291062, uint32_t(2)); });
(void)({ const Value t291063 = get(p_119012, NM(7), SITE(196975)); invoke(t291063, NM(119), SITE(196976), nullptr, uint32_t(0)); });
(void)({ const Value t291064 = get(p_119012, NM(7), SITE(196977)); ({ const Value t291065[] = {element(b_119013, 0.0), Value(0.0)}; invoke(t291064, NM(326), SITE(196978), t291065, uint32_t(2)); }); });
{ Value a2_119019 = element(b_119013, 0.0);
for (; ({ Value t291067 = a2_119019; less(t291067, add(element(b_119013, 1.0), Value(0.3)), 2); }); (void)(a2_119019 = add(a2_119019, Value(0.3)))) {
(void)({ const Value t291068 = get(p_119012, NM(7), SITE(196979)); ({ const Value t291069[] = {a2_119019, Value(({ double t291071 = ({ double t291070 = (1.9 + (0.5 * std::sin(((num(a2_119019) * 0.31) + 1.0)))); (t291070 + (0.16 * std::sin((num(a2_119019) * 1.3)))); }); (t291071 + (0.05 * num(call(R6_119014, undefined, nullptr, uint32_t(0))))); }))}; invoke(t291068, NM(276), SITE(196980), t291069, uint32_t(2)); }); });
} }
(void)({ const Value t291072 = get(p_119012, NM(7), SITE(196981)); ({ const Value t291073[] = {add(element(b_119013, 1.0), Value(0.3)), Value(0.0)}; invoke(t291072, NM(276), SITE(196982), t291073, uint32_t(2)); }); });
(void)({ const Value t291074 = get(p_119012, NM(7), SITE(196983)); invoke(t291074, NM(277), SITE(196984), nullptr, uint32_t(0)); });
(void)({ const Value t291075 = TX(17449); set(get(p_119012, NM(7), SITE(196985)), NM(27), t291075, SITE(196986)); t291075; });
(void)({ const Value t291076 = get(p_119012, NM(7), SITE(196987)); invoke(t291076, NM(204), SITE(196988), nullptr, uint32_t(0)); });
if (less(element(b_119013, 1.0), Value(9.0), 1)) {
(void)({ const Value t291077[] = {p_119012, Value(9.1), Value(0.0), Value(5.4), R6_119014}; call(G.tree5_6406, undefined, t291077, uint32_t(5)); });
}
if (less(element(b_119013, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t291078[] = {p_119012, Value((-8.2)), Value(0.0), Value(6.0), R6_119014}; call(G.tree5_6406, undefined, t291078, uint32_t(5)); });
}
double A3_119015 = (-6.1); double B14_119016 = 7.3; double E2_119017 = 3.55;
(void)({ const Value t291079[] = {p_119012, Value(A3_119015), Value(G.FLOOR4_6419), Value((B14_119016 - A3_119015)), Value((E2_119017 - G.FLOOR4_6419)), Value(0.22), TX(17450), R6_119014, Value(0.3)}; call(G.planks2_6402, undefined, t291079, uint32_t(9)); });
(void)({ const Value t291080 = p_119012; ({ const Value t291081[] = {Value(A3_119015), Value(G.FLOOR4_6419), Value((B14_119016 - A3_119015)), Value(0.42), TX(17451), Value(0.0)}; invoke(t291080, NM(61), SITE(196989), t291081, uint32_t(6)); }); });
{ double a2_119020 = A3_119015;
for (; (a2_119020 < B14_119016); (void)(a2_119020 = ({ double t291082 = a2_119020; (t291082 + (0.4 + (0.2 * num(call(R6_119014, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t291084 = p_119012; ({ const Value t291085[] = {listed({listed({Value(a2_119020), Value(({ double t291086 = G.FLOOR4_6419; (t291086 + (less(call(R6_119014, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_119020), Value(({ double t291087 = G.FLOOR4_6419; (t291087 + (less(call(R6_119014, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17452), Value(0.016)}; invoke(t291084, NM(117), SITE(196990), t291085, uint32_t(3)); }); });
} }
(void)({ const Value t291088 = p_119012; ({ const Value t291089[] = {listed({listed({Value(A3_119015), Value((G.FLOOR4_6419 + 0.2))}), listed({Value(B14_119016), Value((G.FLOOR4_6419 + 0.2))})}), TX(17453), Value(0.014)}; invoke(t291088, NM(117), SITE(196991), t291089, uint32_t(3)); }); });
(void)({ const Value t291090 = p_119012; ({ const Value t291091[] = {listed({listed({Value((A3_119015 - 0.4)), Value((E2_119017 - 0.12))}), listed({Value((B14_119016 + 0.4)), Value((E2_119017 - 0.12))}), listed({Value((B14_119016 - 0.1)), Value(6.1)}), listed({Value((A3_119015 + 0.1)), Value(6.1)})}), TX(17454)}; invoke(t291090, NM(124), SITE(196992), t291091, uint32_t(2)); }); });
{ double y_119021 = E2_119017; double i_119022 = 0.0;
for (; (y_119021 < 6.05); (void)(y_119021 = (y_119021 + 0.24)), (i_119022 = (i_119022 + 1.0))) {
{
double q2_119023 = (((y_119021 - E2_119017) / 2.6) * 0.45);
(void)({ const Value t291093 = p_119012; ({ const Value t291094[] = {listed({listed({Value(((A3_119015 - 0.4) + q2_119023)), Value(y_119021)}), listed({Value(((B14_119016 + 0.4) - q2_119023)), Value(y_119021)})}), TX(17455), Value(0.02)}; invoke(t291093, NM(117), SITE(196993), t291094, uint32_t(3)); }); });
{ double a2_119024 = (((A3_119015 - 0.3) + q2_119023) + (double(i32(i_119022) & i32(1.0)) * 0.13));
for (; (a2_119024 < ((B14_119016 + 0.3) - q2_119023)); (void)(a2_119024 = (a2_119024 + 0.26))) {
if ((({ double t291096 = a2_119024; (t291096 > (num(element(b_119013, 0.0)) - 0.3)); }) && ({ double t291097 = a2_119024; less(Value(t291097), add(element(b_119013, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t291098 = p_119012; ({ const Value t291099[] = {listed({listed({Value(a2_119024), Value(y_119021)}), listed({Value(a2_119024), Value((y_119021 + 0.22))})}), TX(17456), Value(0.012)}; invoke(t291098, NM(117), SITE(196994), t291099, uint32_t(3)); }); });
if (less(call(R6_119014, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t291100 = p_119012; ({ const Value t291101[] = {Value((a2_119024 + 0.02)), Value((y_119021 + 0.02)), Value(0.22), Value(0.2), (less(call(R6_119014, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17457) : TX(17458)), Value(0.0)}; invoke(t291100, NM(61), SITE(196995), t291101, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t291102 = p_119012; ({ const Value t291103[] = {Value((A3_119015 - 0.45)), Value((E2_119017 - 0.2)), Value(((B14_119016 - A3_119015) + 0.9)), Value(0.1), TX(5767)}; invoke(t291102, NM(61), SITE(196996), t291103, uint32_t(5)); }); });
(void)({ const Value t291104 = p_119012; ({ const Value t291105[] = {listed({listed({Value((B14_119016 + 0.1)), Value((E2_119017 - 0.16))}), listed({Value((B14_119016 + 0.1)), Value(0.3)})}), TX(5767), Value(0.09)}; invoke(t291104, NM(570), SITE(196997), t291105, uint32_t(3)); }); });
if (less(element(b_119013, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t291106 = p_119012; ({ const Value t291107[] = {Value((B14_119016 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17459), Value(1.0), Value(0.06)}; invoke(t291106, NM(61), SITE(196998), t291107, uint32_t(7)); }); });
for (Walk t291108(listed({Value(0.0), Value(0.32), Value(0.56)})); t291108.next();) { Value y_119025 = t291108.now();
(void)({ const Value t291109 = p_119012; ({ const Value t291110[] = {listed({listed({Value((B14_119016 - 0.1)), y_119025}), listed({Value((B14_119016 + 0.65)), y_119025})}), TX(17460), Value(0.03)}; invoke(t291109, NM(117), SITE(196999), t291110, uint32_t(3)); }); });
}
}
}
(void)({ const Value t291111 = p_119012; ({ const Value t291112[] = {Value(G.D0_6416), Value(G.FLOOR4_6419), Value(({ double t291113 = G.D1_6417; (t291113 - G.D0_6416); })), Value(({ double t291114 = G.DH2_6418; (t291114 - G.FLOOR4_6419); })), TX(12274), Value(0.0)}; invoke(t291111, NM(61), SITE(197000), t291112, uint32_t(6)); }); });
(void)({ const Value t291115[] = {p_119012, Value(G.D0_6416), Value(0.3), Value(({ double t291116 = G.D1_6417; (t291116 - G.D0_6416); })), Value((G.DH2_6418 - 0.3)), Value(0.19), TX(17461), R6_119014, Value(0.26)}; call(G.planks2_6402, undefined, t291115, uint32_t(9)); });
(void)({ const Value t291117 = p_119012; ({ const Value t291118[] = {Value(G.D0_6416), Value(G.FLOOR4_6419), Value(({ double t291119 = G.D1_6417; (t291119 - G.D0_6416); })), Value(0.48), ({ const Value t291120 = p_119012; ({ const Value t291121[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR4_6419), listed({Value(0.0), TX(17462)}), listed({Value(1.0), TX(17463)})}; invoke(t291120, NM(127), SITE(197001), t291121, uint32_t(6)); }); }), Value(0.0)}; invoke(t291117, NM(61), SITE(197002), t291118, uint32_t(6)); }); });
{ double i_119026 = 0.0;
for (; (i_119026 < 190.0); (i_119026 = (i_119026 + 1.0))) {
{
Value a2_119027 = ({ const Value t291123[] = {Value(G.D0_6416), Value(G.D1_6417), call(R6_119014, undefined, nullptr, uint32_t(0))}; call(G.mix31_6389, undefined, t291123, uint32_t(3)); }); double y_119028 = ({ double t291124 = G.FLOOR4_6419; (t291124 + (num(call(R6_119014, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_119029 = ((num(call(R6_119014, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t291125 = p_119012; ({ const Value t291126[] = {listed({listed({a2_119027, Value(y_119028)}), listed({add(a2_119027, Value((0.13 * std::cos(d_119029)))), Value((y_119028 + (0.03 * std::sin((d_119029 * 5.0)))))})}), ({ Value t291127 = listed({TX(17464), TX(17465), TX(17466)}); element(t291127, double(i32((num(call(R6_119014, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t291125, NM(117), SITE(197003), t291126, uint32_t(3)); }); });
}
} }
(void)({ const Value t291128 = p_119012; ({ const Value t291129[] = {Value(G.D0_6416), Value(1.86), Value(({ double t291130 = G.D1_6417; (t291130 - G.D0_6416); })), Value(0.13), TX(17467)}; invoke(t291128, NM(61), SITE(197004), t291129, uint32_t(5)); }); });
for (Walk t291131(listed({Value((-1.5)), Value(1.2)})); t291131.next();) { Value a2_119030 = t291131.now();
{
(void)({ const Value t291132 = p_119012; ({ const Value t291133[] = {a2_119030, Value(0.3), Value(0.15), Value(2.6), TX(17468)}; invoke(t291132, NM(61), SITE(197005), t291133, uint32_t(5)); }); });
(void)({ const Value t291134 = p_119012; ({ const Value t291135[] = {listed({listed({add(a2_119030, Value(0.15)), Value(1.9)}), listed({add(a2_119030, Value(0.6)), Value(2.6)})}), TX(17468), Value(0.1)}; invoke(t291134, NM(117), SITE(197006), t291135, uint32_t(3)); }); });
}
}
(void)({ const Value t291136 = p_119012; ({ const Value t291137[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17469)}; invoke(t291136, NM(61), SITE(197007), t291137, uint32_t(5)); }); });
if (truthy(G.tins_2452)) { (void)({ const Value t291138 = p_119012; ({ const Value t291139[] = {Value((-2.4)), Value(2.04), Value(function(w22225, "", 1, {}, 2))}; invoke(t291138, NM(664), SITE(197008), t291139, uint32_t(3)); }); });
 }
(void)({ const Value t291140 = p_119012; ({ const Value t291141[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17470), Value(0.035)}; invoke(t291140, NM(117), SITE(197009), t291141, uint32_t(3)); }); });
for (Walk t291142(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t291142.next();) { Value d_119032 = t291142.now();
(void)({ const Value t291143 = p_119012; ({ const Value t291144[] = {listed({listed({Value(((-0.72) + (num(d_119032) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_119032), Value(0.98)})}), TX(12095), Value(0.014)}; invoke(t291143, NM(117), SITE(197010), t291144, uint32_t(3)); }); });
}
(void)({ const Value t291145 = p_119012; ({ const Value t291146[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(12095), Value(0.022)}; invoke(t291145, NM(117), SITE(197011), t291146, uint32_t(3)); }); });
(void)({ const Value t291147 = p_119012; ({ const Value t291148[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6386, TX(17471), Value(0.06)}; invoke(t291147, NM(275), SITE(197012), t291148, uint32_t(7)); }); });
(void)({ const Value t291149 = p_119012; ({ const Value t291150[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6386, TX(12274), Value(0.03)}; invoke(t291149, NM(275), SITE(197013), t291150, uint32_t(7)); }); });
(void)({ const Value t291151 = p_119012; ({ const Value t291152[] = {Value(2.35), Value(2.22), Value(function(w22226, "", 1, {}, 2))}; invoke(t291151, NM(664), SITE(197014), t291152, uint32_t(3)); }); });

(void)f22227(2.72, 0.2, p_119012, R6_119014);
(void)f22227(2.82, 0.66, p_119012, R6_119014);
(void)f22227(1.95, 0.22, p_119012, R6_119014);
(void)({ const Value t291153 = p_119012; ({ const Value t291154[] = {Value((G.D0_6416 - 3.3)), Value((G.DH2_6418 + 0.1)), Value((({ double t291155 = G.D1_6417; (t291155 - G.D0_6416); }) + 6.6)), Value(0.09), TX(6761)}; invoke(t291153, NM(61), SITE(197015), t291154, uint32_t(5)); }); });
for (Walk t291156(listed({listed({Value((G.D0_6416 - 3.25)), Value(3.15)}), listed({Value((G.D1_6417 + 0.1)), Value(3.15)})})); t291156.next();) { const Value t291157 = listOf(t291156.now()); Value a2_119040 = element(t291157, 0.0); Value w_119041 = element(t291157, 1.0);
{
(void)({ const Value t291158[] = {p_119012, a2_119040, Value((G.FLOOR4_6419 + 0.08)), w_119041, Value((G.DH2_6418 - 0.02)), Value(0.24), TX(17472), R6_119014, Value(0.25)}; call(G.planks2_6402, undefined, t291158, uint32_t(9)); });
for (Walk t291159(listed({listed({Value(0.06), Value(0.16), Value((num(w_119041) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_119041) - 0.06)), Value(2.76)})})); t291159.next();) { const Value t291160 = listOf(t291159.now()); Value c2_119042 = element(t291160, 0.0); Value d_119043 = element(t291160, 1.0); Value e_119044 = element(t291160, 2.0); Value f3_119045 = element(t291160, 3.0);
(void)({ const Value t291161 = p_119012; ({ const Value t291162[] = {listed({listed({add(a2_119040, c2_119042), d_119043}), listed({add(a2_119040, e_119044), f3_119045})}), TX(17473), Value(0.11)}; invoke(t291161, NM(117), SITE(197016), t291162, uint32_t(3)); }); });
}
for (Walk t291163(listed({Value(0.02), Value(1.46), Value(2.78)})); t291163.next();) { Value y_119046 = t291163.now();
(void)({ const Value t291164 = p_119012; ({ const Value t291165[] = {a2_119040, Value((num(y_119046) - 0.05)), w_119041, Value(0.13), TX(17473), TX(17474), Value(0.0), Value(0.01)}; invoke(t291164, NM(61), SITE(197017), t291165, uint32_t(8)); }); });
}
for (Walk t291166(listed({Value(0.5), Value((num(w_119041) - 0.5))})); t291166.next();) { Value q2_119047 = t291166.now();
{
(void)({ const Value t291167 = p_119012; ({ const Value t291168[] = {Value((num(add(a2_119040, q2_119047)) - 0.03)), Value((G.DH2_6418 - 0.08)), Value(0.06), Value(0.24), TX(4289)}; invoke(t291167, NM(61), SITE(197018), t291168, uint32_t(5)); }); });
(void)({ const Value t291169 = p_119012; ({ const Value t291170[] = {add(a2_119040, q2_119047), Value((G.DH2_6418 + 0.16)), Value(0.07), TX(1840)}; invoke(t291169, NM(171), SITE(197019), t291170, uint32_t(4)); }); });
}
}
}
}
for (Walk t291171(listed({Value((G.D0_6416 - 0.1)), Value((G.D1_6417 - 0.04))})); t291171.next();) { Value a2_119048 = t291171.now();
(void)({ const Value t291172 = p_119012; ({ const Value t291173[] = {a2_119048, Value(G.FLOOR4_6419), Value(0.14), Value((G.DH2_6418 + 0.16)), TX(17475)}; invoke(t291172, NM(61), SITE(197020), t291173, uint32_t(5)); }); });
}
(void)({ const Value t291174 = p_119012; ({ const Value t291175[] = {Value((G.D0_6416 - 0.1)), Value((G.DH2_6418 - 0.02)), Value((({ double t291176 = G.D1_6417; (t291176 - G.D0_6416); }) + 0.2)), Value(0.14), TX(17475)}; invoke(t291174, NM(61), SITE(197021), t291175, uint32_t(5)); }); });
(void)({ const Value t291177[] = {p_119012, b_119013, Value(G.FLOOR4_6419), TX(17476), TX(17477), R6_119014, Value(20.0)}; call(G.wet6_6404, undefined, t291177, uint32_t(7)); });
for (Walk t291178(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t291178.next();) { Value y_119049 = t291178.now();
(void)({ const Value t291179 = p_119012; ({ const Value t291180[] = {({ const Value t291181 = global(NM(122), SITE(197022)); ({ const Value t291182[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w22228, "", 2, {b_119013, y_119049}, 2))}; invoke(t291181, NM(123), SITE(197023), t291182, uint32_t(2)); }); }), TX(17478), Value(0.1)}; invoke(t291179, NM(117), SITE(197024), t291180, uint32_t(3)); }); });
}
(void)({ const Value t291183[] = {p_119012, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_6405, undefined, t291183, uint32_t(2)); });
if (less(element(b_119013, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t291184 = p_119012; ({ const Value t291185[] = {Value(8.75), Value((-0.35)), Value(function(w22229, "", 1, {}, 2))}; invoke(t291184, NM(664), SITE(197025), t291185, uint32_t(3)); }); });
}
}
if (less(element(b_119013, 0.0), Value((-7.0)), 0)) {
{
for (Walk t291186(listed({Value(0.35), Value(0.75), Value(1.1)})); t291186.next();) { Value y_119053 = t291186.now();
(void)({ const Value t291187 = p_119012; ({ const Value t291188[] = {Value((-10.6)), y_119053, Value(4.1), Value(0.08), TX(17479)}; invoke(t291187, NM(61), SITE(197026), t291188, uint32_t(5)); }); });
}
for (Walk t291189(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t291189.next();) { Value a2_119054 = t291189.now();
(void)({ const Value t291190 = p_119012; ({ const Value t291191[] = {a2_119054, Value((-0.2)), Value(0.12), Value(1.5), TX(17479)}; invoke(t291190, NM(61), SITE(197027), t291191, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 185119
Value w22239(const Call& c) { (void)c;   const double g_119111 = num(c.fn->held_()[0]);  Value v_119112 = c[0]; 
return Value((num(v_119112) * g_119111));
}
// st4 185451
Value w22289(const Call& c) { Globals& G = *now_; (void)c;     Value t_119304 = c[0]; Value a2_119305 = c[1]; Value b_119306 = c[2]; 
return ({ const Value t291872[] = {Value(({ double t291873 = (num(t_119304) - num(a2_119305)); (t291873 / (num(b_119306) - num(a2_119305))); }))}; call(G.ease28_6446, undefined, t291872, uint32_t(1)); });
}
// function 185477
Value w22293(const Call& c) { (void)c;     Value q2_119310 = c[0]; 
return element(q2_119310, 1.0);
}
// engine 185751
Value w22324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_119384 = get(self, NM(2133), SITE(197778));
if ((!truthy(e_119384) || !equal(get(self, NM(220), SITE(197779)), TX(3344)))) {
return undefined;
}
Value t_119385 = get(self, NM(174), SITE(197780)); Value go4_119386 = ({ const Value t292243 = get(get(self, NM(3849), SITE(197781)), NM(1139), SITE(197782)); invoke(t292243, NM(293), SITE(197783), nullptr, uint32_t(0)); }); Value want_119387 = ({ const bool t292252 = !truthy(go4_119386); !t292252 ? Value(t292252) : ({ const Value t292251 = ({ const Value t292244 = G.TRY2_6414; ({ const Value t292245[] = {Value(function(w22325, "", 1, {t_119385}, 2))}; invoke(t292244, NM(73), SITE(197784), t292245, uint32_t(1)); }); }); truthy(t292251) ? t292251 : Value((less(t_119385, Value(G.START5_6415), 3) && ({ ({ const Value t292247 = e_119384; Value t292246 = get(t292247, NM(2516), SITE(197785)); if (t292246.none()) { t292246 = ({ const Value t292248 = global(NM(218), SITE(197787)); invoke(t292248, NM(219), SITE(197788), nullptr, uint32_t(0)); }); set(t292247, NM(2516), t292246, SITE(197786)); } t292246; }); ((({ Value t292250 = ({ const Value t292249 = global(NM(218), SITE(197789)); invoke(t292249, NM(219), SITE(197790), nullptr, uint32_t(0)); }); (num(t292250) - num(get(e_119384, NM(2516), SITE(197791)))); }) < 6000.0)); }))); }); });
if (!equal(want_119387, get(e_119384, NM(220), SITE(197792)))) {
{
(void)({ const Value t292253 = want_119387; set(e_119384, NM(220), t292253, SITE(197793)); t292253; });
(void)({ const Value t292254 = get(get(self, NM(3849), SITE(197794)), NM(1139), SITE(197795)); ({ const Value t292255[] = {want_119387}; invoke(t292254, NM(639), SITE(197796), t292255, uint32_t(1)); }); });
}
}
return undefined;
}
// function 186185
Value w22360(const Call& c) { Globals& G = *now_; (void)c;   const double l_119652 = num(c.fn->held_()[0]);  Value p3_119666 = c[0]; 
(void)({ const Value t292940 = p3_119666; ({ const Value t292941[] = {Value(0.0), Value((-0.019)), Value((l_119652 - 0.06)), Value(0.038), TX(4446), Value(1.0), Value(0.006), Value(0.005)}; invoke(t292940, NM(61), SITE(198475), t292941, uint32_t(8)); }); });
(void)({ const Value t292942 = p3_119666; ({ const Value t292943[] = {listed({listed({Value((l_119652 - 0.06)), Value((-0.019))}), listed({Value(l_119652), Value(0.0)}), listed({Value((l_119652 - 0.06)), Value(0.019)})}), TX(17653), G.INK18_6443, Value(0.005)}; invoke(t292942, NM(124), SITE(198476), t292943, uint32_t(4)); }); });
(void)({ const Value t292944 = p3_119666; ({ const Value t292945[] = {listed({listed({Value((l_119652 - 0.018)), Value((-0.006))}), listed({Value(l_119652), Value(0.0)}), listed({Value((l_119652 - 0.018)), Value(0.006)})}), TX(17651), Value(0.0)}; invoke(t292944, NM(124), SITE(198477), t292945, uint32_t(3)); }); });
(void)({ const Value t292946 = p3_119666; ({ const Value t292947[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4586), G.INK18_6443, Value(0.0), Value(0.005)}; invoke(t292946, NM(61), SITE(198478), t292947, uint32_t(8)); }); });
return undefined;
}
// function 186331
Value w22390(const Call& c) { (void)c;   const double w_119748 = num(c.fn->held_()[0]); const double h4_119749 = num(c.fn->held_()[1]); const double mouth2_119752 = num(c.fn->held_()[2]); const double rot_119750 = num(c.fn->held_()[3]);  Value p_119781 = c[0]; 
return ({ const Value t293207 = p_119781; ({ const Value t293208[] = {Value(0.0), Value(0.0), Value(function(w22391, "", 1, {Value(w_119748), Value(h4_119749), Value(mouth2_119752)}, 2)), Value(rot_119750)}; invoke(t293207, NM(664), SITE(198636), t293208, uint32_t(4)); }); });
}
// function 186331
Value w22391(const Call& c) { Globals& G = *now_; (void)c;   const double w_119748 = num(c.fn->held_()[0]); const double h4_119749 = num(c.fn->held_()[1]); const double mouth2_119752 = num(c.fn->held_()[2]);  Value p2_119782 = c[0]; 
(void)({ const Value t293209 = p2_119782; ({ const Value t293210[] = {listed({listed({Value(((-w_119748) / 2.0)), Value((h4_119749 / 2.0))}), listed({Value((w_119748 / 2.0)), Value((h4_119749 / 2.0))}), listed({Value(((w_119748 / 2.0) - 0.012)), Value((((h4_119749 / 2.0) - 0.02) + (0.055 * mouth2_119752)))}), listed({Value((((-w_119748) / 2.0) + 0.012)), Value((((h4_119749 / 2.0) - 0.02) + (0.055 * mouth2_119752)))})}), ((mouth2_119752 > 0.4) ? TX(17685) : TX(17686)), Value(1.0), Value(0.0011)}; invoke(t293209, NM(124), SITE(198637), t293210, uint32_t(4)); }); });
(void)({ const Value t293211 = p2_119782; ({ const Value t293212[] = {listed({listed({Value((((-w_119748) / 2.0) + 0.01)), Value((((-h4_119749) / 2.0) + 0.02))}), listed({Value((((-w_119748) / 2.0) + 0.034)), Value((((-h4_119749) / 2.0) + 0.004))})}), TX(17687), Value(0.0012)}; invoke(t293211, NM(117), SITE(198638), t293212, uint32_t(3)); }); });
(void)({ const Value t293213 = p2_119782; ({ const Value t293214[] = {listed({listed({Value(((w_119748 / 2.0) - 0.03)), Value(((h4_119749 / 2.0) - 0.03))}), listed({Value(((w_119748 / 2.0) - 0.008)), Value(((h4_119749 / 2.0) - 0.05))})}), TX(17688), Value(0.0012)}; invoke(t293213, NM(117), SITE(198639), t293214, uint32_t(3)); }); });
(void)({ const Value t293215 = p2_119782; ({ const Value t293216[] = {listed({listed({Value((((-w_119748) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_119748 / 2.0) - 0.004)), Value((-0.016))})}), TX(17689), Value(0.003)}; invoke(t293215, NM(117), SITE(198640), t293216, uint32_t(3)); }); });
(void)({ const Value t293217 = p2_119782; ({ const Value t293218[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17690), Value(0.0016)}; invoke(t293217, NM(549), SITE(198641), t293218, uint32_t(7)); }); });
(void)({ const Value t293219[] = {p2_119782, TX(4394), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17691), Value(0.0021)}; call(G.hand3_6464, undefined, t293219, uint32_t(7)); });
return undefined;
}
// function 186675
Value w22441(const Call& c) { (void)c;   const Value d_119942 = c.fn->held_()[0];  const Value t293563 = listOf(c[0]); Value k_119944 = element(t293563, 0.0); Value v_119945 = element(t293563, 1.0); 
return glue({({ const Value t293564 = d_119942; ({ const Value t293565[] = {k_119944}; invoke(t293564, NM(554), SITE(198911), t293565, uint32_t(1)); }); }), TX(67), (less(v_119945, Value(0.0), 1) ? TX(37) : TX(38)), TX(67), ({ const Value t293566 = d_119942; ({ const Value t293567[] = {Value(std::fabs(num(v_119945)))}; invoke(t293566, NM(2105), SITE(198912), t293567, uint32_t(1)); }); })});
}
// function 186732
Value w22449(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119966 = c.fn->held_()[0];  Value p3_119968 = c[0]; 
(void)({ const Value t293663 = p3_119968; ({ const Value t293664[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t293665 = p3_119968; ({ const Value t293666[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17742)}), listed({Value(0.36), TX(17743)}), listed({Value(0.37), TX(17744)}), listed({Value(1.0), TX(17745)})}; invoke(t293665, NM(127), SITE(198979), t293666, uint32_t(8)); }); }), Value(0.0)}; invoke(t293663, NM(61), SITE(198980), t293664, uint32_t(6)); }); });
(void)({ const Value t293667 = p3_119968; ({ const Value t293668[] = {Value(0.045), Value(0.062), Value(0.02), TX(17746), Value(0.0)}; invoke(t293667, NM(171), SITE(198981), t293668, uint32_t(5)); }); });
(void)({ const Value t293669 = p3_119968; ({ const Value t293670[] = {Value(0.062), Value(0.058), Value(0.017), TX(17747), Value(0.0)}; invoke(t293669, NM(171), SITE(198982), t293670, uint32_t(5)); }); });
(void)({ const Value t293671 = p3_119968; ({ const Value t293672[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17748), Value(0.0)}; invoke(t293671, NM(171), SITE(198983), t293672, uint32_t(5)); }); });
(void)({ const Value t293673 = p3_119968; ({ const Value t293674[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17749), Value(0.0)}; invoke(t293673, NM(61), SITE(198984), t293674, uint32_t(6)); }); });
if (truthy(q2_119966)) {
{
double s2_119969 = 0.031; double big4_119970 = 60.0; Value c2_119971 = ({ const Value t293675 = global(NM(5), SITE(198985)); ({ const Value t293676[] = {TX(19)}; invoke(t293675, NM(41), SITE(198986), t293676, uint32_t(1)); }); });
(void)({ const double t293677 = (5.4 * big4_119970); set(c2_119971, NM(29), Value(t293677), SITE(198987)); t293677; });
(void)({ const double t293678 = (2.6 * big4_119970); set(c2_119971, NM(42), Value(t293678), SITE(198988)); t293678; });
Value o_119972 = ({ const Value t293679[] = {({ const Value t293680 = c2_119971; ({ const Value t293681[] = {TX(20)}; invoke(t293680, NM(43), SITE(198989), t293681, uint32_t(1)); }); }), Value(big4_119970)}; construct(G.Pen6_6467, t293679, uint32_t(2)); });
{ try {
(void)({ const Value t293683 = o_119972; ({ const Value t293684[] = {Value((num(get(c2_119971, NM(29), SITE(198990))) * 0.1)), Value((num(get(c2_119971, NM(42), SITE(198991))) * 0.86)), Value(function(w22450, "", 1, {q2_119966}, 2))}; invoke(t293683, NM(81), SITE(198992), t293684, uint32_t(3)); }); });
(void)({ const Value t293685 = get(p3_119968, NM(7), SITE(198993)); ({ const Value t293686[] = {get(get(p3_119968, NM(7), SITE(198994)), NM(1618), SITE(198995)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t293685, NM(47), SITE(198996), t293686, uint32_t(5)); }); });
}
 catch (Thrown& t293682) { (void)t293682; 
} }
(void)({ const Value t293687 = get(p3_119968, NM(7), SITE(198997)); invoke(t293687, NM(35), SITE(198998), nullptr, uint32_t(0)); });
(void)({ const Value t293688 = get(p3_119968, NM(7), SITE(198999)); ({ const Value t293689[] = {Value(1.0), Value((-1.0))}; invoke(t293688, NM(188), SITE(199000), t293689, uint32_t(2)); }); });
(void)({ const Value t293690 = get(p3_119968, NM(7), SITE(199001)); ({ const Value t293691[] = {c2_119971, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_119969)))), Value((5.4 * s2_119969)), Value((2.6 * s2_119969))}; invoke(t293690, NM(47), SITE(199002), t293691, uint32_t(5)); }); });
(void)({ const Value t293692 = get(p3_119968, NM(7), SITE(199003)); invoke(t293692, NM(40), SITE(199004), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 186766
Value w22452(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_119976 = c.fn->held_()[0]; const Value t_119977 = c.fn->held_()[1];  Value p2_119979 = c[0]; 
(void)({ const Value t293710 = self; ({ const Value t293711[] = {p2_119979}; invoke(t293710, NM(3930), SITE(199025), t293711, uint32_t(1)); }); });
Value v_119980 = element(({ const Value t293712[] = {get(P15_119976, NM(777), SITE(199026)), t_119977}; call(G.last2_6489, undefined, t293712, uint32_t(2)); }), 1.0);
(void)({ const Value t293713 = self; ({ const Value t293714[] = {p2_119979, ({ const Value t293715[] = {v_119980}; call(G.heapOf_6487, undefined, t293715, uint32_t(1)); })}; invoke(t293713, NM(1669), SITE(199027), t293714, uint32_t(2)); }); });
(void)({ const Value t293716 = self; ({ const Value t293717[] = {p2_119979, ({ const Value t293718[] = {v_119980}; call(G.heapOf_6487, undefined, t293718, uint32_t(1)); }), ({ const Value t293719 = self; invoke(t293719, NM(270), SITE(199028), nullptr, uint32_t(0)); })}; invoke(t293716, NM(1898), SITE(199029), t293717, uint32_t(3)); }); });
if (truthy(({ const Value t293720 = get(P15_119976, NM(2500), SITE(199030)); !truthy(t293720) ? t293720 : Value(!truthy(get(self, NM(780), SITE(199031)))); }))) {
(void)({ const Value t293721 = self; ({ const Value t293722[] = {p2_119979}; invoke(t293721, NM(2500), SITE(199032), t293722, uint32_t(1)); }); });
}
return undefined;
}
// function 187110
Value w22501(const Call& c) { (void)c;   const Value on14_120175 = c.fn->held_()[0];  Value p2_120201 = c[0]; 
(void)({ const Value t294283 = p2_120201; ({ const Value t294284[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17435), Value(0.0)}; invoke(t294283, NM(61), SITE(199385), t294284, uint32_t(6)); }); });
if (less(on14_120175, Value(0.02), 1)) {
(void)({ const Value t294285 = p2_120201; ({ const Value t294286[] = {on14_120175, Value(function(w22502, "", 1, {}, 2))}; invoke(t294285, NM(1191), SITE(199386), t294286, uint32_t(2)); }); });
}
return undefined;
}
// back 187810
Value w22604(const Call& c) { Globals& G = *now_; (void)c;   const Value la_120584 = c.fn->held_()[0]; const Value lb_120585 = c.fn->held_()[1];  Value p_120591 = c[0]; Value w2_120592 = c[1]; Value h4_120593 = c[2]; 
return ({ const Value t295141[] = {p_120591, w2_120592, h4_120593, made(SHAPE(3096), {Value((num(w2_120592) * 0.62)), listed({listed({Value(1.0), Value((num(la_120584) * 0.45))}), listed({Value(2.0), add(add(la_120584, Value(3.6)), Value((Jmin(num(lb_120585), 4.0) * 0.5)))})}), listed({add(la_120584, Value(1.05))})})}; call(G.fore_6542, undefined, t295141, uint32_t(4)); });
}
// pcar 187882
Value w22615(const Call& c) { (void)c;     Value q2_120621 = c[0]; 
return made(SHAPE(3090), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4725), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(923), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(923), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(923), Value((-6.0)), Value(0.4)})}), Value(function(w22616, "back", 3, {}, 2)), Value(function(w22617, "live", 2, {q2_120621}, 0))});
}
// film 188206
Value w22669(const Call& c) { (void)c;     Value q2_120752 = c[0]; 
return made(SHAPE(3108), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4712), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1585), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1585), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4703), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w22670, "back", 3, {}, 2)), Value(function(w22672, "live", 2, {}, 2))});
}
// function 188457
Value w22709(const Call& c) { (void)c;   const Value bw_120850 = c.fn->held_()[0]; const Value bh_120851 = c.fn->held_()[1]; const Value u_120869 = c.fn->held_()[2]; const Value big4_120849 = c.fn->held_()[3]; const Value t_120863 = c.fn->held_()[4];  Value p3_120871 = c[0]; 
return ({ double t296009 = (1.05 / num(big4_120849)); f6345(p3_120871, bw_120850, bh_120851, u_120869, t296009, (0.97 / num(big4_120849)), t_120863); });
}
// function 188484
Value w22714(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120878 = c[0]; 
(void)({ const Value t296032 = p2_120878; ({ const Value t296033[] = {TX(18036), TX(18037), G.INK21_6516, Value(0.01)}; invoke(t296032, NM(550), SITE(200104), t296033, uint32_t(4)); }); });
(void)({ const Value t296034 = p2_120878; ({ const Value t296035[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4469), G.INK21_6516, Value(0.008)}; invoke(t296034, NM(61), SITE(200105), t296035, uint32_t(7)); }); });
(void)({ const Value t296036 = p2_120878; ({ const Value t296037[] = {Value(0.04), Value(0.06), Value(0.03), TX(4469), G.INK21_6516, Value(0.008)}; invoke(t296036, NM(171), SITE(200106), t296037, uint32_t(6)); }); });
return undefined;
}
// function 188494
Value w22716(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120881 = c[0]; 
(void)({ const Value t296042 = p3_120881; ({ const Value t296043[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(4160), Value(0.01)}; invoke(t296042, NM(171), SITE(200108), t296043, uint32_t(6)); }); });
(void)({ const Value t296044 = p3_120881; ({ const Value t296045[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1864), G.INK21_6516, Value(0.0), Value(0.005)}; invoke(t296044, NM(61), SITE(200109), t296045, uint32_t(8)); }); });
(void)({ const Value t296046 = p3_120881; ({ const Value t296047[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4784), G.INK21_6516, Value(0.015), Value(0.005)}; invoke(t296046, NM(61), SITE(200110), t296047, uint32_t(8)); }); });
(void)({ const Value t296048 = p3_120881; ({ const Value t296049[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4381), G.INK21_6516, Value(0.008), Value(0.005)}; invoke(t296048, NM(61), SITE(200111), t296049, uint32_t(8)); }); });
return undefined;
}
// railheld 189797
Value w22909(const Call& c) { (void)c;      
return f6779(1.0);
}
// live 190838
Value w23104(const Call& c) { Globals& G = *now_; (void)c;     Value p_122053 = c[0]; Value t_122054 = c[1]; Value q3_122055 = c[2]; 
Value h4_122056 = get(q3_122055, NM(542), SITE(201587)); bool later_122057 = less(({ Value t299089; t299089 = ({ const Value t299090 = get(q3_122055, NM(550), SITE(201588)); if (t299090.none()) goto L299088; get(t299090, NM(126), SITE(201589)); }); L299088: t299089; }), Value(20.0), 1);
(void)({ const Value t299091 = p_122053; ({ const Value t299092[] = {Value(0.42), Value((num(h4_122056) * 0.13)), Value(0.34), Value((num(h4_122056) * 0.42)), ({ const Value t299093 = p_122053; ({ const Value t299094[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4469)}), listed({Value(0.5), TX(1864)}), listed({Value(1.0), TX(4469)})}; invoke(t299093, NM(127), SITE(201590), t299094, uint32_t(7)); }); }), G.INK22_6571, Value(0.012), Value(0.003)}; invoke(t299091, NM(61), SITE(201591), t299092, uint32_t(8)); }); });
(void)({ const Value t299095 = p_122053; ({ const Value t299096[] = {Value(0.53), Value((num(h4_122056) * 0.24)), Value(0.12), Value((num(h4_122056) * 0.2)), TX(4784), G.INK22_6571, Value(0.01), Value(0.003)}; invoke(t299095, NM(61), SITE(201592), t299096, uint32_t(8)); }); });
(void)({ const Value t299097 = p_122053; ({ const Value t299098[] = {Value(0.59), Value((num(h4_122056) * 0.34)), Value(0.028), TX(4131), G.INK22_6571, Value(0.003)}; invoke(t299097, NM(171), SITE(201593), t299098, uint32_t(6)); }); });
(void)({ const Value t299099 = p_122053; ({ const Value t299100[] = {Value(0.582), Value(((num(h4_122056) * 0.34) + 0.008)), Value(0.008), TX(18556), Value(0.0)}; invoke(t299099, NM(171), SITE(201594), t299100, uint32_t(5)); }); });
for (Walk t299101(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t299101.next();) { const Value t299102 = listOf(t299101.now()); Value a2_122059 = element(t299102, 0.0); Value b_122060 = element(t299102, 1.0);
(void)({ const Value t299103[] = {p_122053, a2_122059, Value((num(h4_122056) * num(b_122060))), Value(0.015)}; call(G.bolt_6629, undefined, t299103, uint32_t(4)); });
}
if (later_122057) {
{
if (!equal(get(q3_122055, NM(1128), SITE(201595)), TX(2680))) {
for (Walk t299104(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t299104.next();) { const Value t299105 = listOf(t299104.now()); Value a2_122061 = element(t299105, 0.0); Value s2_122062 = element(t299105, 1.0);
(void)({ const Value t299106 = p_122053; ({ const Value t299107[] = {add(a2_122061, Value(0.02)), Value((num(h4_122056) * 0.82)), Value(function(w23105, "", 1, {}, 2)), Value(0.0), s2_122062}; invoke(t299106, NM(664), SITE(201596), t299107, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r4_122058 = (truthy(get(q3_122055, NM(780), SITE(201597))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t299108[] = {Value((num(t_122054) * 2.4))}; call(G.sin12_6574, undefined, t299108, uint32_t(1)); })))));
(void)({ const Value t299109 = p_122053; ({ const Value t299110[] = {Value(0.725), Value((num(h4_122056) * 0.49)), Value(function(w23106, "", 1, {}, 2)), Value(((-0.2) + r4_122058))}; invoke(t299109, NM(664), SITE(201598), t299110, uint32_t(4)); }); });
(void)({ const Value t299111 = p_122053; ({ const Value t299112[] = {Value(0.42), Value((num(h4_122056) * 0.6)), Value(0.26), Value(0.035), TX(4160), G.INK22_6571, Value(0.004), Value(0.0025)}; invoke(t299111, NM(61), SITE(201599), t299112, uint32_t(8)); }); });
(void)({ const Value t299113 = p_122053; ({ const Value t299114[] = {Value(0.52), Value(((num(h4_122056) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18557), G.INK22_6571, Value(0.008), Value(0.002)}; invoke(t299113, NM(61), SITE(201600), t299114, uint32_t(8)); }); });
(void)({ const Value t299115 = p_122053; ({ const Value t299116[] = {Value((0.55 + (0.006 * num(({ const Value t299117[] = {Value((num(t_122054) * 0.8))}; call(G.sin12_6574, undefined, t299117, uint32_t(1)); }))))), Value(((num(h4_122056) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(17315), TX(18558), Value(0.0014)}; invoke(t299115, NM(549), SITE(201601), t299116, uint32_t(7)); }); });
(void)({ const Value t299118[] = {p_122053, t_122054, Value(0.9), h4_122056, Value(34.0)}; call(G.drops2_6593, undefined, t299118, uint32_t(5)); });
return undefined;
}
// function 191007
Value w23139(const Call& c) { Globals& G = *now_; (void)c;     Value p_122161 = c[0]; Value w_122162 = c[1]; Value h4_122163 = c[2]; 
(void)({ const Value t299338[] = {p_122161, Value((-0.1)), add(w_122162, Value(0.2)), add(h4_122163, Value(0.2)), TX(17439), Value(0.17)}; call(G.planks3_6547, undefined, t299338, uint32_t(6)); });
(void)({ const Value t299339 = p_122161; ({ const Value t299340[] = {Value((-0.1)), Value((num(h4_122163) * 0.94)), add(w_122162, Value(0.2)), Value(0.2), TX(17827), G.INK22_6571}; invoke(t299339, NM(61), SITE(201701), t299340, uint32_t(6)); }); });
return undefined;
}
// live 191036
Value w23150(const Call& c) { Globals& G = *now_; (void)c;     Value p_122193 = c[0]; Value t_122194 = c[1]; Value q3_122195 = c[2]; 
double y_122196 = (num(get(q3_122195, NM(542), SITE(201727))) / 2.0);
(void)({ const Value t299387 = p_122193; ({ const Value t299388[] = {Value(0.28), Value(y_122196), Value(function(w23151, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t299389[] = {Value((num(t_122194) * 0.8))}; call(G.sin12_6574, undefined, t299389, uint32_t(1)); })))))}; invoke(t299387, NM(664), SITE(201728), t299388, uint32_t(4)); }); });
(void)f6774(p_122193, TX(5015), Value(0.06), Value((y_122196 - 0.1)), Value(0.35), 0.85, get(G.CUFF_6624, NM(2214), SITE(201729)));
(void)f6774(p_122193, TX(5015), Value(0.5), Value((y_122196 - 0.08)), Value(0.3), 0.85, ({ Obj* t299390 = object(2); copyInto(t299390, get(G.CUFF_6624, NM(2214), SITE(201730))); t299390->put(NM(370), Value((-1.0))); Value{t299390}; }));
return undefined;
}
// done 191600
Value w23252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122474 = c[0]; 
Value V5_122475 = get(self, NM(296), SITE(202638)); Value h4_122476 = get(self, NM(140), SITE(202639)); Value r4_122477 = get(v_122474, NM(1312), SITE(202640)); Value main_122478 = element(get(element(get(v_122474, NM(2170), SITE(202641)), 0.0), NM(2167), SITE(202642)), 0.0); Value out10_122479 = listed({({ const Value t300317 = self; ({ const Value t300318[] = {v_122474, (truthy(get(r4_122477, NM(2255), SITE(202646))) ? TX(1801) : (truthy(get(r4_122477, NM(143), SITE(202645))) ? TX(3300) : (equal(get(r4_122477, NM(1136), SITE(202644)), Value(1.0)) ? TX(3305) : (truthy(get(r4_122477, NM(2253), SITE(202643))) ? TX(18700) : TX(3306))))), made(SHAPE(3224), {get(v_122474, NM(1913), SITE(202647)), Value(equal(({ Value t300320; t300320 = ({ const Value t300321 = get(v_122474, NM(2201), SITE(202648)); if (t300321.none()) goto L300319; get(t300321, NM(152), SITE(202649)); }); L300319: t300320; }), TX(3246))), get(r4_122477, NM(2255), SITE(202650))})}; invoke(t300317, NM(1961), SITE(202651), t300318, uint32_t(3)); }); }), glue({TX(18667), ({ const Value t300322[] = {get(v_122474, NM(39), SITE(202652))}; call(h4_122476, undefined, t300322, uint32_t(1)); }), TX(2803)})});
if (truthy(({ const Value t300323 = get(v_122474, NM(1913), SITE(202653)); !truthy(t300323) ? t300323 : get(v_122474, NM(2249), SITE(202654)); }))) {
(void)({ const Value t300324 = out10_122479; ({ const Value t300325[] = {({ const Value t300326 = V5_122475; ({ const Value t300327[] = {get(v_122474, NM(1913), SITE(202655)), get(v_122474, NM(2249), SITE(202656))}; invoke(t300326, NM(69), SITE(202657), t300327, uint32_t(2)); }); })}; invoke(t300324, NM(2), SITE(202658), t300325, uint32_t(1)); }); });
}
(void)({ const Value t300328 = out10_122479; ({ const Value t300329[] = {({ const Value t300330 = self; ({ const Value t300331[] = {get(v_122474, NM(2201), SITE(202659))}; invoke(t300330, NM(2235), SITE(202660), t300331, uint32_t(1)); }); })}; invoke(t300328, NM(2), SITE(202661), t300329, uint32_t(1)); }); });
Value first4_122480 = ({ Value t300333; t300333 = ({ const Value t300336 = ({ const Value t300334 = get(r4_122477, NM(855), SITE(202662)); ({ const Value t300335[] = {Value(function(w23253, "", 1, {}, 2))}; invoke(t300334, NM(208), SITE(202663), t300335, uint32_t(1)); }); }); if (t300336.none()) goto L300332; get(t300336, NM(502), SITE(202664)); }); L300332: t300333; }); Value list5_122481 = (!truthy(lengthOf(get(r4_122477, NM(855), SITE(202668)), SITE(202669))) ? TX(2) : glue({TX(18701), ({ const Value t300339 = ({ const Value t300337 = get(r4_122477, NM(855), SITE(202665)); ({ const Value t300338[] = {Value(function(w23254, "", 1, {h4_122476, v_122474, first4_122480}, 2))}; invoke(t300337, NM(16), SITE(202666), t300338, uint32_t(1)); }); }); ({ const Value t300340[] = {TX(2)}; invoke(t300339, NM(17), SITE(202667), t300340, uint32_t(1)); }); }), TX(2859)}));
Value bill_122482 = Value(array()); Value spent_122484 = ({ Value t300342 = ({ Value t300341 = get(r4_122477, NM(710), SITE(202670)); add(t300341, get(r4_122477, NM(1891), SITE(202671))); }); add(t300342, get(r4_122477, NM(2254), SITE(202672))); }); double all6_122485 = (num(get(r4_122477, NM(2253), SITE(202673))) - num(spent_122484));
if (truthy(get(r4_122477, NM(2253), SITE(202674)))) {
(void)({ Value t300346 = glue({({ const Value t300343[] = {({ Value t300344 = G.NTH2_5681; element(t300344, get(r4_122477, NM(1136), SITE(202675))); })}; call(G.cap4_6646, undefined, t300343, uint32_t(1)); }), TX(18702)}); Value t300347 = add(TX(2972), ({ const Value t300345[] = {get(r4_122477, NM(2253), SITE(202676))}; call(G.___6645, undefined, t300345, uint32_t(1)); })); f23255(t300346, t300347, (truthy(get(v_122474, NM(2136), SITE(202677))) ? TX(18703) : TX(2)), Value(1.0), bill_122482, h4_122476); });
}
if (truthy(get(r4_122477, NM(710), SITE(202678)))) {
(void)f23255(TX(5196), add(TX(5093), ({ const Value t300348[] = {get(r4_122477, NM(710), SITE(202679))}; call(G.___6645, undefined, t300348, uint32_t(1)); })), undefined, undefined, bill_122482, h4_122476);
}
if (truthy(get(r4_122477, NM(1037), SITE(202680)))) {
(void)({ Value t300357 = (truthy(lengthOf(get(r4_122477, NM(2146), SITE(202685)), SITE(202686))) ? ({ Value t300353 = glue({TX(18704), ({ const Value t300351 = ({ const Value t300349 = get(r4_122477, NM(2146), SITE(202681)); ({ const Value t300350[] = {Value(function(w23256, "", 1, {}, 2))}; invoke(t300349, NM(16), SITE(202682), t300350, uint32_t(1)); }); }); ({ const Value t300352[] = {TX(18705)}; invoke(t300351, NM(17), SITE(202683), t300352, uint32_t(1)); }); })}); add(t300353, (less(get(r4_122477, NM(2251), SITE(202684)), Value(4.0), 3) ? TX(18706) : TX(2))); }) : TX(18707)); Value t300358 = add(TX(5093), ({ const Value t300354[] = {get(r4_122477, NM(1891), SITE(202687))}; call(G.___6645, undefined, t300354, uint32_t(1)); })); f23255(t300357, t300358, (truthy(get(r4_122477, NM(1063), SITE(202690))) ? glue({({ const Value t300355[] = {get(r4_122477, NM(1037), SITE(202688))}; call(G.___6645, undefined, t300355, uint32_t(1)); }), TX(18708), ({ const Value t300356[] = {get(r4_122477, NM(1063), SITE(202689))}; call(G.___6645, undefined, t300356, uint32_t(1)); })}) : TX(2)), undefined, bill_122482, h4_122476); });
}
if (truthy(get(r4_122477, NM(2254), SITE(202691)))) {
(void)f23255(TX(18709), add(TX(5093), ({ const Value t300359[] = {get(r4_122477, NM(2254), SITE(202692))}; call(G.___6645, undefined, t300359, uint32_t(1)); })), undefined, undefined, bill_122482, h4_122476);
}
if (less(lengthOf(bill_122482, SITE(202693)), Value(1.0), 1)) {
(void)({ const Value t300360 = bill_122482; ({ const Value t300361[] = {glue({TX(18710), ((all6_122485 < 0.0) ? TX(5093) : TX(2972)), ({ const Value t300362[] = {Value(std::fabs(all6_122485))}; call(G.___6645, undefined, t300362, uint32_t(1)); }), TX(2856)})}; invoke(t300360, NM(2), SITE(202694), t300361, uint32_t(1)); }); });
}
if (truthy(lengthOf(bill_122482, SITE(202695)))) {
(void)({ const Value t300363 = out10_122479; ({ const Value t300364[] = {glue({TX(18711), ({ const Value t300365 = bill_122482; ({ const Value t300366[] = {TX(2)}; invoke(t300365, NM(17), SITE(202696), t300366, uint32_t(1)); }); }), TX(2859)})}; invoke(t300363, NM(2), SITE(202697), t300364, uint32_t(1)); }); });
}
Value f3_122486 = ({ const Value t300373 = listed({(truthy(get(r4_122477, NM(502), SITE(202701))) ? listed({(truthy(({ const Value t300367 = get(r4_122477, NM(2070), SITE(202698)); !truthy(t300367) ? t300367 : get(r4_122477, NM(456), SITE(202699)); })) ? TX(18712) : TX(18713)), ({ const Value t300368[] = {get(r4_122477, NM(502), SITE(202700))}; call(G.clock6_6647, undefined, t300368, uint32_t(1)); })}) : null), (truthy(({ const Value t300370 = get(r4_122477, NM(2070), SITE(202703)); !truthy(t300370) ? t300370 : get(r4_122477, NM(456), SITE(202704)); })) ? listed({TX(3090), ({ const Value t300369[] = {get(r4_122477, NM(456), SITE(202702))}; call(G.clock6_6647, undefined, t300369, uint32_t(1)); })}) : null), (truthy(get(r4_122477, NM(13), SITE(202707))) ? listed({TX(2836), ({ const Value t300371 = G.U_21; ({ const Value t300372[] = {TX(5420), get(r4_122477, NM(13), SITE(202705)), Value(0.0)}; invoke(t300371, NM(103), SITE(202706), t300372, uint32_t(3)); }); })}) : null), (truthy(get(r4_122477, NM(2251), SITE(202709))) ? listed({TX(18714), glue({Value((100.0 - num(get(r4_122477, NM(2251), SITE(202708))))), TX(18715)})}) : null), (truthy(get(r4_122477, NM(1984), SITE(202711))) ? listed({TX(18716), get(r4_122477, NM(1984), SITE(202710))}) : null), (truthy(get(r4_122477, NM(2252), SITE(202712))) ? listed({TX(18717), TX(18718)}) : null)}); ({ const Value t300374[] = {global(NM(332), SITE(202713))}; invoke(t300373, NM(70), SITE(202714), t300374, uint32_t(1)); }); });
if (truthy(lengthOf(f3_122486, SITE(202715)))) {
(void)({ const Value t300375 = out10_122479; ({ const Value t300376[] = {({ const Value t300377 = V5_122475; ({ const Value t300378[] = {f3_122486}; invoke(t300377, NM(1997), SITE(202716), t300378, uint32_t(1)); }); })}; invoke(t300375, NM(2), SITE(202717), t300376, uint32_t(1)); }); });
}
(void)({ const Value t300379 = out10_122479; ({ const Value t300380[] = {list5_122481}; invoke(t300379, NM(2), SITE(202718), t300380, uint32_t(1)); }); });
return made(SHAPE(3221), {get(v_122474, NM(107), SITE(202719)), get(v_122474, NM(1635), SITE(202720)), ({ const Value t300381 = out10_122479; ({ const Value t300382[] = {TX(2)}; invoke(t300381, NM(17), SITE(202721), t300382, uint32_t(1)); }); }), ({ const Value t300383 = V5_122475; ({ const Value t300384[] = {main_122478}; invoke(t300383, NM(2175), SITE(202722), t300384, uint32_t(1)); }); })});
}
// event_ 192828
Value w23455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123039 = c[0]; 
Value s2_123040 = get(self, NM(103), SITE(203913)); Value e_123041 = get(s2_123040, NM(244), SITE(203914));
if ((!truthy(e_123041) || !truthy(({ const Value t301970[] = {get(e_123041, NM(152), SITE(203915))}; call(G.shows3_6554, undefined, t301970, uint32_t(1)); })))) {
return TX(2);
}
Value mine7_123042 = ({ const Value t301971 = get(s2_123040, NM(1508), SITE(203916)); ({ const Value t301972[] = {Value(function(w23456, "", 1, {}, 2))}; invoke(t301971, NM(70), SITE(203917), t301972, uint32_t(1)); }); }); Value named_123043 = ({ const Value t301973 = mine7_123042; ({ const Value t301974[] = {Value(function(w23457, "", 1, {e_123041}, 2))}; invoke(t301973, NM(70), SITE(203918), t301974, uint32_t(1)); }); }); Value own9_123044 = ({ const Value t301987 = ({ const Value t301986 = ({ const Value t301985 = ({ const Value t301981 = ({ const Value t301977 = get(e_123041, NM(127), SITE(203919)); !truthy(t301977) ? t301977 : ({ const Value t301975 = mine7_123042; ({ const Value t301976[] = {Value(function(w23458, "", 1, {e_123041}, 2))}; invoke(t301975, NM(208), SITE(203920), t301976, uint32_t(1)); }); }); }); truthy(t301981) ? t301981 : ({ const Value t301980 = ({ const Value t301978 = listed({TX(3342), TX(16151)}); ({ const Value t301979[] = {get(e_123041, NM(152), SITE(203921))}; invoke(t301978, NM(443), SITE(203922), t301979, uint32_t(1)); }); }); !truthy(t301980) ? t301980 : element(named_123043, 0.0); }); }); truthy(t301985) ? t301985 : ({ const bool t301984 = equal(get(e_123041, NM(152), SITE(203923)), TX(16114)); !t301984 ? Value(t301984) : ({ const Value t301982 = mine7_123042; ({ const Value t301983[] = {Value(function(w23459, "", 1, {}, 2))}; invoke(t301982, NM(208), SITE(203924), t301983, uint32_t(1)); }); }); }); }); truthy(t301986) ? t301986 : get(f5958(s2_123040), NM(1137), SITE(203925)); }); truthy(t301987) ? t301987 : element(mine7_123042, 0.0); });
Value way4_123046 = ({ const Value t301997 = get(e_123041, NM(391), SITE(203926)); !truthy(t301997) ? t301997 : ({ const Value t301995 = ({ const Value t301988 = global(NM(50), SITE(203927)); ({ const Value t301989[] = {({ const Value t301994 = ({ Value t301991; t301991 = ({ const Value t301993 = ({ Value t301992 = G.KITS_130; element(t301992, get(e_123041, NM(391), SITE(203928))); }); if (t301993.none()) goto L301990; get(t301993, NM(2115), SITE(203929)); }); L301990: t301991; }); truthy(t301994) ? t301994 : Value(object()); })}; invoke(t301988, NM(112), SITE(203930), t301989, uint32_t(1)); }); }); ({ const Value t301996[] = {Value(function(w23461, "", 1, {e_123041}, 2))}; invoke(t301995, NM(208), SITE(203931), t301996, uint32_t(1)); }); }); }); Value id_123047 = ({ const Value t302004 = ({ const Value t302003 = get(e_123041, NM(80), SITE(203932)); truthy(t302003) ? t302003 : ({ const bool t302002 = equal(way4_123046, TX(3075)); !t302002 ? Value(t302002) : ({ const Value t302000 = ({ const Value t301998 = global(NM(50), SITE(203933)); ({ const Value t301999[] = {G.RIVALS_5769}; invoke(t301998, NM(112), SITE(203934), t301999, uint32_t(1)); }); }); ({ const Value t302001[] = {Value(function(w23463, "", 1, {e_123041}, 2))}; invoke(t302000, NM(208), SITE(203935), t302001, uint32_t(1)); }); }); }); }); truthy(t302004) ? t302004 : null; }); Value r4_123048 = element(G.RIVALS_5769, id_123047); Value job3_123049 = get(e_123041, NM(632), SITE(203936)); bool joke_123050 = (equal(get(e_123041, NM(152), SITE(203937)), TX(3375)) && !truthy(({ const Value t302005 = regex(TX(18915), ""); ({ const Value t302006[] = {get(e_123041, NM(39), SITE(203938))}; invoke(t302005, NM(72), SITE(203939), t302006, uint32_t(1)); }); })));
(void)({ const Value t302007 = get(self, NM(219), SITE(203940)); ({ const Value t302008[] = {made(SHAPE(3251), {({ const Value t302009 = listed({get(s2_123040, NM(492), SITE(203941)), get(s2_123040, NM(678), SITE(203942)), get(s2_123040, NM(2120), SITE(203943)), get(e_123041, NM(152), SITE(203944)), get(e_123041, NM(391), SITE(203945)), get(e_123041, NM(2145), SITE(203946)), id_123047}); invoke(t302009, NM(17), SITE(203947), nullptr, uint32_t(0)); }), get(e_123041, NM(152), SITE(203948)), way4_123046, id_123047, get(e_123041, NM(391), SITE(203949)), ({ Value t302011; t302011 = ({ const Value t302013 = ({ Value t302012 = G.KITS_130; element(t302012, get(e_123041, NM(391), SITE(203950))); }); if (t302013.none()) goto L302010; get(t302013, NM(6), SITE(203951)); }); L302010: t302011; }), ({ const Value t302014 = regex(TX(18916), ""); ({ const Value t302015[] = {get(e_123041, NM(39), SITE(203952))}; invoke(t302014, NM(72), SITE(203953), t302015, uint32_t(1)); }); }), Value(Jmod(num(get(s2_123040, NM(492), SITE(203954))), 997.0)), get(s2_123040, NM(2120), SITE(203955)), Value(joke_123050), Value(!truthy(own9_123044)), (truthy(own9_123044) ? f23460(own9_123044) : made(SHAPE(1199), {Value(9.0), Value(0.0)})), (truthy(get(e_123041, NM(117), SITE(203961))) ? f23460(get(get(e_123041, NM(117), SITE(203956)), NM(1137), SITE(203957))) : (truthy(r4_123048) ? made(SHAPE(3252), {get(r4_123048, NM(495), SITE(203958)), ({ const Value t302016[] = {get(r4_123048, NM(495), SITE(203959)), ({ const Value t302017[] = {get(r4_123048, NM(126), SITE(203960))}; call(G.idOf_384, undefined, t302017, uint32_t(1)); }), null}; call(G.other_387, undefined, t302016, uint32_t(3)); })}) : made(SHAPE(1199), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t302018 = regex(TX(3069), "i"); ({ const Value t302019[] = {get(e_123041, NM(107), SITE(203962))}; invoke(t302018, NM(72), SITE(203963), t302019, uint32_t(1)); }); })) ? TX(3069) : TX(3050)), get(e_123041, NM(2145), SITE(203964)), ({ const Value t302021 = job3_123049; !truthy(t302021) ? t302021 : made(SHAPE(3253), {(equal(get(job3_123049, NM(152), SITE(203966)), TX(2743)) ? get(job3_123049, NM(495), SITE(203965)) : null), ({ const Value t302020[] = {get(job3_123049, NM(1075), SITE(203967))}; call(G.__2_6719, undefined, t302020, uint32_t(1)); }), (equal(get(job3_123049, NM(152), SITE(203968)), TX(2743)) ? TX(18917) : TX(18918))}); }), ({ const Value t302022[] = {s2_123040}; call(G.homeOf_6152, undefined, t302022, uint32_t(1)); }), ({ const Value t302023[] = {get(s2_123040, NM(2120), SITE(203969))}; call(G.seasonOf_5648, undefined, t302023, uint32_t(1)); }), get(g_123039, NM(107), SITE(203970))})}; invoke(t302007, NM(716), SITE(203971), t302008, uint32_t(1)); }); });
return TX(18919);
}
// w 192982
Value f23540(Value x_123231, Value y_123232, double lead_123221) { 
return (less(x_123231, y_123232, 1) ? TX(19018) : (less(x_123231, y_123232, 0) ? glue({TX(19019), ({ const Value t302619 = Value(std::fabs(lead_123221)); ({ const Value t302620[] = {Value(2.0)}; invoke(t302619, NM(437), SITE(204553), t302620, uint32_t(1)); }); }), TX(16730)}) : TX(19020)));
}
// function 193063
Value w23588(const Call& c) { (void)c;     Value a2_123341 = c[0]; Value b_123342 = c[1]; 
return Value(({ const double t302921 = ({ bool t302919 = !!truthy(get(a2_123341, NM(442), SITE(204862))); (double(t302919) - double(!!truthy(get(b_123342, NM(442), SITE(204863))))); }); truthy(t302921) ? t302921 : ({ bool t302920 = equal(element(get(b_123342, NM(1131), SITE(204864)), 0.0), TX(3138)); (double(t302920) - double(equal(element(get(a2_123341, NM(1131), SITE(204865)), 0.0), TX(3138)))); }); }));
}
// function 193159
Value w23615(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_123382 = c.fn->held_()[0];  const Value t303130 = listOf(c[0]); Value w_123392 = element(t303130, 0.0); Value t_123393 = element(t303130, 1.0); 
return ({ const Value t303131 = get(self, NM(296), SITE(205052)); ({ const Value t303132[] = {({ const Value t303133[] = {get(q2_123382, NM(80), SITE(205053)), w_123392, t_123393}; call(G.lineId_5679, undefined, t303133, uint32_t(3)); })}; invoke(t303131, NM(84), SITE(205054), t303132, uint32_t(1)); }); });
}
// function 194245
Value w23709(const Call& c) { Globals& G = *now_; (void)c;     Value e_123539 = c[0]; 
if (truthy(({ const Value t303867 = G.owed_6836; !truthy(t303867) ? t303867 : ({ const Value t303865 = G.owed_6836; ({ const Value t303866[] = {get(e_123539, NM(3868), SITE(205763))}; invoke(t303865, NM(2081), SITE(205764), t303866, uint32_t(1)); }); }); }))) {
(void)(G.owed_6836 = null);
} else {
if (truthy(({ const Value t303873 = ({ const Value t303870 = G.given2_6837; !truthy(t303870) ? t303870 : ({ const Value t303868 = G.given2_6837; ({ const Value t303869[] = {get(e_123539, NM(3868), SITE(205765))}; invoke(t303868, NM(2081), SITE(205766), t303869, uint32_t(1)); }); }); }); !truthy(t303873) ? t303873 : Value((({ Value t303872 = ({ const Value t303871 = global(NM(218), SITE(205767)); invoke(t303871, NM(219), SITE(205768), nullptr, uint32_t(0)); }); (num(t303872) - num(G.givenAt_6838)); }) < 500.0)); }))) {
{
(void)(G.given2_6837 = null);
(void)({ const Value t303874 = e_123539; invoke(t303874, NM(2562), SITE(205769), nullptr, uint32_t(0)); });
(void)({ const Value t303875 = e_123539; invoke(t303875, NM(3890), SITE(205770), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t303884 = ({ const Value t303878 = get(G.eaten_6833, NM(111), SITE(205771)); !truthy(t303878) ? t303878 : ({ const Value t303876 = get(e_123539, NM(3868), SITE(205772)); ({ const Value t303877[] = {TX(19227)}; invoke(t303876, NM(2602), SITE(205773), t303877, uint32_t(1)); }); }); }); !truthy(t303884) ? t303884 : (({ Value t303883 = get(e_123539, NM(2563), SITE(205778)); equal(t303883, ({ 0.0; undefined; })); }) ? Value((({ Value t303880 = ({ const Value t303879 = global(NM(218), SITE(205774)); invoke(t303879, NM(219), SITE(205775), nullptr, uint32_t(0)); }); (num(t303880) - num(G.upAt_6839)); }) < 400.0)) : ({ const Value t303881 = G.eaten_6833; ({ const Value t303882[] = {get(e_123539, NM(2563), SITE(205776))}; invoke(t303881, NM(84), SITE(205777), t303882, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t303885 = G.eaten_6833; invoke(t303885, NM(530), SITE(205779), nullptr, uint32_t(0)); });
(void)({ const Value t303886 = e_123539; invoke(t303886, NM(2562), SITE(205780), nullptr, uint32_t(0)); });
(void)({ const Value t303887 = e_123539; invoke(t303887, NM(3890), SITE(205781), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 194460
Value w23742(const Call& c) { (void)c;     Value c3_123569 = c[0]; 
return Value(equal(get(c3_123569, NM(152), SITE(205924)), TX(5460)));
}
// function 195267
Value w23916(const Call& c) { (void)c;     Value k_123789 = c[0]; 
return element(k_123789, 1.0);
}
// function 195431
Value w23976(const Call& c) { Globals& G = *now_; (void)c;     Value k_123870 = c[0]; 
return ({ const Value t305297 = ({ const Value t305294 = G.SKYSET_7052; ({ const Value t305295[] = {k_123870}; invoke(t305294, NM(443), SITE(207026), t305295, uint32_t(1)); }); }); truthy(t305297) ? t305297 : Value(({ Value t305296 = element(get(G.tour_7077, NM(76), SITE(207027)), k_123870); equal(t305296, element(G.TOUR_5539, k_123870)); })); });
}
// function 195434
Value w23992(const Call& c) { Globals& G = *now_; (void)c;     Value k_123880 = c[0]; 
return ({ const Value t305358 = ({ const Value t305355 = G.ELSE2_7055; ({ const Value t305356[] = {k_123880}; invoke(t305355, NM(443), SITE(207100), t305356, uint32_t(1)); }); }); truthy(t305358) ? t305358 : Value(({ Value t305357 = element(get(G.S43_6759, NM(2565), SITE(207101)), k_123880); equal(t305357, element(G.CONTROLS_6757, k_123880)); })); });
}
// function 195603
Value w24009(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_123904 = c.fn->held_()[0]; const Value code_123903 = c.fn->held_()[1];  Value a2_123906 = c[0]; 
return ({ const bool t305724 = !equal(a2_123906, G.asking_7022); !t305724 ? Value(t305724) : ({ const Value t305722 = ({ const Value t305721[] = {element(m3_123904, a2_123906)}; call(G.codes_5582, undefined, t305721, uint32_t(1)); }); ({ const Value t305723[] = {code_123903}; invoke(t305722, NM(443), SITE(207371), t305723, uint32_t(1)); }); }); });
}
// car 195967
Value w24036(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6759, NM(495), SITE(207440));
}
// tank 195967
Value w24040(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S43_6759, NM(1137), SITE(207445)), NM(775), SITE(207446)), NM(130), SITE(207447));
}
// function 196092
Value w24087(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123966 = c.fn->held_()[0];  Value c2_123967 = c[0]; 
return Value(({ Value t305888 = get(c2_123967, NM(104), SITE(207548)); equal(t305888, get(element(G.LANDS2_4129, n3_123966), NM(80), SITE(207549))); }));
}
// function 196572
Value w24171(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6932, undefined, nullptr, uint32_t(0));
}
// function 196582
Value w24182(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_6965, undefined, nullptr, uint32_t(0));
}
// speed 197706
Value w24254(const Call& c) { Globals& G = *now_; (void)c;     Value v_124164 = c[0]; 
return glue({({ const Value t306736 = G.U_21; ({ const Value t306737[] = {v_124164, Value(1.0)}; invoke(t306736, NM(296), SITE(208269), t306737, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(208270))});
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)f70, "loads.js:42 t"},
{(const void*)f120, "traffic.js:350 freight"},
{(const void*)f132, "traffic.js:438 stripes"},
{(const void*)f347, "carart.js:1605 disc2"},
{(const void*)f377, "peoples.js:72 wear3"},
{(const void*)f427, "sightnames.js:81 icon"},
{(const void*)f437, "shadows.js:34 lies"},
{(const void*)w457, "mould.js:31 function"},
{(const void*)w661, "bends.js:19 sweep"},
{(const void*)f678, "road.js:71 level_"},
{(const void*)w690, "road.js:124 function"},
{(const void*)w724, "road.js:161 function"},
{(const void*)f730, "road.js:168 h4"},
{(const void*)w763, "road.js:42 function"},
{(const void*)w828, "road.js:240 orbit"},
{(const void*)w890, "roadkit.js:58 function"},
{(const void*)f892, "roadkit.js:86 stonesIn"},
{(const void*)w1052, "figure.js:215 case2"},
{(const void*)f1103, "fauna.js:275 tint4"},
{(const void*)w1283, "restplace.js:41 function"},
{(const void*)w1383, "stationlocal.js:81 function"},
{(const void*)g1394, "stationlocal.js:93 function"}, {(const void*)w1394, "stationlocal.js:93 function"},
{(const void*)w1541, "stationwild.js:19 function"},
{(const void*)g1615, "stationwild.js:54 function"}, {(const void*)w1615, "stationwild.js:54 function"},
{(const void*)g1644, "stationwild.js:61 function"}, {(const void*)w1644, "stationwild.js:61 function"},
{(const void*)w1688, "stationrest.js:51 function"},
{(const void*)w1698, "stationrest.js:54 function"},
{(const void*)g1713, "stationrest.js:61 function"}, {(const void*)w1713, "stationrest.js:61 function"},
{(const void*)g1748, "stationrest.js:74 function"}, {(const void*)w1748, "stationrest.js:74 function"},
{(const void*)w1793, "stationmoonrest.js:41 function"},
{(const void*)w1944, "africabeasts.js:109 function"},
{(const void*)f2122, "roadpaint.js:22 wash4"},
{(const void*)f2130, "roadpaint.js:33 h4"},
{(const void*)f2149, "roadpaint.js:59 light5"},
{(const void*)w2174, "roadpaint.js:73 function"},
{(const void*)w2178, "roadpaint.js:75 function"},
{(const void*)w2189, "roadpaint.js:80 function"},
{(const void*)f2263, "roadview.js:249 deg"}, {(const void*)w2263, "roadview.js:249 deg"},
{(const void*)f2344, "roadview.js:475 rivers"},
{(const void*)f2461, "roadview.js:671 top3"}, {(const void*)w2461, "roadview.js:671 top3"},
{(const void*)f2583, "roadview.js:205 mead"},
{(const void*)f2651, "roadview.js:342 own10"},
{(const void*)w2716, "roadview.js:953 function"},
{(const void*)w2891, "nevadaland.js:162 function"},
{(const void*)w2915, "nevadacanyon.js:45 function"},
{(const void*)f2964, "rider.js:3 rider5"},
{(const void*)w3005, "africaview.js:91 Y"},
{(const void*)f3068, "africamarket.js:89 mat5"}, {(const void*)w3068, "africamarket.js:89 mat5"},
{(const void*)w3093, "asiaview.js:128 function"},
{(const void*)f3135, "asiaview.js:202 H7"},
{(const void*)f3150, "asiaview.js:452 cables"},
{(const void*)w3162, "asiaplaces.js:50 function"},
{(const void*)w3174, "asiaplaces.js:70 function"},
{(const void*)f3225, "africaplaces.js:69 capehouse"},
{(const void*)f3328, "floridaplaces.js:70 H7"},
{(const void*)f3349, "floridaplaces.js:122 rooster"},
{(const void*)w3410, "moontown.js:149 function"},
{(const void*)w3471, "mooncity.js:108 function"},
{(const void*)f3530, "mooncity.js:164 gems"},
{(const void*)f3574, "mooncity.js:212 Y"},
{(const void*)w3598, "mooncity.js:247 PY"},
{(const void*)w3713, "dreamview.js:58 much"},
{(const void*)f3926, "japantowns.js:29 r4"},
{(const void*)f4082, "bridges.js:30 q2"},
{(const void*)w4196, "earth.js:133 function"},
{(const void*)w4251, "stand.js:29 function"},
{(const void*)w4308, "craters.js:12 function"},
{(const void*)w4313, "shuto.js:6 function"},
{(const void*)f4418, "borewall.js:57 X"},
{(const void*)f4420, "borewall.js:68 pt"},
{(const void*)f4444, "sites.js:298 digits"},
{(const void*)w4462, "sites.js:318 function"},
{(const void*)w4525, "canyon.js:28 function"},
{(const void*)w4591, "form3.js:69 function"},
{(const void*)f4706, "form3.js:194 loose"},
{(const void*)w4747, "houses.js:36 body"},
{(const void*)f4780, "lineup.js:41 crew"},
{(const void*)f4789, "storypeople.js:8 people6"},
{(const void*)f4865, "meet.js:92 lights2"}, {(const void*)w4865, "meet.js:92 lights2"},
{(const void*)f4881, "meet.js:114 at19"},
{(const void*)f4986, "wetland.js:14 q2"},
{(const void*)w5075, "solid.js:24 function"},
{(const void*)w5099, "solid.js:52 function"},
{(const void*)f5118, "solid.js:66 slim4"},
{(const void*)w5130, "solid.js:72 face7"},
{(const void*)f5352, "scene.js:200 limb3"},
{(const void*)f5496, "board.js:78 path4"},
{(const void*)w5611, "builder.js:34 function"},
{(const void*)w5627, "builder.js:51 rest"},
{(const void*)w5635, "builder.js:56 dream"},
{(const void*)w5640, "builder.js:59 function"},
{(const void*)w5699, "story.js:588 level"},
{(const void*)w5811, "career.js:392 function"},
{(const void*)w5831, "career.js:428 function"},
{(const void*)f5909, "career.js:799 myPart"},
{(const void*)w5942, "career.js:892 work"},
{(const void*)w5993, "career.js:948 function"},
{(const void*)w6288, "shophome.js:57 function"},
{(const void*)w6365, "shopshed.js:136 view"},
{(const void*)w6423, "shopshed.js:219 function"},
{(const void*)f6570, "shopacts.js:52 small10"},
{(const void*)w6836, "main.js:196 function"},
{(const void*)w6892, "main.js:661 function"},
{(const void*)w6925, "shim.js:2 querySelector"},
{(const void*)w6988, "draw.js:109 metric"},
{(const void*)w7034, "draw.js:210 ownOf"},
{(const void*)w7072, "draw.js:254 function"},
{(const void*)w7087, "draw.js:277 function"},
{(const void*)f7159, "dials2.js:20 speedo"},
{(const void*)w7246, "dials2.js:254 function"},
{(const void*)w7252, "dials2.js:268 max"},
{(const void*)w7296, "dials2.js:374 function"},
{(const void*)w7320, "dials2.js:425 live"},
{(const void*)w7380, "dials.js:85 lin"},
{(const void*)w7452, "dials.js:192 block"},
{(const void*)w7486, "dials.js:288 pos"},
{(const void*)w7515, "dials.js:353 function"},
{(const void*)f7519, "dials.js:365 D11"},
{(const void*)w7531, "dials.js:381 low"},
{(const void*)w7545, "dials.js:402 live"},
{(const void*)w7563, "dials.js:416 function"},
{(const void*)w7620, "dials.js:509 place"},
{(const void*)w7849, "ready.js:18 step"},
{(const void*)w7894, "motion.js:14 streak"},
{(const void*)w7897, "motion.js:20 still2"},
{(const void*)w7907, "motion.js:46 hit"},
{(const void*)w7941, "wipers.js:10 own"},
{(const void*)w8302, "traffic.js:469 first"},
{(const void*)w8364, "traffic.js:575 first"},
{(const void*)w8383, "traffic.js:609 lid"},
{(const void*)w8463, "eight.js:95 draw"},
{(const void*)w8489, "eight.js:379 function"},
{(const void*)w8550, "bones.js:8 armTo"},
{(const void*)w8584, "dusk.js:19 function"},
{(const void*)w8710, "young.js:20 pane2"},
{(const void*)w8771, "young.js:592 dash"},
{(const void*)w8790, "bikes.js:8 function"},
{(const void*)f8901, "street.js:505 dim15"},
{(const void*)w8958, "icons.js:401 front"},
{(const void*)w9120, "hoods.js:5 N3"},
{(const void*)w9159, "hoods.js:64 draw"},
{(const void*)w9233, "room.js:41 roll"},
{(const void*)w9277, "street.js:35 door"},
{(const void*)f9298, "eight.js:76 tube8"},
{(const void*)w9424, "form.js:43 arcTo"},
{(const void*)w9450, "townside.js:29 function"},
{(const void*)f9663, "germanydom.js:6 mat5"}, {(const void*)w9663, "germanydom.js:6 mat5"},
{(const void*)w9711, "germanydom.js:90 stadium"},
{(const void*)w9833, "alpsview.js:9 smoke"},
{(const void*)w9904, "alpsview.js:131 stags"},
{(const void*)w9923, "alpsview.js:150 function"},
{(const void*)w10039, "germanyland.js:7 pit"},
{(const void*)w10185, "germanylittles.js:71 disc"},
{(const void*)w10187, "germanylittles.js:76 snackstand"},
{(const void*)w10197, "germanylittles.js:94 lookout"},
{(const void*)w10221, "europe.js:17 valley"},
{(const void*)w10335, "roadcars.js:91 nameOf"},
{(const void*)w10404, "roadfast.js:50 function"},
{(const void*)w10412, "roadfast.js:62 function"},
{(const void*)w10468, "roadclose.js:91 function"},
{(const void*)w10737, "roadlamps.js:16 noiseAt"},
{(const void*)f10767, "roadage.js:72 put7"},
{(const void*)w10772, "roadage.js:76 function"},
{(const void*)w10773, "roadage.js:78 function"},
{(const void*)w10794, "roadage.js:99 pit3"},
{(const void*)w10880, "figure.js:32 backache"},
{(const void*)w10883, "figure.js:35 engine"},
{(const void*)w10944, "figure.js:97 kiss"},
{(const void*)w10959, "figure.js:112 scratch"},
{(const void*)w10970, "figure.js:123 pray"},
{(const void*)w11003, "fauna.js:114 seedOf"},
{(const void*)g11404, "stationplays.js:103 function"}, {(const void*)w11404, "stationplays.js:103 function"},
{(const void*)w11456, "stationmoon.js:6 moonFits"},
{(const void*)g11472, "stationlife.js:45 step5"}, {(const void*)w11472, "stationlife.js:45 step5"},
{(const void*)w11594, "stationlife.js:198 before_"},
{(const void*)w11687, "stationlife.js:266 cart"},
{(const void*)w11725, "africabeasts.js:9 dots2"},
{(const void*)w11726, "africabeasts.js:10 bars4"},
{(const void*)w11733, "africabeasts.js:123 draw"},
{(const void*)w11762, "shopwrecks.js:1 field"},
{(const void*)w11817, "shopthings.js:1 pan"},
{(const void*)w11867, "cloudpaint.js:146 function"},
{(const void*)w11914, "clouds.js:101 four"},
{(const void*)w11977, "weather.js:134 air"},
{(const void*)w12056, "wild.js:96 function"},
{(const void*)w12205, "shopthings.js:95 function"},
{(const void*)w12232, "shopthings.js:119 function"},
{(const void*)w12245, "shopthings.js:132 plant2"},
{(const void*)w12401, "light.js:25 near4"},
{(const void*)w12540, "alpssights.js:35 r"},
{(const void*)w12563, "alpssights.js:71 penstock"},
{(const void*)w12611, "alpsvillage.js:26 function"},
{(const void*)w12786, "alps.js:45 function"},
{(const void*)w12802, "tow.js:4 P23"},
{(const void*)w12830, "nevadaview.js:28 stick"},
{(const void*)w12861, "nevadaview.js:145 cars"},
{(const void*)w12869, "nevadaview.js:168 diner"},
{(const void*)w12978, "nevadaland.js:4 reservoir"},
{(const void*)w12979, "nevadaland.js:4 sierra"},
{(const void*)w13033, "nevadaland.js:142 palmRow"},
{(const void*)w13095, "nevadathird.js:20 species"},
{(const void*)w13230, "nevadasights.js:146 fossilhall"},
{(const void*)w13231, "nevadasights.js:146 function"},
{(const void*)w13334, "nevadalittles.js:106 boattrailer"},
{(const void*)f13439, "nevadacity.js:65 dep"},
{(const void*)w13449, "nevadacity.js:84 function"},
{(const void*)w13482, "nevada.js:38 function"},
{(const void*)w13506, "africaplants.js:18 fever"},
{(const void*)w13531, "africaplants.js:35 marula"},
{(const void*)w13654, "africalittles.js:81 handcart"},
{(const void*)w13863, "africamarket.js:58 function"},
{(const void*)w13876, "asiaview.js:10 pane7"},
{(const void*)f14038, "asiaview.js:379 H7"},
{(const void*)w14078, "asiaplaces.js:14 oilpalm"},
{(const void*)w14101, "asiaplaces.js:159 function"},
{(const void*)w14193, "africaplaces.js:8 function"},
{(const void*)w14309, "africaplaces.js:233 function"},
{(const void*)w14378, "africa.js:193 season"},
{(const void*)w14382, "asiabazaar.js:8 function"},
{(const void*)w14439, "asiabazaar.js:66 function"},
{(const void*)w14521, "floridaview.js:24 mangrove"},
{(const void*)f14604, "floridaview.js:203 rail_"},
{(const void*)w14659, "floridaview.js:266 whitebirds"},
{(const void*)w14711, "floridaplaces.js:17 body"},
{(const void*)w14726, "floridaplaces.js:42 levOf"},
{(const void*)f14737, "floridaplaces.js:149 s2"},
{(const void*)w14824, "floridaplaces.js:235 bigdish"},
{(const void*)w14855, "floridaplaces.js:268 paddleboards"},
{(const void*)w14943, "florida.js:58 species"},
{(const void*)w15014, "moonplace.js:33 soundAt"},
{(const void*)w15160, "moontown.js:113 sun"},
{(const void*)w15178, "mooncity.js:11 tubesAt"},
{(const void*)w15207, "mooncity.js:90 PLAY2"},
{(const void*)w15237, "mooncity.js:241 may"},
{(const void*)w15246, "mooncity.js:244 set"},
{(const void*)w15275, "moonlockview.js:30 cabin"},
{(const void*)w15276, "moonlockview.js:31 brushes"},
{(const void*)w15299, "moonlockview.js:123 paint"},
{(const void*)w15339, "moonstation.js:23 function"},
{(const void*)w15464, "japankit.js:15 ajisai"},
{(const void*)w15550, "japantokyo.js:7 pickOf3"},
{(const void*)w15646, "japanplaces.js:33 function"},
{(const void*)w15680, "japanplaces.js:64 squidboats"},
{(const void*)w15780, "japanlittles.js:81 function"},
{(const void*)w15833, "japanlittles.js:134 logs"},
{(const void*)w15882, "japan.js:4 night8"},
{(const void*)w15897, "japan.js:18 open6"},
{(const void*)w15920, "japan.js:83 species"},
{(const void*)f15948, "track.js:44 f3"},
{(const void*)w15976, "stamps.js:22 draw5"},
{(const void*)w16109, "roofs.js:65 function"},
{(const void*)f16118, "roofs.js:74 back6"},
{(const void*)w16129, "roofs.js:112 function"},
{(const void*)w16217, "sites.js:16 function"},
{(const void*)w16391, "alive.js:13 r"},
{(const void*)f16443, "close.js:23 now4"},
{(const void*)f16449, "close.js:27 at19"},
{(const void*)w16453, "close.js:44 dir"},
{(const void*)w16495, "moon.js:56 add11"},
{(const void*)w16503, "moon.js:67 field"},
{(const void*)w16698, "moon.js:205 measure"},
{(const void*)w16778, "houses.js:8 function"},
{(const void*)w16781, "houses.js:8 function"},
{(const void*)w16794, "meet.js:1 clocks"},
{(const void*)w16812, "lineup.js:30 hold"},
{(const void*)w16888, "scene.js:20 function"},
{(const void*)w16975, "scene.js:172 function"},
{(const void*)w17039, "scene.js:221 function"},
{(const void*)w17084, "scene.js:265 structures"},
{(const void*)w17188, "scene.js:377 function"},
{(const void*)w17190, "scene.js:382 function"},
{(const void*)w17256, "sky.js:31 size"},
{(const void*)f17299, "pen.js:37 raw"},
{(const void*)w17322, "solid.js:5 line6"},
{(const void*)w17327, "solid.js:168 turnOf3"},
{(const void*)w17361, "out.js:29 function"},
{(const void*)f17376, "out.js:54 P15"},
{(const void*)w17393, "fleet.js:17 HAND3"},
{(const void*)w17464, "herd.js:8 constructor"},
{(const void*)w17490, "moonview.js:17 wagon"},
{(const void*)w17595, "others.js:47 function"},
{(const void*)w17660, "view.js:11 soil_"},
{(const void*)w17665, "view.js:18 function"},
{(const void*)w17679, "view.js:34 end"},
{(const void*)w17713, "view.js:80 function"},
{(const void*)w17718, "view.js:87 function"},
{(const void*)f17722, "view.js:94 one11"},
{(const void*)w17772, "cab.js:7 function"},
{(const void*)f17811, "cab.js:75 lay5"},
{(const void*)w17826, "glass.js:13 clear"},
{(const void*)w17891, "scene.js:101 smooth2"},
{(const void*)w17910, "scene.js:141 heads"},
{(const void*)w18241, "names.js:6 called"},
{(const void*)w18415, "courses.js:41 function"},
{(const void*)w18513, "crowd.js:132 worry"},
{(const void*)w18575, "crowd.js:270 function"},
{(const void*)w18619, "surroundlife.js:29 function"},
{(const void*)w18683, "surroundlife.js:96 function"},
{(const void*)w18693, "surroundlife.js:107 function"},
{(const void*)w18756, "surroundlife.js:173 function"},
{(const void*)w18872, "surround.js:84 function"},
{(const void*)w19030, "surround.js:263 one11"},
{(const void*)f19126, "station.js:162 D11"},
{(const void*)f19149, "station.js:218 n3"},
{(const void*)w19329, "stage.js:76 plan"},
{(const void*)w19352, "stage.js:134 one11"},
{(const void*)w19568, "roadaid.js:14 step"},
{(const void*)w19620, "reins.js:19 function"},
{(const void*)w19624, "reins.js:23 put"},
{(const void*)w19642, "jolt.js:6 ease15"},
{(const void*)w19655, "roadfeel.js:7 constructor"},
{(const void*)w19688, "tour.js:63 three"},
{(const void*)w19750, "tour.js:230 draw"},
{(const void*)f19783, "tour.js:285 W0"},
{(const void*)w19876, "hello.js:62 picture"},
{(const void*)w20145, "story.js:245 ask"},
{(const void*)w20287, "story.js:486 function"},
{(const void*)w20316, "roadwords.js:31 lines"},
{(const void*)w20767, "career.js:965 asLeft"},
{(const void*)w20788, "career.js:974 function"},
{(const void*)w20822, "career.js:1015 function"},
{(const void*)w21045, "shoprudy.js:72 function"},
{(const void*)w21183, "shopollie.js:30 stove"},
{(const void*)w21236, "shopollie.js:107 function"},
{(const void*)w21337, "shophome.js:1 RARE"},
{(const void*)w21438, "shophome.js:34 piston"},
{(const void*)w21522, "shophome.js:136 function"},
{(const void*)w21580, "shopshed.js:55 key"},
{(const void*)w21602, "shopshed.js:81 still"},
{(const void*)w21615, "shopshed.js:98 hazy"},
{(const void*)w21649, "shopshed.js:149 low7"},
{(const void*)w21665, "shopshed.js:178 backseat"},
{(const void*)w21670, "shopshed.js:204 X"},
{(const void*)w21799, "shoplife.js:41 at"},
{(const void*)w21849, "shoplife.js:70 function"},
{(const void*)w21850, "shoplife.js:81 story2"},
{(const void*)w21907, "shopsound.js:41 function"},
{(const void*)w21952, "shop.js:50 line"},
{(const void*)w21980, "shop.js:73 function"},
{(const void*)w22041, "shopview.js:18 function"},
{(const void*)w22224, "firstplaces.js:62 base"},
{(const void*)w22239, "firstplaces.js:92 function"},
{(const void*)w22289, "firstevening.js:7 st4"},
{(const void*)w22293, "firstevening.js:26 function"},
{(const void*)w22324, "firstevening.js:76 engine"},
{(const void*)w22360, "firstevening.js:153 function"},
{(const void*)w22390, "firstevening.js:179 function"},
{(const void*)w22391, "firstevening.js:179 function"},
{(const void*)w22441, "tin.js:71 function"},
{(const void*)w22449, "tin.js:86 function"},
{(const void*)w22452, "tin.js:92 function"},
{(const void*)w22501, "lastweek.js:68 function"},
{(const void*)w22604, "weekcard.js:113 back"},
{(const void*)w22615, "weekcard.js:121 pcar"},
{(const void*)w22669, "weekcard.js:155 film"},
{(const void*)w22709, "weekcard.js:182 function"},
{(const void*)w22714, "weekcard.js:186 function"},
{(const void*)w22716, "weekcard.js:186 function"},
{(const void*)w22909, "storyart.js:125 railheld"},
{(const void*)w23104, "storyart.js:214 live"},
{(const void*)w23139, "storyart.js:228 function"},
{(const void*)w23150, "storyart.js:230 live"},
{(const void*)w23252, "roadpages.js:52 done"},
{(const void*)w23455, "careerview.js:145 event_"},
{(const void*)f23540, "careerview.js:222 w"},
{(const void*)w23588, "careerview.js:270 function"},
{(const void*)w23615, "storyvoice.js:25 function"},
{(const void*)w23709, "main.js:252 function"},
{(const void*)w23742, "main.js:282 function"},
{(const void*)w23916, "main.js:431 function"},
{(const void*)w23976, "main.js:477 function"},
{(const void*)w23992, "main.js:477 function"},
{(const void*)w24009, "main.js:501 function"},
{(const void*)w24036, "main.js:543 car"},
{(const void*)w24040, "main.js:543 tank"},
{(const void*)w24087, "main.js:561 function"},
{(const void*)w24171, "main.js:638 function"},
{(const void*)w24182, "main.js:638 function"},
{(const void*)w24254, "main.js:831 speed"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
