#include "game.hpp"
// keyword 9645
Value f26(Value el2_8328, Value word4_8329, Value q2_8330) { Globals& G = *now_; if (missing(q2_8330)) q2_8330 = TX(2); 
if (equal(get(get(el2_8328, NM(80), SITE(170)), NM(78), SITE(171)), word4_8329)) {
return undefined;
}
(void)({ const Value t265 = word4_8329; set(get(el2_8328, NM(80), SITE(172)), NM(78), t265, SITE(173)); t265; });
Value s2_8331 = element(G.KEYSIGN_333, word4_8329);
(void)({ const Value t266 = get(el2_8328, NM(18), SITE(174)); ({ const Value t267[] = {TX(50), Value(!!truthy(s2_8331))}; invoke(t266, NM(19), SITE(175), t267, uint32_t(2)); }); });
(void)({ const Value t268 = el2_8328; ({ const Value t269[] = {TX(51), word4_8329}; invoke(t268, NM(81), SITE(176), t269, uint32_t(2)); }); });
(void)({ const Value t270 = word4_8329; set(el2_8328, NM(82), t270, SITE(177)); t270; });
if (truthy(s2_8331)) {
(void)({ const Value t272 = glue({q2_8330, TX(52), ({ const Value t271 = element(G.SHORT3_334, word4_8329); truthy(t271) ? t271 : word4_8329; }), TX(53), s2_8331}); set(el2_8328, NM(83), t272, SITE(178)); t272; });
} else {
(void)({ const Value t273 = word4_8329; set(el2_8328, NM(84), t273, SITE(179)); t273; });
}
return undefined;
}
// townPieces 10023
Value f42(Value K2_8464) { 
const Value t483 = K2_8464; needObject(t483); Value X02_8465 = get(t483, NM(148), SITE(372)); Value X12_8466 = get(t483, NM(149), SITE(373)); Value w_8467 = get(t483, NM(150), SITE(374)); Value here3_8468 = get(t483, NM(151), SITE(375)); Value q2_8469 = made(SHAPE(8), {get(get(K2_8464, NM(152), SITE(376)), NM(153), SITE(377)), ({ const Value t484 = get(here3_8468, NM(134), SITE(378)); truthy(t484) ? t484 : Value(0.0); }), get(here3_8468, NM(135), SITE(379))});
return (truthy(get(K2_8464, NM(155), SITE(383))) ? Value(array()) : ({ const Value t487 = ({ double t485 = (num(X02_8465) - 2.0); Value t486 = add(X12_8466, Value(2.0)); f34(w_8467, Value(t485), t486, get(get(K2_8464, NM(152), SITE(380)), NM(154), SITE(381)), q2_8469); }); ({ const Value t488[] = {Value(function(w43, "", 1, {K2_8464, w_8467, q2_8469}, 2))}; invoke(t487, NM(16), SITE(382), t488, uint32_t(1)); }); }));
}
// function 10032
Value w46(const Call& c) { (void)c;     Value q2_8478 = c[0]; 
return Value((equal(get(q2_8478, NM(57), SITE(410)), TX(41)) || equal(get(q2_8478, NM(57), SITE(411)), TX(42))));
}
// scatter 10473
Value f72(Value here3_8643, Value space2_8644) { if (missing(space2_8644)) space2_8644 = Value(0.0); 
double damp_8646 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t738 = get(here3_8643, NM(205), SITE(590)); !t738.none() ? t738 : Value(50000.0); })))))); double veil4_8647 = Jmax(0.0, Jmin(1.0, num(({ const Value t739 = get(here3_8643, NM(206), SITE(591)); truthy(t739) ? t739 : Value(0.0); })))); double cloud3_8648 = f73(({ const Value t740 = get(here3_8643, NM(207), SITE(592)); truthy(t740) ? t740 : Value(0.0); }), 0.15, 0.75); double wet7_8649 = f73(({ const Value t741 = get(here3_8643, NM(134), SITE(593)); truthy(t741) ? t741 : Value(0.0); }), 0.0, 0.25); double a2_8650 = (1.0 - num(space2_8644));
return made(SHAPE(15), {Value((truthy(space2_8644) ? 0.01 : (0.038 + (a2_8650 * (((((0.05 * damp_8646) + (0.035 * veil4_8647)) + (0.06 * cloud3_8648)) + (0.03 * wet7_8649)) + (0.04 * Jmin(1.0, num(({ const Value t742 = get(here3_8643, NM(210), SITE(594)); truthy(t742) ? t742 : Value(0.0); }))))))))), Value((truthy(space2_8644) ? 0.02 : 0.14)), Value((1.0 - (a2_8650 * Jmin(0.55, (((0.22 * damp_8646) + (0.16 * veil4_8647)) + (0.2 * cloud3_8648))))))});
}
// make2 10673
Value f88(Value name_8763, Value sh3_8764, double s2_8765) { Globals& G = *now_; 
Value kind3_8766 = element(G.KIND2_441, name_8763); Value out10_8767 = made(SHAPE(18), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8766)) {
return null;
}
Value all6_8768 = ({ const Value t868 = get(sh3_8764, NM(229), SITE(689)); truthy(t868) ? t868 : listed({sh3_8764}); }); Value low9_8769 = (truthy(get(sh3_8764, NM(230), SITE(691))) ? element(({ const Value t869[] = {listed({get(sh3_8764, NM(230), SITE(690))})}; call(G.box_445, undefined, t869, uint32_t(1)); }), 3.0) : Value(((equal(name_8763, TX(97)) || equal(kind3_8766, TX(98))) ? 0.0 : 0.1))); Value leafy_8771 = (equal(lengthOf(all6_8768, SITE(693)), Value(1.0)) ? all6_8768 : ({ const Value t870 = all6_8768; ({ const Value t871[] = {Value(function(w90, "", 1, {kind3_8766, sh3_8764, all6_8768, name_8763}, 2))}; invoke(t870, NM(53), SITE(692), t871, uint32_t(1)); }); })); Value wood5_8772 = (less(lengthOf(all6_8768, SITE(695)), Value(1.0), 1) ? ({ const Value t872 = all6_8768; ({ const Value t873[] = {Value(function(w91, "", 1, {sh3_8764, all6_8768, name_8763, kind3_8766}, 2))}; invoke(t872, NM(53), SITE(694), t873, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8771, SITE(696)))) {
return null;
}
const Value t875 = listOf(({ const Value t874[] = {leafy_8771}; call(G.box_445, undefined, t874, uint32_t(1)); })); Value x02_8773 = element(t875, 0.0); Value x12_8774 = element(t875, 1.0); Box* y02_8775 = box(element(t875, 2.0)); Value y12_8776 = element(t875, 3.0);
if (!truthy(get(sh3_8764, NM(229), SITE(697)))) {
(void)(y02_8775->v = Value(Jmax(num(y02_8775->v), num(low9_8769))));
}
double W9_8777 = (num(x12_8774) - num(x02_8773)); double H6_8778 = (num(y12_8776) - num(y02_8775->v));
if (equal(kind3_8766, TX(99))) {
{
double r_8798 = (Jmin(W9_8777, (H6_8778 * 1.3)) * ((equal(name_8763, TX(97)) || equal(name_8763, TX(100))) ? 0.17 : 0.135)); double G21_8799 = (r_8798 * 1.55);
double i_8800 = 0.0;
{ Value gy_8801 = add(y02_8775->v, Value((r_8798 * 0.5)));
for (; less(gy_8801, y12_8776, 0); (void)(gy_8801 = add(gy_8801, Value((G21_8799 * 0.8))))) {
{ Value gx_8802 = ({ Value t878 = add(x02_8773, Value((r_8798 * 0.4))); add(t878, Value(((double(i32(i_8800) & i32(1.0)) * G21_8799) * 0.5))); });
for (; less(gx_8802, x12_8774, 0); (void)(gx_8802 = add(gx_8802, Value(G21_8799)))) {
{
(i_8800 = (i_8800 + 1.0));
Value cx_8803 = ({ Value t879 = gx_8802; add(t879, Value((((num(f94(Value(i_8800), 1.0, s2_8765)) - 0.5) * G21_8799) * 1.15))); }); Value cy_8804 = ({ Value t880 = gy_8801; add(t880, Value((((num(f94(Value(i_8800), 2.0, s2_8765)) - 0.5) * G21_8799) * 1.2))); });
if ((!truthy(f92(cx_8803, cy_8804, y02_8775, leafy_8771)) || less(f94(Value(i_8800), 3.0, s2_8765), Value(0.2), 0))) {
continue;
}
double R5_8805 = (r_8798 * (0.55 + (0.85 * num(f94(Value(i_8800), 4.0, s2_8765))))); double up6_8806 = ((num(cy_8804) - num(y02_8775->v)) / H6_8778);
if (truthy(({ const Value t881 = f92(cx_8803, Value((num(cy_8804) - (R5_8805 * 0.5))), y02_8775, leafy_8771); !truthy(t881) ? t881 : Value(less(f94(Value(i_8800), 5.0, s2_8765), Value((1.05 - (0.5 * up6_8806))), 0)); }))) {
{
Value l_8807 = Value(array()); double tilt2_8808 = ((num(f94(Value(i_8800), 8.0, s2_8765)) - 0.5) * 0.5); double A3_8809 = (1.08 + (0.16 * num(f94(Value(i_8800), 7.0, s2_8765)))); double B13_8810 = (0.84 - (0.22 * num(f94(Value(i_8800), 9.0, s2_8765))));
{ double e_8811 = 0.0;
for (; (e_8811 <= 5.0); (e_8811 = (e_8811 + 1.0))) {
{
double a2_8812 = (M_PI * (A3_8809 + ((B13_8810 * e_8811) / 5.0)));
(void)({ const Value t883 = l_8807; ({ const Value t884[] = {listed({add(cx_8803, Value((std::cos(a2_8812) * R5_8805))), add(add(cy_8804, Value(((std::sin(a2_8812) * R5_8805) * 0.74))), Value(((std::cos(a2_8812) * R5_8805) * tilt2_8808)))})}; invoke(t883, NM(2), SITE(698), t884, uint32_t(1)); }); });
}
} }
{ double e_8813 = 4.0;
for (; (e_8813 > 0.0); (e_8813 = (e_8813 - 1.0))) {
{
double a2_8814 = (M_PI * (A3_8809 + ((B13_8810 * e_8813) / 5.0))); Value v_8815 = ({ Value t887 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t887, double(i32(({ double t886 = e_8813; (t886 + i_8800); })) & i32(3.0))); });
(void)({ const Value t888 = l_8807; ({ const Value t889[] = {listed({add(cx_8803, Value(((std::cos(a2_8814) * R5_8805) * 0.9))), add(add(cy_8804, Value(((std::sin(a2_8814) * R5_8805) * num(v_8815)))), Value(((std::cos(a2_8814) * R5_8805) * tilt2_8808)))})}; invoke(t888, NM(2), SITE(699), t889, uint32_t(1)); }); });
}
} }
(void)({ const Value t890 = get(out10_8767, NM(224), SITE(700)); ({ const Value t891[] = {f95(cx_8803, cy_8804, l_8807, y02_8775, leafy_8771)}; invoke(t890, NM(2), SITE(701), t891, uint32_t(1)); }); });
}
}
for (Walk t892(listed({Value(0.0), Value(1.0)})); t892.next();) { Value o_8816 = t892.now();
{
double d_8817 = (truthy(o_8816) ? 1.0 : (-1.0)); Value side8_8818 = ({ const Value t893[] = {Value((0.5 + ((d_8817 * (num(cx_8803) - (num(add(x02_8773, x12_8774)) / 2.0))) / W9_8777)))}; call(G.clamp4_260, undefined, t893, uint32_t(1)); });
if (({ Value t894 = f94(Value(i_8800), 6.0, s2_8765); less(t894, Value(((0.16 + (0.5 * up6_8806)) + (0.42 * num(side8_8818)))), 1); })) {
continue;
}
Value l_8819 = Value(array()); double m3_8820 = (M_PI * (0.5 - (d_8817 * 0.13)));
{ double e_8821 = 0.0;
for (; (e_8821 <= 5.0); (e_8821 = (e_8821 + 1.0))) {
{
double a2_8822 = (m3_8820 + (((e_8821 / 5.0) - 0.5) * 2.1));
(void)({ const Value t896 = l_8819; ({ const Value t897[] = {listed({add(cx_8803, Value(((std::cos(a2_8822) * R5_8805) * (truthy(double(i32(e_8821) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8804, Value(((std::sin(a2_8822) * R5_8805) * (truthy(double(i32(e_8821) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t896, NM(2), SITE(702), t897, uint32_t(1)); }); });
}
} }
{ double e_8823 = 4.0;
for (; (e_8823 > 0.0); (e_8823 = (e_8823 - 1.0))) {
{
double a2_8824 = (m3_8820 + (((e_8823 / 5.0) - 0.5) * 2.1));
(void)({ const Value t899 = l_8819; ({ const Value t900[] = {listed({add(cx_8803, Value(((std::cos(a2_8824) * R5_8805) * 0.6))), add(cy_8804, Value(((std::sin(a2_8824) * R5_8805) * (truthy(double(i32(e_8823) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t899, NM(2), SITE(703), t900, uint32_t(1)); }); });
}
} }
(void)({ const Value t901 = element(get(out10_8767, NM(225), SITE(704)), o_8816); ({ const Value t902[] = {f95(cx_8803, cy_8804, l_8819, y02_8775, leafy_8771)}; invoke(t901, NM(2), SITE(705), t902, uint32_t(1)); }); });
}
}
{ double e_8825 = 0.0;
for (; (e_8825 < 2.0); (e_8825 = (e_8825 + 1.0))) {
{
double a2_8826 = ({ Value t905 = ({ double t904 = i_8800; f94(Value(t904), (10.0 + e_8825), s2_8765); }); (num(t905) * G.TAU6_440); }); Value x_8827 = add(cx_8803, Value(((std::cos(a2_8826) * R5_8805) * 1.05))); Value y_8828 = add(cy_8804, Value(((std::sin(a2_8826) * R5_8805) * 0.8))); double q2_8829 = (r_8798 * (0.15 + (0.08 * num(({ double t906 = i_8800; f94(Value(t906), (14.0 + e_8825), s2_8765); }))))); double t_8830 = (num(({ double t907 = i_8800; f94(Value(t907), (17.0 + e_8825), s2_8765); })) * 3.0);
if (!truthy(f92(x_8827, y_8828, y02_8775, leafy_8771))) {
continue;
}
Value l_8831 = listed({listed({Value((num(x_8827) - (std::cos(t_8830) * q2_8829))), Value((num(y_8828) - (std::sin(t_8830) * q2_8829)))}), listed({add(x_8827, Value(((std::sin(t_8830) * q2_8829) * 0.5))), Value((num(y_8828) - ((std::cos(t_8830) * q2_8829) * 0.5)))}), listed({add(x_8827, Value((std::cos(t_8830) * q2_8829))), add(y_8828, Value(((std::sin(t_8830) * q2_8829) * 1.3)))})});
if (({ double t909 = ((num(y_8828) - num(y02_8775->v)) / H6_8778); (t909 > (0.3 + (0.4 * num(({ double t908 = i_8800; f94(Value(t908), (20.0 + e_8825), s2_8765); }))))); })) {
for (Walk t910(listed({Value(0.0), Value(1.0)})); t910.next();) { Value o_8832 = t910.now();
{
if (less(({ const Value t911[] = {Value((0.5 + (({ double t912 = (truthy(o_8832) ? 1.0 : (-1.0)); (t912 * (num(x_8827) - (num(add(x02_8773, x12_8774)) / 2.0))); }) / W9_8777)))}; call(G.clamp4_260, undefined, t911, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t913 = element(get(out10_8767, NM(226), SITE(706)), o_8832); ({ const Value t914[] = {l_8831}; invoke(t913, NM(2), SITE(707), t914, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t915 = get(out10_8767, NM(224), SITE(708)); ({ const Value t916[] = {l_8831}; invoke(t915, NM(2), SITE(709), t916, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t917 = leafy_8771; ({ const Value t918[] = {Value(function(w97, "", 2, {Value(r_8798), Value(reinterpret_cast<uint64_t>(y02_8775), 0), Value(H6_8778), wood5_8772, out10_8767, Value(s2_8765), leafy_8771}, 2))}; invoke(t917, NM(21), SITE(710), t918, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8766, TX(101))) {
{
double n3_8856 = ((H6_8778 > 0.7) ? 9.0 : 6.0);
{ double i_8857 = 0.0;
for (; (i_8857 < n3_8856); (i_8857 = (i_8857 + 1.0))) {
{
Value y_8858 = ({ Value t921 = y02_8775->v; add(t921, Value((H6_8778 * (0.04 + ((0.88 * ({ double t920 = i_8857; (t920 + (0.35 * num(f94(Value(i_8857), 1.0, s2_8765)))); })) / n3_8856))))); }); Value g_8859 = ({ const Value t922[] = {leafy_8771, y_8858, Value(1.0)}; call(G.span2_446, undefined, t922, uint32_t(3)); });
if (!truthy(g_8859)) {
continue;
}
const Value t923 = listOf(g_8859); Value a2_8860 = element(t923, 0.0); Value b_8861 = element(t923, 1.0); double w_8862 = (num(b_8861) - num(a2_8860)); double mid5_8863 = (num(add(a2_8860, b_8861)) / 2.0); double d_8864 = ((H6_8778 / n3_8856) * 0.5);
if ((w_8862 < 0.03)) {
continue;
}
double k_8865 = double(i32(Jmax(4.0, Jround((w_8862 / 0.035)))) | i32(1.0)); Value l_8866 = Value(array());
{ double e_8867 = 0.0;
for (; (e_8867 <= k_8865); (e_8867 = (e_8867 + 1.0))) {
{
double u_8868 = (e_8867 / k_8865);
(void)({ const Value t925 = l_8866; ({ const Value t926[] = {listed({({ const Value t927[] = {a2_8860, b_8861, Value((0.05 + (0.9 * u_8868)))}; call(G.mix3_261, undefined, t927, uint32_t(3)); }), add(add(y_8858, Value(((d_8864 * 0.5) * std::sin((M_PI * u_8868))))), Value((d_8864 * 0.1)))})}; invoke(t925, NM(2), SITE(711), t926, uint32_t(1)); }); });
}
} }
{ double e_8869 = k_8865;
for (; (e_8869 >= 0.0); (e_8869 = (e_8869 - 1.0))) {
{
double u_8870 = (e_8869 / k_8865);
(void)({ const Value t929 = l_8866; ({ const Value t930[] = {listed({({ const Value t931[] = {a2_8860, b_8861, Value((0.05 + (0.9 * u_8870)))}; call(G.mix3_261, undefined, t931, uint32_t(3)); }), Value(({ Value t934 = add(y_8858, Value(((d_8864 * 0.5) * std::sin((M_PI * u_8870))))); (num(t934) - ({ double t933 = (d_8864 * (truthy(double(i32(e_8869) & i32(1.0))) ? 0.95 : 0.3)); (t933 * (0.7 + (0.5 * num(f94(Value(({ double t932 = (i_8857 * 20.0); (t932 + e_8869); })), 2.0, s2_8765))))); })); }))})}; invoke(t929, NM(2), SITE(712), t930, uint32_t(1)); }); });
}
} }
(void)({ const Value t935 = get(out10_8767, NM(224), SITE(713)); ({ const Value t936[] = {({ const Value t937 = l_8866; ({ const Value t938[] = {Value(function(w100, "", 1, {Value(mid5_8863), Value(reinterpret_cast<uint64_t>(y02_8775), 0), leafy_8771}, 2))}; invoke(t937, NM(16), SITE(714), t938, uint32_t(1)); }); })}; invoke(t935, NM(2), SITE(715), t936, uint32_t(1)); }); });
for (Walk t939(listed({Value(0.0), Value(1.0)})); t939.next();) { Value o_8872 = t939.now();
{
double D10_8873 = (truthy(o_8872) ? 1.0 : (-1.0)); Value E2_8874 = (truthy(o_8872) ? b_8861 : a2_8860);
{ double e_8875 = 0.0;
for (; (e_8875 < 3.0); (e_8875 = (e_8875 + 1.0))) {
{
double u_8876 = ({ double t942 = (0.1 + (0.3 * e_8875)); (t942 + (0.12 * num(f94(Value(({ double t941 = (i_8857 * 9.0); (t941 + e_8875); })), 3.0, s2_8765)))); }); Value x_8877 = ({ const Value t943[] = {E2_8874, Value(mid5_8863), Value(u_8876)}; call(G.mix3_261, undefined, t943, uint32_t(3)); }); double z_8878 = (w_8862 * 0.15); Value v_8879 = add(y_8858, Value((d_8864 * (0.95 + (0.5 * u_8876)))));
if (truthy(f92(x_8877, v_8879, y02_8775, leafy_8771))) {
(void)({ const Value t944 = element(get(out10_8767, NM(225), SITE(716)), o_8872); ({ const Value t945[] = {f95(x_8877, v_8879, listed({listed({Value((num(x_8877) - (D10_8873 * z_8878))), add(v_8879, Value((d_8864 * 0.34)))}), listed({add(x_8877, Value(((D10_8873 * z_8878) * 0.2))), add(v_8879, Value((d_8864 * 0.12)))}), listed({add(x_8877, Value(((D10_8873 * z_8878) * 0.9))), Value((num(v_8879) - (d_8864 * 0.34)))}), listed({add(x_8877, Value(((D10_8873 * z_8878) * 0.1))), Value((num(v_8879) - (d_8864 * 0.16)))}), listed({Value((num(x_8877) - ((D10_8873 * z_8878) * 0.5))), add(v_8879, Value((d_8864 * 0.06)))})}), y02_8775, leafy_8771)}; invoke(t944, NM(2), SITE(717), t945, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8766, TX(102))) {
{
(void)({ const Value t946 = leafy_8771; ({ const Value t947[] = {Value(function(w101, "", 2, {low9_8769, sh3_8764, out10_8767, Value(s2_8765)}, 2))}; invoke(t946, NM(21), SITE(718), t947, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8766, TX(103))) {
{
{ double i_8909 = 0.0;
for (; (i_8909 < 34.0); (i_8909 = (i_8909 + 1.0))) {
{
Value y_8910 = ({ const Value t949[] = {add(y02_8775->v, Value(0.03)), Value((num(y12_8776) - 0.1)), Value((i_8909 / 34.0))}; call(G.mix3_261, undefined, t949, uint32_t(3)); }); Value g_8911 = ({ const Value t950[] = {leafy_8771, y_8910, Value(1.0)}; call(G.span2_446, undefined, t950, uint32_t(3)); });
if (!truthy(g_8911)) {
continue;
}
double u_8912 = (0.1 + (0.8 * num(f94(Value(i_8909), 1.0, s2_8765)))); Value x_8913 = ({ const Value t951[] = {element(g_8911, 0.0), element(g_8911, 1.0), Value(u_8912)}; call(G.mix3_261, undefined, t951, uint32_t(3)); }); double w_8914 = (({ Value t952 = element(g_8911, 1.0); (num(t952) - num(element(g_8911, 0.0))); }) * 0.09); double z_8915 = (0.05 + (0.05 * num(f94(Value(i_8909), 2.0, s2_8765)))); Value l_8916 = f95(x_8913, y_8910, listed({listed({Value((num(x_8913) - (w_8914 * 0.4))), Value((num(y_8910) - (z_8915 * 0.5)))}), listed({Value((num(x_8913) - w_8914)), add(y_8910, Value((z_8915 * 0.2)))}), listed({add(x_8913, Value((w_8914 * 0.2))), add(y_8910, Value(z_8915))}), listed({add(x_8913, Value(w_8914)), add(y_8910, Value((z_8915 * 0.1)))})}), y02_8775, leafy_8771);
if ((Jmod(i_8909, 3.0) == 0.0)) {
(void)({ const Value t953 = get(out10_8767, NM(224), SITE(719)); ({ const Value t954[] = {l_8916}; invoke(t953, NM(2), SITE(720), t954, uint32_t(1)); }); });
} else {
for (Walk t955(listed({Value(0.0), Value(1.0)})); t955.next();) { Value o_8917 = t955.now();
if (((truthy(o_8917) ? u_8912 : (1.0 - u_8912)) > 0.45)) {
(void)({ const Value t956 = element(get(out10_8767, NM(225), SITE(721)), o_8917); ({ const Value t957[] = {l_8916}; invoke(t956, NM(2), SITE(722), t957, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8766, TX(104))) {
{
for (Walk t958((truthy(lengthOf(leafy_8771, SITE(723))) ? leafy_8771 : all6_8768)); t958.next();) { Value l_8918 = t958.now();
{
const Value t960 = listOf(({ const Value t959[] = {listed({l_8918})}; call(G.box_445, undefined, t959, uint32_t(1)); })); Value a2_8919 = element(t960, 0.0); Value b_8920 = element(t960, 1.0); Value d_8921 = element(t960, 2.0); Value e_8922 = element(t960, 3.0);
if (({ double t961 = (num(e_8922) - num(d_8921)); (t961 < ((num(b_8920) - num(a2_8919)) * 0.8)); })) {
continue;
}
double N9_8923 = 3.0;
{ double i_8924 = 1.0;
for (; (i_8924 <= N9_8923); (i_8924 = (i_8924 + 1.0))) {
{
Value x_8925 = ({ const Value t963[] = {a2_8919, b_8920, Value((i_8924 / (N9_8923 + 1.0)))}; call(G.mix3_261, undefined, t963, uint32_t(3)); }); Value g_8926 = ({ const Value t964[] = {listed({l_8918}), x_8925, Value(0.0)}; call(G.span2_446, undefined, t964, uint32_t(3)); });
if ((!truthy(g_8926) || (({ Value t965 = element(g_8926, 1.0); (num(t965) - num(element(g_8926, 0.0))); }) < 0.06))) {
continue;
}
double w_8927 = ((num(b_8920) - num(a2_8919)) * 0.035); Value v_8928 = listed({listed({Value((num(x_8925) - w_8927)), add(element(g_8926, 0.0), Value(0.005))}), listed({Value((num(x_8925) - w_8927)), Value((num(element(g_8926, 1.0)) - 0.02))}), listed({add(x_8925, Value(w_8927)), Value((num(element(g_8926, 1.0)) - 0.02))}), listed({add(x_8925, Value(w_8927)), add(element(g_8926, 0.0), Value(0.005))})});
(void)({ const Value t966 = get(out10_8767, NM(224), SITE(724)); ({ const Value t967[] = {v_8928}; invoke(t966, NM(2), SITE(725), t967, uint32_t(1)); }); });
for (Walk t968(listed({Value(0.0), Value(1.0)})); t968.next();) { Value o_8929 = t968.now();
if (({ double t969 = i_8924; (t969 == (truthy(o_8929) ? N9_8923 : 1.0)); })) {
(void)({ const Value t970 = element(get(out10_8767, NM(225), SITE(726)), o_8929); ({ const Value t971[] = {({ const Value t972 = v_8928; ({ const Value t973[] = {Value(function(w104, "", 1, {o_8929, Value(w_8927)}, 2))}; invoke(t972, NM(16), SITE(727), t973, uint32_t(1)); }); })}; invoke(t970, NM(2), SITE(728), t971, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8766, TX(98))) {
{
{ double i_8931 = 0.0;
for (; (i_8931 < 4.0); (i_8931 = (i_8931 + 1.0))) {
{
Value x_8932 = ({ const Value t975[] = {x02_8773, x12_8774, Value(({ double t976 = (0.18 + (0.2 * i_8931)); (t976 + (0.1 * num(f94(Value(i_8931), 1.0, s2_8765)))); }))}; call(G.mix3_261, undefined, t975, uint32_t(3)); }); Value y_8933 = ({ const Value t977[] = {y02_8775->v, y12_8776, Value((0.35 + (0.4 * num(f94(Value(i_8931), 2.0, s2_8765)))))}; call(G.mix3_261, undefined, t977, uint32_t(3)); }); double z_8934 = (H6_8778 * (0.16 + (0.16 * num(f94(Value(i_8931), 3.0, s2_8765))))); double t_8935 = (((num(f94(Value(i_8931), 4.0, s2_8765)) - 0.5) * W9_8777) * 0.22);
if (truthy(f92(x_8932, y_8933, y02_8775, leafy_8771))) {
(void)({ const Value t978 = get(out10_8767, NM(224), SITE(729)); ({ const Value t979[] = {f95(x_8932, y_8933, listed({listed({x_8932, add(y_8933, Value(z_8934))}), listed({add(add(x_8932, Value((t_8935 * 0.6))), Value((W9_8777 * 0.018))), add(y_8933, Value((z_8934 * 0.2)))}), listed({add(x_8932, Value(t_8935)), Value((num(y_8933) - z_8934))}), listed({Value((num(add(x_8932, Value((t_8935 * 0.4)))) - (W9_8777 * 0.012))), add(y_8933, Value((z_8934 * 0.1)))})}), y02_8775, leafy_8771)}; invoke(t978, NM(2), SITE(730), t979, uint32_t(1)); }); });
}
}
} }
for (Walk t980(listed({Value(0.0), Value(1.0)})); t980.next();) { Value o_8936 = t980.now();
{
double D10_8937 = (truthy(o_8936) ? 1.0 : (-1.0)); Value x_8938 = ({ const Value t981[] = {x02_8773, x12_8774, Value((0.5 + (D10_8937 * 0.2)))}; call(G.mix3_261, undefined, t981, uint32_t(3)); }); Value y_8939 = add(y02_8775->v, Value((H6_8778 * 0.68)));
(void)({ const Value t982 = element(get(out10_8767, NM(225), SITE(731)), o_8936); ({ const Value t983[] = {f95(x_8938, y_8939, listed({listed({Value((num(x_8938) - ((D10_8937 * W9_8777) * 0.16))), add(y_8939, Value((H6_8778 * 0.2)))}), listed({add(x_8938, Value(((D10_8937 * W9_8777) * 0.08))), add(y_8939, Value((H6_8778 * 0.13)))}), listed({add(x_8938, Value(((D10_8937 * W9_8777) * 0.2))), Value((num(y_8939) - (H6_8778 * 0.1)))}), listed({add(x_8938, Value(((D10_8937 * W9_8777) * 0.02))), Value((num(y_8939) - (H6_8778 * 0.02)))})}), y02_8775, leafy_8771)}; invoke(t982, NM(2), SITE(732), t983, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh3_8764, NM(230), SITE(733)))) {
{
const Value t985 = listOf(({ const Value t984[] = {listed({get(sh3_8764, NM(230), SITE(734))})}; call(G.box_445, undefined, t984, uint32_t(1)); })); Value a2_8940 = element(t985, 0.0); Value b_8941 = element(t985, 1.0); Value d_8942 = element(t985, 2.0); Value e_8943 = element(t985, 3.0); Value foot8_8944 = ({ const Value t986 = Value(function(w105, "", 1, {}, 2)); ({ const Value t987[] = {({ const Value t988[] = {listed({get(sh3_8764, NM(230), SITE(735))}), add(d_8942, Value(((num(e_8943) - num(d_8942)) * 0.15))), Value(1.0)}; call(G.span2_446, undefined, t988, uint32_t(3)); })}; call(t986, undefined, t987, uint32_t(1)); }); });
{ double i_8946 = 0.0;
for (; (i_8946 < 6.0); (i_8946 = (i_8946 + 1.0))) {
{
Value y_8947 = ({ const Value t990[] = {d_8942, e_8943, Value((({ double t991 = i_8946; (t991 + (0.5 * num(f94(Value(i_8946), 40.0, s2_8765)))); }) / 6.0))}; call(G.mix3_261, undefined, t990, uint32_t(3)); }); Value g_8948 = ({ const Value t992[] = {listed({get(sh3_8764, NM(230), SITE(736))}), y_8947, Value(1.0)}; call(G.span2_446, undefined, t992, uint32_t(3)); }); Value g2_8949 = ({ const Value t993[] = {listed({get(sh3_8764, NM(230), SITE(737))}), Value(({ double t994 = (num(e_8943) - 0.001); Jmin(t994, num(add(y_8947, Value(((num(e_8943) - num(d_8942)) * 0.14))))); })), Value(1.0)}; call(G.span2_446, undefined, t993, uint32_t(3)); });
if ((!truthy(g_8948) || !truthy(g2_8949))) {
continue;
}
if ((({ double t996 = ({ Value t995 = element(g_8948, 1.0); (num(t995) - num(element(g_8948, 0.0))); }); (t996 > (1.5 * num(foot8_8944))); }) || ({ double t998 = ({ Value t997 = element(g2_8949, 1.0); (num(t997) - num(element(g2_8949, 0.0))); }); (t998 > (1.5 * num(foot8_8944))); }))) {
continue;
}
double u_8950 = (0.2 + (0.6 * num(f94(Value(i_8946), 41.0, s2_8765)))); double w_8951 = (({ Value t999 = element(g_8948, 1.0); (num(t999) - num(element(g_8948, 0.0))); }) * 0.1);
(void)({ const Value t1000 = get(out10_8767, NM(228), SITE(738)); ({ const Value t1001[] = {listed({listed({Value((num(({ const Value t1002[] = {element(g_8948, 0.0), element(g_8948, 1.0), Value(u_8950)}; call(G.mix3_261, undefined, t1002, uint32_t(3)); })) - w_8951)), y_8947}), listed({({ const Value t1003[] = {element(g2_8949, 0.0), element(g2_8949, 1.0), Value(u_8950)}; call(G.mix3_261, undefined, t1003, uint32_t(3)); }), add(y_8947, Value(((num(e_8943) - num(d_8942)) * 0.14)))}), listed({add(({ const Value t1004[] = {element(g_8948, 0.0), element(g_8948, 1.0), Value(u_8950)}; call(G.mix3_261, undefined, t1004, uint32_t(3)); }), Value(w_8951)), y_8947})})}; invoke(t1000, NM(2), SITE(739), t1001, uint32_t(1)); }); });
}
} }
(void)({ a2_8940; undefined; });
(void)({ b_8941; undefined; });
}
}
return out10_8767;
}
// function 10770
Value w100(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_8863 = num(c.fn->held_()[0]); Box* y02_8775 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8771 = c.fn->held_()[2];  Value p_8871 = c[0]; 
return (truthy(({ Value t1048 = element(p_8871, 0.0); f92(t1048, element(p_8871, 1.0), y02_8775, leafy_8771); })) ? p_8871 : listed({({ const Value t1046[] = {element(p_8871, 0.0), Value(mid5_8863), Value(0.12)}; call(G.mix3_261, undefined, t1046, uint32_t(3)); }), Value(({ Value t1047 = y02_8775->v; Jmax(num(t1047), num(element(p_8871, 1.0))); }))}));
}
// plant 10977
Value w117(const Call& c) { (void)c;   Box* M7_8983 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_8980 = c.fn->held_()[1]; const Value out10_8981 = c.fn->held_()[2]; const Value X_8978 = c.fn->held_()[3]; const Value Y_8979 = c.fn->held_()[4];  Value c2_9002 = c[0]; Value a2_9003 = c[1]; Value b_9004 = c[2]; Value d_9005 = c[3]; Value e_9006 = c[4]; 
(void)(M7_8983->v = null);
Value p_9007 = f115(c2_9002, a2_9003, b_9004, M7_8983); Value q2_9008 = f115(c2_9002, d_9005, e_9006, M7_8983);
if ((!truthy(only2_8980) || equal(c2_9002, only2_8980))) {
(void)({ const Value t1170 = ({ const Value t1169 = out10_8981; Value t1168 = get(t1169, NM(250), SITE(820)); if (!truthy(t1168)) { t1168 = Value(array()); set(t1169, NM(250), t1168, SITE(821)); } t1168; }); ({ const Value t1171[] = {listed({({ const Value t1172[] = {element(p_9007, 0.0)}; call(X_8978, undefined, t1172, uint32_t(1)); }), ({ const Value t1173[] = {element(q2_9008, 0.0)}; call(X_8978, undefined, t1173, uint32_t(1)); }), ({ const Value t1174[] = {element(q2_9008, 1.0)}; call(Y_8979, undefined, t1174, uint32_t(1)); }), ({ const Value t1175[] = {element(p_9007, 1.0)}; call(Y_8979, undefined, t1175, uint32_t(1)); })})}; invoke(t1170, NM(2), SITE(822), t1171, uint32_t(1)); }); });
}
return undefined;
}
// long 11241
Value w156(const Call& c) { (void)c;   Box* P15_9138 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_9206 = c[0]; Value b_9207 = c[1]; Value w_9208 = c[2]; Value h4_9209 = c[3]; Value rise_9210 = c[4]; Value wall6_9211 = c[5]; Value roof6_9212 = c[6]; Value t1433 = c[7]; if (t1433.undef()) t1433 = Value(0.0); Value hip_9213 = t1433; Value t1434 = c[8]; if (t1434.undef()) t1434 = Value(0.5); Value ov5_9214 = t1434; 
(void)({ const Value t1435 = P15_9138->v; ({ const Value t1436[] = {a2_9206, b_9207, w_9208, h4_9209, wall6_9211}; invoke(t1435, NM(113), SITE(962), t1436, uint32_t(5)); }); });
(void)({ const Value t1437 = P15_9138->v; ({ const Value t1438[] = {listed({listed({Value((num(a2_9206) - num(ov5_9214))), Value((num(add(b_9207, h4_9209)) - 0.2))}), listed({add(Value((num(a2_9206) - (num(ov5_9214) * 0.4))), hip_9213), add(add(b_9207, h4_9209), rise_9210)}), listed({Value((num(({ Value t1439 = add(a2_9206, w_9208); add(t1439, Value((num(ov5_9214) * 0.4))); })) - num(hip_9213))), add(add(b_9207, h4_9209), rise_9210)}), listed({add(add(a2_9206, w_9208), ov5_9214), Value((num(add(b_9207, h4_9209)) - 0.2))})}), ({ const Value t1440 = P15_9138->v; ({ const Value t1441[] = {roof6_9212}; invoke(t1440, NM(279), SITE(963), t1441, uint32_t(1)); }); })}; invoke(t1437, NM(275), SITE(964), t1438, uint32_t(2)); }); });
return undefined;
}
// h4 13224
Value f226(double a2_9920, Value b_9921, Value world_9899, Value dom_9910, Value c2_9907) { Globals& G = *now_; 
return ({ const Value t2814[] = {get(world_9899, NM(137), SITE(1848)), Value((1820.0 + a2_9920)), (truthy(dom_9910) ? add(Value(7000.0), get(c2_9907, NM(382), SITE(1849))) : Value(double(i32((num(get(c2_9907, NM(129), SITE(1850))) / 100.0)) | i32(0.0)))), b_9921}; call(G.hash_264, undefined, t2814, uint32_t(4)); });
}
// function 16514
Value w288(const Call& c) { (void)c;   const Value a2_10395 = c.fn->held_()[0]; Box* x_10421 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_10396 = num(c.fn->held_()[2]);  const Value t4028 = listOf(c[0]); Value u_10424 = element(t4028, 0.0); Value v_10425 = element(t4028, 1.0); 
return listed({add(add(a2_10395, x_10421->v), u_10424), add(Value(b_10396), v_10425)});
}
// fronts2 18525
Value f314(Value K2_10607) { Globals& G = *now_; 
(void)({ const Value t4458[] = {K2_10607}; call(G.squares_602, undefined, t4458, uint32_t(1)); });
const Value t4459 = K2_10607; needObject(t4459); Value world_10608 = get(t4459, NM(150), SITE(2849)); Value items_10609 = get(t4459, NM(218), SITE(2850)); Value f3_10610 = get(t4459, NM(202), SITE(2851)); Value dz_10611 = get(t4459, NM(314), SITE(2852)); double z_10612 = 60.0; double m3_10613 = (num(f3_10610) / num(add(Value(z_10612), dz_10611))); Value sd_10614 = get(world_10608, NM(137), SITE(2853)); double G21_10615 = 60.0; double a2_10616 = std::floor(((({ Value t4461 = get(K2_10607, NM(78), SITE(2854)); (num(t4461) - (({ Value t4460 = get(K2_10607, NM(78), SITE(2855)); (num(t4460) - num(get(K2_10607, NM(148), SITE(2856)))); }) * 1.4)); }) - 40.0) / G21_10615)); double b_10617 = std::ceil((num(({ Value t4463 = get(K2_10607, NM(78), SITE(2857)); add(t4463, Value((({ Value t4462 = get(K2_10607, NM(149), SITE(2858)); (num(t4462) - num(get(K2_10607, NM(78), SITE(2859)))); }) * 1.4))); })) / G21_10615));
{ Box* g_10618 = box(Value(a2_10616));
for (bool t4464 = false;; t4464 = true) { if (t4464) { g_10618 = box(g_10618->v); (g_10618->v = Value((num(g_10618->v) + 1.0)));
 } if (!less(g_10618->v, Value(b_10617), 2)) break;
{
double A3_10619 = (num(g_10618->v) * G21_10615); Value t_10620 = ({ const Value t4465[] = {K2_10607, Value(A3_10619), Value((A3_10619 + G21_10615))}; call(G.homeAt_380, undefined, t4465, uint32_t(3)); });
if ((!truthy(t_10620) || !truthy(({ const Value t4466 = K2_10607; ({ const Value t4467[] = {Value((A3_10619 + (G21_10615 / 2.0))), Value(46.0)}; invoke(t4466, NM(332), SITE(2860), t4467, uint32_t(2)); }); })))) {
continue;
}
double mid5_10621 = Jround(((num(({ Value t4468 = get(t_10620, NM(78), SITE(2861)); add(t4468, get(t_10620, NM(76), SITE(2862))); })) / 2.0) / G21_10615)); Value look7_10622 = ({ const Value t4469[] = {world_10608, Value((A3_10619 + (G21_10615 / 2.0))), g_10618->v}; call(G.lookOf2_752, undefined, t4469, uint32_t(3)); }); bool dense_10624 = (((equal(look7_10622, TX(188)) || equal(look7_10622, TX(198))) || equal(look7_10622, TX(40))) || equal(look7_10622, TX(130))); bool heart2_10625 = ((!equal(look7_10622, TX(188)) && !equal(look7_10622, TX(130))) && equal(g_10618->v, Value(mid5_10621)));
if (heart2_10625) {
{
if (!truthy(get(K2_10607, NM(415), SITE(2863)))) {
(void)f311(K2_10607, t_10620);
}
if ((({ Value t4472 = ({ const Value t4470 = K2_10607; ({ const Value t4471[] = {Value((A3_10619 + 46.0)), Value(z_10612)}; invoke(t4470, NM(323), SITE(2864), t4471, uint32_t(2)); }); }); less(t4472, Value((num(get(get(K2_10607, NM(113), SITE(2865)), NM(7), SITE(2866))) - 40.0)), 1); }) && equal(look7_10622, TX(40)))) {
(void)({ const Value t4473[] = {K2_10607, Value((A3_10619 + 47.0)), Value(z_10612), f315(9.0, sd_10614, g_10618)}; call(G.fountain_770, undefined, t4473, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_10622, TX(40)) && ({ Value t4474 = g_10618->v; equal(t4474, Value((std::floor((num(add(get(t_10620, NM(78), SITE(2867)), Value(120.0))) / G21_10615)) + 1.0))); }))) {
{
(void)({ const Value t4475[] = {K2_10607, Value((A3_10619 + 8.0)), Value(z_10612), Value(m3_10613), f315(2.0, sd_10614, g_10618)}; call(G.gate_771, undefined, t4475, uint32_t(5)); });
continue;
}
}
bool chem_10626 = (equal(look7_10622, TX(40)) && ({ Value t4477 = g_10618->v; equal(t4477, ({ const Value t4476[] = {world_10608, t_10620}; call(G.chemistAt_768, undefined, t4476, uint32_t(2)); })); }));
double at18_10627 = (A3_10619 + (dense_10624 ? 0.0 : (4.0 * num(f315(3.0, sd_10614, g_10618))))); Box* e_10628 = box(Value(0.0));
while ((at18_10627 < ((A3_10619 + G21_10615) - 8.0))) {
{
Value r_10630 = Value(function(w316, "r", 1, {sd_10614, Value(reinterpret_cast<uint64_t>(g_10618), 0), Value(reinterpret_cast<uint64_t>(e_10628), 0)}, 2)); Value range3_10631 = element(G.FLOORS_764, look7_10622); Value fl_10632 = ({ Value t4480 = element(range3_10631, 0.0); add(t4480, Value(double(i32(({ Value t4479 = f316(Value(1.0), sd_10614, g_10618, e_10628); (num(t4479) * (({ Value t4478 = element(range3_10631, 1.0); (num(t4478) - num(element(range3_10631, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_10633 = ((chem_10626 && equal(e_10628->v, Value(2.0))) ? 10.6 : ({ double t4484 = ((A3_10619 + G21_10615) - at18_10627); Jmin(t4484, num(({ Value t4483 = (equal(look7_10622, TX(188)) ? Value(15.0) : (equal(look7_10622, TX(40)) ? Value(7.5) : (equal(look7_10622, TX(130)) ? element(({ Value t4481 = G.DOM__760; element(t4481, double(i32((num(f316(Value(14.0), sd_10614, g_10618, e_10628)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t4483, Value(({ double t4482 = (equal(look7_10622, TX(188)) ? 6.0 : (equal(look7_10622, TX(130)) ? 3.0 : 5.0)); (t4482 * num(f316(Value(2.0), sd_10614, g_10618, e_10628))); }))); }))); })); double w_10634 = ((dense_10624 && ((((A3_10619 + G21_10615) - at18_10627) - w0_10633) < 3.0)) ? ((A3_10619 + G21_10615) - at18_10627) : w0_10633); Value x_10635 = ({ const Value t4485 = K2_10607; ({ const Value t4486[] = {Value(at18_10627), Value(z_10612)}; invoke(t4485, NM(323), SITE(2868), t4486, uint32_t(2)); }); }); Value y_10636 = add(({ const Value t4487 = K2_10607; ({ const Value t4488[] = {({ const Value t4489 = world_10608; ({ const Value t4490[] = {Value((at18_10627 + (w_10634 / 2.0)))}; invoke(t4489, NM(42), SITE(2869), t4490, uint32_t(1)); }); }), Value(z_10612)}; invoke(t4487, NM(324), SITE(2870), t4488, uint32_t(2)); }); }), Value(2.0));
if ((w_10634 < 6.2)) {
break;
}
(e_10628->v = Value((num(e_10628->v) + 1.0)));
bool third_10637 = (chem_10626 && equal(e_10628->v, Value(3.0))); double gap3_10638 = (dense_10624 ? ((less(f316(Value(3.0), sd_10614, g_10618, e_10628), Value(0.07), 0) && !third_10637) ? 7.0 : 0.0) : (less(f316(Value(3.0), sd_10614, g_10618, e_10628), Value(0.55), 0) ? (2.0 + (6.0 * num(f316(Value(4.0), sd_10614, g_10618, e_10628)))) : 0.0)); double here3_10639 = at18_10627;
(void)(at18_10627 = (at18_10627 + (w_10634 + gap3_10638)));
if ((less(x_10635, add(get(K2_10607, NM(327), SITE(2871)), Value(10.0)), 1) || ({ Value t4491 = add(x_10635, Value((w_10634 * m3_10613))); less(t4491, Value((num(get(get(K2_10607, NM(113), SITE(2872)), NM(7), SITE(2873))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_10624 && less(f316(Value(5.0), sd_10614, g_10618, e_10628), Value(0.1), 0))) {
continue;
}
Value seed2_10640 = add(Value(({ double t4492 = (num(g_10618->v) * 31.0); (t4492 + (num(e_10628->v) * 7.0)); })), sd_10614);
if (equal(look7_10622, TX(130))) {
{
Value kind3_10642 = element(({ Value t4493 = G.DOM__760; element(t4493, double(i32((num(f316(Value(14.0), sd_10614, g_10618, e_10628)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t4494 = items_10609; ({ const Value t4495[] = {Value(function(w317, "", 1, {Value(here3_10639), Value(w_10634)}, 2))}; invoke(t4494, NM(56), SITE(2874), t4495, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_10642, TX(199))) {
{
(void)f203(K2_10607, x_10635, y_10636, Value(m3_10613), made(SHAPE(43), {Value(((w_10634 > 11.0) ? 8.6 : w_10634)), Value(3.0), seed2_10640, ({ double t4496 = (num(g_10618->v) * 5.0); add(Value(t4496), e_10628->v); })}));
continue;
}
}
if ((equal(kind3_10642, TX(200)) || equal(kind3_10642, TX(201)))) {
{
Value P15_10644 = f139(K2_10607, made(SHAPE(38), {x_10635, y_10636, Value(m3_10613), ({ const Value t4497[] = {K2_10607}; call(G.near_536, undefined, t4497, uint32_t(1)); }), get(K2_10607, NM(269), SITE(2875)), r_10630}), undefined);
if (equal(kind3_10642, TX(200))) {
{
(void)({ double t4498 = (13.0 + (6.0 * num(f316(Value(9.0), sd_10614, g_10618, e_10628)))); f239(P15_10644, 0.0, (w_10634 + 0.03), t4498, double(i32(num(seed2_10640)) & i32(1023.0)), Value(m3_10613), Value(true)); });
(void)f310(K2_10607, P15_10644, w_10634, num(({ double t4499 = (num(g_10618->v) * 5.0); add(Value(t4499), e_10628->v); })), r_10630);
}
} else {
{
(void)({ double t4501 = (13.0 + (5.0 * num(f316(Value(9.0), sd_10614, g_10618, e_10628)))); Value t4502 = ({ Value t4500 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t4500, double(i32((num(f316(Value(10.0), sd_10614, g_10618, e_10628)) * 6.0)) | i32(0.0))); }); f237(P15_10644, 0.0, (w_10634 + 0.03), t4501, t4502, double(i32(num(seed2_10640)) & i32(4095.0)), Value(m3_10613)); });
(void)f310(K2_10607, P15_10644, w_10634, num(({ double t4503 = (num(g_10618->v) * 5.0); add(Value(t4503), e_10628->v); })), r_10630);
}
}
continue;
}
}
(void)f299(K2_10607, x_10635, y_10636, m3_10613, made(SHAPE(44), {TX(188), Value((w_10634 + 0.03)), fl_10632, seed2_10640, ({ double t4504 = (num(g_10618->v) * 5.0); add(Value(t4504), e_10628->v); }), G.STREET_762, ({ Value t4505 = get(G.FORM_763, NM(416), SITE(2876)); element(t4505, double(i32((num(f316(Value(7.0), sd_10614, g_10618, e_10628)) * 4.0)) | i32(0.0))); }), Value(less(f316(Value(8.0), sd_10614, g_10618, e_10628), Value(0.7), 0))}));
continue;
}
}
if (third_10637) {
{
(void)f246(K2_10607, f139(K2_10607, made(SHAPE(38), {add(x_10635, Value(((w_10634 / 2.0) * m3_10613))), y_10636, Value(m3_10613), ({ const Value t4506[] = {K2_10607}; call(G.near_536, undefined, t4506, uint32_t(1)); }), get(K2_10607, NM(269), SITE(2877)), r_10630}), undefined));
continue;
}
}
if (((((equal(look7_10622, TX(199)) || equal(look7_10622, TX(40))) || equal(look7_10622, TX(202))) || equal(look7_10622, TX(203))) && ({ Value t4507 = f316(Value(6.0), sd_10614, g_10618, e_10628); less(t4507, element(made(SHAPE(45), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_10622), 0); }))) {
{
(void)f203(K2_10607, x_10635, y_10636, Value(m3_10613), made(SHAPE(46), {Value(((dense_10624 && (w_10634 < 10.5)) ? w_10634 : Jmin((w_10634 - 0.2), (6.6 + (4.0 * num(f316(Value(1.0), sd_10614, g_10618, e_10628))))))), Value(((equal(look7_10622, TX(40)) || less(f316(Value(16.0), sd_10614, g_10618, e_10628), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_10640, ({ double t4508 = (num(g_10618->v) * 5.0); add(Value(t4508), e_10628->v); }), Value(equal(look7_10622, TX(203)))}));
continue;
}
}
(void)f299(K2_10607, x_10635, y_10636, m3_10613, made(SHAPE(47), {look7_10622, Value((w_10634 + (dense_10624 ? 0.03 : (-0.2)))), fl_10632, seed2_10640, ({ double t4509 = (num(g_10618->v) * 5.0); add(Value(t4509), e_10628->v); }), ({ Value t4511 = element(G.FORM_763, look7_10622); element(t4511, double(i32(({ Value t4510 = f316(Value(7.0), sd_10614, g_10618, e_10628); (num(t4510) * num(lengthOf(element(G.FORM_763, look7_10622), SITE(2878)))); })) | i32(0.0))); }), Value(({ Value t4513 = f316(Value(8.0), sd_10614, g_10618, e_10628); less(t4513, ({ const Value t4512 = element(made(SHAPE(48), {Value(0.62), Value(0.55), Value(0.5)}), look7_10622); truthy(t4512) ? t4512 : Value(0.36); }), 0); }))}));
if (((gap3_10638 > 3.0) && less(f316(Value(9.0), sd_10614, g_10618, e_10628), Value(0.7), 0))) {
{
Value P15_10645 = f139(K2_10607, made(SHAPE(38), {x_10635, y_10636, Value(m3_10613), ({ const Value t4514[] = {K2_10607}; call(G.near_536, undefined, t4514, uint32_t(1)); }), get(K2_10607, NM(269), SITE(2879)), r_10630}), undefined);
(void)({ const Value t4515 = P15_10645; ({ const Value t4516[] = {Value((w_10634 + (gap3_10638 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f316(Value(1.0), sd_10614, g_10618, e_10628))))), TX(91), e_10628->v}; invoke(t4515, NM(291), SITE(2880), t4516, uint32_t(5)); }); });
}
}
(void)({ here3_10639; undefined; });
}
}
}
} }
return undefined;
}
Value w314(const Call& c) { (void)c;  return Value(f314(c[0])); }
// beach4 20476
Value f426(Value q2_11182, Box* REG_10709) { 
return ({ const Value t5486 = f425(q2_11182, REG_10709); !truthy(t5486) ? t5486 : Value(!truthy(f407(q2_11182, TX(238), REG_10709))); });
}
// function 20492
Value w439(const Call& c) { (void)c;   Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_11204 = c.fn->held_()[1];  Value c2_11205 = c[0]; 
return ({ const Value t5522 = ({ const Value t5521 = get(element(REG_10709->v, get(c2_11205, NM(120), SITE(3533))), NM(493), SITE(3534)); truthy(t5521) ? t5521 : Value(array()); }); ({ const Value t5523[] = {Value(function(w440, "", 1, {key7_11204}, 2))}; invoke(t5522, NM(56), SITE(3535), t5523, uint32_t(1)); }); });
}
// put7 20956
Value f460(Value s2_11275, Value p_11276, Value q2_11277, Value r_11272) { Globals& G = *now_; 
Value A3_11278 = element(G.SHAPES_272, p_11276); Value B13_11279 = element(G.SHAPES_272, q2_11277);
if (({ Value t5630 = get(A3_11278, NM(146), SITE(3648)); !equal(t5630, get(B13_11279, NM(146), SITE(3649))); })) {
(void)({ const Value t5631 = r_11272; ({ const Value t5632[] = {made(SHAPE(74), {Value((num(s2_11275) - num(({ const Value t5633[] = {p_11276, q2_11277}; call(G.taper_290, undefined, t5633, uint32_t(2)); })))), Value(1.0), get(A3_11278, NM(146), SITE(3650)), get(B13_11279, NM(146), SITE(3651))})}; invoke(t5631, NM(2), SITE(3652), t5632, uint32_t(1)); }); });
}
if (({ Value t5634 = get(A3_11278, NM(265), SITE(3653)); !equal(t5634, get(B13_11279, NM(265), SITE(3654))); })) {
(void)({ const Value t5635 = r_11272; ({ const Value t5636[] = {made(SHAPE(74), {add(s2_11275, ({ const Value t5637[] = {p_11276, q2_11277}; call(G.taper_290, undefined, t5637, uint32_t(2)); })), Value((-1.0)), get(B13_11279, NM(265), SITE(3655)), get(A3_11278, NM(265), SITE(3656))})}; invoke(t5635, NM(2), SITE(3657), t5636, uint32_t(1)); }); });
}
return undefined;
}
// glow4 26906
Value f681(Value l_12914, Value low9_12915, Value ctx_12832, Value topL_12863, Value footL_12864, Value lum2_12853, Value fill_12852, Value d_12839) { Globals& G = *now_; 
Value g_12916 = ({ const Value t8415 = ctx_12832; ({ const Value t8416[] = {Value(0.0), topL_12863, Value(0.0), footL_12864}; invoke(t8415, NM(295), SITE(5435), t8416, uint32_t(4)); }); }); double n3_12917 = (truthy(element(l_12914, 5.0)) ? 0.62 : (less(lum2_12853, Value(0.7), 1) ? 0.85 : (less(lum2_12853, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_12918 = ({ const Value t8417[] = {element(l_12914, 3.0), element(l_12914, 4.0), Value(n3_12917)}; call(G.mix4_1031, undefined, t8417, uint32_t(3)); }); Value down5_12919 = ({ const Value t8418[] = {fill_12852, element(l_12914, 4.0), Value(n3_12917)}; call(G.mix4_1031, undefined, t8418, uint32_t(3)); }); double Y_12920 = (equal(element(l_12914, 3.0), fill_12852) ? 0.0 : (1.0 - ({ double t8420 = (num(({ const Value t8419 = get(d_12839, NM(592), SITE(5436)); truthy(t8419) ? t8419 : Value((num(get(d_12839, NM(471), SITE(5437))) * 0.56)); })) - num(footL_12864)); (t8420 / (num(topL_12863) - num(footL_12864))); })));
for (Walk t8421(low9_12915); t8421.next();) { const Value t8422 = listOf(t8421.now()); Value t_12921 = element(t8422, 0.0); Value a3_12922 = element(t8422, 1.0);
(void)({ const Value t8423 = g_12916; ({ const Value t8424[] = {t_12921, glue({TX(94), ({ const Value t8427 = ({ const Value t8425 = (less(t_12921, Value(Y_12920), 0) ? up6_12918 : down5_12919); ({ const Value t8426[] = {regex(TX(399), "gi")}; invoke(t8425, NM(641), SITE(5438), t8426, uint32_t(1)); }); }); ({ const Value t8428[] = {Value(function(w682, "", 1, {}, 2))}; invoke(t8427, NM(16), SITE(5439), t8428, uint32_t(1)); }); }), TX(1), a3_12922, TX(22)})}; invoke(t8423, NM(45), SITE(5440), t8424, uint32_t(2)); }); });
}
return g_12916;
}
// coat_ 27027
Value f693(Value q2_12975, double w_12976, double al_12977, Value c2_12978, Value P15_12849, Value fill_12852, Value base11_12860, Value ctx_12832, Value o_12837, Value lv_12845, Value d_12839, Value edge7_12865, Value grey2_12871, Value ink2_12851, double u_12858, Value sun_12854, Value lum2_12853, Value topL_12863, Value footL_12864, Value rgb12_12870) { 
if (!truthy(P15_12849)) {
return f678(q2_12975, fill_12852, Value(w_12976), Value(al_12977), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858);
}
if (!truthy(q2_12975)) {
return undefined;
}
(void)({ const Value t8624 = base11_12860; set(ctx_12832, NM(30), t8624, SITE(5599)); t8624; });
(void)({ const Value t8626 = ({ const Value t8625 = c2_12978; truthy(t8625) ? t8625 : fill_12852; }); set(ctx_12832, NM(27), t8626, SITE(5600)); t8626; });
(void)({ const Value t8627 = ctx_12832; ({ const Value t8628[] = {q2_12975}; invoke(t8627, NM(182), SITE(5601), t8628, uint32_t(1)); }); });
{
Value m3_12979 = ({ const Value t8631 = ({ const Value t8629 = get(o_12837, NM(594), SITE(5602)); !truthy(t8629) ? t8629 : lv_12845; }); !truthy(t8631) ? t8631 : ({ double t8630 = Jmin(3.0, (1500.0 / num(get(d_12839, NM(59), SITE(5603))))); f555(q2_12975, d_12839, t8630, Value(((less(get(d_12839, NM(59), SITE(5604)), Value(800.0), 1) && !truthy(get(d_12839, NM(603), SITE(5605)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_12979)) {
(void)f689(m3_12979, 1.0, ctx_12832, base11_12860, o_12837, P15_12849, sun_12854, lum2_12853);
} else {
(void)f688(q2_12975, MISSING, ctx_12832, topL_12863, footL_12864, P15_12849, o_12837, rgb12_12870, lum2_12853, base11_12860);
}
}
(void)f677(Value(w_12976), Value(al_12977), u_12858, ctx_12832, base11_12860);
(void)({ const Value t8632 = edge7_12865; set(ctx_12832, NM(179), t8632, SITE(5606)); t8632; });
(void)({ const Value t8633 = ctx_12832; ({ const Value t8634[] = {q2_12975}; invoke(t8633, NM(184), SITE(5607), t8634, uint32_t(1)); }); });
return undefined;
}
// function 29139
Value w775(const Call& c) { (void)c;   const Value c2_13618 = c.fn->held_()[0];  Value p_13636 = c[0]; Value i_13637 = c[1]; 
return ({ const Value t10724 = c2_13618; const Value t10725 = element(t10724, (truthy(i_13637) ? TX(116) : TX(117))); ({ const Value t10726[] = {element(p_13636, 0.0), element(p_13636, 1.0)}; call(t10725, t10724, t10726, uint32_t(2)); }); });
}
// skyline 34169
Value f802(Value K2_13820, double n3_13821, Value z_13822, double dx_13823, double i0_13824, double N9_13825, Value Y_13826) { Globals& G = *now_; 
Value M7_13827 = get(get(get(K2_13820, NM(150), SITE(7499)), NM(79), SITE(7500)), NM(812), SITE(7501)); Value R5_13828 = element(get(M7_13827, NM(813), SITE(7502)), z_13822); Value key7_13829 = get(K2_13820, NM(79), SITE(7503));
Value m3_13830 = ({ const Value t11101 = G.store2_1290; ({ const Value t11102[] = {key7_13829}; invoke(t11101, NM(197), SITE(7504), t11102, uint32_t(1)); }); });
if (!truthy(m3_13830)) {
(void)({ const Value t11103 = G.store2_1290; ({ const Value t11104[] = {key7_13829, (m3_13830 = Value(object()))}; invoke(t11103, NM(200), SITE(7505), t11104, uint32_t(2)); }); });
}
Value r_13831 = element(m3_13830, z_13822);
if ((!truthy(r_13831) || !equal(get(r_13831, NM(267), SITE(7506)), Value(dx_13823)))) {
(void)(r_13831 = ({ Value t11110 = m3_13830; ({ const Value t11109 = ({ const Value t11105[] = {get(get(K2_13820, NM(150), SITE(7507)), NM(137), SITE(7508)), Value(n3_13821), ({ Obj* t11106 = object(2); t11106->put(NM(209), Value((({ Value t11108 = get(R5_13828, NM(488), SITE(7509)); (num(t11108) - (({ Value t11107 = get(R5_13828, NM(471), SITE(7510)); (num(t11107) - num(get(R5_13828, NM(488), SITE(7511)))); }) * 1.1)); }) - 500.0))); copyInto(t11106, R5_13828); Value{t11106}; }), Value(dx_13823)}; construct(G.Row_1291, t11105, uint32_t(4)); }); put(t11110, z_13822, t11109); t11109; }); }));
}
double g_13832 = ({ double t11112 = ({ Value t11111 = get(R5_13828, NM(266), SITE(7512)); (num(t11111) * num(get(K2_13820, NM(202), SITE(7513)))); }); (t11112 / num(add(z_13822, get(K2_13820, NM(314), SITE(7514))))); }); Value yh_13833 = get(K2_13820, NM(814), SITE(7515));
{ double i_13834 = 0.0;
for (; (i_13834 < N9_13825); (i_13834 = (i_13834 + 1.0))) {
(void)({ double t11118 = i_13834; ({ const double t11117 = (num(yh_13833) - (({ Value t11116 = ({ const Value t11114 = r_13831; ({ const Value t11115[] = {Value((i0_13824 + i_13834))}; invoke(t11114, NM(54), SITE(7516), t11115, uint32_t(1)); }); }); (num(t11116) - num(get(K2_13820, NM(815), SITE(7517)))); }) * g_13832)); put(Y_13826, Value(t11118), Value(t11117)); t11117; }); });
} }
return r_13831;
}
// function 34922
Value w841(const Call& c) { (void)c;   const Value kit5_14069 = c.fn->held_()[0]; const Value o_14039 = c.fn->held_()[1]; const Value R5_14074 = c.fn->held_()[2]; const Value L5_14075 = c.fn->held_()[3];   
return f846(kit5_14069, get(o_14039, NM(58), SITE(8060)), R5_14074, false, L5_14075);
}
// case 35309
Value w872(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value o_14209 = c.fn->held_()[3]; const Value area5_14206 = c.fn->held_()[4]; const Value line10_14204 = c.fn->held_()[5]; const Value c2_14200 = c.fn->held_()[6]; const Value w_14201 = c.fn->held_()[7];   
(void)({ double t12327 = (num(x_14211) - 0.2); double t12328 = (num(y_14212) - 0.42); f847(Value(t12327), Value(t12328), 0.42, 0.34, ({ const Value t12325[] = {({ const Value t12326 = get(o_14209, NM(171), SITE(8338)); truthy(t12326) ? t12326 : TX(724); })}; call(tint4_14203, undefined, t12325, uint32_t(1)); }), undefined, area5_14206); });
(void)f848(listed({listed({Value((num(x_14211) - 0.06)), Value((num(y_14212) - 0.08))}), listed({x_14211, y_14212}), listed({add(x_14211, Value(0.06)), Value((num(y_14212) - 0.08))})}), 0.02, undefined, line10_14204, c2_14200, w_14201);
return undefined;
}
// necks 36347
Value f972(Box* c2_14292, Value nc_14381, Value N9_14359, Value W9_14353, Value C7_14354, Value q2_14298, bool young2_14303, Value eat_14331, Value R5_14347, Value crest3_14361) { 
(void)({ const Value t13591 = c2_14292->v; invoke(t13591, NM(180), SITE(8928), nullptr, uint32_t(0)); });
(void)f949(N9_14359, W9_14353, C7_14354, q2_14298, young2_14303, eat_14331, R5_14347, crest3_14361, c2_14292);
(void)({ const Value t13592 = nc_14381; set(c2_14292->v, NM(27), t13592, SITE(8929)); t13592; });
(void)({ const Value t13593 = c2_14292->v; invoke(t13593, NM(182), SITE(8930), nullptr, uint32_t(0)); });
return undefined;
}
// function 38670
Value w1039(const Call& c) { (void)c;     Value q2_15230 = c[0]; 
return f1035(q2_15230, false);
}
// function 39689
Value w1083(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_15382 = c.fn->held_()[0]; const Value p_15387 = c.fn->held_()[1]; const Value wood5_15402 = c.fn->held_()[2]; const Value T6_15377 = c.fn->held_()[3]; const Value css12_15384 = c.fn->held_()[4]; const Value n3_15389 = c.fn->held_()[5]; const Value G21_15396 = c.fn->held_()[6]; const Value seed2_15379 = c.fn->held_()[7]; const Value land2_15388 = c.fn->held_()[8]; const Value K2_15375 = c.fn->held_()[9]; const Value I2_15399 = c.fn->held_()[10];   
Value V5_15517 = ({ const Value t17062[] = {get(G.IN_1512, NM(1042), SITE(11059))}; call(box11_15382, undefined, t17062, uint32_t(1)); }); Value x_15518 = get(p_15387, NM(576), SITE(11060));
(void)({ const Value t17063 = V5_15517; ({ const Value t17064[] = {Value((num(x_15518) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f1064(wood5_15402, undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t17063, NM(245), SITE(11061), t17064, uint32_t(5)); }); });
(void)({ const Value t17065 = V5_15517; ({ const Value t17066[] = {Value((num(x_15518) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f1064(get(T6_15377, NM(1040), SITE(11062)), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t17065, NM(245), SITE(11063), t17066, uint32_t(6)); }); });
(void)({ const Value t17067 = V5_15517; ({ const Value t17068[] = {Value((num(x_15518) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f1064(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t17067, NM(245), SITE(11064), t17068, uint32_t(5)); }); });
Value t_15519 = add(x_15518, Value((num(get(p_15387, NM(78), SITE(11065))) * 0.22)));
(void)({ const Value t17069 = V5_15517; ({ const Value t17070[] = {Value((num(t_15519) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f1064(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t17069, NM(245), SITE(11066), t17070, uint32_t(5)); }); });
(void)({ const Value t17071 = V5_15517; ({ const Value t17072[] = {Value((num(t_15519) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f1064(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t17071, NM(245), SITE(11067), t17072, uint32_t(5)); }); });
(void)({ const Value t17073 = V5_15517; ({ const Value t17074[] = {Value((num(t_15519) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t17075[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_15389))))}; call(css12_15384, undefined, t17075, uint32_t(2)); }), Value(false)}; invoke(t17073, NM(245), SITE(11068), t17074, uint32_t(6)); }); });
{ double e_15520 = 0.0;
for (; (e_15520 < 3.0); (e_15520 = (e_15520 + 1.0))) {
(void)({ const Value t17077 = V5_15517; ({ const Value t17078[] = {Value(((num(x_15518) - ({ Value t17079 = get(p_15387, NM(78), SITE(11069)); (num(t17079) * (0.2 + (e_15520 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_15520) & i32(1.0))))), f1064(element(G21_15396, Jmod(num(add(Value((e_15520 * 2.0)), seed2_15379)), 7.0)), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t17077, NM(245), SITE(11070), t17078, uint32_t(6)); }); });
} }
if (equal(land2_15388, TX(79))) {
{
double u_15521 = (num(x_15518) - (num(get(p_15387, NM(78), SITE(11071))) * 0.5)); double w_15522 = (0.5 + (0.5 * num(({ const Value t17080[] = {Value((num(get(K2_15375, NM(154), SITE(11072))) * 3.0))}; call(G.sin6_1506, undefined, t17080, uint32_t(1)); }))));
(void)({ const Value t17081 = V5_15517; ({ const Value t17082[] = {Value(u_15521), Value(1.16), Value(0.1), f1064(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t17081, NM(262), SITE(11073), t17082, uint32_t(4)); }); });
(void)({ const Value t17083 = V5_15517; ({ const Value t17084[] = {Value(u_15521), Value(1.3), Value(0.07), f1064(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t17083, NM(262), SITE(11074), t17084, uint32_t(4)); }); });
(void)({ const Value t17085 = V5_15517; ({ const Value t17086[] = {Value((u_15521 + 0.07)), Value((1.2 + (0.1 * w_15522))), Value(0.04), Value(0.12), f1064(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t17085, NM(245), SITE(11075), t17086, uint32_t(6)); }); });
}
}
return undefined;
}
// function 41957
static Sleeper g1254(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16301 = c[0]; 
Value a2_16302 = ({ const Value t19225 = S37_16301; ({ const Value t19226[] = {({ Obj* t19227 = object(7); copyInto(t19227, ({ const Value t19228 = S37_16301; ({ const Value t19229[] = {TX(40)}; invoke(t19228, NM(731), SITE(12407), t19229, uint32_t(1)); }); })); t19227->put(NM(104), Value(2.0)); t19227->put(NM(105), TX(1322)); t19227->put(NM(847), TX(679)); t19227->put(NM(94), Value(1.0)); t19227->put(NM(165), Value(2.0)); t19227->put(NM(58), ({ 0.0; undefined; })); Value{t19227}; }), TX(13)}; invoke(t19225, NM(1091), SITE(12408), t19226, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19230 = a2_16302; ({ const Value t19231[] = {Value((num(get(S37_16301, NM(7), SITE(12409))) - 1.5)), get(S37_16301, NM(139), SITE(12410))}; invoke(t19230, NM(1089), SITE(12411), t19231, uint32_t(2)); }); })});
(void)({ const double t19232 = 1.0; set(a2_16302, NM(145), Value(t19232), SITE(12412)); t19232; });
(void)({ const Value t19234 = ({ const Value t19233 = TX(1112); set(a2_16302, NM(144), t19233, SITE(12413)); t19233; }); set(a2_16302, NM(496), t19234, SITE(12414)); t19234; });
Value h4_16303 = ({ const Value t19235 = S37_16301; ({ const Value t19236[] = {TX(677), Value((num(get(S37_16301, NM(7), SITE(12415))) - 0.9)), get(S37_16301, NM(139), SITE(12416))}; invoke(t19235, NM(719), SITE(12417), t19236, uint32_t(3)); }); });
{ double i_16304 = 0.0;
for (; (i_16304 < 3.0); (i_16304 = (i_16304 + 1.0))) {
{
(void)({ const Value t19238 = S37_16301; ({ const Value t19239[] = {TX(1085), Value((-10.0)), a2_16302}; invoke(t19238, NM(1075), SITE(12418), t19239, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19240 = S37_16301; ({ const Value t19241[] = {({ const Value t19242 = S37_16301; ({ const Value t19243[] = {Value(9.0), Value(13.0)}; invoke(t19242, NM(146), SITE(12419), t19243, uint32_t(2)); }); })}; invoke(t19240, NM(1030), SITE(12420), t19241, uint32_t(1)); }); })});
}
} }
(void)({ const bool t19244 = true; set(h4_16303, NM(1097), Value(t19244), SITE(12421)); t19244; });
(void)({ const double t19245 = 0.0; set(a2_16302, NM(496), Value(t19245), SITE(12422)); t19245; });
(void)({ const Value t19246 = S37_16301; ({ const Value t19247[] = {TX(1323), Value((-18.0)), a2_16302}; invoke(t19246, NM(1075), SITE(12423), t19247, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19248 = a2_16302; ({ const Value t19249[] = {TX(1268), Value(2.4)}; invoke(t19248, NM(1093), SITE(12424), t19249, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19250 = a2_16302; ({ const Value t19251[] = {Value((-1.0))}; invoke(t19250, NM(590), SITE(12425), t19251, uint32_t(1)); }); })});
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42209
static Sleeper g1295(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16382 = c[0]; 
Value s2_16383 = ({ const Value t19754 = S37_16382; ({ const Value t19755[] = {TX(13), TX(9)}; invoke(t19754, NM(1090), SITE(12767), t19755, uint32_t(2)); }); }); Value a2_16384 = ({ const Value t19756 = S37_16382; ({ const Value t19757[] = {TX(1069), s2_16383}; invoke(t19756, NM(1091), SITE(12768), t19757, uint32_t(2)); }); }); Value b_16385 = ({ const Value t19758 = S37_16382; ({ const Value t19759[] = {TX(1361), get(a2_16384, NM(7), SITE(12769)), Value((num(get(S37_16382, NM(139), SITE(12770))) - 0.02))}; invoke(t19758, NM(719), SITE(12771), t19759, uint32_t(3)); }); }); double d_16386 = (equal(s2_16383, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t19761 = ({ const Value t19760 = TX(1362); set(a2_16384, NM(496), t19760, SITE(12772)); t19760; }); set(a2_16384, NM(144), t19761, SITE(12773)); t19761; });
(void)({ const double t19762 = 0.12; set(a2_16384, NM(614), Value(t19762), SITE(12774)); t19762; });
(void)({ const Value t19763 = S37_16382; ({ const Value t19764[] = {TX(1362), Value((-20.0)), a2_16384}; invoke(t19763, NM(1075), SITE(12775), t19764, uint32_t(3)); }); });
Value roll5_16387 = Value(function(w1296, "roll5", 1, {a2_16384, Value(d_16386), S37_16382, b_16385}, 0));
(void)(co_await Each{({ const Value t19765[] = {get(S37_16382, NM(7), SITE(12776))}; call(roll5_16387, undefined, t19765, uint32_t(1)); })});
double t_16388 = 0.0;
Value good_16389 = ({ const Value t19766 = S37_16382; ({ const Value t19767[] = {Value(0.65)}; invoke(t19766, NM(254), SITE(12777), t19767, uint32_t(1)); }); });
while ((t_16388 < 1.0)) {
{
(void)(t_16388 = ({ double t19768 = t_16388; (t19768 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t19769 = a2_16384; const Value t19771 = get(t19769, NM(7), SITE(12778)); const Value t19772 = add(t19771, Value((d_16386 * 0.035))); set(t19769, NM(7), t19772, SITE(12779)); t19772; });
(void)({ const Value t19773 = get(a2_16384, NM(7), SITE(12780)); set(b_16385, NM(7), t19773, SITE(12781)); t19773; });
(void)({ const double t19775 = (0.12 + ({ double t19774 = (2.2 * t_16388); (t19774 * (1.0 - t_16388)); })); set(a2_16384, NM(614), Value(t19775), SITE(12782)); t19775; });
(void)({ const double t19777 = Jmax(0.0, ({ double t19776 = (1.9 * t_16388); (t19776 * (1.0 - t_16388)); })); set(b_16385, NM(614), Value(t19777), SITE(12783)); t19777; });
}
}
(void)({ const double t19778 = 0.0; set(b_16385, NM(614), Value(t19778), SITE(12784)); t19778; });
(void)({ const double t19779 = 0.12; set(a2_16384, NM(614), Value(t19779), SITE(12785)); t19779; });
if (!truthy(good_16389)) {
{
(void)({ const double t19780 = 0.0; set(a2_16384, NM(614), Value(t19780), SITE(12786)); t19780; });
(void)({ const double t19781 = 0.0; set(a2_16384, NM(496), Value(t19781), SITE(12787)); t19781; });
(void)({ const Value t19782 = S37_16382; ({ const Value t19783[] = {TX(1325), Value((-14.0)), a2_16384}; invoke(t19782, NM(1075), SITE(12788), t19783, uint32_t(3)); }); });
(void)({ const Value t19784 = b_16385; const Value t19786 = get(t19784, NM(7), SITE(12789)); const Value t19787 = add(t19786, Value((d_16386 * 1.5))); set(t19784, NM(7), t19787, SITE(12790)); t19787; });
(void)(co_await Each{({ const Value t19788 = a2_16384; ({ const Value t19789[] = {TX(1363), Value(2.2)}; invoke(t19788, NM(1093), SITE(12791), t19789, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19790 = a2_16384; ({ const Value t19791[] = {TX(1037), Value(2.0)}; invoke(t19790, NM(1093), SITE(12792), t19791, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19792 = a2_16384; ({ const Value t19793[] = {get(b_16385, NM(7), SITE(12793)), get(S37_16382, NM(139), SITE(12794))}; invoke(t19792, NM(1089), SITE(12795), t19793, uint32_t(2)); }); })});
(void)({ const double t19794 = 0.12; set(a2_16384, NM(614), Value(t19794), SITE(12796)); t19794; });
(void)({ const Value t19796 = ({ const Value t19795 = TX(1362); set(a2_16384, NM(496), t19795, SITE(12797)); t19795; }); set(a2_16384, NM(144), t19796, SITE(12798)); t19796; });
}
} else {
if (truthy(({ const Value t19797 = S37_16382; ({ const Value t19798[] = {Value(0.4)}; invoke(t19797, NM(254), SITE(12799), t19798, uint32_t(1)); }); }))) {
(void)({ const Value t19799 = S37_16382; ({ const Value t19800[] = {TX(1140), Value((-22.0)), a2_16384}; invoke(t19799, NM(1075), SITE(12800), t19800, uint32_t(3)); }); });
}
}
(void)({ const Value t19801 = S37_16382; ({ const Value t19802[] = {TX(1362), Value((-20.0)), a2_16384}; invoke(t19801, NM(1075), SITE(12801), t19802, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19803[] = {((d_16386 > 0.0) ? add(element(get(S37_16382, NM(348), SITE(12802)), 1.0), Value(2.0)) : Value((num(element(get(S37_16382, NM(348), SITE(12803)), 0.0)) - 2.0)))}; call(roll5_16387, undefined, t19803, uint32_t(1)); })});
co_return undefined;
}
Value w1295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42350
static Sleeper g1312(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16424 = c[0]; 
const Value t20018 = listOf(({ const Value t20017[] = {S37_16424, TX(1035), Value(2.0)}; call(G.group2_1589, undefined, t20017, uint32_t(3)); })); Value a2_16425 = element(t20018, 0.0); Value b_16426 = element(t20018, 1.0);
(void)(co_await Each{({ const Value t20019 = S37_16424; ({ const Value t20020[] = {({ const Value t20021 = a2_16425; ({ const Value t20022[] = {add(get(S37_16424, NM(7), SITE(12969)), Value(0.5)), get(S37_16424, NM(139), SITE(12970))}; invoke(t20021, NM(1089), SITE(12971), t20022, uint32_t(2)); }); }), ({ const Value t20023 = b_16426; ({ const Value t20024[] = {Value((num(get(S37_16424, NM(7), SITE(12972))) - 0.5)), get(S37_16424, NM(139), SITE(12973))}; invoke(t20023, NM(1089), SITE(12974), t20024, uint32_t(2)); }); })}; invoke(t20019, NM(300), SITE(12975), t20020, uint32_t(2)); }); })});
(void)({ const double t20025 = (-1.0); set(a2_16425, NM(145), Value(t20025), SITE(12976)); t20025; });
(void)({ const double t20026 = 1.0; set(b_16426, NM(145), Value(t20026), SITE(12977)); t20026; });
(void)(co_await Each{({ const Value t20027 = a2_16425; ({ const Value t20028[] = {TX(828), Value(2.0)}; invoke(t20027, NM(1093), SITE(12978), t20028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20029[] = {S37_16424, a2_16425, b_16426, Value(14.0)}; call(G.chat_7138, undefined, t20029, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20030 = S37_16424; ({ const Value t20031[] = {({ const Value t20032 = a2_16425; ({ const Value t20033[] = {Value(1.0)}; invoke(t20032, NM(590), SITE(12979), t20033, uint32_t(1)); }); }), ({ const Value t20034 = b_16426; ({ const Value t20035[] = {Value((-1.0))}; invoke(t20034, NM(590), SITE(12980), t20035, uint32_t(1)); }); })}; invoke(t20030, NM(300), SITE(12981), t20031, uint32_t(2)); }); })});
co_return undefined;
}
Value w1312(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1312(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42768
Value w1393(const Call& c) { (void)c;   const Value S37_16588 = c.fn->held_()[0];   
return ({ const Value t21024 = S37_16588; ({ const Value t21025[] = {({ const Value t21026 = S37_16588; ({ const Value t21027[] = {TX(1069), made(SHAPE(288), {TX(1351), TX(1413), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t21026, NM(731), SITE(13647), t21027, uint32_t(2)); }); }), TX(13)}; invoke(t21024, NM(1091), SITE(13648), t21025, uint32_t(2)); }); });
}
// function 43708
Value w1496(const Call& c) { (void)c;   const Value S37_16836 = c.fn->held_()[0]; const Value s2_16837 = c.fn->held_()[1];  Value a2_16843 = c[0]; Value i_16844 = c[1]; 
return ({ const Value t23078 = a2_16843; ({ const Value t23079[] = {({ Value t23080 = get(S37_16836, NM(7), SITE(15026)); add(t23080, Value((num(s2_16837) * (num(i_16844) * 0.9)))); }), get(S37_16836, NM(139), SITE(15027))}; invoke(t23078, NM(1089), SITE(15028), t23079, uint32_t(2)); }); });
}
// function 43815
static Sleeper g1514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16859 = c.fn->held_()[0]; const Value a2_16865 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23252 = S37_16859; ({ const Value t23253[] = {Value(6.0)}; invoke(t23252, NM(1030), SITE(15170), t23253, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23254 = a2_16865; ({ const Value t23255[] = {Value(1.0)}; invoke(t23254, NM(590), SITE(15171), t23255, uint32_t(1)); }); })});
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43961
Value w1528(const Call& c) { (void)c;   const Value S37_16893 = c.fn->held_()[0];  Value m3_16898 = c[0]; Value i_16899 = c[1]; 
return ({ const Value t23580 = m3_16898; ({ const Value t23581[] = {Value(({ double t23582 = (num(get(S37_16893, NM(7), SITE(15409))) - 0.3); (t23582 + (num(i_16899) * 0.5)); })), get(m3_16898, NM(139), SITE(15410)), made(SHAPE(258), {Value(3.2)})}; invoke(t23580, NM(1089), SITE(15411), t23581, uint32_t(3)); }); });
}
// function 44534
static Sleeper g1602(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_17084 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_17082 = c.fn->held_()[1]; const Value b_17083 = c.fn->held_()[2];  
while (truthy(on13_17084->v)) {
{
(void)({ const Value t24706 = l_17082; ({ const Value t24707[] = {Value(function(w1603, "", 2, {b_17083}, 2))}; invoke(t24706, NM(21), SITE(16098), t24707, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1602(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1602(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 46662
Value f1702(Value id_17445, double r_17446, Value o_17447, Value f3_17448, Value P15_17440, Value MO_17441) { 
return ({ const Value t26928[] = {id_17445, Value(r_17446), ({ Obj* t26929 = object(5); t26929->put(NM(1073), MO_17441); t26929->put(NM(351), Value(1.0)); t26929->put(NM(1088), Value(1.0)); t26929->put(NM(529), Value(true)); copyInto(t26929, o_17447); Value{t26929}; }), f3_17448}; call(P15_17440, undefined, t26928, uint32_t(4)); });
}
// tone 50296
Value w1830(const Call& c) { (void)c;   const Value dark5_18003 = c.fn->held_()[0];   
return dark5_18003;
}
// pool 52112
Value f1862(Value K2_18659, Value H6_18660, Value bot_18661) { Globals& G = *now_; 
Value p_18662 = ({ Value t30013; t30013 = ({ const Value t30014 = H6_18660; if (t30014.none()) goto L30012; get(t30014, NM(853), SITE(19606)); }); L30012: t30013; });
if (!truthy(p_18662)) {
return undefined;
}
const Value t30015 = K2_18659; needObject(t30015); Value c2_18663 = get(t30015, NM(160), SITE(19607)); Value box11_18664 = get(t30015, NM(113), SITE(19608)); Value right2_18665 = get(t30015, NM(327), SITE(19609)); Value yh_18666 = get(t30015, NM(814), SITE(19610));
(void)({ const Value t30016 = c2_18663; invoke(t30016, NM(35), SITE(19611), nullptr, uint32_t(0)); });
(void)({ const Value t30017 = TX(483); set(c2_18663, NM(238), t30017, SITE(19612)); t30017; });
(void)({ const Value t30019 = ({ const Value t30018[] = {Value((0.8 * num(get(p_18662, NM(126), SITE(19613)))))}; call(G.clamp4_260, undefined, t30018, uint32_t(1)); }); set(c2_18663, NM(30), t30019, SITE(19614)); t30019; });
(void)({ const Value t30020 = c2_18663; ({ const Value t30021[] = {get(p_18662, NM(866), SITE(19615)), get(box11_18664, NM(7), SITE(19616)), add(yh_18666, Value(0.5)), Value((num(right2_18665) - num(get(box11_18664, NM(7), SITE(19617))))), Value(((num(bot_18661) - num(yh_18666)) * 0.62))}; invoke(t30020, NM(47), SITE(19618), t30021, uint32_t(5)); }); });
(void)({ const Value t30022 = c2_18663; invoke(t30022, NM(40), SITE(19619), nullptr, uint32_t(0)); });
return undefined;
}
// wide4 58330
bool f2059(Value q2_20132) { 
return less(({ Value t32778 = get(q2_20132, NM(146), SITE(21394)); add(t32778, get(q2_20132, NM(265), SITE(21395))); }), Value(2.1), 1);
}
// in2 58355
double f2071(Value q2_20164) { Globals& G = *now_; 
return (num(({ const Value t32784[] = {q2_20164}; call(G.base_275, undefined, t32784, uint32_t(1)); })) - 2.0);
}
// function 58380
Value w2082(const Call& c) { (void)c;     Value q2_20185 = c[0]; 
return Value((f2071(q2_20185) - 0.5));
}
// function 58987
Value w2116(const Call& c) { (void)c;   const Value M1_20446 = c.fn->held_()[0]; const double grey2_20424 = num(c.fn->held_()[1]); const Value land2_20448 = c.fn->held_()[2]; const Value dusty2_20426 = c.fn->held_()[3]; const Value share__20433 = c.fn->held_()[4];  Value o_20584 = c[0]; 
return f2114(o_20584, M1_20446, grey2_20424, land2_20448, dusty2_20426, share__20433);
}
// end2 63922
Value f2270(Value i_22140, double to2_22141, bool back7_22142, Value k2_22134, double m3_22122, Box* c2_21661, Value world_21663, Box* X02_21796, double dX_21795, Box* PX_21697, Value za_22120, Box* PY_21698, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Value P15_21799, Value V5_21800, Box* yh_21694, Box* H0_21691, Value way4_22115, Value zc_22121) { Globals& G = *now_; 
if (!truthy(k2_22134)) {
return undefined;
}
Value A_3_22143 = f2268(i_22140, k2_22134, PX_21697, X02_21796, dX_21795, za_22120, PY_21698, m3_22122, carX_21692, s2_21684, f3_21682, dz_21674, P15_21799, V5_21800, yh_21694, H0_21691, way4_22115, world_21663); Value B_2_22144 = f2269(i_22140, k2_22134, PX_21697, X02_21796, dX_21795, zc_22121, way4_22115, m3_22122, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, P15_21799, V5_21800, yh_21694, H0_21691); double L__22145 = ({ double t37090 = ({ Value t37088 = element(B_2_22144, 0.0); (num(t37088) - num(element(A_3_22143, 0.0))); }); Jhypot(t37090, ({ Value t37089 = element(B_2_22144, 1.0); (num(t37089) - num(element(A_3_22143, 1.0))); })); }); double g_22146 = (1.5 * m3_22122); double N_e_22147 = Jmin(40.0, std::floor((L__22145 / g_22146)));
{ double e_22148 = 1.0;
for (; (e_22148 < N_e_22147); (e_22148 = (e_22148 + 1.0))) {
{
double j_22149 = (back7_22142 ? (N_e_22147 - e_22148) : e_22148); double v2_22150 = ((j_22149 * g_22146) / L__22145);
(void)({ const Value t37092 = c2_21661->v; ({ const Value t37093[] = {({ Value t37099 = ({ const Value t37094[] = {element(A_3_22143, 0.0), element(B_2_22144, 0.0), Value(v2_22150)}; call(G.mix3_261, undefined, t37094, uint32_t(3)); }); add(t37099, Value(({ double t37098 = (((to2_22141 * num(k2_22134)) * m3_22122) * 0.8); (t37098 * Jmax(0.0, ({ double t37097 = (0.9 + (1.4 * num(({ const Value t37095[] = {get(world_21663, NM(137), SITE(23788)), Value(1766.0), Value(((j_22149 / 2.1) + (90.0 * Jround((num(add(X02_21796->v, Value((num(i_22140) * dX_21795)))) / dX_21795)))))}; call(G.noise_265, undefined, t37095, uint32_t(3)); })))); (t37097 + (1.1 * (num(({ const Value t37096[] = {get(world_21663, NM(137), SITE(23789)), Value(1767.0), Value((j_22149 + (64.0 * Jround((num(add(X02_21796->v, Value((num(i_22140) * dX_21795)))) / dX_21795)))))}; call(G.hash_264, undefined, t37096, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t37100[] = {element(A_3_22143, 1.0), element(B_2_22144, 1.0), Value(v2_22150)}; call(G.mix3_261, undefined, t37100, uint32_t(3)); })}; invoke(t37092, NM(186), SITE(23790), t37093, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 64935
Value w2365(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38681 = c2_21661->v; invoke(t38681, NM(182), SITE(24634), nullptr, uint32_t(0)); });
}
// function 64967
Value w2372(const Call& c) { (void)c;   const bool pole2_22902 = truthy(c.fn->held_()[0]);  Value q2_22914 = c[0]; 
return ({ const Value t38787 = q2_22914; !truthy(t38787) ? t38787 : Value(equal(get(q2_22914, NM(498), SITE(24692)), Value(pole2_22902))); });
}
// slipNear 63546
Value f2579(double X_24259, Box* stop2_21809) { Globals& G = *now_; 
return (truthy(({ const Value t42378 = stop2_21809->v; !truthy(t42378) ? t42378 : Value(({ double t42377 = std::fabs((X_24259 - num(get(stop2_21809->v, NM(78), SITE(26804))))); less(Value(t42377), add(get(G.STOP_824, NM(131), SITE(26805)), Value(36.0)), 0); })); })) ? ({ const Value t42376[] = {Value((X_24259 - num(get(stop2_21809->v, NM(78), SITE(26803)))))}; call(G.verge_1468, undefined, t42376, uint32_t(1)); }) : Value(99.0));
}
// function 63580
Value w2589(const Call& c) { (void)c;   const Value st6_21664 = c.fn->held_()[0]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_21662 = c.fn->held_()[9]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_21663 = c.fn->held_()[11]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_24282 = c[0]; 
return made(SHAPE(432), {Value((num(get(b_24282, NM(218), SITE(26846))) * 0.985)), Value(function(w2590, "draw", 0, {b_24282, st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2))});
}
// function 67493
Value w2669(const Call& c) { (void)c;   const Value stops2_24660 = c.fn->held_()[0]; const double per_24642 = num(c.fn->held_()[1]);  Value q2_24707 = c[0]; Value i_24708 = c[1]; 
Value o_24709 = element(stops2_24660, add(i_24708, Value(1.0))); double d_24710 = (truthy(o_24709) ? (11.5 - (({ Value t42974 = get(o_24709, NM(78), SITE(27299)); (num(t42974) - num(get(q2_24707, NM(78), SITE(27300)))); }) / per_24642)) : 0.0);
if ((d_24710 > 0.0)) {
{
(void)({ const Value t42975 = q2_24707; const Value t42977 = get(t42975, NM(1612), SITE(27301)); const double t42978 = (num(t42977) - (d_24710 / 2.0)); set(t42975, NM(1612), Value(t42978), SITE(27302)); t42978; });
(void)({ const Value t42979 = o_24709; const Value t42981 = get(t42979, NM(1612), SITE(27303)); const Value t42982 = add(t42981, Value((d_24710 / 2.0))); set(t42979, NM(1612), t42982, SITE(27304)); t42982; });
}
}
return undefined;
}
// lit 69193
Value w2696(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_24856 = c.fn->held_()[0];   
return ({ const Value t43307 = K2_24856; ({ const Value t43308[] = {G.WARM4_466, Value(0.0)}; invoke(t43307, NM(263), SITE(27512), t43308, uint32_t(2)); }); });
}
// function 72596
Value w2797(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25588 = c.fn->held_()[0]; const Value x02_25584 = c.fn->held_()[1]; const Value SP_25586 = c.fn->held_()[2]; const Value Y_25587 = c.fn->held_()[3]; const Value d_25594 = c.fn->held_()[4]; const Value sd_25591 = c.fn->held_()[5]; const Value i0_25582 = c.fn->held_()[6]; const double m3_25592 = num(c.fn->held_()[7]); const Value K2_25579 = c.fn->held_()[8]; const Value z_25581 = c.fn->held_()[9];  Value a2_25598 = c[0]; Value b_25599 = c[1]; 
{ Value e_25600 = a2_25598;
for (; less(e_25600, b_25599, 2); (e_25600 = Value((num(e_25600) + 1.0)))) {
(void)({ const Value t44765 = c2_25588; const Value t44766 = element(t44765, (equal(e_25600, a2_25598) ? TX(117) : TX(116))); ({ const Value t44767[] = {add(x02_25584, Value((num(e_25600) * num(SP_25586)))), Value(({ Value t44770 = element(Y_25587, e_25600); (num(t44770) - (({ double t44769 = Jmin(1.0, (num(element(d_25594, e_25600)) * 5.0)); (t44769 * (9.0 + (17.0 * num(({ const Value t44768[] = {sd_25591, Value(1826.0), add(i0_25582, e_25600)}; call(G.hash_264, undefined, t44768, uint32_t(3)); }))))); }) * m3_25592)); }))}; call(t44766, t44765, t44767, uint32_t(2)); }); });
} }
{ Value e_25601 = b_25599;
for (; less(e_25601, a2_25598, 3); (e_25601 = Value((num(e_25601) - 1.0)))) {
(void)({ const Value t44772 = c2_25588; ({ const Value t44773[] = {add(x02_25584, Value((num(e_25601) * num(SP_25586)))), Value(({ Value t44777 = ({ const Value t44774 = K2_25579; ({ const Value t44775[] = {add(get(G.LEVEL5_2414, NM(1635), SITE(28417)), Value(1.5)), z_25581}; invoke(t44774, NM(324), SITE(28418), t44775, uint32_t(2)); }); }); Jmin(num(t44777), num(({ Value t44776 = element(Y_25587, e_25601); add(t44776, Value((((Jmin(1.0, (num(element(d_25594, e_25601)) * 2.0)) * num(z_25581)) * 0.1) * m3_25592))); }))); }))}; invoke(t44772, NM(186), SITE(28419), t44773, uint32_t(2)); }); });
} }
(void)({ const Value t44778 = c2_25588; invoke(t44778, NM(185), SITE(28420), nullptr, uint32_t(0)); });
return undefined;
}
// function 72925
Value w2829(const Call& c) { (void)c;   const double a2_25781 = num(c.fn->held_()[0]); const double w_25782 = num(c.fn->held_()[1]);  Value K3_25801 = c[0]; Value P16_25802 = c[1]; 
(void)({ const Value t45161 = P16_25802; ({ const Value t45162[] = {Value(14.0), Value(function(w2830, "", 1, {Value(a2_25781), Value(w_25782), K3_25801}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t45161, NM(288), SITE(28657), t45162, uint32_t(4)); }); });
(void)({ const Value t45163 = P16_25802; ({ const Value t45164[] = {Value((a2_25781 + (w_25782 / 2.0))), Value(3.0), Value((w_25782 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t45163, NM(289), SITE(28658), t45164, uint32_t(5)); }); });
return undefined;
}
// grav 80349
bool f2974(Value X_26787, Value world_26777, Value K2_26764) { 
Value q2_26788 = ({ const Value t47482 = world_26777; ({ const Value t47483[] = {X_26787, get(get(K2_26764, NM(152), SITE(30068)), NM(153), SITE(30069))}; invoke(t47482, NM(54), SITE(30070), t47483, uint32_t(2)); }); });
return equal(get(q2_26788, NM(524), SITE(30071)), TX(231));
}
// dark5 81133
bool f2999(Value c2_27005) { 
return less(({ Value t47895 = ({ Value t47894 = element(c2_27005, 0.0); add(t47894, element(c2_27005, 1.0)); }); add(t47895, element(c2_27005, 2.0)); }), Value(470.0), 0);
}
// mat5 81238
Value f3012(Value q2_27056, Value K2_27039, Value z_27046) { 
return ({ const Value t47973 = K2_27039; ({ const Value t47974[] = {({ const Value t47975 = K2_27039; ({ const Value t47976[] = {({ const Value t47977 = K2_27039; ({ const Value t47978[] = {z_27046, ({ const Value t47979 = get(K2_27039, NM(192), SITE(30360)); ({ const Value t47980[] = {q2_27056}; invoke(t47979, NM(297), SITE(30361), t47980, uint32_t(1)); }); })}; invoke(t47977, NM(313), SITE(30362), t47978, uint32_t(2)); }); }), get(get(K2_27039, NM(192), SITE(30363)), NM(79), SITE(30364)), Value((0.14 + (0.36 * (1.0 - num(get(get(K2_27039, NM(192), SITE(30365)), NM(293), SITE(30366)))))))}; invoke(t47975, NM(264), SITE(30367), t47976, uint32_t(3)); }); })}; invoke(t47973, NM(263), SITE(30368), t47974, uint32_t(1)); }); });
}
Value w3012(const Call& c) { (void)c; const Value K2_27039 = c.fn->held_()[0]; const Value z_27046 = c.fn->held_()[1]; return Value(f3012(c[0], K2_27039, z_27046)); }
// function 81975
Value w3053(const Call& c) { (void)c;     Value q2_27375 = c[0]; 
return ({ const Value t48684 = get(q2_27375, NM(1068), SITE(30793)); truthy(t48684) ? t48684 : Value(0.0); });
}
// function 83653
Value w3091(const Call& c) { (void)c;   const double X_27673 = num(c.fn->held_()[0]); const Value wide4_27671 = c.fn->held_()[1];  Value q2_27677 = c[0]; 
return Value(((equal(get(q2_27677, NM(57), SITE(31130)), TX(204)) && less(get(q2_27677, NM(139), SITE(31131)), Value(90.0), 0)) && ({ double t49249 = std::fabs(((X_27673 + 2.6) - num(get(q2_27677, NM(78), SITE(31132))))); less(Value(t49249), ({ const Value t49248 = element(wide4_27671, get(q2_27677, NM(116), SITE(31133))); truthy(t49248) ? t49248 : Value(9.0); }), 0); })));
}
// tiled 84262
Value f3121(Value K2_27979, Value P15_27980, double a2_27981, double w_27982, double y_27983, double h4_27984, double over__27985, Value col_27986, bool big4_27987) { Globals& G = *now_; 
(void)({ const Value t49910 = P15_27980; ({ const Value t49911[] = {listed({listed({Value((a2_27981 - over__27985)), Value(y_27983)}), listed({Value((a2_27981 + 0.25)), Value((y_27983 + h4_27984))}), listed({Value(((a2_27981 + w_27982) - 0.25)), Value((y_27983 + h4_27984))}), listed({Value(((a2_27981 + w_27982) + over__27985)), Value(y_27983)})}), col_27986}; invoke(t49910, NM(275), SITE(31514), t49911, uint32_t(2)); }); });
if (!big4_27987) {
return undefined;
}
Value l_27988 = Value(array());
{ double e_27989 = 1.0;
for (; (e_27989 < 15.0); (e_27989 = (e_27989 + 1.0))) {
{
double u_27990 = (e_27989 / 15.0);
(void)({ const Value t49913 = l_27988; ({ const Value t49914[] = {listed({listed({({ const Value t49915[] = {Value((a2_27981 - over__27985)), Value(((a2_27981 + w_27982) + over__27985)), Value(u_27990)}; call(G.mix3_261, undefined, t49915, uint32_t(3)); }), Value(y_27983)}), listed({({ const Value t49916[] = {Value((a2_27981 + 0.25)), Value(((a2_27981 + w_27982) - 0.25)), Value(u_27990)}; call(G.mix3_261, undefined, t49916, uint32_t(3)); }), Value((y_27983 + h4_27984))})})}; invoke(t49913, NM(2), SITE(31515), t49914, uint32_t(1)); }); });
}
} }
(void)({ const Value t49917 = P15_27980; ({ const Value t49918[] = {l_27988, ({ const Value t49919[] = {K2_27979, Value(0.15)}; call(G.shade6_2784, undefined, t49919, uint32_t(2)); }), Value(0.6)}; invoke(t49917, NM(276), SITE(31516), t49918, uint32_t(3)); }); });
(void)({ const Value t49920 = P15_27980; ({ const Value t49921[] = {listed({listed({listed({Value((a2_27981 + 0.25)), Value((y_27983 + h4_27984))}), listed({Value(((a2_27981 + w_27982) - 0.25)), Value((y_27983 + h4_27984))})})}), ({ const Value t49922[] = {K2_27979, Value(0.35)}; call(G.shade6_2784, undefined, t49922, uint32_t(2)); }), Value(1.3)}; invoke(t49920, NM(276), SITE(31517), t49921, uint32_t(3)); }); });
return undefined;
}
// oldstreet 84348
Value f3127(Value K2_28033) { Globals& G = *now_; 
const Value t50085 = K2_28033; needObject(t50085); Value world_28034 = get(t50085, NM(150), SITE(31560)); Value right2_28035 = get(t50085, NM(327), SITE(31561)); Value box11_28036 = get(t50085, NM(113), SITE(31562)); Value PX_28037 = get(t50085, NM(323), SITE(31563)); Value PY_28038 = get(t50085, NM(324), SITE(31564)); Value f3_28039 = get(t50085, NM(202), SITE(31565)); Value dz_28040 = get(t50085, NM(314), SITE(31566)); Value s2_28041 = get(t50085, NM(78), SITE(31567)); Value around2_28042 = get(t50085, NM(218), SITE(31568)); Value clearOf_28043 = get(t50085, NM(332), SITE(31569)); Value c2_28044 = get(t50085, NM(160), SITE(31570)); double z_28045 = 60.0; double m3_28046 = (num(f3_28039) / num(add(Value(z_28045), dz_28040))); double G21_28047 = 6.4; double a2_28048 = std::floor(((num(s2_28041) - ((({ Value t50087 = ({ const Value t50086[] = {s2_28041, Value(z_28045)}; call(PX_28037, undefined, t50086, uint32_t(2)); }); (num(t50087) - num(get(box11_28036, NM(7), SITE(31571)))); }) + 40.0) / m3_28046)) / G21_28047)); double b_28049 = std::ceil((num(add(s2_28041, Value((((num(right2_28035) - num(({ const Value t50088[] = {s2_28041, Value(z_28045)}; call(PX_28037, undefined, t50088, uint32_t(2)); }))) + 40.0) / m3_28046)))) / G21_28047)); Value mat5_28050 = ({ const Value t50089[] = {K2_28033}; call(G.near6_2704, undefined, t50089, uint32_t(1)); }); Value ink2_28051 = ({ const Value t50090 = K2_28033; ({ const Value t50091[] = {get(K2_28033, NM(49), SITE(31572)), Value(0.7)}; invoke(t50090, NM(263), SITE(31573), t50091, uint32_t(2)); }); }); Value wide4_28052 = made(SHAPE(519), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t50092 = 0.9; set(c2_28044, NM(183), Value(t50092), SITE(31574)); t50092; });

{ Box* i_28056 = box(Value(a2_28048));
for (bool t50093 = false;; t50093 = true) { if (t50093) { i_28056 = box(i_28056->v); (i_28056->v = Value((num(i_28056->v) + 1.0)));
 } if (!less(i_28056->v, Value(b_28049), 2)) break;
{
double X_28057 = (num(i_28056->v) * G21_28047); Value r_28058 = Value(function(w3129, "r", 1, {world_28034, Value(reinterpret_cast<uint64_t>(i_28056), 0)}, 2));
if (truthy(({ const bool t50097 = (!truthy(f3128(X_28057, K2_28033)) || !truthy(({ const Value t50094[] = {Value((X_28057 + 3.0)), Value(24.0)}; call(clearOf_28043, undefined, t50094, uint32_t(2)); }))); t50097 ? Value(t50097) : ({ const Value t50095 = around2_28042; ({ const Value t50096[] = {Value(function(w3130, "", 1, {Value(X_28057), wide4_28052}, 2))}; invoke(t50095, NM(56), SITE(31575), t50096, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_28059 = ({ const Value t50098[] = {K2_28033, ({ const Value t50099[] = {Value(X_28057), Value(z_28045)}; call(PX_28037, undefined, t50099, uint32_t(2)); }), add(({ const Value t50100[] = {({ const Value t50101 = world_28034; ({ const Value t50102[] = {Value((X_28057 + 3.2))}; invoke(t50101, NM(42), SITE(31576), t50102, uint32_t(1)); }); }), Value(z_28045)}; call(PY_28038, undefined, t50100, uint32_t(2)); }), Value(2.0)), Value(m3_28046), ink2_28051}; call(G.pen5_2707, undefined, t50098, uint32_t(5)); });
if (less(f3129(Value(0.0), world_28034, i_28056), Value(0.93), 1)) {
{
(void)({ const Value t50103[] = {K2_28033, P15_28059, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_28056->v)) & i32(63.0))), mat5_28050}; call(G.bougain_2802, undefined, t50103, uint32_t(8)); });
continue;
}
}
(void)f3122(K2_28033, P15_28059, r_28058, mat5_28050, num(i_28056->v), G21_28047, X_28057);
}
} }
double L0_28054 = 21.0;
{ double i_28062 = std::floor(((num(get(K2_28033, NM(148), SITE(31577))) - 30.0) / L0_28054));
for (; ({ double t50105 = i_28062; (t50105 <= std::ceil((num(add(get(K2_28033, NM(149), SITE(31578)), Value(30.0))) / L0_28054))); }); (i_28062 = (i_28062 + 1.0))) {
{
double X_28063 = (i_28062 * L0_28054);
if ((((!truthy(f3128(X_28063, K2_28033)) || !truthy(f3128((X_28063 + L0_28054), K2_28033))) || !truthy(({ const Value t50106[] = {Value((X_28063 + (L0_28054 / 2.0))), Value(30.0)}; call(clearOf_28043, undefined, t50106, uint32_t(2)); }))) || less(({ const Value t50107[] = {get(world_28034, NM(137), SITE(31579)), Value(2440.0), Value(i_28062)}; call(G.hash_264, undefined, t50107, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_28064 = 56.0; double M7_28065 = (num(f3_28039) / num(add(Value(zz_28064), dz_28040))); Value P15_28066 = ({ const Value t50108[] = {K2_28033, ({ const Value t50109[] = {Value(X_28063), Value(zz_28064)}; call(PX_28037, undefined, t50109, uint32_t(2)); }), ({ const Value t50110[] = {({ const Value t50111 = world_28034; ({ const Value t50112[] = {Value(X_28063)}; invoke(t50111, NM(42), SITE(31580), t50112, uint32_t(1)); }); }), Value(zz_28064)}; call(PY_28038, undefined, t50110, uint32_t(2)); }), Value(M7_28065), ink2_28051}; call(G.pen5_2707, undefined, t50108, uint32_t(5)); }); double y12_28067 = (({ Value t50119 = ({ const Value t50113[] = {({ const Value t50114 = world_28034; ({ const Value t50115[] = {Value(X_28063)}; invoke(t50114, NM(42), SITE(31581), t50115, uint32_t(1)); }); }), Value(zz_28064)}; call(PY_28038, undefined, t50113, uint32_t(2)); }); (num(t50119) - num(({ const Value t50116[] = {({ const Value t50117 = world_28034; ({ const Value t50118[] = {Value((X_28063 + L0_28054))}; invoke(t50117, NM(42), SITE(31582), t50118, uint32_t(1)); }); }), Value(zz_28064)}; call(PY_28038, undefined, t50116, uint32_t(2)); }))); }) / M7_28065); Value l_28068 = Value(array());
{ double e_28069 = 0.0;
for (; (e_28069 <= 10.0); (e_28069 = (e_28069 + 1.0))) {
(void)({ const Value t50121 = l_28068; ({ const Value t50122[] = {listed({Value(((L0_28054 * e_28069) / 10.0)), Value(({ double t50123 = (4.7 + ((y12_28067 * e_28069) / 10.0)); (t50123 - (1.1 * std::sin(((e_28069 / 10.0) * M_PI)))); }))})}; invoke(t50121, NM(2), SITE(31583), t50122, uint32_t(1)); }); });
} }
(void)({ const Value t50124 = P15_28066; ({ const Value t50125[] = {listed({l_28068}), ink2_28051, Value(0.8)}; invoke(t50124, NM(276), SITE(31584), t50125, uint32_t(3)); }); });
(void)({ const Value t50126 = P15_28066; ({ const Value t50127[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t50128[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28050, undefined, t50128, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28065)))}; invoke(t50126, NM(276), SITE(31585), t50127, uint32_t(3)); }); });
if ((!truthy(f3128((X_28063 + (2.0 * L0_28054)), K2_28033)) || less(({ const Value t50129[] = {get(world_28034, NM(137), SITE(31586)), Value(2440.0), Value((i_28062 + 1.0))}; call(G.hash_264, undefined, t50129, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t50130 = P15_28066; ({ const Value t50131[] = {listed({listed({listed({Value(L0_28054), Value(y12_28067)}), listed({Value(L0_28054), Value((4.8 + y12_28067))})})}), ({ const Value t50132[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28050, undefined, t50132, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28065)))}; invoke(t50130, NM(276), SITE(31587), t50131, uint32_t(3)); }); });
}
{ double e_28070 = 1.0;
for (; (e_28070 < 10.0); (e_28070 = (e_28070 + 1.0))) {
(void)({ const Value t50134[] = {K2_28033, P15_28066, element(element(l_28068, e_28070), 0.0), Value((num(element(element(l_28068, e_28070), 1.0)) - 0.38)), ({ Value t50137 = G.NEON3_2702; element(t50137, ({ Value t50136 = G.SILK_2801; element(t50136, Jmod(double(i32(({ double t50135 = (i_28062 * 3.0); (t50135 + e_28070); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2803, undefined, t50134, uint32_t(6)); });
} }
}
} }
return undefined;
}
// top3 84495
double f3140(Value X_28188, Value PY_28166, Value world_28164, double z_28170, double m3_28171) { Globals& G = *now_; 
return ({ Value t50521 = ({ const Value t50518[] = {({ const Value t50519 = world_28164; ({ const Value t50520[] = {X_28188}; invoke(t50519, NM(42), SITE(31787), t50520, uint32_t(1)); }); }), Value(z_28170)}; call(PY_28166, undefined, t50518, uint32_t(2)); }); (num(t50521) - (G.DECK_2805 * m3_28171)); });
}
// function 90192
Value w3217(const Call& c) { (void)c;   const Value c2_28852 = c.fn->held_()[0]; const Value PX_28856 = c.fn->held_()[1]; const double z1_28864 = num(c.fn->held_()[2]); const Value PY_28857 = c.fn->held_()[3]; const Value K2_28851 = c.fn->held_()[4]; const Value world_28858 = c.fn->held_()[5];  Value X_28878 = c[0]; Value i_28879 = c[1]; 
return ({ const Value t51866 = c2_28852; const Value t51867 = element(t51866, (truthy(i_28879) ? TX(116) : TX(117))); ({ const Value t51868[] = {({ const Value t51869[] = {X_28878, Value(z1_28864)}; call(PX_28856, undefined, t51869, uint32_t(2)); }), ({ const Value t51870[] = {f3214(X_28878, K2_28851, world_28858), Value(z1_28864)}; call(PY_28857, undefined, t51870, uint32_t(2)); })}; call(t51867, t51866, t51868, uint32_t(2)); }); });
}
// function 91972
Value w3249(const Call& c) { (void)c;   const double cx_29185 = num(c.fn->held_()[0]); const double y02_29168 = num(c.fn->held_()[1]); const double top3_29169 = num(c.fn->held_()[2]); const double H6_29186 = num(c.fn->held_()[3]);  Value x_29202 = c[0]; 
return listed({listed({add(Value(cx_29185), x_29202), Value((y02_29168 + 0.2))}), listed({add(Value(cx_29185), x_29202), Value((top3_29169 + (H6_29186 * 0.7)))})});
}
// band7 92799
Value f3296(double h0_29654, double h1_29655, Value q2_29656, Value st6_29657, Value c2_29648, Value go4_29647, Value PX_29630, double z_29638, double m3_29639, Value K2_29628, Value PY_29631, Value world_29637) { 
(void)({ const Value t53534 = c2_29648; invoke(t53534, NM(180), SITE(33400), nullptr, uint32_t(0)); });
(void)({ const Value t53535 = go4_29647; ({ const Value t53536[] = {Value(function(w3297, "", 2, {c2_29648, PX_29630, Value(z_29638), Value(h1_29655), Value(m3_29639), PY_29631, world_29637}, 2))}; invoke(t53535, NM(21), SITE(33401), t53536, uint32_t(1)); }); });
for (Walk t53537(({ const Value t53539 = ({ const Value t53538 = go4_29647; invoke(t53538, NM(232), SITE(33402), nullptr, uint32_t(0)); }); invoke(t53539, NM(222), SITE(33403), nullptr, uint32_t(0)); })); t53537.next();) { Value X_29660 = t53537.now();
(void)({ const Value t53540 = c2_29648; ({ const Value t53541[] = {({ const Value t53542[] = {X_29660, Value(z_29638)}; call(PX_29630, undefined, t53542, uint32_t(2)); }), Value((num(f3295(X_29660, PY_29631, world_29637, z_29638)) - (h0_29654 * m3_29639)))}; invoke(t53540, NM(186), SITE(33404), t53541, uint32_t(2)); }); });
}
(void)({ const Value t53543 = c2_29648; invoke(t53543, NM(185), SITE(33405), nullptr, uint32_t(0)); });
(void)({ const Value t53544 = q2_29656; set(c2_29648, NM(27), t53544, SITE(33406)); t53544; });
(void)({ const Value t53545 = c2_29648; invoke(t53545, NM(182), SITE(33407), nullptr, uint32_t(0)); });
if (truthy(st6_29657)) {
{
(void)({ const Value t53548 = ({ const Value t53546 = K2_29628; ({ const Value t53547[] = {get(K2_29628, NM(49), SITE(33408)), Value(0.7)}; invoke(t53546, NM(263), SITE(33409), t53547, uint32_t(2)); }); }); set(c2_29648, NM(179), t53548, SITE(33410)); t53548; });
(void)({ const Value t53549 = c2_29648; invoke(t53549, NM(184), SITE(33411), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stepLocks 95725
Value f3315(Value w_29825, Value dt_29826, Value me_29827, Value cars6_29828) { Globals& G = *now_; if (missing(cars6_29828)) cars6_29828 = Value(array()); 
Box* A3_29829 = box(({ const Value t53981 = G.all3_3126; ({ const Value t53982[] = {w_29825}; invoke(t53981, NM(197), SITE(33662), t53982, uint32_t(1)); }); }));
if (!truthy(A3_29829->v)) {
(void)({ const Value t53983 = G.all3_3126; ({ const Value t53984[] = {w_29825, (A3_29829->v = made(SHAPE(530), {construct(global(NM(439), SITE(33663)), nullptr, uint32_t(0)), get(me_29827, NM(78), SITE(33664)), get(me_29827, NM(188), SITE(33665)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t53983, NM(200), SITE(33666), t53984, uint32_t(2)); }); });
}
bool jump_29830 = ({ double t53986 = std::fabs(({ Value t53985 = get(me_29827, NM(78), SITE(33667)); (num(t53985) - num(get(A3_29829->v, NM(78), SITE(33668)))); })); (t53986 > (30.0 + (std::fabs(num(get(me_29827, NM(188), SITE(33669)))) * 0.6))); });
if (less(dt_29826, Value(0.0), 1)) {
(void)({ Value t53991 = A3_29829->v; ({ const Value t53990 = (jump_29830 ? Value(0.0) : ({ const Value t53987[] = {get(A3_29829->v, NM(126), SITE(33670)), ({ const Value t53988[] = {Value((({ Value t53989 = get(me_29827, NM(188), SITE(33671)); (num(t53989) - num(get(A3_29829->v, NM(188), SITE(33672)))); }) / num(dt_29826))), Value((-40.0)), Value(40.0)}; call(G.clamp4_260, undefined, t53988, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_29826) * 12.0)))}; call(G.mix3_261, undefined, t53987, uint32_t(3)); })); set(t53991, NM(126), t53990, SITE(33673)); t53990; }); });
}
(void)({ Value t53993 = A3_29829->v; ({ const Value t53992 = get(me_29827, NM(78), SITE(33674)); set(t53993, NM(78), t53992, SITE(33675)); t53992; }); });
(void)({ Value t53995 = A3_29829->v; ({ const Value t53994 = get(me_29827, NM(188), SITE(33676)); set(t53995, NM(188), t53994, SITE(33677)); t53994; }); });
(void)({ const Value t53996 = A3_29829->v; const Value t53998 = get(t53996, NM(153), SITE(33678)); const Value t53999 = add(t53998, dt_29826); set(t53996, NM(153), t53999, SITE(33679)); t53999; });
if (less(get(me_29827, NM(188), SITE(33680)), Value(0.25), 1)) {
(void)({ const double t54000 = 1.0; set(A3_29829->v, NM(145), Value(t54000), SITE(33681)); t54000; });
} else {
if (less(get(me_29827, NM(188), SITE(33682)), Value((-0.25)), 0)) {
(void)({ const double t54001 = (-1.0); set(A3_29829->v, NM(145), Value(t54001), SITE(33683)); t54001; });
}
}
Value near14_29831 = ({ const Value t54002[] = {w_29825, Value((num(get(me_29827, NM(78), SITE(33684))) - 1300.0)), add(get(me_29827, NM(78), SITE(33685)), Value(1300.0))}; call(G.locksNear_3122, undefined, t54002, uint32_t(3)); }); Value shut3_29832 = Value(array());
for (Walk t54003(({ const Value t54004 = get(A3_29829->v, NM(804), SITE(33686)); invoke(t54004, NM(479), SITE(33687), nullptr, uint32_t(0)); })); t54003.next();) { Value id_29833 = t54003.now();
if (!truthy(({ const Value t54005 = near14_29831; ({ const Value t54006[] = {Value(function(w3316, "", 1, {id_29833}, 2))}; invoke(t54005, NM(56), SITE(33688), t54006, uint32_t(1)); }); }))) {
(void)({ const Value t54007 = get(A3_29829->v, NM(804), SITE(33689)); ({ const Value t54008[] = {id_29833}; invoke(t54007, NM(537), SITE(33690), t54008, uint32_t(1)); }); });
}
}
for (Walk t54009(near14_29831); t54009.next();) { Value q2_29835 = t54009.now();
{
Box* S37_29836 = box(({ const Value t54010 = get(A3_29829->v, NM(804), SITE(33691)); ({ const Value t54011[] = {get(q2_29835, NM(50), SITE(33692))}; invoke(t54010, NM(197), SITE(33693), t54011, uint32_t(1)); }); })); bool settle4_29837 = jump_29830;
if (!truthy(S37_29836->v)) {
{
(void)({ const Value t54012 = get(A3_29829->v, NM(804), SITE(33694)); ({ const Value t54013[] = {get(q2_29835, NM(50), SITE(33695)), (S37_29836->v = ({ const Value t54014[] = {q2_29835}; call(G.fresh2_3127, undefined, t54014, uint32_t(1)); }))}; invoke(t54012, NM(200), SITE(33696), t54013, uint32_t(2)); }); });
(void)(settle4_29837 = true);
}
}
Value n3_29838 = lengthOf(get(q2_29835, NM(1691), SITE(33697)), SITE(33698)); Value eager_29839 = ({ const Value t54016 = ({ const Value t54015[] = {n3_29838}; construct(global(NM(549), SITE(33699)), t54015, uint32_t(1)); }); ({ const Value t54017[] = {Value(99.0)}; invoke(t54016, NM(182), SITE(33700), t54017, uint32_t(1)); }); }); Value mine6_29840 = ({ const Value t54018[] = {n3_29838}; construct(global(NM(1199), SITE(33701)), t54018, uint32_t(1)); }); Value held6_29841 = ({ const Value t54019[] = {n3_29838}; construct(global(NM(1199), SITE(33702)), t54019, uint32_t(1)); }); Value asks_29842 = Value(array()); Value under14_29843 = ({ const Value t54020 = global(NM(175), SITE(33703)); ({ const Value t54021[] = {made(SHAPE(12), {n3_29838}), Value(function(w3317, "", 0, {}, 2))}; invoke(t54020, NM(131), SITE(33704), t54021, uint32_t(2)); }); });

if ((({ Value t54022 = get(me_29827, NM(78), SITE(33705)); less(t54022, Value((num(get(q2_29835, NM(126), SITE(33706))) - 600.0)), 1); }) && ({ Value t54023 = get(me_29827, NM(78), SITE(33707)); less(t54023, add(get(q2_29835, NM(127), SITE(33708)), Value(600.0)), 0); }))) {
(void)({ Value t54024 = get(me_29827, NM(78), SITE(33709)); Value t54025 = get(me_29827, NM(188), SITE(33710)); f3320(t54024, t54025, get(me_29827, NM(59), SITE(33711)), true, undefined, A3_29829, n3_29838, q2_29835, S37_29836, held6_29841, eager_29839, mine6_29840, under14_29843, asks_29842); });
}
Value there2_29846 = ({ const Value t54026 = cars6_29828; ({ const Value t54027[] = {Value(function(w3321, "", 1, {q2_29835}, 2))}; invoke(t54026, NM(53), SITE(33712), t54027, uint32_t(1)); }); });
for (Walk t54028(there2_29846); t54028.next();) { Value o_29889 = t54028.now();
{
if (less(get(o_29889, NM(1198), SITE(33713)), Value(0.3), 0)) {
{ double k_29890 = 0.0;
for (; less(Value(k_29890), n3_29838, 0); (k_29890 = (k_29890 + 1.0))) {
{
double x_29891 = ({ double t54033 = ({ double t54032 = ({ Value t54031 = ({ Value t54030 = get(q2_29835, NM(1691), SITE(33714)); element(t54030, k_29890); }); (num(t54031) - num(get(o_29889, NM(78), SITE(33715)))); }); (t54032 * num(get(o_29889, NM(145), SITE(33716)))); }); (t54033 - (num(get(o_29889, NM(59), SITE(33717))) / 2.0)); });
if ((((x_29891 > 0.0) && (x_29891 < 140.0)) && less(({ Value t54034 = get(S37_29836->v, NM(143), SITE(33718)); element(t54034, k_29890); }), Value(0.5), 0))) {
(void)({ const double t54035 = Jmin(num(get(o_29889, NM(188), SITE(33719))), std::sqrt((3.0 * Jmax(0.0, (x_29891 - 8.0))))); set(o_29889, NM(188), Value(t54035), SITE(33720)); t54035; });
}
}
} }
}
(void)({ Value t54037 = get(o_29889, NM(78), SITE(33721)); double t54038 = ({ Value t54036 = get(o_29889, NM(188), SITE(33722)); (num(t54036) * num(get(o_29889, NM(145), SITE(33723)))); }); f3320(t54037, Value(t54038), get(o_29889, NM(59), SITE(33724)), false, o_29889, A3_29829, n3_29838, q2_29835, S37_29836, held6_29841, eager_29839, mine6_29840, under14_29843, asks_29842); });
}
}
Box* tail3_29847 = box(Value(0.0));
if (less(get(me_29827, NM(188), SITE(33725)), Value((-0.3)), 0)) {
for (Walk t54039(({ const Value t54042 = ({ const Value t54040 = there2_29846; ({ const Value t54041[] = {Value(function(w3322, "", 1, {me_29827}, 2))}; invoke(t54040, NM(53), SITE(33726), t54041, uint32_t(1)); }); }); ({ const Value t54043[] = {Value(function(w3323, "", 2, {}, 2))}; invoke(t54042, NM(68), SITE(33727), t54043, uint32_t(1)); }); })); t54039.next();) { Value o_29895 = t54039.now();
{
double x_29896 = ({ Value t54044 = get(me_29827, NM(78), SITE(33728)); (num(t54044) - num(get(o_29895, NM(78), SITE(33729)))); });
if (({ double t54046 = (x_29896 - (num(get(o_29895, NM(59), SITE(33730))) / 2.0)); less(Value(t54046), add(({ const Value t54045 = tail3_29847->v; truthy(t54045) ? t54045 : Value((num(get(me_29827, NM(59), SITE(33731))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail3_29847->v = Value(({ Value t54047 = tail3_29847->v; Jmax(num(t54047), (x_29896 + (num(get(o_29895, NM(59), SITE(33732))) / 2.0))); })));
}
}
}
if (truthy(tail3_29847->v)) {
(void)({ Value t54051 = ({ Value t54049 = get(me_29827, NM(78), SITE(33733)); add(t54049, Value((({ double t54048 = (num(get(me_29827, NM(59), SITE(33734))) / 2.0); (t54048 - num(tail3_29847->v)); }) / 2.0))); }); Value t54052 = get(me_29827, NM(188), SITE(33735)); f3320(t54051, t54052, ({ Value t54050 = tail3_29847->v; add(t54050, Value((num(get(me_29827, NM(59), SITE(33736))) / 2.0))); }), true, undefined, A3_29829, n3_29838, q2_29835, S37_29836, held6_29841, eager_29839, mine6_29840, under14_29843, asks_29842); });
}
double u_29848 = std::fabs(num(get(me_29827, NM(188), SITE(33737)))); bool close3_29849 = (({ Value t54053 = get(me_29827, NM(78), SITE(33738)); less(t54053, Value(((num(get(q2_29835, NM(126), SITE(33739))) - 60.0) - (u_29848 * 7.0))), 1); }) && ({ Value t54054 = get(me_29827, NM(78), SITE(33740)); less(t54054, add(add(get(q2_29835, NM(127), SITE(33741)), Value(60.0)), Value((u_29848 * 7.0))), 0); })); bool idle5_29850 = (((u_29848 < 0.7) && ({ Value t54055 = get(me_29827, NM(78), SITE(33742)); less(t54055, get(q2_29835, NM(126), SITE(33743)), 1); })) && ({ Value t54056 = get(me_29827, NM(78), SITE(33744)); less(t54056, get(q2_29835, NM(127), SITE(33745)), 0); })); Value open11_29852 = ({ const Value t54057[] = {n3_29838}; construct(global(NM(1199), SITE(33746)), t54057, uint32_t(1)); });
double given3_29853 = 0.0;
{ double k_29899 = 0.0;
for (; less(Value(k_29899), n3_29838, 0); (k_29899 = (k_29899 + 1.0))) {
{
Value g_29900 = ({ Value t54059 = get(S37_29836->v, NM(1693), SITE(33747)); element(t54059, k_29899); });
for (Walk t54060(g_29900); t54060.next();) { Value o_29901 = t54060.now();
{
double x_29902 = ({ double t54063 = ({ Value t54062 = ({ Value t54061 = get(q2_29835, NM(1691), SITE(33748)); element(t54061, k_29899); }); (num(t54062) - num(get(o_29901, NM(78), SITE(33749)))); }); (t54063 * num(get(o_29901, NM(145), SITE(33750)))); });
if ((((x_29902 < (((-num(get(o_29901, NM(59), SITE(33751)))) / 2.0) - 2.0)) || !truthy(({ const Value t54064 = there2_29846; ({ const Value t54065[] = {o_29901}; invoke(t54064, NM(306), SITE(33752), t54065, uint32_t(1)); }); }))) || (less(get(o_29901, NM(188), SITE(33753)), Value(0.2), 0) && (x_29902 > 26.0)))) {
(void)({ const Value t54066 = g_29900; ({ const Value t54067[] = {o_29901}; invoke(t54066, NM(537), SITE(33754), t54067, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_29900, NM(198), SITE(33755)))) {
(given3_29853 = (given3_29853 + 1.0));
}
if (truthy(({ const Value t54070 = ({ const Value t54069 = ({ const Value t54068 = element(mine6_29840, k_29899); !truthy(t54068) ? t54068 : Value(less(element(eager_29839, k_29899), Value(98.0), 0)); }); truthy(t54069) ? t54069 : element(held6_29841, k_29899); }); truthy(t54070) ? t54070 : get(g_29900, NM(198), SITE(33756)); }))) {
(void)({ const double t54071 = 1.0; put(open11_29852, Value(k_29899), Value(t54071)); t54071; });
} else {
if ((less(({ Value t54072 = get(S37_29836->v, NM(143), SITE(33757)); element(t54072, k_29899); }), Value(0.0), 1) || less(({ Value t54073 = get(S37_29836->v, NM(188), SITE(33758)); element(t54073, k_29899); }), Value(0.0), 1))) {
(void)({ const double t54074 = 2.0; put(open11_29852, Value(k_29899), Value(t54074)); t54074; });
}
}
}
} }
Value W9_29854 = get(S37_29836->v, NM(1694), SITE(33759)); Value now4_29855 = get(A3_29829->v, NM(153), SITE(33760));
for (Walk t54075(({ const Value t54076 = W9_29854; invoke(t54076, NM(479), SITE(33761), nullptr, uint32_t(0)); })); t54075.next();) { Value o_29904 = t54075.now();
if (!truthy(({ const Value t54077 = there2_29846; ({ const Value t54078[] = {o_29904}; invoke(t54077, NM(306), SITE(33762), t54078, uint32_t(1)); }); }))) {
(void)({ const Value t54079 = W9_29854; ({ const Value t54080[] = {o_29904}; invoke(t54079, NM(537), SITE(33763), t54080, uint32_t(1)); }); });
}
}
(void)({ const Value t54081 = asks_29842; ({ const Value t54082[] = {Value(function(w3326, "", 2, {W9_29854, now4_29855}, 2))}; invoke(t54081, NM(68), SITE(33764), t54082, uint32_t(1)); }); });
bool refused_29857 = false; double long4_29858 = (truthy(lengthOf(asks_29842, SITE(33765))) ? f3325(element(element(asks_29842, 0.0), 2.0), W9_29854, now4_29855) : 0.0); Value whose2_29859 = ({ Value t54084; t54084 = ({ const Value t54085 = element(asks_29842, 0.0); if (t54085.none()) goto L54083; element(t54085, 1.0); }); L54083: t54084; });
for (Walk t54086(asks_29842); t54086.next();) { const Value t54087 = listOf(t54086.now()); Value t_29907 = element(t54087, 0.0); Value k_29908 = element(t54087, 1.0); Value o_29909 = element(t54087, 2.0);
{
Value g_29910 = element(get(S37_29836->v, NM(1693), SITE(33766)), k_29908);
if (!truthy(({ const Value t54088 = g_29910; ({ const Value t54089[] = {o_29909}; invoke(t54088, NM(58), SITE(33767), t54089, uint32_t(1)); }); }))) {
{
double left_29911 = 0.0; bool full_29912 = false;
{ double j_29915 = 0.0;
for (; less(Value(j_29915), n3_29838, 0); (j_29915 = (j_29915 + 1.0))) {
if (((!equal(Value(j_29915), k_29908) && !truthy(element(open11_29852, j_29915))) && !(close3_29849 && f3324(Value(j_29915), q2_29835, me_29827, A3_29829, idle5_29850, tail3_29847, u_29848)))) {
(left_29911 = (left_29911 + 1.0));
}
} }
for (Walk t54091(there2_29846); t54091.next();) { Value r_29916 = t54091.now();
if (((!equal(r_29916, o_29909) && ({ Value t54092 = get(r_29916, NM(145), SITE(33768)); equal(t54092, get(o_29909, NM(145), SITE(33769))); })) && less(get(r_29916, NM(188), SITE(33770)), Value(3.0), 0))) {
{
double x_29917 = ({ double t54095 = ({ double t54094 = ({ Value t54093 = get(r_29916, NM(78), SITE(33771)); (num(t54093) - num(element(get(q2_29835, NM(1691), SITE(33772)), k_29908))); }); (t54094 * num(get(o_29909, NM(145), SITE(33773)))); }); (t54095 - (num(get(r_29916, NM(59), SITE(33774))) / 2.0)); });
if (((x_29917 > ((-num(get(r_29916, NM(59), SITE(33775)))) - 1.0)) && less(Value(x_29917), add(get(o_29909, NM(59), SITE(33776)), Value(5.0)), 0))) {
(void)(full_29912 = true);
}
}
}
}
if (((({ Value t54096 = get(o_29909, NM(145), SITE(33777)); equal(t54096, get(A3_29829->v, NM(145), SITE(33778))); }) && (u_29848 > 0.5)) && (u_29848 < 3.0))) {
{
double x_29918 = ({ double t54099 = ({ double t54098 = ({ Value t54097 = get(me_29827, NM(78), SITE(33779)); (num(t54097) - num(element(get(q2_29835, NM(1691), SITE(33780)), k_29908))); }); (t54098 * num(get(o_29909, NM(145), SITE(33781)))); }); (t54099 - (num(get(me_29827, NM(59), SITE(33782))) / 2.0)); });
if (((x_29918 > ((-num(get(me_29827, NM(59), SITE(33783)))) - 1.0)) && less(Value(x_29918), add(get(o_29909, NM(59), SITE(33784)), Value(5.0)), 0))) {
(void)(full_29912 = true);
}
}
}
double most2_29913 = (less(n3_29838, Value(4.0), 0) ? 1.0 : ({ double t54100 = ((close3_29849 && (u_29848 > 3.0)) ? 1.0 : (close3_29849 ? 2.0 : (num(n3_29838) - 2.0))); (t54100 + (((f3325(o_29909, W9_29854, now4_29855) > 8.0) && (left_29911 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_29914 = ({ const Value t54106 = ({ const Value t54105 = ({ const bool t54102 = (!full_29912 && (left_29911 > 0.0)); !t54102 ? Value(t54102) : ({ const Value t54101 = get(g_29910, NM(198), SITE(33785)); truthy(t54101) ? t54101 : Value((given3_29853 < most2_29913)); }); }); !truthy(t54105) ? t54105 : Value(((((long4_29858 < 8.0) || equal(k_29908, whose2_29859)) || (f3325(o_29909, W9_29854, now4_29855) > 7.0)) || (({ double t54104 = ({ Value t54103 = element(get(q2_29835, NM(1691), SITE(33786)), k_29908); (num(t54103) - num(get(o_29909, NM(78), SITE(33787)))); }); (t54104 * num(get(o_29909, NM(145), SITE(33788)))); }) < 0.0))); }); !truthy(t54106) ? t54106 : Value(!((((close3_29849 && f3324(k_29908, q2_29835, me_29827, A3_29829, idle5_29850, tail3_29847, u_29848)) && !truthy(element(mine6_29840, k_29908))) && equal(element(get(S37_29836->v, NM(143), SITE(33789)), k_29908), Value(0.0))) && (u_29848 > 8.0))); });
if ((!truthy(ok2_29914) && !(less(get(S37_29836->v, NM(1030), SITE(33790)), Value(40.0), 1) && !full_29912))) {
{
(void)(refused_29857 = true);
if ((less(get(o_29909, NM(188), SITE(33791)), Value(1.0), 0) && !truthy(({ const Value t54107 = W9_29854; ({ const Value t54108[] = {o_29909}; invoke(t54107, NM(58), SITE(33792), t54108, uint32_t(1)); }); })))) {
(void)({ const Value t54109 = W9_29854; ({ const Value t54110[] = {o_29909, now4_29855}; invoke(t54109, NM(200), SITE(33793), t54110, uint32_t(2)); }); });
}
(void)f3318(k_29908, get(o_29909, NM(145), SITE(33794)), g_29910, shut3_29832, q2_29835, S37_29836, under14_29843);
continue;
}
}
if (truthy(({ const Value t54112 = ({ const bool t54111 = !truthy(ok2_29914); !t54111 ? Value(t54111) : get(q2_29835, NM(115), SITE(33795)); }); !truthy(t54112) ? t54112 : Value(!truthy(left_29911)); }))) {
({ const Value t54113 = S37_29836->v; const Value t54115 = get(t54113, NM(1695), SITE(33796)); const double t54116 = (num(t54115) + 1.0); set(t54113, NM(1695), Value(t54116), SITE(33797)); t54116; });
}
if (!truthy(get(g_29910, NM(198), SITE(33798)))) {
(given3_29853 = (given3_29853 + 1.0));
}
(void)({ const Value t54117 = g_29910; ({ const Value t54118[] = {o_29909}; invoke(t54117, NM(241), SITE(33799), t54118, uint32_t(1)); }); });
(void)({ const double t54119 = 1.0; put(open11_29852, k_29908, Value(t54119)); t54119; });
(void)({ const double t54120 = 0.0; set(S37_29836->v, NM(1030), Value(t54120), SITE(33800)); t54120; });
(void)({ const Value t54121 = W9_29854; ({ const Value t54122[] = {o_29909}; invoke(t54121, NM(537), SITE(33801), t54122, uint32_t(1)); }); });
}
}
(void)({ const double t54123 = Jmin(num(element(eager_29839, k_29908)), Jmax(0.2, num(t_29907))); put(eager_29839, k_29908, Value(t54123)); t54123; });
}
}
(void)({ Value t54125 = S37_29836->v; ({ const Value t54124 = (refused_29857 ? add(get(S37_29836->v, NM(1030), SITE(33802)), dt_29826) : Value(0.0)); set(t54125, NM(1030), t54124, SITE(33803)); t54124; }); });
bool sealed_29860 = false;

{ double k_29923 = 0.0;
for (; less(Value(k_29923), n3_29838, 0); (k_29923 = (k_29923 + 1.0))) {
if ((!truthy(get(({ Value t54127 = get(S37_29836->v, NM(1693), SITE(33804)); element(t54127, k_29923); }), NM(198), SITE(33805))) || less(({ Value t54128 = get(S37_29836->v, NM(143), SITE(33806)); element(t54128, k_29923); }), Value(0.0), 1))) {
(void)({ Value t54130 = get(S37_29836->v, NM(328), SITE(33807)); ({ const double t54129 = 0.0; put(t54130, Value(k_29923), Value(t54129)); t54129; }); });
}
} }
{ Box* k_29924 = box(Value(0.0));
for (bool t54131 = false;; t54131 = true) { if (t54131) { k_29924 = box(k_29924->v); (k_29924->v = Value((num(k_29924->v) + 1.0)));
 } if (!less(k_29924->v, n3_29838, 0)) break;
if (truthy(({ const Value t54139 = ({ const Value t54134 = ({ const bool t54133 = ((f3327(k_29924->v, S37_29836) && !truthy(element(mine6_29840, k_29924->v))) && !truthy(element(held6_29841, k_29924->v))); !t54133 ? Value(t54133) : get(({ Value t54132 = get(S37_29836->v, NM(1693), SITE(33808)); element(t54132, k_29924->v); }), NM(198), SITE(33809)); }); !truthy(t54134) ? t54134 : Value((less(f3328(S37_29836), Value(1.0), 1) || !truthy(get(q2_29835, NM(115), SITE(33810))))); }); !truthy(t54139) ? t54139 : ({ const Value t54137 = ({ Arr* t54135 = array(1); spread(t54135, ({ Value t54136 = get(S37_29836->v, NM(1693), SITE(33811)); element(t54136, k_29924->v); })); Value{t54135}; }); ({ const Value t54138[] = {Value(function(w3330, "", 1, {q2_29835, Value(reinterpret_cast<uint64_t>(k_29924), 0)}, 2))}; invoke(t54137, NM(56), SITE(33812), t54138, uint32_t(1)); }); }); }))) {
(void)({ Value t54141 = get(S37_29836->v, NM(328), SITE(33813)); ({ const double t54140 = 1.0; put(t54141, k_29924->v, Value(t54140)); t54140; }); });
}
} }
bool few2_29863 = less(f3328(S37_29836), Value(2.0), 0);
if (truthy(({ const Value t54146 = ({ const Value t54143 = ({ const bool t54142 = few2_29863; !t54142 ? Value(t54142) : get(q2_29835, NM(115), SITE(33814)); }); !truthy(t54143) ? t54143 : Value(!settle4_29837); }); !truthy(t54146) ? t54146 : ({ const Value t54144 = mine6_29840; ({ const Value t54145[] = {Value(function(w3331, "", 2, {eager_29839, Value(reinterpret_cast<uint64_t>(S37_29836), 0)}, 2))}; invoke(t54144, NM(56), SITE(33815), t54145, uint32_t(1)); }); }); }))) {
{
{ Box* k_29928 = box(Value(0.0));
for (bool t54147 = false;; t54147 = true) { if (t54147) { k_29928 = box(k_29928->v); (k_29928->v = Value((num(k_29928->v) + 1.0)));
 } if (!less(k_29928->v, n3_29838, 0)) break;
if (truthy(({ const Value t54154 = ({ const bool t54149 = (!truthy(element(mine6_29840, k_29928->v)) && !truthy(element(held6_29841, k_29928->v))); !t54149 ? Value(t54149) : get(({ Value t54148 = get(S37_29836->v, NM(1693), SITE(33816)); element(t54148, k_29928->v); }), NM(198), SITE(33817)); }); !truthy(t54154) ? t54154 : Value(!truthy(({ const Value t54152 = ({ Arr* t54150 = array(1); spread(t54150, ({ Value t54151 = get(S37_29836->v, NM(1693), SITE(33818)); element(t54151, k_29928->v); })); Value{t54150}; }); ({ const Value t54153[] = {Value(function(w3332, "", 1, {q2_29835, Value(reinterpret_cast<uint64_t>(k_29928), 0)}, 2))}; invoke(t54152, NM(56), SITE(33819), t54153, uint32_t(1)); }); }))); }))) {
{
for (Walk t54155(({ Value t54156 = get(S37_29836->v, NM(1693), SITE(33820)); element(t54156, k_29928->v); })); t54155.next();) { Value o_29931 = t54155.now();
if (!truthy(({ const Value t54157 = W9_29854; ({ const Value t54158[] = {o_29931}; invoke(t54157, NM(58), SITE(33821), t54158, uint32_t(1)); }); }))) {
(void)({ const Value t54159 = W9_29854; ({ const Value t54160[] = {o_29931, now4_29855}; invoke(t54159, NM(200), SITE(33822), t54160, uint32_t(2)); }); });
}
}
(void)({ const Value t54162 = ({ Value t54161 = get(S37_29836->v, NM(1693), SITE(33823)); element(t54161, k_29928->v); }); invoke(t54162, NM(199), SITE(33824), nullptr, uint32_t(0)); });
(void)({ Value t54164 = get(S37_29836->v, NM(328), SITE(33825)); ({ const double t54163 = 0.0; put(t54164, k_29928->v, Value(t54163)); t54163; }); });
(void)({ const double t54165 = 2.0; put(open11_29852, k_29928->v, Value(t54165)); t54165; });
(void)f3318(k_29928->v, Value(1.0), undefined, shut3_29832, q2_29835, S37_29836, under14_29843);
(void)f3318(k_29928->v, Value((-1.0)), undefined, shut3_29832, q2_29835, S37_29836, under14_29843);
}
}
} }
}
}
if (truthy(({ const Value t54167 = ({ const bool t54166 = few2_29863; !t54166 ? Value(t54166) : get(q2_29835, NM(115), SITE(33826)); }); !truthy(t54167) ? t54167 : Value(!settle4_29837); }))) {
{
{ double k_29932 = 0.0;
for (; less(Value(k_29932), n3_29838, 0); (k_29932 = (k_29932 + 1.0))) {
if ((((f3327(Value(k_29932), S37_29836) && equal(element(open11_29852, k_29932), Value(1.0))) && !truthy(element(held6_29841, k_29932))) && (!truthy(element(mine6_29840, k_29932)) || less(element(eager_29839, k_29932), Value(0.95), 1)))) {
{
(void)({ const double t54169 = 0.0; put(open11_29852, Value(k_29932), Value(t54169)); t54169; });
if (!truthy(element(mine6_29840, k_29932))) {
for (Walk t54170(({ Value t54171 = get(S37_29836->v, NM(1693), SITE(33827)); element(t54171, k_29932); })); t54170.next();) { Value o_29933 = t54170.now();
(void)({ double t54172 = k_29932; f3318(Value(t54172), get(o_29933, NM(145), SITE(33828)), undefined, shut3_29832, q2_29835, S37_29836, under14_29843); });
}
}
}
}
} }
}
}
for (Walk t54173(asks_29842); t54173.next();) { const Value t54174 = listOf(t54173.now()); Value t_29934 = element(t54174, 0.0); Value k_29935 = element(t54174, 1.0); Value o_29936 = element(t54174, 2.0);
if (truthy(({ const Value t54179 = ({ const Value t54178 = ({ const Value t54177 = ({ const Value t54175 = element(get(S37_29836->v, NM(1693), SITE(33829)), k_29935); ({ const Value t54176[] = {o_29936}; invoke(t54175, NM(58), SITE(33830), t54176, uint32_t(1)); }); }); !truthy(t54177) ? t54177 : Value(less(element(get(S37_29836->v, NM(143), SITE(33831)), k_29935), Value(0.97), 0)); }); !truthy(t54178) ? t54178 : Value(!truthy(element(get(S37_29836->v, NM(328), SITE(33832)), k_29935))); }); !truthy(t54179) ? t54179 : Value(less(t_29934, Value((((1.0 - num(element(get(S37_29836->v, NM(143), SITE(33833)), k_29935))) * 1.1) + 0.35)), 0)); }))) {
(void)f3318(k_29935, get(o_29936, NM(145), SITE(33834)), undefined, shut3_29832, q2_29835, S37_29836, under14_29843);
}
}
{ double k_29937 = 0.0;
for (; less(Value(k_29937), n3_29838, 0); (k_29937 = (k_29937 + 1.0))) {
{
double want_29938 = (equal(element(open11_29852, k_29937), Value(1.0)) ? 1.0 : 0.0);
if (settle4_29837) {
{
(void)({ Value t54182 = get(S37_29836->v, NM(143), SITE(33835)); ({ const double t54181 = want_29938; put(t54182, Value(k_29937), Value(t54181)); t54181; }); });
(void)({ Value t54184 = get(S37_29836->v, NM(188), SITE(33836)); ({ const double t54183 = 0.0; put(t54184, Value(k_29937), Value(t54183)); t54183; }); });
}
} else {
{
Value T6_29941 = (truthy(want_29938) ? ({ const Value t54185[] = {Value(((num(element(eager_29839, k_29937)) - 0.3) * 0.86)), Value((truthy(element(held6_29841, k_29937)) ? 0.7 : (less(element(eager_29839, k_29937), Value(1.3), 0) ? 0.8 : G.QUICK_3116))), Value(G.CALM4_3117)}; call(G.clamp4_260, undefined, t54185, uint32_t(3)); }) : (truthy(({ const bool t54187 = few2_29863; !t54187 ? Value(t54187) : get(q2_29835, NM(115), SITE(33837)); })) ? Value(0.85) : ({ const Value t54186[] = {Value((17.0 / Jmax(5.0, u_29848))), Value(1.0), Value(2.6)}; call(G.clamp4_260, undefined, t54186, uint32_t(3)); }))); double a2_29942 = (4.6 / (num(T6_29941) * num(T6_29941))); double d_29943 = (want_29938 - num(({ Value t54188 = get(S37_29836->v, NM(143), SITE(33838)); element(t54188, k_29937); }))); double to2_29944 = (Jsign(d_29943) * Jmin(std::sqrt(((2.0 * a2_29942) * std::fabs(d_29943))), (2.1 / num(T6_29941))));
(void)({ const Value t54189 = get(S37_29836->v, NM(188), SITE(33839)); const Value t54190 = Value(k_29937); const Value t54191 = element(t54189, t54190); const Value t54192 = add(t54191, ({ const Value t54193[] = {Value((to2_29944 - num(({ Value t54194 = get(S37_29836->v, NM(188), SITE(33840)); element(t54194, k_29937); })))), Value((((-a2_29942) * num(dt_29826)) * 1.6)), Value(((a2_29942 * num(dt_29826)) * 1.6))}; call(G.clamp4_260, undefined, t54193, uint32_t(3)); })); put(t54189, t54190, t54192); t54192; });
Value x_29945 = ({ Value t54197 = ({ Value t54195 = get(S37_29836->v, NM(143), SITE(33841)); element(t54195, k_29937); }); add(t54197, Value((num(({ Value t54196 = get(S37_29836->v, NM(188), SITE(33842)); element(t54196, k_29937); })) * num(dt_29826)))); });
if ((truthy(want_29938) ? less(x_29945, Value(0.996), 1) : less(x_29945, Value(0.004), 0))) {
{
(void)(x_29945 = Value(want_29938));
(void)({ Value t54199 = get(S37_29836->v, NM(188), SITE(33843)); ({ const double t54198 = 0.0; put(t54199, Value(k_29937), Value(t54198)); t54198; }); });
}
}
(void)({ Value t54202 = get(S37_29836->v, NM(143), SITE(33844)); double t54203 = k_29937; ({ const Value t54201 = ({ const Value t54200[] = {x_29945}; call(G.clamp4_260, undefined, t54200, uint32_t(1)); }); put(t54202, Value(t54203), t54201); t54201; }); });
}
}
Value at18_29939 = ({ Value t54204 = get(q2_29835, NM(1691), SITE(33845)); element(t54204, k_29937); }); bool here3_29940 = (!settle4_29837 && (std::fabs((num(at18_29939) - num(get(me_29827, NM(78), SITE(33846))))) < 45.0));
if (((here3_29940 && !equal(({ Value t54205 = get(S37_29836->v, NM(188), SITE(33847)); element(t54205, k_29937); }), Value(0.0))) && !truthy(({ Value t54206 = get(S37_29836->v, NM(1089), SITE(33848)); element(t54206, k_29937); })))) {
(void)({ const Value t54207 = get(S37_29836->v, NM(590), SITE(33849)); ({ const Value t54208[] = {made(SHAPE(531), {TX(1409), Value((-13.0)), Value(0.5), at18_29939})}; invoke(t54207, NM(2), SITE(33850), t54208, uint32_t(1)); }); });
}
if (truthy(({ const Value t54212 = ({ const bool t54210 = here3_29940; !t54210 ? Value(t54210) : ({ Value t54209 = get(S37_29836->v, NM(1089), SITE(33851)); element(t54209, k_29937); }); }); !truthy(t54212) ? t54212 : Value(equal(({ Value t54211 = get(S37_29836->v, NM(188), SITE(33852)); element(t54211, k_29937); }), Value(0.0))); }))) {
(void)({ const Value t54213 = get(S37_29836->v, NM(590), SITE(33853)); ({ const Value t54214[] = {made(SHAPE(531), {TX(1342), Value((truthy(want_29938) ? (-20.0) : (-12.0))), Value(0.62), at18_29939})}; invoke(t54213, NM(2), SITE(33854), t54214, uint32_t(1)); }); });
}
(void)({ Value t54217 = get(S37_29836->v, NM(1089), SITE(33856)); double t54218 = k_29937; ({ const double t54216 = (!equal(({ Value t54215 = get(S37_29836->v, NM(188), SITE(33855)); element(t54215, k_29937); }), Value(0.0)) ? 1.0 : 0.0); put(t54217, Value(t54218), Value(t54216)); t54216; }); });
if ((equal(({ Value t54219 = get(S37_29836->v, NM(143), SITE(33857)); element(t54219, k_29937); }), Value(0.0)) && equal(({ Value t54220 = get(S37_29836->v, NM(188), SITE(33858)); element(t54220, k_29937); }), Value(0.0)))) {
(void)(sealed_29860 = true);
}
}
} }
if (less(dt_29826, Value(0.0), 1)) {
for (Walk t54221(there2_29846); t54221.next();) { Value o_29946 = t54221.now();
{ double k_29947 = 0.0;
for (; less(Value(k_29947), n3_29838, 0); (k_29947 = (k_29947 + 1.0))) {
{
double x_29948 = ({ double t54226 = ({ double t54225 = ({ Value t54224 = ({ Value t54223 = get(q2_29835, NM(1691), SITE(33859)); element(t54223, k_29947); }); (num(t54224) - num(get(o_29946, NM(78), SITE(33860)))); }); (t54225 * num(get(o_29946, NM(145), SITE(33861)))); }); (t54226 - (num(get(o_29946, NM(59), SITE(33862))) / 2.0)); });
if ((((x_29948 < (-0.2)) || (x_29948 > 30.0)) || less(({ Value t54227 = get(S37_29836->v, NM(143), SITE(33863)); element(t54227, k_29947); }), Value(0.97), 3))) {
continue;
}
double left_29949 = (less(({ Value t54231 = get(S37_29836->v, NM(188), SITE(33866)); element(t54231, k_29947); }), Value(0.0), 1) ? ({ double t54230 = (0.99 - num(({ Value t54228 = get(S37_29836->v, NM(143), SITE(33864)); element(t54228, k_29947); }))); (t54230 / num(({ Value t54229 = get(S37_29836->v, NM(188), SITE(33865)); element(t54229, k_29947); }))); }) : 99.0);
if ((x_29948 < (num(get(o_29946, NM(188), SITE(33867))) * left_29949))) {
(void)({ const double t54232 = Jmin(num(get(o_29946, NM(188), SITE(33868))), Jmax((x_29948 / (left_29949 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_29948 - 0.5)))))); set(o_29946, NM(188), Value(t54232), SITE(33869)); t54232; });
}
}
} }
}
}
if (truthy(({ const Value t54234 = ({ const bool t54233 = !sealed_29860; !t54233 ? Value(t54233) : get(q2_29835, NM(115), SITE(33870)); }); !truthy(t54234) ? t54234 : Value(!settle4_29837); }))) {
(void)({ Value t54237 = S37_29836->v; ({ const Value t54236 = add(({ const Value t54235 = get(S37_29836->v, NM(1697), SITE(33871)); truthy(t54235) ? t54235 : Value(0.0); }), dt_29826); set(t54237, NM(1697), t54236, SITE(33872)); t54236; }); });
}
const Value t54239 = listOf(({ const Value t54238[] = {q2_29835}; call(G.ends3_3124, undefined, t54238, uint32_t(1)); })); Value lo_29864 = element(t54239, 0.0); Value hi_29865 = element(t54239, 1.0); Value flow2_29867 = ({ const Value t54240[] = {get(q2_29835, NM(1692), SITE(33873))}; construct(global(NM(549), SITE(33874)), t54240, uint32_t(1)); });
(void)({ const Value t54241 = get(S37_29836->v, NM(731), SITE(33875)); ({ const Value t54242[] = {Value(0.0)}; invoke(t54241, NM(182), SITE(33876), t54242, uint32_t(1)); }); });
for (Walk t54243(cars6_29828); t54243.next();) { Value o_29951 = t54243.now();
{
if (truthy(get(o_29951, NM(562), SITE(33877)))) {
continue;
}
Value i_29952 = ({ const Value t54244[] = {q2_29835, get(o_29951, NM(78), SITE(33878))}; call(G.roomAt_3125, undefined, t54244, uint32_t(2)); });
if ((less(i_29952, Value(0.0), 3) && less(i_29952, get(q2_29835, NM(1692), SITE(33879)), 0))) {
(void)({ Value t54247 = get(S37_29836->v, NM(731), SITE(33884)); ({ const Value t54246 = (less(get(o_29951, NM(188), SITE(33883)), Value(0.3), 1) ? get(o_29951, NM(145), SITE(33880)) : ({ const Value t54245 = element(get(S37_29836->v, NM(731), SITE(33881)), i_29952); truthy(t54245) ? t54245 : get(o_29951, NM(145), SITE(33882)); })); put(t54247, i_29952, t54246); t54246; }); });
}
}
}
{
Value i_29953 = ({ const Value t54248[] = {q2_29835, get(me_29827, NM(78), SITE(33885))}; call(G.roomAt_3125, undefined, t54248, uint32_t(2)); });
if ((less(i_29953, Value(0.0), 3) && less(i_29953, get(q2_29835, NM(1692), SITE(33886)), 0))) {
(void)({ Value t54250 = get(S37_29836->v, NM(731), SITE(33888)); ({ const Value t54249 = get(A3_29829->v, NM(145), SITE(33887)); put(t54250, i_29953, t54249); t54249; }); });
}
}
{ double k_29954 = 0.0;
for (; less(Value(k_29954), n3_29838, 0); (k_29954 = (k_29954 + 1.0))) {
if (less(({ Value t54252 = get(S37_29836->v, NM(143), SITE(33889)); element(t54252, k_29954); }), Value(0.0), 1)) {
{
double f3_29955 = (({ double t54255 = ({ Value t54253 = f3333(Value((k_29954 - 1.0)), lo_29864, q2_29835, hi_29865, S37_29836); (num(t54253) - num(f3333(Value(k_29954), lo_29864, q2_29835, hi_29865, S37_29836))); }); (t54255 * (1.0 - std::exp((((-2.6) * num(({ Value t54254 = get(S37_29836->v, NM(143), SITE(33890)); element(t54254, k_29954); }))) * num(dt_29826))))); }) * 0.5);
if ((k_29954 > 0.0)) {
(void)({ const Value t54256 = flow2_29867; const Value t54257 = Value((k_29954 - 1.0)); const Value t54258 = element(t54256, t54257); const double t54259 = (num(t54258) - f3_29955); put(t54256, t54257, Value(t54259)); t54259; });
}
if (({ double t54260 = k_29954; less(Value(t54260), get(q2_29835, NM(1692), SITE(33891)), 0); })) {
(void)({ const Value t54261 = flow2_29867; const Value t54262 = Value(k_29954); const Value t54263 = element(t54261, t54262); const Value t54264 = add(t54263, Value(f3_29955)); put(t54261, t54262, t54264); t54264; });
}
}
}
} }
{ double i_29956 = 0.0;
for (; ({ double t54266 = i_29956; less(Value(t54266), get(q2_29835, NM(1692), SITE(33892)), 0); }); (i_29956 = (i_29956 + 1.0))) {
{
bool calm2_29957 = (!truthy(({ Value t54267 = get(S37_29836->v, NM(143), SITE(33893)); element(t54267, i_29956); })) && !truthy(({ Value t54268 = get(S37_29836->v, NM(143), SITE(33894)); element(t54268, (i_29956 + 1.0)); }))); Value goal_29958 = (truthy(({ const Value t54274 = ({ const Value t54273 = ({ Value t54272 = get(S37_29836->v, NM(731), SITE(33896)); element(t54272, i_29956); }); !truthy(t54273) ? t54273 : Value(calm2_29957); }); !truthy(t54274) ? t54274 : get(q2_29835, NM(115), SITE(33897)); })) ? f3333(({ double t54270 = i_29956; add(Value(t54270), ({ Value t54269 = get(S37_29836->v, NM(731), SITE(33895)); element(t54269, i_29956); })); }), lo_29864, q2_29835, hi_29865, S37_29836) : ({ const Value t54271[] = {q2_29835, Value(i_29956)}; call(G.rest_3123, undefined, t54271, uint32_t(2)); })); Value was_29959 = ({ Value t54275 = get(S37_29836->v, NM(254), SITE(33898)); element(t54275, i_29956); }); Value pump_29960 = (settle4_29837 ? Value(0.0) : ({ const Value t54276[] = {Value((num(goal_29958) - num(({ Value t54277 = get(S37_29836->v, NM(254), SITE(33899)); element(t54277, i_29956); })))), Value(((-0.15) * num(dt_29826))), Value((0.15 * num(dt_29826)))}; call(G.clamp4_260, undefined, t54276, uint32_t(3)); }));
(void)({ Value t54283 = get(S37_29836->v, NM(254), SITE(33901)); double t54284 = i_29956; ({ const Value t54282 = (settle4_29837 ? ({ const Value t54278[] = {q2_29835, Value(i_29956)}; call(G.rest_3123, undefined, t54278, uint32_t(2)); }) : ({ const Value t54279[] = {add(({ Value t54281 = ({ Value t54280 = get(S37_29836->v, NM(254), SITE(33900)); element(t54280, i_29956); }); add(t54281, element(flow2_29867, i_29956)); }), pump_29960)}; call(G.clamp4_260, undefined, t54279, uint32_t(1)); })); put(t54283, Value(t54284), t54282); t54282; }); });
if (less(dt_29826, Value(0.0), 1)) {
(void)({ Value t54289 = get(S37_29836->v, NM(248), SITE(33904)); double t54290 = i_29956; ({ const Value t54288 = ({ const Value t54285[] = {({ Value t54286 = get(S37_29836->v, NM(248), SITE(33902)); element(t54286, i_29956); }), Value(((num(({ Value t54287 = get(S37_29836->v, NM(254), SITE(33903)); element(t54287, i_29956); })) - num(was_29959)) / num(dt_29826))), Value(Jmin(1.0, (num(dt_29826) * 6.0)))}; call(G.mix3_261, undefined, t54285, uint32_t(3)); }); put(t54289, Value(t54290), t54288); t54288; }); });
}
(void)({ Value t54297 = get(S37_29836->v, NM(1698), SITE(33908)); double t54298 = i_29956; ({ const Value t54296 = ({ const Value t54291[] = {({ Value t54295 = ({ Value t54292 = get(S37_29836->v, NM(1698), SITE(33905)); element(t54292, i_29956); }); add(t54295, Value((truthy(({ const Value t54294 = ({ Value t54293 = get(S37_29836->v, NM(731), SITE(33906)); element(t54293, i_29956); }); !truthy(t54294) ? t54294 : Value(!truthy(get(q2_29835, NM(115), SITE(33907)))); })) ? (num(dt_29826) / 0.5) : ((-num(dt_29826)) / 1.2)))); })}; call(G.clamp4_260, undefined, t54291, uint32_t(1)); }); put(t54297, Value(t54298), t54296); t54296; }); });
}
} }
{
Value i_29961 = ({ const Value t54299[] = {q2_29835, get(me_29827, NM(78), SITE(33909))}; call(G.roomAt_3125, undefined, t54299, uint32_t(2)); }); double d_29962 = ({ double t54302 = std::fabs(num(({ const Value t54300 = element(get(S37_29836->v, NM(248), SITE(33910)), i_29961); truthy(t54300) ? t54300 : Value(0.0); }))); (t54302 + (num(({ const Value t54301 = element(get(S37_29836->v, NM(1698), SITE(33911)), i_29961); truthy(t54301) ? t54301 : Value(0.0); })) * 0.1)); });
if ((((less(i_29961, Value(0.0), 3) && less(i_29961, get(q2_29835, NM(1692), SITE(33912)), 0)) && (d_29962 > 0.025)) && ({ Value t54303 = get(A3_29829->v, NM(153), SITE(33913)); less(t54303, get(S37_29836->v, NM(1699), SITE(33914)), 1); }))) {
{
(void)({ Value t54305 = S37_29836->v; ({ const Value t54304 = add(get(A3_29829->v, NM(153), SITE(33915)), Value(1.5)); set(t54305, NM(1699), t54304, SITE(33916)); t54304; }); });
(void)({ const Value t54306 = get(S37_29836->v, NM(590), SITE(33917)); ({ const Value t54307[] = {made(SHAPE(531), {TX(2239), Value(((-27.0) + (60.0 * Jmin(0.2, d_29962)))), Value((0.55 + (0.1 * Jmod(num(get(A3_29829->v, NM(153), SITE(33918))), 1.0)))), add(get(me_29827, NM(78), SITE(33919)), Value(6.0))})}; invoke(t54306, NM(2), SITE(33920), t54307, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_29836->v, NM(590), SITE(33921)), SITE(33922)), Value(6.0), 1)) {
(void)({ const Value t54308 = get(S37_29836->v, NM(590), SITE(33923)); ({ const Value t54309[] = {Value(0.0), Value((num(lengthOf(get(S37_29836->v, NM(590), SITE(33924)), SITE(33925))) - 6.0))}; invoke(t54308, NM(344), SITE(33926), t54309, uint32_t(2)); }); });
}
}
}
}
return shut3_29832;
}
Value w3315(const Call& c) { (void)c;  return Value(f3315(c[0], c[1], c[2], c[3])); }
// thing2 97884
Value f3402(Value k_30473, Value X_30474, Value z_30475, Value w_30476, Value h4_30477, Value sd_30478, Value draw4_30479, Value seen2_30454, Value K2_30444, Value Q6_30445) { Globals& G = *now_; 
if (f3399(X_30474, z_30475, w_30476, K2_30444, Q6_30445)) {
(void)({ const Value t55485[] = {K2_30444, glue({k_30473, TX(348), w_30476, TX(348), h4_30477, TX(348), sd_30478}), Value((num(w_30476) * 1.5)), Value((-0.3)), Value(((num(h4_30477) * 1.25) + 1.0)), ({ const Value t55486 = K2_30444; ({ const Value t55487[] = {X_30474, z_30475}; invoke(t55486, NM(323), SITE(34745), t55487, uint32_t(2)); }); }), ({ const Value t55488 = K2_30444; ({ const Value t55489[] = {add(({ const Value t55490 = Q6_30445; ({ const Value t55491[] = {X_30474}; invoke(t55490, NM(392), SITE(34746), t55491, uint32_t(1)); }); }), Value(0.3)), z_30475}; invoke(t55488, NM(324), SITE(34747), t55489, uint32_t(2)); }); }), Value(({ Value t55492 = get(K2_30444, NM(202), SITE(34748)); (num(t55492) / num(add(z_30475, get(K2_30444, NM(314), SITE(34749))))); })), Value(function(w3403, "", 1, {draw4_30479, w_30476, h4_30477, sd_30478}, 2))}; call(G.lay_7423, undefined, t55485, uint32_t(9)); });
}
return undefined;
}
Value w3402(const Call& c) { (void)c; const Value seen2_30454 = c.fn->held_()[0]; const Value K2_30444 = c.fn->held_()[1]; const Value Q6_30445 = c.fn->held_()[2]; return Value(f3402(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_30454, K2_30444, Q6_30445)); }
// function 98072
Value w3438(const Call& c) { (void)c;   const double end2_30591 = num(c.fn->held_()[0]);  Value p_30594 = c[0]; 
return listed({Value((num(element(p_30594, 0.0)) * end2_30591)), element(p_30594, 1.0)});
}
// function 99012
Value w3533(const Call& c) { (void)c;     Value B13_31255 = c[0]; 
(void)({ const Value t57440 = B13_31255; ({ const Value t57441[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t57440, NM(113), SITE(35903), t57441, uint32_t(5)); }); });
(void)({ const Value t57442 = B13_31255; ({ const Value t57443[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t57442, NM(113), SITE(35904), t57443, uint32_t(6)); }); });
return undefined;
}
// function 102014
Value w3675(const Call& c) { (void)c;   const Value K2_32345 = c.fn->held_()[0]; const Value L5_32357 = c.fn->held_()[1];  Value q2_32364 = c[0]; 
return ({ const Value t59721 = K2_32345; ({ const Value t59722[] = {({ const Value t59723 = L5_32357; ({ const Value t59724[] = {q2_32364}; invoke(t59723, NM(297), SITE(37304), t59724, uint32_t(1)); }); }), get(L5_32357, NM(79), SITE(37305)), Value(0.14)}; invoke(t59721, NM(264), SITE(37306), t59722, uint32_t(3)); }); });
}
// house5 102024
Value f3678(Value K2_32372, Value P15_32373, Value r_32374, Value mat5_32375, double i_32376, double G21_32377, Value name_32378) { Globals& G = *now_; 
const Value t59726 = K2_32372; needObject(t59726); Value L5_32379 = get(t59726, NM(192), SITE(37311)); Value c2_32380 = get(t59726, NM(160), SITE(37312)); Value kind3_32382 = (truthy(double(i32(i_32376) & i32(1.0))) ? ({ const Value t59729 = ({ const Value t59727 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59728[] = {Value(function(w3680, "", 1, {Value(i_32376), K2_32372}, 2))}; invoke(t59727, NM(16), SITE(37313), t59728, uint32_t(1)); }); }); ({ const Value t59730[] = {Value(function(w3681, "", 1, {Value(i_32376), K2_32372}, 2))}; invoke(t59729, NM(381), SITE(37314), t59730, uint32_t(1)); }); }) : Value(f3679(i_32376, K2_32372))); Value wall6_32383 = ({ const Value t59731[] = {({ Value t59733 = G.HULL4_3367; element(t59733, double(i32((num(({ const Value t59732[] = {Value(2.0)}; call(r_32374, undefined, t59732, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_32375, undefined, t59731, uint32_t(1)); }); Value dark5_32384 = ({ const Value t59734[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_32375, undefined, t59734, uint32_t(1)); }); Value col_32385 = ({ Value t59736 = listed({G.CYAN2_3362, G.AMBER3_3364, G.ROSE3_3365, G.MINT2_3366, G.VIOLET2_3363}); element(t59736, double(i32((num(({ const Value t59735[] = {Value(3.0)}; call(r_32374, undefined, t59735, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_32386 = ({ const Value t59737 = K2_32372; ({ const Value t59738[] = {({ const Value t59739 = K2_32372; ({ const Value t59740[] = {({ const Value t59741 = mat5_32375; ({ const Value t59742[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t59741, NM(1731), SITE(37315), t59742, uint32_t(1)); }); }), G.WARM23_3359, Value((0.82 * num(({ const Value t59743 = L5_32379; ({ const Value t59744[] = {({ const Value t59745[] = {Value(4.0)}; call(r_32374, undefined, t59745, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t59743, NM(132), SITE(37316), t59744, uint32_t(4)); }); }))))}; invoke(t59739, NM(264), SITE(37317), t59740, uint32_t(3)); }); })}; invoke(t59737, NM(263), SITE(37318), t59738, uint32_t(1)); }); });

if (equal(kind3_32382, Value(0.0))) {
{
(void)f3660(K2_32372, P15_32373, Value(9.0), Value(8.4), made(SHAPE(590), {mat5_32375, Value(i_32376), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3684(9.0, MISSING, P15_32373, dark5_32384, warm16_32386, L5_32379, K2_32372);
(void)f3682(9.0, 8.6, 1.1, MISSING, P15_32373, name_32378, mat5_32375, K2_32372, col_32385, L5_32379, r_32374);
}
} else {
if (equal(kind3_32382, Value(1.0))) {
{
for (Walk t59746(({ Arr* t59748 = array(3); t59748->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t59748->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t59748, (less(({ const Value t59749[] = {Value(6.0)}; call(r_32374, undefined, t59749, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t59748}; })); t59746.next();) { const Value t59747 = listOf(t59746.now()); Value x_32399 = element(t59747, 0.0); Value y_32400 = element(t59747, 1.0); Value w_32401 = element(t59747, 2.0);
{
(void)({ const Value t59750 = P15_32373; ({ const Value t59751[] = {listed({listed({add(x_32399, Value(1.0)), y_32400}), listed({x_32399, add(y_32400, Value(0.4)), x_32399, add(y_32400, Value(2.2))}), listed({x_32399, add(y_32400, Value(4.2)), add(x_32399, Value(1.2)), add(y_32400, Value(4.4))}), listed({Value((num(add(x_32399, w_32401)) - 1.2)), add(y_32400, Value(4.4))}), listed({add(x_32399, w_32401), add(y_32400, Value(4.2)), add(x_32399, w_32401), add(y_32400, Value(2.2))}), listed({add(x_32399, w_32401), add(y_32400, Value(0.4)), Value((num(add(x_32399, w_32401)) - 1.0)), y_32400})}), wall6_32383}; invoke(t59750, NM(522), SITE(37319), t59751, uint32_t(2)); }); });
(void)({ const Value t59752 = P15_32373; ({ const Value t59753[] = {listed({listed({listed({add(x_32399, Value((num(w_32401) * 0.3))), add(y_32400, Value(0.1))}), listed({add(x_32399, Value((num(w_32401) * 0.3))), add(y_32400, Value(4.3))})}), listed({listed({add(x_32399, Value((num(w_32401) * 0.7))), add(y_32400, Value(0.1))}), listed({add(x_32399, Value((num(w_32401) * 0.7))), add(y_32400, Value(4.3))})})}), null, Value(0.7)}; invoke(t59752, NM(276), SITE(37320), t59753, uint32_t(3)); }); });
{ double e_32402 = 0.0;
for (; ({ double t59755 = e_32402; (t59755 < std::floor((num(w_32401) / 3.4))); }); (e_32402 = (e_32402 + 1.0))) {
if (truthy(({ const Value t59757 = y_32400; truthy(t59757) ? t59757 : Value((std::fabs((num(({ Value t59756 = add(x_32399, Value(2.0)); add(t59756, Value((e_32402 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t59758 = P15_32373; ({ const Value t59759[] = {({ Value t59760 = add(x_32399, Value(2.0)); add(t59760, Value((e_32402 * 3.4))); }), add(y_32400, Value(2.5)), Value(0.85), ({ const Value t59761[] = {K2_32372, ({ const Value t59762[] = {Value(i_32376), Value(e_32402), Value(double(i32(num(y_32400)) | i32(0.0)))}; call(G.hash_264, undefined, t59762, uint32_t(3)); })}; call(G.pane3_2706, undefined, t59761, uint32_t(2)); }), Value(true)}; invoke(t59758, NM(262), SITE(37321), t59759, uint32_t(5)); }); });
}
} }
}
}
(void)f3684(9.0, MISSING, P15_32373, dark5_32384, warm16_32386, L5_32379, K2_32372);
(void)f3682(9.0, (less(({ const Value t59763[] = {Value(6.0)}; call(r_32374, undefined, t59763, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_32373, name_32378, mat5_32375, K2_32372, col_32385, L5_32379, r_32374);
}
} else {
if (equal(kind3_32382, Value(2.0))) {
{
(void)({ const Value t59764 = P15_32373; ({ const Value t59765[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall6_32383}; invoke(t59764, NM(522), SITE(37322), t59765, uint32_t(2)); }); });
for (Walk t59766(listed({Value(0.82), Value(0.64)})); t59766.next();) { Value u_32403 = t59766.now();
(void)({ const Value t59767 = P15_32373; ({ const Value t59768[] = {listed({({ const Value t59769 = global(NM(175), SITE(37323)); ({ const Value t59770[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w3685, "", 2, {u_32403}, 2))}; invoke(t59769, NM(131), SITE(37324), t59770, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t59767, NM(276), SITE(37325), t59768, uint32_t(3)); }); });
}
(void)({ const Value t59771 = P15_32373; ({ const Value t59772[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_32386}; invoke(t59771, NM(522), SITE(37326), t59772, uint32_t(2)); }); });
(void)({ const Value t59773 = P15_32373; ({ const Value t59774[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t59773, NM(276), SITE(37327), t59774, uint32_t(3)); }); });
if (less(({ const Value t59775[] = {Value(7.0)}; call(r_32374, undefined, t59775, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t59776 = P15_32373; ({ const Value t59777[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t59778[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_32375, undefined, t59778, uint32_t(1)); })}; invoke(t59776, NM(522), SITE(37328), t59777, uint32_t(2)); }); });
}
}
(void)f3682(9.0, 7.3, 1.05, 0.0, P15_32373, name_32378, mat5_32375, K2_32372, col_32385, L5_32379, r_32374);
}
} else {
if (equal(kind3_32382, Value(3.0))) {
{
double h4_32407 = (8.0 + (5.0 * num(({ const Value t59779[] = {Value(8.0)}; call(r_32374, undefined, t59779, uint32_t(1)); }))));
(void)({ const Value t59780 = P15_32373; ({ const Value t59781[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_32407 * 0.6))}), listed({Value(1.6), Value(h4_32407), Value(5.0), Value(h4_32407)}), listed({Value(11.0), Value((h4_32407 * 1.04))}), listed({Value(16.6), Value(h4_32407), Value(16.8), Value((h4_32407 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall6_32383}; invoke(t59780, NM(522), SITE(37329), t59781, uint32_t(2)); }); });
(void)({ const Value t59782 = c2_32380; const Value t59784 = get(t59782, NM(30), SITE(37330)); const double t59785 = (num(t59784) * 0.45); set(t59782, NM(30), Value(t59785), SITE(37331)); t59785; });
(void)({ const Value t59786 = P15_32373; ({ const Value t59787[] = {({ const Value t59788 = global(NM(175), SITE(37332)); ({ const Value t59789[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3686, "", 2, {Value(h4_32407)}, 2))}; invoke(t59788, NM(131), SITE(37333), t59789, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t59786, NM(276), SITE(37334), t59787, uint32_t(3)); }); });
(void)({ const Value t59790 = c2_32380; const Value t59792 = get(t59790, NM(30), SITE(37335)); const double t59793 = (num(t59792) / 0.45); set(t59790, NM(30), Value(t59793), SITE(37336)); t59793; });
{ double y_32410 = 4.0;
for (; (y_32410 < (h4_32407 - 2.0)); (void)(y_32410 = (y_32410 + 3.4))) {
{ double e_32411 = 0.0;
for (; (e_32411 < 4.0); (e_32411 = (e_32411 + 1.0))) {
(void)({ const Value t59796 = P15_32373; ({ const Value t59797[] = {listed({listed({Value((3.4 + (e_32411 * 3.4))), Value(y_32410)}), listed({Value((3.4 + (e_32411 * 3.4))), Value((y_32410 + 1.7)), Value((4.2 + (e_32411 * 3.4))), Value((y_32410 + 1.7))}), listed({Value((5.0 + (e_32411 * 3.4))), Value((y_32410 + 1.7)), Value((5.0 + (e_32411 * 3.4))), Value(y_32410)})}), ({ const Value t59798[] = {K2_32372, ({ const Value t59799[] = {Value(i_32376), Value(e_32411), Value(double(i32(y_32410) | i32(0.0)))}; call(G.hash_264, undefined, t59799, uint32_t(3)); })}; call(G.pane3_2706, undefined, t59798, uint32_t(2)); })}; invoke(t59796, NM(522), SITE(37337), t59797, uint32_t(2)); }); });
} }
} }
(void)f3684(9.0, MISSING, P15_32373, dark5_32384, warm16_32386, L5_32379, K2_32372);
(void)f3682(9.0, (h4_32407 + 0.8), MISSING, MISSING, P15_32373, name_32378, mat5_32375, K2_32372, col_32385, L5_32379, r_32374);
}
} else {
{
double tall2_32412 = (2.0 + double(i32((num(({ const Value t59800[] = {Value(9.0)}; call(r_32374, undefined, t59800, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3682(9.0, (1.55 + (tall2_32412 * 4.0)), 1.1, 0.7, P15_32373, name_32378, mat5_32375, K2_32372, col_32385, L5_32379, r_32374);
{ double e_32413 = 0.0;
for (; (e_32413 < 3.0); (e_32413 = (e_32413 + 1.0))) {
{ double y_32414 = 0.0;
for (; (y_32414 < tall2_32412); (y_32414 = (y_32414 + 1.0))) {
{
(void)({ const Value t59803 = P15_32373; ({ const Value t59804[] = {Value((0.6 + (e_32413 * 5.8))), Value((1.2 + (y_32414 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t59806 = double(i32(y_32414) & i32(1.0)); double(i32(t59806) ^ i32(double(i32(e_32413) & i32(1.0)))); })) ? wall6_32383 : ({ const Value t59805[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_32375, undefined, t59805, uint32_t(1)); }))}; invoke(t59803, NM(113), SITE(37338), t59804, uint32_t(5)); }); });
if (truthy(({ const bool t59807 = !(e_32413 == 1.0); t59807 ? Value(t59807) : Value(y_32414); }))) {
(void)({ const Value t59808 = P15_32373; ({ const Value t59809[] = {Value((1.6 + (e_32413 * 5.8))), Value((2.2 + (y_32414 * 4.0))), Value(3.2), Value(1.6), ({ const Value t59810[] = {K2_32372, ({ const Value t59811[] = {Value(i_32376), Value(e_32413), Value(y_32414)}; call(G.hash_264, undefined, t59811, uint32_t(3)); })}; call(G.pane3_2706, undefined, t59810, uint32_t(2)); })}; invoke(t59808, NM(113), SITE(37339), t59809, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t59812 = P15_32373; ({ const Value t59813[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t59812, NM(276), SITE(37340), t59813, uint32_t(3)); }); });
(void)({ const Value t59814 = P15_32373; ({ const Value t59815[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t59816[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_32375, undefined, t59816, uint32_t(1)); })}; invoke(t59814, NM(275), SITE(37341), t59815, uint32_t(2)); }); });
(void)f3684(9.0, 1.25, P15_32373, dark5_32384, warm16_32386, L5_32379, K2_32372);
(void)f3664(K2_32372, P15_32373, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t59817[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_32375, undefined, t59817, uint32_t(1)); }), dark5_32384);
}
}
}
}
}
return undefined;
}
// tea 103035
Value f3702(Value K2_32550, Value n3_32551, Value z_32552, Value i0_32553, Value N9_32554, Value x02_32555, Value dx_32556, Value SP_32557, Value Y_32558) { Globals& G = *now_; 
const Value t60138 = K2_32550; needObject(t60138); Value c2_32559 = get(t60138, NM(160), SITE(37559)); Value L5_32560 = get(t60138, NM(192), SITE(37560)); Value css12_32561 = get(t60138, NM(263), SITE(37561)); Value mixc17_32562 = get(t60138, NM(264), SITE(37562)); Value world_32563 = get(t60138, NM(150), SITE(37563)); Value land2_32564 = get(t60138, NM(79), SITE(37564)); Value PY_32565 = get(t60138, NM(324), SITE(37565)); Value tone3_32566 = get(t60138, NM(313), SITE(37566)); Value z2_32567 = ({ Value t60139 = G.ROWS5_3422; element(t60139, add(n3_32551, Value(1.0))); }); Value sd_32568 = get(world_32563, NM(137), SITE(37567)); double dx2_32569 = ({ double t60140 = (num(get(K2_32550, NM(1576), SITE(37568))) * num(z2_32567)); (t60140 / num(get(K2_32550, NM(202), SITE(37569)))); }); Value flush2_32570 = ({ const Value t60141[] = {({ const Value t60142[] = {K2_32550}; call(G.dayOf2_3424, undefined, t60142, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3428, undefined, t60141, uint32_t(5)); }); Value H22_32571 = Value(array()); Value ok2_32572 = Value(array()); Value here3_32573 = Value(array());
bool any2_32574 = false;
{ double i_32582 = 0.0;
for (; less(Value(i_32582), N9_32554, 0); (i_32582 = (i_32582 + 1.0))) {
{
double X_32583 = (num(add(i0_32553, Value(i_32582))) * num(dx_32556)); Value x_32584 = add(x02_32555, Value((i_32582 * num(SP_32557)))); Value X2_32585 = ({ Value t60148 = get(K2_32550, NM(78), SITE(37570)); add(t60148, Value(({ double t60147 = ({ double t60146 = (num(x_32584) - num(({ const Value t60144 = K2_32550; ({ const Value t60145[] = {get(K2_32550, NM(78), SITE(37571)), z2_32567}; invoke(t60144, NM(323), SITE(37572), t60145, uint32_t(2)); }); }))); (t60146 * num(add(z2_32567, get(K2_32550, NM(314), SITE(37573))))); }); (t60147 / num(get(K2_32550, NM(202), SITE(37574)))); }))); });
(void)({ double t60153 = i_32582; ({ const Value t60152 = ({ const Value t60149[] = {({ const Value t60150 = land2_32564; ({ const Value t60151[] = {add(n3_32551, Value(1.0)), get(K2_32550, NM(202), SITE(37575)), Value((num(X2_32585) / dx2_32569))}; invoke(t60150, NM(1488), SITE(37576), t60151, uint32_t(3)); }); }), z2_32567}; call(PY_32565, undefined, t60149, uint32_t(2)); }); put(H22_32571, Value(t60153), t60152); t60152; }); });
Value a2_32586 = ({ const Value t60154 = world_32563; ({ const Value t60155[] = {Value(X_32583), Value(function(w3703, "", 1, {}, 2))}; invoke(t60154, NM(329), SITE(37577), t60155, uint32_t(2)); }); });
(void)({ double t60160 = i_32582; ({ const Value t60159 = (less(a2_32586, Value(0.5), 1) ? ({ const Value t60156[] = {({ Value t60158 = ({ const Value t60157[] = {sd_32568, add(Value(3500.0), n3_32551), Value((X_32583 / (90.0 + (num(z_32552) * 0.5))))}; call(G.noise_265, undefined, t60157, uint32_t(3)); }); add(t60158, Value((num(a2_32586) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_263, undefined, t60156, uint32_t(3)); }) : Value(0.0)); put(here3_32573, Value(t60160), t60159); t60159; }); });
(void)({ double t60163 = i_32582; ({ const Value t60162 = (({ Value t60161 = element(H22_32571, i_32582); less(t60161, add(element(Y_32558, i_32582), Value(2.5)), 1); }) ? element(here3_32573, i_32582) : Value(0.0)); put(ok2_32572, Value(t60163), t60162); t60162; }); });
if (less(element(ok2_32572, i_32582), Value(0.0), 1)) {
(void)(any2_32574 = true);
}
}
} }
if (!any2_32574) {
return undefined;
}
Value col_32576 = ({ const Value t60164[] = {z_32552, ({ const Value t60165 = K2_32550; ({ const Value t60166[] = {({ const Value t60167 = L5_32560; ({ const Value t60168[] = {({ const Value t60169[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_32570)))}; call(G.rgb7_3431, undefined, t60169, uint32_t(3)); })}; invoke(t60167, NM(297), SITE(37578), t60168, uint32_t(1)); }); }), Value(1.0)}; invoke(t60165, NM(310), SITE(37579), t60166, uint32_t(2)); }); })}; call(tone3_32566, undefined, t60164, uint32_t(2)); }); Value dk_32577 = ({ const Value t60170[] = {({ const Value t60171[] = {({ const Value t60172[] = {z_32552, ({ const Value t60173 = L5_32560; ({ const Value t60174[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t60173, NM(297), SITE(37580), t60174, uint32_t(1)); }); })}; call(tone3_32566, undefined, t60172, uint32_t(2)); }), get(L5_32560, NM(79), SITE(37581)), Value(0.2)}; call(mixc17_32562, undefined, t60171, uint32_t(3)); })}; call(css12_32561, undefined, t60170, uint32_t(1)); }); Value top3_32578 = ({ const Value t60175[] = {({ const Value t60176[] = {col_32576, ({ const Value t60177 = L5_32560; ({ const Value t60178[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t60177, NM(225), SITE(37582), t60178, uint32_t(1)); }); }), Value((0.28 * num(get(L5_32560, NM(293), SITE(37583)))))}; call(mixc17_32562, undefined, t60176, uint32_t(3)); })}; call(css12_32561, undefined, t60175, uint32_t(1)); });

(void)f3704(Value(function(w3706, "", 1, {N9_32554, c2_32559, x02_32555, SP_32557, Y_32558, H22_32571, css12_32561, col_32576, here3_32573}, 2)), N9_32554, ok2_32572);
Value G21_32580 = ({ const Value t60179[] = {Value(Jround((({ double t60180 = (less(z2_32567, Value(60.0), 0) ? 9.0 : 7.0); (t60180 * ((num(z_32552) / num(z2_32567)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_260, undefined, t60179, uint32_t(3)); });
for (Walk t60181(listed({listed({Value(0.0), dk_32577, Value(1.0)}), listed({Value((-0.32)), top3_32578, Value(0.55)})})); t60181.next();) { const Value t60182 = listOf(t60181.now()); Value o_32605 = element(t60182, 0.0); Value st6_32606 = element(t60182, 1.0); Value w_32607 = element(t60182, 2.0);
{
(void)({ const Value t60183 = c2_32559; invoke(t60183, NM(180), SITE(37584), nullptr, uint32_t(0)); });
(void)f3704(Value(function(w3708, "", 1, {G21_32580, o_32605, H22_32571, Y_32558, c2_32559, x02_32555, SP_32557, sd_32568, n3_32551, i0_32553, dx_32556, z_32552, here3_32573}, 2)), N9_32554, ok2_32572);
(void)({ const Value t60184 = st6_32606; set(c2_32559, NM(179), t60184, SITE(37585)); t60184; });
(void)({ const double t60185 = (truthy(o_32605) ? 0.5 : 0.75); set(c2_32559, NM(30), Value(t60185), SITE(37586)); t60185; });
(void)({ const double t60189 = (num(({ const Value t60186[] = {Value((({ double t60188 = ({ double t60187 = (truthy(o_32605) ? 0.34 : 0.5); (t60187 * num(get(K2_32550, NM(202), SITE(37587)))); }); (t60188 / num(add(z2_32567, get(K2_32550, NM(314), SITE(37588))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_260, undefined, t60186, uint32_t(3)); })) * num(w_32607)); set(c2_32559, NM(183), Value(t60189), SITE(37589)); t60189; });
(void)({ const Value t60190 = c2_32559; invoke(t60190, NM(184), SITE(37590), nullptr, uint32_t(0)); });
(void)({ const double t60191 = 1.0; set(c2_32559, NM(30), Value(t60191), SITE(37591)); t60191; });
}
}
if (less(z_32552, Value(480.0), 2)) {
{
double m3_32618 = ({ Value t60192 = get(K2_32550, NM(202), SITE(37592)); (num(t60192) / num(add(z_32552, get(K2_32550, NM(314), SITE(37593))))); }); double Q6_32619 = 46.0;
{ double j_32620 = std::floor(((num(i0_32553) * num(dx_32556)) / Q6_32619));
for (; ({ double t60194 = j_32620; (t60194 <= (((num(add(i0_32553, N9_32554)) * num(dx_32556)) / Q6_32619) + 1.0)); }); (j_32620 = (j_32620 + 1.0))) {
{
double X_32621 = (({ double t60196 = j_32620; (t60196 + (0.6 * num(({ const Value t60195[] = {sd_32568, add(Value(3520.0), n3_32551), Value(j_32620)}; call(G.hash_264, undefined, t60195, uint32_t(3)); })))); }) * Q6_32619); double i_32622 = (Jround((X_32621 / num(dx_32556))) - num(i0_32553));
if ((((i_32622 < 1.0) || (i_32622 >= (num(N9_32554) - 1.0))) || less(element(ok2_32572, i_32622), Value(0.5), 0))) {
continue;
}
Value P15_32623 = ({ const Value t60197[] = {K2_32550, add(x02_32555, Value((i_32622 * num(SP_32557)))), add(element(Y_32558, i_32622), Value(2.0)), Value((m3_32618 * num(({ const Value t60198[] = {Value(((({ Value t60199 = element(H22_32571, i_32622); (num(t60199) - num(element(Y_32558, i_32622))); }) - 2.5) / 3.0))}; call(G.clamp4_260, undefined, t60198, uint32_t(1)); })))), ({ const Value t60200[] = {get(K2_32550, NM(49), SITE(37594)), Value(0.5)}; call(css12_32561, undefined, t60200, uint32_t(2)); })}; call(G.pen6_3427, undefined, t60197, uint32_t(5)); }); Value q2_32624 = ({ const Value t60201[] = {({ const Value t60202[] = {z_32552, ({ const Value t60203 = L5_32560; ({ const Value t60204[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t60203, NM(297), SITE(37595), t60204, uint32_t(1)); }); })}; call(tone3_32566, undefined, t60202, uint32_t(2)); })}; call(css12_32561, undefined, t60201, uint32_t(1)); }); Value a2_32625 = ({ const Value t60205 = K2_32550; ({ const Value t60206[] = {add(add(add(TX(1193), Value(j_32620)), TX(129)), n3_32551), Value((1.4 * (less(get(get(K2_32550, NM(151), SITE(37596)), NM(135), SITE(37597)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t60205, NM(391), SITE(37598), t60206, uint32_t(2)); }); });
(void)({ const Value t60207 = P15_32623; ({ const Value t60208[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_32624, Value(Jmax(1.0, (0.16 * m3_32618)))}; invoke(t60207, NM(276), SITE(37599), t60208, uint32_t(3)); }); });
if ((m3_32618 > 1.2)) {
(void)({ const Value t60209 = P15_32623; ({ const Value t60210[] = {({ const Value t60211 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t60212[] = {Value(function(w3709, "", 1, {a2_32625}, 2))}; invoke(t60211, NM(16), SITE(37600), t60212, uint32_t(1)); }); }), q2_32624, Value(Jmax(0.8, (0.1 * m3_32618)))}; invoke(t60209, NM(276), SITE(37601), t60210, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 103879
Value w3789(const Call& c) { (void)c;   const Value a2_33211 = c.fn->held_()[0]; const Value w_33212 = c.fn->held_()[1];  Value __33223 = c[0]; Value e_33224 = c[1]; Value l_33225 = c[2]; 
Value x_33226 = ({ Value t61647 = add(a2_33211, Value(0.8)); add(t61647, Value(({ double t61646 = ((num(w_33212) - 1.6) * num(e_33224)); (t61646 / Jmax(3.0, (double(i32((num(w_33212) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_33226, Value(4.0)}), listed({x_33226, Value(5.2)})});
}
// function 110129
Value w4046(const Call& c) { (void)c;   const Value u_35301 = c.fn->held_()[0];  Value q2_35308 = c[0]; 
return Value(less(u_35301, element(q2_35308, 1.0), 0));
}
// function 110495
Value w4094(const Call& c) { (void)c;     Value l_35683 = c[0]; 
return ({ const Value t67108 = l_35683; ({ const Value t67109[] = {Value(function(w4095, "", 1, {}, 2))}; invoke(t67108, NM(16), SITE(41213), t67109, uint32_t(1)); }); });
}
// wall6 112110
Value f4242(Value p_36583, Value e_36584) { 
return (less(e_36584, Value(0.0), 0) ? Value(((-num(get(p_36583, NM(1764), SITE(42402)))) - 1.0)) : add(get(p_36583, NM(1765), SITE(42403)), Value(1.0)));
}
// function 112118
Value w4248(const Call& c) { (void)c;     Value p_36594 = c[0]; Value q2_36595 = c[1]; 
return Value((num(p_36594) - num(q2_36595)));
}
// on_ 112563
Value f4300(Value l_37046, Value w_36893) { 
return ({ const Value t69215 = l_37046; ({ const Value t69216[] = {Value(function(w4301, "", 1, {w_36893}, 2))}; invoke(t69215, NM(16), SITE(42558), t69216, uint32_t(1)); }); });
}
// band4 112730
Value f4318(Value S37_37210, Value L5_37211, Value p_37212, Value at18_37213, double o_37214, double w_37215, double d_37216, Value y02_37217, Value y12_37218, Value tilt2_37219, Value col_37220) { Globals& G = *now_; 
Value a2_37221 = ({ const Value t69400 = S37_37210; ({ const Value t69401[] = {p_37212, Value(0.02)}; invoke(t69400, NM(694), SITE(42660), t69401, uint32_t(2)); }); }); Value b_37222 = ({ const Value t69402 = S37_37210; ({ const Value t69403[] = {p_37212, Value((-d_37216))}; invoke(t69402, NM(694), SITE(42661), t69403, uint32_t(2)); }); }); double l_37223 = (o_37214 - (w_37215 / 2.0)); double r_37224 = (o_37214 + (w_37215 / 2.0)); double k_37225 = ((o_37214 > 0.0) ? 1.0 : (-1.0)); double hl_37226 = (((-num(tilt2_37219)) * k_37225) / 2.0); double hr_37227 = ((num(tilt2_37219) * k_37225) / 2.0);
(void)({ const Value t69404 = L5_37211; ({ const Value t69405[] = {f4319(a2_37221, l_37223, add(y02_37217, Value(hl_37226)), at18_37213, p_37212), f4319(a2_37221, r_37224, add(y02_37217, Value(hr_37227)), at18_37213, p_37212), f4319(a2_37221, r_37224, add(y12_37218, Value(hr_37227)), at18_37213, p_37212), f4319(a2_37221, l_37223, add(y12_37218, Value(hl_37226)), at18_37213, p_37212), ({ const Value t69406[] = {col_37220, Value(0.86)}; call(G.dim9_3893, undefined, t69406, uint32_t(2)); }), Value(3.0)}; invoke(t69404, NM(1437), SITE(42662), t69405, uint32_t(6)); }); });
if ((o_37214 > 0.0)) {
(void)({ const Value t69407 = L5_37211; ({ const Value t69408[] = {f4319(b_37222, l_37223, add(y02_37217, Value(hl_37226)), at18_37213, p_37212), f4319(a2_37221, l_37223, add(y02_37217, Value(hl_37226)), at18_37213, p_37212), f4319(a2_37221, l_37223, add(y12_37218, Value(hl_37226)), at18_37213, p_37212), f4319(b_37222, l_37223, add(y12_37218, Value(hl_37226)), at18_37213, p_37212), ({ const Value t69409[] = {col_37220, Value(0.72)}; call(G.dim9_3893, undefined, t69409, uint32_t(2)); }), Value(3.0)}; invoke(t69407, NM(1437), SITE(42663), t69408, uint32_t(6)); }); });
} else {
(void)({ const Value t69410 = L5_37211; ({ const Value t69411[] = {f4319(a2_37221, r_37224, add(y02_37217, Value(hr_37227)), at18_37213, p_37212), f4319(b_37222, r_37224, add(y02_37217, Value(hr_37227)), at18_37213, p_37212), f4319(b_37222, r_37224, add(y12_37218, Value(hr_37227)), at18_37213, p_37212), f4319(a2_37221, r_37224, add(y12_37218, Value(hr_37227)), at18_37213, p_37212), ({ const Value t69412[] = {col_37220, Value(0.72)}; call(G.dim9_3893, undefined, t69412, uint32_t(2)); }), Value(3.0)}; invoke(t69410, NM(1437), SITE(42664), t69411, uint32_t(6)); }); });
}
(void)({ const Value t69413 = L5_37211; ({ const Value t69414[] = {f4319(b_37222, r_37224, add(y02_37217, Value(hr_37227)), at18_37213, p_37212), f4319(b_37222, l_37223, add(y02_37217, Value(hl_37226)), at18_37213, p_37212), f4319(b_37222, l_37223, add(y12_37218, Value(hl_37226)), at18_37213, p_37212), f4319(b_37222, r_37224, add(y12_37218, Value(hr_37227)), at18_37213, p_37212), ({ const Value t69415[] = {col_37220, Value(0.8)}; call(G.dim9_3893, undefined, t69415, uint32_t(2)); }), Value(3.0)}; invoke(t69413, NM(1437), SITE(42665), t69414, uint32_t(6)); }); });
return undefined;
}
// clip2 115219
Value f4402(Value p_37820, Value cut3_37812, Value c0_37813, Value c1_37814) { Globals& G = *now_; 
if (!truthy(cut3_37812)) {
return p_37820;
}
double x02_37821 = num(({ const Value t70900 = global(NM(14), SITE(43979)); ({ Arr* t70901 = array(1); spread(t70901, ({ const Value t70902 = p_37820; ({ const Value t70903[] = {Value(function(w4403, "", 1, {}, 2))}; invoke(t70902, NM(16), SITE(43980), t70903, uint32_t(1)); }); })); const Value t70901r = invoke(t70900, NM(252), SITE(43981), t70901->a, uint32_t(t70901->n)); keep(t70901); t70901r; }); })); double x12_37822 = num(({ const Value t70904 = global(NM(14), SITE(43982)); ({ Arr* t70905 = array(1); spread(t70905, ({ const Value t70906 = p_37820; ({ const Value t70907[] = {Value(function(w4404, "", 1, {}, 2))}; invoke(t70906, NM(16), SITE(43983), t70907, uint32_t(1)); }); })); const Value t70905r = invoke(t70904, NM(251), SITE(43984), t70905->a, uint32_t(t70905->n)); keep(t70905); t70905r; }); }));
if ((less(Value(x02_37821), c0_37813, 3) && less(Value(x12_37822), c1_37814, 2))) {
return p_37820;
}
if ((less(Value(x02_37821), c1_37814, 3) || less(Value(x12_37822), c0_37813, 2))) {
return null;
}
(void)(p_37820 = ({ const Value t70908[] = {({ const Value t70909[] = {p_37820}; call(G.ccw_3968, undefined, t70909, uint32_t(1)); }), listed({c0_37813, Value(0.0)}), listed({c0_37813, Value(1.0)}), Value((-1.0))}; call(G.half_3970, undefined, t70908, uint32_t(4)); }));
return ({ const Value t70911 = p_37820; !truthy(t70911) ? t70911 : ({ const Value t70910[] = {p_37820, listed({c1_37814, Value(0.0)}), listed({c1_37814, Value(1.0)}), Value(1.0)}; call(G.half_3970, undefined, t70910, uint32_t(4)); }); });
}
// function 115373
Value w4445(const Call& c) { (void)c;   Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_37842 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_38065 = c[0]; 
return listed({element(q2_38065, 0.0), element(q2_38065, 1.0), add(B13_37841->v, D10_37842->v)});
}
// function 115513
Value w4475(const Call& c) { (void)c;     Value a2_38216 = c[0]; Value q2_38217 = c[1]; 
return listed({Value(({ Value t71366 = element(a2_38216, 0.0); Jmin(num(t71366), num(element(q2_38217, 0.0))); })), Value(({ Value t71367 = element(a2_38216, 1.0); Jmin(num(t71367), num(element(q2_38217, 1.0))); })), Value(({ Value t71368 = element(a2_38216, 2.0); Jmax(num(t71368), num(element(q2_38217, 2.0))); })), Value(({ Value t71369 = element(a2_38216, 3.0); Jmax(num(t71369), num(element(q2_38217, 3.0))); }))});
}
// function 115514
Value w4476(const Call& c) { (void)c;     Value s2_38218 = c[0]; 
return made(SHAPE(672), {s2_38218, listed({Value(({ Value t71374 = get(s2_38218, NM(255), SITE(44295)); Jmin(num(t71374), num(({ const Value t71373 = ({ Value t71371; t71371 = ({ const Value t71372 = get(s2_38218, NM(279), SITE(44296)); if (t71372.none()) goto L71370; get(t71372, NM(255), SITE(44297)); }); L71370: t71371; }); !t71373.none() ? t71373 : Value(1000000000.0); }))); })), get(s2_38218, NM(257), SITE(44298)), Value(({ Value t71379 = get(s2_38218, NM(256), SITE(44299)); Jmax(num(t71379), num(({ const Value t71378 = ({ Value t71376; t71376 = ({ const Value t71377 = get(s2_38218, NM(279), SITE(44300)); if (t71377.none()) goto L71375; get(t71377, NM(256), SITE(44301)); }); L71375: t71376; }); !t71378.none() ? t71378 : Value((-1000000000.0)); }))); })), f4473(s2_38218)}), Value((!equal(get(f4472(s2_38218), NM(1825), SITE(44302)), TX(2518)) && !equal(get(f4472(s2_38218), NM(1825), SITE(44303)), TX(2249))))});
}
// function 115593
Value w4491(const Call& c) { (void)c;     Value s2_38277 = c[0]; 
return ({ Value t71422 = get(s2_38277, NM(127), SITE(44380)); add(t71422, get(s2_38277, NM(1035), SITE(44381))); });
}
// col 115935
Value f4537(Value x_38592, Value cols3_38586, Value sc_38577, Value mid5_38580, double sg_38582, Value out10_38579) { 
double k_38593 = Jround((num(x_38592) * 50.0));
Value p_38594 = ({ const Value t71866 = cols3_38586; ({ const Value t71867[] = {Value(k_38593)}; invoke(t71866, NM(197), SITE(44746), t71867, uint32_t(1)); }); });
if (!truthy(p_38594)) {
(void)({ const Value t71868 = cols3_38586; ({ const Value t71869[] = {Value(k_38593), (p_38594 = ({ const Value t71870 = sc_38577; ({ const Value t71871[] = {Value((num(mid5_38580) - (sg_38582 * num(x_38592)))), out10_38579}; invoke(t71870, NM(194), SITE(44747), t71871, uint32_t(2)); }); }))}; invoke(t71868, NM(200), SITE(44748), t71869, uint32_t(2)); }); });
}
return p_38594;
}
// s2 117727
Value f4691(double k_39572, double y_39573, Value e_39566, Value dx_39568, double r_39570, Value dz_39569) { 
return listed({({ Value t73787 = element(e_39566, 0.0); add(t73787, Value(((num(dx_39568) * k_39572) * r_39570))); }), add(element(e_39566, 1.0), Value(y_39573)), ({ Value t73788 = element(e_39566, 2.0); add(t73788, Value(((num(dz_39569) * k_39572) * r_39570))); })});
}
// has10 117992
Value f4740(Value X_39889, Value k_39890, Value w_39850) { 
return ({ const Value t74237 = w_39850; ({ const Value t74238[] = {X_39889, Value(function(w4741, "", 1, {k_39890}, 2))}; invoke(t74237, NM(329), SITE(46292), t74238, uint32_t(2)); }); });
}
// function 121793
Value w4886(const Call& c) { (void)c;     Value t_40740 = c[0]; 
return Value((-num(t_40740)));
}
// function 122808
Value w5027(const Call& c) { (void)c;     Value q2_41476 = c[0]; Value e_41477 = c[1]; 
return add(q2_41476, Value(num(element(e_41477, 1.0))));
}
// stern 125265
Value f5067(Value P15_41671, double top3_41672, Value o_41673) { Globals& G = *now_; if (missing(o_41673)) o_41673 = Value(object()); 
Value w_41674 = ({ const Value t77175 = get(o_41673, NM(4), SITE(47840)); !t77175.none() ? t77175 : Value(118.0); }); Value y_41675 = ({ const Value t77176 = get(o_41673, NM(8), SITE(47841)); !t77176.none() ? t77176 : Value((top3_41672 - 20.0)); }); Value t_41676 = ({ const Value t77177 = get(o_41673, NM(120), SITE(47842)); truthy(t77177) ? t77177 : TX(2650); });
(void)({ const Value t77178 = P15_41671; ({ const Value t77179[] = {({ const Value t77180[] = {Value((num(w_41674) - 54.0)), Value(20.0), Value((num(w_41674) - 4.0)), Value((top3_41672 - 6.0)), Value(1.0)}; call(G.bx3_4223, undefined, t77180, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t77178, NM(127), SITE(47843), t77179, uint32_t(2)); }); });
(void)({ const Value t77181 = P15_41671; ({ const Value t77182[] = {({ const Value t77183[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_41672)}; call(G.bx3_4223, undefined, t77183, uint32_t(4)); }), TX(2634)}; invoke(t77181, NM(127), SITE(47844), t77182, uint32_t(2)); }); });
(void)({ const Value t77184[] = {P15_41671, Value((top3_41672 - 12.0)), w_41674}; call(G.deck3_4307, undefined, t77184, uint32_t(3)); });
(void)({ const Value t77185 = P15_41671; ({ const Value t77186[] = {({ const Value t77187[] = {Value((num(w_41674) - 44.0)), Value((num(y_41675) - 14.0)), w_41674, add(y_41675, Value(2.0)), Value(2.0)}; call(G.bx3_4223, undefined, t77187, uint32_t(5)); }), TX(2634)}; invoke(t77185, NM(127), SITE(47845), t77186, uint32_t(2)); }); });
(void)({ const Value t77188[] = {P15_41671, listed({listed({Value((num(w_41674) - 42.0)), Value((num(y_41675) - 12.0))}), listed({Value((num(w_41674) - 2.0)), Value((num(y_41675) - 12.0))}), listed({Value((num(w_41674) - 2.0)), y_41675}), listed({Value((num(w_41674) - 42.0)), y_41675})}), TX(2657), Value(false), Value(1.0), TX(2634)}; call(G.lam_7763, undefined, t77188, uint32_t(6)); });
if (!equal(get(o_41673, NM(778), SITE(47846)), Value(0.0))) {
{
Value d_41677 = ({ const Value t77189[] = {Value(((-num(w_41674)) + 8.0)), Value(42.0), Value((num(w_41674) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx3_4223, undefined, t77189, uint32_t(5)); });
(void)({ const Value t77190 = P15_41671; ({ const Value t77191[] = {d_41677, TX(2656)}; invoke(t77190, NM(202), SITE(47847), t77191, uint32_t(2)); }); });
(void)({ const Value t77192 = P15_41671; ({ const Value t77193[] = {d_41677, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t77192, NM(266), SITE(47848), t77193, uint32_t(4)); }); });
}
}
(void)({ const Value t77194[] = {P15_41671, Value((num(y_41675) - 6.0)), t_41676, ({ const Value t77195 = get(o_41673, NM(1934), SITE(47849)); !t77195.none() ? t77195 : Value(((-num(w_41674)) * 0.28)); }), get(o_41673, NM(318), SITE(47850))}; call(G.plate5_7767, undefined, t77194, uint32_t(5)); });
return undefined;
}
// suited 126816
Value f5078(Value P15_41739, Value x_41740, double y_41741, double front6_41742, double s2_41743, Value col_41744) { Globals& G = *now_; if (missing(s2_41743)) s2_41743 = 1.0; if (missing(col_41744)) col_41744 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_41739, NM(143), SITE(47927)), NM(757), SITE(47928)))) {
return undefined;
}
Value b_41746 = glue({TX(264), ({ const Value t77419[] = {Value((num(x_41740) - f5079(25.0, s2_41743)))}; call(G.N4_4220, undefined, t77419, uint32_t(1)); }), TX(1), ({ const Value t77420[] = {Value((y_41741 - f5079(64.0, s2_41743)))}; call(G.N4_4220, undefined, t77420, uint32_t(1)); }), TX(2652), ({ const Value t77421[] = {Value((num(x_41740) - f5079(30.0, s2_41743)))}; call(G.N4_4220, undefined, t77421, uint32_t(1)); }), TX(1), ({ const Value t77422[] = {Value((y_41741 - f5079(28.0, s2_41743)))}; call(G.N4_4220, undefined, t77422, uint32_t(1)); }), TX(235), ({ const Value t77423[] = {Value((num(x_41740) - f5079(22.0, s2_41743)))}; call(G.N4_4220, undefined, t77423, uint32_t(1)); }), TX(1), ({ const Value t77424[] = {Value((y_41741 - f5079(14.0, s2_41743)))}; call(G.N4_4220, undefined, t77424, uint32_t(1)); }), TX(235), x_41740, TX(1), ({ const Value t77425[] = {Value((y_41741 - f5079(13.0, s2_41743)))}; call(G.N4_4220, undefined, t77425, uint32_t(1)); }), TX(2652), ({ const Value t77426[] = {add(x_41740, Value(f5079(22.0, s2_41743)))}; call(G.N4_4220, undefined, t77426, uint32_t(1)); }), TX(1), ({ const Value t77427[] = {Value((y_41741 - f5079(14.0, s2_41743)))}; call(G.N4_4220, undefined, t77427, uint32_t(1)); }), TX(235), ({ const Value t77428[] = {add(x_41740, Value(f5079(30.0, s2_41743)))}; call(G.N4_4220, undefined, t77428, uint32_t(1)); }), TX(1), ({ const Value t77429[] = {Value((y_41741 - f5079(28.0, s2_41743)))}; call(G.N4_4220, undefined, t77429, uint32_t(1)); }), TX(235), ({ const Value t77430[] = {add(x_41740, Value(f5079(25.0, s2_41743)))}; call(G.N4_4220, undefined, t77430, uint32_t(1)); }), TX(1), ({ const Value t77431[] = {Value((y_41741 - f5079(64.0, s2_41743)))}; call(G.N4_4220, undefined, t77431, uint32_t(1)); }), TX(266)});
(void)({ const Value t77432 = P15_41739; ({ const Value t77433[] = {b_41746, col_41744}; invoke(t77432, NM(202), SITE(47929), t77433, uint32_t(2)); }); });
(void)({ const Value t77434 = P15_41739; ({ const Value t77435[] = {b_41746, Value((y_41741 - f5079(64.0, s2_41743))), Value((y_41741 - f5079(13.0, s2_41743))), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t77434, NM(266), SITE(47930), t77435, uint32_t(4)); }); });
(void)({ const Value t77436 = P15_41739; ({ const Value t77437[] = {b_41746, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t77436, NM(204), SITE(47931), t77437, uint32_t(4)); }); });
if (!truthy(front6_41742)) {
{
Value k_41749 = ({ const Value t77438[] = {Value((num(x_41740) - f5079(18.0, s2_41743))), Value((y_41741 - f5079(58.0, s2_41743))), add(x_41740, Value(f5079(18.0, s2_41743))), Value((y_41741 - f5079(6.0, s2_41743))), Value(f5079(5.0, s2_41743))}; call(G.bx3_4223, undefined, t77438, uint32_t(5)); });
(void)({ const Value t77439 = P15_41739; ({ const Value t77440[] = {k_41749, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t77439, NM(202), SITE(47932), t77440, uint32_t(2)); }); });
(void)({ const Value t77441 = P15_41739; ({ const Value t77442[] = {k_41749, Value((y_41741 - f5079(58.0, s2_41743))), Value((y_41741 - f5079(6.0, s2_41743))), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t77441, NM(266), SITE(47933), t77442, uint32_t(4)); }); });
(void)({ const Value t77443 = P15_41739; ({ const Value t77444[] = {k_41749, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t77443, NM(204), SITE(47934), t77444, uint32_t(4)); }); });
(void)({ const Value t77445 = P15_41739; ({ const Value t77446[] = {({ const Value t77447[] = {Value((num(x_41740) - f5079(12.0, s2_41743))), Value((y_41741 - f5079(20.0, s2_41743))), add(x_41740, Value(f5079(12.0, s2_41743))), Value((y_41741 - f5079(14.0, s2_41743))), Value(1.0)}; call(G.bx3_4223, undefined, t77447, uint32_t(5)); }), TX(2685), Value(0.8)}; invoke(t77445, NM(202), SITE(47935), t77446, uint32_t(3)); }); });
}
}
Value h4_41747 = ({ const Value t77448[] = {x_41740, Value(y_41741), Value(f5079(14.0, s2_41743)), Value(f5079(15.0, s2_41743))}; call(G.ov3_4224, undefined, t77448, uint32_t(4)); });
if (!truthy(front6_41742)) {
(void)({ const Value t77449 = get(P15_41739, NM(160), SITE(47936)); invoke(t77449, NM(35), SITE(47937), nullptr, uint32_t(0)); });
}
(void)({ const Value t77450 = P15_41739; ({ const Value t77451[] = {h4_41747, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t77450, NM(202), SITE(47938), t77451, uint32_t(2)); }); });
if (truthy(front6_41742)) {
{
(void)({ const Value t77452 = P15_41739; ({ const Value t77453[] = {({ const Value t77454[] = {x_41740, Value((y_41741 - f5079(0.6, s2_41743))), Value(f5079(11.0, s2_41743)), Value(f5079(10.6, s2_41743))}; call(G.ov3_4224, undefined, t77454, uint32_t(4)); }), G.VISOR2_4339}; invoke(t77452, NM(202), SITE(47939), t77453, uint32_t(2)); }); });
(void)({ const Value t77455 = P15_41739; ({ const Value t77456[] = {({ const Value t77457[] = {x_41740, Value((y_41741 - f5079(0.6, s2_41743))), Value(f5079(11.0, s2_41743)), Value(f5079(10.6, s2_41743))}; call(G.ov3_4224, undefined, t77457, uint32_t(4)); }), Value((y_41741 - f5079(11.0, s2_41743))), Value((y_41741 + f5079(10.0, s2_41743))), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.5), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.45)})})}; invoke(t77455, NM(266), SITE(47940), t77456, uint32_t(4)); }); });
(void)({ const Value t77458 = P15_41739; ({ const Value t77459[] = {({ const Value t77460[] = {x_41740, Value((y_41741 - f5079(0.6, s2_41743))), Value(f5079(11.0, s2_41743)), Value(f5079(10.6, s2_41743))}; call(G.ov3_4224, undefined, t77460, uint32_t(4)); }), Value(0.7), TX(2634), Value(0.8)}; invoke(t77458, NM(204), SITE(47941), t77459, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t77461 = get(P15_41739, NM(160), SITE(47942)); invoke(t77461, NM(40), SITE(47943), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t77462 = P15_41739; ({ const Value t77463[] = {h4_41747, Value((y_41741 - f5079(15.0, s2_41743))), Value((y_41741 + f5079(15.0, s2_41743))), (truthy(front6_41742) ? listed({listed({Value(0.0), TX(246), Value(0.12)}), listed({Value(1.0), TX(246), Value(0.0)})}) : listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.1)})}))}; invoke(t77462, NM(266), SITE(47944), t77463, uint32_t(4)); }); });
(void)({ const Value t77464 = P15_41739; ({ const Value t77465[] = {h4_41747, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t77464, NM(204), SITE(47945), t77465, uint32_t(4)); }); });
return undefined;
}
// roofglass 127618
Value f5082(Value P15_41759) { Globals& G = *now_; 
Value d_41760 = TX(2691);
(void)({ const Value t77532 = P15_41759; ({ const Value t77533[] = {d_41760, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t77532, NM(202), SITE(47974), t77533, uint32_t(2)); }); });
(void)({ const Value t77534 = P15_41759; ({ const Value t77535[] = {d_41760, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t77534, NM(266), SITE(47975), t77535, uint32_t(4)); }); });
for (Walk t77536(listed({Value(0.0), Value(40.0), Value(80.0)})); t77536.next();) { Value x_41761 = t77536.now();
(void)({ const Value t77537 = P15_41759; ({ const Value t77538[] = {glue({TX(264), Value((num(x_41761) * 1.2)), TX(2692), ({ const Value t77539[] = {Value((num(x_41761) * 0.95))}; call(G.N4_4220, undefined, t77539, uint32_t(1)); }), TX(2693)}), Value(2.4), TX(293), Value(1.0)}; invoke(t77537, NM(579), SITE(47976), t77538, uint32_t(4)); }); });
}
return undefined;
}
// lens3 141723
Value w5125(const Call& c) { Globals& G = *now_; (void)c;     const Value t77876 = c[0]; needObject(t77876); Value yaw_41978 = get(t77876, NM(805), SITE(48195)); Value pitch_41979 = get(t77876, NM(190), SITE(48196)); Value t77877 = get(t77876, NM(574), SITE(48197)); if (t77877.undef()) t77877 = Value(0.0); Value roll5_41980 = t77877; Value F7_41981 = get(t77876, NM(312), SITE(48198)); Value asp_41982 = get(t77876, NM(1938), SITE(48199)); Value t77878 = get(t77876, NM(653), SITE(48200)); if (t77878.undef()) t77878 = Value(0.0); Value cy_41983 = t77878; Value t77879 = get(t77876, NM(218), SITE(48201)); if (t77879.undef()) t77879 = Value(0.35); Value near14_41984 = t77879; Value t77880 = get(t77876, NM(363), SITE(48202)); if (t77880.undef()) t77880 = Value(60000.0); Value far8_41985 = t77880; 
double cy__41986 = std::cos(num(yaw_41978)); double sy_41987 = std::sin(num(yaw_41978)); double cp_41988 = std::cos(num(pitch_41979)); double sp_41989 = std::sin(num(pitch_41979)); double cr_41990 = std::cos(num(roll5_41980)); double sr_41991 = std::sin(num(roll5_41980));
Box* X_41992 = box(listed({Value(cy__41986), Value(0.0), Value(sy_41987)})); Value f3_41993 = listed({Value((sy_41987 * cp_41988)), Value(sp_41989), Value(((-cy__41986) * cp_41988))}); Box* Y_41994 = box(listed({Value(((-sy_41987) * sp_41989)), Value(cp_41988), Value((cy__41986 * sp_41989))}));
Value X12_41995 = ({ const Value t77881 = X_41992->v; ({ const Value t77882[] = {Value(function(w5126, "", 2, {Value(cr_41990), Value(reinterpret_cast<uint64_t>(Y_41994), 0), Value(sr_41991)}, 2))}; invoke(t77881, NM(16), SITE(48203), t77882, uint32_t(1)); }); }); Value Y12_41996 = ({ const Value t77883 = Y_41994->v; ({ const Value t77884[] = {Value(function(w5127, "", 2, {Value(cr_41990), Value(reinterpret_cast<uint64_t>(X_41992), 0), Value(sr_41991)}, 2))}; invoke(t77883, NM(16), SITE(48204), t77884, uint32_t(1)); }); });
(void)(X_41992->v = X12_41995);
(void)(Y_41994->v = Y12_41996);
Value m3_41997 = call(G.M42_4656, undefined, nullptr, uint32_t(0)); double a2_41998 = ({ Value t77885 = add(far8_41985, near14_41984); (num(t77885) / (num(far8_41985) - num(near14_41984))); }); double b_41999 = ({ double t77886 = (((-2.0) * num(far8_41985)) * num(near14_41984)); (t77886 / (num(far8_41985) - num(near14_41984))); });
{ double i_42004 = 0.0;
for (; (i_42004 < 3.0); (i_42004 = (i_42004 + 1.0))) {
{
(void)({ double t77890 = (i_42004 * 4.0); ({ const double t77889 = (num(({ Value t77888 = X_41992->v; element(t77888, i_42004); })) * num(F7_41981)); put(m3_41997, Value(t77890), Value(t77889)); t77889; }); });
(void)({ double t77894 = ((i_42004 * 4.0) + 1.0); ({ const double t77893 = ({ double t77892 = ((num(({ Value t77891 = Y_41994->v; element(t77891, i_42004); })) * num(F7_41981)) * num(asp_41982)); (t77892 + (num(cy_41983) * num(element(f3_41993, i_42004)))); }); put(m3_41997, Value(t77894), Value(t77893)); t77893; }); });
(void)({ double t77896 = ((i_42004 * 4.0) + 2.0); ({ const double t77895 = (num(element(f3_41993, i_42004)) * a2_41998); put(m3_41997, Value(t77896), Value(t77895)); t77895; }); });
(void)({ double t77898 = ((i_42004 * 4.0) + 3.0); ({ const Value t77897 = element(f3_41993, i_42004); put(m3_41997, Value(t77898), t77897); t77897; }); });
}
} }
(void)({ const double t77899 = b_41999; put(m3_41997, Value(14.0), Value(t77899)); t77899; });
(void)({ const double t77902 = ({ const double t77901 = ({ const double t77900 = 0.0; put(m3_41997, Value(15.0), Value(t77900)); t77900; }); put(m3_41997, Value(13.0), Value(t77901)); t77901; }); put(m3_41997, Value(12.0), Value(t77902)); t77902; });
return m3_41997;
}
// glyph 150512
double f5216(Value x_42847, Value i_42848, double px3_42849, Value py2_42850, double k_42851, Value dist_42852, Value o_42853) { Globals& G = *now_; if (missing(o_42853)) o_42853 = Value(object()); 
Value a2_42854 = element(G.ART_1027, i_42848); Value q2_42855 = ({ const Value t79672 = get(a2_42854, NM(1960), SITE(49384)); !t79672.none() ? t79672 : get(a2_42854, NM(752), SITE(49385)); }); Value nose2_42856 = add(q2_42855, Value(({ double t79674 = (num(get(a2_42854, NM(752), SITE(49386))) - num(q2_42855)); (t79674 * num(({ const Value t79673 = get(o_42853, NM(693), SITE(49387)); truthy(t79673) ? t79673 : Value(0.0); }))); })));
(void)({ double t79678 = (px3_42849 - (num(nose2_42856) * k_42851)); f1941(x_42847, i_42848, Value(t79678), py2_42850, Value(k_42851), made(SHAPE(763), {({ Value t79676; t79676 = ({ const Value t79677 = get(o_42853, NM(297), SITE(49388)); if (t79677.none()) goto L79675; get(t79677, NM(160), SITE(49389)); }); L79675: t79676; })})); });
(void)({ double t79680 = (px3_42849 - (num(nose2_42856) * k_42851)); f675(x_42847, i_42848, Value(t79680), py2_42850, Value(k_42851), ({ Obj* t79679 = object(2); t79679->put(NM(574), Value((num(dist_42852) / num(get(element(get(a2_42854, NM(597), SITE(49390)), 0.0), NM(158), SITE(49391)))))); copyInto(t79679, o_42853); Value{t79679}; })); });
return (num(lengthOf(a2_42854, SITE(49392))) * k_42851);
}
// function 151903
Value w5249(const Call& c) { (void)c;   const double d_42979 = num(c.fn->held_()[0]);  Value p_42981 = c[0]; 
return Value(less(p_42981, Value(d_42979), 3));
}
// two9 158561
Value w5297(const Call& c) { Globals& G = *now_; (void)c;     Value x_43234 = c[0]; Value L5_43235 = c[1]; Value l_43236 = c[2]; Value X_43237 = c[3]; Value e_43238 = c[4]; Value y_43239 = c[5]; Value t80426 = c[6]; if (t80426.undef()) t80426 = Value(object()); const Value t80427 = t80426; needObject(t80427); Value grey2_43240 = get(t80427, NM(1232), SITE(49937)); Value t80428 = get(t80427, NM(2009), SITE(49938)); if (t80428.undef()) t80428 = Value(19.0); Value fz_43241 = t80428; 
(void)({ const Value t80429[] = {x_43234, L5_43235, l_43236, e_43238, Value((num(y_43239) - 37.0)), made(SHAPE(784), {grey2_43240})}; call(G.big3_7855, undefined, t80429, uint32_t(6)); });
(void)({ const Value t80430[] = {x_43234, ({ const Value t80431 = listed({TX(13), TX(2872), TX(2875), TX(2882)}); ({ const Value t80432[] = {Value(function(w5298, "", 1, {L5_43235}, 2))}; invoke(t80431, NM(16), SITE(49939), t80432, uint32_t(1)); }); }), X_43237, e_43238, y_43239, made(SHAPE(785), {grey2_43240, fz_43241, Value(40.0), Value(1.0)})}; call(G.row5_7859, undefined, t80430, uint32_t(6)); });
return undefined;
}
// touch2 163337
bool f5345(Value l_43522, double n3_43523, Value dt_43524, Value track3_43525, Value damage_43526, Value hit3_43527, double free4_43528) { Globals& G = *now_; if (missing(free4_43528)) free4_43528 = 2.0; 
(void)(G.FREE2_5340 = free4_43528);
(void)(G.T4_5339 = add(G.T4_5339, dt_43524));
{ double i_43530 = 1.0;
for (; (i_43530 < n3_43523); (i_43530 = (i_43530 + 1.0))) {
{
Value o_43531 = element(l_43522, i_43530);
double j_43532 = (i_43530 - 1.0);
while (((j_43532 >= 0.0) && ({ Value t80939 = get(element(l_43522, j_43532), NM(78), SITE(50374)); less(t80939, get(o_43531, NM(78), SITE(50375)), 1); }))) {
{
(void)({ double t80941 = (j_43532 + 1.0); ({ const Value t80940 = element(l_43522, j_43532); put(l_43522, Value(t80941), t80940); t80940; }); });
(j_43532 = (j_43532 - 1.0));
}
}
(void)({ const Value t80942 = o_43531; put(l_43522, Value((j_43532 + 1.0)), t80942); t80942; });
}
} }
bool any2_43529 = false;
{ double round14_43533 = 0.0;
for (; (round14_43533 < 4.0); (round14_43533 = (round14_43533 + 1.0))) {
{
bool more8_43534 = false;
{ double i_43535 = 0.0;
for (; (i_43535 < n3_43523); (i_43535 = (i_43535 + 1.0))) {
{
Value a2_43536 = element(l_43522, i_43535);
{ double j_43537 = (i_43535 + 1.0);
for (; (j_43537 < n3_43523); (j_43537 = (j_43537 + 1.0))) {
{
Value b_43538 = element(l_43522, j_43537); double ds_43539 = ({ Value t80946 = get(b_43538, NM(78), SITE(50376)); (num(t80946) - num(get(a2_43536, NM(78), SITE(50377)))); });
if ((ds_43539 > 26.0)) {
break;
}
double hs_43540 = (num(({ Value t80947 = get(a2_43536, NM(59), SITE(50378)); add(t80947, get(b_43538, NM(59), SITE(50379))); })) / 2.0); double ox_43541 = (hs_43540 - std::fabs(ds_43539));
if ((ox_43541 <= 0.0)) {
continue;
}
Value hw_43542 = ({ Value t80950 = ({ const Value t80948[] = {a2_43536}; call(G.halfWide_5337, undefined, t80948, uint32_t(1)); }); add(t80950, ({ const Value t80949[] = {b_43538}; call(G.halfWide_5337, undefined, t80949, uint32_t(1)); })); }); double dy_43543 = ({ Value t80951 = get(b_43538, NM(8), SITE(50380)); (num(t80951) - num(get(a2_43536, NM(8), SITE(50381)))); }); double oy_43544 = (num(hw_43542) - std::fabs(dy_43543));
if ((oy_43544 <= 0.0)) {
continue;
}
(void)(more8_43534 = (any2_43529 = true));
if (!truthy(round14_43533)) {
(void)f5347(a2_43536, b_43538, ds_43539, dy_43543, ox_43541, oy_43544, hs_43540, hw_43542, dt_43524, damage_43526, hit3_43527);
} else {
(void)f5349(a2_43536, b_43538, ds_43539, dy_43543, ox_43541, oy_43544, hs_43540, hw_43542, undefined);
}
}
} }
}
} }
{ double i_43545 = 0.0;
for (; (i_43545 < n3_43523); (i_43545 = (i_43545 + 1.0))) {
(void)({ Value t80953 = element(l_43522, i_43545); f5350(t80953, track3_43525, damage_43526, round14_43533); });
} }
if (!more8_43534) {
break;
}
}
} }
if (any2_43529) {
(void)f5351(l_43522, n3_43523);
}
return any2_43529;
}
// worthOf 164686
Value f5432(Value e_44021, Box* round53_43774) { Globals& G = *now_; 
return ({ const Value t81783[] = {Value((({ double t81787 = ({ double t81786 = ({ double t81785 = G.SHARE5_5400; (t81785 * num(get(get(get(({ Value t81784 = G.KITS_126; element(t81784, get(e_44021, NM(164), SITE(51296))); }), NM(131), SITE(51297)), NM(1527), SITE(51298)), NM(517), SITE(51299)))); }); (t81786 * (truthy(get(e_44021, NM(1845), SITE(51300))) ? 0.6 : 1.0)); }); (t81787 * num(get(e_44021, NM(2094), SITE(51301)))); }) / 100.0))}; call(round53_43774->v, undefined, t81783, uint32_t(1)); });
}
// start3 164742
Value f5437(Value s2_44027, Value c2_44028, Value e_44029, Box* bodily_43801, Box* OWNED2_43800, Box* FAULTS2_43743) { 
(void)f5435(c2_44028, bodily_43801, OWNED2_43800, FAULTS2_43743);
(void)({ const Value t81801 = ({ const Value t81799 = get(s2_44027, NM(2110), SITE(51314)); ({ const Value t81800[] = {Value(function(w5438, "", 1, {c2_44028}, 2))}; invoke(t81799, NM(53), SITE(51315), t81800, uint32_t(1)); }); }); set(s2_44027, NM(2110), t81801, SITE(51316)); t81801; });
(void)({ const Value t81805 = made(SHAPE(832), {get(e_44029, NM(164), SITE(51317)), e_44029, Value(array()), Value(!!truthy(({ Value t81803; t81803 = ({ const Value t81804 = get(e_44029, NM(702), SITE(51318)); if (t81804.none()) goto L81802; get(t81804, NM(710), SITE(51319)); }); L81802: t81803; }))), Value(array())}); set(c2_44028, NM(487), t81805, SITE(51320)); t81805; });
return undefined;
}
// function 164744
Value w5438(const Call& c) { (void)c;   const Value c2_44028 = c.fn->held_()[0];  Value g_44030 = c[0]; 
return Value(({ Value t81806 = get(g_44030, NM(1099), SITE(51321)); !equal(t81806, get(c2_44028, NM(50), SITE(51322))); }));
}
// function 166080
Value w5516(const Call& c) { Globals& G = *now_; (void)c;   const Value p_44267 = c.fn->held_()[0]; const Value x_44266 = c.fn->held_()[1];  Value k2_44269 = c[0]; 
Value c2_44270 = element(G.SCENES_5414, k2_44269);
return ({ const bool t82415 = ((truthy(p_44267) ? ({ Value t82407 = element(p_44267, k2_44269); less(t82407, get(x_44266, NM(146), SITE(51891)), 2); }) : (({ Value t82408 = get(c2_44270, NM(146), SITE(51892)); less(t82408, get(x_44266, NM(146), SITE(51893)), 2); }) && ({ Value t82410 = get(x_44266, NM(146), SITE(51894)); less(t82410, ({ const Value t82409 = get(c2_44270, NM(1042), SITE(51895)); truthy(t82409) ? t82409 : get(c2_44270, NM(146), SITE(51896)); }), 2); }))) && ({ Value t82411 = element(get(x_44266, NM(248), SITE(51897)), k2_44269); equal(t82411, ({ 0.0; undefined; })); })); !t82415 ? Value(t82415) : ({ const bool t82414 = !truthy(get(c2_44270, NM(322), SITE(51898))); t82414 ? Value(t82414) : ({ const Value t82412 = c2_44270; ({ const Value t82413[] = {x_44266}; invoke(t82412, NM(322), SITE(51899), t82413, uint32_t(1)); }); }); }); });
}
// drop 166369
Value w5553(const Call& c) { (void)c;   const Value free4_44316 = c.fn->held_()[0]; const Value need3_44305 = c.fn->held_()[1]; const Value stamp3_44304 = c.fn->held_()[2];  Value s2_44394 = c[0]; 
(void)({ const Value t82585[] = {s2_44394}; call(free4_44316, undefined, t82585, uint32_t(1)); });
(void)({ const Value t82586[] = {({ Value t82588; t82588 = ({ const Value t82589 = get(s2_44394, NM(2016), SITE(52062)); if (t82589.none()) goto L82587; get(t82589, NM(586), SITE(52063)); }); L82587: t82588; }), TX(3258)}; call(need3_44305, undefined, t82586, uint32_t(2)); });
(void)f5546(s2_44394, stamp3_44304);
(void)({ const Value t82590 = null; set(get(s2_44394, NM(2016), SITE(52064)), NM(586), t82590, SITE(52065)); t82590; });
return undefined;
}
// settle 166418
Value w5557(const Call& c) { Globals& G = *now_; (void)c;   const Value need3_44305 = c.fn->held_()[0]; const Value own9_44317 = c.fn->held_()[1]; const Value CARS7_44302 = c.fn->held_()[2]; const Value simOf2_44313 = c.fn->held_()[3]; const Value D10_44301 = c.fn->held_()[4]; const Value round53_44311 = c.fn->held_()[5]; const Value prize2_44308 = c.fn->held_()[6]; const Value known5_44309 = c.fn->held_()[7]; const Value pay3_44307 = c.fn->held_()[8]; const Value stamp3_44304 = c.fn->held_()[9]; const Value the2_44319 = c.fn->held_()[10]; const Value money2_44310 = c.fn->held_()[11]; const Value The2_44320 = c.fn->held_()[12]; const Value cap5_44321 = c.fn->held_()[13]; const Value note2_44306 = c.fn->held_()[14];  Value s2_44409 = c[0]; Value res_44410 = c[1]; 
Value e_44411 = get(s2_44409, NM(2200), SITE(52115)); Value W9_44412 = get(s2_44409, NM(2016), SITE(52116));
(void)({ const Value t82632[] = {Value((equal(({ Value t82634; t82634 = ({ const Value t82635 = e_44411; if (t82635.none()) goto L82633; get(t82635, NM(57), SITE(52117)); }); L82633: t82634; }), TX(3260)) && equal(get(e_44411, NM(1865), SITE(52118)), TX(2344)))), TX(3263)}; call(need3_44305, undefined, t82632, uint32_t(2)); });
(void)eraseName(e_44411, NM(1048));
(void)eraseName(e_44411, NM(1554));
(void)({ const Value t82636 = Value(array()); set(s2_44409, NM(2199), t82636, SITE(52119)); t82636; });
Value c2_44413 = ({ const Value t82637[] = {s2_44409, get(e_44411, NM(2197), SITE(52120))}; call(own9_44317, undefined, t82637, uint32_t(2)); }); Value C7_44414 = element(CARS7_44302, get(c2_44413, NM(141), SITE(52121))); Value k_44415 = ({ const Value t82638[] = {get(e_44411, NM(50), SITE(52122))}; call(G.courseIn_5444, undefined, t82638, uint32_t(1)); }); Value was_44416 = made(SHAPE(861), {get(c2_44413, NM(1968), SITE(52123)), get(c2_44413, NM(1975), SITE(52124)), get(c2_44413, NM(2096), SITE(52125))}); Value start3_44417 = ({ const Value t82639[] = {s2_44409, c2_44413}; call(simOf2_44313, undefined, t82639, uint32_t(2)); }); Value km_44418 = ({ const Value t82640[] = {Value(({ const double t82641 = num(get(res_44410, NM(1607), SITE(52126))); truthy(t82641) ? t82641 : 0.0; })), Value(0.0), Value(((num(get(k_44415, NM(59), SITE(52127))) / 1000.0) + 3.0))}; call(G.clamp38_5441, undefined, t82640, uint32_t(3)); }); bool quit_44419 = equal(get(res_44410, NM(590), SITE(52128)), TX(3264)); bool out10_44420 = !!truthy(get(res_44410, NM(590), SITE(52129)));
double r_44422 = ({ double t82647 = ({ double t82644 = (num(km_44418) / G.UNIT_5438); (t82644 * num(({ const Value t82642 = D10_44301; ({ const Value t82643[] = {s2_44409}; invoke(t82642, NM(2201), SITE(52130), t82643, uint32_t(1)); }); }))); }); (t82647 * num(({ const Value t82645 = D10_44301; ({ const Value t82646[] = {c2_44413}; invoke(t82645, NM(2202), SITE(52131), t82646, uint32_t(1)); }); }))); });
(void)({ const Value t82648 = c2_44413; const Value t82650 = get(t82648, NM(1968), SITE(52132)); const double t82651 = (num(t82650) - ({ double t82660 = f5558(TX(1467), get(res_44410, NM(1968), SITE(52133)), start3_44417); (t82660 + ({ double t82659 = ({ double t82657 = ({ double t82654 = (num(get(C7_44414, NM(156), SITE(52134))) * r_44422); (t82654 * num(({ const Value t82652 = D10_44301; ({ const Value t82653[] = {c2_44413, TX(2990)}; invoke(t82652, NM(2203), SITE(52135), t82653, uint32_t(2)); }); }))); }); (t82657 * num(({ const Value t82655 = D10_44301; ({ const Value t82656[] = {c2_44413}; invoke(t82655, NM(2204), SITE(52136), t82656, uint32_t(1)); }); }))); }); (t82659 * num(({ const Value t82658 = get(c2_44413, NM(2097), SITE(52137)); truthy(t82658) ? t82658 : Value(1.0); }))); })); })); set(t82648, NM(1968), Value(t82651), SITE(52138)); t82651; });
(void)({ const Value t82661 = c2_44413; const Value t82663 = get(t82661, NM(1975), SITE(52139)); const double t82664 = (num(t82663) - ({ double t82667 = f5558(TX(2968), get(res_44410, NM(1975), SITE(52140)), start3_44417); (t82667 + ((0.38 * r_44422) * num(({ const Value t82665 = D10_44301; ({ const Value t82666[] = {c2_44413, TX(60)}; invoke(t82665, NM(2203), SITE(52141), t82666, uint32_t(2)); }); })))); })); set(t82661, NM(1975), Value(t82664), SITE(52142)); t82664; });
(void)({ const Value t82668 = c2_44413; const Value t82670 = get(t82668, NM(2096), SITE(52143)); const double t82671 = (num(t82670) - (0.5 * r_44422)); set(t82668, NM(2096), Value(t82671), SITE(52144)); t82671; });
if (truthy(get(C7_44414, NM(2095), SITE(52145)))) {
(void)({ const double t82672 = (truthy(get(res_44410, NM(2098), SITE(52147))) ? 0.0 : Jmax(0.0, (num(get(c2_44413, NM(2098), SITE(52146))) - (0.35 * r_44422)))); set(c2_44413, NM(2098), Value(t82672), SITE(52148)); t82672; });
}
(void)({ Value t82678 = get(c2_44413, NM(1422), SITE(52155)); ({ const double t82677 = (truthy(get(res_44410, NM(2205), SITE(52154))) ? 0.0 : Jmax(0.0, ({ Value t82676 = get(get(c2_44413, NM(1422), SITE(52149)), NM(12), SITE(52150)); (num(t82676) - ({ double t82675 = (f5558(TX(3265), get(res_44410, NM(1422), SITE(52151)), start3_44417) * 0.5); Jmax(t82675, (({ double t82674 = (num(km_44418) * G.RACEKM_5437); (t82674 / num(({ Value t82673 = G.TYREKM_5440; element(t82673, get(get(c2_44413, NM(1422), SITE(52152)), NM(57), SITE(52153))); }))); }) * 100.0)); })); }))); set(t82678, NM(12), Value(t82677), SITE(52156)); t82677; }); });
if (!looseEqual(get(c2_44413, NM(2108), SITE(52157)), null)) {
(void)({ const double t82679 = Jround(num(add(add(get(c2_44413, NM(2108), SITE(52158)), km_44418), Value(2.0)))); set(c2_44413, NM(2108), Value(t82679), SITE(52159)); t82679; });
}
(void)({ const Value t82680 = D10_44301; ({ const Value t82681[] = {c2_44413, Value(0.05)}; invoke(t82680, NM(2055), SITE(52160), t82681, uint32_t(2)); }); });
(void)({ const Value t82682 = D10_44301; ({ const Value t82683[] = {s2_44409, c2_44413, Value(1.0)}; invoke(t82682, NM(1198), SITE(52161), t82683, uint32_t(3)); }); });
Value broke_44423 = ({ const Value t82684 = listed({TX(1467), TX(2968)}); ({ const Value t82685[] = {Value(function(w5559, "", 1, {c2_44413}, 2))}; invoke(t82684, NM(53), SITE(52162), t82685, uint32_t(1)); }); }); Value lose_44424 = ({ const Value t82686[] = {Value((100.0 - num(({ const Value t82687 = get(res_44410, NM(2006), SITE(52163)); !t82687.none() ? t82687 : Value(100.0); })))), Value(0.0), Value(100.0)}; call(G.clamp38_5441, undefined, t82686, uint32_t(3)); });
double bill_44425 = ((({ double t82689 = (less(lose_44424, Value(4.0), 0) ? 0.0 : (num(lose_44424) * G.BENT_5439)); (t82689 * ({ Value t82688 = get(C7_44414, NM(2206), SITE(52164)); (num(t82688) - num(get(C7_44414, NM(2207), SITE(52165)))); })); }) / 55.0) * 1.9);
if (truthy(({ const Value t82690 = broke_44423; ({ const Value t82691[] = {TX(1467)}; invoke(t82690, NM(306), SITE(52166), t82691, uint32_t(1)); }); }))) {
(void)(bill_44425 = ({ double t82692 = bill_44425; (t82692 + (num(get(C7_44414, NM(2093), SITE(52167))) * 0.3)); }));
}
if (truthy(({ const Value t82693 = broke_44423; ({ const Value t82694[] = {TX(2968)}; invoke(t82693, NM(306), SITE(52168), t82694, uint32_t(1)); }); }))) {
(void)(bill_44425 = ({ double t82695 = bill_44425; (t82695 + (num(get(C7_44414, NM(113), SITE(52169))) * 0.3)); }));
}
for (Walk t82696(listed({TX(1467), TX(2968), TX(2969)})); t82696.next();) { Value f3_44444 = t82696.now();
(void)({ const double t82698 = ({ double t82697 = Jmin(num(element(was_44416, f3_44444)), 12.0); Jmax(t82697, num(element(c2_44413, f3_44444))); }); put(c2_44413, f3_44444, Value(t82698)); t82698; });
}
(void)(bill_44425 = (truthy(bill_44425) ? Jmax(15.0, num(({ const Value t82699[] = {Value(bill_44425)}; call(round53_44311, undefined, t82699, uint32_t(1)); }))) : 0.0));
bool wreck3_44426 = ((out10_44420 && !quit_44419) || less(lengthOf(broke_44423, SITE(52170)), Value(0.0), 1)); Value paid2_44427 = ((wreck3_44426 || out10_44420) ? Value(0.0) : ({ const Value t82701 = ({ Value t82700 = get(e_44411, NM(2193), SITE(52171)); element(t82700, (num(get(res_44410, NM(1098), SITE(52172))) - 1.0)); }); truthy(t82701) ? t82701 : Value(0.0); }));
if (equal(get(res_44410, NM(113), SITE(52173)), Value(2.0))) {
(void)({ const bool t82702 = true; set(e_44411, NM(2096), Value(t82702), SITE(52174)); t82702; });
}
({ const Value t82703 = W9_44412; const Value t82705 = get(t82703, NM(146), SITE(52175)); const double t82706 = (num(t82705) + 1.0); set(t82703, NM(146), Value(t82706), SITE(52176)); t82706; });
(void)({ const Value t82707 = get(W9_44412, NM(2091), SITE(52177)); ({ const Value t82708[] = {Value((wreck3_44426 ? 1.0 : 0.0))}; invoke(t82707, NM(2), SITE(52178), t82708, uint32_t(1)); }); });
if (less(lengthOf(get(W9_44412, NM(2091), SITE(52179)), SITE(52180)), Value(5.0), 1)) {
(void)({ const Value t82709 = get(W9_44412, NM(2091), SITE(52181)); invoke(t82709, NM(272), SITE(52182), nullptr, uint32_t(0)); });
}
Value got_44428 = (truthy(paid2_44427) ? ({ const Value t82710[] = {s2_44409, paid2_44427}; call(prize2_44308, undefined, t82710, uint32_t(2)); }) : Value(0.0)); bool won_44429 = (!out10_44420 && equal(get(res_44410, NM(1098), SITE(52183)), Value(1.0)));
if (won_44429) {
({ const Value t82711 = W9_44412; const Value t82713 = get(t82711, NM(2180), SITE(52184)); const double t82714 = (num(t82713) + 1.0); set(t82711, NM(2180), Value(t82714), SITE(52185)); t82714; });
}
(void)({ const Value t82715[] = {s2_44409, (out10_44420 ? Value(0.0) : ({ const Value t82717 = ({ Value t82716 = listed({Value(2.0), Value(0.8), Value(0.4)}); element(t82716, (num(get(res_44410, NM(1098), SITE(52186))) - 1.0)); }); !t82717.none() ? t82717 : Value(0.2); }))}; call(known5_44309, undefined, t82715, uint32_t(2)); });
double fuel2_44430 = ({ double t82722 = Jmax(0.0, num(get(s2_44409, NM(2064), SITE(52187)))); Jmin(t82722, Jround(({ double t82721 = ({ const double t82718 = num(get(res_44410, NM(2208), SITE(52188))); truthy(t82718) ? t82718 : 0.0; }); (t82721 * num(({ const Value t82719 = D10_44301; ({ const Value t82720[] = {s2_44409, get(e_44411, NM(79), SITE(52189))}; invoke(t82719, NM(2209), SITE(52190), t82720, uint32_t(2)); }); }))); }))); });
if (truthy(fuel2_44430)) {
(void)({ const Value t82723[] = {s2_44409, Value((-fuel2_44430)), TX(41)}; call(pay3_44307, undefined, t82723, uint32_t(3)); });
}
double mine6_44431 = ({ double t82725 = Jround((bill_44425 / 2.0)); Value t82726 = get(e_44411, NM(125), SITE(52191)); Jmin(Jmin(t82725, num(t82726)), Jmax(0.0, ({ Value t82724 = get(s2_44409, NM(2064), SITE(52192)); (num(t82724) - G.KEEP7_5443); }))); });
if (truthy(mine6_44431)) {
(void)({ const Value t82727[] = {s2_44409, Value((-mine6_44431)), TX(3266)}; call(pay3_44307, undefined, t82727, uint32_t(3)); });
}
double tow_44432 = (wreck3_44426 ? ({ double t82729 = G.TOW2_5442; Jmin(t82729, Jmax(0.0, ({ Value t82728 = get(s2_44409, NM(2064), SITE(52193)); (num(t82728) - G.KEEP7_5443); }))); }) : 0.0);
if (truthy(tow_44432)) {
(void)({ const Value t82730[] = {s2_44409, Value((-tow_44432)), TX(3267)}; call(pay3_44307, undefined, t82730, uint32_t(3)); });
}
Value old3_44433 = ({ Value t82731 = get(W9_44412, NM(2179), SITE(52194)); element(t82731, get(e_44411, NM(50), SITE(52195))); }); bool best2_44434 = ((!out10_44420 && less(get(res_44410, NM(154), SITE(52196)), Value(0.0), 1)) && (!truthy(old3_44433) || ({ Value t82732 = get(res_44410, NM(154), SITE(52197)); less(t82732, element(old3_44433, 0.0), 0); })));
if (best2_44434) {
(void)({ Value t82734 = get(W9_44412, NM(2179), SITE(52200)); Value t82735 = get(e_44411, NM(50), SITE(52201)); ({ const Value t82733 = listed({Value((Jround((num(get(res_44410, NM(154), SITE(52198))) * 10.0)) / 10.0)), get(c2_44413, NM(141), SITE(52199))}); put(t82734, t82735, t82733); t82733; }); });
}
Value his2_44435 = ({ const Value t82739 = get(e_44411, NM(1866), SITE(52202)); !truthy(t82739) ? t82739 : ({ const Value t82737 = ({ const Value t82736 = get(res_44410, NM(813), SITE(52203)); truthy(t82736) ? t82736 : Value(array()); }); ({ const Value t82738[] = {Value(function(w5560, "", 1, {e_44411}, 2))}; invoke(t82737, NM(381), SITE(52204), t82738, uint32_t(1)); }); }); }); bool beat3_44436 = ((!!truthy(his2_44435) && !out10_44420) && (!!truthy(get(his2_44435, NM(590), SITE(52205))) || ({ Value t82740 = get(his2_44435, NM(1098), SITE(52206)); less(t82740, get(res_44410, NM(1098), SITE(52207)), 1); })));
if (truthy(get(e_44411, NM(1866), SITE(52208)))) {
{
Value m3_44446 = ({ const Value t82742 = get(W9_44412, NM(2170), SITE(52209)); const Value t82743 = get(e_44411, NM(1866), SITE(52210)); Value t82741 = element(t82742, t82743); if (!truthy(t82741)) { t82741 = listed({Value(0.0), Value(0.0)}); put(t82742, t82743, t82741); } t82741; });
({ const Value t82744 = m3_44446; const Value t82745 = Value((beat3_44436 ? 0.0 : 1.0)); const Value t82746 = element(t82744, t82745); const double t82747 = (num(t82746) + 1.0); put(t82744, t82745, Value(t82747)); t82747; });
(void)({ const Value t82749 = element(({ Value t82748 = G.MEET_5430; element(t82748, get(e_44411, NM(1866), SITE(52211))); }), (beat3_44436 ? TX(3268) : TX(3269))); set(e_44411, NM(2210), t82749, SITE(52212)); t82749; });
}
}
(void)({ const Value t82750 = TX(2864); set(e_44411, NM(1865), t82750, SITE(52213)); t82750; });
(void)({ const bool t82751 = won_44429; set(e_44411, NM(2211), Value(t82751), SITE(52214)); t82751; });
(void)({ const Value t82764 = made(SHAPE(862), {get(res_44410, NM(1098), SITE(52215)), get(res_44410, NM(329), SITE(52216)), ({ const Value t82752 = get(res_44410, NM(590), SITE(52217)); truthy(t82752) ? t82752 : TX(2); }), (out10_44420 ? null : get(res_44410, NM(154), SITE(52218))), Value(Jround(num(({ const Value t82753 = get(res_44410, NM(13), SITE(52219)); truthy(t82753) ? t82753 : Value(0.0); })))), Value(Jround(num(lose_44424))), ({ const Value t82754 = get(res_44410, NM(1952), SITE(52220)); truthy(t82754) ? t82754 : Value(0.0); }), Value(!!truthy(get(res_44410, NM(2213), SITE(52221)))), Value((Jround((num(km_44418) * 10.0)) / 10.0)), ({ const Value t82758 = ({ Value t82756; t82756 = ({ const Value t82757 = old3_44433; if (t82757.none()) goto L82755; element(t82757, 0.0); }); L82755: t82756; }); truthy(t82758) ? t82758 : Value(0.0); }), Value(best2_44434), ({ const Value t82762 = ({ const Value t82760 = ({ const Value t82759 = get(res_44410, NM(813), SITE(52222)); truthy(t82759) ? t82759 : Value(array()); }); ({ const Value t82761[] = {Value(0.0), Value(4.0)}; invoke(t82760, NM(232), SITE(52223), t82761, uint32_t(2)); }); }); ({ const Value t82763[] = {Value(function(w5561, "", 1, {}, 2))}; invoke(t82762, NM(16), SITE(52224), t82763, uint32_t(1)); }); }), got_44428, Value(fuel2_44430), Value(bill_44425), Value(mine6_44431), Value((bill_44425 - mine6_44431)), Value(tow_44432), broke_44423, Value(wreck3_44426)}); set(e_44411, NM(1276), t82764, SITE(52225)); t82764; });
Value b_44437 = f5544(s2_44409, TX(2864), made(SHAPE(863), {e_44411, Value(out10_44420), Value(wreck3_44426), get(res_44410, NM(1098), SITE(52226)), Value(won_44429)}));
if (truthy(b_44437)) {
{
(void)({ const Value t82765 = b_44437; set(e_44411, NM(1404), t82765, SITE(52227)); t82765; });
(void)({ Value t82768 = get(W9_44412, NM(2196), SITE(52228)); Value t82769 = get(b_44437, NM(164), SITE(52229)); ({ const Value t82767 = ({ const Value t82766[] = {s2_44409}; call(stamp3_44304, undefined, t82766, uint32_t(1)); }); put(t82768, t82769, t82767); t82767; }); });
}
}
Value C22_44438 = ({ Value t82770 = G.CIRCLES_5429; element(t82770, get(e_44411, NM(79), SITE(52230))); }); Value at18_44439 = ({ const Value t82772 = ({ Value t82771 = G.NTH2_5428; element(t82771, get(res_44410, NM(1098), SITE(52231))); }); truthy(t82772) ? t82772 : TX(3270); }); Value line10_44440 = (won_44429 ? listed({glue({get(k_44415, NM(65), SITE(52232)), TX(2807), get(C22_44438, NM(65), SITE(52233)), TX(3271), ({ const Value t82773[] = {get(c2_44413, NM(141), SITE(52234))}; call(the2_44319, undefined, t82773, uint32_t(1)); }), TX(3001), ({ const Value t82774[] = {got_44428}; call(money2_44310, undefined, t82774, uint32_t(1)); }), TX(2852)}), glue({TX(3272), get(k_44415, NM(65), SITE(52235)), TX(3001), ({ const Value t82775[] = {got_44428}; call(money2_44310, undefined, t82775, uint32_t(1)); }), TX(3065), get(C22_44438, NM(865), SITE(52236)), TX(2852)}), glue({TX(3273), get(k_44415, NM(65), SITE(52237)), TX(3274), ({ const Value t82776[] = {got_44428}; call(money2_44310, undefined, t82776, uint32_t(1)); }), TX(2852)})}) : (quit_44419 ? listed({glue({get(k_44415, NM(65), SITE(52238)), TX(2807), get(C22_44438, NM(65), SITE(52239)), TX(3275)})}) : (wreck3_44426 ? listed({glue({get(k_44415, NM(65), SITE(52240)), TX(3001), ({ const Value t82777[] = {get(c2_44413, NM(141), SITE(52241))}; call(The2_44320, undefined, t82777, uint32_t(1)); }), TX(3276)}), glue({TX(3277), get(k_44415, NM(65), SITE(52242)), TX(3278)})}) : (truthy(got_44428) ? listed({glue({get(k_44415, NM(65), SITE(52243)), TX(2807), get(C22_44438, NM(65), SITE(52244)), TX(3001), ({ const Value t82778[] = {at18_44439}; call(cap5_44321, undefined, t82778, uint32_t(1)); }), TX(2807), ({ const Value t82779[] = {got_44428}; call(money2_44310, undefined, t82779, uint32_t(1)); }), TX(2852)}), glue({({ const Value t82780[] = {at18_44439}; call(cap5_44321, undefined, t82780, uint32_t(1)); }), TX(2833), get(k_44415, NM(65), SITE(52245)), TX(3001), ({ const Value t82781[] = {got_44428}; call(money2_44310, undefined, t82781, uint32_t(1)); }), TX(3279)})}) : listed({glue({get(k_44415, NM(65), SITE(52246)), TX(2807), get(C22_44438, NM(65), SITE(52247)), TX(3001), ({ const Value t82782[] = {at18_44439}; call(cap5_44321, undefined, t82782, uint32_t(1)); }), TX(2905), get(res_44410, NM(329), SITE(52248)), TX(3280)}), glue({TX(3281), at18_44439, TX(2833), get(k_44415, NM(65), SITE(52249)), TX(3282)})})))));
(void)({ const Value t82783[] = {s2_44409, ({ Value t82785 = f5530(s2_44409, 8.0, line10_44440, stamp3_44304); add(t82785, (truthy(mine6_44431) ? glue({TX(235), ({ const Value t82784[] = {Value(mine6_44431)}; call(money2_44310, undefined, t82784, uint32_t(1)); }), TX(3283)}) : TX(2))); }), (won_44429 ? TX(3024) : (wreck3_44426 ? TX(2993) : TX(2)))}; call(note2_44306, undefined, t82783, uint32_t(3)); });
(void)({ const Value t82786 = null; set(W9_44412, NM(586), t82786, SITE(52250)); t82786; });
return undefined;
}
// function 168680
Value w5714(const Call& c) { (void)c;   const Value e_44957 = c.fn->held_()[0];  Value k3_44965 = c[0]; 
return Value(({ Value t84592 = element(get(e_44957, NM(2297), SITE(53863)), k3_44965); !equal(t84592, get(e_44957, NM(2296), SITE(53864))); }));
}
// function 169502
Value w5809(const Call& c) { (void)c;     Value c2_45293 = c[0]; 
return Value(!truthy(({ const Value t86094 = get(c2_45293, NM(742), SITE(55437)); !truthy(t86094) ? t86094 : ({ const Value t86092 = regex(TX(3937), ""); ({ const Value t86093[] = {get(c2_45293, NM(742), SITE(55438))}; invoke(t86092, NM(231), SITE(55439), t86093, uint32_t(1)); }); }); })));
}
// plan5 171162
Value f5911(Value i_45667, Value V5_45668, Value stage2_45669) { Globals& G = *now_; 
Value A3_45670 = element(G.ART_1027, i_45667); double left_45671 = ({ double t86981 = (-num(get(V5_45668, NM(654), SITE(56038)))); (t86981 / num(get(V5_45668, NM(164), SITE(56039)))); }); Value n3_45673 = get(A3_45670, NM(752), SITE(56040)); Value W9_45674 = Value(array()); double cx_45676 = ({ double t86983 = ({ Value t86982 = element(get(stage2_45669, NM(615), SITE(56041)), 0.0); (num(t86982) - num(get(V5_45668, NM(654), SITE(56042)))); }); (t86983 / num(get(V5_45668, NM(164), SITE(56043)))); }); Value S37_45677 = made(SHAPE(970), {TX(2305)});
(void)f5913(TX(4174), Value(cx_45676), 0.0, TX(1897), ({ Obj* t86984 = object(2); t86984->put(NM(198), listed({Value(0.98), Value(1.6)})); copyInto(t86984, S37_45677); Value{t86984}; }), W9_45674);
(void)f5913(TX(992), Value((cx_45676 + 0.05)), 1.6, TX(4174), ({ Obj* t86985 = object(2); t86985->put(NM(198), listed({Value(0.29), Value(0.34)})); copyInto(t86985, S37_45677); Value{t86985}; }), W9_45674);
(void)f5913(TX(4175), Value((cx_45676 + 0.385)), 1.6, TX(4174), ({ Obj* t86986 = object(2); t86986->put(NM(198), listed({Value(0.29), Value(0.095)})); copyInto(t86986, S37_45677); Value{t86986}; }), W9_45674);
(void)f5913(TX(4056), Value((cx_45676 + 0.69)), 1.6, TX(4174), ({ Obj* t86987 = object(2); t86987->put(NM(198), listed({Value(0.27), Value(0.17)})); copyInto(t86987, S37_45677); Value{t86987}; }), W9_45674);
(void)f5913(TX(70), Value((cx_45676 + 1.1)), 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.98), Value(1.2)})}), W9_45674);
double wl_45678 = ({ double t86989 = ({ Value t86988 = element(get(stage2_45669, NM(367), SITE(56044)), 0.0); (num(t86988) - num(get(V5_45668, NM(654), SITE(56045)))); }); (t86989 / num(get(V5_45668, NM(164), SITE(56046)))); }); double wr_45679 = ({ double t86992 = ({ Value t86991 = ({ Value t86990 = element(get(stage2_45669, NM(367), SITE(56047)), 0.0); add(t86990, element(get(stage2_45669, NM(367), SITE(56048)), 2.0)); }); (num(t86991) - num(get(V5_45668, NM(654), SITE(56049)))); }); (t86992 / num(get(V5_45668, NM(164), SITE(56050)))); }); double wx_45680 = (cx_45676 + 1.12); double room9_45681 = Jmax(0.42, Jmin(1.5, ((wl_45678 - 0.12) - wx_45680)));
(void)f5913(TX(4060), Value(wx_45680), 1.92, TX(1435), made(SHAPE(274), {listed({Value(room9_45681), Value(0.92)})}), W9_45674);
(void)f5913(TX(4176), Value(wx_45680), 1.87, TX(1435), made(SHAPE(274), {listed({Value(room9_45681), Value(0.05)})}), W9_45674);
(void)f5913(TX(1270), Value(((wx_45680 + (room9_45681 * 0.5)) - 0.18)), 1.92, TX(4176), made(SHAPE(274), {listed({Value(0.36), Value(0.32)})}), W9_45674);
(void)({ double t86999 = ({ double t86995 = ({ double t86994 = ({ Value t86993 = get(V5_45668, NM(119), SITE(56051)); (num(t86993) - num(element(get(stage2_45669, NM(367), SITE(56052)), 1.0))); }); (t86994 - num(element(get(stage2_45669, NM(367), SITE(56053)), 3.0))); }); (t86995 / num(get(V5_45668, NM(164), SITE(56054)))); }); f5913(TX(483), Value(wl_45678), t86999, TX(1435), ({ Obj* t86996 = object(2); t86996->put(NM(198), listed({Value(({ Value t86997 = element(get(stage2_45669, NM(367), SITE(56055)), 2.0); (num(t86997) / num(get(V5_45668, NM(164), SITE(56056)))); })), Value(({ Value t86998 = element(get(stage2_45669, NM(367), SITE(56057)), 3.0); (num(t86998) / num(get(V5_45668, NM(164), SITE(56058)))); }))})); copyInto(t86996, S37_45677); Value{t86996}; }), W9_45674); });
(void)({ double t87000 = Jmax((wr_45679 + 0.1), num(add(n3_45673, Value(0.28)))); f5913(TX(4177), Value(t87000), 2.3, TX(1435), made(SHAPE(274), {listed({Value(0.62), Value(0.42)})}), W9_45674); });
(void)({ double t87001 = (Jmax((wr_45679 + 0.1), num(add(n3_45673, Value(0.28)))) + 0.1); f5913(TX(4178), Value(t87001), 1.86, TX(1435), made(SHAPE(274), {listed({Value(0.3), Value(0.32)})}), W9_45674); });
(void)({ Value t87002 = add(n3_45673, Value(0.3)); f5913(TX(4179), t87002, 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.34), Value(0.8)})}), W9_45674); });
(void)({ Value t87004 = add(n3_45673, Value(0.7)); f5913(TX(1146), t87004, 0.0, TX(1897), ({ Obj* t87003 = object(3); t87003->put(NM(198), listed({Value(0.62), Value(1.13)})); t87003->put(NM(1436), Value(1.0)); copyInto(t87003, S37_45677); Value{t87003}; }), W9_45674); });
(void)({ Value t87006 = add(n3_45673, Value(1.52)); f5913(TX(1583), t87006, 1.64, TX(1435), ({ Obj* t87005 = object(2); t87005->put(NM(198), listed({Value(0.34), Value(0.34)})); copyInto(t87005, S37_45677); Value{t87005}; }), W9_45674); });
(void)({ Value t87008 = add(n3_45673, Value(1.62)); f5913(TX(4180), t87008, 0.0, TX(1897), ({ Obj* t87007 = object(3); t87007->put(NM(198), listed({Value(0.64), Value(1.4)})); t87007->put(NM(1436), Value(1.0)); copyInto(t87007, S37_45677); Value{t87007}; }), W9_45674); });
(void)({ Value t87009 = add(n3_45673, Value(1.98)); f5913(TX(4181), t87009, 1.72, TX(1435), made(SHAPE(274), {listed({Value(0.42), Value(0.3)})}), W9_45674); });
(void)({ Value t87011 = add(n3_45673, Value(2.86)); f5913(TX(4074), t87011, 0.7, TX(1435), ({ Obj* t87010 = object(1); copyInto(t87010, S37_45677); Value{t87010}; }), W9_45674); });
(void)f5913(TX(183), Value((cx_45676 + 1.2)), 1.0, TX(241), made(SHAPE(274), {listed({Value(0.0), Value(0.0)})}), W9_45674);
return made(SHAPE(971), {({ const Value t87012 = W9_45674; ({ const Value t87013[] = {Value(function(w5914, "", 1, {}, 2))}; invoke(t87012, NM(53), SITE(56059), t87013, uint32_t(1)); }); }), ({ const Value t87014 = global(NM(51), SITE(56060)); ({ const Value t87015[] = {({ const Value t87016 = W9_45674; ({ const Value t87017[] = {Value(function(w5915, "", 1, {}, 2))}; invoke(t87016, NM(16), SITE(56061), t87017, uint32_t(1)); }); })}; invoke(t87014, NM(1344), SITE(56062), t87015, uint32_t(1)); }); }), Value((num(get(A3_45670, NM(703), SITE(56063))) - 0.3)), add(n3_45673, Value(0.3)), Value((num(({ Value t87018 = get(A3_45670, NM(703), SITE(56064)); add(t87018, get(A3_45670, NM(752), SITE(56065))); })) / 2.0)), Value(left_45671), Value((left_45671 + ({ Value t87019 = get(V5_45668, NM(4), SITE(56066)); (num(t87019) / num(get(V5_45668, NM(164), SITE(56067)))); }))), add(n3_45673, Value(2.64)), Value(cx_45676)});
}
Value w5911(const Call& c) { (void)c;  return Value(f5911(c[0], c[1], c[2])); }
// function 171194
Value w5918(const Call& c) { (void)c;   const Value V5_45693 = c.fn->held_()[0]; const Value k_45697 = c.fn->held_()[1];  Value p2_45705 = c[0]; 
double D10_45706 = (({ Value t87044 = get(V5_45693, NM(203), SITE(56087)); (num(t87044) - num(get(V5_45693, NM(8), SITE(56088)))); }) / num(k_45697));
(void)({ const Value t87045 = p2_45705; ({ const Value t87046[] = {Value((-0.11)), Value((-D10_45706)), Value(0.22), Value(D10_45706), ({ const Value t87047 = p2_45705; ({ const Value t87048[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1740)}), listed({Value(0.4), TX(4167)}), listed({Value(1.0), TX(1740)})}; invoke(t87047, NM(266), SITE(56089), t87048, uint32_t(7)); }); })}; invoke(t87045, NM(158), SITE(56090), t87046, uint32_t(5)); }); });
(void)({ const Value t87049 = p2_45705; ({ const Value t87050[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1747)}; invoke(t87049, NM(158), SITE(56091), t87050, uint32_t(5)); }); });
return undefined;
}
// function 171927
Value w5980(const Call& c) { (void)c;     Value p2_45946 = c[0]; 
(void)({ const Value t87532 = p2_45946; ({ const Value t87533[] = {TX(4260), TX(4144), TX(4261), Value(0.006)}; invoke(t87532, NM(248), SITE(56365), t87533, uint32_t(4)); }); });
return undefined;
}
// function 171988
Value w5991(const Call& c) { (void)c;     Value p3_45974 = c[0]; 
(void)({ const Value t87625 = p3_45974; ({ const Value t87626[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4267)}; invoke(t87625, NM(158), SITE(56412), t87626, uint32_t(5)); }); });
(void)({ const Value t87627 = p3_45974; ({ const Value t87628[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4299), Value(0.0)}; invoke(t87627, NM(158), SITE(56413), t87628, uint32_t(6)); }); });
Value c2_45975 = TX(4300);
(void)({ const Value t87629 = p3_45974; ({ const Value t87630[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4301), Value(0.0)}; invoke(t87629, NM(158), SITE(56414), t87630, uint32_t(6)); }); });
(void)({ const Value t87631 = p3_45974; ({ const Value t87632[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_45975, Value(0.014)}; invoke(t87631, NM(204), SITE(56415), t87632, uint32_t(3)); }); });
(void)({ const Value t87633 = p3_45974; ({ const Value t87634[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_45975, Value(0.012)}; invoke(t87633, NM(204), SITE(56416), t87634, uint32_t(3)); }); });
for (Walk t87635(listed({Value((-0.09)), Value(0.09)})); t87635.next();) { Value a2_45976 = t87635.now();
(void)({ const Value t87636 = p3_45974; ({ const Value t87637[] = {listed({listed({a2_45976, Value((-0.11))}), listed({a2_45976, Value((-0.17))})}), c2_45975, Value(0.006)}; invoke(t87636, NM(204), SITE(56417), t87637, uint32_t(3)); }); });
}
(void)({ const Value t87638 = p3_45974; ({ const Value t87639[] = {TX(4302), c2_45975, Value(0.0)}; invoke(t87638, NM(248), SITE(56418), t87639, uint32_t(3)); }); });
(void)({ const Value t87640 = p3_45974; ({ const Value t87641[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_45975, Value(0.008)}; invoke(t87640, NM(143), SITE(56419), t87641, uint32_t(6)); }); });
(void)({ const Value t87642 = p3_45974; ({ const Value t87643[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_45975, Value(0.0)}; invoke(t87642, NM(143), SITE(56420), t87643, uint32_t(5)); }); });
(void)({ const Value t87644 = p3_45974; ({ const Value t87645[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4303), Value(0.02)}; invoke(t87644, NM(204), SITE(56421), t87645, uint32_t(3)); }); });
(void)({ const Value t87646 = p3_45974; ({ const Value t87647[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4303), Value(0.0)}; invoke(t87646, NM(143), SITE(56422), t87647, uint32_t(5)); }); });
return undefined;
}
// function 172840
Value w6060(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0]; const Value D10_46177 = c.fn->held_()[1];  Value p2_46231 = c[0]; 
(void)({ const Value t88268 = p2_46231; ({ const Value t88269[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t88270[] = {get(D10_46177, NM(652), SITE(56772))}; call(dim15_46179, undefined, t88270, uint32_t(1)); })}; invoke(t88268, NM(158), SITE(56773), t88269, uint32_t(5)); }); });
(void)({ const Value t88271 = p2_46231; ({ const Value t88272[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t88273[] = {get(D10_46177, NM(652), SITE(56774))}; call(dim15_46179, undefined, t88273, uint32_t(1)); })}; invoke(t88271, NM(158), SITE(56775), t88272, uint32_t(5)); }); });
return undefined;
}
// function 172917
Value w6071(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0];  Value p2_46262 = c[0]; 
(void)({ const Value t88410 = p2_46262; ({ const Value t88411[] = {TX(4408), Value(0.17), Value(0.06), Value(0.2), ({ const Value t88412[] = {TX(2624)}; call(dim15_46179, undefined, t88412, uint32_t(1)); })}; invoke(t88410, NM(153), SITE(56827), t88411, uint32_t(5)); }); });
return undefined;
}
// function 172980
Value w6078(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_46179 = c.fn->held_()[0];  Value p2_46280 = c[0]; 
for (Walk t88527(listed({Value(0.04), Value(2.12)})); t88527.next();) { Value a2_46281 = t88527.now();
(void)({ const Value t88528 = p2_46280; ({ const Value t88529[] = {a2_46281, Value(0.0), Value(0.05), Value(2.05), ({ const Value t88530[] = {TX(1771)}; call(dim15_46179, undefined, t88530, uint32_t(1)); })}; invoke(t88528, NM(158), SITE(56867), t88529, uint32_t(5)); }); });
}
(void)({ const Value t88531 = p2_46280; ({ const Value t88532[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t88533[] = {TX(4434)}; call(dim15_46179, undefined, t88533, uint32_t(1)); })}; invoke(t88531, NM(254), SITE(56868), t88532, uint32_t(2)); }); });
{ double a2_46282 = (-0.1);
for (; (a2_46282 < 2.2); (void)(a2_46282 = (a2_46282 + 0.3))) {
(void)({ const Value t88535 = p2_46280; ({ const Value t88536[] = {listed({listed({Value(a2_46282), Value(1.98)}), listed({Value((a2_46282 + 0.3)), Value(1.98)}), listed({Value((a2_46282 + 0.15)), Value(1.84)})}), ({ const Value t88537[] = {TX(4434)}; call(dim15_46179, undefined, t88537, uint32_t(1)); }), G.INK12_5867, Value(0.008)}; invoke(t88535, NM(254), SITE(56869), t88536, uint32_t(4)); }); });
} }
(void)({ const Value t88538 = p2_46280; ({ const Value t88539[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t88540[] = {TX(4435)}; call(dim15_46179, undefined, t88540, uint32_t(1)); })}; invoke(t88538, NM(158), SITE(56870), t88539, uint32_t(5)); }); });
for (Walk t88541(listed({Value(0.45), Value(1.6)})); t88541.next();) { Value a2_46283 = t88541.now();
(void)({ const Value t88542 = p2_46280; ({ const Value t88543[] = {listed({listed({a2_46283, Value(0.0)}), listed({a2_46283, Value(0.72)})}), ({ const Value t88544[] = {TX(1747)}; call(dim15_46179, undefined, t88544, uint32_t(1)); }), Value(0.03)}; invoke(t88542, NM(204), SITE(56871), t88543, uint32_t(3)); }); });
}
(void)({ const Value t88545 = p2_46280; ({ const Value t88546[] = {Value(1.2), Value(0.77), Value(function(w6079, "", 1, {}, 2))}; invoke(t88545, NM(419), SITE(56872), t88546, uint32_t(3)); }); });
(void)({ const Value t88547 = p2_46280; ({ const Value t88548[] = {Value(0.8), Value(0.77), Value(function(w6080, "", 1, {}, 2))}; invoke(t88547, NM(419), SITE(56873), t88548, uint32_t(3)); }); });
(void)({ const Value t88549 = p2_46280; ({ const Value t88550[] = {Value(1.75), Value(0.31), Value(function(w6081, "", 1, {dim15_46179}, 2))}; invoke(t88549, NM(419), SITE(56874), t88550, uint32_t(3)); }); });
return undefined;
}
// function 175131
Value w6284(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_46857 = c.fn->held_()[0]; const double push_46869 = num(c.fn->held_()[1]); const Value t_46867 = c.fn->held_()[2];  Value p_46876 = c[0]; 
(void)({ const Value t90068[] = {p_46876, add(get(P15_46857, NM(367), SITE(57768)), Value(0.6)), Value(5.0), Value((push_46869 * 0.3)), Value(1.0)}; call(G.tyres_5949, undefined, t90068, uint32_t(5)); });
if (less(t_46867, Value(9.6), 0)) {
(void)({ const Value t90069 = p_46876; ({ const Value t90070[] = {add(get(P15_46857, NM(204), SITE(57769)), Value(0.72)), Value(0.02), Value(function(w6285, "", 1, {}, 2))}; invoke(t90069, NM(419), SITE(57770), t90070, uint32_t(3)); }); });
}
if (truthy(({ const Value t90071[] = {t_46867, Value(9.0), Value(10.2)}; call(G.on6_5939, undefined, t90071, uint32_t(3)); }))) {
(void)({ const Value t90072 = p_46876; ({ const Value t90073[] = {add(get(P15_46857, NM(204), SITE(57771)), Value(0.62)), Value((0.3 + (num(({ const Value t90074[] = {t_46867, Value(9.4), Value(10.2)}; call(G.S19_5938, undefined, t90074, uint32_t(3)); })) * 1.3))), Value(function(w6286, "", 1, {}, 2))}; invoke(t90072, NM(419), SITE(57772), t90073, uint32_t(3)); }); });
}
return undefined;
}
// at 175333
Value w6345(const Call& c) { Globals& G = *now_; (void)c;   const double b_47038 = num(c.fn->held_()[0]); const double a2_47037 = num(c.fn->held_()[1]); const Value from3_47048 = c.fn->held_()[2]; const double go4_47043 = num(c.fn->held_()[3]); const double top3_47044 = num(c.fn->held_()[4]); const Value G21_47036 = c.fn->held_()[5]; const Value x02_47041 = c.fn->held_()[6]; const Value x12_47042 = c.fn->held_()[7]; const Value tall2_47047 = c.fn->held_()[8]; const double m3_47046 = num(c.fn->held_()[9]); const double c2_47039 = num(c.fn->held_()[10]); const double d_47040 = num(c.fn->held_()[11]); const double back6_47049 = num(c.fn->held_()[12]); const double low9_47045 = num(c.fn->held_()[13]);  Value t_47050 = c[0]; 
if (less(t_47050, Value(b_47038), 0)) {
{
Value u2_47053 = ({ const Value t90432[] = {Value(((num(t_47050) - a2_47037) / (b_47038 - a2_47037)))}; call(G.clamp49_5981, undefined, t90432, uint32_t(1)); }); Value x2_47054 = add(from3_47048, Value((go4_47043 * num(u2_47053))));
return made(SHAPE(1066), {x2_47054, Value(top3_47044), Value(1.0), (less(t_47050, Value(a2_47037), 0) ? (less(get(G21_47036, NM(471), SITE(58009)), Value(2.1), 1) ? listed({listed({Value((num(x02_47041) - 0.3)), add(x12_47042, Value(0.3)), tall2_47047, add(get(G21_47036, NM(471), SITE(58008)), Value(0.3))})}) : Value(array())) : ({ Arr* t90433 = array(2); spread(t90433, (less(get(G21_47036, NM(471), SITE(58011)), Value(2.1), 1) ? listed({listed({Value((num(x02_47041) - 0.3)), add(x12_47042, Value(0.3)), tall2_47047, add(get(G21_47036, NM(471), SITE(58010)), Value(0.3))})}) : Value(array()))); t90433->push(listed({Value((num(x02_47041) - 0.3)), x2_47054, Value((m3_47046 - 0.08)), tall2_47047})); Value{t90433}; }))});
}
}
Value u_47051 = ({ const Value t90434[] = {Value(((num(t_47050) - c2_47039) / (d_47040 - c2_47039)))}; call(G.clamp49_5981, undefined, t90434, uint32_t(1)); }); double x_47052 = (back6_47049 + (go4_47043 * num(u_47051)));
return made(SHAPE(1066), {Value(x_47052), Value(low9_47045), Value(0.0), (less(t_47050, Value(d_47040), 0) ? listed({listed({Value((num(x02_47041) - 0.3)), add(x12_47042, Value(0.3)), Value((m3_47046 - 0.08)), add(get(G21_47036, NM(471), SITE(58012)), Value(0.3))}), listed({Value((num(x02_47041) - 0.3)), Value(x_47052), Value((-0.2)), Value((m3_47046 + 0.06))})}) : null)});
}
// screenful 188908
Value f6674() { Globals& G = *now_; 
Value k_48415 = (truthy(call(G.away2_6799, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_6685, undefined, nullptr, uint32_t(0))); Value n3_48416 = (truthy(k_48415) ? element(get(G.S36_6506, NM(594), SITE(60236)), k_48415) : Value(0.0)); Value hands2_48417 = ({ const Value t93267 = get(G.body2_6480, NM(18), SITE(60237)); ({ const Value t93268[] = {TX(5023)}; invoke(t93267, NM(2520), SITE(60238), t93268, uint32_t(1)); }); }); Value see3_48418 = (truthy(({ const bool t93269 = !truthy(k_48415); t93269 ? Value(t93269) : hands2_48417; })) ? Value(0.0) : (equal(n3_48416, Value(3.0)) ? Value(2.0) : get(get(G.S36_6506, NM(2533), SITE(60239)), NM(1052), SITE(60240)))); Value veil4_48419 = ({ const Value t93276 = ({ const Value t93273 = ({ const bool t93270 = ((equal(see3_48418, Value(2.0)) && (equal(n3_48416, Value(1.0)) || equal(n3_48416, Value(2.0)))) && equal(get(get(G.S36_6506, NM(2533), SITE(60241)), NM(2534), SITE(60242)), Value(1.0))); !t93270 ? Value(t93270) : get(G.tallScreen_6702, NM(2535), SITE(60243)); }); !truthy(t93273) ? t93273 : Value(!truthy(({ const Value t93271 = get(G.body2_6480, NM(18), SITE(60244)); ({ const Value t93272[] = {TX(5077)}; invoke(t93271, NM(2520), SITE(60245), t93272, uint32_t(1)); }); }))); }); !truthy(t93276) ? t93276 : Value(!truthy(({ const Value t93274 = get(G.body2_6480, NM(18), SITE(60246)); ({ const Value t93275[] = {TX(5078)}; invoke(t93274, NM(2520), SITE(60247), t93275, uint32_t(1)); }); }))); }); bool bare6_48420 = (equal(see3_48418, Value(2.0)) && !truthy(veil4_48419)); Value more8_48421 = ({ const Value t93280 = ({ const bool t93277 = (!truthy(n3_48416) && bare6_48420); !t93277 ? Value(t93277) : get(G.tallScreen_6702, NM(2535), SITE(60248)); }); !truthy(t93280) ? t93280 : ({ const Value t93278 = get(G.body2_6480, NM(18), SITE(60249)); ({ const Value t93279[] = {TX(5078)}; invoke(t93278, NM(2520), SITE(60250), t93279, uint32_t(1)); }); }); }); Value at18_48422 = add(add(add(add(add(add(add(n3_48416, TX(348)), see3_48418), TX(348)), k_48415), Value(bare6_48420)), veil4_48419), more8_48421);
{
(void)({ const Value t93281 = get(G.body2_6480, NM(18), SITE(60251)); ({ const Value t93282[] = {TX(5079), Value(equal(get(G.S36_6506, NM(141), SITE(60252)), Value(12.0)))}; invoke(t93281, NM(19), SITE(60253), t93282, uint32_t(2)); }); });
if (({ bool t93285 = equal(get(G.S36_6506, NM(141), SITE(60254)), Value(15.0)); !equal(Value(t93285), ({ const Value t93283 = get(G.body2_6480, NM(18), SITE(60255)); ({ const Value t93284[] = {TX(5080)}; invoke(t93283, NM(2520), SITE(60256), t93284, uint32_t(1)); }); })); })) {
{
(void)({ const Value t93286 = get(G.body2_6480, NM(18), SITE(60257)); ({ const Value t93287[] = {TX(5080), Value(equal(get(G.S36_6506, NM(141), SITE(60258)), Value(15.0)))}; invoke(t93286, NM(19), SITE(60259), t93287, uint32_t(2)); }); });
(void)({ Value t93290 = G.tour_6800; ({ const double t93289 = ({ const double t93288 = 0.0; set(G.strip5_6498, NM(1797), Value(t93288), SITE(60260)); t93288; }); set(t93290, NM(1797), Value(t93289), SITE(60261)); t93289; }); });
(void)({ Value t93293 = get(G.mini_6494, NM(78), SITE(60264)); ({ const bool t93292 = ({ const bool t93291 = true; set(get(G.tach_6492, NM(78), SITE(60262)), NM(2536), Value(t93291), SITE(60263)); t93291; }); set(t93293, NM(2536), Value(t93292), SITE(60265)); t93292; }); });
}
}
Value r_48423 = ({ const bool t93295 = ((less(global(NM(10), SITE(60266)), Value(520.0), 2) && !equal(get(G.S36_6506, NM(348), SITE(60267)), TX(2335))) && !truthy(call(G.away2_6799, undefined, nullptr, uint32_t(0)))); !t93295 ? Value(t93295) : ({ const Value t93294 = hands2_48417; truthy(t93294) ? t93294 : Value((bare6_48420 && less(n3_48416, Value(3.0), 0))); }); });
if (!equal(r_48423, ({ const Value t93296 = get(G.body2_6480, NM(18), SITE(60268)); ({ const Value t93297[] = {TX(5081)}; invoke(t93296, NM(2520), SITE(60269), t93297, uint32_t(1)); }); }))) {
{
(void)({ const Value t93298 = get(G.body2_6480, NM(18), SITE(60270)); ({ const Value t93299[] = {TX(5081), r_48423}; invoke(t93298, NM(19), SITE(60271), t93299, uint32_t(2)); }); });
(void)({ Value t93302 = G.tour_6800; ({ const double t93301 = ({ const double t93300 = 0.0; set(G.strip5_6498, NM(1797), Value(t93300), SITE(60272)); t93300; }); set(t93302, NM(1797), Value(t93301), SITE(60273)); t93301; }); });
(void)({ Value t93305 = get(G.mini_6494, NM(78), SITE(60276)); ({ const bool t93304 = ({ const bool t93303 = true; set(get(G.tach_6492, NM(78), SITE(60274)), NM(2536), Value(t93303), SITE(60275)); t93303; }); set(t93305, NM(2536), Value(t93304), SITE(60277)); t93304; }); });
}
}
}
if (equal(get(G.screenful_8116, NM(54), SITE(60278)), at18_48422)) {
return undefined;
}
(void)({ const Value t93306 = at18_48422; set(G.screenful_8116, NM(54), t93306, SITE(60279)); t93306; });
(void)({ const Value t93307 = more8_48421; set(G.HUD_70, NM(1720), t93307, SITE(60280)); t93307; });
(void)({ Value t93309 = G.HUD_70; ({ const Value t93308 = (truthy(more8_48421) ? Value(1.0) : n3_48416); set(t93309, NM(249), t93308, SITE(60281)); t93308; }); });
(void)({ Value t93311 = get(G.body2_6480, NM(80), SITE(60283)); ({ const Value t93310 = get(G.HUD_70, NM(249), SITE(60282)); set(t93311, NM(2537), t93310, SITE(60284)); t93310; }); });
(void)({ const Value t93312 = see3_48418; set(get(G.body2_6480, NM(80), SITE(60285)), NM(1402), t93312, SITE(60286)); t93312; });
(void)({ const Value t93313 = get(G.body2_6480, NM(18), SITE(60287)); ({ const Value t93314[] = {TX(1852), Value(bare6_48420)}; invoke(t93313, NM(19), SITE(60288), t93314, uint32_t(2)); }); });
(void)({ const Value t93315 = get(G.body2_6480, NM(18), SITE(60289)); ({ const Value t93316[] = {TX(1885), veil4_48419}; invoke(t93315, NM(19), SITE(60290), t93316, uint32_t(2)); }); });
(void)({ const Value t93317 = get(G.body2_6480, NM(18), SITE(60291)); ({ const Value t93318[] = {TX(5082), get(G.HUD_70, NM(216), SITE(60292))}; invoke(t93317, NM(19), SITE(60293), t93318, uint32_t(2)); }); });
(void)({ const Value t93319 = get(G.body2_6480, NM(18), SITE(60294)); ({ const Value t93320[] = {TX(2978), Value((bare6_48420 && equal(see3_48418, Value(2.0))))}; invoke(t93319, NM(19), SITE(60295), t93320, uint32_t(2)); }); });
(void)({ Value t93323 = get(({ const Value t93321[] = {TX(5083)}; call(G.__6479, undefined, t93321, uint32_t(1)); }), NM(2538), SITE(60296)); ({ const Value t93322 = element(G.MUCH_6684, n3_48416); set(t93323, NM(84), t93322, SITE(60297)); t93322; }); });
(void)({ const Value t93325 = ({ const Value t93324[] = {TX(5083)}; call(G.__6479, undefined, t93324, uint32_t(1)); }); ({ const Value t93326[] = {TX(51), add(TX(5084), element(G.MUCH_6684, n3_48416))}; invoke(t93325, NM(81), SITE(60298), t93326, uint32_t(2)); }); });
(void)({ Value t93329 = G.tour_6800; ({ const double t93328 = ({ const double t93327 = 0.0; set(G.strip5_6498, NM(1797), Value(t93327), SITE(60299)); t93327; }); set(t93329, NM(1797), Value(t93328), SITE(60300)); t93328; }); });
(void)({ Value t93332 = get(G.mini_6494, NM(78), SITE(60303)); ({ const bool t93331 = ({ const bool t93330 = true; set(get(G.tach_6492, NM(78), SITE(60301)), NM(2536), Value(t93330), SITE(60302)); t93330; }); set(t93332, NM(2536), Value(t93331), SITE(60304)); t93331; }); });
return undefined;
}
Value w6674(const Call& c) { (void)c;  return Value(f6674()); }
// end 382
Value w6792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F7_48721 = get(G.CHIP_47, NM(312), SITE(62380));
if (equal(({ Value t95206; t95206 = ({ const Value t95207 = F7_48721; if (t95207.none()) goto L95205; get(t95207, NM(2378), SITE(62381)); }); L95205: t95206; }), self)) {
(void)({ const Value t95208 = F7_48721; invoke(t95208, NM(76), SITE(62382), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 584
Value w6822(const Call& c) { (void)c;   const double rows5_48814 = num(c.fn->held_()[0]); Box* row8_48799 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_48819 = c[0]; Value i_48820 = c[1]; 
return ({ Obj* t95416 = object(3); copyInto(t95416, it_48819); t95416->put(NM(194), Value(double(i32((num(i_48820) / rows5_48814)) | i32(0.0)))); t95416->put(NM(8), Value(({ double t95417 = Jmod(num(i_48820), rows5_48814); (t95417 * num(row8_48799->v)); }))); Value{t95416}; });
}
// function 730
Value w6842(const Call& c) { (void)c;     Value c2_48883 = c[0]; 
return listed({element(c2_48883, 0.0), c2_48883});
}
// function 936
Value w6878(const Call& c) { (void)c;     Value g_49033 = c[0]; 
return element(g_49033, 1.0);
}
// kmOf 1488
Value f6963(Value D10_49473, Value TOP16_49448, Value bodyOf3_49438) { 
return (less(({ const Value t96729 = get(get(D10_49473, NM(1099), SITE(63777)), NM(2489), SITE(63778)); truthy(t96729) ? t96729 : Value(0.0); }), Value(125.0), 1) ? f6962(D10_49473, TOP16_49448, bodyOf3_49438) : Value(120.0));
}
// figured 1490
Value w6967(const Call& c) { (void)c;   const Value SANS3_49440 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value mix41_49427 = c.fn->held_()[2]; const Value U2_49437 = c.fn->held_()[3];  Value p_49477 = c[0]; Value x_49478 = c[1]; Value y_49479 = c[2]; Value r_49480 = c[3]; Value km_49481 = c[4]; const Value t96733 = c[5]; needObject(t96733); Value a0_49482 = get(t96733, NM(2685), SITE(63781)); Value a1_49483 = get(t96733, NM(2686), SITE(63782)); Value t96734 = get(t96733, NM(331), SITE(63783)); if (t96734.undef()) t96734 = Value(20.0); Value every2_49484 = t96734; Value t96735 = get(t96733, NM(203), SITE(63784)); if (t96735.undef()) t96735 = Value(9.0); Value h4_49485 = t96735; Value t96736 = get(t96733, NM(269), SITE(63785)); if (t96736.undef()) t96736 = TX(5454); Value ink2_49486 = t96736; Value t96737 = get(t96733, NM(152), SITE(63786)); if (t96737.undef()) t96737 = SANS3_49440; Value st6_49487 = t96737; Value t96738 = get(t96733, NM(419), SITE(63787)); if (t96738.undef()) t96738 = Value(0.7); Value q2_49488 = t96738; Value t96739 = get(t96733, NM(192), SITE(63788)); if (t96739.undef()) t96739 = listed({Value(0.15), Value(0.1)}); Value L5_49489 = t96739; Value t96740 = get(t96733, NM(957), SITE(63789)); if (t96740.undef()) t96740 = listed({Value(2.6), Value(1.6)}); Value W9_49490 = t96740; Value t96741 = get(t96733, NM(370), SITE(63790)); if (t96741.undef()) t96741 = Value(999.0); Value thin3_49491 = t96741; Value t96742 = get(t96733, NM(1912), SITE(63791)); if (t96742.undef()) t96742 = Value(0.34); Value fit5_49492 = t96742; Value t96743 = get(t96733, NM(1738), SITE(63792)); if (t96743.undef()) t96743 = Value(0.0); Value skip_49493 = t96743; Value t96744 = get(t96733, NM(119), SITE(63793)); if (t96744.undef()) t96744 = Value(0.0); Value base11_49494 = t96744; 
Value top3_49495 = f6965(km_49481, U2_49437); Value from3_49496 = (f6964(U2_49437) ? Value(0.0) : base11_49494); double n3_49497 = (num(top3_49495) / 10.0); double H6_49498 = Jmax(num(h4_49485), (7.0 / num(get(p_49477, NM(164), SITE(63794)))));

Value l_49503 = f6970(every2_49484, thin3_49491, n3_49497, skip_49493, from3_49496);
for (Walk t96745(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t96745.next();) { Value e_49522 = t96745.now();
{
if (truthy(f6971(l_49503, H6_49498, clk2_49426, mix41_49427, a0_49482, a1_49483, n3_49497, x_49478, r_49480, q2_49488, y_49479, st6_49487, fit5_49492))) {
break;
}
if (less(e_49522, every2_49484, 3)) {
(void)(l_49503 = f6970(e_49522, Value(999.0), n3_49497, skip_49493, from3_49496));
}
}
}
{ double i_49523 = 0.0;
for (; (i_49523 <= n3_49497); (i_49523 = (i_49523 + 1.0))) {
{
Value a2_49524 = ({ const Value t96747[] = {({ const Value t96748[] = {a0_49482, a1_49483, Value((i_49523 / n3_49497))}; call(mix41_49427, undefined, t96748, uint32_t(3)); })}; call(clk2_49426, undefined, t96747, uint32_t(1)); }); double c2_49525 = std::cos(num(a2_49524)); double s2_49526 = std::sin(num(a2_49524)); double b_49527 = Jmod(i_49523, 2.0);
(void)({ const Value t96749 = p_49477; ({ const Value t96750[] = {ink2_49486, element(W9_49490, b_49527), add(x_49478, Value((c2_49525 * num(r_49480)))), add(y_49479, Value((s2_49526 * num(r_49480)))), add(x_49478, Value(({ double t96751 = (c2_49525 * num(r_49480)); (t96751 * (1.0 - num(element(L5_49489, b_49527)))); }))), add(y_49479, Value(({ double t96752 = (s2_49526 * num(r_49480)); (t96752 * (1.0 - num(element(L5_49489, b_49527)))); })))}; invoke(t96749, NM(49), SITE(63795), t96750, uint32_t(6)); }); });
}
} }
for (Walk t96753(l_49503); t96753.next();) { Value i_49528 = t96753.now();
{
const Value t96754 = listOf(f6969(i_49528, clk2_49426, mix41_49427, a0_49482, a1_49483, n3_49497, x_49478, r_49480, q2_49488, y_49479)); Value a2_49529 = element(t96754, 0.0); Value b_49530 = element(t96754, 1.0);
(void)({ const Value t96755 = p_49477; ({ const Value t96756[] = {Value(toStr(Value((num(i_49528) * 10.0)))), a2_49529, b_49530, h4_49485, ink2_49486, ({ Obj* t96757 = object(2); copyInto(t96757, st6_49487); t96757->put(NM(1912), Value((num(r_49480) * num(fit5_49492)))); Value{t96757}; })}; invoke(t96755, NM(2687), SITE(63796), t96756, uint32_t(6)); }); });
}
}
return undefined;
}
// clear2 1519
Value f6971(Value l2_49515, double H6_49498, Value clk2_49426, Value mix41_49427, Value a0_49482, Value a1_49483, double n3_49497, Value x_49478, Value r_49480, Value q2_49488, Value y_49479, Value st6_49487, Value fit5_49492) { 
return ({ const Value t96773 = l2_49515; ({ const Value t96774[] = {Value(function(w6972, "", 2, {l2_49515, Value(H6_49498), clk2_49426, mix41_49427, a0_49482, a1_49483, Value(n3_49497), x_49478, r_49480, q2_49488, y_49479, st6_49487, fit5_49492}, 2))}; invoke(t96773, NM(331), SITE(63802), t96774, uint32_t(1)); }); });
}
// function 1519
Value w6972(const Call& c) { (void)c;   const Value l2_49515 = c.fn->held_()[0]; const double H6_49498 = num(c.fn->held_()[1]); const Value clk2_49426 = c.fn->held_()[2]; const Value mix41_49427 = c.fn->held_()[3]; const Value a0_49482 = c.fn->held_()[4]; const Value a1_49483 = c.fn->held_()[5]; const double n3_49497 = num(c.fn->held_()[6]); const Value x_49478 = c.fn->held_()[7]; const Value r_49480 = c.fn->held_()[8]; const Value q2_49488 = c.fn->held_()[9]; const Value y_49479 = c.fn->held_()[10]; const Value st6_49487 = c.fn->held_()[11]; const Value fit5_49492 = c.fn->held_()[12];  Value i_49516 = c[0]; Value k_49517 = c[1]; 
if (!truthy(k_49517)) {
return Value(true);
}
const Value t96775 = listOf(f6969(i_49516, clk2_49426, mix41_49427, a0_49482, a1_49483, n3_49497, x_49478, r_49480, q2_49488, y_49479)); Value a2_49518 = element(t96775, 0.0); Value b_49519 = element(t96775, 1.0); const Value t96776 = listOf(f6969(element(l2_49515, (num(k_49517) - 1.0)), clk2_49426, mix41_49427, a0_49482, a1_49483, n3_49497, x_49478, r_49480, q2_49488, y_49479)); Value c2_49520 = element(t96776, 0.0); Value d_49521 = element(t96776, 1.0);
return Value((({ double t96778 = std::fabs((num(a2_49518) - num(c2_49520))); (t96778 > ((({ double t96777 = f6968(Value(toStr(Value((num(i_49516) * 10.0)))), st6_49487, r_49480, fit5_49492, H6_49498); (t96777 + f6968(Value(toStr(Value((num(element(l2_49515, (num(k_49517) - 1.0))) * 10.0)))), st6_49487, r_49480, fit5_49492, H6_49498)); }) / 2.0) + (0.22 * H6_49498))); }) || (std::fabs((num(b_49519) - num(d_49521))) > (1.16 * H6_49498))));
}
// back 1696
Value w6987(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_49443 = c.fn->held_()[0];  Value p_49609 = c[0]; Value S37_49610 = c[1]; 
(void)({ const Value t97024 = p_49609; ({ const Value t97025[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5528), TX(5529), Value(1.3)}; invoke(t97024, NM(307), SITE(63952), t97025, uint32_t(5)); }); });
(void)({ const Value t97026 = p_49609; ({ const Value t97027[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5530)}; invoke(t97026, NM(2697), SITE(63953), t97027, uint32_t(5)); }); });
(void)({ const Value t97028 = p_49609; ({ const Value t97029[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5485)}; invoke(t97028, NM(262), SITE(63954), t97029, uint32_t(4)); }); });
(void)({ const Value t97030 = p_49609; ({ const Value t97031[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t97032 = p_49609; ({ const Value t97033[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t97032, NM(644), SITE(63955), t97033, uint32_t(3)); }); })}; invoke(t97030, NM(48), SITE(63956), t97031, uint32_t(5)); }); });
(void)({ const Value t97034 = p_49609; ({ const Value t97035[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5531), TX(5532)}; invoke(t97034, NM(873), SITE(63957), t97035, uint32_t(5)); }); });
(void)({ const Value t97036 = p_49609; ({ const Value t97037[] = {S37_49610, Value(88.0), made(SHAPE(1258), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5533), TX(5533), TX(5534)}), TX(5535)})}; invoke(t97036, NM(2688), SITE(63958), t97037, uint32_t(3)); }); });
(void)({ const Value t97038 = p_49609; ({ const Value t97039[] = {S37_49610, Value(63.0), Value(14.5), TX(5533), made(SHAPE(1259), {ITAL_49443, TX(5465)})}; invoke(t97038, NM(2689), SITE(63959), t97039, uint32_t(5)); }); });
(void)({ const Value t97040 = p_49609; ({ const Value t97041[] = {add(TX(5536), get(S37_49610, NM(2690), SITE(63960))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5537)}; invoke(t97040, NM(109), SITE(63961), t97041, uint32_t(5)); }); });
(void)({ const Value t97042 = p_49609; ({ const Value t97043[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5538), TX(5539)}; invoke(t97042, NM(299), SITE(63962), t97043, uint32_t(7)); }); });
Value names6_49611 = listed({TX(5540), TX(5541), TX(5542), TX(5543), TX(5544)});
(void)({ const Value t97044 = get(self, NM(221), SITE(63963)); ({ const Value t97045[] = {Value(function(w6988, "", 2, {p_49609, names6_49611}, 2))}; invoke(t97044, NM(21), SITE(63964), t97045, uint32_t(1)); }); });
{ double i_49615 = 0.0;
for (; (i_49615 < 3.0); (i_49615 = (i_49615 + 1.0))) {
{
(void)({ const Value t97047 = p_49609; ({ const Value t97048[] = {Value((84.0 + (i_49615 * 17.0))), Value(84.0), Value(4.6), ({ const Value t97049 = p_49609; ({ const Value t97050[] = {Value((84.0 + (i_49615 * 17.0))), Value(84.0), Value(5.0)}; invoke(t97049, NM(1426), SITE(63965), t97050, uint32_t(3)); }); })}; invoke(t97047, NM(262), SITE(63966), t97048, uint32_t(4)); }); });
(void)({ const Value t97051 = p_49609; ({ const Value t97052[] = {TX(501), Value(2.4), Value((84.0 + (i_49615 * 17.0))), Value(84.0), Value((84.0 + (i_49615 * 17.0))), Value(77.0)}; invoke(t97051, NM(49), SITE(63967), t97052, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 1755
Value w6994(const Call& c) { (void)c;   const Value clamp63_49428 = c.fn->held_()[0]; const Value p_49631 = c.fn->held_()[1];  Value f3_49636 = c[0]; Value i_49637 = c[1]; 
double x_49638 = ({ double t97140 = ((-119.0) + (num(i_49637) * 66.0)); (t97140 + (40.0 * num(({ const Value t97139[] = {f3_49636}; call(clamp63_49428, undefined, t97139, uint32_t(1)); })))); });
(void)({ const Value t97141 = p_49631; ({ const Value t97142[] = {TX(5570), Value(2.4), Value(x_49638), Value(71.0), Value(x_49638), Value(83.0)}; invoke(t97141, NM(49), SITE(64015), t97142, uint32_t(6)); }); });
return undefined;
}
// max 2741
Value w7066(const Call& c) { (void)c;      
return Value(7000.0);
}
// snail 4279
Value w7161(const Call& c) { (void)c;     Value p_50798 = c[0]; Value x_50799 = c[1]; Value y_50800 = c[2]; Value h4_50801 = c[3]; Value c2_50802 = c[4]; Value w_50803 = c[5]; 
double q2_50804 = (num(h4_50801) / 2.0);
(void)({ const Value t99988 = p_50798; ({ const Value t99989[] = {Value((num(x_50799) - (q2_50804 * 0.2))), add(y_50800, Value((q2_50804 * 0.15))), Value((q2_50804 * 0.72)), w_50803, c2_50802}; invoke(t99988, NM(48), SITE(65667), t99989, uint32_t(5)); }); });
(void)({ const Value t99990 = p_50798; ({ const Value t99991[] = {Value((num(x_50799) - (q2_50804 * 0.2))), add(y_50800, Value((q2_50804 * 0.15))), Value((q2_50804 * 0.22)), c2_50802}; invoke(t99990, NM(262), SITE(65668), t99991, uint32_t(4)); }); });
(void)({ const Value t99992 = p_50798; ({ const Value t99993[] = {c2_50802, w_50803, Value((num(x_50799) - (q2_50804 * 0.2))), Value((num(y_50800) - (q2_50804 * 0.57))), add(x_50799, Value(q2_50804)), Value((num(y_50800) - (q2_50804 * 0.57))), add(x_50799, Value(q2_50804)), add(y_50800, Value((q2_50804 * 0.05))), add(x_50799, Value((q2_50804 * 0.5))), add(y_50800, Value((q2_50804 * 0.05)))}; invoke(t99992, NM(49), SITE(65669), t99993, uint32_t(10)); }); });
return undefined;
}
// rect 4524
Value w7183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_50987 = c[0]; Value t_50988 = c[1]; Value w_50989 = c[2]; Value h4_50990 = c[3]; Value c2_50991 = c[4]; 
(void)({ const Value t100299 = c2_50991; set(get(self, NM(7), SITE(65879)), NM(27), t100299, SITE(65880)); t100299; });
(void)({ const Value t100300 = get(self, NM(7), SITE(65881)); ({ const Value t100301[] = {l_50987, t_50988, w_50989, h4_50990}; invoke(t100300, NM(46), SITE(65882), t100301, uint32_t(4)); }); });
return undefined;
}
// back 5691
Value w7304(const Call& c) { Globals& G = *now_; (void)c;     Value p_51597 = c[0]; Value S37_51598 = c[1]; 
Value x_51599 = get(p_51597, NM(7), SITE(67013));
(void)({ const Value t102053 = TX(5548); set(x_51599, NM(27), t102053, SITE(67014)); t102053; });
(void)({ const Value t102054 = TX(6332); set(x_51599, NM(179), t102054, SITE(67015)); t102054; });
(void)({ const double t102055 = 1.6; set(x_51599, NM(183), Value(t102055), SITE(67016)); t102055; });
for (Walk t102056(listed({Value(1.0), Value(0.0)})); t102056.next();) { Value w_51600 = t102056.now();
{
(void)({ const Value t102057 = x_51599; invoke(t102057, NM(180), SITE(67017), nullptr, uint32_t(0)); });
for (Walk t102058(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t102058.next();) { const Value t102059 = listOf(t102058.now()); Value a2_51601 = element(t102059, 0.0); Value b_51602 = element(t102059, 1.0);
{
(void)({ const Value t102060 = x_51599; ({ const Value t102061[] = {Value(((num(a2_51601) * 78.0) + 20.0)), Value((num(b_51602) * 78.0))}; invoke(t102060, NM(187), SITE(67018), t102061, uint32_t(2)); }); });
(void)({ const Value t102062 = x_51599; ({ const Value t102063[] = {Value((num(a2_51601) * 78.0)), Value((num(b_51602) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_131)}; invoke(t102062, NM(196), SITE(67019), t102063, uint32_t(5)); }); });
}
}
if (truthy(w_51600)) { (void)({ const Value t102064 = x_51599; invoke(t102064, NM(184), SITE(67020), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t102065 = x_51599; invoke(t102065, NM(182), SITE(67021), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t102066 = p_51597; ({ const Value t102067[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5548)}; invoke(t102066, NM(262), SITE(67022), t102067, uint32_t(4)); }); });
(void)({ const Value t102068 = p_51597; ({ const Value t102069[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6332)}; invoke(t102068, NM(48), SITE(67023), t102069, uint32_t(5)); }); });
(void)({ const Value t102070 = p_51597; ({ const Value t102071[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5548)}; invoke(t102070, NM(245), SITE(67024), t102071, uint32_t(5)); }); });
for (Walk t102072(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t102072.next();) { const Value t102073 = listOf(t102072.now()); Value a2_51603 = element(t102073, 0.0); Value b_51604 = element(t102073, 1.0);
(void)({ const Value t102074 = p_51597; ({ const Value t102075[] = {Value((num(a2_51603) * 80.0)), Value((num(b_51604) * 80.0)), Value(7.5), Value((((num(a2_51603) * num(b_51604)) * 0.9) + 0.2))}; invoke(t102074, NM(2699), SITE(67025), t102075, uint32_t(4)); }); });
}
(void)({ const Value t102076 = p_51597; ({ const Value t102077[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5538)}; invoke(t102076, NM(262), SITE(67026), t102077, uint32_t(4)); }); });
(void)({ const Value t102078 = p_51597; ({ const Value t102079[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5452)}; invoke(t102078, NM(48), SITE(67027), t102079, uint32_t(5)); }); });
(void)({ const Value t102080 = p_51597; ({ const Value t102081[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6333), TX(6250)}; invoke(t102080, NM(873), SITE(67028), t102081, uint32_t(5)); }); });
(void)({ const Value t102082 = p_51597; ({ const Value t102083[] = {S37_51598, Value(75.0), made(SHAPE(1324), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6334), TX(6334), TX(6335)}), Value((truthy(get(S37_51598, NM(476), SITE(67029))) ? 800.0 : 0.0))})}; invoke(t102082, NM(2688), SITE(67030), t102083, uint32_t(3)); }); });
(void)({ const Value t102084 = p_51597; ({ const Value t102085[] = {S37_51598, Value(43.0), Value(18.5), TX(6334), made(SHAPE(1325), {G.RAF_157, Value((truthy(get(S37_51598, NM(476), SITE(67031))) ? 500.0 : 0.0))})}; invoke(t102084, NM(2689), SITE(67032), t102085, uint32_t(5)); }); });
(void)({ const Value t102086 = p_51597; ({ const Value t102087[] = {TX(6320), Value(0.0), Value((-28.0)), Value(9.6), TX(6334), made(SHAPE(1303), {TX(5913), Value(700.0)})}; invoke(t102086, NM(39), SITE(67033), t102087, uint32_t(6)); }); });
(void)({ const Value t102088 = p_51597; ({ const Value t102089[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4821), TX(533)}; invoke(t102088, NM(113), SITE(67034), t102089, uint32_t(7)); }); });
return undefined;
}
// clip2 5804
Value f7312(Value c2_51653, Value x_51649) { Globals& G = *now_; 
(void)({ const Value t102224 = c2_51653; set(x_51649, NM(179), t102224, SITE(67121)); t102224; });
(void)({ const double t102225 = 2.6; set(x_51649, NM(183), Value(t102225), SITE(67122)); t102225; });
(void)({ const Value t102226 = TX(91); set(x_51649, NM(177), t102226, SITE(67123)); t102226; });
(void)({ const Value t102227 = x_51649; invoke(t102227, NM(180), SITE(67124), nullptr, uint32_t(0)); });
(void)({ const Value t102228 = x_51649; ({ const Value t102229[] = {Value(22.0), Value(3.0)}; invoke(t102228, NM(187), SITE(67125), t102229, uint32_t(2)); }); });
(void)({ const Value t102230 = x_51649; ({ const Value t102231[] = {Value(56.0), Value(3.0)}; invoke(t102230, NM(186), SITE(67126), t102231, uint32_t(2)); }); });
(void)({ const Value t102232 = x_51649; ({ const Value t102233[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_130 / 2.0)), Value(((-G.PI_130) / 2.0)), Value(true)}; invoke(t102232, NM(196), SITE(67127), t102233, uint32_t(6)); }); });
(void)({ const Value t102234 = x_51649; ({ const Value t102235[] = {Value((-12.0)), Value((-4.2))}; invoke(t102234, NM(186), SITE(67128), t102235, uint32_t(2)); }); });
(void)({ const Value t102236 = x_51649; ({ const Value t102237[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_130) / 2.0)), Value((G.PI_130 / 2.0)), Value(true)}; invoke(t102236, NM(196), SITE(67129), t102237, uint32_t(6)); }); });
(void)({ const Value t102238 = x_51649; ({ const Value t102239[] = {Value(68.0), Value(6.2)}; invoke(t102238, NM(186), SITE(67130), t102239, uint32_t(2)); }); });
(void)({ const Value t102240 = x_51649; invoke(t102240, NM(184), SITE(67131), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6309
Value w7359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_51882 = c[0]; Value r_51883 = c[1]; 
Value f3_51884 = ({ const Value t102945[] = {Value((num(r_51883) / num(get(S37_51882, NM(251), SITE(67580)))))}; call(G.clamp2_132, undefined, t102945, uint32_t(1)); });
return listed({({ const Value t102946 = self; ({ const Value t102947[] = {f3_51884}; invoke(t102946, NM(114), SITE(67581), t102947, uint32_t(1)); }); }), Value((num(({ const Value t102948 = self; ({ const Value t102949[] = {f3_51884}; invoke(t102948, NM(571), SITE(67582), t102949, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// T 6467
Value w7383(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51970 = c[0]; 
double q2_51971 = Jmin(1.0, num(f3_51970));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_130 * Jpow(((q2_51971 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_51971 - 0.8)))));
}
// function 7925
Value w7546(const Call& c) { (void)c;   const Value dial_52711 = c.fn->held_()[0]; Box* best2_52721 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_52715 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_52722 = c[0]; Value j_52723 = c[1]; 
double d_52724 = ({ double t104865 = ({ Value t104863 = get(c3_52722, NM(7), SITE(69335)); (num(t104863) - num(element(dial_52711, 0.0))); }); Jhypot(t104865, ({ Value t104864 = get(c3_52722, NM(8), SITE(69336)); (num(t104864) - num(element(dial_52711, 1.0))); })); });
if (truthy(({ const Value t104869 = ({ const Value t104867 = ({ const Value t104866 = get(c3_52722, NM(2135), SITE(69337)); truthy(t104866) ? t104866 : Value((equal(get(c3_52722, NM(164), SITE(69338)), TX(6675)) && less(get(c3_52722, NM(4), SITE(69339)), Value(9.0), 1))); }); !truthy(t104867) ? t104867 : Value(less(Value(d_52724), best2_52721->v, 0)); }); !truthy(t104869) ? t104869 : Value(less(Value(d_52724), ({ const Value t104868 = get(c3_52722, NM(158), SITE(69340)); truthy(t104868) ? t104868 : Value((num(get(c3_52722, NM(4), SITE(69341))) / 2.0)); }), 0)); }))) {
{
(void)(best2_52721->v = Value(d_52724));
(void)(n3_52715->v = j_52723);
}
}
return undefined;
}
// function 8027
Value w7560(const Call& c) { (void)c;   const Value n3_52779 = c.fn->held_()[0]; const Value glow4_52768 = c.fn->held_()[1];  Value a2_52780 = c[0]; Value i_52781 = c[1]; 
return Value(Jmax(num(a2_52780), ((num(element(n3_52779, i_52781)) * num(glow4_52768)) * 0.92)));
}
// look7 8632
Value w7628(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_53113 = c.fn->held_()[0]; const Value s2_53114 = c.fn->held_()[1]; const Value t_53103 = c.fn->held_()[2]; Box* look7_53115 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_53116 = Value(true);
{ try {
(void)(done2_53116 = ({ const Value t106009 = ({ const Value t106005 = g_53113; invoke(t106005, NM(2789), SITE(70427), nullptr, uint32_t(0)); }); truthy(t106009) ? t106009 : Value(({ Value t106008 = ({ const Value t106006 = g_53113; ({ const Value t106007[] = {s2_53114, get(g_53113, NM(2779), SITE(70428))}; invoke(t106006, NM(2780), SITE(70429), t106007, uint32_t(2)); }); }); equal(t106008, get(g_53113, NM(2781), SITE(70430))); })); }));
}
 catch (Thrown& t106004) { (void)t106004; 
} }
double d_53117 = (num(call(G.now_238, undefined, nullptr, uint32_t(0))) - num(t_53103));
if (truthy(({ const Value t106010 = done2_53116; truthy(t106010) ? t106010 : Value((d_53117 > 120.0)); }))) {
{
(void)({ const bool t106011 = false; set(self, NM(927), Value(t106011), SITE(70431)); t106011; });
(void)({ const Value t106012 = get(self, NM(2749), SITE(70432)); ({ const Value t106013[] = {Value(d_53117)}; invoke(t106012, NM(2), SITE(70433), t106013, uint32_t(1)); }); });
{ try {
(void)({ const Value t106015 = g_53113; ({ const Value t106016[] = {s2_53114}; invoke(t106015, NM(2782), SITE(70434), t106016, uint32_t(1)); }); });
}
 catch (Thrown& t106014) { (void)t106014; 
} }
}
} else {
(void)({ const Value t106017[] = {look7_53115->v, Value(1.0)}; call(global(NM(588), SITE(70435)), undefined, t106017, uint32_t(2)); });
}
return undefined;
}
// span 8776
Value w7649(const Call& c) { (void)c;     Value map_53163 = c[0]; Value from3_53164 = c[1]; Value to2_53165 = c[2]; Value size2_53166 = c[3]; Value f3_53167 = c[4]; 
double n3_53168 = 0.0; Value a2_53169 = Value(0.0);
{ double k_53170 = std::floor((num(from3_53164) / num(size2_53166)));
for (; ({ double t106159 = k_53170; (t106159 < std::floor((num(to2_53165) / num(size2_53166)))); }); (k_53170 = (k_53170 + 1.0))) {
{
(n3_53168 = (n3_53168 + 1.0));
Value q2_53171 = ({ const Value t106160 = map_53163; ({ const Value t106161[] = {Value(k_53170)}; invoke(t106160, NM(197), SITE(70596), t106161, uint32_t(1)); }); });
if (truthy(q2_53171)) {
(void)(a2_53169 = ({ Value t106163 = a2_53169; add(t106163, (truthy(f3_53167) ? ({ const Value t106162[] = {q2_53171}; call(f3_53167, undefined, t106162, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_53168) ? ({ Value t106164 = a2_53169; (num(t106164) / n3_53168); }) : 1.0));
}
// script 9726
Value w7760(const Call& c) { (void)c;     Value t_53765 = c[0]; 
{ double i_53766 = 0.0;
for (; ({ double t107263 = i_53766; less(Value(t107263), lengthOf(t_53765, SITE(71414)), 0); }); (i_53766 = (i_53766 + 1.0))) {
{
Value c2_53767 = ({ const Value t107264 = t_53765; ({ const Value t107265[] = {Value(i_53766)}; invoke(t107264, NM(172), SITE(71415), t107265, uint32_t(1)); }); });
if ((less(c2_53767, Value(1536.0), 3) && less(c2_53767, Value(1792.0), 0))) {
return TX(6751);
}
if ((less(c2_53767, Value(2304.0), 3) && less(c2_53767, Value(2432.0), 0))) {
return TX(6752);
}
if ((less(c2_53767, Value(3584.0), 3) && less(c2_53767, Value(3712.0), 0))) {
return TX(1178);
}
if ((less(c2_53767, Value(4096.0), 3) && less(c2_53767, Value(4256.0), 0))) {
return TX(6753);
}
if ((less(c2_53767, Value(6016.0), 3) && less(c2_53767, Value(6144.0), 0))) {
return TX(664);
}
}
} }
return TX(2);
}
// inside2 10646
Value w7814(const Call& c) { (void)c;     Value l_53951 = c[0]; Value x_53952 = c[1]; Value y_53953 = c[2]; 
bool q2_53954 = false;
{ double i_53955 = 0.0; double j_53956 = (num(lengthOf(l_53951, SITE(71620))) - 1.0);
for (; ({ double t107526 = i_53955; less(Value(t107526), lengthOf(l_53951, SITE(71621)), 0); }); (void)(j_53956 = ({ const double t107524 = i_53955; i_53955 = (t107524 + 1.0); t107524; }))) {
if ((({ bool t107527 = less(element(element(l_53951, i_53955), 1.0), y_53953, 1); !(t107527 == less(element(element(l_53951, j_53956), 1.0), y_53953, 1)); }) && less(x_53952, ({ double t107532 = ({ double t107531 = ({ double t107529 = ({ Value t107528 = element(element(l_53951, j_53956), 0.0); (num(t107528) - num(element(element(l_53951, i_53955), 0.0))); }); (t107529 * (num(y_53953) - num(element(element(l_53951, i_53955), 1.0)))); }); (t107531 / ({ Value t107530 = element(element(l_53951, j_53956), 1.0); (num(t107530) - num(element(element(l_53951, i_53955), 1.0))); })); }); add(Value(t107532), element(element(l_53951, i_53955), 0.0)); }), 0))) {
(void)(q2_53954 = !q2_53954);
}
} }
return Value(q2_53954);
}
// function 12778
Value w7938(const Call& c) { (void)c;   const Value c2_54517 = c.fn->held_()[0];  const Value t108904 = listOf(c[0]); Value x_54600 = element(t108904, 0.0); Value y_54601 = element(t108904, 1.0); Value e_54602 = c[1]; 
return ({ const Value t108905 = c2_54517; const Value t108906 = element(t108905, (truthy(e_54602) ? TX(116) : TX(117))); ({ const Value t108907[] = {x_54600, y_54601}; call(t108906, t108905, t108907, uint32_t(2)); }); });
}
// strandkorb 12957
Value w7943(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54627 = c[0]; Value q2_54628 = c[1]; Value T6_54629 = c[2]; 
if (less(get(get(K2_54627, NM(151), SITE(72659)), NM(135), SITE(72660)), Value(9.0), 0)) {
return undefined;
}
double n3_54630 = (5.0 + double(i32((num(({ const Value t108949 = T6_54629; ({ const Value t108950[] = {Value(1.0)}; invoke(t108949, NM(158), SITE(72661), t108950, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_54631 = 0.0;
for (; (e_54631 < n3_54630); (e_54631 = (e_54631 + 1.0))) {
{
Value X_54632 = ({ Value t108954 = ({ Value t108952 = get(T6_54629, NM(114), SITE(72662)); add(t108952, Value(((e_54631 - (n3_54630 / 2.0)) * 4.4))); }); add(t108954, Value((2.0 * num(({ const Value t108953[] = {get(q2_54628, NM(141), SITE(72663)), Value(e_54631)}; call(G.hash_264, undefined, t108953, uint32_t(2)); }))))); }); const Value t108957 = listOf(({ const Value t108955 = T6_54629; ({ const Value t108956[] = {X_54632}; invoke(t108955, NM(54), SITE(72664), t108956, uint32_t(1)); }); })); Value x_54633 = element(t108957, 0.0); Value y_54634 = element(t108957, 1.0); double m3_54635 = (num(get(T6_54629, NM(265), SITE(72665))) * 1.1); Value P15_54636 = ({ const Value t108958[] = {K2_54627, x_54633, y_54634, Value(m3_54635), get(T6_54629, NM(269), SITE(72666)), Value((less(({ const Value t108959[] = {get(q2_54628, NM(141), SITE(72667)), Value(e_54631), Value(1.0)}; call(G.hash_264, undefined, t108959, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_537, undefined, t108958, uint32_t(6)); }); Value stripe_54637 = ({ Value t108961 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t108961, double(i32((num(({ const Value t108960[] = {get(q2_54628, NM(141), SITE(72668)), Value(e_54631), Value(2.0)}; call(G.hash_264, undefined, t108960, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t108962 = 0.8; set(get(K2_54627, NM(160), SITE(72669)), NM(183), Value(t108962), SITE(72670)); t108962; });
(void)({ const Value t108963 = P15_54636; ({ const Value t108964[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t108965 = T6_54629; ({ const Value t108966[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t108965, NM(182), SITE(72671), t108966, uint32_t(1)); }); })}; invoke(t108963, NM(275), SITE(72672), t108964, uint32_t(2)); }); });
(void)({ const Value t108967 = P15_54636; ({ const Value t108968[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t108969 = T6_54629; ({ const Value t108970[] = {stripe_54637}; invoke(t108969, NM(182), SITE(72673), t108970, uint32_t(1)); }); })}; invoke(t108967, NM(275), SITE(72674), t108968, uint32_t(2)); }); });
}
} }
return undefined;
}
// dykesheep 12971
Value w7945(const Call& c) { (void)c;     Value K2_54641 = c[0]; Value q2_54642 = c[1]; Value T6_54643 = c[2]; 
(void)({ const Value t108981 = K2_54641; ({ const Value t108982[] = {q2_54642, TX(1589), made(SHAPE(1385), {Value((9.0 + double(i32((num(({ const Value t108983 = T6_54643; ({ const Value t108984[] = {Value(1.0)}; invoke(t108983, NM(158), SITE(72686), t108984, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6767), TX(6767)}), listed({TX(6768), TX(6768)}), listed({TX(6768), TX(6769)})})})}; invoke(t108981, NM(1557), SITE(72687), t108982, uint32_t(3)); }); });
return undefined;
}
// at18 14810
double f8153(double a2_55597, Value T6_55589) { 
return (num(get(T6_55589, NM(8), SITE(74210))) - (0.0 * a2_55597));
}
// function 15023
Value w8180(const Call& c) { (void)c;   const Value P15_55716 = c.fn->held_()[0]; const Value green4_55726 = c.fn->held_()[1]; const Value foot8_55723 = c.fn->held_()[2]; const Value T6_55715 = c.fn->held_()[3]; const Value K2_55713 = c.fn->held_()[4]; const double peak3_55719 = num(c.fn->held_()[5]); const double W9_55718 = num(c.fn->held_()[6]); const Value i_55714 = c.fn->held_()[7]; const double h4_55717 = num(c.fn->held_()[8]);   
(void)({ const Value t111959 = P15_55716; ({ const Value t111960[] = {({ Arr* t111961 = array(2); spread(t111961, f8177(green4_55726, 72.0, peak3_55719, W9_55718)); spread(t111961, foot8_55723); Value{t111961}; }), get(T6_55715, NM(1368), SITE(74543)), Value(false)}; invoke(t111959, NM(275), SITE(74544), t111960, uint32_t(3)); }); });
for (Walk t111962(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t111962.next();) { const Value t111963 = listOf(t111962.now()); Value lo_55759 = element(t111963, 0.0); Value hi_55760 = element(t111963, 1.0); Value k_55761 = element(t111963, 2.0); Value q2_55762 = element(t111963, 3.0);
{
Value top4_55763 = f8178(lo_55759, hi_55760, k_55761, green4_55726, i_55714, K2_55713, P15_55716, h4_55717, peak3_55719, W9_55718); Value low9_55764 = ({ double t111964 = (num(lo_55759) - 0.3); double t111965 = (num(hi_55760) - 0.42); f8178(Value(t111964), Value(t111965), add(k_55761, Value(4.0)), green4_55726, i_55714, K2_55713, P15_55716, h4_55717, peak3_55719, W9_55718); }); Value tips_55765 = f8177(Value(function(w8181, "", 2, {top4_55763, T6_55715, k_55761, Value(peak3_55719), Value(W9_55718), Value(h4_55717), i_55714, K2_55713, P15_55716}, 2)), 110.0, peak3_55719, W9_55718);
(void)({ const Value t111966 = P15_55716; ({ const Value t111967[] = {({ Arr* t111968 = array(2); spread(t111968, tips_55765); spread(t111968, ({ const Value t111969 = f8177(low9_55764, 40.0, peak3_55719, W9_55718); invoke(t111969, NM(222), SITE(74545), nullptr, uint32_t(0)); })); Value{t111968}; })}; invoke(t111966, NM(274), SITE(74546), t111967, uint32_t(1)); }); });
(void)({ Value t111973 = get(P15_55716, NM(160), SITE(74548)); ({ const Value t111972 = ({ const Value t111970 = K2_55713; ({ const Value t111971[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_55762, Value(0.1))}; invoke(t111970, NM(263), SITE(74547), t111971, uint32_t(2)); }); }); set(t111973, NM(27), t111972, SITE(74549)); t111972; }); });
(void)({ const Value t111974 = get(P15_55716, NM(160), SITE(74550)); invoke(t111974, NM(182), SITE(74551), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t111975 = P15_55716; ({ const Value t111976[] = {({ Arr* t111977 = array(3); spread(t111977, ({ const Value t111978 = f8177(green4_55726, 72.0, peak3_55719, W9_55718); ({ const Value t111979[] = {Value(function(w8182, "", 1, {Value(peak3_55719)}, 2))}; invoke(t111978, NM(53), SITE(74552), t111979, uint32_t(1)); }); })); t111977->push(listed({Value((peak3_55719 + W9_55718)), Value((f8170(Value((peak3_55719 + W9_55718)), K2_55713, i_55714, P15_55716) - 1.0))})); t111977->push(listed({Value((peak3_55719 + 60.0)), Value((f8170(Value((peak3_55719 + 60.0)), K2_55713, i_55714, P15_55716) - 1.0))})); Value{t111977}; }), Value(0.14)}; invoke(t111975, NM(280), SITE(74553), t111976, uint32_t(2)); }); });
return undefined;
}
// marmots 15474
Value w8218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55972 = c[0]; Value q2_55973 = c[1]; Value T6_55974 = c[2]; 
const Value t112453 = K2_55972; needObject(t112453); Value c2_55975 = get(t112453, NM(160), SITE(74882)); bool shy_55976 = ((std::fabs(({ Value t112454 = get(q2_55973, NM(78), SITE(74883)); (num(t112454) - num(get(K2_55972, NM(78), SITE(74884)))); })) < 46.0) && less(get(K2_55972, NM(188), SITE(74885)), Value(2.0), 1)); Value col_55977 = TX(57);
(void)({ const Value t112455 = T6_55974; ({ const Value t112456[] = {get(T6_55974, NM(7), SITE(74886)), get(T6_55974, NM(8), SITE(74887)), Value(1.0)}; invoke(t112455, NM(341), SITE(74888), t112456, uint32_t(3)); }); });
(void)({ const Value t112459 = ({ const Value t112457 = T6_55974; ({ const Value t112458[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t112457, NM(182), SITE(74889), t112458, uint32_t(1)); }); }); set(c2_55975, NM(27), t112459, SITE(74890)); t112459; });
(void)({ const Value t112460 = c2_55975; invoke(t112460, NM(180), SITE(74891), nullptr, uint32_t(0)); });
(void)({ const Value t112461 = c2_55975; ({ const Value t112462[] = {get(T6_55974, NM(7), SITE(74892)), get(T6_55974, NM(8), SITE(74893)), Value((1.2 * num(get(T6_55974, NM(265), SITE(74894))))), Value((0.32 * num(get(T6_55974, NM(265), SITE(74895))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t112461, NM(181), SITE(74896), t112462, uint32_t(7)); }); });
(void)({ const Value t112463 = c2_55975; invoke(t112463, NM(182), SITE(74897), nullptr, uint32_t(0)); });
Value u_55978 = ({ const Value t112464[] = {Value(((46.0 - std::fabs(({ Value t112465 = get(q2_55973, NM(78), SITE(74898)); (num(t112465) - num(get(K2_55972, NM(78), SITE(74899)))); }))) / 26.0))}; call(G.clamp4_260, undefined, t112464, uint32_t(1)); });
{ double j_55979 = 0.0;
for (; (j_55979 < 4.0); (j_55979 = (j_55979 + 1.0))) {
{
double a2_55980 = ({ double t112469 = ((num(({ const Value t112467 = T6_55974; ({ const Value t112468[] = {Value((1.0 + j_55979))}; invoke(t112467, NM(158), SITE(74900), t112468, uint32_t(1)); }); })) - 0.5) * 9.0); (t112469 + ((j_55979 - 1.5) * 1.6)); }); double x_55981 = (shy_55976 ? (a2_55980 * (1.0 - num(u_55978))) : (a2_55980 + (truthy(j_55979) ? 0.0 : 0.0)));
if ((shy_55976 && less(u_55978, Value(0.94), 1))) {
continue;
}
bool run9_55982 = (shy_55976 && less(u_55978, Value(0.03), 1));
(void)({ const Value t112470 = K2_55972; ({ const Value t112471[] = {((!run9_55982 && ((j_55979 == 0.0) || less(({ const Value t112472[] = {get(q2_55973, NM(141), SITE(74901)), Value(j_55979), Value(double(i32((num(get(K2_55972, NM(154), SITE(74902))) / 5.0)) | i32(0.0)))}; call(G.hash_264, undefined, t112472, uint32_t(3)); }), Value(0.3), 0))) ? TX(6850) : TX(1093)), add(get(q2_55973, NM(78), SITE(74903)), Value(x_55981)), get(q2_55973, NM(139), SITE(74904)), made(SHAPE(1408), {Value((shy_55976 ? (-Jsign(a2_55980)) : (less(({ const Value t112473[] = {get(q2_55973, NM(141), SITE(74905)), Value(j_55979)}; call(G.hash_264, undefined, t112473, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_55977, (run9_55982 ? Value(({ double t112474 = (num(get(K2_55972, NM(78), SITE(74906))) * 3.0); (t112474 + j_55979); })) : ({ 0.0; undefined; }))})}; invoke(t112470, NM(1114), SITE(74907), t112471, uint32_t(4)); }); });
}
} }
return undefined;
}
// sailboats 17323
Value w8315(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56840 = c[0]; Value i_56841 = c[1]; Value T6_56842 = c[2]; 
Value R5_56843 = ({ const Value t115311[] = {K2_56840}; call(G.river2_714, undefined, t115311, uint32_t(1)); });
if ((!truthy(R5_56843) || less(get(get(K2_56840, NM(192), SITE(76844)), NM(224), SITE(76845)), Value(0.97), 1))) {
return undefined;
}
double n3_56844 = (3.0 + double(i32((num(({ const Value t115312 = T6_56842; ({ const Value t115313[] = {Value(1.0)}; invoke(t115312, NM(158), SITE(76846), t115313, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_56845 = (1.0 - num(({ const Value t115314[] = {get(get(K2_56840, NM(192), SITE(76847)), NM(224), SITE(76848)), Value(0.45), Value(0.95)}; call(G.ease_263, undefined, t115314, uint32_t(3)); })));
{ double e_56846 = 0.0;
for (; (e_56846 < n3_56844); (e_56846 = (e_56846 + 1.0))) {
{
Value z_56847 = ({ Value t115319 = get(i_56841, NM(139), SITE(76849)); add(t115319, Value(({ double t115318 = (22.0 * (num(({ const Value t115316 = T6_56842; ({ const Value t115317[] = {Value(2.0), Value(e_56846)}; invoke(t115316, NM(158), SITE(76850), t115317, uint32_t(2)); }); })) - 0.3)); (t115318 * Jmod(e_56846, 3.0)); }))); }); Value g_56848 = ({ const Value t115320[] = {K2_56840, Value((60.0 + (40.0 * num(({ const Value t115321 = T6_56842; ({ const Value t115322[] = {Value(3.0), Value(e_56846)}; invoke(t115321, NM(158), SITE(76851), t115322, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t115323 = T6_56842; ({ const Value t115324[] = {Value(4.0), Value(e_56846)}; invoke(t115323, NM(158), SITE(76852), t115324, uint32_t(2)); }); })), Value((num(({ const Value t115325 = T6_56842; ({ const Value t115326[] = {Value(5.0), Value(e_56846)}; invoke(t115325, NM(158), SITE(76853), t115326, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_473, undefined, t115320, uint32_t(4)); }); Value X_56849 = ({ Value t115328 = ({ Value t115327 = get(i_56841, NM(78), SITE(76854)); add(t115327, Value(((e_56846 - (n3_56844 / 2.0)) * 26.0))); }); add(t115328, get(g_56848, NM(7), SITE(76855))); });
if (({ Value t115331 = ({ const Value t115329 = get(K2_56840, NM(79), SITE(76856)); ({ const Value t115330[] = {X_56849, z_56847}; invoke(t115329, NM(54), SITE(76857), t115330, uint32_t(2)); }); }); less(t115331, Value((num(get(R5_56843, NM(465), SITE(76858))) - 0.4)), 1); })) {
continue;
}
double m3_56850 = ({ Value t115332 = get(K2_56840, NM(202), SITE(76859)); (num(t115332) / num(add(z_56847, get(K2_56840, NM(314), SITE(76860))))); }); Value P15_56851 = ({ Value t115338 = ({ Obj* t115333 = object(4); copyInto(t115333, T6_56842); t115333->put(NM(114), ({ const Value t115334 = K2_56840; ({ const Value t115335[] = {X_56849, z_56847}; invoke(t115334, NM(323), SITE(76861), t115335, uint32_t(2)); }); })); t115333->put(NM(8), ({ const Value t115336 = K2_56840; ({ const Value t115337[] = {get(R5_56843, NM(465), SITE(76862)), z_56847}; invoke(t115336, NM(324), SITE(76863), t115337, uint32_t(2)); }); })); t115333->put(NM(265), Value(m3_56850)); Value{t115333}; }); f139(K2_56840, t115338, made(SHAPE(260), {get(g_56848, NM(145), SITE(76864))})); }); double h4_56852 = (8.0 + (3.0 * num(({ const Value t115339 = T6_56842; ({ const Value t115340[] = {Value(6.0), Value(e_56846)}; invoke(t115339, NM(158), SITE(76865), t115340, uint32_t(2)); }); })))); Value q2_56853 = (less(({ const Value t115342 = T6_56842; ({ const Value t115343[] = {Value(7.0), Value(e_56846)}; invoke(t115342, NM(158), SITE(76866), t115343, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t115341 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t115341, double(i32(e_56846) & i32(1.0))); })); double lean5_56854 = ((0.06 * Jmin(12.0, num(({ const Value t115344 = get(get(K2_56840, NM(151), SITE(76867)), NM(345), SITE(76868)); truthy(t115344) ? t115344 : Value(3.0); })))) * 0.5);
(void)({ const Value t115345 = get(K2_56840, NM(160), SITE(76869)); invoke(t115345, NM(35), SITE(76870), nullptr, uint32_t(0)); });
(void)({ const Value t115346 = get(K2_56840, NM(160), SITE(76871)); const Value t115348 = get(t115346, NM(30), SITE(76872)); const double t115349 = (num(t115348) * (0.25 + (0.75 * calm2_56845))); set(t115346, NM(30), Value(t115349), SITE(76873)); t115349; });
(void)({ const Value t115350 = P15_56851; ({ const Value t115351[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t115350, NM(275), SITE(76874), t115351, uint32_t(2)); }); });
(void)({ const Value t115352 = P15_56851; ({ const Value t115353[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_56854 * 3.0))), Value(h4_56852)})})}), get(P15_56851, NM(269), SITE(76875)), Value(Jmax(0.8, (0.12 * m3_56850)))}; invoke(t115352, NM(276), SITE(76876), t115353, uint32_t(3)); }); });
(void)({ const Value t115354 = P15_56851; ({ const Value t115355[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_56854 * 3.0))), Value((h4_56852 - 0.2))}), listed({Value((-1.6)), Value((h4_56852 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_56853}; invoke(t115354, NM(275), SITE(76877), t115355, uint32_t(2)); }); });
(void)({ const Value t115356 = P15_56851; ({ const Value t115357[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_56854 * 2.6))), Value((h4_56852 * 0.82))}), listed({Value(2.2), Value((h4_56852 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_56853}; invoke(t115356, NM(275), SITE(76878), t115357, uint32_t(2)); }); });
(void)({ const Value t115358 = get(K2_56840, NM(160), SITE(76879)); invoke(t115358, NM(40), SITE(76880), nullptr, uint32_t(0)); });
(void)({ const Value t115359[] = {K2_56840, P15_56851, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_477, undefined, t115359, uint32_t(5)); });
}
} }
return undefined;
}
// houseboats 17396
Value w8320(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56887 = c[0]; Value i_56888 = c[1]; Value T6_56889 = c[2]; 
Value R5_56890 = ({ const Value t115461[] = {K2_56887}; call(G.river2_714, undefined, t115461, uint32_t(1)); });
if (!truthy(R5_56890)) {
return undefined;
}
Value y_56891 = ({ const Value t115462 = K2_56887; ({ const Value t115463[] = {get(R5_56890, NM(465), SITE(76933)), get(i_56888, NM(139), SITE(76934))}; invoke(t115462, NM(324), SITE(76935), t115463, uint32_t(2)); }); }); double n3_56892 = 4.0;
{ double e_56894 = 0.0;
for (; (e_56894 < n3_56892); (e_56894 = (e_56894 + 1.0))) {
{
Value P16_56895 = ({ Value t115466 = ({ Obj* t115465 = object(2); copyInto(t115465, T6_56889); t115465->put(NM(8), y_56891); Value{t115465}; }); f139(K2_56887, t115466, made(SHAPE(1431), {Value(((e_56894 - (n3_56892 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_56896 = ({ Value t115468 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t115468, Jmod(num(({ double t115467 = e_56894; add(Value(t115467), get(i_56888, NM(137), SITE(76936))); })), 4.0)); }); double b_56897 = (0.08 * std::sin(({ double t115469 = (num(get(K2_56887, NM(154), SITE(76937))) * 0.7); (t115469 + (e_56894 * 2.0)); })));
(void)({ const Value t115470 = P16_56895; ({ const Value t115471[] = {Value((-6.0)), Value(b_56897), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t115470, NM(113), SITE(76938), t115471, uint32_t(5)); }); });
(void)({ const Value t115472 = P16_56895; ({ const Value t115473[] = {Value((-4.6)), Value((0.8 + b_56897)), Value(8.6), Value(2.5), q2_56896}; invoke(t115472, NM(113), SITE(76939), t115473, uint32_t(5)); }); });
(void)({ const Value t115474 = P16_56895; ({ const Value t115475[] = {Value((-5.0)), Value((3.3 + b_56897)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t115474, NM(113), SITE(76940), t115475, uint32_t(5)); }); });
(void)({ const Value t115476 = P16_56895; ({ const Value t115477[] = {Value((-4.0)), Value((1.4 + b_56897)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t115478 = get(i_56888, NM(137), SITE(76941)); add(t115478, Value(e_56894)); })}; invoke(t115476, NM(284), SITE(76942), t115477, uint32_t(9)); }); });
(void)({ const Value t115479 = P16_56895; ({ const Value t115480[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_56897))}), listed({Value(4.2), Value((1.8 + b_56897))}), listed({Value(6.2), Value((1.8 + b_56897))}), listed({Value(6.2), Value((0.8 + b_56897))})})}), get(P16_56895, NM(269), SITE(76943)), Value(0.7)}; invoke(t115479, NM(276), SITE(76944), t115480, uint32_t(3)); }); });
if (((less(({ const Value t115481 = T6_56889; ({ const Value t115482[] = {Value(3.0), Value(e_56894)}; invoke(t115481, NM(158), SITE(76945), t115482, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K2_56887, NM(151), SITE(76946)), NM(135), SITE(76947)), Value(12.0), 1)) && less(get(get(K2_56887, NM(192), SITE(76948)), NM(378), SITE(76949)), Value((-3.0)), 1))) {
{
(void)({ const Value t115483 = P16_56895; ({ const Value t115484[] = {Value((-1.0)), Value((3.6 + b_56897)), Value(0.6), Value(1.5), ({ Value t115485 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t115485, double(i32(e_56894) & i32(1.0))); }), Value(false)}; invoke(t115483, NM(113), SITE(76950), t115484, uint32_t(6)); }); });
(void)({ const Value t115486 = P16_56895; ({ const Value t115487[] = {Value((-0.7)), Value((5.4 + b_56897)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t115486, NM(262), SITE(76951), t115487, uint32_t(5)); }); });
}
}
(void)({ const Value t115488[] = {K2_56887, P16_56895, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_477, undefined, t115488, uint32_t(5)); });
}
} }
Value P15_56893 = f139(K2_56887, ({ Obj* t115489 = object(2); copyInto(t115489, T6_56889); t115489->put(NM(8), y_56891); Value{t115489}; }), undefined);
(void)({ const Value t115490 = P15_56893; ({ const Value t115491[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t115490, NM(113), SITE(76952), t115491, uint32_t(5)); }); });
return undefined;
}
// over3 18153
Value w8392(const Call& c) { (void)c;     Value first4_57395 = c[0]; 
return Value(function(w8393, "", 9, {first4_57395}, 2));
}
// has 18158
Value w8397(const Call& c) { (void)c;   const Value k_57411 = c.fn->held_()[0];  Value R5_57417 = c[0]; 
return element(R5_57417, k_57411);
}
// mast 20332
Value w8549(const Call& c) { Globals& G = *now_; (void)c;     Value i_58139 = c[0]; 
return Value(equal(({ const Value t118595[] = {TX(36), i_58139}; call(G.kindOf_647, undefined, t118595, uint32_t(2)); }), TX(141)));
}
// again2 21367
Value w8585(const Call& c) { Globals& G = *now_; (void)c;     Value o_58251 = c[0]; Value others_58252 = c[1]; 
Value l_58253 = ({ const Value t118731[] = {o_58251}; call(G.carried_866, undefined, t118731, uint32_t(1)); });
return ({ const bool t118734 = !!truthy(element(G.RARE_864, l_58253)); !t118734 ? Value(t118734) : ({ const Value t118732 = others_58252; ({ const Value t118733[] = {Value(function(w8586, "", 1, {o_58251, l_58253}, 2))}; invoke(t118732, NM(56), SITE(78913), t118733, uint32_t(1)); }); }); });
}
// FACE 23341
Value w8702(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t119519 = G.face_966; if (!truthy(t119519)) { t119519 = made(SHAPE(1475), {({ const Value t119520[] = {TX(7042)}; construct(global(NM(397), SITE(79313)), t119520, uint32_t(1)); }), ({ const Value t119521[] = {TX(7043)}; construct(global(NM(397), SITE(79314)), t119521, uint32_t(1)); }), ({ const Value t119522[] = {TX(7044)}; construct(global(NM(397), SITE(79315)), t119522, uint32_t(1)); }), ({ const Value t119523[] = {TX(7045)}; construct(global(NM(397), SITE(79316)), t119523, uint32_t(1)); }), ({ const Value t119524[] = {TX(7046)}; construct(global(NM(397), SITE(79317)), t119524, uint32_t(1)); }), ({ const Value t119525[] = {TX(7047)}; construct(global(NM(397), SITE(79318)), t119525, uint32_t(1)); }), ({ const Value t119526[] = {TX(7048)}; construct(global(NM(397), SITE(79319)), t119526, uint32_t(1)); })}); G.face_966 = t119519; } t119519; });
}
// function 28369
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     const Value t120252 = listOf(c[0]); Value x_59051 = element(t120252, 0.0); Value z_59052 = element(t120252, 1.0); Value n3_59053 = element(t120252, 2.0); 
return listed({({ const Value t120253[] = {get(({ const Value t120254[] = {Value(0.0), Value(double(i32(num(n3_59053)) & i32(1.0)))}; call(G.sits_1073, undefined, t120254, uint32_t(2)); }), NM(755), SITE(79715)), x_59051, Value(1.6)}; call(G.placed2_1074, undefined, t120253, uint32_t(3)); }), z_59052, n3_59053});
}
// pick2 29195
Value w8880(const Call& c) { (void)c;     Value list5_59169 = c[0]; Value r_59170 = c[1]; 
double a2_59171 = (num(r_59170) * num(({ const Value t120490 = list5_59169; ({ const Value t120491[] = {Value(function(w8881, "", 2, {}, 2)), Value(0.0)}; invoke(t120490, NM(429), SITE(79832), t120491, uint32_t(2)); }); })));
for (Walk t120492(list5_59169); t120492.next();) { Value e_59174 = t120492.now();
if (((a2_59171 = ({ double t120493 = a2_59171; (t120493 - num(element(e_59174, 1.0))); })) <= 0.0)) {
return e_59174;
}
}
return element(list5_59169, 0.0);
}
// horn 29400
Value w8904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t120774 = self; needObject(t120774); Value Q6_59256 = get(t120774, NM(1216), SITE(80136)); Value T6_59257 = get(t120774, NM(571), SITE(80137)); Value A3_59258 = get(Q6_59256, NM(2080), SITE(80138)); Value s2_59259 = get(T6_59257, NM(78), SITE(80139));
(void)({ const double t120775 = Jmin(6.0, num(add(get(self, NM(2207), SITE(80140)), Value(1.0)))); set(self, NM(2207), Value(t120775), SITE(80141)); t120775; });
bool still12_59260 = less(get(self, NM(2207), SITE(80142)), Value(3.4), 1); Value l_59261 = ({ const Value t120778 = ({ const Value t120776 = get(T6_59257, NM(204), SITE(80143)); ({ const Value t120777[] = {Value(function(w8905, "", 1, {s2_59259}, 2))}; invoke(t120776, NM(53), SITE(80144), t120777, uint32_t(1)); }); }); ({ const Value t120779[] = {Value(function(w8906, "", 2, {s2_59259}, 2))}; invoke(t120778, NM(68), SITE(80145), t120779, uint32_t(1)); }); });
Box* n3_59262 = box(Value(0.0));
Value soon2_59263 = Value(function(w8907, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_59262), 0), self}, 2));
if (!still12_59260) {
(void)({ const Value t120780 = self; ({ const Value t120781[] = {Value(false)}; invoke(t120780, NM(556), SITE(80146), t120781, uint32_t(1)); }); });
}
if (still12_59260) {
return Value(0.0);
}
for (Walk t120782(l_59261); t120782.next();) { Value o_59269 = t120782.now();
{
Value c2_59270 = ({ const Value t120783[] = {o_59269}; call(G.classOf_1131, undefined, t120783, uint32_t(1)); }); Value r_59271 = ({ const Value t120784 = self; invoke(t120784, NM(1347), SITE(80147), nullptr, uint32_t(0)); }); bool truck3_59272 = (equal(c2_59270, TX(669)) || equal(c2_59270, TX(2137)));
if (less(n3_59262->v, Value(2.0), 3)) {
break;
}
if (equal(c2_59270, TX(675))) {
{
(void)({ const double t120785 = 2.4; set(o_59269, NM(762), Value(t120785), SITE(80148)); t120785; });
(n3_59262->v = Value((num(n3_59262->v) + 1.0)));
if (less(r_59271, get(A3_59258, NM(694), SITE(80149)), 0)) {
(void)({ const Value t120786[] = {o_59269, Value(function(w8908, "", 1, {self}, 2))}; call(soon2_59263, undefined, t120786, uint32_t(2)); });
}
continue;
}
}
if (({ Value t120788 = ({ const Value t120787 = self; invoke(t120787, NM(1347), SITE(80150), nullptr, uint32_t(0)); }); less(t120788, get(A3_59258, NM(709), SITE(80151)), 0); })) {
{
(n3_59262->v = Value((num(n3_59262->v) + 1.0)));
(void)({ const Value t120789[] = {o_59269, Value(function(w8909, "", 1, {}, 2))}; call(soon2_59263, undefined, t120789, uint32_t(2)); });
}
}
if (less(r_59271, (truck3_59272 ? ({ const Value t120790 = get(A3_59258, NM(1415), SITE(80152)); !t120790.none() ? t120790 : get(A3_59258, NM(694), SITE(80153)); }) : get(A3_59258, NM(694), SITE(80154))), 0)) {
{
(n3_59262->v = Value((num(n3_59262->v) + 1.0)));
(void)({ const Value t120791[] = {o_59269, Value(function(w8910, "", 1, {Value(truck3_59272), A3_59258, self}, 2))}; call(soon2_59263, undefined, t120791, uint32_t(2)); });
}
}
}
}
return n3_59262->v;
}
// kitAt 29638
Value w8917(const Call& c) { Globals& G = *now_; (void)c;     Value w_59290 = c[0]; Value s2_59291 = c[1]; 
return ({ const Value t120835[] = {get(w_59290, NM(79), SITE(80212)), get(({ const Value t120836 = w_59290; ({ const Value t120837[] = {s2_59291}; invoke(t120836, NM(118), SITE(80213), t120837, uint32_t(1)); }); }), NM(120), SITE(80214))}; call(G.kitOf4_1158, undefined, t120835, uint32_t(2)); });
}
// near14 30480
double f8997(Value o_59694, Value M7_59667) { 
return (num(({ Value t121925 = get(o_59694, NM(59), SITE(81349)); add(t121925, get(M7_59667, NM(59), SITE(81350))); })) / 2.0);
}
// lane 31270
Value w9072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(164), SITE(82234)), null) ? get(self, NM(204), SITE(82227)) : ({ Value t122815 = ({ Value t122814 = ({ const Value t122813 = ({ Value t122811; t122811 = ({ const Value t122812 = get(self, NM(763), SITE(82228)); if (t122812.none()) goto L122810; get(t122812, NM(146), SITE(82229)); }); L122810: t122811; }); !t122813.none() ? t122813 : get(self, NM(146), SITE(82230)); }); add(t122814, get(self, NM(164), SITE(82231))); }); add(t122815, (truthy(get(self, NM(2934), SITE(82233))) ? get(self, NM(326), SITE(82232)) : Value(0.0))); }));
}
// rail 31475
Value w9091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60194 = c[0]; Value far8_60195 = c[1]; 
Value w_60196 = get(get(self, NM(571), SITE(82451)), NM(4), SITE(82452));
{ double i_60197 = std::floor(({ double t123032 = (num(s2_60194) - 4.0); (t123032 / G.CELL4_1227); })); double e_60198 = std::floor(({ Value t123033 = add(s2_60194, far8_60195); (num(t123033) / G.CELL4_1227); }));
for (; (i_60197 <= e_60198); (i_60197 = (i_60197 + 1.0))) {
{
Value r_60199 = ({ const Value t123034 = get(self, NM(1426), SITE(82453)); ({ const Value t123035[] = {Value(i_60197)}; invoke(t123034, NM(197), SITE(82454), t123035, uint32_t(1)); }); });
if (({ Value t123036 = r_60199; equal(t123036, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1426), SITE(82455)), NM(198), SITE(82456)), Value(900.0), 1)) {
(void)({ const Value t123037 = get(self, NM(1426), SITE(82457)); invoke(t123037, NM(199), SITE(82458), nullptr, uint32_t(0)); });
}
(void)(r_60199 = Value((less(get(({ const Value t123038 = w_60196; ({ const Value t123039[] = {Value(({ double t123040 = i_60197; (t123040 * G.CELL4_1227); }))}; invoke(t123038, NM(147), SITE(82459), t123039, uint32_t(1)); }); }), NM(544), SITE(82460)), Value(0.02), 1) || less(get(({ const Value t123041 = w_60196; ({ const Value t123042[] = {Value((({ double t123044 = ({ double t123043 = i_60197; (t123043 * G.CELL4_1227); }); (t123044 + G.CELL4_1227); }) - 1.0))}; invoke(t123041, NM(147), SITE(82461), t123042, uint32_t(1)); }); }), NM(544), SITE(82462)), Value(0.02), 1))));
(void)({ const Value t123045 = get(self, NM(1426), SITE(82463)); ({ const Value t123046[] = {Value(i_60197), r_60199}; invoke(t123045, NM(200), SITE(82464), t123046, uint32_t(2)); }); });
}
}
if (truthy(r_60199)) {
return Value(Jmax(0.0, (({ double t123047 = i_60197; (t123047 * G.CELL4_1227); }) - num(s2_60194))));
}
}
} }
return null;
}
// constructor 32230
Value w9135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_60551 = c[0]; 
(void)({ const Value t124185 = T6_60551; set(self, NM(571), t124185, SITE(83667)); t124185; });
(void)({ const Value t124186 = self; invoke(t124186, NM(1354), SITE(83668), nullptr, uint32_t(0)); });
return self;
}
// over 32415
Value w9152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60635 = c[0]; 
return Value((({ Value t124443 = ({ const Value t124441 = self; ({ const Value t124442[] = {o_60635, Value(0.02)}; invoke(t124441, NM(1284), SITE(83937), t124442, uint32_t(2)); }); }); less(t124443, get(o_60635, NM(54), SITE(83938)), 2); }) || ({ Value t124447 = ({ double t124446 = ({ Value t124444 = get(o_60635, NM(54), SITE(83939)); (num(t124444) * G.LANE4_1239); }); add(Value(t124446), ({ const Value t124445[] = {o_60635}; call(G.halfOf_1216, undefined, t124445, uint32_t(1)); })); }); less(t124447, get(self, NM(327), SITE(83940)), 0); })));
}
// siteat 34511
Value w9298(const Call& c) { Globals& G = *now_; (void)c;     Value t_61401 = c[0]; 
Value u_61402 = ({ const Value t127016[] = {t_61401, Value(3.6), Value(0.5)}; call(G.tog_1310, undefined, t127016, uint32_t(3)); });
return made(SHAPE(1575), {Value(0.47), Value(0.06), ({ const Value t127017[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_61402}; call(G.mid2_1311, undefined, t127017, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// iguana 38269
Value w9441(const Call& c) { (void)c;      
return Value(0.24);
}
// wet 38735
Value w9468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61824 = c[0]; Value side8_61825 = c[1]; Value t127716 = c[2]; if (t127716.undef()) t127716 = Value(54.0); Value z_61826 = t127716; 
if (less(side8_61825, Value(0.0), 1)) {
return Value(false);
}
Value w_61827 = get(self, NM(4), SITE(87246)); Value l_61828 = get(self, NM(79), SITE(87247)); const Value t127719 = listOf(({ const Value t127717 = w_61827; ({ const Value t127718[] = {X_61824}; invoke(t127717, NM(444), SITE(87248), t127718, uint32_t(1)); }); })); Value a2_61829 = element(t127719, 0.0); Value b_61830 = element(t127719, 1.0); Value t_61831 = element(t127719, 2.0); Value A3_61832 = element(get(l_61828, NM(400), SITE(87249)), a2_61829); Value B13_61833 = element(get(l_61828, NM(400), SITE(87250)), b_61830); Value h4_61834 = ({ const Value t127720 = l_61828; ({ const Value t127721[] = {X_61824, z_61826}; invoke(t127720, NM(54), SITE(87251), t127721, uint32_t(2)); }); }); Value rv_61835 = ({ const Value t127722 = get(A3_61832, NM(464), SITE(87252)); truthy(t127722) ? t127722 : get(B13_61833, NM(464), SITE(87253)); });
return Value(!!truthy(({ const Value t127731 = ({ const Value t127725 = ({ const Value t127723 = rv_61835; !truthy(t127723) ? t127723 : Value(less(h4_61834, get(rv_61835, NM(465), SITE(87254)), 0)); }); truthy(t127725) ? t127725 : Value((less(({ double t127724 = (truthy(get(A3_61832, NM(497), SITE(87255))) ? (1.0 - num(t_61831)) : 0.0); add(Value(t127724), (truthy(get(B13_61833, NM(497), SITE(87256))) ? t_61831 : Value(0.0))); }), Value(0.4), 1) && less(h4_61834, Value(0.2), 0))); }); truthy(t127731) ? t127731 : ({ Value t127727; t127727 = ({ const Value t127728 = get(l_61828, NM(360), SITE(87257)); const Value t127729 = get(t127728, NM(529), SITE(87258)); if (t127729.none()) goto L127726; ({ const Value t127730[] = {X_61824, z_61826}; call(t127729, t127728, t127730, uint32_t(2)); }); }); L127726: t127727; }); })));
}
// shop 40708
Value w9648(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_62613 = c.fn->held_()[0];  Value K2_62614 = c[0]; Value i_62615 = c[1]; Value B13_62616 = c[2]; Value T6_62617 = c[3]; 
(void)({ const Value t129979[] = {K2_62614, i_62615, B13_62616, T6_62617}; call(shop2_62613, undefined, t129979, uint32_t(4)); });
(void)({ const Value t129980[] = {B13_62616, T6_62617, listed({listed({TX(5076), Value((-8.8))}), listed({TX(993), Value(5.1)}), listed({TX(1638), Value(7.95)}), listed({TX(7178), Value(12.9)})})}; call(G.front_1541, undefined, t129980, uint32_t(3)); });
return undefined;
}
// function 41504
static Sleeper g9715(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_62866 = c.fn->held_()[0]; const Value i_62884 = c.fn->held_()[1]; const Value c2_62883 = c.fn->held_()[2]; const Value s2_62868 = c.fn->held_()[3]; const Value scared_62874 = c.fn->held_()[4]; const Value v_62872 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t130934 = S37_62866; ({ const Value t130935[] = {Value((num(i_62884) * 0.25))}; invoke(t130934, NM(1030), SITE(89663), t130935, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t130936 = c2_62883; ({ const Value t130937[] = {(less(s2_62868, Value(0.0), 1) ? add(element(get(S37_62866, NM(348), SITE(89664)), 1.0), Value(2.0)) : Value((num(element(get(S37_62866, NM(348), SITE(89665)), 0.0)) - 2.0))), get(c2_62883, NM(139), SITE(89666)), made(SHAPE(258), {(truthy(scared_62874) ? Value((num(v_62872) * 3.2)) : v_62872)})}; invoke(t130936, NM(1089), SITE(89667), t130937, uint32_t(3)); }); })});
(void)({ const bool t130938 = true; set(c2_62883, NM(1097), Value(t130938), SITE(89668)); t130938; });
co_return undefined;
}
Value w9715(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9715(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45645
static Sleeper g9774(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63034 = c[0]; 
Value a2_63035 = ({ const Value t131628 = S37_63034; ({ const Value t131629[] = {TX(1035)}; invoke(t131628, NM(1091), SITE(90174), t131629, uint32_t(1)); }); }); Value x_63036 = get(S37_63034, NM(7), SITE(90175));
(void)({ const Value t131630 = TX(68); set(a2_63035, NM(58), t131630, SITE(90176)); t131630; });
(void)({ const Value t131631 = TX(1087); set(a2_63035, NM(496), t131631, SITE(90177)); t131631; });
(void)(co_await Each{({ const Value t131632 = a2_63035; ({ const Value t131633[] = {x_63036, get(S37_63034, NM(139), SITE(90178))}; invoke(t131632, NM(1089), SITE(90179), t131633, uint32_t(2)); }); })});
{ double i_63037 = 0.0;
for (; ({ double t131637 = i_63037; less(Value(t131637), ({ const Value t131635 = S37_63034; ({ const Value t131636[] = {Value(3.0), Value(8.0)}; invoke(t131635, NM(146), SITE(90180), t131636, uint32_t(2)); }); }), 0); }); (i_63037 = (i_63037 + 1.0))) {
{
(void)({ const bool t131638 = true; set(a2_63035, NM(710), Value(t131638), SITE(90181)); t131638; });
(void)(co_await Each{({ const Value t131639 = a2_63035; ({ const Value t131640[] = {add(x_63036, ({ const Value t131641 = S37_63034; ({ const Value t131642[] = {Value((-1.8)), Value(1.8)}; invoke(t131641, NM(146), SITE(90182), t131642, uint32_t(2)); }); })), get(S37_63034, NM(139), SITE(90183)), made(SHAPE(280), {Value(0.7), Value(true)})}; invoke(t131639, NM(1089), SITE(90184), t131640, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t131643 = a2_63035; ({ const Value t131644[] = {({ const Value t131645 = S37_63034; ({ const Value t131646[] = {TX(1087), TX(1087), TX(67)}; invoke(t131645, NM(1090), SITE(90185), t131646, uint32_t(3)); }); }), ({ const Value t131647 = S37_63034; ({ const Value t131648[] = {Value(2.0), Value(6.0)}; invoke(t131647, NM(146), SITE(90186), t131648, uint32_t(2)); }); })}; invoke(t131643, NM(1093), SITE(90187), t131644, uint32_t(2)); }); })});
if (truthy(({ const Value t131649 = S37_63034; ({ const Value t131650[] = {Value(0.15)}; invoke(t131649, NM(254), SITE(90188), t131650, uint32_t(1)); }); }))) {
{
(void)({ const Value t131651 = a2_63035; ({ const Value t131652[] = {(truthy(get(a2_63035, NM(85), SITE(90189))) ? TX(1392) : TX(1084)), Value((-20.0))}; invoke(t131651, NM(1135), SITE(90190), t131652, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t131653 = S37_63034; ({ const Value t131654[] = {Value(0.3)}; invoke(t131653, NM(254), SITE(90191), t131654, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t131655 = a2_63035; ({ const Value t131656[] = {TX(1283), Value(4.0)}; invoke(t131655, NM(1093), SITE(90192), t131656, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t131657 = a2_63035; ({ const Value t131658[] = {TX(1286), Value(2.0)}; invoke(t131657, NM(1093), SITE(90193), t131658, uint32_t(2)); }); })});
}
}
(void)({ const Value t131659 = ({ 0.0; undefined; }); set(a2_63035, NM(58), t131659, SITE(90194)); t131659; });
(void)({ const double t131660 = 0.0; set(a2_63035, NM(496), Value(t131660), SITE(90195)); t131660; });
(void)(co_await Each{({ const Value t131661 = a2_63035; invoke(t131661, NM(590), SITE(90196), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9774(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9774(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45819
Value w9786(const Call& c) { (void)c;   const Value q2_63080 = c.fn->held_()[0];   
return get(q2_63080, NM(1033), SITE(90430));
}
// function 46330
Value w9830(const Call& c) { (void)c;   const Value S37_63199 = c.fn->held_()[0];  Value b_63214 = c[0]; 
return ({ const Value t133009 = Value(function(w9831, "", 0, {b_63214, S37_63199}, 0)); call(t133009, undefined, nullptr, uint32_t(0)); });
}
// function 46546
static Sleeper g9854(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63272 = c[0]; 
Value l_63273 = Value(array());
{ double i_63275 = 0.0;
for (; (i_63275 < 4.0); (i_63275 = (i_63275 + 1.0))) {
{
Value a2_63276 = ({ const Value t133430 = S37_63272; ({ const Value t133431[] = {({ const Value t133432 = S37_63272; ({ const Value t133433[] = {TX(1023), TX(1246), TX(1303), TX(1022), TX(40), TX(1069)}; invoke(t133432, NM(1090), SITE(91452), t133433, uint32_t(6)); }); }), TX(13)}; invoke(t133430, NM(1091), SITE(91453), t133431, uint32_t(2)); }); });
(void)({ const Value t133434 = a2_63276; const Value t133436 = get(t133434, NM(7), SITE(91454)); const double t133437 = (num(t133436) - (i_63275 * 0.8)); set(t133434, NM(7), Value(t133437), SITE(91455)); t133437; });
(void)({ const Value t133438 = l_63273; ({ const Value t133439[] = {a2_63276}; invoke(t133438, NM(2), SITE(91456), t133439, uint32_t(1)); }); });
}
} }
Value f3_63274 = ({ const Value t133440 = S37_63272; ({ const Value t133441[] = {({ const Value t133442 = S37_63272; ({ const Value t133443[] = {TX(1023), TX(1069)}; invoke(t133442, NM(1090), SITE(91457), t133443, uint32_t(2)); }); }), TX(13)}; invoke(t133440, NM(1091), SITE(91458), t133441, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t133444 = S37_63272; ({ Arr* t133445 = array(2); t133445->push(({ const Value t133446 = f3_63274; ({ const Value t133447[] = {add(get(S37_63272, NM(7), SITE(91459)), Value(2.4)), get(S37_63272, NM(139), SITE(91460))}; invoke(t133446, NM(1089), SITE(91461), t133447, uint32_t(2)); }); })); spread(t133445, ({ const Value t133448 = l_63273; ({ const Value t133449[] = {Value(function(w9855, "", 2, {S37_63272}, 2))}; invoke(t133448, NM(16), SITE(91462), t133449, uint32_t(1)); }); })); const Value t133445r = invoke(t133444, NM(300), SITE(91463), t133445->a, uint32_t(t133445->n)); keep(t133445); t133445r; }); })});
(void)({ const double t133450 = (-1.0); set(f3_63274, NM(145), Value(t133450), SITE(91464)); t133450; });
(void)({ const Value t133451 = l_63273; ({ const Value t133452[] = {Value(function(w9856, "", 1, {}, 2))}; invoke(t133451, NM(21), SITE(91465), t133452, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t133453 = S37_63272; ({ Arr* t133454 = array(2); t133454->push(({ const Value t133455 = f3_63274; ({ const Value t133456[] = {TX(974), Value(5.0), made(SHAPE(169), {TX(978)})}; invoke(t133455, NM(1093), SITE(91466), t133456, uint32_t(3)); }); })); spread(t133454, ({ const Value t133457 = l_63273; ({ const Value t133458[] = {Value(function(w9857, "", 1, {S37_63272}, 2))}; invoke(t133457, NM(16), SITE(91467), t133458, uint32_t(1)); }); })); const Value t133454r = invoke(t133453, NM(300), SITE(91468), t133454->a, uint32_t(t133454->n)); keep(t133454); t133454r; }); })});
(void)({ const Value t133459 = S37_63272; ({ const Value t133460[] = {TX(1568), Value((-24.0)), f3_63274}; invoke(t133459, NM(1075), SITE(91469), t133460, uint32_t(3)); }); });
if (truthy(({ const Value t133461 = S37_63272; ({ const Value t133462[] = {Value(0.4)}; invoke(t133461, NM(254), SITE(91470), t133462, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t133463 = element(l_63273, 0.0); ({ const Value t133464[] = {TX(1374), Value(2.0)}; invoke(t133463, NM(1093), SITE(91471), t133464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133465 = f3_63274; ({ const Value t133466[] = {TX(1141), Value(2.0)}; invoke(t133465, NM(1093), SITE(91472), t133466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133467 = f3_63274; ({ const Value t133468[] = {TX(974), Value(3.0), made(SHAPE(169), {TX(978)})}; invoke(t133467, NM(1093), SITE(91473), t133468, uint32_t(3)); }); })});
(void)({ const Value t133469 = S37_63272; ({ const Value t133470[] = {TX(1568), Value((-24.0)), f3_63274}; invoke(t133469, NM(1075), SITE(91474), t133470, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t133471 = f3_63274; ({ const Value t133472[] = {TX(1165), Value(1.6)}; invoke(t133471, NM(1093), SITE(91475), t133472, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133473 = S37_63272; ({ Arr* t133474 = array(2); t133474->push(({ const Value t133475 = f3_63274; ({ const Value t133476[] = {Value(1.0)}; invoke(t133475, NM(590), SITE(91476), t133476, uint32_t(1)); }); })); spread(t133474, ({ const Value t133477 = l_63273; ({ const Value t133478[] = {Value(function(w9858, "", 1, {}, 2))}; invoke(t133477, NM(16), SITE(91477), t133478, uint32_t(1)); }); })); const Value t133474r = invoke(t133473, NM(300), SITE(91478), t133474->a, uint32_t(t133474->n)); keep(t133474); t133474r; }); })});
co_return undefined;
}
Value w9854(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9854(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46557
Value w9857(const Call& c) { (void)c;   const Value S37_63272 = c.fn->held_()[0];  Value a2_63280 = c[0]; 
return ({ const Value t133484 = a2_63280; ({ const Value t133485[] = {({ const Value t133486 = S37_63272; ({ const Value t133487[] = {TX(70), TX(1317), TX(1113), TX(1165)}; invoke(t133486, NM(1090), SITE(91483), t133487, uint32_t(4)); }); }), Value(5.0)}; invoke(t133484, NM(1093), SITE(91484), t133485, uint32_t(2)); }); });
}
// function 48164
Value w9990(const Call& c) { (void)c;   const Value late3_63686 = c.fn->held_()[0];  Value q2_63701 = c[0]; 
return Value(!truthy(({ const Value t134959 = late3_63686; ({ const Value t134960[] = {q2_63701}; invoke(t134959, NM(58), SITE(92822), t134960, uint32_t(1)); }); })));
}
// behind 48229
Value w10001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63745 = c[0]; Value z_63746 = c[1]; Value half6_63747 = c[2]; Value X_63748 = c[3]; Value Z03_63749 = c[4]; Value h4_63750 = c[5]; 
const Value t135061 = get(self, NM(633), SITE(92946)); needObject(t135061); Value s2_63751 = get(t135061, NM(78), SITE(92947)); Value dz_63752 = get(t135061, NM(314), SITE(92948)); double k_63753 = (1.0 / num(add(z_63746, dz_63752))); double K2_63754 = (1.0 / num(add(Z03_63749, dz_63752))); double a2_63755 = (((num(x_63745) - num(half6_63747)) - num(s2_63751)) * k_63753); double b_63756 = ((num(add(x_63745, half6_63747)) - num(s2_63751)) * k_63753); double A3_63757 = (((num(X_63748) - num(h4_63750)) - num(s2_63751)) * K2_63754); double B13_63758 = ((num(add(X_63748, h4_63750)) - num(s2_63751)) * K2_63754);
return ({ const Value t135062[] = {Value((({ Value t135065 = ({ const Value t135063[] = {Value(b_63756), Value(B13_63758)}; call(G.min8_1644, undefined, t135063, uint32_t(2)); }); (num(t135065) - num(({ const Value t135064[] = {Value(a2_63755), Value(A3_63757)}; call(G.max8_1645, undefined, t135064, uint32_t(2)); }))); }) / (b_63756 - a2_63755))), Value(0.0), Value(1.0)}; call(G.clamp7_1650, undefined, t135062, uint32_t(3)); });
}
// dust 48776
Value w10097(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64318 = c[0]; Value a2_64319 = c[1]; Value x_64320 = c[2]; Value y_64321 = c[3]; Value m3_64322 = c[4]; Value t_64323 = c[5]; 
Value P15_64324 = ({ const Value t135969[] = {K2_64318, a2_64319, x_64320, y_64321, m3_64322}; call(G.pen2_1668, undefined, t135969, uint32_t(5)); }); double al_64325 = (1.0 - num(({ const Value t135970[] = {Value(({ Value t135972 = get(a2_64319, NM(153), SITE(93474)); (num(t135972) / num(({ const Value t135971 = get(a2_64319, NM(520), SITE(93475)); truthy(t135971) ? t135971 : Value(1.6); }))); }))}; call(G.clamp7_1650, undefined, t135970, uint32_t(1)); })));
(void)({ const Value t135973 = get(K2_64318, NM(160), SITE(93476)); invoke(t135973, NM(35), SITE(93477), nullptr, uint32_t(0)); });
{ double i_64326 = 0.0;
for (; (i_64326 < 7.0); (i_64326 = (i_64326 + 1.0))) {
{
(void)({ const double t135975 = (0.34 * al_64325); set(get(K2_64318, NM(160), SITE(93478)), NM(30), Value(t135975), SITE(93479)); t135975; });
(void)({ const Value t135976 = P15_64324; ({ const Value t135977[] = {Value(({ double t135980 = ({ double t135978 = ((i_64326 - 3.0) * 0.22); (t135978 * (1.0 + (num(get(a2_64319, NM(153), SITE(93480))) * 0.5))); }); (t135980 + (0.06 * std::sin(({ double t135979 = (num(get(K2_64318, NM(154), SITE(93481))) * 20.0); (t135979 + i_64326); })))); })), Value(({ double t135981 = (0.16 + (0.12 * Jmod(i_64326, 3.0))); (t135981 + (num(get(a2_64319, NM(153), SITE(93482))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_64319, NM(153), SITE(93483)))))), ({ const Value t135982[] = {TX(7274)}; call(t_64323, undefined, t135982, uint32_t(1)); }), Value(false)}; invoke(t135976, NM(262), SITE(93484), t135977, uint32_t(5)); }); });
}
} }
(void)({ const Value t135983 = get(K2_64318, NM(160), SITE(93485)); invoke(t135983, NM(40), SITE(93486), nullptr, uint32_t(0)); });
return undefined;
}
// SIZE 50462
Value w10187(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1884;
}
// function 51016
Value w10340(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_65225 = c[0]; Value u_65226 = c[1]; 
return (less(u_65226, Value(0.6), 0) ? Value(0.0) : ({ const Value t138004 = ({ const Value t138002 = self; ({ const Value t138003[] = {X_65225, Value((-1.0)), Value(0.0)}; invoke(t138002, NM(558), SITE(94794), t138003, uint32_t(3)); }); }); !t138004.none() ? t138004 : Value(0.0); }));
}
// cu 51394
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65441 = c[0]; Value seed2_65442 = c[1]; Value r_65443 = c[2]; Value p_65444 = c[3]; 
Value l_65445 = Value(array()); Value look7_65446 = call(r_65443, undefined, nullptr, uint32_t(0)); double n3_65447 = (1.0 + double(i32(({ Value t138343 = call(r_65443, undefined, nullptr, uint32_t(0)); (num(t138343) * Jmax(2.4, (num(W9_65441) * 0.9))); })) | i32(0.0))); double foot8_65448 = 0.1;
if (truthy(({ Value t138345; t138345 = ({ const Value t138346 = p_65444; if (t138346.none()) goto L138344; get(t138346, NM(363), SITE(94881)); }); L138344: t138345; }))) {
{
double at18_65449 = (num(W9_65441) * 0.05);
while (({ double t138347 = at18_65449; (t138347 < (num(W9_65441) * 0.9)); })) {
{
double z_65450 = (0.16 / (1.0 - (num(call(r_65443, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_65451 = (z_65450 * num(({ const Value t138348[] = {Value(0.9), Value(1.5)}; call(r_65443, undefined, t138348, uint32_t(2)); }))); double x_65452 = (at18_65449 + wa_65451);
if (((x_65452 + wa_65451) > (num(W9_65441) * 0.96))) {
break;
}
(void)({ double t138352 = (z_65450 * num(({ const Value t138349[] = {Value(0.55), Value(0.95)}; call(r_65443, undefined, t138349, uint32_t(2)); }))); Value t138353 = ({ const Value t138350[] = {Value(1.6), Value(2.4)}; call(r_65443, undefined, t138350, uint32_t(2)); }); f1848(l_65445, r_65443, Value(x_65452), Value(foot8_65448), Value(t138352), Value(wa_65451), t138353, ({ const Value t138351[] = {Value((-0.2)), Value(0.04)}; call(r_65443, undefined, t138351, uint32_t(2)); }), undefined); });
(void)({ const Value t138354[] = {l_65445, r_65443, Value((x_65452 - (wa_65451 * 1.1))), Value((x_65452 + (wa_65451 * 1.1))), Value(foot8_65448), Value((z_65450 * 0.22)), Value(5.0)}; call(G.bank2_1756, undefined, t138354, uint32_t(7)); });
(void)(at18_65449 = ((x_65452 + wa_65451) + (Jpow(num(({ const Value t138355[] = {Value(0.05), Value(1.0)}; call(r_65443, undefined, t138355, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_65445, made(SHAPE(1712), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_65448), Value(1.1)}), made(SHAPE(1715), {Value(foot8_65448), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_65453 = 0.0;
for (; (i_65453 < n3_65447); (i_65453 = (i_65453 + 1.0))) {
{
double u_65454 = (num(({ double t138358 = i_65453; add(Value(t138358), ({ const Value t138357[] = {Value(0.0), Value(1.0)}; call(r_65443, undefined, t138357, uint32_t(2)); })); })) / n3_65447); double k_65455 = ((i_65453 == double(i32(n3_65447) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t138359[] = {Value(0.22), Value(0.8)}; call(r_65443, undefined, t138359, uint32_t(2)); })), 1.3) + 0.1));
{
double at18_65456 = (num(W9_65441) * num(({ const Value t138360[] = {Value(0.18), Value(0.82), ((n3_65447 > 1.0) ? Value(u_65454) : ({ const Value t138361[] = {Value(0.42), Value(0.58)}; call(r_65443, undefined, t138361, uint32_t(2)); }))}; call(G.mix3_261, undefined, t138360, uint32_t(3)); }))); double t_65457 = (num(({ const Value t138362[] = {Value(0.34), Value(0.62)}; call(r_65443, undefined, t138362, uint32_t(2)); })) * k_65455); double wa_65458 = (({ double t138365 = ((num(W9_65441) * num(({ const Value t138363[] = {Value(0.2), Value(0.3)}; call(r_65443, undefined, t138363, uint32_t(2)); }))) / std::sqrt(n3_65447)); Jmin(t138365, num(({ const Value t138364[] = {Value(0.42), Value(0.62)}; call(r_65443, undefined, t138364, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_65455)));
(void)({ Value t138369 = ({ const Value t138366[] = {W9_65441, Value(at18_65456), Value(wa_65458)}; call(G.within3_1755, undefined, t138366, uint32_t(3)); }); Value t138370 = ({ const Value t138367[] = {Value(1.6), Value(2.4)}; call(r_65443, undefined, t138367, uint32_t(2)); }); f1848(l_65445, r_65443, t138369, Value(foot8_65448), Value(t_65457), Value(wa_65458), t138370, ({ const Value t138368[] = {Value((-0.3)), Value(0.05)}; call(r_65443, undefined, t138368, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t138371[] = {l_65445, r_65443, Value((num(W9_65441) * num(({ const Value t138372[] = {Value(0.1), Value(0.2)}; call(r_65443, undefined, t138372, uint32_t(2)); })))), Value((num(W9_65441) * num(({ const Value t138373[] = {Value(0.8), Value(0.9)}; call(r_65443, undefined, t138373, uint32_t(2)); })))), Value(foot8_65448), ({ const Value t138374[] = {Value(0.12), Value(0.21)}; call(r_65443, undefined, t138374, uint32_t(2)); }), Value((std::ceil((num(W9_65441) * 7.0)) + 2.0))}; call(G.bank2_1756, undefined, t138371, uint32_t(7)); });
if (less(look7_65446, Value(0.5), 0)) {
{ double i_65459 = 0.0;
for (; (i_65459 < 3.0); (i_65459 = (i_65459 + 1.0))) {
(void)({ const Value t138376 = l_65445; ({ const Value t138377[] = {listed({Value((num(W9_65441) * num(({ const Value t138378[] = {Value(0.06), Value(0.94)}; call(r_65443, undefined, t138378, uint32_t(2)); })))), add(Value(foot8_65448), ({ const Value t138379[] = {Value(0.02), Value(0.12)}; call(r_65443, undefined, t138379, uint32_t(2)); })), Value(0.0), ({ const Value t138380[] = {Value(0.02), Value(0.045)}; call(r_65443, undefined, t138380, uint32_t(2)); })})}; invoke(t138376, NM(2), SITE(94882), t138377, uint32_t(1)); }); });
} }
}
return listed({l_65445, made(SHAPE(1712), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_65448), Value(1.35)}), made(SHAPE(1715), {Value(foot8_65448), Value(0.6), Value((0.6 + (0.5 * num(look7_65446)))), Value(0.5), Value(0.5)})});
}
// arc 51512
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65526 = c[0]; Value seed2_65527 = c[1]; Value ph_65528 = c[2]; 
Value r_65529 = ({ const Value t138499[] = {seed2_65527, Value(19.0)}; call(G.dice3_1752, undefined, t138499, uint32_t(2)); }); Value s2_65530 = ({ const Value t138500[] = {seed2_65527, Value(6.0)}; call(G.hash_264, undefined, t138500, uint32_t(2)); }); double mid5_65531 = (num(W9_65526) * num(({ const Value t138501[] = {Value(0.35), Value(0.65)}; call(r_65529, undefined, t138501, uint32_t(2)); }))); Value bow4_65532 = ({ const Value t138502[] = {Value(0.24), Value(0.36)}; call(r_65529, undefined, t138502, uint32_t(2)); }); Value tilt2_65533 = ({ const Value t138503[] = {Value((-0.1)), Value(0.1)}; call(r_65529, undefined, t138503, uint32_t(2)); }); Value steps3_65534 = ({ const Value t138504[] = {Value(2.2), Value(3.4)}; call(r_65529, undefined, t138504, uint32_t(2)); });
return Value(function(w10387, "", 2, {Value(mid5_65531), W9_65526, s2_65530, ph_65528, bow4_65532, tilt2_65533, steps3_65534}, 2));
}
// function 51537
Value w10390(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65564 = c.fn->held_()[0]; const Value ph_65562 = c.fn->held_()[1]; const double cx_65568 = num(c.fn->held_()[2]); const double rx_65569 = num(c.fn->held_()[3]); const Value tilt2_65565 = c.fn->held_()[4]; const Value hi_65570 = c.fn->held_()[5]; const Value lo_65571 = c.fn->held_()[6]; const Value lay4_65566 = c.fn->held_()[7]; const bool cap5_65567 = truthy(c.fn->held_()[8]); const double off3_65572 = num(c.fn->held_()[9]);  Value x_65573 = c[0]; Value y_65574 = c[1]; 
Value m3_65575 = ({ const Value t138567[] = {add(Value((num(x_65573) * 0.13)), s2_65564), Value(({ double t138568 = (num(y_65574) * 0.22); (t138568 + (num(ph_65562) * 0.008)); }))}; call(G.fb_1746, undefined, t138567, uint32_t(2)); }); Value f3_65576 = ({ const Value t138569[] = {add(Value((num(x_65573) * 0.3)), s2_65564), Value(({ double t138570 = (num(y_65574) * 1.5); (t138570 + (num(ph_65562) * 0.01)); }))}; call(G.fb_1746, undefined, t138569, uint32_t(2)); }); Value fine2_65577 = ({ const Value t138571[] = {add(Value((num(x_65573) * 0.8)), s2_65564), Value((num(y_65574) * 3.2))}; call(G.fb_1746, undefined, t138571, uint32_t(2)); });
double X_65578 = ((num(x_65573) - cx_65568) / rx_65569); double Y_65579 = ({ double t138573 = ({ double t138572 = (num(y_65574) - 0.42); (t138572 - (num(tilt2_65565) * (num(x_65573) - cx_65568))); }); (t138573 - (0.07 * num(m3_65575))); });
double w1_65580 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_65578), 1.9))), 0.75); double top3_65581 = ({ double t138574 = (num(hi_65570) * w1_65580); (t138574 + (0.012 * num(f3_65576))); }); double low9_65582 = ({ double t138575 = ((-num(lo_65571)) * w1_65580); (t138575 * (0.8 + (0.5 * num(m3_65575)))); }); double step5_65583 = (0.5 + (0.5 * std::sin((({ double t138576 = ((Y_65579 * num(lay4_65566)) * 6.28); (t138576 + (3.0 * num(m3_65575))); }) + ((1.2 * X_65578) * X_65578)))));
double a2_65584 = ({ double t138581 = ({ Value t138579 = ({ const Value t138577[] = {Value(Y_65579), Value(((low9_65582 - 0.075) - (0.05 * num(f3_65576)))), Value(((low9_65582 + 0.11) + (0.06 * step5_65583)))}; call(G.ease_263, undefined, t138577, uint32_t(3)); }); (num(t138579) * (1.0 - num(({ const Value t138578[] = {Value(Y_65579), Value((top3_65581 - 0.035)), Value((top3_65581 + 0.012))}; call(G.ease_263, undefined, t138578, uint32_t(3)); })))); }); (t138581 * num(({ const Value t138580[] = {Value(w1_65580), Value(0.02), Value(0.32)}; call(G.ease_263, undefined, t138580, uint32_t(3)); }))); }); Value t_65585 = ({ const Value t138582[] = {Value(((Y_65579 - low9_65582) / Jmax(0.02, (top3_65581 - low9_65582))))}; call(G.clamp4_260, undefined, t138582, uint32_t(1)); }); Value h4_65586 = Value(({ double t138584 = ((0.22 * std::sqrt(num(({ const Value t138583[] = {Value((num(t_65585) * (1.6 - num(t_65585))))}; call(G.clamp4_260, undefined, t138583, uint32_t(1)); })))) * w1_65580); (t138584 + ((0.012 * step5_65583) * (1.0 - num(t_65585)))); })); Value o_65587 = Value(({ double t138588 = ({ double t138587 = (0.62 * (1.0 - num(({ const Value t138585[] = {t_65585, Value(0.08), Value(0.72)}; call(G.ease_263, undefined, t138585, uint32_t(3)); })))); (t138587 + ((0.16 * (step5_65583 - 0.5)) * (1.0 - num(({ const Value t138586[] = {t_65585, Value(0.35), Value(0.85)}; call(G.ease_263, undefined, t138586, uint32_t(3)); }))))); }); (t138588 + (0.1 * num(fine2_65577))); }));
if (cap5_65567) {
{
double X2_65588 = (((num(x_65573) - cx_65568) - off3_65572) / (rx_65569 * 0.62)); double w2_65589 = Jpow(Jmax(0.0, (1.0 - (X2_65588 * X2_65588))), 0.8); Value t2_65590 = ({ Value t138589 = add(hi_65570, Value((0.11 * w2_65589))); add(t138589, Value((0.01 * num(f3_65576)))); }); double l2_65591 = (num(add(hi_65570, Value(0.012))) - (0.05 * w2_65589)); double e_65592 = (({ double t138594 = ({ Value t138592 = ({ const Value t138590[] = {Value(Y_65579), Value((l2_65591 - 0.03)), Value((l2_65591 + 0.05))}; call(G.ease_263, undefined, t138590, uint32_t(3)); }); (num(t138592) * (1.0 - num(({ const Value t138591[] = {Value(Y_65579), Value((num(t2_65590) - 0.03)), add(t2_65590, Value(0.012))}; call(G.ease_263, undefined, t138591, uint32_t(3)); })))); }); (t138594 * num(({ const Value t138593[] = {Value(w2_65589), Value(0.03), Value(0.4)}; call(G.ease_263, undefined, t138593, uint32_t(3)); }))); }) * 0.9);
if ((e_65592 > 0.004)) {
{
(void)(a2_65584 = (1.0 - ((1.0 - a2_65584) * (1.0 - e_65592))));
(void)(h4_65586 = ({ const Value t138595[] = {h4_65586, Value((0.2 + (0.3 * (Y_65579 - l2_65591)))), Value(e_65592)}; call(G.mix3_261, undefined, t138595, uint32_t(3)); }));
(void)(o_65587 = ({ const Value t138596[] = {o_65587, Value((0.32 * (1.0 - num(({ const Value t138597[] = {Value(Y_65579), Value(l2_65591), t2_65590}; call(G.ease_263, undefined, t138597, uint32_t(3)); }))))), Value(e_65592)}; call(G.mix3_261, undefined, t138596, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1748 = Value(({ double t138598 = a2_65584; (t138598 * (0.96 + (0.1 * num(fine2_65577)))); })));
(void)(G.H2_1749 = h4_65586);
(void)(G.O_1750 = ({ const Value t138599[] = {o_65587}; call(G.clamp4_260, undefined, t138599, uint32_t(1)); }));
return undefined;
}
// function 51687
Value w10410(const Call& c) { Globals& G = *now_; (void)c;   const double ca_65796 = num(c.fn->held_()[0]); const double sa_65797 = num(c.fn->held_()[1]); const Value s0_65798 = c.fn->held_()[2]; const Value s1_65799 = c.fn->held_()[3]; const Value ph_65793 = c.fn->held_()[4];  Value U2_65800 = c[0]; Value Z6_65801 = c[1]; Value lod_65802 = c[2]; 
double x_65803 = ({ double t138822 = (num(U2_65800) * ca_65796); (t138822 + (num(Z6_65801) * sa_65797)); }); double y_65804 = ({ double t138823 = ((-num(U2_65800)) * sa_65797); (t138823 + (num(Z6_65801) * ca_65796)); }); Value m3_65805 = ({ const Value t138824[] = {add(Value((x_65803 * 0.07)), s0_65798), ({ Value t138825 = add(Value((y_65804 * 0.16)), s1_65799); add(t138825, Value((num(ph_65793) * 0.004))); })}; call(G.fb_1746, undefined, t138824, uint32_t(2)); }); Value n3_65806 = ({ const Value t138826[] = {add(Value((x_65803 * 0.22)), s1_65799), Value(((y_65804 * 0.55) + (0.2 * num(m3_65805))))}; call(G.fb_1746, undefined, t138826, uint32_t(2)); }); Value f3_65807 = ({ const Value t138827[] = {Value((x_65803 * 0.8)), add(Value((y_65804 * 2.2)), s0_65798)}; call(G.fb_1746, undefined, t138827, uint32_t(2)); });
(void)(G.A_1748 = ({ const Value t138828[] = {Value(({ double t138829 = (0.8 + (0.38 * num(m3_65805))); (t138829 + ((0.22 * num(n3_65806)) * num(lod_65802))); }))}; call(G.clamp4_260, undefined, t138828, uint32_t(1)); }));
(void)(G.H2_1749 = Value(0.0));
(void)(G.O_1750 = ({ const Value t138830[] = {Value(({ double t138832 = ({ double t138831 = (0.4 + (0.6 * num(m3_65805))); (t138831 + ((0.42 * num(n3_65806)) * num(lod_65802))); }); (t138832 + ((0.12 * num(f3_65807)) * num(lod_65802))); }))}; call(G.clamp4_260, undefined, t138830, uint32_t(1)); }));
return undefined;
}
// function 56202
Value w10710(const Call& c) { (void)c;   const Value s2_67924 = c.fn->held_()[0]; const Value R5_67925 = c.fn->held_()[1];  Value p2_67927 = c[0]; 
return ({ const Value t144028 = p2_67927; ({ const Value t144029[] = {({ const Value t144030 = get(s2_67924, NM(262), SITE(99307)); !t144030.none() ? t144030 : Value(1.0); }), Value(function(w10711, "", 0, {p2_67927, R5_67925, s2_67924}, 2))}; invoke(t144028, NM(1153), SITE(99308), t144029, uint32_t(2)); }); });
}
// robot 56742
Value w10769(const Call& c) { (void)c;     Value p_68139 = c[0]; Value t144762 = c[1]; if (t144762.undef()) t144762 = Value(object()); Value s2_68140 = t144762; 
(void)({ const Value t144763 = p_68139; ({ const Value t144764[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t144763, NM(341), SITE(99698), t144764, uint32_t(3)); }); });
(void)({ const Value t144765 = p_68139; ({ const Value t144766[] = {TX(7497), TX(697)}; invoke(t144765, NM(248), SITE(99699), t144766, uint32_t(2)); }); });
(void)({ const Value t144767 = p_68139; ({ const Value t144768[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1740), Value(0.0)}; invoke(t144767, NM(158), SITE(99700), t144768, uint32_t(6)); }); });
(void)({ const Value t144769 = p_68139; ({ const Value t144770[] = {Value((less(get(s2_68140, NM(145), SITE(99701)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_68140, NM(153), SITE(99702))), 1.2) < 0.6) ? TX(7498) : TX(7499)), Value(0.0)}; invoke(t144769, NM(143), SITE(99703), t144770, uint32_t(5)); }); });
if (truthy(get(s2_68140, NM(865), SITE(99704)))) {
(void)({ const Value t144771 = p_68139; ({ const Value t144772[] = {Value(0.0), Value(0.09), Value(function(w10770, "", 1, {}, 2))}; invoke(t144771, NM(419), SITE(99705), t144772, uint32_t(3)); }); });
}
return undefined;
}
// stutter 59037
Value w10918(const Call& c) { Globals& G = *now_; (void)c;     Value u_68779 = c[0]; 
return Value((less(u_68779, Value(0.0), 2) ? 0.0 : (less(u_68779, Value(1.0), 3) ? 1.0 : (less(u_68779, Value(0.22), 0) ? (num(({ const Value t146008[] = {Value((num(u_68779) / 0.22))}; call(G.S6_2060, undefined, t146008, uint32_t(1)); })) * 0.5) : (less(u_68779, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t146009[] = {Value(((num(u_68779) - 0.22) / 0.18))}; call(G.S6_2060, undefined, t146009, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t146010[] = {Value(((num(u_68779) - 0.4) / 0.6))}; call(G.S6_2060, undefined, t146010, uint32_t(1)); })))))))));
}
// function 59757
Value w10949(const Call& c) { (void)c;     Value l_68888 = c[0]; 
return ({ const Value t146292 = ({ const Value t146290 = l_68888; ({ const Value t146291[] = {regex(TX(7599), "g")}; invoke(t146290, NM(641), SITE(100695), t146291, uint32_t(1)); }); }); ({ const Value t146293[] = {Value(function(w10950, "", 1, {}, 2))}; invoke(t146292, NM(16), SITE(100696), t146293, uint32_t(1)); }); });
}
// disc 59803
Value w10962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68934 = c[0]; Value y_68935 = c[1]; Value r_68936 = c[2]; Value d_68937 = c[3]; Value c2_68938 = c[4]; Value t146344 = c[5]; if (t146344.undef()) t146344 = Value(3.0); Value k_68939 = t146344; 
if (!truthy(get(self, NM(1428), SITE(100726)))) {
{
(void)({ const Value t146345 = self; ({ const Value t146346[] = {listed({listed({Value((num(X_68934) - num(r_68936))), Value((num(y_68935) - num(r_68936))), d_68937}), listed({add(X_68934, r_68936), Value((num(y_68935) - num(r_68936))), d_68937}), listed({add(X_68934, r_68936), add(y_68935, r_68936), d_68937}), listed({Value((num(X_68934) - num(r_68936))), add(y_68935, r_68936), d_68937})}), c2_68938, k_68939}; invoke(t146345, NM(838), SITE(100727), t146346, uint32_t(3)); }); });
(void)({ const double t146348 = 1.0; set(({ Value t146347 = get(self, NM(202), SITE(100728)); element(t146347, (num(lengthOf(get(self, NM(202), SITE(100729)), SITE(100730))) - 1.0)); }), NM(143), Value(t146348), SITE(100731)); t146348; });
return undefined;
}
}
double a2_68940 = (num(r_68936) * 0.414);
(void)({ const Value t146349 = self; ({ const Value t146350[] = {listed({listed({Value((num(X_68934) - a2_68940)), Value((num(y_68935) - num(r_68936))), d_68937}), listed({add(X_68934, Value(a2_68940)), Value((num(y_68935) - num(r_68936))), d_68937}), listed({add(X_68934, r_68936), Value((num(y_68935) - a2_68940)), d_68937}), listed({Value((num(X_68934) - num(r_68936))), Value((num(y_68935) - a2_68940)), d_68937})}), c2_68938, k_68939}; invoke(t146349, NM(838), SITE(100732), t146350, uint32_t(3)); }); });
(void)({ const Value t146351 = self; ({ const Value t146352[] = {Value((num(X_68934) - num(r_68936))), add(X_68934, r_68936), Value((num(y_68935) - a2_68940)), add(y_68935, Value(a2_68940)), d_68937, c2_68938, k_68939}; invoke(t146351, NM(367), SITE(100733), t146352, uint32_t(7)); }); });
(void)({ const Value t146353 = self; ({ const Value t146354[] = {listed({listed({Value((num(X_68934) - num(r_68936))), add(y_68935, Value(a2_68940)), d_68937}), listed({add(X_68934, r_68936), add(y_68935, Value(a2_68940)), d_68937}), listed({add(X_68934, Value(a2_68940)), add(y_68935, r_68936), d_68937}), listed({Value((num(X_68934) - a2_68940)), add(y_68935, r_68936), d_68937})}), c2_68938, k_68939}; invoke(t146353, NM(838), SITE(100734), t146354, uint32_t(3)); }); });
return undefined;
}
// woodbridge 67941
Value w11223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70684 = c[0]; Value i_70685 = c[1]; Value T6_70686 = c[2]; 
Value R5_70687 = ({ const Value t150605[] = {K2_70684}; call(G.river3_2227, undefined, t150605, uint32_t(1)); });
if (!truthy(R5_70687)) {
return undefined;
}
double z_70688 = 128.0;
if ((less(({ const Value t150606[] = {get(K2_70684, NM(150), SITE(102948)), Value((num(get(i_70685, NM(78), SITE(102949))) - 80.0))}; call(G.far2_549, undefined, t150606, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t150607[] = {get(K2_70684, NM(150), SITE(102950)), add(get(i_70685, NM(78), SITE(102951)), Value(80.0))}; call(G.far2_549, undefined, t150607, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_70689 = ({ Value t150608 = get(K2_70684, NM(202), SITE(102952)); (num(t150608) / num(add(Value(z_70688), get(K2_70684, NM(314), SITE(102953))))); }); Value P15_70690 = ({ const Value t150609[] = {K2_70684, ({ Obj* t150610 = object(4); copyInto(t150610, T6_70686); t150610->put(NM(114), ({ const Value t150611 = K2_70684; ({ const Value t150612[] = {get(i_70685, NM(78), SITE(102954)), Value(z_70688)}; invoke(t150611, NM(323), SITE(102955), t150612, uint32_t(2)); }); })); t150610->put(NM(8), ({ const Value t150613 = K2_70684; ({ const Value t150614[] = {get(R5_70687, NM(465), SITE(102956)), Value(z_70688)}; invoke(t150613, NM(324), SITE(102957), t150614, uint32_t(2)); }); })); t150610->put(NM(265), Value(m3_70689)); Value{t150610}; }), made(SHAPE(260), {Value((less(({ const Value t150615 = T6_70686; ({ const Value t150616[] = {Value(1.0)}; invoke(t150615, NM(158), SITE(102958), t150616, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2238, undefined, t150609, uint32_t(3)); }); Value wood5_70691 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_70692 = 92.0;
Value st6_70693 = Value(array());
{ double e_70694 = 0.0;
for (; (e_70694 <= 16.0); (e_70694 = (e_70694 + 1.0))) {
{
double a2_70695 = ((-l_70692) + (((e_70694 * 2.0) * l_70692) / 16.0));
(void)({ const Value t150618 = st6_70693; ({ const Value t150619[] = {listed({listed({Value(a2_70695), Value((-1.0))}), listed({Value(a2_70695), Value(2.6)})}), listed({listed({Value((a2_70695 + 1.2)), Value((-1.0))}), listed({Value((a2_70695 + 1.2)), Value(2.6)})})}; invoke(t150618, NM(2), SITE(102959), t150619, uint32_t(2)); }); });
}
} }
(void)({ const Value t150620 = P15_70690; ({ const Value t150621[] = {st6_70693, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_70689)))}; invoke(t150620, NM(276), SITE(102960), t150621, uint32_t(3)); }); });
for (Walk t150622(listed({Value((-1.0)), Value(1.0)})); t150622.next();) { Value d_70696 = t150622.now();
{
(void)({ const Value t150623 = P15_70690; ({ const Value t150624[] = {listed({listed({Value((num(d_70696) * (l_70692 - 2.0))), Value((-1.0))}), listed({Value((num(d_70696) * (l_70692 - 2.0))), Value(2.4)}), listed({Value((num(d_70696) * (l_70692 + 22.0))), Value(1.6)}), listed({Value((num(d_70696) * (l_70692 + 30.0))), Value((-1.0))})}), G.STONE2_2230}; invoke(t150623, NM(275), SITE(102961), t150624, uint32_t(2)); }); });
(void)({ const Value t150625 = P15_70690; ({ const Value t150626[] = {Value((num(d_70696) * (l_70692 + 9.0))), Value(1.8), Value(12.0), TX(91), add(Value(2.0), d_70696)}; invoke(t150625, NM(291), SITE(102962), t150626, uint32_t(5)); }); });
(void)({ const Value t150627 = P15_70690; ({ const Value t150628[] = {Value((num(d_70696) * (l_70692 + 18.0))), Value(1.4), Value(9.0), TX(91), Value(4.0)}; invoke(t150627, NM(291), SITE(102963), t150628, uint32_t(5)); }); });
}
}
(void)({ const Value t150629 = P15_70690; ({ const Value t150630[] = {Value((-l_70692)), Value(2.5), Value((2.0 * l_70692)), Value(1.3), wood5_70691}; invoke(t150629, NM(113), SITE(102964), t150630, uint32_t(5)); }); });
(void)({ const Value t150631 = P15_70690; ({ const Value t150632[] = {Value((-l_70692)), Value(3.8), Value((2.0 * l_70692)), Value(1.5), ({ const Value t150633 = K2_70684; ({ const Value t150634[] = {({ const Value t150635 = K2_70684; ({ const Value t150636[] = {({ const Value t150637 = get(K2_70684, NM(192), SITE(102965)); ({ const Value t150638[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t150637, NM(297), SITE(102966), t150638, uint32_t(1)); }); }), G.WARM4_466, Value((0.45 * num(({ const Value t150639 = get(K2_70684, NM(192), SITE(102967)); ({ const Value t150640[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t150639, NM(132), SITE(102968), t150640, uint32_t(4)); }); }))))}; invoke(t150635, NM(264), SITE(102969), t150636, uint32_t(3)); }); })}; invoke(t150633, NM(263), SITE(102970), t150634, uint32_t(1)); }); }), Value(false)}; invoke(t150631, NM(113), SITE(102971), t150632, uint32_t(6)); }); });
(void)({ const Value t150641 = P15_70690; ({ const Value t150642[] = {({ const Value t150643 = global(NM(175), SITE(102972)); ({ const Value t150644[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w11224, "", 2, {Value(l_70692)}, 2))}; invoke(t150643, NM(131), SITE(102973), t150644, uint32_t(2)); }); }), wood5_70691, Value(1.0)}; invoke(t150641, NM(276), SITE(102974), t150642, uint32_t(3)); }); });
(void)({ const Value t150645 = P15_70690; ({ const Value t150646[] = {listed({listed({Value(((-l_70692) - 1.0)), Value(5.1)}), listed({Value(((-l_70692) + 0.6)), Value(7.9)}), listed({Value((l_70692 - 0.6)), Value(7.9)}), listed({Value((l_70692 + 1.0)), Value(5.1)})}), ({ const Value t150647 = P15_70690; ({ const Value t150648[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t150647, NM(279), SITE(102975), t150648, uint32_t(1)); }); })}; invoke(t150645, NM(275), SITE(102976), t150646, uint32_t(2)); }); });
if ((less(get(K2_70684, NM(358), SITE(102977)), Value(0.3), 0) && less(get(K2_70684, NM(305), SITE(102978)), Value(0.5), 0))) {
{ double e_70699 = 0.0;
for (; (e_70699 < 46.0); (e_70699 = (e_70699 + 1.0))) {
(void)({ const Value t150650 = P15_70690; ({ const Value t150651[] = {Value((((-l_70692) + 1.0) + (e_70699 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t150652 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t150652, double(i32(e_70699) & i32(1.0))); }), Value(false)}; invoke(t150650, NM(113), SITE(102979), t150651, uint32_t(6)); }); });
} }
}
(void)({ const Value t150653 = P15_70690; ({ const Value t150654[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t150653, NM(285), SITE(102980), t150654, uint32_t(5)); }); });
(void)({ const Value t150655 = P15_70690; ({ const Value t150656[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t150657 = P15_70690; ({ const Value t150658[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t150657, NM(279), SITE(102981), t150658, uint32_t(1)); }); })}; invoke(t150655, NM(275), SITE(102982), t150656, uint32_t(2)); }); });
(void)({ const Value t150659 = P15_70690; ({ const Value t150660[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_70685, NM(137), SITE(102983))}; invoke(t150659, NM(284), SITE(102984), t150660, uint32_t(9)); }); });
(void)({ const Value t150661 = P15_70690; ({ const Value t150662[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t150661, NM(282), SITE(102985), t150662, uint32_t(3)); }); });
{ double e_70700 = 0.0;
for (; (e_70700 < 5.0); (e_70700 = (e_70700 + 1.0))) {
{
double a2_70701 = ({ double t150665 = ((-70.0) + (e_70700 * 8.0)); (t150665 + (2.0 * std::sin(({ double t150664 = (num(get(K2_70684, NM(154), SITE(102986))) * 0.2); (t150664 + e_70700); })))); });
(void)({ const Value t150666 = P15_70690; ({ const Value t150667[] = {listed({listed({Value(a2_70701), Value(0.0)}), listed({Value((a2_70701 + 0.3)), Value(0.5)}), listed({Value((a2_70701 + 1.0)), Value(0.45)}), listed({Value((a2_70701 + 1.1)), Value(1.1)}), listed({Value((a2_70701 + 1.4)), Value(0.9)}), listed({Value((a2_70701 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t150666, NM(275), SITE(102987), t150667, uint32_t(3)); }); });
}
} }
(void)({ const Value t150668[] = {K2_70684, P15_70690, Value((-l_70692)), Value(l_70692), Value(3.0)}; call(G.mirror_477, undefined, t150668, uint32_t(5)); });
return undefined;
}
// lift 68544
Value w11285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71111 = c[0]; Value i_71112 = c[1]; Value from3_71113 = c[2]; Value to2_71114 = c[3]; 
const Value t151712 = K2_71111; needObject(t151712); Value c2_71115 = get(t151712, NM(160), SITE(103660)); Value css12_71116 = get(t151712, NM(263), SITE(103661)); Value L5_71117 = get(t151712, NM(192), SITE(103662)); Value R5_71118 = ({ const Value t151713[] = {K2_71111, i_71112}; call(G.ropeOf_2262, undefined, t151713, uint32_t(2)); }); Value cols3_71119 = ({ const Value t151714 = K2_71111; ({ const Value t151715[] = {({ const Value t151716 = K2_71111; ({ const Value t151717[] = {({ const Value t151718 = get(K2_71111, NM(192), SITE(103663)); ({ const Value t151719[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t151718, NM(297), SITE(103664), t151719, uint32_t(1)); }); }), get(get(K2_71111, NM(192), SITE(103665)), NM(79), SITE(103666)), Value((0.4 * num(get(get(K2_71111, NM(192), SITE(103667)), NM(224), SITE(103668)))))}; invoke(t151716, NM(264), SITE(103669), t151717, uint32_t(3)); }); })}; invoke(t151714, NM(263), SITE(103670), t151715, uint32_t(1)); }); });
if ((({ double t151729 = ({ Value t151728 = ({ const Value t151720 = K2_71111; ({ const Value t151721[] = {({ const Value t151722 = R5_71118; ({ const Value t151723[] = {to2_71114}; invoke(t151722, NM(114), SITE(103671), t151723, uint32_t(1)); }); }), to2_71114}; invoke(t151720, NM(323), SITE(103672), t151721, uint32_t(2)); }); }); Jmin(num(t151728), num(({ const Value t151724 = K2_71111; ({ const Value t151725[] = {({ const Value t151726 = R5_71118; ({ const Value t151727[] = {from3_71113}; invoke(t151726, NM(114), SITE(103673), t151727, uint32_t(1)); }); }), from3_71113}; invoke(t151724, NM(323), SITE(103674), t151725, uint32_t(2)); }); }))); }); less(Value(t151729), add(get(K2_71111, NM(327), SITE(103675)), Value(90.0)), 1); }) || ({ double t151739 = ({ Value t151738 = ({ const Value t151730 = K2_71111; ({ const Value t151731[] = {({ const Value t151732 = R5_71118; ({ const Value t151733[] = {to2_71114}; invoke(t151732, NM(114), SITE(103676), t151733, uint32_t(1)); }); }), to2_71114}; invoke(t151730, NM(323), SITE(103677), t151731, uint32_t(2)); }); }); Jmax(num(t151738), num(({ const Value t151734 = K2_71111; ({ const Value t151735[] = {({ const Value t151736 = R5_71118; ({ const Value t151737[] = {from3_71113}; invoke(t151736, NM(114), SITE(103678), t151737, uint32_t(1)); }); }), from3_71113}; invoke(t151734, NM(323), SITE(103679), t151735, uint32_t(2)); }); }))); }); (t151739 < (num(get(get(K2_71111, NM(113), SITE(103680)), NM(7), SITE(103681))) - 90.0)); }))) {
return undefined;
}
for (Walk t151740(listed({Value(3.4), Value((-3.4))})); t151740.next();) { Value d_71121 = t151740.now();
{
(void)({ const Value t151741 = c2_71115; invoke(t151741, NM(180), SITE(103682), nullptr, uint32_t(0)); });
double n3_71122 = 22.0;
{ double e_71123 = 0.0;
for (; (e_71123 <= n3_71122); (e_71123 = (e_71123 + 1.0))) {
{
Value z_71124 = add(from3_71113, Value(({ double t151743 = (num(to2_71114) - num(from3_71113)); (t151743 * Jpow((e_71123 / n3_71122), 1.6)); })));
(void)({ const Value t151744 = c2_71115; const Value t151745 = element(t151744, (truthy(e_71123) ? TX(116) : TX(117))); ({ const Value t151746[] = {({ const Value t151747 = K2_71111; ({ const Value t151748[] = {add(({ const Value t151749 = R5_71118; ({ const Value t151750[] = {z_71124}; invoke(t151749, NM(114), SITE(103683), t151750, uint32_t(1)); }); }), d_71121), z_71124}; invoke(t151747, NM(323), SITE(103684), t151748, uint32_t(2)); }); }), ({ const Value t151751 = K2_71111; ({ const Value t151752[] = {({ const Value t151753 = R5_71118; ({ const Value t151754[] = {z_71124}; invoke(t151753, NM(8), SITE(103685), t151754, uint32_t(1)); }); }), z_71124}; invoke(t151751, NM(324), SITE(103686), t151752, uint32_t(2)); }); })}; call(t151745, t151744, t151746, uint32_t(2)); }); });
}
} }
(void)({ const Value t151755 = cols3_71119; set(c2_71115, NM(179), t151755, SITE(103687)); t151755; });
(void)({ const double t151756 = (less(from3_71113, Value(100.0), 0) ? 1.1 : 0.8); set(c2_71115, NM(183), Value(t151756), SITE(103688)); t151756; });
(void)({ const Value t151757 = c2_71115; invoke(t151757, NM(184), SITE(103689), nullptr, uint32_t(0)); });
}
}
Value draw4_71120 = Value(array());
for (Walk t151758(G.TOWERS_2261); t151758.next();) { const Value t151759 = listOf(t151758.now()); Value z_71125 = element(t151759, 0.0); Value h4_71126 = element(t151759, 1.0);
if ((less(z_71125, from3_71113, 3) && less(z_71125, to2_71114, 0))) {
(void)({ const Value t151760 = draw4_71120; ({ const Value t151761[] = {listed({z_71125, Value(0.0), h4_71126})}; invoke(t151760, NM(2), SITE(103690), t151761, uint32_t(1)); }); });
}
}
if (((less(get(K2_71111, NM(133), SITE(103691)), Value(7.6), 1) && less(get(K2_71111, NM(133), SITE(103692)), Value(22.5), 0)) && less(get(get(K2_71111, NM(151), SITE(103693)), NM(302), SITE(103694)), Value(19.0), 0))) {
{
double len3_71127 = 936.0; double gap3_71128 = 62.0; double go4_71129 = (num(get(K2_71111, NM(154), SITE(103695))) * 5.0);
for (Walk t151762(listed({Value(1.0), Value((-1.0))})); t151762.next();) { Value d_71130 = t151762.now();
{ double e_71131 = 0.0;
for (; (e_71131 < std::ceil((len3_71127 / gap3_71128))); (e_71131 = (e_71131 + 1.0))) {
{
double u_71132 = Jmod((Jmod(({ double t151765 = ({ double t151764 = (e_71131 * gap3_71128); (t151764 + (go4_71129 * num(d_71130))); }); (t151765 + (less(d_71130, Value(0.0), 1) ? 0.0 : 31.0)); }), len3_71127) + len3_71127), len3_71127); double z_71133 = (4.0 + u_71132);
if (((less(Value(z_71133), from3_71113, 3) && less(Value(z_71133), to2_71114, 0)) && (z_71133 > 11.0))) {
(void)({ const Value t151766 = draw4_71120; ({ const Value t151767[] = {listed({Value(z_71133), d_71130, Value(e_71131)})}; invoke(t151766, NM(2), SITE(103696), t151767, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t151768(({ const Value t151770 = draw4_71120; ({ const Value t151771[] = {Value(function(w11286, "", 2, {}, 2))}; invoke(t151770, NM(68), SITE(103697), t151771, uint32_t(1)); }); })); t151768.next();) { const Value t151769 = listOf(t151768.now()); Value z_71136 = element(t151769, 0.0); Value d_71137 = element(t151769, 1.0); Value e_71138 = element(t151769, 2.0);
{
double m3_71139 = ({ Value t151772 = get(K2_71111, NM(202), SITE(103698)); (num(t151772) / num(add(z_71136, get(K2_71111, NM(314), SITE(103699))))); }); Value mat5_71140 = ({ const Value t151773[] = {K2_71111, Value(Jmax(num(z_71136), 60.0))}; call(G.matAt2_2250, undefined, t151773, uint32_t(2)); }); Value X_71141 = ({ Value t151776 = ({ const Value t151774 = R5_71118; ({ const Value t151775[] = {z_71136}; invoke(t151774, NM(114), SITE(103700), t151775, uint32_t(1)); }); }); add(t151776, Value((num(d_71137) * 3.4))); }); Value P15_71142 = f139(K2_71111, made(SHAPE(38), {({ const Value t151777 = K2_71111; ({ const Value t151778[] = {X_71141, z_71136}; invoke(t151777, NM(323), SITE(103701), t151778, uint32_t(2)); }); }), ({ const Value t151779 = K2_71111; ({ const Value t151780[] = {(truthy(d_71137) ? ({ const Value t151781 = R5_71118; ({ const Value t151782[] = {z_71136}; invoke(t151781, NM(8), SITE(103702), t151782, uint32_t(1)); }); }) : ({ const Value t151783 = get(K2_71111, NM(79), SITE(103703)); ({ const Value t151784[] = {X_71141, z_71136}; invoke(t151783, NM(54), SITE(103704), t151784, uint32_t(2)); }); })), z_71136}; invoke(t151779, NM(324), SITE(103705), t151780, uint32_t(2)); }); }), Value(m3_71139), mat5_71140, ({ const Value t151785[] = {({ const Value t151786 = K2_71111; ({ const Value t151787[] = {get(K2_71111, NM(49), SITE(103706)), get(L5_71117, NM(303), SITE(103707)), ({ const Value t151788 = K2_71111; ({ const Value t151789[] = {Value(Jmax(num(z_71136), 60.0))}; invoke(t151788, NM(319), SITE(103708), t151789, uint32_t(1)); }); })}; invoke(t151786, NM(264), SITE(103709), t151787, uint32_t(3)); }); }), Value(0.7)}; call(css12_71116, undefined, t151785, uint32_t(2)); }), Value(function(w11287, "r", 1, {i_71112, e_71138}, 2))}), undefined);
if (!truthy(d_71137)) {
{
(void)({ const Value t151790 = P15_71142; ({ const Value t151791[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_71138, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t151790, NM(285), SITE(103710), t151791, uint32_t(6)); }); });
(void)({ const Value t151792 = P15_71142; ({ const Value t151793[] = {Value((-4.4)), Value((num(e_71138) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t151792, NM(113), SITE(103711), t151793, uint32_t(5)); }); });
for (Walk t151794(listed({Value((-3.4)), Value(3.4)})); t151794.next();) { Value q3_71145 = t151794.now();
(void)({ const Value t151795 = P15_71142; ({ const Value t151796[] = {Value((num(q3_71145) - 1.1)), Value((num(e_71138) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t151795, NM(113), SITE(103712), t151796, uint32_t(5)); }); });
}
(void)({ const Value t151797 = P15_71142; ({ const Value t151798[] = {Value(0.0), add(e_71138, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t151797, NM(287), SITE(103713), t151798, uint32_t(5)); }); });
continue;
}
}
Value q2_71143 = ({ Value t151800 = G.TINT_2247; element(t151800, Jmod(num(({ Value t151799 = get(i_71112, NM(137), SITE(103714)); add(t151799, Value((truthy(Jmod(num(e_71138), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t151801 = P15_71142; ({ const Value t151802[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_71139)))}; invoke(t151801, NM(276), SITE(103715), t151802, uint32_t(3)); }); });
(void)({ const Value t151803 = P15_71142; ({ const Value t151804[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_71143}; invoke(t151803, NM(275), SITE(103716), t151804, uint32_t(2)); }); });
(void)({ const Value t151805 = P15_71142; ({ const Value t151806[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t151807[] = {({ const Value t151808 = K2_71111; ({ const Value t151809[] = {({ const Value t151810 = K2_71111; ({ const Value t151811[] = {({ const Value t151812 = L5_71117; ({ const Value t151813[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t151812, NM(297), SITE(103717), t151813, uint32_t(1)); }); }), get(L5_71117, NM(303), SITE(103718)), Value(0.3)}; invoke(t151810, NM(264), SITE(103719), t151811, uint32_t(3)); }); }), G.WARM4_466, Value((0.55 * num(({ const Value t151814 = L5_71117; ({ const Value t151815[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t151814, NM(132), SITE(103720), t151815, uint32_t(4)); }); }))))}; invoke(t151808, NM(264), SITE(103721), t151809, uint32_t(3)); }); })}; call(css12_71116, undefined, t151807, uint32_t(1)); })}; invoke(t151805, NM(275), SITE(103722), t151806, uint32_t(2)); }); });
if ((m3_71139 > 5.0)) {
{
{ double u_71146 = 0.0;
for (; (u_71146 < 3.0); (u_71146 = (u_71146 + 1.0))) {
if (less(({ const Value t151817[] = {get(i_71112, NM(137), SITE(103723)), e_71138, Value(u_71146)}; call(G.hash_264, undefined, t151817, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t151818 = P15_71142; ({ const Value t151819[] = {Value(((-0.62) + (u_71146 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t151818, NM(262), SITE(103724), t151819, uint32_t(5)); }); });
(void)({ const Value t151820 = P15_71142; ({ const Value t151821[] = {Value(((-0.84) + (u_71146 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t151823 = G.SUITS__2264; element(t151823, Jmod(({ double t151822 = (num(e_71138) * 3.0); (t151822 + u_71146); }), 6.0)); }), Value(false)}; invoke(t151820, NM(113), SITE(103725), t151821, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t151824 = P15_71142; ({ const Value t151825[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_71142, NM(269), SITE(103726)), Value(1.0)}; invoke(t151824, NM(276), SITE(103727), t151825, uint32_t(3)); }); });
if (truthy(({ const Value t151826[] = {K2_71111}; call(G.snowy_2252, undefined, t151826, uint32_t(1)); }))) {
(void)({ const Value t151827 = P15_71142; ({ const Value t151828[] = {({ const Value t151829 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t151830[] = {Value(function(w11288, "", 1, {}, 2))}; invoke(t151829, NM(16), SITE(103728), t151830, uint32_t(1)); }); }), ({ Value t151831 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t151831, Jmod(num(e_71138), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_71139)))}; invoke(t151827, NM(276), SITE(103729), t151828, uint32_t(3)); }); });
} else {
if (less(({ const Value t151832[] = {get(i_71112, NM(137), SITE(103730)), e_71138, Value(9.0)}; call(G.hash_264, undefined, t151832, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t151833(listed({Value((-0.45)), Value(0.45)})); t151833.next();) { Value a2_71148 = t151833.now();
(void)({ const Value t151834 = P15_71142; ({ const Value t151835[] = {a2_71148, Value((-3.3)), Value(0.33), null}; invoke(t151834, NM(262), SITE(103731), t151835, uint32_t(4)); }); });
}
(void)({ const Value t151836 = P15_71142; ({ const Value t151837[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t151836, NM(276), SITE(103732), t151837, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// X 68597
Value w11290(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71149 = c.fn->held_()[0]; const double d_71150 = num(c.fn->held_()[1]); const Value sd_71151 = c.fn->held_()[2];  Value z_71152 = c[0]; 
return ({ Value t151844 = ({ Value t151840 = get(i_71149, NM(78), SITE(103736)); add(t151840, Value(((d_71150 * (num(z_71152) - 70.0)) * 0.1))); }); add(t151844, Value(({ double t151843 = (34.0 * std::sin(({ double t151841 = ((num(z_71152) - 70.0) / 150.0); (t151841 + Jmod(num(sd_71151), 6.0)); }))); (t151843 * num(({ const Value t151842[] = {Value(((num(z_71152) - 70.0) / 260.0))}; call(G.clamp4_260, undefined, t151842, uint32_t(1)); }))); }))); });
}
// dorfkirche 68829
Value w11310(const Call& c) { (void)c;     Value K2_71243 = c[0]; Value i_71244 = c[1]; Value T6_71245 = c[2]; 
Value m3_71246 = get(T6_71245, NM(265), SITE(103942));
(void)({ double t152194 = ({ Value t152193 = get(T6_71245, NM(114), SITE(103943)); (num(t152193) - (9.0 * num(m3_71246))); }); Value t152195 = get(T6_71245, NM(8), SITE(103944)); f256(K2_71243, Value(t152194), t152195, m3_71246, made(SHAPE(1426), {get(i_71244, NM(137), SITE(103945)), Value((Jmod(num(get(i_71244, NM(137), SITE(103946))), 3.0) > 0.0)), get(T6_71245, NM(270), SITE(103947)), get(T6_71245, NM(49), SITE(103948))})); });
return undefined;
}
// open2 68866
Value w11315(const Call& c) { (void)c;     Value e_71266 = c[0]; 
return Value((less(get(e_71266, NM(358), SITE(103981)), Value(0.25), 0) && less(get(e_71266, NM(224), SITE(103982)), Value(0.6), 0)));
}
// glacier 68938
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value X_71326 = c[0]; Value z_71327 = c[1]; Value base11_71328 = c[2]; Value k_71329 = c[3]; Value sd_71330 = c[4]; 
double off3_71331 = Jmax(0.0, (num(z_71327) - 36.0)); Value R5_71332 = ({ const Value t152314[] = {sd_71330, add(Value(1430.0), k_71329), Value((num(X_71326) / ((num(z_71327) * 0.8) + 260.0)))}; call(G.noise_265, undefined, t152314, uint32_t(3)); }); Value q2_71333 = ({ const Value t152315[] = {sd_71330, add(Value(1440.0), k_71329), Value((num(X_71326) / ((num(z_71327) * 0.12) + 40.0)))}; call(G.noise_265, undefined, t152315, uint32_t(3)); });
if (less(z_71327, Value(620.0), 0)) {
return Value(({ Value t152318 = ({ Value t152316 = add(base11_71328, Value((off3_71331 * (0.02 + (0.05 * num(R5_71332)))))); add(t152316, Value(((1.0 + (off3_71331 * 0.012)) * num(q2_71333)))); }); (num(t152318) - (2.0 * num(({ const Value t152317[] = {Value(off3_71331), Value(0.0), Value(30.0)}; call(G.ease_263, undefined, t152317, uint32_t(3)); })))); }));
}
return ({ Value t152319 = add(base11_71328, Value((less(z_71327, Value(1200.0), 0) ? (40.0 + (46.0 * num(R5_71332))) : (96.0 + (84.0 * num(R5_71332)))))); add(t152319, Value((9.0 * num(q2_71333)))); });
}
// species 69393
Value w11385(const Call& c) { (void)c;     Value r_71550 = c[0]; 
return (less(r_71550, Value(0.5), 0) ? listed({TX(91), Value(6.0), Value(12.0)}) : (less(r_71550, Value(0.8), 0) ? listed({TX(1920), Value(12.0), Value(22.0)}) : listed({TX(97), Value(1.2), Value(3.0)})));
}
// board3 69564
Value w11407(const Call& c) { (void)c;     Value P15_71597 = c[0]; Value t_71598 = c[1]; Value a2_71599 = c[2]; Value b_71600 = c[3]; Value size2_71601 = c[4]; Value q2_71602 = c[5]; Value post2_71603 = c[6]; 
double w_71604 = (((num(lengthOf(t_71598, SITE(104327))) * num(size2_71601)) * 0.62) + 0.5);
if (!equal(post2_71603, ({ 0.0; undefined; }))) {
(void)({ const Value t152759 = P15_71597; ({ const Value t152760[] = {listed({listed({listed({Value((num(a2_71599) - (w_71604 * 0.4))), post2_71603}), listed({Value((num(a2_71599) - (w_71604 * 0.4))), b_71600})}), listed({listed({add(a2_71599, Value((w_71604 * 0.4))), post2_71603}), listed({add(a2_71599, Value((w_71604 * 0.4))), b_71600})})}), get(P15_71597, NM(269), SITE(104328)), Value(Jmax(1.0, (0.07 * num(get(P15_71597, NM(265), SITE(104329))))))}; invoke(t152759, NM(276), SITE(104330), t152760, uint32_t(3)); }); });
}
(void)({ const Value t152761 = P15_71597; ({ const Value t152762[] = {Value((num(a2_71599) - (w_71604 / 2.0))), b_71600, Value(w_71604), Value((num(size2_71601) * 1.3)), q2_71602}; invoke(t152761, NM(113), SITE(104331), t152762, uint32_t(5)); }); });
(void)({ const Value t152763 = P15_71597; ({ const Value t152764[] = {t_71598, a2_71599, add(b_71600, Value((num(size2_71601) * 0.32))), size2_71601, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t152763, NM(39), SITE(104332), t152764, uint32_t(5)); }); });
return undefined;
}
// greatsOf 72941
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value world_73139 = c[0]; Value t_73140 = c[1]; 
return (truthy(get(t_73140, NM(125), SITE(106685))) ? Value(array()) : ({ const Value t156653[] = {made(SHAPE(1852), {world_73139}), t_73140}; call(G.greats_2452, undefined, t156653, uint32_t(2)); }));
}
// species 74065
Value w11767(const Call& c) { (void)c;     Value r_73280 = c[0]; 
return (less(r_73280, Value(0.5), 0) ? listed({TX(7943), Value(0.8), Value(2.0)}) : (less(r_73280, Value(0.72), 0) ? listed({TX(8148), Value(2.0), Value(4.6)}) : (less(r_73280, Value(0.86), 0) ? listed({TX(7945), Value(0.6), Value(1.4)}) : listed({TX(124), Value(0.7), Value(2.8)}))));
}
// megachurch 74771
Value w11845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73767 = c[0]; Value i_73768 = c[1]; Value T6_73769 = c[2]; 
(void)({ const Value t158059[] = {K2_73767, i_73768, Value(function(w11846, "", 0, {K2_73767, T6_73769, i_73768}, 2))}; call(G.rooted_2520, undefined, t158059, uint32_t(3)); });
(void)({ const Value t158060[] = {K2_73767, i_73768, Value(Jmax(53.0, (num(get(i_73768, NM(139), SITE(107512))) - 5.0))), ({ const Value t158061 = global(NM(175), SITE(107513)); ({ const Value t158062[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11848, "", 2, {i_73768}, 2))}; invoke(t158061, NM(131), SITE(107514), t158062, uint32_t(2)); }); })}; call(G.cars2_2518, undefined, t158060, uint32_t(4)); });
return undefined;
}
// minetown 75319
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74081 = c[0]; Value i_74082 = c[1]; Value T6_74083 = c[2]; 
Value g_74084 = ({ const Value t158983 = K2_74081; ({ const Value t158984[] = {Value(1.0), get(T6_74083, NM(265), SITE(108079))}; invoke(t158983, NM(34), SITE(108080), t158984, uint32_t(2)); }); }); Value P15_74085 = ({ const Value t158985[] = {K2_74081, T6_74083, made(SHAPE(1428), {g_74084, Value((less(({ const Value t158986 = T6_74083; ({ const Value t158987[] = {Value(1.0)}; invoke(t158986, NM(158), SITE(108081), t158987, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t158985, uint32_t(3)); }); Value s2_74086 = get(i_74082, NM(137), SITE(108082));
(void)({ const Value t158988 = P15_74085; ({ const Value t158989[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t158990 = K2_74081; ({ const Value t158991[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t158990, NM(310), SITE(108083), t158991, uint32_t(2)); }); })}; invoke(t158988, NM(275), SITE(108084), t158989, uint32_t(2)); }); });

{ double q2_74089 = 3.0;
for (; (q2_74089 >= 0.0); (q2_74089 = (q2_74089 - 1.0))) {
{ double e_74090 = 0.0;
for (; ({ double t158994 = e_74090; (t158994 < (8.0 - q2_74089)); }); (e_74090 = (e_74090 + 1.0))) {
{
double a2_74091 = ({ double t158997 = ({ double t158995 = ((-56.0) + (e_74090 * 14.0)); (t158995 + (q2_74089 * 7.0)); }); (t158997 + (5.0 * num(({ const Value t158996[] = {s2_74086, Value(e_74090), Value(q2_74089)}; call(G.hash_264, undefined, t158996, uint32_t(3)); })))); }); double b_74092 = ((({ double t158999 = ({ Value t158998 = f11896(a2_74091); Jmin(num(t158998), num(f11896((a2_74091 + 8.0)))); }); (t158999 * (q2_74089 + 0.2)); }) / 3.6) - 1.0); double w_74093 = (7.0 + (2.4 * num(({ const Value t159000[] = {s2_74086, Value(e_74090), Value((q2_74089 + 5.0))}; call(G.hash_264, undefined, t159000, uint32_t(3)); })))); Value c2_74094 = ({ Value t159002 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t159002, double(i32((num(({ const Value t159001[] = {s2_74086, Value(e_74090), Value((q2_74089 + 9.0))}; call(G.hash_264, undefined, t159001, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t159003 = P15_74085; ({ const Value t159004[] = {Value(a2_74091), Value((b_74092 - 2.0)), Value(w_74093), Value(5.6), Value(2.2), c2_74094, ({ Value t159006 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t159006, double(i32((num(({ const Value t159005[] = {s2_74086, Value(e_74090), Value((q2_74089 + 11.0))}; call(G.hash_264, undefined, t159005, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t159003, NM(283), SITE(108085), t159004, uint32_t(8)); }); });
(void)({ const Value t159007 = P15_74085; ({ const Value t159008[] = {Value((a2_74091 + 1.0)), Value((b_74092 + 0.8)), Value(2.0), Value(1.0), Value((w_74093 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t159009 = add(s2_74086, Value(e_74090)); add(t159009, Value((q2_74089 * 9.0))); })}; invoke(t159007, NM(284), SITE(108086), t159008, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t159010 = P15_74085; ({ const Value t159011[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t159010, NM(276), SITE(108087), t159011, uint32_t(3)); }); });
(void)({ const Value t159012 = P15_74085; ({ const Value t159013[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t159012, NM(113), SITE(108088), t159013, uint32_t(5)); }); });
(void)({ const Value t159014 = P15_74085; ({ const Value t159015[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t159014, NM(113), SITE(108089), t159015, uint32_t(5)); }); });
(void)({ const Value t159016 = P15_74085; ({ const Value t159017[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_74086, Value(object())}; invoke(t159016, NM(284), SITE(108090), t159017, uint32_t(10)); }); });
(void)({ const Value t159018 = P15_74085; ({ const Value t159019[] = {TX(6833), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t159018, NM(39), SITE(108091), t159019, uint32_t(5)); }); });
(void)({ const Value t159020 = P15_74085; ({ const Value t159021[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t159020, NM(113), SITE(108092), t159021, uint32_t(5)); }); });
(void)({ const Value t159022 = P15_74085; ({ const Value t159023[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t159022, NM(113), SITE(108093), t159023, uint32_t(5)); }); });
(void)({ const Value t159024 = P15_74085; ({ const Value t159025[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t159024, NM(275), SITE(108094), t159025, uint32_t(2)); }); });
return undefined;
}
// manAt 75646
Value w11932(const Call& c) { (void)c;     Value K2_74288 = c[0]; Value z_74289 = c[1]; Value x_74290 = c[2]; Value y_74291 = c[3]; Value seed2_74292 = c[4]; Value o_74293 = c[5]; 
Value l_74294 = ({ Obj* t159587 = object(2); copyInto(t159587, ({ const Value t159588 = K2_74288; ({ const Value t159589[] = {seed2_74292}; invoke(t159588, NM(379), SITE(108442), t159589, uint32_t(1)); }); })); copyInto(t159587, o_74293); Value{t159587}; });
(void)({ Value t159597 = get(K2_74288, NM(160), SITE(108443)); double t159598 = ({ Value t159590 = get(K2_74288, NM(202), SITE(108444)); (num(t159590) / num(add(z_74289, get(K2_74288, NM(314), SITE(108445))))); }); f815(t159597, x_74290, y_74291, Value(t159598), ({ Obj* t159591 = object(6); copyInto(t159591, l_74294); t159591->put(NM(154), get(K2_74288, NM(154), SITE(108446))); t159591->put(NM(90), ({ const Value t159592 = get(l_74294, NM(90), SITE(108447)); truthy(t159592) ? t159592 : TX(461); })); t159591->put(NM(169), get(o_74293, NM(169), SITE(108448))); t159591->put(NM(318), Value(function(w11933, "tint", 1, {K2_74288, z_74289}, 2))); t159591->put(NM(49), ({ const Value t159593 = K2_74288; ({ const Value t159594[] = {get(K2_74288, NM(49), SITE(108449)), Value((0.7 * (1.0 - num(({ const Value t159595 = K2_74288; ({ const Value t159596[] = {z_74289}; invoke(t159595, NM(319), SITE(108450), t159596, uint32_t(1)); }); })))))}; invoke(t159593, NM(263), SITE(108451), t159594, uint32_t(2)); }); })); Value{t159591}; })); });
return undefined;
}
// dryDay 77764
Value w12143(const Call& c) { Globals& G = *now_; (void)c;     Value e_75527 = c[0]; 
return ({ const Value t162714 = ({ const Value t162713[] = {e_75527}; call(G.day9_2573, undefined, t162713, uint32_t(1)); }); !truthy(t162714) ? t162714 : Value(less(get(get(e_75527, NM(151), SITE(110416)), NM(134), SITE(110417)), Value(0.1), 0)); });
}
// maizewomen 78970
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76206 = c[0]; Value q2_76207 = c[1]; Value T6_76208 = c[2]; 
{ double j_76209 = 0.0;
for (; (j_76209 < 3.0); (j_76209 = (j_76209 + 1.0))) {
{
double X_76210 = ({ double t163729 = (num(get(q2_76207, NM(78), SITE(110872))) - 3.0); (t163729 + (j_76209 * 3.0)); });
(void)({ Value t163731 = get(q2_76207, NM(139), SITE(110873)); Value t163732 = ({ Value t163730 = get(q2_76207, NM(141), SITE(110874)); add(t163730, Value(j_76209)); }); f2927(K2_76206, Value(X_76210), t163731, t163732, made(SHAPE(4), {TX(979), Value((truthy(double(i32(j_76209) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_76211 = ({ const Value t163733[] = {K2_76206, Value(X_76210), get(q2_76207, NM(139), SITE(110875)), get(T6_76208, NM(269), SITE(110876)), Value((truthy(double(i32(j_76209) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_2624, undefined, t163733, uint32_t(5)); }); double a2_76212 = (std::sin(({ double t163734 = (num(get(K2_76206, NM(154), SITE(110877))) * 2.2); (t163734 + (j_76209 * 2.0)); })) * 0.5);
(void)({ const Value t163735 = P15_76211; ({ const Value t163736[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_76212 * 0.6)))})})}), ({ const Value t163737 = T6_76208; ({ const Value t163738[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t163737, NM(182), SITE(110878), t163738, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_76211, NM(265), SITE(110879))))))}; invoke(t163735, NM(276), SITE(110880), t163736, uint32_t(3)); }); });
(void)({ const Value t163739 = P15_76211; ({ const Value t163740[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_76212 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_76212 * 0.6)))})})}), ({ const Value t163741 = T6_76208; ({ const Value t163742[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t163741, NM(182), SITE(110881), t163742, uint32_t(1)); }); }), Value(2.0)}; invoke(t163739, NM(276), SITE(110882), t163740, uint32_t(3)); }); });
}
} }
(void)({ Value t163743 = add(get(q2_76207, NM(78), SITE(110883)), Value(8.0)); Value t163744 = get(q2_76207, NM(139), SITE(110884)); f2923(K2_76206, TX(8366), t163743, t163744, Value(2.0), Value(1.0), Value(function(w12303, "", 1, {T6_76208}, 2)), undefined, undefined); });
(void)({ double t163745 = (num(get(q2_76207, NM(78), SITE(110885))) - 8.0); Value t163746 = get(q2_76207, NM(139), SITE(110886)); f2923(K2_76206, TX(8366), Value(t163745), t163746, Value(1.9), Value(2.0), Value(function(w12304, "", 1, {T6_76208}, 2)), undefined, undefined); });
return undefined;
}
// function 79086
Value w12319(const Call& c) { (void)c;   const Value K2_76284 = c.fn->held_()[0]; const Value q2_76285 = c.fn->held_()[1];   
(void)({ const Value t164033 = K2_76284; ({ const Value t164034[] = {add(get(q2_76285, NM(78), SITE(111065)), Value(2.8)), get(q2_76285, NM(139), SITE(111066)), ({ Obj* t164035 = object(4); copyInto(t164035, ({ const Value t164036 = K2_76284; ({ const Value t164037[] = {get(q2_76285, NM(141), SITE(111067))}; invoke(t164036, NM(379), SITE(111068), t164037, uint32_t(1)); }); })); t164035->put(NM(144), TX(1224)); t164035->put(NM(756), TX(1288)); t164035->put(NM(145), Value((-1.0))); Value{t164035}; })}; invoke(t164033, NM(157), SITE(111069), t164034, uint32_t(3)); }); });
return undefined;
}
// bend4 79206
Value f12335(Value l_76373) { 
Value o_76374 = listed({element(l_76373, 0.0)});
const Value t164364 = listOf(element(l_76373, 0.0)); Value x_76375 = element(t164364, 0.0); Value y_76376 = element(t164364, 1.0);
for (Walk t164365(({ const Value t164367 = l_76373; ({ const Value t164368[] = {Value(1.0)}; invoke(t164367, NM(232), SITE(111272), t164368, uint32_t(1)); }); })); t164365.next();) { const Value t164366 = listOf(t164365.now()); Value a2_76377 = element(t164366, 0.0); Value b_76378 = element(t164366, 1.0); Value e_76379 = element(t164366, 2.0); Value g_76380 = element(t164366, 3.0);
{
{ double i_76381 = 1.0;
for (; (i_76381 < 7.0); (i_76381 = (i_76381 + 1.0))) {
{
double u_76382 = (i_76381 / 6.0); double w_76383 = (1.0 - u_76382);
(void)({ const Value t164370 = o_76374; ({ const Value t164371[] = {listed({Value(({ double t164373 = ({ double t164372 = ((w_76383 * w_76383) * num(x_76375)); (t164372 + (((2.0 * w_76383) * u_76382) * num(a2_76377))); }); (t164373 + ((u_76382 * u_76382) * num(e_76379))); })), Value(({ double t164375 = ({ double t164374 = ((w_76383 * w_76383) * num(y_76376)); (t164374 + (((2.0 * w_76383) * u_76382) * num(b_76378))); }); (t164375 + ((u_76382 * u_76382) * num(g_76380))); }))})}; invoke(t164370, NM(2), SITE(111273), t164371, uint32_t(1)); }); });
}
} }
(void)({ const Value t164376 = listed({e_76379, g_76380}); const Value t164377 = listOf(t164376); x_76375 = element(t164377, 0.0); y_76376 = element(t164377, 1.0); t164376; });
}
}
return o_76374;
}
// at8 79315
Value w12344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76418 = c[0]; Value i_76419 = c[1]; Value T6_76420 = c[2]; Value t164453 = c[3]; if (t164453.undef()) t164453 = Value(0.0); Value a2_76421 = t164453; 
Value P15_76422 = ({ const Value t164454[] = {K2_76418, add(get(i_76419, NM(78), SITE(111329)), a2_76421), get(i_76419, NM(139), SITE(111330)), get(T6_76420, NM(49), SITE(111331))}; call(G.spot_2624, undefined, t164454, uint32_t(4)); });
(void)({ const double t164455 = 0.9; set(get(K2_76418, NM(160), SITE(111332)), NM(183), Value(t164455), SITE(111333)); t164455; });
(void)({ Value t164457 = get(K2_76418, NM(160), SITE(111335)); ({ const Value t164456 = get(T6_76420, NM(49), SITE(111334)); set(t164457, NM(179), t164456, SITE(111336)); t164456; }); });
return P15_76422;
}
// oldstation 79978
Value w12417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76866 = c[0]; Value i_76867 = c[1]; Value T6_76868 = c[2]; 
if (!truthy(({ const Value t165866[] = {K2_76866, i_76867, Value((-18.0)), Value(18.0)}; call(G.wide2_2651, undefined, t165866, uint32_t(4)); }))) {
return undefined;
}
Value P15_76869 = ({ const Value t165867[] = {K2_76866, i_76867, T6_76868}; call(G.at8_2650, undefined, t165867, uint32_t(3)); }); Value wall6_76870 = ({ const Value t165868 = T6_76868; ({ const Value t165869[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t165868, NM(270), SITE(112331), t165869, uint32_t(1)); }); }); Value rail4_76871 = ({ const Value t165870 = T6_76868; ({ const Value t165871[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t165870, NM(270), SITE(112332), t165871, uint32_t(1)); }); });
(void)({ const Value t165872 = P15_76869; ({ const Value t165873[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall6_76870}; invoke(t165872, NM(113), SITE(112333), t165873, uint32_t(5)); }); });
(void)({ const Value t165874 = P15_76869; ({ const Value t165875[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t165876 = T6_76868; ({ const Value t165877[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t165876, NM(270), SITE(112334), t165877, uint32_t(1)); }); })}; invoke(t165874, NM(275), SITE(112335), t165875, uint32_t(2)); }); });
for (Walk t165878(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t165878.next();) { Value a2_76872 = t165878.now();
(void)({ const Value t165879 = P15_76869; ({ const Value t165880[] = {listed({listed({a2_76872, Value(0.8)}), listed({a2_76872, Value(2.3)}), listed({add(a2_76872, Value(0.55)), Value(2.7)}), listed({add(a2_76872, Value(1.1)), Value(2.3)}), listed({add(a2_76872, Value(1.1)), Value(0.8)})}), ({ const Value t165881 = T6_76868; ({ const Value t165882[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t165881, NM(270), SITE(112336), t165882, uint32_t(1)); }); })}; invoke(t165879, NM(275), SITE(112337), t165880, uint32_t(2)); }); });
}
(void)({ const Value t165883 = P15_76869; ({ const Value t165884[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t165885 = T6_76868; ({ const Value t165886[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t165885, NM(270), SITE(112338), t165886, uint32_t(1)); }); })}; invoke(t165883, NM(113), SITE(112339), t165884, uint32_t(5)); }); });
(void)({ const Value t165887 = P15_76869; ({ const Value t165888[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t165889 = K2_76866; ({ const Value t165890[] = {({ const Value t165891 = K2_76866; ({ const Value t165892[] = {get(i_76867, NM(139), SITE(112340)), ({ const Value t165893 = get(K2_76866, NM(192), SITE(112341)); ({ const Value t165894[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t165893, NM(297), SITE(112342), t165894, uint32_t(1)); }); })}; invoke(t165891, NM(313), SITE(112343), t165892, uint32_t(2)); }); })}; invoke(t165889, NM(263), SITE(112344), t165890, uint32_t(1)); }); })}; invoke(t165887, NM(275), SITE(112345), t165888, uint32_t(2)); }); });
(void)({ const Value t165895 = P15_76869; ({ const Value t165896[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T6_76868, NM(49), SITE(112346)), Value(1.3)}; invoke(t165895, NM(276), SITE(112347), t165896, uint32_t(3)); }); });
(void)({ const Value t165897 = P15_76869; ({ const Value t165898[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t165899 = T6_76868; ({ const Value t165900[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t165899, NM(270), SITE(112348), t165900, uint32_t(1)); }); })}; invoke(t165897, NM(113), SITE(112349), t165898, uint32_t(5)); }); });
(void)({ const Value t165901 = P15_76869; ({ const Value t165902[] = {({ Value t165903 = listed({TX(8409), TX(8410), TX(8411), TX(8412)}); element(t165903, Jmod(num(get(i_76867, NM(137), SITE(112350))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t165904 = K2_76866; ({ const Value t165905[] = {G.BLACK10_2620, Value(0.8)}; invoke(t165904, NM(263), SITE(112351), t165905, uint32_t(2)); }); })}; invoke(t165901, NM(39), SITE(112352), t165902, uint32_t(5)); }); });
(void)({ const Value t165906 = P15_76869; ({ const Value t165907[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail4_76871, Value(Jmax(1.4, (0.14 * num(get(P15_76869, NM(265), SITE(112353))))))}; invoke(t165906, NM(276), SITE(112354), t165907, uint32_t(3)); }); });
(void)({ const Value t165908 = P15_76869; ({ const Value t165909[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail4_76871, Value(1.4)}; invoke(t165908, NM(276), SITE(112355), t165909, uint32_t(3)); }); });
(void)({ const Value t165910[] = {K2_76866, ({ const Value t165911[] = {K2_76866, get(i_76867, NM(137), SITE(112356)), Value(0.0)}; call(G.day10_2613, undefined, t165911, uint32_t(3)); }), Value(function(w12418, "", 0, {K2_76866, i_76867}, 2))}; call(G.show_2615, undefined, t165910, uint32_t(3)); });
return undefined;
}
// room 80427
Value w12429(const Call& c) { Globals& G = *now_; (void)c;     Value i_76945 = c[0]; 
return ({ const Value t166105 = ({ Value t166104 = made(SHAPE(1976), {made(SHAPE(1977), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(99)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1832), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(99)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t166104, ({ const Value t166103[] = {i_76945}; call(G.look2_2663, undefined, t166103, uint32_t(1)); })); }); truthy(t166105) ? t166105 : made(SHAPE(1977), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(99)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 80902
Value w12500(const Call& c) { (void)c;     Value v_77191 = c[0]; 
return Value((num(v_77191) * 0.8));
}
// r 81200
Value w12536(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77292 = c.fn->held_()[0]; Box* e_77303 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_77304 = c[0]; 
return ({ const Value t167233[] = {get(i_77292, NM(137), SITE(113154)), n3_77304, e_77303->v}; call(G.hash_264, undefined, t167233, uint32_t(3)); });
}
// stilts 82406
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77803 = c[0]; Value i_77804 = c[1]; Value T6_77805 = c[2]; 
const Value t168228 = T6_77805; needObject(t168228); Value r_77806 = get(t168228, NM(158), SITE(113698)); Value P15_77807 = ({ const Value t168229[] = {K2_77803, get(T6_77805, NM(114), SITE(113699)), add(get(T6_77805, NM(8), SITE(113700)), Value(1.0)), get(T6_77805, NM(265), SITE(113701)), get(T6_77805, NM(49), SITE(113702))}; call(G.pen5_2707, undefined, t168229, uint32_t(5)); }); double n3_77808 = (2.0 + double(i32((num(({ const Value t168230[] = {Value(1.0)}; call(r_77806, undefined, t168230, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t168231 = 0.9; set(get(K2_77803, NM(160), SITE(113703)), NM(183), Value(t168231), SITE(113704)); t168231; });
double a2_77809 = ((-n3_77808) * 6.0);
(void)({ const Value t168232[] = {K2_77803, P15_77807, Value((a2_77809 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t168233[] = {Value(3.0)}; call(r_77806, undefined, t168233, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_77804, NM(137), SITE(113705)))) & i32(3.0)))), ({ const Value t168234 = T6_77805; ({ const Value t168235[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t168234, NM(270), SITE(113706), t168235, uint32_t(1)); }); })}; call(G.plant4_2757, undefined, t168232, uint32_t(6)); });
{ double j_77812 = 0.0;
for (; (j_77812 < n3_77808); (j_77812 = (j_77812 + 1.0))) {
{
double w_77813 = (6.0 + (2.4 * num(({ const Value t168237[] = {Value((10.0 + j_77812))}; call(r_77806, undefined, t168237, uint32_t(1)); }))));
(void)({ double t168239 = a2_77809; double t168240 = (1.8 + (0.7 * num(({ const Value t168238[] = {Value((14.0 + j_77812))}; call(r_77806, undefined, t168238, uint32_t(1)); })))); double t168241 = (30.0 + (j_77812 * 20.0)); f3080(K2_77803, P15_77807, t168239, w_77813, t168240, r_77806, t168241, get(T6_77805, NM(270), SITE(113707)), undefined); });
if ((j_77812 == 1.0)) {
(void)({ const Value t168242[] = {K2_77803, P15_77807, Value(((a2_77809 + w_77813) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t168243[] = {Value(4.0)}; call(r_77806, undefined, t168243, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_77804, NM(137), SITE(113708)))) & i32(1.0)))), ({ const Value t168244 = T6_77805; ({ const Value t168245[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t168244, NM(270), SITE(113709), t168245, uint32_t(1)); }); })}; call(G.plant4_2757, undefined, t168242, uint32_t(6)); });
}
(void)(a2_77809 = ({ double t168247 = a2_77809; (t168247 + ((w_77813 + 3.0) + (3.0 * num(({ const Value t168246[] = {Value((18.0 + j_77812))}; call(r_77806, undefined, t168246, uint32_t(1)); }))))); }));
}
} }
if (less(get(T6_77805, NM(265), SITE(113710)), Value(2.4), 1)) {
{
{ double e_77814 = 0.0;
for (; (e_77814 < 3.0); (e_77814 = (e_77814 + 1.0))) {
(void)({ const Value t168249 = P15_77807; ({ const Value t168250[] = {listed({listed({Value(((((-n3_77808) * 6.0) + 1.0) + (e_77814 * 0.9))), Value(0.0)}), listed({Value(((((-n3_77808) * 6.0) + 0.5) + (e_77814 * 0.9))), Value(0.5), Value(((((-n3_77808) * 6.0) + 1.1) + (e_77814 * 0.9))), Value(0.9)}), listed({Value(((((-n3_77808) * 6.0) + 1.5) + (e_77814 * 0.9))), Value(0.9)}), listed({Value(((((-n3_77808) * 6.0) + 2.0) + (e_77814 * 0.9))), Value(0.5), Value(((((-n3_77808) * 6.0) + 1.5) + (e_77814 * 0.9))), Value(0.0)})}), ({ const Value t168251 = T6_77805; ({ const Value t168252[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t168251, NM(270), SITE(113711), t168252, uint32_t(1)); }); })}; invoke(t168249, NM(522), SITE(113712), t168250, uint32_t(2)); }); });
} }
(void)({ const Value t168253[] = {K2_77803, P15_77807, Value(a2_77809), Value((a2_77809 + 5.0)), Value(1.9), get(i_77804, NM(137), SITE(113713)), get(T6_77805, NM(270), SITE(113714))}; call(G.washing_2758, undefined, t168253, uint32_t(7)); });
if (less(get(get(K2_77803, NM(151), SITE(113715)), NM(134), SITE(113716)), Value(0.4), 0)) {
(void)({ const Value t168254[] = {K2_77803, Value(((num(get(i_77804, NM(78), SITE(113717))) - (n3_77808 * 6.0)) - 1.5)), Value((num(get(i_77804, NM(139), SITE(113718))) - 1.0)), Value(Jmod(num(get(i_77804, NM(137), SITE(113719))), 91.0)), made(SHAPE(4), {TX(979), Value(1.0)})}; call(G.farmer_2756, undefined, t168254, uint32_t(5)); });
}
}
}
if (less(get(get(K2_77803, NM(192), SITE(113720)), NM(224), SITE(113721)), Value(0.01), 1)) {
(void)({ const Value t168255[] = {K2_77803, P15_77807, listed({listed({Value((((-n3_77808) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_77809 - 6.0)), Value(2.6)})}), G.KEROSENE_2748, Value(1.0), Value(2.4)}; call(G.lampRow_2763, undefined, t168255, uint32_t(6)); });
}
const Value t168256 = K2_77803; needObject(t168256); Value c2_77810 = get(t168256, NM(160), SITE(113722)); Value time_77811 = get(t168256, NM(154), SITE(113723));
if (less(({ const Value t168257[] = {Value(6.0)}; call(r_77806, undefined, t168257, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_77815 = 0.0;
for (; (e_77815 < 5.0); (e_77815 = (e_77815 + 1.0))) {
{
Value u_77816 = f61(time_77811, 0.07, e_77815, Value(5.0), undefined);
(void)({ const Value t168263 = ({ const Value t168259 = K2_77803; ({ const Value t168260[] = {({ const Value t168261 = K2_77803; ({ const Value t168262[] = {get(get(K2_77803, NM(192), SITE(113724)), NM(303), SITE(113725)), get(get(K2_77803, NM(192), SITE(113726)), NM(49), SITE(113727)), Value(0.3)}; invoke(t168261, NM(264), SITE(113728), t168262, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_77816))))}; invoke(t168259, NM(263), SITE(113729), t168260, uint32_t(2)); }); }); set(c2_77810, NM(27), t168263, SITE(113730)); t168263; });
(void)({ const Value t168264 = c2_77810; invoke(t168264, NM(180), SITE(113731), nullptr, uint32_t(0)); });
(void)({ const Value t168265 = c2_77810; ({ const Value t168266[] = {({ const Value t168267 = P15_77807; ({ const Value t168268[] = {Value(((((-n3_77808) * 6.0) + 5.0) + (num(u_77816) * 5.0)))}; invoke(t168267, NM(114), SITE(113732), t168268, uint32_t(1)); }); }), ({ const Value t168269 = P15_77807; ({ const Value t168270[] = {Value((5.6 + (num(u_77816) * 7.0)))}; invoke(t168269, NM(271), SITE(113733), t168270, uint32_t(1)); }); }), Value(({ double t168271 = (0.4 + (num(u_77816) * 1.7)); (t168271 * num(get(T6_77805, NM(265), SITE(113734)))); })), Value(0.0), Value(G.TAU41_2696)}; invoke(t168265, NM(196), SITE(113735), t168266, uint32_t(5)); }); });
(void)({ const Value t168272 = c2_77810; invoke(t168272, NM(182), SITE(113736), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// posthall 84793
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78964 = c[0]; Value i_78965 = c[1]; Value T6_78966 = c[2]; 
Value P15_78967 = ({ const Value t171701[] = {K2_78964, i_78965, T6_78966}; call(G.PT_2785, undefined, t171701, uint32_t(3)); }); const Value t171702 = T6_78966; needObject(t171702); Value r_78968 = get(t171702, NM(158), SITE(115987)); Value wall6_78969 = ({ const Value t171703 = T6_78966; ({ const Value t171704[] = {({ Value t171706 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t171706, double(i32((num(({ const Value t171705[] = {Value(1.0)}; call(r_78968, undefined, t171705, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t171703, NM(270), SITE(115988), t171704, uint32_t(1)); }); }); Value pale2_78970 = ({ const Value t171707 = T6_78966; ({ const Value t171708[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t171707, NM(270), SITE(115989), t171708, uint32_t(1)); }); }); Value roof6_78971 = ({ const Value t171709 = T6_78966; ({ const Value t171710[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t171709, NM(270), SITE(115990), t171710, uint32_t(1)); }); }); Value sh3_78972 = ({ const Value t171711 = T6_78966; ({ const Value t171712[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t171711, NM(270), SITE(115991), t171712, uint32_t(1)); }); });
(void)({ const Value t171713 = P15_78967; ({ const Value t171714[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t171715 = T6_78966; ({ const Value t171716[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t171715, NM(270), SITE(115992), t171716, uint32_t(1)); }); })}; invoke(t171713, NM(113), SITE(115993), t171714, uint32_t(5)); }); });
(void)({ const Value t171717 = P15_78967; ({ const Value t171718[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall6_78969}; invoke(t171717, NM(113), SITE(115994), t171718, uint32_t(5)); }); });
(void)({ const Value t171719 = P15_78967; ({ const Value t171720[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall6_78969}; invoke(t171719, NM(113), SITE(115995), t171720, uint32_t(5)); }); });
(void)({ const Value t171721 = P15_78967; ({ const Value t171722[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof6_78971}; invoke(t171721, NM(275), SITE(115996), t171722, uint32_t(2)); }); });
(void)({ const Value t171723 = P15_78967; ({ const Value t171724[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof6_78971}; invoke(t171723, NM(275), SITE(115997), t171724, uint32_t(2)); }); });
(void)({ const Value t171725 = P15_78967; ({ const Value t171726[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall6_78969}; invoke(t171725, NM(522), SITE(115998), t171726, uint32_t(2)); }); });
(void)({ const Value t171727 = P15_78967; ({ const Value t171728[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_78970}; invoke(t171727, NM(113), SITE(115999), t171728, uint32_t(5)); }); });
(void)({ const Value t171729 = P15_78967; ({ const Value t171730[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_78970, Value(false)}; invoke(t171729, NM(113), SITE(116000), t171730, uint32_t(6)); }); });

for (Walk t171731(listed({Value((-1.0)), Value(1.0)})); t171731.next();) { Value d_78980 = t171731.now();
{ double e_78981 = 0.0;
for (; (e_78981 < 5.0); (e_78981 = (e_78981 + 1.0))) {
{
(void)({ double t171735 = (num(d_78980) * (8.0 + (e_78981 * 3.0))); f12771(t171735, 1.6, 0.85, 2.6, ({ const Value t171733[] = {Value(({ double t171734 = (10.0 + e_78981); (t171734 + (less(d_78980, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_78968, undefined, t171733, uint32_t(1)); }), P15_78967, K2_78964, sh3_78972, pale2_78970); });
(void)({ double t171738 = (num(d_78980) * (8.0 + (e_78981 * 3.0))); f12771(t171738, 5.5, 0.85, 2.7, ({ const Value t171736[] = {Value(({ double t171737 = (20.0 + e_78981); (t171737 + (less(d_78980, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_78968, undefined, t171736, uint32_t(1)); }), P15_78967, K2_78964, sh3_78972, pale2_78970); });
}
} }
}
(void)({ const Value t171739 = P15_78967; ({ const Value t171740[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t171741 = K2_78964; ({ const Value t171742[] = {({ const Value t171743 = K2_78964; ({ const Value t171744[] = {({ const Value t171745 = get(K2_78964, NM(192), SITE(116001)); ({ const Value t171746[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t171745, NM(297), SITE(116002), t171746, uint32_t(1)); }); }), G.WARM15_2780, Value((0.7 * num(get(get(K2_78964, NM(192), SITE(116003)), NM(224), SITE(116004)))))}; invoke(t171743, NM(264), SITE(116005), t171744, uint32_t(3)); }); })}; invoke(t171741, NM(263), SITE(116006), t171742, uint32_t(1)); }); })}; invoke(t171739, NM(522), SITE(116007), t171740, uint32_t(2)); }); });
(void)f12771((-3.8), 6.0, 0.8, 2.8, ({ const Value t171747[] = {Value(31.0)}; call(r_78968, undefined, t171747, uint32_t(1)); }), P15_78967, K2_78964, sh3_78972, pale2_78970);
(void)f12771(3.8, 6.0, 0.8, 2.8, ({ const Value t171748[] = {Value(32.0)}; call(r_78968, undefined, t171748, uint32_t(1)); }), P15_78967, K2_78964, sh3_78972, pale2_78970);
(void)({ const Value t171749 = P15_78967; ({ const Value t171750[] = {Value(0.0), Value(9.3), Value(1.25), pale2_78970}; invoke(t171749, NM(262), SITE(116008), t171750, uint32_t(4)); }); });
double h4_78974 = Jmod(num(get(get(K2_78964, NM(152), SITE(116009)), NM(153), SITE(116010))), 12.0);
(void)({ const Value t171751 = P15_78967; ({ const Value t171752[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_78974 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_78974 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_78974, 1.0) * G.TAU42_2778)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_78974, 1.0) * G.TAU42_2778)) * 0.95)))})})}), get(T6_78966, NM(49), SITE(116011)), Value(1.1)}; invoke(t171751, NM(276), SITE(116012), t171752, uint32_t(3)); }); });
(void)({ const Value t171753[] = {K2_78964, P15_78967, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t171754 = T6_78966; ({ const Value t171755[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t171754, NM(270), SITE(116013), t171755, uint32_t(1)); }); })}; call(G.plant4_2757, undefined, t171753, uint32_t(6)); });
(void)({ const Value t171756[] = {K2_78964, P15_78967, Value(26.0), Value(11.0), Value(5.0), ({ const Value t171757 = T6_78966; ({ const Value t171758[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t171757, NM(270), SITE(116014), t171758, uint32_t(1)); }); })}; call(G.plant4_2757, undefined, t171756, uint32_t(6)); });
if (less(get(get(K2_78964, NM(192), SITE(116015)), NM(224), SITE(116016)), Value(0.01), 1)) {
(void)({ const Value t171759[] = {K2_78964, P15_78967, ({ const Value t171760 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t171761[] = {Value(function(w12772, "", 1, {}, 2))}; invoke(t171760, NM(16), SITE(116017), t171761, uint32_t(1)); }); }), G.WARM15_2780, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t171759, uint32_t(6)); });
}
return undefined;
}
// function 86059
Value w12869(const Call& c) { (void)c;   const Value raw_79719 = c.fn->held_()[0]; const Value j_79725 = c.fn->held_()[1];  Value q2_79726 = c[0]; 
return Value(less(({ const Value t173740[] = {j_79725}; call(raw_79719, undefined, t173740, uint32_t(1)); }), q2_79726, 0));
}
// function 87155
Value w12982(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_80457 = c.fn->held_()[0]; const Value lift6_80458 = c.fn->held_()[1]; const Value low9_80456 = c.fn->held_()[2];  Value X_80459 = c[0]; Value z_80460 = c[1]; Value base11_80461 = c[2]; Value k_80462 = c[3]; Value sd_80463 = c[4]; 
Value n3_80464 = ({ const Value t175970[] = {sd_80463, k_80462, X_80459, z_80460}; call(G.roll2_2864, undefined, t175970, uint32_t(4)); }); double off3_80465 = Jmax(0.0, (num(z_80460) - 45.0));
double h4_80466 = (num(({ Value t175974 = add(base11_80461, Value(({ double t175972 = (num(({ const Value t175971[] = {Value(off3_80465), Value(10.0), Value(160.0)}; call(G.ease_263, undefined, t175971, uint32_t(3)); })) * num(bumps_80457)); (t175972 * ((num(n3_80464) * 1.6) - 0.2)); }))); add(t175974, Value(({ double t175973 = (off3_80465 * num(lift6_80458)); (t175973 * (0.5 + (0.8 * num(n3_80464)))); }))); })) - (Jmin(num(z_80460), 2600.0) * 0.0008));
if (less(z_80460, Value(9000.0), 1)) {
{
double r_80467 = (1.0 - std::fabs(num(({ const Value t175975[] = {sd_80463, add(k_80462, Value(100.0)), Value((num(X_80459) / ((num(z_80460) * 0.16) + 900.0)))}; call(G.noise_265, undefined, t175975, uint32_t(3)); })))); Value on13_80468 = ({ const Value t175976[] = {({ const Value t175977[] = {sd_80463, add(k_80462, Value(160.0)), Value((num(X_80459) / 21000.0))}; call(G.noise_265, undefined, t175977, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_263, undefined, t175976, uint32_t(3)); });
(void)(h4_80466 = ({ double t175979 = h4_80466; (t175979 + ({ double t175978 = ((num(low9_80456) * (less(z_80460, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_80468)); (t175978 * ((0.22 + (0.78 * Jpow(r_80467, 3.0))) + (0.14 * num(n3_80464)))); })); }));
}
}
return Value(h4_80466);
}
// soup 88495
Value w13045(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80630 = c[0]; 
const Value t176173 = S37_80630; needObject(t176173); Value P15_80631 = get(t176173, NM(832), SITE(118621)); Value mat5_80632 = get(t176173, NM(270), SITE(118622)); Value K2_80633 = get(t176173, NM(1157), SITE(118623));
(void)({ const Value t176174[] = {S37_80630, Value((-1.2)), ({ const Value t176175 = S37_80630; ({ const Value t176176[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t176175, NM(1090), SITE(118624), t176176, uint32_t(2)); }); }), made(SHAPE(291), {Value(2.5)})}; call(G.sunshade_7326, undefined, t176174, uint32_t(4)); });
(void)({ const Value t176177[] = {S37_80630, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2892, undefined, t176177, uint32_t(4)); });
(void)({ const Value t176178 = P15_80631; ({ const Value t176179[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t176180 = K2_80633; ({ const Value t176181[] = {({ const Value t176182 = K2_80633; ({ const Value t176183[] = {({ const Value t176184 = get(K2_80633, NM(192), SITE(118625)); ({ const Value t176185[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t176184, NM(297), SITE(118626), t176185, uint32_t(1)); }); }), G.WARM13_2667, Value(({ double t176186 = (0.7 * num(get(S37_80630, NM(225), SITE(118627)))); (t176186 * num(get(S37_80630, NM(590), SITE(118628)))); }))}; invoke(t176182, NM(264), SITE(118629), t176183, uint32_t(3)); }); }), Value(0.7)}; invoke(t176180, NM(263), SITE(118630), t176181, uint32_t(2)); }); })}; invoke(t176178, NM(113), SITE(118631), t176179, uint32_t(5)); }); });
(void)({ const Value t176187 = P15_80631; ({ const Value t176188[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t176189[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_80632, undefined, t176189, uint32_t(1)); })}; invoke(t176187, NM(275), SITE(118632), t176188, uint32_t(2)); }); });
(void)({ const Value t176190 = S37_80630; ({ const Value t176191[] = {Value(function(w13046, "", 0, {S37_80630}, 2))}; invoke(t176190, NM(594), SITE(118633), t176191, uint32_t(1)); }); });
(void)f2993(S37_80630, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t176192 = S37_80630; ({ const Value t176193[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t176192, NM(1653), SITE(118634), t176193, uint32_t(3)); }); });
return undefined;
}
// helmets 88620
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80676 = c[0]; 
const Value t176378 = S37_80676; needObject(t176378); Value P15_80677 = get(t176378, NM(832), SITE(118737)); Value mat5_80678 = get(t176378, NM(270), SITE(118738));
(void)({ const Value t176379 = P15_80677; ({ const Value t176380[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t176381[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_80678, undefined, t176381, uint32_t(1)); }), get(S37_80676, NM(717), SITE(118739))}; invoke(t176379, NM(276), SITE(118740), t176380, uint32_t(3)); }); });
{ double k_80679 = 0.0;
for (; (k_80679 < 3.0); (k_80679 = (k_80679 + 1.0))) {
(void)({ const Value t176383 = P15_80677; ({ const Value t176384[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_80679 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_80679 * 0.6)))})})}), ({ const Value t176385[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_80678, undefined, t176385, uint32_t(1)); }), get(S37_80676, NM(717), SITE(118741))}; invoke(t176383, NM(276), SITE(118742), t176384, uint32_t(3)); }); });
} }
(void)({ const Value t176386 = S37_80676; ({ const Value t176387[] = {Value(function(w13064, "", 0, {S37_80676, P15_80677, mat5_80678}, 2))}; invoke(t176386, NM(594), SITE(118743), t176387, uint32_t(1)); }); });
(void)({ const Value t176388[] = {S37_80676, Value(2.5)}; call(G.seller2_2889, undefined, t176388, uint32_t(2)); });
(void)({ const Value t176389[] = {S37_80676, listed({Value(0.4)})}; call(G.buyers2_2890, undefined, t176389, uint32_t(2)); });
if (less(({ const Value t176390 = S37_80676; ({ const Value t176391[] = {Value(3.0)}; invoke(t176390, NM(158), SITE(118744), t176391, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t176392[] = {S37_80676, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7325, undefined, t176392, uint32_t(5)); });
}
return undefined;
}
// species 89317
Value w13145(const Call& c) { (void)c;     Value r_80958 = c[0]; 
return (less(r_80958, Value(0.74), 0) ? listed({TX(7921), Value(7.0), Value(14.0)}) : (less(r_80958, Value(0.86), 0) ? listed({TX(1394), Value(2.4), Value(4.0)}) : listed({TX(8632), Value(5.0), Value(9.0)})));
}
// function 90014
Value w13197(const Call& c) { (void)c;     Value c2_81135 = c[0]; Value a2_81136 = c[1]; Value b_81137 = c[2]; Value y_81138 = c[3]; 
(void)({ const Value t177266 = c2_81135; ({ const Value t177267[] = {Value((num(a2_81136) - 0.3)), add(y_81138, Value(0.14))}; invoke(t177266, NM(187), SITE(119201), t177267, uint32_t(2)); }); });
(void)({ const Value t177268 = c2_81135; ({ const Value t177269[] = {Value((num(add(a2_81136, b_81137)) / 2.0)), add(y_81138, Value(0.3)), add(b_81137, Value(0.5)), add(y_81138, Value(0.22))}; invoke(t177268, NM(243), SITE(119202), t177269, uint32_t(4)); }); });
(void)({ const Value t177270 = c2_81135; ({ const Value t177271[] = {Value((num(add(a2_81136, b_81137)) / 2.0)), add(y_81138, Value(0.1)), Value((num(a2_81136) - 0.3)), add(y_81138, Value(0.14))}; invoke(t177270, NM(243), SITE(119203), t177271, uint32_t(4)); }); });
return Value(true);
}
// vulturemeal 91673
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82114 = c[0]; Value q2_82115 = c[1]; Value T6_82116 = c[2]; 
{ double j_82117 = 0.0;
for (; (j_82117 < 4.0); (j_82117 = (j_82117 + 1.0))) {
{
Value P15_82118 = ({ const Value t180316[] = {K2_82114, ({ Value t180318 = get(T6_82116, NM(7), SITE(121081)); add(t180318, Value(({ double t180317 = ((j_82117 - 1.5) * 0.8); (t180317 * num(get(T6_82116, NM(265), SITE(121082)))); }))); }), get(T6_82116, NM(8), SITE(121083)), get(T6_82116, NM(265), SITE(121084)), get(T6_82116, NM(269), SITE(121085)), Value((truthy(double(i32(j_82117) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2707, undefined, t180316, uint32_t(6)); }); double peck_82119 = (Jmax(0.0, std::sin(({ double t180319 = (num(get(K2_82114, NM(154), SITE(121086))) * 2.0); (t180319 + (j_82117 * 2.0)); }))) * 0.2);
(void)({ const Value t180320 = P15_82118; ({ const Value t180321[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_82119))})})}), ({ const Value t180322 = T6_82116; ({ const Value t180323[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t180322, NM(182), SITE(121087), t180323, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T6_82116, NM(265), SITE(121088))))))}; invoke(t180320, NM(276), SITE(121089), t180321, uint32_t(3)); }); });
(void)({ const Value t180324 = P15_82118; ({ const Value t180325[] = {Value(0.38), Value((0.52 - peck_82119)), Value(0.06), ({ const Value t180326 = T6_82116; ({ const Value t180327[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t180326, NM(182), SITE(121090), t180327, uint32_t(1)); }); }), Value(false)}; invoke(t180324, NM(262), SITE(121091), t180325, uint32_t(5)); }); });
(void)({ const Value t180328 = P15_82118; ({ const Value t180329[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_82119))}), listed({Value(0.52), Value((0.45 - peck_82119))})})}), ({ const Value t180330 = T6_82116; ({ const Value t180331[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t180330, NM(182), SITE(121092), t180331, uint32_t(1)); }); }), Value(1.1)}; invoke(t180328, NM(276), SITE(121093), t180329, uint32_t(3)); }); });
(void)({ const Value t180332 = P15_82118; ({ const Value t180333[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t180334 = T6_82116; ({ const Value t180335[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t180334, NM(182), SITE(121094), t180335, uint32_t(1)); }); })}; invoke(t180332, NM(522), SITE(121095), t180333, uint32_t(2)); }); });
(void)({ const Value t180336 = P15_82118; ({ const Value t180337[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T6_82116, NM(269), SITE(121096))}; invoke(t180336, NM(276), SITE(121097), t180337, uint32_t(2)); }); });
}
} }
return undefined;
}
// padrow 93856
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83152 = c[0]; Value i_83153 = c[1]; Value T6_83154 = c[2]; 
Value P15_83155 = ({ const Value t183508[] = {K2_83152, T6_83154}; call(G.P04_3016, undefined, t183508, uint32_t(2)); }); const Value t183509 = T6_83154; needObject(t183509); Value mat5_83156 = get(t183509, NM(270), SITE(122834)); Value m3_83157 = get(t183509, NM(265), SITE(122835)); Value r_83158 = get(t183509, NM(158), SITE(122836)); Value st6_83159 = ({ const Value t183510[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_83156, undefined, t183510, uint32_t(1)); }); Value con_83160 = ({ const Value t183511[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_83156, undefined, t183511, uint32_t(1)); });
for (Walk t183512(listed({Value((-150.0)), Value(60.0)})); t183512.next();) { Value x_83161 = t183512.now();
{
(void)({ const Value t183513 = P15_83155; ({ const Value t183514[] = {listed({listed({Value((num(x_83161) - 70.0)), Value(0.0)}), listed({Value((num(x_83161) - 30.0)), Value(11.0)}), listed({add(x_83161, Value(30.0)), Value(11.0)}), listed({add(x_83161, Value(56.0)), Value(0.0)})}), con_83160}; invoke(t183513, NM(275), SITE(122837), t183514, uint32_t(2)); }); });
(void)({ const Value t183515 = P15_83155; ({ const Value t183516[] = {listed({listed({listed({Value((num(x_83161) - 34.0)), Value(6.0)}), listed({Value((num(x_83161) - 34.0)), Value(150.0)})}), listed({listed({add(x_83161, Value(34.0)), Value(6.0)}), listed({add(x_83161, Value(34.0)), Value(150.0)})}), listed({listed({x_83161, Value((150.0 * 0.6))}), listed({x_83161, Value(11.0)})})}), st6_83159, Value(Jmax(1.1, (1.3 * num(m3_83157))))}; invoke(t183515, NM(276), SITE(122838), t183516, uint32_t(3)); }); });
(void)({ const Value t183517 = P15_83155; ({ const Value t183518[] = {listed({listed({listed({Value((num(x_83161) - 34.0)), Value(150.0)}), listed({x_83161, Value((160.0 * 0.75))}), listed({add(x_83161, Value(34.0)), Value(150.0)})})}), st6_83159, Value(0.7)}; invoke(t183517, NM(276), SITE(122839), t183518, uint32_t(3)); }); });
(void)({ const Value t183519 = P15_83155; ({ const Value t183520[] = {({ Arr* t183521 = array(3); t183521->push(listed({listed({Value((num(x_83161) - 12.0)), Value(11.0)}), listed({Value((num(x_83161) - 12.0)), Value(92.0)})})); t183521->push(listed({listed({Value((num(x_83161) - 4.0)), Value(11.0)}), listed({Value((num(x_83161) - 4.0)), Value(92.0)})})); spread(t183521, ({ const Value t183522 = global(NM(175), SITE(122840)); ({ const Value t183523[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13480, "", 2, {x_83161}, 2))}; invoke(t183522, NM(131), SITE(122841), t183523, uint32_t(2)); }); })); Value{t183521}; }), st6_83159, Value(Jmax(1.0, (0.9 * num(m3_83157))))}; invoke(t183519, NM(276), SITE(122842), t183520, uint32_t(3)); }); });
if (({ bool t183524 = less(x_83161, Value(0.0), 0); (t183524 == !!truthy(double(i32(num(get(i_83153, NM(137), SITE(122843)))) & i32(1.0)))); })) {
{
(void)({ const Value t183525 = P15_83155; ({ const Value t183526[] = {listed({listed({add(x_83161, Value(1.0)), Value(12.0)}), listed({add(x_83161, Value(1.0)), Value(66.0)}), listed({add(x_83161, Value(3.0)), Value(74.0)}), listed({add(x_83161, Value(5.0)), Value(66.0)}), listed({add(x_83161, Value(5.0)), Value(12.0)})}), ({ const Value t183527[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_83156, undefined, t183527, uint32_t(1)); })}; invoke(t183525, NM(275), SITE(122844), t183526, uint32_t(2)); }); });
(void)({ const Value t183528 = P15_83155; ({ const Value t183529[] = {add(x_83161, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t183530[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_83156, undefined, t183530, uint32_t(1)); }), Value(false)}; invoke(t183528, NM(113), SITE(122845), t183529, uint32_t(6)); }); });
}
}
(void)({ const Value t183531 = P15_83155; ({ const Value t183532[] = {listed({listed({listed({add(x_83161, Value(62.0)), Value(0.0)}), listed({add(x_83161, Value(62.0)), Value(74.0)})}), listed({listed({add(x_83161, Value(74.0)), Value(0.0)}), listed({add(x_83161, Value(74.0)), Value(74.0)})})}), st6_83159, Value(Jmax(1.0, num(m3_83157)))}; invoke(t183531, NM(276), SITE(122846), t183532, uint32_t(3)); }); });
(void)({ const Value t183533 = P15_83155; ({ const Value t183534[] = {listed({listed({add(x_83161, Value(56.0)), Value(76.0)}), listed({add(x_83161, Value(58.0)), Value(92.0), add(x_83161, Value(68.0)), Value(92.0)}), listed({add(x_83161, Value(78.0)), Value(92.0), add(x_83161, Value(80.0)), Value(76.0)}), listed({add(x_83161, Value(68.0)), Value(70.0), add(x_83161, Value(56.0)), Value(76.0)})}), ({ const Value t183535[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_83156, undefined, t183535, uint32_t(1)); })}; invoke(t183533, NM(522), SITE(122847), t183534, uint32_t(2)); }); });
if (less(get(get(K2_83152, NM(192), SITE(122848)), NM(224), SITE(122849)), Value(0.01), 1)) {
(void)({ const Value t183536[] = {K2_83152, ({ const Value t183537 = P15_83155; ({ const Value t183538[] = {x_83161}; invoke(t183537, NM(114), SITE(122850), t183538, uint32_t(1)); }); }), ({ const Value t183539 = P15_83155; ({ const Value t183540[] = {Value(40.0)}; invoke(t183539, NM(271), SITE(122851), t183540, uint32_t(1)); }); }), Value((70.0 * num(m3_83157))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K2_83152, NM(192), SITE(122852)), NM(224), SITE(122853)))))}; call(G.glow3_2708, undefined, t183536, uint32_t(6)); });
}
(void)({ const Value t183541[] = {K2_83152, P15_83155, listed({listed({Value((num(x_83161) - 34.0)), Value(150.0)}), listed({add(x_83161, Value(34.0)), Value(150.0)}), listed({add(x_83161, Value(68.0)), Value(92.0)})}), G.RED14_3011}; call(G.lampRow_2763, undefined, t183541, uint32_t(4)); });
}
}
return undefined;
}
// castnet 94151
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83376 = c[0]; Value q2_83377 = c[1]; Value T6_83378 = c[2]; 
Value f3_83379 = get(T6_83378, NM(182), SITE(123220)); double t_83380 = Jmod(num(({ double t184175 = (num(get(K2_83376, NM(154), SITE(123221))) * 0.16); add(Value(t184175), ({ const Value t184173 = T6_83378; ({ const Value t184174[] = {Value(1.0)}; invoke(t184173, NM(158), SITE(123222), t184174, uint32_t(1)); }); })); })), 1.0); Value P15_83381 = ({ const Value t184176[] = {K2_83376, T6_83378}; call(G.S0_3058, undefined, t184176, uint32_t(2)); }); double d_83382 = (less(({ const Value t184177 = T6_83378; ({ const Value t184178[] = {Value(2.0)}; invoke(t184177, NM(158), SITE(123223), t184178, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far8_83384 = (less(get(q2_83377, NM(139), SITE(123224)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_83385 = less(({ const Value t184179 = get(K2_83376, NM(79), SITE(123225)); ({ const Value t184180[] = {add(get(q2_83377, NM(78), SITE(123226)), Value((5.0 * d_83382))), Value(far8_83384)}; invoke(t184179, NM(54), SITE(123227), t184180, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t184181 = K2_83376; ({ const Value t184182[] = {get(q2_83377, NM(78), SITE(123228)), get(q2_83377, NM(139), SITE(123229)), ({ Obj* t184183 = object(4); copyInto(t184183, ({ const Value t184184 = K2_83376; ({ const Value t184185[] = {get(q2_83377, NM(141), SITE(123230))}; invoke(t184184, NM(379), SITE(123231), t184185, uint32_t(1)); }); })); t184183->put(NM(144), ((t_83380 < 0.2) ? TX(979) : ((t_83380 < 0.34) ? TX(1317) : TX(70)))); t184183->put(NM(145), Value(d_83382)); t184183->put(NM(104), Value(1.0)); Value{t184183}; })}; invoke(t184181, NM(157), SITE(123232), t184182, uint32_t(3)); }); });
Value u_83386 = ({ const Value t184186[] = {Value(t_83380), Value(0.14), Value(0.34)}; call(G.ease_263, undefined, t184186, uint32_t(3)); });
if (((wet7_83385 && (t_83380 > 0.14)) && (t_83380 < 0.5))) {
{
Value zz_83388 = ({ const Value t184187[] = {get(q2_83377, NM(139), SITE(123233)), Value(far8_83384), u_83386}; call(G.mix3_261, undefined, t184187, uint32_t(3)); }); Value Q6_83389 = ({ const Value t184188[] = {K2_83376, ({ const Value t184189 = K2_83376; ({ const Value t184190[] = {get(q2_83377, NM(78), SITE(123234)), zz_83388}; invoke(t184189, NM(323), SITE(123235), t184190, uint32_t(2)); }); }), ({ const Value t184191[] = {get(T6_83378, NM(8), SITE(123236)), ({ const Value t184192 = K2_83376; ({ const Value t184193[] = {Value(0.0), Value(far8_83384)}; invoke(t184192, NM(324), SITE(123237), t184193, uint32_t(2)); }); }), u_83386}; call(G.mix3_261, undefined, t184191, uint32_t(3)); }), Value(({ Value t184194 = get(K2_83376, NM(202), SITE(123238)); (num(t184194) / num(add(zz_83388, get(K2_83376, NM(314), SITE(123239))))); })), get(T6_83378, NM(269), SITE(123240))}; call(G.pen5_2707, undefined, t184188, uint32_t(5)); }); double r_83390 = (0.3 + (1.7 * num(u_83386))); double h4_83391 = (({ double t184195 = (1.6 * (1.0 - num(u_83386))); (t184195 + (2.4 * std::sin((M_PI * num(u_83386))))); }) + 0.1); double g_83392 = (1.0 - num(({ const Value t184196[] = {Value(t_83380), Value(0.4), Value(0.5)}; call(G.ease_263, undefined, t184196, uint32_t(3)); }))); double cx_83393 = (1.0 + (4.0 * num(u_83386))); Value l_83394 = ({ const Value t184197 = global(NM(175), SITE(123241)); ({ const Value t184198[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w13516, "", 2, {Value(cx_83393), Value(r_83390), Value(h4_83391), Value(d_83382)}, 2))}; invoke(t184197, NM(131), SITE(123242), t184198, uint32_t(2)); }); });
(void)({ const Value t184199 = Q6_83389; ({ const Value t184200[] = {({ Arr* t184201 = array(2); t184201->push(l_83394); spread(t184201, ({ const Value t184202 = global(NM(175), SITE(123243)); ({ const Value t184203[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13517, "", 2, {Value(cx_83393), Value(h4_83391), Value(r_83390), Value(d_83382)}, 2))}; invoke(t184202, NM(131), SITE(123244), t184203, uint32_t(2)); }); })); Value{t184201}; }), ({ const Value t184204 = K2_83376; ({ const Value t184205[] = {({ const Value t184206 = K2_83376; ({ const Value t184207[] = {({ const Value t184208 = get(K2_83376, NM(192), SITE(123245)); ({ const Value t184209[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t184208, NM(297), SITE(123246), t184209, uint32_t(1)); }); }), get(get(K2_83376, NM(192), SITE(123247)), NM(79), SITE(123248)), Value((0.2 * num(get(get(K2_83376, NM(192), SITE(123249)), NM(224), SITE(123250)))))}; invoke(t184206, NM(264), SITE(123251), t184207, uint32_t(3)); }); }), Value((0.8 * g_83392))}; invoke(t184204, NM(263), SITE(123252), t184205, uint32_t(2)); }); }), Value(0.9)}; invoke(t184199, NM(276), SITE(123253), t184200, uint32_t(3)); }); });
}
}
(void)({ const Value t184210 = P15_83381; ({ const Value t184211[] = {listed({listed({Value(f13515((-1.3), d_83382)), Value(0.0)}), listed({Value(f13515((-1.38), d_83382)), Value(0.42)}), listed({Value(f13515((-0.9), d_83382)), Value(0.42)}), listed({Value(f13515((-0.98), d_83382)), Value(0.0)})}), ({ const Value t184212[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_83379, undefined, t184212, uint32_t(1)); })}; invoke(t184210, NM(275), SITE(123254), t184211, uint32_t(2)); }); });
return undefined;
}
// function 95093
Value w13603(const Call& c) { (void)c;     Value e_83720 = c[0]; 
return Value(less(get(get(e_83720, NM(151), SITE(123698)), NM(134), SITE(123699)), Value(0.3), 0));
}
// function 95211
Value w13610(const Call& c) { Globals& G = *now_; (void)c;     Value e_83727 = c[0]; 
return ({ const Value t185001 = ({ const Value t185000[] = {e_83727}; call(G.day15_3091, undefined, t185000, uint32_t(1)); }); !truthy(t185001) ? t185001 : Value(less(get(get(e_83727, NM(151), SITE(123706)), NM(135), SITE(123707)), Value(14.0), 1)); });
}
// function 95335
Value w13619(const Call& c) { Globals& G = *now_; (void)c;     Value e_83736 = c[0]; 
return ({ const Value t185008 = ({ const Value t185007[] = {e_83736}; call(G.day15_3091, undefined, t185007, uint32_t(1)); }); !truthy(t185008) ? t185008 : Value(less(get(get(e_83736, NM(151), SITE(123716)), NM(134), SITE(123717)), Value(0.3), 0)); });
}
// ground 98130
Value w13879(const Call& c) { (void)c;      
return Value((-0.3));
}
// function 98759
Value w13887(const Call& c) { (void)c;   const Value K2_84831 = c.fn->held_()[0];  Value h4_84833 = c[0]; 
return Value((({ Value t187184 = get(K2_84831, NM(148), SITE(124996)); less(t187184, add(get(h4_84833, NM(126), SITE(124997)), Value(14.0)), 1); }) && ({ Value t187185 = get(K2_84831, NM(149), SITE(124998)); less(t187185, Value((num(get(h4_84833, NM(127), SITE(124999))) - 14.0)), 0); })));
}
// function 99865
Value w13937(const Call& c) { (void)c;   const Value v_85006 = c.fn->held_()[0];  Value i_85007 = c[0]; 
return ({ const Value t187589[] = {({ const Value t187590 = v_85006; ({ const Value t187591[] = {i_85007, add(i_85007, Value(2.0))}; invoke(t187590, NM(232), SITE(125204), t187591, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(125203)), undefined, t187589, uint32_t(2)); });
}
// H6 100901
double f14006(Value u_85444) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_85444) * M_PI) / 2.0)), 0.8)));
}
Value w14006(const Call& c) { (void)c;  return Value(f14006(c[0])); }
// function 101875
Value w14077(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_85841 = c.fn->held_()[0];  Value v_85846 = c[0]; 
return ({ const Value t189901 = ({ const Value t189900[] = {K2_85841}; call(G.near6_2704, undefined, t189900, uint32_t(1)); }); ({ const Value t189902[] = {v_85846}; call(t189901, undefined, t189902, uint32_t(1)); }); });
}
// function 101998
Value w14089(const Call& c) { (void)c;   const Value K2_85926 = c.fn->held_()[0];  Value X_85931 = c[0]; 
return ({ const Value t190159 = get(K2_85926, NM(150), SITE(126771)); ({ const Value t190160[] = {X_85931}; invoke(t190159, NM(42), SITE(126772), t190160, uint32_t(1)); }); });
}
// roof2 102549
Value w14154(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86157 = c[0]; Value P15_86158 = c[1]; Value x_86159 = c[2]; Value w_86160 = c[3]; Value y_86161 = c[4]; Value h4_86162 = c[5]; Value col_86163 = c[6]; Value t190509 = c[7]; if (t190509.undef()) t190509 = Value(object()); Value o_86164 = t190509; 
const Value t190510 = K2_86157; needObject(t190510); Value c2_86165 = get(t190510, NM(160), SITE(126922)); Value kind3_86166 = ({ const Value t190511 = get(o_86164, NM(57), SITE(126923)); truthy(t190511) ? t190511 : TX(2423); }); Value e_86167 = ({ const Value t190512 = get(o_86164, NM(590), SITE(126924)); !t190512.none() ? t190512 : Value(1.4); }); Value W9_86168 = add(Value((num(w_86160) / 2.0)), e_86167); Value up6_86169 = ({ const Value t190513 = get(o_86164, NM(614), SITE(126925)); !t190513.none() ? t190513 : Value((0.05 * num(W9_86168))); }); Value R5_86170 = (equal(kind3_86166, TX(190)) ? ({ double t190515 = (num(w_86160) / 2.0); add(Value(t190515), ({ const Value t190514 = get(o_86164, NM(1370), SITE(126926)); !t190514.none() ? t190514 : Value(0.5); })); }) : Value((equal(kind3_86166, TX(195)) ? Jmax(0.6, ({ double t190516 = (num(w_86160) / 2.0); (t190516 - (num(h4_86162) * 1.05)); })) : Jmax(1.0, (num(w_86160) * 0.36))))); double k_86171 = (equal(kind3_86166, TX(190)) ? 1.0 : 0.46); Value t_86172 = ({ const Value t190517 = get(o_86164, NM(1167), SITE(126927)); !t190517.none() ? t190517 : Value(Jmax(0.16, (num(h4_86162) * 0.07))); }); Value l_86173 = Value(array()); double n3_86174 = 7.0;
if (equal(kind3_86166, TX(190))) {
{
(void)({ const Value t190518 = l_86173; ({ const Value t190519[] = {listed({Value((num(x_86159) - num(R5_86170))), y_86161}), listed({Value(((num(x_86159) - num(R5_86170)) + 0.12)), add(y_86161, h4_86162)})}; invoke(t190518, NM(2), SITE(126928), t190519, uint32_t(2)); }); });
(void)({ const Value t190520 = l_86173; ({ const Value t190521[] = {listed({Value((num(add(x_86159, R5_86170)) - 0.12)), add(y_86161, h4_86162)}), listed({add(x_86159, R5_86170), y_86161})}; invoke(t190520, NM(2), SITE(126929), t190521, uint32_t(2)); }); });
(void)({ const Value t190522 = P15_86158; ({ const Value t190523[] = {l_86173, col_86163}; invoke(t190522, NM(275), SITE(126930), t190523, uint32_t(2)); }); });
}
} else {
{
{ double i_86178 = 0.0;
for (; (i_86178 <= n3_86174); (i_86178 = (i_86178 + 1.0))) {
{
double u_86179 = (i_86178 / n3_86174); double v_86180 = (((u_86179 * u_86179) * 0.4) + (u_86179 * 0.6));
(void)({ const Value t190525 = l_86173; ({ const Value t190526[] = {listed({Value((num(x_86159) - num(({ const Value t190527[] = {W9_86168, Value((num(R5_86170) * 1.04)), Value(u_86179)}; call(G.mix3_261, undefined, t190527, uint32_t(3)); })))), ({ Value t190528 = add(y_86161, Value((num(up6_86169) * Jpow((1.0 - u_86179), 3.0)))); add(t190528, Value(((num(h4_86162) * k_86171) * v_86180))); })})}; invoke(t190525, NM(2), SITE(126931), t190526, uint32_t(1)); }); });
}
} }
if (equal(kind3_86166, TX(2423))) {
(void)({ const Value t190529 = l_86173; ({ const Value t190530[] = {listed({Value((num(x_86159) - num(R5_86170))), add(add(y_86161, Value((num(h4_86162) * k_86171))), Value(0.02))}), listed({Value((num(x_86159) - (num(R5_86170) * 0.985))), add(y_86161, h4_86162)})}; invoke(t190529, NM(2), SITE(126932), t190530, uint32_t(2)); }); });
} else {
(void)({ const Value t190531 = l_86173; ({ const Value t190532[] = {listed({Value((num(x_86159) - (num(R5_86170) * 0.96))), add(y_86161, h4_86162)})}; invoke(t190531, NM(2), SITE(126933), t190532, uint32_t(1)); }); });
}
Value m3_86177 = lengthOf(l_86173, SITE(126934));
{ double i_86181 = (num(m3_86177) - 1.0);
for (; (i_86181 >= 0.0); (i_86181 = (i_86181 - 1.0))) {
(void)({ const Value t190534 = l_86173; ({ const Value t190535[] = {listed({Value(({ double t190536 = (2.0 * num(x_86159)); (t190536 - num(element(element(l_86173, i_86181), 0.0))); })), element(element(l_86173, i_86181), 1.0)})}; invoke(t190534, NM(2), SITE(126935), t190535, uint32_t(1)); }); });
} }
{ double i_86182 = n3_86174;
for (; (i_86182 >= (-n3_86174)); (i_86182 = (i_86182 - 1.0))) {
{
double u_86183 = (i_86182 / n3_86174);
(void)({ const Value t190538 = l_86173; ({ const Value t190539[] = {listed({add(x_86159, Value((u_86183 * num(W9_86168)))), add(y_86161, Value((num(up6_86169) * Jpow(std::fabs(u_86183), 4.0))))})}; invoke(t190538, NM(2), SITE(126936), t190539, uint32_t(1)); }); });
}
} }
(void)({ const Value t190540 = P15_86158; ({ const Value t190541[] = {l_86173, col_86163}; invoke(t190540, NM(275), SITE(126937), t190541, uint32_t(2)); }); });
}
}
if ((less(get(P15_86158, NM(265), SITE(126938)), Value(2.4), 1) && !truthy(get(o_86164, NM(138), SITE(126939))))) {
{
Value g_86184 = Value(array()); double s2_86185 = ({ Value t190543 = ({ const Value t190542 = get(o_86164, NM(190), SITE(126940)); truthy(t190542) ? t190542 : Value(0.46); }); Jmax(num(t190543), (3.0 / num(get(P15_86158, NM(265), SITE(126941))))); }); Value a2_86186 = (equal(kind3_86166, TX(190)) ? R5_86170 : W9_86168);
{ double q3_86187 = ((-num(a2_86186)) + s2_86185);
for (; less(Value(q3_86187), a2_86186, 0); (void)(q3_86187 = (q3_86187 + s2_86185))) {
{
double u_86188 = (q3_86187 / num(a2_86186)); Value top3_86189 = (less(Value(std::fabs(q3_86187)), R5_86170, 0) ? h4_86162 : Value(({ double t190547 = (num(h4_86162) * k_86171); (t190547 * Jpow(num(({ const Value t190545[] = {Value(({ double t190546 = (num(a2_86186) - std::fabs(q3_86187)); (t190546 / (num(a2_86186) - num(R5_86170))); }))}; call(G.clamp4_260, undefined, t190545, uint32_t(1)); })), 1.25)); })));
if (less(top3_86189, Value((num(h4_86162) * 0.12)), 1)) {
(void)({ const Value t190548 = g_86184; ({ const Value t190549[] = {listed({listed({add(x_86159, Value(q3_86187)), add(add(y_86161, Value((num(up6_86169) * Jpow(std::fabs(u_86188), 4.0)))), t_86172)}), listed({add(x_86159, Value(({ double t190551 = q3_86187; (t190551 * num((equal(kind3_86166, TX(190)) ? Value(1.0) : ({ const Value t190550[] = {Value(1.0), Value((num(R5_86170) / num(a2_86186))), Value((num(top3_86189) / num(h4_86162)))}; call(G.mix3_261, undefined, t190550, uint32_t(3)); })))); }))), Value(({ Value t190552 = add(y_86161, top3_86189); (num(t190552) - (0.05 * num(h4_86162))); }))})})}; invoke(t190548, NM(2), SITE(126942), t190549, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t190553 = P15_86158; ({ const Value t190554[] = {g_86184, ({ const Value t190555[] = {K2_86157, Value(0.13)}; call(G.shade8_3444, undefined, t190555, uint32_t(2)); }), Value(0.7)}; invoke(t190553, NM(276), SITE(126943), t190554, uint32_t(3)); }); });
}
}
if (truthy(get(o_86164, NM(1647), SITE(126944)))) {
{
(void)({ const Value t190556 = P15_86158; ({ const Value t190557[] = {({ const Value t190558 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t190559[] = {Value(function(w14155, "", 1, {x_86159, W9_86168, R5_86170, y_86161, h4_86162}, 2))}; invoke(t190558, NM(16), SITE(126945), t190559, uint32_t(1)); }); }), ({ const Value t190560[] = {K2_86157, Value(0.08)}; call(G.shade8_3444, undefined, t190560, uint32_t(2)); }), Value(0.8)}; invoke(t190556, NM(276), SITE(126946), t190557, uint32_t(3)); }); });
}
}
(void)({ const Value t190561 = P15_86158; ({ const Value t190562[] = {listed({listed({Value((num(x_86159) - num((equal(kind3_86166, TX(190)) ? R5_86170 : W9_86168)))), add(y_86161, (equal(kind3_86166, TX(190)) ? Value(0.0) : up6_86169))}), listed({Value((num(x_86159) - (num(W9_86168) * 0.5))), y_86161, x_86159, y_86161}), listed({add(x_86159, Value((num(W9_86168) * 0.5))), y_86161, add(x_86159, (equal(kind3_86166, TX(190)) ? R5_86170 : W9_86168)), add(y_86161, (equal(kind3_86166, TX(190)) ? Value(0.0) : up6_86169))}), listed({add(x_86159, Value((num((equal(kind3_86166, TX(190)) ? R5_86170 : W9_86168)) * 0.98))), Value(({ double t190563 = (num(y_86161) - num(t_86172)); (t190563 + (equal(kind3_86166, TX(190)) ? 0.0 : (num(up6_86169) * 0.8))); }))}), listed({add(x_86159, Value((num(W9_86168) * 0.5))), Value((num(y_86161) - num(t_86172))), x_86159, Value((num(y_86161) - num(t_86172)))}), listed({Value((num(x_86159) - (num(W9_86168) * 0.5))), Value((num(y_86161) - num(t_86172))), Value((num(x_86159) - (num((equal(kind3_86166, TX(190)) ? R5_86170 : W9_86168)) * 0.98))), Value(({ double t190564 = (num(y_86161) - num(t_86172)); (t190564 + (equal(kind3_86166, TX(190)) ? 0.0 : (num(up6_86169) * 0.8))); }))})}), ({ const Value t190565 = K2_86157; ({ const Value t190566[] = {({ const Value t190567 = K2_86157; ({ const Value t190568[] = {({ const Value t190569 = get(K2_86157, NM(192), SITE(126947)); ({ const Value t190570[] = {({ const Value t190571 = get(o_86164, NM(1048), SITE(126948)); truthy(t190571) ? t190571 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t190569, NM(297), SITE(126949), t190570, uint32_t(1)); }); }), G.BLACK21_3419, Value(0.25)}; invoke(t190567, NM(264), SITE(126950), t190568, uint32_t(3)); }); })}; invoke(t190565, NM(263), SITE(126951), t190566, uint32_t(1)); }); }), Value(false)}; invoke(t190561, NM(522), SITE(126952), t190562, uint32_t(3)); }); });
Value rr2_86175 = (equal(kind3_86166, TX(190)) ? Value((num(R5_86170) - 0.1)) : R5_86170); Value q2_86176 = ({ const Value t190572 = get(o_86164, NM(663), SITE(126953)); truthy(t190572) ? t190572 : col_86163; });
(void)({ const Value t190573 = P15_86158; ({ const Value t190574[] = {Value((num(x_86159) - num(rr2_86175))), Value((num(add(y_86161, h4_86162)) - 0.02)), Value((num(rr2_86175) * 2.0)), Value(Jmax(0.16, (num(h4_86162) * 0.085))), q2_86176}; invoke(t190573, NM(113), SITE(126954), t190574, uint32_t(5)); }); });
if ((!equal(get(o_86164, NM(542), SITE(126955)), Value(false)) && less(get(P15_86158, NM(265), SITE(126956)), Value(2.0), 1))) {
for (Walk t190575(listed({Value((-1.0)), Value(1.0)})); t190575.next();) { Value d_86191 = t190575.now();
(void)({ const Value t190576 = P15_86158; ({ const Value t190577[] = {listed({listed({add(x_86159, Value((num(d_86191) * num(rr2_86175)))), Value((num(add(y_86161, h4_86162)) - 0.05))}), listed({add(x_86159, Value((num(d_86191) * num(add(rr2_86175, Value(0.1)))))), ({ Value t190578 = add(y_86161, h4_86162); add(t190578, Value((num(h4_86162) * 0.2))); })}), listed({add(x_86159, Value((num(d_86191) * (num(rr2_86175) - 0.16)))), ({ Value t190579 = add(y_86161, h4_86162); add(t190579, Value((num(h4_86162) * 0.085))); })})}), q2_86176}; invoke(t190576, NM(275), SITE(126957), t190577, uint32_t(2)); }); });
}
}
return undefined;
}
// deckAt 104348
Value w14253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86700 = c[0]; Value X_86701 = c[1]; 
Value q2_86702 = ({ const Value t191368[] = {K2_86700, X_86701}; call(G.lookAt2_3493, undefined, t191368, uint32_t(2)); });
return ({ const Value t191373 = ({ const bool t191370 = ((!!truthy(q2_86702) && equal(get(q2_86702, NM(122), SITE(127291)), TX(676))) && (std::fabs((num(X_86701) - num(get(q2_86702, NM(433), SITE(127292))))) > 130.0)); !t191370 ? Value(t191370) : ({ const Value t191369[] = {K2_86700, X_86701}; call(G.stretch_3525, undefined, t191369, uint32_t(2)); }); }); !truthy(t191373) ? t191373 : ({ const Value t191371 = K2_86700; ({ const Value t191372[] = {X_86701, Value(40.0)}; invoke(t191371, NM(332), SITE(127293), t191372, uint32_t(2)); }); }); });
}
// keitruckpark 106790
Value w14404(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87756 = c[0]; Value q2_87757 = c[1]; Value T6_87758 = c[2]; 
(void)({ const Value t194212[] = {K2_87756, get(q2_87757, NM(78), SITE(128754)), get(q2_87757, NM(139), SITE(128755)), TX(2477), Value((less(({ const Value t194213 = T6_87758; ({ const Value t194214[] = {Value(1.0)}; invoke(t194213, NM(158), SITE(128756), t194214, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_87757, NM(141), SITE(128757))}; call(G.park3_3546, undefined, t194212, uint32_t(6)); });
Value P15_87759 = ({ const Value t194215[] = {K2_87756, T6_87758}; call(G.at10_3582, undefined, t194215, uint32_t(2)); }); Value f3_87760 = ({ const Value t194216[] = {K2_87756}; call(G.near6_2704, undefined, t194216, uint32_t(1)); });
{ double e_87761 = 0.0;
for (; (e_87761 < 3.0); (e_87761 = (e_87761 + 1.0))) {
(void)({ const Value t194218 = P15_87759; ({ const Value t194219[] = {Value((2.2 + (e_87761 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t194220[] = {({ Value t194221 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t194221, e_87761); })}; call(f3_87760, undefined, t194220, uint32_t(1)); })}; invoke(t194218, NM(113), SITE(128758), t194219, uint32_t(5)); }); });
} }
if (less(get(get(K2_87756, NM(192), SITE(128759)), NM(293), SITE(128760)), Value(0.3), 1)) {
(void)({ const Value t194222 = K2_87756; ({ const Value t194223[] = {Value((num(get(q2_87757, NM(78), SITE(128761))) - 2.4)), get(q2_87757, NM(139), SITE(128762)), ({ Obj* t194224 = object(6); copyInto(t194224, ({ const Value t194225 = K2_87756; ({ const Value t194226[] = {get(q2_87757, NM(141), SITE(128763))}; invoke(t194225, NM(379), SITE(128764), t194226, uint32_t(1)); }); })); t194224->put(NM(104), Value(2.0)); t194224->put(NM(105), TX(8408)); t194224->put(NM(144), TX(979)); t194224->put(NM(145), Value(1.0)); t194224->put(NM(154), Value((num(get(K2_87756, NM(154), SITE(128765))) * 0.3))); Value{t194224}; })}; invoke(t194222, NM(157), SITE(128766), t194223, uint32_t(3)); }); });
}
return undefined;
}
// valley3 108162
Value w14555(const Call& c) { Globals& G = *now_; (void)c;     Value X_88646 = c[0]; Value z_88647 = c[1]; Value base11_88648 = c[2]; Value k_88649 = c[3]; Value sd_88650 = c[4]; 
Value n3_88651 = ({ const Value t196568[] = {sd_88650, k_88649, X_88646, Value(((num(z_88647) * 0.42) + 200.0)), Value(((num(z_88647) * 0.15) + 60.0)), Value(((num(z_88647) * 0.05) + 20.0))}; call(G.N34_3631, undefined, t196568, uint32_t(6)); }); double edge7_88652 = (210.0 + (90.0 * num(({ const Value t196569[] = {sd_88650, Value(611.0), Value((num(X_88646) / 1100.0))}; call(G.noise_265, undefined, t196569, uint32_t(3)); })))); double off3_88653 = Jmax(0.0, (num(z_88647) - edge7_88652)); Value r_88654 = ({ const Value t196570[] = {sd_88650, add(k_88649, Value(100.0)), X_88646, Value(((num(z_88647) * 0.24) + 260.0))}; call(G.ribs2_3633, undefined, t196570, uint32_t(4)); });
return Value(({ double t196575 = ({ double t196574 = ({ double t196573 = ({ double t196572 = ({ double t196571 = (num(base11_88648) - 0.5); (t196571 + ((Jmin(num(z_88647), 260.0) * 0.006) * num(n3_88651))); }); (t196572 + ((Jmin(off3_88653, 900.0) * 0.5) * (0.3 + (1.0 * num(r_88654))))); }); (t196573 + (less(z_88647, Value(1500.0), 1) ? (200.0 * num(r_88654)) : 0.0)); }); (t196574 + (less(z_88647, Value(5000.0), 1) ? (460.0 * num(r_88654)) : 0.0)); }); (t196575 + (less(z_88647, Value(12000.0), 1) ? (700.0 * num(r_88654)) : 0.0)); }));
}
// function 109503
Value w14666(const Call& c) { (void)c;   const Value faces3_89099 = c.fn->held_()[0];  Value g_89114 = c[0]; Value i_89115 = c[1]; 
(void)({ const Value t197487 = g_89114; put(faces3_89099, i_89115, t197487); t197487; });
return undefined;
}
// farm 110864
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value T6_89382 = c[0]; Value sc_89383 = c[1]; Value L5_89384 = c[2]; Value i_89385 = c[3]; 
const Value t197823 = T6_89382; needObject(t197823); Value a2_89386 = get(t197823, NM(126), SITE(130952)); Value box11_89387 = get(t197823, NM(113), SITE(130953)); Value m3_89388 = get(i_89385, NM(78), SITE(130954)); double M7_89389 = 12.7; double o_89390 = 5.7; double x_89391 = 15.5; double y_89392 = 4.62; double r_89393 = 6.2; double X_89394 = 12.4; Value tin_89395 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N9_89396 = 14.0;
for (Walk t197824(listed({Value((-1.0)), Value(1.0)})); t197824.next();) { Value e_89397 = t197824.now();
{
{ double n3_89398 = 0.0;
for (; (n3_89398 < N9_89396); (n3_89398 = (n3_89398 + 1.0))) {
{
double u_89399 = (((n3_89398 / N9_89396) * 2.0) - 1.0); double v_89400 = ((((n3_89398 + 1.0) / N9_89396) * 2.0) - 1.0);
(void)({ const Value t197826 = L5_89384; ({ const Value t197827[] = {({ const Value t197828[] = {add(m3_89388, Value((u_89399 * x_89391))), Value((M7_89389 + (num(e_89397) * o_89390))), Value((y_89392 + 0.3))}; call(a2_89386, undefined, t197828, uint32_t(3)); }), ({ const Value t197829[] = {add(m3_89388, Value((v_89400 * x_89391))), Value((M7_89389 + (num(e_89397) * o_89390))), Value((y_89392 + 0.3))}; call(a2_89386, undefined, t197829, uint32_t(3)); }), ({ const Value t197830[] = {add(m3_89388, Value((v_89400 * X_89394))), Value(M7_89389), Value(r_89393)}; call(a2_89386, undefined, t197830, uint32_t(3)); }), ({ const Value t197831[] = {add(m3_89388, Value((u_89399 * X_89394))), Value(M7_89389), Value(r_89393)}; call(a2_89386, undefined, t197831, uint32_t(3)); }), ({ const Value t197832 = sc_89383; ({ const Value t197833[] = {({ const Value t197834[] = {tin_89395, Value(({ double t197835 = (truthy(double(i32(n3_89398) & i32(1.0))) ? 1.04 : 0.93); (t197835 * (less(e_89397, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim5_3774, undefined, t197834, uint32_t(2)); })}; invoke(t197832, NM(310), SITE(130955), t197833, uint32_t(1)); }); }), Value(3.0)}; invoke(t197826, NM(1437), SITE(130956), t197827, uint32_t(6)); }); });
}
} }
{ double n3_89401 = 0.0;
for (; (n3_89401 < 4.0); (n3_89401 = (n3_89401 + 1.0))) {
{
double u_89402 = ((n3_89401 / 2.0) - 1.0); double v_89403 = (((n3_89401 + 1.0) / 2.0) - 1.0);
(void)({ const Value t197837 = L5_89384; ({ const Value t197838[] = {({ const Value t197839[] = {add(m3_89388, Value((num(e_89397) * x_89391))), Value((M7_89389 + (u_89402 * o_89390))), Value((y_89392 + 0.3))}; call(a2_89386, undefined, t197839, uint32_t(3)); }), ({ const Value t197840[] = {add(m3_89388, Value((num(e_89397) * x_89391))), Value((M7_89389 + (v_89403 * o_89390))), Value((y_89392 + 0.3))}; call(a2_89386, undefined, t197840, uint32_t(3)); }), ({ const Value t197841[] = {add(m3_89388, Value((num(e_89397) * X_89394))), Value(M7_89389), Value(r_89393)}; call(a2_89386, undefined, t197841, uint32_t(3)); }), ({ const Value t197842[] = {add(m3_89388, Value((num(e_89397) * X_89394))), Value(M7_89389), Value(r_89393)}; call(a2_89386, undefined, t197842, uint32_t(3)); }), ({ const Value t197843 = sc_89383; ({ const Value t197844[] = {({ const Value t197845[] = {tin_89395, Value((truthy(double(i32(n3_89401) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim5_3774, undefined, t197845, uint32_t(2)); })}; invoke(t197843, NM(310), SITE(130957), t197844, uint32_t(1)); }); }), Value(3.0)}; invoke(t197837, NM(1437), SITE(130958), t197838, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t197846[] = {Value((num(m3_89388) - x_89391)), add(m3_89388, Value(x_89391)), Value((M7_89389 - o_89390)), Value((M7_89389 + o_89390)), Value(y_89392), Value((y_89392 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box11_89387, undefined, t197846, uint32_t(7)); });
for (Walk t197847(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t197847.next();) { Value s2_89404 = t197847.now();
(void)({ const Value t197848[] = {Value((num(add(m3_89388, s2_89404)) - 0.1)), add(add(m3_89388, s2_89404), Value(0.1)), Value((G.P13_3773 - 0.1)), Value((G.P13_3773 + 0.1)), Value(0.15), Value(y_89392), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box11_89387, undefined, t197848, uint32_t(7)); });
}
return Value(y_89392);
}
// function 111572
Value w14793(const Call& c) { (void)c;   const Value top3_89772 = c.fn->held_()[0]; const double most2_89777 = num(c.fn->held_()[1]); const Value G21_89771 = c.fn->held_()[2];  Value q2_89791 = c[0]; Value i_89792 = c[1]; 
return Value(({ Value t198472 = element(top3_89772, i_89792); Jmin(num(t198472), Jmax(num(q2_89791), (f14792(i_89792, G21_89771) + most2_89777))); }));
}
// function 111593
Value w14800(const Call& c) { (void)c;   const Value z_89812 = c.fn->held_()[0];  Value i_89813 = c[0]; 
return Value((equal(get(i_89813, NM(116), SITE(131329)), TX(217)) ? less(z_89812, Value((num(get(i_89813, NM(139), SITE(131327))) - 120.0)), 1) : (std::fabs((num(get(i_89813, NM(139), SITE(131328))) - num(z_89812))) < 42.0)));
}
// box11 111751
Value f14831(double u0_90031, double u1_90032, double y02_90033, double y12_90034, double w2_90035, Value c3_90036, Value roof6_90037, double back6_89999, Value L5_89990, double near14_89998, Value m3_89995, Value U2_89993, Value V5_89994) { if (missing(roof6_90037)) roof6_90037 = f14828(c3_90036, 1.12); 
(void)f14830(Value(u0_90031), Value(u1_90032), y02_90033, y12_90034, w2_90035, c3_90036, MISSING, MISSING, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
double u_90038 = ((back6_89999 > 0.0) ? u1_90032 : u0_90031);
(void)({ const Value t198814 = L5_89990; ({ const Value t198815[] = {f14827(Value(u_90038), Value(y02_90033), Value((-w2_90035)), m3_89995, U2_89993, V5_89994), f14827(Value(u_90038), Value(y02_90033), Value(w2_90035), m3_89995, U2_89993, V5_89994), f14827(Value(u_90038), Value(y12_90034), Value(w2_90035), m3_89995, U2_89993, V5_89994), f14827(Value(u_90038), Value(y12_90034), Value((-w2_90035)), m3_89995, U2_89993, V5_89994), f14828(c3_90036, 0.8), Value(3.0)}; invoke(t198814, NM(1437), SITE(131541), t198815, uint32_t(6)); }); });
(void)({ const Value t198816 = L5_89990; ({ const Value t198817[] = {f14827(Value(u0_90031), Value(y12_90034), Value((-w2_90035)), m3_89995, U2_89993, V5_89994), f14827(Value(u1_90032), Value(y12_90034), Value((-w2_90035)), m3_89995, U2_89993, V5_89994), f14827(Value(u1_90032), Value(y12_90034), Value(w2_90035), m3_89995, U2_89993, V5_89994), f14827(Value(u0_90031), Value(y12_90034), Value(w2_90035), m3_89995, U2_89993, V5_89994), roof6_90037, Value(3.0)}; invoke(t198816, NM(1437), SITE(131542), t198817, uint32_t(6)); }); });
return undefined;
}
// wr 113766
Value f14999(Value e_90833, double o3_90834, Value r_90835, Value W9_90786) { 
Value v_90836 = ({ const Value t200147[] = {e_90833, Value(o3_90834)}; call(W9_90786, undefined, t200147, uint32_t(2)); });
return listed({({ Value t200148 = element(v_90836, 0.0); add(t200148, Value((num(r_90835) * 0.55))); }), ({ Value t200149 = element(v_90836, 1.0); add(t200149, Value((num(r_90835) * 0.5))); })});
}
// rib 113975
Value f15046(Value p_91117, Value q2_91118, double wd_91119, Value col_91120, Value C7_91066, Value d_91045, Value L5_91047) { Globals& G = *now_; 
Value m3_91121 = listed({Value((num(({ Value t200468 = element(p_91117, 0.0); add(t200468, element(q2_91118, 0.0)); })) / 2.0)), Value((num(({ Value t200469 = element(p_91117, 1.0); add(t200469, element(q2_91118, 1.0)); })) / 2.0)), Value((num(({ Value t200470 = element(p_91117, 2.0); add(t200470, element(q2_91118, 2.0)); })) / 2.0))}); Value n3_91122 = f15041(f15039(m3_91121, listed({element(C7_91066, 0.0), Value(({ Value t200471 = element(C7_91066, 1.0); (num(t200471) - (num(get(d_91045, NM(471), SITE(132578))) * 0.4)); })), element(C7_91066, 2.0)}))); Value t_91123 = f15041(f15040(f15039(q2_91118, p_91117), n3_91122)); double h4_91124 = (wd_91119 / 2.0);
(void)f15047(t_91123, col_91120, L5_91047, p_91117, h4_91124, q2_91118);
(void)({ Value t200473 = f15043(n3_91122, t_91123, 0.001); f15047(t200473, ({ const Value t200472[] = {col_91120, Value(0.74)}; call(G.dim10_3932, undefined, t200472, uint32_t(2)); }), L5_91047, p_91117, h4_91124, q2_91118); });
return undefined;
}
// at18 114223
Value f15131(Value p_91526, Value o2_91527, Value y_91528, Value pt_91515) { 
return ({ const Value t200935[] = {p_91526, o2_91527, Value((num(y_91528) - num(get(p_91526, NM(221), SITE(132904)))))}; call(pt_91515, undefined, t200935, uint32_t(3)); });
}
Value w15131(const Call& c) { (void)c; const Value pt_91515 = c.fn->held_()[0]; return Value(f15131(c[0], c[1], c[2], pt_91515)); }
// function 114226
Value w15136(const Call& c) { (void)c;   const Value o_91521 = c.fn->held_()[0];  Value f3_91534 = c[0]; 
return add(({ const Value t200939[] = {f3_91534}; call(o_91521, undefined, t200939, uint32_t(1)); }), Value(3.4));
}
// left 114259
bool f15140(Value t0_91574, Value budget_91573) { 
return less(Value((num(({ const Value t200997 = global(NM(585), SITE(132969)); invoke(t200997, NM(586), SITE(132970), nullptr, uint32_t(0)); })) - num(t0_91574))), budget_91573, 0);
}
// paint 114408
Value w15157(const Call& c) { Globals& G = *now_; (void)c;   Box* i_91628 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_91629 = c[0]; 
return ({ const Value t201150[] = {i_91628->v, B13_91629}; call(G.bystander_3313, undefined, t201150, uint32_t(2)); });
}
// function 115216
Value w15229(const Call& c) { (void)c;   const Value k_91993 = c.fn->held_()[0];  Value v_91994 = c[0]; 
return Value((num(v_91994) * num(k_91993)));
}
// florida 117894
Value w15326(const Call& c) { (void)c;     Value R5_92294 = c[0]; 
return (truthy(get(R5_92294, NM(1676), SITE(134104))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 118868
Value w15454(const Call& c) { (void)c;     Value i_92966 = c[0]; 
return Value(equal(get(i_92966, NM(57), SITE(135513)), TX(204)));
}
// function 118868
Value w15456(const Call& c) { (void)c;     Value g_92968 = c[0]; 
return Value(less(get(g_92968, NM(139), SITE(135515)), Value(420.0), 2));
}
// function 119129
Value w15495(const Call& c) { (void)c;   const Value X2_93170 = c.fn->held_()[0]; const Value r_93171 = c.fn->held_()[1];  Value q2_93173 = c[0]; 
return Value((less(X2_93170, Value((num(get(q2_93173, NM(78), SITE(135717))) - num(r_93171))), 1) && less(X2_93170, add(get(q2_93173, NM(76), SITE(135718)), r_93171), 0)));
}
// function 119185
Value w15512(const Call& c) { (void)c;   const Value p_93214 = c.fn->held_()[0];  Value q2_93220 = c[0]; 
return Value((({ Value t204352 = get(p_93214, NM(78), SITE(135793)); less(t204352, Value((num(get(q2_93220, NM(126), SITE(135794))) - 0.1)), 1); }) && ({ Value t204353 = get(p_93214, NM(78), SITE(135795)); less(t204353, add(get(q2_93220, NM(127), SITE(135796)), Value(0.1)), 0); })));
}
// function 119234
Value w15522(const Call& c) { (void)c;     Value q2_93250 = c[0]; 
return Value(!truthy(element(q2_93250, 2.0)));
}
// function 119495
Value w15574(const Call& c) { (void)c;   Box* X_93510 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_93512 = c[0]; 
return ({ const Value t205000 = ({ const Value t204998 = get(q2_93512, NM(1096), SITE(136289)); !truthy(t204998) ? t204998 : Value(({ Value t204997 = add(X_93510->v, Value(2.6)); less(t204997, get(q2_93512, NM(126), SITE(136290)), 1); })); }); !truthy(t205000) ? t205000 : Value(({ double t204999 = (num(X_93510->v) - 0.9); less(Value(t204999), get(q2_93512, NM(127), SITE(136291)), 0); })); });
}
// X_ 119563
double f15584(double i_93594, Value slot_93595) { 
return ((i_93594 + 0.3) * num(slot_93595));
}
// led 120668
Value w15712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value goal_94512 = c[0]; 
return (truthy(element(get(self, NM(164), SITE(138546)), 1.0)) ? (equal(get(element(get(self, NM(164), SITE(138542)), 1.0), NM(573), SITE(138543)), goal_94512) ? get(self, NM(153), SITE(138541)) : Value(0.0)) : Value((equal(({ Value t207046; t207046 = ({ const Value t207047 = element(get(self, NM(164), SITE(138544)), 0.0); if (t207047.none()) goto L207045; get(t207047, NM(573), SITE(138545)); }); L207045: t207046; }), goal_94512) ? 1.0 : 0.0)));
}
// function 122487
Value w15802(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94921 = c.fn->held_()[0]; const Value x02_94922 = c.fn->held_()[1]; const Value y_94924 = c.fn->held_()[2]; const Value drop4_94928 = c.fn->held_()[3]; const Value w_94925 = c.fn->held_()[4]; const Value x12_94923 = c.fn->held_()[5]; const double mid5_94933 = num(c.fn->held_()[6]); const double rise_94934 = num(c.fn->held_()[7]); const Value k2_94929 = c.fn->held_()[8];  Value s2_94940 = c[0]; 
(void)({ const Value t207884[] = {K2_94921, listed({listed({x02_94922, Value((num(y_94924) - num(drop4_94928))), Value((num(s2_94940) * num(w_94925)))}), listed({x12_94923, Value((num(y_94924) - num(drop4_94928))), Value((num(s2_94940) * num(w_94925)))}), listed({x12_94923, add(y_94924, Value(0.5)), Value((num(s2_94940) * num(w_94925)))}), listed({Value(mid5_94933), add(add(y_94924, Value(rise_94934)), Value(0.5)), Value((num(s2_94940) * num(w_94925)))})}), k2_94929, listed({Value(0.0), Value(0.0), s2_94940})}; call(G.flat8_4209, undefined, t207884, uint32_t(4)); });
(void)({ const Value t207885[] = {K2_94921, listed({listed({x02_94922, Value((num(y_94924) - num(drop4_94928))), Value((num(s2_94940) * num(w_94925)))}), listed({Value(mid5_94933), add(add(y_94924, Value(rise_94934)), Value(0.5)), Value((num(s2_94940) * num(w_94925)))}), listed({x02_94922, add(y_94924, Value(0.5)), Value((num(s2_94940) * num(w_94925)))})}), k2_94929, listed({Value(0.0), Value(0.0), s2_94940})}; call(G.flat8_4209, undefined, t207885, uint32_t(4)); });
return undefined;
}
// built 122531
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94961 = c[0]; 
(void)({ const Value t207931 = K2_94961; ({ const Value t207932[] = {listed({Value(54.0), Value(55.0), Value(12.0)}), listed({Value(266.0), Value(0.0), Value(10.0)})}; invoke(t207931, NM(1809), SITE(139237), t207932, uint32_t(2)); }); });
(void)({ const Value t207933[] = {K2_94961, Value(112.0), Value(24.0), Value(0.0), Value(10.0)}; call(G.roll4_4213, undefined, t207933, uint32_t(5)); });
(void)({ const Value t207934[] = {Value(function(w15809, "", 1, {K2_94961}, 2))}; call(G.both_4212, undefined, t207934, uint32_t(1)); });
Value arc2_94962 = Value(array()); double R5_94963 = 28.0;
{ double i_94965 = 0.0;
for (; (i_94965 <= 6.0); (i_94965 = (i_94965 + 1.0))) {
{
double a2_94966 = (((15.0 + (i_94965 * 26.0)) * M_PI) / 180.0);
(void)({ const Value t207936 = arc2_94962; ({ const Value t207937[] = {listed({Value((112.0 + (R5_94963 * std::cos(a2_94966)))), listed({listed({Value((-7.5)), Value((24.0 + (R5_94963 * std::sin(a2_94966))))}), listed({Value(7.5), Value((24.0 + (R5_94963 * std::sin(a2_94966))))})})})}; invoke(t207936, NM(2), SITE(139238), t207937, uint32_t(1)); }); });
}
} }
(void)({ const Value t207938[] = {K2_94961, arc2_94962, TX(403), listed({Value(112.0), Value(24.0)})}; call(G.skin3_4214, undefined, t207938, uint32_t(4)); });
(void)({ const Value t207939 = K2_94961; ({ const Value t207940[] = {listed({listed({Value(104.0), Value(50.0), Value(0.0), Value(7.0), Value(15.0)}), listed({Value(103.0), Value(60.0), Value(0.0), Value(9.0), Value(25.0)}), listed({Value(98.0), Value(78.0), Value(0.0), Value(10.0), Value(41.0)}), listed({Value(90.0), Value(98.0), Value(0.0), Value(8.0), Value(55.0)}), listed({Value(87.0), Value(103.0), Value(0.0), Value(5.0), Value(55.0)})}), TX(403), Value(16.0), Value(1.0), Value(0.3)}; invoke(t207939, NM(285), SITE(139239), t207940, uint32_t(5)); }); });
(void)({ const Value t207941 = K2_94961; ({ const Value t207942[] = {listed({listed({Value(108.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(117.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_4195, Value(14.0), Value(1.0), Value(0.1)}; invoke(t207941, NM(285), SITE(139240), t207942, uint32_t(5)); }); });
(void)({ const Value t207943 = K2_94961; ({ const Value t207944[] = {listed({listed({Value(118.4), Value(74.0), Value((-8.0))}), listed({Value(118.4), Value(74.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value((-8.0))})}), TX(1013), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t207943, NM(1913), SITE(139241), t207944, uint32_t(3)); }); });
(void)({ const Value t207945[] = {Value(function(w15810, "", 1, {K2_94961}, 2))}; call(G.both_4212, undefined, t207945, uint32_t(1)); });
(void)({ const Value t207946[] = {Value(function(w15811, "", 1, {K2_94961}, 2))}; call(G.both_4212, undefined, t207946, uint32_t(1)); });
(void)({ const Value t207947[] = {K2_94961, listed({Value(89.0), Value(104.0), Value((-53.0))}), listed({Value(89.0), Value(104.0), Value(53.0)}), Value(1.6), G.CHROME_4195}; call(G.rod2_4211, undefined, t207947, uint32_t(5)); });
(void)({ const Value t207948[] = {K2_94961, listed({Value(71.0), Value(178.0), Value((-55.0))}), listed({Value(71.0), Value(178.0), Value(55.0)}), Value(1.6), G.CHROME_4195}; call(G.rod2_4211, undefined, t207948, uint32_t(5)); });
(void)({ const Value t207949[] = {K2_94961, Value((-146.0)), Value(30.0), Value((-58.0)), Value(92.0), Value(37.0), Value(58.0), G.FLOOR2_4200}; call(G.box5_4210, undefined, t207949, uint32_t(8)); });
(void)({ const Value t207950[] = {Value(function(w15812, "", 1, {K2_94961}, 2))}; call(G.both_4212, undefined, t207950, uint32_t(1)); });
(void)({ const Value t207951[] = {Value(function(w15813, "", 1, {K2_94961}, 2))}; call(G.both_4212, undefined, t207951, uint32_t(1)); });
(void)({ const Value t207952[] = {K2_94961, Value((-146.0)), Value(38.0), Value((-60.0)), Value((-141.0)), Value(98.0), Value(60.0), TX(403)}; call(G.box5_4210, undefined, t207952, uint32_t(8)); });
(void)({ const Value t207953 = K2_94961; ({ const Value t207954[] = {listed({listed({Value((-146.6)), Value(39.0), Value((-66.0))}), listed({Value((-146.6)), Value(39.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value((-66.0))})}), TX(279), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t207953, NM(1913), SITE(139242), t207954, uint32_t(3)); }); });
(void)({ const Value t207955 = K2_94961; ({ const Value t207956[] = {listed({listed({Value((-68.0)), Value(66.0), Value((-58.0)), Value(6.0), Value(23.0)}), listed({Value((-68.0)), Value(66.0), Value(58.0), Value(6.0), Value(23.0)})}), G.RED18_4198, Value(10.0), Value(1.0), Value(0.1)}; invoke(t207955, NM(285), SITE(139243), t207956, uint32_t(5)); }); });
(void)({ const Value t207957 = K2_94961; ({ const Value t207958[] = {listed({listed({Value((-100.0)), Value(72.0), Value(0.0), Value(6.0), Value(57.0)}), listed({Value((-106.0)), Value(120.0), Value(0.0), Value(5.0), Value(57.0)})}), G.RED18_4198, Value(12.0), Value(1.0), Value(0.4)}; invoke(t207957, NM(285), SITE(139244), t207958, uint32_t(5)); }); });
(void)({ const Value t207959[] = {K2_94961, Value((-98.0)), Value(38.0), Value((-58.0)), Value((-52.0)), Value(62.0), Value(58.0), G.DARK13_4196}; call(G.box5_4210, undefined, t207959, uint32_t(8)); });
(void)({ const Value t207960[] = {K2_94961, Value(18.0), Value(37.0), Value((-13.0)), Value(48.0), Value(66.0), Value(13.0), G.DARK13_4196}; call(G.box5_4210, undefined, t207960, uint32_t(8)); });
(void)({ const Value t207961 = K2_94961; ({ const Value t207962[] = {listed({listed({Value(14.0), Value(72.0), Value(0.0), Value(5.0), Value(18.0)}), listed({Value(52.0), Value(72.0), Value(0.0), Value(5.0), Value(17.0)})}), G.RED18_4198, Value(10.0), Value(1.0), Value(0.4)}; invoke(t207961, NM(285), SITE(139245), t207962, uint32_t(5)); }); });
(void)({ const Value t207963[] = {K2_94961, listed({Value(97.0), Value(80.0), Value(0.0)}), listed({Value(86.0), Value(104.0), Value(0.0)}), Value(2.0), G.DARK13_4196}; call(G.rod2_4211, undefined, t207963, uint32_t(5)); });
(void)({ const Value t207964[] = {K2_94961, listed({Value(82.0), Value(104.0), Value((-33.0))}), listed({Value(82.0), Value(104.0), Value(33.0)}), Value(1.7), G.DARK13_4196}; call(G.rod2_4211, undefined, t207964, uint32_t(5)); });
(void)({ const Value t207965[] = {K2_94961, listed({Value((-150.0)), Value(34.0), Value((-60.0))}), listed({Value((-150.0)), Value(34.0), Value(60.0)}), Value(3.0), G.CHROME_4195, Value(8.0)}; call(G.rod2_4211, undefined, t207965, uint32_t(6)); });
(void)({ const Value t207966[] = {K2_94961, Value((-152.0)), Value(86.0), Value(182.0), Value(65.0), Value(13.0), TX(403), Value(9.0), G.GOLD5_4199}; call(G.roof4_4215, undefined, t207966, uint32_t(9)); });
(void)({ const Value t207967[] = {K2_94961, Value(58.0), Value(194.0), Value((-21.0)), Value(64.0), Value(207.0), Value(21.0), TX(9225)}; call(G.box5_4210, undefined, t207967, uint32_t(8)); });
return undefined;
}
// drv 122804
Value w15852(const Call& c) { (void)c;     Value P15_95094 = c[0]; Value q2_95095 = c[1]; 
return Value((equal(({ const Value t208302 = ({ const Value t208301 = get(get(P15_95094, NM(143), SITE(139334)), NM(115), SITE(139335)); truthy(t208301) ? t208301 : ({ const bool t208300 = !equal(get(get(P15_95094, NM(143), SITE(139336)), NM(770), SITE(139337)), TX(622)); !t208300 ? Value(t208300) : get(q2_95095, NM(115), SITE(139338)); }); }); truthy(t208302) ? t208302 : TX(13); }), TX(13)) ? (-1.0) : 1.0));
}
// ears2 122854
Value w15855(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95104 = c[0]; Value x_95105 = c[1]; Value y_95106 = c[2]; Value t208317 = c[3]; if (t208317.undef()) t208317 = Value(17.0); Value w_95107 = t208317; Value t208318 = c[4]; if (t208318.undef()) t208318 = Value(12.0); Value h4_95108 = t208318; Value t208319 = c[5]; if (t208319.undef()) t208319 = TX(2634); Value col_95109 = t208319; Value t208320 = c[6]; if (t208320.undef()) t208320 = Value(false); Value back6_95110 = t208320; 
(void)({ const Value t208321 = P15_95104; ({ const Value t208322[] = {glue({TX(264), Value((num(x_95105) - 5.0)), TX(1), Value((num(y_95106) - (num(h4_95108) * 0.4))), TX(245), add(x_95105, Value(5.0)), TX(1), Value((num(y_95106) - (num(h4_95108) * 0.1)))}), Value(3.4), TX(2634), Value(1.0)}; invoke(t208321, NM(579), SITE(139343), t208322, uint32_t(4)); }); });
Value d_95111 = ({ const Value t208323[] = {listed({add(x_95105, Value(2.0)), Value((num(y_95106) - (num(h4_95108) / 2.0))), Value(4.0)}), listed({add(x_95105, w_95107), Value(((num(y_95106) - (num(h4_95108) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_95105, w_95107)) - 1.0)), add(y_95106, Value((num(h4_95108) / 2.0))), Value(4.0)}), listed({add(x_95105, Value(2.0)), Value((num(add(y_95106, Value((num(h4_95108) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_4222, undefined, t208323, uint32_t(4)); });
(void)({ const Value t208324 = P15_95104; ({ const Value t208325[] = {d_95111, col_95109}; invoke(t208324, NM(127), SITE(139344), t208325, uint32_t(2)); }); });
(void)({ const Value t208326 = P15_95104; ({ const Value t208327[] = {d_95111, Value((num(y_95106) - (num(h4_95108) / 2.0))), add(y_95106, Value((num(h4_95108) / 2.0))), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t208326, NM(1923), SITE(139345), t208327, uint32_t(4)); }); });
if (truthy(back6_95110)) {
(void)({ const Value t208328 = P15_95104; ({ const Value t208329[] = {({ const Value t208330[] = {listed({add(x_95105, Value(4.0)), Value(((num(y_95106) - (num(h4_95108) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_95105, w_95107)) - 2.0)), Value(((num(y_95106) - (num(h4_95108) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_95105, w_95107)) - 3.0)), Value((num(add(y_95106, Value((num(h4_95108) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_95105, Value(4.0)), Value((num(add(y_95106, Value((num(h4_95108) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_4222, undefined, t208330, uint32_t(4)); }), Value((num(y_95106) - (num(h4_95108) / 2.0))), add(y_95106, Value((num(h4_95108) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t208328, NM(1923), SITE(139346), t208329, uint32_t(4)); }); });
}
return undefined;
}
// lid 125527
Value w16046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95563 = c[0]; 
(void)({ const Value t210958 = P15_95563; ({ const Value t210959[] = {({ const Value t210960[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx3_4223, undefined, t210960, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t210958, NM(202), SITE(140107), t210959, uint32_t(3)); }); });
return undefined;
}
// nose 125826
Value w16067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95625 = c[0]; 
(void)({ const Value t211229 = P15_95625; ({ const Value t211230[] = {({ const Value t211231[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_4225, undefined, t211231, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.3), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t211229, NM(266), SITE(140197), t211230, uint32_t(4)); }); });
(void)({ const Value t211232 = P15_95625; ({ const Value t211233[] = {({ const Value t211234[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_4225, undefined, t211234, uint32_t(7)); }), Value(0.6), TX(2629), Value(0.5)}; invoke(t211232, NM(204), SITE(140198), t211233, uint32_t(4)); }); });
for (Walk t211235(listed({Value(36.0)})); t211235.next();) { Value x_95626 = t211235.now();
(void)({ const Value t211236[] = {P15_95625, ({ const Value t211237[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx3_4223, undefined, t211237, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_4266, undefined, t211236, uint32_t(5)); });
}
(void)f5071(P15_95625, TX(403), undefined);
return undefined;
}
// first 125862
Value w16072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95633 = c[0]; 
(void)({ const Value t211285[] = {P15_95633, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_4314, undefined, t211285, uint32_t(4)); });
return undefined;
}
// mirrorglass 126422
Value w16123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95775 = c[0]; Value x_95776 = c[1]; Value y_95777 = c[2]; 
return ({ const Value t211975 = P15_95775; ({ const Value t211976[] = {({ const Value t211977[] = {x_95776, y_95777, Value(5.0), Value(3.2)}; call(G.ov3_4224, undefined, t211977, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t211975, NM(127), SITE(140447), t211976, uint32_t(2)); }); });
}
// rear 127031
Value w16156(const Call& c) { (void)c;     Value P15_95871 = c[0]; 
(void)f5081(P15_95871, 0.0);
return undefined;
}
// function 128604
Value w16256(const Call& c) { (void)c;   const Value k_96235 = c.fn->held_()[0];  Value t_96237 = c[0]; 
const Value t215469 = listOf(({ const Value t215467 = ({ const Value t215465 = t_96237; ({ const Value t215466[] = {TX(1)}; invoke(t215465, NM(20), SITE(141638), t215466, uint32_t(1)); }); }); ({ const Value t215468[] = {global(NM(640), SITE(141639))}; invoke(t215467, NM(16), SITE(141640), t215468, uint32_t(1)); }); })); Value a2_96238 = element(t215469, 0.0); Value b_96239 = element(t215469, 1.0);
return glue({Value((num(a2_96238) * num(k_96235))), TX(1), b_96239});
}
// bonnet 129462
Value w16280(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96450 = c[0]; 
Value d_96451 = ({ const Value t217072[] = {TX(10310)}; call(G.s_4354, undefined, t217072, uint32_t(1)); });
(void)({ const Value t217073 = P15_96450; ({ const Value t217074[] = {d_96451}; invoke(t217073, NM(202), SITE(142220), t217074, uint32_t(1)); }); });
(void)({ const Value t217075 = P15_96450; ({ const Value t217076[] = {d_96451, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.6), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t217075, NM(266), SITE(142221), t217076, uint32_t(4)); }); });
(void)({ const Value t217077 = P15_96450; ({ const Value t217078[] = {({ const Value t217079[] = {TX(10311)}; call(G.s_4354, undefined, t217079, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t217077, NM(204), SITE(142222), t217078, uint32_t(4)); }); });
(void)({ const Value t217080 = P15_96450; ({ const Value t217081[] = {({ const Value t217082[] = {TX(10312)}; call(G.s_4354, undefined, t217082, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t217080, NM(204), SITE(142223), t217081, uint32_t(4)); }); });
(void)({ const Value t217083 = P15_96450; ({ const Value t217084[] = {({ const Value t217085[] = {TX(10313)}; call(G.s_4354, undefined, t217085, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t217083, NM(202), SITE(142224), t217084, uint32_t(3)); }); });
(void)({ const Value t217086 = P15_96450; ({ const Value t217087[] = {({ const Value t217088[] = {TX(10314)}; call(G.s_4354, undefined, t217088, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t217086, NM(202), SITE(142225), t217087, uint32_t(3)); }); });
return undefined;
}
// dash 130794
Value w16354(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96877 = c[0]; 
(void)({ const Value t219785 = P15_96877; ({ const Value t219786[] = {({ const Value t219787[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box7_4384, undefined, t219787, uint32_t(5)); }), TX(246)}; invoke(t219785, NM(202), SITE(143127), t219786, uint32_t(2)); }); });
(void)({ const Value t219788 = P15_96877; ({ const Value t219789[] = {({ const Value t219790[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box7_4384, undefined, t219790, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t219788, NM(266), SITE(143128), t219789, uint32_t(4)); }); });
(void)({ const Value t219791 = P15_96877; ({ const Value t219792[] = {({ const Value t219793[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box7_4384, undefined, t219793, uint32_t(4)); }), TX(246)}; invoke(t219791, NM(202), SITE(143129), t219792, uint32_t(2)); }); });
Value d_96878 = ({ const Value t219794[] = {TX(10783)}; call(G.shut_4381, undefined, t219794, uint32_t(1)); });
(void)({ const Value t219795 = P15_96877; ({ const Value t219796[] = {d_96878, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t219795, NM(202), SITE(143130), t219796, uint32_t(2)); }); });
(void)({ const Value t219797 = P15_96877; ({ const Value t219798[] = {d_96878, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t219797, NM(266), SITE(143131), t219798, uint32_t(4)); }); });
(void)({ const Value t219799 = P15_96877; ({ const Value t219800[] = {({ const Value t219801[] = {TX(10784)}; call(G.shut_4381, undefined, t219801, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t219799, NM(266), SITE(143132), t219800, uint32_t(4)); }); });
(void)({ const Value t219802 = P15_96877; ({ const Value t219803[] = {({ const Value t219804[] = {TX(10785)}; call(G.shut_4381, undefined, t219804, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t219802, NM(266), SITE(143133), t219803, uint32_t(4)); }); });
(void)({ const Value t219805 = P15_96877; ({ const Value t219806[] = {({ const Value t219807[] = {TX(10786)}; call(G.run4_4382, undefined, t219807, uint32_t(1)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t219805, NM(204), SITE(143134), t219806, uint32_t(4)); }); });
(void)({ const Value t219808 = P15_96877; ({ const Value t219809[] = {({ const Value t219810[] = {TX(10787)}; call(G.run4_4382, undefined, t219810, uint32_t(1)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t219808, NM(204), SITE(143135), t219809, uint32_t(4)); }); });
(void)({ const Value t219811 = P15_96877; ({ const Value t219812[] = {({ const Value t219813[] = {TX(10788)}; call(G.shut_4381, undefined, t219813, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t219811, NM(202), SITE(143136), t219812, uint32_t(2)); }); });
(void)({ const Value t219814 = P15_96877; ({ const Value t219815[] = {({ const Value t219816[] = {TX(10789)}; call(G.run4_4382, undefined, t219816, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t219814, NM(204), SITE(143137), t219815, uint32_t(4)); }); });
(void)({ const Value t219817[] = {P15_96877, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent3_4392, undefined, t219817, uint32_t(7)); });
(void)({ const Value t219818 = P15_96877; ({ const Value t219819[] = {({ const Value t219820[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box7_4384, undefined, t219820, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t219818, NM(202), SITE(143138), t219819, uint32_t(2)); }); });
(void)({ const Value t219821 = P15_96877; ({ const Value t219822[] = {({ const Value t219823[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov4_4383, undefined, t219823, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t219821, NM(202), SITE(143139), t219822, uint32_t(2)); }); });
(void)({ const Value t219824 = P15_96877; ({ const Value t219825[] = {TX(10790), Value(0.7), TX(2672), Value(0.8)}; invoke(t219824, NM(204), SITE(143140), t219825, uint32_t(4)); }); });
(void)({ const Value t219826 = P15_96877; ({ const Value t219827[] = {({ const Value t219828[] = {TX(10791)}; call(G.shut_4381, undefined, t219828, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t219826, NM(266), SITE(143141), t219827, uint32_t(4)); }); });
(void)({ const Value t219829[] = {P15_96877, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent3_4392, undefined, t219829, uint32_t(7)); });
(void)({ const Value t219830[] = {P15_96877, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent3_4392, undefined, t219830, uint32_t(7)); });
(void)({ const Value t219831 = P15_96877; ({ const Value t219832[] = {({ const Value t219833[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box7_4384, undefined, t219833, uint32_t(5)); }), TX(246)}; invoke(t219831, NM(202), SITE(143142), t219832, uint32_t(2)); }); });
(void)({ const Value t219834 = P15_96877; ({ const Value t219835[] = {({ const Value t219836[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box7_4384, undefined, t219836, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t219834, NM(202), SITE(143143), t219835, uint32_t(3)); }); });
(void)({ const Value t219837 = P15_96877; ({ const Value t219838[] = {({ const Value t219839[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov4_4383, undefined, t219839, uint32_t(3)); }), TX(2656), Value(0.8)}; invoke(t219837, NM(202), SITE(143144), t219838, uint32_t(3)); }); });
(void)({ const Value t219840 = P15_96877; ({ const Value t219841[] = {({ const Value t219842[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov4_4383, undefined, t219842, uint32_t(3)); }), TX(2656), Value(0.8)}; invoke(t219840, NM(202), SITE(143145), t219841, uint32_t(3)); }); });
(void)({ const Value t219843 = P15_96877; ({ const Value t219844[] = {({ const Value t219845[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box7_4384, undefined, t219845, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t219843, NM(202), SITE(143146), t219844, uint32_t(2)); }); });
for (Walk t219846(listed({Value(33.4), Value(41.8), Value(50.2)})); t219846.next();) { Value x_96879 = t219846.now();
{
(void)({ const Value t219847 = P15_96877; ({ const Value t219848[] = {({ const Value t219849[] = {x_96879, Value((-46.2)), Value(3.0)}; call(G.ov4_4383, undefined, t219849, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t219847, NM(202), SITE(143147), t219848, uint32_t(2)); }); });
(void)({ const Value t219850 = P15_96877; ({ const Value t219851[] = {glue({TX(264), x_96879, TX(10792)}), Value(0.7), TX(2672), Value(0.8)}; invoke(t219850, NM(204), SITE(143148), t219851, uint32_t(4)); }); });
}
}
(void)({ const Value t219852 = P15_96877; ({ const Value t219853[] = {({ const Value t219854[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box7_4384, undefined, t219854, uint32_t(5)); }), TX(46), Value(0.85)}; invoke(t219852, NM(202), SITE(143149), t219853, uint32_t(3)); }); });
return undefined;
}
// draw 130953
Value w16360(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96898 = c[0]; 
Value c2_96899 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_96900 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t220129[] = {P15_96898, Value(4.0)}; call(G.stalks_4393, undefined, t220129, uint32_t(2)); });
for (Walk t220130(listed({Value((-1.0)), Value(1.0)})); t220130.next();) { Value k_96903 = t220130.now();
{
(void)({ const Value t220131[] = {P15_96898, listed({listed({Value((num(k_96903) * 5.0)), Value((-1.2))}), listed({Value((num(k_96903) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_96899}; call(G.spoke2_4391, undefined, t220131, uint32_t(5)); });
(void)({ const Value t220132[] = {P15_96898, listed({listed({Value((num(k_96903) * 9.4)), Value((-3.6))}), listed({Value((num(k_96903) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_96900}; call(G.spoke2_4391, undefined, t220132, uint32_t(5)); });
}
}
(void)({ const Value t220133[] = {P15_96898, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_96899}; call(G.spoke2_4391, undefined, t220133, uint32_t(5)); });
(void)({ const Value t220134[] = {P15_96898, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_96900}; call(G.spoke2_4391, undefined, t220134, uint32_t(5)); });
(void)({ const Value t220135[] = {P15_96898, Value(18.6), Value(3.2), c2_96899}; call(G.rim2_4390, undefined, t220135, uint32_t(4)); });
Value h4_96901 = ({ const Value t220136[] = {TX(10858)}; call(G.shut_4381, undefined, t220136, uint32_t(1)); });
(void)({ const Value t220137 = P15_96898; ({ const Value t220138[] = {h4_96901, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t220137, NM(266), SITE(143237), t220138, uint32_t(4)); }); });
(void)({ const Value t220139 = P15_96898; ({ const Value t220140[] = {h4_96901, Value(0.4), TX(246), Value(0.7)}; invoke(t220139, NM(204), SITE(143238), t220140, uint32_t(4)); }); });
Value q2_96902 = ({ const Value t220141[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box7_4384, undefined, t220141, uint32_t(5)); });
(void)({ const Value t220142 = P15_96898; ({ const Value t220143[] = {q2_96902, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t220142, NM(202), SITE(143239), t220143, uint32_t(2)); }); });
(void)({ const Value t220144 = P15_96898; ({ const Value t220145[] = {q2_96902, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t220144, NM(204), SITE(143240), t220145, uint32_t(4)); }); });
return undefined;
}
// bonnet 132202
Value w16404(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97109 = c[0]; 
Value f3_97110 = ({ const Value t222599[] = {TX(11306)}; call(G.half2_4379, undefined, t222599, uint32_t(1)); });
(void)({ const Value t222600 = P15_97109; ({ const Value t222601[] = {f3_97110, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t222600, NM(202), SITE(144052), t222601, uint32_t(2)); }); });
(void)({ const Value t222602 = P15_97109; ({ const Value t222603[] = {f3_97110, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t222602, NM(266), SITE(144053), t222603, uint32_t(4)); }); });
(void)({ const Value t222604 = P15_97109; ({ const Value t222605[] = {({ const Value t222606[] = {TX(11307)}; call(G.arch2_4380, undefined, t222606, uint32_t(1)); }), Value(1.0), TX(403), Value(1.0)}; invoke(t222604, NM(204), SITE(144054), t222605, uint32_t(4)); }); });
(void)({ const Value t222607 = P15_97109; ({ const Value t222608[] = {({ const Value t222609[] = {TX(11308)}; call(G.arch2_4380, undefined, t222609, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t222607, NM(204), SITE(144055), t222608, uint32_t(4)); }); });
return undefined;
}
// t 133813
Value f16477(Value q2_97523, Value r_97524, Value s3_97525, double z_97526) { 
if ((!truthy(q2_97523) || !truthy(s3_97525))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_97527 = ({ const double t225254 = ({ double t225253 = ({ Value t225251 = element(r_97524, 0.0); (num(t225251) - num(element(q2_97523, 0.0))); }); Jhypot(t225253, ({ Value t225252 = element(r_97524, 1.0); (num(t225252) - num(element(q2_97523, 1.0))); })); }); truthy(t225254) ? t225254 : 1.0; }); double l2_97528 = ({ const double t225258 = ({ double t225257 = ({ Value t225255 = element(s3_97525, 0.0); (num(t225255) - num(element(r_97524, 0.0))); }); Jhypot(t225257, ({ Value t225256 = element(s3_97525, 1.0); (num(t225256) - num(element(r_97524, 1.0))); })); }); truthy(t225258) ? t225258 : 1.0; }); double k_97529 = ((z_97526 / 3.0) / (l1_97527 + l2_97528));
return listed({Value((({ Value t225259 = element(s3_97525, 0.0); (num(t225259) - num(element(q2_97523, 0.0))); }) * k_97529)), Value((({ Value t225260 = element(s3_97525, 1.0); (num(t225260) - num(element(q2_97523, 1.0))); }) * k_97529))});
}
// cell 135583
Value w16557(const Call& c) { (void)c;     Value t_97966 = c[0]; 
return Value(!truthy(get(t_97966, NM(2498), SITE(146313))));
}
// form 135584
Value w16561(const Call& c) { (void)c;     Value x_97971 = c[0]; Value y_97972 = c[1]; Value w_97973 = c[2]; Value h4_97974 = c[3]; 
double c2_97975 = (Jmin(num(w_97973), num(h4_97974)) * 0.24);
return glue({TX(264), Value(((num(x_97971) - (num(w_97973) / 2.0)) + c2_97975)), TX(1), Value((num(y_97972) - (num(h4_97974) / 2.0))), TX(2630), Value((num(w_97973) - (2.0 * c2_97975))), TX(2675), Value(c2_97975), TX(1), Value(c2_97975), TX(2631), Value((num(h4_97974) - (2.0 * c2_97975))), TX(2675), Value((-c2_97975)), TX(1), Value(c2_97975), TX(2630), Value(((2.0 * c2_97975) - num(w_97973))), TX(2675), Value((-c2_97975)), TX(1), Value((-c2_97975)), TX(2631), Value(((2.0 * c2_97975) - num(h4_97974))), TX(266)});
}
// dash 138854
Value w16683(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98819 = c[0]; 
Value tube8_98820 = TX(13632);
(void)({ const Value t234285 = P15_98819; ({ const Value t234286[] = {tube8_98820, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t234285, NM(204), SITE(148510), t234286, uint32_t(4)); }); });
(void)({ const Value t234287 = P15_98819; ({ const Value t234288[] = {TX(13633), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t234287, NM(204), SITE(148511), t234288, uint32_t(4)); }); });
(void)({ const Value t234289 = P15_98819; ({ const Value t234290[] = {TX(13634), Value(1.2), TX(246), Value(0.9)}; invoke(t234289, NM(204), SITE(148512), t234290, uint32_t(4)); }); });
(void)({ const Value t234291 = P15_98819; ({ const Value t234292[] = {TX(13635), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t234291, NM(202), SITE(148513), t234292, uint32_t(2)); }); });
(void)({ const Value t234293 = P15_98819; ({ const Value t234294[] = {TX(13636), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t234293, NM(202), SITE(148514), t234294, uint32_t(2)); }); });
Value A3_98821 = ({ const Value t234295[] = {TX(13637)}; call(G.shut_4381, undefined, t234295, uint32_t(1)); });
(void)({ const Value t234296 = P15_98819; ({ const Value t234297[] = {A3_98821, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t234296, NM(202), SITE(148515), t234297, uint32_t(2)); }); });
(void)({ const Value t234298 = P15_98819; ({ const Value t234299[] = {A3_98821, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.14)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t234298, NM(266), SITE(148516), t234299, uint32_t(4)); }); });
(void)({ const Value t234300 = P15_98819; ({ const Value t234301[] = {({ const Value t234302[] = {TX(13638)}; call(G.run4_4382, undefined, t234302, uint32_t(1)); }), Value(0.4), TX(267), Value(0.3)}; invoke(t234300, NM(204), SITE(148517), t234301, uint32_t(4)); }); });
{ double x_98826 = (-70.0);
for (; (x_98826 < 27.0); (void)(x_98826 = (x_98826 + 5.6))) {
{
(void)({ const Value t234304 = P15_98819; ({ const Value t234305[] = {({ const Value t234306[] = {Value(x_98826), Value((-38.0)), Value(0.5)}; call(G.ov4_4383, undefined, t234306, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t234304, NM(202), SITE(148518), t234305, uint32_t(2)); }); });
(void)({ const Value t234307 = P15_98819; ({ const Value t234308[] = {({ const Value t234309[] = {Value((x_98826 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov4_4383, undefined, t234309, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t234307, NM(202), SITE(148519), t234308, uint32_t(2)); }); });
}
} }
for (Walk t234310(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t234310.next();) { const Value t234311 = listOf(t234310.now()); Value x_98827 = element(t234311, 0.0); Value y_98828 = element(t234311, 1.0);
(void)({ const Value t234312 = P15_98819; ({ const Value t234313[] = {({ const Value t234314[] = {x_98827, y_98828, Value(0.5)}; call(G.ov4_4383, undefined, t234314, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t234312, NM(202), SITE(148520), t234313, uint32_t(2)); }); });
}
(void)({ const Value t234315 = P15_98819; ({ const Value t234316[] = {({ const Value t234317[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_4383, undefined, t234317, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t234315, NM(202), SITE(148521), t234316, uint32_t(2)); }); });
(void)({ const Value t234318 = P15_98819; ({ const Value t234319[] = {({ const Value t234320[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_4383, undefined, t234320, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t234318, NM(266), SITE(148522), t234319, uint32_t(4)); }); });
{ double i_98829 = 0.0;
for (; (i_98829 < 6.0); (i_98829 = (i_98829 + 1.0))) {
{
double t_98830 = ((i_98829 * M_PI) / 3.0);
(void)({ const Value t234322 = P15_98819; ({ const Value t234323[] = {({ const Value t234324[] = {Value((30.6 + (std::cos(t_98830) * 2.7))), Value(((-42.8) + (std::sin(t_98830) * 2.7))), Value(0.6)}; call(G.ov4_4383, undefined, t234324, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t234322, NM(202), SITE(148523), t234323, uint32_t(2)); }); });
}
} }
(void)({ const Value t234325 = P15_98819; ({ const Value t234326[] = {({ const Value t234327[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov4_4383, undefined, t234327, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t234325, NM(202), SITE(148524), t234326, uint32_t(2)); }); });
Value H6_98822 = ({ const Value t234328[] = {TX(13639)}; call(G.shut_4381, undefined, t234328, uint32_t(1)); });
(void)({ const Value t234329 = P15_98819; ({ const Value t234330[] = {H6_98822, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t234329, NM(202), SITE(148525), t234330, uint32_t(2)); }); });
(void)({ const Value t234331 = P15_98819; ({ const Value t234332[] = {H6_98822, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t234331, NM(266), SITE(148526), t234332, uint32_t(4)); }); });
(void)({ const Value t234333 = P15_98819; ({ const Value t234334[] = {({ const Value t234335[] = {TX(13640)}; call(G.run4_4382, undefined, t234335, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t234333, NM(204), SITE(148527), t234334, uint32_t(4)); }); });
Value X_98823 = ({ const Value t234336[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box7_4384, undefined, t234336, uint32_t(5)); });
(void)({ const Value t234337 = P15_98819; ({ const Value t234338[] = {X_98823, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t234337, NM(202), SITE(148528), t234338, uint32_t(2)); }); });
(void)({ const Value t234339 = P15_98819; ({ const Value t234340[] = {X_98823, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t234339, NM(204), SITE(148529), t234340, uint32_t(4)); }); });
(void)({ const Value t234341 = P15_98819; ({ const Value t234342[] = {({ const Value t234343[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov4_4383, undefined, t234343, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t234341, NM(202), SITE(148530), t234342, uint32_t(2)); }); });
(void)({ const Value t234344 = P15_98819; ({ const Value t234345[] = {({ const Value t234346[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov4_4383, undefined, t234346, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t234344, NM(202), SITE(148531), t234345, uint32_t(2)); }); });
Value R5_98824 = ({ const Value t234347[] = {TX(13641)}; call(G.shut_4381, undefined, t234347, uint32_t(1)); });
(void)({ const Value t234348 = P15_98819; ({ const Value t234349[] = {R5_98824, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t234348, NM(202), SITE(148532), t234349, uint32_t(2)); }); });
(void)({ const Value t234350 = P15_98819; ({ const Value t234351[] = {R5_98824, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t234350, NM(266), SITE(148533), t234351, uint32_t(4)); }); });
(void)({ const Value t234352[] = {P15_98819, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4538, undefined, t234352, uint32_t(5)); });
(void)({ const Value t234353[] = {P15_98819, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4538, undefined, t234353, uint32_t(5)); });
(void)({ const Value t234354[] = {P15_98819, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4538, undefined, t234354, uint32_t(5)); });
(void)({ const Value t234355[] = {P15_98819, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4538, undefined, t234355, uint32_t(5)); });
(void)({ const Value t234356[] = {P15_98819, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4538, undefined, t234356, uint32_t(5)); });
for (Walk t234357(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t234357.next();) { Value x_98831 = t234357.now();
(void)({ const Value t234358[] = {P15_98819, x_98831, Value((-33.4))}; call(G.flick2_4539, undefined, t234358, uint32_t(3)); });
}
for (Walk t234359(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t234359.next();) { const Value t234360 = listOf(t234359.now()); Value x_98832 = element(t234360, 0.0); Value y_98833 = element(t234360, 1.0); Value w_98834 = element(t234360, 2.0);
{
(void)({ const Value t234361 = P15_98819; ({ const Value t234362[] = {({ const Value t234363[] = {Value((num(x_98832) - (num(w_98834) / 2.0))), Value((num(y_98833) - 0.55)), w_98834, Value(1.1), Value(0.2)}; call(G.box7_4384, undefined, t234363, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t234361, NM(202), SITE(148534), t234362, uint32_t(3)); }); });
(void)({ const Value t234364 = P15_98819; ({ const Value t234365[] = {glue({TX(264), Value(((num(x_98832) - (num(w_98834) / 2.0)) + 0.7)), TX(1), y_98833, TX(9638), Value((num(add(x_98832, Value((num(w_98834) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t234364, NM(204), SITE(148535), t234365, uint32_t(4)); }); });
}
}
(void)({ const Value t234366[] = {P15_98819, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_4537, undefined, t234366, uint32_t(2)); });
(void)({ const Value t234367 = P15_98819; ({ const Value t234368[] = {({ const Value t234369[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov4_4383, undefined, t234369, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t234367, NM(202), SITE(148536), t234368, uint32_t(2)); }); });
(void)({ const Value t234370 = P15_98819; ({ const Value t234371[] = {({ const Value t234372[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov4_4383, undefined, t234372, uint32_t(3)); }), TX(246)}; invoke(t234370, NM(202), SITE(148537), t234371, uint32_t(2)); }); });
(void)({ const Value t234373 = P15_98819; ({ const Value t234374[] = {({ const Value t234375[] = {TX(13642)}; call(G.shut_4381, undefined, t234375, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t234373, NM(202), SITE(148538), t234374, uint32_t(2)); }); });
(void)({ const Value t234376 = P15_98819; ({ const Value t234377[] = {TX(13643), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t234376, NM(204), SITE(148539), t234377, uint32_t(4)); }); });
(void)({ const Value t234378 = P15_98819; ({ const Value t234379[] = {TX(13644), Value(0.5), TX(267), Value(0.35)}; invoke(t234378, NM(204), SITE(148540), t234379, uint32_t(4)); }); });
Value K2_98825 = ({ const Value t234380[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box7_4384, undefined, t234380, uint32_t(5)); });
(void)({ const Value t234381 = P15_98819; ({ const Value t234382[] = {K2_98825, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t234381, NM(202), SITE(148541), t234382, uint32_t(2)); }); });
(void)({ const Value t234383 = P15_98819; ({ const Value t234384[] = {K2_98825, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t234383, NM(266), SITE(148542), t234384, uint32_t(4)); }); });
return undefined;
}
// N5 139137
Value w16690(const Call& c) { (void)c;     Value v_98893 = c[0]; 
return Value(num(({ const Value t234770 = v_98893; ({ const Value t234771[] = {Value(2.0)}; invoke(t234770, NM(195), SITE(148679), t234771, uint32_t(1)); }); })));
}
// draw 139311
Value w16721(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99070 = c[0]; Value L5_99071 = c[1]; Value X_99072 = c[2]; 
const Value t235110 = listOf(({ const Value t235109[] = {P15_99070, L5_99071, X_99072, made(SHAPE(2286), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_4553, undefined, t235109, uint32_t(4)); })); Value x_99073 = element(t235110, 0.0); Value y_99074 = element(t235110, 1.0);
(void)({ const Value t235111[] = {P15_99070, ({ const Value t235112[] = {Value((num(x_99073) * 0.84)), Value(0.0), Value((num(x_99073) * 0.52)), Value((num(y_99074) - 4.0))}; call(G.between4_4564, undefined, t235112, uint32_t(4)); }), Value(0.0), y_99074, Value(0.08)}; call(G.raise_4556, undefined, t235111, uint32_t(5)); });
(void)({ const Value t235113[] = {P15_99070, ({ const Value t235114[] = {Value((num(x_99073) * 0.84)), Value(0.0), Value((num(x_99073) * 0.52)), Value((num(y_99074) - 4.0))}; call(G.two8_4562, undefined, t235114, uint32_t(4)); }), Value(0.32)}; call(G.fold_4555, undefined, t235113, uint32_t(3)); });
(void)({ const Value t235115[] = {P15_99070, Value(19.0), Value(17.0), Value((num(L5_99071) * 0.36)), Value((num(L5_99071) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2294), {Value(26.0), Value(5.0)})}; call(G.swell_4550, undefined, t235115, uint32_t(8)); });
Value q2_99075 = ({ const Value t235116[] = {Value((num(L5_99071) - 24.0))}; call(X_99072, undefined, t235116, uint32_t(1)); });
(void)({ const Value t235117[] = {P15_99070, Value((num(q2_99075) * 0.56)), Value((num(q2_99075) * 0.9)), Value((num(L5_99071) - 34.0)), Value((num(L5_99071) - 13.0))}; call(G.lid4_4560, undefined, t235117, uint32_t(5)); });
return undefined;
}
// function 139515
Value w16748(const Call& c) { Globals& G = *now_; (void)c;   const Value X_99211 = c.fn->held_()[0]; const Value L5_99210 = c.fn->held_()[1];  const Value t235492 = listOf(c[0]); Value x_99216 = element(t235492, 0.0); Value d_99217 = element(t235492, 1.0); 
return glue({({ const Value t235493[] = {Value(Jmin(num(x_99216), (num(({ const Value t235494[] = {Value((num(L5_99210) - num(d_99217)))}; call(X_99211, undefined, t235494, uint32_t(1)); })) * 0.97)))}; call(G.N5_4549, undefined, t235493, uint32_t(1)); }), TX(1), ({ const Value t235495[] = {Value((num(L5_99210) - num(d_99217)))}; call(G.N5_4549, undefined, t235495, uint32_t(1)); })});
}
// warbird 139787
Value w16812(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99472 = c[0]; const Value t235941 = c[1]; needObject(t235941); Value top3_99473 = get(t235941, NM(13), SITE(148977)); Value tail3_99474 = c[2]; 
Value z0_99475 = ({ const Value t235942[] = {Value(2.32), tail3_99474}; call(G.at12_4578, undefined, t235942, uint32_t(2)); }); Value z1_99476 = ({ const Value t235943[] = {Value(3.86), tail3_99474}; call(G.at12_4578, undefined, t235943, uint32_t(2)); }); double n3_99477 = 8.0; Value edge7_99478 = ({ const Value t235944 = global(NM(175), SITE(148978)); ({ const Value t235945[] = {made(SHAPE(12), {Value((n3_99477 + 1.0))}), Value(function(w16813, "", 2, {z0_99475, z1_99476, Value(n3_99477)}, 2))}; invoke(t235944, NM(131), SITE(148979), t235945, uint32_t(2)); }); });
(void)({ const Value t235946 = s2_99472; ({ const Value t235947[] = {({ const Value t235948 = edge7_99478; ({ const Value t235949[] = {Value(function(w16814, "", 1, {top3_99473}, 2))}; invoke(t235948, NM(16), SITE(148980), t235949, uint32_t(1)); }); }), TX(371)}; invoke(t235946, NM(3493), SITE(148981), t235947, uint32_t(2)); }); });
for (Walk t235950(listed({Value((-1.0)), Value(1.0)})); t235950.next();) { Value d_99482 = t235950.now();
{
double C7_99483 = std::cos((M_PI / 6.0)); double S37_99484 = std::sin((M_PI / 6.0));
Value a2_99487 = ({ const Value t235951[] = {Value(2.38), tail3_99474}; call(G.at12_4578, undefined, t235951, uint32_t(2)); }); Value b_99488 = ({ const Value t235952[] = {Value(3.81), tail3_99474}; call(G.at12_4578, undefined, t235952, uint32_t(2)); });
(void)({ const Value t235953 = s2_99472; ({ const Value t235954[] = {listed({f16816(a2_99487, 0.86, d_99482, C7_99483, S37_99484), f16816(add(a2_99487, Value(5.0)), 1.0, d_99482, C7_99483, S37_99484), f16816(Value((num(b_99488) - 5.0)), 1.0, d_99482, C7_99483, S37_99484), f16816(b_99488, 0.86, d_99482, C7_99483, S37_99484)}), TX(13719)}; invoke(t235953, NM(3493), SITE(148982), t235954, uint32_t(2)); }); });
{ double i_99496 = 0.0;
for (; (i_99496 < 9.0); (i_99496 = (i_99496 + 1.0))) {
for (Walk t235956(listed({Value((-1.0)), Value(1.0)})); t235956.next();) { Value e_99497 = t235956.now();
{
Value p_99498 = ({ double t235958 = (num(e_99497) * 10.4); f16815(t235958, Value(1.2), ({ Value t235957 = add(a2_99487, Value(6.0)); add(t235957, Value((i_99496 * 16.3))); }), d_99482, C7_99483, S37_99484); }); Value q2_99499 = ({ double t235960 = (num(e_99497) * 12.0); f16815(t235960, Value(1.2), ({ Value t235959 = add(a2_99487, Value(6.0)); add(t235959, Value((i_99496 * 16.3))); }), d_99482, C7_99483, S37_99484); });
(void)({ const Value t235961 = s2_99472; ({ const Value t235962[] = {listed({p_99498, q2_99499}), Value(1.0), TX(2672), made(SHAPE(1085), {Value(6.0)})}; invoke(t235961, NM(904), SITE(148983), t235962, uint32_t(4)); }); });
}
}
} }
{ double i_99500 = 0.0;
for (; (i_99500 < 6.0); (i_99500 = (i_99500 + 1.0))) {
{
Value z_99501 = ({ const Value t235964[] = {Value((2.52 + (i_99500 * 0.228))), tail3_99474}; call(G.at12_4578, undefined, t235964, uint32_t(2)); });
(void)({ const Value t235965 = s2_99472; ({ const Value t235966[] = {listed({listed({Value((num(d_99482) * 33.0)), Value(88.0), add(z_99501, Value(6.0))}), listed({Value((num(d_99482) * 41.0)), Value(92.5), add(z_99501, Value(4.0))}), listed({Value((num(d_99482) * 46.0)), Value(98.0), Value((num(z_99501) - 1.5))}), listed({Value((num(d_99482) * 48.5)), Value(102.0), Value((num(z_99501) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2996), made(SHAPE(2310), {TX(371)})}; invoke(t235965, NM(904), SITE(148984), t235966, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t235967 = s2_99472; ({ const Value t235968[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t235969[] = {Value(2.42), tail3_99474}; call(G.at12_4578, undefined, t235969, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t235970[] = {Value(3.76), tail3_99474}; call(G.at12_4578, undefined, t235970, uint32_t(2)); })})}), Value(6.5), TX(183), made(SHAPE(1085), {Value(10.0)})}; invoke(t235967, NM(904), SITE(148985), t235968, uint32_t(4)); }); });
{ double i_99502 = 0.0;
for (; (i_99502 < 3.0); (i_99502 = (i_99502 + 1.0))) {
(void)({ const Value t235972 = s2_99472; ({ const Value t235973[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t235974[] = {Value((2.65 + (i_99502 * 0.456))), tail3_99474}; call(G.at12_4578, undefined, t235974, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t235975[] = {Value((2.65 + (i_99502 * 0.456))), tail3_99474}; call(G.at12_4578, undefined, t235975, uint32_t(2)); })})}), Value(4.0), TX(183), made(SHAPE(1085), {Value(8.0)})}; invoke(t235972, NM(904), SITE(148986), t235973, uint32_t(4)); }); });
} }
return undefined;
}
// function 139826
Value w16821(const Call& c) { Globals& G = *now_; (void)c;   const double n3_99511 = num(c.fn->held_()[0]); const Value r0_99509 = c.fn->held_()[1]; const Value r12_99510 = c.fn->held_()[2];  Value __99524 = c[0]; Value i_99525 = c[1]; 
double u_99526 = (num(i_99525) / n3_99511); double b_99527 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_99526 * 1.15) + 0.02)))), 0.7)) * ((u_99526 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t236016[] = {Value((56.0 - (8.0 * u_99526))), Value(143.4), Value(Jmax(145.4, b_99527)), add(r0_99509, Value(((num(r12_99510) - num(r0_99509)) * u_99526))), Value(0.5)}; call(G.rounded_4579, undefined, t236016, uint32_t(5)); });
}
// mesh 139973
Value w16840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_99588 = c[0]; Value data_99589 = c[1]; 
Value m3_99590 = made(SHAPE(571), {(G.ids_4588 = Value((num(G.ids_4588) + 1.0)))});
(void)({ const Value t236112 = self; ({ const Value t236113[] = {TX(357), get(m3_99590, NM(50), SITE(149058)), kind3_99588, ((instanceOf(data_99589, global(NM(549), SITE(149060))) || ({ Value t236115 = get(data_99589, NM(3348), SITE(149061)); !equal(t236115, get(get(data_99589, NM(1761), SITE(149062)), NM(3348), SITE(149063))); })) ? ({ const Value t236114 = data_99589; invoke(t236114, NM(232), SITE(149059), nullptr, uint32_t(0)); }) : data_99589)}; invoke(t236112, NM(1135), SITE(149064), t236113, uint32_t(4)); }); });
return m3_99590;
}
// function 140865
Value w16946(const Call& c) { (void)c;   const Value s2_100012 = c.fn->held_()[0];  Value h4_100015 = c[0]; 
return Value((less(s2_100012, get(h4_100015, NM(126), SITE(150173)), 1) && less(s2_100012, Value((num(get(h4_100015, NM(127), SITE(150174))) - 100.0)), 0)));
}
// far 140906
Value w16951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_100037 = c[0]; Value wide4_100038 = c[1]; Value O2_100039 = c[2]; 
Value gl_100040 = get(self, NM(339), SITE(150207)); Value N9_100041 = get(get(get(self, NM(1497), SITE(150208)), NM(1795), SITE(150209)), NM(218), SITE(150210));
(void)({ const Value t237268 = gl_100040; ({ const Value t237269[] = {TX(8938), made(SHAPE(502), {Value(0.0)})}; invoke(t237268, NM(797), SITE(150211), t237269, uint32_t(2)); }); });
Box* was_100042 = box(null);

for (Walk t237270(({ const Value t237272 = ({ Arr* t237271 = array(1); spread(t237271, wide4_100038); Value{t237271}; }); ({ const Value t237273[] = {Value(function(w16953, "", 2, {}, 2))}; invoke(t237272, NM(68), SITE(150212), t237273, uint32_t(1)); }); })); t237270.next();) { Value q2_100048 = t237270.now();
{ Value n3_100049 = lengthOf(get(q2_100048, NM(418), SITE(150213)), SITE(150214));
for (; truthy(({ const double t237275 = num(n3_100049); n3_100049 = Value((t237275 - 1.0)); t237275; })); ) {
{
Value i_100050 = ({ Value t237276 = get(q2_100048, NM(418), SITE(150215)); element(t237276, n3_100049); });
if ((!truthy(({ Value t237278; t237278 = ({ const Value t237279 = i_100050; if (t237279.none()) goto L237277; get(t237279, NM(265), SITE(150216)); }); L237277: t237278; })) || !equal(get(get(i_100050, NM(265), SITE(150217)), NM(57), SITE(150218)), TX(8938)))) {
continue;
}
Value f3_100051 = ({ const Value t237280 = N9_100041; ({ const Value t237281[] = {Value(std::floor(({ Value t237282 = get(i_100050, NM(114), SITE(150219)); (num(t237282) / G.CHUNK_3929); })))}; invoke(t237280, NM(197), SITE(150220), t237281, uint32_t(1)); }); });
if (truthy(({ Value t237284; t237284 = ({ const Value t237286 = ({ const Value t237285 = f3_100051; if (t237285.none()) goto L237283; get(t237285, NM(418), SITE(150221)); }); ({ const Value t237287[] = {Value(function(w16954, "", 1, {}, 2))}; invoke(t237286, NM(56), SITE(150222), t237287, uint32_t(1)); }); }); L237283: t237284; }))) {
continue;
}
(void)f16952(q2_100048, i_100050, was_100042, gl_100040, O2_100039);
}
} }
}
for (Walk t237288(near14_100037); t237288.next();) { Value q2_100053 = t237288.now();
for (Walk t237289(get(q2_100053, NM(418), SITE(150223))); t237289.next();) { Value i_100054 = t237289.now();
if (truthy(({ const Value t237294 = ({ const Value t237293 = ({ Value t237291; t237291 = ({ const Value t237292 = i_100054; if (t237292.none()) goto L237290; get(t237292, NM(265), SITE(150224)); }); L237290: t237291; }); !truthy(t237293) ? t237293 : get(i_100054, NM(153), SITE(150225)); }); !truthy(t237294) ? t237294 : Value(equal(get(get(i_100054, NM(265), SITE(150226)), NM(57), SITE(150227)), TX(8938))); }))) {
(void)f16952(q2_100053, i_100054, was_100042, gl_100040, O2_100039);
}
}
}
(void)({ const Value t237295 = self; invoke(t237295, NM(1691), SITE(150228), nullptr, uint32_t(0)); });
return undefined;
}
// wall6 142819
Value f17082(Value h4_100959, double lo_100960, Value hi_100961, double u0_100962, double u1_100963, double near14_100952, Value X_100946, Value Y_100947, Value x_100944, Value F7_100948, Value R5_100945) { Globals& G = *now_; if (missing(u0_100962)) u0_100962 = 0.0; if (missing(u1_100963)) u1_100963 = 1.0; 
double d1_100964 = f17080(element(h4_100959, 0.0), R5_100945); double d0_100965 = Jmax(near14_100952, f17080(element(h4_100959, 1.0), R5_100945));
if ((d1_100964 <= (d0_100965 + 0.2))) {
return undefined;
}
Value p_100966 = ({ const Value t239719[] = {Value(d0_100965), Value(d1_100964), Value(u0_100962)}; call(G.mix3_261, undefined, t239719, uint32_t(3)); }); Value q2_100967 = ({ const Value t239720[] = {Value(d0_100965), Value(d1_100964), Value(u1_100963)}; call(G.mix3_261, undefined, t239720, uint32_t(3)); }); Value Z6_100968 = ({ Value t239721 = f17081(element(h4_100959, 2.0), R5_100945); add(t239721, Value((num(element(h4_100959, 2.0)) * 6.4))); }); Value x02_100969 = ({ const Value t239722[] = {Z6_100968, p_100966}; call(X_100946, undefined, t239722, uint32_t(2)); }); Value x12_100970 = ({ const Value t239723[] = {Z6_100968, q2_100967}; call(X_100946, undefined, t239723, uint32_t(2)); }); Value y02_100971 = ({ const Value t239724[] = {p_100966}; call(Y_100947, undefined, t239724, uint32_t(1)); }); Value y12_100972 = ({ const Value t239725[] = {q2_100967}; call(Y_100947, undefined, t239725, uint32_t(1)); });
(void)({ const Value t239726 = x_100944; ({ const Value t239727[] = {x02_100969, add(y02_100971, Value(((lo_100960 * num(F7_100948)) / num(p_100966))))}; invoke(t239726, NM(187), SITE(152286), t239727, uint32_t(2)); }); });
(void)({ const Value t239728 = x_100944; ({ const Value t239729[] = {x12_100970, add(y12_100972, Value(((lo_100960 * num(F7_100948)) / num(q2_100967))))}; invoke(t239728, NM(186), SITE(152287), t239729, uint32_t(2)); }); });
(void)({ const Value t239730 = x_100944; ({ const Value t239731[] = {x12_100970, add(y12_100972, Value(((num(hi_100961) * num(F7_100948)) / num(q2_100967))))}; invoke(t239730, NM(186), SITE(152288), t239731, uint32_t(2)); }); });
(void)({ const Value t239732 = x_100944; ({ const Value t239733[] = {x02_100969, add(y02_100971, Value(((num(hi_100961) * num(F7_100948)) / num(p_100966))))}; invoke(t239732, NM(186), SITE(152289), t239733, uint32_t(2)); }); });
(void)({ const Value t239734 = x_100944; invoke(t239734, NM(185), SITE(152290), nullptr, uint32_t(0)); });
return undefined;
}
// stir 143818
Value w17171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_101370 = c[0]; Value L5_101371 = c[1]; Value st6_101372 = c[2]; Value s2_101373 = c[3]; Value side8_101374 = c[4]; Value wind_101375 = c[5]; Value time_101376 = c[6]; 
Value C7_101377 = get(self, NM(3090), SITE(153582)); Value T6_101378 = get(self, NM(1443), SITE(153583)); Value W9_101379 = get(self, NM(4), SITE(153584)); Value here3_101380 = get(K2_101370, NM(151), SITE(153585)); Value O2_101381 = get(self, NM(1148), SITE(153586)); Value D10_101382 = ({ const Value t241152[] = {W9_101379}; call(G.dustOf_1995, undefined, t241152, uint32_t(1)); });
(void)({ const Value t241153 = C7_101377; ({ const Value t241154[] = {self}; invoke(t241153, NM(1249), SITE(153587), t241154, uint32_t(1)); }); });
(void)({ const Value t241155 = D10_101382; ({ const Value t241156[] = {K2_101370, get(O2_101381, NM(571), SITE(153588)), made(SHAPE(2374), {s2_101373, ({ const Value t241157 = get(st6_101372, NM(188), SITE(153589)); truthy(t241157) ? t241157 : Value(0.0); }), Value((30.0 - num(side8_101374))), ({ const Value t241158 = get(st6_101372, NM(59), SITE(153590)); truthy(t241158) ? t241158 : Value(4.5); }), Value(less(({ const Value t241159 = get(st6_101372, NM(742), SITE(153591)); truthy(t241159) ? t241159 : Value(0.0); }), Value(0.4), 1)), get(K2_101370, NM(358), SITE(153592)), ({ const Value t241160 = get(st6_101372, NM(147), SITE(153593)); truthy(t241160) ? t241160 : Value(0.0); }), ({ const Value t241164 = ({ Value t241162; t241162 = ({ const Value t241163 = get(st6_101372, NM(1099), SITE(153594)); if (t241163.none()) goto L241161; get(t241163, NM(704), SITE(153595)); }); L241161: t241162; }); truthy(t241164) ? t241164 : Value(0.0); }), Value((truthy(wind_101375) ? ({ double t241167 = ({ Value t241165 = element(wind_101375, 0.0); (num(t241165) * num(element(get(self, NM(1578), SITE(153596)), 0.0))); }); (t241167 + ({ Value t241166 = element(wind_101375, 2.0); (num(t241166) * num(element(get(self, NM(1578), SITE(153597)), 2.0))); })); }) : 0.0))})}; invoke(t241155, NM(441), SITE(153598), t241156, uint32_t(3)); }); });
for (Walk t241168(get(D10_101382, NM(204), SITE(153599))); t241168.next();) { Value p_101388 = t241168.now();
{
if (equal(get(p_101388, NM(57), SITE(153600)), TX(1117))) {
continue;
}
Value q2_101389 = ({ const Value t241169 = T6_101378; ({ const Value t241170[] = {get(p_101388, NM(114), SITE(153601)), Value(object())}; invoke(t241169, NM(54), SITE(153602), t241170, uint32_t(2)); }); }); double l_101390 = (30.0 - num(get(p_101388, NM(139), SITE(153603)))); Value x_101391 = ({ Value t241171 = get(q2_101389, NM(7), SITE(153604)); add(t241171, Value((std::cos(num(get(q2_101389, NM(126), SITE(153605)))) * l_101390))); }); Value z_101392 = ({ Value t241172 = get(q2_101389, NM(139), SITE(153606)); add(t241172, Value((std::sin(num(get(q2_101389, NM(126), SITE(153607)))) * l_101390))); }); double u_101393 = ({ Value t241173 = get(p_101388, NM(153), SITE(153608)); (num(t241173) / num(get(p_101388, NM(76), SITE(153609)))); });
if (truthy(get(p_101388, NM(421), SITE(153610)))) {
{
bool blade_101394 = (equal(get(p_101388, NM(57), SITE(153611)), TX(1020)) && less(get(p_101388, NM(266), SITE(153612)), Value(0.5), 0));
(void)({ const Value t241174 = C7_101377; ({ const Value t241175[] = {x_101391, ({ Value t241176 = get(q2_101389, NM(8), SITE(153613)); add(t241176, get(p_101388, NM(203), SITE(153614))); }), z_101392, Value(Jmax(0.035, (num((blade_101394 ? Value(0.05) : get(p_101388, NM(158), SITE(153615)))) * 1.6))), (blade_101394 ? ({ const Value t241177 = L5_101371; ({ const Value t241178[] = {listed({Value(96.0), Value(138.0), Value(58.0)})}; invoke(t241177, NM(297), SITE(153616), t241178, uint32_t(1)); }); }) : (equal(get(p_101388, NM(57), SITE(153621)), TX(7597)) ? get(p_101388, NM(194), SITE(153617)) : ({ const Value t241179 = K2_101370; ({ const Value t241180[] = {({ const Value t241181 = get(p_101388, NM(160), SITE(153618)); truthy(t241181) ? t241181 : get(p_101388, NM(194), SITE(153619)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t241179, NM(264), SITE(153620), t241180, uint32_t(3)); }); }))), Value(0.95)}; invoke(t241174, NM(621), SITE(153622), t241175, uint32_t(6)); }); });
}
} else {
if (equal(get(p_101388, NM(57), SITE(153623)), TX(2727))) {
{
double deep4_101395 = ({ double t241184 = ({ double t241182 = (num(x_101391) - num(element(get(self, NM(633), SITE(153624)), 0.0))); (t241182 * num(element(get(self, NM(1797), SITE(153625)), 0.0))); }); (t241184 + ({ double t241183 = (num(z_101392) - num(element(get(self, NM(633), SITE(153626)), 2.0))); (t241183 * num(element(get(self, NM(1797), SITE(153627)), 2.0))); })); });
(void)({ const Value t241185 = C7_101377; ({ const Value t241186[] = {x_101391, ({ Value t241188 = get(q2_101389, NM(8), SITE(153628)); add(t241188, Value(({ Value t241187 = get(p_101388, NM(203), SITE(153629)); Jmax(num(t241187), (num(get(p_101388, NM(158), SITE(153630))) * 0.7)); }))); }), z_101392, Value((num(get(p_101388, NM(158), SITE(153631))) * 1.3)), ({ const Value t241189 = get(p_101388, NM(160), SITE(153632)); truthy(t241189) ? t241189 : get(p_101388, NM(194), SITE(153633)); }), Value(({ double t241195 = (({ Value t241190 = get(p_101388, NM(164), SITE(153634)); (num(t241190) * Jmin(1.0, (num(get(p_101388, NM(153), SITE(153635))) * 30.0))); }) * Jpow((1.0 - u_101393), 1.2)); (t241195 * (less(get(p_101388, NM(158), SITE(153636)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t241191[] = {Value(((deep4_101395 - 5.0) / 14.0))}; call(G.clamp4_260, undefined, t241191, uint32_t(1)); })))) : ({ Value t241194 = ({ const Value t241192[] = {Value(((deep4_101395 - 0.9) / 0.9))}; call(G.clamp4_260, undefined, t241192, uint32_t(1)); }); (num(t241194) / Jmax(0.05, num(({ const Value t241193[] = {Value(((deep4_101395 - 0.6) / 2.4))}; call(G.clamp4_260, undefined, t241193, uint32_t(1)); })))); }))); })), Value(({ double t241197 = ({ Value t241196 = get(p_101388, NM(203), SITE(153637)); Jmax(num(t241196), (num(get(p_101388, NM(158), SITE(153638))) * 0.7)); }); (t241197 + (0.2 * num(get(p_101388, NM(158), SITE(153639))))); }))}; invoke(t241185, NM(621), SITE(153640), t241186, uint32_t(7)); }); });
}
} else {
(void)({ const Value t241198 = C7_101377; ({ const Value t241199[] = {x_101391, ({ Value t241201 = ({ Value t241200 = get(q2_101389, NM(8), SITE(153641)); add(t241200, get(p_101388, NM(203), SITE(153642))); }); add(t241201, Value((num(get(p_101388, NM(158), SITE(153643))) * 0.4))); }), z_101392, Value((num(get(p_101388, NM(158), SITE(153644))) * 1.1)), ({ const Value t241202 = get(p_101388, NM(160), SITE(153645)); truthy(t241202) ? t241202 : get(p_101388, NM(194), SITE(153646)); }), Value((({ Value t241203 = get(p_101388, NM(164), SITE(153647)); (num(t241203) * Jmin(1.0, (num(get(p_101388, NM(153), SITE(153648))) * 14.0))); }) * Jpow((1.0 - u_101393), 1.3))), ({ Value t241204 = get(p_101388, NM(203), SITE(153649)); add(t241204, Value((num(get(p_101388, NM(158), SITE(153650))) * 0.5))); })}; invoke(t241198, NM(621), SITE(153651), t241199, uint32_t(7)); }); });
}
}
}
}
for (Walk t241205(({ const Value t241207 = get(st6_101372, NM(2186), SITE(153652)); truthy(t241207) ? t241207 : Value(array()); })); t241205.next();) { const Value t241206 = listOf(t241205.now()); Value w_101396 = element(t241206, 0.0); Value q2_101397 = element(t241206, 1.0);
{
(void)({ const Value t241208 = w_101396; ({ const Value t241209[] = {self, q2_101397, L5_101371}; invoke(t241208, NM(290), SITE(153653), t241209, uint32_t(3)); }); });
(void)({ const Value t241210 = w_101396; ({ const Value t241211[] = {self, q2_101397, L5_101371}; invoke(t241210, NM(1082), SITE(153654), t241211, uint32_t(3)); }); });
}
}
double wet7_101383 = ({ Value t241216 = ({ const Value t241212[] = {({ const Value t241213 = get(here3_101380, NM(529), SITE(153655)); truthy(t241213) ? t241213 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_263, undefined, t241212, uint32_t(3)); }); (num(t241216) * (1.0 - num(({ const Value t241214[] = {({ const Value t241215 = get(here3_101380, NM(1349), SITE(153656)); truthy(t241215) ? t241215 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_263, undefined, t241214, uint32_t(3)); })))); }); Value snow2_101384 = ({ const Value t241217[] = {({ const Value t241218 = get(here3_101380, NM(1349), SITE(153657)); truthy(t241218) ? t241218 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_263, undefined, t241217, uint32_t(3)); }); Value sand3_101385 = ({ const Value t241219 = get(here3_101380, NM(857), SITE(153658)); truthy(t241219) ? t241219 : Value(0.0); }); double much2_101386 = (truthy(({ const Value t241220 = get(here3_101380, NM(491), SITE(153659)); truthy(t241220) ? t241220 : get(here3_101380, NM(279), SITE(153660)); })) ? (0.2 * wet7_101383) : Jmax(Jmax(wet7_101383, num(snow2_101384)), (0.7 * num(sand3_101385)))); double dry6_101387 = (truthy(({ const bool t241226 = ((!truthy(get(here3_101380, NM(491), SITE(153661))) && !truthy(get(here3_101380, NM(279), SITE(153662)))) && less(({ const Value t241221 = get(here3_101380, NM(529), SITE(153663)); truthy(t241221) ? t241221 : Value(0.0); }), Value(0.1), 0)); !t241226 ? Value(t241226) : ({ Value t241223; t241223 = ({ const Value t241225 = ({ Value t241224 = get(K2_101370, NM(400), SITE(153664)); element(t241224, get(here3_101380, NM(404), SITE(153665))); }); if (t241225.none()) goto L241222; get(t241225, NM(518), SITE(153666)); }); L241222: t241223; }); })) ? 0.8 : 0.0);
if (truthy(({ const bool t241227 = (much2_101386 > 0.04); t241227 ? Value(t241227) : Value(dry6_101387); }))) {
{
Value day_2_101398 = ((much2_101386 <= 0.04) ? ({ const Value t241228 = L5_101371; ({ const Value t241229[] = {listed({Value(206.0), Value(176.0), Value(136.0)})}; invoke(t241228, NM(297), SITE(153667), t241229, uint32_t(1)); }); }) : ((less(snow2_101384, Value(wet7_101383), 3) && less(snow2_101384, sand3_101385, 3)) ? ({ const Value t241230 = K2_101370; ({ const Value t241231[] = {get(L5_101371, NM(303), SITE(153668)), ({ const Value t241232 = L5_101371; ({ const Value t241233[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t241232, NM(297), SITE(153669), t241233, uint32_t(1)); }); }), Value(0.6)}; invoke(t241230, NM(264), SITE(153670), t241231, uint32_t(3)); }); }) : (less(sand3_101385, Value(wet7_101383), 1) ? ({ const Value t241234 = L5_101371; ({ const Value t241235[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t241234, NM(297), SITE(153671), t241235, uint32_t(1)); }); }) : ({ const Value t241236 = K2_101370; ({ const Value t241237[] = {get(L5_101371, NM(303), SITE(153672)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L5_101371, NM(293), SITE(153673))))))}; invoke(t241236, NM(264), SITE(153674), t241237, uint32_t(3)); }); })))); Value raw_101399 = ((much2_101386 <= 0.04) ? listed({Value(206.0), Value(176.0), Value(136.0)}) : ((less(snow2_101384, Value(wet7_101383), 3) && less(snow2_101384, sand3_101385, 3)) ? listed({Value(236.0), Value(240.0), Value(245.0)}) : (less(sand3_101385, Value(wet7_101383), 1) ? listed({Value(204.0), Value(164.0), Value(114.0)}) : listed({Value(150.0), Value(156.0), Value(162.0)})))); Value far_2_101400 = ({ const Value t241238 = K2_101370; ({ const Value t241239[] = {day_2_101398, ({ const Value t241242 = ({ const Value t241240 = L5_101371; ({ const Value t241241[] = {raw_101399}; invoke(t241240, NM(297), SITE(153675), t241241, uint32_t(1)); }); }); ({ const Value t241243[] = {Value(function(w17172, "", 1, {}, 2))}; invoke(t241242, NM(16), SITE(153676), t241243, uint32_t(1)); }); }), ({ const Value t241244[] = {get(L5_101371, NM(224), SITE(153677)), Value(0.1), Value(0.7)}; call(G.ease_263, undefined, t241244, uint32_t(3)); })}; invoke(t241238, NM(264), SITE(153678), t241239, uint32_t(3)); }); });
for (Walk t241245((truthy(get(O2_101381, NM(1023), SITE(153682))) ? ({ Arr* t241246 = array(2); spread(t241246, get(O2_101381, NM(204), SITE(153679))); t241246->push(get(O2_101381, NM(1023), SITE(153680))); Value{t241246}; }) : get(O2_101381, NM(204), SITE(153681)))); t241245.next();) { Value q2_101402 = t241245.now();
{
Value o_101403 = get(q2_101402, NM(143), SITE(153683)); Value v_101404 = (truthy(o_101403) ? Value(({ Value t241247 = get(o_101403, NM(188), SITE(153684)); (num(t241247) * num(get(o_101403, NM(145), SITE(153685)))); })) : ({ const Value t241248 = get(st6_101372, NM(188), SITE(153686)); truthy(t241248) ? t241248 : Value(0.0); }));
if (truthy(({ const bool t241252 = (((std::fabs(num(v_101404)) < 6.0) || less(get(q2_101402, NM(248), SITE(153687)), Value(190.0), 1)) || less(get(q2_101402, NM(248), SITE(153688)), Value((-30.0)), 0)); t241252 ? Value(t241252) : ({ Value t241250; t241250 = ({ const Value t241251 = o_101403; if (t241251.none()) goto L241249; get(t241251, NM(562), SITE(153689)); }); L241249: t241250; }); }))) {
continue;
}
Value big4_101405 = ({ const Value t241253 = o_101403; !truthy(t241253) ? t241253 : Value(less(get(get(q2_101402, NM(254), SITE(153690)), NM(203), SITE(153691)), Value(2.3), 1)); });
if (((much2_101386 <= 0.04) && !truthy(big4_101405))) {
continue;
}
double near14_101406 = (truthy(({ const Value t241259 = ({ const Value t241258 = o_101403; !truthy(t241258) ? t241258 : Value(less(get(q2_101402, NM(248), SITE(153695)), Value(2.0), 1)); }); !truthy(t241259) ? t241259 : Value(less(get(q2_101402, NM(248), SITE(153696)), Value(50.0), 0)); })) ? (({ double t241257 = ({ Value t241254 = get(K2_101370, NM(1391), SITE(153692)); (num(t241254) * (1.0 - (num(get(q2_101402, NM(248), SITE(153693))) / 50.0))); }); (t241257 * (1.0 - num(({ const Value t241255[] = {Value(((std::fabs((num(({ const Value t241256 = get(o_101403, NM(54), SITE(153694)); truthy(t241256) ? t241256 : Value(0.0); })) * 3.7)) - 2.0) / 6.0))}; call(G.clamp4_260, undefined, t241255, uint32_t(1)); })))); }) * 0.3) : 0.0); Value col_101407 = ({ const Value t241260 = far_2_101400; ({ const Value t241261[] = {Value(function(w17173, "", 2, {Value(near14_101406), L5_101371}, 2))}; invoke(t241260, NM(16), SITE(153697), t241261, uint32_t(1)); }); });
(void)({ const Value t241262 = C7_101377; ({ const Value t241263[] = {Value(0.0), listed({get(q2_101402, NM(7), SITE(153698)), get(q2_101402, NM(8), SITE(153699)), get(q2_101402, NM(139), SITE(153700))}), listed({Value((std::sin(num(get(({ const Value t241264 = T6_101378; ({ const Value t241265[] = {add(s2_101373, get(q2_101402, NM(248), SITE(153701))), Value(object())}; invoke(t241264, NM(54), SITE(153702), t241265, uint32_t(2)); }); }), NM(126), SITE(153703)))) * num(v_101404))), Value(0.0), Value(((-std::cos(num(get(({ const Value t241266 = T6_101378; ({ const Value t241267[] = {add(s2_101373, get(q2_101402, NM(248), SITE(153704))), Value(object())}; invoke(t241266, NM(54), SITE(153705), t241267, uint32_t(2)); }); }), NM(126), SITE(153706))))) * num(v_101404)))}), made(SHAPE(2375), {get(get(q2_101402, NM(254), SITE(153707)), NM(59), SITE(153708)), get(get(q2_101402, NM(254), SITE(153709)), NM(4), SITE(153710)), Value(({ double t241270 = ({ double t241269 = Jmax(much2_101386, (truthy(big4_101405) ? dry6_101387 : 0.0)); (t241269 * num(({ const Value t241268[] = {Value(std::fabs(num(v_101404))), Value(7.0), Value(26.0)}; call(G.ease_263, undefined, t241268, uint32_t(3)); }))); }); (t241270 * (truthy(o_101403) ? 1.0 : 0.55)); })), col_101407, time_101376, wind_101375, Value((truthy(big4_101405) ? ((much2_101386 > 0.04) ? 2.1 : 0.35) : (truthy(o_101403) ? 0.85 : 0.5))), Value((truthy(o_101403) ? ({ double t241271 = Jmod(double(i32(num(get(o_101403, NM(50), SITE(153711)))) | i32(0.0)), 97.0); (t241271 + (num(get(q2_101402, NM(146), SITE(153712))) * 7.0)); }) : 3.0))})}; invoke(t241262, NM(1566), SITE(153713), t241263, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t241272 = self; ({ const Value t241273[] = {TX(13800), Value(function(w17174, "", 0, {C7_101377, K2_101370, L5_101371, s2_101373, time_101376, self}, 2))}; invoke(t241272, NM(328), SITE(153714), t241273, uint32_t(2)); }); });
(void)({ const Value t241274 = C7_101377; ({ const Value t241275[] = {get(self, NM(339), SITE(153715))}; invoke(t241274, NM(334), SITE(153716), t241275, uint32_t(1)); }); });
return undefined;
}
// function 144331
Value w17239(const Call& c) { (void)c;   const Value w_101858 = c.fn->held_()[0];  const Value t242141 = listOf(c[0]); Value u_101865 = element(t242141, 0.0); Value v_101866 = element(t242141, 1.0); Value c2_101867 = element(t242141, 2.0); 
return listed({add(u_101865, Value((num(w_101858) * 0.85))), Value((num(v_101866) - 0.3)), c2_101867});
}
// function 144346
Value w17246(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_101901 = c.fn->held_()[0];  Value p_101903 = c[0]; Value i_101904 = c[1]; 
return listed({Value(({ Value t242224 = element(p_101903, 0.0); (num(t242224) * num(get(self, NM(78), SITE(154341)))); })), element(p_101903, 1.0), Value((equal(i_101904, Value(0.0)) || equal(i_101904, Value((num(lengthOf(a2_101901, SITE(154342))) - 1.0)))))});
}
// clamp15 145932
Value w17344(const Call& c) { (void)c;     Value x_102256 = c[0]; Value t244183 = c[1]; if (t244183.undef()) t244183 = Value(0.0); Value a2_102257 = t244183; Value t244184 = c[2]; if (t244184.undef()) t244184 = Value(1.0); Value b_102258 = t244184; 
return (less(x_102256, a2_102257, 0) ? a2_102257 : (less(x_102256, b_102258, 1) ? b_102258 : x_102256));
}
// thumb 147083
Value w17457(const Call& c) { Globals& G = *now_; (void)c;     Value o_102762 = c[0]; Value u_102763 = c[1]; 
(void)({ const Value t245317[] = {o_102762, Value(G.STAND2_4867), Value((-1.0)), Value((-3.0)), TX(1113), TX(2249)}; call(G.pose3_4883, undefined, t245317, uint32_t(6)); });
Value s2_102764 = ({ const Value t245318[] = {Value((num(u_102763) * 4.0))}; call(G.ease10_4850, undefined, t245318, uint32_t(1)); });
(void)({ const Value t245320 = ({ const Value t245319[] = {Value(0.05), Value(0.5), s2_102764}; call(G.mix13_4849, undefined, t245319, uint32_t(3)); }); put(o_102762, Value(11.0), t245320); t245320; });
(void)({ const Value t245322 = ({ const Value t245321[] = {Value((-0.62)), Value(0.04), s2_102764}; call(G.mix13_4849, undefined, t245321, uint32_t(3)); }); put(o_102762, Value(12.0), t245322); t245322; });
return undefined;
}
// overlook 150646
Value w17715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_104431 = c[0]; Value t_104432 = c[1]; Value dt_104433 = c[2]; Value w_104434 = c[3]; Value k0_104435 = c[4]; 
Value c2_104436 = (truthy(({ Value t250278; t250278 = ({ const Value t250279 = get(self, NM(3770), SITE(160666)); if (t250279.none()) goto L250277; get(t250279, NM(151), SITE(160667)); }); L250277: t250278; })) ? get(get(self, NM(3770), SITE(160664)), NM(595), SITE(160665)) : null); double to2_104437 = (truthy(({ const Value t250285 = ({ const Value t250283 = ({ Value t250281; t250281 = ({ const Value t250282 = c2_104436; if (t250282.none()) goto L250280; get(t250282, NM(2149), SITE(160668)); }); L250280: t250281; }); !truthy(t250283) ? t250283 : Value(!less(get(t_104432, NM(1865), SITE(160669)), Value(0.0), 1)); }); !truthy(t250285) ? t250285 : Value(less(({ const Value t250284 = get(t_104432, NM(1864), SITE(160670)); truthy(t250284) ? t250284 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_104438 = ({ const Value t250286 = get(self, NM(3745), SITE(160671)); truthy(t250286) ? t250286 : Value(0.0); }); double u_104439 = ({ const double t250287 = (less(Value(to2_104437), o_104438, 1) ? Jmin(1.0, num(add(o_104438, Value((num(dt_104433) * 0.9))))) : Jmax(0.0, (num(o_104438) - (num(dt_104433) * 0.9)))); set(self, NM(3745), Value(t250287), SITE(160672)); t250287; });
if (((u_104439 <= 0.0) || !truthy(({ Value t250289; t250289 = ({ const Value t250290 = c2_104436; if (t250290.none()) goto L250288; get(t250290, NM(54), SITE(160673)); }); L250288: t250289; })))) {
return cam_104431;
}
double e_104440 = ((u_104439 * u_104439) * (3.0 - (2.0 * u_104439)));
return ({ Obj* t250291 = object(4); copyInto(t250291, cam_104431); t250291->put(NM(54), f17716(get(cam_104431, NM(54), SITE(160674)), Value(0.28), e_104440)); t250291->put(NM(3662), ({ Value t250293 = get(cam_104431, NM(3662), SITE(160675)); f17716(t250293, ({ const Value t250292 = get(t_104432, NM(1864), SITE(160676)); truthy(t250292) ? t250292 : Value(0.0); }), e_104440); })); t250291->put(NM(1452), ({ Value t250295 = get(cam_104431, NM(1452), SITE(160677)); f17716(t250295, Value(Jmax(0.6, Jmin(1.1, (({ double t250294 = (0.4 * num(w_104434)); (t250294 / num(get(c2_104436, NM(54), SITE(160678)))); }) / num(k0_104435))))), e_104440); })); Value{t250291}; });
}
// X 150725
double f17722(Value m3_104522, double eye5_104483, double k_104482) { 
return ((num(m3_104522) - eye5_104483) * k_104482);
}
Value w17722(const Call& c) { (void)c; const double eye5_104483 = num(c.fn->held_()[0]); const double k_104482 = num(c.fn->held_()[1]); return Value(f17722(c[0], eye5_104483, k_104482)); }
// inPlay 151308
Value w17749(const Call& c) { (void)c;     Value cars6_104714 = c[0]; 
return ({ const Value t251350 = ({ Arr* t251349 = array(1); spread(t251349, cars6_104714); Value{t251349}; }); ({ const Value t251351[] = {Value(function(w17750, "", 1, {}, 2))}; invoke(t251350, NM(53), SITE(161730), t251351, uint32_t(1)); }); });
}
// row4 151325
Value w17761(const Call& c) { (void)c;     Value cars6_104726 = c[0]; Value by3_104727 = c[1]; 
return ({ const Value t251366 = f5223(cars6_104726, by3_104727); ({ const Value t251367[] = {Value(function(w17762, "", 1, {}, 2))}; invoke(t251366, NM(510), SITE(161750), t251367, uint32_t(1)); }); });
}
// read4 151330
Value w17764(const Call& c) { (void)c;     Value k_104730 = c[0]; Value d_104731 = c[1]; 
{ try {
return ({ const Value t251375 = ({ const Value t251371 = global(NM(1444), SITE(161754)); ({ const Value t251372[] = {({ const Value t251373 = global(NM(3790), SITE(161755)); ({ const Value t251374[] = {k_104730}; invoke(t251373, NM(3791), SITE(161756), t251374, uint32_t(1)); }); })}; invoke(t251371, NM(3792), SITE(161757), t251372, uint32_t(1)); }); }); !t251375.none() ? t251375 : d_104731; });
}
 catch (Thrown& t251370) { (void)t251370; 
return d_104731;
} }
}
// write 151337
Value w17765(const Call& c) { (void)c;     Value k_104732 = c[0]; Value v_104733 = c[1]; 
{ try {
(void)({ const Value t251377 = global(NM(3790), SITE(161758)); ({ const Value t251378[] = {k_104732, ({ const Value t251379 = global(NM(1444), SITE(161759)); ({ const Value t251380[] = {v_104733}; invoke(t251379, NM(1445), SITE(161760), t251380, uint32_t(1)); }); })}; invoke(t251377, NM(3793), SITE(161761), t251378, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t251376) { (void)t251376; 
return Value(false);
} }
}
// function 151701
Value w17828(const Call& c) { (void)c;   const Value u_104865 = c.fn->held_()[0];  Value b2_104869 = c[0]; 
bool on13_104870 = equal(b2_104869, u_104865);
(void)({ const Value t251889 = get(b2_104869, NM(18), SITE(162263)); ({ const Value t251890[] = {TX(2519), Value(on13_104870)}; invoke(t251889, NM(19), SITE(162264), t251890, uint32_t(2)); }); });
(void)({ const Value t251891 = b2_104869; ({ const Value t251892[] = {TX(5129), Value(on13_104870)}; invoke(t251891, NM(81), SITE(162265), t251892, uint32_t(2)); }); });
return undefined;
}
// tap 152195
Value w17880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104989 = c[0]; 
Value n3_104990 = get(self, NM(1356), SITE(162615)); const Value t252215 = listOf(({ const Value t252213 = v_104989; ({ const Value t252214[] = {TX(129)}; invoke(t252213, NM(20), SITE(162616), t252214, uint32_t(1)); }); })); Value k_104991 = element(t252215, 0.0); Value i_104992 = element(t252215, 1.0); Value q2_104993 = tail(t252215, 2); Value name_104994 = ({ const Value t252216 = q2_104993; ({ const Value t252217[] = {TX(129)}; invoke(t252216, NM(17), SITE(162617), t252217, uint32_t(1)); }); });
if (equal(k_104991, TX(4995))) {
return ({ const Value t252218 = self; invoke(t252218, NM(76), SITE(162618), nullptr, uint32_t(0)); });
}
if (equal(k_104991, TX(363))) {
{
if (truthy(n3_104990)) {
{
(void)({ const Value t252219 = TX(2); set(self, NM(3826), t252219, SITE(162619)); t252219; });
if (equal(get(self, NM(2491), SITE(162620)), TX(14318))) {
(void)({ const Value t252220 = n3_104990; invoke(t252220, NM(2378), SITE(162621), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t252221 = n3_104990; invoke(t252221, NM(3831), SITE(162622), nullptr, uint32_t(0)); });
(void)({ const Value t252222 = n3_104990; ({ const Value t252223[] = {Value(true)}; invoke(t252222, NM(2138), SITE(162623), t252223, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t252224 = self; invoke(t252224, NM(1101), SITE(162624), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (!truthy(n3_104990)) {
return undefined;
}
if ((equal(k_104991, TX(14321)) || equal(k_104991, TX(3021)))) {
return ({ ({ const Value t252225 = n3_104990; ({ const Value t252226[] = {Value(equal(k_104991, TX(14321)))}; invoke(t252225, NM(2080), SITE(162625), t252226, uint32_t(1)); }); }); undefined; });
}
if (equal(k_104991, TX(369))) {
return ({ ({ const double t252227 = num(i_104992); set(self, NM(616), Value(t252227), SITE(162626)); t252227; }); undefined; });
}
if (equal(k_104991, TX(14322))) {
{
Value l_104995 = get(n3_104990, NM(218), SITE(162627)); Value at18_104996 = (equal(element(l_104995, num(i_104992)), name_104994) ? Value(num(i_104992)) : ({ const Value t252228 = l_104995; ({ const Value t252229[] = {name_104994}; invoke(t252228, NM(383), SITE(162628), t252229, uint32_t(1)); }); }));
if (truthy(({ const bool t252232 = less(at18_104996, Value(0.0), 3); !t252232 ? Value(t252232) : ({ const Value t252230 = n3_104990; ({ const Value t252231[] = {at18_104996}; invoke(t252230, NM(3834), SITE(162629), t252231, uint32_t(1)); }); }); }))) {
(void)({ const Value t252233 = name_104994; set(self, NM(3826), t252233, SITE(162630)); t252233; });
}
}
}
return undefined;
}
// often 153060
Value w17950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_105232 = c[0]; 
(void)({ const Value t253344 = ({ const Value t253342 = get(self, NM(3867), SITE(163750)); ({ const Value t253343[] = {Value(function(w17951, "", 1, {self}, 2))}; invoke(t253342, NM(53), SITE(163751), t253343, uint32_t(1)); }); }); set(self, NM(3867), t253344, SITE(163752)); t253344; });
return ({ const Value t253350 = ({ const Value t253345 = G.FEW3_5041; ({ const Value t253346[] = {Value(function(w17952, "", 1, {self}, 2))}; invoke(t253345, NM(56), SITE(163753), t253346, uint32_t(1)); }); }); truthy(t253350) ? t253350 : Value((({ Value t253349 = get(self, NM(153), SITE(163754)); (num(t253349) - num(({ const Value t253348 = ({ Value t253347 = get(self, NM(2198), SITE(163755)); element(t253347, get(c2_105232, NM(1135), SITE(163756))); }); !t253348.none() ? t253348 : Value((-99.0)); }))); }) < 30.0)); });
}
// young2 153093
Value w17963(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_105271 = truthy(c.fn->held_()[0]);  Value v2_105276 = c[0]; 
return Value((!shock_105271 && (({ Value t253509 = get(self, NM(153), SITE(163945)); (num(t253509) - num(get(v2_105276, NM(131), SITE(163946)))); }) < 1.6)));
}
// function 153471
Value w18035(const Call& c) { Globals& G = *now_; (void)c;     Value e_105445 = c[0]; 
return Value((({ double t254210 = ({ Value t254207 = ({ Value t254204 = ({ const Value t254202[] = {e_105445, TX(2160), TX(6820)}; call(G.at15_5054, undefined, t254202, uint32_t(3)); }); add(t254204, Value((0.6 * num(({ const Value t254203[] = {e_105445, TX(198), TX(14442)}; call(G.at15_5054, undefined, t254203, uint32_t(3)); }))))); }); (num(t254207) * num(({ const Value t254205 = e_105445; ({ const Value t254206[] = {Value(2.0), Value(8.0)}; invoke(t254205, NM(405), SITE(164538), t254206, uint32_t(2)); }); }))); }); (t254210 * num(({ const Value t254208 = e_105445; ({ const Value t254209[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t254208, NM(438), SITE(164539), t254209, uint32_t(3)); }); }))); }) * 0.5));
}
// function 153475
Value w18039(const Call& c) { Globals& G = *now_; (void)c;     Value e_105449 = c[0]; 
return Value((({ double t254244 = ({ Value t254241 = ({ const Value t254239[] = {e_105449, TX(6889), TX(6694), TX(6892)}; call(G.at15_5054, undefined, t254239, uint32_t(4)); }); (num(t254241) * num(({ Value t254240 = get(e_105449, NM(352), SITE(164553)); add(t254240, Value((0.8 * num(get(e_105449, NM(732), SITE(164554)))))); }))); }); (t254244 * num(add(Value(0.25), ({ const Value t254242 = e_105449; ({ const Value t254243[] = {Value(35.0), Value(130.0)}; invoke(t254242, NM(438), SITE(164555), t254243, uint32_t(2)); }); })))); }) * 0.7));
}
// function 153518
Value w18079(const Call& c) { Globals& G = *now_; (void)c;     Value e_105489 = c[0]; 
return Value(({ double t254535 = ({ Value t254532 = ({ const Value t254530[] = {e_105489, TX(8116), TX(14450), TX(14452)}; call(G.at15_5054, undefined, t254530, uint32_t(4)); }); (num(t254532) * ({ double t254531 = (num(get(e_105489, NM(3949), SITE(164696))) * 1.3); (t254531 + (0.4 * num(get(e_105489, NM(293), SITE(164697))))); })); }); (t254535 * num(({ const Value t254533 = e_105489; ({ const Value t254534[] = {Value(58.0), Value(215.0)}; invoke(t254533, NM(438), SITE(164698), t254534, uint32_t(2)); }); }))); }));
}
// function 153580
Value w18135(const Call& c) { Globals& G = *now_; (void)c;     Value e_105545 = c[0]; 
return Value(({ double t254897 = (({ double t254896 = (truthy(({ const Value t254894 = ({ const Value t254891 = e_105545; ({ const Value t254892[] = {TX(1996)}; invoke(t254891, NM(54), SITE(164870), t254892, uint32_t(1)); }); }); truthy(t254894) ? t254894 : ({ const Value t254893[] = {e_105545, TX(2048), TX(2049), TX(14442), TX(14443)}; call(G.at15_5054, undefined, t254893, uint32_t(5)); }); })) ? 1.0 : 0.0); (t254896 * num(({ const Value t254895[] = {e_105545, Value(1.8), Value(4.0)}; call(G.airy_5059, undefined, t254895, uint32_t(3)); }))); }) * 0.7); (t254897 * double(less(get(e_105545, NM(203), SITE(164871)), Value(2000.0), 0))); }));
}
// function 153600
Value w18154(const Call& c) { Globals& G = *now_; (void)c;     Value e_105564 = c[0]; 
return Value((({ double t255085 = ({ double t255083 = ({ double t255080 = ({ Value t255078 = ({ const Value t255074 = e_105564; ({ const Value t255075[] = {TX(243)}; invoke(t255074, NM(54), SITE(164942), t255075, uint32_t(1)); }); }); (num(t255078) * (truthy(({ const Value t255076 = e_105564; ({ const Value t255077[] = {TX(187)}; invoke(t255076, NM(54), SITE(164943), t255077, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t255080 * num(({ const Value t255079[] = {e_105564, Value(10.5), Value(21.8)}; call(G.hours_5055, undefined, t255079, uint32_t(3)); }))); }); (t255083 * num(({ const Value t255081 = e_105564; ({ const Value t255082[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t255081, NM(438), SITE(164944), t255082, uint32_t(3)); }); }))); }); (t255085 * num(({ const Value t255084[] = {get(e_105564, NM(135), SITE(164945)), Value(15.0), Value(20.0)}; call(G.up3_5052, undefined, t255084, uint32_t(3)); }))); }) * 0.6));
}
// clock 154268
Value w18432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_105981 = c[0]; 
Value e_105982 = get(self, NM(247), SITE(166378)); Value h4_105983 = get(o_105981, NM(133), SITE(166379));
if ((looseEqual(h4_105983, null) || !(equal(get(e_105982, NM(79), SITE(166380)), TX(36)) || equal(get(e_105982, NM(79), SITE(166381)), TX(43))))) {
return undefined;
}
double q2_105984 = std::floor(((num(h4_105983) * 4.0) + 0.000001));
if ((equal(get(self, NM(1747), SITE(166382)), null) || (std::fabs((q2_105984 - num(get(self, NM(1747), SITE(166383))))) > 1.0))) {
{
(void)({ const double t257230 = q2_105984; set(self, NM(1747), Value(t257230), SITE(166384)); t257230; });
return undefined;
}
}
if (equal(Value(q2_105984), get(self, NM(1747), SITE(166385)))) {
return undefined;
}
(void)({ const double t257231 = q2_105984; set(self, NM(1747), Value(t257231), SITE(166386)); t257231; });
if (truthy(({ const Value t257236 = ({ const bool t257233 = ({ Value t257232 = get(self, NM(153), SITE(166387)); less(t257232, get(self, NM(1450), SITE(166388)), 0); }); t257233 ? Value(t257233) : get(e_105982, NM(491), SITE(166389)); }); truthy(t257236) ? t257236 : Value(!truthy(lengthOf(({ const Value t257234 = self; ({ const Value t257235[] = {TX(4898)}; invoke(t257234, NM(3975), SITE(166390), t257235, uint32_t(1)); }); }), SITE(166391)))); }))) {
return undefined;
}
Value C7_105985 = element(({ const Value t257239 = ({ const Value t257237 = get(self, NM(117), SITE(166392)); ({ const Value t257238[] = {Value(function(w18433, "", 1, {self}, 2))}; invoke(t257237, NM(53), SITE(166393), t257238, uint32_t(1)); }); }); ({ const Value t257240[] = {Value(function(w18434, "", 2, {self}, 2))}; invoke(t257239, NM(68), SITE(166394), t257240, uint32_t(1)); }); }), 0.0);
if (!truthy(C7_105985)) {
return undefined;
}
double H6_105986 = Jmod((Jmod(std::floor((q2_105984 / 4.0)), 24.0) + 24.0), 24.0); double n3_105987 = Jmod((Jmod(q2_105984, 4.0) + 4.0), 4.0); bool sleep_105988 = (((H6_105986 >= 22.0) || (H6_105986 < 6.0)) && less(({ const Value t257241[] = {get(C7_105985, NM(137), SITE(166395)), Value(41.0)}; call(G.hash_264, undefined, t257241, uint32_t(2)); }), Value(0.55), 0));
if (sleep_105988) {
return undefined;
}
double pitch_105989 = (0.86 + (0.3 * num(({ const Value t257242[] = {get(C7_105985, NM(137), SITE(166396)), Value(40.0)}; call(G.hash_264, undefined, t257242, uint32_t(2)); })))); double hour_105990 = (truthy(n3_105987) ? 0.0 : ({ const double t257243 = Jmod(H6_105986, 12.0); truthy(t257243) ? t257243 : 12.0; })); double small11_105991 = ({ const double t257245 = n3_105987; truthy(t257245) ? t257245 : (less(({ const Value t257244[] = {get(C7_105985, NM(137), SITE(166397)), Value(42.0)}; call(G.hash_264, undefined, t257244, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_105992 = Value(function(w18435, "ring7", 4, {C7_105985, self}, 2)); Value own9_105993 = Value(function(w18437, "own9", 2, {C7_105985, self}, 2)); Value low9_105994 = ({ const Value t257246[] = {TX(4898), Value(46.0)}; call(own9_105993, undefined, t257246, uint32_t(2)); }); Value high4_105995 = ({ const Value t257248 = ({ const Value t257247[] = {TX(14497), Value(47.0)}; call(own9_105993, undefined, t257247, uint32_t(2)); }); truthy(t257248) ? t257248 : low9_105994; });
double w_105996 = 0.4;
{ double i_106010 = 0.0;
for (; (i_106010 < small11_105991); (i_106010 = (i_106010 + 1.0)), (void)(w_105996 = (w_105996 + 1.55))) {
(void)({ const Value t257250[] = {high4_105995, Value(w_105996), Value((pitch_105989 * 1.12)), Value(106.0)}; call(ring7_105992, undefined, t257250, uint32_t(4)); });
} }
if (truthy(small11_105991)) {
(void)(w_105996 = (w_105996 + 1.3));
}
double beat3_105997 = (2.1 + (0.7 * num(({ const Value t257251[] = {get(C7_105985, NM(137), SITE(166398)), Value(43.0)}; call(G.hash_264, undefined, t257251, uint32_t(2)); }))));
{ double i_106011 = 0.0;
for (; (i_106011 < hour_105990); (i_106011 = (i_106011 + 1.0)), (void)(w_105996 = ({ double t257253 = w_105996; (t257253 + (beat3_105997 + (0.02 * num(({ const Value t257252 = self; invoke(t257252, NM(1347), SITE(166399), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t257255[] = {low9_105994, Value(w_105996), Value(pitch_105989), Value(111.0)}; call(ring7_105992, undefined, t257255, uint32_t(4)); });
} }
(void)({ Value t257257; t257257 = ({ const Value t257258 = self; const Value t257259 = get(t257258, NM(2091), SITE(166400)); if (t257259.none()) goto L257256; ({ const Value t257260[] = {made(SHAPE(2511), {get(self, NM(153), SITE(166401)), Value(hour_105990), Value(small11_105991), h4_105983})}; call(t257259, t257258, t257260, uint32_t(1)); }); }); L257256: t257257; });
Value P15_105998 = ({ const Value t257261 = self; ({ const Value t257262[] = {TX(14498)}; invoke(t257261, NM(3975), SITE(166402), t257262, uint32_t(1)); }); }); Value feast_105999 = ({ const bool t257266 = !truthy(n3_105987); !t257266 ? Value(t257266) : ({ const bool t257265 = (((H6_105986 == 18.0) || (H6_105986 == 12.0)) && less(({ const Value t257263[] = {get(C7_105985, NM(137), SITE(166403)), Value(44.0)}; call(G.hash_264, undefined, t257263, uint32_t(2)); }), Value(0.75), 0)); t257265 ? Value(t257265) : ({ const Value t257264 = get(e_105982, NM(3951), SITE(166404)); !truthy(t257264) ? t257264 : Value((H6_105986 == 10.0)); }); }); });
if (truthy(({ const Value t257267 = lengthOf(P15_105998, SITE(166405)); !truthy(t257267) ? t257267 : feast_105999; }))) {
{
(void)(w_105996 = (w_105996 + 4.0));
{ double i_106012 = 0.0;
for (; (i_106012 < 3.0); (i_106012 = (i_106012 + 1.0))) {
{
Value k_106013 = element(P15_105998, ({ double t257271 = double(i32(({ Value t257270 = ({ const Value t257269[] = {get(C7_105985, NM(137), SITE(166406)), Value(45.0)}; call(G.hash_264, undefined, t257269, uint32_t(2)); }); (num(t257270) * num(lengthOf(P15_105998, SITE(166407)))); })) | i32(0.0)); Jmod(t257271, num(lengthOf(P15_105998, SITE(166408)))); }));
(void)({ const Value t257272[] = {k_106013, Value(w_105996), Value(pitch_105989), Value(108.0)}; call(ring7_105992, undefined, t257272, uint32_t(4)); });
(void)(w_105996 = ({ double t257275 = w_105996; (t257275 + ((num(({ const Value t257273 = get(self, NM(143), SITE(166409)); ({ const Value t257274[] = {k_106013}; invoke(t257273, NM(96), SITE(166410), t257274, uint32_t(1)); }); })) / pitch_105989) - 1.6)); }));
}
} }
}
}
(void)({ const Value t257277 = add(({ Value t257276 = get(self, NM(153), SITE(166411)); add(t257276, Value(w_105996)); }), Value(45.0)); set(self, NM(1450), t257277, SITE(166412)); t257277; });
return undefined;
}
// function 154973
Value w18506(const Call& c) { (void)c;   const Value H6_106279 = c.fn->held_()[0];  Value a2_106296 = c[0]; Value b_106297 = c[1]; 
return Value(({ Value t258396 = element(element(H6_106279, b_106297), 1.0); (num(t258396) - num(element(element(H6_106279, a2_106296), 1.0))); }));
}
// ring 155340
Value w18545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_106426 = c[0]; Value E2_106427 = c[1]; 
Value R5_106428 = get(c2_106426, NM(4026), SITE(168066)); double n3_106429 = std::ceil((num(R5_106428) * Jmin(3.4, num(({ Value t258946 = get(E2_106427, NM(703), SITE(168067)); add(t258946, Value((num(({ const Value t258945 = ({ Value t258941; t258941 = ({ const Value t258944 = ({ const Value t258942 = get(E2_106427, NM(694), SITE(168068)); ({ const Value t258943[] = {Value((-1.0))}; invoke(t258942, NM(54), SITE(168069), t258943, uint32_t(1)); }); }); if (t258944.none()) goto L258940; element(t258944, 0.0); }); L258940: t258941; }); truthy(t258945) ? t258945 : Value(0.0); })) * 0.55))); }))))); Value G21_106430 = ({ const Value t258947[] = {Value(n3_106429)}; construct(global(NM(549), SITE(168070)), t258947, uint32_t(1)); }); Value A3_106431 = ({ const Value t258948[] = {Value((double(i32(n3_106429) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(549), SITE(168071)), t258948, uint32_t(1)); }); Value b_106432 = ({ const Value t258949 = c2_106426; ({ const Value t258950[] = {Value(2.0), Value(n3_106429), R5_106428}; invoke(t258949, NM(4027), SITE(168072), t258950, uint32_t(3)); }); });
double sum5_106433 = 0.0;

(void)({ double t258952 = ({ double t258951 = (truthy(lengthOf(get(E2_106427, NM(694), SITE(168073)), SITE(168074))) ? 0.28 : 1.0); (t258951 * std::exp((((-6.9) * 0.012) / num(get(E2_106427, NM(703), SITE(168075)))))); }); f18546(Value(0.012), n3_106429, Value(t258952), (num(get(E2_106427, NM(703), SITE(168076))) / 6.9), 0.0, R5_106428, n3_106429, G21_106430); });
for (Walk t258953(get(E2_106427, NM(694), SITE(168077))); t258953.next();) { const Value t258954 = listOf(t258953.now()); Value at18_106446 = element(t258954, 0.0); Value k2_106447 = element(t258954, 1.0);
(void)({ double t258955 = (0.6 * num(R5_106428)); f18546(at18_106446, t258955, k2_106447, 0.05, (0.012 * num(R5_106428)), R5_106428, n3_106429, G21_106430); });
}
{ double i_106448 = 0.0;
for (; ({ double t258957 = i_106448; less(Value(t258957), lengthOf(A3_106431, SITE(168078)), 0); }); (i_106448 = (i_106448 + 1.0))) {
(void)({ double t258960 = i_106448; ({ const double t258959 = (1.0 - std::exp((({ double t258958 = ((-6.283) * num(get(E2_106427, NM(1610), SITE(168079)))); (t258958 * (1.0 - (((0.55 * i_106448) * 64.0) / n3_106429))); }) / num(R5_106428)))); put(A3_106431, Value(t258960), Value(t258959)); t258959; }); });
} }
{ double ch2_106449 = 0.0;
for (; (ch2_106449 < 2.0); (ch2_106449 = (ch2_106449 + 1.0))) {
{
Value x_106450 = ({ const Value t258962 = b_106432; ({ const Value t258963[] = {Value(ch2_106449)}; invoke(t258962, NM(4028), SITE(168080), t258963, uint32_t(1)); }); });
double y_106451 = 0.0; double z_106452 = 0.0; double r_106453 = double(i32((7919.0 * (ch2_106449 + 1.0))) | i32(0.0));
{ double i_106454 = 0.0;
for (; (i_106454 < n3_106429); (i_106454 = (i_106454 + 1.0))) {
{
(void)(r_106453 = double(i32((Jimul(r_106453, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_106455 = element(A3_106431, double(i32(i_106454) >> (u32(6.0) & 31)));
(void)(y_106451 = ({ double t258966 = y_106451; (t258966 + (num(a2_106455) * ({ double t258965 = (r_106453 / 2147483648.0); (t258965 - y_106451); }))); }));
(void)(z_106452 = ({ double t258968 = z_106452; (t258968 + (num(a2_106455) * ({ double t258967 = y_106451; (t258967 - z_106452); }))); }));
double v_106456 = ({ double t258969 = z_106452; (t258969 * num(element(G21_106430, i_106454))); });
(void)({ const double t258970 = v_106456; put(x_106450, Value(i_106454), Value(t258970)); t258970; });
(void)(sum5_106433 = (sum5_106433 + (v_106456 * v_106456)));
}
} }
}
} }
double k_106435 = (1.0 / std::sqrt((sum5_106433 / 2.0)));
{ double ch2_106457 = 0.0;
for (; (ch2_106457 < 2.0); (ch2_106457 = (ch2_106457 + 1.0))) {
{
Value x_106458 = ({ const Value t258972 = b_106432; ({ const Value t258973[] = {Value(ch2_106457)}; invoke(t258972, NM(4028), SITE(168081), t258973, uint32_t(1)); }); });
{ double i_106459 = 0.0;
for (; (i_106459 < n3_106429); (i_106459 = (i_106459 + 1.0))) {
(void)({ const Value t258975 = x_106458; const Value t258976 = Value(i_106459); const Value t258977 = element(t258975, t258976); const double t258978 = (num(t258977) * k_106435); put(t258975, t258976, Value(t258978)); t258978; });
} }
}
} }
return b_106432;
}
// function 155928
Value w18604(const Call& c) { (void)c;     Value r_106707 = c[0]; 
return (truthy(get(r_106707, NM(1292), SITE(168793))) ? ({ const Value t259738 = r_106707; invoke(t259738, NM(1293), SITE(168792), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 156039
Value w18630(const Call& c) { (void)c;   const Value files_106773 = c.fn->held_()[0]; const Value n3_106780 = c.fn->held_()[1];  Value e_106781 = c[0]; 
return ({ const Value t259987 = global(NM(2462), SITE(168980)); ({ const Value t259988[] = {TX(14555), element(files_106773, n3_106780), e_106781}; invoke(t259987, NM(32), SITE(168981), t259988, uint32_t(3)); }); });
}
// function 156076
Value w18638(const Call& c) { (void)c;   const Value n3_106802 = c.fn->held_()[0];  Value e_106803 = c[0]; 
return ({ const Value t260050 = global(NM(2462), SITE(169024)); ({ const Value t260051[] = {TX(14555), n3_106802, e_106803}; invoke(t260050, NM(32), SITE(169025), t260051, uint32_t(3)); }); });
}
// line10 156947
Value f18752(Value l_107243, Value n3_107244, Value c2_107245, double lw_107246, Value x_107211, Value P15_107226) { 
(void)({ const Value t261358 = c2_107245; set(x_107211, NM(179), t261358, SITE(170107)); t261358; });
(void)({ const double t261359 = lw_107246; set(x_107211, NM(183), Value(t261359), SITE(170108)); t261359; });
(void)({ const Value t261360 = TX(91); set(x_107211, NM(177), t261360, SITE(170109)); t261360; });
(void)({ const Value t261361 = x_107211; invoke(t261361, NM(180), SITE(170110), nullptr, uint32_t(0)); });
bool on13_107247 = false;
for (Walk t261362(l_107243); t261362.next();) { const Value t261363 = listOf(t261362.now()); Value r_107248 = element(t261363, 0.0); Value q2_107249 = element(t261363, 1.0);
{
Value p_107250 = ({ const Value t261364[] = {r_107248, (truthy(n3_107244) ? Value(f18751(q2_107249, r_107248)) : q2_107249), n3_107244}; call(P15_107226, undefined, t261364, uint32_t(3)); });
if (on13_107247) { (void)({ const Value t261365 = x_107211; ({ Arr* t261366 = array(1); spread(t261366, p_107250); const Value t261366r = invoke(t261365, NM(186), SITE(170111), t261366->a, uint32_t(t261366->n)); keep(t261366); t261366r; }); });
 } else { (void)({ const Value t261367 = x_107211; ({ Arr* t261368 = array(1); spread(t261368, p_107250); const Value t261368r = invoke(t261367, NM(187), SITE(170112), t261368->a, uint32_t(t261368->n)); keep(t261368); t261368r; }); });
 }
(void)(on13_107247 = true);
}
}
(void)({ const Value t261369 = x_107211; invoke(t261369, NM(184), SITE(170113), nullptr, uint32_t(0)); });
return undefined;
}
// hose 157122
Value w18764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107321 = c[0]; Value before2_107322 = c[1]; 
const Value t261539 = get(self, NM(188), SITE(170258)); needObject(t261539); Value k_107323 = get(t261539, NM(164), SITE(170259)); Value X_107324 = get(t261539, NM(114), SITE(170260)); Value g_107325 = get(get(self, NM(188), SITE(170261)), NM(8), SITE(170262)); Value A3_107326 = ({ Value t261540 = G.ART_1027; element(t261540, get(self, NM(141), SITE(170263))); }); Value E2_107327 = ({ Value t261542; t261542 = ({ const Value t261543 = get(A3_107326, NM(646), SITE(170264)); if (t261543.none()) goto L261541; element(t261543, 0.0); }); L261541: t261542; });
if ((!truthy(E2_107327) || equal(get(get(self, NM(2161), SITE(170265)), NM(57), SITE(170266)), TX(144)))) {
return undefined;
}
bool tall2_107328 = less(get(E2_107327, NM(8), SITE(170267)), Value(1.6), 1); bool side8_107329 = (!tall2_107328 && ({ Value t261544 = get(E2_107327, NM(7), SITE(170268)); less(t261544, add(get(A3_107326, NM(703), SITE(170269)), Value(0.5)), 1); })); double shake_107330 = (({ double t261545 = std::sin((num(get(self, NM(154), SITE(170270))) * 47.0)); (t261545 * num(get(self, NM(775), SITE(170271)))); }) * 0.5); double r_107332 = Jmax(5.0, (0.17 * num(k_107323)));
if (truthy(({ const Value t261546[] = {get(self, NM(141), SITE(170272))}; call(G.stubs_1981, undefined, t261546, uint32_t(1)); }))) {
{
if (truthy(before2_107322)) {
return undefined;
}
Value l_107344 = ({ const Value t261547[] = {get(self, NM(141), SITE(170273))}; call(G.pipesOf2_1980, undefined, t261547, uint32_t(1)); }); Value m3_107345 = ({ const Value t261548[] = {Value((num(({ Value t261551 = get(element(l_107344, 0.0), NM(7), SITE(170274)); add(t261551, get(({ const Value t261549 = l_107344; ({ const Value t261550[] = {Value((-1.0))}; invoke(t261549, NM(54), SITE(170275), t261550, uint32_t(1)); }); }), NM(7), SITE(170276))); })) / 2.0))}; call(X_107324, undefined, t261548, uint32_t(1)); }); double y2_107346 = (num(g_107325) - (1.36 * num(k_107323))); double b2_107347 = ({ double t261555 = ((({ Value t261554 = get(({ const Value t261552 = l_107344; ({ const Value t261553[] = {Value((-1.0))}; invoke(t261552, NM(54), SITE(170277), t261553, uint32_t(1)); }); }), NM(7), SITE(170278)); (num(t261554) - num(get(element(l_107344, 0.0), NM(7), SITE(170279)))); }) / 2.0) * num(k_107323)); (t261555 + (0.16 * num(k_107323))); });
(void)f18765(Value(function(w18767, "", 0, {x_107321, m3_107345, Value(y2_107346), k_107323, Value(shake_107330)}, 2)), (r_107332 * 1.3), x_107321, k_107323);
(void)({ const Value t261556 = TX(4163); set(x_107321, NM(27), t261556, SITE(170280)); t261556; });
(void)({ const Value t261557 = G.INK8_5132; set(x_107321, NM(179), t261557, SITE(170281)); t261557; });
(void)({ const double t261558 = 1.0; set(x_107321, NM(183), Value(t261558), SITE(170282)); t261558; });
(void)({ const Value t261559 = x_107321; invoke(t261559, NM(180), SITE(170283), nullptr, uint32_t(0)); });
(void)({ const Value t261560 = x_107321; ({ const Value t261561[] = {Value((num(m3_107345) - b2_107347)), Value(y2_107346)}; invoke(t261560, NM(187), SITE(170284), t261561, uint32_t(2)); }); });
(void)({ const Value t261562 = x_107321; ({ const Value t261563[] = {Value((num(m3_107345) - b2_107347)), Value((y2_107346 - (0.06 * num(k_107323))))}; invoke(t261562, NM(186), SITE(170285), t261563, uint32_t(2)); }); });
(void)({ const Value t261564 = x_107321; ({ const Value t261565[] = {Value((num(m3_107345) - (0.14 * num(k_107323)))), Value((y2_107346 - (0.36 * num(k_107323))))}; invoke(t261564, NM(186), SITE(170286), t261565, uint32_t(2)); }); });
(void)({ const Value t261566 = x_107321; ({ const Value t261567[] = {add(m3_107345, Value((0.14 * num(k_107323)))), Value((y2_107346 - (0.36 * num(k_107323))))}; invoke(t261566, NM(186), SITE(170287), t261567, uint32_t(2)); }); });
(void)({ const Value t261568 = x_107321; ({ const Value t261569[] = {add(m3_107345, Value(b2_107347)), Value((y2_107346 - (0.06 * num(k_107323))))}; invoke(t261568, NM(186), SITE(170288), t261569, uint32_t(2)); }); });
(void)({ const Value t261570 = x_107321; ({ const Value t261571[] = {add(m3_107345, Value(b2_107347)), Value(y2_107346)}; invoke(t261570, NM(186), SITE(170289), t261571, uint32_t(2)); }); });
(void)({ const Value t261572 = x_107321; invoke(t261572, NM(185), SITE(170290), nullptr, uint32_t(0)); });
(void)({ const Value t261573 = x_107321; invoke(t261573, NM(182), SITE(170291), nullptr, uint32_t(0)); });
(void)({ const Value t261574 = x_107321; invoke(t261574, NM(184), SITE(170292), nullptr, uint32_t(0)); });
(void)({ const Value t261575 = TX(14606); set(x_107321, NM(27), t261575, SITE(170293)); t261575; });
(void)({ const Value t261576 = x_107321; ({ const Value t261577[] = {Value((num(m3_107345) - b2_107347)), Value((y2_107346 - (0.06 * num(k_107323)))), Value((2.0 * b2_107347)), Value((0.06 * num(k_107323)))}; invoke(t261576, NM(46), SITE(170294), t261577, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side8_107329), before2_107322)) {
return undefined;
}
if (side8_107329) {
{
double d_107348 = (({ Value t261578 = get(E2_107327, NM(7), SITE(170295)); less(t261578, add(get(element(get(A3_107326, NM(597), SITE(170296)), 0.0), NM(158), SITE(170297)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_107349 = ({ Value t261580 = ({ const Value t261579[] = {get(E2_107327, NM(7), SITE(170298))}; call(X_107324, undefined, t261579, uint32_t(1)); }); (num(t261580) - ((0.1 * d_107348) * num(k_107323))); }); double y2_107350 = (num(g_107325) - (num(get(E2_107327, NM(8), SITE(170299))) * num(k_107323)));
(void)f18765(Value(function(w18768, "", 0, {x_107321, Value(a3_107349), Value(d_107348), k_107323, Value(y2_107350), Value(shake_107330), g_107325}, 2)), (r_107332 * 0.85), x_107321, k_107323);
(void)f18766(Value(a3_107349), y2_107350, ((d_107348 > 0.0) ? 0.0 : M_PI), x_107321, k_107323, r_107332);
(void)({ const Value t261581 = TX(14107); set(x_107321, NM(27), t261581, SITE(170300)); t261581; });
(void)({ const Value t261582 = G.INK8_5132; set(x_107321, NM(179), t261582, SITE(170301)); t261582; });
(void)({ const Value t261583 = x_107321; invoke(t261583, NM(180), SITE(170302), nullptr, uint32_t(0)); });
(void)({ const Value t261584 = x_107321; ({ const Value t261585[] = {Value((a3_107349 - (((d_107348 > 0.0) ? 0.5 : (-0.22)) * num(k_107323)))), Value((num(g_107325) - (0.05 * num(k_107323)))), Value((0.28 * num(k_107323))), Value((0.06 * num(k_107323)))}; invoke(t261584, NM(245), SITE(170303), t261585, uint32_t(4)); }); });
(void)({ const Value t261586 = x_107321; invoke(t261586, NM(182), SITE(170304), nullptr, uint32_t(0)); });
(void)({ const Value t261587 = x_107321; invoke(t261587, NM(184), SITE(170305), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_107328) {
{
Value a3_107351 = ({ const Value t261588[] = {get(E2_107327, NM(7), SITE(170306))}; call(X_107324, undefined, t261588, uint32_t(1)); }); double y2_107352 = (num(g_107325) - (num(add(get(E2_107327, NM(8), SITE(170307)), Value(0.14))) * num(k_107323)));
(void)f18765(Value(function(w18769, "", 0, {x_107321, a3_107351, Value(y2_107352), k_107323, Value(shake_107330)}, 2)), (r_107332 * 1.3), x_107321, k_107323);
(void)f18766(a3_107351, y2_107352, ((-M_PI) / 2.0), x_107321, k_107323, r_107332);
return undefined;
}
}
double a2_107334 = ({ Value t261591 = ({ const Value t261589[] = {Value(({ Value t261590 = get(E2_107327, NM(7), SITE(170308)); Jmin(num(t261590), num(get(A3_107326, NM(703), SITE(170309)))); }))}; call(X_107324, undefined, t261589, uint32_t(1)); }); (num(t261591) - (0.1 * num(k_107323))); }); double y_107335 = (num(g_107325) - (num(get(E2_107327, NM(8), SITE(170310))) * num(k_107323))); double b_107336 = (a2_107334 - (0.72 * num(k_107323)));
(void)f18765(Value(function(w18770, "", 0, {x_107321, Value(a2_107334), k_107323, Value(y_107335), Value(b_107336), Value(shake_107330)}, 2)), r_107332, x_107321, k_107323);
(void)({ const Value t261592 = G.STEEL11_5135; set(x_107321, NM(179), t261592, SITE(170311)); t261592; });
(void)({ const double t261593 = Jmax(1.2, (0.035 * num(k_107323))); set(x_107321, NM(183), Value(t261593), SITE(170312)); t261593; });
(void)({ const Value t261594 = x_107321; invoke(t261594, NM(180), SITE(170313), nullptr, uint32_t(0)); });
(void)({ const Value t261595 = x_107321; ({ const Value t261596[] = {Value((a2_107334 - (0.17 * num(k_107323)))), Value((y_107335 + (0.05 * num(k_107323))))}; invoke(t261595, NM(187), SITE(170314), t261596, uint32_t(2)); }); });
(void)({ const Value t261597 = x_107321; ({ const Value t261598[] = {Value((a2_107334 - (0.17 * num(k_107323)))), Value((num(g_107325) - 1.0))}; invoke(t261597, NM(186), SITE(170315), t261598, uint32_t(2)); }); });
(void)({ const Value t261599 = x_107321; ({ const Value t261600[] = {Value((a2_107334 - (0.32 * num(k_107323)))), Value((num(g_107325) - 1.0))}; invoke(t261599, NM(187), SITE(170316), t261600, uint32_t(2)); }); });
(void)({ const Value t261601 = x_107321; ({ const Value t261602[] = {Value((a2_107334 - (0.02 * num(k_107323)))), Value((num(g_107325) - 1.0))}; invoke(t261601, NM(186), SITE(170317), t261602, uint32_t(2)); }); });
(void)({ const Value t261603 = x_107321; invoke(t261603, NM(184), SITE(170318), nullptr, uint32_t(0)); });
(void)f18766(Value(a2_107334), y_107335, 0.0, x_107321, k_107323, r_107332);
return undefined;
}
// function 157190
Value w18768(const Call& c) { (void)c;   const Value x_107321 = c.fn->held_()[0]; const double a3_107349 = num(c.fn->held_()[1]); const double d_107348 = num(c.fn->held_()[2]); const Value k_107323 = c.fn->held_()[3]; const double y2_107350 = num(c.fn->held_()[4]); const double shake_107330 = num(c.fn->held_()[5]); const Value g_107325 = c.fn->held_()[6];   
(void)({ const Value t261650 = x_107321; invoke(t261650, NM(180), SITE(170352), nullptr, uint32_t(0)); });
(void)({ const Value t261651 = x_107321; ({ const Value t261652[] = {Value((a3_107349 - ((0.16 * d_107348) * num(k_107323)))), Value(y2_107350)}; invoke(t261651, NM(187), SITE(170353), t261652, uint32_t(2)); }); });
(void)({ const Value t261653 = x_107321; ({ const Value t261654[] = {Value((a3_107349 - ((0.36 * d_107348) * num(k_107323)))), Value((y2_107350 + shake_107330)), Value((a3_107349 - ((0.36 * d_107348) * num(k_107323)))), Value((num(g_107325) - (0.02 * num(k_107323))))}; invoke(t261653, NM(243), SITE(170354), t261654, uint32_t(4)); }); });
return undefined;
}
// function 157881
Value w18838(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_107668 = c.fn->held_()[0]; const double li_107715 = num(c.fn->held_()[1]); const double hz_107714 = num(c.fn->held_()[2]);  Value q2_107722 = c[0]; 
return ({ const Value t262849[] = {({ const Value t262850[] = {({ const Value t262851 = L5_107668; ({ const Value t262852[] = {q2_107722}; invoke(t262851, NM(297), SITE(171370), t262852, uint32_t(1)); }); }), q2_107722, Value((0.3 * li_107715))}; call(G.mixc2_2024, undefined, t262850, uint32_t(3)); }), get(L5_107668, NM(303), SITE(171371)), Value(hz_107714)}; call(G.mixc2_2024, undefined, t262849, uint32_t(3)); });
}
// q_ 158022
double f18864(Value v_107851) { 
return (Jround((num(v_107851) / 10.0)) * 10.0);
}
Value w18864(const Call& c) { (void)c;  return Value(f18864(c[0])); }
// bk 158326
Value w18900(const Call& c) { (void)c;   const Value x_108091 = c.fn->held_()[0]; const Value m3_108093 = c.fn->held_()[1]; const Value y_108092 = c.fn->held_()[2];  Value a2_108106 = c[0]; Value b_108107 = c[1]; 
return listed({add(x_108091, Value((num(add(a2_108106, Value(0.3))) * num(m3_108093)))), Value((num(y_108092) - (num(b_108107) * num(m3_108093))))});
}
// keepRight 159067
Value w18963(const Call& c) { Globals& G = *now_; (void)c;     Value D10_108372 = c[0]; Value T6_108373 = c[1]; Value v_108374 = c[2]; 
Value f3_108375 = get(D10_108372, NM(478), SITE(172380));
(void)({ const Value t264096 = ({ const bool t264095 = !truthy(get(D10_108372, NM(419), SITE(172381))); !t264095 ? Value(t264095) : ({ const bool t264094 = less(get(T6_108373, NM(590), SITE(172382)), Value(0.7), 1); t264094 ? Value(t264094) : ({ const bool t264093 = less(get(T6_108373, NM(590), SITE(172383)), Value(0.2), 1); !t264093 ? Value(t264093) : ({ const Value t264091 = get(T6_108373, NM(204), SITE(172384)); ({ const Value t264092[] = {Value(function(w18964, "", 1, {T6_108373, v_108374}, 2))}; invoke(t264091, NM(56), SITE(172385), t264092, uint32_t(1)); }); }); }); }); }); set(D10_108372, NM(1247), t264096, SITE(172386)); t264096; });
if (truthy(({ const Value t264099 = ({ const Value t264097 = get(D10_108372, NM(1247), SITE(172387)); !truthy(t264097) ? t264097 : get(D10_108372, NM(391), SITE(172388)); }); !truthy(t264099) ? t264099 : Value(({ Value t264098 = get(f3_108375, NM(3835), SITE(172389)); less(t264098, Value(Jmax(6.0, (num(v_108374) * 0.3))), 0); })); }))) {
(void)({ const Value t264100 = D10_108372; invoke(t264100, NM(461), SITE(172390), nullptr, uint32_t(0)); });
}
(void)({ const Value t264105 = ({ const bool t264104 = less(v_108374, Value(0.0), 1); !t264104 ? Value(t264104) : (truthy(get(D10_108372, NM(419), SITE(172397))) ? Value((less(get(D10_108372, NM(742), SITE(172391)), Value(2.6), 0) && ({ Value t264101 = get(f3_108375, NM(12), SITE(172392)); less(t264101, get(G.STOP_824, NM(543), SITE(172393)), 1); }))) : ({ const Value t264103 = get(D10_108372, NM(391), SITE(172394)); !truthy(t264103) ? t264103 : Value((equal(get(f3_108375, NM(559), SITE(172395)), TX(243)) || ({ Value t264102 = get(f3_108375, NM(3835), SITE(172396)); less(t264102, Value((num(v_108374) * 12.0)), 0); }))); })); }); set(T6_108373, NM(1102), t264105, SITE(172398)); t264105; });
(void)({ const Value t264106 = (truthy(get(D10_108372, NM(419), SITE(172402))) ? (less(get(D10_108372, NM(742), SITE(172399)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T6_108373, NM(1102), SITE(172401))) ? Value(Jmax(0.0, num(get(f3_108375, NM(3835), SITE(172400))))) : ({ 0.0; undefined; }))); set(T6_108373, NM(110), t264106, SITE(172403)); t264106; });
if (truthy(get(T6_108373, NM(1102), SITE(172404)))) {
{
(void)({ const bool t264107 = false; set(T6_108373, NM(12), Value(t264107), SITE(172405)); t264107; });
(void)({ const double t264108 = 0.0; set(T6_108373, NM(1089), Value(t264108), SITE(172406)); t264108; });
(void)({ const double t264109 = 0.0; set(get(T6_108373, NM(1508), SITE(172407)), NM(558), Value(t264109), SITE(172408)); t264109; });
}
}
if (!truthy(({ const Value t264111 = get(T6_108373, NM(1102), SITE(172409)); !truthy(t264111) ? t264111 : ({ const Value t264110 = get(D10_108372, NM(419), SITE(172410)); truthy(t264110) ? t264110 : Value(less(get(f3_108375, NM(3835), SITE(172411)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_108376 = null;
for (Walk t264112(get(T6_108373, NM(204), SITE(172412))); t264112.next();) { Value o_108378 = t264112.now();
if (((((less(get(o_108378, NM(145), SITE(172413)), Value(0.0), 1) && !truthy(get(o_108378, NM(562), SITE(172414)))) && less(get(o_108378, NM(54), SITE(172415)), Value(0.6), 0)) && less(get(o_108378, NM(54), SITE(172416)), Value((-1.3)), 1)) && ({ Value t264113 = get(o_108378, NM(78), SITE(172417)); less(t264113, get(T6_108373, NM(78), SITE(172418)), 1); }))) {
{
double d_108379 = ({ double t264116 = ({ Value t264114 = get(o_108378, NM(78), SITE(172419)); (num(t264114) - num(get(T6_108373, NM(78), SITE(172420)))); }); (t264116 - (num(({ Value t264115 = get(o_108378, NM(59), SITE(172421)); add(t264115, get(T6_108373, NM(59), SITE(172422))); })) / 2.0)); });
if (((d_108379 < 90.0) && (!truthy(r_108376) || less(Value(d_108379), get(r_108376, NM(248), SITE(172423)), 0)))) {
(void)(r_108376 = made(SHAPE(2616), {Value(d_108379), get(o_108378, NM(188), SITE(172424))}));
}
}
}
}
return r_108376;
}
// constructor 159608
Value w19002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t264800 = 0.0; set(self, NM(1494), Value(t264800), SITE(173126)); t264800; });
return self;
}
// busy 159681
Value w19011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(2298), SITE(173202)), Value(4.0), 0));
}
// air 159755
Value w19018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108630 = c[0]; Value ours3_108631 = c[1]; 
Value P15_108632 = ({ const Value t264989 = self; Value t264988 = get(t264989, NM(832), SITE(173314)); if (!truthy(t264988)) { t264988 = construct(global(NM(439), SITE(173316)), nullptr, uint32_t(0)); set(t264989, NM(832), t264988, SITE(173315)); } t264988; }); Value out10_108633 = ({ const Value t264991 = self; Value t264990 = get(t264991, NM(1709), SITE(173317)); if (!truthy(t264990)) { t264990 = Value(array()); set(t264991, NM(1709), t264990, SITE(173318)); } t264990; });
(void)({ const double t264992 = 0.0; set(out10_108633, NM(55), Value(t264992), SITE(173319)); t264992; });

(void)f19019(TX(986), get(ours3_108631, NM(57), SITE(173320)), TX(402), ours3_108631, P15_108632, dt_108630, out10_108633);
for (Walk t264993(get(self, NM(1503), SITE(173321))); t264993.next();) { Value o_108642 = t264993.now();
if (truthy(o_108642)) {
(void)({ Value t264996 = get(o_108642, NM(50), SITE(173322)); Value t264997 = get(o_108642, NM(164), SITE(173323)); Value t264998 = get(o_108642, NM(297), SITE(173324)); f19019(t264996, t264997, t264998, made(SHAPE(2624), {get(o_108642, NM(78), SITE(173325)), Value(({ Value t264994 = get(o_108642, NM(54), SITE(173326)); (num(t264994) * G.LANE_268); })), get(o_108642, NM(188), SITE(173327)), ({ const Value t264995 = get(o_108642, NM(1137), SITE(173328)); truthy(t264995) ? t264995 : Value(0.0); }), Value((less(get(o_108642, NM(2006), SITE(173330)), Value(30.0), 0) ? (1.0 - (num(get(o_108642, NM(2006), SITE(173329))) / 30.0)) : 0.0)), Value(equal(get(o_108642, NM(2323), SITE(173331)), TX(2903)))}), P15_108632, dt_108630, out10_108633); });
}
}
(void)({ const Value t264999 = out10_108633; set(get(self, NM(571), SITE(173332)), NM(531), t264999, SITE(173333)); t264999; });
return out10_108633;
}
// leave 160000
Value w19041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_108722 = get(self, NM(571), SITE(173609));
if (!truthy(T6_108722)) {
return undefined;
}
(void)eraseName(T6_108722, NM(2491));
(void)eraseName(T6_108722, NM(441));
(void)({ const Value t265278 = null; set(T6_108722, NM(531), t265278, SITE(173610)); t265278; });
if (truthy(get(get(self, NM(3771), SITE(173611)), NM(2161), SITE(173612)))) {
(void)({ const double t265279 = 0.0; set(get(get(self, NM(3771), SITE(173613)), NM(2161), SITE(173614)), NM(1137), Value(t265279), SITE(173615)); t265279; });
}
(void)({ Value t265281; t265281 = ({ const Value t265282 = get(self, NM(595), SITE(173616)); if (t265282.none()) goto L265280; invoke(t265282, NM(1102), SITE(173617), nullptr, uint32_t(0)); }); L265280: t265281; });
(void)({ const Value t265283 = null; set(self, NM(595), t265283, SITE(173618)); t265283; });
(void)({ const double t265284 = 0.0; set(T6_108722, NM(1570), Value(t265284), SITE(173619)); t265284; });
(void)({ const double t265285 = 0.0; set(T6_108722, NM(2937), Value(t265285), SITE(173620)); t265285; });
(void)({ const bool t265286 = false; set(get(T6_108722, NM(1508), SITE(173621)), NM(2003), Value(t265286), SITE(173622)); t265286; });
(void)({ const Value t265287 = null; set(self, NM(571), t265287, SITE(173623)); t265287; });
(void)({ const Value t265288 = null; set(get(T6_108722, NM(1508), SITE(173624)), NM(164), t265288, SITE(173625)); t265288; });
(void)({ Value t265292 = get(T6_108722, NM(1508), SITE(173628)); ({ const double t265291 = Jmax(0.0, ({ double t265290 = (num(({ const Value t265289 = get(T6_108722, NM(1504), SITE(173626)); truthy(t265289) ? t265289 : Value(1.0); })) - 1.0); Jmin(t265290, Jround(num(get(T6_108722, NM(590), SITE(173627))))); })); set(t265292, NM(204), Value(t265291), SITE(173629)); t265291; }); });
(void)({ const double t265293 = (less(get(T6_108722, NM(590), SITE(173630)), Value((-0.35)), 0) ? 1.0 : 0.0); set(T6_108722, NM(1432), Value(t265293), SITE(173631)); t265293; });
(void)({ const bool t265294 = less(get(T6_108722, NM(590), SITE(173632)), Value(0.5), 1); set(T6_108722, NM(12), Value(t265294), SITE(173633)); t265294; });
return undefined;
}
// reach 160874
Value w19122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109016 = c[0]; Value q2_109017 = c[1]; 
Value T6_109018 = ({ const Value t266499 = get(self, NM(150), SITE(174903)); !truthy(t266499) ? t266499 : get(({ const Value t266498[] = {get(self, NM(150), SITE(174904))}; call(G.liveOf_2204, undefined, t266498, uint32_t(1)); }), NM(785), SITE(174905)); }); double ds_109019 = (num(v_109016) * num(q2_109017));
if (truthy(({ const Value t266501 = ({ const bool t266500 = !truthy(T6_109018); t266500 ? Value(t266500) : get(self, NM(590), SITE(174906)); }); truthy(t266501) ? t266501 : Value(!truthy(ds_109019)); }))) {
return Value(ds_109019);
}
Value S37_109020 = get(T6_109018, NM(1147), SITE(174907)); Value r_109021 = ({ const Value t266502 = S37_109020; ({ const Value t266503[] = {get(self, NM(1864), SITE(174908)), Value(ds_109019), v_109016}; invoke(t266502, NM(1112), SITE(174909), t266503, uint32_t(3)); }); }); Value h4_109022 = get(S37_109020, NM(1031), SITE(174910));
if (truthy(h4_109022)) {
{
(void)({ const Value t266504 = null; set(S37_109020, NM(1031), t266504, SITE(174911)); t266504; });
(void)({ const Value t266505 = get(self, NM(3778), SITE(174912)); ({ const Value t266506[] = {TX(2972), made(SHAPE(1179), {Value(143.0), get(h4_109022, NM(188), SITE(174913))})}; invoke(t266505, NM(2494), SITE(174914), t266506, uint32_t(2)); }); });
(void)({ const Value t266507 = get(self, NM(1451), SITE(174915)); ({ const Value t266508[] = {Value((1.2 + Jmin(1.0, (num(get(h4_109022, NM(188), SITE(174916))) / 10.0))))}; invoke(t266507, NM(1031), SITE(174917), t266508, uint32_t(1)); }); });
if (truthy(get(self, NM(2145), SITE(174918)))) {
(void)({ const double t266509 = 0.5; set(get(self, NM(2145), SITE(174919)), NM(1430), Value(t266509), SITE(174920)); t266509; });
}
}
} else {
if (!equal(r_109021, Value(ds_109019))) {
(void)({ const Value t266510 = get(self, NM(3778), SITE(174921)); ({ const Value t266511[] = {TX(2972), made(SHAPE(1179), {Value(143.0), Value(0.0)})}; invoke(t266510, NM(2494), SITE(174922), t266511, uint32_t(2)); }); });
}
}
return r_109021;
}
// car 161381
Value w19158(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_109236 = c.fn->held_()[0]; const Value w_109234 = c.fn->held_()[1]; const Value H6_109246 = c.fn->held_()[2];  Value c2_109318 = c[0]; Value px3_109319 = c[1]; Value py2_109320 = c[2]; Value k_109321 = c[3]; Value pitch_109322 = c[4]; Value now4_109323 = c[5]; 
double half6_109324 = (({ Value t267963 = get(element(G.ART_1027, i_109236), NM(752), SITE(176823)); (num(t267963) - num(get(element(G.ART_1027, i_109236), NM(703), SITE(176824)))); }) / 2.0); Value sc_109325 = get(self, NM(2161), SITE(176825));
(void)({ const Value t267964 = c2_109318; invoke(t267964, NM(35), SITE(176826), nullptr, uint32_t(0)); });
(void)({ const Value t267965 = c2_109318; ({ const Value t267966[] = {px3_109319, py2_109320}; invoke(t267965, NM(201), SITE(176827), t267966, uint32_t(2)); }); });
(void)({ const Value t267967 = c2_109318; ({ const Value t267968[] = {Value((-num(pitch_109322)))}; invoke(t267967, NM(629), SITE(176828), t267968, uint32_t(1)); }); });
(void)({ const Value t267969 = c2_109318; ({ const Value t267970[] = {Value((-num(px3_109319))), Value((-num(py2_109320)))}; invoke(t267969, NM(201), SITE(176829), t267970, uint32_t(2)); }); });
Value o2_109326 = made(SHAPE(2438), {Value(function(w19159, "X", 1, {px3_109319, Value(half6_109324), k_109321, self}, 2)), py2_109320, k_109321, w_109234, H6_109246});
Value mo_109327 = get(self, NM(1451), SITE(176830)); Value A3_109328 = element(G.ART_1027, i_109236);
if (truthy(get(mo_109327, NM(132), SITE(176831)))) {
(void)({ const Value t267971 = mo_109327; ({ const Value t267972[] = {c2_109318, px3_109319, py2_109320, k_109321, lengthOf(A3_109328, SITE(176832)), ({ const Value t267973 = self; invoke(t267973, NM(289), SITE(176833), nullptr, uint32_t(0)); })}; invoke(t267971, NM(703), SITE(176834), t267972, uint32_t(6)); }); });
}
(void)({ Value t267975 = get(sc_109325, NM(2027), SITE(176836)); ({ const bool t267974 = !truthy(get(self, NM(4125), SITE(176835))); set(t267975, NM(681), Value(t267974), SITE(176837)); t267974; }); });
(void)({ const Value t267976 = sc_109325; ({ const Value t267977[] = {c2_109318, o2_109326}; invoke(t267976, NM(1494), SITE(176838), t267977, uint32_t(2)); }); });
(void)({ const Value t267978 = sc_109325; ({ const Value t267979[] = {c2_109318, o2_109326, made(SHAPE(2681), {({ const Value t267980 = self; invoke(t267980, NM(289), SITE(176839), nullptr, uint32_t(0)); }), Value(less(({ Value t267982; t267982 = ({ const Value t267983 = get(self, NM(288), SITE(176840)); if (t267983.none()) goto L267981; get(t267983, NM(704), SITE(176841)); }); L267981: t267982; }), Value(0.05), 1)), ({ const Value t267984 = get(now4_109323, NM(269), SITE(176842)); truthy(t267984) ? t267984 : get(G.C_30, NM(39), SITE(176843)); }), get(now4_109323, NM(313), SITE(176844)), get(now4_109323, NM(225), SITE(176845)), get(mo_109327, NM(747), SITE(176846)), get(mo_109327, NM(496), SITE(176847))})}; invoke(t267978, NM(1099), SITE(176848), t267979, uint32_t(3)); }); });
if (truthy(({ const Value t267985 = get(mo_109327, NM(132), SITE(176849)); !truthy(t267985) ? t267985 : get(self, NM(491), SITE(176850)); }))) {
(void)({ const Value t267986 = mo_109327; ({ const Value t267987[] = {c2_109318, px3_109319, py2_109320, k_109321, lengthOf(A3_109328, SITE(176851)), get(A3_109328, NM(42), SITE(176852)), get(self, NM(1864), SITE(176853))}; invoke(t267986, NM(4129), SITE(176854), t267987, uint32_t(7)); }); });
}
(void)({ const Value t267988 = sc_109325; ({ const Value t267989[] = {c2_109318, o2_109326}; invoke(t267988, NM(387), SITE(176855), t267989, uint32_t(2)); }); });
(void)({ const Value t267990 = c2_109318; invoke(t267990, NM(40), SITE(176856), nullptr, uint32_t(0)); });
return undefined;
}
// function 161626
Value w19194(const Call& c) { (void)c;   const Value x_109233 = c.fn->held_()[0];  Value s2_109446 = c[0]; Value q3_109447 = c[1]; 
return add(add(s2_109446, f19190(q3_109447, x_109233)), Value(7.0));
}
// mix16 162113
Value w19234(const Call& c) { (void)c;     Value a2_109657 = c[0]; Value b_109658 = c[1]; Value u_109659 = c[2]; 
return add(a2_109657, Value(((num(b_109658) - num(a2_109657)) * num(u_109659))));
}
// function 162248
Value w19262(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_109708 = c[0]; Value i_109709 = c[1]; 
return ({ const Value t268680 = get(u_109708, NM(18), SITE(177392)); ({ const Value t268681[] = {TX(2519), Value(equal(i_109709, get(self, NM(2083), SITE(177393))))}; invoke(t268680, NM(19), SITE(177394), t268681, uint32_t(2)); }); });
}
// feet 162862
Value w19322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109968 = c[0]; Value dt_109969 = c[1]; Value side8_109970 = c[2]; 
for (Walk t269387(listed({TX(5076), TX(5163)})); t269387.next();) { Value n3_109971 = t269387.now();
{
Value v_109972 = ({ const Value t269388 = self; ({ const Value t269389[] = {p_109968, n3_109971, dt_109969}; invoke(t269388, NM(4163), SITE(178032), t269389, uint32_t(3)); }); });
if (((std::fabs((num(v_109972) - num(({ const Value t269390 = element(get(self, NM(188), SITE(178033)), n3_109971); truthy(t269390) ? t269390 : Value(0.0); })))) > 0.004) || (!equal(v_109972, element(get(self, NM(188), SITE(178034)), n3_109971)) && (equal(v_109972, Value(0.0)) || equal(v_109972, Value(1.0)))))) {
{
(void)({ const Value t269391 = v_109972; put(get(self, NM(188), SITE(178035)), n3_109971, t269391); t269391; });
(void)({ const Value t269392 = get(self, NM(203), SITE(178036)); ({ const Value t269393[] = {n3_109971, v_109972}; invoke(t269392, NM(760), SITE(178037), t269393, uint32_t(2)); }); });
}
}
}
}
{
Value v_109973 = ({ const Value t269394[] = {Value(((num(({ const Value t269395 = global(NM(14), SITE(178038)); ({ Arr* t269396 = array(2); t269396->push(Value(0.0)); spread(t269396, ({ const Value t269400 = ({ const Value t269398 = ({ const Value t269397[] = {get(get(self, NM(16), SITE(178039)), NM(1508), SITE(178040))}; call(G.codes_5299, undefined, t269397, uint32_t(1)); }); ({ const Value t269399[] = {side8_109970}; invoke(t269398, NM(53), SITE(178041), t269399, uint32_t(1)); }); }); ({ const Value t269401[] = {Value(function(w19323, "", 1, {p_109968, self}, 2))}; invoke(t269400, NM(16), SITE(178042), t269401, uint32_t(1)); }); })); const Value t269396r = invoke(t269395, NM(251), SITE(178043), t269396->a, uint32_t(t269396->n)); keep(t269396); t269396r; }); })) - 0.12) / 0.8))}; call(G.clamp34_5308, undefined, t269394, uint32_t(1)); });
if (((std::fabs((num(v_109973) - num(({ const Value t269402 = get(get(self, NM(188), SITE(178044)), NM(1508), SITE(178045)); truthy(t269402) ? t269402 : Value(0.0); })))) > 0.02) || (!equal(v_109973, ({ const Value t269403 = get(get(self, NM(188), SITE(178046)), NM(1508), SITE(178047)); truthy(t269403) ? t269403 : Value(0.0); })) && (equal(v_109973, Value(0.0)) || equal(v_109973, Value(1.0)))))) {
{
(void)({ const Value t269404 = v_109973; set(get(self, NM(188), SITE(178048)), NM(1508), t269404, SITE(178049)); t269404; });
(void)({ const Value t269405 = get(self, NM(203), SITE(178050)); ({ const Value t269406[] = {TX(4892), v_109973}; invoke(t269405, NM(760), SITE(178051), t269406, uint32_t(2)); }); });
}
}
}
{
Value r_109975 = ({ const Value t269407 = self; ({ const Value t269408[] = {p_109968, get(get(self, NM(16), SITE(178052)), NM(2096), SITE(178053))}; invoke(t269407, NM(1731), SITE(178054), t269408, uint32_t(2)); }); }); Value v_109976 = (less(r_109975, Value(0.97), 1) ? Value(1.0) : ({ const Value t269409[] = {({ const Value t269410[] = {Value(((num(r_109975) - 0.06) / 0.9))}; call(G.clamp34_5308, undefined, t269410, uint32_t(1)); })}; call(G.clutch2_5306, undefined, t269409, uint32_t(1)); }));
if (((std::fabs((num(v_109976) - num(({ const Value t269411 = get(get(self, NM(188), SITE(178055)), NM(2096), SITE(178056)); truthy(t269411) ? t269411 : Value(0.0); })))) > 0.008) || (!equal(v_109976, ({ const Value t269412 = get(get(self, NM(188), SITE(178057)), NM(2096), SITE(178058)); truthy(t269412) ? t269412 : Value(0.0); })) && (equal(v_109976, Value(0.0)) || equal(v_109976, Value(1.0)))))) {
{
(void)({ const Value t269413 = v_109976; set(get(self, NM(188), SITE(178059)), NM(2096), t269413, SITE(178060)); t269413; });
(void)({ const Value t269414 = get(self, NM(203), SITE(178061)); ({ const Value t269415[] = {TX(2969), v_109976}; invoke(t269414, NM(760), SITE(178062), t269415, uint32_t(2)); }); });
}
}
}
return undefined;
}
// step 163818
Value w19383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110180 = c[0]; Value H6_110181 = c[1]; 
Value X_110182 = get(self, NM(1443), SITE(178520)); double x_110183 = ({ Value t269991 = get(self, NM(78), SITE(178521)); (num(t269991) - num(get(X_110182, NM(129), SITE(178522)))); }); Value v_110184 = get(self, NM(188), SITE(178523));
if (truthy(get(self, NM(590), SITE(178524)))) {
return ({ const Value t269992 = self; ({ const Value t269993[] = {dt_110180, ({ const Value t269994 = X_110182; ({ const Value t269995[] = {Value(x_110183)}; invoke(t269994, NM(164), SITE(178525), t269995, uint32_t(1)); }); })}; invoke(t269992, NM(574), SITE(178526), t269993, uint32_t(2)); }); });
}
if (!truthy(get(H6_110181, NM(1089), SITE(178527)))) {
{
(void)({ const double t269997 = ({ const double t269996 = 0.0; set(self, NM(808), Value(t269996), SITE(178528)); t269996; }); set(self, NM(188), Value(t269997), SITE(178529)); t269997; });
return undefined;
}
}
(void)({ const Value t269998 = self; const Value t270000 = get(t269998, NM(2481), SITE(178530)); const Value t270001 = add(t270000, dt_110180); set(t269998, NM(2481), t270001, SITE(178531)); t270001; });
if (({ Value t270002 = get(self, NM(2481), SITE(178532)); less(t270002, get(self, NM(2960), SITE(178533)), 0); })) {
return undefined;
}
if ((less(get(self, NM(4173), SITE(178534)), Value(0.0), 1) && (({ const Value t270003 = self; const Value t270005 = get(t270003, NM(4173), SITE(178535)); const double t270006 = (num(t270005) - num(dt_110180)); set(t270003, NM(4173), Value(t270006), SITE(178536)); t270006; }) <= 0.0))) {
(void)({ const Value t270007 = TX(2); set(self, NM(2166), t270007, SITE(178537)); t270007; });
}
if (less(get(self, NM(4174), SITE(178538)), Value(0.0), 1)) {
(void)({ const Value t270008 = self; const Value t270010 = get(t270008, NM(4174), SITE(178539)); const double t270011 = (num(t270010) - num(dt_110180)); set(t270008, NM(4174), Value(t270011), SITE(178540)); t270011; });
}
if ((({ const Value t270012 = self; const Value t270014 = get(t270012, NM(3047), SITE(178541)); const double t270015 = (num(t270014) - num(dt_110180)); set(t270012, NM(3047), Value(t270015), SITE(178542)); t270015; }) <= 0.0)) {
{
(void)({ const Value t270016 = self; const Value t270018 = get(t270016, NM(3047), SITE(178543)); const Value t270019 = add(t270018, Value((1.0 / num(get(get(self, NM(804), SITE(178544)), NM(2645), SITE(178545)))))); set(t270016, NM(3047), t270019, SITE(178546)); t270019; });
(void)({ const Value t270020 = self; ({ const Value t270021[] = {H6_110181, Value(x_110183), v_110184}; invoke(t270020, NM(4179), SITE(178547), t270021, uint32_t(3)); }); });
}
}
Value k_110185 = ({ const Value t270022 = X_110182; ({ const Value t270023[] = {Value(x_110183)}; invoke(t270022, NM(164), SITE(178548), t270023, uint32_t(1)); }); }); double late3_110186 = (equal(get(self, NM(2166), SITE(178549)), TX(3520)) ? (-0.22) : 0.1); double g_110187 = ({ const double t270026 = ({ Value t270025 = get(H6_110181, NM(2311), SITE(178550)); (num(t270025) * (less(get(H6_110181, NM(1579), SITE(178552)), Value(0.6), 1) ? (1.0 - (0.8 * num(({ const Value t270024[] = {get(H6_110181, NM(1579), SITE(178551)), v_110184}; call(G.swims_5369, undefined, t270024, uint32_t(2)); })))) : 1.0)); }); set(self, NM(4177), Value(t270026), SITE(178553)); t270026; }); double lim9_110188 = Jmin(198.0, (({ Value t270031 = ({ const Value t270027 = X_110182; ({ const Value t270028[] = {get(self, NM(483), SITE(178554)), Value((x_110183 + (num(v_110184) * late3_110186)))}; invoke(t270027, NM(329), SITE(178555), t270028, uint32_t(2)); }); }); (num(t270031) * (1.0 + ({ Value t270030 = get(get(self, NM(804), SITE(178556)), NM(4180), SITE(178557)); (num(t270030) * num(({ const Value t270029[] = {Value((x_110183 / num(get(X_110182, NM(59), SITE(178558)))))}; call(G.fresh3_5370, undefined, t270029, uint32_t(1)); }))); }))); }) * ((g_110187 < 1.0) ? std::sqrt(g_110187) : 1.0))); double M7_110189 = (num(get(X_110182, NM(1987), SITE(178559))) * g_110187);
double want_110190 = (equal(get(self, NM(154), SITE(178560)), null) ? lim9_110188 : Jmin(lim9_110188, 33.0));
Value room9_110191 = ({ const Value t270032 = self; ({ const Value t270033[] = {H6_110181, v_110184}; invoke(t270032, NM(1494), SITE(178561), t270033, uint32_t(2)); }); });
(void)(want_110190 = Jmin(want_110190, num(room9_110191)));
double e_110192 = (num(v_110184) - want_110190); double B13_110193 = (num(get(get(self, NM(763), SITE(178562)), NM(704), SITE(178563))) * M7_110189);
double gas_110194 = 0.0; Value brake_110195 = Value(0.0);
if ((e_110192 > 0.25)) {
(void)(brake_110195 = ({ const Value t270034[] = {Value((0.18 + (e_110192 * 0.55))), Value(0.0), Value(((equal(get(self, NM(154), SITE(178564)), null) || less(v_110184, room9_110191, 1)) ? 0.97 : 0.35))}; call(G.clamp4_260, undefined, t270034, uint32_t(3)); }));
} else {
(void)(gas_110194 = ({ Value t270036 = get(get(self, NM(804), SITE(178565)), NM(209), SITE(178566)); Jmin(num(t270036), num(((e_110192 < (-0.6)) ? Value(1.0) : ({ const Value t270035[] = {Value((0.25 - e_110192)), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t270035, uint32_t(3)); })))); }));
}
if (equal(get(self, NM(2166), SITE(178567)), TX(152))) {
(void)(gas_110194 = Jmin(gas_110194, 0.2));
}
(void)({ const double t270037 = gas_110194; set(self, NM(1994), Value(t270037), SITE(178568)); t270037; });
(void)({ const Value t270038 = brake_110195; set(self, NM(704), t270038, SITE(178569)); t270038; });
double sick_110196 = (less(get(self, NM(2006), SITE(178571)), Value(60.0), 0) ? (0.84 + ((0.16 * num(get(self, NM(2006), SITE(178570)))) / 60.0)) : 1.0);
(void)({ Value t270041 = get(self, NM(265), SITE(178575)); ({ const double t270040 = ({ Value t270039 = get(self, NM(1506), SITE(178572)); (num(t270039) * (less(get(self, NM(2006), SITE(178574)), Value(30.0), 0) ? (0.5 + ((0.5 * num(get(self, NM(2006), SITE(178573)))) / 30.0)) : 1.0)); }); set(t270041, NM(2048), Value(t270040), SITE(178576)); t270040; }); });
(void)({ const Value t270042 = v_110184; set(get(self, NM(265), SITE(178577)), NM(188), t270042, SITE(178578)); t270042; });
(void)({ const Value t270043 = get(self, NM(265), SITE(178579)); ({ const Value t270044[] = {dt_110180, Value((less(v_110184, Value((num(get(get(self, NM(763), SITE(178580)), NM(13), SITE(178581))) * sick_110196)), 1) ? 0.0 : gas_110194)), brake_110195, element(get(X_110182, NM(434), SITE(178582)), k_110185), element(get(X_110182, NM(531), SITE(178583)), k_110185), get(self, NM(2215), SITE(178584)), Value(M7_110189), ({ Value t270045 = get(self, NM(4175), SITE(178585)); add(t270045, Value((equal(get(self, NM(2166), SITE(178586)), TX(5159)) ? 0.45 : 0.0))); })}; invoke(t270043, NM(1976), SITE(178587), t270044, uint32_t(8)); }); });
Value u_110197 = get(get(self, NM(265), SITE(178588)), NM(188), SITE(178589));
bool on13_110198 = (({ Value t270046 = get(self, NM(8), SITE(178590)); less(t270046, element(get(X_110182, NM(327), SITE(178591)), k_110185), 1); }) && ({ Value t270047 = get(self, NM(8), SITE(178592)); less(t270047, element(get(X_110182, NM(12), SITE(178593)), k_110185), 0); })); double mu_110199 = (on13_110198 ? 1.0 : G.DIRT2_5371); Value c2_110200 = element(get(X_110182, NM(522), SITE(178594)), k_110185); double ask2_110201 = (({ Value t270048 = u_110197; (num(t270048) * num(u_110197)); }) * std::fabs(num(c2_110200))); double hold4_110202 = (num(({ const Value t270049[] = {get(self, NM(763), SITE(178595)), u_110197, Value(M7_110189), get(self, NM(1978), SITE(178596))}; call(G.sideOf2_5353, undefined, t270049, uint32_t(4)); })) * mu_110199); double over24_110203 = (ask2_110201 - hold4_110202);
if (!on13_110198) {
(void)(u_110197 = Value(({ double t270051 = Jmin(num(u_110197), 6.0); Jmax(t270051, ({ Value t270050 = u_110197; (num(t270050) - ((1.6 + (0.03 * num(u_110197))) * num(dt_110180))); })); })));
}
double free4_110204 = ({ const double t270052 = Jmin(7.0, Jmax(1.2, (std::sqrt(Jmax(0.0, ((hold4_110202 * hold4_110202) - (ask2_110201 * ask2_110201)))) * 0.6))); set(self, NM(147), Value(t270052), SITE(178597)); t270052; }); double ay2_110205 = Jmin(free4_110204, (1.2 + (0.35 * num(u_110197)))); double top3_110206 = Jmin((0.3 * num(u_110197)), 4.6); double d_110207 = ({ Value t270060 = ({ const Value t270053[] = {({ Value t270055 = get(self, NM(573), SITE(178598)); add(t270055, Value((less(get(self, NM(2006), SITE(178601)), Value(60.0), 0) ? ({ double t270054 = (0.3 * std::sin((num(get(self, NM(2481), SITE(178599))) * 1.7))); (t270054 * (1.0 - (num(get(self, NM(2006), SITE(178600))) / 60.0))); }) : 0.0))); }), ({ const Value t270056 = self; ({ const Value t270057[] = {k_110185}; invoke(t270056, NM(4181), SITE(178602), t270057, uint32_t(1)); }); }), ({ const Value t270058 = self; ({ const Value t270059[] = {k_110185}; invoke(t270058, NM(4182), SITE(178603), t270059, uint32_t(1)); }); })}; call(G.clamp4_260, undefined, t270053, uint32_t(3)); }); (num(t270060) - num(get(self, NM(8), SITE(178604)))); }); double to2_110208 = (Jsign(d_110207) * Jmin(Jmin(top3_110206, std::sqrt(((1.5 * ay2_110205) * std::fabs(d_110207)))), (5.0 * std::fabs(d_110207))));
(void)({ const Value t270061 = self; const Value t270063 = get(t270061, NM(808), SITE(178605)); const Value t270064 = add(t270063, ({ const Value t270065[] = {Value((to2_110208 - num(get(self, NM(808), SITE(178606))))), Value((((-ay2_110205) * 1.3) * num(dt_110180))), Value(((ay2_110205 * 1.3) * num(dt_110180)))}; call(G.clamp4_260, undefined, t270065, uint32_t(3)); })); set(t270061, NM(808), t270064, SITE(178607)); t270064; });
if ((over24_110203 > 0.0)) {
{
(void)({ const Value t270066 = self; const Value t270068 = get(t270066, NM(808), SITE(178608)); const Value t270069 = add(t270068, Value((((Jsign(num(c2_110200)) * over24_110203) * num(dt_110180)) * 0.8))); set(t270066, NM(808), t270069, SITE(178609)); t270069; });
(void)(u_110197 = Value(({ Value t270071 = u_110197; (num(t270071) - ({ Value t270070 = u_110197; Jmin(num(t270070), ((over24_110203 * 0.25) * num(dt_110180))); })); })));
}
}
(void)({ const Value t270072 = u_110197; set(self, NM(188), t270072, SITE(178610)); t270072; });
(void)({ const Value t270073 = self; const Value t270075 = get(t270073, NM(8), SITE(178611)); const Value t270076 = add(t270075, Value((num(get(self, NM(808), SITE(178612))) * num(dt_110180)))); set(t270073, NM(8), t270076, SITE(178613)); t270076; });
(void)({ const Value t270077 = self; const Value t270079 = get(t270077, NM(78), SITE(178614)); const Value t270080 = add(t270079, Value(((num(add(v_110184, u_110197)) / 2.0) * num(dt_110180)))); set(t270077, NM(78), t270080, SITE(178615)); t270080; });
(void)({ const Value t270081 = self; const Value t270083 = get(t270081, NM(805), SITE(178616)); const Value t270084 = add(t270083, Value(({ double t270087 = ({ double t270086 = ({ Value t270085 = get(self, NM(808), SITE(178617)); std::atan2(num(t270085), Jmax(4.0, num(u_110197))); }); (t270086 - num(get(self, NM(805), SITE(178618)))); }); (t270087 * Jmin(1.0, (num(dt_110180) * 12.0))); }))); set(t270081, NM(805), t270084, SITE(178619)); t270084; });
return undefined;
}
// moved 165155
Value w19437(const Call& c) { (void)c;     Value x_110609 = c[0]; 
return Value(!!truthy(get(get(get(x_110609, NM(78), SITE(179843)), NM(2156), SITE(179844)), NM(49), SITE(179845))));
}
// lines 165438
Value w19521(const Call& c) { Globals& G = *now_; (void)c;     Value x_110684 = c[0]; 
return listed({listed({TX(2), TX(15238)}), listed({TX(3197), TX(15239), TX(194)}), listed({TX(342), TX(15240)}), listed({TX(3197), TX(15241), TX(194)}), listed({TX(3197), (truthy(({ const Value t271192[] = {x_110684}; call(G.signed_5410, undefined, t271192, uint32_t(1)); })) ? TX(15242) : TX(15243)), TX(15244)}), listed({TX(3197), TX(15245), TX(15246)}), listed({TX(3197), TX(15247), TX(207)})});
}
// with 165732
Value w19612(const Call& c) { (void)c;      
return made(SHAPE(2716), {TX(15589)});
}
// lines 165778
Value w19622(const Call& c) { (void)c;     Value x_110779 = c[0]; 
return listed({listed({TX(2), TX(15633)}), listed({TX(2), TX(15634)}), listed({TX(2557), TX(15635), TX(15636)}), listed({TX(342), TX(15637)}), listed({TX(3014), TX(15638), TX(15639)}), listed({TX(2), TX(15640)}), listed({TX(342), TX(15641), TX(3401)}), listed({TX(2), TX(15642)}), listed({TX(342), TX(15643)}), listed({TX(2), TX(15644)}), listed({TX(342), TX(2300)}), listed({TX(2), TX(15645)}), listed({TX(3456), TX(15646), TX(15647)}), listed({TX(2), TX(15648)}), listed({TX(342), TX(15649)}), listed({TX(2), TX(15650)}), listed({TX(2557), TX(15651), TX(14965)}), listed({TX(2557), TX(15652), TX(14965)}), listed({TX(342), TX(14836)}), listed({TX(3014), TX(15653), TX(15503)}), listed({TX(3456), TX(15654), TX(3268)}), listed({TX(3014), TX(15655), TX(15656)})});
}
// then 165855
Value w19640(const Call& c) { Globals& G = *now_; (void)c;     Value x_110799 = c[0]; Value k_110800 = c[1]; 
return (equal(k_110800, TX(15720)) ? listed({listed({TX(15687), TX(15724), TX(15217)})}) : (equal(k_110800, TX(3105)) ? listed({listed({TX(15687), TX(15725), TX(15244)})}) : listed({listed({TX(2), (truthy(({ const Value t271287[] = {x_110799}; call(G.moved_5411, undefined, t271287, uint32_t(1)); })) ? TX(15726) : TX(15727))})})));
}
// function 166014
Value w19687(const Call& c) { (void)c;     Value x_110843 = c[0]; 
return get(get(x_110843, NM(202), SITE(180154)), NM(75), SITE(180155));
}
// own8 166931
Value w19825(const Call& c) { (void)c;     Value s2_111083 = c[0]; Value id_111084 = c[1]; 
return ({ const Value t271666 = get(s2_111083, NM(1503), SITE(180430)); ({ const Value t271667[] = {Value(function(w19826, "", 1, {id_111084}, 2))}; invoke(t271666, NM(381), SITE(180431), t271667, uint32_t(1)); }); });
}
// text 167487
Value w19964(const Call& c) { (void)c;      
return TX(15984);
}
// spray 167699
Value w20017(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111333 = c[0]; Value id_111334 = c[1]; Value v_111335 = c[2]; 
(void)({ const Value t272194[] = {s2_111333}; call(G.free2_5640, undefined, t272194, uint32_t(1)); });
Value c2_111336 = ({ const Value t272195[] = {s2_111333, id_111334}; call(G.own8_5567, undefined, t272195, uint32_t(2)); });
(void)({ const Value t272196[] = {({ const Value t272200 = ({ const Value t272197 = c2_111336; !truthy(t272197) ? t272197 : Value(!truthy(get(c2_111336, NM(2092), SITE(180844)))); }); !truthy(t272200) ? t272200 : Value(({ Value t272199 = get(c2_111336, NM(590), SITE(180845)); less(t272199, ({ const Value t272198[] = {s2_111333}; call(G.stamp2_5566, undefined, t272198, uint32_t(1)); }), 2); })); }), TX(3048)}; call(G.need2_5639, undefined, t272196, uint32_t(2)); });
(void)({ const Value t272201[] = {(equal(Value(kindOf(v_111335)), TX(1863)) ? element(({ Value t272202 = G.PAINTS_923; element(t272202, get(c2_111336, NM(141), SITE(180846))); }), v_111335) : (truthy(({ const Value t272208 = v_111335; ({ const Value t272209[] = {TX(4732)}; invoke(t272208, NM(380), SITE(180849), t272209, uint32_t(1)); }); })) ? ({ Value t272205 = G.WILD_926; element(t272205, ({ const Value t272203 = v_111335; ({ const Value t272204[] = {Value(2.0)}; invoke(t272203, NM(232), SITE(180847), t272204, uint32_t(1)); }); })); }) : ({ const Value t272206 = G.PLAIN2_928; ({ const Value t272207[] = {Value(function(w20018, "", 1, {v_111335}, 2))}; invoke(t272206, NM(56), SITE(180848), t272207, uint32_t(1)); }); }))), TX(16015)}; call(G.need2_5639, undefined, t272201, uint32_t(2)); });
(void)({ const Value t272210[] = {Value(!equal(v_111335, ({ const Value t272211[] = {c2_111336}; call(G.coatOf2_5542, undefined, t272211, uint32_t(1)); }))), TX(16016)}; call(G.need2_5639, undefined, t272210, uint32_t(2)); });
Value p_111337 = ({ const Value t272212[] = {get(c2_111336, NM(141), SITE(180850)), v_111335}; call(G.sprayPrice_5543, undefined, t272212, uint32_t(2)); }); Value n3_111338 = get(({ const Value t272213[] = {get(c2_111336, NM(141), SITE(180851)), v_111335}; call(G.paintOf_930, undefined, t272213, uint32_t(2)); }), NM(146), SITE(180852));
(void)({ const Value t272214[] = {s2_111333, p_111337}; call(G.cash_5642, undefined, t272214, uint32_t(2)); });
(void)f5589(s2_111333, Value((-num(p_111337))), TX(143));
(void)({ const Value t272215 = v_111335; set(c2_111336, NM(1185), t272215, SITE(180853)); t272215; });
(void)({ const Value t272216[] = {s2_111333, TX(16017), get(c2_111336, NM(141), SITE(180854)), n3_111338, listed({TX(143), TX(3207)}), Value(6.0), Value(false)}; call(G.show3_5636, undefined, t272216, uint32_t(7)); });
(void)({ const Value t272217[] = {s2_111333, (truthy(({ const bool t272224 = equal(Value(kindOf(v_111335)), TX(112)); !t272224 ? Value(t272224) : ({ const Value t272222 = v_111335; ({ const Value t272223[] = {TX(4732)}; invoke(t272222, NM(380), SITE(180858), t272223, uint32_t(1)); }); }); })) ? glue({({ const Value t272218[] = {get(c2_111336, NM(141), SITE(180855))}; call(G.The_5474, undefined, t272218, uint32_t(1)); }), TX(16018), n3_111338, TX(16019)}) : glue({({ const Value t272219[] = {get(c2_111336, NM(141), SITE(180856))}; call(G.The_5474, undefined, t272219, uint32_t(1)); }), TX(16020), ({ const Value t272220 = n3_111338; invoke(t272220, NM(2152), SITE(180857), nullptr, uint32_t(0)); }), TX(16021), ({ const Value t272221[] = {p_111337}; call(G.money_5452, undefined, t272221, uint32_t(1)); }), TX(16022)}))}; call(G.note_5529, undefined, t272217, uint32_t(2)); });
return undefined;
}
// function 168028
Value w20051(const Call& c) { (void)c;   const Value keep4_111460 = c.fn->held_()[0];  Value c2_111464 = c[0]; 
return ({ const Value t272747 = get(c2_111464, NM(2285), SITE(181200)); truthy(t272747) ? t272747 : Value((equal(c2_111464, keep4_111460) && (f5593(keep4_111460) < 1500.0))); });
}
// hopeOf 169481
Value w20158(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111701 = c[0]; Value c2_111702 = c[1]; Value dist_111703 = c[2]; 
Value m3_111704 = ({ const Value t273498[] = {s2_111701, get(c2_111702, NM(141), SITE(181861)), dist_111703}; call(G.markOf_5701, undefined, t273498, uint32_t(3)); }); Value e_111705 = ({ const Value t273499[] = {c2_111702, dist_111703}; call(G.expected_5560, undefined, t273499, uint32_t(2)); });
return glue({TX(16258), ({ const Value t273500[] = {m3_111704}; call(G.sec5_5454, undefined, t273500, uint32_t(1)); }), TX(3758), (less(e_111705, m3_111704, 2) ? TX(16259) : (less(e_111705, Value((num(m3_111704) * 1.008)), 2) ? TX(16260) : glue({TX(16261), ({ const Value t273501[] = {Value((num(e_111705) - num(m3_111704)))}; call(G.sec5_5454, undefined, t273501, uint32_t(1)); }), TX(16262)}))), TX(235)});
}
// function 169668
Value w20235(const Call& c) { Globals& G = *now_; (void)c;     Value c3_111866 = c[0]; 
return ({ const Value t274248[] = {c3_111866}; call(G.winterCar_5691, undefined, t274248, uint32_t(1)); });
}
// function 171310
Value w20507(const Call& c) { (void)c;     Value c2_112497 = c[0]; 
if (truthy(({ Value t276244; t276244 = ({ const Value t276245 = get(get(c2_112497, NM(78), SITE(184884)), NM(1555), SITE(184885)); if (t276245.none()) goto L276243; ({ const Value t276246[] = {TX(4180)}; invoke(t276245, NM(306), SITE(184886), t276246, uint32_t(1)); }); }); L276243: t276244; }))) {
return undefined;
}
(void)({ const Value t276247 = get(c2_112497, NM(1600), SITE(184887)); ({ const Value t276248[] = {get(c2_112497, NM(7), SITE(184888)), made(SHAPE(2840), {Value((1200.0 + (900.0 * std::sin((num(get(c2_112497, NM(153), SITE(184889))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t276247, NM(4050), SITE(184890), t276248, uint32_t(2)); }); });
return undefined;
}
// at 172625
Value w20717(const Call& c) { (void)c;   const Value h4_112980 = c.fn->held_()[0]; const Value k_112979 = c.fn->held_()[1];  Value t_112982 = c[0]; 
return made(SHAPE(2858), {({ const Value t277442 = h4_112980; ({ const Value t277443[] = {t_112982}; invoke(t277442, NM(54), SITE(185734), t277443, uint32_t(1)); }); }), listed({({ const Value t277444 = k_112979; ({ const Value t277445[] = {t_112982}; invoke(t277444, NM(54), SITE(185735), t277445, uint32_t(1)); }); })})});
}
// still 172689
Value w20755(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_7999;
}
// function 173878
Value w20879(const Call& c) { (void)c;   const double u_113275 = num(c.fn->held_()[0]);  Value p2_113279 = c[0]; 
(void)({ const Value t278307 = p2_113279; ({ const Value t278308[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4543)}; invoke(t278307, NM(254), SITE(186380), t278308, uint32_t(2)); }); });
(void)({ const Value t278309 = p2_113279; ({ const Value t278310[] = {TX(17061), Value(0.0), Value(0.03), Value(0.03), TX(4342)}; invoke(t278309, NM(153), SITE(186381), t278310, uint32_t(5)); }); });
if ((u_113275 < 0.15)) {
(void)({ const Value t278311 = p2_113279; ({ const Value t278312[] = {Value(0.0), Value(0.1), Value((0.02 + (u_113275 * 0.2))), Value(0.0), Value(M_PI), TX(17062), Value(0.005)}; invoke(t278311, NM(196), SITE(186382), t278312, uint32_t(7)); }); });
}
return undefined;
}
// function 174036
Value w20898(const Call& c) { (void)c;     Value q2_113325 = c[0]; 
return Value((equal(element(q2_113325, 2.0), TX(2989)) || equal(element(q2_113325, 2.0), TX(4358))));
}
// function 174192
Value w20950(const Call& c) { (void)c;      
return Value(1.0);
}
// function 174491
Value w20986(const Call& c) { (void)c;     Value c2_113535 = c[0]; 
double a2_113536 = (std::sin((num(get(c2_113535, NM(153), SITE(186914))) * 0.9)) * 0.05);
(void)({ const Value t279120 = get(c2_113535, NM(254), SITE(186915)); ({ const Value t279121[] = {({ const Value t279122 = c2_113535; ({ const Value t279123[] = {Value((num(get(get(c2_113535, NM(832), SITE(186916)), NM(160), SITE(186917))) - 0.1))}; invoke(t279122, NM(114), SITE(186918), t279123, uint32_t(1)); }); }), Value(({ Value t279124 = get(get(c2_113535, NM(570), SITE(186919)), NM(119), SITE(186920)); (num(t279124) - (2.6 * num(get(get(c2_113535, NM(570), SITE(186921)), NM(164), SITE(186922))))); })), Value(function(w20987, "", 1, {c2_113535, Value(a2_113536)}, 2))}; invoke(t279120, NM(54), SITE(186923), t279121, uint32_t(3)); }); });
return undefined;
}
// function 176257
Value w21131(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113937 = c[0]; 
const Value t279885 = c2_113937; needObject(t279885); Value P15_113938 = get(t279885, NM(832), SITE(187387)); double way4_113939 = Jmod(num(get(c2_113937, NM(146), SITE(187388))), 3.0); Value w_113940 = ({ const Value t279886[] = {TX(3121), get(P15_113938, NM(485), SITE(187389))}; construct(G.Way2_5779, t279886, uint32_t(2)); });
(void)({ const Value t279889 = ({ const Value t279887 = w_113940; ({ const Value t279888[] = {Value(1.0)}; invoke(t279887, NM(838), SITE(187390), t279888, uint32_t(1)); }); }); ({ const Value t279890[] = {TX(1346), Value(2.2)}; invoke(t279889, NM(1093), SITE(187391), t279890, uint32_t(2)); }); });
Value t1_113941 = get(w_113940, NM(153), SITE(187392));
(void)({ const Value t279893 = ({ const Value t279891 = w_113940; ({ const Value t279892[] = {Value((-1.0))}; invoke(t279891, NM(838), SITE(187393), t279892, uint32_t(1)); }); }); ({ const Value t279894[] = {TX(1113), Value(1.6)}; invoke(t279893, NM(1093), SITE(187394), t279894, uint32_t(2)); }); });
(void)({ const Value t279895 = w_113940; ({ const Value t279896[] = {TX(828), Value(1.6)}; invoke(t279895, NM(1093), SITE(187395), t279896, uint32_t(2)); }); });
if ((way4_113939 == 0.0)) {
{
(void)({ const Value t279899 = ({ const Value t279897 = w_113940; ({ const Value t279898[] = {Value(1.0)}; invoke(t279897, NM(838), SITE(187396), t279898, uint32_t(1)); }); }); ({ const Value t279900[] = {TX(1346), Value(2.2)}; invoke(t279899, NM(1093), SITE(187397), t279900, uint32_t(2)); }); });
}
} else {
if ((way4_113939 == 1.0)) {
{
(void)({ const Value t279905 = ({ const Value t279903 = ({ const Value t279901 = w_113940; ({ const Value t279902[] = {add(get(P15_113938, NM(158), SITE(187398)), Value(0.52))}; invoke(t279901, NM(1089), SITE(187399), t279902, uint32_t(1)); }); }); ({ const Value t279904[] = {TX(216), Value(3.0)}; invoke(t279903, NM(1093), SITE(187400), t279904, uint32_t(2)); }); }); ({ const Value t279906[] = {get(P15_113938, NM(485), SITE(187401))}; invoke(t279905, NM(1089), SITE(187402), t279906, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t279911 = ({ const Value t279909 = ({ const Value t279907 = w_113940; ({ const Value t279908[] = {Value((num(get(P15_113938, NM(160), SITE(187403))) - 0.4))}; invoke(t279907, NM(1089), SITE(187404), t279908, uint32_t(1)); }); }); ({ const Value t279910[] = {TX(4356), Value(1.4), made(SHAPE(1009), {made(SHAPE(1058), {listed({Value(0.3), Value(0.3)})})})}; invoke(t279909, NM(1093), SITE(187405), t279910, uint32_t(3)); }); }); ({ const Value t279912[] = {get(P15_113938, NM(485), SITE(187406))}; invoke(t279911, NM(1089), SITE(187407), t279912, uint32_t(1)); }); });
}
}
}
(void)({ const Value t279915 = ({ const Value t279913 = w_113940; ({ const Value t279914[] = {TX(1165), Value(1.4)}; invoke(t279913, NM(1093), SITE(187408), t279914, uint32_t(2)); }); }); invoke(t279915, NM(76), SITE(187409), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_113940, NM(153), SITE(187410)), listed({listed({Value(0.3), TX(3121), TX(4178)}), listed({((way4_113939 == 0.0) ? add(t1_113941, Value(3.6)) : ((way4_113939 == 1.0) ? ({ Value t279917 = add(t1_113941, Value(4.0)); add(t279917, Value((({ Value t279916 = add(get(P15_113938, NM(158), SITE(187411)), Value(0.52)); (num(t279916) - num(get(P15_113938, NM(485), SITE(187412)))); }) / 1.15))); }) : ({ Value t279919 = add(t1_113941, Value(3.4)); add(t279919, Value((({ double t279918 = (num(get(P15_113938, NM(160), SITE(187413))) - 0.4); (t279918 - num(get(P15_113938, NM(485), SITE(187414)))); }) / 1.15))); }))), TX(3121), element(listed({TX(17223), TX(17224), TX(17225)}), way4_113939)})}), Value(array()), Value(function(w21132, "at", 1, {w_113940, Value(way4_113939), t1_113941, P15_113938, c2_113937}, 0))});
}
// function 176375
Value w21169(const Call& c) { (void)c;   const Value t0_114041 = c.fn->held_()[0];  Value q2_114042 = c[0]; 
return listed({Value((num(add(t0_114041, q2_114042)) - 0.02)), TX(980), Value(0.0), Value(0.2)});
}
// function 176409
Value w21179(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114068 = c[0]; 
const Value t280200 = c2_114068; needObject(t280200); Value P15_114069 = get(t280200, NM(832), SITE(187657)); Value w_114070 = ({ const Value t280201[] = {TX(3121), Value((num(get(P15_114069, NM(12), SITE(187658))) - 0.4)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t280201, uint32_t(3)); }); double a2_114071 = (num(get(P15_114069, NM(160), SITE(187659))) - 0.5); Value h4_114072 = ({ const Value t280202[] = {TX(3123), get(P15_114069, NM(485), SITE(187660))}; construct(G.Way2_5779, t280202, uint32_t(2)); }); Value k_114073 = ({ const Value t280203[] = {TX(1303), Value((num(get(P15_114069, NM(12), SITE(187661))) - 0.4)), made(SHAPE(1048), {Value(9.5), Value(1.0), made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t280203, uint32_t(3)); });
(void)({ const Value t280206 = ({ const Value t280204 = w_114070; ({ const Value t280205[] = {Value(a2_114071), Value(0.95)}; invoke(t280204, NM(1089), SITE(187662), t280205, uint32_t(2)); }); }); ({ const Value t280207[] = {Value(1.0)}; invoke(t280206, NM(838), SITE(187663), t280207, uint32_t(1)); }); });
Value t0_114074 = get(w_114070, NM(153), SITE(187664));
(void)({ const Value t280212 = ({ const Value t280210 = ({ const Value t280208 = w_114070; ({ const Value t280209[] = {TX(1025), Value(2.6), made(SHAPE(172), {TX(977), TX(4130)})}; invoke(t280208, NM(1093), SITE(187665), t280209, uint32_t(3)); }); }); ({ const Value t280211[] = {Value((num(get(P15_114069, NM(12), SITE(187666))) - 0.5)), Value(1.05)}; invoke(t280210, NM(1089), SITE(187667), t280211, uint32_t(2)); }); }); ({ const Value t280213[] = {Value(1.0)}; invoke(t280212, NM(76), SITE(187668), t280213, uint32_t(1)); }); });
Value n0_114075 = add(t0_114074, Value(2.6));
(void)({ const double t280215 = ({ Value t280214 = get(k_114073, NM(153), SITE(187669)); Jmax(num(t280214), num(add(get(w_114070, NM(153), SITE(187670)), Value(0.3)))); }); set(k_114073, NM(153), Value(t280215), SITE(187671)); t280215; });
(void)({ Value t280217 = get(k_114073, NM(164), SITE(187673)); ({ const Value t280216 = listed({Value(0.0), Value((num(get(P15_114069, NM(12), SITE(187672))) - 0.4)), TX(70), made(SHAPE(1029), {Value(1.0)})}); put(t280217, Value(0.0), t280216); t280216; }); });
(void)({ const Value t280222 = ({ const Value t280220 = ({ const Value t280218 = k_114073; ({ const Value t280219[] = {Value(a2_114071), Value(0.62), made(SHAPE(169), {TX(980)})}; invoke(t280218, NM(1089), SITE(187674), t280219, uint32_t(3)); }); }); ({ const Value t280221[] = {Value((num(get(P15_114069, NM(12), SITE(187675))) - 0.5)), Value(1.3), made(SHAPE(169), {TX(980)})}; invoke(t280220, NM(1089), SITE(187676), t280221, uint32_t(3)); }); }); ({ const Value t280223[] = {Value(1.0)}; invoke(t280222, NM(76), SITE(187677), t280223, uint32_t(1)); }); });
(void)({ const Value t280234 = ({ const Value t280232 = ({ const Value t280230 = ({ const Value t280228 = ({ const Value t280226 = ({ const Value t280224 = h4_114072; ({ const Value t280225[] = {Value((num(t0_114074) - 0.6))}; invoke(t280224, NM(1104), SITE(187678), t280225, uint32_t(1)); }); }); ({ const Value t280227[] = {Value((-1.0))}; invoke(t280226, NM(838), SITE(187679), t280227, uint32_t(1)); }); }); ({ const Value t280229[] = {TX(1113), Value(3.4)}; invoke(t280228, NM(1093), SITE(187680), t280229, uint32_t(2)); }); }); ({ const Value t280231[] = {TX(828), Value(1.6)}; invoke(t280230, NM(1093), SITE(187681), t280231, uint32_t(2)); }); }); ({ const Value t280233[] = {TX(1300), Value(2.0)}; invoke(t280232, NM(1093), SITE(187682), t280233, uint32_t(2)); }); }); invoke(t280234, NM(76), SITE(187683), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {Value(({ Value t280235 = get(k_114073, NM(153), SITE(187684)); Jmax(num(t280235), num(get(h4_114072, NM(153), SITE(187685)))); })), listed({listed({add(t0_114074, Value(0.5)), TX(3123), TX(17241)})}), Value(array()), Value(function(w21180, "at", 1, {w_114070, k_114073, t0_114074, Value(a2_114071), P15_114069, h4_114072}, 0))});
}
// load 177068
static Sleeper g21292(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_114347 = c[0]; Value room9_114348 = c[1]; Value only2_114349 = c[2]; 
Box* miss_114358 = box();
Value get_114350 = Value(function(w21293, "get", 2, {}, 2)); Value I2_114351 = ({ const Value t281015 = self; Value t281014 = get(t281015, NM(4287), SITE(188354)); if (!truthy(t281014)) { t281014 = get((co_await Wait{({ const Value t281016[] = {add(get(self, NM(4286), SITE(188356)), TX(17270)), TX(17271)}; call(get_114350, undefined, t281016, uint32_t(2)); })}), NM(3863), SITE(188357)); set(t281015, NM(4287), t281014, SITE(188355)); } t281014; }); Value mine6_114353 = (truthy(only2_114349) ? ({ const Value t281018 = ({ Arr* t281017 = array(1); spread(t281017, only2_114349); Value{t281017}; }); ({ const Value t281019[] = {Value(function(w21296, "", 1, {I2_114351}, 2))}; invoke(t281018, NM(510), SITE(188358), t281019, uint32_t(1)); }); }) : ({ const Value t281020 = global(NM(51), SITE(188359)); ({ const Value t281021[] = {I2_114351}; invoke(t281020, NM(479), SITE(188360), t281021, uint32_t(1)); }); })); Value s2_114354 = get(self, NM(152), SITE(188361)); Value new__114355 = Value(function(w21297, "new_", 1, {self}, 2));
Value l_114356 = ({ const Value t281023 = ({ const Value t281022[] = {mine6_114353}; call(new__114355, undefined, t281022, uint32_t(1)); }); ({ const Value t281024[] = {Value(function(w21299, "", 2, {I2_114351}, 2))}; invoke(t281023, NM(68), SITE(188362), t281024, uint32_t(1)); }); }); Value put7_114357 = Value(function(w21300, "put7", 2, {c2_114347, Value(reinterpret_cast<uint64_t>(miss_114358), 0), self}, 2));
miss_114358->v = Value(0.0);
Value some2_114359 = Value(function(w21301, "some2", 0, {l_114356, c2_114347, get_114350, put7_114357, Value(reinterpret_cast<uint64_t>(miss_114358), 0), self}, 2));
(void)(co_await Wait{({ const Value t281025 = global(NM(3168), SITE(188363)); ({ const Value t281026[] = {listed({call(some2_114359, undefined, nullptr, uint32_t(0)), call(some2_114359, undefined, nullptr, uint32_t(0)), call(some2_114359, undefined, nullptr, uint32_t(0))})}; invoke(t281025, NM(300), SITE(188364), t281026, uint32_t(1)); }); })});
Value theirs2_114360 = ({ const Value t281029 = (truthy(only2_114349) ? ({ Arr* t281027 = array(1); spread(t281027, only2_114349); Value{t281027}; }) : ({ const Value t281028 = element(G.NEEDS_6055, room9_114348); truthy(t281028) ? t281028 : Value(array()); })); ({ const Value t281030[] = {Value(function(w21302, "", 1, {I2_114351}, 2))}; invoke(t281029, NM(53), SITE(188365), t281030, uint32_t(1)); }); });
if (truthy(({ const Value t281032 = ({ const Value t281031 = lengthOf(theirs2_114360, SITE(188366)); !truthy(t281031) ? t281031 : Value(!truthy(get(s2_114354, NM(2056), SITE(188367)))); }); !truthy(t281032) ? t281032 : get(s2_114354, NM(775), SITE(188368)); }))) {
(void)(co_await Wait{({ const Value t281033 = s2_114354; ({ const Value t281034[] = {({ const Value t281035 = get(s2_114354, NM(79), SITE(188369)); !t281035.none() ? t281035 : TX(36); })}; invoke(t281033, NM(775), SITE(188370), t281034, uint32_t(1)); }); })});
}
for (Walk t281036(({ const Value t281037[] = {({ const Value t281038 = theirs2_114360; ({ const Value t281039[] = {Value(function(w21303, "", 1, {s2_114354}, 2))}; invoke(t281038, NM(510), SITE(188371), t281039, uint32_t(1)); }); })}; call(new__114355, undefined, t281037, uint32_t(1)); })); t281036.next();) { Value n3_114380 = t281036.now();
if (equal(get(self, NM(2137), SITE(188372)), c2_114347)) {
{
Value b_114381 = (co_await Wait{({ const Value t281040 = s2_114354; ({ const Value t281041[] = {n3_114380}; invoke(t281040, NM(1285), SITE(188373), t281041, uint32_t(1)); }); })});
(void)({ const Value t281042[] = {n3_114380, ({ const Value t281047 = b_114381; !truthy(t281047) ? t281047 : (co_await Wait{({ const Value t281045 = f21294(({ const Value t281043 = b_114381; ({ const Value t281044[] = {Value(0.0)}; invoke(t281043, NM(232), SITE(188374), t281044, uint32_t(1)); }); }), c2_114347); ({ const Value t281046[] = {Value(function(w21304, "", 0, {}, 2))}; invoke(t281045, NM(2770), SITE(188375), t281046, uint32_t(1)); }); })}); })}; call(put7_114357, undefined, t281042, uint32_t(2)); });
}
} else {
(void)({ const Value t281048 = get(self, NM(2214), SITE(188376)); ({ const Value t281049[] = {n3_114380}; invoke(t281048, NM(537), SITE(188377), t281049, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t281050 = miss_114358->v; !truthy(t281050) ? t281050 : Value(equal(get(self, NM(2137), SITE(188378)), c2_114347)); }))) {
throw Thrown{({ const Value t281051[] = {add(miss_114358->v, TX(17272))}; construct(global(NM(1598), SITE(188379)), t281051, uint32_t(1)); })};
}
co_return undefined;
}
Value w21292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 178056
Value w21461(const Call& c) { (void)c;     Value l_114850 = c[0]; 
return Value(equal(get(l_114850, NM(1183), SITE(190168)), TX(3318)));
}
// function 178068
Value w21466(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room9_114856 = c.fn->held_()[0]; const Value next3_114854 = c.fn->held_()[1]; const Value id_114855 = c.fn->held_()[2]; const Value act5_114857 = c.fn->held_()[3]; const Value o_114858 = c.fn->held_()[4];   
(void)({ const Value t282858 = self; ({ const Value t282859[] = {room9_114856}; invoke(t282858, NM(1100), SITE(190175), t282859, uint32_t(1)); }); });
(void)({ Value t282862 = get(self, NM(388), SITE(190182)); ({ const Value t282861 = (truthy(({ const Value t282860 = get(get(self, NM(388), SITE(190178)), NM(214), SITE(190179)); !truthy(t282860) ? t282860 : Value(equal(get(get(self, NM(388), SITE(190180)), NM(430), SITE(190181)), room9_114856)); })) ? get(get(self, NM(388), SITE(190176)), NM(214), SITE(190177)) : null); set(t282862, NM(214), t282861, SITE(190183)); t282861; }); });
if (!truthy(({ const Value t282863 = self; ({ const Value t282864[] = {next3_114854, id_114855, Value(true)}; invoke(t282863, NM(486), SITE(190184), t282864, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t282865 = get(self, NM(388), SITE(190185)); invoke(t282865, NM(334), SITE(190186), nullptr, uint32_t(0)); });
Value c2_114859 = ({ const Value t282866 = get(next3_114854, NM(1503), SITE(190187)); ({ const Value t282867[] = {Value(function(w21467, "", 1, {id_114855}, 2))}; invoke(t282866, NM(381), SITE(190188), t282867, uint32_t(1)); }); }); bool stays2_114860 = (!!truthy(c2_114859) && ({ Value t282870 = get(c2_114859, NM(590), SITE(190189)); less(t282870, ({ double t282869 = ({ double t282868 = (num(get(next3_114854, NM(438), SITE(190190))) - 1.0); (t282868 * G.WEEKS_5446); }); add(Value(t282869), get(next3_114854, NM(2079), SITE(190191))); }), 1); }));
(void)({ const Value t282871 = get(self, NM(388), SITE(190192)); ({ const Value t282872[] = {act5_114857, ({ Obj* t282873 = object(3); copyInto(t282873, o_114858); t282873->put(NM(3016), Value(stays2_114860)); t282873->put(NM(1033), Value(function(w21468, "done", 0, {self}, 2))); Value{t282873}; })}; invoke(t282871, NM(2149), SITE(190193), t282872, uint32_t(2)); }); });
(void)({ const Value t282874 = self; invoke(t282874, NM(2128), SITE(190194), nullptr, uint32_t(0)); });
return undefined;
}
// haggle 178449
Value w21527(const Call& c) { Globals& G = *now_; (void)c;     Value d_115020 = c[0]; 
return made(SHAPE(2879), {({ Value t283194 = made(SHAPE(1131), {TX(17358), TX(17359), TX(17360), TX(17361)}); element(t283194, get(d_115020, NM(76), SITE(190473))); }), listed({({ const Value t283195[] = {d_115020, Value(function(w21528, "", 1, {d_115020}, 2)), Value(15.6)}; call(G.scene2_6095, undefined, t283195, uint32_t(3)); })})});
}
// clamp55 178712
Value w21564(const Call& c) { (void)c;     Value x_115111 = c[0]; Value a2_115112 = c[1]; Value b_115113 = c[2]; 
return (less(x_115111, a2_115112, 0) ? a2_115112 : (less(x_115111, b_115113, 1) ? b_115113 : x_115111));
}
// function 178899
Value w21597(const Call& c) { (void)c;   Box* s2_115173 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_115173->v = Value(Jmod((num(s2_115173->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 179209
Value w21636(const Call& c) { Globals& G = *now_; (void)c;   const Value t_115383 = c.fn->held_()[0]; const double jolt_115390 = num(c.fn->held_()[1]); const Value car3_115386 = c.fn->held_()[2]; const Value c2_115382 = c.fn->held_()[3]; const double u_115387 = num(c.fn->held_()[4]); const Value T6_115384 = c.fn->held_()[5]; const Value L5_115385 = c.fn->held_()[6];  Value p2_115391 = c[0]; 
(void)({ const Value t284088 = p2_115391; ({ const Value t284089[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t284088, NM(341), SITE(191035), t284089, uint32_t(4)); }); });
double door4_115392 = ({ Value t284092 = ({ const Value t284090[] = {t_115383, Value(3.35), Value(3.75)}; call(G.st3_6138, undefined, t284090, uint32_t(3)); }); (num(t284092) - num(({ const Value t284091[] = {t_115383, Value((G.SIT2_6160 + 0.1)), Value((G.SIT2_6160 + 0.35))}; call(G.st3_6138, undefined, t284091, uint32_t(3)); }))); }); bool sat_115393 = less(t_115383, Value(G.SIT2_6160), 1);
(void)({ const Value t284093[] = {p2_115391, Value(0.0), Value(0.0), Value(function(w21637, "", 2, {Value(jolt_115390), car3_115386, Value(door4_115392), Value(sat_115393), c2_115382}, 2))}; call(G.px2_6145, undefined, t284093, uint32_t(4)); });
if (((u_115387 < 1.0) || less(t_115383, Value(G.PULL_6159), 1))) {
(void)({ const Value t284094[] = {p2_115391, Value((less(t_115383, Value(0.0), 2) ? 0.0 : u_115387)), T6_115384}; call(G.cloth3_6167, undefined, t284094, uint32_t(3)); });
}
(void)({ const Value t284095[] = {p2_115391, c2_115382, Value(false)}; call(G.hens_6170, undefined, t284095, uint32_t(3)); });
if ((less(t_115383, Value(G.SIT2_6160), 0) && less(L5_115385, Value(0.01), 1))) {
{
Value m3_115399 = undefined;
if (less(t_115383, Value(2.75), 0)) {
{
double x_115400 = ((-1.36) - (0.28 * u_115387));
(void)(m3_115399 = made(SHAPE(2967), {Value(x_115400), Value(1.0), (less(t_115383, Value(G.PULL_6159), 0) ? TX(70) : TX(1287)), t_115383, Value((-0.04))}));
if ((u_115387 < 0.97)) {
(void)({ Value t284096 = m3_115399; f5931(t284096, Value(((-1.1) - (0.3 * u_115387))), Value(1.04), made(SHAPE(981), {Value(1.0)})); });
} else {
(void)({ const Value t284097 = TX(1113); set(m3_115399, NM(144), t284097, SITE(191036)); t284097; });
}
}
} else {
(void)(m3_115399 = ({ Value t284098 = listed({listed({Value(2.75), Value((-1.64)), TX(70)}), listed({Value(3.95), Value(1.05), TX(70), made(SHAPE(260), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(70), made(SHAPE(260), {Value(1.0)})})}); f5930(t_115383, TX(3308), t284098, made(SHAPE(2968), {Value((-0.06))})); }));
}
if (less(t_115383, Value(3.95), 1)) {
{
Value q2_115401 = ({ const Value t284099[] = {t_115383, Value(3.95), Value(G.SIT2_6160)}; call(G.st3_6138, undefined, t284099, uint32_t(3)); });
(void)(m3_115399 = made(SHAPE(2969), {Value((1.05 + (0.2 * num(q2_115401)))), Value(((-0.06) + (0.1 * num(q2_115401)))), Value(1.0), TX(70), made(SHAPE(2970), {({ const Value t284100[] = {Value(0.9), Value(0.62), q2_115401}; call(G.mix34_6136, undefined, t284100, uint32_t(3)); }), Value((0.45 * num(q2_115401))), listed({listed({Value((0.1 + (0.2 * num(q2_115401)))), Value((0.12 * num(q2_115401)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t284101[] = {p2_115391, m3_115399, G.UNCLE_6158, T6_115384}; call(G.who2_6147, undefined, t284101, uint32_t(4)); });
}
}
if (less(L5_115385, Value(1.0), 0)) {
{
(void)({ Value t284103 = get(p2_115391, NM(7), SITE(191037)); ({ const Value t284102 = glue({TX(17482), Value((0.93 * (1.0 - num(L5_115385)))), TX(22)}); set(t284103, NM(27), t284102, SITE(191038)); t284102; }); });
(void)({ const Value t284104 = get(p2_115391, NM(7), SITE(191039)); ({ const Value t284105[] = {Value(G.D0_6163), Value(G.FLOOR3_6166), Value(({ double t284106 = G.D1_6164; (t284106 - G.D0_6163); })), Value(({ double t284107 = G.DH_6165; (t284107 - G.FLOOR3_6166); }))}; invoke(t284104, NM(46), SITE(191040), t284105, uint32_t(4)); }); });
}
}
return undefined;
}
// function 179663
Value w21703(const Call& c) { (void)c;     Value u_115656 = c[0]; 
return listed({Value((0.032 - (num(u_115656) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_115656) * 5.0)))))});
}
// function 179818
Value w21723(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_115684 = c[0]; 
return Value(({ Value t284979 = get(q2_115684, NM(50), SITE(191651)); equal(t284979, get(self, NM(132), SITE(191652))); }));
}
// M7 180527
Value f21807(Value a3_116169, Value b2_116170, Value up6_116142) { 
return ({ const Value t286150 = a3_116169; ({ const Value t286151[] = {Value(function(w21808, "", 2, {b2_116170, up6_116142}, 2))}; invoke(t286150, NM(16), SITE(192658), t286151, uint32_t(1)); }); });
}
// function 180798
Value w21842(const Call& c) { Globals& G = *now_; (void)c;   const Value skin4_116261 = c.fn->held_()[0]; const bool oil3_116262 = truthy(c.fn->held_()[1]); const Value cloth4_116259 = c.fn->held_()[2]; const Value cuff2_116260 = c.fn->held_()[3]; const Value a2_116258 = c.fn->held_()[4];  Value p2_116263 = c[0]; 
(void)({ const Value t286361 = p2_116263; ({ const Value t286362[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin4_116261, Value(0.017)}; invoke(t286361, NM(285), SITE(192850), t286362, uint32_t(3)); }); });
(void)({ const Value t286363 = p2_116263; ({ const Value t286364[] = {TX(17717), skin4_116261, G.INK19_6216, Value(0.0018)}; invoke(t286363, NM(248), SITE(192851), t286364, uint32_t(4)); }); });
(void)({ const Value t286365 = p2_116263; ({ const Value t286366[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin4_116261, Value(0.0185)}; invoke(t286365, NM(285), SITE(192852), t286366, uint32_t(3)); }); });
(void)({ const Value t286367 = p2_116263; ({ const Value t286368[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin4_116261, Value(0.017)}; invoke(t286367, NM(204), SITE(192853), t286368, uint32_t(3)); }); });
(void)({ const Value t286369 = p2_116263; ({ const Value t286370[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17718), Value(0.0014)}; invoke(t286369, NM(204), SITE(192854), t286370, uint32_t(3)); }); });
(void)({ const Value t286371 = p2_116263; ({ const Value t286372[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin4_116261, Value(0.0185)}; invoke(t286371, NM(285), SITE(192855), t286372, uint32_t(3)); }); });
(void)({ const Value t286373 = p2_116263; ({ const Value t286374[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin4_116261, Value(0.017)}; invoke(t286373, NM(204), SITE(192856), t286374, uint32_t(3)); }); });
(void)({ const Value t286375 = p2_116263; ({ const Value t286376[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17381), Value(0.0)}; invoke(t286375, NM(247), SITE(192857), t286376, uint32_t(6)); }); });
if (oil3_116262) {
{
(void)({ const Value t286377 = p2_116263; ({ const Value t286378[] = {Value(0.09), Value(0.006), Value(0.006), TX(17719), Value(0.0)}; invoke(t286377, NM(143), SITE(192858), t286378, uint32_t(5)); }); });
(void)({ const Value t286379 = p2_116263; ({ const Value t286380[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17719), Value(0.0)}; invoke(t286379, NM(143), SITE(192859), t286380, uint32_t(5)); }); });
}
}
(void)({ const Value t286381 = p2_116263; ({ const Value t286382[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t286383 = p2_116263; ({ const Value t286384[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(4043)}), listed({Value(1.0), TX(397)})}; invoke(t286383, NM(266), SITE(192860), t286384, uint32_t(6)); }); }), Value(0.0)}; invoke(t286381, NM(254), SITE(192861), t286382, uint32_t(3)); }); });
(void)({ const Value t286385 = p2_116263; ({ const Value t286386[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_116259, G.INK19_6216, Value(0.002)}; invoke(t286385, NM(254), SITE(192862), t286386, uint32_t(4)); }); });
(void)({ const Value t286387 = p2_116263; ({ const Value t286388[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17720), Value(0.0)}; invoke(t286387, NM(254), SITE(192863), t286388, uint32_t(3)); }); });
for (Walk t286389(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t286389.next();) { const Value t286390 = listOf(t286389.now()); Value u_116264 = element(t286390, 0.0); Value h4_116265 = element(t286390, 1.0);
(void)({ const Value t286391 = p2_116263; ({ const Value t286392[] = {listed({listed({u_116264, h4_116265}), listed({add(u_116264, Value(0.022)), Value((num(h4_116265) - 0.032))})}), TX(17721), Value(0.002)}; invoke(t286391, NM(204), SITE(192864), t286392, uint32_t(3)); }); });
}
(void)({ const Value t286393 = p2_116263; ({ const Value t286394[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_116260, G.INK19_6216, Value(0.005), Value(0.0018)}; invoke(t286393, NM(158), SITE(192865), t286394, uint32_t(8)); }); });
if (equal(get(a2_116258, NM(731), SITE(192866)), TX(3316))) {
(void)({ const Value t286395 = p2_116263; ({ const Value t286396[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17722), G.INK19_6216, Value(0.001)}; invoke(t286395, NM(143), SITE(192867), t286396, uint32_t(6)); }); });
}
if ((equal(get(a2_116258, NM(731), SITE(192868)), TX(3845)) || equal(cuff2_116260, TX(2619)))) {
(void)({ const Value t286397 = p2_116263; ({ const Value t286398[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17723), Value(0.0)}; invoke(t286397, NM(143), SITE(192869), t286398, uint32_t(5)); }); });
}
return undefined;
}
// walk4 181424
Value w21923(const Call& c) { Globals& G = *now_; (void)c;     Value p_116601 = c[0]; Value t_116602 = c[1]; Value who3_116603 = c[2]; Value way4_116604 = c[3]; Value t287273 = c[4]; if (t287273.undef()) t287273 = Value(object()); Value o_116605 = t287273; 
double i_116606 = 0.0;
while ((({ double t287274 = i_116606; (t287274 < (num(lengthOf(way4_116604, SITE(193466))) - 2.0)); }) && less(element(element(way4_116604, (i_116606 + 1.0)), 0.0), t_116602, 2))) {
(i_116606 = (i_116606 + 1.0));
}
const Value t287275 = listOf(listed({element(way4_116604, i_116606), element(way4_116604, (i_116606 + 1.0))})); Value a2_116607 = element(t287275, 0.0); Value b_116608 = element(t287275, 1.0); Value u_116609 = ({ const Value t287276[] = {Value(({ double t287278 = (num(t_116602) - num(element(a2_116607, 0.0))); (t287278 / Jmax(0.001, ({ Value t287277 = element(b_116608, 0.0); (num(t287277) - num(element(a2_116607, 0.0))); }))); }))}; call(G.clamp60_6264, undefined, t287276, uint32_t(1)); }); Value x_116610 = ({ const Value t287279[] = {element(a2_116607, 1.0), element(b_116608, 1.0), u_116609}; call(G.mix38_6265, undefined, t287279, uint32_t(3)); }); bool on13_116611 = ((less(u_116609, Value(0.0), 1) && less(u_116609, Value(1.0), 0)) && (std::fabs(({ Value t287280 = element(a2_116607, 1.0); (num(t287280) - num(element(b_116608, 1.0))); })) > 0.05)); Value dir_116612 = ((((std::fabs(({ Value t287283 = element(a2_116607, 1.0); (num(t287283) - num(element(b_116608, 1.0))); })) > 0.05) && (on13_116611 || less(u_116609, Value(1.0), 3))) && !truthy(({ const bool t287284 = less(u_116609, Value(1.0), 3); !t287284 ? Value(t287284) : get(o_116605, NM(145), SITE(193468)); }))) ? Value(Jsign(({ Value t287281 = element(b_116608, 1.0); (num(t287281) - num(element(a2_116607, 1.0))); }))) : ({ const Value t287282 = get(o_116605, NM(145), SITE(193467)); truthy(t287282) ? t287282 : Value(1.0); }));
(void)({ const Value t287285[] = {p_116601, x_116610, who3_116603, ({ Obj* t287286 = object(4); t287286->put(NM(153), t_116602); copyInto(t287286, o_116605); t287286->put(NM(145), dir_116612); copyInto(t287286, (on13_116611 ? made(SHAPE(2987), {Value(((num(x_116610) * 4.8) * num(dir_116612))), Value((truthy(get(o_116605, NM(58), SITE(193469))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t287286}; })}; call(G.man2_6273, undefined, t287285, uint32_t(4)); });
return x_116610;
}
// function 181590
Value w21952(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116759 = c.fn->held_()[0];  Value p2_116771 = c[0]; 
return ({ const Value t287610 = p2_116771; ({ const Value t287611[] = {get(q2_116759, NM(141), SITE(193598)), Value(((-num(({ const Value t287612[] = {q2_116759}; call(G.mid4_6276, undefined, t287612, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(954), {Value(0.0), Value(1.0)})}; invoke(t287610, NM(1099), SITE(193599), t287611, uint32_t(5)); }); });
}
// function 181821
Value w21977(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116846 = c.fn->held_()[0]; const Value h4_116847 = c.fn->held_()[1]; const Value c2_116848 = c.fn->held_()[2];  Value p2_116850 = c[0]; 
(void)({ const Value t287858 = p2_116850; ({ const Value t287859[] = {Value(0.0), Value(0.0), w_116846, h4_116847, c2_116848, G.INK21_6263, Value(0.004)}; invoke(t287858, NM(158), SITE(193695), t287859, uint32_t(7)); }); });
(void)({ const Value t287860[] = {(truthy(get(p2_116850, NM(419), SITE(193696))) ? p2_116850 : p2_116850), Value(0.03), Value((num(h4_116847) - 0.06)), Value((num(w_116846) - 0.07)), Value(4.0)}; call(G.lines6_6297, undefined, t287860, uint32_t(5)); });
(void)({ const Value t287861 = p2_116850; ({ const Value t287862[] = {Value((num(w_116846) / 2.0)), Value((num(h4_116847) - 0.015)), Value(0.012), TX(17405), Value(0.0)}; invoke(t287861, NM(143), SITE(193697), t287862, uint32_t(5)); }); });
return undefined;
}
// hills4 183109
Value w22162(const Call& c) { (void)c;     Value p_117345 = c[0]; Value w_117346 = c[1]; Value y_117347 = c[2]; Value t289187 = c[3]; if (t289187.undef()) t289187 = TX(18096); Value c1_117348 = t289187; Value t289188 = c[4]; if (t289188.undef()) t289188 = TX(18097); Value c2_117349 = t289188; 

(void)f22163(9.0, 0.62, c1_117348, 3.0, y_117347, w_117346, p_117345);
(void)f22163(22.0, 0.3, c2_117349, 4.0, y_117347, w_117346, p_117345);
return undefined;
}
// back 184164
Value w22350(const Call& c) { Globals& G = *now_; (void)c;   const Value e_117874 = c.fn->held_()[0];  Value p_117875 = c[0]; Value w_117876 = c[1]; Value h4_117877 = c[2]; 
(void)({ const Value t290700[] = {p_117875, w_117876, h4_117877, made(SHAPE(3085), {listed({TX(18355), TX(18356)}), listed({TX(18357), TX(18358)}), TX(18359), TX(18360), TX(18361)})}; call(G.strip3_6355, undefined, t290700, uint32_t(4)); });
(void)({ const Value t290701[] = {p_117875, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(3039), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6338, undefined, t290701, uint32_t(5)); });
for (Walk t290702(listed({Value(4.4), Value(6.6)})); t290702.next();) { Value a2_117878 = t290702.now();
(void)({ const Value t290703[] = {p_117875, a2_117878, Value(0.4), Value(2.5)}; call(G.lamppost_6336, undefined, t290703, uint32_t(4)); });
}
if (equal(e_117874, TX(3202))) {
{
(void)({ const Value t290704 = p_117875; ({ const Value t290705[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1747)}; invoke(t290704, NM(158), SITE(194982), t290705, uint32_t(5)); }); });
(void)({ const Value t290706 = p_117875; ({ const Value t290707[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(7445)}; invoke(t290706, NM(158), SITE(194983), t290707, uint32_t(5)); }); });
(void)({ const Value t290708 = p_117875; ({ const Value t290709[] = {TX(18362), Value(7.1), Value(0.89), Value(0.07), TX(17849)}; invoke(t290708, NM(153), SITE(194984), t290709, uint32_t(5)); }); });
}
}
return undefined;
}
// function 184220
Value w22357(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117899 = c[0]; 
(void)({ const Value t290781 = p2_117899; ({ const Value t290782[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t290781, NM(341), SITE(195016), t290782, uint32_t(4)); }); });
(void)({ const Value t290783 = p2_117899; ({ const Value t290784[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(18304), G.INK22_6318, Value(0.03)}; invoke(t290783, NM(158), SITE(195017), t290784, uint32_t(7)); }); });
(void)({ const Value t290785 = p2_117899; ({ const Value t290786[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(18107), G.INK22_6318, Value(0.02)}; invoke(t290785, NM(158), SITE(195018), t290786, uint32_t(7)); }); });
return undefined;
}
// table 184257
Value w22362(const Call& c) { (void)c;     Value q2_117913 = c[0]; 
return made(SHAPE(3036), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4673), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4673), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4862), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4673), Value((-8.0)), Value(0.3)})}), Value(function(w22363, "back", 3, {}, 2)), Value(function(w22364, "live", 3, {}, 2)), Value(function(w22372, "over", 1, {}, 2))});
}
// at18 184273
Value f22366(Value i_117924, Value back6_117920) { Globals& G = *now_; 
return ({ const Value t290890[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back6_117920, SITE(195062)), Value(1.0), 1) ? (num(i_117924) / (num(lengthOf(back6_117920, SITE(195061))) - 1.0)) : 0.5))}; call(G.mix39_6320, undefined, t290890, uint32_t(3)); });
}
// function 184585
Value w22423(const Call& c) { Globals& G = *now_; (void)c;     Value p_118106 = c[0]; Value w_118107 = c[1]; Value h4_118108 = c[2]; 
(void)({ const Value t291264[] = {p_118106, w_118107, h4_118108, TX(18264), TX(18449)}; call(G.night10_6282, undefined, t291264, uint32_t(5)); });
(void)({ const Value t291265 = p_118106; ({ const Value t291266[] = {Value((-0.1)), Value((-0.1)), add(w_118107, Value(0.2)), Value((num(h4_118108) * 0.3)), TX(17356), Value(0.0)}; invoke(t291265, NM(158), SITE(195247), t291266, uint32_t(6)); }); });
{ double i_118109 = 0.0;
for (; (i_118109 < 40.0); (i_118109 = (i_118109 + 1.0))) {
(void)({ const Value t291268 = p_118106; ({ const Value t291269[] = {listed({listed({Value((num(({ const Value t291270[] = {Value(1.0), Value(i_118109)}; call(G.hash_264, undefined, t291270, uint32_t(2)); })) * num(w_118107))), Value((-0.02))}), listed({Value(((num(({ const Value t291271[] = {Value(1.0), Value(i_118109)}; call(G.hash_264, undefined, t291271, uint32_t(2)); })) * num(w_118107)) + 0.02)), Value((num(h4_118108) * (0.15 + (0.2 * num(({ const Value t291272[] = {Value(2.0), Value(i_118109)}; call(G.hash_264, undefined, t291272, uint32_t(2)); }))))))})}), (truthy(Jmod(i_118109, 2.0)) ? TX(18450) : TX(18451)), Value(0.005)}; invoke(t291268, NM(204), SITE(195248), t291269, uint32_t(3)); }); });
} }
(void)({ const Value t291273 = p_118106; ({ const Value t291274[] = {Value((-0.1)), Value((num(h4_118108) * 0.24)), add(w_118107, Value(0.2)), Value((num(h4_118108) * 0.56)), ({ const Value t291275 = p_118106; ({ const Value t291276[] = {Value(0.0), Value((num(h4_118108) * 0.24)), Value(0.0), Value((num(h4_118108) * 0.8)), listed({Value(0.0), TX(4994)}), listed({Value(0.3), TX(4993)}), listed({Value(0.5), TX(18452)}), listed({Value(0.7), TX(4993)}), listed({Value(1.0), TX(4992)})}; invoke(t291275, NM(266), SITE(195249), t291276, uint32_t(9)); }); }), G.INK22_6318, Value(0.0), Value(0.003)}; invoke(t291273, NM(158), SITE(195250), t291274, uint32_t(8)); }); });
{ double i_118110 = 0.0;
for (; (i_118110 < 60.0); (i_118110 = (i_118110 + 1.0))) {
(void)({ const Value t291278 = p_118106; ({ const Value t291279[] = {Value((num(({ const Value t291280[] = {Value(i_118110), Value(3.0)}; call(G.hash_264, undefined, t291280, uint32_t(2)); })) * num(w_118107))), Value((num(h4_118108) * (0.27 + (0.5 * num(({ const Value t291281[] = {Value(i_118110), Value(4.0)}; call(G.hash_264, undefined, t291281, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t291282[] = {Value(i_118110), Value(5.0)}; call(G.hash_264, undefined, t291282, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t291283[] = {Value(i_118110), Value(6.0)}; call(G.hash_264, undefined, t291283, uint32_t(2)); }))))), (truthy(Jmod(i_118110, 3.0)) ? TX(18453) : TX(18104)), Value(0.0)}; invoke(t291278, NM(247), SITE(195251), t291279, uint32_t(6)); }); });
} }
(void)({ const Value t291284 = p_118106; ({ const Value t291285[] = {Value(0.47), Value((num(h4_118108) * 0.52)), Value(0.06), Value(0.045), TX(18454), Value(0.0)}; invoke(t291284, NM(247), SITE(195252), t291285, uint32_t(6)); }); });
(void)({ const Value t291286 = p_118106; ({ const Value t291287[] = {listed({listed({Value(0.44), Value(((num(h4_118108) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_118108) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_118108) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_118108) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_118108) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_118108) * 0.52) - 0.016))})}), TX(18455), TX(18456), Value(0.004)}; invoke(t291286, NM(254), SITE(195253), t291287, uint32_t(4)); }); });
return undefined;
}
// function 184725
Value w22450(const Call& c) { Globals& G = *now_; (void)c;     Value p_118195 = c[0]; Value w_118196 = c[1]; Value h4_118197 = c[2]; 
(void)({ const Value t291537[] = {p_118195, w_118196, h4_118197, ({ Obj* t291538 = object(3); copyInto(t291538, G.NIGHTFIELD_6360); t291538->put(NM(8), Value(0.34)); t291538->put(NM(456), TX(17204)); Value{t291538}; })}; call(G.FAR13_6370, undefined, t291537, uint32_t(4)); });
for (Walk t291539(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t291539.next();) { const Value t291540 = listOf(t291539.now()); Value a2_118198 = element(t291540, 0.0); Value b_118199 = element(t291540, 1.0); Value r_118200 = element(t291540, 2.0);
(void)({ const Value t291541 = p_118195; ({ const Value t291542[] = {a2_118198, Value((num(h4_118197) * num(b_118199))), r_118200, TX(18496), Value(0.0)}; invoke(t291541, NM(143), SITE(195369), t291542, uint32_t(5)); }); });
}
return undefined;
}
// after 186573
Value w22808(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_119275 = c[0]; Value k_119276 = c[1]; 
return ({ const Value t294273 = G.tale_5722; ({ const Value t294274[] = {get(self, NM(78), SITE(197221)), id_119275, k_119276}; invoke(t294273, NM(1404), SITE(197222), t294274, uint32_t(3)); }); });
}
// function 187202
Value w22983(const Call& c) { Globals& G = *now_; (void)c;     Value t_119643 = c[0]; 
return glue({TX(18936), ({ const Value t295692[] = {get(t_119643, NM(82), SITE(198769))}; call(G.h3_6465, undefined, t295692, uint32_t(1)); }), TX(18935), (truthy(lengthOf(get(t_119643, NM(813), SITE(198773)), SITE(198774))) ? glue({TX(19108), ({ const Value t295695 = ({ const Value t295693 = get(t_119643, NM(813), SITE(198770)); ({ const Value t295694[] = {Value(function(w22984, "", 1, {}, 2))}; invoke(t295693, NM(16), SITE(198771), t295694, uint32_t(1)); }); }); ({ const Value t295696[] = {TX(2)}; invoke(t295695, NM(17), SITE(198772), t295696, uint32_t(1)); }); }), TX(2917)}) : TX(19109)), TX(2821)});
}
// function 187309
Value w23017(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_119709 = c.fn->held_()[0]; const Value l_119711 = c.fn->held_()[1]; const Value q2_119707 = c.fn->held_()[2]; const Value room9_119710 = c.fn->held_()[3]; const Value again4_119708 = c.fn->held_()[4];  Value ok2_119714 = c[0]; 
Box* on13_119716 = box();
if (((!truthy(ok2_119714) || !equal(me_119709, get(self, NM(391), SITE(199024)))) || !truthy(({ const Value t295977 = l_119711; ({ const Value t295978[] = {Value(function(w23018, "", 1, {q2_119707, self}, 2))}; invoke(t295977, NM(331), SITE(199025), t295978, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_119715 = box(Value(0.0));
(void)({ const Value t295979 = get(q2_119707, NM(50), SITE(199026)); set(self, NM(2074), t295979, SITE(199027)); t295979; });
on13_119716->v = Value(function(w23019, "on13", 0, {me_119709, Value(reinterpret_cast<uint64_t>(k_119715), 0), l_119711, q2_119707, room9_119710, Value(reinterpret_cast<uint64_t>(on13_119716), 0), self}, 2));
(void)({ const Value t295981 = ({ const Value t295980[] = {on13_119716->v, Value((truthy(again4_119708) ? 0.0 : 900.0))}; call(global(NM(588), SITE(199028)), undefined, t295980, uint32_t(2)); }); set(self, NM(535), t295981, SITE(199029)); t295981; });
return undefined;
}
// function 188801
Value w23188(const Call& c) { Globals& G = *now_; (void)c;   const Value i_119910 = c.fn->held_()[0];   
return ({ const Value t297029 = G.tour_6800; ({ const Value t297030[] = {(truthy(i_119910) ? TX(9) : TX(13)), Value(0.0)}; invoke(t297029, NM(539), SITE(200030), t297030, uint32_t(2)); }); });
}
// function 189188
Value w23263(const Call& c) { Globals& G = *now_; (void)c;   const Value v_120011 = c.fn->held_()[0];  Value e_120012 = c[0]; 
return ({ const Value t297332[] = {element(e_120012, 0.0), v_120011}; call(G.isOn_6727, undefined, t297332, uint32_t(2)); });
}
// function 189193
Value w23269(const Call& c) { (void)c;   const Value item_120008 = c.fn->held_()[0]; const Value q2_120004 = c.fn->held_()[1]; const Value k_120003 = c.fn->held_()[2]; const bool many4_120005 = truthy(c.fn->held_()[3]);  Value n3_120019 = c[0]; 
return f23265(f23262(n3_120019, q2_120004), k_120003, many4_120005, q2_120004);
}
// function 189441
Value w23372(const Call& c) { Globals& G = *now_; (void)c;     Value k_120167 = c[0]; 
return Value(({ Value t297994 = element(get(G.tour_6800, NM(200), SITE(200859)), k_120167); equal(t297994, element(G.TOUR_5256, k_120167)); }));
}
// function 189512
Value w23393(const Call& c) { Globals& G = *now_; (void)c;     Value i_120184 = c[0]; 
(void)({ Value t298116 = ({ const Value t298113 = G.shEl_6713; ({ const Value t298114[] = {glue({TX(14308), get(get(i_120184, NM(80), SITE(200975)), NM(78), SITE(200976)), TX(14309)})}; invoke(t298113, NM(2542), SITE(200977), t298114, uint32_t(1)); }); }); ({ const Value t298115 = (equal(get(get(i_120184, NM(80), SITE(200973)), NM(78), SITE(200974)), TX(41)) ? ({ const Value t298104 = G.U_21; ({ const Value t298105[] = {TX(5261), Value(num(get(i_120184, NM(536), SITE(200963)))), Value(1.0)}; invoke(t298104, NM(78), SITE(200964), t298105, uint32_t(3)); }); }) : (equal(get(get(i_120184, NM(80), SITE(200971)), NM(78), SITE(200972)), TX(19442)) ? glue({Value(std::floor(num(get(i_120184, NM(536), SITE(200965))))), TX(129), ({ const Value t298106 = Value(toStr(Value(std::floor(((Jmod(num(get(i_120184, NM(536), SITE(200966))), 1.0) * 60.0) + 0.01))))); ({ const Value t298107[] = {Value(2.0), TX(10)}; invoke(t298106, NM(1156), SITE(200967), t298107, uint32_t(2)); }); })}) : (equal(get(get(i_120184, NM(80), SITE(200969)), NM(78), SITE(200970)), TX(19431)) ? ({ const Value t298108 = G.U_21; ({ const Value t298109[] = {TX(5358), Value((108.0 * Jpow(num(({ const Value t298110[] = {i_120184}; call(G.worth2_6797, undefined, t298110, uint32_t(1)); })), 1.4)))}; invoke(t298108, NM(78), SITE(200968), t298109, uint32_t(2)); }); }) : (truthy(({ const Value t298112[] = {i_120184}; call(G.worth2_6797, undefined, t298112, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t298111[] = {i_120184}; call(G.worth2_6797, undefined, t298111, uint32_t(1)); })) * 100.0))), TX(5074)) : TX(3524))))); set(t298116, NM(84), t298115, SITE(200978)); t298115; }); });
return undefined;
}
// tell 190055
Value w23464(const Call& c) { (void)c;     Value g_120251 = c[0]; 
return f6699(g_120251, undefined, undefined);
}
// function 190357
Value w23523(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298788 = G.tour_6800; ({ const Value t298789[] = {Value((-1.0))}; invoke(t298788, NM(2566), SITE(201523), t298789, uint32_t(1)); }); });
}
// function 190359
Value w23525(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_6690, undefined, nullptr, uint32_t(0));
}
// function 191317
Value w23590(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120384 = c.fn->held_()[0];   
Value w_120385 = get(get(b_120384, NM(80), SITE(201807)), NM(111), SITE(201808));
if (equal(w_120385, TX(3318))) {
(void)({ const Value t299056 = TX(3318); set(G.pick6_6810, NM(116), t299056, SITE(201809)); t299056; });
}
(void)f6691((equal(w_120385, TX(3318)) ? TX(3025) : w_120385), undefined);
(void)call(G.begin3_8150, undefined, nullptr, uint32_t(0));
if (equal(w_120385, TX(3318))) {
(void)f6683(TX(2989), undefined);
}
return undefined;
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f26, "keysigns.js:19 keyword"},
{(const void*)f42, "townfolk.js:46 townPieces"},
{(const void*)w46, "townfolk.js:50 function"},
{(const void*)f72, "shadows.js:5 scatter"},
{(const void*)f88, "leafwork.js:16 make2"},
{(const void*)w100, "leafwork.js:31 function"},
{(const void*)w117, "mould.js:31 plant"},
{(const void*)w156, "germanykit.js:22 long"},
{(const void*)f226, "germanchurches.js:49 h4"},
{(const void*)w288, "window.js:22 function"},
{(const void*)f314, "germanyland.js:147 fronts2"}, {(const void*)w314, "germanyland.js:147 fronts2"},
{(const void*)f426, "road.js:37 beach4"},
{(const void*)w439, "road.js:49 function"},
{(const void*)f460, "road.js:192 put7"},
{(const void*)f681, "carart.js:1357 glow4"},
{(const void*)f693, "carart.js:1379 coat_"},
{(const void*)w775, "roadcars.js:173 function"},
{(const void*)f802, "massif.js:18 skyline"},
{(const void*)w841, "figure.js:175 function"},
{(const void*)w872, "figure.js:208 case"},
{(const void*)f972, "fauna.js:196 necks"},
{(const void*)w1039, "nature.js:22 function"},
{(const void*)w1083, "stationroom.js:98 function"},
{(const void*)g1254, "stationlocal.js:73 function"}, {(const void*)w1254, "stationlocal.js:73 function"},
{(const void*)g1295, "stationlocal.js:109 function"}, {(const void*)w1295, "stationlocal.js:109 function"},
{(const void*)g1312, "stationlocal.js:116 function"}, {(const void*)w1312, "stationlocal.js:116 function"},
{(const void*)w1393, "stationlocal.js:163 function"},
{(const void*)w1496, "stationwild.js:54 function"},
{(const void*)g1514, "stationwild.js:56 function"}, {(const void*)w1514, "stationwild.js:56 function"},
{(const void*)w1528, "stationwild.js:61 function"},
{(const void*)g1602, "stationrest.js:63 function"}, {(const void*)w1602, "stationrest.js:63 function"},
{(const void*)f1702, "stationmoon.js:11 O2"},
{(const void*)w1830, "roadherd.js:76 tone"},
{(const void*)f1862, "skylight.js:46 pool"},
{(const void*)f2059, "roadpaint.js:76 wide4"},
{(const void*)f2071, "roadpaint.js:86 in2"},
{(const void*)w2082, "roadpaint.js:88 function"},
{(const void*)w2116, "light.js:127 function"},
{(const void*)f2270, "roadview.js:364 end2"},
{(const void*)w2365, "roadview.js:508 function"},
{(const void*)w2372, "roadview.js:514 function"},
{(const void*)f2579, "roadview.js:295 slipNear"},
{(const void*)w2589, "roadview.js:304 function"},
{(const void*)w2669, "roadview.js:886 function"},
{(const void*)w2696, "alpsland.js:76 lit"},
{(const void*)w2797, "nevadaland.js:69 function"},
{(const void*)w2829, "nevadaland.js:140 function"},
{(const void*)f2974, "africaview.js:143 grav"},
{(const void*)f2999, "africamarket.js:63 dark5"},
{(const void*)f3012, "africamarket.js:89 mat5"}, {(const void*)w3012, "africamarket.js:89 mat5"},
{(const void*)w3053, "asiaview.js:149 function"},
{(const void*)w3091, "asiaview.js:407 function"},
{(const void*)f3121, "asiaplaces.js:86 tiled"},
{(const void*)f3127, "asiaplaces.js:102 oldstreet"},
{(const void*)f3140, "asiaplaces.js:129 top3"},
{(const void*)w3217, "floridaview.js:92 function"},
{(const void*)w3249, "floridaview.js:332 function"},
{(const void*)f3296, "floridaplaces.js:128 band7"},
{(const void*)f3315, "moonlock.js:38 stepLocks"}, {(const void*)w3315, "moonlock.js:38 stepLocks"},
{(const void*)f3402, "mooncity.js:95 thing2"}, {(const void*)w3402, "mooncity.js:95 thing2"},
{(const void*)w3438, "mooncity.js:117 function"},
{(const void*)w3533, "mooncity.js:231 function"},
{(const void*)w3675, "dreamview.js:170 function"},
{(const void*)f3678, "dreamview.js:173 house5"},
{(const void*)f3702, "japankit.js:152 tea"},
{(const void*)w3789, "japantokyo.js:142 function"},
{(const void*)w4046, "gorge.js:83 function"},
{(const void*)w4094, "earth.js:47 function"},
{(const void*)f4242, "borewall.js:7 wall6"},
{(const void*)w4248, "borewall.js:9 function"},
{(const void*)f4300, "mend.js:26 on_"},
{(const void*)f4318, "stakes.js:5 band4"},
{(const void*)f4402, "form3.js:113 clip2"},
{(const void*)w4445, "form3.js:127 function"},
{(const void*)w4475, "form3.js:172 function"},
{(const void*)w4476, "form3.js:173 function"},
{(const void*)w4491, "form3.js:190 function"},
{(const void*)f4537, "houses.js:41 col"},
{(const void*)f4691, "lines.js:26 s2"},
{(const void*)f4740, "wetland.js:10 has10"},
{(const void*)w4886, "solid.js:69 function"},
{(const void*)w5027, "traffic.js:26 function"},
{(const void*)f5067, "traffic.js:395 stern"},
{(const void*)f5078, "traffic.js:587 suited"},
{(const void*)f5082, "traffic.js:674 roofglass"},
{(const void*)w5125, "gl.js:321 lens3"},
{(const void*)f5216, "strip.js:8 glyph"},
{(const void*)w5249, "ground.js:34 function"},
{(const void*)w5297, "board.js:55 two9"},
{(const void*)f5345, "body.js:18 touch2"},
{(const void*)f5432, "builder.js:18 worthOf"},
{(const void*)f5437, "builder.js:34 start3"},
{(const void*)w5438, "builder.js:34 function"},
{(const void*)w5516, "story.js:537 function"},
{(const void*)w5553, "careerroad.js:36 drop"},
{(const void*)w5557, "careerroad.js:47 settle"},
{(const void*)w5714, "career.js:731 function"},
{(const void*)w5809, "career.js:933 function"},
{(const void*)f5911, "shopmarta.js:9 plan5"}, {(const void*)w5911, "shopmarta.js:9 plan5"},
{(const void*)w5918, "shopmarta.js:18 function"},
{(const void*)w5980, "shopollie.js:62 function"},
{(const void*)w5991, "shopollie.js:68 function"},
{(const void*)w6060, "shopdrive.js:37 function"},
{(const void*)w6071, "shopdrive.js:42 function"},
{(const void*)w6078, "shopdrive.js:48 function"},
{(const void*)w6284, "shopshed.js:254 function"},
{(const void*)w6345, "shoppaint.js:12 at"},
{(const void*)f6674, "main.js:318 screenful"}, {(const void*)w6674, "main.js:318 screenful"},
{(const void*)w6792, "draw.js:63 end"},
{(const void*)w6822, "draw.js:134 function"},
{(const void*)w6842, "draw.js:193 function"},
{(const void*)w6878, "draw.js:251 function"},
{(const void*)f6963, "dials2.js:10 kmOf"},
{(const void*)w6967, "dials2.js:14 figured"},
{(const void*)f6971, "dials2.js:16 clear2"},
{(const void*)w6972, "dials2.js:16 function"},
{(const void*)w6987, "dials2.js:53 back"},
{(const void*)w6994, "dials2.js:64 function"},
{(const void*)w7066, "dials2.js:268 max"},
{(const void*)w7161, "dials.js:32 snail"},
{(const void*)w7183, "dials.js:80 rect"},
{(const void*)w7304, "dials.js:308 back"},
{(const void*)f7312, "dials.js:324 clip2"},
{(const void*)w7359, "dials.js:407 pos"},
{(const void*)w7383, "dials.js:427 T"},
{(const void*)w7546, "clocks.js:223 function"},
{(const void*)w7560, "clocks.js:244 function"},
{(const void*)w7628, "report.js:36 look7"},
{(const void*)w7649, "ready.js:8 span"},
{(const void*)w7760, "peoples.js:48 script"},
{(const void*)w7814, "leafwork.js:11 inside2"},
{(const void*)w7938, "germanyview.js:100 function"},
{(const void*)w7943, "germanyview.js:128 strandkorb"},
{(const void*)w7945, "germanyview.js:131 dykesheep"},
{(const void*)f8153, "alpsview.js:37 at18"},
{(const void*)w8180, "alpsview.js:64 function"},
{(const void*)w8218, "alpsview.js:132 marmots"},
{(const void*)w8315, "germanysights.js:110 sailboats"},
{(const void*)w8320, "germanysights.js:118 houseboats"},
{(const void*)w8392, "germanyland.js:63 over3"},
{(const void*)w8397, "germanyland.js:67 has"},
{(const void*)w8549, "europe.js:97 mast"},
{(const void*)w8585, "loads.js:12 again2"},
{(const void*)w8702, "bones.js:50 FACE"},
{(const void*)w8837, "roadfine.js:48 function"},
{(const void*)w8880, "roadcars.js:178 pick2"},
{(const void*)w8904, "roadhorn.js:65 horn"},
{(const void*)w8917, "roadkit.js:9 kitAt"},
{(const void*)f8997, "roadclose.js:62 near14"},
{(const void*)w9072, "roadhand.js:14 lane"},
{(const void*)w9091, "roadhand.js:52 rail"},
{(const void*)w9135, "roadround.js:7 constructor"},
{(const void*)w9152, "roadpast.js:19 over"},
{(const void*)w9298, "figure.js:40 siteat"},
{(const void*)w9441, "wildkin.js:139 iguana"},
{(const void*)w9468, "roadside.js:33 wet"},
{(const void*)w9648, "roadstop.js:101 shop"},
{(const void*)g9715, "stationlocal.js:11 function"}, {(const void*)w9715, "stationlocal.js:11 function"},
{(const void*)g9774, "stationplays.js:77 function"}, {(const void*)w9774, "stationplays.js:77 function"},
{(const void*)w9786, "stationplays.js:86 function"},
{(const void*)w9830, "stationplays.js:112 function"},
{(const void*)g9854, "stationplays.js:127 function"}, {(const void*)w9854, "stationplays.js:127 function"},
{(const void*)w9857, "stationplays.js:127 function"},
{(const void*)w9990, "stationlife.js:178 function"},
{(const void*)w10001, "stationlife.js:195 behind"},
{(const void*)w10097, "stationlife.js:267 dust"},
{(const void*)w10187, "shopthings.js:1 SIZE"},
{(const void*)w10340, "roadage.js:160 function"},
{(const void*)w10379, "cloudpaint.js:103 cu"},
{(const void*)w10386, "cloudpaint.js:138 arc"},
{(const void*)w10390, "cloudpaint.js:146 function"},
{(const void*)w10410, "cloudpaint.js:186 function"},
{(const void*)w10710, "shopthings.js:54 function"},
{(const void*)w10769, "shopthings.js:133 robot"},
{(const void*)w10918, "light.js:150 stutter"},
{(const void*)w10949, "sites.js:15 function"},
{(const void*)w10962, "sites.js:29 disc"},
{(const void*)w11223, "alpssights.js:44 woodbridge"},
{(const void*)w11285, "alpsvillage.js:19 lift"},
{(const void*)w11290, "alpsvillage.js:30 X"},
{(const void*)w11310, "alpsvillage.js:76 dorfkirche"},
{(const void*)w11315, "alpsvillage.js:83 open2"},
{(const void*)w11329, "alpsland.js:20 glacier"},
{(const void*)w11385, "alpsregions.js:24 species"},
{(const void*)w11407, "alpslittles.js:11 board3"},
{(const void*)w11710, "nevadaland.js:144 greatsOf"},
{(const void*)w11767, "nevadathird.js:26 species"},
{(const void*)w11845, "nevadasights.js:81 megachurch"},
{(const void*)w11895, "nevadasights.js:137 minetown"},
{(const void*)w11932, "nevadalittles.js:14 manAt"},
{(const void*)w12143, "nevada.js:4 dryDay"},
{(const void*)w12302, "africalittles.js:65 maizewomen"},
{(const void*)w12319, "africalittles.js:77 function"},
{(const void*)f12335, "africalittles.js:94 bend4"},
{(const void*)w12344, "africaview.js:7 at8"},
{(const void*)w12417, "africaview.js:73 oldstation"},
{(const void*)w12429, "africaview.js:150 room"},
{(const void*)w12500, "africamarket.js:27 function"},
{(const void*)w12536, "africamarket.js:77 r"},
{(const void*)w12632, "asiaview.js:235 stilts"},
{(const void*)w12770, "asiaplaces.js:172 posthall"},
{(const void*)w12869, "africaplaces.js:94 function"},
{(const void*)w12982, "africa.js:14 function"},
{(const void*)w13045, "asiabazaar.js:14 soup"},
{(const void*)w13063, "asiabazaar.js:28 helmets"},
{(const void*)w13145, "asia.js:69 species"},
{(const void*)w13197, "floridaview.js:48 function"},
{(const void*)w13321, "floridaview.js:272 vulturemeal"},
{(const void*)w13479, "floridaplaces.js:233 padrow"},
{(const void*)w13514, "floridaplaces.js:272 castnet"},
{(const void*)w13603, "florida.js:65 function"},
{(const void*)w13610, "florida.js:76 function"},
{(const void*)w13619, "florida.js:89 function"},
{(const void*)w13879, "mooncity.js:127 ground"},
{(const void*)w13887, "mooncity.js:196 function"},
{(const void*)w13937, "moonlockview.js:60 function"},
{(const void*)f14006, "moonstation.js:66 H6"}, {(const void*)w14006, "moonstation.js:66 H6"},
{(const void*)w14077, "dreamview.js:145 function"},
{(const void*)w14089, "dreamview.js:163 function"},
{(const void*)w14154, "japankit.js:61 roof2"},
{(const void*)w14253, "japantokyo.js:210 deckAt"},
{(const void*)w14404, "japanlittles.js:55 keitruckpark"},
{(const void*)w14555, "japan.js:28 valley3"},
{(const void*)w14666, "stamps.js:57 function"},
{(const void*)w14727, "roofs.js:30 farm"},
{(const void*)w14793, "rails.js:15 function"},
{(const void*)w14800, "rails.js:20 function"},
{(const void*)f14831, "rails.js:76 box11"},
{(const void*)f14999, "moon.js:92 wr"},
{(const void*)f15046, "moon.js:131 rib"},
{(const void*)f15131, "moon.js:167 at18"}, {(const void*)w15131, "moon.js:167 at18"},
{(const void*)w15136, "moon.js:167 function"},
{(const void*)f15140, "moon.js:173 left"},
{(const void*)w15157, "moon.js:201 paint"},
{(const void*)w15229, "form3.js:106 function"},
{(const void*)w15326, "skyline.js:5 florida"},
{(const void*)w15454, "scene.js:190 function"},
{(const void*)w15456, "scene.js:190 function"},
{(const void*)w15495, "scene.js:218 function"},
{(const void*)w15512, "scene.js:230 function"},
{(const void*)w15522, "scene.js:241 function"},
{(const void*)w15574, "scene.js:290 function"},
{(const void*)f15584, "scene.js:303 X_"},
{(const void*)w15712, "sky.js:44 led"},
{(const void*)w15802, "threewheel.js:21 function"},
{(const void*)w15808, "threewheel.js:31 built"},
{(const void*)w15852, "traffic.js:23 drv"},
{(const void*)w15855, "traffic.js:39 ears2"},
{(const void*)w16046, "traffic.js:424 lid"},
{(const void*)w16067, "traffic.js:465 nose"},
{(const void*)w16072, "traffic.js:469 first"},
{(const void*)w16123, "traffic.js:547 mirrorglass"},
{(const void*)w16156, "traffic.js:612 rear"},
{(const void*)w16256, "eight.js:362 function"},
{(const void*)w16280, "eight.js:629 bonnet"},
{(const void*)w16354, "young.js:333 dash"},
{(const void*)w16360, "young.js:394 draw"},
{(const void*)w16404, "young.js:775 bonnet"},
{(const void*)f16477, "icons.js:3 t"},
{(const void*)w16557, "tells.js:5 cell"},
{(const void*)w16561, "tells.js:6 form"},
{(const void*)w16683, "groupc.js:123 dash"},
{(const void*)w16690, "hoods.js:5 N5"},
{(const void*)w16721, "hoods.js:51 draw"},
{(const void*)w16748, "hoods.js:87 function"},
{(const void*)w16812, "out.js:42 warbird"},
{(const void*)w16821, "out.js:56 function"},
{(const void*)w16840, "maker.js:6 mesh"},
{(const void*)w16946, "moonview.js:51 function"},
{(const void*)w16951, "moonview.js:59 far"},
{(const void*)f17082, "rear.js:41 wall6"},
{(const void*)w17171, "view.js:112 stir"},
{(const void*)w17239, "room.js:45 function"},
{(const void*)w17246, "room.js:52 function"},
{(const void*)w17344, "cab.js:6 clamp15"},
{(const void*)w17457, "scene.js:136 thumb"},
{(const void*)w17715, "strip.js:38 overlook"},
{(const void*)f17722, "strip.js:46 X"}, {(const void*)w17722, "strip.js:46 X"},
{(const void*)w17749, "order.js:3 inPlay"},
{(const void*)w17761, "order.js:15 row4"},
{(const void*)w17764, "profile.js:2 read4"},
{(const void*)w17765, "profile.js:2 write"},
{(const void*)w17828, "garage.js:66 function"},
{(const void*)w17880, "evening.js:40 tap"},
{(const void*)w17950, "crowd.js:227 often"},
{(const void*)w17963, "crowd.js:241 young2"},
{(const void*)w18035, "surroundlife.js:34 function"},
{(const void*)w18039, "surroundlife.js:38 function"},
{(const void*)w18079, "surroundlife.js:80 function"},
{(const void*)w18135, "surroundlife.js:140 function"},
{(const void*)w18154, "surroundlife.js:160 function"},
{(const void*)w18432, "surround.js:250 clock"},
{(const void*)w18506, "station.js:127 function"},
{(const void*)w18545, "station.js:191 ring"},
{(const void*)w18604, "announcer.js:27 function"},
{(const void*)w18630, "announcer.js:62 function"},
{(const void*)w18638, "announcer.js:67 function"},
{(const void*)f18752, "stage.js:119 line10"},
{(const void*)w18764, "stage.js:142 hose"},
{(const void*)w18768, "stage.js:146 function"},
{(const void*)w18838, "venue.js:107 function"},
{(const void*)f18864, "venue.js:128 q_"}, {(const void*)w18864, "venue.js:128 q_"},
{(const void*)w18900, "venue.js:174 bk"},
{(const void*)w18963, "roaddock.js:16 keepRight"},
{(const void*)w19002, "roadaid.js:81 constructor"},
{(const void*)w19011, "plume.js:9 busy"},
{(const void*)w19018, "cast.js:10 air"},
{(const void*)w19041, "reins.js:20 leave"},
{(const void*)w19122, "tour.js:110 reach"},
{(const void*)w19158, "tour.js:229 car"},
{(const void*)w19194, "tour.js:283 function"},
{(const void*)w19234, "hello.js:6 mix16"},
{(const void*)w19262, "hello.js:41 function"},
{(const void*)w19322, "pad.js:58 feet"},
{(const void*)w19383, "rivals.js:61 step"},
{(const void*)w19437, "story.js:24 moved"},
{(const void*)w19521, "story.js:185 lines"},
{(const void*)w19612, "story.js:339 with"},
{(const void*)w19622, "story.js:354 lines"},
{(const void*)w19640, "story.js:384 then"},
{(const void*)w19687, "story.js:475 function"},
{(const void*)w19825, "career.js:249 own8"},
{(const void*)w19964, "career.js:499 text"},
{(const void*)w20017, "career.js:559 spray"},
{(const void*)w20051, "career.js:591 function"},
{(const void*)w20158, "career.js:920 hopeOf"},
{(const void*)w20235, "career.js:1013 function"},
{(const void*)w20507, "shopmarta.js:43 function"},
{(const void*)w20717, "shopollie.js:185 at"},
{(const void*)w20755, "shophome.js:1 still"},
{(const void*)w20879, "shophome.js:94 function"},
{(const void*)w20898, "shophome.js:122 function"},
{(const void*)w20950, "shophome.js:146 function"},
{(const void*)w20986, "shopshed.js:57 function"},
{(const void*)w21131, "shoplife.js:21 function"},
{(const void*)w21169, "shoplife.js:31 function"},
{(const void*)w21179, "shoplife.js:35 function"},
{(const void*)g21292, "shopsound.js:29 load"}, {(const void*)w21292, "shopsound.js:29 load"},
{(const void*)w21461, "shopview.js:35 function"},
{(const void*)w21466, "shopview.js:40 function"},
{(const void*)w21527, "shopdeal.js:105 haggle"},
{(const void*)w21564, "shopfilm.js:19 clamp55"},
{(const void*)w21597, "firstplaces.js:7 function"},
{(const void*)w21636, "firstplaces.js:79 function"},
{(const void*)w21703, "firstevening.js:29 function"},
{(const void*)w21723, "firstevening.js:57 function"},
{(const void*)f21807, "firstevening.js:189 M7"},
{(const void*)w21842, "tin.js:63 function"},
{(const void*)w21923, "weekcard.js:26 walk4"},
{(const void*)w21952, "weekcard.js:58 function"},
{(const void*)w21977, "weekcard.js:94 function"},
{(const void*)w22162, "storyart.js:21 hills4"},
{(const void*)w22350, "storyart.js:141 back"},
{(const void*)w22357, "storyart.js:143 function"},
{(const void*)w22362, "storyart.js:145 table"},
{(const void*)f22366, "storyart.js:146 at18"},
{(const void*)w22423, "storyart.js:186 function"},
{(const void*)w22450, "storyart.js:195 function"},
{(const void*)w22808, "careerview.js:72 after"},
{(const void*)w22983, "careerview.js:265 function"},
{(const void*)w23017, "storyvoice.js:24 function"},
{(const void*)w23188, "main.js:304 function"},
{(const void*)w23263, "main.js:379 function"},
{(const void*)w23269, "main.js:381 function"},
{(const void*)w23372, "main.js:458 function"},
{(const void*)w23393, "main.js:477 function"},
{(const void*)w23464, "main.js:536 tell"},
{(const void*)w23523, "main.js:588 function"},
{(const void*)w23525, "main.js:588 function"},
{(const void*)w23590, "main.js:761 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
