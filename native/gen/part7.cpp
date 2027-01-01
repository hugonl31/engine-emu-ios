#include "game.hpp"
// function 9855
Value w31(const Call& c) { (void)c;   const Value side8_8363 = c.fn->held_()[0]; const Value X_8362 = c.fn->held_()[1];  Value q2_8364 = c[0]; 
return Value((equal(get(q2_8364, NM(115), SITE(257)), side8_8363) && (std::fabs((num(get(q2_8364, NM(114), SITE(258))) - num(X_8362))) < 7.0)));
}
// function 12807
Value w209(const Call& c) { (void)c;   const Value c2_9770 = c.fn->held_()[0];  const Value t2608 = listOf(c[0]); Value x_9795 = element(t2608, 0.0); Value y_9796 = element(t2608, 1.0); Value e_9797 = c[1]; 
return ({ const Value t2609 = c2_9770; const Value t2610 = element(t2609, (truthy(e_9797) ? TX(116) : TX(117))); ({ const Value t2611[] = {x_9795, y_9796}; call(t2610, t2609, t2611, uint32_t(2)); }); });
}
// function 12882
Value w220(const Call& c) { (void)c;     Value v_9865 = c[0]; Value e_9866 = c[1]; 
return Value((num(v_9865) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_9866))));
}
// ink2 16401
Value f277(Value q2_10346, double up6_10347, Value K2_10322, Value L5_10331, double on13_10333) { if (missing(up6_10347)) up6_10347 = 0.7; 
return ({ const Value t3931 = K2_10322; ({ const Value t3932[] = {({ const Value t3933 = K2_10322; ({ const Value t3934[] = {({ const Value t3935 = L5_10331; ({ const Value t3936[] = {({ const Value t3937 = q2_10346; ({ const Value t3938[] = {Value(function(w278, "", 2, {}, 2))}; invoke(t3937, NM(16), SITE(2522), t3938, uint32_t(1)); }); })}; invoke(t3935, NM(297), SITE(2523), t3936, uint32_t(1)); }); }), ({ const Value t3939 = q2_10346; ({ const Value t3940[] = {Value(function(w279, "", 2, {Value(up6_10347)}, 2))}; invoke(t3939, NM(16), SITE(2524), t3940, uint32_t(1)); }); }), Value(on13_10333)}; invoke(t3933, NM(264), SITE(2525), t3934, uint32_t(3)); }); })}; invoke(t3931, NM(263), SITE(2526), t3932, uint32_t(1)); }); });
}
// function 20750
Value w377(const Call& c) { (void)c;   const Value seen2_10828 = c.fn->held_()[0]; Box* x2_11011 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__10831 = c.fn->held_()[2];  Value q2_11020 = c[0]; 
return Value((!truthy(({ const Value t5298 = seen2_10828; ({ const Value t5299[] = {element(q2_11020, 0.0)}; invoke(t5298, NM(58), SITE(3349), t5299, uint32_t(1)); }); })) && !truthy(({ Value t5300 = element(q2_11020, 0.0); f374(t5300, x2_11011->v, put__10831); }))));
}
// headingAt 20505
double f448(Value c2_11222, Box* seed2_10706) { Globals& G = *now_; 
return ({ double t5552 = (270.0 * G.RAD2_810); (t5552 + ({ double t5551 = ((num(({ const Value t5550[] = {seed2_10706->v, Value(41.0), get(c2_11222, NM(382), SITE(3550)), get(c2_11222, NM(141), SITE(3551))}; call(G.hash_264, undefined, t5550, uint32_t(4)); })) - 0.5) * 100.0); (t5551 * G.RAD2_810); })); });
}
// inside12 21008
Value f477(Value c2_11329, Value kind4_11330, Value s2_11331) { 
for (Walk t5699(get(c2_11329, NM(418), SITE(3688))); t5699.next();) { Value i_11332 = t5699.now();
if (((equal(get(i_11332, NM(57), SITE(3689)), kind4_11330) && less(s2_11331, get(i_11332, NM(78), SITE(3690)), 3)) && less(s2_11331, get(i_11332, NM(76), SITE(3691)), 0))) {
return i_11332;
}
}
return null;
}
// ride2 21245
Value f500(Value o_11478, Value to2_11479, double acc_11480, double top3_11481, Value kind3_11482, Value dt_11483) { Globals& G = *now_; 
if (({ Value t5795 = get(o_11478, NM(567), SITE(3749)); equal(t5795, ({ 0.0; undefined; })); })) {
(void)({ const double t5797 = ({ const double t5796 = 0.0; set(o_11478, NM(568), Value(t5796), SITE(3750)); t5796; }); set(o_11478, NM(567), Value(t5797), SITE(3751)); t5797; });
}
(void)({ const Value t5799 = o_11478; Value t5798 = get(t5799, NM(569), SITE(3752)); if (t5798.none()) { t5798 = Value(0.0); set(t5799, NM(569), t5798, SITE(3753)); } t5798; });
if (!less(dt_11483, Value(0.0), 1)) {
return undefined;
}
{
double most2_11492 = (0.13 * num(({ const Value t5800 = get(o_11478, NM(188), SITE(3754)); !t5800.none() ? t5800 : Value(14.0); })));
if ((std::fabs(num(({ const Value t5801 = get(o_11478, NM(566), SITE(3755)); truthy(t5801) ? t5801 : Value(0.0); }))) > most2_11492)) {
{
(void)({ const double t5802 = (Jsign(num(get(o_11478, NM(566), SITE(3756)))) * most2_11492); set(o_11478, NM(566), Value(t5802), SITE(3757)); t5802; });
(void)({ const Value t5803 = null; set(o_11478, NM(522), t5803, SITE(3758)); t5803; });
}
}
}
Value C7_11484 = get(o_11478, NM(522), SITE(3759));
if (truthy(({ const Value t5810 = ({ const Value t5808 = ({ const Value t5807 = ({ const Value t5804 = C7_11484; !truthy(t5804) ? t5804 : Value(!truthy(get(C7_11484, NM(128), SITE(3760)))); }); !truthy(t5807) ? t5807 : Value((({ Value t5806 = get(C7_11484, NM(570), SITE(3761)); (num(t5806) * num(({ const Value t5805 = get(o_11478, NM(566), SITE(3762)); truthy(t5805) ? t5805 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t5808) ? t5808 : Value((std::fabs(num(get(C7_11484, NM(570), SITE(3763)))) > 0.0001)); }); !truthy(t5810) ? t5810 : Value((std::fabs(({ Value t5809 = get(C7_11484, NM(7), SITE(3764)); (num(t5809) - num(get(o_11478, NM(54), SITE(3765)))); })) > 1e-7)); }))) {
(void)({ const double t5811 = 0.4; set(o_11478, NM(410), Value(t5811), SITE(3766)); t5811; });
} else {
if (less(get(o_11478, NM(410), SITE(3767)), Value(0.0), 1)) {
(void)({ const Value t5812 = o_11478; const Value t5814 = get(t5812, NM(410), SITE(3768)); const double t5815 = (num(t5814) - num(dt_11483)); set(t5812, NM(410), Value(t5815), SITE(3769)); t5815; });
}
}
if (less(get(o_11478, NM(410), SITE(3770)), Value(0.0), 1)) {
(void)(to2_11479 = ({ 0.0; undefined; }));
}
bool free4_11485 = ({ Value t5816 = to2_11479; equal(t5816, ({ 0.0; undefined; })); });
if (truthy(({ const Value t5831 = ({ const Value t5828 = ({ const Value t5826 = ({ const Value t5822 = ({ const Value t5820 = ({ const Value t5818 = ({ const bool t5817 = !truthy(C7_11484); t5817 ? Value(t5817) : get(C7_11484, NM(128), SITE(3771)); }); truthy(t5818) ? t5818 : Value(!equal(get(C7_11484, NM(508), SITE(3772)), Value(free4_11485))); }); truthy(t5820) ? t5820 : Value((!free4_11485 && (std::fabs(({ Value t5819 = get(C7_11484, NM(543), SITE(3773)); (num(t5819) - num(to2_11479)); })) > 0.004))); }); truthy(t5822) ? t5822 : Value(({ Value t5821 = kind3_11482; less(t5821, get(C7_11484, NM(57), SITE(3774)), 1); })); }); truthy(t5826) ? t5826 : Value(((!free4_11485 && (({ Value t5823 = get(C7_11484, NM(571), SITE(3775)); (num(t5823) - num(get(C7_11484, NM(153), SITE(3776)))); }) > 0.5)) && (({ double t5824 = top3_11481; (t5824 > (num(get(C7_11484, NM(13), SITE(3777))) * 1.25)); }) || ({ double t5825 = acc_11480; (t5825 > (num(get(C7_11484, NM(572), SITE(3778))) * 1.25)); })))); }); truthy(t5828) ? t5828 : Value((std::fabs(({ Value t5827 = get(C7_11484, NM(7), SITE(3779)); (num(t5827) - num(get(o_11478, NM(54), SITE(3780)))); })) > 0.000001)); }); truthy(t5831) ? t5831 : Value((std::fabs(({ Value t5830 = get(C7_11484, NM(570), SITE(3781)); (num(t5830) - num(({ const Value t5829 = get(o_11478, NM(566), SITE(3782)); truthy(t5829) ? t5829 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_11493 = (free4_11485 ? ({ Value t5833 = get(o_11478, NM(54), SITE(3783)); add(t5833, Value((num(({ const Value t5832 = get(o_11478, NM(566), SITE(3784)); truthy(t5832) ? t5832 : Value(0.0); })) * 0.4))); }) : to2_11479); double d_11494 = ({ double t5834 = (num(goal_11493) - num(get(o_11478, NM(54), SITE(3785)))); (t5834 * G.LANE2_849); });
if (((((std::fabs(d_11494) < 0.004) && (std::fabs(num(({ const Value t5835 = get(o_11478, NM(566), SITE(3786)); truthy(t5835) ? t5835 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_11478, NM(567), SITE(3787)))) < 0.002)) && (std::fabs(num(get(o_11478, NM(568), SITE(3788)))) < 0.01))) {
{
(void)({ const Value t5836 = goal_11493; set(o_11478, NM(54), t5836, SITE(3789)); t5836; });
(void)({ const double t5840 = ({ const double t5839 = ({ const double t5838 = ({ const double t5837 = 0.0; set(o_11478, NM(569), Value(t5837), SITE(3790)); t5837; }); set(o_11478, NM(568), Value(t5838), SITE(3791)); t5838; }); set(o_11478, NM(567), Value(t5839), SITE(3792)); t5839; }); set(o_11478, NM(566), Value(t5840), SITE(3793)); t5840; });
(void)({ const Value t5841 = null; set(o_11478, NM(522), t5841, SITE(3794)); t5841; });
return undefined;
}
}
if (truthy(({ const Value t5843 = C7_11484; !truthy(t5843) ? t5843 : Value(({ Value t5842 = get(C7_11484, NM(57), SITE(3795)); less(t5842, kind3_11482, 1); })); }))) {
{
(void)(kind3_11482 = get(C7_11484, NM(57), SITE(3796)));
(void)(acc_11480 = ({ double t5844 = acc_11480; Jmax(t5844, num(get(C7_11484, NM(572), SITE(3797)))); }));
(void)(top3_11481 = ({ double t5845 = top3_11481; Jmax(t5845, num(get(C7_11484, NM(13), SITE(3798)))); }));
}
}
(void)(C7_11484 = ({ const Value t5848 = ({ double t5846 = acc_11480; double t5847 = top3_11481; f499(o_11478, d_11494, Value(t5846), t5847, kind3_11482); }); set(o_11478, NM(522), t5848, SITE(3799)); t5848; }));
(void)({ Value t5850 = C7_11484; ({ const double t5849 = acc_11480; set(t5850, NM(572), Value(t5849), SITE(3800)); t5849; }); });
(void)({ Value t5852 = C7_11484; ({ const double t5851 = top3_11481; set(t5852, NM(13), Value(t5851), SITE(3801)); t5851; }); });
(void)({ Value t5854 = C7_11484; ({ const Value t5853 = to2_11479; set(t5854, NM(543), t5853, SITE(3802)); t5853; }); });
(void)({ const Value t5855 = goal_11493; set(C7_11484, NM(573), t5855, SITE(3803)); t5855; });
(void)({ const bool t5856 = free4_11485; set(C7_11484, NM(508), Value(t5856), SITE(3804)); t5856; });
(void)({ Value t5858 = C7_11484; ({ const Value t5857 = kind3_11482; set(t5858, NM(57), t5857, SITE(3805)); t5857; }); });
(void)({ Value t5860 = C7_11484; ({ const Value t5859 = get(o_11478, NM(54), SITE(3806)); set(t5860, NM(255), t5859, SITE(3807)); t5859; }); });
(void)({ const double t5861 = 0.0; set(C7_11484, NM(153), Value(t5861), SITE(3808)); t5861; });
}
}
Value p0_11486 = get(o_11478, NM(567), SITE(3809)); Value w0_11487 = ({ const Value t5862 = get(o_11478, NM(569), SITE(3810)); truthy(t5862) ? t5862 : Value(0.0); }); Value x02_11488 = get(o_11478, NM(54), SITE(3811)); Value v0_11489 = ({ const Value t5863 = get(o_11478, NM(566), SITE(3812)); truthy(t5863) ? t5863 : Value(0.0); });
(void)({ const Value t5864 = C7_11484; const Value t5866 = get(t5864, NM(153), SITE(3813)); const Value t5867 = add(t5866, dt_11483); set(t5864, NM(153), t5867, SITE(3814)); t5867; });
if (({ Value t5868 = get(C7_11484, NM(153), SITE(3815)); less(t5868, get(C7_11484, NM(571), SITE(3816)), 3); })) {
{
(void)({ const Value t5869 = get(C7_11484, NM(573), SITE(3817)); set(o_11478, NM(54), t5869, SITE(3818)); t5869; });
(void)({ const double t5872 = ({ const double t5871 = ({ const double t5870 = 0.0; set(o_11478, NM(568), Value(t5870), SITE(3819)); t5870; }); set(o_11478, NM(567), Value(t5871), SITE(3820)); t5871; }); set(o_11478, NM(566), Value(t5872), SITE(3821)); t5872; });
}
} else {
{
const Value t5875 = listOf(({ const Value t5873[] = {C7_11484, Value(({ Value t5874 = get(C7_11484, NM(153), SITE(3822)); (num(t5874) / num(get(C7_11484, NM(571), SITE(3823)))); }))}; call(G.at2_860, undefined, t5873, uint32_t(2)); })); Value x_11495 = element(t5875, 0.0); Value v_11496 = element(t5875, 1.0); Value a2_11497 = element(t5875, 2.0); Value j_11498 = element(t5875, 3.0);
(void)({ const Value t5877 = ({ Value t5876 = get(C7_11484, NM(255), SITE(3824)); add(t5876, Value((num(x_11495) / G.LANE2_849))); }); set(o_11478, NM(54), t5877, SITE(3825)); t5877; });
(void)({ const double t5878 = (num(v_11496) / G.LANE2_849); set(o_11478, NM(566), Value(t5878), SITE(3826)); t5878; });
(void)({ const double t5879 = std::atan((num(a2_11497) / G.G3_848)); set(o_11478, NM(567), Value(t5879), SITE(3827)); t5879; });
(void)({ const Value t5881 = ({ const Value t5880[] = {a2_11497, j_11498}; call(G.tipOf_861, undefined, t5880, uint32_t(2)); }); set(o_11478, NM(568), t5881, SITE(3828)); t5881; });
}
}
double w_11490 = ((num(get(o_11478, NM(567), SITE(3829))) - num(p0_11486)) / num(dt_11483)); Value k_11491 = ({ const Value t5882[] = {({ const Value t5883[] = {Value(w_11490), Value((num(w0_11487) - (G.HAND_855 * num(dt_11483)))), add(w0_11487, Value((G.HAND_855 * num(dt_11483))))}; call(G.clamp4_260, undefined, t5883, uint32_t(3)); }), Value((-G.MAX_854)), Value(G.MAX_854)}; call(G.clamp4_260, undefined, t5882, uint32_t(3)); });
(void)({ const Value t5884 = k_11491; set(o_11478, NM(569), t5884, SITE(3830)); t5884; });
if ((std::fabs((num(k_11491) - w_11490)) > 0.02)) {
{
(void)({ const Value t5885 = k_11491; set(o_11478, NM(568), t5885, SITE(3831)); t5885; });
(void)({ const Value t5886 = add(p0_11486, Value((num(k_11491) * num(dt_11483)))); set(o_11478, NM(567), t5886, SITE(3832)); t5886; });
(void)({ const Value t5889 = add(v0_11489, Value((({ double t5888 = ({ double t5887 = G.G3_848; (t5887 * std::tan(num(get(o_11478, NM(567), SITE(3833))))); }); (t5888 / G.LANE2_849); }) * num(dt_11483)))); set(o_11478, NM(566), t5889, SITE(3834)); t5889; });
(void)({ const Value t5890 = add(x02_11488, Value(((num(add(v0_11489, get(o_11478, NM(566), SITE(3835)))) / 2.0) * num(dt_11483)))); set(o_11478, NM(54), t5890, SITE(3836)); t5890; });
(void)({ const bool t5891 = true; set(C7_11484, NM(128), Value(t5891), SITE(3837)); t5891; });
return undefined;
}
}
(void)({ Value t5893 = C7_11484; ({ const Value t5892 = get(o_11478, NM(54), SITE(3838)); set(t5893, NM(7), t5892, SITE(3839)); t5892; }); });
(void)({ Value t5895 = C7_11484; ({ const Value t5894 = get(o_11478, NM(566), SITE(3840)); set(t5895, NM(570), t5894, SITE(3841)); t5894; }); });
return undefined;
}
// vent2 23663
Value f595(Value c2_12288, Value q2_12289, Value A3_12290, Value sun_12291, bool fine2_12292) { 
const Value t7035 = listOf(get(q2_12289, NM(127), SITE(4417))); Value x02_12293 = element(t7035, 0.0); Value y02_12294 = element(t7035, 1.0); Value x12_12295 = element(t7035, 2.0); Value y12_12296 = element(t7035, 3.0); double w_12297 = (num(x12_12295) - num(x02_12293)); double h4_12298 = (num(y12_12296) - num(y02_12294)); double a2_12299 = ((num(({ const Value t7036 = get(q2_12289, NM(126), SITE(4418)); truthy(t7036) ? t7036 : Value(0.0); })) * M_PI) / 180.0); double ux_12300 = std::cos(a2_12299); double uy_12301 = std::sin(a2_12299); double r_12302 = (((std::fabs(ux_12300) * w_12297) + (std::fabs(uy_12301) * h4_12298)) / 2.0); double X_12303 = (num(add(x02_12293, x12_12295)) / 2.0); double Y_12304 = (num(add(y02_12294, y12_12296)) / 2.0);
(void)({ const Value t7037 = c2_12288; invoke(t7037, NM(35), SITE(4419), nullptr, uint32_t(0)); });
(void)({ const Value t7038 = A3_12290; set(c2_12288, NM(30), t7038, SITE(4420)); t7038; });
if (equal(get(q2_12289, NM(57), SITE(4421)), TX(307))) {
{
Value g2_12311 = ({ const Value t7039 = c2_12288; ({ const Value t7040[] = {Value((X_12303 - (ux_12300 * r_12302))), Value((Y_12304 - (uy_12301 * r_12302))), Value((X_12303 + (ux_12300 * r_12302))), Value((Y_12304 + (uy_12301 * r_12302)))}; invoke(t7039, NM(295), SITE(4422), t7040, uint32_t(4)); }); });
(void)({ const Value t7041 = g2_12311; ({ const Value t7042[] = {Value(0.0), f596(Value(0.0))}; invoke(t7041, NM(45), SITE(4423), t7042, uint32_t(2)); }); });
(void)({ const Value t7043 = g2_12311; ({ const Value t7044[] = {Value(0.5), f596(Value(0.22))}; invoke(t7043, NM(45), SITE(4424), t7044, uint32_t(2)); }); });
(void)({ const Value t7045 = g2_12311; ({ const Value t7046[] = {Value(1.0), f596(get(q2_12289, NM(164), SITE(4425)))}; invoke(t7045, NM(45), SITE(4426), t7046, uint32_t(2)); }); });
(void)({ const Value t7047 = g2_12311; set(c2_12288, NM(27), t7047, SITE(4427)); t7047; });
(void)({ const Value t7048 = c2_12288; ({ const Value t7049[] = {get(q2_12289, NM(254), SITE(4428))}; invoke(t7048, NM(182), SITE(4429), t7049, uint32_t(1)); }); });
(void)({ const Value t7050 = c2_12288; invoke(t7050, NM(40), SITE(4430), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_12306 = (equal(get(q2_12289, NM(57), SITE(4433)), TX(308)) ? ({ const Value t7051 = c2_12288; ({ const Value t7052[] = {Value((X_12303 - (ux_12300 * r_12302))), Value((Y_12304 - (uy_12301 * r_12302))), Value((X_12303 + (ux_12300 * r_12302))), Value((Y_12304 + (uy_12301 * r_12302)))}; invoke(t7051, NM(295), SITE(4431), t7052, uint32_t(4)); }); }) : ({ const Value t7053 = c2_12288; ({ const Value t7054[] = {Value(0.0), y12_12296, Value(0.0), y02_12294}; invoke(t7053, NM(295), SITE(4432), t7054, uint32_t(4)); }); }));
if (equal(get(q2_12289, NM(57), SITE(4434)), TX(308))) {
{
Value m3_12312 = get(q2_12289, NM(265), SITE(4435));
(void)({ const Value t7055 = g_12306; ({ const Value t7056[] = {Value(0.0), f596(Value(((fine2_12292 ? 0.1 : 0.3) * num(m3_12312))))}; invoke(t7055, NM(45), SITE(4436), t7056, uint32_t(2)); }); });
(void)({ const Value t7057 = g_12306; ({ const Value t7058[] = {Value((num(get(q2_12289, NM(164), SITE(4437))) * 0.55)), f596(Value(((fine2_12292 ? 0.34 : 0.5) * num(m3_12312))))}; invoke(t7057, NM(45), SITE(4438), t7058, uint32_t(2)); }); });
(void)({ const Value t7059 = g_12306; ({ const Value t7060[] = {Value((num(get(q2_12289, NM(164), SITE(4439))) * 0.9)), f596(Value((0.72 * num(m3_12312))))}; invoke(t7059, NM(45), SITE(4440), t7060, uint32_t(2)); }); });
(void)({ const Value t7061 = g_12306; ({ const Value t7062[] = {({ Value t7063 = get(q2_12289, NM(164), SITE(4441)); add(t7063, Value(((1.0 - num(get(q2_12289, NM(164), SITE(4442)))) * 0.25))); }), f596(Value((0.96 * num(m3_12312))))}; invoke(t7061, NM(45), SITE(4443), t7062, uint32_t(2)); }); });
(void)({ const Value t7064 = g_12306; ({ const Value t7065[] = {Value(1.0), f596(m3_12312)}; invoke(t7064, NM(45), SITE(4444), t7065, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t7066 = g_12306; ({ const Value t7067[] = {Value(0.0), f596(Value(1.0))}; invoke(t7066, NM(45), SITE(4445), t7067, uint32_t(2)); }); });
(void)({ const Value t7068 = g_12306; ({ const Value t7069[] = {Value(0.6), f596(Value(0.97))}; invoke(t7068, NM(45), SITE(4446), t7069, uint32_t(2)); }); });
(void)({ const Value t7070 = g_12306; ({ const Value t7071[] = {Value(1.0), f596(Value((fine2_12292 ? 0.9 : 0.97)))}; invoke(t7070, NM(45), SITE(4447), t7071, uint32_t(2)); }); });
}
}
(void)({ const Value t7072 = g_12306; set(c2_12288, NM(27), t7072, SITE(4448)); t7072; });
(void)({ const Value t7073 = c2_12288; ({ const Value t7074[] = {get(q2_12289, NM(254), SITE(4449))}; invoke(t7073, NM(182), SITE(4450), t7074, uint32_t(1)); }); });
if (!fine2_12292) {
{
(void)({ const Value t7075 = c2_12288; invoke(t7075, NM(40), SITE(4451), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t7076 = c2_12288; invoke(t7076, NM(35), SITE(4452), nullptr, uint32_t(0)); });
(void)({ const Value t7077 = c2_12288; ({ const Value t7078[] = {get(q2_12289, NM(254), SITE(4453))}; invoke(t7077, NM(317), SITE(4454), t7078, uint32_t(1)); }); });
Value t_12308 = get(q2_12289, NM(153), SITE(4455));
if (equal(get(q2_12289, NM(57), SITE(4456)), TX(309))) {
{
{ double n3_12317 = 0.0;
for (; ({ double t7080 = n3_12317; less(Value(t7080), get(q2_12289, NM(146), SITE(4457)), 0); }); (n3_12317 = (n3_12317 + 1.0))) {
{
Value y_12318 = add(y02_12294, Value(({ double t7081 = (h4_12298 * (n3_12317 + 0.5)); (t7081 / num(get(q2_12289, NM(146), SITE(4458)))); }))); double z_12319 = Jmin(num(t_12308), ((h4_12298 / num(get(q2_12289, NM(146), SITE(4459)))) * 0.5)); Value b_12320 = ({ const Value t7082 = c2_12288; ({ const Value t7083[] = {Value(0.0), add(y_12318, Value((z_12319 / 2.0))), Value(0.0), Value((num(y_12318) - (z_12319 / 2.0)))}; invoke(t7082, NM(295), SITE(4460), t7083, uint32_t(4)); }); });
(void)({ const Value t7084 = b_12320; ({ const Value t7085[] = {Value(0.0), TX(310)}; invoke(t7084, NM(45), SITE(4461), t7085, uint32_t(2)); }); });
(void)({ const Value t7086 = b_12320; ({ const Value t7087[] = {Value(0.3), TX(311)}; invoke(t7086, NM(45), SITE(4462), t7087, uint32_t(2)); }); });
(void)({ const Value t7088 = b_12320; ({ const Value t7089[] = {Value(1.0), TX(312)}; invoke(t7088, NM(45), SITE(4463), t7089, uint32_t(2)); }); });
(void)({ const Value t7090 = b_12320; set(c2_12288, NM(27), t7090, SITE(4464)); t7090; });
(void)({ const Value t7091 = c2_12288; ({ const Value t7092[] = {Value((num(x02_12293) - 1.0)), Value((num(y_12318) - (z_12319 / 2.0))), Value((w_12297 + 2.0)), Value(z_12319)}; invoke(t7091, NM(46), SITE(4465), t7092, uint32_t(4)); }); });
}
} }
(void)({ double t7093 = ((-num(t_12308)) * 0.8); f597(0.0, t7093, f596(Value(0.6)), MISSING, c2_12288, A3_12290, q2_12289); });
}
} else {
if (equal(get(q2_12289, NM(57), SITE(4466)), TX(308))) {
{
(void)({ double t7094 = ((-num(t_12308)) * 1.5); f597(0.0, t7094, f596(Value(0.2)), MISSING, c2_12288, A3_12290, q2_12289); });
(void)({ double t7095 = ((-num(t_12308)) * 0.8); f597(0.0, t7095, f596(Value(0.42)), MISSING, c2_12288, A3_12290, q2_12289); });
Value s2_12321 = ({ const Value t7096 = c2_12288; ({ const Value t7097[] = {Value((X_12303 - (ux_12300 * r_12302))), Value((Y_12304 - (uy_12301 * r_12302))), Value((X_12303 + (ux_12300 * r_12302))), Value((Y_12304 + (uy_12301 * r_12302)))}; invoke(t7096, NM(295), SITE(4467), t7097, uint32_t(4)); }); });
(void)({ const Value t7098 = s2_12321; ({ const Value t7099[] = {Value(0.0), glue({TX(94), sun_12291, TX(313)})}; invoke(t7098, NM(45), SITE(4468), t7099, uint32_t(2)); }); });
(void)({ const Value t7100 = s2_12321; ({ const Value t7101[] = {Value((num(get(q2_12289, NM(164), SITE(4469))) * 0.7)), glue({TX(94), sun_12291, TX(314)})}; invoke(t7100, NM(45), SITE(4470), t7101, uint32_t(2)); }); });
(void)({ const Value t7102 = s2_12321; ({ const Value t7103[] = {Value(Jmin(1.0, num(add(get(q2_12289, NM(164), SITE(4471)), Value(0.12))))), glue({TX(94), sun_12291, TX(315)})}; invoke(t7102, NM(45), SITE(4472), t7103, uint32_t(2)); }); });
(void)({ const Value t7104 = s2_12321; ({ const Value t7105[] = {Value(1.0), glue({TX(94), sun_12291, TX(316)})}; invoke(t7104, NM(45), SITE(4473), t7105, uint32_t(2)); }); });
(void)f597(0.0, (num(t_12308) * 0.75), s2_12321, MISSING, c2_12288, A3_12290, q2_12289);
}
} else {
{
Value s2_12322 = ({ const Value t7106 = c2_12288; ({ const Value t7107[] = {Value(0.0), y12_12296, Value(0.0), y02_12294}; invoke(t7106, NM(295), SITE(4474), t7107, uint32_t(4)); }); });
(void)({ const Value t7108 = s2_12322; ({ const Value t7109[] = {Value(0.0), TX(317)}; invoke(t7108, NM(45), SITE(4475), t7109, uint32_t(2)); }); });
(void)({ const Value t7110 = s2_12322; ({ const Value t7111[] = {Value(1.0), TX(318)}; invoke(t7110, NM(45), SITE(4476), t7111, uint32_t(2)); }); });
(void)({ double t7112 = (num(t_12308) * 0.8); f597(t7112, (num(t_12308) * 0.55), s2_12322, MISSING, c2_12288, A3_12290, q2_12289); });
(void)({ double t7113 = (num(t_12308) * 0.28); double t7114 = (num(t_12308) * 0.2); f597(t7113, t7114, f596(Value(0.35)), MISSING, c2_12288, A3_12290, q2_12289); });
}
}
}
(void)({ const Value t7115 = c2_12288; invoke(t7115, NM(40), SITE(4477), nullptr, uint32_t(0)); });
(void)({ const Value t7116 = c2_12288; invoke(t7116, NM(35), SITE(4478), nullptr, uint32_t(0)); });
(void)({ const Value t7117 = c2_12288; ({ const Value t7118[] = {get(q2_12289, NM(143), SITE(4479)), TX(288)}; invoke(t7117, NM(317), SITE(4480), t7118, uint32_t(2)); }); });
(void)({ const Value t7119 = TX(91); set(c2_12288, NM(177), t7119, SITE(4481)); t7119; });
Value e_12309 = ({ const Value t7120 = c2_12288; ({ const Value t7121[] = {Value(0.0), y12_12296, Value(0.0), y02_12294}; invoke(t7120, NM(295), SITE(4482), t7121, uint32_t(4)); }); });
(void)({ const Value t7122 = e_12309; ({ const Value t7123[] = {Value(0.0), f596(Value(0.55))}; invoke(t7122, NM(45), SITE(4483), t7123, uint32_t(2)); }); });
(void)({ const Value t7124 = e_12309; ({ const Value t7125[] = {Value(0.35), f596(Value(0.22))}; invoke(t7124, NM(45), SITE(4484), t7125, uint32_t(2)); }); });
(void)({ const Value t7126 = e_12309; ({ const Value t7127[] = {Value(0.6), glue({TX(94), sun_12291, TX(315)})}; invoke(t7126, NM(45), SITE(4485), t7127, uint32_t(2)); }); });
(void)({ const Value t7128 = e_12309; ({ const Value t7129[] = {Value(1.0), glue({TX(94), sun_12291, TX(319)})}; invoke(t7128, NM(45), SITE(4486), t7129, uint32_t(2)); }); });
(void)({ const Value t7130 = e_12309; set(c2_12288, NM(179), t7130, SITE(4487)); t7130; });
(void)({ const double t7131 = Jmin(1.1, (0.4 + (num(t_12308) * 0.5))); set(c2_12288, NM(183), Value(t7131), SITE(4488)); t7131; });
(void)({ const Value t7132 = c2_12288; ({ const Value t7133[] = {get(q2_12289, NM(254), SITE(4489))}; invoke(t7132, NM(184), SITE(4490), t7133, uint32_t(1)); }); });
(void)({ const Value t7134 = c2_12288; invoke(t7134, NM(40), SITE(4491), nullptr, uint32_t(0)); });
(void)({ const Value t7135 = c2_12288; invoke(t7135, NM(40), SITE(4492), nullptr, uint32_t(0)); });
return undefined;
}
// function 26731
Value w666(const Call& c) { (void)c;     Value t_12808 = c[0]; 
return ({ const Value t8061 = t_12808; invoke(t8061, NM(652), SITE(5090), nullptr, uint32_t(0)); });
}
// metal_ 27739
Value f724(Value P15_12849) { 
return get(P15_12849, NM(227), SITE(6223));
}
// gascan 35313
Value w873(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4]; const Value c2_14200 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6];   
(void)({ double t12330 = (num(x_14211) - 0.14); double t12331 = (num(y_14212) - 0.34); f847(Value(t12330), Value(t12331), 0.3, 0.3, ({ const Value t12329[] = {TX(725)}; call(tint4_14203, undefined, t12329, uint32_t(1)); }), undefined, area5_14206); });
(void)f848(listed({listed({Value((num(x_14211) - 0.06)), Value((num(y_14212) - 0.04))}), listed({add(x_14211, Value(0.04)), Value((num(y_14212) - 0.04))})}), 0.03, undefined, line10_14204, c2_14200, w_14201);
return undefined;
}
// function 36198
Value w960(const Call& c) { (void)c;     Value l_14511 = c[0]; 
return Value(!truthy(get(l_14511, NM(363), SITE(8842))));
}
// on13 36357
Value f974(Value f3_14560, Box* c2_14292) { 
return Value(function(w975, "", 1, {Value(reinterpret_cast<uint64_t>(c2_14292), 0), f3_14560}, 2));
}
// person 38579
Value f1032(Value c2_15160, Value x_15161, Value y_15162, Value m3_15163, Value o_15164) { Globals& G = *now_; if (missing(o_15164)) o_15164 = Value(object()); 
Value n3_15165 = ({ const Value t16156 = get(o_15164, NM(1023), SITE(10512)); !t16156.none() ? t16156 : ({ const Value t16155[] = {o_15164}; call(G.own3_1419, undefined, t16155, uint32_t(1)); }); }); bool going2_15166 = ({ Value t16157 = get(o_15164, NM(142), SITE(10513)); !equal(t16157, ({ 0.0; undefined; })); }); Value has10_15167 = (({ Value t16160 = get(o_15164, NM(58), SITE(10516)); isIn(t16160, G.HAS_1418); }) ? ({ Value t16158 = G.HAS_1418; element(t16158, get(o_15164, NM(58), SITE(10514))); }) : ({ const Value t16159 = get(o_15164, NM(58), SITE(10515)); truthy(t16159) ? t16159 : ({ 0.0; undefined; }); })); Value q2_15168 = ({ Obj* t16161 = object(4); copyInto(t16161, o_15164); t16161->put(NM(58), has10_15167); t16161->put(NM(169), ((equal(get(o_15164, NM(58), SITE(10518)), TX(81)) || equal(get(o_15164, NM(58), SITE(10519)), TX(973))) ? ({ const Value t16162 = get(o_15164, NM(169), SITE(10517)); truthy(t16162) ? t16162 : TX(972); }) : ({ 0.0; undefined; }))); t16161->put(NM(154), ({ Value t16164 = ({ const Value t16163 = get(o_15164, NM(154), SITE(10520)); truthy(t16163) ? t16163 : Value(0.0); }); add(t16164, Value((num(n3_15165) * 0.37))); })); Value{t16161}; });
if ((equal(get(o_15164, NM(144), SITE(10521)), TX(71)) || going2_15166)) {
(void)({ const Value t16165 = TX(70); set(q2_15168, NM(144), t16165, SITE(10522)); t16165; });
} else {
if ((!truthy(get(o_15164, NM(144), SITE(10523))) || equal(get(o_15164, NM(144), SITE(10524)), TX(70)))) {
(void)({ const Value t16168 = (equal(get(o_15164, NM(58), SITE(10530)), TX(978)) ? TX(974) : (equal(get(o_15164, NM(58), SITE(10529)), TX(977)) ? TX(975) : (equal(get(o_15164, NM(58), SITE(10528)), TX(677)) ? TX(976) : (truthy(({ const Value t16167 = get(o_15164, NM(58), SITE(10526)); truthy(t16167) ? t16167 : get(o_15164, NM(170), SITE(10527)); })) ? TX(70) : ({ Value t16166 = G.IDLE_1417; element(t16166, Jmod(num(n3_15165), num(lengthOf(G.IDLE_1417, SITE(10525))))); }))))); set(q2_15168, NM(144), t16168, SITE(10531)); t16168; });
} else {
if ((equal(get(o_15164, NM(144), SITE(10532)), TX(979)) && equal(get(o_15164, NM(58), SITE(10533)), TX(980)))) {
(void)({ const Value t16169 = TX(205); set(q2_15168, NM(144), t16169, SITE(10534)); t16169; });
}
}
}
if (truthy(get(o_15164, NM(1024), SITE(10535)))) {
(void)({ const Value t16171 = ({ const Value t16170 = listed({Value(0.08), Value(0.37)}); set(q2_15168, NM(837), t16170, SITE(10536)); t16170; }); set(q2_15168, NM(620), t16171, SITE(10537)); t16171; });
} else {
if (truthy(get(o_15164, NM(170), SITE(10538)))) {
(void)({ const Value t16172 = listed({Value(0.2), Value((-0.15))}); set(q2_15168, NM(620), t16172, SITE(10539)); t16172; });
} else {
if (truthy(get(o_15164, NM(219), SITE(10540)))) {
(void)({ const Value t16173 = listed({Value(0.48), Value((-0.12))}); set(q2_15168, NM(620), t16173, SITE(10541)); t16173; });
} else {
if (equal(get(o_15164, NM(58), SITE(10542)), TX(981))) {
(void)({ const Value t16174 = listed({Value(0.28), Value(0.2)}); set(q2_15168, NM(620), t16174, SITE(10543)); t16174; });
} else {
if ((equal(get(o_15164, NM(58), SITE(10544)), TX(677)) && going2_15166)) {
(void)({ const Value t16175 = listed({Value(0.3), Value(0.14)}); set(q2_15168, NM(620), t16175, SITE(10545)); t16175; });
}
}
}
}
}
(void)f815(c2_15160, x_15161, y_15162, m3_15163, q2_15168);
return undefined;
}
Value w1032(const Call& c) { (void)c;  return Value(f1032(c[0], c[1], c[2], c[3], c[4])); }
// function 39285
Value w1059(const Call& c) { (void)c;     Value u2_15374 = c[0]; 
return Value(equal(get(u2_15374, NM(164), SITE(10788)), TX(182)));
}
// function 40467
Value w1131(const Call& c) { Globals& G = *now_; (void)c;   const Value world_15807 = c.fn->held_()[0]; const Value i_15798 = c.fn->held_()[1]; const Value K2_15797 = c.fn->held_()[2]; const Value T6_15812 = c.fn->held_()[3]; const Value box11_15809 = c.fn->held_()[4]; const Value hush2_15801 = c.fn->held_()[5];  Value B13_15813 = c[0]; 
Value R5_15814 = ({ const Value t17585[] = {world_15807, i_15798}; call(G.roomOf_1544, undefined, t17585, uint32_t(2)); });
if (!truthy(R5_15814)) {
return undefined;
}
Value go4_15815 = Value(function(w1132, "go4", 0, {K2_15797, B13_15813, T6_15812, R5_15814, i_15798, box11_15809}, 2));
if (!truthy(hush2_15801)) {
{
(void)f1132(K2_15797, B13_15813, T6_15812, R5_15814, i_15798, box11_15809);
return undefined;
}
}
for (Walk t17586(get(R5_15814, NM(299), SITE(11434))); t17586.next();) { const Value t17587 = listOf(t17586.now()); Value x_15816 = element(t17587, 0.0); Value w_15817 = element(t17587, 2.0);
for (Walk t17588(listed({Value(0.2), Value(0.6)})); t17588.next();) { Value u_15818 = t17588.now();
(void)({ const Value t17589 = B13_15813; ({ const Value t17590[] = {add(x_15816, Value((num(w_15817) * num(u_15818)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t17591 = T6_15812; ({ const Value t17592[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t17591, NM(832), SITE(11435), t17592, uint32_t(1)); }); }), Value(false)}; invoke(t17589, NM(245), SITE(11436), t17590, uint32_t(6)); }); });
}
}
(void)({ const Value t17593[] = {go4_15815}; call(hush2_15801, undefined, t17593, uint32_t(1)); });
return undefined;
}
// function 41395
Value w1196(const Call& c) { (void)c;   const Value a2_16128 = c.fn->held_()[0]; const Value b_16129 = c.fn->held_()[1];  Value y_16134 = c[0]; 
return listed({listed({a2_16128, y_16134}), listed({b_16129, y_16134})});
}
// function 41859
static Sleeper g1226(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16250 = c[0]; 
Value l_16251 = ({ const Value t18994[] = {S37_16250, TX(1302), ({ const Value t18995 = S37_16250; ({ const Value t18996[] = {Value(3.0), Value(4.0)}; invoke(t18995, NM(1090), SITE(12260), t18996, uint32_t(2)); }); })}; call(G.group2_1589, undefined, t18994, uint32_t(3)); });
(void)(co_await Each{({ const Value t18997 = S37_16250; ({ Arr* t18998 = array(1); spread(t18998, ({ const Value t18999 = l_16251; ({ const Value t19000[] = {Value(function(w1227, "", 2, {S37_16250}, 2))}; invoke(t18999, NM(16), SITE(12261), t19000, uint32_t(1)); }); })); const Value t18998r = invoke(t18997, NM(300), SITE(12262), t18998->a, uint32_t(t18998->n)); keep(t18998); t18998r; }); })});
(void)({ const Value t19001 = l_16251; ({ const Value t19002[] = {Value(function(w1228, "", 2, {l_16251}, 2))}; invoke(t19001, NM(21), SITE(12263), t19002, uint32_t(1)); }); });
{ double r_16256 = 0.0;
for (; (r_16256 < 4.0); (r_16256 = (r_16256 + 1.0))) {
{
(void)(co_await Each{({ const Value t19004 = S37_16250; ({ Arr* t19005 = array(1); spread(t19005, ({ const Value t19006 = l_16251; ({ const Value t19007[] = {Value(function(w1229, "", 1, {S37_16250}, 2))}; invoke(t19006, NM(16), SITE(12264), t19007, uint32_t(1)); }); })); const Value t19005r = invoke(t19004, NM(300), SITE(12265), t19005->a, uint32_t(t19005->n)); keep(t19005); t19005r; }); })});
if (truthy(({ const Value t19008 = S37_16250; ({ const Value t19009[] = {Value(0.5)}; invoke(t19008, NM(254), SITE(12266), t19009, uint32_t(1)); }); }))) {
(void)({ const Value t19010 = S37_16250; ({ const Value t19011[] = {TX(1084), Value((-18.0)), element(l_16251, 0.0)}; invoke(t19010, NM(1075), SITE(12267), t19011, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t19014 = get(S37_16250, NM(1023), SITE(12268)); !truthy(t19014) ? t19014 : ({ const Value t19012 = S37_16250; ({ const Value t19013[] = {Value(0.6)}; invoke(t19012, NM(254), SITE(12269), t19013, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t19015 = element(l_16251, 0.0); ({ const Value t19016[] = {TX(1165), Value(2.0), made(SHAPE(260), {Value((({ Value t19017 = get(get(S37_16250, NM(1023), SITE(12270)), NM(7), SITE(12271)); less(t19017, get(element(l_16251, 0.0), NM(7), SITE(12272)), 0); }) ? (-1.0) : 1.0))})}; invoke(t19015, NM(1093), SITE(12273), t19016, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t19018 = S37_16250; ({ Arr* t19019 = array(1); spread(t19019, ({ const Value t19020 = l_16251; ({ const Value t19021[] = {Value(function(w1230, "", 1, {}, 2))}; invoke(t19020, NM(16), SITE(12274), t19021, uint32_t(1)); }); })); const Value t19019r = invoke(t19018, NM(300), SITE(12275), t19019->a, uint32_t(t19019->n)); keep(t19019); t19019r; }); })});
co_return undefined;
}
Value w1226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41995
Value w1260(const Call& c) { (void)c;   const Value S37_16310 = c.fn->held_()[0];  Value a2_16318 = c[0]; Value i_16319 = c[1]; 
return ({ const Value t19321 = a2_16318; ({ const Value t19322[] = {add(Value((num(get(S37_16310, NM(7), SITE(12472))) - 1.0)), i_16319), get(S37_16310, NM(139), SITE(12473))}; invoke(t19321, NM(1089), SITE(12474), t19322, uint32_t(2)); }); });
}
// function 42111
Value w1281(const Call& c) { (void)c;     Value S37_16357 = c[0]; 
return ({ Obj* t19546 = object(5); copyInto(t19546, ({ const Value t19547 = S37_16357; ({ const Value t19548[] = {TX(40)}; invoke(t19547, NM(731), SITE(12625), t19548, uint32_t(1)); }); })); t19546->put(NM(165), Value(2.0)); t19546->put(NM(104), Value(2.0)); t19546->put(NM(105), TX(1350)); t19546->put(NM(58), ({ 0.0; undefined; })); Value{t19546}; });
}
// function 42374
Value w1320(const Call& c) { (void)c;     Value a2_16438 = c[0]; 
return ({ const Value t20082 = a2_16438; ({ const Value t20083[] = {Value(1.0), made(SHAPE(258), {Value(0.8)})}; invoke(t20082, NM(590), SITE(13013), t20083, uint32_t(2)); }); });
}
// function 42417
Value w1330(const Call& c) { (void)c;     Value a2_16458 = c[0]; 
return ({ const Value t20188 = a2_16458; ({ const Value t20189[] = {Value(1.0)}; invoke(t20188, NM(590), SITE(13085), t20189, uint32_t(1)); }); });
}
// function 42932
Value w1414(const Call& c) { (void)c;     Value a2_16639 = c[0]; 
return Value(({ const Value t21376 = a2_16639; const Value t21378 = get(t21376, NM(7), SITE(13854)); const double t21379 = (num(t21378) - 1.6); set(t21376, NM(7), Value(t21379), SITE(13855)); t21379; }));
}
// function 43741
static Sleeper g1500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16846 = c[0]; 
Value l_16847 = Value(array());
{ double i_16851 = 0.0;
for (; (i_16851 < 5.0); (i_16851 = (i_16851 + 1.0))) {
(void)({ const Value t23093 = l_16847; ({ const Value t23094[] = {({ const Value t23095 = S37_16846; ({ const Value t23096[] = {TX(1506), null, made(SHAPE(262), {Value(({ double t23097 = (num(element(get(S37_16846, NM(348), SITE(15043)), 0.0)) - 1.0); (t23097 - (i_16851 * 1.3)); })), Value(({ double t23098 = (num(get(S37_16846, NM(139), SITE(15044))) - 0.3); (t23098 + (i_16851 * 0.12)); })), ({ const Value t23099 = S37_16846; ({ const Value t23100[] = {Value(0.75), Value(1.1)}; invoke(t23099, NM(146), SITE(15045), t23100, uint32_t(2)); }); })})}; invoke(t23095, NM(1092), SITE(15046), t23096, uint32_t(3)); }); })}; invoke(t23093, NM(2), SITE(15047), t23094, uint32_t(1)); }); });
} }
(void)({ const Value t23101 = S37_16846; ({ const Value t23102[] = {TX(1506), Value((-8.0)), element(l_16847, 0.0)}; invoke(t23101, NM(1075), SITE(15048), t23102, uint32_t(3)); }); });
Value a2_16848 = ({ const Value t23103 = S37_16846; ({ const Value t23104[] = {TX(1035), TX(9)}; invoke(t23103, NM(1091), SITE(15049), t23104, uint32_t(2)); }); });
(void)({ const Value t23105 = TX(60); set(a2_16848, NM(58), t23105, SITE(15050)); t23105; });
(void)({ const Value t23107 = ({ const Value t23106 = TX(1279); set(a2_16848, NM(144), t23106, SITE(15051)); t23106; }); set(a2_16848, NM(496), t23107, SITE(15052)); t23107; });
(void)({ const Value t23108 = S37_16846; ({ const Value t23109[] = {({ const Value t23110 = a2_16848; ({ const Value t23111[] = {add(get(S37_16846, NM(7), SITE(15053)), Value(2.0)), get(S37_16846, NM(139), SITE(15054)), made(SHAPE(265), {Value(true)})}; invoke(t23110, NM(1089), SITE(15055), t23111, uint32_t(3)); }); })}; invoke(t23108, NM(343), SITE(15056), t23109, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23112 = S37_16846; ({ Arr* t23113 = array(1); spread(t23113, ({ const Value t23114 = l_16847; ({ const Value t23115[] = {Value(function(w1501, "", 2, {S37_16846}, 2))}; invoke(t23114, NM(16), SITE(15057), t23115, uint32_t(1)); }); })); const Value t23113r = invoke(t23112, NM(300), SITE(15058), t23113->a, uint32_t(t23113->n)); keep(t23113); t23113r; }); })});
(void)({ const Value t23116 = S37_16846; ({ const Value t23117[] = {TX(1344), Value((-10.0)), a2_16848}; invoke(t23116, NM(1075), SITE(15059), t23117, uint32_t(3)); }); });
Value f3_16849 = ({ const Value t23118 = S37_16846; ({ const Value t23119[] = {TX(1288), Value((num(get(a2_16848, NM(7), SITE(15060))) - 0.3)), Value((num(get(S37_16846, NM(139), SITE(15061))) - 0.1))}; invoke(t23118, NM(719), SITE(15062), t23119, uint32_t(3)); }); });
(void)({ const Value t23120 = ({ 0.0; undefined; }); set(a2_16848, NM(58), t23120, SITE(15063)); t23120; });
(void)({ const double t23121 = 0.0; set(a2_16848, NM(496), Value(t23121), SITE(15064)); t23121; });
(void)({ const Value t23122 = S37_16846; ({ const Value t23123[] = {({ const Value t23124 = a2_16848; ({ const Value t23125[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t23124, NM(590), SITE(15065), t23125, uint32_t(2)); }); })}; invoke(t23122, NM(343), SITE(15066), t23123, uint32_t(1)); }); });
{ double r_16854 = 0.0;
for (; (r_16854 < 4.0); (r_16854 = (r_16854 + 1.0))) {
{
(void)(co_await Each{({ const Value t23127 = S37_16846; ({ Arr* t23128 = array(1); spread(t23128, ({ const Value t23129 = l_16847; ({ const Value t23130[] = {Value(function(w1502, "", 1, {f3_16849, S37_16846}, 2))}; invoke(t23129, NM(16), SITE(15067), t23130, uint32_t(1)); }); })); const Value t23128r = invoke(t23127, NM(300), SITE(15068), t23128->a, uint32_t(t23128->n)); keep(t23128); t23128r; }); })});
if (truthy(({ const Value t23131 = S37_16846; ({ const Value t23132[] = {Value(0.6)}; invoke(t23131, NM(254), SITE(15069), t23132, uint32_t(1)); }); }))) {
(void)({ const Value t23133 = S37_16846; ({ const Value t23134[] = {TX(1506), Value((-10.0)), ({ const Value t23135 = S37_16846; ({ const Value t23136[] = {l_16847}; invoke(t23135, NM(1090), SITE(15070), t23136, uint32_t(1)); }); })}; invoke(t23133, NM(1075), SITE(15071), t23134, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t23139 = get(S37_16846, NM(1023), SITE(15072)); !truthy(t23139) ? t23139 : ({ const Value t23137 = S37_16846; ({ const Value t23138[] = {Value(0.7)}; invoke(t23137, NM(254), SITE(15073), t23138, uint32_t(1)); }); }); }))) {
{
Value b_16856 = element(l_16847, 0.0);
(void)({ const Value t23140 = TX(1506); set(b_16856, NM(1114), t23140, SITE(15074)); t23140; });
(void)(co_await Each{({ const Value t23141 = b_16856; ({ const Value t23142[] = {Value((num(get(get(S37_16846, NM(1023), SITE(15075)), NM(7), SITE(15076))) - 1.0)), get(G.Z_1607, NM(218), SITE(15077)), made(SHAPE(258), {Value(2.0)})}; invoke(t23141, NM(1089), SITE(15078), t23142, uint32_t(3)); }); })});
(void)({ const Value t23143 = TX(1507); set(b_16856, NM(1114), t23143, SITE(15079)); t23143; });
(void)({ const double t23144 = (num(get(get(S37_16846, NM(1023), SITE(15080)), NM(139), SITE(15081))) - 0.05); set(b_16856, NM(139), Value(t23144), SITE(15082)); t23144; });
(void)({ const double t23145 = (num(get(get(S37_16846, NM(1023), SITE(15083)), NM(7), SITE(15084))) - 0.2); set(b_16856, NM(7), Value(t23145), SITE(15085)); t23145; });
(void)({ const double t23146 = 1.2; set(b_16856, NM(614), Value(t23146), SITE(15086)); t23146; });
(void)(co_await Each{({ const Value t23147 = S37_16846; ({ const Value t23148[] = {Value(function(w1504, "", 0, {S37_16846}, 2)), Value(16.0)}; invoke(t23147, NM(1104), SITE(15087), t23148, uint32_t(2)); }); })});
(void)({ const Value t23149 = S37_16846; ({ const Value t23150[] = {TX(1506), Value((-6.0)), b_16856}; invoke(t23149, NM(1075), SITE(15088), t23150, uint32_t(3)); }); });
(void)({ const double t23151 = 0.0; set(b_16856, NM(614), Value(t23151), SITE(15089)); t23151; });
(void)({ const Value t23152 = get(G.Z_1607, NM(218), SITE(15090)); set(b_16856, NM(139), t23152, SITE(15091)); t23152; });
}
}
(void)({ const bool t23153 = true; set(f3_16849, NM(1097), Value(t23153), SITE(15092)); t23153; });
Value m3_16850 = ({ const Value t23154 = S37_16846; ({ const Value t23155[] = {TX(1267), TX(9)}; invoke(t23154, NM(1091), SITE(15093), t23155, uint32_t(2)); }); });
(void)({ const Value t23156 = TX(980); set(m3_16850, NM(58), t23156, SITE(15094)); t23156; });
(void)(co_await Each{({ const Value t23157 = m3_16850; ({ const Value t23158[] = {add(get(S37_16846, NM(7), SITE(15095)), Value(2.6)), get(S37_16846, NM(139), SITE(15096)), made(SHAPE(269), {Value(true)})}; invoke(t23157, NM(1089), SITE(15097), t23158, uint32_t(3)); }); })});
(void)({ const Value t23159 = S37_16846; ({ const Value t23160[] = {TX(1410), Value((-8.0)), m3_16850}; invoke(t23159, NM(1075), SITE(15098), t23160, uint32_t(3)); }); });
(void)({ const Value t23161 = l_16847; ({ const Value t23162[] = {Value(function(w1505, "", 1, {}, 2))}; invoke(t23161, NM(21), SITE(15099), t23162, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23163 = S37_16846; ({ Arr* t23164 = array(2); t23164->push(({ const Value t23165 = m3_16850; ({ const Value t23166[] = {TX(205), Value(3.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t23165, NM(1093), SITE(15100), t23166, uint32_t(3)); }); })); spread(t23164, ({ const Value t23167 = l_16847; ({ const Value t23168[] = {Value(function(w1506, "", 1, {S37_16846}, 2))}; invoke(t23167, NM(16), SITE(15101), t23168, uint32_t(1)); }); })); const Value t23164r = invoke(t23163, NM(300), SITE(15102), t23164->a, uint32_t(t23164->n)); keep(t23164); t23164r; }); })});
(void)(co_await Each{({ const Value t23169 = m3_16850; ({ const Value t23170[] = {TX(1113), Value(3.0)}; invoke(t23169, NM(1093), SITE(15103), t23170, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23171 = m3_16850; ({ const Value t23172[] = {Value(1.0)}; invoke(t23171, NM(590), SITE(15104), t23172, uint32_t(1)); }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46936
Value w1747(const Call& c) { (void)c;     Value a2_17559 = c[0]; 
return ({ const Value t27641 = a2_17559; ({ const Value t27642[] = {TX(69), Value(4.0)}; invoke(t27641, NM(1093), SITE(18027), t27642, uint32_t(2)); }); });
}
// foot 47076
Value f1774(Value a2_17612) { Globals& G = *now_; 
if (truthy(get(a2_17612, NM(1105), SITE(18181)))) {
return ({ const Value t27888 = ({ Value t27887 = G.THING_1633; element(t27887, get(a2_17612, NM(1105), SITE(18182))); }); truthy(t27888) ? t27888 : null; });
}
Value k_17613 = ({ const Value t27889 = get(a2_17612, NM(164), SITE(18183)); truthy(t27889) ? t27889 : Value(1.0); });
if (truthy(get(a2_17612, NM(1114), SITE(18184)))) {
{
Value B13_17614 = ({ Value t27890 = G.BEASTS_1405; element(t27890, get(a2_17612, NM(1114), SITE(18185))); }); double h4_17615 = (truthy(B13_17614) ? (num(({ const Value t27892 = get(B13_17614, NM(326), SITE(18186)); truthy(t27892) ? t27892 : ({ const Value t27891[] = {Value(0.2), Value((num(get(B13_17614, NM(471), SITE(18187))) * 0.62))}; call(G.max7_1628, undefined, t27891, uint32_t(2)); }); })) * num(k_17613)) : 0.3);
return listed({Value(h4_17615), ({ const Value t27893[] = {Value(0.1), Value((h4_17615 * 0.3))}; call(G.max7_1628, undefined, t27893, uint32_t(2)); })});
}
}
return (((equal(get(a2_17612, NM(144), SITE(18188)), TX(1572)) || equal(get(a2_17612, NM(496), SITE(18189)), TX(1572))) || equal(get(a2_17612, NM(144), SITE(18190)), TX(982))) ? listed({Value((0.6 * num(k_17613))), Value(0.2)}) : listed({Value((0.22 * num(k_17613))), Value(0.16)}));
}
// lit8 50325
Value f1834(Value col2_18042, double a2_18043, Value css12_18018, double g_18013, Value mixc17_18019, Value L5_18020, double thin3_18025) { Globals& G = *now_; 
return ({ const Value t28998[] = {((g_18013 > 0.02) ? ({ const Value t28999[] = {({ const Value t29000 = L5_18020; ({ const Value t29001[] = {col2_18042}; invoke(t29000, NM(297), SITE(19250), t29001, uint32_t(1)); }); }), ({ const Value t29002[] = {col2_18042, G.LAMP2_1705, Value(0.35)}; call(mixc17_18019, undefined, t29002, uint32_t(3)); }), Value(Jmin(1.0, g_18013))}; call(mixc17_18019, undefined, t28999, uint32_t(3)); }) : ({ const Value t29003 = L5_18020; ({ const Value t29004[] = {col2_18042}; invoke(t29003, NM(297), SITE(19251), t29004, uint32_t(1)); }); })), Value((a2_18043 * thin3_18025))}; call(css12_18018, undefined, t28998, uint32_t(2)); });
}
// blob3 57390
Value f1967(Value s2_19552, double dx_19553, double dy_19554, double k_19555, Value m3_19401, Value c2_19390, Value PX_19394, Value z_19400, Value PY_19395, Value world_19396) { Globals& G = *now_; 
const Value t31868 = listOf(s2_19552); Value X_19556 = element(t31868, 0.0); Value v_19557 = element(t31868, 1.0); Value r_19558 = element(t31868, 2.0); Value i_19559 = element(t31868, 3.0); const Value t31869 = listOf(f1962(X_19556, v_19557, PX_19394, z_19400, m3_19401, PY_19395, world_19396)); Value x_19560 = element(t31869, 0.0); Value y_19561 = element(t31869, 1.0); double n3_19562 = 6.0; double R5_19563 = ((num(r_19558) * num(m3_19401)) * k_19555);
{ double e_19564 = 0.0;
for (; (e_19564 <= n3_19562); (e_19564 = (e_19564 + 1.0))) {
{
Value w_19565 = ({ double t31873 = ({ double t31871 = (e_19564 / n3_19562); (t31871 * G.TAU31_1984); }); add(Value(t31873), ({ const Value t31872[] = {i_19559, Value(5.0)}; call(G.hash_264, undefined, t31872, uint32_t(2)); })); }); double l_19566 = (R5_19563 * (0.82 + (0.3 * num(({ const Value t31874[] = {i_19559, Value(Jmod(e_19564, n3_19562))}; call(G.hash_264, undefined, t31874, uint32_t(2)); }))))); Value px3_19567 = add(add(x_19560, Value((dx_19553 * num(m3_19401)))), Value(((std::cos(num(w_19565)) * l_19566) * 1.25))); Value py2_19568 = add(add(y_19561, Value((dy_19554 * num(m3_19401)))), Value(((std::sin(num(w_19565)) * l_19566) * 0.82)));
if (truthy(e_19564)) { (void)({ const Value t31875 = c2_19390; ({ const Value t31876[] = {px3_19567, py2_19568}; invoke(t31875, NM(186), SITE(20751), t31876, uint32_t(2)); }); });
 } else { (void)({ const Value t31877 = c2_19390; ({ const Value t31878[] = {px3_19567, py2_19568}; invoke(t31877, NM(187), SITE(20752), t31878, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// h4 58209
Value f2026(double e_19994, Value hash3_19945, Value sd_19950, Box* i_19988) { 
return ({ const Value t32546[] = {sd_19950, Value((1762.0 + e_19994)), i_19988->v}; call(hash3_19945, undefined, t32546, uint32_t(3)); });
}
// mid5 58330
double f2058(Value q2_20131) { Globals& G = *now_; 
return ({ double t32777 = ({ double t32776 = G.OURS_269; (t32776 + ({ double t32775 = G.LANE_268; (t32775 * (num(get(q2_20131, NM(146), SITE(21392))) - 0.5)); })); }); (t32777 + (num(get(q2_20131, NM(1385), SITE(21393))) / 2.0)); });
}
Value w2058(const Call& c) { (void)c;  return Value(f2058(c[0])); }
// light2 58724
Value f2099(Value q2_20336) { Globals& G = *now_; 
double D10_20337 = (M_PI / 180.0); Value angle_20338 = (truthy(get(q2_20336, NM(15), SITE(21607))) ? Value(function(w2100, "", 1, {}, 2)) : get(global(NM(14), SITE(21605)), NM(1392), SITE(21606))); Value bend4_20339 = get(q2_20336, NM(476), SITE(21608));
if (truthy(({ Value t33045; t33045 = ({ const Value t33046 = bend4_20339; if (t33046.none()) goto L33044; get(t33046, NM(1255), SITE(21609)); }); L33044: t33045; }))) {
(void)(q2_20336 = ({ const Value t33050 = ({ const Value t33047 = bend4_20339; ({ const Value t33048[] = {({ Obj* t33049 = object(1); copyInto(t33049, q2_20336); Value{t33049}; })}; invoke(t33047, NM(1255), SITE(21610), t33048, uint32_t(1)); }); }); truthy(t33050) ? t33050 : q2_20336; }));
}
Value el2_20340 = ({ const Value t33051[] = {get(q2_20336, NM(350), SITE(21611)), Value((-18.0)), Value(65.0)}; call(G.clamp4_260, undefined, t33051, uint32_t(3)); }); Value half6_20341 = ({ const Value t33052 = get(q2_20336, NM(371), SITE(21612)); !t33052.none() ? t33052 : Value(1.0); }); Value t_20342 = ({ const Value t33053 = get(q2_20336, NM(153), SITE(21613)); !t33053.none() ? t33053 : Value(0.0); }); Value seed2_20343 = ({ const Value t33054 = get(q2_20336, NM(137), SITE(21614)); !t33054.none() ? t33054 : Value(1.0); }); Value az_20344 = ({ const Value t33055 = get(q2_20336, NM(353), SITE(21615)); !t33055.none() ? t33055 : Value(1.4); }); Value cloud3_20345 = ({ const Value t33056[] = {({ const Value t33057 = get(q2_20336, NM(207), SITE(21616)); !t33057.none() ? t33057 : Value(0.0); })}; call(G.clamp4_260, undefined, t33056, uint32_t(1)); }); Value rain2_20346 = ({ const Value t33058[] = {({ const Value t33059 = get(q2_20336, NM(134), SITE(21617)); !t33059.none() ? t33059 : Value(0.0); })}; call(G.clamp4_260, undefined, t33058, uint32_t(1)); }); Value sand3_20347 = ({ const Value t33060[] = {({ const Value t33061 = get(q2_20336, NM(210), SITE(21618)); !t33061.none() ? t33061 : Value(0.0); })}; call(G.clamp4_260, undefined, t33060, uint32_t(1)); }); Value wet7_20348 = ({ const Value t33062[] = {({ const Value t33063 = get(q2_20336, NM(529), SITE(21619)); !t33063.none() ? t33063 : Value(0.0); })}; call(G.clamp4_260, undefined, t33062, uint32_t(1)); }); Value white2_20349 = ({ const Value t33064[] = {({ const Value t33065 = get(q2_20336, NM(358), SITE(21620)); !t33065.none() ? t33065 : Value(0.0); })}; call(G.clamp4_260, undefined, t33064, uint32_t(1)); }); Value city4_20350 = ({ const Value t33066[] = {({ const Value t33067 = get(q2_20336, NM(416), SITE(21621)); !t33067.none() ? t33067 : Value(0.0); })}; call(G.clamp4_260, undefined, t33066, uint32_t(1)); }); Value arid_20351 = ({ const Value t33068[] = {({ const Value t33069 = get(q2_20336, NM(518), SITE(21622)); !t33069.none() ? t33069 : Value(0.0); })}; call(G.clamp4_260, undefined, t33068, uint32_t(1)); }); Value seen2_20352 = ({ const Value t33070 = get(q2_20336, NM(205), SITE(21623)); !t33070.none() ? t33070 : Value(30000.0); }); Value dim15_20353 = ({ const Value t33071[] = {({ const Value t33072 = get(q2_20336, NM(280), SITE(21624)); !t33072.none() ? t33072 : Value(0.0); })}; call(G.clamp4_260, undefined, t33071, uint32_t(1)); }); Value hail_20354 = ({ const Value t33073[] = {({ const Value t33074 = get(q2_20336, NM(1332), SITE(21625)); !t33074.none() ? t33074 : Value(0.0); })}; call(G.clamp4_260, undefined, t33073, uint32_t(1)); }); double snowy7_20355 = (num(rain2_20346) * num(({ const Value t33075[] = {({ const Value t33076 = get(q2_20336, NM(1064), SITE(21626)); !t33076.none() ? t33076 : Value(0.0); })}; call(G.clamp4_260, undefined, t33075, uint32_t(1)); })));
double fog_20356 = ({ Value t33080 = ({ const Value t33077[] = {Value((1.0 - num(({ const Value t33078[] = {Value(std::log(Jmax(30.0, num(seen2_20352)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_263, undefined, t33078, uint32_t(3)); }))))}; call(G.clamp4_260, undefined, t33077, uint32_t(1)); }); (num(t33080) * (1.0 - (0.75 * num(({ const Value t33079[] = {sand3_20347, Value(0.1), Value(0.5)}; call(G.ease_263, undefined, t33079, uint32_t(3)); }))))); }); double low9_20357 = ({ Value t33083 = ({ const Value t33081[] = {el2_20340, Value((-14.0)), Value((-8.0))}; call(G.ease_263, undefined, t33081, uint32_t(3)); }); (num(t33083) * (1.0 - num(({ const Value t33082[] = {el2_20340, Value(9.0), Value(22.0)}; call(G.ease_263, undefined, t33082, uint32_t(3)); })))); });
Value high4_20359 = ({ const Value t33084[] = {({ const Value t33090 = get(q2_20336, NM(471), SITE(21627)); !t33090.none() ? t33090 : Value(({ double t33089 = ({ Value t33087 = ({ const Value t33085[] = {f2101(1.0, seed2_20343, t_20342), Value((-0.45)), Value(0.85)}; call(G.ease_263, undefined, t33085, uint32_t(3)); }); (num(t33087) * num(({ const Value t33086[] = {cloud3_20345, Value(0.0), Value(0.22)}; call(G.ease_263, undefined, t33086, uint32_t(3)); }))); }); (t33089 * (1.0 - num(({ const Value t33088[] = {cloud3_20345, Value(0.75), Value(1.0)}; call(G.ease_263, undefined, t33088, uint32_t(3)); })))); })); })}; call(G.clamp4_260, undefined, t33084, uint32_t(1)); }); Value gap3_20360 = ({ const Value t33091[] = {({ const Value t33093 = get(q2_20336, NM(330), SITE(21628)); !t33093.none() ? t33093 : ({ const Value t33092[] = {f2101(2.0, seed2_20343, t_20342), Value((-0.35)), Value(0.75)}; call(G.ease_263, undefined, t33092, uint32_t(3)); }); })}; call(G.clamp4_260, undefined, t33091, uint32_t(1)); }); double purple_20361 = (({ Value t33095 = ({ const Value t33094[] = {f2101(3.0, seed2_20343, t_20342), Value(0.1), Value(0.9)}; call(G.ease_263, undefined, t33094, uint32_t(3)); }); (num(t33095) * (1.0 - num(cloud3_20345))); }) * (1.0 - fog_20356));
Value h4_20362 = ({ const Value t33096[] = {Value(({ double t33101 = ({ double t33099 = (0.16 + (0.85 * num(({ const Value t33097 = get(q2_20336, NM(393), SITE(21629)); !t33097.none() ? t33097 : Value(0.2); })))); (t33099 + (({ double t33098 = (0.13 * num(half6_20341)); (t33098 + (0.2 * num(f2101(4.0, seed2_20343, t_20342)))); }) * low9_20357)); }); (t33101 - ({ double t33100 = (0.22 * num(wet7_20348)); (t33100 * (1.0 - num(rain2_20346))); })); }))}; call(G.clamp4_260, undefined, t33096, uint32_t(1)); }); Value d_20363 = ({ const Value t33102[] = {Value(({ double t33103 = (num(sand3_20347) * 1.6); (t33103 + ((num(arid_20351) * (0.16 + (0.16 * num(half6_20341)))) * low9_20357)); }))}; call(G.clamp4_260, undefined, t33102, uint32_t(1)); }); Value wa_20364 = listed({Value(({ double t33104 = (1.0 - num(h4_20362)); (t33104 * (1.0 - num(d_20363))); })), Value((num(h4_20362) * (1.0 - num(d_20363)))), d_20363});
{
Value at18_20454 = ({ const Value t33105[] = {G.SE_2015, el2_20340, G.W4_2038}; call(G.near4_2037, undefined, t33105, uint32_t(3)); }); Value w_20455 = listed({element(G.W4_2038, 0.0), element(G.W4_2038, 1.0), element(G.W4_2038, 2.0), element(G.W4_2038, 3.0)});
(void)({ const Value t33106 = G.SL_2056; ({ const Value t33107[] = {Value(0.0)}; invoke(t33106, NM(182), SITE(21630), t33107, uint32_t(1)); }); });
{ double a2_20456 = 0.0;
for (; (a2_20456 < 3.0); (a2_20456 = (a2_20456 + 1.0))) {
if (less(element(wa_20364, a2_20456), Value(0.001), 1)) {
{ double k_20457 = 0.0;
for (; (k_20457 < 4.0); (k_20457 = (k_20457 + 1.0))) {
{
double g_20458 = ({ Value t33110 = element(w_20455, k_20457); (num(t33110) * num(element(wa_20364, a2_20456))); }); double o_20459 = ({ double t33113 = ({ double t33112 = (num(add(Value(({ double t33111 = a2_20456; (t33111 * num(G.NS_2027)); })), at18_20454)) - 1.0); (t33112 + k_20457); }); (t33113 * G.ROW2_2030); });
if (truthy(g_20458)) {
{ double i_20460 = 0.0;
for (; ({ double t33115 = i_20460; (t33115 < G.ROW2_2030); }); (i_20460 = (i_20460 + 1.0))) {
(void)({ const Value t33116 = G.SL_2056; const Value t33117 = Value(i_20460); const Value t33118 = element(t33116, t33117); const Value t33119 = add(t33118, Value((g_20458 * num(({ Value t33120 = G.SKY_2019; element(t33120, (o_20459 + i_20460)); }))))); put(t33116, t33117, t33119); t33119; });
} }
}
}
} }
}
} }
}
Value sunG_20366 = f2102(G.SUN_2020, 4.0, 0.0, el2_20340, wa_20364); Value sun2_20367 = f2102(G.SUN_2020, 4.0, 1.0, el2_20340, wa_20364); Value sun9_20368 = f2102(G.SUN_2020, 4.0, 3.0, el2_20340, wa_20364); Value skyG_20369 = f2102(G.LUX_2021, 1.0, 0.0, el2_20340, wa_20364);
double through_20370 = ({ double t33122 = (({ double t33121 = ((1.0 - (0.75 * Jpow(num(cloud3_20345), 3.4))) * (1.0 - (0.45 * num(rain2_20346)))); (t33121 * (1.0 - (0.6 * num(sand3_20347)))); }) * (1.0 - (0.3 * fog_20356))); (t33122 * (1.0 - (0.5 * num(dim15_20353)))); }); Value moon3_20371 = ({ const Value t33123[] = {({ const Value t33124 = get(q2_20336, NM(351), SITE(21631)); !t33124.none() ? t33124 : Value(0.0); })}; call(G.clamp4_260, undefined, t33123, uint32_t(1)); }); double sunLux_20372 = ({ double t33127 = ({ double t33125 = Jpow(10.0, num(element(sunG_20366, 0.0))); (t33125 * Jmax(0.0, std::sin((num(el2_20340) * D10_20337)))); }); (t33127 * (1.0 - num(({ const Value t33126[] = {cloud3_20345, Value(0.75), Value(1.0)}; call(G.ease_263, undefined, t33126, uint32_t(3)); })))); }); double skyLux_20373 = Jpow(10.0, num(element(skyG_20369, 0.0))); double lux_20374 = ({ double t33131 = (({ double t33130 = ((({ double t33128 = Jpow(10.0, num(element(sunG_20366, 0.0))); (t33128 * Jmax(0.0, std::sin((num(el2_20340) * D10_20337)))); }) + skyLux_20373) * through_20370); (t33130 + ({ double t33129 = (0.25 * num(moon3_20371)); (t33129 * (1.0 - (0.8 * num(cloud3_20345)))); })); }) + 0.002); (t33131 + (0.03 * num(city4_20350))); }); Value eel_20375 = ({ const Value t33132[] = {Value(std::log10(lux_20374))}; call(G.sunFor_2044, undefined, t33132, uint32_t(1)); });
Value L5_20376 = made(SHAPE(401), {el2_20340, Value(lux_20374), eel_20375, Value(fog_20356), high4_20359, gap3_20360, Value((1.0 - num(({ const Value t33133[] = {el2_20340, Value((-8.5)), Value((-1.0))}; call(G.ease_263, undefined, t33133, uint32_t(3)); })))), Value((1.0 - num(({ const Value t33134[] = {eel_20375, Value((-4.4)), Value(4.2)}; call(G.ease_263, undefined, t33134, uint32_t(3)); })))), ({ const Value t33135[] = {el2_20340, Value((-7.5)), Value(9.0)}; call(G.ease_263, undefined, t33135, uint32_t(3)); }), Value(0.0), Value(0.0), half6_20341, cloud3_20345});
(void)({ const double t33138 = ({ double t33137 = (num(moon3_20371) * (1.0 - num(({ const Value t33136[] = {el2_20340, Value((-7.0)), Value((-1.0))}; call(G.ease_263, undefined, t33136, uint32_t(3)); })))); (t33137 * (1.0 - (0.8 * num(cloud3_20345)))); }); set(L5_20376, NM(351), Value(t33138), SITE(21632)); t33138; });
(void)({ const double t33139 = (1.0 / (1.0 + (lux_20374 / 16.0))); set(L5_20376, NM(277), Value(t33139), SITE(21633)); t33139; });
(void)({ const double t33144 = ({ double t33143 = (({ Value t33142 = ({ const Value t33140[] = {el2_20340, Value((-0.6)), Value(9.0)}; call(G.ease_263, undefined, t33140, uint32_t(3)); }); (num(t33142) * (1.0 - (0.85 * num(({ const Value t33141[] = {cloud3_20345, Value(0.0), Value(1.0)}; call(G.ease_263, undefined, t33141, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_20356))); (t33143 * (1.0 - (0.8 * num(sand3_20347)))); }); set(L5_20376, NM(292), Value(t33144), SITE(21634)); t33144; });
(void)({ const double t33145 = (num(white2_20349) * num(get(L5_20376, NM(293), SITE(21635)))); set(L5_20376, NM(273), Value(t33145), SITE(21636)); t33145; });
double eve6_20377 = ({ double t33150 = ({ Value t33148 = ({ const Value t33146[] = {el2_20340, Value((-10.5)), Value((-7.5))}; call(G.ease_263, undefined, t33146, uint32_t(3)); }); (num(t33148) * (1.0 - num(({ const Value t33147[] = {el2_20340, Value(6.0), Value(13.0)}; call(G.ease_263, undefined, t33147, uint32_t(3)); })))); }); (t33150 * (1.0 - num(({ const Value t33149[] = {rain2_20346, Value(0.05), Value(0.4)}; call(G.ease_263, undefined, t33149, uint32_t(3)); })))); }); Value deck4_20378 = ({ const Value t33151[] = {({ const Value t33152[] = {cloud3_20345, Value(0.45), Value(0.97)}; call(G.ease_263, undefined, t33152, uint32_t(3)); }), Value((0.88 * num(({ const Value t33153[] = {cloud3_20345, Value(0.66), Value(1.0)}; call(G.ease_263, undefined, t33153, uint32_t(3)); })))), Value(eve6_20377)}; call(G.mix3_261, undefined, t33151, uint32_t(3)); }); double gapE_20379 = Jmax(num(gap3_20360), ((0.55 * eve6_20377) * (1.0 - num(({ const Value t33154[] = {cloud3_20345, Value(0.88), Value(1.0)}; call(G.ease_263, undefined, t33154, uint32_t(3)); }))))); double slot_20380 = ({ double t33160 = ({ double t33158 = ({ double t33156 = (num(deck4_20378) * gapE_20379); (t33156 * (1.0 - (num(({ const Value t33155[] = {cloud3_20345, Value(0.93), Value(1.0)}; call(G.ease_263, undefined, t33155, uint32_t(3)); })) * 0.7))); }); (t33158 * num(({ const Value t33157[] = {el2_20340, Value((-7.0)), Value((-1.5))}; call(G.ease_263, undefined, t33157, uint32_t(3)); }))); }); (t33160 * (1.0 - num(({ const Value t33159[] = {el2_20340, Value(6.0), Value(13.0)}; call(G.ease_263, undefined, t33159, uint32_t(3)); })))); }); double glowOn_20381 = ({ Value t33163 = ({ const Value t33161[] = {el2_20340, Value((-4.5)), Value((-1.0))}; call(G.ease_263, undefined, t33161, uint32_t(3)); }); (num(t33163) * (1.0 - num(({ const Value t33162[] = {el2_20340, Value(3.0), Value(8.0)}; call(G.ease_263, undefined, t33162, uint32_t(3)); })))); }); double nightly2_20382 = (1.0 - num(({ const Value t33164[] = {el2_20340, Value((-10.0)), Value((-4.0))}; call(G.ease_263, undefined, t33164, uint32_t(3)); })));
double lowW_20383 = ({ Value t33167 = ({ const Value t33165[] = {el2_20340, Value((-10.5)), Value((-7.5))}; call(G.ease_263, undefined, t33165, uint32_t(3)); }); (num(t33167) * (1.0 - num(({ const Value t33166[] = {el2_20340, Value(6.0), Value(13.0)}; call(G.ease_263, undefined, t33166, uint32_t(3)); })))); }); Value LT_20384 = ((lowW_20383 > 0.0) ? ({ const Value t33168[] = {G.LOWE_2048, G.LOWC_2049, el2_20340}; call(G.curve2_2039, undefined, t33168, uint32_t(3)); }) : null); Value mood_20385 = f2101(5.0, seed2_20343, t_20342); double hot3_20386 = ({ double t33170 = (0.94 + (0.2 * num(f2101(6.0, seed2_20343, t_20342)))); (t33170 - (0.07 * num(({ const Value t33169[] = {Value((-num(half6_20341))), Value((-0.4)), Value(0.4)}; call(G.ease_263, undefined, t33169, uint32_t(3)); })))); }); double rot_20387 = ((({ double t33175 = ({ double t33172 = (9.0 * num(mood_20385)); (t33172 - (13.0 * num(({ const Value t33171[] = {Value((-num(half6_20341))), Value((-0.4)), Value(0.4)}; call(G.ease_263, undefined, t33171, uint32_t(3)); })))); }); (t33175 - (5.0 * num(({ const Value t33173[] = {({ const Value t33174 = get(q2_20336, NM(393), SITE(21637)); !t33174.none() ? t33174 : Value(0.2); })}; call(G.clamp4_260, undefined, t33173, uint32_t(1)); })))); }) + 2.0) * D10_20337); double cr_20388 = std::cos(rot_20387); double sr_20389 = std::sin(rot_20387); double pure_20390 = ({ double t33191 = ({ double t33189 = ({ double t33187 = ({ double t33184 = ({ double t33182 = ({ Value t33180 = ({ const Value t33176[] = {({ const Value t33178 = get(q2_20336, NM(1396), SITE(21638)); !t33178.none() ? t33178 : ({ const Value t33177[] = {f2101(7.0, seed2_20343, t_20342), Value((-0.3)), Value(0.35)}; call(G.ease_263, undefined, t33177, uint32_t(3)); }); })}; call(G.clamp4_260, undefined, t33176, uint32_t(1)); }); (num(t33180) * num(({ const Value t33179[] = {el2_20340, Value((-11.0)), Value((-8.5))}; call(G.ease_263, undefined, t33179, uint32_t(3)); }))); }); (t33182 * (1.0 - num(({ const Value t33181[] = {el2_20340, Value((-0.8)), Value(1.4)}; call(G.ease_263, undefined, t33181, uint32_t(3)); })))); }); (t33184 * (1.0 - num(({ const Value t33183[] = {cloud3_20345, Value(0.35), Value(0.8)}; call(G.ease_263, undefined, t33183, uint32_t(3)); })))); }); (t33187 * (1.0 - num(({ const Value t33185[] = {({ const Value t33186 = get(q2_20336, NM(393), SITE(21639)); !t33186.none() ? t33186 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_263, undefined, t33185, uint32_t(3)); })))); }); (t33189 * (1.0 - num(({ const Value t33188[] = {Value(fog_20356), Value(0.02), Value(0.3)}; call(G.ease_263, undefined, t33188, uint32_t(3)); })))); }); (t33191 * (1.0 - num(({ const Value t33190[] = {rain2_20346, Value(0.02), Value(0.2)}; call(G.ease_263, undefined, t33190, uint32_t(3)); })))); }); Value PT5_20391 = (truthy(({ const bool t33194 = (pure_20390 > 0.01); !t33194 ? Value(t33194) : LT_20384; })) ? ({ const Value t33192[] = {G.PUREE_2052, G.PUREC_2053, ({ const Value t33193[] = {el2_20340, Value((-9.5)), Value(1.5)}; call(G.clamp4_260, undefined, t33193, uint32_t(3)); })}; call(G.curve2_2039, undefined, t33192, uint32_t(3)); }) : null);
double cityL_20392 = ({ double t33196 = ({ double t33195 = (num(city4_20350) * nightly2_20382); (t33195 * (0.05 + (0.085 * num(cloud3_20345)))); }); (t33196 * (1.0 - (0.4 * num(get(L5_20376, NM(351), SITE(21640)))))); }); double fogL_20393 = (0.5 * num(({ Value t33199 = ({ Value t33198 = G.SL_2056; element(t33198, ((({ double t33197 = (num(G.NV_2028) - 2.0); (t33197 * num(G.NA_2029)); }) * 3.0) + (5.0 * 3.0))); }); add(t33199, element(G.SL_2056, (5.0 * 3.0))); }))); Value sandL_20394 = ({ const Value t33200[] = {Value(fogL_20393), element(G.SL_2056, (5.0 * 3.0)), get(L5_20376, NM(293), SITE(21641))}; call(G.mix3_261, undefined, t33200, uint32_t(3)); });
double fresh5_20395 = ({ double t33211 = ({ double t33210 = ({ double t33208 = ({ double t33206 = ({ Value t33204 = ({ const Value t33201[] = {el2_20340, Value(5.0), Value(20.0)}; call(G.ease_263, undefined, t33201, uint32_t(3)); }); (num(t33204) * (1.0 - (0.8 * num(({ const Value t33202[] = {Value(((num(({ const Value t33203 = get(q2_20336, NM(393), SITE(21642)); !t33203.none() ? t33203 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_260, undefined, t33202, uint32_t(1)); }))))); }); (t33206 * (1.0 - num(({ const Value t33205[] = {Value(fog_20356), Value(0.02), Value(0.3)}; call(G.ease_263, undefined, t33205, uint32_t(3)); })))); }); (t33208 * (1.0 - num(({ const Value t33207[] = {sand3_20347, Value(0.02), Value(0.3)}; call(G.ease_263, undefined, t33207, uint32_t(3)); })))); }); (t33210 * (1.0 - num(({ const Value t33209[] = {rain2_20346, Value(0.02), Value(0.3)}; call(G.ease_263, undefined, t33209, uint32_t(3)); })))); }); (t33211 * (truthy(bend4_20339) ? 0.0 : 1.0)); });
{ double v_20470 = 0.0;
for (; ({ double t33213 = v_20470; less(Value(t33213), G.NV_2028, 0); }); (v_20470 = (v_20470 + 1.0))) {
{ double a2_20471 = 0.0;
for (; ({ double t33215 = a2_20471; less(Value(t33215), G.NA_2029, 0); }); (a2_20471 = (a2_20471 + 1.0))) {
{
double i_20472 = (({ double t33217 = ({ double t33216 = v_20470; (t33216 * num(G.NA_2029)); }); (t33217 + a2_20471); }) * 3.0); Value ve_20473 = ({ Value t33218 = G.VE_2016; element(t33218, v_20470); }); Value va_20474 = ({ Value t33219 = G.VA_2017; element(t33219, a2_20471); }); double near14_20475 = std::exp((-Jpow((num(va_20474) / 62.0), 2.0)));
Value l_20476 = element(G.SL_2056, i_20472); Value A3_20477 = element(G.SL_2056, (i_20472 + 1.0)); Value B13_20478 = element(G.SL_2056, (i_20472 + 2.0));
if ((purple_20361 > 0.01)) {
{
double p_20479 = ({ double t33224 = ({ double t33223 = ({ double t33222 = (purple_20361 * num(({ const Value t33220[] = {el2_20340, Value((-7.0)), Value((-4.6))}; call(G.ease_263, undefined, t33220, uint32_t(3)); }))); (t33222 * (1.0 - num(({ const Value t33221[] = {el2_20340, Value((-4.2)), Value((-2.0))}; call(G.ease_263, undefined, t33221, uint32_t(3)); })))); }); (t33223 * std::exp((-Jpow((num(va_20474) / 55.0), 2.0)))); }); (t33224 * std::exp((-Jpow(((num(ve_20473) - 15.0) / 11.0), 2.0)))); });
(void)(A3_20477 = add(A3_20477, Value((0.034 * p_20479))));
(void)(B13_20478 = Value((num(B13_20478) - (0.006 * p_20479))));
(void)(l_20476 = add(l_20476, Value((0.02 * p_20479))));
}
}
{
double p_20480 = (1.0 - (({ double t33227 = (0.4 * (1.0 - num(({ const Value t33225[] = {el2_20340, Value((-7.0)), Value((-1.0))}; call(G.ease_263, undefined, t33225, uint32_t(3)); })))); (t33227 + (0.22 * (1.0 - num(({ const Value t33226[] = {el2_20340, Value((-12.0)), Value((-7.0))}; call(G.ease_263, undefined, t33226, uint32_t(3)); }))))); }) * near14_20475));
(void)(A3_20477 = Value((num(A3_20477) * p_20480)));
(void)(B13_20478 = Value((num(B13_20478) * p_20480)));
}
if ((fresh5_20395 > 0.01)) {
{
double p_20481 = ({ double t33232 = ({ double t33230 = (fresh5_20395 * (1.0 + ({ double t33228 = (0.55 * num(cloud3_20345)); (t33228 * (1.0 - num(deck4_20378))); }))); (t33230 * (0.55 + (0.45 * num(({ const Value t33229[] = {ve_20473, Value(0.0), Value(9.0)}; call(G.ease_263, undefined, t33229, uint32_t(3)); }))))); }); (t33232 * (1.0 - ((0.45 * near14_20475) * num(({ const Value t33231[] = {Value((20.0 - num(ve_20473))), Value(0.0), Value(16.0)}; call(G.ease_263, undefined, t33231, uint32_t(3)); }))))); });
(void)(B13_20478 = Value((num(B13_20478) - (0.034 * p_20481))));
(void)(A3_20477 = Value((num(A3_20477) - (0.004 * p_20481))));
(void)(l_20476 = add(l_20476, Value((0.014 * p_20481))));
}
}
{
double p_20482 = ({ double t33233 = ((num(half6_20341) * low9_20357) * (0.35 + (0.65 * near14_20475))); (t33233 * std::exp(((-num(ve_20473)) / 16.0))); });
(void)(B13_20478 = add(B13_20478, Value((0.013 * p_20482))));
(void)(A3_20477 = add(A3_20477, Value((0.005 * p_20482))));
}
{
double p_20483 = ({ double t33237 = (({ Value t33236 = ({ const Value t33234[] = {el2_20340, Value((-10.5)), Value((-6.5))}; call(G.ease_263, undefined, t33234, uint32_t(3)); }); (num(t33236) * (1.0 - num(({ const Value t33235[] = {el2_20340, Value((-4.5)), Value((-1.5))}; call(G.ease_263, undefined, t33235, uint32_t(3)); })))); }) * (1.0 - (0.85 * near14_20475))); (t33237 * (1.0 - (0.7 * num(cloud3_20345)))); });
(void)(B13_20478 = Value((num(B13_20478) - (0.015 * p_20483))));
(void)(A3_20477 = Value(({ Value t33238 = A3_20477; (num(t33238) - ((0.008 * p_20483) * (0.4 + (0.6 * num(get(L5_20376, NM(352), SITE(21643))))))); })));
(void)(l_20476 = add(l_20476, Value((0.016 * p_20483))));
(void)(B13_20478 = Value(({ Value t33243 = B13_20478; (num(t33243) - ({ double t33242 = ({ double t33241 = (0.007 * num(({ const Value t33239[] = {el2_20340, Value((-15.0)), Value((-11.0))}; call(G.ease_263, undefined, t33239, uint32_t(3)); }))); (t33241 * (1.0 - num(({ const Value t33240[] = {el2_20340, Value((-10.0)), Value((-7.0))}; call(G.ease_263, undefined, t33240, uint32_t(3)); })))); }); (t33242 * (1.0 - num(deck4_20378))); })); })));
}
if (truthy(LT_20384)) {
{
Value n3_20484 = ({ Value t33244 = G.NEAR4_2050; element(t33244, a2_20471); }); double i0_20485 = (v_20470 * 3.0); double j0_20486 = (num(({ Value t33245 = G.NV_2028; add(t33245, Value(v_20470)); })) * 3.0); double a0_20488 = (num(f2103(1.0, LT_20384, j0_20486, i0_20485, n3_20484)) * hot3_20386); double b02_20489 = (num(f2103(2.0, LT_20384, j0_20486, i0_20485, n3_20484)) * hot3_20386); Value wm_20490 = ({ const Value t33246[] = {Value((0.5 + (9.0 * b02_20489)))}; call(G.clamp4_260, undefined, t33246, uint32_t(1)); }); double a1_20491 = ((a0_20488 * cr_20388) - (b02_20489 * sr_20389)); double b1_20492 = ((a0_20488 * sr_20389) + (b02_20489 * cr_20388));
(void)(l_20476 = ({ const Value t33247[] = {l_20476, f2103(0.0, LT_20384, j0_20486, i0_20485, n3_20484), Value(lowW_20383)}; call(G.mix3_261, undefined, t33247, uint32_t(3)); }));
(void)(A3_20477 = ({ const Value t33248[] = {A3_20477, ({ const Value t33249[] = {Value(a0_20488), Value(a1_20491), wm_20490}; call(G.mix3_261, undefined, t33249, uint32_t(3)); }), Value(lowW_20383)}; call(G.mix3_261, undefined, t33248, uint32_t(3)); }));
(void)(B13_20478 = ({ const Value t33250[] = {B13_20478, ({ const Value t33251[] = {Value(b02_20489), Value(b1_20492), wm_20490}; call(G.mix3_261, undefined, t33251, uint32_t(3)); }), Value(lowW_20383)}; call(G.mix3_261, undefined, t33250, uint32_t(3)); }));
if (truthy(PT5_20391)) {
{
double p_20494 = (pure_20390 * num(n3_20484));
(void)(l_20476 = ({ const Value t33252[] = {l_20476, element(PT5_20391, i0_20485), Value(p_20494)}; call(G.mix3_261, undefined, t33252, uint32_t(3)); }));
(void)(A3_20477 = ({ const Value t33253[] = {A3_20477, element(PT5_20391, (i0_20485 + 1.0)), Value(p_20494)}; call(G.mix3_261, undefined, t33253, uint32_t(3)); }));
(void)(B13_20478 = ({ const Value t33254[] = {B13_20478, element(PT5_20391, (i0_20485 + 2.0)), Value(p_20494)}; call(G.mix3_261, undefined, t33254, uint32_t(3)); }));
}
}
}
}
if (less(high4_20359, Value(0.01), 1)) {
{
double p_20495 = (num(high4_20359) * 0.35);
(void)(A3_20477 = Value((num(A3_20477) * (1.0 - (0.3 * p_20495)))));
(void)(B13_20478 = Value((num(B13_20478) * (1.0 - (0.5 * p_20495)))));
(void)(l_20476 = ({ Value t33255 = l_20476; add(t33255, Value(((0.03 * p_20495) * num(get(L5_20376, NM(293), SITE(21644)))))); }));
}
}
if (less(cloud3_20345, Value(0.02), 1)) {
{
double open11_20496 = ({ double t33257 = (slot_20380 * std::exp((-Jpow(((num(va_20474) - 0.0) / 75.0), 2.0)))); (t33257 * (1.0 - num(({ const Value t33256[] = {ve_20473, Value(1.2), Value(7.5)}; call(G.ease_263, undefined, t33256, uint32_t(3)); })))); }); double g_20497 = (1.0 - (({ double t33259 = (0.82 * num(deck4_20378)); (t33259 + ({ double t33258 = (0.28 * num(cloud3_20345)); (t33258 * (1.0 - num(deck4_20378))); })); }) * (1.0 - open11_20496))); Value lt_20498 = ({ Value t33262 = G.SL_2056; element(t33262, (({ double t33261 = ({ double t33260 = (num(G.NV_2028) - 2.0); (t33260 * num(G.NA_2029)); }); (t33261 + a2_20471); }) * 3.0)); }); Value lh_20499 = ({ Value t33263 = G.SL_2056; element(t33263, (a2_20471 * 3.0)); }); Value flat12_20500 = add(lt_20498, Value(({ double t33267 = (num(lh_20499) - num(lt_20498)); (t33267 * ({ double t33266 = (0.3 * num(cloud3_20345)); (t33266 + ({ double t33265 = ({ double t33264 = (num(l_20476) - num(lt_20498)); (t33264 / Jmax(0.02, (num(lh_20499) - num(lt_20498)))); }); (t33265 * (1.0 - (0.45 * num(cloud3_20345)))); })); })); })));
(void)(A3_20477 = Value((num(A3_20477) * g_20497)));
(void)(B13_20478 = Value(({ double t33269 = (num(B13_20478) * g_20497); (t33269 - ({ double t33268 = ((0.012 * num(deck4_20378)) * (1.0 - open11_20496)); (t33268 * num(get(L5_20376, NM(293), SITE(21645)))); })); })));
(void)(l_20476 = ({ const Value t33270[] = {l_20476, Value((num(flat12_20500) * (1.0 - (0.045 * num(deck4_20378))))), Value((1.0 - open11_20496))}; call(G.mix3_261, undefined, t33270, uint32_t(3)); }));
double under14_20501 = ({ double t33272 = (((((1.25 * num(deck4_20378)) * (1.0 - open11_20496)) * gapE_20379) * glowOn_20381) * (0.25 + (0.75 * near14_20475))); (t33272 * num(({ const Value t33271[] = {ve_20473, Value(2.0), Value(9.0)}; call(G.ease_263, undefined, t33271, uint32_t(3)); }))); });
(void)(A3_20477 = add(A3_20477, Value((0.026 * under14_20501))));
(void)(B13_20478 = add(B13_20478, Value((0.022 * under14_20501))));
(void)(l_20476 = ({ Value t33277 = l_20476; add(t33277, Value(((0.02 * under14_20501) - ({ double t33276 = ({ double t33274 = ((0.028 * num(deck4_20378)) * (1.0 - open11_20496)); (t33274 * num(({ const Value t33273[] = {el2_20340, Value((-5.0)), Value(2.0)}; call(G.ease_263, undefined, t33273, uint32_t(3)); }))); }); (t33276 * (1.0 - num(({ const Value t33275[] = {el2_20340, Value(6.0), Value(16.0)}; call(G.ease_263, undefined, t33275, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_20346, Value(0.02), 1)) {
(void)(l_20476 = Value(({ Value t33281 = l_20476; (num(t33281) - ({ double t33280 = ({ double t33279 = (0.05 * (num(rain2_20346) - snowy7_20355)); (t33279 * num(({ const Value t33278[] = {ve_20473, Value(3.0), Value(20.0)}; call(G.ease_263, undefined, t33278, uint32_t(3)); }))); }); (t33280 * num(get(L5_20376, NM(293), SITE(21646)))); })); })));
}
if (less(white2_20349, Value(0.02), 1)) {
{
double p_20502 = ({ double t33283 = ({ double t33282 = (num(white2_20349) * num(deck4_20378)); (t33282 * num(get(L5_20376, NM(293), SITE(21647)))); }); (t33283 * (1.0 - (0.5 * num(rain2_20346)))); });
(void)(l_20476 = ({ Value t33284 = l_20476; add(t33284, Value((((0.86 - num(l_20476)) * 0.52) * p_20502))); }));
(void)(A3_20477 = add(A3_20477, Value((0.004 * p_20502))));
(void)(B13_20478 = Value((num(B13_20478) - (0.006 * p_20502))));
}
}
if ((snowy7_20355 > 0.005)) {
{
(void)(l_20476 = ({ Value t33287 = l_20476; add(t33287, Value(({ double t33286 = ((0.035 * snowy7_20355) * num(get(L5_20376, NM(293), SITE(21648)))); (t33286 * num(({ const Value t33285[] = {ve_20473, Value(2.0), Value(20.0)}; call(G.ease_263, undefined, t33285, uint32_t(3)); }))); }))); }));
(void)(A3_20477 = Value((num(A3_20477) * (1.0 - (0.5 * snowy7_20355)))));
(void)(B13_20478 = Value((num(B13_20478) * (1.0 - (0.4 * snowy7_20355)))));
}
}
if ((cityL_20392 > 0.002)) {
{
double c2_20503 = (cityL_20392 * std::exp(({ double t33288 = (-num(ve_20473)); (t33288 / (5.0 + (13.0 * num(cloud3_20345)))); })));
(void)(l_20476 = add(l_20476, Value(c2_20503)));
(void)(A3_20477 = add(A3_20477, Value((0.13 * c2_20503))));
(void)(B13_20478 = add(B13_20478, Value((0.36 * c2_20503))));
}
}
if ((fog_20356 > 0.01)) {
{
Value pale2_20504 = ({ const Value t33289[] = {el2_20340, Value((-6.0)), Value(1.0)}; call(G.ease_263, undefined, t33289, uint32_t(3)); }); double sunny_20505 = ({ double t33290 = (std::exp((-Jpow((num(va_20474) / 60.0), 2.0))) * num(pale2_20504)); (t33290 * (1.0 - (0.8 * num(deck4_20378)))); }); double F7_20506 = ({ Value t33295 = ({ const Value t33291[] = {Value(fog_20356), Value(0.0), Value(0.55)}; call(G.ease_263, undefined, t33291, uint32_t(3)); }); (num(t33295) * (1.0 - ({ double t33294 = (0.32 * num(({ const Value t33292[] = {ve_20473, Value(3.0), Value(30.0)}; call(G.ease_263, undefined, t33292, uint32_t(3)); }))); (t33294 * (1.0 - num(({ const Value t33293[] = {Value(fog_20356), Value(0.55), Value(1.0)}; call(G.ease_263, undefined, t33293, uint32_t(3)); })))); }))); });
(void)(l_20476 = ({ const Value t33296[] = {l_20476, Value(({ double t33299 = ((fogL_20393 + (0.055 * sunny_20505)) + (0.02 * num(get(L5_20376, NM(293), SITE(21649))))); (t33299 + ({ double t33298 = (0.03 * num(({ const Value t33297[] = {ve_20473, Value(5.0), Value(40.0)}; call(G.ease_263, undefined, t33297, uint32_t(3)); }))); (t33298 * num(get(L5_20376, NM(293), SITE(21650)))); })); })), Value(F7_20506)}; call(G.mix3_261, undefined, t33296, uint32_t(3)); }));
(void)(A3_20477 = ({ const Value t33300[] = {A3_20477, Value(((num(element(G.SL_2056, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_20505) * low9_20357))), Value(F7_20506)}; call(G.mix3_261, undefined, t33300, uint32_t(3)); }));
(void)(B13_20478 = ({ const Value t33301[] = {B13_20478, Value((((-0.012) * (1.0 - sunny_20505)) + ((0.017 * sunny_20505) * low9_20357))), Value(F7_20506)}; call(G.mix3_261, undefined, t33301, uint32_t(3)); }));
}
}
if (less(sand3_20347, Value(0.02), 1)) {
{
Value F7_20507 = ({ const Value t33302[] = {sand3_20347, Value(0.0), Value(0.6)}; call(G.ease_263, undefined, t33302, uint32_t(3)); });
(void)(l_20476 = ({ const Value t33303[] = {l_20476, Value(({ double t33307 = (num(sandL_20394) * num(({ const Value t33304[] = {Value(0.86), Value(0.93), get(L5_20376, NM(293), SITE(21651))}; call(G.mix3_261, undefined, t33304, uint32_t(3)); }))); (t33307 - ({ double t33306 = (0.05 * num(({ const Value t33305[] = {ve_20473, Value(2.0), Value(30.0)}; call(G.ease_263, undefined, t33305, uint32_t(3)); }))); (t33306 * num(get(L5_20376, NM(293), SITE(21652)))); })); })), F7_20507}; call(G.mix3_261, undefined, t33303, uint32_t(3)); }));
Value dl_20508 = ({ const Value t33308[] = {el2_20340, Value((-5.0)), Value(7.0)}; call(G.ease_263, undefined, t33308, uint32_t(3)); }); double sn_20509 = (std::exp((-Jpow((num(va_20474) / 50.0), 2.0))) * num(dl_20508));
(void)(l_20476 = ({ Value t33309 = l_20476; add(t33309, Value(((0.055 * sn_20509) * num(F7_20507)))); }));
(void)(A3_20477 = ({ const Value t33310[] = {A3_20477, Value(((0.006 + (0.013 * num(dl_20508))) + (0.004 * sn_20509))), F7_20507}; call(G.mix3_261, undefined, t33310, uint32_t(3)); }));
(void)(B13_20478 = ({ const Value t33311[] = {B13_20478, Value(((0.018 + (0.034 * num(dl_20508))) + (0.012 * sn_20509))), F7_20507}; call(G.mix3_261, undefined, t33311, uint32_t(3)); }));
}
}
if (less(dim15_20353, Value(0.005), 1)) {
{
(void)(l_20476 = Value(({ Value t33314 = l_20476; (num(t33314) * (1.0 - ({ double t33313 = (num(dim15_20353) * (0.13 + (0.13 * num(({ const Value t33312[] = {ve_20473, Value(1.5), Value(24.0)}; call(G.ease_263, undefined, t33312, uint32_t(3)); }))))); (t33313 * (0.25 + (0.75 * num(get(L5_20376, NM(293), SITE(21653)))))); }))); })));
(void)(A3_20477 = Value(({ Value t33316 = A3_20477; (num(t33316) - ({ double t33315 = (0.006 * num(dim15_20353)); (t33315 * num(get(L5_20376, NM(293), SITE(21654)))); })); })));
}
}
if (less(hail_20354, Value(0.005), 1)) {
{
(void)(A3_20477 = Value(({ Value t33318 = A3_20477; (num(t33318) - ({ double t33317 = (0.016 * num(hail_20354)); (t33317 * num(get(L5_20376, NM(293), SITE(21655)))); })); })));
(void)(B13_20478 = ({ Value t33320 = B13_20478; add(t33320, Value(({ double t33319 = (0.008 * num(hail_20354)); (t33319 * num(get(L5_20376, NM(293), SITE(21656)))); }))); }));
}
}
if (less(white2_20349, Value(0.02), 1)) {
{
double s2_20510 = ({ double t33323 = ({ double t33322 = (num(white2_20349) * low9_20357); (t33322 * (1.0 - num(({ const Value t33321[] = {ve_20473, Value(2.0), Value(16.0)}; call(G.ease_263, undefined, t33321, uint32_t(3)); })))); }); (t33323 * (1.0 - num(deck4_20378))); });
(void)(A3_20477 = add(A3_20477, Value((0.006 * s2_20510))));
(void)(l_20476 = ({ Value t33325 = l_20476; add(t33325, Value((({ double t33324 = (0.012 * num(white2_20349)); (t33324 * (1.0 - num(get(L5_20376, NM(293), SITE(21657))))); }) * num(cloud3_20345)))); }));
}
}
if (less(get(L5_20376, NM(351), SITE(21658)), Value(0.01), 1)) {
{
double m3_20511 = (0.5 * num(get(L5_20376, NM(351), SITE(21659))));
(void)(l_20476 = ({ const Value t33326[] = {l_20476, Value(({ Value t33328 = l_20476; Jmax(num(t33328), (0.215 + (0.09 * (1.0 - num(({ const Value t33327[] = {ve_20473, Value(0.3), Value(21.0)}; call(G.ease_263, undefined, t33327, uint32_t(3)); })))))); })), Value(m3_20511)}; call(G.mix3_261, undefined, t33326, uint32_t(3)); }));
(void)(A3_20477 = ({ const Value t33329[] = {A3_20477, Value((-0.006)), Value(m3_20511)}; call(G.mix3_261, undefined, t33329, uint32_t(3)); }));
(void)(B13_20478 = ({ const Value t33330[] = {B13_20478, Value((-0.027)), Value(m3_20511)}; call(G.mix3_261, undefined, t33330, uint32_t(3)); }));
}
}
(void)({ Value t33332 = G.SL_2056; ({ const Value t33331 = l_20476; put(t33332, Value(i_20472), t33331); t33331; }); });
(void)({ Value t33334 = G.SL_2056; ({ const Value t33333 = A3_20477; put(t33334, Value((i_20472 + 1.0)), t33333); t33333; }); });
(void)({ Value t33336 = G.SL_2056; ({ const Value t33335 = B13_20478; put(t33336, Value((i_20472 + 2.0)), t33335); t33335; }); });
}
} }
} }
Value round__20396 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_20512 = 0.0;
{ double v_20513 = 0.0;
for (; ({ double t33338 = v_20513; less(Value(t33338), G.NV_2028, 0); }); (v_20513 = (v_20513 + 1.0))) {
{
double u_20514 = Jmin(30.0, ({ Value t33342 = ({ Value t33340 = G.VE_2016; element(t33340, ({ double t33339 = (num(G.NV_2028) - 1.0); Jmin(t33339, (v_20513 + 1.0)); })); }); (num(t33342) - num(({ Value t33341 = G.VE_2016; element(t33341, Jmax(0.0, (v_20513 - 1.0))); }))); }));
{ double a2_20515 = 0.0;
for (; ({ double t33344 = a2_20515; less(Value(t33344), G.NA_2029, 0); }); (a2_20515 = (a2_20515 + 1.0))) {
{
double w_20516 = (u_20514 * ({ Value t33348 = ({ Value t33346 = G.VA_2017; element(t33346, ({ double t33345 = (num(G.NA_2029) - 1.0); Jmin(t33345, (a2_20515 + 1.0)); })); }); (num(t33348) - num(({ Value t33347 = G.VA_2017; element(t33347, Jmax(0.0, (a2_20515 - 1.0))); }))); })); double i_20517 = (({ double t33350 = ({ double t33349 = v_20513; (t33349 * num(G.NA_2029)); }); (t33350 + a2_20515); }) * 3.0);
(void)(n3_20512 = (n3_20512 + w_20516));
{ double e_20518 = 0.0;
for (; (e_20518 < 3.0); (e_20518 = (e_20518 + 1.0))) {
(void)({ const Value t33352 = round__20396; const Value t33353 = Value(e_20518); const Value t33354 = element(t33352, t33353); const Value t33355 = add(t33354, Value((w_20516 * num(({ Value t33356 = G.SL_2056; element(t33356, (i_20517 + e_20518)); }))))); put(t33352, t33353, t33355); t33355; });
} }
}
} }
}
} }
{ double e_20519 = 0.0;
for (; (e_20519 < 3.0); (e_20519 = (e_20519 + 1.0))) {
(void)({ const Value t33358 = round__20396; const Value t33359 = Value(e_20519); const Value t33360 = element(t33358, t33359); const double t33361 = (num(t33360) / n3_20512); put(t33358, t33359, Value(t33361)); t33361; });
} }
}
Value wide4_20397 = ({ const Value t33362 = get(q2_20336, NM(326), SITE(21660)); !t33362.none() ? t33362 : Value(1.0); }); Value lift6_20398 = ({ const Value t33363 = get(q2_20336, NM(839), SITE(21661)); !t33363.none() ? t33363 : Value(0.48); }); Value tex2_20399 = ({ const Value t33367 = ({ const Value t33366 = get(q2_20336, NM(1397), SITE(21662)); truthy(t33366) ? t33366 : ({ const Value t33364[] = {Value((({ double t33365 = G.TX_2054; (t33365 * G.TY_2055); }) * 4.0))}; construct(global(NM(549), SITE(21663)), t33364, uint32_t(1)); }); }); set(L5_20376, NM(1397), t33367, SITE(21664)); t33367; });
(void)({ const double t33368 = G.TX_2054; set(L5_20376, NM(1398), Value(t33368), SITE(21665)); t33368; });
(void)({ const double t33369 = G.TY_2055; set(L5_20376, NM(1399), Value(t33369), SITE(21666)); t33369; });

{ double x_20533 = 0.0;
for (; ({ double t33371 = x_20533; (t33371 < G.TX_2054); }); (x_20533 = (x_20533 + 1.0))) {
(void)({ double t33374 = (((({ double t33372 = x_20533; (t33372 / (G.TX_2054 - 1.0)); }) * 2.0) - 1.0) * num(wide4_20397)); Value t33375 = G.CO_2057; f2104(Value(t33374), t33375, (({ double t33373 = x_20533; (t33373 * num(G.NV_2028)); }) * 3.0), undefined, az_20344, angle_20338, D10_20337); });
} }

if (!truthy(get(q2_20336, NM(1400), SITE(21667)))) {
{ double y_20544 = 0.0;
for (; ({ double t33377 = y_20544; (t33377 < G.TY_2055); }); (y_20544 = (y_20544 + 1.0))) {
{
double ve_20545 = (std::atan(((1.0 - ({ double t33378 = y_20544; (t33378 / (G.TY_2055 - 1.0)); })) * num(lift6_20398))) / D10_20337); Value i_20546 = ({ const Value t33379[] = {G.VE_2016, Value(ve_20545), G.W4_2038}; call(G.near4_2037, undefined, t33379, uint32_t(3)); }); Value w0_20547 = element(G.W4_2038, 0.0); Value w1_20548 = element(G.W4_2038, 1.0); Value w2_20549 = element(G.W4_2038, 2.0); Value w3_20550 = element(G.W4_2038, 3.0);
{ double x_20551 = 0.0;
for (; ({ double t33381 = x_20551; (t33381 < G.TX_2054); }); (x_20551 = (x_20551 + 1.0))) {
{
double o_20552 = ({ double t33383 = (({ double t33382 = x_20551; (t33382 * num(G.NV_2028)); }) * 3.0); (t33383 + (num(i_20546) * 3.0)); }); double a2_20553 = (truthy(w0_20547) ? (o_20552 - 3.0) : o_20552); double z_20554 = (truthy(w3_20550) ? (o_20552 + 6.0) : o_20552); Value c2_20555 = ({ const Value t33384[] = {Value(({ double t33387 = ({ double t33386 = ({ double t33385 = (num(w0_20547) * num(element(G.CO_2057, a2_20553))); (t33385 + (num(w1_20548) * num(element(G.CO_2057, o_20552)))); }); (t33386 + (num(w2_20549) * num(element(G.CO_2057, (o_20552 + 3.0))))); }); (t33387 + (num(w3_20550) * num(element(G.CO_2057, z_20554)))); })), Value(({ double t33390 = ({ double t33389 = ({ double t33388 = (num(w0_20547) * num(element(G.CO_2057, (a2_20553 + 1.0)))); (t33388 + (num(w1_20548) * num(element(G.CO_2057, (o_20552 + 1.0))))); }); (t33389 + (num(w2_20549) * num(element(G.CO_2057, (o_20552 + 4.0))))); }); (t33390 + (num(w3_20550) * num(element(G.CO_2057, (z_20554 + 1.0))))); })), Value(({ double t33393 = ({ double t33392 = ({ double t33391 = (num(w0_20547) * num(element(G.CO_2057, (a2_20553 + 2.0)))); (t33391 + (num(w1_20548) * num(element(G.CO_2057, (o_20552 + 2.0))))); }); (t33392 + (num(w2_20549) * num(element(G.CO_2057, (o_20552 + 5.0))))); }); (t33393 + (num(w3_20550) * num(element(G.CO_2057, (z_20554 + 2.0))))); }))}; call(G.rgb5_2035, undefined, t33384, uint32_t(3)); }); double p_20556 = (({ double t33395 = ({ double t33394 = y_20544; (t33394 * G.TX_2054); }); (t33395 + x_20551); }) * 4.0);
(void)({ const Value t33396 = element(c2_20555, 0.0); put(tex2_20399, Value(p_20556), t33396); t33396; });
(void)({ const Value t33397 = element(c2_20555, 1.0); put(tex2_20399, Value((p_20556 + 1.0)), t33397); t33397; });
(void)({ const Value t33398 = element(c2_20555, 2.0); put(tex2_20399, Value((p_20556 + 2.0)), t33398); t33398; });
}
} }
}
} }
}

Value H_3_20403 = f2106(0.3); Value T_2_20404 = f2106(20.5);
(void)({ const Value t33400 = ({ Arr* t33399 = array(1); spread(t33399, H_3_20403); const Value t33399r = call(G.rgb5_2035, undefined, t33399->a, uint32_t(t33399->n)); keep(t33399); t33399r; }); set(L5_20376, NM(303), t33400, SITE(21668)); t33400; });
(void)({ const Value t33402 = ({ Arr* t33401 = array(1); spread(t33401, T_2_20404); const Value t33401r = call(G.rgb5_2035, undefined, t33401->a, uint32_t(t33401->n)); keep(t33401); t33401r; }); set(L5_20376, NM(13), t33402, SITE(21669)); t33402; });
(void)({ const Value t33404 = ({ Arr* t33403 = array(1); spread(t33403, f2106(45.0)); const Value t33403r = call(G.rgb5_2035, undefined, t33403->a, uint32_t(t33403->n)); keep(t33403); t33403r; }); set(L5_20376, NM(520), t33404, SITE(21670)); t33404; });
Value own__20405 = ({ const Value t33405 = G.SL_2056; invoke(t33405, NM(232), SITE(21671), nullptr, uint32_t(0)); }); Value co__20406 = ({ const Value t33406 = G.CO_2057; invoke(t33406, NM(232), SITE(21672), nullptr, uint32_t(0)); });
(void)({ const Value t33407 = Value(function(w2107, "", 1, {co__20406}, 2)); set(L5_20376, NM(374), t33407, SITE(21673)); t33407; });
Value one9_20407 = ({ const Value t33408[] = {Value((num(G.NV_2028) * 3.0))}; construct(global(NM(549), SITE(21674)), t33408, uint32_t(1)); });
(void)({ const Value t33409 = Value(function(w2108, "", 2, {one9_20407, own__20405, az_20344, angle_20338, Value(D10_20337)}, 2)); set(L5_20376, NM(347), t33409, SITE(21675)); t33409; });
Value own9_20408 = ({ const Value t33410[] = {G.OE_2041, G.OL_2042, el2_20340}; call(G.curve2_2039, undefined, t33410, uint32_t(3)); });
double town__20409 = ({ double t33411 = (num(city4_20350) * nightly2_20382); (t33411 * (0.3 + (0.7 * num(cloud3_20345)))); });
double cw_20410 = ({ const double t33416 = ({ double t33415 = ({ double t33413 = ((lowW_20383 * (1.0 - (0.75 * num(deck4_20378)))) * (1.0 - (0.8 * fog_20356))); (t33413 * (1.0 - num(({ const Value t33412[] = {sand3_20347, Value(0.1), Value(0.5)}; call(G.ease_263, undefined, t33412, uint32_t(3)); })))); }); (t33415 * (1.0 - num(({ const Value t33414[] = {rain2_20346, Value(0.1), Value(0.6)}; call(G.ease_263, undefined, t33414, uint32_t(3)); })))); }); set(L5_20376, NM(821), Value(t33416), SITE(21676)); t33416; }); double cl_20411 = ({ double t33419 = (cw_20410 * (1.0 - (0.8 * num(arid_20351)))); (t33419 * (1.0 - ({ double t33418 = (0.7 * num(({ const Value t33417[] = {el2_20340, Value(0.5), Value(7.0)}; call(G.ease_263, undefined, t33417, uint32_t(3)); }))); (t33418 * (1.0 - num(deck4_20378))); }))); });
(void)({ const Value t33423 = ({ const Value t33420[] = {add(({ Value t33422 = element(own9_20408, 0.0); add(t33422, Value(({ double t33421 = (0.012 * num(white2_20349)); (t33421 * num(get(L5_20376, NM(352), SITE(21677)))); }))); }), Value((0.022 * town__20409))), Value((num(add(element(own9_20408, 1.0), Value((0.003 * town__20409)))) - (0.002 * cl_20411))), Value((num(add(element(own9_20408, 2.0), Value((0.008 * town__20409)))) - (0.015 * cl_20411)))}; call(G.rgb5_2035, undefined, t33420, uint32_t(3)); }); set(L5_20376, NM(79), t33423, SITE(21678)); t33423; });
{
double b_20566 = (cl_20411 * 0.62);
(void)({ const Value t33424 = f2109(H_3_20403, f2106(13.0), b_20566); set(L5_20376, NM(363), t33424, SITE(21679)); t33424; });
(void)({ const Value t33425 = Value(function(w2110, "", 1, {Value(b_20566)}, 2)); set(L5_20376, NM(1401), t33425, SITE(21680)); t33425; });
}
(void)({ const Value t33430 = ({ const Value t33426[] = {Value(({ Value t33427 = element(own9_20408, 3.0); (num(t33427) * (1.0 - (0.03 * num(cloud3_20345)))); })), Value(({ Value t33428 = element(own9_20408, 4.0); (num(t33428) * (1.0 - (0.5 * num(deck4_20378)))); })), Value(({ Value t33429 = element(own9_20408, 5.0); (num(t33429) * (1.0 - (0.5 * num(deck4_20378)))); }))}; call(G.rgb5_2035, undefined, t33426, uint32_t(3)); }); set(L5_20376, NM(49), t33430, SITE(21681)); t33430; });
if (less(get(L5_20376, NM(351), SITE(21682)), Value(0.01), 1)) {
(void)({ const Value t33432 = ({ const Value t33431[] = {get(L5_20376, NM(49), SITE(21683)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L5_20376, NM(351), SITE(21684)))))}; call(G.mixc2_2024, undefined, t33431, uint32_t(3)); }); set(L5_20376, NM(49), t33432, SITE(21685)); t33432; });
}
(void)({ const Value t33434 = ({ const Value t33433[] = {get(L5_20376, NM(49), SITE(21686)), get(L5_20376, NM(79), SITE(21687)), Value((0.3 * num(get(L5_20376, NM(352), SITE(21688)))))}; call(G.mixc2_2024, undefined, t33433, uint32_t(3)); }); set(L5_20376, NM(49), t33434, SITE(21689)); t33434; });
double spot6_20412 = ({ Value t33438 = ({ const Value t33435[] = {({ const Value t33436 = get(q2_20336, NM(1005), SITE(21690)); !t33436.none() ? t33436 : Value(0.0); })}; call(G.clamp4_260, undefined, t33435, uint32_t(1)); }); (num(t33438) * (1.0 - num(({ const Value t33437[] = {rain2_20346, Value(0.05), Value(0.3)}; call(G.ease_263, undefined, t33437, uint32_t(3)); })))); }); double cloudL_20413 = (num(cloud3_20345) * (1.0 - (0.92 * spot6_20412))); double clearSun_20414 = ({ double t33440 = ((1.0 - (num(deck4_20378) * (1.0 - (0.95 * spot6_20412)))) * (1.0 - fog_20356)); (t33440 * (1.0 - (0.85 * num(({ const Value t33439[] = {Value(cloudL_20413), Value(0.3), Value(0.8)}; call(G.ease_263, undefined, t33439, uint32_t(3)); }))))); }); double direct_20415 = (Jpow(10.0, num(element(sunG_20366, 0.0))) * clearSun_20414); double sL_20416 = Jmax(0.001, skyLux_20373); Value kSun_20418 = ({ const Value t33441[] = {Value(({ Value t33442 = element(sunG_20366, 1.0); (num(t33442) - num(element(G.T0_2046, 2.0))); })), Value(({ Value t33443 = element(sunG_20366, 2.0); (num(t33443) - num(element(G.T0_2046, 3.0))); })), Value((0.62 + (0.16 * cw_20410)))}; call(G.tintOf_2036, undefined, t33441, uint32_t(3)); }); Value sG_20419 = ({ const Value t33444[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t33445 = element(skyG_20369, 1.0); (num(t33445) - num(element(G.T0_2046, 0.0))); })), Value(({ Value t33446 = element(skyG_20369, 2.0); (num(t33446) - num(element(G.T0_2046, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_20378))) * (1.0 - fog_20356)))}; call(G.lerp3_2058, undefined, t33444, uint32_t(3)); }); double blue2_20420 = (({ double t33450 = ({ Value t33449 = ({ const Value t33447[] = {el2_20340, Value(2.5), Value(12.0)}; call(G.ease_263, undefined, t33447, uint32_t(3)); }); (num(t33449) * (1.0 - num(({ const Value t33448[] = {sand3_20347, Value(0.05), Value(0.5)}; call(G.ease_263, undefined, t33448, uint32_t(3)); })))); }); (t33450 * (1.0 - (0.56 * num(deck4_20378)))); }) * (1.0 - (0.5 * fog_20356))); Value kSky0_20421 = ({ const Value t33451[] = {({ const Value t33452[] = {Value((num(element(sG_20419, 0.0)) - (0.009 * blue2_20420))), Value((num(element(sG_20419, 1.0)) - (0.046 * blue2_20420))), Value(0.8)}; call(G.tintOf_2036, undefined, t33452, uint32_t(3)); }), ({ const Value t33453[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_2036, undefined, t33453, uint32_t(3)); }), Value((0.8 * cl_20411))}; call(G.lerp3_2058, undefined, t33451, uint32_t(3)); });
double damp_20422 = ({ double t33454 = (((1.0 - (0.2 * cloudL_20413)) * (1.0 + (0.1 * spot6_20412))) * (1.0 - (0.12 * num(rain2_20346)))); (t33454 * (1.0 - (0.2 * num(dim15_20353)))); }); double b0_20423 = (num(({ const Value t33455[] = {Value(0.34), Value(0.92), ({ const Value t33456[] = {el2_20340, Value((-7.0)), Value(24.0)}; call(G.ease_263, undefined, t33456, uint32_t(3)); })}; call(G.mix3_261, undefined, t33455, uint32_t(3)); })) * damp_20422); double grey2_20424 = ((0.1 + (0.15 * cloudL_20413)) - (0.06 * spot6_20412)); double share0_20425 = ({ double t33458 = (num(get(L5_20376, NM(293), SITE(21691))) * 0.95); (t33458 + ({ double t33457 = (0.15 + (0.16 * num(get(L5_20376, NM(351), SITE(21692))))); (t33457 * (1.0 - num(get(L5_20376, NM(293), SITE(21693))))); })); }); Value dusty2_20426 = ({ const Value t33459[] = {sand3_20347, Value(0.0), Value(0.7)}; call(G.ease_263, undefined, t33459, uint32_t(3)); });
double REF_20427 = 103.5; double G_2_20428 = ({ double t33461 = ((0.82 + (0.18 * num(({ const Value t33460[] = {Value((-num(el2_20340))), Value(0.0), Value(7.0)}; call(G.ease_263, undefined, t33460, uint32_t(3)); })))) * Jcbrt(damp_20422)); (t33461 * num(element(round__20396, 0.0))); }); Value landL_20429 = ({ const Value t33462[] = {get(L5_20376, NM(79), SITE(21694))}; call(G.lab_2034, undefined, t33462, uint32_t(1)); }); Value land0_20431 = element(({ const Value t33463[] = {element(landL_20429, 0.0), Value(0.0), Value(0.0)}; call(G.rgb5_2035, undefined, t33463, uint32_t(3)); }), 0.0); double dusk__20432 = ({ const double t33471 = ({ ({ const Value t33464 = round__20396; set(L5_20376, NM(15), t33464, SITE(21695)); t33464; }); (({ double t33470 = ({ Value t33467 = ({ const Value t33465[] = {el2_20340, Value((-11.0)), Value((-6.5))}; call(G.ease_263, undefined, t33465, uint32_t(3)); }); (num(t33467) * (1.0 - num(({ const Value t33466[] = {el2_20340, Value(2.0), Value(13.0)}; call(G.ease_263, undefined, t33466, uint32_t(3)); })))); }); (t33470 * num(({ const Value t33468[] = {Value((G_2_20428 / num(f2112(({ const Value t33469[] = {land0_20431, Value((REF_20427 * b0_20423)), Value(share0_20425)}; call(G.mix3_261, undefined, t33469, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_263, undefined, t33468, uint32_t(3)); }))); })); }); set(L5_20376, NM(614), Value(t33471), SITE(21696)); t33471; });
if ((dusk__20432 > 0.0)) {
(void)({ const Value t33474 = ({ const Value t33472[] = {({ const Value t33473[] = {element(landL_20429, 0.0), Value(Jmax(num(element(landL_20429, 0.0)), (0.8 * G_2_20428))), Value(dusk__20432)}; call(G.mix3_261, undefined, t33473, uint32_t(3)); }), element(landL_20429, 1.0), element(landL_20429, 2.0)}; call(G.rgb5_2035, undefined, t33472, uint32_t(3)); }); set(L5_20376, NM(79), t33474, SITE(21697)); t33474; });
}
Value share__20433 = ({ const Value t33475[] = {Value(share0_20425), Value(0.95), Value(dusk__20432)}; call(G.mix3_261, undefined, t33475, uint32_t(3)); }); Value land1_20434 = ({ const Value t33476[] = {land0_20431, element(({ const Value t33477[] = {Value(Jmax(num(element(landL_20429, 0.0)), (0.8 * G_2_20428))), Value(0.0), Value(0.0)}; call(G.rgb5_2035, undefined, t33477, uint32_t(3)); }), 0.0), Value(dusk__20432)}; call(G.mix3_261, undefined, t33476, uint32_t(3)); }); Value b__20435 = ({ const Value t33478[] = {Value(b0_20423), Value(Jmax(0.05, ({ double t33481 = ({ Value t33480 = element(({ const Value t33479[] = {Value(G_2_20428), Value(0.0), Value(0.0)}; call(G.rgb5_2035, undefined, t33479, uint32_t(3)); }), 0.0); (num(t33480) - ((1.0 - num(share__20433)) * num(land1_20434))); }); (t33481 / (num(share__20433) * REF_20427)); }))), Value(dusk__20432)}; call(G.mix3_261, undefined, t33478, uint32_t(3)); }); Value kSky_20436 = ((dusk__20432 > 0.0) ? ({ const Value t33482[] = {kSky0_20421, ({ const Value t33483[] = {Value((0.38 * num(element(round__20396, 1.0)))), Value((0.38 * num(element(round__20396, 2.0)))), Value(1.0)}; call(G.tintOf_2036, undefined, t33483, uint32_t(3)); }), Value((0.8 * dusk__20432))}; call(G.lerp3_2058, undefined, t33482, uint32_t(3)); }) : kSky0_20421);
double f0_20437 = f2111((direct_20415 * Jmax(0.0, std::sin((num(el2_20340) * D10_20337)))), sL_20416); double f1_20438 = f2111((direct_20415 * 0.8), (sL_20416 * 0.5)); Value warm16_20439 = ({ const Value t33484[] = {kSky_20436, kSun_20418, Value(Jmax((f0_20437 * 0.85), (((0.6 * num(({ const Value t33485[] = {el2_20340, Value((-0.5)), Value(6.0)}; call(G.ease_263, undefined, t33485, uint32_t(3)); }))) * cw_20410) * clearSun_20414)))}; call(G.lerp3_2058, undefined, t33484, uint32_t(3)); }); Value lit8_20440 = ({ const Value t33486[] = {kSky_20436, kSun_20418, Value(f1_20438)}; call(G.lerp3_2058, undefined, t33486, uint32_t(3)); }); Value cool_20441 = kSky_20436;
double lowly_20442 = (1.0 - num(({ const Value t33487[] = {el2_20340, Value(14.0), Value(30.0)}; call(G.ease_263, undefined, t33487, uint32_t(3)); }))); Value bare6_20443 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_20445 = f2113(warm16_20439, 1.0, b__20435, bare6_20443); Value M1_20446 = f2113(lit8_20440, (1.0 + ((0.22 * f1_20438) * lowly_20442)), b__20435, bare6_20443); Value M22_20447 = f2113(cool_20441, (1.0 - ((0.16 * f1_20438) * lowly_20442)), b__20435, bare6_20443); Value land2_20448 = get(L5_20376, NM(79), SITE(21698));

(void)({ const Value t33488 = Value(function(w2115, "", 1, {M0_20445, Value(grey2_20424), land2_20448, dusty2_20426, share__20433}, 2)); set(L5_20376, NM(297), t33488, SITE(21699)); t33488; });
(void)({ const Value t33489 = Value(function(w2116, "", 1, {M1_20446, Value(grey2_20424), land2_20448, dusty2_20426, share__20433}, 2)); set(L5_20376, NM(225), t33489, SITE(21700)); t33489; });
(void)({ const Value t33490 = Value(function(w2117, "", 1, {M22_20447, Value(grey2_20424), land2_20448, dusty2_20426, share__20433}, 2)); set(L5_20376, NM(341), t33490, SITE(21701)); t33490; });
(void)({ const double t33494 = ({ double t33493 = ((clearSun_20414 * lowW_20383) * num(({ const Value t33491[] = {el2_20340, Value((-1.6)), Value(2.2)}; call(G.ease_263, undefined, t33491, uint32_t(3)); }))); (t33493 * (1.0 - num(({ const Value t33492[] = {el2_20340, Value(8.0), Value(20.0)}; call(G.ease_263, undefined, t33492, uint32_t(3)); })))); }); set(L5_20376, NM(1402), Value(t33494), SITE(21702)); t33494; });
(void)({ const Value t33495 = Value(function(w2118, "", 1, {L5_20376}, 2)); set(L5_20376, NM(405), t33495, SITE(21703)); t33495; });
Value S03_20450 = listed({({ const Value t33496[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t33497[] = {el2_20340, Value((-1.0)), Value(7.0)}; call(G.ease_263, undefined, t33497, uint32_t(3)); }))))}; call(G.mix3_261, undefined, t33496, uint32_t(3)); }), Value((num(({ const Value t33498[] = {element(sunG_20366, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_260, undefined, t33498, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t33499[] = {element(sunG_20366, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_260, undefined, t33499, uint32_t(3)); })) * 0.95))});
{
double w_20587 = ({ double t33504 = ({ Value t33502 = ({ const Value t33500[] = {el2_20340, Value((-10.0)), Value((-7.0))}; call(G.ease_263, undefined, t33500, uint32_t(3)); }); (num(t33502) * (1.0 - num(({ const Value t33501[] = {el2_20340, Value(6.0), Value(12.0)}; call(G.ease_263, undefined, t33501, uint32_t(3)); })))); }); (t33504 * (1.0 - num(({ const Value t33503[] = {sand3_20347, Value(0.05), Value(0.4)}; call(G.ease_263, undefined, t33503, uint32_t(3)); })))); }); Value u_20588 = ({ const Value t33505[] = {el2_20340, Value((-2.6)), Value(7.0)}; call(G.ease_263, undefined, t33505, uint32_t(3)); }); double hu_20589 = (num(({ const Value t33506[] = {Value(36.0), Value(84.0), u_20588}; call(G.mix3_261, undefined, t33506, uint32_t(3)); })) * D10_20337); Value C7_20590 = ({ const Value t33507[] = {Value(0.185), Value(0.105), u_20588}; call(G.mix3_261, undefined, t33507, uint32_t(3)); });
(void)({ const Value t33513 = ({ const Value t33508[] = {Value((num(({ const Value t33509[] = {element(S03_20450, 0.0), ({ const Value t33510[] = {Value(0.7), Value(0.92), u_20588}; call(G.mix3_261, undefined, t33510, uint32_t(3)); }), Value(w_20587)}; call(G.mix3_261, undefined, t33509, uint32_t(3)); })) - (0.1 * fog_20356))), Value((num(({ const Value t33511[] = {element(S03_20450, 1.0), Value((num(C7_20590) * std::cos(hu_20589))), Value(w_20587)}; call(G.mix3_261, undefined, t33511, uint32_t(3)); })) * (1.0 - (0.7 * fog_20356)))), Value((num(({ const Value t33512[] = {element(S03_20450, 2.0), Value((num(C7_20590) * std::sin(hu_20589))), Value(w_20587)}; call(G.mix3_261, undefined, t33512, uint32_t(3)); })) * (1.0 - (0.7 * fog_20356))))}; call(G.rgb5_2035, undefined, t33508, uint32_t(3)); }); set(L5_20376, NM(262), t33513, SITE(21704)); t33513; });
}
(void)({ const Value t33517 = ({ const Value t33514 = L5_20376; ({ const Value t33515[] = {Value(std::tan(num(({ const Value t33516[] = {az_20344, Value((-1.2)), Value(1.2)}; call(G.clamp4_260, undefined, t33516, uint32_t(3)); })))), Value(1.2)}; invoke(t33514, NM(347), SITE(21705), t33515, uint32_t(2)); }); }); set(L5_20376, NM(240), t33517, SITE(21706)); t33517; });
(void)({ const double t33518 = ((low9_20357 * (1.0 - (0.8 * num(deck4_20378)))) * (1.0 - (0.6 * fog_20356))); set(L5_20376, NM(1394), Value(t33518), SITE(21707)); t33518; });
double free4_20451 = (1.0 - (num(({ const Value t33519[] = {cloud3_20345, Value(0.55), Value(0.98)}; call(G.ease_263, undefined, t33519, uint32_t(3)); })) * (1.0 - (0.9 * gapE_20379))));
(void)({ const Value t33526 = listed({Value((({ Value t33522 = ({ const Value t33520[] = {el2_20340, Value((-3.8)), Value((-0.4))}; call(G.ease_263, undefined, t33520, uint32_t(3)); }); (num(t33522) * (1.0 - num(({ const Value t33521[] = {el2_20340, Value(2.5), Value(8.0)}; call(G.ease_263, undefined, t33521, uint32_t(3)); })))); }) * free4_20451)), Value((({ Value t33525 = ({ const Value t33523[] = {el2_20340, Value((-4.6)), Value((-2.2))}; call(G.ease_263, undefined, t33523, uint32_t(3)); }); (num(t33525) * (1.0 - num(({ const Value t33524[] = {el2_20340, Value(3.0), Value(9.0)}; call(G.ease_263, undefined, t33524, uint32_t(3)); })))); }) * free4_20451))}); set(L5_20376, NM(1282), t33526, SITE(21708)); t33526; });
(void)({ const Value t33527 = Value(function(w2119, "", 3, {one9_20407, own__20405, sun9_20368, sun2_20367, L5_20376, az_20344, angle_20338, el2_20340, Value(fog_20356), deck4_20378, rain2_20346, Value(low9_20357), Value(cw_20410), mood_20385, half6_20341, Value(D10_20337)}, 2)); set(L5_20376, NM(207), t33527, SITE(21709)); t33527; });
{
double hu_20612 = (num(({ Value t33530 = ({ const Value t33528[] = {Value(4.0), Value(58.0), ({ const Value t33529[] = {el2_20340, Value((-3.0)), Value(7.0)}; call(G.ease_263, undefined, t33529, uint32_t(3)); })}; call(G.mix3_261, undefined, t33528, uint32_t(3)); }); add(t33530, Value((6.0 * num(mood_20385)))); })) * D10_20337); double C7_20613 = (0.085 + (0.02 * num(({ const Value t33531[] = {el2_20340, Value((-3.0)), Value(0.0)}; call(G.ease_263, undefined, t33531, uint32_t(3)); }))));
(void)({ const Value t33534 = ({ const Value t33532[] = {Value((0.74 - (0.06 * num(({ const Value t33533[] = {Value((-num(el2_20340))), Value((-1.0)), Value(3.0)}; call(G.ease_263, undefined, t33533, uint32_t(3)); }))))), Value((C7_20613 * std::cos(hu_20612))), Value((C7_20613 * std::sin(hu_20612)))}; call(G.rgb5_2035, undefined, t33532, uint32_t(3)); }); set(L5_20376, NM(818), t33534, SITE(21710)); t33534; });
(void)({ const double t33540 = (({ double t33539 = ({ Value t33537 = ({ const Value t33535[] = {el2_20340, Value((-3.6)), Value((-0.8))}; call(G.ease_263, undefined, t33535, uint32_t(3)); }); (num(t33537) * (1.0 - num(({ const Value t33536[] = {el2_20340, Value(6.0), Value(12.0)}; call(G.ease_263, undefined, t33536, uint32_t(3)); })))); }); (t33539 * (1.0 - (num(({ const Value t33538[] = {cloud3_20345, Value(0.55), Value(0.95)}; call(G.ease_263, undefined, t33538, uint32_t(3)); })) * (1.0 - (0.8 * gapE_20379))))); }) * (1.0 - fog_20356)); set(L5_20376, NM(817), Value(t33540), SITE(21711)); t33540; });
}
{
double e_20614 = (Jmax(num(el2_20340), 1.2) * D10_20337); double len3_20615 = Jmin(16.0, (1.0 / std::tan(e_20614)));
(void)({ const Value t33542 = made(SHAPE(402), {Value(((-std::sin(num(az_20344))) * len3_20615)), Value(((-std::cos(num(az_20344))) * len3_20615)), Value(len3_20615), ({ const Value t33541[] = {Value((0.35 + (0.03 * num(el2_20340))))}; call(G.clamp4_260, undefined, t33541, uint32_t(1)); })}); set(L5_20376, NM(595), t33542, SITE(21712)); t33542; });
(void)({ const double t33544 = (((clearSun_20414 * low9_20357) * num(({ const Value t33543[] = {el2_20340, Value((-1.2)), Value(1.5)}; call(G.ease_263, undefined, t33543, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_20344)))))); set(L5_20376, NM(227), Value(t33544), SITE(21713)); t33544; });
(void)({ const double t33545 = std::sin(num(az_20344)); set(L5_20376, NM(115), Value(t33545), SITE(21714)); t33545; });
(void)({ const double t33547 = (clearSun_20414 * num(({ const Value t33546[] = {el2_20340, Value((-0.8)), Value(3.0)}; call(G.ease_263, undefined, t33546, uint32_t(3)); }))); set(L5_20376, NM(311), Value(t33547), SITE(21715)); t33547; });
}
(void)({ const double t33548 = f1_20438; set(L5_20376, NM(1403), Value(t33548), SITE(21716)); t33548; });
(void)({ const double t33549 = Jmod((Jmod(num(t_20342), 24.0) + 24.0), 24.0); set(L5_20376, NM(133), Value(t33549), SITE(21717)); t33549; });
(void)({ const Value t33550 = Value(function(w2120, "", 2, {L5_20376}, 2)); set(L5_20376, NM(299), t33550, SITE(21718)); t33550; });
(void)({ const Value t33551 = Value(function(w2121, "", 1, {L5_20376}, 2)); set(L5_20376, NM(132), t33551, SITE(21719)); t33551; });
(void)({ const Value t33552 = Value(function(w2122, "", 1, {L5_20376}, 2)); set(L5_20376, NM(294), t33552, SITE(21720)); t33552; });
if (truthy(({ Value t33554; t33554 = ({ const Value t33555 = bend4_20339; if (t33555.none()) goto L33553; get(t33555, NM(1404), SITE(21721)); }); L33553: t33554; }))) {
(void)({ const Value t33556 = bend4_20339; ({ const Value t33557[] = {L5_20376, q2_20336}; invoke(t33556, NM(1404), SITE(21722), t33557, uint32_t(2)); }); });
}
return L5_20376;
}
// function 58725
Value w2100(const Call& c) { (void)c;     Value x_20452 = c[0]; 
return x_20452;
}
// mist 59322
Value f2127(Value K2_20698, double n3_20699, Value z_20700, double a2_20701, Value Y_20702, double n__20703) { Globals& G = *now_; 
if ((!truthy(({ const Value t33820 = G.ROWS3_2084; ({ const Value t33821[] = {Value(n3_20699)}; invoke(t33820, NM(58), SITE(21803), t33821, uint32_t(1)); }); })) || (a2_20701 < 0.02))) {
return undefined;
}
const Value t33822 = K2_20698; needObject(t33822); Value c2_20704 = get(t33822, NM(160), SITE(21804)); Value box11_20705 = get(t33822, NM(113), SITE(21805)); Value right2_20706 = get(t33822, NM(327), SITE(21806)); Value s2_20707 = get(t33822, NM(78), SITE(21807)); Value f3_20708 = get(t33822, NM(202), SITE(21808)); Value dz_20709 = get(t33822, NM(314), SITE(21809)); Value world_20710 = get(t33822, NM(150), SITE(21810)); Value L5_20711 = get(t33822, NM(192), SITE(21811)); Value css12_20712 = get(t33822, NM(263), SITE(21812)); Value mixc17_20713 = get(t33822, NM(264), SITE(21813)); double m3_20714 = (num(f3_20708) / num(add(z_20700, dz_20709))); double w_20715 = (num(right2_20706) - num(get(box11_20705, NM(7), SITE(21814))));
double y02_20716 = 0.0; double lo_20717 = 0.0;
{ double i_20723 = 0.0;
for (; (i_20723 < n__20703); (i_20723 = (i_20723 + 1.0))) {
(void)(y02_20716 = ({ double t33824 = y02_20716; (t33824 + (num(element(Y_20702, i_20723)) / n__20703)); }));
} }
{ double i_20724 = 0.0;
for (; (i_20724 < n__20703); (i_20724 = (i_20724 + 1.0))) {
(void)(lo_20717 = ({ double t33827 = lo_20717; (t33827 + ((Jmax(0.0, ({ Value t33826 = element(Y_20702, i_20724); (num(t33826) - y02_20716); })) * 2.0) / n__20703)); }));
} }
(void)(y02_20716 = ({ double t33828 = y02_20716; (t33828 + lo_20717); }));
double N9_20718 = 16.0; double top3_20719 = (y02_20716 - (23.0 * (0.5 + (0.5 * m3_20714)))); double low9_20720 = (y02_20716 + 30.0); Value col_20721 = ({ const Value t33829[] = {({ const Value t33830[] = {get(L5_20711, NM(303), SITE(21815)), get(L5_20711, NM(363), SITE(21816)), Value((0.55 * (1.0 - num(({ const Value t33831[] = {get(L5_20711, NM(350), SITE(21817)), Value((-2.0)), Value(5.0)}; call(G.ease_263, undefined, t33831, uint32_t(3)); })))))}; call(mixc17_20713, undefined, t33830, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L5_20711, NM(293), SITE(21818))))))}; call(mixc17_20713, undefined, t33829, uint32_t(3)); }); Value g_20722 = ({ const Value t33832 = c2_20704; ({ const Value t33833[] = {Value(0.0), Value(top3_20719), Value(0.0), Value(low9_20720)}; invoke(t33832, NM(295), SITE(21819), t33833, uint32_t(4)); }); });
for (Walk t33834(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t33834.next();) { const Value t33835 = listOf(t33834.now()); Value u_20725 = element(t33835, 0.0); Value q2_20726 = element(t33835, 1.0);
(void)({ const Value t33836 = g_20722; ({ const Value t33837[] = {u_20725, ({ const Value t33838[] = {col_20721, Value((((0.5 * num(q2_20726)) * a2_20701) * ((n3_20699 == 4.0) ? 1.0 : ((n3_20699 == 6.0) ? 0.8 : 0.5))))}; call(css12_20712, undefined, t33838, uint32_t(2)); })}; invoke(t33836, NM(45), SITE(21820), t33837, uint32_t(2)); }); });
}
(void)({ const Value t33839 = g_20722; set(c2_20704, NM(27), t33839, SITE(21821)); t33839; });
for (Walk t33840(listed({Value(16.0), Value(10.0), Value(5.0)})); t33840.next();) { Value up6_20727 = t33840.now();
{
(void)({ const Value t33841 = c2_20704; invoke(t33841, NM(180), SITE(21822), nullptr, uint32_t(0)); });
{ double i_20729 = 0.0;
for (; (i_20729 <= N9_20718); (i_20729 = (i_20729 + 1.0))) {
{
Value X_20730 = add(s2_20707, Value(((((i_20729 / N9_20718) - 0.3) * w_20715) / m3_20714)));
(void)({ const Value t33843 = c2_20704; ({ const Value t33844[] = {({ Value t33845 = get(box11_20705, NM(7), SITE(21823)); add(t33845, Value(((w_20715 * i_20729) / N9_20718))); }), Value(({ double t33848 = y02_20716; (t33848 - ({ double t33847 = (num(up6_20727) * (0.5 + (0.5 * m3_20714))); (t33847 * (0.75 + (0.7 * num(({ const Value t33846[] = {get(world_20710, NM(137), SITE(21824)), Value((889.0 + n3_20699)), Value((num(X_20730) / (260.0 + (num(z_20700) * 0.4))))}; call(G.noise_265, undefined, t33846, uint32_t(3)); }))))); })); }))}; invoke(t33843, NM(186), SITE(21825), t33844, uint32_t(2)); }); });
}
} }
double y12_20728 = low9_20720;
(void)({ const Value t33849 = c2_20704; ({ const Value t33850[] = {right2_20706, Value(y12_20728)}; invoke(t33849, NM(186), SITE(21826), t33850, uint32_t(2)); }); });
(void)({ const Value t33851 = c2_20704; ({ const Value t33852[] = {get(box11_20705, NM(7), SITE(21827)), Value(y12_20728)}; invoke(t33851, NM(186), SITE(21828), t33852, uint32_t(2)); }); });
(void)({ const Value t33853 = c2_20704; invoke(t33853, NM(182), SITE(21829), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lie2 62084
double f2223(Value X_21477, Value o_21478, Value sc_21360, Value cache2_21367, Value out10_21362) { 
return ({ Value t34980 = ({ const Value t34978 = sc_21360; ({ const Value t34979[] = {f2209(X_21477, cache2_21367, sc_21360, out10_21362), Value((less(o_21478, Value(0.0), 0) ? (-1.0) : 1.0)), Value(std::fabs(num(o_21478))), X_21477}; invoke(t34978, NM(1228), SITE(22344), t34979, uint32_t(4)); }); }); (num(t34980) - num(get(f2209(X_21477, cache2_21367, sc_21360, out10_21362), NM(221), SITE(22345)))); });
}
// function 64920
Value w2364(const Call& c) { (void)c;   const Value l_22811 = c.fn->held_()[0]; Box* i_22855 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_22864 = 9.0; double b2_22865 = (-9.0); double d2_22866 = 9.0; double e2_22867 = (-9.0);
for (Walk t38677(({ const Value t38678 = get(element(l_22811, i_22855->v), NM(229), SITE(24633)); truthy(t38678) ? t38678 : listed({element(l_22811, i_22855->v)}); })); t38677.next();) { Value p_22868 = t38677.now();
for (Walk t38679(p_22868); t38679.next();) { const Value t38680 = listOf(t38679.now()); Value x_22869 = element(t38680, 0.0); Value y_22870 = element(t38680, 1.0);
{
(void)(a3_22864 = Jmin(a3_22864, num(x_22869)));
(void)(b2_22865 = Jmax(b2_22865, num(x_22869)));
(void)(d2_22866 = Jmin(d2_22866, num(y_22870)));
(void)(e2_22867 = Jmax(e2_22867, num(y_22870)));
}
}
}
return listed({Value(a3_22864), Value(b2_22865), Value(d2_22866), Value(e2_22867)});
}
// littles13 65525
Value f2394(Box* s2_21684, Value world_21663, Box* RG_21675, Box* land2_21679, Box* motor_21792, Box* PX_21697, Value box11_21662, Box* f3_21682, Box* dz_21674, Box* right2_21696, Box* clearOf_21812, Box* L5_21718, Box* white2_21712, Box* here3_21689, Box* bare6_21709, Box* autumn2_21708, Box* sunEl_21701, Box* doy_21707, Value rested_21866, Box* carX_21692, Box* near14_21805, Value cuts2_21813, Value rill_21742, Box* seaNow_21786) { Globals& G = *now_; 
double G21_23122 = 210.0; Value out11_23123 = Value(array());
{ Box* i_23124 = box(Value(std::floor(((num(s2_21684->v) - 640.0) / G21_23122))));
for (bool t39543 = false;; t39543 = true) { if (t39543) { i_23124 = box(i_23124->v); (i_23124->v = Value((num(i_23124->v) + 1.0)));
 } if (!({ Value t39544 = i_23124->v; less(t39544, Value(std::floor((num(add(s2_21684->v, Value(960.0))) / G21_23122))), 2); })) break;
{
if ((({ Value t39547 = ({ const Value t39545[] = {get(world_21663, NM(137), SITE(25119)), Value(960.0), i_23124->v}; call(G.hash_264, undefined, t39545, uint32_t(3)); }); less(t39547, ({ const Value t39546 = get(get(world_21663, NM(79), SITE(25120)), NM(1094), SITE(25121)); truthy(t39546) ? t39546 : Value(0.74); }), 1); }) && ({ double t39549 = Jmod(num(i_23124->v), 37.0); !(t39549 == double(i32((num(({ const Value t39548[] = {get(world_21663, NM(137), SITE(25122)), Value(965.0), Value(std::floor((num(i_23124->v) / 37.0)))}; call(G.hash_264, undefined, t39548, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_23125 = (num(({ Value t39551 = add(i_23124->v, Value(0.15)); add(t39551, Value((0.7 * num(({ const Value t39550[] = {get(world_21663, NM(137), SITE(25123)), Value(961.0), i_23124->v}; call(G.hash_264, undefined, t39550, uint32_t(3)); }))))); })) * G21_23122); Value RR_23126 = element(RG_21675->v, get(({ const Value t39552 = world_21663; ({ const Value t39553[] = {Value(X_23125), Value(12.0)}; invoke(t39552, NM(54), SITE(25124), t39553, uint32_t(2)); }); }), NM(404), SITE(25125))); Value l_23127 = get(RR_23126, NM(93), SITE(25126)); Value rare4_23128 = ({ const Value t39556 = get(RR_23126, NM(1542), SITE(25127)); !truthy(t39556) ? t39556 : Value(({ double t39555 = Jmod(num(i_23124->v), 37.0); (t39555 == double(i32((num(({ const Value t39554[] = {get(world_21663, NM(137), SITE(25128)), Value(965.0), Value(std::floor((num(i_23124->v) / 37.0)))}; call(G.hash_264, undefined, t39554, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_23129 = (truthy(rare4_23128) ? get(RR_23126, NM(1542), SITE(25129)) : l_23127);
if (!truthy(lengthOf(li_23129, SITE(25130)))) {
continue;
}
double a2_23130 = ({ Value t39560 = ({ const Value t39557[] = {get(world_21663, NM(137), SITE(25131)), (truthy(rare4_23128) ? Value(std::floor((num(i_23124->v) / 37.0))) : i_23124->v), Value((truthy(rare4_23128) ? 3.0 : 2.0))}; call(G.spread_2211, undefined, t39557, uint32_t(3)); }); (num(t39560) * num(({ const Value t39558 = li_23129; ({ const Value t39559[] = {Value(function(w2395, "", 2, {}, 2)), Value(0.0)}; invoke(t39558, NM(429), SITE(25132), t39559, uint32_t(2)); }); }))); }); Value p_23131 = element(li_23129, 0.0);
for (Walk t39561(li_23129); t39561.next();) { Value r_23137 = t39561.now();
if (((a2_23130 = ({ double t39562 = a2_23130; (t39562 - num(element(r_23137, 1.0))); })) <= 0.0)) {
{
(void)(p_23131 = r_23137);
break;
}
}
}
if (truthy((truthy(({ const Value t39566 = get(land2_21679->v, NM(115), SITE(25136)); ({ const Value t39567[] = {element(p_23131, 0.0)}; invoke(t39566, NM(1501), SITE(25137), t39567, uint32_t(1)); }); })) ? Value(!truthy(element(p_23131, 2.0))) : ({ const bool t39565 = !truthy(element(p_23131, 2.0)); !t39565 ? Value(t39565) : ({ const Value t39563 = get(get(land2_21679->v, NM(115), SITE(25133)), NM(1543), SITE(25134)); ({ const Value t39564[] = {element(p_23131, 0.0)}; invoke(t39563, NM(58), SITE(25135), t39564, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t39569 = ({ const Value t39568 = get(RR_23126, NM(130), SITE(25138)); !truthy(t39568) ? t39568 : Value(!truthy(element(p_23131, 2.0))); }); !truthy(t39569) ? t39569 : Value(!truthy(get(get(world_21663, NM(79), SITE(25139)), NM(124), SITE(25140)))); }))) {
{
Value T7_23138 = ({ Value t39571; t39571 = ({ const Value t39574 = get(({ const Value t39572 = world_21663; ({ const Value t39573[] = {Value(X_23125)}; invoke(t39572, NM(118), SITE(25141), t39573, uint32_t(1)); }); }), NM(418), SITE(25142)); if (t39574.none()) goto L39570; ({ const Value t39575[] = {Value(function(w2396, "", 1, {}, 2))}; invoke(t39574, NM(381), SITE(25143), t39575, uint32_t(1)); }); }); L39570: t39571; });
if (truthy(({ const Value t39576 = T7_23138; !truthy(t39576) ? t39576 : Value(!truthy(get(T7_23138, NM(125), SITE(25144)))); }))) {
{
const Value t39577 = listOf(f32(world_21663, T7_23138)); Value e0_23140 = element(t39577, 0.0); Value e1_23141 = element(t39577, 1.0);
if ((less(Value(X_23125), add(e0_23140, Value(4.0)), 0) || (X_23125 > (num(e1_23141) - 4.0)))) {
continue;
}
}
}
}
}
Value z_23132 = (truthy(element(p_23131, 2.0)) ? ({ const Value t39578[] = {element(p_23131, 2.0), element(p_23131, 3.0), ({ const Value t39579[] = {get(world_21663, NM(137), SITE(25145)), Value(963.0), i_23124->v}; call(G.hash_264, undefined, t39579, uint32_t(3)); })}; call(G.mix3_261, undefined, t39578, uint32_t(3)); }) : ({ Value t39582 = f2572(Value(X_23125), world_21663); add(t39582, Value((truthy(({ const Value t39580 = get(land2_21679->v, NM(115), SITE(25146)); ({ const Value t39581[] = {Value(X_23125), Value((-1.0))}; invoke(t39580, NM(544), SITE(25147), t39581, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t39585 = ({ const Value t39584 = ({ const Value t39583 = motor_21792->v; !truthy(t39583) ? t39583 : Value(less(z_23132, Value(45.0), 1)); }); !truthy(t39584) ? t39584 : Value(less(z_23132, Value(56.0), 0)); }); !truthy(t39585) ? t39585 : element(p_23131, 2.0); }))) {
continue;
}
double wander2_23133 = ((equal(element(p_23131, 0.0), TX(1325)) || equal(element(p_23131, 0.0), TX(1726))) ? 700.0 : (equal(element(p_23131, 0.0), TX(1940)) ? 230.0 : (equal(element(p_23131, 0.0), TX(1939)) ? 340.0 : (equal(element(p_23131, 0.0), TX(1938)) ? 200.0 : 120.0))));
Value x_23134 = f2528(Value(X_23125), z_23132, carX_21692, s2_21684, f3_21682, dz_21674);
if (truthy(({ const bool t39594 = (((less(x_23134, Value(({ double t39587 = (num(get(box11_21662, NM(7), SITE(25148))) - 60.0); (t39587 - ({ double t39586 = (wander2_23133 * num(f3_21682->v)); (t39586 / num(add(z_23132, dz_21674->v))); })); })), 0) || less(x_23134, ({ Value t39589 = add(right2_21696->v, Value(60.0)); add(t39589, Value(({ double t39588 = (wander2_23133 * num(f3_21682->v)); (t39588 / num(add(z_23132, dz_21674->v))); }))); }), 1)) || !f2581(Value(X_23125), Value((less(z_23132, Value(45.0), 1) ? 60.0 : 16.0)), near14_21805)) || ((!truthy(element(p_23131, 2.0)) || less(z_23132, Value(80.0), 0)) && f2582(X_23125, cuts2_21813))); t39594 ? Value(t39594) : ({ const bool t39593 = (!truthy(element(p_23131, 2.0)) && less(f2572(Value(X_23125), world_21663), Value(41.0), 1)); !t39593 ? Value(t39593) : ({ const Value t39592 = ({ const Value t39590 = G.ONFOOT_2210; ({ const Value t39591[] = {element(p_23131, 0.0)}; invoke(t39590, NM(58), SITE(25149), t39591, uint32_t(1)); }); }); truthy(t39592) ? t39592 : element(p_23131, 4.0); }); }); }))) {
continue;
}
if (!({ Value t39595 = z_23132; Value t39596 = element(p_23131, 0.0); f2392(X_23125, t39595, t39596, !!truthy(element(p_23131, 2.0)), RR_23126, world_21663, land2_21679, rill_21742, seaNow_21786); })) {
{
Value z2_23142 = Value(0.0);
if (truthy(({ const Value t39601 = element(p_23131, 2.0); !truthy(t39601) ? t39601 : Value(!truthy(({ Value t39598; t39598 = ({ const Value t39599 = get(get(world_21663, NM(79), SITE(25150)), NM(1540), SITE(25151)); if (t39599.none()) goto L39597; ({ const Value t39600[] = {element(p_23131, 0.0)}; invoke(t39599, NM(58), SITE(25152), t39600, uint32_t(1)); }); }); L39597: t39598; }))); }))) {
{
for (Walk t39602(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t39602.next();) { Value u_23143 = t39602.now();
if (({ Value t39606 = ({ Value t39605 = element(p_23131, 2.0); add(t39605, Value((({ double t39604 = ({ Value t39603 = element(p_23131, 3.0); Jmax(num(t39603), num(add(element(p_23131, 2.0), Value(8.0)))); }); (t39604 - num(element(p_23131, 2.0))); }) * num(u_23143)))); }); f2392(X_23125, t39606, element(p_23131, 0.0), true, RR_23126, world_21663, land2_21679, rill_21742, seaNow_21786); })) {
{
(void)(z2_23142 = ({ Value t39609 = element(p_23131, 2.0); add(t39609, Value((({ double t39608 = ({ Value t39607 = element(p_23131, 3.0); Jmax(num(t39607), num(add(element(p_23131, 2.0), Value(8.0)))); }); (t39608 - num(element(p_23131, 2.0))); }) * num(u_23143)))); }));
break;
}
}
}
}
}
if (!truthy(z2_23142)) {
continue;
}
(void)(z_23132 = z2_23142);
}
}
if (truthy(({ const Value t39621 = ({ const Value t39614 = ({ const Value t39610 = get(land2_21679->v, NM(115), SITE(25153)); ({ const Value t39611[] = {element(p_23131, 0.0)}; invoke(t39610, NM(1501), SITE(25154), t39611, uint32_t(1)); }); }); !truthy(t39614) ? t39614 : Value(!truthy(({ const Value t39612 = get(land2_21679->v, NM(115), SITE(25155)); ({ const Value t39613[] = {Value(X_23125), z_23132, Value((-1.0))}; invoke(t39612, NM(1443), SITE(25156), t39613, uint32_t(3)); }); }))); }); truthy(t39621) ? t39621 : ({ const Value t39620 = ({ const Value t39617 = ({ const Value t39615 = G.ASTRIDE_1442; ({ const Value t39616[] = {element(p_23131, 0.0)}; invoke(t39615, NM(58), SITE(25157), t39616, uint32_t(1)); }); }); !truthy(t39617) ? t39617 : Value(!truthy(element(p_23131, 2.0))); }); !truthy(t39620) ? t39620 : Value(!truthy(({ const Value t39618 = get(land2_21679->v, NM(115), SITE(25158)); ({ const Value t39619[] = {Value(X_23125), Value((-1.0))}; invoke(t39618, NM(399), SITE(25159), t39619, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t39625 = element(p_23131, 5.0); !truthy(t39625) ? t39625 : Value(!truthy(({ const Value t39622 = p_23131; const Value t39623 = element(t39622, Value(5.0)); ({ const Value t39624[] = {made(SHAPE(463), {get(L5_21718->v, NM(224), SITE(25160)), white2_21712->v, here3_21689->v, Value((1.0 - num(bare6_21709->v))), autumn2_21708->v, sunEl_21701->v, doy_21707->v})}; call(t39623, t39622, t39624, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t39626 = out11_23123; ({ const Value t39627[] = {made(SHAPE(464), {Value(X_23125), z_23132, element(p_23131, 0.0), (less(i_23124->v, Value(0.0), 0) ? Value((1000000.0 - num(i_23124->v))) : i_23124->v), Value(function(w2397, "r", 1, {world_21663, Value(reinterpret_cast<uint64_t>(i_23124), 0)}, 2))})}; invoke(t39626, NM(2), SITE(25161), t39627, uint32_t(1)); }); });
}
} }
for (Walk t39628(({ double t39629 = (num(s2_21684->v) - 330.0); f2393(Value(t39629), add(s2_21684->v, Value(720.0)), Value((-1.0)), land2_21679, L5_21718, white2_21712, here3_21689, bare6_21709, autumn2_21708, sunEl_21701, doy_21707); })); t39628.next();) { Value q2_23145 = t39628.now();
{
Value x_23146 = ({ Value t39630 = get(q2_23145, NM(78), SITE(25162)); f2528(t39630, get(q2_23145, NM(139), SITE(25163)), carX_21692, s2_21684, f3_21682, dz_21674); }); double m3_23147 = ({ double t39631 = (40.0 * num(f3_21682->v)); (t39631 / num(add(get(q2_23145, NM(139), SITE(25164)), dz_21674->v))); });
if ((less(x_23146, Value((num(get(box11_21662, NM(7), SITE(25165))) - m3_23147)), 1) && less(x_23146, add(right2_21696->v, Value(m3_23147)), 0))) {
(void)({ const Value t39632 = out11_23123; ({ const Value t39633[] = {q2_23145}; invoke(t39632, NM(2), SITE(25166), t39633, uint32_t(1)); }); });
}
}
}
return out11_23123;
}
// flood2 67331
Value f2642(Value X_24547, Value z_24548, Value dir_24549, double E2_24550, Value reach9_24551, Value hi_24552, double gap3_24553, Box* dz_21674, Box* f3_21682, Box* PX_21697, Box* PY_21698, Value world_21663, Box* right2_21696, Value box11_21662, Value pools5_21933, Box* c2_21661, Box* yh_21694, Box* white2_21712, Box* L5_21718, Box* carX_21692, Box* RG_21675, Box* here3_21689, Value edge7_21883, Value A3_21801, Value back6_21884, Value N__21802, Box* bot_21695, Box* s2_21684, Box* H0_21691, Box* ra_21713, Box* rt_21715, Box* rb_21714, double M7_21798, Box* X02_21796, double dX_21795, Value P15_21799) { Globals& G = *now_; if (missing(hi_24552)) hi_24552 = Value(0.0); if (missing(gap3_24553)) gap3_24553 = 0.55; 
Value Z6_24554 = add(z_24548, dz_21674->v); double m3_24555 = (num(f3_21682->v) / num(Z6_24554)); Value x_24556 = f2528(X_24547, z_24548, carX_21692, s2_21684, f3_21682, dz_21674); double y_24557 = f2529(({ const Value t42580 = world_21663; ({ const Value t42581[] = {X_24547}; invoke(t42580, NM(42), SITE(26918), t42581, uint32_t(1)); }); }), z_24548, yh_21694, H0_21691, f3_21682, dz_21674);
if (((E2_24550 < 0.02) || (less(dir_24549, Value(0.0), 1) ? (less(x_24556, right2_21696->v, 1) || less(x_24556, Value(({ Value t42582 = get(box11_21662, NM(7), SITE(26919)); (num(t42582) - ((num(reach9_24551) * m3_24555) * 1.2)); })), 0)) : (less(x_24556, get(box11_21662, NM(7), SITE(26920)), 0) || less(x_24556, add(right2_21696->v, Value(((num(reach9_24551) * m3_24555) * 1.2))), 1))))) {
return undefined;
}
Value mid5_24558 = add(X_24547, Value(((num(dir_24549) * num(reach9_24551)) * 0.3))); Value had_24559 = ({ const Value t42583 = pools5_21933; ({ const Value t42584[] = {Value(function(w2643, "", 2, {mid5_24558, reach9_24551}, 2)), Value(0.0)}; invoke(t42583, NM(429), SITE(26921), t42584, uint32_t(2)); }); });
(void)({ const Value t42585 = pools5_21933; ({ const Value t42586[] = {listed({mid5_24558, reach9_24551, Value(E2_24550)})}; invoke(t42585, NM(2), SITE(26922), t42586, uint32_t(1)); }); });
Value dodge_24560 = call(G.dodges_2221, undefined, nullptr, uint32_t(0)); double top3_24561 = 5.0; double steps3_24562 = (truthy(({ const Value t42587 = dodge_24560; !truthy(t42587) ? t42587 : Value(!equal(get(c2_21661->v, NM(339), SITE(26923)), Value(true))); })) ? 0.0 : 3.0); Value near__24563 = f2573(X_24547, world_21663); double tall2_24564 = Jmax(0.8, ((y_24557 - num(yh_21694->v)) / m3_24555)); Value T7_24565 = ({ const Value t42588[] = {made(SHAPE(484), {Z6_24554, Value(tall2_24564), f3_21682->v, dir_24549, hi_24552, reach9_24551, Value(gap3_24553), listed({Value((num((less(near__24563, Value(90.0), 0) ? near__24563 : Value((num(z_24548) - 2.0)))) - num(z_24548))), Value((num(f2572(X_24547, world_21663)) - num(z_24548)))}), Value(((less(f2533(TX(1703), RG_21675, ra_21713, rt_21715, rb_21714), Value(0.4), 1) || less(white2_21712->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_24562), get(L5_21718->v, NM(821), SITE(26924)), Value(top3_24561)})}; call(G.patch2_7066, undefined, t42588, uint32_t(1)); });
if (!truthy(T7_24565)) {
return undefined;
}
Value k2_24566 = ({ const Value t42589[] = {Value(((E2_24550 / num(add(Value(1.0), had_24559))) / top3_24561))}; call(G.clamp4_260, undefined, t42589, uint32_t(1)); }); double up6_24567 = (({ double t42594 = f2529(({ const Value t42590 = world_21663; ({ const Value t42591[] = {add(X_24547, Value((num(dir_24549) * 25.0)))}; invoke(t42590, NM(42), SITE(26925), t42591, uint32_t(1)); }); }), z_24548, yh_21694, H0_21691, f3_21682, dz_21674); (t42594 - f2529(({ const Value t42592 = world_21663; ({ const Value t42593[] = {X_24547}; invoke(t42592, NM(42), SITE(26926), t42593, uint32_t(1)); }); }), z_24548, yh_21694, H0_21691, f3_21682, dz_21674)); }) / (25.0 * m3_24555)); double lean5_24568 = ((num(x_24556) - num(carX_21692->v)) / (tall2_24564 * m3_24555));

(void)({ const Value t42595 = c2_21661->v; invoke(t42595, NM(35), SITE(26927), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_21675->v, get(here3_21689->v, NM(404), SITE(26928))), NM(159), SITE(26929)))) {
{
(void)({ const Value t42596 = c2_21661->v; invoke(t42596, NM(180), SITE(26930), nullptr, uint32_t(0)); });
(void)f2612(A3_21801, undefined, M7_21798, PX_21697, X02_21796, dX_21795, PY_21698, P15_21799, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
(void)f2613(N__21802, undefined, M7_21798, c2_21661, PX_21697, X02_21796, dX_21795, PY_21698, P15_21799, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
(void)({ const Value t42597 = c2_21661->v; invoke(t42597, NM(317), SITE(26931), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_21661->v, NM(339), SITE(26932)), Value(true))) {
{
(void)({ const Value t42598 = TX(2008); set(c2_21661->v, NM(238), t42598, SITE(26933)); t42598; });
(void)({ Value t42600 = c2_21661->v; ({ const double t42599 = ((Jpow((1.0 + (num(k2_24566) * top3_24561)), (1.0 / steps3_24562)) - 1.0) / (Jpow((1.0 + top3_24561), (1.0 / steps3_24562)) - 1.0)); set(t42600, NM(30), Value(t42599), SITE(26934)); t42599; }); });
(void)f2644(c2_21661->v, dir_24549, up6_24567, lean5_24568, x_24556, y_24557);
{ double i_24586 = 0.0;
for (; (i_24586 < steps3_24562); (i_24586 = (i_24586 + 1.0))) {
(void)({ const Value t42602 = c2_21661->v; ({ const Value t42603[] = {get(T7_24565, NM(830), SITE(26935)), get(T7_24565, NM(255), SITE(26936)), get(T7_24565, NM(257), SITE(26937)), Value(({ Value t42604 = get(T7_24565, NM(256), SITE(26938)); (num(t42604) - num(get(T7_24565, NM(255), SITE(26939)))); })), Value(({ Value t42605 = get(T7_24565, NM(258), SITE(26940)); (num(t42605) - num(get(T7_24565, NM(257), SITE(26941)))); }))}; invoke(t42602, NM(47), SITE(26942), t42603, uint32_t(5)); }); });
} }
(void)({ const Value t42606 = c2_21661->v; invoke(t42606, NM(40), SITE(26943), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_24560)) {
{
(void)({ const Value t42607 = TX(2009); set(c2_21661->v, NM(238), t42607, SITE(26944)); t42607; });
(void)({ const Value t42608 = k2_24566; set(c2_21661->v, NM(30), t42608, SITE(26945)); t42608; });
(void)f2644(c2_21661->v, dir_24549, up6_24567, lean5_24568, x_24556, y_24557);
(void)({ const Value t42609 = c2_21661->v; ({ const Value t42610[] = {get(T7_24565, NM(830), SITE(26946)), get(T7_24565, NM(255), SITE(26947)), get(T7_24565, NM(257), SITE(26948)), Value(({ Value t42611 = get(T7_24565, NM(256), SITE(26949)); (num(t42611) - num(get(T7_24565, NM(255), SITE(26950)))); })), Value(({ Value t42612 = get(T7_24565, NM(258), SITE(26951)); (num(t42612) - num(get(T7_24565, NM(257), SITE(26952)))); }))}; invoke(t42609, NM(47), SITE(26953), t42610, uint32_t(5)); }); });
(void)({ const Value t42613 = c2_21661->v; invoke(t42613, NM(40), SITE(26954), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_21661->v, NM(1419), SITE(26955))) || !truthy(get(c2_21661->v, NM(246), SITE(26956))))) {
{
(void)({ const Value t42614 = c2_21661->v; invoke(t42614, NM(40), SITE(26957), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_24570 = ({ const Value t42615 = c2_21661->v; invoke(t42615, NM(246), SITE(26958), nullptr, uint32_t(0)); }); Value xs_24571 = ({ const Value t42616 = listed({get(T7_24565, NM(255), SITE(26959)), get(T7_24565, NM(256), SITE(26960))}); ({ const Value t42617[] = {Value(function(w2645, "", 1, {T7_24565, x_24556, dir_24549, Value(lean5_24568)}, 2))}; invoke(t42616, NM(510), SITE(26961), t42617, uint32_t(1)); }); }); Value ys_24572 = ({ const Value t42618 = listed({get(T7_24565, NM(255), SITE(26962)), get(T7_24565, NM(256), SITE(26963))}); ({ const Value t42619[] = {Value(function(w2647, "", 1, {T7_24565, Value(y_24557), Value(up6_24567)}, 2))}; invoke(t42618, NM(510), SITE(26964), t42619, uint32_t(1)); }); }); double x02_24573 = std::floor(num(({ double t42624 = ({ Value t42623 = get(M_2_24570, NM(126), SITE(26965)); (num(t42623) * ({ Value t42622 = get(box11_21662, NM(7), SITE(26966)); Jmax(num(t42622), num(({ const Value t42620 = global(NM(14), SITE(26967)); ({ Arr* t42621 = array(1); spread(t42621, xs_24571); const Value t42621r = invoke(t42620, NM(252), SITE(26968), t42621->a, uint32_t(t42621->n)); keep(t42621); t42621r; }); }))); })); }); add(Value(t42624), get(M_2_24570, NM(247), SITE(26969))); }))); double x2_24574 = std::ceil(num(({ double t42628 = ({ Value t42627 = get(M_2_24570, NM(126), SITE(26970)); (num(t42627) * Jmin(num(right2_21696->v), num(({ const Value t42625 = global(NM(14), SITE(26971)); ({ Arr* t42626 = array(1); spread(t42626, xs_24571); const Value t42626r = invoke(t42625, NM(251), SITE(26972), t42626->a, uint32_t(t42626->n)); keep(t42626); t42626r; }); })))); }); add(Value(t42628), get(M_2_24570, NM(247), SITE(26973))); }))); double y02_24575 = std::floor(num(({ double t42633 = ({ Value t42632 = get(M_2_24570, NM(248), SITE(26974)); (num(t42632) * ({ Value t42631 = get(box11_21662, NM(8), SITE(26975)); Jmax(num(t42631), num(({ const Value t42629 = global(NM(14), SITE(26976)); ({ Arr* t42630 = array(1); spread(t42630, ys_24572); const Value t42630r = invoke(t42629, NM(252), SITE(26977), t42630->a, uint32_t(t42630->n)); keep(t42630); t42630r; }); }))); })); }); add(Value(t42633), get(M_2_24570, NM(202), SITE(26978))); }))); double y2_24576 = std::ceil(num(({ double t42637 = ({ Value t42636 = get(M_2_24570, NM(248), SITE(26979)); (num(t42636) * Jmin(num(bot_21695->v), num(({ const Value t42634 = global(NM(14), SITE(26980)); ({ Arr* t42635 = array(1); spread(t42635, ys_24572); const Value t42635r = invoke(t42634, NM(251), SITE(26981), t42635->a, uint32_t(t42635->n)); keep(t42635); t42635r; }); })))); }); add(Value(t42637), get(M_2_24570, NM(202), SITE(26982))); }))); double w0_24577 = (x2_24574 - x02_24573); double h0_24578 = (y2_24576 - y02_24575);
if (((w0_24577 < 2.0) || (h0_24578 < 2.0))) {
{
(void)({ const Value t42638 = c2_21661->v; invoke(t42638, NM(40), SITE(26983), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t42639 = G.pool__2219; if (t42639.none()) { t42639 = ({ const Value t42640 = global(NM(5), SITE(26984)); ({ const Value t42641[] = {TX(19)}; invoke(t42640, NM(41), SITE(26985), t42641, uint32_t(1)); }); }); G.pool__2219 = t42639; } t42639; });
if ((less(get(G.pool__2219, NM(29), SITE(26986)), Value(w0_24577), 0) || less(get(G.pool__2219, NM(42), SITE(26987)), Value(h0_24578), 0))) {
{
(void)({ Value t42643 = G.pool__2219; ({ const double t42642 = Jmax(num(get(G.pool__2219, NM(29), SITE(26988))), w0_24577); set(t42643, NM(29), Value(t42642), SITE(26989)); t42642; }); });
(void)({ Value t42645 = G.pool__2219; ({ const double t42644 = Jmax(num(get(G.pool__2219, NM(42), SITE(26990))), h0_24578); set(t42645, NM(42), Value(t42644), SITE(26991)); t42644; }); });
}
}
Value p_24579 = ({ const Value t42646 = G.pool__2219; ({ const Value t42647[] = {TX(20)}; invoke(t42646, NM(43), SITE(26992), t42647, uint32_t(1)); }); });
(void)({ const Value t42648 = c2_21661->v; ({ const Value t42649[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t42648, NM(577), SITE(26993), t42649, uint32_t(6)); }); });
(void)({ const Value t42650 = TX(642); set(c2_21661->v, NM(238), t42650, SITE(26994)); t42650; });
double part__24580 = ((Jpow((1.0 + (num(k2_24566) * top3_24561)), (1.0 / steps3_24562)) - 1.0) / (Jpow((1.0 + top3_24561), (1.0 / steps3_24562)) - 1.0));
{ double i_24591 = 0.0;
for (; (i_24591 < steps3_24562); (i_24591 = (i_24591 + 1.0))) {
{
(void)({ const Value t42652 = p_24579; ({ const Value t42653[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t42652, NM(577), SITE(26995), t42653, uint32_t(6)); }); });
(void)({ const Value t42654 = TX(110); set(p_24579, NM(238), t42654, SITE(26996)); t42654; });
(void)({ const Value t42655 = p_24579; ({ const Value t42656[] = {get(c2_21661->v, NM(1419), SITE(26997)), Value(x02_24573), Value(y02_24575), Value(w0_24577), Value(h0_24578), Value(0.0), Value(0.0), Value(w0_24577), Value(h0_24578)}; invoke(t42655, NM(47), SITE(26998), t42656, uint32_t(9)); }); });
(void)({ const Value t42657 = TX(2010); set(p_24579, NM(238), t42657, SITE(26999)); t42657; });
(void)({ const Value t42658 = p_24579; ({ const Value t42659[] = {get(M_2_24570, NM(126), SITE(27000)), get(M_2_24570, NM(127), SITE(27001)), get(M_2_24570, NM(160), SITE(27002)), get(M_2_24570, NM(248), SITE(27003)), Value((num(get(M_2_24570, NM(247), SITE(27004))) - x02_24573)), Value((num(get(M_2_24570, NM(202), SITE(27005))) - y02_24575))}; invoke(t42658, NM(577), SITE(27006), t42659, uint32_t(6)); }); });
(void)f2644(p_24579, dir_24549, up6_24567, lean5_24568, x_24556, y_24557);
(void)({ const Value t42660 = p_24579; ({ const Value t42661[] = {get(T7_24565, NM(830), SITE(27007)), get(T7_24565, NM(255), SITE(27008)), get(T7_24565, NM(257), SITE(27009)), Value(({ Value t42662 = get(T7_24565, NM(256), SITE(27010)); (num(t42662) - num(get(T7_24565, NM(255), SITE(27011)))); })), Value(({ Value t42663 = get(T7_24565, NM(258), SITE(27012)); (num(t42663) - num(get(T7_24565, NM(257), SITE(27013)))); }))}; invoke(t42660, NM(47), SITE(27014), t42661, uint32_t(5)); }); });
(void)({ const Value t42664 = TX(2011); set(p_24579, NM(238), t42664, SITE(27015)); t42664; });
(void)({ const Value t42665 = TX(295); set(p_24579, NM(27), t42665, SITE(27016)); t42665; });
(void)({ const Value t42666 = p_24579; ({ const Value t42667[] = {add(get(T7_24565, NM(255), SITE(27017)), Value(2.0)), add(get(T7_24565, NM(257), SITE(27018)), Value(2.0)), Value((({ Value t42668 = get(T7_24565, NM(256), SITE(27019)); (num(t42668) - num(get(T7_24565, NM(255), SITE(27020)))); }) - 4.0)), Value((({ Value t42669 = get(T7_24565, NM(258), SITE(27021)); (num(t42669) - num(get(T7_24565, NM(257), SITE(27022)))); }) - 4.0))}; invoke(t42666, NM(46), SITE(27023), t42667, uint32_t(4)); }); });
(void)({ const double t42670 = part__24580; set(c2_21661->v, NM(30), Value(t42670), SITE(27024)); t42670; });
(void)({ const Value t42671 = c2_21661->v; ({ const Value t42672[] = {G.pool__2219, Value(0.0), Value(0.0), Value(w0_24577), Value(h0_24578), Value(x02_24573), Value(y02_24575), Value(w0_24577), Value(h0_24578)}; invoke(t42671, NM(47), SITE(27025), t42672, uint32_t(9)); }); });
}
} }
(void)({ const Value t42673 = c2_21661->v; invoke(t42673, NM(40), SITE(27026), nullptr, uint32_t(0)); });
return undefined;
}
// h4 69211
Value f2703(double n3_24894, Value sd_24869, Box* g_24880) { Globals& G = *now_; 
return ({ const Value t43401[] = {sd_24869, Value((1740.0 + n3_24894)), g_24880->v}; call(G.hash_264, undefined, t43401, uint32_t(3)); });
}
// r 72515
Value f2788(double q3_25511, Value sd_25494, Box* j_25501, Value n3_25483) { Globals& G = *now_; 
return ({ const Value t44644[] = {sd_25494, Value((1795.0 + q3_25511)), j_25501->v, n3_25483}; call(G.hash_264, undefined, t44644, uint32_t(4)); });
}
// function 72875
Value w2824(const Call& c) { (void)c;   const double X_25761 = num(c.fn->held_()[0]); const Value W9_25762 = c.fn->held_()[1];  Value t_25768 = c[0]; 
return Value(((X_25761 > (num(get(t_25768, NM(78), SITE(28604))) - 160.0)) && ({ Value t45073 = add(Value(X_25761), W9_25762); less(t45073, add(get(t_25768, NM(76), SITE(28605)), Value(200.0)), 0); })));
}
// function 73093
Value w2850(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_25885 = c.fn->held_()[0];  Value P15_25886 = c[0]; Value r_25887 = c[1]; Value i_25888 = c[2]; Value X_25889 = c[3]; Value Q6_25890 = c[4]; Value K3_25891 = c[5]; Value on13_25892 = c[6]; 
Value k_25893 = ({ const Value t45425[] = {Value(0.0)}; call(r_25887, undefined, t45425, uint32_t(1)); }); double s2_25894 = double(i32(num(i_25888)) & i32(1023.0));
if (less(k_25893, Value(0.74), 0)) {
{
(void)({ const Value t45426 = P15_25886; ({ const Value t45427[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t45428[] = {Value(1.0)}; call(r_25887, undefined, t45428, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t45426, NM(275), SITE(28785), t45427, uint32_t(3)); }); });
(void)({ const Value t45429 = P15_25886; ({ const Value t45430[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t45429, NM(275), SITE(28786), t45430, uint32_t(3)); }); });
(void)({ const Value t45431 = get(get(P15_25886, NM(1157), SITE(28787)), NM(160), SITE(28788)); invoke(t45431, NM(35), SITE(28789), nullptr, uint32_t(0)); });
(void)({ Value t45435 = ({ const Value t45432 = global(NM(51), SITE(28790)); ({ const Value t45433[] = {P15_25886, Value(object())}; invoke(t45432, NM(470), SITE(28791), t45433, uint32_t(2)); }); }); f2843(t45435, 19.5, s2_25894, less(({ const Value t45434[] = {Value(2.0)}; call(r_25887, undefined, t45434, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t45436 = get(get(P15_25886, NM(1157), SITE(28792)), NM(160), SITE(28793)); invoke(t45436, NM(40), SITE(28794), nullptr, uint32_t(0)); });
if (less(({ const Value t45437[] = {Value(3.0)}; call(r_25887, undefined, t45437, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45438[] = {P15_25886, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t45439[] = {Value(4.0)}; call(r_25887, undefined, t45439, uint32_t(1)); }))))), Value(double(i32(s2_25894) & i32(15.0)))}; call(G.palm2_2237, undefined, t45438, uint32_t(5)); });
} else {
if (less(({ const Value t45440[] = {Value(3.0)}; call(r_25887, undefined, t45440, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t45441 = P15_25886; ({ const Value t45442[] = {Value(20.2), Value(0.0), Value(4.6), TX(91), Value(s2_25894)}; invoke(t45441, NM(291), SITE(28795), t45442, uint32_t(5)); }); });
}
}
{ double e_25895 = 0.0;
for (; (e_25895 < 3.0); (e_25895 = (e_25895 + 1.0))) {
if (less(({ const Value t45444[] = {Value((10.0 + e_25895))}; call(r_25887, undefined, t45444, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t45445 = P15_25886; ({ const Value t45446[] = {Value((3.2 + (e_25895 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t45447[] = {Value((14.0 + e_25895))}; call(r_25887, undefined, t45447, uint32_t(1)); }))))), TX(97), Value(e_25895)}; invoke(t45445, NM(291), SITE(28796), t45446, uint32_t(5)); }); });
}
} }
if (less(({ const Value t45448[] = {Value(7.0)}; call(r_25887, undefined, t45448, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t45449 = P15_25886; ({ const Value t45450[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_25886, NM(269), SITE(28797)), Value(1.0)}; invoke(t45449, NM(276), SITE(28798), t45450, uint32_t(3)); }); });
(void)({ const Value t45451 = P15_25886; ({ const Value t45452[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t45451, NM(113), SITE(28799), t45452, uint32_t(5)); }); });
(void)({ const Value t45453 = P15_25886; ({ const Value t45454[] = {TX(2075), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t45453, NM(39), SITE(28800), t45454, uint32_t(5)); }); });
}
}
if (less(({ const Value t45455[] = {K3_25891}; call(G.doyOf_474, undefined, t45455, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_25896 = 0.0;
for (; (e_25896 < 14.0); (e_25896 = (e_25896 + 1.0))) {
(void)({ const Value t45457 = P15_25886; ({ const Value t45458[] = {Value(e_25896), Value((3.1 + (less(({ const Value t45459[] = {Value(3.0)}; call(r_25887, undefined, t45459, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t45460 = G.HUES2_2444; element(t45460, Jmod(e_25896, 7.0)); })}; invoke(t45457, NM(287), SITE(28801), t45458, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_25893, Value(0.9), 0)) {
{
(void)({ const Value t45461 = P15_25886; ({ const Value t45462[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t45461, NM(113), SITE(28802), t45462, uint32_t(5)); }); });
(void)({ const Value t45463 = P15_25886; ({ const Value t45464[] = {({ const Value t45465 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t45466[] = {Value(function(w2851, "", 1, {}, 2))}; invoke(t45465, NM(16), SITE(28803), t45466, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t45463, NM(276), SITE(28804), t45464, uint32_t(3)); }); });
for (Walk t45467(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t45467.next();) { Value a2_25898 = t45467.now();
(void)({ const Value t45468 = P15_25886; ({ const Value t45469[] = {a2_25898, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t45468, NM(113), SITE(28805), t45469, uint32_t(5)); }); });
}
{ double e_25899 = 0.0;
for (; (e_25899 < 4.0); (e_25899 = (e_25899 + 1.0))) {
(void)({ const Value t45471 = P15_25886; ({ const Value t45472[] = {Value((2.0 + (e_25899 * 5.0))), Value(0.0), Value(1.2), TX(97), Value(e_25899)}; invoke(t45471, NM(291), SITE(28806), t45472, uint32_t(5)); }); });
} }
(void)({ const Value t45473[] = {P15_25886, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_25894) & i32(15.0)))}; call(G.palm2_2237, undefined, t45473, uint32_t(5)); });
(void)({ const Value t45474[] = {P15_25886, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_25894 + 4.0)) & i32(15.0)))}; call(G.palm2_2237, undefined, t45474, uint32_t(5)); });
(void)({ const Value t45475 = P15_25886; ({ const Value t45476[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2465, Jmod(s2_25894, 5.0)), element(G.ROOFS3_2466, Jmod(s2_25894, 4.0)), Value(2.0), Value(0.5)}; invoke(t45475, NM(96), SITE(28807), t45476, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t45477 = P15_25886; ({ const Value t45478[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t45477, NM(113), SITE(28808), t45478, uint32_t(5)); }); });
(void)({ const Value t45479 = P15_25886; ({ const Value t45480[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t45479, NM(113), SITE(28809), t45480, uint32_t(6)); }); });
(void)({ const Value t45481 = P15_25886; ({ const Value t45482[] = {element(listed({TX(2076), TX(2077), TX(2078), TX(2079)}), double(i32(s2_25894) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t45481, NM(39), SITE(28810), t45482, uint32_t(5)); }); });
(void)({ const Value t45483 = P15_25886; ({ const Value t45484[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_466, Value(0.3)}; invoke(t45483, NM(289), SITE(28811), t45484, uint32_t(5)); }); });
(void)({ const Value t45485[] = {P15_25886, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_25894) & i32(15.0)))}; call(G.palm2_2237, undefined, t45485, uint32_t(5)); });
(void)({ const Value t45486[] = {P15_25886, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_25894 + 6.0)) & i32(15.0)))}; call(G.palm2_2237, undefined, t45486, uint32_t(5)); });
{ double e_25900 = 0.0;
for (; (e_25900 < 3.0); (e_25900 = (e_25900 + 1.0))) {
(void)({ const Value t45488 = P15_25886; ({ const Value t45489[] = {Value((17.0 + (e_25900 * 1.4))), Value(0.0), Value(1.0), TX(97), Value(e_25900)}; invoke(t45488, NM(291), SITE(28812), t45489, uint32_t(5)); }); });
} }
}
}
}
(void)({ L5_25885; undefined; });
(void)({ Q6_25890; undefined; });
(void)({ X_25889; undefined; });
return undefined;
}
// f3 73792
Value f2862(double X_25988, Value sd_25933, Value n3_25918, Value w_25981) { Globals& G = *now_; 
return ({ Value t45672 = ({ const Value t45669[] = {sd_25933, ({ Value t45670 = add(Value(1730.0), n3_25918); add(t45670, Value(double(i32(num(w_25981)) | i32(0.0)))); }), Value((X_25988 / num(w_25981)))}; call(G.noise_265, undefined, t45669, uint32_t(3)); }); add(t45672, Value((0.4 * num(({ const Value t45671[] = {sd_25933, add(Value(1737.0), n3_25918), Value((X_25988 / (num(w_25981) * 0.37)))}; call(G.noise_265, undefined, t45671, uint32_t(3)); }))))); });
}
// function 77542
Value w2876(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26091 = num(c.fn->held_()[0]); const double h4_26093 = num(c.fn->held_()[1]); const double w_26092 = num(c.fn->held_()[2]); const Value C7_26094 = c.fn->held_()[3];  Value K3_26113 = c[0]; Value P16_26114 = c[1]; 
(void)({ const Value t45895[] = {K3_26113, P16_26114, listed({listed({Value(a2_26091), Value(0.0)}), listed({Value(a2_26091), Value(h4_26093)}), listed({Value((a2_26091 + w_26092)), Value(h4_26093)}), listed({Value((a2_26091 + w_26092)), Value(0.0)})}), C7_26094, Value(0.34)}; call(G.wash3_2558, undefined, t45895, uint32_t(5)); });
(void)({ const Value t45896 = P16_26114; ({ const Value t45897[] = {Value((a2_26091 + (w_26092 / 2.0))), Value(2.0), Value((w_26092 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t45896, NM(289), SITE(29077), t45897, uint32_t(5)); }); });
return undefined;
}
// door4 80074
Value f2945(double a2_26543, Value P15_26519, Value mat5_26521, Value col_26526) { 
return ({ const Value t46970 = P15_26519; ({ const Value t46971[] = {Value(a2_26543), Value(0.0), Value(1.0), Value(2.1), ({ const Value t46972[] = {(f2942(col_26526) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_26521, undefined, t46972, uint32_t(1)); })}; invoke(t46970, NM(113), SITE(29720), t46971, uint32_t(5)); }); });
}
// sunshade 80662
Value w2987(const Call& c) { (void)c;     Value S37_26887 = c[0]; Value x_26888 = c[1]; Value col_26889 = c[2]; Value t47629 = c[3]; if (t47629.undef()) t47629 = Value(object()); const Value t47630 = t47629; needObject(t47630); Value t47631 = get(t47630, NM(203), SITE(30150)); if (t47631.undef()) t47631 = Value(2.35); Value h4_26890 = t47631; Value t47632 = get(t47630, NM(4), SITE(30151)); if (t47632.undef()) t47632 = Value(1.35); Value w_26891 = t47632; Value two10_26892 = get(t47630, NM(538), SITE(30152)); 
const Value t47633 = S37_26887; needObject(t47633); Value P15_26893 = get(t47633, NM(832), SITE(30153)); Value mat5_26894 = get(t47633, NM(270), SITE(30154));
(void)({ const Value t47634 = P15_26893; ({ const Value t47635[] = {listed({listed({listed({x_26888, Value(0.0)}), listed({x_26888, h4_26890})})}), get(S37_26887, NM(269), SITE(30155)), Value(1.3)}; invoke(t47634, NM(276), SITE(30156), t47635, uint32_t(3)); }); });
Value e_26895 = listed({listed({Value((num(x_26888) - num(w_26891))), Value((num(h4_26890) - 0.52))}), listed({Value((num(x_26888) - (num(w_26891) * 0.62))), Value((num(h4_26890) - 0.12))}), listed({x_26888, add(h4_26890, Value(0.1))}), listed({add(x_26888, Value((num(w_26891) * 0.62))), Value((num(h4_26890) - 0.12))}), listed({add(x_26888, w_26891), Value((num(h4_26890) - 0.52))}), listed({add(x_26888, Value((num(w_26891) * 0.5))), Value((num(h4_26890) - 0.44))}), listed({x_26888, Value((num(h4_26890) - 0.54))}), listed({Value((num(x_26888) - (num(w_26891) * 0.5))), Value((num(h4_26890) - 0.44))})});
(void)({ const Value t47636 = P15_26893; ({ const Value t47637[] = {e_26895, ({ const Value t47638[] = {col_26889}; call(mat5_26894, undefined, t47638, uint32_t(1)); })}; invoke(t47636, NM(275), SITE(30157), t47637, uint32_t(2)); }); });
if (truthy(two10_26892)) {
(void)({ const Value t47639 = P15_26893; ({ const Value t47640[] = {listed({listed({Value((num(x_26888) - (num(w_26891) * 0.34))), Value((num(h4_26890) - 0.48))}), listed({Value((num(x_26888) - (num(w_26891) * 0.2))), Value((num(h4_26890) - 0.02))}), listed({x_26888, add(h4_26890, Value(0.1))}), listed({add(x_26888, Value((num(w_26891) * 0.2))), Value((num(h4_26890) - 0.02))}), listed({add(x_26888, Value((num(w_26891) * 0.34))), Value((num(h4_26890) - 0.48))}), listed({x_26888, Value((num(h4_26890) - 0.54))})}), ({ const Value t47641[] = {two10_26892}; call(mat5_26894, undefined, t47641, uint32_t(1)); }), Value(false)}; invoke(t47639, NM(275), SITE(30158), t47640, uint32_t(3)); }); });
}
return undefined;
}
// function 80716
Value w2995(const Call& c) { (void)c;   const double X_26971 = num(c.fn->held_()[0]);  Value q2_26983 = c[0]; 
return Value(((equal(get(q2_26983, NM(57), SITE(30258)), TX(61)) && less(Value(X_26971), add(get(q2_26983, NM(78), SITE(30259)), Value(70.0)), 1)) && (X_26971 < (num(get(q2_26983, NM(76), SITE(30260))) - 90.0))));
}
// stupas 84057
Value f3101(Value K2_27806, Value z_27807, Value i0_27808, Value N9_27809, Value x02_27810, Value dx_27811, Value SP_27812, Value Y_27813) { Globals& G = *now_; 
const Value t49584 = listOf(element(G.FIELD3_2799, z_27807)); Value G21_27814 = element(t49584, 0.0); Value p_27815 = element(t49584, 1.0); Value lo_27816 = element(t49584, 2.0); Value hi_27817 = element(t49584, 3.0); Value pw_27818 = element(t49584, 4.0); Value sd_27819 = get(get(K2_27806, NM(150), SITE(31302)), NM(137), SITE(31303)); double m3_27820 = ({ Value t49585 = get(K2_27806, NM(202), SITE(31304)); (num(t49585) / num(add(z_27807, get(K2_27806, NM(314), SITE(31305))))); }); const Value t49586 = K2_27806; needObject(t49586); Value c2_27821 = get(t49586, NM(160), SITE(31306)); Value L5_27822 = get(t49586, NM(192), SITE(31307)); Value tone3_27823 = get(t49586, NM(313), SITE(31308)); Value mixc17_27824 = get(t49586, NM(264), SITE(31309)); Value css12_27825 = get(t49586, NM(263), SITE(31310)); Value air_27826 = ({ const Value t49587 = K2_27806; ({ const Value t49588[] = {z_27807}; invoke(t49587, NM(319), SITE(31311), t49588, uint32_t(1)); }); }); Value mat5_27827 = Value(function(w3102, "mat5", 1, {css12_27825, mixc17_27824, tone3_27823, z_27807, L5_27822}, 2)); Value block7_27828 = ({ const Value t49589 = get(K2_27806, NM(218), SITE(31312)); ({ const Value t49590[] = {Value(function(w3103, "", 1, {z_27807}, 2))}; invoke(t49589, NM(53), SITE(31313), t49590, uint32_t(1)); }); });
{ Box* i_27831 = box(Value((std::floor(((num(i0_27808) * num(dx_27811)) / num(G21_27814))) - 1.0)));
for (bool t49591 = false;; t49591 = true) { if (t49591) { i_27831 = box(i_27831->v); (i_27831->v = Value((num(i_27831->v) + 1.0)));
 } if (!({ Value t49592 = i_27831->v; less(t49592, Value((std::ceil(((num(add(i0_27808, N9_27809)) * num(dx_27811)) / num(G21_27814))) + 1.0)), 2); })) break;
{
Value r_27832 = Value(function(w3104, "r", 1, {sd_27819, z_27807, Value(reinterpret_cast<uint64_t>(i_27831), 0)}, 2)); double X_27833 = (num(({ Value t49593 = add(i_27831->v, Value(0.15)); add(t49593, Value((0.7 * num(f3104(Value(1.0), sd_27819, z_27807, i_27831))))); })) * num(G21_27814)); Value on13_27834 = ({ const Value t49594 = get(K2_27806, NM(150), SITE(31314)); ({ const Value t49595[] = {Value(X_27833), Value(function(w3105, "", 1, {}, 2))}; invoke(t49594, NM(329), SITE(31315), t49595, uint32_t(2)); }); });
if (({ Value t49599 = f3104(Value(0.0), sd_27819, z_27807, i_27831); less(t49599, Value(({ double t49598 = (num(p_27815) * num(on13_27834)); (t49598 * (0.45 + (1.1 * num(({ const Value t49596[] = {({ const Value t49597[] = {sd_27819, Value(2311.0), Value((X_27833 / 1500.0))}; call(G.noise_265, undefined, t49597, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_263, undefined, t49596, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_27835 = ({ const Value t49600[] = {lo_27816, hi_27817, Value(Jpow(num(f3104(Value(2.0), sd_27819, z_27807, i_27831)), num(pw_27818)))}; call(G.mix3_261, undefined, t49600, uint32_t(3)); }); Value x_27836 = ({ const Value t49601 = K2_27806; ({ const Value t49602[] = {Value(X_27833), z_27807}; invoke(t49601, NM(323), SITE(31316), t49602, uint32_t(2)); }); }); double big4_27837 = (num(h4_27835) * m3_27820);
if (truthy(({ const Value t49611 = ({ const Value t49608 = ({ const bool t49605 = (less(x_27836, Value((num(get(get(K2_27806, NM(113), SITE(31317)), NM(7), SITE(31318))) - big4_27837)), 0) || less(x_27836, add(get(K2_27806, NM(327), SITE(31319)), Value(big4_27837)), 1)); t49605 ? Value(t49605) : ({ const Value t49603 = block7_27828; ({ const Value t49604[] = {Value(function(w3106, "", 1, {Value(X_27833), z_27807}, 2))}; invoke(t49603, NM(56), SITE(31320), t49604, uint32_t(1)); }); }); }); truthy(t49608) ? t49608 : Value(!truthy(({ const Value t49606 = K2_27806; ({ const Value t49607[] = {Value(X_27833), Value((less(z_27807, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t49606, NM(332), SITE(31321), t49607, uint32_t(2)); }); }))); }); truthy(t49611) ? t49611 : Value(less(({ const Value t49609 = get(K2_27806, NM(79), SITE(31322)); ({ const Value t49610[] = {Value(X_27833), z_27807}; invoke(t49609, NM(333), SITE(31323), t49610, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_27838 = (less(h4_27835, Value((num(hi_27817) * 0.55)), 1) ? (less(f3104(Value(3.0), sd_27819, z_27807, i_27831), Value(0.4), 0) ? 3.0 : 1.0) : (less(f3104(Value(3.0), sd_27819, z_27807, i_27831), Value(0.34), 0) ? 0.0 : (less(f3104(Value(3.0), sd_27819, z_27807, i_27831), Value(0.62), 0) ? 1.0 : (less(f3104(Value(3.0), sd_27819, z_27807, i_27831), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_27839 = ({ const Value t49612[] = {K2_27806, x_27836, add(element(Y_27813, ({ const Value t49613[] = {Value(Jround(((num(x_27836) - num(x02_27810)) / num(SP_27812)))), Value(0.0), Value((num(N9_27809) - 1.0))}; call(G.clamp4_260, undefined, t49613, uint32_t(3)); })), Value(1.0)), Value(m3_27820), ({ const Value t49614[] = {get(K2_27806, NM(49), SITE(31324)), Value((0.62 * (1.0 - num(air_27826))))}; call(css12_27825, undefined, t49614, uint32_t(2)); }), Value((less(f3104(Value(4.0), sd_27819, z_27807, i_27831), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2707, undefined, t49612, uint32_t(6)); });
(void)({ const double t49615 = 0.8; set(c2_27821, NM(183), Value(t49615), SITE(31325)); t49615; });
(void)f3098(K2_27806, P15_27839, 0.0, h4_27835, Value(kind3_27838), mat5_27827, r_27832, 10.0, (big4_27837 > 17.0));
if ((less(get(L5_27822, NM(224), SITE(31326)), Value(0.05), 1) && ((kind3_27838 == 3.0) || less(f3104(Value(5.0), sd_27819, z_27807, i_27831), Value(0.12), 0)))) {
(void)({ const Value t49616[] = {K2_27806, x_27836, ({ const Value t49617 = P15_27839; ({ const Value t49618[] = {Value((num(h4_27835) * 0.4))}; invoke(t49617, NM(271), SITE(31327), t49618, uint32_t(1)); }); }), Value(((big4_27837 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t49619 = (0.42 * num(get(L5_27822, NM(224), SITE(31328)))); (t49619 * (1.0 - num(air_27826))); }))}; call(G.glow3_2708, undefined, t49616, uint32_t(6)); });
}
}
} }
return undefined;
}
// r 84060
Value f3104(Value e_27840, Value sd_27819, Value z_27807, Box* i_27831) { Globals& G = *now_; 
return ({ const Value t49627[] = {sd_27819, add(add(Value(2310.0), z_27807), e_27840), i_27831->v}; call(G.hash_264, undefined, t49627, uint32_t(3)); });
}
Value w3104(const Call& c) { (void)c; const Value sd_27819 = c.fn->held_()[0]; const Value z_27807 = c.fn->held_()[1]; Box* i_27831 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3104(c[0], sd_27819, z_27807, i_27831)); }
// function 84282
Value w3124(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28007 = num(c.fn->held_()[0]); const double b_28008 = num(c.fn->held_()[1]); const double h4_28009 = num(c.fn->held_()[2]);  Value __28013 = c[0]; Value e_28014 = c[1]; 
return listed({listed({({ const Value t50083[] = {Value(a2_28007), Value(b_28008), Value((num(add(e_28014, Value(1.0))) / 9.0))}; call(G.mix3_261, undefined, t50083, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t50084[] = {Value(a2_28007), Value(b_28008), Value((num(add(e_28014, Value(1.0))) / 9.0))}; call(G.mix3_261, undefined, t50084, uint32_t(3)); }), Value((h4_28009 + 0.1))})});
}
// function 84565
Value w3148(const Call& c) { Globals& G = *now_; (void)c;   const Value r_28247 = c.fn->held_()[0]; Box* i_28245 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G21_28238 = num(c.fn->held_()[2]); const double X_28246 = num(c.fn->held_()[3]);  Value K3_28253 = c[0]; Value P15_28254 = c[1]; 
(void)({ const double t50554 = 0.9; set(get(K3_28253, NM(160), SITE(31811)), NM(183), Value(t50554), SITE(31812)); t50554; });
(void)({ Value t50556 = ({ const Value t50555[] = {K3_28253}; call(G.near6_2704, undefined, t50555, uint32_t(1)); }); f3131(K3_28253, P15_28254, r_28247, t50556, num(i_28245->v), G21_28238, X_28246); });
return undefined;
}
// function 94564
Value w3308(const Call& c) { (void)c;     Value __29770 = c[0]; Value e_29771 = c[1]; 
return listed({listed({Value((6.0 + (num(e_29771) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_29771) * 4.0))), Value(5.1)})});
}
// r 97758
Value f3393(double i_30422, double sd_30411) { Globals& G = *now_; 
return ({ const Value t55354[] = {Value(sd_30411), Value(80.0), Value(i_30422)}; call(G.hash_264, undefined, t55354, uint32_t(3)); });
}
// rock3 98344
Value f3471(double z_30800, double u_30801, Value K2_30763, Value Q6_30764, Value mixc17_30768, Value fog_30780, Value day17_30775) { 
return ({ Value t56356 = ({ const Value t56354[] = {f3466(u_30801, mixc17_30768, day17_30775), fog_30780, Value((u_30801 * 0.4))}; call(mixc17_30768, undefined, t56354, uint32_t(3)); }); f3371(K2_30763, Q6_30764, Value(z_30800), t56356, ({ const Value t56355[] = {f3467(u_30801, mixc17_30768, day17_30775), fog_30780, Value((u_30801 * 0.3))}; call(mixc17_30768, undefined, t56355, uint32_t(3)); })); });
}
// farWall 98704
Value f3496(Value B13_31011, double T6_31012, Value kind3_31013, Value sd_31014) { Globals& G = *now_; 
Value q2_31016 = element(made(SHAPE(552), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_31013);
double n3_31017 = (equal(kind3_31013, TX(2245)) ? 3.0 : 9.0);
{ double j_31019 = 0.0;
for (; (j_31019 < n3_31017); (j_31019 = (j_31019 + 1.0))) {
{
double y_31020 = ({ double t56916 = (6.0 + (j_31019 * 13.0)); (t56916 + (5.0 * num(f3497(j_31019, sd_31014)))); }); double x_31021 = (((-T6_31012) / 2.0) + ((T6_31012 * 0.04) * num(f3497((j_31019 + 9.0), sd_31014)))); double W9_31022 = (T6_31012 * (0.5 + (0.5 * num(f3497((j_31019 + 20.0), sd_31014)))));
(void)({ const Value t56917 = B13_31011; ({ const Value t56918[] = {Value((x_31021 + ((T6_31012 - W9_31022) * num(f3497((j_31019 + 30.0), sd_31014))))), Value(y_31020), Value(W9_31022), Value(7.4), ({ const Value t56919 = q2_31016; ({ const Value t56920[] = {Value(function(w3498, "", 1, {}, 2))}; invoke(t56919, NM(16), SITE(35523), t56920, uint32_t(1)); }); }), Value(0.0)}; invoke(t56917, NM(113), SITE(35524), t56918, uint32_t(6)); }); });
(void)({ const Value t56921 = B13_31011; ({ const Value t56922[] = {Value(((x_31021 + ((T6_31012 - W9_31022) * num(f3497((j_31019 + 30.0), sd_31014)))) + 1.0)), Value((((x_31021 + ((T6_31012 - W9_31022) * num(f3497((j_31019 + 30.0), sd_31014)))) + W9_31022) - 1.0)), Value((y_31020 + 1.0)), Value((y_31020 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_31014, Value(j_31019)), Value((equal(kind3_31013, TX(2245)) ? 0.3 : 0.6)), ((Jmod(j_31019, 3.0) == 1.0) ? G.COOL2_3157 : G.WARM20_3156)}; invoke(t56921, NM(1711), SITE(35525), t56922, uint32_t(11)); }); });
if (!equal(kind3_31013, TX(1931))) {
(void)({ const Value t56923 = B13_31011; ({ const Value t56924[] = {Value((x_31021 + ((T6_31012 - W9_31022) * num(f3497((j_31019 + 30.0), sd_31014))))), Value((y_31020 - 0.6)), Value(W9_31022), Value(1.9), add(sd_31014, Value(j_31019)), Value(0.5)}; invoke(t56923, NM(72), SITE(35526), t56924, uint32_t(6)); }); });
}
}
} }
{ double i_31024 = 0.0;
for (; (i_31024 < 4.0); (i_31024 = (i_31024 + 1.0))) {
{
double x_31025 = (((-T6_31012) / 2.0) + (T6_31012 * num(f3497((50.0 + i_31024), sd_31014))));
(void)({ const Value t56926 = B13_31011; ({ const Value t56927[] = {listed({listed({Value(x_31025), Value(0.0)}), listed({Value(x_31025), Value(120.0)})}), ({ const Value t56928 = B13_31011; ({ const Value t56929[] = {(truthy(double(i32(i_31024) & i32(1.0))) ? G.COOL2_3157 : G.WARM20_3156), Value(0.8), Value(0.3)}; invoke(t56928, NM(132), SITE(35527), t56929, uint32_t(3)); }); }), Value(0.7)}; invoke(t56926, NM(49), SITE(35528), t56927, uint32_t(3)); }); });
}
} }
if (equal(kind3_31013, TX(1931))) {
{ double i_31026 = 0.0;
for (; (i_31026 < 4.0); (i_31026 = (i_31026 + 1.0))) {
(void)({ const Value t56931 = B13_31011; ({ const Value t56932[] = {listed({listed({Value(((-T6_31012) / 2.0)), Value((20.0 + (i_31026 * 26.0)))}), listed({Value((T6_31012 / 2.0)), Value((20.0 + (i_31026 * 26.0)))})}), ({ Value t56933 = G.METAL2_3164; element(t56933, Jmod(i_31026, 3.0)); }), Value(3.0)}; invoke(t56931, NM(49), SITE(35529), t56932, uint32_t(3)); }); });
} }
}
return undefined;
}
// r 99518
Value f3578(double q3_31601, Value w_31574, Value e_31581, Box* i_31593) { Globals& G = *now_; 
return ({ const Value t58007[] = {get(w_31574, NM(137), SITE(36290)), Value((7995.0 + q3_31601)), ({ double t58008 = (num(get(e_31581, NM(146), SITE(36291))) * 64.0); add(Value(t58008), i_31593->v); })}; call(G.hash_264, undefined, t58007, uint32_t(3)); });
}
// at18 109924
Value f4009(double dx__34959, double dn__34960, double y_34961, double mx_34947, double mn_34948, Value p_34922, Value side8_34923, Value o_34924, Value h4_34927, Value out10_34921, Value hx7_34928, Value hd_34929, double flat12_34934, double sunk_34944) { Globals& G = *now_; 
double dx_34962 = (dx__34959 + mx_34947); double dn_34963 = (dn__34960 + mn_34948);
Value b_34964 = ({ const Value t65851[] = {p_34922, Value((num(side8_34923) * num(add(o_34924, Value(dn_34963)))))}; call(G.lay2_3677, undefined, t65851, uint32_t(2)); });
return listed({({ Value t65853 = ({ Value t65852 = get(p_34922, NM(7), SITE(40379)); add(t65852, element(b_34964, 0.0)); }); add(t65853, Value((num(get(p_34922, NM(146), SITE(40380))) * dx_34962))); }), Value(((({ double t65857 = ({ double t65856 = ({ double t65855 = (num(h4_34927) - num(get(out10_34921, NM(8), SITE(40381)))); (t65855 + (({ double t65854 = (num(hx7_34928) * dx__34959); (t65854 + (num(hd_34929) * dn__34960)); }) * flat12_34934)); }); (t65856 + (num(hx7_34928) * mx_34947)); }); (t65857 + (num(hd_34929) * mn_34948)); }) + y_34961) - sunk_34944)), Value(({ Value t65859 = ({ Value t65858 = get(p_34922, NM(139), SITE(40382)); add(t65858, element(b_34964, 1.0)); }); (num(t65859) - (num(get(p_34922, NM(160), SITE(40383))) * dx_34962)); }))});
}
// function 110031
Value w4018(const Call& c) { (void)c;   const Value r_35048 = c.fn->held_()[0]; Box* m3_35107 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_35029 = c.fn->held_()[2]; Box* i_35047 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_35043 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_35045 = c.fn->held_()[5];  Value e_35109 = c[0]; 
return f4017(add(e_35109, Value((40.0 * num(m3_35107->v)))), sd_35029, i_35047, j_35043, side8_35045);
}
// rail4 110197
Value f4057(double k_35374, double y02_35375, double y12_35376, Value col_35377, Value L5_35330, Value R5_35340, Value p_35360, Value q2_35361, Value side8_35368, Value at__35332) { 
return ({ const Value t66521 = L5_35330; ({ const Value t66522[] = {f4052(p_35360, ({ const Value t66523 = f4055(k_35374, side8_35368); ({ const Value t66524[] = {p_35360}; call(t66523, undefined, t66524, uint32_t(1)); }); }), Value(y02_35375), at__35332), f4052(q2_35361, ({ const Value t66525 = f4055(k_35374, side8_35368); ({ const Value t66526[] = {q2_35361}; call(t66525, undefined, t66526, uint32_t(1)); }); }), Value(y02_35375), at__35332), f4052(q2_35361, ({ const Value t66527 = f4055(k_35374, side8_35368); ({ const Value t66528[] = {q2_35361}; call(t66527, undefined, t66528, uint32_t(1)); }); }), Value(y12_35376), at__35332), f4052(p_35360, ({ const Value t66529 = f4055(k_35374, side8_35368); ({ const Value t66530[] = {p_35360}; call(t66529, undefined, t66530, uint32_t(1)); }); }), Value(y12_35376), at__35332), col_35377, Value(3.0)}; invoke(t66521, NM(1437), SITE(40795), t66522, uint32_t(6)); }); });
}
// function 110556
Value w4109(const Call& c) { (void)c;     Value e_35754 = c[0]; 
return Value((truthy(get(get(e_35754, NM(1157), SITE(41392)), NM(1786), SITE(41393))) ? 0.0 : (less(get(e_35754, NM(248), SITE(41391)), Value(0.1), 0) ? 0.82 : (less(get(e_35754, NM(248), SITE(41390)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// slab2 111049
Value f4174(Value T6_36003, Value sc_36004, Value L5_36005, Value i_36006, Value S37_36007) { Globals& G = *now_; 
const Value t67599 = T6_36003; needObject(t67599); Value a2_36008 = get(t67599, NM(126), SITE(41739)); Value box11_36009 = get(t67599, NM(113), SITE(41740)); Value m3_36010 = get(i_36006, NM(78), SITE(41741)); Value R5_36011 = ({ const Value t67600[] = {S37_36007}; call(G.rimOf_616, undefined, t67600, uint32_t(1)); }); Value n3_36012 = lengthOf(R5_36011, SITE(41742)); double mid5_36015 = (num(({ Value t67601 = get(S37_36007, NM(1046), SITE(41743)); add(t67601, get(S37_36007, NM(1047), SITE(41744))); })) / 2.0);
if (truthy(get(S37_36007, NM(408), SITE(41745)))) {
{
Value y_36019 = ({ Value t67604 = ({ const Value t67602 = S37_36007; ({ const Value t67603[] = {Value(mid5_36015)}; invoke(t67602, NM(203), SITE(41746), t67603, uint32_t(1)); }); }); add(t67604, get(S37_36007, NM(153), SITE(41747))); }); Value r_36020 = add(y_36019, get(S37_36007, NM(408), SITE(41748))); Value x02_36021 = add(m3_36010, get(S37_36007, NM(126), SITE(41749))); Value x12_36022 = add(m3_36010, get(S37_36007, NM(127), SITE(41750))); double N9_36023 = (less(element(get(S37_36007, NM(13), SITE(41751)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t67605(listed({listed({Value((num(get(S37_36007, NM(1046), SITE(41752))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S37_36007, NM(1047), SITE(41753)), Value(0.3)), Value(0.84), Value(3.0)})})); t67605.next();) { const Value t67606 = listOf(t67605.now()); Value o_36026 = element(t67606, 0.0); Value k_36027 = element(t67606, 1.0); Value q2_36028 = element(t67606, 2.0);
{ double e_36029 = 0.0;
for (; (e_36029 < N9_36023); (e_36029 = (e_36029 + 1.0))) {
{
Value s2_36030 = ({ const Value t67608[] = {Value((num(x02_36021) - 0.3)), add(x12_36022, Value(0.3)), Value((e_36029 / N9_36023))}; call(G.mix3_261, undefined, t67608, uint32_t(3)); }); Value t_36031 = ({ const Value t67609[] = {Value((num(x02_36021) - 0.3)), add(x12_36022, Value(0.3)), Value(((e_36029 + 1.0) / N9_36023))}; call(G.mix3_261, undefined, t67609, uint32_t(3)); });
Value l_36032 = listed({({ const Value t67610[] = {s2_36030, o_36026, Value((num(y_36019) - 0.12))}; call(a2_36008, undefined, t67610, uint32_t(3)); }), ({ const Value t67611[] = {t_36031, o_36026, Value((num(y_36019) - 0.12))}; call(a2_36008, undefined, t67611, uint32_t(3)); }), ({ const Value t67612[] = {t_36031, Value(mid5_36015), r_36020}; call(a2_36008, undefined, t67612, uint32_t(3)); }), ({ const Value t67613[] = {s2_36030, Value(mid5_36015), r_36020}; call(a2_36008, undefined, t67613, uint32_t(3)); })});
(void)({ const Value t67614 = L5_36005; ({ Arr* t67615 = array(3); spread(t67615, (truthy(q2_36028) ? l_36032 : ({ const Value t67616 = l_36032; invoke(t67616, NM(222), SITE(41754), nullptr, uint32_t(0)); }))); t67615->push(f4176(({ const Value t67617[] = {get(S37_36007, NM(13), SITE(41755)), Value((num(k_36027) * f4177(add(Value(e_36029), q2_36028))))}; call(G.dim5_3774, undefined, t67617, uint32_t(2)); }), sc_36004)); t67615->push(Value(3.0)); const Value t67615r = invoke(t67614, NM(1437), SITE(41756), t67615->a, uint32_t(t67615->n)); keep(t67615); t67615r; }); });
}
} }
}
for (Walk t67618(listed({listed({x02_36021, Value(0.92)}), listed({x12_36022, Value(0.72)})})); t67618.next();) { const Value t67619 = listOf(t67618.now()); Value x_36033 = element(t67619, 0.0); Value k_36034 = element(t67619, 1.0);
(void)({ const Value t67620 = L5_36005; ({ const Value t67621[] = {({ const Value t67622[] = {x_36033, get(S37_36007, NM(1046), SITE(41757)), y_36019}; call(a2_36008, undefined, t67622, uint32_t(3)); }), ({ const Value t67623[] = {x_36033, get(S37_36007, NM(1047), SITE(41758)), y_36019}; call(a2_36008, undefined, t67623, uint32_t(3)); }), ({ const Value t67624[] = {x_36033, Value(mid5_36015), Value((num(r_36020) - 0.05))}; call(a2_36008, undefined, t67624, uint32_t(3)); }), ({ const Value t67625[] = {x_36033, Value(mid5_36015), Value((num(r_36020) - 0.05))}; call(a2_36008, undefined, t67625, uint32_t(3)); }), ({ const Value t67626[] = {get(S37_36007, NM(208), SITE(41759)), k_36034}; call(G.dim5_3774, undefined, t67626, uint32_t(2)); }), Value(3.0)}; invoke(t67620, NM(1437), SITE(41760), t67621, uint32_t(6)); }); });
}
}
} else {
{ double e_36035 = 1.0;
for (; ({ double t67628 = e_36035; (t67628 < (num(n3_36012) - 2.0)); }); (void)(e_36035 = (e_36035 + 2.0))) {
(void)({ const Value t67629 = L5_36005; ({ const Value t67630[] = {({ Value t67631 = element(R5_36011, (e_36035 + 2.0)); f4175(t67631, get(S37_36007, NM(153), SITE(41761)), a2_36008, m3_36010, S37_36007); }), ({ Value t67632 = element(R5_36011, (e_36035 + 1.0)); f4175(t67632, get(S37_36007, NM(153), SITE(41762)), a2_36008, m3_36010, S37_36007); }), ({ Value t67633 = element(R5_36011, e_36035); f4175(t67633, get(S37_36007, NM(153), SITE(41763)), a2_36008, m3_36010, S37_36007); }), ({ Value t67634 = element(R5_36011, 0.0); f4175(t67634, get(S37_36007, NM(153), SITE(41764)), a2_36008, m3_36010, S37_36007); }), f4176(get(S37_36007, NM(13), SITE(41765)), sc_36004), Value(3.0)}; invoke(t67629, NM(1437), SITE(41766), t67630, uint32_t(6)); }); });
} }
}
{ double e_36036 = 1.0;
for (; ({ double t67636 = e_36036; (t67636 < (num(n3_36012) - 2.0)); }); (void)(e_36036 = (e_36036 + 2.0))) {
(void)({ const Value t67637[] = {T6_36003, L5_36005, m3_36010, listed({element(R5_36011, 0.0), element(R5_36011, e_36036), element(R5_36011, (e_36036 + 1.0)), element(R5_36011, (e_36036 + 2.0))}), Value(function(w4178, "", 2, {S37_36007}, 2)), get(S37_36007, NM(1048), SITE(41767)), listed({get(S37_36007, NM(126), SITE(41768)), get(S37_36007, NM(127), SITE(41769)), get(S37_36007, NM(1046), SITE(41770)), get(S37_36007, NM(1047), SITE(41771))}), Value(((({ Value t67638 = get(S37_36007, NM(127), SITE(41772)); (num(t67638) - num(get(S37_36007, NM(126), SITE(41773)))); }) / 2.0) - 2.0))}; call(G.soffit_3779, undefined, t67637, uint32_t(8)); });
} }
{ double e_36039 = 0.0;
for (; less(Value(e_36039), n3_36012, 0); (e_36039 = (e_36039 + 1.0))) {
{
Value p_36040 = element(R5_36011, e_36039); Value q2_36041 = element(R5_36011, Jmod((e_36039 + 1.0), num(n3_36012))); Value k_36042 = ({ Value t67640 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t67640, Jmod(e_36039, 6.0)); });
(void)({ Value t67641 = get(S37_36007, NM(153), SITE(41774)); f4179(Value(0.0), t67641, get(S37_36007, NM(208), SITE(41775)), MISSING, S37_36007, mid5_36015, p_36040, q2_36041, L5_36005, a2_36008, m3_36010, k_36042); });
for (Walk t67642(listed({get(S37_36007, NM(49), SITE(41776)), get(S37_36007, NM(1049), SITE(41777))})); t67642.next();) { Value l_36052 = t67642.now();
if (truthy(l_36052)) {
(void)({ Value t67643 = element(l_36052, 1.0); Value t67644 = element(l_36052, 2.0); f4179(t67643, t67644, element(l_36052, 0.0), 0.02, S37_36007, mid5_36015, p_36040, q2_36041, L5_36005, a2_36008, m3_36010, k_36042); });
}
}
}
} }
for (Walk t67645(get(S37_36007, NM(1050), SITE(41778))); t67645.next();) { const Value t67646 = listOf(t67645.now()); Value x_36053 = element(t67646, 0.0); Value u_36054 = element(t67646, 1.0); Value c2_36055 = element(t67646, 2.0); Value w_36056 = element(t67646, 3.0);
{
Value y_36057 = ({ const Value t67647 = S37_36007; ({ const Value t67648[] = {Value(G.P13_3773)}; invoke(t67647, NM(203), SITE(41779), t67648, uint32_t(1)); }); });
if ((std::fabs((num(u_36054) - num(x_36053))) < 0.02)) {
(void)({ const Value t67649[] = {Value(({ Value t67650 = add(m3_36010, x_36053); (num(t67650) - (num(w_36056) / 2.0)); })), ({ Value t67651 = add(m3_36010, x_36053); add(t67651, Value((num(w_36056) / 2.0))); }), Value(({ double t67652 = G.P13_3773; (t67652 - (num(w_36056) / 2.0)); })), Value(({ double t67653 = G.P13_3773; (t67653 + (num(w_36056) / 2.0)); })), Value(0.15), y_36057, c2_36055}; call(box11_36009, undefined, t67649, uint32_t(7)); });
} else {
(void)({ const Value t67654[] = {L5_36005, a2_36008, listed({add(m3_36010, x_36053), Value(G.P13_3773), Value(0.15)}), listed({add(m3_36010, u_36054), Value(G.P13_3773), y_36057}), Value((num(w_36056) / 2.0)), c2_36055}; call(G.strut_3777, undefined, t67654, uint32_t(6)); });
}
if (truthy(get(S37_36007, NM(209), SITE(41780)))) {
(void)({ const Value t67655[] = {Value((({ Value t67656 = add(m3_36010, x_36053); (num(t67656) - (num(w_36056) / 2.0)); }) - 0.02)), add(({ Value t67657 = add(m3_36010, x_36053); add(t67657, Value((num(w_36056) / 2.0))); }), Value(0.02)), Value((({ double t67658 = G.P13_3773; (t67658 - (num(w_36056) / 2.0)); }) - 0.02)), Value((({ double t67659 = G.P13_3773; (t67659 + (num(w_36056) / 2.0)); }) + 0.02)), Value(0.15), element(get(S37_36007, NM(209), SITE(41781)), 1.0), element(get(S37_36007, NM(209), SITE(41782)), 0.0)}; call(box11_36009, undefined, t67655, uint32_t(7)); });
}
}
}
return ({ const Value t67660 = S37_36007; ({ const Value t67661[] = {Value(mid5_36015)}; invoke(t67660, NM(203), SITE(41783), t67661, uint32_t(1)); }); });
}
// free4 112341
bool f4270(Value e_36816, Value s2_36817, Value list5_36553) { 
return !truthy(({ const Value t68988 = list5_36553; ({ const Value t68989[] = {Value(function(w4271, "", 1, {e_36816, s2_36817}, 2))}; invoke(t68988, NM(56), SITE(42437), t68989, uint32_t(1)); }); }));
}
// way4 112524
Value f4297(double i_37008, double k_37009, Value X_36999) { 
Value a2_37010 = element(X_36999, i_37008); Value b_37011 = element(X_36999, k_37009);
if ((!truthy(a2_37010) || !truthy(b_37011))) {
return null;
}
double x_37012 = ({ Value t69202 = element(b_37011, 0.0); (num(t69202) - num(element(a2_37010, 0.0))); }); double z_37013 = ({ Value t69203 = element(b_37011, 2.0); (num(t69203) - num(element(a2_37010, 2.0))); }); double d_37014 = ({ const double t69204 = Jhypot(x_37012, z_37013); truthy(t69204) ? t69204 : 1.0; });
return listed({Value(((-z_37013) / d_37014)), Value((x_37012 / d_37014))});
}
// parkedAt 113109
Value f4348(Value w_37573, Value i_37574) { Globals& G = *now_; 
Value l_37575 = ({ const Value t70002 = G.kept8_3914; ({ const Value t70003[] = {i_37574}; invoke(t70002, NM(197), SITE(42923), t70003, uint32_t(1)); }); });
if (truthy(l_37575)) {
return l_37575;
}
(void)({ const Value t70004 = G.kept8_3914; ({ const Value t70005[] = {i_37574, (l_37575 = Value(array()))}; invoke(t70004, NM(200), SITE(42924), t70005, uint32_t(2)); }); });
if (!equal(get(i_37574, NM(57), SITE(42925)), TX(41))) {
return l_37575;
}
Value land2_37576 = get(get(w_37573, NM(79), SITE(42926)), NM(785), SITE(42927)); Value kinds4_37577 = ({ const Value t70014 = ({ const Value t70013 = ({ const Value t70012 = ({ const Value t70011 = ({ Value t70007; t70007 = ({ const Value t70008 = get(w_37573, NM(79), SITE(42928)); const Value t70009 = get(t70008, NM(385), SITE(42929)); if (t70009.none()) goto L70006; ({ const Value t70010[] = {w_37573, get(i_37574, NM(78), SITE(42930))}; call(t70009, t70008, t70010, uint32_t(2)); }); }); L70006: t70007; }); !truthy(t70011) ? t70011 : get(land2_37576, NM(1818), SITE(42931)); }); truthy(t70012) ? t70012 : get(land2_37576, NM(1512), SITE(42932)); }); truthy(t70013) ? t70013 : listed({listed({TX(2195), Value(2.0)}), listed({TX(2387), Value(2.0)}), listed({TX(2196), Value(2.0)}), listed({TX(2100), Value(1.4)}), listed({TX(2194), Value(1.6)})}); }); ({ const Value t70015[] = {Value(function(w4349, "", 1, {}, 2))}; invoke(t70014, NM(53), SITE(42933), t70015, uint32_t(1)); }); });
double n3_37579 = 0.0; Value last4_37580 = TX(2);
for (Walk t70016(G.BAYS_3902); t70016.next();) { const Value t70017 = listOf(t70016.now()); Value b0_37583 = element(t70017, 0.0); Value b1_37584 = element(t70017, 1.0);
{ Value q2_37585 = b0_37583; double e_37586 = 0.0;
for (; ({ Value t70021 = ({ Value t70020 = q2_37585; add(t70020, Value(G.BAY3_3899)); }); less(t70021, add(b1_37584, Value(0.1)), 2); }); (void)(q2_37585 = ({ Value t70018 = q2_37585; add(t70018, Value(G.BAY3_3899)); })), (e_37586 = (e_37586 + 1.0))) {
{
if ((less(f4350(({ double t70022 = e_37586; (t70022 + (less(b0_37583, Value(0.0), 1) ? 40.0 : 0.0)); }), w_37573, i_37574), Value(0.3), 1) || (n3_37579 > 5.0))) {
continue;
}
Value k_37587 = element(({ const Value t70023[] = {kinds4_37577, f4350(({ double t70024 = (100.0 + e_37586); (t70024 + (n3_37579 * 7.0)); }), w_37573, i_37574)}; call(G.pick2_1124, undefined, t70023, uint32_t(2)); }), 0.0); Value paint4_37588 = ({ Value t70027 = get(land2_37576, NM(297), SITE(42934)); element(t70027, double(i32(({ Value t70026 = f4350(({ double t70025 = (200.0 + e_37586); (t70025 + (n3_37579 * 5.0)); }), w_37573, i_37574); (num(t70026) * num(lengthOf(get(land2_37576, NM(297), SITE(42935)), SITE(42936)))); })) | i32(0.0))); });
if (({ Value t70028 = add(k_37587, paint4_37588); equal(t70028, last4_37580); })) {
continue;
}
(void)(last4_37580 = add(k_37587, paint4_37588));
(n3_37579 = (n3_37579 + 1.0));
(void)({ const Value t70029 = l_37575; ({ const Value t70030[] = {made(SHAPE(669), {k_37587, TX(2), Value(1.0), ({ Value t70032 = ({ Value t70031 = get(i_37574, NM(78), SITE(42937)); add(t70031, q2_37585); }); add(t70032, Value((G.BAY3_3899 / 2.0))); }), Value(21.7), Value((less(f4350((300.0 + n3_37579), w_37573, i_37574), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_37588, TX(2517), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_37579))})}; invoke(t70029, NM(2), SITE(42938), t70030, uint32_t(1)); }); });
}
} }
}
return l_37575;
}
// function 115184
Value w4392(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_37781 = c.fn->held_()[0];  Value q2_37793 = c[0]; 
return Value(less(({ const Value t70748[] = {Value((num(get(q2_37793, NM(203), SITE(43825))) - num(h4_37781)))}; call(G.abs10_3952, undefined, t70748, uint32_t(1)); }), Value(0.5), 0));
}
// function 115251
Value w4416(const Call& c) { (void)c;   const Value r4_37850 = c.fn->held_()[0]; const double g_37862 = num(c.fn->held_()[1]); const Value rise_37857 = c.fn->held_()[2];  Value x_37895 = c[0]; Value y_37896 = c[1]; Value b2_37897 = c[2]; 
return listed({b2_37897, Value((((num(y_37896) - num(get(r4_37850, NM(257), SITE(44048)))) * g_37862) / num(rise_37857)))});
}
// U2 116026
double f4553(Value x_38698, Value c2_38686) { 
return ({ double t72008 = (num(x_38698) - num(get(c2_38686, NM(255), SITE(44905)))); (t72008 / ({ Value t72007 = get(c2_38686, NM(256), SITE(44906)); (num(t72007) - num(get(c2_38686, NM(255), SITE(44907)))); })); });
}
// line10 117625
Value f4674(Value p_39481, Value X_39469, Value k_39473, Value b_39470, Value e_39468) { 
double d_39482 = 0.006; Value w_39483 = listed({Value((num(element(X_39469, 0.0)) * d_39482)), Value(0.0), Value((num(element(X_39469, 2.0)) * d_39482))});
for (Walk t73671(listed({listed({element(k_39473, 0.0), Value((-1.0))}), listed({element(k_39473, 0.0), Value(1.0)}), listed({p_39481, Value(1.0)}), listed({element(k_39473, 0.0), Value((-1.0))}), listed({p_39481, Value(1.0)}), listed({p_39481, Value((-1.0))})})); t73671.next();) { const Value t73672 = listOf(t73671.now()); Value o_39487 = element(t73672, 0.0); Value g_39488 = element(t73672, 1.0);
(void)f4672(f4675(o_39487, g_39488, w_39483), 0.012, 0.012, b_39470, e_39468);
}
return undefined;
}
// at18 121103
Value f4758(Value l_40008, Value y_40009, Value base11_39995, double N9_39999) { Globals& G = *now_; 
Value i_40010 = ({ const Value t74294[] = {Value((num(y_40009) - num(base11_39995))), Value(0.0), Value((N9_39999 - 1.0))}; call(G.clamp4_260, undefined, t74294, uint32_t(3)); }); double a2_40011 = std::floor(num(i_40010));
return ({ const Value t74295[] = {element(l_40008, a2_40011), element(l_40008, Jmin((N9_39999 - 1.0), (a2_40011 + 1.0))), Value((num(i_40010) - a2_40011))}; call(G.mix3_261, undefined, t74295, uint32_t(3)); });
}
// function 121369
Value w4820(const Call& c) { (void)c;   const Value K2_40278 = c.fn->held_()[0]; const Value k_40320 = c.fn->held_()[1];  Value X_40322 = c[0]; 
return Value(((num(add(X_40322, Value((num(get(K2_40278, NM(59), SITE(46604))) / 2.0)))) * 100.0) * num(k_40320)));
}
// function 121625
Value w4857(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_40426 = c.fn->held_()[0]; const Value wideOf4_40438 = c.fn->held_()[1]; const Value form2_40435 = c.fn->held_()[2]; const Value E2_40389 = c.fn->held_()[3];  Value x_40517 = c[0]; Value y_40518 = c[1]; 
Value v_40519 = ({ const Value t75836[] = {y_40518, Value(0.0), Value((num(Lh_40426) - 1.0))}; call(G.clamp4_260, undefined, t75836, uint32_t(3)); }); Value W9_40520 = ({ const Value t75837[] = {element(wideOf4_40438, std::floor(num(v_40519))), element(wideOf4_40438, (std::floor(num(v_40519)) + 1.0)), Value(Jmod(num(v_40519), 1.0))}; call(G.mix3_261, undefined, t75837, uint32_t(3)); }); double a2_40521 = std::fabs(num(x_40517)); double q2_40522 = Jmin(1.0, (a2_40521 / num(W9_40520)));
double h5_40523 = 0.0;
for (Walk t75838(form2_40435); t75838.next();) { Value e_40524 = t75838.now();
{
Value t_40525 = ({ const Value t75839[] = {Value(({ double t75841 = (num(y_40518) - num(get(e_40524, NM(257), SITE(47238)))); (t75841 / ({ Value t75840 = get(e_40524, NM(258), SITE(47239)); (num(t75840) - num(get(e_40524, NM(257), SITE(47240)))); })); }))}; call(G.clamp4_260, undefined, t75839, uint32_t(1)); }); Value m3_40526 = ({ Value t75846 = ({ const Value t75842[] = {get(e_40524, NM(255), SITE(47241)), get(e_40524, NM(256), SITE(47242)), t_40525}; call(G.mix3_261, undefined, t75842, uint32_t(3)); }); add(t75846, Value(({ double t75845 = ({ double t75843 = (2.0 * num(t_40525)); (t75843 * (1.0 - num(t_40525))); }); (t75845 * num(({ const Value t75844 = get(e_40524, NM(1917), SITE(47243)); truthy(t75844) ? t75844 : Value(0.0); }))); }))); }); double b_40527 = (truthy(get(e_40524, NM(54), SITE(47245))) ? ({ double t75847 = std::fabs((a2_40521 - num(m3_40526))); (t75847 / num(get(e_40524, NM(78), SITE(47244)))); }) : 0.0);
(void)(h5_40523 = ({ double t75856 = h5_40523; (t75856 + ({ double t75855 = ({ double t75852 = ({ Value t75849 = get(e_40524, NM(203), SITE(47246)); (num(t75849) * (truthy(get(e_40524, NM(54), SITE(47248))) ? ((b_40527 < 1.0) ? ((1.0 + std::cos((b_40527 * M_PI))) / 2.0) : 0.0) : (1.0 - f4854(Value((({ double t75848 = (a2_40521 - num(m3_40526)); (t75848 / num(get(e_40524, NM(78), SITE(47247)))); }) + 0.5)))))); }); (t75852 * (less(get(e_40524, NM(257), SITE(47251)), Value(0.0), 1) ? f4854(Value(({ double t75851 = (num(y_40518) - num(get(e_40524, NM(257), SITE(47249)))); (t75851 / num(({ const Value t75850 = get(e_40524, NM(1918), SITE(47250)); truthy(t75850) ? t75850 : Value(8.0); }))); }))) : 1.0)); }); (t75855 * f4854(Value(({ double t75854 = (num(get(e_40524, NM(258), SITE(47252))) - num(y_40518)); (t75854 / num(({ const Value t75853 = get(e_40524, NM(247), SITE(47253)); truthy(t75853) ? t75853 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t75860 = ({ double t75858 = h5_40523; (t75858 * num(({ const Value t75857[] = {Value(((num(W9_40520) - a2_40521) / 5.0))}; call(G.clamp4_260, undefined, t75857, uint32_t(1)); }))); }); (t75860 + (num(({ const Value t75859 = get(get(E2_40389, NM(1359), SITE(47254)), NM(1919), SITE(47255)); !t75859.none() ? t75859 : Value(2.4); })) * (1.0 - (q2_40522 * q2_40522)))); }));
}
// lid7 121679
Value f4863(double z_40582, Value E2_40389, Value Ol_40412, Value len3_40404) { Globals& G = *now_; 
return (truthy(({ const Value t75878 = get(E2_40389, NM(1207), SITE(47261)); !truthy(t75878) ? t75878 : Value(less(Value(z_40582), element(({ const Value t75876 = get(E2_40389, NM(1207), SITE(47262)); ({ const Value t75877[] = {Value((-1.0))}; invoke(t75876, NM(54), SITE(47263), t75877, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t75875[] = {get(E2_40389, NM(1207), SITE(47260)), Value(z_40582)}; call(G.line4_4187, undefined, t75875, uint32_t(2)); }) : f4852(Value(z_40582), Ol_40412, len3_40404));
}
// function 121792
Value w4885(const Call& c) { (void)c;   const double g_40738 = num(c.fn->held_()[0]);  Value t_40739 = c[0]; 
return Value(((-num(t_40739)) / g_40738));
}
// P15 122184
Value f4973(double t_41234, double f3_41235, Value zz_41236, double X_41225, double N9_41224, Value r_41219, Value y_41218, Value ry_41220) { 
return listed({Value((X_41225 + ((std::cos((((t_41234 / N9_41224) * 2.0) * M_PI)) * num(r_41219)) * f3_41235))), add(y_41218, Value(((std::sin((((t_41234 / N9_41224) * 2.0) * M_PI)) * num(ry_41220)) * f3_41235))), zz_41236});
}
// function 125198
Value w5065(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_41635 = c.fn->held_()[0];   
(void)({ const Value t77111 = P15_41635; ({ const Value t77112[] = {({ const Value t77113[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx3_4223, undefined, t77113, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t77111, NM(202), SITE(47804), t77112, uint32_t(2)); }); });
return undefined;
}
// put7 140804
Value f5117(double X2_41953, double z2_41954, Value o_41955, Value side8_41933, Value w_41916, Value out10_41921, double id_41949, double dir_41945) { Globals& G = *now_; 
double near14_41956 = (less(side8_41933, Value(0.0), 0) ? (z2_41954 - 30.0) : (((30.0 - num(({ const Value t77835[] = {({ const Value t77836 = w_41916; ({ const Value t77837[] = {Value(X2_41953)}; invoke(t77836, NM(147), SITE(48169), t77837, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t77835, uint32_t(1)); }))) + z2_41954) - 35.6));
(void)({ const Value t77838 = out10_41921; ({ const Value t77839[] = {({ Obj* t77840 = object(7); t77840->put(NM(114), Value(X2_41953)); t77840->put(NM(115), side8_41933); t77840->put(NM(139), Value(z2_41954)); t77840->put(NM(143), Value((num(side8_41933) * near14_41956))); t77840->put(NM(141), Value(id_41949)); t77840->put(NM(145), Value(dir_41945)); copyInto(t77840, o_41955); Value{t77840}; })}; invoke(t77838, NM(2), SITE(48170), t77839, uint32_t(1)); }); });
return undefined;
}
// inset 144440
Value f5162(Value a2_42394, Value e_42395) { 
if (!truthy(e_42395)) {
return a2_42394;
}
Value n3_42396 = lengthOf(a2_42394, SITE(48874));
return ({ const Value t78764 = a2_42394; ({ const Value t78765[] = {Value(function(w5163, "", 2, {a2_42394, n3_42396, e_42395}, 2))}; invoke(t78764, NM(16), SITE(48875), t78765, uint32_t(1)); }); });
}
// col 146506
Value f5175(Value c2_42460, double a2_42461, Value q2_42441) { if (missing(a2_42461)) a2_42461 = 1.0; 
return glue({TX(94), ({ const Value t79009 = ({ const Value t79007 = q2_42441; ({ const Value t79008[] = {c2_42460}; invoke(t79007, NM(313), SITE(49029), t79008, uint32_t(1)); }); }); ({ const Value t79010[] = {Value(function(w5176, "", 1, {}, 2))}; invoke(t79009, NM(16), SITE(49030), t79010, uint32_t(1)); }); }), TX(1), Value(a2_42461), TX(22)});
}
// fun 151316
bool f5224(Value c2_42880) { Globals& G = *now_; 
return ({ Value t79793 = ({ const Value t79792[] = {c2_42880}; call(G.headOf2_4967, undefined, t79792, uint32_t(1)); }); equal(t79793, G.FUN_4965); });
}
Value w5224(const Call& c) { (void)c;  return Value(f5224(c[0])); }
// function 156317
Value w5280(const Call& c) { (void)c;   const Value x_43124 = c.fn->held_()[0];  Value l2_43140 = c[0]; 
return get(({ const Value t80254 = x_43124; ({ const Value t80255[] = {l2_43140}; invoke(t80254, NM(28), SITE(49786), t80255, uint32_t(1)); }); }), NM(29), SITE(49787));
}
// real2 163178
Value w5343(const Call& c) { Globals& G = *now_; (void)c;     Value lists_43510 = restArgs(c, 0); 
if (G.REAL2_5313) {
{
for (Walk t80903(({ const Value t80904 = lists_43510; invoke(t80904, NM(582), SITE(50348), nullptr, uint32_t(0)); })); t80903.next();) { Value c2_43511 = t80903.now();
if (truthy(({ Value t80905 = G.NAMES12_5314; element(t80905, get(c2_43511, NM(141), SITE(50349))); }))) {
{
for (Walk t80906(listed({get(c2_43511, NM(508), SITE(50350)), get(c2_43511, NM(1230), SITE(50351))})); t80906.next();) { Value v_43512 = t80906.now();
if (truthy(v_43512)) {
(void)({ const Value t80908 = ({ Value t80907 = G.NAMES12_5314; element(t80907, get(c2_43511, NM(141), SITE(50352))); }); set(v_43512, NM(65), t80908, SITE(50353)); t80908; });
}
}
}
}
}
}
}
return undefined;
}
// function 164693
Value w5367(const Call& c) { (void)c;   const Value x_43833 = c.fn->held_()[0];  Value y_43834 = c[0]; 
return Value(({ Value t81260 = get(y_43834, NM(202), SITE(50694)); equal(t81260, get(x_43833, NM(202), SITE(50695))); }));
}
// function 165084
Value w5400(const Call& c) { (void)c;   const Value s2_43920 = c.fn->held_()[0];  Value k_43939 = c[0]; 
return Value((!truthy(element(f5420(s2_43920), k_43939)) && f5421(s2_43920, k_43939)));
}
// idle 164918
Value w5463(const Call& c) { (void)c;   const Value free4_43779 = c.fn->held_()[0]; Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_43750 = c.fn->held_()[2]; Box* ready7_43755 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_43809 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_43746 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_44109 = c[0]; Value id_44110 = c[1]; 
(void)({ const Value t82085[] = {s2_44109}; call(free4_43779, undefined, t82085, uint32_t(1)); });
Value c2_44111 = ({ const Value t82086[] = {s2_44109, id_44110}; call(own9_43754->v, undefined, t82086, uint32_t(2)); });
(void)({ const Value t82087[] = {({ const Value t82092 = ({ Value t82089; t82089 = ({ const Value t82090 = c2_44111; if (t82090.none()) goto L82088; get(t82090, NM(2105), SITE(51543)); }); L82088: t82089; }); !truthy(t82092) ? t82092 : ({ const Value t82091[] = {s2_44109, c2_44111}; call(ready7_43755->v, undefined, t82091, uint32_t(2)); }); }), TX(3182)}; call(need3_43750, undefined, t82087, uint32_t(2)); });
(void)f5378(s2_44109, c2_44111, TX(3141), stamp3_43753, note2_43746);
return undefined;
}
// theirRun 166976
Value w5601(const Call& c) { Globals& G = *now_; (void)c;     Value s2_44590 = c[0]; Value id_44591 = c[1]; Value dist_44592 = c[2]; Value t83212 = c[3]; if (t83212.undef()) t83212 = Value(object()); const Value t83213 = t83212; needObject(t83213); Value t83214 = get(t83213, NM(2253), SITE(52647)); if (t83214.undef()) t83214 = Value(true); Value bracket_44593 = t83214; Value t83215 = get(t83213, NM(2257), SITE(52648)); if (t83215.undef()) t83215 = Value(false); Value vsYou_44594 = t83215; Value t83216 = get(t83213, NM(1545), SITE(52649)); if (t83216.undef()) t83216 = Value(1.0); Value field5_44595 = t83216; 
Value p_44596 = ({ const Value t83217[] = {s2_44590, id_44591}; call(G.person5_5571, undefined, t83217, uint32_t(2)); }); Value m3_44597 = (truthy(({ const Value t83219 = vsYou_44594; !truthy(t83219) ? t83219 : ({ const Value t83218[] = {id_44591}; call(G.isRival_5570, undefined, t83218, uint32_t(1)); }); })) ? element(get(s2_44590, NM(2125), SITE(52650)), id_44591) : null); Value hot3_44598 = (truthy(m3_44597) ? ({ const Value t83220[] = {get(m3_44597, NM(362), SITE(52651)), Value((-3.0)), Value(3.0)}; call(G.clamp39_5448, undefined, t83220, uint32_t(3)); }) : Value(0.0)); double base11_44599 = ({ double t83227 = ({ double t83225 = (({ Value t83222 = element(get(({ Value t83221 = G.T5_5468; element(t83221, get(p_44596, NM(141), SITE(52652))); }), NM(1989), SITE(52653)), dist_44592); (num(t83222) * num(get(p_44596, NM(742), SITE(52654)))); }) * num(field5_44595)); (t83225 * num(({ const Value t83223[] = {get(p_44596, NM(141), SITE(52655)), dist_44592, ({ const Value t83224[] = {get(s2_44590, NM(2200), SITE(52656))}; call(G.groundOf_5553, undefined, t83224, uint32_t(1)); })}; call(G.over21_5552, undefined, t83223, uint32_t(3)); }))); }); (t83227 * num(({ const Value t83226[] = {s2_44590, get(s2_44590, NM(2200), SITE(52657)), get(p_44596, NM(141), SITE(52658)), dist_44592}; call(G.flatK_5558, undefined, t83226, uint32_t(4)); }))); }); double scale_44600 = std::sqrt((num(element(get(({ Value t83228 = G.T5_5468; element(t83228, get(p_44596, NM(141), SITE(52659))); }), NM(1989), SITE(52660)), dist_44592)) / 13.5));
double rt_44601 = ({ double t83234 = ({ Value t83231 = ({ Value t83230 = get(p_44596, NM(1578), SITE(52661)); add(t83230, ({ Value t83229 = G.LEVELHAND_5504; element(t83229, get(s2_44590, NM(465), SITE(52662))); })); }); (num(t83231) - (0.006 * num(hot3_44598))); }); (t83234 + ({ double t83233 = (num(get(p_44596, NM(2248), SITE(52663))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_44598))))); (t83233 * num(({ const Value t83232[] = {s2_44590}; call(G.bell4_5456, undefined, t83232, uint32_t(1)); }))); })); });
Value et_44602 = Value(({ double t83238 = (base11_44599 + ({ double t83236 = (num(get(p_44596, NM(217), SITE(52664))) * scale_44600); (t83236 * num(({ const Value t83235[] = {s2_44590}; call(G.bell4_5456, undefined, t83235, uint32_t(1)); }))); })); (t83238 + (std::fabs(num(({ const Value t83237[] = {s2_44590}; call(G.bell4_5456, undefined, t83237, uint32_t(1)); }))) * 0.01)); })); Value dial_44603 = ({ const Value t83239[] = {({ Value t83241 = add(Value(base11_44599), get(p_44596, NM(581), SITE(52665))); add(t83241, Value((truthy(({ const Value t83240[] = {s2_44590, Value(0.5)}; call(G.hit_5459, undefined, t83240, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_5449, undefined, t83239, uint32_t(1)); });
if (truthy(({ const Value t83242[] = {s2_44590, Value(0.012)}; call(G.hit_5459, undefined, t83242, uint32_t(2)); }))) {
return made(SHAPE(885), {({ const Value t83243[] = {Value(rt_44601)}; call(G.r3_5450, undefined, t83243, uint32_t(1)); }), null, dial_44603});
}
if (truthy(({ const Value t83248 = ({ const Value t83244 = bracket_44593; !truthy(t83244) ? t83244 : Value(less(et_44602, dial_44603, 0)); }); !truthy(t83248) ? t83248 : ({ const Value t83245[] = {s2_44590, ({ const Value t83247 = get(p_44596, NM(839), SITE(52666)); !t83247.none() ? t83247 : Value((truthy(({ const Value t83246[] = {id_44591}; call(G.isRival_5570, undefined, t83246, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_5459, undefined, t83245, uint32_t(2)); }); }))) {
(void)(et_44602 = add(dial_44603, ({ const Value t83249[] = {s2_44590, Value(0.0), Value(0.025)}; call(G.between5_5458, undefined, t83249, uint32_t(3)); })));
}
return made(SHAPE(885), {({ const Value t83250[] = {Value(rt_44601)}; call(G.r3_5450, undefined, t83250, uint32_t(1)); }), ({ const Value t83251[] = {et_44602}; call(G.r3_5450, undefined, t83251, uint32_t(1)); }), dial_44603});
}
// function 167422
Value w5666(const Call& c) { (void)c;   const Value n3_44800 = c.fn->held_()[0];  Value x_44801 = c[0]; 
return Value(equal(get(x_44801, NM(1612), SITE(53243)), n3_44800));
}
// winter2 169343
Value f5768(Value s2_45207, Value k_45208) { Globals& G = *now_; 
Value w_45209 = element(made(SHAPE(947), {Value(function(w5769, "work", 0, {s2_45207}, 2)), Value(function(w5770, "build", 0, {s2_45207}, 2)), Value(function(w5773, "south", 0, {s2_45207}, 2))}), k_45208);
(void)({ const Value t85723[] = {w_45209, TX(3874)}; call(G.need2_5639, undefined, t85723, uint32_t(2)); });
(void)call(w_45209, undefined, nullptr, uint32_t(0));
(void)({ const Value t85724 = null; set(s2_45207, NM(520), t85724, SITE(55113)); t85724; });
({ const Value t85725 = s2_45207; const Value t85727 = get(t85725, NM(438), SITE(55114)); const double t85728 = (num(t85727) + 1.0); set(t85725, NM(438), Value(t85728), SITE(55115)); t85728; });
(void)({ const double t85729 = 1.0; set(s2_45207, NM(2079), Value(t85729), SITE(55116)); t85729; });
(void)({ const Value t85730 = Value(object()); set(s2_45207, NM(2123), t85730, SITE(55117)); t85730; });
(void)({ const Value t85733 = ({ const Value t85731 = global(NM(51), SITE(55118)); ({ const Value t85732[] = {G.CLASSES_5499}; invoke(t85731, NM(479), SITE(55119), t85732, uint32_t(1)); }); }); ({ const Value t85734[] = {Value(function(w5775, "", 1, {s2_45207}, 2))}; invoke(t85733, NM(21), SITE(55120), t85734, uint32_t(1)); }); });
for (Keys t85735(get(s2_45207, NM(2125), SITE(55121))); t85735.next();) { Value id_45223 = t85735.now();
{
Value m3_45224 = element(get(s2_45207, NM(2125), SITE(55122)), id_45223);
(void)({ const Value t85736 = get(element(G.RIVALS_5516, id_45223), NM(2193), SITE(55123)); set(m3_45224, NM(2193), t85736, SITE(55124)); t85736; });
(void)({ const double t85737 = 0.0; set(m3_45224, NM(590), Value(t85737), SITE(55125)); t85737; });
(void)({ const double t85738 = 0.0; set(m3_45224, NM(2246), Value(t85738), SITE(55126)); t85738; });
(void)({ const double t85739 = 0.0; set(m3_45224, NM(2339), Value(t85739), SITE(55127)); t85739; });
(void)({ const double t85740 = Jmax(0.0, (num(get(m3_45224, NM(2244), SITE(55128))) - 1.0)); set(m3_45224, NM(2244), Value(t85740), SITE(55129)); t85740; });
}
}
(void)({ const double t85741 = Jmax(0.0, (num(get(s2_45207, NM(2232), SITE(55130))) - 1.0)); set(s2_45207, NM(2232), Value(t85741), SITE(55131)); t85741; });
(void)({ const double t85742 = 0.0; set(s2_45207, NM(2233), Value(t85742), SITE(55132)); t85742; });
(void)({ const Value t85743 = Value(array()); set(s2_45207, NM(2104), t85743, SITE(55133)); t85743; });
(void)({ const Value t85744 = Value(array()); set(s2_45207, NM(2103), t85744, SITE(55134)); t85744; });
(void)({ const double t85745 = 0.0; set(s2_45207, NM(2238), Value(t85745), SITE(55135)); t85745; });
for (Walk t85746(get(s2_45207, NM(1503), SITE(55136))); t85746.next();) { Value c2_45225 = t85746.now();
{
(void)({ const double t85747 = 0.0; set(c2_45225, NM(590), Value(t85747), SITE(55137)); t85747; });
(void)({ const Value t85748 = null; set(c2_45225, NM(2056), t85748, SITE(55138)); t85748; });
(void)eraseName(c2_45225, NM(2282));
if (truthy(({ const Value t85749 = get(c2_45225, NM(2092), SITE(55139)); !truthy(t85749) ? t85749 : Value(!equal(get(get(c2_45225, NM(2092), SITE(55140)), NM(116), SITE(55141)), TX(2982))); }))) {
(void)({ Value t85751 = get(c2_45225, NM(2092), SITE(55144)); ({ const double t85750 = Jmax(1.0, num(get(get(c2_45225, NM(2092), SITE(55142)), NM(12), SITE(55143)))); set(t85751, NM(12), Value(t85750), SITE(55145)); t85750; }); });
}
}
}
for (Walk t85752(({ const Value t85753 = global(NM(51), SITE(55146)); ({ const Value t85754[] = {get(s2_45207, NM(2102), SITE(55147))}; invoke(t85753, NM(479), SITE(55148), t85754, uint32_t(1)); }); })); t85752.next();) { Value x_45226 = t85752.now();
if (truthy(({ const Value t85757 = ({ const Value t85755 = x_45226; ({ const Value t85756[] = {TX(3021)}; invoke(t85755, NM(380), SITE(55149), t85756, uint32_t(1)); }); }); !truthy(t85757) ? t85757 : Value(!equal(x_45226, TX(3875))); }))) {
(void)eraseAt(get(s2_45207, NM(2102), SITE(55150)), x_45226);
}
}
(void)f5648(s2_45207);
(void)({ const Value t85758[] = {s2_45207, glue({TX(3876), get(s2_45207, NM(438), SITE(55151)), TX(3001), ({ const Value t85759[] = {s2_45207, TX(2837), listed({TX(3877), TX(3878), TX(3879)})}; call(G.say3_5461, undefined, t85759, uint32_t(3)); })})}; call(G.note_5529, undefined, t85758, uint32_t(2)); });
return undefined;
}
// function 169488
Value w5786(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45242 = c.fn->held_()[0];  Value c2_45260 = c[0]; 
return ({ const Value t86027[] = {s2_45242, c2_45260}; call(G.ready6_5564, undefined, t86027, uint32_t(2)); });
}
// view 174975
Value w6227(const Call& c) { (void)c;   const double mid5_46694 = num(c.fn->held_()[0]); const Value f3_46693 = c.fn->held_()[1];  Value t_46695 = c[0]; 
return ((less(t_46695, Value(4.3), 0) || less(t_46695, Value(8.2), 1)) ? listed({Value(mid5_46694), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_46693, NM(7), SITE(57550))) - 0.2)), Value(0.62), Value(3.0)}));
}
// function 175163
Value w6300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_46912 = c[0]; 
return ({ const Value t90126[] = {p2_46912, Value(0.44)}; call(G.sack_1970, undefined, t90126, uint32_t(2)); });
}
// function 175188
Value w6307(const Call& c) { (void)c;   const Value P15_46919 = c.fn->held_()[0];  Value m3_46936 = c[0]; 
return ({ const Value t90173 = ({ const Value t90171 = m3_46936; !truthy(t90171) ? t90171 : Value(({ Value t90170 = get(m3_46936, NM(7), SITE(57842)); less(t90170, Value((num(get(P15_46919, NM(12), SITE(57843))) - 0.5)), 1); })); }); !truthy(t90173) ? t90173 : Value(({ Value t90172 = get(m3_46936, NM(7), SITE(57844)); less(t90172, add(get(P15_46919, NM(327), SITE(57845)), Value(0.4)), 0); })); });
}
// function 175594
Value w6384(const Call& c) { (void)c;   const double R5_47253 = num(c.fn->held_()[0]);  Value p2_47265 = c[0]; 
return ({ const Value t90816 = p2_47265; ({ const Value t90817[] = {Value(0.0), Value(R5_47253), Value(0.4)}; invoke(t90816, NM(341), SITE(58244), t90817, uint32_t(3)); }); });
}
// function 175693
Value w6411(const Call& c) { (void)c;   const Value h4_47347 = c.fn->held_()[0]; const Value i_47343 = c.fn->held_()[1]; const double swing3_47348 = num(c.fn->held_()[2]); const Value c2_47338 = c.fn->held_()[3];  Value p_47350 = c[0]; 
return ({ const Value t90952 = h4_47347; ({ const Value t90953[] = {p_47350, i_47343, made(SHAPE(1000), {Value(swing3_47348), ({ const bool t90954 = equal(get(c2_47338, NM(731), SITE(58317)), TX(3121)); !t90954 ? Value(t90954) : Value(0.0); })})}; invoke(t90952, NM(334), SITE(58318), t90953, uint32_t(3)); }); });
}
// function 175712
Value w6418(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh5_47368 = truthy(c.fn->held_()[0]);  Value p2_47375 = c[0]; 
return ({ const Value t90984[] = {p2_47375, made(SHAPE(976), {Value(fresh5_47368)})}; call(G.clutch_1909, undefined, t90984, uint32_t(2)); });
}
// fx 175792
Value w6440(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_47443 = c.fn->held_()[0]; const double wx_47439 = num(c.fn->held_()[1]); const double wy_47440 = num(c.fn->held_()[2]); const Value t_47442 = c.fn->held_()[3];  Value x_47446 = c[0]; Value V5_47447 = c[1]; Value X_47448 = c[2]; 
if (truthy(arc2_47443)) {
(void)({ const Value t91114[] = {x_47446, ({ const Value t91115[] = {Value(wx_47439)}; call(X_47448, undefined, t91115, uint32_t(1)); }), Value(({ Value t91116 = get(V5_47447, NM(8), SITE(58397)); (num(t91116) - (wy_47440 * num(get(V5_47447, NM(164), SITE(58398))))); })), get(V5_47447, NM(164), SITE(58399)), t_47442, Value(22.0), Value(0.7)}; call(G.sparks2_5758, undefined, t91114, uint32_t(7)); });
}
return undefined;
}
// DAWN 184339
Value f6613(double go4_48212) { 
return made(SHAPE(1167), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_48212 == 1.0) ? listed({listed({Value(0.3), TX(1487), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4995), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4995), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4996), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4997), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6614, "back", 3, {}, 2)), Value(function(w6615, "live", 3, {Value(go4_48212)}, 2))});
}
// clamp 155
Value w6777(const Call& c) { (void)c;     Value x_48676 = c[0]; Value t94932 = c[1]; if (t94932.undef()) t94932 = Value(0.0); Value a2_48677 = t94932; Value t94933 = c[2]; if (t94933.undef()) t94933 = Value(1.0); Value b_48678 = t94933; 
return (less(x_48676, a2_48677, 0) ? a2_48677 : (less(x_48676, b_48678, 1) ? b_48678 : x_48676));
}
// glare 826
Value w6862(const Call& c) { Globals& G = *now_; (void)c;     Value mic_48961 = c[0]; Value ride6_48962 = c[1]; 
(void)({ Value t95716 = G.HUD_70; ({ const Value t95715 = (truthy(({ const bool t95714 = equal(mic_48961, Value(1.0)); !t95714 ? Value(t95714) : ({ Value t95712; t95712 = ({ const Value t95713 = ride6_48962; if (t95713.none()) goto L95711; get(t95713, NM(2585), SITE(62846)); }); L95711: t95712; }); })) ? ({ const Value t95709[] = {Value(((num(({ const Value t95710 = get(ride6_48962, NM(1185), SITE(62845)); truthy(t95710) ? t95710 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t95709, uint32_t(1)); }) : Value(0.0)); set(t95716, NM(1407), t95715, SITE(62847)); t95715; }); });
return undefined;
}
// function 951
Value w6886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_49049 = c[0]; Value b_49050 = c[1]; 
return Value(({ Value t95924 = ({ const Value t95920 = self; ({ const Value t95921[] = {a2_49049}; invoke(t95920, NM(54), SITE(62996), t95921, uint32_t(1)); }); }); (num(t95924) - num(({ const Value t95922 = self; ({ const Value t95923[] = {b_49050}; invoke(t95922, NM(54), SITE(62997), t95923, uint32_t(1)); }); }))); }));
}
// live 3019
Value w7088(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_49430 = c.fn->held_()[0]; const Value water5_49431 = c.fn->held_()[1]; const Value oilP2_49429 = c.fn->held_()[2]; const Value clamp63_49428 = c.fn->held_()[3]; const Value press3_49433 = c.fn->held_()[4]; const Value fuel2_49432 = c.fn->held_()[5]; const Value clk2_49426 = c.fn->held_()[6]; const Value SANS3_49440 = c.fn->held_()[7]; const Value SOFT10_49444 = c.fn->held_()[8]; const Value TOP16_49448 = c.fn->held_()[9]; const Value bodyOf3_49438 = c.fn->held_()[10]; const Value U2_49437 = c.fn->held_()[11];  Value p_50342 = c[0]; Value S37_50343 = c[1]; Value D10_50344 = c[2]; Value v_50345 = c[3]; 
Value t_50346 = get(v_50345, NM(153), SITE(65102)); Value N9_50347 = TX(5951); Value hub2_50348 = TX(576);
(void)({ const Value t99008 = listed({({ const Value t99002[] = {t_50346}; call(oilT2_49430, undefined, t99002, uint32_t(1)); }), ({ const Value t99003[] = {t_50346}; call(water5_49431, undefined, t99003, uint32_t(1)); }), ({ const Value t99004[] = {t_50346}; call(oilP2_49429, undefined, t99004, uint32_t(1)); }), ({ const Value t99005[] = {({ const Value t99006[] = {t_50346, D10_50344}; call(press3_49433, undefined, t99006, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp63_49428, undefined, t99005, uint32_t(3)); }), ({ const Value t99007[] = {t_50346, D10_50344}; call(fuel2_49432, undefined, t99007, uint32_t(2)); })}); ({ const Value t99009[] = {Value(function(w7089, "", 2, {p_50342, clk2_49426, clamp63_49428, N9_50347, hub2_50348, self}, 2))}; invoke(t99008, NM(21), SITE(65103), t99009, uint32_t(1)); }); });
(void)({ const Value t99015 = listed({listed({TX(5767), ({ const Value t99010 = get(v_50345, NM(132), SITE(65104)); !truthy(t99010) ? t99010 : Value(!truthy(get(t_50346, NM(2498), SITE(65105)))); })}), listed({TX(5767), ({ const Value t99013 = ({ const Value t99011 = get(v_50345, NM(132), SITE(65106)); !truthy(t99011) ? t99011 : get(t_50346, NM(2498), SITE(65107)); }); !truthy(t99013) ? t99013 : Value(less(({ const Value t99012 = get(t_50346, NM(2650), SITE(65108)); truthy(t99012) ? t99012 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t99014 = get(v_50345, NM(132), SITE(65109)); !truthy(t99014) ? t99014 : Value(!!truthy(get(t_50346, NM(2651), SITE(65110)))); })}), listed({TX(5767), Value(!!truthy(get(t_50346, NM(1508), SITE(65111))))})}); ({ const Value t99016[] = {Value(function(w7090, "", 2, {p_50342}, 2))}; invoke(t99015, NM(21), SITE(65112), t99016, uint32_t(1)); }); });
(void)f6961(p_50342, get(v_50345, NM(1072), SITE(65113)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT10_49444);
(void)({ const Value t99017 = p_50342; ({ const Value t99018[] = {get(v_50345, NM(38), SITE(65114)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t99019 = v_50345; ({ const Value t99020[] = {TX(5706), TX(5892)}; invoke(t99019, NM(269), SITE(65115), t99020, uint32_t(2)); }); }), ({ Obj* t99021 = object(2); copyInto(t99021, SANS3_49440); t99021->put(NM(1912), Value(15.0)); Value{t99021}; })}; invoke(t99017, NM(2687), SITE(65116), t99018, uint32_t(6)); }); });
for (Walk t99022(listed({listed({Value((-58.0)), ({ const Value t99024[] = {Value(((-125.0) + (250.0 * num(f6966(v_50345, f6962(D10_50344, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t99024, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t99025 = p_50342; ({ const Value t99026[] = {S37_50343, get(v_50345, NM(0), SITE(65117))}; invoke(t99025, NM(1497), SITE(65118), t99026, uint32_t(2)); }); })})})); t99022.next();) { const Value t99023 = listOf(t99022.now()); Value X_50360 = element(t99023, 0.0); Value w_50361 = element(t99023, 1.0);
{
(void)({ const Value t99027 = p_50342; ({ const Value t99028[] = {X_50360, Value(4.0), w_50361, TX(5471), Value(51.0), Value(2.8), N9_50347, Value(0.0)}; invoke(t99027, NM(1508), SITE(65119), t99028, uint32_t(8)); }); });
(void)({ const Value t99029 = p_50342; ({ const Value t99030[] = {X_50360, Value(4.0), Value(9.6), hub2_50348}; invoke(t99029, NM(262), SITE(65120), t99030, uint32_t(4)); }); });
(void)({ const Value t99031 = p_50342; ({ const Value t99032[] = {X_50360, Value(4.0), Value(9.6), Value(0.9), TX(5952)}; invoke(t99031, NM(48), SITE(65121), t99032, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3398
Value w7126(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4];  Value p_50595 = c[0]; Value S37_50596 = c[1]; Value D10_50597 = c[2]; 
Value W9_50598 = TX(6019); Value st6_50599 = made(SHAPE(1232), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t99586 = p_50595; ({ const Value t99587[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t99588 = p_50595; ({ const Value t99589[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5873), TX(5891), TX(6020)}; invoke(t99588, NM(658), SITE(65431), t99589, uint32_t(7)); }); }), TX(5929), Value(1.4)}; invoke(t99586, NM(307), SITE(65432), t99587, uint32_t(5)); }); });
(void)({ const Value t99590 = p_50595; ({ const Value t99591[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5461), TX(5451), Value(1.4)}; invoke(t99590, NM(113), SITE(65433), t99591, uint32_t(8)); }); });
(void)({ const Value t99592 = p_50595; ({ const Value t99593[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5453), TX(495)}; invoke(t99592, NM(113), SITE(65434), t99593, uint32_t(7)); }); });
for (Walk t99594(listed({Value((-106.0)), Value(106.0)})); t99594.next();) { Value x_50600 = t99594.now();
(void)({ const Value t99595 = p_50595; ({ const Value t99596[] = {TX(6021), Value(1.0), x_50600, Value((-74.0)), x_50600, Value(64.0)}; invoke(t99595, NM(49), SITE(65435), t99596, uint32_t(6)); }); });
}
(void)({ const Value t99597 = p_50595; ({ const Value t99598[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(737), TX(5812), Value(0.9)}; invoke(t99597, NM(113), SITE(65436), t99598, uint32_t(8)); }); });
(void)({ const Value t99599[] = {p_50595, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t99600 = get(get(D10_50597, NM(1099), SITE(65437)), NM(2489), SITE(65438)); truthy(t99600) ? t99600 : Value(0.0); }), Value(215.0), 1) ? f6962(D10_50597, TOP16_49448, bodyOf3_49438) : Value(220.0)), made(SHAPE(1296), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st6_50599, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_49456, undefined, t99599, uint32_t(6)); });
(void)({ const Value t99601 = p_50595; ({ const Value t99602[] = {get(U2_49437, NM(146), SITE(65439)), Value((-58.0)), Value(40.0), Value(7.4), W9_50598}; invoke(t99601, NM(109), SITE(65440), t99602, uint32_t(5)); }); });
(void)({ const Value t99603 = p_50595; ({ const Value t99604[] = {S37_50596, Value(52.0), made(SHAPE(1258), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_50598, W9_50598, W9_50598}), TX(5802)})}; invoke(t99603, NM(2688), SITE(65441), t99604, uint32_t(3)); }); });
(void)({ const Value t99605 = p_50595; ({ const Value t99606[] = {S37_50596, get(S37_50596, NM(24), SITE(65442)), get(S37_50596, NM(251), SITE(65443)), Value(50.5), Value(3.4), TX(6022)}; invoke(t99605, NM(1074), SITE(65444), t99606, uint32_t(6)); }); });
(void)({ const Value t99607 = p_50595; ({ const Value t99608[] = {S37_50596, Value(37.0), Value(9.4), W9_50598, made(SHAPE(1259), {st6_50599, TX(6023)})}; invoke(t99607, NM(2689), SITE(65445), t99608, uint32_t(5)); }); });
(void)({ const Value t99609 = p_50595; ({ const Value t99610[] = {add(TX(5562), get(S37_50596, NM(2690), SITE(65446))), Value(62.0), Value(40.0), Value(7.4), W9_50598}; invoke(t99609, NM(109), SITE(65447), t99610, uint32_t(5)); }); });
(void)({ const Value t99611 = get(self, NM(1216), SITE(65448)); ({ const Value t99612[] = {Value(function(w7127, "", 2, {clk2_49426, p_50595, W9_50598}, 2))}; invoke(t99611, NM(21), SITE(65449), t99612, uint32_t(1)); }); });
(void)({ const Value t99613 = p_50595; ({ const Value t99614[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4385)}; invoke(t99613, NM(113), SITE(65450), t99614, uint32_t(6)); }); });
(void)({ const Value t99615 = p_50595; ({ const Value t99616[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(6024)}; invoke(t99615, NM(245), SITE(65451), t99616, uint32_t(5)); }); });
return undefined;
}
// pos 6655
Value w7405(const Call& c) { Globals& G = *now_; (void)c;     Value S37_52057 = c[0]; Value r_52058 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t103439[] = {Value((num(r_52058) / num(get(S37_52057, NM(251), SITE(67926)))))}; call(G.clamp2_132, undefined, t103439, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// ink 7105
Value w7443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52288 = c[0]; Value D10_52289 = c[1]; Value S37_52290 = c[2]; Value L5_52291 = c[3]; Value n3_52292 = c[4]; Value f3_52293 = c[5]; Value face7_52294 = c[6]; 
Value s2_52295 = get(self, NM(78), SITE(68569)); Value b_52296 = ({ const Value t104080 = self; Value t104079 = get(t104080, NM(225), SITE(68570)); if (!truthy(t104079)) { t104079 = ({ const Value t104081 = global(NM(5), SITE(68572)); ({ const Value t104082[] = {TX(19)}; invoke(t104081, NM(41), SITE(68573), t104082, uint32_t(1)); }); }); set(t104080, NM(225), t104079, SITE(68571)); } t104079; });
if (!truthy(get(self, NM(2723), SITE(68574)))) {
{
(void)({ const bool t104083 = true; set(self, NM(2723), Value(t104083), SITE(68575)); t104083; });
(void)({ const Value t104084 = get(get(s2_52295, NM(350), SITE(68576)), NM(29), SITE(68577)); set(b_52296, NM(29), t104084, SITE(68578)); t104084; });
(void)({ const Value t104085 = get(get(s2_52295, NM(350), SITE(68579)), NM(42), SITE(68580)); set(b_52296, NM(42), t104085, SITE(68581)); t104085; });
Value c2_52297 = ({ const Value t104086 = b_52296; ({ const Value t104087[] = {TX(20)}; invoke(t104086, NM(43), SITE(68582), t104087, uint32_t(1)); }); });
(void)({ const Value t104088 = c2_52297; invoke(t104088, NM(35), SITE(68583), nullptr, uint32_t(0)); });
(void)({ const Value t104089 = c2_52297; ({ const Value t104090[] = {get(s2_52295, NM(248), SITE(68584)), Value(0.0), Value(0.0), get(s2_52295, NM(248), SITE(68585)), Value(0.0), Value(0.0)}; invoke(t104089, NM(577), SITE(68586), t104090, uint32_t(6)); }); });
(void)({ const Value t104091 = c2_52297; ({ const Value t104092[] = {Value(0.0), Value(0.0), get(s2_52295, NM(4), SITE(68587)), get(s2_52295, NM(203), SITE(68588))}; invoke(t104091, NM(1880), SITE(68589), t104092, uint32_t(4)); }); });
(void)({ const Value t104093 = self; ({ const Value t104094[] = {c2_52297, L5_52291, Value(function(w7444, "", 1, {n3_52292, c2_52297, s2_52295, face7_52294, D10_52289, S37_52290, self}, 2))}; invoke(t104093, NM(1132), SITE(68590), t104094, uint32_t(3)); }); });
(void)({ const Value t104095 = c2_52297; invoke(t104095, NM(40), SITE(68591), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t104096 = f3_52293; set(x_52288, NM(30), t104096, SITE(68592)); t104096; });
(void)({ const Value t104097 = x_52288; ({ const Value t104098[] = {b_52296, Value(0.0), Value(0.0), get(s2_52295, NM(4), SITE(68593)), get(s2_52295, NM(203), SITE(68594))}; invoke(t104097, NM(47), SITE(68595), t104098, uint32_t(5)); }); });
(void)({ const double t104099 = 1.0; set(x_52288, NM(30), Value(t104099), SITE(68596)); t104099; });
return undefined;
}
// worn 7190
Value w7448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52332 = c[0]; Value t_52333 = c[1]; 
if (truthy(call(G.eights_104, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
double w_52334 = ((num(call(G.slim_76, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_52335 = (truthy(({ const Value t104186 = call(G.roomy_74, undefined, nullptr, uint32_t(0)); !truthy(t104186) ? t104186 : Value(!truthy(get(G.EYE_109, NM(440), SITE(68685)))); })) ? 40.0 : 0.0); double y_52336 = (((truthy(({ const double t104187 = hi_52335; !truthy(t104187) ? Value(t104187) : Value(less(get(G.HUD_70, NM(2653), SITE(68688)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(78), SITE(68686)), NM(203), SITE(68687))) - hi_52335) / 4.0)) - 6.0) + hi_52335); double l0_52337 = (truthy(call(G.roomy_74, undefined, nullptr, uint32_t(0))) ? ({ Value t104188 = get(get(self, NM(78), SITE(68689)), NM(4), SITE(68690)); (num(t104188) - num(call(G.slim_76, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at18_52338 = listed({Value(l0_52337), Value(((l0_52337 + w_52334) + 8.0))});
(void)({ const Value t104189 = listed({listed({TX(5388), get(t_52333, NM(1968), SITE(68691))}), listed({TX(5389), get(t_52333, NM(1975), SITE(68692))})}); ({ const Value t104190[] = {Value(function(w7449, "", 2, {x_52332, at18_52338, Value(y_52336), Value(w_52334), self}, 2))}; invoke(t104189, NM(21), SITE(68693), t104190, uint32_t(1)); }); });
return undefined;
}
// function 7253
Value w7456(const Call& c) { (void)c;     Value c2_52379 = c[0]; 
return element(c2_52379, 0.0);
}
// on 7488
Value w7495(const Call& c) { Globals& G = *now_; (void)c;     Value p_52532 = c[0]; Value v_52533 = c[1]; 
(void)({ const Value t104513[] = {p_52532, v_52533, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6636), TX(6637), Value(2.9)}; call(G.TEMPS_212, undefined, t104513, uint32_t(8)); });
return undefined;
}
// on 7667
Value w7509(const Call& c) { (void)c;     Value p_52606 = c[0]; Value v_52607 = c[1]; Value t_52608 = c[2]; 
(void)({ const Value t104655 = listed({listed({TX(5439), Value((num(add(get(v_52607, NM(2043), SITE(69117)), Value(1.0))) / 2.6))}), listed({TX(4111), Value(((num(get(v_52607, NM(2499), SITE(69118))) - 40.0) / 110.0))}), listed({TX(5429), Value(((num(get(v_52607, NM(1579), SITE(69119))) - 40.0) / 90.0))})}); ({ const Value t104656[] = {Value(function(w7510, "", 2, {v_52607, p_52606}, 2))}; invoke(t104655, NM(21), SITE(69120), t104656, uint32_t(1)); }); });
return undefined;
}
// function 8665
Value w7633(const Call& c) { (void)c;     Value a2_53129 = c[0]; Value b_53130 = c[1]; 
return add(a2_53129, b_53130);
}
// speedSet 9107
Value w7695(const Call& c) { Globals& G = *now_; (void)c;     Value o_53328 = c[0]; 
for (Keys t106470(G.SPEED2_303); t106470.next();) { Value k_53329 = t106470.now();
if (!looseEqual(element(o_53328, k_53329), null)) {
(void)({ Value t106472 = G.set_305; ({ const double t106471 = num(element(o_53328, k_53329)); put(t106472, k_53329, Value(t106471)); t106471; }); });
}
}
return undefined;
}
// tukAt 9681
Value w7740(const Call& c) { Globals& G = *now_; (void)c;     Value w_53732 = c[0]; Value X_53733 = c[1]; 
return ({ const Value t107227 = ({ Value t107226 = G.TUK_343; element(t107226, ({ const Value t107225[] = {w_53732, X_53733}; call(G.peopleAt_342, undefined, t107225, uint32_t(2)); })); }); !t107227.none() ? t107227 : TX(2140); });
}
// ec 9686
Value w7749(const Call& c) { Globals& G = *now_; (void)c;     Value p_53744 = c[0]; 
return ({ const Value t107243[] = {Value((Jround((num(p_53744) * 168.6)) * 10.0)), TX(1)}; call(G.dots_345, undefined, t107243, uint32_t(2)); });
}
// mirrored 9927
Value w7772(const Call& c) { (void)c;     Value t_53808 = c[0]; Value X_53809 = c[1]; Value W9_53810 = c[2]; 
return Value(((num(({ Value t107327 = get(t_53808, NM(126), SITE(71483)); add(t107327, get(t_53808, NM(127), SITE(71484))); })) - num(X_53809)) - num(W9_53810)));
}
// clear 9933
Value w7774(const Call& c) { (void)c;     Value l_53816 = c[0]; Value X_53817 = c[1]; Value r_53818 = c[2]; 
return Value(!truthy(({ const Value t107331 = l_53816; ({ const Value t107332[] = {Value(function(w7775, "", 1, {X_53817, r_53818}, 2))}; invoke(t107331, NM(56), SITE(71491), t107332, uint32_t(1)); }); })));
}
// rim4 15127
Value f8199(Value q2_55864, double d_55865, double n3_55851, Value c2_55839, Value X_55843, double w_55847, Value m3_55842, Value y_55844) { 
{ double e_55866 = 0.0;
for (; (e_55866 <= n3_55851); (e_55866 = (e_55866 + 1.0))) {
{
double u_55867 = (((((d_55865 > 0.0) ? e_55866 : (n3_55851 - e_55866)) / n3_55851) * 2.0) - 1.0);
(void)({ const Value t112257 = c2_55839; ({ const Value t112258[] = {add(X_55843, Value(((u_55867 * w_55847) * num(m3_55842)))), Value((num(y_55844) - (num(({ const Value t112259[] = {Value(u_55867)}; call(q2_55864, undefined, t112259, uint32_t(1)); })) * num(m3_55842))))}; invoke(t112257, NM(186), SITE(74748), t112258, uint32_t(2)); }); });
}
} }
return undefined;
}
// sleigh 15780
Value w8231(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56106 = c[0]; Value q2_56107 = c[1]; Value T6_56108 = c[2]; 
Value a2_56109 = ({ const Value t112962[] = {K2_56106, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t112963 = T6_56108; ({ const Value t112964[] = {Value(1.0)}; invoke(t112963, NM(158), SITE(75288), t112964, uint32_t(1)); }); })) * 2.0))}; call(G.loop_692, undefined, t112962, uint32_t(5)); }); Value X_56110 = ({ Value t112965 = get(q2_56107, NM(78), SITE(75289)); add(t112965, get(a2_56109, NM(7), SITE(75290))); }); Value d_56111 = get(a2_56109, NM(145), SITE(75291)); const Value t112966 = K2_56106; needObject(t112966); Value c2_56112 = get(t112966, NM(160), SITE(75292)); const Value t112967 = T6_56108; needObject(t112967); Value m3_56113 = get(t112967, NM(265), SITE(75293)); const Value t112970 = listOf(({ const Value t112968 = T6_56108; ({ const Value t112969[] = {Value((num(X_56110) - (num(d_56111) * 3.2)))}; invoke(t112968, NM(54), SITE(75294), t112969, uint32_t(1)); }); })); Value x_56114 = element(t112970, 0.0); Value y_56115 = element(t112970, 1.0);
(void)({ const Value t112971 = K2_56106; ({ const Value t112972[] = {TX(1335), X_56110, get(q2_56107, NM(139), SITE(75295)), made(SHAPE(472), {d_56111, Value((num(get(a2_56109, NM(111), SITE(75296))) * 1.6)), TX(6856), get(K2_56106, NM(154), SITE(75297))})}; invoke(t112971, NM(1114), SITE(75298), t112972, uint32_t(4)); }); });
(void)({ const Value t112973 = c2_56112; invoke(t112973, NM(35), SITE(75299), nullptr, uint32_t(0)); });
(void)({ const Value t112974 = c2_56112; invoke(t112974, NM(180), SITE(75300), nullptr, uint32_t(0)); });
(void)({ const Value t112975 = c2_56112; ({ const Value t112976[] = {Value((num(x_56114) - (4.0 * num(m3_56113)))), Value((num(y_56115) - (4.0 * num(m3_56113)))), Value((8.0 * num(m3_56113))), Value((3.5 * num(m3_56113)))}; invoke(t112975, NM(245), SITE(75301), t112976, uint32_t(4)); }); });
(void)({ const Value t112977 = c2_56112; invoke(t112977, NM(317), SITE(75302), nullptr, uint32_t(0)); });
for (Walk t112978(listed({Value((-0.7)), Value(0.5)})); t112978.next();) { Value e_56116 = t112978.now();
(void)({ const Value t112979 = K2_56106; ({ const Value t112980[] = {Value((num(X_56110) - (num(d_56111) * (3.2 - num(e_56116))))), get(q2_56107, NM(139), SITE(75303)), ({ Obj* t112981 = object(6); copyInto(t112981, ({ const Value t112982 = K2_56106; ({ const Value t112983[] = {({ Value t112984 = get(q2_56107, NM(141), SITE(75304)); add(t112984, Value((less(e_56116, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t112982, NM(379), SITE(75305), t112983, uint32_t(1)); }); })); t112981->put(NM(144), TX(1224)); t112981->put(NM(145), d_56111); t112981->put(NM(104), Value(3.0)); t112981->put(NM(105), ({ Value t112985 = G.HATS_699; element(t112985, (less(e_56116, Value(0.0), 1) ? 1.0 : 3.0)); })); t112981->put(NM(164), Value(0.95)); Value{t112981}; })}; invoke(t112979, NM(157), SITE(75306), t112980, uint32_t(3)); }); });
}
(void)({ const Value t112986 = c2_56112; invoke(t112986, NM(40), SITE(75307), nullptr, uint32_t(0)); });
(void)({ const Value t112987 = get(T6_56108, NM(269), SITE(75308)); set(c2_56112, NM(179), t112987, SITE(75309)); t112987; });
(void)({ const double t112988 = 1.0; set(c2_56112, NM(183), Value(t112988), SITE(75310)); t112988; });
(void)({ const Value t112991 = ({ const Value t112989 = T6_56108; ({ const Value t112990[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t112989, NM(182), SITE(75311), t112990, uint32_t(1)); }); }); set(c2_56112, NM(27), t112991, SITE(75312)); t112991; });
(void)({ const Value t112992 = c2_56112; invoke(t112992, NM(180), SITE(75313), nullptr, uint32_t(0)); });
(void)({ const Value t112993 = c2_56112; ({ const Value t112994[] = {Value((num(x_56114) - ((num(d_56111) * 1.5) * num(m3_56113)))), Value((num(y_56115) - (1.3 * num(m3_56113))))}; invoke(t112993, NM(187), SITE(75314), t112994, uint32_t(2)); }); });
(void)({ const Value t112995 = c2_56112; ({ const Value t112996[] = {Value((num(x_56114) - ((num(d_56111) * 1.4) * num(m3_56113)))), Value((num(y_56115) - (0.35 * num(m3_56113)))), x_56114, Value((num(y_56115) - (0.4 * num(m3_56113))))}; invoke(t112995, NM(243), SITE(75315), t112996, uint32_t(4)); }); });
(void)({ const Value t112997 = c2_56112; ({ const Value t112998[] = {add(x_56114, Value(((num(d_56111) * 1.1) * num(m3_56113)))), Value((num(y_56115) - (0.45 * num(m3_56113))))}; invoke(t112997, NM(186), SITE(75316), t112998, uint32_t(2)); }); });
(void)({ const Value t112999 = c2_56112; ({ const Value t113000[] = {add(x_56114, Value(((num(d_56111) * 1.3) * num(m3_56113)))), Value((num(y_56115) - (1.05 * num(m3_56113))))}; invoke(t112999, NM(186), SITE(75317), t113000, uint32_t(2)); }); });
(void)({ const Value t113001 = c2_56112; ({ const Value t113002[] = {add(x_56114, Value(((num(d_56111) * 0.4) * num(m3_56113)))), Value((num(y_56115) - (0.8 * num(m3_56113))))}; invoke(t113001, NM(186), SITE(75318), t113002, uint32_t(2)); }); });
(void)({ const Value t113003 = c2_56112; ({ const Value t113004[] = {Value((num(x_56114) - ((num(d_56111) * 0.6) * num(m3_56113)))), Value((num(y_56115) - (0.8 * num(m3_56113))))}; invoke(t113003, NM(186), SITE(75319), t113004, uint32_t(2)); }); });
(void)({ const Value t113005 = c2_56112; invoke(t113005, NM(185), SITE(75320), nullptr, uint32_t(0)); });
(void)({ const Value t113006 = c2_56112; invoke(t113006, NM(182), SITE(75321), nullptr, uint32_t(0)); });
(void)({ const Value t113007 = c2_56112; invoke(t113007, NM(184), SITE(75322), nullptr, uint32_t(0)); });
(void)({ const Value t113008 = c2_56112; invoke(t113008, NM(180), SITE(75323), nullptr, uint32_t(0)); });
(void)({ const Value t113009 = c2_56112; ({ const Value t113010[] = {Value((num(x_56114) - ((num(d_56111) * 1.5) * num(m3_56113)))), y_56115}; invoke(t113009, NM(187), SITE(75324), t113010, uint32_t(2)); }); });
(void)({ const Value t113011 = c2_56112; ({ const Value t113012[] = {add(x_56114, Value(((num(d_56111) * 1.3) * num(m3_56113)))), y_56115}; invoke(t113011, NM(186), SITE(75325), t113012, uint32_t(2)); }); });
(void)({ const Value t113013 = c2_56112; ({ const Value t113014[] = {add(x_56114, Value(((num(d_56111) * 1.8) * num(m3_56113)))), Value((num(y_56115) - (0.1 * num(m3_56113)))), add(x_56114, Value(((num(d_56111) * 1.7) * num(m3_56113)))), Value((num(y_56115) - (0.6 * num(m3_56113))))}; invoke(t113013, NM(243), SITE(75326), t113014, uint32_t(4)); }); });
for (Walk t113015(listed({Value((-0.9)), Value(0.7)})); t113015.next();) { Value e_56117 = t113015.now();
{
(void)({ const Value t113016 = c2_56112; ({ const Value t113017[] = {add(x_56114, Value(((num(d_56111) * num(e_56117)) * num(m3_56113)))), y_56115}; invoke(t113016, NM(187), SITE(75327), t113017, uint32_t(2)); }); });
(void)({ const Value t113018 = c2_56112; ({ const Value t113019[] = {add(x_56114, Value(((num(d_56111) * num(e_56117)) * num(m3_56113)))), Value((num(y_56115) - (0.45 * num(m3_56113))))}; invoke(t113018, NM(186), SITE(75328), t113019, uint32_t(2)); }); });
}
}
(void)({ const Value t113020 = c2_56112; ({ const Value t113021[] = {add(x_56114, Value(((num(d_56111) * 1.2) * num(m3_56113)))), Value((num(y_56115) - (0.6 * num(m3_56113))))}; invoke(t113020, NM(187), SITE(75329), t113021, uint32_t(2)); }); });
(void)({ const Value t113022 = c2_56112; ({ const Value t113023[] = {add(x_56114, Value(((num(d_56111) * 3.6) * num(m3_56113)))), Value((num(y_56115) - (1.05 * num(m3_56113))))}; invoke(t113022, NM(186), SITE(75330), t113023, uint32_t(2)); }); });
(void)({ const Value t113024 = c2_56112; invoke(t113024, NM(184), SITE(75331), nullptr, uint32_t(0)); });
return undefined;
}
// oldtimers 15876
Value w8235(const Call& c) { (void)c;     Value K2_56147 = c[0]; Value q2_56148 = c[1]; Value T6_56149 = c[2]; 
Value P15_56150 = listed({TX(6861), TX(6862), TX(6863), TX(6864), TX(6865)});
(void)({ const Value t113136 = listed({TX(91), TX(243), TX(6866), TX(6867), TX(243)}); ({ const Value t113137[] = {Value(function(w8236, "", 2, {K2_56147, q2_56148, P15_56150, T6_56149}, 2))}; invoke(t113136, NM(21), SITE(75413), t113137, uint32_t(1)); }); });
{ double j_56153 = 0.0;
for (; (j_56153 < 6.0); (j_56153 = (j_56153 + 1.0))) {
(void)({ const Value t113139 = K2_56147; ({ const Value t113140[] = {Value(({ double t113141 = (num(get(q2_56148, NM(78), SITE(75414))) - 13.0); (t113141 + (j_56153 * 4.7)); })), Value((num(get(q2_56148, NM(139), SITE(75415))) - 0.9)), ({ Obj* t113142 = object(6); copyInto(t113142, ({ const Value t113143 = K2_56147; ({ const Value t113144[] = {({ Value t113145 = get(q2_56148, NM(141), SITE(75416)); add(t113145, Value(j_56153)); })}; invoke(t113143, NM(379), SITE(75417), t113144, uint32_t(1)); }); })); t113142->put(NM(104), Value(Jmod(j_56153, 3.0))); t113142->put(NM(105), TX(6868)); t113142->put(NM(144), (truthy(Jmod(j_56153, 2.0)) ? TX(70) : TX(979))); t113142->put(NM(58), ((Jmod(j_56153, 3.0) == 1.0) ? TX(978) : ({ 0.0; undefined; }))); t113142->put(NM(145), Value((truthy(double(i32(j_56153) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t113142}; })}; invoke(t113139, NM(157), SITE(75418), t113140, uint32_t(3)); }); });
} }
return undefined;
}
// bigbridge 16855
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56565 = c[0]; Value i_56566 = c[1]; Value T6_56567 = c[2]; 
Value P15_56568 = f139(K2_56565, T6_56567, made(SHAPE(260), {Value((less(({ const Value t114462 = T6_56567; ({ const Value t114463[] = {Value(1.0)}; invoke(t114462, NM(158), SITE(76343), t114463, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D10_56569 = 54.0; Value col_56570 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t114464 = P15_56568; ({ const Value t114465[] = {listed({listed({Value((-520.0)), Value((D10_56569 - 12.0))}), listed({Value((-162.0)), Value(D10_56569)}), listed({Value(162.0), Value(D10_56569)}), listed({Value(520.0), Value((D10_56569 - 14.0))}), listed({Value(520.0), Value((D10_56569 - 17.0))}), listed({Value(162.0), Value((D10_56569 - 4.0))}), listed({Value((-162.0)), Value((D10_56569 - 4.0))}), listed({Value((-520.0)), Value((D10_56569 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t114464, NM(275), SITE(76344), t114465, uint32_t(2)); }); });
{ double e_56571 = 0.0;
for (; (e_56571 < 9.0); (e_56571 = (e_56571 + 1.0))) {
for (Walk t114467(listed({Value((-1.0)), Value(1.0)})); t114467.next();) { Value d_56572 = t114467.now();
if ((e_56571 > 1.0)) {
(void)({ const Value t114468 = P15_56568; ({ const Value t114469[] = {Value(((num(d_56572) * (170.0 + (e_56571 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D10_56569 - 5.0) - (e_56571 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t114468, NM(113), SITE(76345), t114469, uint32_t(6)); }); });
}
}
} }
for (Walk t114470(listed({Value((-162.0)), Value(162.0)})); t114470.next();) { Value a2_56573 = t114470.now();
{
(void)({ const Value t114471 = P15_56568; ({ const Value t114472[] = {listed({listed({Value((num(a2_56573) - 9.0)), Value((-8.0))}), listed({Value((num(a2_56573) - 7.0)), Value(D10_56569)}), listed({Value((num(a2_56573) - 2.0)), Value(100.0)}), listed({Value((num(a2_56573) - 1.6)), Value(135.0)}), listed({add(a2_56573, Value(1.6)), Value(135.0)}), listed({add(a2_56573, Value(2.0)), Value(100.0)}), listed({add(a2_56573, Value(7.0)), Value(D10_56569)}), listed({add(a2_56573, Value(9.0)), Value((-8.0))}), listed({add(a2_56573, Value(5.0)), Value((-8.0))}), listed({add(a2_56573, Value(3.6)), Value(D10_56569)}), listed({a2_56573, Value(96.0)}), listed({Value((num(a2_56573) - 3.6)), Value(D10_56569)}), listed({Value((num(a2_56573) - 5.0)), Value((-8.0))})}), col_56570}; invoke(t114471, NM(275), SITE(76346), t114472, uint32_t(2)); }); });
Value l_56574 = Value(array());
{ double e_56575 = 1.0;
for (; (e_56575 < 9.0); (e_56575 = (e_56575 + 1.0))) {
for (Walk t114474(listed({Value((-1.0)), Value(1.0)})); t114474.next();) { Value d_56576 = t114474.now();
(void)({ const Value t114475 = l_56574; ({ const Value t114476[] = {listed({listed({a2_56573, Value((132.0 - (e_56575 * 3.0)))}), listed({add(a2_56573, Value(((num(d_56576) * e_56575) * 18.0))), Value(D10_56569)})})}; invoke(t114475, NM(2), SITE(76347), t114476, uint32_t(1)); }); });
}
} }
(void)({ const Value t114477 = P15_56568; ({ const Value t114478[] = {l_56574, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t114477, NM(276), SITE(76348), t114478, uint32_t(3)); }); });
(void)({ const Value t114479 = P15_56568; ({ const Value t114480[] = {a2_56573, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t114479, NM(287), SITE(76349), t114480, uint32_t(4)); }); });
for (Walk t114481(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t114481.next();) { Value u_56577 = t114481.now();
(void)({ const Value t114482 = P15_56568; ({ const Value t114483[] = {a2_56573, u_56577, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t114482, NM(287), SITE(76350), t114483, uint32_t(5)); }); });
}
}
}
{ double e_56578 = (-8.0);
for (; (e_56578 < 9.0); (e_56578 = (e_56578 + 1.0))) {
{
Value x_56579 = ({ const Value t114485[] = {K2_56565, Value(1040.0), Value((17.0 + Jmod(e_56578, 3.0))), ({ const Value t114486[] = {get(i_56566, NM(137), SITE(76351)), Value((e_56578 + 20.0))}; call(G.hash_264, undefined, t114486, uint32_t(2)); }), Value((truthy(double(i32(e_56578) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_472, undefined, t114485, uint32_t(5)); });
(void)({ const Value t114487 = P15_56568; ({ const Value t114488[] = {x_56579, Value((D10_56569 - (Jmax(0.0, (std::fabs(num(x_56579)) - 162.0)) * 0.036))), Value((less(({ const Value t114489[] = {get(i_56566, NM(137), SITE(76352)), Value((e_56578 + 40.0))}; call(G.hash_264, undefined, t114489, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t114490[] = {get(i_56566, NM(137), SITE(76353)), Value((e_56578 + 40.0))}; call(G.hash_264, undefined, t114490, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t114491 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t114491, Jmod((e_56578 + 9.0), 3.0)); }), Value(false)}; invoke(t114487, NM(113), SITE(76354), t114488, uint32_t(6)); }); });
(void)({ const Value t114492 = P15_56568; ({ const Value t114493[] = {x_56579, Value(((D10_56569 + 2.0) - (Jmax(0.0, (std::fabs(num(x_56579)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_465, Value(0.8), Value(0.6)}; invoke(t114492, NM(287), SITE(76355), t114493, uint32_t(6)); }); });
}
} }
return undefined;
}
// h4 17512
double f8326(Value x_56948, double D10_56944, double W9_56945) { 
return ((D10_56944 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_56948)) - W9_56945)) / 130.0) * (D10_56944 + 0.6)));
}
// move 18629
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57528 = c[0]; Value i_57529 = c[1]; Value T6_57530 = c[2]; Value z_57531 = c[3]; 
double m3_57532 = ({ Value t117087 = get(K2_57528, NM(202), SITE(77911)); (num(t117087) / num(add(z_57531, get(K2_57528, NM(314), SITE(77912))))); });
return listed({({ Obj* t117088 = object(2); copyInto(t117088, i_57529); t117088->put(NM(139), z_57531); Value{t117088}; }), ({ Obj* t117089 = object(5); copyInto(t117089, T6_57530); t117089->put(NM(114), ({ const Value t117090 = K2_57528; ({ const Value t117091[] = {get(i_57529, NM(78), SITE(77913)), z_57531}; invoke(t117090, NM(323), SITE(77914), t117091, uint32_t(2)); }); })); t117089->put(NM(8), ({ const Value t117092 = K2_57528; ({ const Value t117093[] = {({ const Value t117094 = get(K2_57528, NM(79), SITE(77915)); ({ const Value t117095[] = {get(i_57529, NM(78), SITE(77916)), z_57531}; invoke(t117094, NM(54), SITE(77917), t117095, uint32_t(2)); }); }), z_57531}; invoke(t117092, NM(324), SITE(77918), t117093, uint32_t(2)); }); })); t117089->put(NM(265), Value(m3_57532)); t117089->put(NM(270), ({ const Value t117096[] = {K2_57528, z_57531}; call(G.near22_745, undefined, t117096, uint32_t(2)); })); Value{t117089}; })});
}
// lanterns 19825
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value K2_58023 = c[0]; Value q2_58024 = c[1]; Value T6_58025 = c[2]; 
Value doy_58026 = ({ const Value t118340[] = {K2_58023}; call(G.doyOf_474, undefined, t118340, uint32_t(1)); }); bool nov_58027 = (less(doy_58026, Value(304.0), 1) && less(doy_58026, Value(322.0), 0)); Value g_58028 = ({ const Value t118341[] = {K2_58023, Value(60.0), Value(0.8), Value((num(({ const Value t118342 = T6_58025; ({ const Value t118343[] = {Value(1.0)}; invoke(t118342, NM(158), SITE(78730), t118343, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t118341, uint32_t(4)); });
if ((!nov_58027 && !truthy(({ const Value t118344[] = {K2_58023}; call(G.out_787, undefined, t118344, uint32_t(1)); })))) {
return undefined;
}
if ((nov_58027 && less(get(get(K2_58023, NM(192), SITE(78731)), NM(378), SITE(78732)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_58029 = f139(K2_58023, ({ Obj* t118345 = object(3); copyInto(t118345, T6_58025); t118345->put(NM(7), element(({ const Value t118346 = T6_58025; ({ const Value t118347[] = {({ Value t118348 = get(q2_58024, NM(78), SITE(78733)); add(t118348, get(g_58028, NM(7), SITE(78734))); })}; invoke(t118346, NM(54), SITE(78735), t118347, uint32_t(1)); }); }), 0.0)); t118345->put(NM(8), element(({ const Value t118349 = T6_58025; ({ const Value t118350[] = {({ Value t118351 = get(q2_58024, NM(78), SITE(78736)); add(t118351, get(g_58028, NM(7), SITE(78737))); })}; invoke(t118349, NM(54), SITE(78738), t118350, uint32_t(1)); }); }), 1.0)); Value{t118345}; }), undefined);
{ double e_58030 = 0.0;
for (; (e_58030 < 8.0); (e_58030 = (e_58030 + 1.0))) {
{
double a2_58031 = (({ double t118353 = (-num(get(g_58028, NM(145), SITE(78739)))); (t118353 * e_58030); }) * 1.05);
(void)({ const Value t118354 = K2_58023; ({ const Value t118355[] = {add(({ Value t118356 = get(q2_58024, NM(78), SITE(78740)); add(t118356, get(g_58028, NM(7), SITE(78741))); }), Value(a2_58031)), get(q2_58024, NM(139), SITE(78742)), ((Jmod(e_58030, 4.0) == 0.0) ? ({ Obj* t118357 = object(3); copyInto(t118357, ({ const Value t118358 = K2_58023; ({ const Value t118359[] = {({ Value t118360 = get(q2_58024, NM(141), SITE(78743)); add(t118360, Value(e_58030)); })}; invoke(t118358, NM(379), SITE(78744), t118359, uint32_t(1)); }); })); t118357->put(NM(142), Value(({ double t118361 = (num(get(g_58028, NM(111), SITE(78745))) * 4.4); (t118361 + e_58030); }))); t118357->put(NM(145), get(g_58028, NM(145), SITE(78746))); Value{t118357}; }) : ({ const Value t118362[] = {K2_58023, ({ Value t118363 = get(q2_58024, NM(141), SITE(78747)); add(t118363, Value(e_58030)); }), made(SHAPE(1459), {Value(({ double t118364 = (num(get(g_58028, NM(111), SITE(78748))) * 6.0); (t118364 + e_58030); })), get(g_58028, NM(145), SITE(78749)), (nov_58027 ? ({ 0.0; undefined; }) : TX(81)), ({ Value t118365 = listed({TX(6854), TX(1319), TX(6910)}); element(t118365, Jmod(e_58030, 3.0)); }), Value((nov_58027 ? 3.0 : 1.0)), ({ Value t118366 = listed({TX(6939), TX(580), TX(6940)}); element(t118366, Jmod(e_58030, 3.0)); })})}; call(G.kids_475, undefined, t118362, uint32_t(3)); }))}; invoke(t118354, NM(157), SITE(78750), t118355, uint32_t(3)); }); });
if (truthy(({ const bool t118367 = nov_58027; !t118367 ? Value(t118367) : Value(Jmod(e_58030, 4.0)); }))) {
{
double lx2_58032 = (a2_58031 + (num(get(g_58028, NM(145), SITE(78751))) * 0.5));
(void)({ const Value t118368 = P15_58029; ({ const Value t118369[] = {listed({listed({listed({Value((lx2_58032 - (num(get(g_58028, NM(145), SITE(78752))) * 0.2))), Value(0.9)}), listed({Value(lx2_58032), Value(1.25)}), listed({Value(lx2_58032), Value(1.0)})})}), get(P15_58029, NM(269), SITE(78753)), Value(0.7)}; invoke(t118368, NM(276), SITE(78754), t118369, uint32_t(3)); }); });
{
Value q1_58033 = ({ Value t118370 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t118370, Jmod(e_58030, 3.0)); }); Value on13_58034 = ({ const Value t118371 = get(K2_58023, NM(192), SITE(78755)); ({ const Value t118372[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t118371, NM(132), SITE(78756), t118372, uint32_t(4)); }); });
(void)({ const Value t118373 = P15_58029; ({ const Value t118374[] = {Value(lx2_58032), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t118373, NM(289), SITE(78757), t118374, uint32_t(6)); }); });
(void)({ const Value t118375 = P15_58029; ({ const Value t118376[] = {Value(lx2_58032), Value(0.85), Value(0.17), (less(on13_58034, Value(0.02), 1) ? ({ const Value t118377 = K2_58023; ({ const Value t118378[] = {({ const Value t118379 = K2_58023; ({ const Value t118380[] = {({ const Value t118381 = get(K2_58023, NM(192), SITE(78758)); ({ const Value t118382[] = {q1_58033}; invoke(t118381, NM(297), SITE(78759), t118382, uint32_t(1)); }); }), ({ const Value t118383 = K2_58023; ({ const Value t118384[] = {q1_58033, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t118383, NM(264), SITE(78760), t118384, uint32_t(3)); }); }), on13_58034}; invoke(t118379, NM(264), SITE(78761), t118380, uint32_t(3)); }); })}; invoke(t118377, NM(263), SITE(78762), t118378, uint32_t(1)); }); }) : q1_58033), Value(false)}; invoke(t118375, NM(262), SITE(78763), t118376, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// function 22977
Value w8639(const Call& c) { Globals& G = *now_; (void)c;     const Value t119057 = listOf(c[0]); Value n3_58440 = element(t119057, 0.0); Value c2_58441 = element(t119057, 1.0); Value rim4_58442 = element(t119057, 2.0); Value brake_58443 = element(t119057, 3.0); Value more8_58444 = element(t119057, 4.0); 
return ({ Obj* t119058 = object(5); t119058->put(NM(146), n3_58440); t119058->put(NM(160), c2_58441); t119058->put(NM(227), ({ const Value t119059 = rim4_58442; truthy(t119059) ? t119059 : G.GREY2_919; })); t119058->put(NM(704), ({ const Value t119060 = brake_58443; truthy(t119060) ? t119060 : TX(6978); })); copyInto(t119058, more8_58444); Value{t119058}; });
}
// function 23556
Value w8721(const Call& c) { (void)c;     Value q2_58756 = c[0]; 
return get(q2_58756, NM(152), SITE(79359));
}
// function 26790
Value w8775(const Call& c) { (void)c;   const Value d_58922 = c.fn->held_()[0];  Value m3_58931 = c[0]; 
return Value(({ double t119973 = ({ Value t119970 = element(m3_58931, 1.0); (num(t119970) * std::cos(num(get(d_58922, NM(603), SITE(79559))))); }); (t119973 - ({ double t119972 = ({ Value t119971 = element(m3_58931, 2.0); (num(t119971) - num(element(element(get(d_58922, NM(597), SITE(79560)), 0.0), 1.0))); }); (t119972 * std::sin(num(get(d_58922, NM(603), SITE(79561))))); })); }));
}
// panes2 26812
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value i_58934 = c[0]; 
return (truthy(get(element(G.D2_1004, i_58934), NM(296), SITE(79568))) ? made(SHAPE(1488), {get(f656(i_58934), NM(296), SITE(79564)), Value(function(w8778, "one", 1, {i_58934}, 2)), ({ const Value t119984 = ({ const Value t119982 = Value(array()); ({ const Value t119983[] = {get(element(G.D2_1004, i_58934), NM(296), SITE(79565))}; invoke(t119982, NM(413), SITE(79566), t119983, uint32_t(1)); }); }); ({ const Value t119985[] = {Value(function(w8780, "", 1, {}, 2))}; invoke(t119984, NM(16), SITE(79567), t119985, uint32_t(1)); }); })}) : null);
}
// mix4 26817
Value w8784(const Call& c) { (void)c;     Value a2_58944 = c[0]; Value b_58945 = c[1]; Value t_58946 = c[2]; 
Value x_58948 = f8785(a2_58944); Value y_58949 = f8785(b_58945);
return add(TX(1692), ({ const Value t120014 = ({ const Value t120012 = x_58948; ({ const Value t120013[] = {Value(function(w8787, "", 2, {y_58949, t_58946}, 2))}; invoke(t120012, NM(16), SITE(79591), t120013, uint32_t(1)); }); }); ({ const Value t120015[] = {TX(2)}; invoke(t120014, NM(17), SITE(79592), t120015, uint32_t(1)); }); }));
}
// function 28362
Value w8829(const Call& c) { (void)c;     const Value t120217 = listOf(c[0]); Value x_59039 = element(t120217, 0.0); Value y_59040 = element(t120217, 1.0); Value z_59041 = element(t120217, 2.0); Value floor9_59042 = element(t120217, 3.0); Value foot8_59043 = element(t120217, 4.0); Value i_59044 = c[1]; 
return made(SHAPE(1494), {f559(made(SHAPE(1492), {listed({x_59039, add(y_59040, Value(9.0))}), Value((truthy(double(i32(num(i_59044)) & i32(1.0))) ? (-2.0) : (-7.0))), Value((truthy(double(i32(num(i_59044)) & i32(1.0))) ? 6.0 : 0.0)), listed({add(x_59039, Value(27.0)), add(y_59040, Value(24.0)), Value((truthy(double(i32(num(i_59044)) & i32(1.0))) ? 12.0 : 8.0))}), listed({foot8_59043, floor9_59042, Value(11.0)}), Value(0.5), Value(3.5)})), null, z_59041});
}
// function 28989
Value w8879(const Call& c) { (void)c;   const Value h4_59167 = c.fn->held_()[0];  Value n3_59168 = c[0]; 
return ({ const Value t120487[] = {({ const Value t120488 = h4_59167; ({ const Value t120489[] = {n3_59168, add(n3_59168, Value(2.0))}; invoke(t120488, NM(232), SITE(79831), t120489, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(79830)), undefined, t120487, uint32_t(2)); });
}
// fresh 30806
Value w9021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t122175 = null; set(self, NM(1430), t122175, SITE(81626)); t122175; });
(void)({ const double t122176 = 0.0; set(self, NM(2877), Value(t122176), SITE(81627)); t122176; });
(void)({ const double t122177 = 0.0; set(self, NM(1042), Value(t122177), SITE(81628)); t122177; });
return undefined;
}
// strip 31636
Value w9099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_60249 = c[0]; Value t1_60250 = c[1]; Value o_60251 = c[2]; 
Value a2_60252 = get(self, NM(1443), SITE(82653)); Value i_60253 = ({ const Value t123209[] = {Value(Jround((num(t0_60249) / G.STEP2_1225))), Value(0.0), Value(G.SEE_1226)}; call(G.clamp4_260, undefined, t123209, uint32_t(3)); }); Value j_60254 = ({ const Value t123210[] = {Value(std::ceil((num(t1_60250) / G.STEP2_1225))), i_60253, Value(G.SEE_1226)}; call(G.clamp4_260, undefined, t123210, uint32_t(3)); });
double lo_60255 = 99.0; double hi_60256 = (-99.0);
{ Value k_60262 = i_60253;
for (; less(k_60262, j_60254, 2); (k_60262 = Value((num(k_60262) + 1.0)))) {
{
(void)(lo_60255 = ({ double t123212 = lo_60255; Jmin(t123212, num(element(a2_60252, k_60262))); }));
(void)(hi_60256 = ({ double t123213 = hi_60256; Jmax(t123213, num(element(a2_60252, k_60262))); }));
}
} }
if (truthy(({ const Value t123220 = ({ const Value t123214 = o_60251; !truthy(t123214) ? t123214 : Value(less(get(o_60251, NM(145), SITE(82654)), Value(0.0), 1)); }); !truthy(t123220) ? t123220 : Value((less(t0_60249, Value(1.2), 0) || (std::fabs(({ Value t123219 = ({ const Value t123215 = self; ({ const Value t123216[] = {get(self, NM(558), SITE(82655))}; invoke(t123215, NM(8), SITE(82656), t123216, uint32_t(1)); }); }); (num(t123219) - num(({ const Value t123217 = self; ({ const Value t123218[] = {get(self, NM(2918), SITE(82657))}; invoke(t123217, NM(8), SITE(82658), t123218, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_60263 = ({ const Value t123221 = self; ({ const Value t123222[] = {get(self, NM(558), SITE(82659))}; invoke(t123221, NM(8), SITE(82660), t123222, uint32_t(1)); }); });
(void)(lo_60255 = ({ double t123223 = lo_60255; Jmin(Jmin(t123223, num(g_60263)), Jmax(num(element(a2_60252, 0.0)), num(g_60263))); }));
(void)(hi_60256 = ({ double t123224 = hi_60256; Jmax(Jmax(t123224, num(g_60263)), Jmin(num(element(a2_60252, 0.0)), num(g_60263))); }));
}
}
Value h4_60257 = ({ const Value t123225[] = {get(self, NM(571), SITE(82661))}; call(G.halfOf_1216, undefined, t123225, uint32_t(1)); }); Value q2_60258 = get(get(self, NM(571), SITE(82662)), NM(505), SITE(82663)); Value z_60259 = ({ const Value t123226 = get(get(self, NM(571), SITE(82664)), NM(4), SITE(82665)); ({ const Value t123227[] = {(truthy(o_60251) ? get(o_60251, NM(78), SITE(82666)) : get(get(self, NM(571), SITE(82667)), NM(78), SITE(82668)))}; invoke(t123226, NM(147), SITE(82669), t123227, uint32_t(1)); }); }); double e_60260 = (truthy(({ const Value t123234 = ({ const Value t123232 = o_60251; !truthy(t123232) ? t123232 : Value(!equal(get(self, NM(164), SITE(82674)), null)); }); !truthy(t123234) ? t123234 : Value(({ double t123233 = lo_60255; (t123233 > (num(get(q2_60258, NM(146), SITE(82675))) - 0.5)); })); })) ? ({ Value t123231 = ({ double t123230 = ({ double t123229 = G.LANE_268; (t123229 * ({ Value t123228 = get(z_60259, NM(146), SITE(82670)); (num(t123228) - num(get(q2_60258, NM(146), SITE(82671)))); })); }); add(Value(t123230), get(z_60259, NM(1385), SITE(82672))); }); (num(t123231) - num(get(q2_60258, NM(1385), SITE(82673)))); }) : 0.0);
double off3_60261 = (({ Value t123235 = get(get(self, NM(571), SITE(82676)), NM(110), SITE(82677)); less(t123235, Value(Jmax((num(t1_60250) * num(get(get(self, NM(571), SITE(82678)), NM(188), SITE(82679)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1542), {Value((((({ double t123237 = G.OURS_269; (t123237 + ({ double t123236 = G.LANE_268; (t123236 * lo_60255); })); }) - num(h4_60257)) + e_60260) - off3_60261)), add(add(Value(({ double t123239 = G.OURS_269; (t123239 + ({ double t123238 = G.LANE_268; (t123238 * hi_60256); })); })), h4_60257), Value(e_60260)), t1_60250});
}
// home 31919
Value w9121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60416 = c[0]; 
Value T6_60417 = get(self, NM(571), SITE(83135)); Value S37_60418 = get(self, NM(804), SITE(83136)); Value q2_60419 = get(o_60416, NM(763), SITE(83137)); bool wrong_60420 = (less(get(o_60416, NM(145), SITE(83141)), Value(0.0), 1) ? ({ Value t123696 = get(o_60416, NM(54), SITE(83138)); less(t123696, Value((num(get(q2_60419, NM(146), SITE(83139))) - 0.7)), 1); }) : less(get(o_60416, NM(54), SITE(83140)), Value((-0.3)), 1));
if (!wrong_60420) {
{
if (!less(get(o_60416, NM(2909), SITE(83142)), Value(0.0), 1)) {
(void)({ const Value t123697 = ({ 0.0; undefined; }); set(o_60416, NM(2912), t123697, SITE(83143)); t123697; });
}
return undefined;
}
}
double l_60421 = Jmax(0.0, ({ Value t123699 = get(o_60416, NM(558), SITE(83144)); Jmin(num(t123699), (num(({ const Value t123698[] = {q2_60419, get(o_60416, NM(145), SITE(83145))}; call(G.lanesOf_280, undefined, t123698, uint32_t(2)); })) - 1.0)); })); Value z_60422 = ({ const Value t123700 = get(T6_60417, NM(4), SITE(83146)); ({ const Value t123701[] = {get(o_60416, NM(78), SITE(83147)), Value((less(get(o_60416, NM(145), SITE(83149)), Value(0.0), 1) ? l_60421 : (l_60421 - num(get(q2_60419, NM(265), SITE(83148)))))), get(o_60416, NM(145), SITE(83150))}; invoke(t123700, NM(139), SITE(83151), t123701, uint32_t(3)); }); }); Value z0_60423 = ({ const Value t123702 = S37_60418; ({ const Value t123703[] = {o_60416}; invoke(t123702, NM(139), SITE(83152), t123703, uint32_t(1)); }); }); Value free4_60424 = ({ const Value t123704 = S37_60418; ({ const Value t123705[] = {o_60416, z0_60423, z_60422, ({ const Value t123706[] = {o_60416}; call(G.halfOf_1216, undefined, t123706, uint32_t(1)); }), ({ const Value t123707 = S37_60418; ({ const Value t123708[] = {o_60416, Value(1.2)}; invoke(t123707, NM(1148), SITE(83153), t123708, uint32_t(2)); }); }), Value(G.TINY_1232)}; invoke(t123704, NM(231), SITE(83154), t123705, uint32_t(6)); }); });
(void)({ const Value t123709 = add(get(T6_60417, NM(154), SITE(83155)), Value(0.3)); set(o_60416, NM(2913), t123709, SITE(83156)); t123709; });
if ((equal(({ Value t123711; t123711 = ({ const Value t123712 = get(get(T6_60417, NM(1010), SITE(83157)), NM(1428), SITE(83158)); if (t123712.none()) goto L123710; get(t123712, NM(1379), SITE(83159)); }); L123710: t123711; }), o_60416) && less(({ const Value t123713 = get(T6_60417, NM(1010), SITE(83160)); ({ const Value t123714[] = {o_60416}; invoke(t123713, NM(558), SITE(83161), t123714, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_60424, null) && !less(get(S37_60418, NM(495), SITE(83162)), Value(0.0), 1))) {
{
(void)({ const Value t123715 = ({ 0.0; undefined; }); set(o_60416, NM(2166), t123715, SITE(83163)); t123715; });
(void)({ const double t123716 = 0.0; set(o_60416, NM(2909), Value(t123716), SITE(83164)); t123716; });
(void)({ const double t123717 = l_60421; set(o_60416, NM(2912), Value(t123717), SITE(83165)); t123717; });
}
}
(void)({ const Value t123718 = get(T6_60417, NM(1010), SITE(83166)); ({ const Value t123719[] = {o_60416, get(o_60416, NM(2912), SITE(83167)), Value(0.3), Value(true)}; invoke(t123718, NM(2166), SITE(83168), t123719, uint32_t(4)); }); });
return undefined;
}
// beasts 33385
Value w9240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_61055 = null;
for (Walk t125793(get(self, NM(2910), SITE(85477))); t125793.next();) { Value h4_61056 = t125793.now();
if (truthy(({ const Value t125795 = ({ const Value t125794 = get(h4_61056, NM(136), SITE(85478)); !truthy(t125794) ? t125794 : Value(!truthy(get(h4_61056, NM(242), SITE(85479)))); }); !truthy(t125795) ? t125795 : get(h4_61056, NM(1181), SITE(85480)); }))) {
{
double d_61057 = (({ double t125798 = ({ double t125797 = ({ Value t125796 = get(h4_61056, NM(78), SITE(85481)); (num(t125796) - num(get(h4_61056, NM(371), SITE(85482)))); }); (t125797 - num(get(self, NM(78), SITE(85483)))); }); (t125798 - (num(get(self, NM(59), SITE(85484))) / 2.0)); }) - 4.0);
if ((((d_61057 > (-3.0)) && (d_61057 < 520.0)) && (!truthy(r_61055) || less(Value(d_61057), get(r_61055, NM(248), SITE(85485)), 0)))) {
(void)(r_61055 = made(SHAPE(1557), {Value(Jmax(d_61057, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r_61055;
}
// function 33847
Value w9250(const Call& c) { (void)c;   const Value o_61157 = c.fn->held_()[0]; const Value q2_61160 = c.fn->held_()[1];  Value x_61225 = c[0]; 
if (truthy(({ const Value t126618 = ({ const Value t126616 = ({ const bool t126614 = (equal(x_61225, o_61157) || ({ Value t126613 = get(x_61225, NM(145), SITE(86565)); !equal(t126613, get(o_61157, NM(145), SITE(86566))); })); t126614 ? Value(t126614) : get(x_61225, NM(562), SITE(86567)); }); truthy(t126616) ? t126616 : Value(({ Value t126615 = get(x_61225, NM(188), SITE(86568)); less(t126615, add(get(o_61157, NM(188), SITE(86569)), Value(2.0)), 0); })); }); truthy(t126618) ? t126618 : Value(less((less(get(x_61225, NM(145), SITE(86573)), Value(0.0), 1) ? get(x_61225, NM(54), SITE(86570)) : ({ Value t126617 = get(x_61225, NM(54), SITE(86571)); add(t126617, get(q2_61160, NM(265), SITE(86572))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_61226 = ({ double t126622 = ({ double t126620 = ({ Value t126619 = get(o_61157, NM(78), SITE(86574)); (num(t126619) - num(get(x_61225, NM(78), SITE(86575)))); }); (t126620 * num(get(o_61157, NM(145), SITE(86576)))); }); (t126622 - (num(({ Value t126621 = get(o_61157, NM(59), SITE(86577)); add(t126621, get(x_61225, NM(59), SITE(86578))); })) / 2.0)); });
return Value(((g_61226 > (-1.0)) && ((g_61226 / ({ Value t126623 = get(x_61225, NM(188), SITE(86579)); (num(t126623) - num(get(o_61157, NM(188), SITE(86580)))); })) < 3.2)));
}
// bow 34610
Value w9357(const Call& c) { Globals& G = *now_; (void)c;     Value t_61467 = c[0]; 
return made(SHAPE(1579), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t127129[] = {t_61467, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1310, undefined, t127129, uint32_t(4)); })))), Value((0.2 * num(({ const Value t127130[] = {t_61467, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1310, undefined, t127130, uint32_t(4)); }))))});
}
// trundle 34667
Value w9389(const Call& c) { Globals& G = *now_; (void)c;     Value t_61508 = c[0]; 
return made(SHAPE(1573), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t127197[] = {Value((num(t_61508) * 6.0))}; call(G.sin2_1299, undefined, t127197, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// function 39897
Value w9596(const Call& c) { (void)c;     Value x_62316 = c[0]; 
return listed({listed({x_62316, Value(4.2)}), listed({x_62316, Value(6.0)})});
}
// at18 40818
Value f9668(Value q2_62675, Value i_62657) { Globals& G = *now_; 
return ({ const Value t130211[] = {i_62657, q2_62675}; call(G.dockAt_830, undefined, t130211, uint32_t(2)); });
}
// function 41486
Value w9710(const Call& c) { (void)c;   const Value s2_62868 = c.fn->held_()[0]; const Value a2_62869 = c.fn->held_()[1]; const double gap3_62873 = num(c.fn->held_()[2]); const Value b_62870 = c.fn->held_()[3];  Value c2_62877 = c[0]; Value i_62878 = c[1]; 
(void)({ const Value t130913 = (less(s2_62868, Value(0.0), 1) ? Value(({ double t130911 = (num(a2_62869) - 1.0); (t130911 - (num(i_62878) * gap3_62873)); })) : ({ Value t130912 = add(b_62870, Value(1.0)); add(t130912, Value((num(i_62878) * gap3_62873))); })); set(c2_62877, NM(7), t130913, SITE(89649)); t130913; });
return undefined;
}
// wheel2 45274
Value w9768(const Call& c) { (void)c;     Value S37_63021 = c[0]; Value a2_63022 = c[1]; Value b_63023 = c[2]; 
Value q2_63024 = made(SHAPE(600), {Value(true)});
(void)({ const double t131562 = 1.0; set(b_63023, NM(1139), Value(t131562), SITE(90122)); t131562; });
(void)({ const Value t131563 = S37_63021; ({ const Value t131564[] = {({ const Value t131565 = Value(function(w9769, "", 0, {q2_63024, a2_63022, b_63023}, 0)); call(t131565, undefined, nullptr, uint32_t(0)); })}; invoke(t131563, NM(343), SITE(90123), t131564, uint32_t(1)); }); });
return q2_63024;
}
// push 45708
static Sleeper g9779(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_63049 = c.fn->held_()[0]; const Value S37_63048 = c.fn->held_()[1]; const Value c2_63050 = c.fn->held_()[2]; Value x_63052 = c[0]; 
(void)({ const Value t131742 = TX(1279); set(a2_63049, NM(144), t131742, SITE(90252)); t131742; });
double dir_63053 = (less(x_63052, get(a2_63049, NM(7), SITE(90253)), 0) ? (-1.0) : 1.0);
(void)({ const Value t131743 = S37_63048; ({ const Value t131744[] = {({ const Value t131745 = Value(function(w9780, "", 0, {a2_63049, c2_63050}, 0)); call(t131745, undefined, nullptr, uint32_t(0)); })}; invoke(t131743, NM(343), SITE(90254), t131744, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t131746 = a2_63049; ({ const Value t131747[] = {x_63052, get(S37_63048, NM(139), SITE(90255)), made(SHAPE(263), {Value(true), Value(0.95)})}; invoke(t131746, NM(1089), SITE(90256), t131747, uint32_t(3)); }); })});
co_return undefined;
}
Value w9779(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9779(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45875
static Sleeper g9790(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63094 = c[0]; 
Value o_63095 = ({ const Value t132062 = S37_63094; ({ const Value t132063[] = {TX(1035)}; invoke(t132062, NM(1091), SITE(90493), t132063, uint32_t(1)); }); }); Value d_63096 = ({ const Value t132064 = S37_63094; ({ const Value t132065[] = {({ const Value t132066 = S37_63094; ({ const Value t132067[] = {TX(1314), TX(869), TX(1491), TX(1623)}; invoke(t132066, NM(1090), SITE(90494), t132067, uint32_t(4)); }); }), o_63095, made(SHAPE(261), {Value(false)})}; invoke(t132064, NM(1092), SITE(90495), t132065, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132068 = o_63095; ({ const Value t132069[] = {Value((num(get(S37_63094, NM(7), SITE(90496))) - 2.5)), get(S37_63094, NM(139), SITE(90497))}; invoke(t132068, NM(1089), SITE(90498), t132069, uint32_t(2)); }); })});
(void)({ const double t132070 = 1.0; set(o_63095, NM(145), Value(t132070), SITE(90499)); t132070; });
Value b_63097 = ({ const Value t132071 = S37_63094; ({ const Value t132072[] = {TX(1304), get(o_63095, NM(7), SITE(90500)), get(S37_63094, NM(139), SITE(90501))}; invoke(t132071, NM(719), SITE(90502), t132072, uint32_t(3)); }); });
{ double i_63098 = 0.0;
for (; ({ double t132076 = i_63098; less(Value(t132076), ({ const Value t132074 = S37_63094; ({ const Value t132075[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t132074, NM(1090), SITE(90503), t132075, uint32_t(3)); }); }), 0); }); (i_63098 = (i_63098 + 1.0))) {
{
(void)({ const bool t132077 = true; set(b_63097, NM(1120), Value(t132077), SITE(90504)); t132077; });
(void)({ const bool t132078 = true; set(d_63096, NM(1094), Value(t132078), SITE(90505)); t132078; });
(void)(co_await Each{({ const Value t132079 = o_63095; ({ const Value t132080[] = {TX(1294), Value(1.2), made(SHAPE(172), {TX(1304), TX(7192)})}; invoke(t132079, NM(1093), SITE(90506), t132080, uint32_t(3)); }); })});
(void)({ const bool t132081 = false; set(b_63097, NM(1120), Value(t132081), SITE(90507)); t132081; });
Value X_63099 = ({ Value t132084 = get(S37_63094, NM(7), SITE(90508)); add(t132084, ({ const Value t132082 = S37_63094; ({ const Value t132083[] = {Value(1.0), Value(3.0)}; invoke(t132082, NM(146), SITE(90509), t132083, uint32_t(2)); }); })); }); Value x02_63100 = get(o_63095, NM(7), SITE(90510));
(void)({ const Value t132085 = S37_63094; ({ const Value t132086[] = {({ const Value t132087 = Value(function(w9791, "", 0, {x02_63100, X_63099, b_63097}, 0)); call(t132087, undefined, nullptr, uint32_t(0)); })}; invoke(t132085, NM(343), SITE(90511), t132086, uint32_t(1)); }); });
(void)({ const Value t132088 = TX(1113); set(o_63095, NM(144), t132088, SITE(90512)); t132088; });
(void)(co_await Each{({ const Value t132089 = d_63096; ({ const Value t132090[] = {X_63099, Value((num(get(S37_63094, NM(139), SITE(90513))) - 0.05)), made(SHAPE(258), {Value(4.2)})}; invoke(t132089, NM(1089), SITE(90514), t132090, uint32_t(3)); }); })});
if (truthy(({ const Value t132091 = S37_63094; ({ const Value t132092[] = {Value(0.2)}; invoke(t132091, NM(254), SITE(90515), t132092, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t132093[] = {S37_63094, d_63096, Value(2.0)}; call(G.sniff_7132, undefined, t132093, uint32_t(3)); })});
}
}
(void)({ const bool t132094 = true; set(b_63097, NM(1120), Value(t132094), SITE(90516)); t132094; });
(void)(co_await Each{({ const Value t132095 = d_63096; ({ const Value t132096[] = {add(get(o_63095, NM(7), SITE(90517)), Value(0.8)), Value((num(get(S37_63094, NM(139), SITE(90518))) - 0.05)), made(SHAPE(258), {Value(3.0)})}; invoke(t132095, NM(1089), SITE(90519), t132096, uint32_t(3)); }); })});
if (truthy(({ const Value t132097 = S37_63094; ({ const Value t132098[] = {Value(0.4)}; invoke(t132097, NM(254), SITE(90520), t132098, uint32_t(1)); }); }))) {
(void)({ const Value t132099[] = {S37_63094, d_63096, Value((-20.0))}; call(G.bark_1611, undefined, t132099, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t132100 = S37_63094; ({ const Value t132101[] = {Value(0.8)}; invoke(t132100, NM(1030), SITE(90521), t132101, uint32_t(1)); }); })});
}
} }
(void)({ const bool t132102 = true; set(b_63097, NM(1097), Value(t132102), SITE(90522)); t132102; });
(void)({ const bool t132103 = false; set(d_63096, NM(1094), Value(t132103), SITE(90523)); t132103; });
(void)(co_await Each{({ const Value t132104 = o_63095; invoke(t132104, NM(590), SITE(90524), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9790(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9790(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46248
Value w9820(const Call& c) { (void)c;   const Value S37_63176 = c.fn->held_()[0];  Value a2_63181 = c[0]; Value i_63182 = c[1]; 
return ({ const Value t132854 = a2_63181; ({ const Value t132855[] = {Value(({ Value t132856 = get(S37_63176, NM(7), SITE(91041)); (num(t132856) - (num(i_63182) * 0.5)); })), get(S37_63176, NM(139), SITE(91042))}; invoke(t132854, NM(1089), SITE(91043), t132855, uint32_t(2)); }); });
}
// moved 47436
Value w9883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63380 = c[0]; Value v_63381 = c[1]; 
(void)({ const Value t133818 = add(({ const Value t133817 = get(self, NM(111), SITE(91758)); truthy(t133817) ? t133817 : Value(0.0); }), q2_63380); set(self, NM(111), t133818, SITE(91759)); t133818; });
(void)({ const bool t133819 = less(v_63381, Value(2.4), 1); set(self, NM(362), Value(t133819), SITE(91760)); t133819; });
(void)({ const Value t133826 = (truthy(get(self, NM(1114), SITE(91768))) ? get(self, NM(111), SITE(91761)) : Value(({ double t133825 = ({ double t133823 = ({ Value t133822 = get(self, NM(111), SITE(91762)); (num(t133822) / ({ double t133821 = (truthy(get(self, NM(362), SITE(91763))) ? 1.05 : 0.72); (t133821 * (truthy(({ const Value t133820 = get(get(self, NM(1044), SITE(91764)), NM(1088), SITE(91765)); !truthy(t133820) ? t133820 : Value(!truthy(get(self, NM(419), SITE(91766)))); })) ? 1.5 : 1.0)); })); }); (t133823 * num(G.PI8_1648)); }); (t133825 / num(({ const Value t133824 = get(self, NM(164), SITE(91767)); truthy(t133824) ? t133824 : Value(1.0); }))); }))); set(self, NM(142), t133826, SITE(91769)); t133826; });
return undefined;
}
// crate 48660
Value w10086(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64221 = c[0]; Value a2_64222 = c[1]; Value x_64223 = c[2]; Value y_64224 = c[3]; Value m3_64225 = c[4]; Value t_64226 = c[5]; Value line10_64227 = c[6]; 
Value P15_64228 = ({ const Value t135755[] = {K2_64221, a2_64222, x_64223, y_64224, m3_64225, line10_64227}; call(G.pen2_1668, undefined, t135755, uint32_t(6)); });
(void)({ const Value t135756 = P15_64228; ({ const Value t135757[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t135758[] = {TX(789)}; call(t_64226, undefined, t135758, uint32_t(1)); })}; invoke(t135756, NM(113), SITE(93355), t135757, uint32_t(5)); }); });
{ double i_64229 = 0.0;
for (; (i_64229 < 5.0); (i_64229 = (i_64229 + 1.0))) {
(void)({ const Value t135760 = P15_64228; ({ const Value t135761[] = {Value(((-0.26) + (i_64229 * 0.13))), Value(0.36), Value(0.07), ({ const Value t135762[] = {({ const Value t135764 = get(a2_64222, NM(171), SITE(93356)); truthy(t135764) ? t135764 : ({ Value t135763 = listed({TX(766), TX(790), TX(768)}); element(t135763, Jmod(i_64229, 3.0)); }); })}; call(t_64226, undefined, t135762, uint32_t(1)); }), Value(false)}; invoke(t135760, NM(262), SITE(93357), t135761, uint32_t(5)); }); });
} }
return undefined;
}
// saucer 48850
Value w10107(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64400 = c[0]; Value a2_64401 = c[1]; Value x_64402 = c[2]; Value y_64403 = c[3]; Value m3_64404 = c[4]; 
Value P15_64405 = ({ const Value t136083[] = {K2_64400, a2_64401, x_64402, y_64403, m3_64404}; call(G.pen2_1668, undefined, t136083, uint32_t(5)); });
(void)({ const Value t136084 = P15_64405; ({ const Value t136085[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t136086 = K2_64400; ({ const Value t136087[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t136086, NM(263), SITE(93547), t136087, uint32_t(2)); }); })}; invoke(t136084, NM(278), SITE(93548), t136085, uint32_t(5)); }); });
(void)({ const Value t136088 = P15_64405; ({ const Value t136089[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t136090 = K2_64400; ({ const Value t136091[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t136090, NM(263), SITE(93549), t136091, uint32_t(2)); }); })}; invoke(t136088, NM(278), SITE(93550), t136089, uint32_t(5)); }); });
{ double i_64406 = 0.0;
for (; (i_64406 < 6.0); (i_64406 = (i_64406 + 1.0))) {
(void)({ const Value t136093 = P15_64405; ({ const Value t136094[] = {Value(((-1.7) + (i_64406 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t136095 = K2_64400; ({ const Value t136096[] = {(({ double t136097 = Jmod(std::floor((num(get(K2_64400, NM(154), SITE(93551))) * 6.0)), 6.0); (t136097 == i_64406); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t136095, NM(263), SITE(93552), t136096, uint32_t(2)); }); })}; invoke(t136093, NM(278), SITE(93553), t136094, uint32_t(5)); }); });
} }
return undefined;
}
// startle 48965
Value w10119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t136294 = get(self, NM(154), SITE(93745)); equal(t136294, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(204), SITE(93746)), SITE(93747)), Value(4.0), 1))) {
return undefined;
}
Value k_64471 = (less(({ const Value t136295 = self; invoke(t136295, NM(1347), SITE(93748), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6798) : TX(6796)); Value K2_64472 = element(G.KIND8_1672, k_64471); Value z_64473 = ({ const Value t136296[] = {Value(60.0), Value(130.0), ({ const Value t136297 = self; invoke(t136297, NM(1347), SITE(93749), nullptr, uint32_t(0)); })}; call(G.mix3_261, undefined, t136296, uint32_t(3)); }); double dir_64474 = (less(({ const Value t136298 = self; invoke(t136298, NM(1347), SITE(93750), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_64475 = double(i32((4.0 + (6.0 * num(({ const Value t136299 = self; invoke(t136299, NM(1347), SITE(93751), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t136300 = get(self, NM(204), SITE(93752)); ({ const Value t136301[] = {made(SHAPE(1681), {k_64471, K2_64472, z_64473, ({ Arr* t136302 = array(2); spread(t136302, get(K2_64472, NM(188), SITE(93753))); t136302->push(({ const Value t136303 = self; invoke(t136303, NM(1347), SITE(93754), nullptr, uint32_t(0)); })); const Value t136302r = call(G.mix3_261, undefined, t136302->a, uint32_t(t136302->n)); keep(t136302); t136302r; }), Value(n3_64475), add(get(K2_64472, NM(494), SITE(93755)), Value(8.0)), Value(dir_64474), ({ Value t136306 = get(self, NM(78), SITE(93756)); add(t136306, ({ const Value t136304[] = {Value(6.0), Value(40.0), ({ const Value t136305 = self; invoke(t136305, NM(1347), SITE(93757), nullptr, uint32_t(0)); })}; call(G.mix3_261, undefined, t136304, uint32_t(3)); })); }), add(({ const Value t136307 = get(self, NM(4), SITE(93758)); ({ const Value t136308[] = {get(self, NM(78), SITE(93759))}; invoke(t136307, NM(42), SITE(93760), t136308, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t136309 = self; invoke(t136309, NM(1347), SITE(93761), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(146), SITE(93762)), Value(2.6)})}; invoke(t136300, NM(2), SITE(93763), t136301, uint32_t(1)); }); });
(void)({ const Value t136310 = get(self, NM(1449), SITE(93764)); ({ const Value t136311[] = {made(SHAPE(418), {TX(7281), z_64473, Value(0.2)})}; invoke(t136310, NM(2), SITE(93765), t136311, uint32_t(1)); }); });
return undefined;
}
// boxstand 50469
Value w10194(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1898;
}
// jack 50492
Value w10217(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1901;
}
// wallfan 50515
Value w10240(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1929;
}
// function 50632
Value w10255(const Call& c) { (void)c;     Value i_64764 = c[0]; 
return Value(equal(get(i_64764, NM(57), SITE(94471)), TX(48)));
}
// function 54825
Value w10596(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_66756 = c.fn->held_()[0]; const double left_66775 = num(c.fn->held_()[1]); const Value X_66774 = c.fn->held_()[2]; const Value e_66772 = c.fn->held_()[3]; const Value time_66759 = c.fn->held_()[4]; const Value here3_66758 = c.fn->held_()[5];   
Value was_66776 = get(get(K2_66756, NM(160), SITE(97583)), NM(30), SITE(97584));
(void)({ Value t141972 = get(K2_66756, NM(160), SITE(97585)); ({ const double t141971 = (num(was_66776) * num(({ const Value t141970[] = {Value(left_66775), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t141970, uint32_t(3)); }))); set(t141972, NM(30), Value(t141971), SITE(97586)); t141971; }); });
(void)({ const Value t141973 = K2_66756; ({ const Value t141974[] = {X_66774, get(e_66772, NM(139), SITE(97587)), ({ Obj* t141975 = object(5); copyInto(t141975, ({ const Value t141976 = K2_66756; ({ const Value t141977[] = {get(e_66772, NM(50), SITE(97588))}; invoke(t141976, NM(379), SITE(97589), t141977, uint32_t(1)); }); })); t141975->put(NM(142), Value(((num(time_66759) - num(get(e_66772, NM(1200), SITE(97590)))) * 11.0))); t141975->put(NM(362), Value(true)); t141975->put(NM(145), Value((-num(get(e_66772, NM(115), SITE(97591)))))); t141975->put(NM(1024), Value(true)); Value{t141975}; })}; invoke(t141973, NM(157), SITE(97592), t141974, uint32_t(3)); }); });
double m3_66777 = ({ Value t141979 = get(K2_66756, NM(202), SITE(97593)); (num(t141979) / num(({ Value t141978 = get(e_66772, NM(139), SITE(97594)); add(t141978, get(K2_66756, NM(314), SITE(97595))); }))); }); Value x_66778 = ({ const Value t141980 = K2_66756; ({ const Value t141981[] = {X_66774, get(e_66772, NM(139), SITE(97596))}; invoke(t141980, NM(323), SITE(97597), t141981, uint32_t(2)); }); }); Value y_66779 = ({ const Value t141982 = K2_66756; ({ const Value t141983[] = {({ const Value t141984 = get(self, NM(4), SITE(97598)); ({ const Value t141985[] = {X_66774}; invoke(t141984, NM(42), SITE(97599), t141985, uint32_t(1)); }); }), get(e_66772, NM(139), SITE(97600))}; invoke(t141982, NM(324), SITE(97601), t141983, uint32_t(2)); }); });
if (less(get(here3_66758, NM(529), SITE(97602)), Value(0.4), 1)) {
{
double s2_66780 = std::fabs(std::sin(((num(time_66759) - num(get(e_66772, NM(1200), SITE(97603)))) * 11.0)));
(void)({ Value t141991 = get(K2_66756, NM(160), SITE(97609)); ({ const Value t141990 = ({ const Value t141986 = K2_66756; ({ const Value t141987[] = {({ const Value t141988 = K2_66756; ({ const Value t141989[] = {get(get(K2_66756, NM(192), SITE(97604)), NM(303), SITE(97605)), get(K2_66756, NM(1187), SITE(97606)), Value(0.5)}; invoke(t141988, NM(264), SITE(97607), t141989, uint32_t(3)); }); }), Value((0.7 * s2_66780))}; invoke(t141986, NM(263), SITE(97608), t141987, uint32_t(2)); }); }); set(t141991, NM(179), t141990, SITE(97610)); t141990; }); });
(void)({ const double t141992 = 0.9; set(get(K2_66756, NM(160), SITE(97611)), NM(183), Value(t141992), SITE(97612)); t141992; });
(void)({ const Value t141993 = get(K2_66756, NM(160), SITE(97613)); invoke(t141993, NM(180), SITE(97614), nullptr, uint32_t(0)); });
for (Walk t141994(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t141994.next();) { Value a2_66781 = t141994.now();
{
(void)({ const Value t141995 = get(K2_66756, NM(160), SITE(97615)); ({ const Value t141996[] = {add(x_66778, Value(((num(a2_66781) * 0.25) * m3_66777))), Value((num(y_66779) - (0.05 * m3_66777)))}; invoke(t141995, NM(187), SITE(97616), t141996, uint32_t(2)); }); });
(void)({ const Value t141997 = get(K2_66756, NM(160), SITE(97617)); ({ const Value t141998[] = {add(x_66778, Value(((num(a2_66781) * 0.5) * m3_66777))), Value((num(y_66779) - ((0.1 + (0.22 * s2_66780)) * m3_66777)))}; invoke(t141997, NM(186), SITE(97618), t141998, uint32_t(2)); }); });
}
}
(void)({ const Value t141999 = get(K2_66756, NM(160), SITE(97619)); invoke(t141999, NM(184), SITE(97620), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t142000 = was_66776; set(get(K2_66756, NM(160), SITE(97621)), NM(30), t142000, SITE(97622)); t142000; });
return undefined;
}
// shape12 54960
Value f10610(double a2_66879, double b_66880, double al_66881, Value col_66882, Value c2_66813, double N9_66833, Value hs_66834, double m3_66821, Value K2_66811, Value q2_66812, Value time_66818, Value z_66820, double slim4_66827, double H6_66823, double tip2_66826, Value G21_66822) { 
Value l_66883 = f10606((-1.0), a2_66879, hs_66834, m3_66821, K2_66811, q2_66812, time_66818, z_66820, slim4_66827, H6_66823, tip2_66826, G21_66822); Value r_66884 = f10606(1.0, b_66880, hs_66834, m3_66821, K2_66811, q2_66812, time_66818, z_66820, slim4_66827, H6_66823, tip2_66826, G21_66822);
(void)({ const Value t142261 = c2_66813; invoke(t142261, NM(180), SITE(97808), nullptr, uint32_t(0)); });
(void)({ const Value t142262 = l_66883; ({ const Value t142263[] = {Value(function(w10611, "", 2, {c2_66813}, 2))}; invoke(t142262, NM(21), SITE(97809), t142263, uint32_t(1)); }); });
{ double i_66887 = N9_66833;
for (; (i_66887 >= 0.0); (i_66887 = (i_66887 - 1.0))) {
(void)({ const Value t142265 = c2_66813; ({ const Value t142266[] = {element(element(r_66884, i_66887), 0.0), element(element(r_66884, i_66887), 1.0)}; invoke(t142265, NM(186), SITE(97810), t142266, uint32_t(2)); }); });
} }
(void)({ const Value t142267 = c2_66813; invoke(t142267, NM(185), SITE(97811), nullptr, uint32_t(0)); });
(void)({ const double t142268 = al_66881; set(c2_66813, NM(30), Value(t142268), SITE(97812)); t142268; });
(void)({ const Value t142269 = col_66882; set(c2_66813, NM(27), t142269, SITE(97813)); t142269; });
(void)({ const Value t142270 = c2_66813; invoke(t142270, NM(182), SITE(97814), nullptr, uint32_t(0)); });
return undefined;
}
// dot4 55826
Value f10673(Value x_67655, Value y_67656, double r_67657, Value c2_67617) { Globals& G = *now_; 
(void)({ const Value t143640 = c2_67617; ({ const Value t143641[] = {add(x_67655, Value(r_67657)), y_67656}; invoke(t143640, NM(187), SITE(99025), t143641, uint32_t(2)); }); });
(void)({ const Value t143642 = c2_67617; ({ const Value t143643[] = {x_67655, y_67656, Value(r_67657), Value(0.0), Value(G.TAU28_1871)}; invoke(t143642, NM(196), SITE(99026), t143643, uint32_t(5)); }); });
return undefined;
}
// gearbox 56343
Value w10718(const Call& c) { Globals& G = *now_; (void)c;     Value p_67951 = c[0]; Value t144093 = c[1]; if (t144093.undef()) t144093 = Value(object()); Value s2_67952 = t144093; 
if (truthy(get(s2_67952, NM(147), SITE(99334)))) {
{
(void)({ const Value t144094 = p_67951; ({ const Value t144095[] = {TX(7364), ({ const Value t144096 = p_67951; ({ const Value t144097[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(7365)}), listed({Value(1.0), TX(1743)})}; invoke(t144096, NM(266), SITE(99335), t144097, uint32_t(6)); }); })}; invoke(t144094, NM(248), SITE(99336), t144095, uint32_t(2)); }); });
(void)({ const Value t144098 = p_67951; ({ const Value t144099[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1736)}; invoke(t144098, NM(143), SITE(99337), t144099, uint32_t(4)); }); });
(void)({ const Value t144100 = p_67951; ({ const Value t144101[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1740)}; invoke(t144100, NM(143), SITE(99338), t144101, uint32_t(4)); }); });
(void)({ const Value t144102 = p_67951; ({ const Value t144103[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1747)}; invoke(t144102, NM(158), SITE(99339), t144103, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t144104 = p_67951; ({ const Value t144105[] = {TX(7366), ({ const Value t144106 = p_67951; ({ const Value t144107[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(7365)}), listed({Value(1.0), TX(1743)})}; invoke(t144106, NM(266), SITE(99340), t144107, uint32_t(6)); }); })}; invoke(t144104, NM(248), SITE(99341), t144105, uint32_t(2)); }); });
(void)({ const Value t144108 = p_67951; ({ const Value t144109[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1888}; invoke(t144108, NM(158), SITE(99342), t144109, uint32_t(5)); }); });
for (Walk t144110(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t144110.next();) { Value a2_67953 = t144110.now();
(void)({ const Value t144111 = p_67951; ({ const Value t144112[] = {listed({listed({a2_67953, Value(0.09)}), listed({a2_67953, Value(0.28)})}), TX(7367), Value(0.01)}; invoke(t144111, NM(204), SITE(99343), t144112, uint32_t(3)); }); });
}
(void)({ const Value t144113 = p_67951; ({ const Value t144114[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1747)}; invoke(t144113, NM(158), SITE(99344), t144114, uint32_t(5)); }); });
(void)({ const Value t144115 = p_67951; ({ const Value t144116[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1888, Value(0.016)}; invoke(t144115, NM(285), SITE(99345), t144116, uint32_t(3)); }); });
(void)({ const Value t144117 = p_67951; ({ const Value t144118[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1893}; invoke(t144117, NM(143), SITE(99346), t144118, uint32_t(4)); }); });
}
}
if (truthy(get(s2_67952, NM(399), SITE(99347)))) {
{
double X_67954 = (truthy(get(s2_67952, NM(147), SITE(99348))) ? 0.2 : 0.3);
(void)({ const Value t144119 = p_67951; ({ const Value t144120[] = {Value(X_67954), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1888}; invoke(t144119, NM(158), SITE(99349), t144120, uint32_t(5)); }); });
}
}
return undefined;
}
// clutch 56362
Value w10719(const Call& c) { (void)c;     Value p_67955 = c[0]; Value t144121 = c[1]; if (t144121.undef()) t144121 = Value(object()); Value s2_67956 = t144121; 
(void)({ const Value t144122 = p_67955; ({ const Value t144123[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_67956, NM(1354), SITE(99350))) ? TX(7368) : TX(4478))}; invoke(t144122, NM(247), SITE(99351), t144123, uint32_t(5)); }); });
(void)({ const Value t144124 = p_67955; ({ const Value t144125[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1736)}; invoke(t144124, NM(247), SITE(99352), t144125, uint32_t(5)); }); });
for (Walk t144126(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t144126.next();) { Value a2_67957 = t144126.now();
(void)({ const Value t144127 = p_67955; ({ const Value t144128[] = {Value(0.008), a2_67957, Value(0.007), TX(4112), Value(0.0)}; invoke(t144127, NM(143), SITE(99353), t144128, uint32_t(5)); }); });
}
return undefined;
}
// mug 56505
Value w10737(const Call& c) { Globals& G = *now_; (void)c;     Value p_68018 = c[0]; Value t144362 = c[1]; if (t144362.undef()) t144362 = Value(object()); Value s2_68019 = t144362; 
(void)({ const Value t144363 = p_68018; ({ const Value t144364[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t144365 = get(s2_68019, NM(160), SITE(99471)); truthy(t144365) ? t144365 : TX(4130); }), Value(1.0), Value(0.008)}; invoke(t144363, NM(158), SITE(99472), t144364, uint32_t(7)); }); });
if (!equal(get(s2_68019, NM(2442), SITE(99473)), Value(0.0))) {
(void)({ const Value t144366 = p_68018; ({ const Value t144367[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t144368 = get(s2_68019, NM(160), SITE(99474)); truthy(t144368) ? t144368 : TX(4130); }), Value(0.014)}; invoke(t144366, NM(196), SITE(99475), t144367, uint32_t(7)); }); });
}
if (truthy(get(s2_68019, NM(317), SITE(99476)))) {
{
(void)({ const Value t144369 = p_68018; ({ const Value t144370[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t144371 = get(s2_68019, NM(160), SITE(99477)); truthy(t144371) ? t144371 : TX(4130); }), Value(0.014)}; invoke(t144369, NM(196), SITE(99478), t144370, uint32_t(7)); }); });
for (Walk t144372(listed({Value(0.017), Value(0.08)})); t144372.next();) { Value y_68020 = t144372.now();
{
(void)({ const Value t144373 = p_68018; ({ const Value t144374[] = {listed({listed({Value((-0.043)), y_68020}), listed({Value(0.05), y_68020})}), TX(545), Value(0.011)}; invoke(t144373, NM(204), SITE(99479), t144374, uint32_t(3)); }); });
(void)({ const Value t144375 = p_68018; ({ const Value t144376[] = {listed({listed({Value((-0.042)), add(y_68020, Value(0.002))}), listed({Value(0.05), add(y_68020, Value(0.002))})}), TX(4033), Value(0.005)}; invoke(t144375, NM(204), SITE(99480), t144376, uint32_t(3)); }); });
(void)({ const Value t144377 = p_68018; ({ const Value t144378[] = {Value((-0.014)), Value((num(y_68020) - 0.008)), Value(0.028), Value(0.016), TX(1771), Value(0.8)}; invoke(t144377, NM(158), SITE(99481), t144378, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_68019, NM(2366), SITE(99482)))) {
(void)({ const Value t144379 = p_68018; ({ const Value t144380[] = {TX(7397), Value(0.0), Value(0.035), Value(0.03), G.RED7_1894}; invoke(t144379, NM(153), SITE(99483), t144380, uint32_t(5)); }); });
}
return undefined;
}
// plan 57017
Value w10813(const Call& c) { (void)c;     Value i_68232 = c[0]; Value wide4_68233 = c[1]; Value G21_68234 = c[2]; 
return made(SHAPE(1761), {Value(array()), Value(object()), get(G21_68234, NM(160), SITE(99810)), Value((num(get(G21_68234, NM(160), SITE(99811))) - 2.3)), add(get(G21_68234, NM(160), SITE(99812)), Value(2.3)), add(get(G21_68234, NM(160), SITE(99813)), Value(2.6)), add(get(G21_68234, NM(160), SITE(99814)), Value(0.5))});
}
// piece 57970
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value K2_68648 = c[0]; Value R5_68649 = c[1]; Value a2_68650 = c[2]; Value b_68651 = c[3]; Value o0_68652 = c[4]; Value o1_68653 = c[5]; 
const Value t145809 = K2_68648; needObject(t145809); Value c2_68654 = get(t145809, NM(160), SITE(100425)); Value PX_68655 = get(t145809, NM(323), SITE(100426)); Value PY_68656 = get(t145809, NM(324), SITE(100427)); Value world_68657 = get(t145809, NM(150), SITE(100428)); Value XS_68658 = ({ const Value t145810 = K2_68648; ({ const Value t145811[] = {a2_68650, b_68651, get(R5_68649, NM(1377), SITE(100429))}; invoke(t145810, NM(394), SITE(100430), t145811, uint32_t(3)); }); }); double n3_68659 = (num(lengthOf(XS_68658, SITE(100431))) - 1.0);
{ double k_68660 = 0.0;
for (; (k_68660 <= n3_68659); (k_68660 = (k_68660 + 1.0))) {
{
Value X_68661 = element(XS_68658, k_68660); Value z_68662 = ({ double t145814 = G.OURS_269; add(Value(t145814), ({ const Value t145813[] = {X_68661}; call(o0_68652, undefined, t145813, uint32_t(1)); })); });
(void)({ const Value t145815 = c2_68654; const Value t145816 = element(t145815, (truthy(k_68660) ? TX(116) : TX(117))); ({ const Value t145817[] = {({ const Value t145818[] = {X_68661, z_68662}; call(PX_68655, undefined, t145818, uint32_t(2)); }), ({ const Value t145819[] = {({ const Value t145820 = world_68657; ({ const Value t145821[] = {X_68661}; invoke(t145820, NM(42), SITE(100432), t145821, uint32_t(1)); }); }), z_68662}; call(PY_68656, undefined, t145819, uint32_t(2)); })}; call(t145816, t145815, t145817, uint32_t(2)); }); });
}
} }
{ double k_68663 = n3_68659;
for (; (k_68663 >= 0.0); (k_68663 = (k_68663 - 1.0))) {
{
Value X_68664 = element(XS_68658, k_68663); Value z_68665 = ({ double t145824 = G.OURS_269; add(Value(t145824), ({ const Value t145823[] = {X_68664}; call(o1_68653, undefined, t145823, uint32_t(1)); })); });
(void)({ const Value t145825 = c2_68654; ({ const Value t145826[] = {({ const Value t145827[] = {X_68664, z_68665}; call(PX_68655, undefined, t145827, uint32_t(2)); }), ({ const Value t145828[] = {({ const Value t145829 = world_68657; ({ const Value t145830[] = {X_68664}; invoke(t145829, NM(42), SITE(100433), t145830, uint32_t(1)); }); }), z_68665}; call(PY_68656, undefined, t145828, uint32_t(2)); })}; invoke(t145825, NM(186), SITE(100434), t145826, uint32_t(2)); }); });
}
} }
(void)({ const Value t145831 = c2_68654; invoke(t145831, NM(185), SITE(100435), nullptr, uint32_t(0)); });
return undefined;
}
// squeeze 59191
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value d_68817 = c[0]; 
(void)(d_68817 = Value(({ Value t146116 = d_68817; (num(t146116) - ({ double t146115 = G.TAU32_2025; (t146115 * Jround(({ Value t146114 = d_68817; (num(t146114) / G.TAU32_2025); }))); })); })));
double a2_68818 = ({ double t146117 = std::fabs(num(d_68817)); (t146117 / G.RAD6_2026); });
return Value(({ double t146120 = (({ double t146118 = Jsign(num(d_68817)); (t146118 * G.RAD6_2026); }) * a2_68818); (t146120 * (0.27 + (0.73 * num(({ const Value t146119[] = {Value(a2_68818), Value(88.0), Value(180.0)}; call(G.ease_263, undefined, t146119, uint32_t(3)); }))))); }));
}
// odds 60559
Value w11037(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69524 = c[0]; Value a2_69525 = c[1]; Value b_69526 = c[2]; 
Box* MAKE_69535 = box();
Value g_69527 = get(get(K2_69524, NM(1856), SITE(101296)), NM(330), SITE(101297)); Value lime_69528 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_69529 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_69530 = add(get(K2_69524, NM(78), SITE(101298)), Value(2.0));

MAKE_69535->v = made(SHAPE(1776), {Value(function(w11043, "straw", 2, {K2_69524, a2_69525, b_69526, g_69527, S37_69530}, 2)), Value(function(w11045, "tyres", 2, {lime_69528, K2_69524, a2_69525, b_69526, g_69527, S37_69530}, 2)), Value(function(w11047, "drums", 2, {lime_69528, K2_69524, g_69527, a2_69525, b_69526, S37_69530}, 2)), Value(function(w11049, "bags", 2, {K2_69524, a2_69525, b_69526, g_69527, S37_69530}, 2)), Value(function(w11051, "bamboo", 2, {K2_69524, bam_69529, a2_69525, b_69526, g_69527, S37_69530}, 2)), Value(function(w11053, "rope", 2, {K2_69524, lime_69528, a2_69525, b_69526, g_69527, S37_69530, bam_69529}, 2)), Value(function(w11055, "bricks", 2, {K2_69524, a2_69525, b_69526, g_69527, S37_69530}, 2)), Value(function(w11057, "cloth", 2, {K2_69524, a2_69525, b_69526, g_69527, S37_69530, bam_69529}, 2)), Value(function(w11059, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_69535), 0), K2_69524, a2_69525, b_69526, g_69527, S37_69530}, 2))});
for (Walk t147546(({ const Value t147548[] = {get(K2_69524, NM(78), SITE(101299))}; call(G.runs_2117, undefined, t147548, uint32_t(1)); })); t147546.next();) { const Value t147547 = listOf(t147546.now()); Value A3_69649 = element(t147547, 0.0); Value B13_69650 = element(t147547, 1.0); Value kind3_69651 = element(t147547, 2.0);
if ((less(B13_69650, a2_69525, 1) && less(A3_69649, b_69526, 0))) {
(void)({ const Value t147549 = MAKE_69535->v; const Value t147550 = element(t147549, kind3_69651); ({ const Value t147551[] = {A3_69649, B13_69650}; call(t147550, t147549, t147551, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t147553 = ({ const Value t147552 = g_69527; !truthy(t147552) ? t147552 : Value(less(element(g_69527, 0.0), a2_69525, 3)); }); !truthy(t147553) ? t147553 : Value(less(element(g_69527, 0.0), b_69526, 0)); }))) {
for (Walk t147554(listed({Value((num(element(g_69527, 0.0)) - 0.1)), add(element(g_69527, 1.0), Value(0.1))})); t147554.next();) { Value X_69652 = t147554.now();
{
(void)f11041(X_69652, 0.3, 2.3, MISSING, K2_69524, bam_69529);
(void)({ const Value t147555 = K2_69524; ({ const Value t147556[] = {listed({listed({X_69652, Value(1.9), Value(0.28)}), listed({add(X_69652, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_69652, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_69652, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t147555, NM(838), SITE(101300), t147556, uint32_t(2)); }); });
}
}
}
return undefined;
}
// arm3 62833
Value f11171(double x_70366, double y_70367, double a2_70368, double len3_70369, double deep4_70370, Value l_70362, Value wide4_70361, Value s2_70360, Box* n3_70363) { Globals& G = *now_; 
double x12_70371 = (x_70366 + (std::sin(a2_70368) * len3_70369)); double y12_70372 = (y_70367 + (std::cos(a2_70368) * len3_70369));
(void)({ const Value t149800 = l_70362; ({ const Value t149801[] = {listed({Value(x_70366), Value(y_70367), Value(x12_70371), Value(y12_70372), Value(deep4_70370)})}; invoke(t149800, NM(2), SITE(102510), t149801, uint32_t(1)); }); });
if (!truthy(deep4_70370)) {
return undefined;
}
double k_70373 = ((deep4_70370 > 2.0) ? 3.0 : 2.0);
{ double i_70374 = 0.0;
for (; (i_70374 < k_70373); (i_70374 = (i_70374 + 1.0))) {
(void)({ double t149808 = ({ double t149806 = ((a2_70368 * 0.8) + ({ double t149804 = ((i_70374 - ((k_70373 - 1.0) / 2.0)) * num(wide4_70361)); (t149804 * (1.1 + (0.5 * num(({ const Value t149803[] = {s2_70360, (n3_70363->v = Value((num(n3_70363->v) + 1.0)))}; call(G.hash_264, undefined, t149803, uint32_t(2)); }))))); })); (t149806 + ((num(({ const Value t149805[] = {s2_70360, (n3_70363->v = Value((num(n3_70363->v) + 1.0)))}; call(G.hash_264, undefined, t149805, uint32_t(2)); })) - 0.5) * 0.2)); }); f11171(x12_70371, y12_70372, t149808, (len3_70369 * (0.62 + (0.2 * num(({ const Value t149807[] = {s2_70360, (n3_70363->v = Value((num(n3_70363->v) + 1.0)))}; call(G.hash_264, undefined, t149807, uint32_t(2)); }))))), (deep4_70370 - 1.0), l_70362, wide4_70361, s2_70360, n3_70363); });
} }
return undefined;
}
// cograil 67974
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70702 = c[0]; Value i_70703 = c[1]; Value T6_70704 = c[2]; 
Value R5_70705 = ({ const Value t150669[] = {K2_70702}; call(G.river3_2227, undefined, t150669, uint32_t(1)); }); Value z0_70706 = (truthy(R5_70705) ? Value(Jmax(300.0, num(add(({ const Value t150670[] = {get(K2_70702, NM(150), SITE(102988)), get(i_70703, NM(78), SITE(102989))}; call(G.far2_549, undefined, t150670, uint32_t(2)); }), Value(26.0))))) : get(i_70703, NM(139), SITE(102990))); double d_70707 = (less(({ const Value t150671 = T6_70704; ({ const Value t150672[] = {Value(1.0)}; invoke(t150671, NM(158), SITE(102991), t150672, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_70708 = 26.0; Value l_70710 = Value(array());
Value head6_70711 = null;
{ double e_70720 = 0.0;
for (; (e_70720 <= n3_70708); (e_70720 = (e_70720 + 1.0))) {
(void)({ const Value t150674 = l_70710; ({ const Value t150675[] = {f11226(Value((e_70720 / n3_70708)), z0_70706, i_70703, d_70707, K2_70702)}; invoke(t150674, NM(2), SITE(102992), t150675, uint32_t(1)); }); });
} }
const Value t150676 = K2_70702; needObject(t150676); Value c2_70712 = get(t150676, NM(160), SITE(102993));
double top3_70713 = 1000000000.0; bool on13_70714 = false;
(void)({ const Value t150677 = c2_70712; invoke(t150677, NM(180), SITE(102994), nullptr, uint32_t(0)); });
for (Walk t150678(l_70710); t150678.next();) { const Value t150679 = listOf(t150678.now()); Value x_70721 = element(t150679, 0.0); Value y_70722 = element(t150679, 1.0);
{
if (less(y_70722, Value((top3_70713 + 0.5)), 0)) {
{
(void)({ const Value t150680 = c2_70712; const Value t150681 = element(t150680, (on13_70714 ? TX(116) : TX(117))); ({ const Value t150682[] = {x_70721, y_70722}; call(t150681, t150680, t150682, uint32_t(2)); }); });
(void)(on13_70714 = true);
(void)(head6_70711 = ({ const Value t150683 = l_70710; ({ const Value t150684[] = {Value(function(w11227, "", 1, {x_70721}, 2))}; invoke(t150683, NM(381), SITE(102995), t150684, uint32_t(1)); }); }));
(void)(top3_70713 = Jmin(top3_70713, num(y_70722)));
}
} else {
(void)(on13_70714 = false);
}
}
}
if ((({ Value t150685 = element(element(l_70710, 0.0), 1.0); (num(t150685) - top3_70713); }) < 14.0)) {
return undefined;
}
(void)({ const Value t150688 = ({ const Value t150686 = T6_70704; ({ const Value t150687[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t150686, NM(270), SITE(102996), t150687, uint32_t(1)); }); }); set(c2_70712, NM(179), t150688, SITE(102997)); t150688; });
(void)({ const double t150689 = 1.6; set(c2_70712, NM(183), Value(t150689), SITE(102998)); t150689; });
(void)({ const Value t150690 = c2_70712; invoke(t150690, NM(184), SITE(102999), nullptr, uint32_t(0)); });
if (truthy(head6_70711)) {
{
Value P15_70724 = ({ Value t150692 = ({ Obj* t150691 = object(4); copyInto(t150691, T6_70704); t150691->put(NM(114), element(head6_70711, 0.0)); t150691->put(NM(8), element(head6_70711, 1.0)); t150691->put(NM(265), Value(Jmax(num(element(head6_70711, 2.0)), 0.5))); Value{t150691}; }); f139(K2_70702, t150692, made(SHAPE(260), {Value(d_70707)})); });
(void)({ const Value t150693 = P15_70724; ({ const Value t150694[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t150693, NM(96), SITE(103000), t150694, uint32_t(9)); }); });
(void)({ const Value t150695 = P15_70724; ({ const Value t150696[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_70703, NM(137), SITE(103001))}; invoke(t150695, NM(284), SITE(103002), t150696, uint32_t(9)); }); });
}
}
double u_70715 = ((std::sin(num(({ double t150697 = (num(get(K2_70702, NM(154), SITE(103003))) * 0.035); add(Value(t150697), get(i_70703, NM(137), SITE(103004))); }))) + 1.0) / 2.0);
if ((less(get(K2_70702, NM(133), SITE(103005)), Value(7.0), 1) && less(get(K2_70702, NM(133), SITE(103006)), Value(21.0), 0))) {
for (Walk t150698(listed({Value((0.04 + (0.92 * u_70715))), Value((0.96 - (0.92 * u_70715)))})); t150698.next();) { Value v_70725 = t150698.now();
{
const Value t150699 = listOf(f11226(v_70725, z0_70706, i_70703, d_70707, K2_70702)); Value x_70726 = element(t150699, 0.0); Value y_70727 = element(t150699, 1.0); Value m3_70728 = element(t150699, 2.0); const Value t150700 = listOf(f11226(Value(Jmin(1.0, num(add(v_70725, Value(0.03))))), z0_70706, i_70703, d_70707, K2_70702)); Value x2_70729 = element(t150700, 0.0); Value y2_70730 = element(t150700, 1.0);
bool hid_70731 = false;
{ double q2_70735 = 0.0;
for (; ({ double t150702 = q2_70735; (t150702 < (num(v_70725) * n3_70708)); }); (q2_70735 = (q2_70735 + 1.0))) {
if (({ Value t150703 = element(element(l_70710, q2_70735), 1.0); less(t150703, Value((num(y_70727) - 1.0)), 0); })) {
(void)(hid_70731 = true);
}
} }
if (hid_70731) {
continue;
}
double a2_70732 = ({ double t150704 = (num(y2_70730) - num(y_70727)); std::atan2(t150704, (num(x2_70729) - num(x_70726))); }); double W9_70733 = Jmax(6.0, (17.0 * num(m3_70728))); double H6_70734 = Jmax(2.4, (4.0 * num(m3_70728)));
(void)({ const Value t150705 = c2_70712; invoke(t150705, NM(35), SITE(103007), nullptr, uint32_t(0)); });
(void)({ const Value t150706 = c2_70712; ({ const Value t150707[] = {x_70726, Value((num(y_70727) - 0.5))}; invoke(t150706, NM(201), SITE(103008), t150707, uint32_t(2)); }); });
(void)({ const Value t150708 = c2_70712; ({ const Value t150709[] = {Value(((std::fabs(a2_70732) > (M_PI / 2.0)) ? (a2_70732 + M_PI) : a2_70732))}; invoke(t150708, NM(629), SITE(103009), t150709, uint32_t(1)); }); });
(void)({ const Value t150712 = ({ const Value t150710 = T6_70704; ({ const Value t150711[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t150710, NM(270), SITE(103010), t150711, uint32_t(1)); }); }); set(c2_70712, NM(27), t150712, SITE(103011)); t150712; });
(void)({ const Value t150713 = c2_70712; ({ const Value t150714[] = {Value(((-W9_70733) / 2.0)), Value((-H6_70734)), Value(W9_70733), Value(H6_70734)}; invoke(t150713, NM(46), SITE(103012), t150714, uint32_t(4)); }); });
(void)({ const Value t150723 = ({ const Value t150715 = K2_70702; ({ const Value t150716[] = {({ const Value t150717 = K2_70702; ({ const Value t150718[] = {({ const Value t150719 = get(K2_70702, NM(192), SITE(103013)); ({ const Value t150720[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t150719, NM(297), SITE(103014), t150720, uint32_t(1)); }); }), G.WARM4_466, Value((0.8 * num(({ const Value t150721 = get(K2_70702, NM(192), SITE(103015)); ({ const Value t150722[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t150721, NM(132), SITE(103016), t150722, uint32_t(4)); }); }))))}; invoke(t150717, NM(264), SITE(103017), t150718, uint32_t(3)); }); })}; invoke(t150715, NM(263), SITE(103018), t150716, uint32_t(1)); }); }); set(c2_70712, NM(27), t150723, SITE(103019)); t150723; });
{ double e_70736 = 0.0;
for (; (e_70736 < 7.0); (e_70736 = (e_70736 + 1.0))) {
(void)({ const Value t150725 = c2_70712; ({ const Value t150726[] = {Value((((-0.45) + (e_70736 * 0.13)) * W9_70733)), Value(((-H6_70734) * 0.8)), Value((W9_70733 * 0.1)), Value((H6_70734 * 0.38))}; invoke(t150725, NM(46), SITE(103020), t150726, uint32_t(4)); }); });
} }
(void)({ const Value t150727 = get(T6_70704, NM(49), SITE(103021)); set(c2_70712, NM(179), t150727, SITE(103022)); t150727; });
(void)({ const double t150728 = 0.7; set(c2_70712, NM(183), Value(t150728), SITE(103023)); t150728; });
(void)({ const Value t150729 = c2_70712; ({ const Value t150730[] = {Value(((-W9_70733) / 2.0)), Value((-H6_70734)), Value(W9_70733), Value(H6_70734)}; invoke(t150729, NM(389), SITE(103024), t150730, uint32_t(4)); }); });
(void)({ const Value t150731 = c2_70712; invoke(t150731, NM(40), SITE(103025), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// newhut 68151
Value w11239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70834 = c[0]; Value i_70835 = c[1]; Value T6_70836 = c[2]; 
Value P15_70837 = f139(K2_70834, T6_70836, made(SHAPE(1428), {({ const Value t151003 = K2_70834; ({ const Value t151004[] = {Value(0.8), get(T6_70836, NM(265), SITE(103179))}; invoke(t151003, NM(34), SITE(103180), t151004, uint32_t(2)); }); }), Value((less(({ const Value t151005 = T6_70836; ({ const Value t151006[] = {Value(1.0)}; invoke(t151005, NM(158), SITE(103181), t151006, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t151007 = P15_70837; ({ const Value t151008[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2232}; invoke(t151007, NM(275), SITE(103182), t151008, uint32_t(2)); }); });
(void)({ const Value t151009 = P15_70837; ({ const Value t151010[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t151009, NM(275), SITE(103183), t151010, uint32_t(2)); }); });
(void)({ const Value t151011 = P15_70837; ({ const Value t151012[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t151011, NM(280), SITE(103184), t151012, uint32_t(2)); }); });
(void)({ const Value t151013 = P15_70837; ({ const Value t151014[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_70835, NM(137), SITE(103185))}; invoke(t151013, NM(284), SITE(103186), t151014, uint32_t(9)); }); });
(void)({ const Value t151015 = P15_70837; ({ const Value t151016[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t151015, NM(113), SITE(103187), t151016, uint32_t(5)); }); });
(void)({ const Value t151017 = P15_70837; ({ const Value t151018[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_70835, NM(137), SITE(103188)), Value(1.0)), made(SHAPE(497), {Value(1.0), Value(0.9)})}; invoke(t151017, NM(284), SITE(103189), t151018, uint32_t(10)); }); });
(void)({ const Value t151019 = P15_70837; ({ const Value t151020[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_70837, NM(269), SITE(103190)), Value(0.9)}; invoke(t151019, NM(276), SITE(103191), t151020, uint32_t(3)); }); });
(void)({ const Value t151021 = P15_70837; ({ const Value t151022[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t151021, NM(275), SITE(103192), t151022, uint32_t(3)); }); });
(void)({ const Value t151023 = P15_70837; ({ const Value t151024[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t151023, NM(113), SITE(103193), t151024, uint32_t(5)); }); });
if (less(get(get(K2_70834, NM(192), SITE(103194)), NM(378), SITE(103195)), Value(0.0), 1)) {
{ double e_70838 = 0.0;
for (; (e_70838 < 5.0); (e_70838 = (e_70838 + 1.0))) {
(void)({ const Value t151026 = P15_70837; ({ const Value t151027[] = {Value(((-20.0) + (e_70838 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t151028 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t151028, Jmod(e_70838, 3.0)); }), Value(false)}; invoke(t151026, NM(113), SITE(103196), t151027, uint32_t(6)); }); });
} }
}
return undefined;
}
// wrestling 69784
Value w11425(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71715 = c[0]; Value q2_71716 = c[1]; Value T6_71717 = c[2]; 
if (!truthy(({ const Value t153051[] = {K2_71715}; call(G.out4_2323, undefined, t153051, uint32_t(1)); }))) {
return undefined;
}
Value P15_71718 = f139(K2_71715, T6_71717, undefined);
(void)({ const Value t153052 = P15_71718; ({ const Value t153053[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t153052, NM(278), SITE(104484), t153053, uint32_t(5)); }); });
{ double e_71720 = 0.0;
for (; (e_71720 < 9.0); (e_71720 = (e_71720 + 1.0))) {
(void)({ const Value t153055[] = {K2_71715, q2_71716, Value(({ double t153056 = ((-8.0) + (e_71720 * 0.8)); (t153056 + ((e_71720 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1442), {Value(((e_71720 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K2_71715, NM(154), SITE(104485))), 9.0) > 7.4) ? TX(1317) : ((Jmod(e_71720, 3.0) == 0.0) ? TX(1224) : TX(70)))}), Value(e_71720)}; call(G.one3_2326, undefined, t153055, uint32_t(5)); });
} }
double u_71719 = (std::sin((num(get(K2_71715, NM(154), SITE(104486))) * 1.1)) * 0.25);
(void)({ const Value t153057 = K2_71715; ({ const Value t153058[] = {Value(((num(get(q2_71716, NM(78), SITE(104487))) - 0.42) + u_71719)), get(q2_71716, NM(139), SITE(104488)), ({ Obj* t153059 = object(5); copyInto(t153059, ({ const Value t153060 = K2_71715; ({ const Value t153061[] = {get(q2_71716, NM(141), SITE(104489))}; invoke(t153060, NM(379), SITE(104490), t153061, uint32_t(1)); }); })); t153059->put(NM(92), TX(7780)); t153059->put(NM(98), TX(7781)); t153059->put(NM(145), Value(1.0)); t153059->put(NM(144), TX(979)); Value{t153059}; })}; invoke(t153057, NM(157), SITE(104491), t153058, uint32_t(3)); }); });
(void)({ const Value t153062 = K2_71715; ({ const Value t153063[] = {add(add(get(q2_71716, NM(78), SITE(104492)), Value(0.5)), Value(u_71719)), get(q2_71716, NM(139), SITE(104493)), ({ Obj* t153064 = object(5); copyInto(t153064, ({ const Value t153065 = K2_71715; ({ const Value t153066[] = {add(get(q2_71716, NM(141), SITE(104494)), Value(4.0))}; invoke(t153065, NM(379), SITE(104495), t153066, uint32_t(1)); }); })); t153064->put(NM(92), TX(7782)); t153064->put(NM(98), TX(7781)); t153064->put(NM(145), Value((-1.0))); t153064->put(NM(144), TX(979)); Value{t153064}; })}; invoke(t153062, NM(157), SITE(104496), t153063, uint32_t(3)); }); });
return undefined;
}
// milkbench 69814
Value w11430(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71740 = c[0]; Value q2_71741 = c[1]; Value T6_71742 = c[2]; 
Value P15_71743 = f139(K2_71740, T6_71742, undefined);
(void)({ const Value t153089 = P15_71743; ({ const Value t153090[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t153089, NM(113), SITE(104515), t153090, uint32_t(5)); }); });
(void)({ const Value t153091 = P15_71743; ({ const Value t153092[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_71743, NM(269), SITE(104516)), Value(1.2)}; invoke(t153091, NM(276), SITE(104517), t153092, uint32_t(3)); }); });
{ double e_71744 = 0.0;
for (; (e_71744 < 3.0); (e_71744 = (e_71744 + 1.0))) {
{
(void)({ const Value t153094 = P15_71743; ({ const Value t153095[] = {Value(((-1.4) + (e_71744 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t153094, NM(285), SITE(104518), t153095, uint32_t(5)); }); });
(void)({ const Value t153096 = P15_71743; ({ const Value t153097[] = {Value(((-1.27) + (e_71744 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t153096, NM(113), SITE(104519), t153097, uint32_t(5)); }); });
}
} }
(void)({ const Value t153098 = P15_71743; ({ const Value t153099[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t153098, NM(113), SITE(104520), t153099, uint32_t(5)); }); });
(void)({ const Value t153100[] = {P15_71743, TX(7787), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2332, undefined, t153100, uint32_t(7)); });
return undefined;
}
// warm7 70021
Value w11451(const Call& c) { (void)c;     Value e_71860 = c[0]; 
return Value(less(get(e_71860, NM(358), SITE(104696)), Value(0.25), 0));
}
// room 72199
Value w11641(const Call& c) { Globals& G = *now_; (void)c;     Value i_72845 = c[0]; 
return (equal(({ const Value t156163[] = {TX(35), i_72845}; call(G.kindOf_647, undefined, t156163, uint32_t(2)); }), TX(145)) ? G.SWEPTROOM_2411 : made(SHAPE(1832), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(99)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// utah 72362
Value w11678(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73023 = c[0]; 
Value l_73024 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_73025 = 0.0;
for (; (e_73025 <= 16.0); (e_73025 = (e_73025 + 1.0))) {
{
double a2_73026 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_73025 / 16.0)))); double r_73027 = (0.8 + (0.3 * num(({ const Value t156440[] = {s2_73023, Value(e_73025)}; call(G.hash_264, undefined, t156440, uint32_t(2)); }))));
(void)({ const Value t156441 = l_73024; ({ const Value t156442[] = {listed({Value(((std::cos(a2_73026) * 0.42) * r_73027)), Value((0.52 + ((std::sin(a2_73026) * 0.48) * r_73027)))})}; invoke(t156441, NM(2), SITE(106558), t156442, uint32_t(1)); }); });
}
} }
(void)({ const Value t156443 = l_73024; ({ const Value t156444[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t156443, NM(2), SITE(106559), t156444, uint32_t(2)); }); });
return l_73024;
}
// day6 74123
Value w11777(const Call& c) { (void)c;     Value K2_73320 = c[0]; 
return Value((less(get(get(K2_73320, NM(192), SITE(106812)), NM(378), SITE(106813)), Value((-3.0)), 1) && less(get(get(K2_73320, NM(151), SITE(106814)), NM(134), SITE(106815)), Value(0.3), 0)));
}
// function 74215
Value w11793(const Call& c) { (void)c;   const Value R5_73413 = c.fn->held_()[0];  Value p_73418 = c[0]; 
return ({ Arr* t157069 = array(1); spread(t157069, p_73418); const Value t157069r = call(R5_73413, undefined, t157069->a, uint32_t(t157069->n)); keep(t157069); t157069r; });
}
// function 74372
Value w11809(const Call& c) { (void)c;     Value b_73530 = c[0]; 
return listed({listed({Value((-6.2)), b_73530}), listed({Value((-5.4)), b_73530})});
}
// beaverpond 74948
Value w11861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73861 = c[0]; Value i_73862 = c[1]; Value T6_73863 = c[2]; 
Value P15_73864 = ({ const Value t158353[] = {K2_73861, T6_73863}; call(G.kit3_2511, undefined, t158353, uint32_t(2)); }); Value sky3_73865 = ({ const Value t158354 = K2_73861; ({ const Value t158355[] = {({ const Value t158356 = K2_73861; ({ const Value t158357[] = {get(get(K2_73861, NM(192), SITE(107700)), NM(303), SITE(107701)), get(get(K2_73861, NM(192), SITE(107702)), NM(79), SITE(107703)), Value(0.4)}; invoke(t158356, NM(264), SITE(107704), t158357, uint32_t(3)); }); })}; invoke(t158354, NM(263), SITE(107705), t158355, uint32_t(1)); }); });
(void)({ const Value t158358 = P15_73864; ({ const Value t158359[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky3_73865}; invoke(t158358, NM(275), SITE(107706), t158359, uint32_t(2)); }); });
(void)({ const Value t158360 = P15_73864; ({ const Value t158361[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t158362 = K2_73861; ({ const Value t158363[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t158362, NM(310), SITE(107707), t158363, uint32_t(1)); }); }), Value(1.6)}; invoke(t158360, NM(276), SITE(107708), t158361, uint32_t(3)); }); });
{ double e_73866 = 0.0;
for (; (e_73866 < 26.0); (e_73866 = (e_73866 + 1.0))) {
{
double a2_73867 = ((-33.0) + (e_73866 * 2.5));
(void)({ const Value t158365 = P15_73864; ({ const Value t158366[] = {listed({listed({listed({Value((a2_73867 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t158367[] = {Value(e_73866), Value(3.0)}; call(G.hash_264, undefined, t158367, uint32_t(2)); })))))}), listed({Value((a2_73867 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t158368[] = {Value(e_73866), Value(4.0)}; call(G.hash_264, undefined, t158368, uint32_t(2)); })))))})})}), (truthy(double(i32(e_73866) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_73864, NM(265), SITE(107709))))))}; invoke(t158365, NM(276), SITE(107710), t158366, uint32_t(3)); }); });
}
} }
(void)({ const Value t158369 = P15_73864; ({ const Value t158370[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t158369, NM(275), SITE(107711), t158370, uint32_t(2)); }); });
(void)({ const Value t158371 = P15_73864; ({ const Value t158372[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t158371, NM(276), SITE(107712), t158372, uint32_t(3)); }); });
for (Walk t158373(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t158373.next();) { const Value t158374 = listOf(t158373.now()); Value a2_73868 = element(t158374, 0.0); Value h4_73869 = element(t158374, 1.0);
(void)({ const Value t158375 = P15_73864; ({ const Value t158376[] = {listed({listed({listed({a2_73868, Value(0.3)}), listed({add(a2_73868, Value(0.2)), h4_73869})}), listed({listed({add(a2_73868, Value(0.1)), Value((num(h4_73869) * 0.6))}), listed({add(a2_73868, Value(1.0)), Value((num(h4_73869) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t158375, NM(276), SITE(107713), t158376, uint32_t(3)); }); });
}
if ((less(get(get(K2_73861, NM(192), SITE(107714)), NM(378), SITE(107715)), Value((-8.0)), 1) && less(get(K2_73861, NM(358), SITE(107716)), Value(0.4), 0))) {
{
Value q2_73870 = ({ const Value t158377[] = {K2_73861, Value(7.0), Value(0.5), ({ const Value t158378 = T6_73863; ({ const Value t158379[] = {Value(3.0)}; invoke(t158378, NM(158), SITE(107717), t158379, uint32_t(1)); }); })}; call(G.toFro_473, undefined, t158377, uint32_t(4)); }); Value a2_73871 = add(get(q2_73870, NM(7), SITE(107718)), Value(3.0));
(void)({ const Value t158380 = P15_73864; ({ const Value t158381[] = {listed({listed({Value((num(a2_73871) - 0.5)), Value(0.9)}), listed({Value((num(a2_73871) - 0.2)), Value(1.15)}), listed({add(a2_73871, Value(0.4)), Value(1.12)}), listed({add(a2_73871, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t158380, NM(275), SITE(107719), t158381, uint32_t(3)); }); });
(void)({ const Value t158382 = P15_73864; ({ const Value t158383[] = {listed({listed({listed({Value((num(a2_73871) - (0.5 * num(get(q2_73870, NM(145), SITE(107720)))))), Value(0.9)}), listed({Value((num(a2_73871) - (4.0 * num(get(q2_73870, NM(145), SITE(107721)))))), Value(0.8)})})}), ({ const Value t158384 = K2_73861; ({ const Value t158385[] = {({ const Value t158386 = K2_73861; ({ const Value t158387[] = {get(get(K2_73861, NM(192), SITE(107722)), NM(79), SITE(107723)), G.WHITE2_465, Value((0.5 * num(get(get(K2_73861, NM(192), SITE(107724)), NM(293), SITE(107725)))))}; invoke(t158386, NM(264), SITE(107726), t158387, uint32_t(3)); }); }), Value(0.4)}; invoke(t158384, NM(263), SITE(107727), t158385, uint32_t(2)); }); }), Value(1.0)}; invoke(t158382, NM(276), SITE(107728), t158383, uint32_t(3)); }); });
}
}
return undefined;
}
// function 75229
Value w11885(const Call& c) { (void)c;     Value a2_74027 = c[0]; 
return listed({listed({Value((num(a2_74027) * 0.8)), Value(21.0)}), listed({Value((num(a2_74027) * 1.2)), Value(27.0)})});
}
// doer 75650
Value w11934(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74296 = c[0]; Value q2_74297 = c[1]; Value d_74298 = c[2]; Value o_74299 = c[3]; Value t159609 = c[4]; if (t159609.undef()) t159609 = Value(0.0); Value i_74300 = t159609; 
if ((less(get(get(K2_74296, NM(192), SITE(108462)), NM(378), SITE(108463)), Value((-14.0)), 0) && !truthy(get(o_74299, NM(352), SITE(108464))))) {
return undefined;
}
Value z_74301 = get(q2_74297, NM(139), SITE(108465)); Value X_74302 = add(get(q2_74297, NM(78), SITE(108466)), d_74298); Value x_74303 = ({ const Value t159610 = K2_74296; ({ const Value t159611[] = {X_74302, z_74301}; invoke(t159610, NM(323), SITE(108467), t159611, uint32_t(2)); }); }); Value y_74304 = (less(z_74301, Value(52.0), 0) ? ({ const Value t159612 = K2_74296; ({ const Value t159613[] = {({ const Value t159614 = get(K2_74296, NM(150), SITE(108468)); ({ const Value t159615[] = {X_74302}; invoke(t159614, NM(42), SITE(108469), t159615, uint32_t(1)); }); }), z_74301}; invoke(t159612, NM(324), SITE(108470), t159613, uint32_t(2)); }); }) : add(({ const Value t159616 = K2_74296; ({ const Value t159617[] = {({ const Value t159618 = get(K2_74296, NM(79), SITE(108471)); ({ const Value t159619[] = {X_74302, z_74301}; invoke(t159618, NM(54), SITE(108472), t159619, uint32_t(2)); }); }), z_74301}; invoke(t159616, NM(324), SITE(108473), t159617, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t159620[] = {K2_74296, z_74301, x_74303, y_74304, add(Value((num(get(q2_74297, NM(141), SITE(108474))) * 3.0)), i_74300), o_74299}; call(G.manAt_2538, undefined, t159620, uint32_t(6)); });
return undefined;
}
// muletrain 75936
Value w11974(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74515 = c[0]; Value q2_74516 = c[1]; Value T6_74517 = c[2]; 
Value g_74518 = ({ const Value t160056[] = {K2_74515, Value(130.0), Value(1.3), Value((num(({ const Value t160057 = T6_74517; ({ const Value t160058[] = {Value(1.0)}; invoke(t160057, NM(158), SITE(108769), t160058, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t160056, uint32_t(4)); }); Value P15_74519 = f139(K2_74515, T6_74517, undefined);
{ double e_74520 = 0.0;
for (; (e_74520 < 5.0); (e_74520 = (e_74520 + 1.0))) {
{
double X_74521 = ({ Value t160062 = ({ Value t160060 = get(q2_74516, NM(78), SITE(108770)); add(t160060, get(g_74518, NM(7), SITE(108771))); }); (num(t160062) - (({ Value t160061 = get(g_74518, NM(145), SITE(108772)); (num(t160061) * e_74520); }) * 3.1)); }); const Value t160065 = listOf(({ const Value t160063 = T6_74517; ({ const Value t160064[] = {Value(X_74521)}; invoke(t160063, NM(54), SITE(108773), t160064, uint32_t(1)); }); })); Value x_74522 = element(t160065, 0.0); Value y_74523 = element(t160065, 1.0); Value Q6_74524 = ({ Value t160067 = ({ Obj* t160066 = object(3); copyInto(t160066, T6_74517); t160066->put(NM(7), x_74522); t160066->put(NM(8), y_74523); Value{t160066}; }); f139(K2_74515, t160067, made(SHAPE(260), {get(g_74518, NM(145), SITE(108774))})); });
(void)({ const Value t160068 = K2_74515; ({ const Value t160069[] = {TX(1122), Value(X_74521), get(q2_74516, NM(139), SITE(108775)), made(SHAPE(1882), {get(g_74518, NM(145), SITE(108776)), Value(({ double t160070 = (num(get(K2_74515, NM(154), SITE(108777))) * 3.0); (t160070 + e_74520); })), Value(1.05), ({ Value t160071 = listed({TX(8205), TX(7850), TX(8206), TX(8207), TX(8208)}); element(t160071, e_74520); })})}; invoke(t160068, NM(1114), SITE(108778), t160069, uint32_t(4)); }); });
if (truthy(e_74520)) {
{
(void)({ const Value t160072 = Q6_74524; ({ const Value t160073[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t160074 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t160074, double(i32(e_74520) & i32(1.0))); })}; invoke(t160072, NM(113), SITE(108779), t160073, uint32_t(5)); }); });
(void)({ const Value t160075 = Q6_74524; ({ const Value t160076[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t160075, NM(276), SITE(108780), t160076, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t160077 = Q6_74524; ({ const Value t160078[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T6_74517, NM(265), SITE(108781))))))}; invoke(t160077, NM(276), SITE(108782), t160078, uint32_t(3)); }); });
(void)({ const Value t160079 = Q6_74524; ({ const Value t160080[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_74517, NM(265), SITE(108783))))))}; invoke(t160079, NM(276), SITE(108784), t160080, uint32_t(3)); }); });
(void)({ const Value t160081 = Q6_74524; ({ const Value t160082[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t160081, NM(262), SITE(108785), t160082, uint32_t(5)); }); });
(void)({ const Value t160083 = Q6_74524; ({ const Value t160084[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t160083, NM(275), SITE(108786), t160084, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// function 76876
Value w12081(const Call& c) { (void)c;   const Value z_75095 = c.fn->held_()[0]; const Value K2_75093 = c.fn->held_()[1];  Value X_75102 = c[0]; 
return (less(z_75095, Value(52.0), 0) ? ({ const Value t161526 = get(K2_75093, NM(150), SITE(109689)); ({ const Value t161527[] = {X_75102}; invoke(t161526, NM(42), SITE(109690), t161527, uint32_t(1)); }); }) : ({ const Value t161528 = get(K2_75093, NM(79), SITE(109691)); ({ const Value t161529[] = {X_75102, z_75095}; invoke(t161528, NM(54), SITE(109692), t161529, uint32_t(2)); }); }));
}
// rafts 77499
Value w12134(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75497 = c[0]; Value q2_75498 = c[1]; Value T6_75499 = c[2]; 
Value R5_75500 = ({ const Value t162668 = get(({ Value t162666 = get(K2_75497, NM(400), SITE(110364)); element(t162666, get(K2_75497, NM(401), SITE(110365))); }), NM(464), SITE(110366)); truthy(t162668) ? t162668 : get(({ Value t162667 = get(K2_75497, NM(400), SITE(110367)); element(t162667, get(K2_75497, NM(403), SITE(110368))); }), NM(464), SITE(110369)); });
if (!truthy(R5_75500)) {
return undefined;
}
{ double b_75501 = 0.0;
for (; (b_75501 < 2.0); (b_75501 = (b_75501 + 1.0))) {
{
Value x_75502 = ({ double t162674 = ({ double t162670 = (num(get(q2_75498, NM(78), SITE(110370))) - 60.0); (t162670 + (b_75501 * 13.0)); }); add(Value(t162674), ({ const Value t162671[] = {K2_75497, Value(460.0), Value(2.2), ({ const Value t162672 = T6_75499; ({ const Value t162673[] = {Value(1.0)}; invoke(t162672, NM(158), SITE(110371), t162673, uint32_t(1)); }); }), Value(1.0)}; call(G.run_472, undefined, t162671, uint32_t(5)); })); }); Value z_75503 = ({ Value t162675 = get(q2_75498, NM(139), SITE(110372)); add(t162675, Value((b_75501 * 5.0))); }); double m3_75504 = ({ Value t162676 = get(K2_75497, NM(202), SITE(110373)); (num(t162676) / num(add(z_75503, get(K2_75497, NM(314), SITE(110374))))); }); Value X_75505 = ({ const Value t162677 = K2_75497; ({ const Value t162678[] = {x_75502, z_75503}; invoke(t162677, NM(323), SITE(110375), t162678, uint32_t(2)); }); });
if (((({ Value t162681 = ({ const Value t162679 = get(K2_75497, NM(79), SITE(110376)); ({ const Value t162680[] = {x_75502, z_75503}; invoke(t162679, NM(54), SITE(110377), t162680, uint32_t(2)); }); }); less(t162681, Value((num(get(R5_75500, NM(465), SITE(110378))) - 0.5)), 1); }) || less(X_75505, Value((num(get(get(K2_75497, NM(113), SITE(110379)), NM(7), SITE(110380))) - 90.0)), 0)) || less(X_75505, add(get(K2_75497, NM(327), SITE(110381)), Value(90.0)), 1))) {
continue;
}
double w_75506 = ({ double t162682 = (num(get(K2_75497, NM(154), SITE(110382))) * 1.5); (t162682 + (b_75501 * 2.0)); }); Value P15_75507 = ({ const Value t162683 = global(NM(51), SITE(110383)); ({ const Value t162684[] = {f139(K2_75497, ({ Obj* t162685 = object(4); copyInto(t162685, T6_75499); t162685->put(NM(7), X_75505); t162685->put(NM(8), ({ const Value t162686 = K2_75497; ({ const Value t162687[] = {add(get(R5_75500, NM(465), SITE(110384)), Value((0.14 * std::sin(w_75506)))), z_75503}; invoke(t162686, NM(324), SITE(110385), t162687, uint32_t(2)); }); })); t162685->put(NM(265), Value(m3_75504)); Value{t162685}; }), undefined), made(SHAPE(494), {K2_75497})}; invoke(t162683, NM(470), SITE(110386), t162684, uint32_t(2)); }); }); Value c2_75508 = ({ const Value t162690 = ({ Value t162689 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t162689, double(i32(Jmod(num(({ Value t162688 = get(q2_75498, NM(141), SITE(110387)); add(t162688, Value(b_75501)); })), 3.0)) & i32(3.0))); }); truthy(t162690) ? t162690 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t162691 = P15_75507; ({ const Value t162692[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_75508}; invoke(t162691, NM(275), SITE(110388), t162692, uint32_t(2)); }); });
(void)({ const Value t162693 = P15_75507; ({ const Value t162694[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t162693, NM(276), SITE(110389), t162694, uint32_t(3)); }); });
for (Walk t162695(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t162695.next();) { const Value t162696 = listOf(t162695.now()); Value a2_75509 = element(t162696, 0.0); Value o_75510 = element(t162696, 1.0);
{
(void)({ const Value t162697 = P15_75507; ({ const Value t162698[] = {Value((num(a2_75509) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_75510) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t162697, NM(113), SITE(110390), t162698, uint32_t(6)); }); });
(void)({ const Value t162699 = P15_75507; ({ const Value t162700[] = {a2_75509, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t162699, NM(262), SITE(110391), t162700, uint32_t(5)); }); });
(void)({ const Value t162701 = P15_75507; ({ const Value t162702[] = {Value((num(a2_75509) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_75510) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t162701, NM(113), SITE(110392), t162702, uint32_t(6)); }); });
}
}
(void)({ const Value t162703 = P15_75507; ({ const Value t162704[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t162705 = K2_75497; ({ const Value t162706[] = {({ const Value t162707 = K2_75497; ({ const Value t162708[] = {get(get(K2_75497, NM(192), SITE(110393)), NM(79), SITE(110394)), G.WHITE2_465, Value((0.5 * num(get(get(K2_75497, NM(192), SITE(110395)), NM(293), SITE(110396)))))}; invoke(t162707, NM(264), SITE(110397), t162708, uint32_t(3)); }); }), Value(0.5)}; invoke(t162705, NM(263), SITE(110398), t162706, uint32_t(2)); }); }), Value(1.0)}; invoke(t162703, NM(276), SITE(110399), t162704, uint32_t(3)); }); });
}
} }
return undefined;
}
// goats 80884
Value w12497(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77181 = c[0]; 
const Value t166779 = S37_77181; needObject(t166779); Value P15_77182 = get(t166779, NM(832), SITE(112887)); Value mat5_77183 = get(t166779, NM(270), SITE(112888)); Value K2_77184 = get(t166779, NM(1157), SITE(112889));
if (less(({ const Value t166780 = S37_77181; ({ const Value t166781[] = {Value(1.0)}; invoke(t166780, NM(158), SITE(112890), t166781, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t166782 = (num(get(S37_77181, NM(114), SITE(112891))) - 0.4); Value t166783 = add(get(S37_77181, NM(139), SITE(112892)), Value(1.6)); f2923(K2_77184, TX(2175), Value(t166782), t166783, Value(4.6), Value(double(i32(num(get(S37_77181, NM(141), SITE(112893)))) & i32(15.0))), mat5_77183, undefined, undefined); });
} else {
(void)({ const Value t166784[] = {S37_77181, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_7325, undefined, t166784, uint32_t(5)); });
}
(void)({ const Value t166785 = S37_77181; ({ const Value t166786[] = {Value(function(w12498, "", 0, {K2_77184, S37_77181, P15_77182, mat5_77183}, 2))}; invoke(t166785, NM(594), SITE(112894), t166786, uint32_t(1)); }); });
(void)({ const Value t166787[] = {S37_77181, listed({Value((-2.8))})}; call(G.buyers_2686, undefined, t166787, uint32_t(2)); });
return undefined;
}
// function 82443
Value w12634(const Call& c) { Globals& G = *now_; (void)c;   const double a2_77824 = num(c.fn->held_()[0]); const double w_77825 = num(c.fn->held_()[1]); const double y_77827 = num(c.fn->held_()[2]); const double up6_77826 = num(c.fn->held_()[3]);  Value u_77831 = c[0]; 
return listed({listed({({ const Value t168308[] = {Value((a2_77824 - 1.4)), Value(((a2_77824 + w_77825) + 1.4)), u_77831}; call(G.mix3_261, undefined, t168308, uint32_t(3)); }), Value(((y_77827 + up6_77826) + 1.4))}), listed({({ const Value t168309[] = {Value((a2_77824 + 1.1)), Value(((a2_77824 + w_77825) - 1.1)), u_77831}; call(G.mix3_261, undefined, t168309, uint32_t(3)); }), Value(((y_77827 + up6_77826) + 4.8))})});
}
// squid 82766
Value w12655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78060 = c[0]; Value i_78061 = c[1]; Value T6_78062 = c[2]; 
const Value t169109 = K2_78060; needObject(t169109); Value c2_78063 = get(t169109, NM(160), SITE(114270)); Value css12_78064 = get(t169109, NM(263), SITE(114271)); Value L5_78065 = get(t169109, NM(192), SITE(114272)); const Value t169110 = T6_78062; needObject(t169110); Value r_78066 = get(t169110, NM(158), SITE(114273)); Value y_78067 = ({ const Value t169111 = K2_78060; ({ const Value t169112[] = {Value(0.0), get(i_78061, NM(139), SITE(114274))}; invoke(t169111, NM(324), SITE(114275), t169112, uint32_t(2)); }); }); double n3_78068 = 6.0;
{ double j_78069 = 0.0;
for (; (j_78069 < n3_78068); (j_78069 = (j_78069 + 1.0))) {
{
Value x_78070 = ({ Value t169117 = get(T6_78062, NM(114), SITE(114276)); add(t169117, Value(({ double t169116 = ({ double t169115 = ((j_78069 - (n3_78068 / 2.0)) * 240.0); (t169115 + (160.0 * num(({ const Value t169114[] = {Value(j_78069)}; call(r_78066, undefined, t169114, uint32_t(1)); })))); }); (t169116 * num(get(T6_78062, NM(265), SITE(114277)))); }))); });
if (less(get(L5_78065, NM(224), SITE(114278)), Value(0.9), 0)) {
{
(void)({ const Value t169120 = ({ const Value t169118 = T6_78062; ({ const Value t169119[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t169118, NM(270), SITE(114279), t169119, uint32_t(1)); }); }); set(c2_78063, NM(27), t169120, SITE(114280)); t169120; });
(void)({ const Value t169121 = c2_78063; ({ const Value t169122[] = {Value((num(x_78070) - 2.4)), Value((num(y_78067) - 1.6)), Value(4.8), Value(1.8)}; invoke(t169121, NM(46), SITE(114281), t169122, uint32_t(4)); }); });
(void)({ const Value t169123 = c2_78063; ({ const Value t169124[] = {Value((num(x_78070) - 1.0)), Value((num(y_78067) - 3.4)), Value(1.0), Value(2.0)}; invoke(t169123, NM(46), SITE(114282), t169124, uint32_t(4)); }); });
}
}
if (less(get(L5_78065, NM(224), SITE(114283)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t169125[] = {K2_78060, x_78070, Value((num(y_78067) - 2.0)), Value(30.0), (less(({ const Value t169126[] = {Value((10.0 + j_78069))}; call(r_78066, undefined, t169126, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L5_78065, NM(224), SITE(114284)))))}; call(G.glow3_2708, undefined, t169125, uint32_t(6)); });
(void)({ const Value t169128 = ({ const Value t169127[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L5_78065, NM(224), SITE(114285))}; call(css12_78064, undefined, t169127, uint32_t(2)); }); set(c2_78063, NM(27), t169128, SITE(114286)); t169128; });
(void)({ const Value t169129 = c2_78063; ({ const Value t169130[] = {Value((num(x_78070) - 1.8)), Value((num(y_78067) - 2.4)), Value(3.6), Value(1.8)}; invoke(t169129, NM(46), SITE(114287), t169130, uint32_t(4)); }); });
(void)({ const Value t169132 = ({ const Value t169131[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L5_78065, NM(224), SITE(114288)))))}; call(css12_78064, undefined, t169131, uint32_t(2)); }); set(c2_78063, NM(27), t169132, SITE(114289)); t169132; });
(void)({ const Value t169133 = c2_78063; ({ const Value t169134[] = {Value((num(x_78070) - 0.8)), add(y_78067, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t169133, NM(46), SITE(114290), t169134, uint32_t(4)); }); });
}
} }
return undefined;
}
// dragonboat 85614
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79580 = c[0]; Value q2_79581 = c[1]; Value T6_79582 = c[2]; 
Value river4_79583 = ({ const Value t173546 = ({ Value t173543; t173543 = ({ const Value t173545 = get(({ Value t173544 = get(K2_79580, NM(400), SITE(117115)); element(t173544, get(K2_79580, NM(401), SITE(117116))); }), NM(464), SITE(117117)); if (t173545.none()) goto L173542; get(t173545, NM(465), SITE(117118)); }); L173542: t173543; }); truthy(t173546) ? t173546 : Value(0.0); }); Value z_79584 = get(q2_79581, NM(139), SITE(117119)); double dir_79585 = (less(({ const Value t173547 = T6_79582; ({ const Value t173548[] = {Value(1.0)}; invoke(t173547, NM(158), SITE(117120), t173548, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_79586 = (Jmod((Jmod(({ double t173551 = (num(get(K2_79580, NM(154), SITE(117121))) * 3.4); (t173551 + (num(({ const Value t173549 = T6_79582; ({ const Value t173550[] = {Value(2.0)}; invoke(t173549, NM(158), SITE(117122), t173550, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_79587 = ({ Value t173552 = get(K2_79580, NM(202), SITE(117123)); (num(t173552) / num(add(z_79584, get(K2_79580, NM(314), SITE(117124))))); }); Value P15_79588 = ({ const Value t173553[] = {K2_79580, ({ const Value t173554 = K2_79580; ({ const Value t173555[] = {add(get(q2_79581, NM(78), SITE(117125)), Value((dir_79585 * u_79586))), z_79584}; invoke(t173554, NM(323), SITE(117126), t173555, uint32_t(2)); }); }), ({ const Value t173556 = K2_79580; ({ const Value t173557[] = {river4_79583, z_79584}; invoke(t173556, NM(324), SITE(117127), t173557, uint32_t(2)); }); }), Value(m3_79587), get(T6_79582, NM(269), SITE(117128)), Value(dir_79585)}; call(G.pen5_2707, undefined, t173553, uint32_t(6)); }); Value f3_79589 = get(T6_79582, NM(182), SITE(117129)); double b_79590 = (num(get(K2_79580, NM(154), SITE(117130))) * 5.4); const Value t173558 = K2_79580; needObject(t173558); Value c2_79591 = get(t173558, NM(160), SITE(117131)); Value a2_79592 = get(c2_79591, NM(30), SITE(117132));
(void)({ const double t173560 = (num(a2_79592) * num(({ const Value t173559[] = {Value(std::fabs(u_79586)), Value(64.0), Value(54.0)}; call(G.ease_263, undefined, t173559, uint32_t(3)); }))); set(c2_79591, NM(30), Value(t173560), SITE(117133)); t173560; });
(void)({ const double t173561 = 0.9; set(c2_79591, NM(183), Value(t173561), SITE(117134)); t173561; });
(void)({ const Value t173562[] = {K2_79580, ({ const Value t173563 = P15_79588; ({ const Value t173564[] = {Value(0.0)}; invoke(t173563, NM(114), SITE(117135), t173564, uint32_t(1)); }); }), ({ const Value t173565 = P15_79588; ({ const Value t173566[] = {Value(0.0)}; invoke(t173565, NM(271), SITE(117136), t173566, uint32_t(1)); }); }), Value((19.0 * m3_79587)), Value((0.8 * m3_79587))}; call(G.mirrorOf_2760, undefined, t173562, uint32_t(5)); });
(void)({ const Value t173567 = P15_79588; ({ const Value t173568[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t173569[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_79589, undefined, t173569, uint32_t(1)); })}; invoke(t173567, NM(522), SITE(117137), t173568, uint32_t(2)); }); });
(void)({ const Value t173570 = P15_79588; ({ const Value t173571[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t173572[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_79589, undefined, t173572, uint32_t(1)); }), Value(1.2)}; invoke(t173570, NM(276), SITE(117138), t173571, uint32_t(3)); }); });
(void)({ const Value t173573 = P15_79588; ({ const Value t173574[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t173575[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_79589, undefined, t173575, uint32_t(1)); })}; invoke(t173573, NM(522), SITE(117139), t173574, uint32_t(2)); }); });
(void)({ const Value t173576 = P15_79588; ({ const Value t173577[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t173578[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_79589, undefined, t173578, uint32_t(1)); }), Value(1.4)}; invoke(t173576, NM(276), SITE(117140), t173577, uint32_t(3)); }); });
(void)({ const Value t173579 = P15_79588; ({ const Value t173580[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t173581[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_79589, undefined, t173581, uint32_t(1)); }), Value(false)}; invoke(t173579, NM(262), SITE(117141), t173580, uint32_t(5)); }); });
{ double e_79593 = 0.0;
for (; (e_79593 < 9.0); (e_79593 = (e_79593 + 1.0))) {
{
double x_79594 = ((-6.4) + (e_79593 * 1.45)); double s2_79595 = (std::sin(b_79590) * 0.3);
(void)({ const Value t173583 = P15_79588; ({ const Value t173584[] = {listed({listed({Value((x_79594 - 0.2)), Value(0.5)}), listed({Value(((x_79594 - 0.08) + (s2_79595 * 0.5))), Value(1.24)}), listed({Value(((x_79594 + 0.22) + (s2_79595 * 0.5))), Value(1.24)}), listed({Value((x_79594 + 0.22)), Value(0.5)})}), ({ const Value t173585[] = {(truthy(double(i32(e_79593) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_79589, undefined, t173585, uint32_t(1)); }), Value(false)}; invoke(t173583, NM(275), SITE(117142), t173584, uint32_t(3)); }); });
(void)({ const Value t173586 = P15_79588; ({ const Value t173587[] = {Value(((x_79594 + 0.1) + (s2_79595 * 0.6))), Value(1.42), Value(0.13), ({ const Value t173588[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_79589, undefined, t173588, uint32_t(1)); }), Value(false)}; invoke(t173586, NM(262), SITE(117143), t173587, uint32_t(5)); }); });
(void)({ const Value t173589 = P15_79588; ({ const Value t173590[] = {listed({listed({listed({Value(((x_79594 + 0.2) + (s2_79595 * 0.5))), Value(1.1)}), listed({Value(((x_79594 + 0.5) + (s2_79595 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_79590))))))})})}), get(T6_79582, NM(269), SITE(117144)), Value(1.0)}; invoke(t173589, NM(276), SITE(117145), t173590, uint32_t(3)); }); });
}
} }
(void)({ const Value t173591 = a2_79592; set(c2_79591, NM(30), t173591, SITE(117146)); t173591; });
return undefined;
}
// carpets 86994
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80322 = c[0]; Value q2_80323 = c[1]; Value T6_80324 = c[2]; 
Value P15_80325 = ({ const Value t175630[] = {K2_80322, get(T6_80324, NM(7), SITE(118316)), get(T6_80324, NM(8), SITE(118317)), get(T6_80324, NM(265), SITE(118318)), get(T6_80324, NM(269), SITE(118319))}; call(G.pen5_2707, undefined, t175630, uint32_t(5)); }); Value f3_80326 = get(T6_80324, NM(182), SITE(118320));
(void)({ const Value t175631 = P15_80325; ({ const Value t175632[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t175633[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_80326, undefined, t175633, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T6_80324, NM(265), SITE(118321))))))}; invoke(t175631, NM(276), SITE(118322), t175632, uint32_t(3)); }); });
{ double e_80327 = 0.0;
for (; (e_80327 < 6.0); (e_80327 = (e_80327 + 1.0))) {
{
double a2_80328 = ((-4.0) + (e_80327 * 1.36)); Value q0_80329 = ({ Value t175636 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t175636, Jmod(double(i32(num(({ double t175635 = e_80327; add(Value(t175635), get(q2_80323, NM(141), SITE(118323))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t175637 = P15_80325; ({ const Value t175638[] = {Value(a2_80328), Value(0.34), Value(1.24), Value(1.86), ({ const Value t175639[] = {q0_80329}; call(f3_80326, undefined, t175639, uint32_t(1)); })}; invoke(t175637, NM(113), SITE(118324), t175638, uint32_t(5)); }); });
if (less(get(T6_80324, NM(265), SITE(118325)), Value(5.0), 1)) {
{
(void)({ const Value t175640 = P15_80325; ({ const Value t175641[] = {Value((a2_80328 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t175642[] = {({ const Value t175643 = K2_80322; ({ const Value t175644[] = {q0_80329, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t175643, NM(264), SITE(118326), t175644, uint32_t(3)); }); })}; call(f3_80326, undefined, t175642, uint32_t(1)); }), Value(false)}; invoke(t175640, NM(113), SITE(118327), t175641, uint32_t(6)); }); });
(void)({ const Value t175645 = P15_80325; ({ const Value t175646[] = {listed({listed({Value((a2_80328 + 0.62)), Value(0.74)}), listed({Value((a2_80328 + 0.3)), Value(1.26)}), listed({Value((a2_80328 + 0.62)), Value(1.8)}), listed({Value((a2_80328 + 0.94)), Value(1.26)})}), ({ const Value t175647[] = {q0_80329}; call(f3_80326, undefined, t175647, uint32_t(1)); }), Value(false)}; invoke(t175645, NM(275), SITE(118328), t175646, uint32_t(3)); }); });
(void)({ const Value t175648 = P15_80325; ({ const Value t175649[] = {listed({listed({listed({Value((a2_80328 + 0.08)), Value(0.34)}), listed({Value((a2_80328 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_80328 + 0.6)), Value(0.34)}), listed({Value((a2_80328 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_80328 + 1.14)), Value(0.34)}), listed({Value((a2_80328 + 1.14)), Value(0.22)})})}), get(T6_80324, NM(269), SITE(118329)), Value(0.7)}; invoke(t175648, NM(276), SITE(118330), t175649, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t175650 = add(get(q2_80323, NM(78), SITE(118331)), Value(5.2)); Value t175651 = get(q2_80323, NM(139), SITE(118332)); f3197(K2_80322, t175650, t175651, get(q2_80323, NM(141), SITE(118333)), Value((-1.0)), undefined); });
return undefined;
}
// function 88653
Value w13068(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_80695 = c.fn->held_()[0]; const Value K2_80697 = c.fn->held_()[1]; const Value S37_80694 = c.fn->held_()[2]; const Value cane2_80698 = c.fn->held_()[3]; const Value mat5_80696 = c.fn->held_()[4];   
{ double e_80699 = 0.0;
for (; (e_80699 < 3.0); (e_80699 = (e_80699 + 1.0))) {
{
double x_80700 = ((-1.7) + (e_80699 * 1.4));
(void)({ const Value t176446 = P15_80695; ({ const Value t176447[] = {listed({listed({Value((x_80700 - 0.6)), Value(0.0)}), listed({Value((x_80700 - 0.56)), Value(0.42)}), listed({Value((x_80700 - 0.28)), Value(0.72)}), listed({Value((x_80700 + 0.28)), Value(0.72)}), listed({Value((x_80700 + 0.56)), Value(0.42)}), listed({Value((x_80700 + 0.6)), Value(0.0)})}), ({ const Value t176448 = K2_80697; ({ const Value t176449[] = {({ const Value t176450 = get(K2_80697, NM(192), SITE(118767)); ({ const Value t176451[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t176450, NM(297), SITE(118768), t176451, uint32_t(1)); }); }), Value(0.3)}; invoke(t176448, NM(263), SITE(118769), t176449, uint32_t(2)); }); })}; invoke(t176446, NM(275), SITE(118770), t176447, uint32_t(2)); }); });
(void)({ const Value t176452 = K2_80697; ({ const Value t176453[] = {TX(1386), Value((num(add(get(S37_80694, NM(114), SITE(118771)), Value(x_80700))) - 0.1)), get(S37_80694, NM(139), SITE(118772)), made(SHAPE(1960), {Value((truthy(double(i32(e_80699) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t176454 = (num(get(K2_80697, NM(154), SITE(118773))) * 1.6); (t176454 + (e_80699 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t176456 = listed({TX(8369), TX(56), TX(8534)}); element(t176456, Jmod(num(({ double t176455 = e_80699; add(Value(t176455), get(S37_80694, NM(141), SITE(118774))); })), 3.0)); })})}; invoke(t176452, NM(1114), SITE(118775), t176453, uint32_t(4)); }); });
(void)({ const Value t176457 = P15_80695; ({ const Value t176458[] = {({ const Value t176461 = ({ const Value t176459 = global(NM(175), SITE(118776)); ({ const Value t176460[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13069, "", 2, {Value(x_80700)}, 2))}; invoke(t176459, NM(131), SITE(118777), t176460, uint32_t(2)); }); }); ({ const Value t176462[] = {listed({listed({listed({Value((x_80700 - 0.58)), Value(0.3)}), listed({Value((x_80700 + 0.58)), Value(0.3)})})})}; invoke(t176461, NM(413), SITE(118778), t176462, uint32_t(1)); }); }), cane2_80698, Value(1.0)}; invoke(t176457, NM(276), SITE(118779), t176458, uint32_t(3)); }); });
}
} }
(void)({ const Value t176463 = P15_80695; ({ const Value t176464[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t176465[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_80696, undefined, t176465, uint32_t(1)); })}; invoke(t176463, NM(113), SITE(118780), t176464, uint32_t(5)); }); });
(void)({ const Value t176466[] = {K2_80697, add(get(S37_80694, NM(114), SITE(118781)), Value(2.7)), add(get(S37_80694, NM(139), SITE(118782)), Value(0.2)), Value(double(i32(num(get(S37_80694, NM(141), SITE(118783)))) & i32(4095.0))), made(SHAPE(1442), {Value((-1.0)), TX(1224)})}; call(G.farmer_2756, undefined, t176466, uint32_t(5)); });
return undefined;
}
// kinds 88777
Value w13086(const Call& c) { Globals& G = *now_; (void)c;     Value R5_80753 = c[0]; 
return ({ Value t176571 = G.POOL_2902; element(t176571, (equal(get(R5_80753, NM(122), SITE(118867)), TX(40)) ? TX(2) : ({ const Value t176570 = get(R5_80753, NM(122), SITE(118865)); truthy(t176570) ? t176570 : (equal(get(R5_80753, NM(65), SITE(118866)), TX(8538)) ? TX(61) : TX(2)); }))); });
}
// softly 88970
Value w13121(const Call& c) { (void)c;     Value z_80909 = c[0]; Value f3_80910 = c[1]; 
if (less(z_80909, Value(100.0), 0)) {
return ({ const Value t176924[] = {Value(0.0)}; call(f3_80910, undefined, t176924, uint32_t(1)); });
}
double r_80911 = Jmin((num(z_80909) * 0.42), 520.0);
return Value((num(({ Value t176935 = ({ Value t176933 = ({ Value t176931 = ({ Value t176929 = ({ Value t176927 = ({ const Value t176925[] = {Value((-r_80911))}; call(f3_80910, undefined, t176925, uint32_t(1)); }); add(t176927, ({ const Value t176926[] = {Value(((-r_80911) * 0.6))}; call(f3_80910, undefined, t176926, uint32_t(1)); })); }); add(t176929, ({ const Value t176928[] = {Value(((-r_80911) * 0.2))}; call(f3_80910, undefined, t176928, uint32_t(1)); })); }); add(t176931, ({ const Value t176930[] = {Value((r_80911 * 0.2))}; call(f3_80910, undefined, t176930, uint32_t(1)); })); }); add(t176933, ({ const Value t176932[] = {Value((r_80911 * 0.6))}; call(f3_80910, undefined, t176932, uint32_t(1)); })); }); add(t176935, ({ const Value t176934[] = {Value(r_80911)}; call(f3_80910, undefined, t176934, uint32_t(1)); })); })) / 6.0));
}
// P27 89820
Value w13164(const Call& c) { (void)c;     Value t_80995 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_80995 : ({ const Value t177040[] = {t_80995}; construct(global(NM(397), SITE(119103)), t177040, uint32_t(1)); }));
}
// tortoise 91724
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82157 = c[0]; Value q2_82158 = c[1]; Value T6_82159 = c[2]; 
const Value t180459 = listOf(({ const Value t180458[] = {get(K2_82157, NM(154), SITE(121178)), Value(0.06), Value(3.0)}; call(G.turn_2985, undefined, t180458, uint32_t(3)); })); Value at18_82160 = element(t180459, 0.0); Value dir_82161 = element(t180459, 1.0);
(void)({ const Value t180460 = K2_82157; ({ const Value t180461[] = {TX(1377), add(get(q2_82158, NM(78), SITE(121179)), at18_82160), get(q2_82158, NM(139), SITE(121180)), made(SHAPE(2037), {dir_82161, TX(649), Value(1.7)})}; invoke(t180460, NM(1114), SITE(121181), t180461, uint32_t(4)); }); });
return undefined;
}
// buoyqueue 91820
Value w13342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82242 = c[0]; Value q2_82243 = c[1]; Value T6_82244 = c[2]; 
Value P15_82245 = ({ const Value t180708[] = {K2_82242, T6_82244}; call(G.small6_2953, undefined, t180708, uint32_t(2)); }); Value f3_82246 = get(T6_82244, NM(182), SITE(121347));
(void)({ const Value t180709 = P15_82245; ({ const Value t180710[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t180711[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_82246, undefined, t180711, uint32_t(1)); })}; invoke(t180709, NM(522), SITE(121348), t180710, uint32_t(2)); }); });
(void)({ const Value t180712 = P15_82245; ({ const Value t180713[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t180714[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_82246, undefined, t180714, uint32_t(1)); }), Value(false)}; invoke(t180712, NM(113), SITE(121349), t180713, uint32_t(6)); }); });
(void)({ const Value t180715 = P15_82245; ({ const Value t180716[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t180717[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_82246, undefined, t180717, uint32_t(1)); }), Value(false)}; invoke(t180715, NM(113), SITE(121350), t180716, uint32_t(6)); }); });
(void)({ const Value t180718 = P15_82245; ({ const Value t180719[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t180720[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_82246, undefined, t180720, uint32_t(1)); }), Value(false)}; invoke(t180718, NM(113), SITE(121351), t180719, uint32_t(6)); }); });
(void)({ const Value t180721 = P15_82245; ({ const Value t180722[] = {TX(8766), Value(0.0), Value(1.7), Value(0.32), ({ const Value t180723 = K2_82242; ({ const Value t180724[] = {G.BLACK15_2943}; invoke(t180723, NM(263), SITE(121352), t180724, uint32_t(1)); }); })}; invoke(t180721, NM(39), SITE(121353), t180722, uint32_t(5)); }); });
(void)({ const Value t180725 = P15_82245; ({ const Value t180726[] = {TX(8767), Value(0.0), Value(1.24), Value(0.36), ({ const Value t180727 = K2_82242; ({ const Value t180728[] = {G.BLACK15_2943}; invoke(t180727, NM(263), SITE(121354), t180728, uint32_t(1)); }); })}; invoke(t180725, NM(39), SITE(121355), t180726, uint32_t(5)); }); });
{ double j_82247 = 0.0;
for (; (j_82247 < 7.0); (j_82247 = (j_82247 + 1.0))) {
(void)({ const Value t180730 = K2_82242; ({ const Value t180731[] = {({ Value t180732 = add(get(q2_82243, NM(78), SITE(121356)), Value(2.6)); add(t180732, Value((j_82247 * 0.95))); }), add(get(q2_82243, NM(139), SITE(121357)), Value(0.3)), ({ Obj* t180733 = object(5); copyInto(t180733, ({ const Value t180734 = K2_82242; ({ const Value t180735[] = {({ Value t180736 = get(q2_82243, NM(141), SITE(121358)); add(t180736, Value((j_82247 * 5.0))); })}; invoke(t180734, NM(379), SITE(121359), t180735, uint32_t(1)); }); })); t180733->put(NM(164), Value(((j_82247 == 3.0) ? 0.66 : 1.0))); t180733->put(NM(145), Value((-1.0))); t180733->put(NM(144), ((j_82247 == 5.0) ? TX(68) : TX(70))); t180733->put(NM(58), ((j_82247 == 0.0) ? TX(978) : TX(2))); Value{t180733}; })}; invoke(t180730, NM(157), SITE(121360), t180731, uint32_t(3)); }); });
} }
(void)({ const Value t180737 = K2_82242; ({ const Value t180738[] = {Value((num(get(q2_82243, NM(78), SITE(121361))) - 2.1)), get(q2_82243, NM(139), SITE(121362)), ({ Obj* t180739 = object(3); copyInto(t180739, ({ const Value t180740 = K2_82242; ({ const Value t180741[] = {add(get(q2_82243, NM(141), SITE(121363)), Value(60.0))}; invoke(t180740, NM(379), SITE(121364), t180741, uint32_t(1)); }); })); t180739->put(NM(144), TX(1317)); t180739->put(NM(154), Value((num(get(K2_82242, NM(154), SITE(121365))) * 0.4))); Value{t180739}; })}; invoke(t180737, NM(157), SITE(121366), t180738, uint32_t(3)); }); });
return undefined;
}
// f3 93288
Value f13426(Value q2_82748, Value mat5_82741) { 
return ({ const Value t182153[] = {q2_82748}; call(mat5_82741, undefined, t182153, uint32_t(1)); });
}
// function 93434
Value w13436(const Call& c) { (void)c;   const Value K2_82826 = c.fn->held_()[0]; const Value i_82827 = c.fn->held_()[1];  Value X_82839 = c[0]; 
return ({ const Value t182464 = get(K2_82826, NM(79), SITE(122309)); ({ const Value t182465[] = {X_82839, Value((num(get(i_82827, NM(139), SITE(122310))) - 2.0))}; invoke(t182464, NM(54), SITE(122311), t182465, uint32_t(2)); }); });
}
// D10 93551
double f13451(Value x_82952) { Globals& G = *now_; 
double a2_82953 = std::fabs(num(x_82952));
return ((a2_82953 < 183.0) ? 57.0 : ({ double t182834 = (57.0 * (1.0 - num(({ const Value t182832[] = {Value(a2_82953), Value(183.0), Value(2100.0)}; call(G.ease_263, undefined, t182832, uint32_t(3)); })))); (t182834 + (6.0 * num(({ const Value t182833[] = {Value(a2_82953), Value(1500.0), Value(2100.0)}; call(G.ease_263, undefined, t182833, uint32_t(3)); })))); }));
}
// function 93563
Value w13455(const Call& c) { (void)c;     const Value t182835 = listOf(c[0]); Value x_82960 = element(t182835, 0.0); Value y_82961 = element(t182835, 1.0); 
return listed({x_82960, add(y_82961, Value(2.0))});
}
// function 93919
Value w13492(const Call& c) { (void)c;     Value x_83218 = c[0]; 
return f13490(listed({listed({x_83218, Value(0.4)}), listed({x_83218, Value(13.0)})}));
}
// function 94212
Value w13522(const Call& c) { (void)c;     Value __83431 = c[0]; Value e_83432 = c[1]; 
return listed({Value(((-2.2) + (num(e_83432) * 0.2))), Value((truthy(double(i32(num(e_83432)) & i32(1.0))) ? 2.26 : 2.42))});
}
// city 94439
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value X_83537 = c[0]; Value z_83538 = c[1]; Value base11_83539 = c[2]; Value k_83540 = c[3]; Value sd_83541 = c[4]; 
Value shore6_83542 = add(({ const Value t184650[] = {sd_83541, X_83537}; call(G.SHORE_2712, undefined, t184650, uint32_t(2)); }), Value(10.0)); Value n3_83543 = ({ const Value t184651[] = {sd_83541, k_83540, Value((num(X_83537) / 60.0))}; call(G.noise_265, undefined, t184651, uint32_t(3)); });
if (less(z_83538, shore6_83542, 0)) {
return ({ Value t184656 = ({ const Value t184652[] = {Value((num(base11_83539) - 0.06)), ({ const Value t184653[] = {Value(Jmax(2.0, (num(base11_83539) - 2.6))), Value(0.9), ({ const Value t184654[] = {z_83538, Value(80.0), shore6_83542}; call(G.ease_263, undefined, t184654, uint32_t(3)); })}; call(G.mix3_261, undefined, t184653, uint32_t(3)); }), ({ const Value t184655[] = {z_83538, Value(66.0), Value(76.0)}; call(G.ease_263, undefined, t184655, uint32_t(3)); })}; call(G.mix3_261, undefined, t184652, uint32_t(3)); }); add(t184656, Value((less(z_83538, Value(76.0), 1) ? (0.2 * num(n3_83543)) : 0.0))); });
}
return Value((-8.0));
}
// function 95256
Value w13614(const Call& c) { (void)c;     Value e_83731 = c[0]; 
return Value((less(get(e_83731, NM(359), SITE(123711)), Value(110.0), 1) && less(get(e_83731, NM(359), SITE(123712)), Value(300.0), 0)));
}
// at18 95587
double f13632(Value z_83757, Value K2_83750, Value q2_83751, Value eye5_83754) { 
return ({ double t185031 = (num(({ const Value t185029 = get(K2_83750, NM(79), SITE(123742)); ({ const Value t185030[] = {get(q2_83751, NM(78), SITE(123743)), z_83757}; invoke(t185029, NM(54), SITE(123744), t185030, uint32_t(2)); }); })) - num(eye5_83754)); (t185031 / num(add(z_83757, get(K2_83750, NM(314), SITE(123745))))); });
}
// bikes 97088
Value w13804(const Call& c) { (void)c;     Value E2_84577 = c[0]; 
{ double k_84578 = 0.0;
for (; (k_84578 < 6.0); (k_84578 = (k_84578 + 1.0))) {
{
if (less(({ const Value t186688 = E2_84577; ({ const Value t186689[] = {Value((5.0 + k_84578))}; invoke(t186688, NM(158), SITE(124634), t186689, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_84579 = ((-2.4) + (k_84578 * 0.9)); Value q2_84580 = ({ const Value t186690 = E2_84577; ({ const Value t186691[] = {({ Value t186693 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t186693, double(i32(num(({ double t186692 = k_84578; add(Value(t186692), get(E2_84577, NM(141), SITE(124635))); }))) & i32(3.0))); })}; invoke(t186690, NM(194), SITE(124636), t186691, uint32_t(1)); }); }); Value P15_84581 = get(E2_84577, NM(832), SITE(124637));
for (Walk t186694(listed({Value((-0.34)), Value(0.34)})); t186694.next();) { Value e_84582 = t186694.now();
(void)({ const Value t186695 = P15_84581; ({ const Value t186696[] = {add(Value(x_84579), e_84582), Value(0.33), Value(0.32), null, Value(true)}; invoke(t186695, NM(262), SITE(124638), t186696, uint32_t(5)); }); });
}
(void)({ const Value t186697 = P15_84581; ({ const Value t186698[] = {listed({listed({listed({Value((x_84579 - 0.34)), Value(0.33)}), listed({Value((x_84579 - 0.12)), Value(0.8)}), listed({Value((x_84579 + 0.24)), Value(0.82)}), listed({Value(x_84579), Value(0.33)}), listed({Value((x_84579 - 0.12)), Value(0.8)})}), listed({listed({Value((x_84579 + 0.34)), Value(0.33)}), listed({Value((x_84579 + 0.22)), Value(0.98)}), listed({Value((x_84579 + 0.36)), Value(1.0)})})}), q2_84580, Value(Jmax(1.0, (0.05 * num(get(E2_84577, NM(265), SITE(124639))))))}; invoke(t186697, NM(276), SITE(124640), t186698, uint32_t(3)); }); });
}
} }
return undefined;
}
// juggler 97115
Value w13808(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84587 = c[0]; 
if (less(get(E2_84587, NM(1094), SITE(124657)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t186722 = E2_84587; ({ const Value t186723[] = {Value(1.0), Value(0.0), made(SHAPE(2072), {TX(1476), Value(1.0), Value(2.0), TX(8928), TX(8929), Value(0.0)})}; invoke(t186722, NM(731), SITE(124658), t186723, uint32_t(3)); }); });
{ double k_84588 = 0.0;
for (; (k_84588 < 7.0); (k_84588 = (k_84588 + 1.0))) {
{
Value b_84589 = ({ const Value t186725[] = {({ Value t186726 = get(E2_84587, NM(153), SITE(124659)); add(t186726, Value((k_84588 * 0.52))); }), Value(3.64)}; call(G.flight2_3198, undefined, t186725, uint32_t(2)); });
(void)({ const Value t186727[] = {E2_84587, Value(({ double t186729 = (truthy(double(i32(num(get(b_84589, NM(146), SITE(124660)))) & i32(1.0))) ? 1.0 : (-1.0)); (t186729 * num(({ const Value t186728[] = {Value((-0.35)), Value(0.35), get(b_84589, NM(578), SITE(124661))}; call(G.mix3_261, undefined, t186728, uint32_t(3)); }))); })), add(Value(1.1), get(b_84589, NM(203), SITE(124662))), ({ Value t186730 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t186730, Jmod(k_84588, 3.0)); }), Value(0.07)}; call(G.ball3_3201, undefined, t186727, uint32_t(5)); });
}
} }
for (Walk t186731(({ const Value t186733 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t186733, NM(52), SITE(124663), nullptr, uint32_t(0)); })); t186731.next();) { const Value t186732 = listOf(t186731.now()); Value i_84590 = element(t186732, 0.0); Value x_84591 = element(t186732, 1.0);
(void)({ const Value t186734[] = {E2_84587, add(Value(2.0), i_84590), x_84591, made(SHAPE(4), {element(listed({TX(1140), TX(1332), TX(69)}), i_84590), Value((less(x_84591, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_3202, undefined, t186734, uint32_t(4)); });
}
return undefined;
}
// lampPost 97853
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84767 = c[0]; Value X_84768 = c[1]; Value z_84769 = c[2]; Value o_84770 = c[3]; 
const Value t187074 = K2_84767; needObject(t187074); Value c2_84771 = get(t187074, NM(160), SITE(124909)); Value f3_84772 = get(t187074, NM(202), SITE(124910)); Value dz_84773 = get(t187074, NM(314), SITE(124911)); Value L5_84774 = get(t187074, NM(192), SITE(124912)); double m3_84775 = (num(f3_84772) / num(add(z_84769, dz_84773))); Value x_84776 = ({ const Value t187075 = K2_84767; ({ const Value t187076[] = {X_84768, z_84769}; invoke(t187075, NM(323), SITE(124913), t187076, uint32_t(2)); }); }); Value y_84777 = ({ const Value t187077 = K2_84767; ({ const Value t187078[] = {({ const Value t187079 = get(K2_84767, NM(150), SITE(124914)); ({ const Value t187080[] = {X_84768}; invoke(t187079, NM(42), SITE(124915), t187080, uint32_t(1)); }); }), z_84769}; invoke(t187077, NM(324), SITE(124916), t187078, uint32_t(2)); }); }); Value n3_84778 = ({ const Value t187081[] = {Value((num(get(L5_84774, NM(224), SITE(124917))) * 1.1))}; call(G.clamp4_260, undefined, t187081, uint32_t(1)); }); Value st6_84779 = ({ const Value t187082 = K2_84767; ({ const Value t187083[] = {({ const Value t187084 = K2_84767; ({ const Value t187085[] = {({ const Value t187086 = L5_84774; ({ const Value t187087[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t187086, NM(297), SITE(124918), t187087, uint32_t(1)); }); }), get(L5_84774, NM(79), SITE(124919)), Value(0.2)}; invoke(t187084, NM(264), SITE(124920), t187085, uint32_t(3)); }); })}; invoke(t187082, NM(263), SITE(124921), t187083, uint32_t(1)); }); });
if ((less(x_84776, Value((num(get(get(K2_84767, NM(113), SITE(124922)), NM(7), SITE(124923))) - 90.0)), 0) || less(x_84776, add(get(K2_84767, NM(327), SITE(124924)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t187088 = st6_84779; set(c2_84771, NM(179), t187088, SITE(124925)); t187088; });
(void)({ const double t187089 = Jmax(1.2, (0.14 * m3_84775)); set(c2_84771, NM(183), Value(t187089), SITE(124926)); t187089; });
(void)({ const Value t187090 = c2_84771; invoke(t187090, NM(180), SITE(124927), nullptr, uint32_t(0)); });
(void)({ const Value t187091 = c2_84771; ({ const Value t187092[] = {x_84776, y_84777}; invoke(t187091, NM(187), SITE(124928), t187092, uint32_t(2)); }); });
(void)({ const Value t187093 = c2_84771; ({ const Value t187094[] = {x_84776, Value((num(y_84777) - (5.4 * m3_84775)))}; invoke(t187093, NM(186), SITE(124929), t187094, uint32_t(2)); }); });
(void)({ const Value t187095 = c2_84771; ({ const Value t187096[] = {x_84776, Value((num(y_84777) - (6.6 * m3_84775))), add(x_84776, Value((1.7 * m3_84775))), Value((num(y_84777) - (6.6 * m3_84775)))}; invoke(t187095, NM(243), SITE(124930), t187096, uint32_t(4)); }); });
(void)({ const Value t187097 = c2_84771; invoke(t187097, NM(184), SITE(124931), nullptr, uint32_t(0)); });
(void)({ const Value t187104 = ({ const Value t187098 = K2_84767; ({ const Value t187099[] = {({ const Value t187100 = K2_84767; ({ const Value t187101[] = {({ const Value t187102 = L5_84774; ({ const Value t187103[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t187102, NM(297), SITE(124932), t187103, uint32_t(1)); }); }), get(o_84770, NM(194), SITE(124933)), Value((0.3 + (0.7 * num(n3_84778))))}; invoke(t187100, NM(264), SITE(124934), t187101, uint32_t(3)); }); })}; invoke(t187098, NM(263), SITE(124935), t187099, uint32_t(1)); }); }); set(c2_84771, NM(27), t187104, SITE(124936)); t187104; });
(void)({ const Value t187105 = c2_84771; ({ const Value t187106[] = {add(x_84776, Value((0.5 * m3_84775))), Value((num(y_84777) - (6.7 * m3_84775))), Value((1.5 * m3_84775)), Value(Jmax(1.6, (0.18 * m3_84775)))}; invoke(t187105, NM(46), SITE(124937), t187106, uint32_t(4)); }); });
if (less(n3_84778, Value(0.02), 1)) {
{
(void)({ const Value t187107[] = {K2_84767, add(x_84776, Value((1.2 * m3_84775))), Value((num(y_84777) - (6.5 * m3_84775))), Value((4.2 * m3_84775)), get(o_84770, NM(194), SITE(124938)), Value((0.6 * num(n3_84778)))}; call(G.glow3_2708, undefined, t187107, uint32_t(6)); });
(void)({ const Value t187108 = c2_84771; invoke(t187108, NM(35), SITE(124939), nullptr, uint32_t(0)); });
(void)({ const Value t187109 = c2_84771; ({ const Value t187110[] = {Value(0.0), y_84777}; invoke(t187109, NM(201), SITE(124940), t187110, uint32_t(2)); }); });
(void)({ const Value t187111 = c2_84771; ({ const Value t187112[] = {Value(1.0), Value(0.2)}; invoke(t187111, NM(176), SITE(124941), t187112, uint32_t(2)); }); });
(void)({ const Value t187113 = c2_84771; ({ const Value t187114[] = {Value(0.0), Value((-num(y_84777)))}; invoke(t187113, NM(201), SITE(124942), t187114, uint32_t(2)); }); });
(void)({ const Value t187115[] = {K2_84767, add(x_84776, Value((1.2 * m3_84775))), y_84777, Value((8.0 * m3_84775)), get(o_84770, NM(194), SITE(124943)), Value((0.34 * num(n3_84778)))}; call(G.glow3_2708, undefined, t187115, uint32_t(6)); });
(void)({ const Value t187116 = c2_84771; invoke(t187116, NM(40), SITE(124944), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mixc 100178
Value w13949(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85052 = c[0]; Value b_85053 = c[1]; Value t_85054 = c[2]; 
return listed({({ const Value t187663[] = {element(a2_85052, 0.0), element(b_85053, 0.0), t_85054}; call(G.mix3_261, undefined, t187663, uint32_t(3)); }), ({ const Value t187664[] = {element(a2_85052, 1.0), element(b_85053, 1.0), t_85054}; call(G.mix3_261, undefined, t187664, uint32_t(3)); }), ({ const Value t187665[] = {element(a2_85052, 2.0), element(b_85053, 2.0), t_85054}; call(G.mix3_261, undefined, t187665, uint32_t(3)); })});
}
// function 101570
Value w14050(const Call& c) { (void)c;   const double x_85623 = num(c.fn->held_()[0]); const double w_85625 = num(c.fn->held_()[1]); const double y_85624 = num(c.fn->held_()[2]); const double h4_85626 = num(c.fn->held_()[3]); const double k_85627 = num(c.fn->held_()[4]);  Value u_85628 = c[0]; 
return listed({listed({Value((x_85623 + (num(u_85628) * w_85625))), Value(((y_85624 - h4_85626) - ((num(u_85628) * k_85627) * 0.5)))}), listed({Value((x_85623 + (num(u_85628) * w_85625))), Value(((y_85624 + h4_85626) - ((num(u_85628) * k_85627) * 0.5)))})});
}
// windows2 102475
Value w14143(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86077 = c[0]; Value u_86078 = c[1]; Value p_86079 = c[2]; 
return Value(({ Value t190358 = ({ const Value t190351 = get(K2_86077, NM(192), SITE(126834)); ({ const Value t190352[] = {u_86078, p_86079}; invoke(t190351, NM(299), SITE(126835), t190352, uint32_t(2)); }); }); Jmax(num(t190358), ((Jmod(num(get(get(K2_86077, NM(152), SITE(126838)), NM(153), SITE(126839))), 24.0) > 12.0) ? ({ double t190357 = ({ Value t190356 = ({ const Value t190353[] = {({ const Value t190354[] = {K2_86077}; call(G.eve3_3436, undefined, t190354, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_86078)))), Value((0.4 + (0.6 * num(u_86078))))}; call(G.ease_263, undefined, t190353, uint32_t(3)); }); (num(t190356) * num(({ const Value t190355[] = {get(get(K2_86077, NM(192), SITE(126836)), NM(224), SITE(126837)), Value(0.75), Value(0.35)}; call(G.ease_263, undefined, t190355, uint32_t(3)); }))); }); (t190357 * (less(u_86078, add(p_86079, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// function 102629
Value w14162(const Call& c) { (void)c;   const Value x_86235 = c.fn->held_()[0]; const Value w_86237 = c.fn->held_()[1]; const Value y_86236 = c.fn->held_()[2]; const Value h4_86238 = c.fn->held_()[3];  Value u_86245 = c[0]; 
return listed({listed({Value((num(x_86235) - ({ double t190688 = (num(w_86237) * 0.5); (t190688 * std::sqrt((1.0 - (((4.0 * num(u_86245)) * num(u_86245)) * 0.9)))); }))), add(y_86236, Value((num(u_86245) * num(h4_86238))))}), listed({add(x_86235, Value(({ double t190689 = (num(w_86237) * 0.5); (t190689 * std::sqrt((1.0 - (((4.0 * num(u_86245)) * num(u_86245)) * 0.9)))); }))), add(y_86236, Value((num(u_86245) * num(h4_86238))))})});
}
// storehouse 104763
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86783 = c[0]; Value P15_86784 = c[1]; Value a2_86785 = c[2]; Value w_86786 = c[3]; Value s2_86787 = c[4]; 
Value f3_86788 = ({ const Value t191499[] = {K2_86783}; call(G.near6_2704, undefined, t191499, uint32_t(1)); });
(void)({ const Value t191500 = P15_86784; ({ const Value t191501[] = {a2_86785, Value(0.0), w_86786, Value(5.6), ({ const Value t191502[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_86788, undefined, t191502, uint32_t(1)); })}; invoke(t191500, NM(113), SITE(127354), t191501, uint32_t(5)); }); });
(void)({ const Value t191503 = P15_86784; ({ const Value t191504[] = {a2_86785, Value(0.0), w_86786, Value(1.9), ({ const Value t191505[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_86788, undefined, t191505, uint32_t(1)); })}; invoke(t191503, NM(113), SITE(127355), t191504, uint32_t(5)); }); });
if (less(get(P15_86784, NM(265), SITE(127356)), Value(4.0), 1)) {
{
Value l_86789 = Value(array());
{ double e_86790 = (-3.0);
for (; ({ double t191507 = e_86790; (t191507 < ((num(w_86786) / 0.8) + 1.0)); }); (e_86790 = (e_86790 + 1.0))) {
(void)({ const Value t191508 = l_86789; ({ const Value t191509[] = {listed({listed({({ const Value t191510[] = {add(a2_86785, Value((e_86790 * 0.8))), a2_86785, add(a2_86785, w_86786)}; call(G.clamp4_260, undefined, t191510, uint32_t(3)); }), ({ const Value t191511[] = {Value((num(a2_86785) - num(add(a2_86785, Value((e_86790 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_260, undefined, t191511, uint32_t(3)); })}), listed({({ const Value t191512[] = {add(add(a2_86785, Value((e_86790 * 0.8))), Value(1.9)), a2_86785, add(a2_86785, w_86786)}; call(G.clamp4_260, undefined, t191512, uint32_t(3)); }), ({ const Value t191513[] = {Value(({ Value t191514 = add(a2_86785, w_86786); (num(t191514) - num(add(a2_86785, Value((e_86790 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_260, undefined, t191513, uint32_t(3)); })})}), listed({listed({({ const Value t191515[] = {add(a2_86785, Value((e_86790 * 0.8))), a2_86785, add(a2_86785, w_86786)}; call(G.clamp4_260, undefined, t191515, uint32_t(3)); }), ({ const Value t191516[] = {Value((1.9 - Jmax(0.0, ((-e_86790) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_260, undefined, t191516, uint32_t(3)); })}), listed({({ const Value t191517[] = {add(add(a2_86785, Value((e_86790 * 0.8))), Value(1.9)), a2_86785, add(a2_86785, w_86786)}; call(G.clamp4_260, undefined, t191517, uint32_t(3)); }), ({ const Value t191518[] = {Value((1.9 - ({ Value t191519 = add(a2_86785, w_86786); (num(t191519) - num(add(a2_86785, Value((e_86790 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_260, undefined, t191518, uint32_t(3)); })})})}; invoke(t191508, NM(2), SITE(127357), t191509, uint32_t(2)); }); });
} }
(void)({ const Value t191520 = P15_86784; ({ const Value t191521[] = {l_86789, ({ const Value t191522[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_86788, undefined, t191522, uint32_t(1)); }), Value(1.0)}; invoke(t191520, NM(276), SITE(127358), t191521, uint32_t(3)); }); });
}
}
(void)({ const Value t191523 = P15_86784; ({ const Value t191524[] = {add(a2_86785, Value((num(w_86786) * 0.38))), Value(0.0), Value((num(w_86786) * 0.24)), Value(2.6), ({ const Value t191525[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_86788, undefined, t191525, uint32_t(1)); })}; invoke(t191523, NM(113), SITE(127359), t191524, uint32_t(5)); }); });
(void)({ const Value t191526 = P15_86784; ({ const Value t191527[] = {add(a2_86785, Value((num(w_86786) * 0.42))), Value(3.6), Value((num(w_86786) * 0.16)), Value(0.9), ({ const Value t191528[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_86788, undefined, t191528, uint32_t(1)); })}; invoke(t191526, NM(113), SITE(127360), t191527, uint32_t(5)); }); });
(void)({ const Value t191529 = P15_86784; ({ const Value t191530[] = {add(a2_86785, Value((num(w_86786) * 0.32))), Value(3.5), Value((num(w_86786) * 0.09)), Value(1.1), ({ const Value t191531[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_86788, undefined, t191531, uint32_t(1)); })}; invoke(t191529, NM(113), SITE(127361), t191530, uint32_t(5)); }); });
(void)({ const Value t191532 = P15_86784; ({ const Value t191533[] = {add(a2_86785, Value((num(w_86786) * 0.59))), Value(3.5), Value((num(w_86786) * 0.09)), Value(1.1), ({ const Value t191534[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_86788, undefined, t191534, uint32_t(1)); })}; invoke(t191532, NM(113), SITE(127362), t191533, uint32_t(5)); }); });
(void)({ const Value t191535[] = {K2_86783, P15_86784, add(a2_86785, Value((num(w_86786) / 2.0))), w_86786, Value(5.5), Value(2.0), ({ const Value t191536[] = {({ Value t191538 = G.TILE5_3531; element(t191538, ({ const Value t191537[] = {s2_86787, Value(3.0)}; call(G.mod2_3490, undefined, t191537, uint32_t(2)); })); })}; call(f3_86788, undefined, t191536, uint32_t(1)); }), made(SHAPE(2122), {TX(190), Value(0.5)})}; call(G.roof2_3445, undefined, t191535, uint32_t(8)); });
return undefined;
}
// drummers 107321
Value w14463(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88158 = c[0]; Value q2_88159 = c[1]; Value T6_88160 = c[2]; 
Value f3_88161 = ({ const Value t195469[] = {K2_88158}; call(G.near6_2704, undefined, t195469, uint32_t(1)); }); Value P15_88162 = ({ const Value t195470[] = {K2_88158, T6_88160}; call(G.at10_3582, undefined, t195470, uint32_t(2)); });
(void)({ const Value t195471 = T6_88160; ({ const Value t195472[] = {get(T6_88160, NM(7), SITE(129519)), get(T6_88160, NM(8), SITE(129520)), Value(4.0)}; invoke(t195471, NM(341), SITE(129521), t195472, uint32_t(3)); }); });
{ double e_88163 = 0.0;
for (; (e_88163 < 3.0); (e_88163 = (e_88163 + 1.0))) {
{
double a2_88164 = ((e_88163 - 1.0) * 2.6); bool big4_88165 = (e_88163 == 1.0); double r_88166 = (big4_88165 ? 0.75 : 0.5); double hit3_88167 = Jpow(Jmax(0.0, std::sin(({ double t195474 = (num(get(K2_88158, NM(154), SITE(129522))) * 8.4); (t195474 + (e_88163 * 2.1)); }))), 6.0);
(void)({ const Value t195475 = P15_88162; ({ const Value t195476[] = {listed({listed({listed({Value((a2_88164 - 0.5)), Value(0.0)}), listed({Value(a2_88164), Value((r_88166 + 0.5))})}), listed({listed({Value((a2_88164 + 0.5)), Value(0.0)}), listed({Value(a2_88164), Value((r_88166 + 0.5))})})}), ({ const Value t195477[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_88161, undefined, t195477, uint32_t(1)); }), Value(1.6)}; invoke(t195475, NM(276), SITE(129523), t195476, uint32_t(3)); }); });
(void)({ const Value t195478 = P15_88162; ({ const Value t195479[] = {Value(a2_88164), Value((r_88166 + 0.6)), Value(r_88166), ({ const Value t195480[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_88161, undefined, t195480, uint32_t(1)); })}; invoke(t195478, NM(262), SITE(129524), t195479, uint32_t(4)); }); });
(void)({ const Value t195481 = P15_88162; ({ const Value t195482[] = {Value(a2_88164), Value((r_88166 + 0.6)), Value((r_88166 * 0.86)), ({ const Value t195483[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_88161, undefined, t195483, uint32_t(1)); }), Value(false)}; invoke(t195481, NM(262), SITE(129525), t195482, uint32_t(5)); }); });
(void)({ const Value t195484 = K2_88158; ({ const Value t195485[] = {Value(((num(add(get(q2_88159, NM(78), SITE(129526)), Value(a2_88164))) - r_88166) - 0.5)), get(q2_88159, NM(139), SITE(129527)), ({ Obj* t195486 = object(5); copyInto(t195486, ({ const Value t195487 = K2_88158; ({ const Value t195488[] = {({ Value t195489 = get(q2_88159, NM(141), SITE(129528)); add(t195489, Value(e_88163)); })}; invoke(t195487, NM(379), SITE(129529), t195488, uint32_t(1)); }); })); t195486->put(NM(92), TX(9080)); t195486->put(NM(98), TX(89)); t195486->put(NM(145), Value(1.0)); t195486->put(NM(144), TX(107)); Value{t195486}; })}; invoke(t195484, NM(157), SITE(129530), t195485, uint32_t(3)); }); });
(void)({ const Value t195490 = P15_88162; ({ const Value t195491[] = {listed({listed({listed({Value(((a2_88164 - r_88166) - 0.1)), Value(1.2)}), listed({Value((a2_88164 - 0.2)), Value(((r_88166 + 0.75) + (0.5 * (1.0 - hit3_88167))))})})}), ({ const Value t195492[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_88161, undefined, t195492, uint32_t(1)); }), Value(1.4)}; invoke(t195490, NM(276), SITE(129531), t195491, uint32_t(3)); }); });
}
} }
(void)({ const Value t195493[] = {K2_88158, add(get(q2_88159, NM(78), SITE(129532)), Value(6.0)), get(q2_88159, NM(139), SITE(129533)), Value(5.0), get(q2_88159, NM(141), SITE(129534)), Value(4.0), made(SHAPE(260), {Value((-1.0))})}; call(G.crowd3_3545, undefined, t195493, uint32_t(7)); });
return undefined;
}
// price 107878
Value w14520(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88517 = c[0]; Value i_88518 = c[1]; Value B13_88519 = c[2]; Value T6_88520 = c[3]; Value x_88521 = c[4]; 
(void)({ const Value t196447[] = {i_88518, T6_88520}; call(G.lark_3609, undefined, t196447, uint32_t(2)); });
Value P15_88522 = ({ const Value t196448[] = {K2_88517, ({ const Value t196449 = B13_88519; ({ const Value t196450[] = {x_88521}; invoke(t196449, NM(114), SITE(130038), t196450, uint32_t(1)); }); }), ({ const Value t196451 = B13_88519; ({ const Value t196452[] = {Value(0.0), x_88521}; invoke(t196451, NM(271), SITE(130039), t196452, uint32_t(2)); }); }), get(B13_88519, NM(265), SITE(130040)), get(T6_88520, NM(269), SITE(130041))}; call(G.pen6_3427, undefined, t196448, uint32_t(5)); }); Value n3_88524 = ({ const Value t196453 = get(i_88518, NM(517), SITE(130042)); truthy(t196453) ? t196453 : Value(1.7); });
(void)({ const Value t196454 = P15_88522; ({ const Value t196455[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f14521(listed({Value(170.0), Value(174.0), Value(176.0)}), K2_88517, T6_88520), Value(Jmax(1.6, (0.16 * num(get(P15_88522, NM(265), SITE(130043))))))}; invoke(t196454, NM(276), SITE(130044), t196455, uint32_t(3)); }); });
(void)({ const Value t196456[] = {K2_88517, P15_88522, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(7175), get(T6_88520, NM(1040), SITE(130045)), made(SHAPE(600), {Value(1.0)})}; call(G.plate4_3442, undefined, t196456, uint32_t(9)); });
(void)({ const Value t196457 = listed({listed({TX(9143), n3_88524, element(G.HOSE_3610, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(9144), add(n3_88524, Value(0.11)), element(G.HOSE_3610, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(9145), Value((num(n3_88524) - 0.2)), element(G.HOSE_3610, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t196458[] = {Value(function(w14523, "", 2, {P15_88522, K2_88517, T6_88520}, 2))}; invoke(t196457, NM(21), SITE(130046), t196458, uint32_t(1)); }); });
return undefined;
}
// lay2 109125
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value p_88859 = c[0]; Value o_88860 = c[1]; 
if (truthy(({ const Value t197073 = get(p_88859, NM(1811), SITE(130381)); !truthy(t197073) ? t197073 : Value((std::fabs(num(o_88860)) > G.PLAIN4_3668)); }))) {
return ({ const Value t197074 = get(p_88859, NM(1811), SITE(130382)); ({ const Value t197075[] = {get(p_88859, NM(1812), SITE(130383)), o_88860}; invoke(t197074, NM(3327), SITE(130384), t197075, uint32_t(2)); }); });
}
Value v_88861 = ({ const Value t197076[] = {p_88859, o_88860}; call(G.bow2_3681, undefined, t197076, uint32_t(2)); });
return listed({Value((num(get(p_88859, NM(160), SITE(130385))) * num(v_88861))), Value((num(get(p_88859, NM(146), SITE(130386))) * num(v_88861)))});
}
// function 109238
Value w14628(const Call& c) { (void)c;   const Value draw__88934 = c.fn->held_()[0]; const Value K2_88965 = c.fn->held_()[1];   
return ({ const Value t197211[] = {K2_88965}; call(draw__88934, undefined, t197211, uint32_t(1)); });
}
// see3 109434
Value f14654(Value q2_89069, Box* w_89066, Box* h4_89067) { 
if (!truthy(q2_89069)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_89069, 0.0))), TX(1863))) {
{
(void)(w_89066->v = Value(({ Value t197391 = w_89066->v; double t197392 = std::fabs(num(element(q2_89069, 0.0))); Jmax(Jmax(num(t197391), t197392), (less(lengthOf(q2_89069, SITE(130669)), Value(2.0), 1) ? std::fabs(num(element(q2_89069, 2.0))) : 0.0)); })));
(void)(h4_89067->v = Value(({ Value t197393 = h4_89067->v; Value t197394 = element(q2_89069, 1.0); Jmax(Jmax(num(t197393), num(t197394)), num((less(lengthOf(q2_89069, SITE(130670)), Value(3.0), 1) ? element(q2_89069, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t197395 = global(NM(175), SITE(130671)); ({ const Value t197396[] = {q2_89069}; invoke(t197395, NM(1574), SITE(130672), t197396, uint32_t(1)); }); }))) {
for (Walk t197397(q2_89069); t197397.next();) { Value p_89070 = t197397.now();
(void)f14654(p_89070, w_89066, h4_89067);
}
}
(void)f14654(get(q2_89069, NM(229), SITE(130673)), w_89066, h4_89067);
(void)f14654(get(q2_89069, NM(823), SITE(130674)), w_89066, h4_89067);
(void)f14654(get(q2_89069, NM(230), SITE(130675)), w_89066, h4_89067);
(void)f14654(get(q2_89069, NM(433), SITE(130676)), w_89066, h4_89067);
(void)f14654(get(q2_89069, NM(363), SITE(130677)), w_89066, h4_89067);
return undefined;
}
// e 110782
Value f14718(Value x_89277, Value u_89278, Value o_89279, double y_89280, Value a2_89271) { 
return ({ const Value t197699[] = {add(element(x_89277, 0.0), u_89278), add(element(x_89277, 1.0), o_89279), add(element(x_89277, 2.0), Value(y_89280))}; call(a2_89271, undefined, t197699, uint32_t(3)); });
}
// head6 110996
Value f14751(double d_89582, double k_89583, Value a2_89527, double s2_89540, double o_89541, Value g_89542, Value red_89533, Value L5_89525) { Globals& G = *now_; 
Value c2_89585 = ({ const Value t198157[] = {red_89533, Value(k_89583)}; call(G.dim5_3774, undefined, t198157, uint32_t(2)); }); Value l_89586 = listed({f14752(1.5, 10.6, a2_89527, s2_89540, d_89582, o_89541, g_89542), f14752(1.5, 12.2, a2_89527, s2_89540, d_89582, o_89541, g_89542), f14752((-1.6), 12.2, a2_89527, s2_89540, d_89582, o_89541, g_89542), f14752((-1.6), 10.6, a2_89527, s2_89540, d_89582, o_89541, g_89542)});
(void)({ const Value t198158 = L5_89525; ({ Arr* t198159 = array(3); spread(t198159, ((k_89583 == 1.0) ? ({ const Value t198160 = l_89586; invoke(t198160, NM(222), SITE(131138), nullptr, uint32_t(0)); }) : l_89586)); t198159->push(c2_89585); t198159->push(Value(3.0)); const Value t198159r = invoke(t198158, NM(1437), SITE(131139), t198159->a, uint32_t(t198159->n)); keep(t198159); t198159r; }); });
Value t_89587 = listed({f14752((-1.6), 9.9, a2_89527, s2_89540, d_89582, o_89541, g_89542), f14752((-1.6), 12.9, a2_89527, s2_89540, d_89582, o_89541, g_89542), f14752((-3.6), 11.4, a2_89527, s2_89540, d_89582, o_89541, g_89542), f14752((-3.6), 11.4, a2_89527, s2_89540, d_89582, o_89541, g_89542)});
(void)({ const Value t198161 = L5_89525; ({ Arr* t198162 = array(3); spread(t198162, ((k_89583 == 1.0) ? t_89587 : listed({element(t_89587, 1.0), element(t_89587, 0.0), element(t_89587, 2.0), element(t_89587, 3.0)}))); t198162->push(c2_89585); t198162->push(Value(3.0)); const Value t198162r = invoke(t198161, NM(1437), SITE(131140), t198162->a, uint32_t(t198162->n)); keep(t198162); t198162r; }); });
return undefined;
}
// h4 111011
Value f14756(Value x2_89620, Value y_89603, Value W9_89597) { 
return add(y_89603, ({ const Value t198253 = W9_89597; ({ const Value t198254[] = {x2_89620}; invoke(t198253, NM(1167), SITE(131189), t198254, uint32_t(1)); }); }));
}
// function 111133
Value w14765(const Call& c) { (void)c;   const Value T6_89659 = c.fn->held_()[0]; const double m3_89665 = num(c.fn->held_()[1]); const double O2_89666 = num(c.fn->held_()[2]);  Value x_89671 = c[0]; 
return ({ const Value t198296 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t198297[] = {Value(function(w14766, "", 1, {T6_89659, Value(m3_89665), x_89671, Value(O2_89666)}, 2))}; invoke(t198296, NM(16), SITE(131202), t198297, uint32_t(1)); }); });
}
// draw 111691
Value w14818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_89928 = c[0]; Value K2_89929 = c[1]; Value s2_89930 = c[2]; Value time_89931 = c[3]; 
Value M7_89932 = construct(global(NM(439), SITE(131431)), nullptr, uint32_t(0));
for (Walk t198664(({ const Value t198665 = get(get(A3_89928, NM(1795), SITE(131432)), NM(218), SITE(131433)); invoke(t198665, NM(1374), SITE(131434), nullptr, uint32_t(0)); })); t198664.next();) { Value q2_89936 = t198664.now();
for (Walk t198666(get(q2_89936, NM(418), SITE(131435))); t198666.next();) { Value i_89937 = t198666.now();
if (truthy(({ Value t198668; t198668 = ({ const Value t198670 = ({ const Value t198669 = i_89937; if (t198669.none()) goto L198667; get(t198669, NM(975), SITE(131436)); }); if (t198670.none()) goto L198667; get(t198670, NM(544), SITE(131437)); }); L198667: t198668; }))) {
{
Value e_89938 = ({ const Value t198671 = M7_89932; ({ const Value t198672[] = {get(get(i_89937, NM(975), SITE(131438)), NM(78), SITE(131439))}; invoke(t198671, NM(197), SITE(131440), t198672, uint32_t(1)); }); });
if (!truthy(e_89938)) {
(void)({ const Value t198673 = M7_89932; ({ const Value t198674[] = {get(get(i_89937, NM(975), SITE(131441)), NM(78), SITE(131442)), (e_89938 = made(SHAPE(2161), {get(i_89937, NM(975), SITE(131443)), construct(global(NM(439), SITE(131444)), nullptr, uint32_t(0)), construct(global(NM(439), SITE(131445)), nullptr, uint32_t(0))}))}; invoke(t198673, NM(200), SITE(131446), t198674, uint32_t(2)); }); });
}
(void)({ const Value t198675 = get(e_89938, NM(203), SITE(131447)); ({ const Value t198676[] = {get(q2_89936, NM(164), SITE(131448)), get(get(i_89937, NM(975), SITE(131449)), NM(203), SITE(131450))}; invoke(t198675, NM(200), SITE(131451), t198676, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_89937, NM(975), SITE(131452)), NM(437), SITE(131453)), SITE(131454)))) {
(void)({ const Value t198677 = get(e_89938, NM(143), SITE(131455)); ({ const Value t198678[] = {get(q2_89936, NM(164), SITE(131456)), get(get(i_89937, NM(975), SITE(131457)), NM(437), SITE(131458))}; invoke(t198677, NM(200), SITE(131459), t198678, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_89932, NM(198), SITE(131460)))) {
return Value(0.0);
}
Value L5_89933 = get(self, NM(192), SITE(131461)); Value T6_89934 = get(A3_89928, NM(1443), SITE(131462)); Value E2_89935 = get(A3_89928, NM(633), SITE(131463));
(void)({ const double t198679 = 0.0; set(L5_89933, NM(146), Value(t198679), SITE(131464)); t198679; });
(void)({ const Value t198681 = ({ Arr* t198680 = array(1); spread(t198680, E2_89935); Value{t198680}; }); set(self, NM(633), t198681, SITE(131465)); t198681; });
(void)({ const Value t198682 = Value(array()); set(self, NM(288), t198682, SITE(131466)); t198682; });
(void)({ const Value t198684 = ({ const Value t198683[] = {get(get(K2_89929, NM(192), SITE(131467)), NM(224), SITE(131468)), Value(0.15), Value(0.7)}; call(G.ease_263, undefined, t198683, uint32_t(3)); }); set(self, NM(224), t198684, SITE(131469)); t198684; });
for (Walk t198685(({ const Value t198687 = M7_89932; invoke(t198687, NM(1374), SITE(131472), nullptr, uint32_t(0)); })); t198685.next();) { const Value t198686 = t198685.now(); needObject(t198686); Value l_89939 = get(t198686, NM(204), SITE(131470)); Value h4_89940 = get(t198686, NM(203), SITE(131471));
{
if (truthy(get(l_89939, NM(1887), SITE(131473)))) {
{
(void)({ const Value t198688 = self; ({ const Value t198689[] = {l_89939, ({ const Value t198690 = M7_89932; ({ const Value t198691[] = {get(l_89939, NM(78), SITE(131474))}; invoke(t198690, NM(197), SITE(131475), t198691, uint32_t(1)); }); }), T6_89934, E2_89935, s2_89930, time_89931}; invoke(t198688, NM(1887), SITE(131476), t198689, uint32_t(6)); }); });
continue;
}
}
Value t_89941 = f66(l_89939, time_89931);
if (!truthy(t_89941)) {
continue;
}
Value r_89942 = Value(function(w14819, "r", 1, {l_89939}, 2)); double len3_89943 = (num(get(t_89941, NM(190), SITE(131477))) - 0.8); Value o_89944 = ({ Value t198693 = get(l_89939, NM(437), SITE(131478)); add(t198693, Value((less(get(l_89939, NM(326), SITE(131481)), Value(4.0), 1) ? (({ Value t198692 = get(t_89941, NM(145), SITE(131479)); (num(t198692) * num(get(l_89939, NM(326), SITE(131480)))); }) * 0.46) : 0.0))); }); double end2_89945 = (num(get(l_89939, NM(371), SITE(131482))) - 6.0);
{ double j_89956 = 0.0;
for (; ({ double t198695 = j_89956; less(Value(t198695), get(t_89941, NM(146), SITE(131483)), 0); }); (j_89956 = (j_89956 + 1.0))) {
{
double X_89957 = ({ Value t198698 = get(t_89941, NM(7), SITE(131484)); (num(t198698) - ({ double t198697 = ({ Value t198696 = get(t_89941, NM(145), SITE(131485)); (num(t198696) * (j_89956 + 0.5)); }); (t198697 * num(get(t_89941, NM(190), SITE(131486)))); })); });
if ((((X_89957 < (num(s2_89930) - 160.0)) || less(Value(X_89957), add(s2_89930, Value(2500.0)), 1)) || (std::fabs((X_89957 - num(get(l_89939, NM(78), SITE(131487))))) > end2_89945))) {
continue;
}
Value f3_89958 = f14820((X_89957 + ((num(get(t_89941, NM(145), SITE(131488))) * len3_89943) / 2.0)), h4_89940, l_89939, end2_89945, T6_89934, o_89944, E2_89935); Value b_89959 = f14820((X_89957 - ((num(get(t_89941, NM(145), SITE(131489))) * len3_89943) / 2.0)), h4_89940, l_89939, end2_89945, T6_89934, o_89944, E2_89935);
if ((!truthy(f3_89958) || !truthy(b_89959))) {
continue;
}
(void)({ const Value t198699 = self; ({ const Value t198700[] = {get(l_89939, NM(116), SITE(131490)), Value(j_89956), get(t_89941, NM(146), SITE(131491)), f3_89958, b_89959, r_89942, Value((X_89957 - num(s2_89930))), get(l_89939, NM(137), SITE(131492))}; invoke(t198699, NM(2845), SITE(131493), t198700, uint32_t(8)); }); });
}
} }
}
}
return get(L5_89933, NM(146), SITE(131494));
}
// put 113313
Value w14904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90327 = c[0]; Value y_90328 = c[1]; Value z_90329 = c[2]; Value cx_90330 = c[3]; Value cz_90331 = c[4]; Value q2_90332 = c[5]; Value h4_90333 = c[6]; Value col_90334 = c[7]; Value sway2_90335 = c[8]; Value flip4_90336 = c[9]; 
double W9_90337 = ((num(get(q2_90332, NM(4), SITE(131831))) * num(h4_90333)) / 2.0); double H6_90338 = (num(get(q2_90332, NM(203), SITE(131832))) * num(h4_90333)); Value u0_90339 = ({ Value t199213 = get(q2_90332, NM(578), SITE(131833)); add(t199213, Value((truthy(flip4_90336) ? 0.1235 : 0.0015))); }); Value u1_90340 = ({ Value t199214 = get(q2_90332, NM(578), SITE(131834)); add(t199214, Value((truthy(flip4_90336) ? 0.0015 : 0.1235))); }); Value v0_90341 = add(get(q2_90332, NM(188), SITE(131835)), Value(0.1245)); Value v1_90342 = add(get(q2_90332, NM(188), SITE(131836)), Value(0.001)); Value V5_90343 = listed({listed({Value((-1.0)), Value(0.0), u0_90339, v0_90341}), listed({Value(1.0), Value(0.0), u1_90340, v0_90341}), listed({Value(1.0), Value(1.0), u1_90340, v1_90342}), listed({Value((-1.0)), Value(0.0), u0_90339, v0_90341}), listed({Value(1.0), Value(1.0), u1_90340, v1_90342}), listed({Value((-1.0)), Value(1.0), u0_90339, v1_90342})});
if (({ double t199215 = (num(add(get(self, NM(146), SITE(131837)), Value(6.0))) * 24.0); less(Value(t199215), get(get(self, NM(127), SITE(131838)), NM(3348), SITE(131839)), 1); })) {
return undefined;
}
for (Walk t199216(V5_90343); t199216.next();) { const Value t199217 = listOf(t199216.now()); Value a2_90344 = element(t199217, 0.0); Value b_90345 = element(t199217, 1.0); Value u_90346 = element(t199217, 2.0); Value v_90347 = element(t199217, 3.0);
{
double i_90348 = (num(get(self, NM(146), SITE(131840))) * 6.0); double j_90349 = ((num(get(self, NM(146), SITE(131841))) * 24.0) + 20.0);
(void)({ Value t199219 = get(self, NM(202), SITE(131842)); ({ const Value t199218 = add(x_90327, Value(((num(cx_90330) * num(a2_90344)) * W9_90337))); put(t199219, Value(i_90348), t199218); t199218; }); });
(void)({ Value t199221 = get(self, NM(202), SITE(131843)); ({ const Value t199220 = add(y_90328, Value((num(b_90345) * H6_90338))); put(t199221, Value((i_90348 + 1.0)), t199220); t199220; }); });
(void)({ Value t199223 = get(self, NM(202), SITE(131844)); ({ const Value t199222 = add(z_90329, Value(((num(cz_90331) * num(a2_90344)) * W9_90337))); put(t199223, Value((i_90348 + 2.0)), t199222); t199222; }); });
(void)({ const Value t199224 = u_90346; put(get(self, NM(202), SITE(131845)), Value((i_90348 + 3.0)), t199224); t199224; });
(void)({ const Value t199225 = v_90347; put(get(self, NM(202), SITE(131846)), Value((i_90348 + 4.0)), t199225); t199225; });
(void)({ Value t199228 = get(self, NM(578), SITE(131847)); ({ const Value t199227 = ({ const Value t199226[] = {element(col_90334, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t199226, uint32_t(3)); }); put(t199228, Value(j_90349), t199227); t199227; }); });
(void)({ Value t199231 = get(self, NM(578), SITE(131848)); ({ const Value t199230 = ({ const Value t199229[] = {element(col_90334, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t199229, uint32_t(3)); }); put(t199231, Value((j_90349 + 1.0)), t199230); t199230; }); });
(void)({ Value t199234 = get(self, NM(578), SITE(131849)); ({ const Value t199233 = ({ const Value t199232[] = {element(col_90334, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t199232, uint32_t(3)); }); put(t199234, Value((j_90349 + 2.0)), t199233); t199233; }); });
(void)({ Value t199238 = get(self, NM(578), SITE(131850)); ({ const double t199237 = (({ double t199236 = (num(b_90345) * num(sway2_90335)); (t199236 * num(({ const Value t199235[] = {Value((num(h4_90333) * 0.55))}; call(G.clamp4_260, undefined, t199235, uint32_t(1)); }))); }) * 255.0); put(t199238, Value((j_90349 + 3.0)), Value(t199237)); t199237; }); });
({ const Value t199239 = self; const Value t199241 = get(t199239, NM(146), SITE(131851)); const double t199242 = (num(t199241) + 1.0); set(t199239, NM(146), Value(t199242), SITE(131852)); t199242; });
}
}
return undefined;
}
// function 113738
Value w14989(const Call& c) { (void)c;     Value v_90767 = c[0]; 
return Value((num(v_90767) / 255.0));
}
// function 113755
Value w14991(const Call& c) { (void)c;   const double last4_90791 = num(c.fn->held_()[0]);  Value v_90796 = c[0]; 
return Value(less(v_90796, Value((last4_90791 - 30.0)), 0));
}
// beams2 116102
Value w15269(const Call& c) { Globals& G = *now_; (void)c;     Value pos_92043 = c[0]; Value t201757 = c[1]; if (t201757.undef()) t201757 = Value(0.0); Value phase2_92044 = t201757; Value t201758 = c[2]; if (t201758.undef()) t201758 = Value(0.0); Value foul_92045 = t201758; 
return made(SHAPE(2187), {Value(((less(phase2_92044, Value(3.0), 0) && less(pos_92043, Value(({ double t201759 = G.FIRST3_4000; (t201759 - G.EARLY_4002); })), 3)) && less(pos_92043, Value(({ double t201760 = G.FIRST3_4000; (t201760 + G.WIDE10_4001); })), 0))), Value(((less(phase2_92044, Value(3.0), 0) && less(pos_92043, Value((-G.EARLY_4002)), 3)) && less(pos_92043, Value(G.WIDE10_4001), 0))), Value((less(foul_92045, Value(0.0), 1) || (equal(phase2_92044, Value(0.0)) && less(pos_92043, Value(G.WIDE10_4001), 3))))});
}
// clamp13 116341
Value w15279(const Call& c) { (void)c;     Value x_92074 = c[0]; Value t201816 = c[1]; if (t201816.undef()) t201816 = Value(0.0); Value a2_92075 = t201816; Value t201817 = c[2]; if (t201817.undef()) t201817 = Value(1.0); Value b_92076 = t201817; 
return (less(x_92074, a2_92075, 0) ? a2_92075 : (less(x_92074, b_92076, 1) ? b_92076 : x_92074));
}
// wander 118323
Value w15377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92424 = c[0]; Value o_92425 = c[1]; 
Value u_92426 = ({ const Value t202786[] = {o_92425, Value(120.0), Value(900.0)}; call(G.ease_263, undefined, t202786, uint32_t(3)); }); Value sd_92427 = get(get(self, NM(4), SITE(134427)), NM(137), SITE(134428));
return Value((less(u_92426, Value(0.0), 1) ? (num(u_92426) * ({ double t202791 = ({ double t202789 = (760.0 * num(({ const Value t202787[] = {sd_92427, Value(625.0), Value((num(o_92425) / 640.0)), Value((num(s2_92424) / 1900.0))}; call(G.noise2_266, undefined, t202787, uint32_t(4)); }))); (t202789 + (330.0 * num(({ const Value t202788[] = {sd_92427, Value(626.0), Value((num(o_92425) / 230.0)), Value((num(s2_92424) / 520.0))}; call(G.noise2_266, undefined, t202788, uint32_t(4)); })))); }); (t202791 + (90.0 * num(({ const Value t202790[] = {sd_92427, Value(627.0), Value((num(o_92425) / 90.0)), Value((num(s2_92424) / 200.0))}; call(G.noise2_266, undefined, t202790, uint32_t(4)); })))); })) : 0.0));
}
// worn 118355
Value w15381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92441 = c[0]; Value side8_92442 = c[1]; Value h4_92443 = c[2]; Value d_92444 = c[3]; 
Value H6_92445 = ({ const Value t202823 = get(p_92441, NM(221), SITE(134458)); !t202823.none() ? t202823 : ({ const Value t202821 = get(self, NM(4), SITE(134459)); ({ const Value t202822[] = {get(p_92441, NM(78), SITE(134460))}; invoke(t202821, NM(42), SITE(134461), t202822, uint32_t(1)); }); }); }); double rise_92446 = ((num(h4_92443) - num(H6_92445)) - 3.0); Value X_92447 = get(p_92441, NM(78), SITE(134462));
if (truthy(({ const Value t202826 = ({ const Value t202825 = ({ const Value t202824 = get(self, NM(351), SITE(134463)); truthy(t202824) ? t202824 : get(get(self, NM(4), SITE(134464)), NM(123), SITE(134465)); }); truthy(t202825) ? t202825 : Value(less(d_92444, Value(24.0), 0)); }); truthy(t202826) ? t202826 : Value((rise_92446 < 2.0)); }))) {
return h4_92443;
}
Value steep3_92448 = ({ const Value t202827[] = {Value((rise_92446 / num(d_92444))), Value(0.1), Value(0.42)}; call(G.ease_263, undefined, t202827, uint32_t(3)); });
if (less(steep3_92448, Value(0.02), 0)) {
return h4_92443;
}
Value sd_92449 = ({ Value t202828 = get(get(self, NM(4), SITE(134466)), NM(137), SITE(134467)); add(t202828, Value((less(side8_92442, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_92450 = add(X_92447, Value((34.0 * num(({ const Value t202829[] = {sd_92449, Value(1400.0), Value((num(d_92444) / 130.0)), Value((num(X_92447) / 420.0))}; call(G.noise2_266, undefined, t202829, uint32_t(4)); }))))); Value far8_92451 = ({ const Value t202830[] = {d_92444, Value(260.0), Value(900.0)}; call(G.ease_263, undefined, t202830, uint32_t(3)); }); double a2_92453 = (less(far8_92451, Value(1.0), 0) ? ({ double t202832 = f15382(({ const Value t202831[] = {sd_92449, Value(1401.0), Value((num(x_92450) / 62.0))}; call(G.noise_265, undefined, t202831, uint32_t(3)); })); (t202832 * (1.0 - num(far8_92451))); }) : 0.0); double b_92454 = f15382(({ const Value t202833[] = {sd_92449, Value(1402.0), Value((num(x_92450) / 190.0)), Value((num(d_92444) / 1500.0))}; call(G.noise2_266, undefined, t202833, uint32_t(4)); }));
return Value((num(h4_92443) - ({ double t202835 = ((num(steep3_92448) * num(({ const Value t202834[] = {d_92444, Value(24.0), Value(75.0)}; call(G.ease_263, undefined, t202834, uint32_t(3)); }))) * Jmin(44.0, (rise_92446 * 0.22))); (t202835 * ((0.55 * a2_92453) + ((0.45 + (0.55 * num(far8_92451))) * b_92454))); })));
}
// calm_ 118473
Value w15393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92562 = c[0]; Value side8_92563 = c[1]; Value o_92564 = c[2]; Value z_92565 = c[3]; 
Value f0_92566 = Value(function(w15394, "f0", 1, {side8_92563, z_92565, self}, 2)); Value k_92567 = (less(side8_92563, Value(0.0), 0) ? get(p_92562, NM(1814), SITE(134579)) : get(p_92562, NM(1490), SITE(134580)));
if ((!less(k_92567, Value(0.00002), 1) || less(o_92564, Value(80.0), 0))) {
return ({ const Value t203021[] = {get(p_92562, NM(78), SITE(134581))}; call(f0_92566, undefined, t203021, uint32_t(1)); });
}
double b0_92568 = std::fabs(num(({ const Value t203022[] = {p_92562, Value((num(side8_92563) * num(o_92564)))}; call(G.bow2_3681, undefined, t203022, uint32_t(2)); }))); double r0_92569 = ((b0_92568 * num(k_92567)) / 0.9); double out10_92570 = (truthy(get(self, NM(351), SITE(134582))) ? 0.0 : ({ Value t203025 = ({ const Value t203023[] = {Value(r0_92569), Value(0.5), Value(0.85)}; call(G.ease_263, undefined, t203023, uint32_t(3)); }); Jmax(num(t203025), num(({ const Value t203024[] = {Value((num(o_92564) - b0_92568)), Value(120.0), Value(480.0)}; call(G.ease_263, undefined, t203024, uint32_t(3)); }))); })); Value H8_92571 = ((out10_92570 > 0.0) ? ({ const Value t203026[] = {Value((num(({ const Value t203027 = get(self, NM(4), SITE(134583)); ({ const Value t203028[] = {get(p_92562, NM(78), SITE(134584))}; invoke(t203027, NM(42), SITE(134585), t203028, uint32_t(1)); }); })) - 8.0)), ({ const Value t203029 = self; ({ const Value t203030[] = {get(p_92562, NM(78), SITE(134586)), o_92564}; invoke(t203029, NM(3406), SITE(134587), t203030, uint32_t(2)); }); }), Value(({ Value t203033 = ({ const Value t203031[] = {Value(r0_92569), Value(0.55), Value(0.98)}; call(G.ease_263, undefined, t203031, uint32_t(3)); }); Jmax(num(t203033), num(({ const Value t203032[] = {Value((num(o_92564) - b0_92568)), Value(200.0), Value(800.0)}; call(G.ease_263, undefined, t203032, uint32_t(3)); }))); }))}; call(G.mix3_261, undefined, t203026, uint32_t(3)); }) : Value(0.0));
Value u_92573 = ({ const Value t203034[] = {Value((num(k_92567) * std::fabs(num(({ const Value t203035[] = {p_92562, o_92564}; call(G.bow2_3681, undefined, t203035, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_263, undefined, t203034, uint32_t(3)); });
if (less(u_92573, Value(0.02), 0)) {
return f15395(get(p_92562, NM(78), SITE(134588)), f0_92566, out10_92570, H8_92571);
}
double W9_92574 = (num(u_92573) * Jmin(620.0, (0.8 / num(k_92567))));
Value at__92575 = ({ Value t203040 = get(p_92562, NM(78), SITE(134589)); add(t203040, Value((truthy(get(self, NM(351), SITE(134592))) ? 0.0 : ({ double t203039 = ((num(u_92573) * num(({ const Value t203036[] = {o_92564, Value(400.0), Value(1300.0)}; call(G.ease_263, undefined, t203036, uint32_t(3)); }))) * 0.7); (t203039 * num(({ const Value t203037 = self; ({ const Value t203038[] = {get(p_92562, NM(78), SITE(134590)), o_92564}; invoke(t203037, NM(2590), SITE(134591), t203038, uint32_t(2)); }); }))); })))); });
double a2_92576 = 0.0; double n3_92577 = 0.0;
{ double e_92582 = (-3.0);
for (; (e_92582 <= 3.0); (e_92582 = (e_92582 + 1.0))) {
{
double g_92583 = (1.0 - (std::fabs(e_92582) / 4.5));
(void)(a2_92576 = ({ double t203042 = a2_92576; (t203042 + (g_92583 * num(f15395(add(at__92575, Value(((e_92582 * W9_92574) / 3.0))), f0_92566, out10_92570, H8_92571)))); }));
(void)(n3_92577 = (n3_92577 + g_92583));
}
} }
(void)(a2_92576 = ({ double t203043 = a2_92576; (t203043 / n3_92577); }));
double v_92578 = (truthy(get(self, NM(351), SITE(134593))) ? 0.0 : (num(u_92573) * num(({ const Value t203044[] = {o_92564, Value(480.0), Value(1250.0)}; call(G.ease_263, undefined, t203044, uint32_t(3)); }))));
if ((v_92578 > 0.0)) {
{
Value sd_92584 = get(get(self, NM(4), SITE(134594)), NM(137), SITE(134595)); double q2_92585 = ({ double t203047 = (26.0 * num(({ const Value t203045[] = {sd_92584, Value(633.0), Value((num(o_92564) / 830.0)), Value((num(get(p_92562, NM(78), SITE(134596))) / 210.0))}; call(G.noise2_266, undefined, t203045, uint32_t(4)); }))); (t203047 + (13.0 * num(({ const Value t203046[] = {sd_92584, Value(634.0), Value((num(o_92564) / 390.0)), Value((num(get(p_92562, NM(78), SITE(134597))) / 90.0))}; call(G.noise2_266, undefined, t203046, uint32_t(4)); })))); });
(void)(a2_92576 = ({ double t203050 = a2_92576; (t203050 + (v_92578 * ((q2_92585 > 0.0) ? q2_92585 : (q2_92585 * num(({ const Value t203048 = get(self, NM(79), SITE(134598)); ({ const Value t203049[] = {get(p_92562, NM(78), SITE(134599)), Value(100.0)}; invoke(t203048, NM(3207), SITE(134600), t203049, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_92576);
}
// function 119054
Value w15480(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92907 = c.fn->held_()[0]; Box* j_93085 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side8_92973 = c.fn->held_()[2];  Value v_93118 = c[0]; 
return Value((num(v_93118) * (0.93 + (0.13 * num(({ const Value t204278[] = {get(w_92907, NM(137), SITE(135691)), Value(84.0), j_93085->v, add(side8_92973, Value(1.0))}; call(G.hash_264, undefined, t204278, uint32_t(4)); }))))));
}
// function 119815
Value w15623(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93874 = c.fn->held_()[0];  Value x_93890 = c[0]; 
return Value(({ Value t205986 = ({ const Value t205982 = get(self, NM(4), SITE(137380)); ({ const Value t205983[] = {add(add(get(i_93874, NM(1886), SITE(137381)), Value(25.0)), x_93890)}; invoke(t205982, NM(42), SITE(137382), t205983, uint32_t(1)); }); }); (num(t205986) - num(({ const Value t205984 = get(self, NM(4), SITE(137383)); ({ const Value t205985[] = {add(get(i_93874, NM(1886), SITE(137384)), Value(25.0))}; invoke(t205984, NM(42), SITE(137385), t205985, uint32_t(1)); }); }))); }));
}
// wall6 120248
Value f15672(Value a3_94259, Value b_94260, Value ha_94261, Value hb_94262, Value V5_94238, Value lean5_94233) { 
for (Walk t206442(listed({listed({a3_94259, Value(0.0)}), listed({b_94260, Value(0.0)}), listed({b_94260, hb_94262}), listed({a3_94259, Value(0.0)}), listed({b_94260, hb_94262}), listed({a3_94259, ha_94261})})); t206442.next();) { const Value t206443 = listOf(t206442.now()); Value q2_94263 = element(t206443, 0.0); Value y_94264 = element(t206443, 1.0);
(void)({ const Value t206444 = V5_94238; ({ Arr* t206445 = array(6); spread(t206445, q2_94263); t206445->push(Value((-1.0))); t206445->push(Value((-1.0))); t206445->push(Value(0.0)); t206445->push(y_94264); spread(t206445, lean5_94233); const Value t206445r = invoke(t206444, NM(2), SITE(137874), t206445->a, uint32_t(t206445->n)); keep(t206445); t206445r; }); });
}
return undefined;
}
// market 120264
Value w15673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94271 = c[0]; Value out10_94272 = c[1]; 
Value c2_94273 = get(i_94271, NM(1794), SITE(137875)); Value V5_94274 = Value(array()); Value S37_94275 = Value(array()); Value G21_94276 = get(i_94271, NM(468), SITE(137876)); double A3_94277 = 0.86; double ca_94278 = std::cos(A3_94277); double sa_94279 = std::sin(A3_94277); Value X2_94280 = get(i_94271, NM(1886), SITE(137877)); double low9_94282 = Jmax(0.0, num(get(c2_94273, NM(257), SITE(137878)))); double v0_94283 = (less(get(c2_94273, NM(257), SITE(137882)), Value(0.0), 0) ? ({ Value t206447 = get(c2_94273, NM(258), SITE(137879)); (num(t206447) / ({ Value t206446 = get(c2_94273, NM(258), SITE(137880)); (num(t206446) - num(get(c2_94273, NM(257), SITE(137881)))); })); }) : 1.0); Value g_94284 = ({ const Value t206448[] = {Value((({ Value t206453 = ({ const Value t206449 = get(self, NM(4), SITE(137883)); ({ const Value t206450[] = {add(get(i_94271, NM(114), SITE(137884)), Value(31.0))}; invoke(t206449, NM(42), SITE(137885), t206450, uint32_t(1)); }); }); (num(t206453) - num(({ const Value t206451 = get(self, NM(4), SITE(137886)); ({ const Value t206452[] = {add(get(i_94271, NM(114), SITE(137887)), Value(19.0))}; invoke(t206451, NM(42), SITE(137888), t206452, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_260, undefined, t206448, uint32_t(3)); });
{ double n3_94286 = std::ceil(((num(X2_94280) / num(G21_94276)) - 0.5));
for (; ({ double t206455 = ((n3_94286 + 0.5) * num(G21_94276)); less(Value(t206455), add(X2_94280, Value(50.0)), 0); }); (n3_94286 = (n3_94286 + 1.0))) {
{
double m3_94287 = ((((n3_94286 + 0.5) * num(G21_94276)) - num(X2_94280)) - 25.0); double X_94288 = ({ Value t206456 = add(get(i_94271, NM(114), SITE(137889)), Value(25.0)); (num(t206456) - (num(get(i_94271, NM(115), SITE(137890))) * m3_94287)); }); Value p_94289 = ({ const Value t206457 = self; ({ const Value t206458[] = {Value(X_94288), out10_94272}; invoke(t206457, NM(194), SITE(137891), t206458, uint32_t(2)); }); }); Value o_94290 = (less(get(i_94271, NM(115), SITE(137894)), Value(0.0), 0) ? Value(((-num(get(p_94289, NM(1764), SITE(137892)))) - 6.4)) : add(get(p_94289, NM(1765), SITE(137893)), Value(6.4))); double rise_94291 = ({ Value t206463 = ({ const Value t206459 = get(self, NM(4), SITE(137895)); ({ const Value t206460[] = {add(add(X2_94280, Value(25.0)), Value(m3_94287))}; invoke(t206459, NM(42), SITE(137896), t206460, uint32_t(1)); }); }); (num(t206463) - num(({ const Value t206461 = get(self, NM(4), SITE(137897)); ({ const Value t206462[] = {add(X2_94280, Value(25.0))}; invoke(t206461, NM(42), SITE(137898), t206462, uint32_t(1)); }); }))); }); Value down5_94292 = listed({Value(0.0), Value(0.0)}); Value at18_94293 = Value(function(w15675, "at18", 2, {Value(X_94288), i_94271, Value(ca_94278), out10_94272, o_94290, Value(sa_94279), p_94289, down5_94292, Value(rise_94291), self}, 2)); Value a2_94294 = ({ const Value t206464[] = {Value(((-num(G21_94276)) / 2.0)), Value(0.0)}; call(at18_94293, undefined, t206464, uint32_t(2)); }); Value b_94295 = ({ const Value t206465[] = {Value((num(G21_94276) / 2.0)), Value(1.0)}; call(at18_94293, undefined, t206465, uint32_t(2)); }); Value ua_94296 = f15674(((m3_94287 - (num(G21_94276) / 2.0)) + 0.05), c2_94273); Value ub_94297 = f15674(((m3_94287 + (num(G21_94276) / 2.0)) - 0.05), c2_94273); Value lean5_94298 = listed({Value((num(get(p_94289, NM(146), SITE(137899))) * num(g_94284))), Value(((-num(get(p_94289, NM(160), SITE(137900)))) * num(g_94284)))});
for (Walk t206466(listed({listed({a2_94294, ua_94296, get(c2_94273, NM(257), SITE(137901)), Value(1.0)}), listed({b_94295, ub_94297, get(c2_94273, NM(257), SITE(137902)), Value(1.0)}), listed({b_94295, ub_94297, get(c2_94273, NM(258), SITE(137903)), Value(0.0)}), listed({a2_94294, ua_94296, get(c2_94273, NM(257), SITE(137904)), Value(1.0)}), listed({b_94295, ub_94297, get(c2_94273, NM(258), SITE(137905)), Value(0.0)}), listed({a2_94294, ua_94296, get(c2_94273, NM(258), SITE(137906)), Value(0.0)})})); t206466.next();) { const Value t206467 = listOf(t206466.now()); Value q2_94304 = element(t206467, 0.0); Value e_94305 = element(t206467, 1.0); Value y_94306 = element(t206467, 2.0); Value v_94307 = element(t206467, 3.0);
(void)({ const Value t206468 = V5_94274; ({ const Value t206469[] = {element(q2_94304, 0.0), add(element(q2_94304, 1.0), y_94306), element(q2_94304, 2.0), e_94305, v_94307}; invoke(t206468, NM(2), SITE(137907), t206469, uint32_t(5)); }); });
}
for (Walk t206470(listed({listed({a2_94294, ua_94296, Value(1.0)}), listed({b_94295, ub_94297, Value(1.0)}), listed({b_94295, ub_94297, Value(0.0)}), listed({a2_94294, ua_94296, Value(1.0)}), listed({b_94295, ub_94297, Value(0.0)}), listed({a2_94294, ua_94296, Value(0.0)})})); t206470.next();) { const Value t206471 = listOf(t206470.now()); Value q2_94308 = element(t206471, 0.0); Value e_94309 = element(t206471, 1.0); Value v_94310 = element(t206471, 2.0);
(void)({ const Value t206472 = S37_94275; ({ Arr* t206473 = array(6); spread(t206473, q2_94308); t206473->push(e_94309); t206473->push(Value((truthy(v_94310) ? v0_94283 : 0.0))); t206473->push(Value(0.0)); t206473->push((truthy(v_94310) ? Value(low9_94282) : get(c2_94273, NM(258), SITE(137908)))); spread(t206473, lean5_94298); const Value t206473r = invoke(t206472, NM(2), SITE(137909), t206473->a, uint32_t(t206473->n)); keep(t206473); t206473r; }); });
}
double w_94299 = ({ Value t206474 = element(down5_94292, 0.0); Jmin(num(t206474), num(element(down5_94292, 1.0))); });
if ((w_94299 < (-0.04))) {
(void)({ const Value t206475 = self; ({ const Value t206476[] = {V5_94274, element(a2_94294, 0.0), element(a2_94294, 2.0), ua_94296, element(b_94295, 0.0), element(b_94295, 2.0), ub_94297, Value(((num(({ Value t206477 = element(a2_94294, 1.0); add(t206477, element(b_94295, 1.0)); })) / 2.0) + rise_94291)), ({ double t206479 = (num(({ Value t206478 = element(a2_94294, 1.0); add(t206478, element(b_94295, 1.0)); })) / 2.0); add(Value(t206479), get(c2_94273, NM(257), SITE(137910))); }), Value((w_94299 - 0.2)), c2_94273}; invoke(t206475, NM(98), SITE(137911), t206476, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V5_94274, SITE(137912)))) {
{
(void)({ const Value t206483 = ({ const Value t206480 = get(self, NM(339), SITE(137913)); ({ const Value t206481[] = {TX(2524), ({ const Value t206482[] = {V5_94274}; construct(global(NM(549), SITE(137914)), t206482, uint32_t(1)); })}; invoke(t206480, NM(1440), SITE(137915), t206481, uint32_t(2)); }); }); set(i_94271, NM(265), t206483, SITE(137916)); t206483; });
(void)({ const Value t206487 = ({ const Value t206484 = get(self, NM(339), SITE(137917)); ({ const Value t206485[] = {TX(292), ({ const Value t206486[] = {S37_94275}; construct(global(NM(549), SITE(137918)), t206486, uint32_t(1)); })}; invoke(t206484, NM(1440), SITE(137919), t206485, uint32_t(2)); }); }); set(i_94271, NM(595), t206487, SITE(137920)); t206487; });
}
}
return undefined;
}
// band7 120315
Value f15683(Value y02_94366, Value y12_94367, Value c3_94368, Value i_94311, Value L5_94323, Value o2_94356, Value o_94355, Value kw_94319, Value p_94354, Value out10_94312) { 
return (less(get(i_94311, NM(115), SITE(138018)), Value(0.0), 0) ? ({ const Value t206584 = L5_94323; ({ const Value t206585[] = {f15681(o2_94356, y02_94366, p_94354, out10_94312), f15681(o_94355, y02_94366, p_94354, out10_94312), f15681(o_94355, y12_94367, p_94354, out10_94312), f15681(o2_94356, y12_94367, p_94354, out10_94312), c3_94368, kw_94319}; invoke(t206584, NM(1437), SITE(138016), t206585, uint32_t(6)); }); }) : ({ const Value t206586 = L5_94323; ({ const Value t206587[] = {f15681(o_94355, y02_94366, p_94354, out10_94312), f15681(o2_94356, y02_94366, p_94354, out10_94312), f15681(o2_94356, y12_94367, p_94354, out10_94312), f15681(o_94355, y12_94367, p_94354, out10_94312), c3_94368, kw_94319}; invoke(t206586, NM(1437), SITE(138017), t206587, uint32_t(6)); }); }));
}
// lid 123054
Value w15865(const Call& c) { (void)c;     Value P15_95142 = c[0]; 
(void)({ const Value t208397 = P15_95142; ({ const Value t208398[] = {TX(9242), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.6), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t208397, NM(1923), SITE(139365), t208398, uint32_t(4)); }); });
(void)({ const Value t208399 = P15_95142; ({ const Value t208400[] = {TX(9243), Value(0.7), TX(2629), Value(0.8)}; invoke(t208399, NM(579), SITE(139366), t208400, uint32_t(4)); }); });
return undefined;
}
// pane5 123496
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95209 = c[0]; Value d_95210 = c[1]; Value y02_95211 = c[2]; Value y12_95212 = c[3]; Value t208827 = c[4]; if (t208827.undef()) t208827 = Value(1.2); Value f3_95213 = t208827; 
(void)({ const Value t208828 = P15_95209; ({ const Value t208829[] = {d_95210, Value((2.0 * num(f3_95213))), TX(246), Value(1.0)}; invoke(t208828, NM(579), SITE(139503), t208829, uint32_t(4)); }); });
(void)({ const Value t208830 = P15_95209; ({ const Value t208831[] = {d_95210, y02_95211, y12_95212, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_4233})})}; invoke(t208830, NM(1923), SITE(139504), t208831, uint32_t(4)); }); });
return undefined;
}
// back 123770
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95271 = c[0]; 
(void)({ const Value t209101[] = {P15_95271, ({ const Value t209102[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx3_4223, undefined, t209102, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_4266, undefined, t209101, uint32_t(5)); });
(void)({ const Value t209103 = P15_95271; ({ const Value t209104[] = {({ const Value t209105[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx3_4223, undefined, t209105, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t209103, NM(202), SITE(139579), t209104, uint32_t(3)); }); });
(void)({ const Value t209106 = P15_95271; ({ const Value t209107[] = {({ const Value t209108[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx3_4223, undefined, t209108, uint32_t(5)); }), Value(0.6), TX(2656), Value(0.4)}; invoke(t209106, NM(204), SITE(139580), t209107, uint32_t(4)); }); });
(void)({ const Value t209109 = P15_95271; ({ const Value t209110[] = {({ const Value t209111[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx3_4223, undefined, t209111, uint32_t(5)); }), TX(2634), Value(0.7)}; invoke(t209109, NM(202), SITE(139581), t209110, uint32_t(3)); }); });
Value L5_95272 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t209112[] = {P15_95271, L5_95272, TX(9294), Value(true), Value(4.0), TX(2634)}; call(G.lam_7763, undefined, t209112, uint32_t(6)); });
(void)({ const Value t209113[] = {P15_95271, Value(46.0), Value(74.0), TX(267), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_7766, undefined, t209113, uint32_t(7)); });
(void)({ const Value t209114[] = {P15_95271, Value(61.0), TX(2650)}; call(G.plate5_7767, undefined, t209114, uint32_t(3)); });
(void)({ const Value t209115 = P15_95271; ({ const Value t209116[] = {({ const Value t209117[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx3_4223, undefined, t209117, uint32_t(5)); }), TX(9213)}; invoke(t209115, NM(127), SITE(139582), t209116, uint32_t(2)); }); });
(void)({ const Value t209118 = P15_95271; ({ const Value t209119[] = {TX(377), ({ const Value t209120[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx3_4223, undefined, t209120, uint32_t(5)); })}; invoke(t209118, NM(287), SITE(139583), t209119, uint32_t(2)); }); });
(void)({ const Value t209121[] = {P15_95271, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_4238, undefined, t209121, uint32_t(4)); });
return undefined;
}
// lamps 125307
Value w16032(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95518 = c[0]; 
(void)({ const Value t210725 = ({ const Value t210724[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_4308, undefined, t210724, uint32_t(5)); }); ({ const Value t210726[] = {P16_95518}; call(t210725, undefined, t210726, uint32_t(1)); }); });
(void)({ const Value t210727[] = {P16_95518, ({ const Value t210728[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_4225, undefined, t210728, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_4248, undefined, t210727, uint32_t(4)); });
(void)({ const Value t210729[] = {P16_95518, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2656), Value(0.5), Value(1.4)}; call(G.slats_4247, undefined, t210729, uint32_t(9)); });
(void)({ const Value t210730 = P16_95518; ({ const Value t210731[] = {({ const Value t210732[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov3_4224, undefined, t210732, uint32_t(3)); }), TX(246)}; invoke(t210730, NM(127), SITE(140032), t210731, uint32_t(2)); }); });
(void)f5043(P16_95518, 84.0, 50.0, 4.6);
return undefined;
}
// first 125570
Value w16050(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95569 = c[0]; Value back6_95570 = c[1]; 
if (truthy(back6_95570)) {
{
(void)({ const Value t210991 = P15_95569; ({ const Value t210992[] = {({ const Value t210993[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_4223, undefined, t210993, uint32_t(5)); }), TX(2685)}; invoke(t210991, NM(202), SITE(140117), t210992, uint32_t(2)); }); });
(void)({ const Value t210994 = P15_95569; ({ const Value t210995[] = {({ const Value t210996[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_4223, undefined, t210996, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t210994, NM(266), SITE(140118), t210995, uint32_t(4)); }); });
}
}
(void)({ const Value t210997[] = {P15_95569, Value(92.0), Value(118.0)}; call(G.deck3_4307, undefined, t210997, uint32_t(3)); });
(void)({ const Value t210998 = P15_95569; ({ const Value t210999[] = {({ const Value t211000[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx3_4223, undefined, t211000, uint32_t(5)); }), TX(2685)}; invoke(t210998, NM(127), SITE(140119), t210999, uint32_t(2)); }); });
return undefined;
}
// back 126024
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95676 = c[0]; 
(void)({ const Value t211483[] = {P15_95676, TX(9434)}; call(G.line5_4246, undefined, t211483, uint32_t(2)); });
(void)({ const Value t211484 = P15_95676; ({ const Value t211485[] = {({ const Value t211486[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_4225, undefined, t211486, uint32_t(5)); }), TX(371), Value(0.75)}; invoke(t211484, NM(202), SITE(140272), t211485, uint32_t(3)); }); });
(void)({ const Value t211487[] = {P15_95676, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(9248), Value(true), Value(2.4)}; call(G.lam_7763, undefined, t211487, uint32_t(5)); });
(void)({ const Value t211488 = P15_95676; ({ const Value t211489[] = {TX(377), ({ const Value t211490[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx3_4223, undefined, t211490, uint32_t(5)); })}; invoke(t211488, NM(287), SITE(140273), t211489, uint32_t(2)); }); });
(void)({ const Value t211491 = P15_95676; ({ const Value t211492[] = {({ const Value t211493[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx3_4223, undefined, t211493, uint32_t(5)); }), TX(246), Value(0.7)}; invoke(t211491, NM(202), SITE(140274), t211492, uint32_t(3)); }); });
return undefined;
}
// nose 126289
Value w16110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95718 = c[0]; 
(void)({ const Value t211831 = P15_95718; ({ const Value t211832[] = {({ const Value t211833[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_4223, undefined, t211833, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t211831, NM(202), SITE(140384), t211832, uint32_t(2)); }); });
(void)({ const Value t211834 = P15_95718; ({ const Value t211835[] = {({ const Value t211836[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_4222, undefined, t211836, uint32_t(4)); }), TX(293), Value(0.9)}; invoke(t211834, NM(202), SITE(140385), t211835, uint32_t(3)); }); });
(void)({ const Value t211837 = P15_95718; ({ const Value t211838[] = {({ const Value t211839[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_4222, undefined, t211839, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(246), Value(0.06)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t211837, NM(1923), SITE(140386), t211838, uint32_t(4)); }); });
(void)({ const Value t211840 = P15_95718; ({ const Value t211841[] = {({ const Value t211842[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx3_4223, undefined, t211842, uint32_t(5)); }), TX(2672)}; invoke(t211840, NM(202), SITE(140387), t211841, uint32_t(2)); }); });
(void)({ const Value t211843 = P15_95718; ({ const Value t211844[] = {({ const Value t211845[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx3_4223, undefined, t211845, uint32_t(5)); }), TX(2634)}; invoke(t211843, NM(202), SITE(140388), t211844, uint32_t(2)); }); });
(void)({ const Value t211846 = P15_95718; ({ const Value t211847[] = {TX(9457), Value(2.2), TX(2672), Value(1.0)}; invoke(t211846, NM(204), SITE(140389), t211847, uint32_t(4)); }); });
(void)({ const Value t211848 = P15_95718; ({ const Value t211849[] = {({ const Value t211850[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx3_4223, undefined, t211850, uint32_t(5)); }), TX(380)}; invoke(t211848, NM(127), SITE(140390), t211849, uint32_t(2)); }); });
(void)({ const Value t211851[] = {P15_95718, Value(46.0), Value(40.0)}; call(G.drawbar_4319, undefined, t211851, uint32_t(3)); });
return undefined;
}
// bonnet 130638
Value w16348(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96854 = c[0]; 
Value b_96855 = ({ const Value t219435[] = {TX(10704)}; call(G.shut_4381, undefined, t219435, uint32_t(1)); });
(void)({ const Value t219436 = P15_96854; ({ const Value t219437[] = {b_96855, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t219436, NM(266), SITE(143011), t219437, uint32_t(4)); }); });
(void)({ const Value t219438 = P15_96854; ({ const Value t219439[] = {({ const Value t219440[] = {TX(10705)}; call(G.run4_4382, undefined, t219440, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t219438, NM(204), SITE(143012), t219439, uint32_t(4)); }); });
(void)({ const Value t219441 = P15_96854; ({ const Value t219442[] = {({ const Value t219443[] = {TX(10706)}; call(G.run4_4382, undefined, t219443, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t219441, NM(204), SITE(143013), t219442, uint32_t(4)); }); });
(void)({ const Value t219444 = P15_96854; ({ const Value t219445[] = {({ const Value t219446[] = {TX(10707)}; call(G.run4_4382, undefined, t219446, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t219444, NM(204), SITE(143014), t219445, uint32_t(4)); }); });
(void)({ const Value t219447 = P15_96854; ({ const Value t219448[] = {({ const Value t219449[] = {TX(10708)}; call(G.shut_4381, undefined, t219449, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t219447, NM(266), SITE(143015), t219448, uint32_t(4)); }); });
return undefined;
}
// rear 130697
Value w16351(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96866 = c[0]; 
(void)({ const Value t219545 = P15_96866; ({ const Value t219546[] = {({ const Value t219547[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box7_4384, undefined, t219547, uint32_t(4)); }), TX(246)}; invoke(t219545, NM(202), SITE(143047), t219546, uint32_t(2)); }); });
(void)({ const Value t219548 = P15_96866; ({ const Value t219549[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t219548, NM(754), SITE(143048), t219549, uint32_t(3)); }); });
(void)({ const Value t219550 = P15_96866; ({ const Value t219551[] = {({ const Value t219552[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box7_4384, undefined, t219552, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t219550, NM(266), SITE(143049), t219551, uint32_t(4)); }); });
(void)({ const Value t219553[] = {P15_96866, ({ const Value t219554[] = {G.E57r_4414}; call(G.half2_4379, undefined, t219554, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_4386, undefined, t219553, uint32_t(6)); });
(void)({ const Value t219555 = P15_96866; ({ const Value t219556[] = {({ const Value t219557[] = {TX(10723)}; call(G.shut_4381, undefined, t219557, uint32_t(1)); }), TX(246), Value(0.55)}; invoke(t219555, NM(127), SITE(143050), t219556, uint32_t(3)); }); });
(void)({ const Value t219558 = P15_96866; ({ const Value t219559[] = {({ const Value t219560[] = {TX(10724)}; call(G.run4_4382, undefined, t219560, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.65)}; invoke(t219558, NM(579), SITE(143051), t219559, uint32_t(4)); }); });
(void)({ const Value t219561 = P15_96866; ({ const Value t219562[] = {({ const Value t219563[] = {TX(10725)}; call(G.arch2_4380, undefined, t219563, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.55)}; invoke(t219561, NM(204), SITE(143052), t219562, uint32_t(4)); }); });
(void)({ const Value t219564[] = {P15_96866, ({ const Value t219565[] = {TX(10726)}; call(G.half2_4379, undefined, t219565, uint32_t(1)); }), ({ const Value t219566[] = {TX(10727)}; call(G.half2_4379, undefined, t219566, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane6_4388, undefined, t219564, uint32_t(5)); });
(void)({ const Value t219567 = P15_96866; ({ const Value t219568[] = {({ const Value t219569[] = {TX(10728)}; call(G.half2_4379, undefined, t219569, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t219567, NM(266), SITE(143053), t219568, uint32_t(4)); }); });
(void)({ const Value t219570 = P15_96866; ({ const Value t219571[] = {({ const Value t219572[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box7_4384, undefined, t219572, uint32_t(5)); }), TX(246), Value(0.7)}; invoke(t219570, NM(202), SITE(143054), t219571, uint32_t(3)); }); });
(void)({ const Value t219573 = P15_96866; ({ const Value t219574[] = {TX(377), ({ const Value t219575[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box7_4384, undefined, t219575, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t219573, NM(287), SITE(143055), t219574, uint32_t(3)); }); });
(void)({ const Value t219576 = P15_96866; ({ const Value t219577[] = {TX(10729), Value(1.1), TX(246)}; invoke(t219576, NM(204), SITE(143056), t219577, uint32_t(3)); }); });
(void)({ const Value t219578 = P15_96866; ({ const Value t219579[] = {TX(10730), Value(0.9), TX(246)}; invoke(t219578, NM(204), SITE(143057), t219579, uint32_t(3)); }); });
(void)({ const Value t219580 = P15_96866; ({ const Value t219581[] = {({ const Value t219582[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov4_4383, undefined, t219582, uint32_t(4)); }), TX(246)}; invoke(t219580, NM(202), SITE(143058), t219581, uint32_t(2)); }); });
(void)({ const Value t219583 = P15_96866; ({ const Value t219584[] = {({ const Value t219585[] = {TX(10731)}; call(G.shut_4381, undefined, t219585, uint32_t(1)); }), TX(246), Value(0.8)}; invoke(t219583, NM(127), SITE(143059), t219584, uint32_t(3)); }); });
(void)({ const Value t219586 = P15_96866; ({ const Value t219587[] = {TX(1999), ({ const Value t219588[] = {TX(10732)}; call(G.shut_4381, undefined, t219588, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t219586, NM(287), SITE(143060), t219587, uint32_t(3)); }); });
(void)({ const Value t219589 = P15_96866; ({ const Value t219590[] = {TX(2648), ({ const Value t219591[] = {TX(10733)}; call(G.shut_4381, undefined, t219591, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t219589, NM(287), SITE(143061), t219590, uint32_t(3)); }); });
(void)({ const Value t219592 = P15_96866; ({ const Value t219593[] = {TX(47), ({ const Value t219594[] = {TX(10734)}; call(G.shut_4381, undefined, t219594, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t219592, NM(287), SITE(143062), t219593, uint32_t(3)); }); });
for (Walk t219595(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t219595.next();) { Value y_96868 = t219595.now();
(void)({ const Value t219596 = P15_96866; ({ const Value t219597[] = {glue({TX(10735), y_96868, TX(10736)}), Value(0.25), TX(246), Value(0.5)}; invoke(t219596, NM(579), SITE(143063), t219597, uint32_t(4)); }); });
}
(void)({ const Value t219598 = P15_96866; ({ const Value t219599[] = {({ const Value t219600[] = {TX(10737)}; call(G.shut_4381, undefined, t219600, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t219598, NM(1923), SITE(143064), t219599, uint32_t(4)); }); });
(void)({ const Value t219601 = P15_96866; ({ const Value t219602[] = {({ const Value t219603[] = {TX(10738)}; call(G.half2_4379, undefined, t219603, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1913), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.62)})})}; invoke(t219601, NM(266), SITE(143065), t219602, uint32_t(4)); }); });
(void)({ const Value t219604 = P15_96866; ({ const Value t219605[] = {({ const Value t219606[] = {TX(10739)}; call(G.half2_4379, undefined, t219606, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1913), Value(0.2)}), listed({Value(1.0), TX(1913), Value(0.8)})})}; invoke(t219604, NM(266), SITE(143066), t219605, uint32_t(4)); }); });
Value G21_96867 = ({ const Value t219607[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box7_4384, undefined, t219607, uint32_t(5)); });
(void)({ const Value t219608 = P15_96866; ({ const Value t219609[] = {G21_96867}; invoke(t219608, NM(202), SITE(143067), t219609, uint32_t(1)); }); });
(void)({ const Value t219610 = P15_96866; ({ const Value t219611[] = {G21_96867, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t219610, NM(266), SITE(143068), t219611, uint32_t(4)); }); });
(void)({ const Value t219612 = P15_96866; ({ const Value t219613[] = {G21_96867, Value(0.35), TX(2629), Value(0.6)}; invoke(t219612, NM(204), SITE(143069), t219613, uint32_t(4)); }); });
(void)({ const Value t219614 = P15_96866; ({ const Value t219615[] = {TX(10740), Value(0.7), TX(246), Value(0.75)}; invoke(t219614, NM(204), SITE(143070), t219615, uint32_t(4)); }); });
(void)({ const Value t219616 = P15_96866; ({ const Value t219617[] = {({ const Value t219618[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box7_4384, undefined, t219618, uint32_t(5)); }), TX(371), Value(0.6)}; invoke(t219616, NM(202), SITE(143071), t219617, uint32_t(3)); }); });
(void)({ const Value t219619 = P15_96866; ({ const Value t219620[] = {({ const Value t219621[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box7_4384, undefined, t219621, uint32_t(5)); }), Value(0.3), TX(2629), Value(0.7)}; invoke(t219619, NM(204), SITE(143072), t219620, uint32_t(4)); }); });
(void)({ const Value t219622 = P15_96866; ({ const Value t219623[] = {({ const Value t219624[] = {TX(10738)}; call(G.half2_4379, undefined, t219624, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t219622, NM(204), SITE(143073), t219623, uint32_t(4)); }); });
(void)({ const Value t219625 = P15_96866; ({ const Value t219626[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t219625, NM(670), SITE(143074), t219626, uint32_t(4)); }); });
(void)({ const Value t219627 = P15_96866; ({ const Value t219628[] = {({ const Value t219629[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov4_4383, undefined, t219629, uint32_t(3)); }), TX(2672)}; invoke(t219627, NM(202), SITE(143075), t219628, uint32_t(2)); }); });
(void)({ const Value t219630 = P15_96866; ({ const Value t219631[] = {({ const Value t219632[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov4_4383, undefined, t219632, uint32_t(3)); }), TX(246)}; invoke(t219630, NM(202), SITE(143076), t219631, uint32_t(2)); }); });
(void)({ const Value t219633 = P15_96866; ({ const Value t219634[] = {({ const Value t219635[] = {TX(10741)}; call(G.run4_4382, undefined, t219635, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.9)}; invoke(t219633, NM(579), SITE(143077), t219634, uint32_t(4)); }); });
(void)({ const Value t219636 = P15_96866; ({ const Value t219637[] = {({ const Value t219638[] = {TX(10742)}; call(G.arch2_4380, undefined, t219638, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t219636, NM(204), SITE(143078), t219637, uint32_t(4)); }); });
(void)({ const Value t219639 = P15_96866; ({ const Value t219640[] = {({ const Value t219641[] = {TX(10743)}; call(G.half2_4379, undefined, t219641, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t219639, NM(266), SITE(143079), t219640, uint32_t(4)); }); });
(void)({ const Value t219642 = P15_96866; ({ const Value t219643[] = {({ const Value t219644[] = {TX(10744)}; call(G.run4_4382, undefined, t219644, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t219642, NM(579), SITE(143080), t219643, uint32_t(4)); }); });
(void)({ const Value t219645 = P15_96866; ({ const Value t219646[] = {({ const Value t219647[] = {TX(10745)}; call(G.shut_4381, undefined, t219647, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t219645, NM(127), SITE(143081), t219646, uint32_t(2)); }); });
(void)({ const Value t219648 = P15_96866; ({ const Value t219649[] = {({ const Value t219650[] = {TX(10746)}; call(G.half2_4379, undefined, t219650, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t219648, NM(266), SITE(143082), t219649, uint32_t(4)); }); });
(void)({ const Value t219651 = P15_96866; ({ const Value t219652[] = {({ const Value t219653[] = {TX(10747)}; call(G.arch2_4380, undefined, t219653, uint32_t(1)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t219651, NM(204), SITE(143083), t219652, uint32_t(4)); }); });
(void)({ const Value t219654 = P15_96866; ({ const Value t219655[] = {({ const Value t219656[] = {TX(10748)}; call(G.arch2_4380, undefined, t219656, uint32_t(1)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t219654, NM(204), SITE(143084), t219655, uint32_t(4)); }); });
(void)({ const Value t219657 = P15_96866; ({ const Value t219658[] = {({ const Value t219659[] = {TX(10749)}; call(G.arch2_4380, undefined, t219659, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.35)}; invoke(t219657, NM(204), SITE(143085), t219658, uint32_t(4)); }); });
(void)({ const Value t219660 = P15_96866; ({ const Value t219661[] = {({ const Value t219662[] = {TX(10750)}; call(G.half2_4379, undefined, t219662, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t219660, NM(266), SITE(143086), t219661, uint32_t(4)); }); });
(void)({ const Value t219663 = P15_96866; ({ const Value t219664[] = {({ const Value t219665[] = {TX(10751)}; call(G.shut_4381, undefined, t219665, uint32_t(1)); }), TX(246)}; invoke(t219663, NM(202), SITE(143087), t219664, uint32_t(2)); }); });
(void)({ const Value t219666 = P15_96866; ({ const Value t219667[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t219666, NM(932), SITE(143088), t219667, uint32_t(5)); }); });
(void)({ const Value t219668 = P15_96866; ({ const Value t219669[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t219668, NM(932), SITE(143089), t219669, uint32_t(5)); }); });
(void)({ const Value t219670 = P15_96866; ({ const Value t219671[] = {({ const Value t219672[] = {TX(10752)}; call(G.run4_4382, undefined, t219672, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t219670, NM(579), SITE(143090), t219671, uint32_t(4)); }); });
return undefined;
}
// bonnet 131562
Value w16381(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96990 = c[0]; 
for (Walk t221409(listed({Value((-25.0)), Value(53.0)})); t221409.next();) { Value x_96992 = t221409.now();
{
(void)({ const Value t221410 = P15_96990; ({ const Value t221411[] = {({ const Value t221412[] = {x_96992, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box7_4384, undefined, t221412, uint32_t(5)); }), TX(378)}; invoke(t221410, NM(202), SITE(143661), t221411, uint32_t(2)); }); });
(void)({ const Value t221413 = P15_96990; ({ const Value t221414[] = {({ const Value t221415[] = {x_96992, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box7_4384, undefined, t221415, uint32_t(5)); }), x_96992, add(x_96992, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(267)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(378)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t221413, NM(1922), SITE(143662), t221414, uint32_t(4)); }); });
(void)({ const Value t221416 = P15_96990; ({ const Value t221417[] = {({ const Value t221418[] = {x_96992, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box7_4384, undefined, t221418, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t221416, NM(202), SITE(143663), t221417, uint32_t(2)); }); });
(void)({ const Value t221419 = P15_96990; ({ const Value t221420[] = {({ const Value t221421[] = {Value((num(x_96992) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box7_4384, undefined, t221421, uint32_t(5)); }), TX(2655)}; invoke(t221419, NM(202), SITE(143664), t221420, uint32_t(2)); }); });
(void)({ const Value t221422 = P15_96990; ({ const Value t221423[] = {({ const Value t221424[] = {x_96992, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box7_4384, undefined, t221424, uint32_t(5)); }), Value(0.4), TX(246), Value(0.6)}; invoke(t221422, NM(204), SITE(143665), t221423, uint32_t(4)); }); });
}
}
Value b_96991 = ({ const Value t221425[] = {TX(11090)}; call(G.shut_4381, undefined, t221425, uint32_t(1)); });
(void)({ const Value t221426 = P15_96990; ({ const Value t221427[] = {b_96991}; invoke(t221426, NM(202), SITE(143666), t221427, uint32_t(1)); }); });
(void)({ const Value t221428 = P15_96990; ({ const Value t221429[] = {b_96991, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.5), TX(403), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.9)})})}; invoke(t221428, NM(266), SITE(143667), t221429, uint32_t(4)); }); });
(void)({ const Value t221430 = P15_96990; ({ const Value t221431[] = {b_96991, Value(0.5), TX(2629), Value(0.7)}; invoke(t221430, NM(204), SITE(143668), t221431, uint32_t(4)); }); });
(void)({ const Value t221432 = P15_96990; ({ const Value t221433[] = {({ const Value t221434[] = {TX(11091)}; call(G.run4_4382, undefined, t221434, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t221432, NM(204), SITE(143669), t221433, uint32_t(4)); }); });
(void)({ const Value t221435 = P15_96990; ({ const Value t221436[] = {({ const Value t221437[] = {TX(11092)}; call(G.run4_4382, undefined, t221437, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t221435, NM(204), SITE(143670), t221436, uint32_t(4)); }); });
(void)({ const Value t221438 = P15_96990; ({ const Value t221439[] = {({ const Value t221440[] = {TX(11093)}; call(G.run4_4382, undefined, t221440, uint32_t(1)); }), Value(0.9), TX(378), Value(1.0)}; invoke(t221438, NM(204), SITE(143671), t221439, uint32_t(4)); }); });
(void)({ const Value t221441 = P15_96990; ({ const Value t221442[] = {({ const Value t221443[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box7_4384, undefined, t221443, uint32_t(5)); }), TX(378)}; invoke(t221441, NM(202), SITE(143672), t221442, uint32_t(2)); }); });
(void)({ const Value t221444 = P15_96990; ({ const Value t221445[] = {({ const Value t221446[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box7_4384, undefined, t221446, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t221444, NM(266), SITE(143673), t221445, uint32_t(4)); }); });
(void)({ const Value t221447 = P15_96990; ({ const Value t221448[] = {({ const Value t221449[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box7_4384, undefined, t221449, uint32_t(5)); }), Value(0.4), TX(246), Value(0.6)}; invoke(t221447, NM(204), SITE(143674), t221448, uint32_t(4)); }); });
return undefined;
}
// vent5 133873
Value w16493(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97588 = c[0]; Value x_97589 = c[1]; Value y_97590 = c[2]; Value w_97591 = c[3]; Value h4_97592 = c[4]; Value t225354 = c[5]; if (t225354.undef()) t225354 = Value(4.0); Value n3_97593 = t225354; Value t225355 = c[6]; if (t225355.undef()) t225355 = Value(0.0); Value up6_97594 = t225355; 
(void)({ const Value t225356 = P15_97588; ({ const Value t225357[] = {({ const Value t225358[] = {x_97589, y_97590, w_97591, h4_97592, Value(0.8)}; call(G.rr_4464, undefined, t225358, uint32_t(5)); }), TX(246)}; invoke(t225356, NM(202), SITE(145163), t225357, uint32_t(2)); }); });
{ double i_97595 = 1.0;
for (; less(Value(i_97595), n3_97593, 2); (i_97595 = (i_97595 + 1.0))) {
(void)({ const Value t225360 = P15_97588; ({ const Value t225361[] = {glue({TX(264), add(x_97589, Value(0.9)), TX(1), add(y_97590, Value(({ double t225362 = (num(h4_97592) * i_97595); (t225362 / num(add(n3_97593, Value(1.0)))); }))), TX(245), Value((num(add(x_97589, w_97591)) - 0.9)), TX(1), add(y_97590, Value(({ double t225363 = (num(h4_97592) * i_97595); (t225363 / num(add(n3_97593, Value(1.0)))); })))}), Value(((num(h4_97592) / num(add(n3_97593, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t225360, NM(204), SITE(145164), t225361, uint32_t(4)); }); });
} }
if (truthy(up6_97594)) {
(void)({ const Value t225364 = P15_97588; ({ const Value t225365[] = {glue({TX(264), add(x_97589, Value((num(w_97591) / 2.0))), TX(1), add(y_97590, Value(0.5)), TX(245), add(x_97589, Value((num(w_97591) / 2.0))), TX(1), Value((num(add(y_97590, h4_97592)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t225364, NM(204), SITE(145165), t225365, uint32_t(4)); }); });
}
(void)({ const Value t225366 = P15_97588; ({ const Value t225367[] = {({ const Value t225368[] = {x_97589, y_97590, w_97591, h4_97592, Value(0.8)}; call(G.rr_4464, undefined, t225368, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t225366, NM(204), SITE(145166), t225367, uint32_t(4)); }); });
return undefined;
}
// front 134246
Value w16510(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97671 = c[0]; 
(void)({ const Value t226021 = P15_97671; ({ const Value t226022[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t226021, NM(754), SITE(145414), t226022, uint32_t(3)); }); });
(void)({ const Value t226023 = P15_97671; ({ const Value t226024[] = {TX(12032), TX(246)}; invoke(t226023, NM(202), SITE(145415), t226024, uint32_t(2)); }); });
(void)({ const Value t226025 = P15_97671; ({ const Value t226026[] = {TX(12033), TX(1913)}; invoke(t226025, NM(202), SITE(145416), t226026, uint32_t(2)); }); });
(void)({ const Value t226027 = P15_97671; ({ const Value t226028[] = {TX(12034), TX(371)}; invoke(t226027, NM(127), SITE(145417), t226028, uint32_t(2)); }); });
Value O2_97672 = ({ const Value t226029[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_4462, undefined, t226029, uint32_t(1)); });
(void)({ const Value t226030[] = {P15_97671, O2_97672, Value(89.2), Value(136.0), made(SHAPE(2278), {Value(0.3)})}; call(G.shell3_4466, undefined, t226030, uint32_t(5)); });
(void)({ const Value t226031[] = {P15_97671, ({ const Value t226032[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4462, undefined, t226032, uint32_t(1)); }), ({ const Value t226033[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_4462, undefined, t226033, uint32_t(1)); }), Value(96.0), Value(130.0)}; call(G.pane8_4467, undefined, t226031, uint32_t(5)); });
(void)({ const Value t226034 = P15_97671; ({ const Value t226035[] = {TX(12035), Value(0.9), TX(246)}; invoke(t226034, NM(204), SITE(145418), t226035, uint32_t(3)); }); });
(void)({ const Value t226036 = P15_97671; ({ const Value t226037[] = {TX(12036), Value(0.9), TX(246)}; invoke(t226036, NM(204), SITE(145419), t226037, uint32_t(3)); }); });
(void)({ const Value t226038 = P15_97671; ({ const Value t226039[] = {({ const Value t226040[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4462, undefined, t226040, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(293), Value(0.7)}), listed({Value(0.45), TX(293), Value(0.28)}), listed({Value(1.0), TX(371), Value(0.25)})})}; invoke(t226038, NM(266), SITE(145420), t226039, uint32_t(4)); }); });
(void)({ const Value t226041 = P15_97671; ({ const Value t226042[] = {TX(12037), Value(0.5), TX(2629), Value(0.8)}; invoke(t226041, NM(579), SITE(145421), t226042, uint32_t(4)); }); });
(void)({ const Value t226043 = P15_97671; ({ const Value t226044[] = {TX(12038), TX(371), Value(0.5)}; invoke(t226043, NM(127), SITE(145422), t226044, uint32_t(3)); }); });
(void)({ const Value t226045 = P15_97671; ({ const Value t226046[] = {TX(12039), Value(0.8), TX(293), Value(0.6)}; invoke(t226045, NM(579), SITE(145423), t226046, uint32_t(4)); }); });
(void)({ const Value t226047 = P15_97671; ({ const Value t226048[] = {TX(12040), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t226047, NM(1923), SITE(145424), t226048, uint32_t(4)); }); });
(void)({ const Value t226049 = P15_97671; ({ const Value t226050[] = {({ const Value t226051[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4462, undefined, t226051, uint32_t(1)); }), TX(403)}; invoke(t226049, NM(202), SITE(145425), t226050, uint32_t(2)); }); });
(void)({ const Value t226052 = P15_97671; ({ const Value t226053[] = {({ const Value t226054[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4462, undefined, t226054, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.7), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t226052, NM(266), SITE(145426), t226053, uint32_t(4)); }); });
(void)({ const Value t226055 = P15_97671; ({ const Value t226056[] = {({ const Value t226058 = ({ const Value t226057[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4462, undefined, t226057, uint32_t(1)); }); ({ const Value t226059[] = {TX(3972), TX(2)}; invoke(t226058, NM(1642), SITE(145427), t226059, uint32_t(2)); }); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t226055, NM(204), SITE(145428), t226056, uint32_t(4)); }); });
Value g_97673 = ({ const Value t226060[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_4462, undefined, t226060, uint32_t(1)); });
(void)({ const Value t226061 = P15_97671; ({ const Value t226062[] = {g_97673, TX(246)}; invoke(t226061, NM(202), SITE(145429), t226062, uint32_t(2)); }); });
{ double y_97677 = 55.6;
for (; (y_97677 < 64.6); (void)(y_97677 = (y_97677 + 1.8))) {
(void)({ const Value t226064 = P15_97671; ({ const Value t226065[] = {glue({TX(264), Value(((-37.0) - ((y_97677 - 56.0) * 0.2))), TX(1), Value(y_97677), TX(245), Value((37.0 + ((y_97677 - 56.0) * 0.2))), TX(1), Value(y_97677)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t226064, NM(204), SITE(145430), t226065, uint32_t(4)); }); });
} }
(void)({ const Value t226066 = P15_97671; ({ const Value t226067[] = {g_97673, Value(0.4), TX(2629), Value(0.8)}; invoke(t226066, NM(204), SITE(145431), t226067, uint32_t(4)); }); });
Value L5_97674 = TX(12041);
(void)({ const Value t226068 = P15_97671; ({ const Value t226069[] = {L5_97674, TX(246)}; invoke(t226068, NM(127), SITE(145432), t226069, uint32_t(2)); }); });
(void)({ const Value t226070 = P15_97671; ({ const Value t226071[] = {TX(216), L5_97674, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t226070, NM(287), SITE(145433), t226071, uint32_t(3)); }); });
if (!truthy(({ const Value t226072[] = {P15_97671, TX(216)}; call(G.on2_4468, undefined, t226072, uint32_t(2)); }))) {
{
(void)({ const Value t226073 = P15_97671; ({ const Value t226074[] = {L5_97674, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t226073, NM(1923), SITE(145434), t226074, uint32_t(4)); }); });
(void)({ const Value t226075 = P15_97671; ({ const Value t226076[] = {({ const Value t226077[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4465, undefined, t226077, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t226075, NM(127), SITE(145435), t226076, uint32_t(2)); }); });
(void)({ const Value t226078 = P15_97671; ({ const Value t226079[] = {({ const Value t226080[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4465, undefined, t226080, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(267), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t226078, NM(1923), SITE(145436), t226079, uint32_t(4)); }); });
(void)({ const Value t226081 = P15_97671; ({ const Value t226082[] = {({ const Value t226083[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_4465, undefined, t226083, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t226081, NM(127), SITE(145437), t226082, uint32_t(2)); }); });
(void)({ const Value t226084 = P15_97671; ({ const Value t226085[] = {({ const Value t226086[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4465, undefined, t226086, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t226084, NM(127), SITE(145438), t226085, uint32_t(2)); }); });
(void)({ const Value t226087 = P15_97671; ({ const Value t226088[] = {({ const Value t226089[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4465, undefined, t226089, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(267), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t226087, NM(1923), SITE(145439), t226088, uint32_t(4)); }); });
(void)({ const Value t226090 = P15_97671; ({ const Value t226091[] = {({ const Value t226092[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_4465, undefined, t226092, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t226090, NM(127), SITE(145440), t226091, uint32_t(2)); }); });
(void)({ const Value t226093 = P15_97671; ({ const Value t226094[] = {TX(12042), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t226093, NM(127), SITE(145441), t226094, uint32_t(3)); }); });
}
}
(void)({ const Value t226095 = P15_97671; ({ const Value t226096[] = {TX(12043), TX(267), Value(0.3)}; invoke(t226095, NM(127), SITE(145442), t226096, uint32_t(3)); }); });
(void)({ const Value t226097 = P15_97671; ({ const Value t226098[] = {L5_97674, Value(0.5), TX(246), Value(0.9)}; invoke(t226097, NM(579), SITE(145443), t226098, uint32_t(4)); }); });
(void)({ const Value t226099 = P15_97671; ({ const Value t226100[] = {TX(12044), Value(0.5), TX(2629), Value(0.8)}; invoke(t226099, NM(579), SITE(145444), t226100, uint32_t(4)); }); });
(void)({ const Value t226101 = P15_97671; ({ const Value t226102[] = {({ const Value t226103[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_4462, undefined, t226103, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.7), TX(293), Value(0.35)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t226101, NM(266), SITE(145445), t226102, uint32_t(4)); }); });
(void)({ const Value t226104 = P15_97671; ({ const Value t226105[] = {TX(12045), TX(371)}; invoke(t226104, NM(127), SITE(145446), t226105, uint32_t(2)); }); });
(void)({ const Value t226106 = P15_97671; ({ const Value t226107[] = {TX(12046), TX(246)}; invoke(t226106, NM(127), SITE(145447), t226107, uint32_t(2)); }); });
(void)({ const Value t226108 = P15_97671; ({ const Value t226109[] = {TX(1999), TX(12047), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t226108, NM(287), SITE(145448), t226109, uint32_t(3)); }); });
{ double x_97678 = 70.4;
for (; (x_97678 < 79.0); (void)(x_97678 = (x_97678 + 1.5))) {
(void)({ const Value t226111 = P15_97671; ({ const Value t226112[] = {glue({TX(264), Value(x_97678), TX(12048), Value(x_97678), TX(12049)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t226111, NM(579), SITE(145449), t226112, uint32_t(4)); }); });
} }
(void)({ const Value t226113 = P15_97671; ({ const Value t226114[] = {TX(12050), TX(246)}; invoke(t226113, NM(127), SITE(145450), t226114, uint32_t(2)); }); });
(void)({ const Value t226115 = P15_97671; ({ const Value t226116[] = {TX(12051), Value(0.4), TX(2629), Value(0.45)}; invoke(t226115, NM(579), SITE(145451), t226116, uint32_t(4)); }); });
(void)({ const Value t226117 = P15_97671; ({ const Value t226118[] = {TX(12052), TX(293), Value(0.3)}; invoke(t226117, NM(127), SITE(145452), t226118, uint32_t(3)); }); });
Value m3_97675 = TX(12053);
(void)({ const Value t226119 = P15_97671; ({ const Value t226120[] = {m3_97675, TX(246)}; invoke(t226119, NM(202), SITE(145453), t226120, uint32_t(2)); }); });
(void)({ const Value t226121 = P15_97671; ({ const Value t226122[] = {TX(12054), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t226121, NM(266), SITE(145454), t226122, uint32_t(4)); }); });
{ double y_97679 = 29.8;
for (; (y_97679 < 42.6); (void)(y_97679 = (y_97679 + 1.7))) {
(void)({ const Value t226124 = P15_97671; ({ const Value t226125[] = {glue({TX(12055), Value(y_97679), TX(12056), Value(y_97679)}), Value(0.7), TX(246), Value(0.75)}; invoke(t226124, NM(204), SITE(145455), t226125, uint32_t(4)); }); });
} }
(void)({ const Value t226126 = P15_97671; ({ const Value t226127[] = {TX(12057), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t226126, NM(127), SITE(145456), t226127, uint32_t(2)); }); });
(void)({ const Value t226128 = P15_97671; ({ const Value t226129[] = {m3_97675, Value(0.5), TX(2629), Value(0.8)}; invoke(t226128, NM(204), SITE(145457), t226129, uint32_t(4)); }); });
(void)({ const Value t226130 = P15_97671; ({ const Value t226131[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t226130, NM(670), SITE(145458), t226131, uint32_t(4)); }); });
(void)({ const Value t226132 = P15_97671; ({ const Value t226133[] = {TX(12058), TX(246)}; invoke(t226132, NM(127), SITE(145459), t226133, uint32_t(2)); }); });
(void)({ const Value t226134 = P15_97671; ({ const Value t226135[] = {TX(12059), Value(0.8), TX(371)}; invoke(t226134, NM(579), SITE(145460), t226135, uint32_t(3)); }); });
(void)({ const Value t226136 = P15_97671; ({ const Value t226137[] = {TX(12060), Value(0.4), TX(2629), Value(0.5)}; invoke(t226136, NM(204), SITE(145461), t226137, uint32_t(4)); }); });
Value li_97676 = TX(12061);
(void)({ const Value t226138 = P15_97671; ({ const Value t226139[] = {li_97676, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t226138, NM(202), SITE(145462), t226139, uint32_t(2)); }); });
(void)({ const Value t226140 = P15_97671; ({ const Value t226141[] = {li_97676, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(246)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t226140, NM(266), SITE(145463), t226141, uint32_t(4)); }); });
(void)({ const Value t226142 = P15_97671; ({ const Value t226143[] = {TX(12062), Value(0.5), TX(2629), Value(0.5)}; invoke(t226142, NM(579), SITE(145464), t226143, uint32_t(4)); }); });
return undefined;
}
// dash 134318
Value w16512(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97682 = c[0]; 
(void)({ const Value t226154[] = {P15_97682, TX(12068), Value((-28.0)), Value((-15.8))}; call(G.lid3_4476, undefined, t226154, uint32_t(4)); });
(void)({ const Value t226155 = P15_97682; ({ const Value t226156[] = {TX(12069), Value(0.5), TX(246), Value(0.8)}; invoke(t226155, NM(204), SITE(145470), t226156, uint32_t(4)); }); });
(void)({ const Value t226157 = P15_97682; ({ const Value t226158[] = {TX(12070), Value(0.5), TX(246), Value(0.7)}; invoke(t226157, NM(204), SITE(145471), t226158, uint32_t(4)); }); });
Value c2_97683 = TX(12071);
(void)({ const Value t226159 = P15_97682; ({ const Value t226160[] = {c2_97683, TX(246)}; invoke(t226159, NM(202), SITE(145472), t226160, uint32_t(2)); }); });
(void)({ const Value t226161 = P15_97682; ({ const Value t226162[] = {c2_97683, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(246)})})}; invoke(t226161, NM(266), SITE(145473), t226162, uint32_t(4)); }); });
(void)({ const Value t226163 = P15_97682; ({ const Value t226164[] = {c2_97683, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t226163, NM(204), SITE(145474), t226164, uint32_t(4)); }); });
(void)({ const Value t226165 = P15_97682; ({ const Value t226166[] = {TX(12072), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t226165, NM(202), SITE(145475), t226166, uint32_t(2)); }); });
(void)({ const Value t226167 = P15_97682; ({ const Value t226168[] = {TX(12073), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t226167, NM(202), SITE(145476), t226168, uint32_t(2)); }); });
(void)({ const Value t226169 = P15_97682; ({ const Value t226170[] = {TX(12074), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t226169, NM(204), SITE(145477), t226170, uint32_t(4)); }); });
(void)({ const Value t226171 = P15_97682; ({ const Value t226172[] = {({ const Value t226173[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_4464, undefined, t226173, uint32_t(5)); }), TX(246)}; invoke(t226171, NM(202), SITE(145478), t226172, uint32_t(2)); }); });
(void)({ const Value t226174 = P15_97682; ({ const Value t226175[] = {({ const Value t226176[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_4464, undefined, t226176, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t226174, NM(266), SITE(145479), t226175, uint32_t(4)); }); });
(void)({ const Value t226177 = P15_97682; ({ const Value t226178[] = {({ const Value t226179[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_4465, undefined, t226179, uint32_t(3)); }), TX(2672)}; invoke(t226177, NM(202), SITE(145480), t226178, uint32_t(2)); }); });
(void)({ const Value t226180 = P15_97682; ({ const Value t226181[] = {({ const Value t226182[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_4465, undefined, t226182, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t226180, NM(202), SITE(145481), t226181, uint32_t(2)); }); });
for (Walk t226183(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t226183.next();) { Value x_97684 = t226183.now();
(void)({ const Value t226184 = P15_97682; ({ const Value t226185[] = {({ const Value t226186[] = {Value((num(x_97684) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_4464, undefined, t226186, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t226184, NM(202), SITE(145482), t226185, uint32_t(2)); }); });
}
(void)({ const Value t226187[] = {P15_97682, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4473, undefined, t226187, uint32_t(6)); });
(void)({ const Value t226188[] = {P15_97682, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent5_4473, undefined, t226188, uint32_t(6)); });
(void)({ const Value t226189[] = {P15_97682, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4473, undefined, t226189, uint32_t(6)); });
(void)({ const Value t226190 = P15_97682; ({ const Value t226191[] = {({ const Value t226192[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_4464, undefined, t226192, uint32_t(5)); }), TX(246)}; invoke(t226190, NM(202), SITE(145483), t226191, uint32_t(2)); }); });
{ double i_97685 = 0.0;
for (; (i_97685 < 6.0); (i_97685 = (i_97685 + 1.0))) {
(void)({ const Value t226194 = P15_97682; ({ const Value t226195[] = {({ const Value t226196[] = {Value(((-56.0) + (i_97685 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_4464, undefined, t226196, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t226194, NM(202), SITE(145484), t226195, uint32_t(2)); }); });
} }
(void)({ const Value t226197 = P15_97682; ({ const Value t226198[] = {({ const Value t226199[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_4464, undefined, t226199, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t226197, NM(202), SITE(145485), t226198, uint32_t(2)); }); });
(void)({ const Value t226200 = P15_97682; ({ const Value t226201[] = {({ const Value t226202[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_4465, undefined, t226202, uint32_t(3)); }), TX(2672)}; invoke(t226200, NM(202), SITE(145486), t226201, uint32_t(2)); }); });
(void)({ const Value t226203 = P15_97682; ({ const Value t226204[] = {({ const Value t226205[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_4464, undefined, t226205, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t226203, NM(202), SITE(145487), t226204, uint32_t(2)); }); });
(void)({ const Value t226206[] = {P15_97682, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent5_4473, undefined, t226206, uint32_t(6)); });
(void)({ const Value t226207 = P15_97682; ({ const Value t226208[] = {TX(12075), Value(0.5), TX(246), Value(0.7)}; invoke(t226207, NM(204), SITE(145488), t226208, uint32_t(4)); }); });
(void)({ const Value t226209[] = {P15_97682, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_4477, undefined, t226209, uint32_t(5)); });
return undefined;
}
// dash 136712
Value w16603(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98307 = c[0]; 
(void)({ const Value t230227 = P15_98307; ({ const Value t230228[] = {TX(12880), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t230227, NM(202), SITE(147067), t230228, uint32_t(2)); }); });
(void)({ const Value t230229 = P15_98307; ({ const Value t230230[] = {TX(12881), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(246), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t230229, NM(266), SITE(147068), t230230, uint32_t(4)); }); });
(void)({ const Value t230231 = P15_98307; ({ const Value t230232[] = {TX(12882), Value(0.3), TX(267), Value(0.16)}; invoke(t230231, NM(204), SITE(147069), t230232, uint32_t(4)); }); });
Value H6_98308 = TX(12883);
(void)({ const Value t230233 = P15_98307; ({ const Value t230234[] = {H6_98308, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t230233, NM(202), SITE(147070), t230234, uint32_t(2)); }); });
(void)({ const Value t230235 = P15_98307; ({ const Value t230236[] = {TX(12884), Value(0.5), TX(246), Value(0.9)}; invoke(t230235, NM(204), SITE(147071), t230236, uint32_t(4)); }); });
(void)({ const Value t230237 = P15_98307; ({ const Value t230238[] = {TX(12885), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t230237, NM(202), SITE(147072), t230238, uint32_t(2)); }); });
(void)({ const Value t230239 = P15_98307; ({ const Value t230240[] = {({ const Value t230241[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box8_4433, undefined, t230241, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t230239, NM(202), SITE(147073), t230240, uint32_t(2)); }); });
for (Walk t230242(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t230242.next();) { const Value t230243 = listOf(t230242.now()); Value y_98310 = element(t230243, 0.0); Value h4_98311 = element(t230243, 1.0);
{
(void)({ const Value t230244 = P15_98307; ({ const Value t230245[] = {({ const Value t230246[] = {Value((-39.6)), y_98310, Value(11.4), h4_98311, Value(0.4)}; call(G.box8_4433, undefined, t230246, uint32_t(5)); }), TX(246)}; invoke(t230244, NM(202), SITE(147074), t230245, uint32_t(2)); }); });
(void)({ const Value t230247 = P15_98307; ({ const Value t230248[] = {({ const Value t230249[] = {Value((-39.6)), y_98310, Value(11.4), h4_98311, Value(0.4)}; call(G.box8_4433, undefined, t230249, uint32_t(5)); }), Value(0.3), TX(2656), Value(0.5)}; invoke(t230247, NM(204), SITE(147075), t230248, uint32_t(4)); }); });
{ double k_98312 = 0.0;
for (; (k_98312 < 4.0); (k_98312 = (k_98312 + 1.0))) {
(void)({ const Value t230251 = P15_98307; ({ const Value t230252[] = {glue({TX(12574), Value(({ double t230254 = ((num(y_98310) - (num(h4_98311) / 2.0)) + 1.0); (t230254 + (({ double t230253 = k_98312; (t230253 * (num(h4_98311) - 1.0)); }) / 3.4)); })), TX(12886)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t230251, NM(204), SITE(147076), t230252, uint32_t(4)); }); });
} }
{ double k_98313 = 0.0;
for (; (k_98313 < 4.0); (k_98313 = (k_98313 + 1.0))) {
(void)({ const Value t230256 = P15_98307; ({ const Value t230257[] = {glue({TX(264), Value(((-43.4) + (k_98313 * 2.6))), TX(1), Value(((num(y_98310) - (num(h4_98311) / 2.0)) + 0.4)), TX(2631), Value((num(h4_98311) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t230256, NM(204), SITE(147077), t230257, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t230258 = P15_98307; ({ const Value t230259[] = {({ const Value t230260[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box8_4433, undefined, t230260, uint32_t(5)); }), TX(246)}; invoke(t230258, NM(202), SITE(147078), t230259, uint32_t(2)); }); });
(void)({ const Value t230261 = P15_98307; ({ const Value t230262[] = {({ const Value t230263[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box8_4433, undefined, t230263, uint32_t(5)); }), Value(0.3), TX(2656), Value(0.5)}; invoke(t230261, NM(204), SITE(147079), t230262, uint32_t(4)); }); });
(void)({ const Value t230264 = P15_98307; ({ const Value t230265[] = {({ const Value t230266[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4432, undefined, t230266, uint32_t(3)); }), TX(246)}; invoke(t230264, NM(202), SITE(147080), t230265, uint32_t(2)); }); });
(void)({ const Value t230267 = P15_98307; ({ const Value t230268[] = {({ const Value t230269[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4432, undefined, t230269, uint32_t(3)); }), Value(0.3), TX(2656), Value(0.8)}; invoke(t230267, NM(204), SITE(147081), t230268, uint32_t(4)); }); });
(void)({ const Value t230270 = P15_98307; ({ const Value t230271[] = {TX(12887), Value(0.5), TX(2672), Value(0.8)}; invoke(t230270, NM(204), SITE(147082), t230271, uint32_t(4)); }); });
(void)({ const Value t230272 = P15_98307; ({ const Value t230273[] = {({ const Value t230274[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box8_4433, undefined, t230274, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t230272, NM(202), SITE(147083), t230273, uint32_t(2)); }); });
(void)({ const Value t230275 = P15_98307; ({ const Value t230276[] = {({ const Value t230277[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box8_4433, undefined, t230277, uint32_t(5)); }), Value(0.3), TX(246), Value(0.8)}; invoke(t230275, NM(204), SITE(147084), t230276, uint32_t(4)); }); });
(void)({ const Value t230278 = P15_98307; ({ const Value t230279[] = {TX(12888), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t230278, NM(202), SITE(147085), t230279, uint32_t(3)); }); });
for (Walk t230280(listed({Value(25.4)})); t230280.next();) { Value x_98314 = t230280.now();
{
(void)({ const Value t230281 = P15_98307; ({ const Value t230282[] = {({ const Value t230283[] = {x_98314, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box8_4433, undefined, t230283, uint32_t(5)); }), TX(246)}; invoke(t230281, NM(202), SITE(147086), t230282, uint32_t(2)); }); });
(void)({ const Value t230284 = P15_98307; ({ const Value t230285[] = {({ const Value t230286[] = {x_98314, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box8_4433, undefined, t230286, uint32_t(5)); }), Value(0.3), TX(2656), Value(0.5)}; invoke(t230284, NM(204), SITE(147087), t230285, uint32_t(4)); }); });
}
}
(void)({ const Value t230287 = P15_98307; ({ const Value t230288[] = {({ const Value t230289[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box8_4433, undefined, t230289, uint32_t(5)); }), TX(246)}; invoke(t230287, NM(202), SITE(147088), t230288, uint32_t(2)); }); });
for (Walk t230290(listed({Value(35.2), Value(47.6)})); t230290.next();) { Value x_98315 = t230290.now();
{
{ double k_98316 = 0.0;
for (; (k_98316 < 5.0); (k_98316 = (k_98316 + 1.0))) {
(void)({ const Value t230292 = P15_98307; ({ const Value t230293[] = {glue({TX(264), Value((num(x_98315) - 5.6)), TX(1), Value(((-28.6) + (k_98316 * 1.3))), TX(12889)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t230292, NM(204), SITE(147089), t230293, uint32_t(4)); }); });
} }
{ double k_98317 = 0.0;
for (; (k_98317 < 4.0); (k_98317 = (k_98317 + 1.0))) {
(void)({ const Value t230295 = P15_98307; ({ const Value t230296[] = {glue({TX(264), Value(({ double t230297 = (num(x_98315) - 4.2); (t230297 + (k_98317 * 2.8)); })), TX(12890)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t230295, NM(204), SITE(147090), t230296, uint32_t(4)); }); });
} }
}
}
for (Walk t230298(listed({Value(32.0), Value(40.6), Value(49.4)})); t230298.next();) { Value x_98318 = t230298.now();
{
(void)({ const Value t230299 = P15_98307; ({ const Value t230300[] = {({ const Value t230301[] = {x_98318, Value((-34.4)), Value(2.7)}; call(G.ell_4432, undefined, t230301, uint32_t(3)); }), TX(246)}; invoke(t230299, NM(202), SITE(147091), t230300, uint32_t(2)); }); });
(void)({ const Value t230302 = P15_98307; ({ const Value t230303[] = {({ const Value t230304[] = {x_98318, Value((-34.4)), Value(2.7)}; call(G.ell_4432, undefined, t230304, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t230302, NM(204), SITE(147092), t230303, uint32_t(4)); }); });
(void)({ const Value t230305 = P15_98307; ({ const Value t230306[] = {glue({TX(264), x_98318, TX(12891)}), Value(0.5), TX(2672), Value(0.9)}; invoke(t230305, NM(204), SITE(147093), t230306, uint32_t(4)); }); });
}
}
(void)({ const Value t230307 = P15_98307; ({ const Value t230308[] = {({ const Value t230309[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box8_4433, undefined, t230309, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t230307, NM(202), SITE(147094), t230308, uint32_t(2)); }); });
(void)({ const Value t230310 = P15_98307; ({ const Value t230311[] = {({ const Value t230312[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box8_4433, undefined, t230312, uint32_t(5)); }), Value(0.3), TX(2656), Value(0.7)}; invoke(t230310, NM(204), SITE(147095), t230311, uint32_t(4)); }); });
(void)({ const Value t230313 = P15_98307; ({ const Value t230314[] = {({ const Value t230315[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box8_4433, undefined, t230315, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t230313, NM(202), SITE(147096), t230314, uint32_t(2)); }); });
for (Walk t230316(listed({Value(31.4), Value(50.6)})); t230316.next();) { Value x_98319 = t230316.now();
{
(void)({ const Value t230317 = P15_98307; ({ const Value t230318[] = {({ const Value t230319[] = {x_98319, Value((-41.4)), Value(1.7)}; call(G.ell_4432, undefined, t230319, uint32_t(3)); }), TX(2656)}; invoke(t230317, NM(202), SITE(147097), t230318, uint32_t(2)); }); });
}
}
{ double k_98320 = 0.0;
for (; (k_98320 < 5.0); (k_98320 = (k_98320 + 1.0))) {
(void)({ const Value t230321 = P15_98307; ({ const Value t230322[] = {({ const Value t230323[] = {Value((36.4 + (k_98320 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box8_4433, undefined, t230323, uint32_t(5)); }), TX(2656)}; invoke(t230321, NM(202), SITE(147098), t230322, uint32_t(2)); }); });
} }
(void)({ const Value t230324 = P15_98307; ({ const Value t230325[] = {({ const Value t230326[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box8_4433, undefined, t230326, uint32_t(5)); }), TX(246)}; invoke(t230324, NM(202), SITE(147099), t230325, uint32_t(2)); }); });
Value G21_98309 = TX(12892);
(void)({ const Value t230327 = P15_98307; ({ const Value t230328[] = {G21_98309, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t230327, NM(266), SITE(147100), t230328, uint32_t(4)); }); });
(void)({ const Value t230329 = P15_98307; ({ const Value t230330[] = {G21_98309, Value(0.45), TX(246), Value(0.7)}; invoke(t230329, NM(204), SITE(147101), t230330, uint32_t(4)); }); });
(void)({ const Value t230331 = P15_98307; ({ const Value t230332[] = {({ const Value t230333[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box8_4433, undefined, t230333, uint32_t(5)); }), TX(246)}; invoke(t230331, NM(202), SITE(147102), t230332, uint32_t(2)); }); });
(void)({ const Value t230334 = P15_98307; ({ const Value t230335[] = {({ const Value t230336[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box8_4433, undefined, t230336, uint32_t(5)); }), TX(246)}; invoke(t230334, NM(202), SITE(147103), t230335, uint32_t(2)); }); });
{ double k_98321 = 0.0;
for (; (k_98321 < 4.0); (k_98321 = (k_98321 + 1.0))) {
(void)({ const Value t230338 = P15_98307; ({ const Value t230339[] = {glue({TX(12893), Value(((-28.6) + (k_98321 * 1.3))), TX(10658)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t230338, NM(204), SITE(147104), t230339, uint32_t(4)); }); });
} }
(void)({ const Value t230340[] = {P15_98307, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_4438, undefined, t230340, uint32_t(5)); });
return undefined;
}
// rear 137602
Value w16631(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98532 = c[0]; 
(void)({ const Value t231813 = P15_98532; ({ const Value t231814[] = {({ const Value t231815[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box7_4384, undefined, t231815, uint32_t(4)); }), TX(246)}; invoke(t231813, NM(202), SITE(147642), t231814, uint32_t(2)); }); });
(void)({ const Value t231816 = P15_98532; ({ const Value t231817[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t231816, NM(754), SITE(147643), t231817, uint32_t(3)); }); });
(void)({ const Value t231818 = P15_98532; ({ const Value t231819[] = {({ const Value t231820[] = {G.E55r_4523}; call(G.half2_4379, undefined, t231820, uint32_t(1)); })}; invoke(t231818, NM(202), SITE(147644), t231819, uint32_t(1)); }); });
(void)({ const Value t231821 = P15_98532; ({ const Value t231822[] = {({ const Value t231823[] = {G.E55r_4523}; call(G.half2_4379, undefined, t231823, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(1.0), TX(1913), Value(0.1)})})}; invoke(t231821, NM(266), SITE(147645), t231822, uint32_t(4)); }); });
(void)({ const Value t231824[] = {P15_98532, get(get(P15_98532, NM(143), SITE(147646)), NM(652), SITE(147647)), Value(function(w16632, "", 0, {P15_98532}, 2))}; call(G.dress7_4389, undefined, t231824, uint32_t(3)); });
(void)({ const Value t231825 = P15_98532; ({ const Value t231826[] = {({ const Value t231827[] = {TX(13175)}; call(G.half2_4379, undefined, t231827, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t231825, NM(202), SITE(147648), t231826, uint32_t(2)); }); });
(void)({ const Value t231828 = P15_98532; ({ const Value t231829[] = {({ const Value t231830[] = {TX(13175)}; call(G.half2_4379, undefined, t231830, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.8), TX(267), Value(0.02)}), listed({Value(1.0), TX(267), Value(0.18)})})}; invoke(t231828, NM(266), SITE(147649), t231829, uint32_t(4)); }); });
(void)({ const Value t231831 = P15_98532; ({ const Value t231832[] = {({ const Value t231833[] = {TX(13176)}; call(G.arch2_4380, undefined, t231833, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t231831, NM(204), SITE(147650), t231832, uint32_t(4)); }); });
Value L5_98533 = ({ const Value t231834[] = {TX(13177)}; call(G.shut_4381, undefined, t231834, uint32_t(1)); });
(void)({ const Value t231835 = P15_98532; ({ const Value t231836[] = {L5_98533, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t231835, NM(127), SITE(147651), t231836, uint32_t(2)); }); });
(void)({ const Value t231837 = P15_98532; ({ const Value t231838[] = {TX(47), ({ const Value t231839[] = {TX(13178)}; call(G.shut_4381, undefined, t231839, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t231837, NM(287), SITE(147652), t231838, uint32_t(3)); }); });
(void)({ const Value t231840 = P15_98532; ({ const Value t231841[] = {TX(192), ({ const Value t231842[] = {TX(13179)}; call(G.shut_4381, undefined, t231842, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t231840, NM(287), SITE(147653), t231841, uint32_t(3)); }); });
(void)({ const Value t231843 = P15_98532; ({ const Value t231844[] = {TX(2648), ({ const Value t231845[] = {TX(13180)}; call(G.shut_4381, undefined, t231845, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t231843, NM(287), SITE(147654), t231844, uint32_t(3)); }); });
(void)({ const Value t231846 = P15_98532; ({ const Value t231847[] = {TX(1999), ({ const Value t231848[] = {TX(13181)}; call(G.shut_4381, undefined, t231848, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t231846, NM(287), SITE(147655), t231847, uint32_t(3)); }); });
(void)({ const Value t231849 = P15_98532; ({ const Value t231850[] = {TX(13182), Value(0.4), TX(246), Value(0.7)}; invoke(t231849, NM(579), SITE(147656), t231850, uint32_t(4)); }); });
for (Walk t231851(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t231851.next();) { Value y_98535 = t231851.now();
(void)({ const Value t231852 = P15_98532; ({ const Value t231853[] = {glue({TX(13183), y_98535, TX(13184)}), Value(0.22), TX(246), Value(0.4)}; invoke(t231852, NM(579), SITE(147657), t231853, uint32_t(4)); }); });
}
(void)({ const Value t231854 = P15_98532; ({ const Value t231855[] = {L5_98533, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(0.6), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t231854, NM(1923), SITE(147658), t231855, uint32_t(4)); }); });
(void)({ const Value t231856 = P15_98532; ({ const Value t231857[] = {({ const Value t231858[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box7_4384, undefined, t231858, uint32_t(5)); }), TX(246), Value(0.9)}; invoke(t231856, NM(127), SITE(147659), t231857, uint32_t(3)); }); });
(void)({ const Value t231859 = P15_98532; ({ const Value t231860[] = {({ const Value t231861[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box7_4384, undefined, t231861, uint32_t(5)); }), TX(246), Value(0.55)}; invoke(t231859, NM(202), SITE(147660), t231860, uint32_t(3)); }); });
(void)({ const Value t231862 = P15_98532; ({ const Value t231863[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t231862, NM(670), SITE(147661), t231863, uint32_t(4)); }); });
(void)({ const Value t231864 = P15_98532; ({ const Value t231865[] = {({ const Value t231866[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box7_4384, undefined, t231866, uint32_t(5)); }), TX(246)}; invoke(t231864, NM(127), SITE(147662), t231865, uint32_t(2)); }); });
(void)({ const Value t231867 = P15_98532; ({ const Value t231868[] = {({ const Value t231869[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box7_4384, undefined, t231869, uint32_t(5)); }), Value(0.3), TX(2656), Value(0.5)}; invoke(t231867, NM(579), SITE(147663), t231868, uint32_t(4)); }); });
(void)({ const Value t231870[] = {P15_98532, get(get(P15_98532, NM(143), SITE(147664)), NM(652), SITE(147665)), Value(function(w16633, "", 0, {P15_98532}, 2))}; call(G.dress7_4389, undefined, t231870, uint32_t(3)); });
(void)({ const Value t231871 = P15_98532; ({ const Value t231872[] = {({ const Value t231873[] = {TX(13185)}; call(G.arch2_4380, undefined, t231873, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.85)}; invoke(t231871, NM(204), SITE(147666), t231872, uint32_t(4)); }); });
(void)({ const Value t231874 = P15_98532; ({ const Value t231875[] = {({ const Value t231876[] = {TX(13186)}; call(G.arch2_4380, undefined, t231876, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t231874, NM(204), SITE(147667), t231875, uint32_t(4)); }); });
(void)({ const Value t231877 = P15_98532; ({ const Value t231878[] = {({ const Value t231879[] = {TX(13187)}; call(G.half2_4379, undefined, t231879, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.86), TX(293), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.8)})})}; invoke(t231877, NM(266), SITE(147668), t231878, uint32_t(4)); }); });
(void)({ const Value t231880 = P15_98532; ({ const Value t231881[] = {({ const Value t231882[] = {TX(13188)}; call(G.half2_4379, undefined, t231882, uint32_t(1)); }), TX(246), Value(0.75)}; invoke(t231880, NM(202), SITE(147669), t231881, uint32_t(3)); }); });
(void)({ const Value t231883 = P15_98532; ({ const Value t231884[] = {({ const Value t231885[] = {TX(13189)}; call(G.arch2_4380, undefined, t231885, uint32_t(1)); }), Value(0.4), TX(293), Value(0.3)}; invoke(t231883, NM(204), SITE(147670), t231884, uint32_t(4)); }); });
(void)({ const Value t231886 = P15_98532; ({ const Value t231887[] = {({ const Value t231888[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box7_4384, undefined, t231888, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t231886, NM(202), SITE(147671), t231887, uint32_t(2)); }); });
(void)({ const Value t231889 = P15_98532; ({ const Value t231890[] = {({ const Value t231891[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box7_4384, undefined, t231891, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(1.0), TX(2656), Value(0.3)})})}; invoke(t231889, NM(266), SITE(147672), t231890, uint32_t(4)); }); });
(void)({ const Value t231892 = P15_98532; ({ const Value t231893[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t231892, NM(932), SITE(147673), t231893, uint32_t(5)); }); });
(void)({ const Value t231894 = P15_98532; ({ const Value t231895[] = {({ const Value t231896[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box7_4384, undefined, t231896, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t231894, NM(127), SITE(147674), t231895, uint32_t(2)); }); });
(void)({ const Value t231897 = P15_98532; ({ const Value t231898[] = {({ const Value t231899[] = {TX(13190)}; call(G.run4_4382, undefined, t231899, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t231897, NM(579), SITE(147675), t231898, uint32_t(4)); }); });
return undefined;
}
// draw 137936
Value w16647(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98588 = c[0]; 
(void)({ const Value t232537[] = {P15_98588, Value(3.8), Value(25.0)}; call(G.stalks_4393, undefined, t232537, uint32_t(3)); });
Value c2_98589 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t232538(listed({Value((-1.0)), Value(1.0)})); t232538.next();) { Value k_98591 = t232538.now();
{
(void)({ const Value t232539[] = {P15_98588, listed({listed({Value((num(k_98591) * 6.0)), Value(2.6)}), listed({Value((num(k_98591) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_98589}; call(G.spoke2_4391, undefined, t232539, uint32_t(5)); });
(void)({ const Value t232540[] = {P15_98588, listed({listed({Value((num(k_98591) * 6.0)), Value((-5.0))}), listed({Value((num(k_98591) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_98589}; call(G.spoke2_4391, undefined, t232540, uint32_t(5)); });
}
}
(void)({ const Value t232541[] = {P15_98588, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4390, undefined, t232541, uint32_t(4)); });
Value h4_98590 = ({ const Value t232542[] = {TX(13318)}; call(G.half2_4379, undefined, t232542, uint32_t(1)); });
(void)({ const Value t232543 = P15_98588; ({ const Value t232544[] = {h4_98590, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t232543, NM(266), SITE(147895), t232544, uint32_t(4)); }); });
(void)({ const Value t232545 = P15_98588; ({ const Value t232546[] = {h4_98590, Value(0.45), TX(246), Value(0.8)}; invoke(t232545, NM(204), SITE(147896), t232546, uint32_t(4)); }); });
(void)({ const Value t232547 = P15_98588; ({ const Value t232548[] = {({ const Value t232549[] = {TX(13319)}; call(G.arch2_4380, undefined, t232549, uint32_t(1)); }), Value(0.3), TX(246), Value(0.55)}; invoke(t232547, NM(204), SITE(147897), t232548, uint32_t(4)); }); });
return undefined;
}
// function 139739
Value w16795(const Call& c) { (void)c;     Value v_99408 = c[0]; 
return Value((num(v_99408) / 2.0));
}
// far8 143200
Value f17104(Value c2_101036, double k_101037, Value K2_101025, Value L5_101026) { 
return ({ const Value t239885 = K2_101025; ({ const Value t239886[] = {c2_101036, get(L5_101026, NM(303), SITE(152438)), Value(k_101037)}; invoke(t239885, NM(264), SITE(152439), t239886, uint32_t(3)); }); });
}
// function 143213
Value w17112(const Call& c) { (void)c;   const Value z_101052 = c.fn->held_()[0]; const Value m3_101053 = c.fn->held_()[1]; const Value L5_101048 = c.fn->held_()[2]; const double k__101049 = num(c.fn->held_()[3]); const Value S37_101050 = c.fn->held_()[4];  Value e_101059 = c[0]; Value i_101060 = c[1]; 
Value q2_101061 = f17110(e_101059, L5_101048, k__101049, S37_101050);
{ double k_101062 = 0.0;
for (; (k_101062 < 3.0); (k_101062 = (k_101062 + 1.0))) {
(void)({ double t239929 = ({ double t239927 = (num(i_101060) * 4.0); (t239927 + k_101062); }); ({ const double t239928 = (({ Value t239926 = element(q2_101061, k_101062); (num(t239926) - num(element(z_101052, k_101062))); }) / 255.0); put(m3_101053, Value(t239929), Value(t239928)); t239928; }); });
} }
return undefined;
}
// function 143640
Value w17154(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_101156 = c.fn->held_()[0]; const Value K2_101191 = c.fn->held_()[1]; const Value L5_101192 = c.fn->held_()[2];   
return f4653(self, st6_101156, K2_101191, L5_101192);
}
// function 144206
Value w17209(const Call& c) { (void)c;     Value t_101723 = c[0]; 
const Value t241903 = listOf(({ const Value t241901 = ({ const Value t241899 = ({ const Value t241897 = t_101723; ({ const Value t241898[] = {TX(347), TX(2)}; invoke(t241897, NM(1642), SITE(154190), t241898, uint32_t(2)); }); }); ({ const Value t241900[] = {TX(1)}; invoke(t241899, NM(20), SITE(154191), t241900, uint32_t(1)); }); }); ({ const Value t241902[] = {global(NM(640), SITE(154192))}; invoke(t241901, NM(16), SITE(154193), t241902, uint32_t(1)); }); })); Value x_101724 = element(t241903, 0.0); Value y_101725 = element(t241903, 1.0);
return listed({x_101724, y_101725, ({ const Value t241904 = t_101723; ({ const Value t241905[] = {TX(347)}; invoke(t241904, NM(655), SITE(154194), t241905, uint32_t(1)); }); })});
}
// p 144255
Value w17217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101766 = c[0]; Value t241972 = c[1]; if (t241972.undef()) t241972 = Value(true); Value shut3_101767 = t241972; 
return ({ const Value t241973[] = {({ const Value t241975 = (equal(Value(kindOf(t_101766)), TX(112)) ? ({ const Value t241974[] = {t_101766}; call(G.list3_4768, undefined, t241974, uint32_t(1)); }) : t_101766); ({ const Value t241976[] = {Value(function(w17218, "", 1, {self}, 2))}; invoke(t241975, NM(16), SITE(154220), t241976, uint32_t(1)); }); }), shut3_101767}; call(G.curve4_4769, undefined, t241973, uint32_t(2)); });
}
// felt 144321
Value w17236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242102 = c[0]; if (t242102.undef()) t242102 = Value(0.9); Value w_101853 = t242102; Value t242103 = c[1]; if (t242103.undef()) t242103 = TX(246); Value col_101854 = t242103; 
Value e_101855 = Value(array());
{ Value u_101856 = ({ Value t242106 = element(get(get(self, NM(763), SITE(154278)), NM(209), SITE(154279)), 0.0); add(t242106, Value((num(element(({ const Value t242105 = get(get(self, NM(763), SITE(154280)), NM(326), SITE(154281)); truthy(t242105) ? t242105 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_101856, Value(104.0), 2); (void)(u_101856 = add(u_101856, Value(6.0)))) {
(void)({ const Value t242107 = e_101855; ({ const Value t242108[] = {listed({u_101856, ({ Value t242111 = ({ const Value t242109 = self; ({ const Value t242110[] = {u_101856}; invoke(t242109, NM(13), SITE(154282), t242110, uint32_t(1)); }); }); add(t242111, Value((num(w_101853) * 0.3))); })})}; invoke(t242107, NM(2), SITE(154283), t242108, uint32_t(1)); }); });
} }
(void)({ const Value t242112 = get(self, NM(832), SITE(154284)); ({ const Value t242113[] = {({ const Value t242114 = self; ({ const Value t242115[] = {e_101855, Value(false)}; invoke(t242114, NM(254), SITE(154285), t242115, uint32_t(2)); }); }), w_101853, col_101854, Value(0.95)}; invoke(t242112, NM(204), SITE(154286), t242113, uint32_t(4)); }); });
return undefined;
}
// function 144346
Value w17247(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_101902 = c.fn->held_()[0];  Value p_101905 = c[0]; Value i_101906 = c[1]; 
return listed({Value(({ Value t242225 = element(p_101905, 0.0); (num(t242225) * num(get(self, NM(78), SITE(154343)))); })), element(p_101905, 1.0), Value((equal(i_101906, Value(0.0)) || equal(i_101906, Value((num(lengthOf(b_101902, SITE(154344))) - 1.0)))))});
}
// speaker 144450
Value w17260(const Call& c) { (void)c;     Value D10_101985 = c[0]; Value b_101986 = c[1]; Value h4_101987 = c[2]; Value r_101988 = c[3]; Value t242376 = c[4]; if (t242376.undef()) t242376 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_101989 = t242376; 
(void)({ const Value t242377 = D10_101985; ({ const Value t242378[] = {({ const Value t242379 = D10_101985; ({ const Value t242380[] = {b_101986, h4_101987, r_101988}; invoke(t242379, NM(15), SITE(154453), t242380, uint32_t(3)); }); }), col_101989}; invoke(t242377, NM(202), SITE(154454), t242378, uint32_t(2)); }); });
(void)({ const Value t242381 = D10_101985; ({ const Value t242382[] = {({ const Value t242383 = D10_101985; ({ const Value t242384[] = {b_101986, h4_101987, r_101988}; invoke(t242383, NM(15), SITE(154455), t242384, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t242381, NM(48), SITE(154456), t242382, uint32_t(4)); }); });
(void)({ const Value t242385 = D10_101985; ({ const Value t242386[] = {({ const Value t242387 = D10_101985; ({ const Value t242388[] = {b_101986, h4_101987, Value((num(r_101988) * 0.72))}; invoke(t242387, NM(15), SITE(154457), t242388, uint32_t(3)); }); }), Value(0.3), TX(246), Value(0.8)}; invoke(t242385, NM(48), SITE(154458), t242386, uint32_t(4)); }); });
return undefined;
}
// door 145075
Value w17294(const Call& c) { (void)c;     Value D10_102088 = c[0]; 
(void)({ const Value t243112 = D10_102088; ({ const Value t243113[] = {TX(13923), Value(0.5), TX(246), Value(0.75)}; invoke(t243112, NM(204), SITE(154798), t243113, uint32_t(4)); }); });
(void)({ const Value t243114 = D10_102088; ({ const Value t243115[] = {({ const Value t243116 = D10_102088; ({ const Value t243117[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t243116, NM(113), SITE(154799), t243117, uint32_t(5)); }); }), TX(246)}; invoke(t243114, NM(202), SITE(154800), t243115, uint32_t(2)); }); });
(void)({ const Value t243118 = D10_102088; ({ const Value t243119[] = {TX(13924), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t243118, NM(266), SITE(154801), t243119, uint32_t(3)); }); });
(void)({ const Value t243120 = D10_102088; ({ const Value t243121[] = {({ const Value t243122 = D10_102088; ({ const Value t243123[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t243122, NM(15), SITE(154802), t243123, uint32_t(3)); }); }), TX(246)}; invoke(t243120, NM(202), SITE(154803), t243121, uint32_t(2)); }); });
(void)({ const Value t243124 = D10_102088; ({ const Value t243125[] = {({ const Value t243126 = D10_102088; ({ const Value t243127[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t243126, NM(15), SITE(154804), t243127, uint32_t(3)); }); }), Value(0.3), TX(2656), Value(0.7)}; invoke(t243124, NM(48), SITE(154805), t243125, uint32_t(4)); }); });
(void)({ const Value t243128 = D10_102088; ({ const Value t243129[] = {TX(13925), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t243128, NM(202), SITE(154806), t243129, uint32_t(4)); }); });
(void)({ const Value t243130 = D10_102088; ({ const Value t243131[] = {TX(13925), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.7), TX(246), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.1)})}), Value(5.0)}; invoke(t243130, NM(266), SITE(154807), t243131, uint32_t(3)); }); });
(void)({ const Value t243132 = D10_102088; ({ const Value t243133[] = {TX(13926), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t243132, NM(202), SITE(154808), t243133, uint32_t(4)); }); });
(void)({ const Value t243134 = D10_102088; ({ const Value t243135[] = {TX(13927), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t243134, NM(204), SITE(154809), t243135, uint32_t(5)); }); });
(void)({ const Value t243136 = D10_102088; ({ const Value t243137[] = {({ const Value t243138 = D10_102088; ({ const Value t243139[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t243138, NM(15), SITE(154810), t243139, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t243136, NM(202), SITE(154811), t243137, uint32_t(2)); }); });
return undefined;
}
// blades 146364
Value w17402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_102498 = c[0]; 
return (equal(side8_102498, TX(377)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side8_102498, TX(9)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// smooth2 146957
Value w17443(const Call& c) { (void)c;     Value T6_102715 = c[0]; Value i_102716 = c[1]; Value f3_102717 = c[2]; 
double n3_102718 = (num(lengthOf(T6_102715, SITE(156276))) - 1.0); Value b_102719 = element(T6_102715, i_102716); Value c2_102720 = element(T6_102715, Jmin(n3_102718, num(add(i_102716, Value(1.0))))); Value a2_102721 = (truthy(i_102716) ? element(T6_102715, (num(i_102716) - 1.0)) : b_102719); Value d_102722 = element(T6_102715, Jmin(n3_102718, num(add(i_102716, Value(2.0)))));
return add(b_102719, Value(({ double t245218 = (0.5 * num(f3_102717)); (t245218 * ({ double t245217 = (num(c2_102720) - num(a2_102721)); (t245217 + (num(f3_102717) * ({ double t245216 = (({ double t245215 = ({ double t245214 = (2.0 * num(a2_102721)); (t245214 - (5.0 * num(b_102719))); }); (t245215 + (4.0 * num(c2_102720))); }) - num(d_102722)); (t245216 + (num(f3_102717) * (num(add(Value((3.0 * (num(b_102719) - num(c2_102720)))), d_102722)) - num(a2_102721)))); }))); })); })));
}
// blend 147339
Value w17481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_102836 = c[0]; 
(void)(f3_102836 = ({ const Value t245613[] = {f3_102836}; call(G.ease10_4850, undefined, t245613, uint32_t(1)); }));
Value s2_102837 = get(self, NM(78), SITE(156435)); Value o_102838 = get(self, NM(143), SITE(156436)); Value n3_102839 = get(self, NM(146), SITE(156437));
if (less(f3_102836, Value(1.0), 3)) {
(void)({ const Value t245614 = s2_102837; ({ const Value t245615[] = {n3_102839}; invoke(t245614, NM(200), SITE(156438), t245615, uint32_t(1)); }); });
} else {
{
{ double i_102840 = 0.0;
for (; ({ double t245617 = i_102840; (t245617 < G.N7_4880); }); (i_102840 = (i_102840 + 1.0))) {
(void)({ double t245622 = i_102840; ({ const Value t245621 = ({ Value t245620 = element(o_102838, i_102840); add(t245620, Value(({ double t245619 = ({ Value t245618 = element(n3_102839, i_102840); (num(t245618) - num(element(o_102838, i_102840))); }); (t245619 * num(f3_102836)); }))); }); put(s2_102837, Value(t245622), t245621); t245621; }); });
} }
(void)({ double t245624 = G.N7_4880; ({ const Value t245623 = (less(f3_102836, Value(0.5), 1) ? element(n3_102839, G.N7_4880) : Value(0.0)); put(s2_102837, Value(t245624), t245623); t245623; }); });
}
}
return undefined;
}
// pick 147835
Value w17509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_102939 = c[0]; Value list5_102940 = c[1]; 
Value old3_102941 = ({ const Value t245858 = element(get(self, NM(1250), SITE(156703)), name_102939); truthy(t245858) ? t245858 : ({ Value t245857 = get(self, NM(1250), SITE(156704)); ({ const Value t245856 = Value(array()); put(t245857, name_102939, t245856); t245856; }); }); });
Value w_102942 = Value(0.0);
for (Walk t245859(list5_102940); t245859.next();) { Value q2_102944 = t245859.now();
if (!truthy(({ const Value t245860 = old3_102941; ({ const Value t245861[] = {element(q2_102944, 1.0)}; invoke(t245860, NM(306), SITE(156705), t245861, uint32_t(1)); }); }))) {
(void)(w_102942 = ({ Value t245862 = w_102942; add(t245862, element(q2_102944, 0.0)); }));
}
}
if (!truthy(w_102942)) {
{
(void)({ const double t245863 = 0.0; set(old3_102941, NM(55), Value(t245863), SITE(156706)); t245863; });
return ({ const Value t245864 = self; ({ const Value t245865[] = {name_102939, list5_102940}; invoke(t245864, NM(1090), SITE(156707), t245865, uint32_t(2)); }); });
}
}
double r_102943 = ({ Value t245866 = call(G.rnd2_4019, undefined, nullptr, uint32_t(0)); (num(t245866) * num(w_102942)); });
for (Walk t245867(list5_102940); t245867.next();) { Value q2_102945 = t245867.now();
if (((less(element(q2_102945, 0.0), Value(0.0), 1) && !truthy(({ const Value t245868 = old3_102941; ({ const Value t245869[] = {element(q2_102945, 1.0)}; invoke(t245868, NM(306), SITE(156708), t245869, uint32_t(1)); }); }))) && ((r_102943 = ({ double t245870 = r_102943; (t245870 - num(element(q2_102945, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t245871 = old3_102941; ({ const Value t245872[] = {element(q2_102945, 1.0)}; invoke(t245871, NM(2), SITE(156709), t245872, uint32_t(1)); }); });
if (({ Value t245873 = lengthOf(old3_102941, SITE(156710)); less(t245873, Value(Jmin(2.0, (num(lengthOf(list5_102940, SITE(156711))) - 1.0))), 1); })) {
(void)({ const Value t245874 = old3_102941; invoke(t245874, NM(272), SITE(156712), nullptr, uint32_t(0)); });
}
return element(q2_102945, 1.0);
}
}
}
return element(element(list5_102940, 0.0), 1.0);
}
// function 148076
Value w17527(const Call& c) { (void)c;     Value s2_103078 = c[0]; 
(void)({ const double t246323 = 1.0; set(s2_103078, NM(1915), Value(t246323), SITE(157059)); t246323; });
return undefined;
}
// broken 148384
Value w17551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103244 = c[0]; Value dt_103245 = c[1]; Value v_103246 = c[2]; 
Value g_103247 = get(self, NM(3379), SITE(157596)); Value x_103248 = get(self, NM(255), SITE(157597)); Value e_103249 = add(x_103248, get(get(self, NM(160), SITE(157598)), NM(2093), SITE(157599))); Value c2_103250 = get(self, NM(2154), SITE(157600));
if (truthy(get(self, NM(2047), SITE(157601)))) {
{
Value b_103252 = get(self, NM(2047), SITE(157602));
(void)({ const Value t247046 = b_103252; const Value t247048 = get(t247046, NM(153), SITE(157603)); const Value t247049 = add(t247048, dt_103245); set(t247046, NM(153), t247049, SITE(157604)); t247049; });
double s3_103253 = std::exp(({ double t247050 = (-num(get(b_103252, NM(153), SITE(157605)))); (t247050 * (equal(get(b_103252, NM(1183), SITE(157606)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_103253 > 0.04)) {
{ Value n3_103254 = ({ const Value t247052 = self; ({ const Value t247053[] = {Value(0.0), Value(((equal(get(b_103252, NM(1183), SITE(157607)), Value(3.0)) ? 12.0 : 34.0) * s3_103253)), dt_103245}; invoke(t247052, NM(425), SITE(157608), t247053, uint32_t(3)); }); });
for (; truthy(({ const double t247054 = num(n3_103254); n3_103254 = Value((t247054 - 1.0)); t247054; })); ) {
(void)({ const Value t247055 = self; ({ const Value t247056[] = {Value((less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_103249, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t247058 = get(g_103247, NM(471), SITE(157609)); (num(t247058) * num(({ const Value t247057[] = {Value(0.3), Value(0.7)}; call(G.between3_4021, undefined, t247057, uint32_t(2)); }))); })), Value(({ double t247059 = (num(v_103246) * 0.8); (t247059 + (num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t247060[] = {Value(0.6), Value(1.8)}; call(G.between3_4021, undefined, t247060, uint32_t(2)); }), ({ const Value t247061[] = {Value(1.2), Value(2.6)}; call(G.between3_4021, undefined, t247061, uint32_t(2)); }), Value((0.8 + (s3_103253 * 0.5)))}; invoke(t247055, NM(979), SITE(157610), t247056, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_103252, NM(1183), SITE(157611)), Value(1.0)) && less(v_103246, Value(2.0), 1)) && less(get(b_103252, NM(153), SITE(157612)), Value(0.15), 1)) && less(get(b_103252, NM(153), SITE(157613)), Value(2.6), 0)) && ({ Value t247062 = call(G.rnd2_4019, undefined, nullptr, uint32_t(0)); less(t247062, Value(((16.0 * std::exp(((-num(get(b_103252, NM(153), SITE(157614)))) * 0.9))) * num(dt_103245))), 0); }))) {
(void)({ const Value t247063 = self; ({ const Value t247064[] = {get(G.BIT_4027, NM(3381), SITE(157615)), e_103249, Value(0.25), Value((num(v_103246) * num(({ const Value t247065[] = {Value(0.7), Value(1.0)}; call(G.between3_4021, undefined, t247065, uint32_t(2)); })))), ({ const Value t247066[] = {Value((-0.5)), Value(1.5)}; call(G.between3_4021, undefined, t247066, uint32_t(2)); }), ({ const Value t247067[] = {Value(0.02), Value(0.05)}; call(G.between3_4021, undefined, t247067, uint32_t(2)); }), Value(0.03)}; invoke(t247063, NM(3380), SITE(157616), t247064, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2381), SITE(157617)), Value(0.0), 1) && less(v_103246, Value(0.5), 1))) {
{
(void)({ const Value t247070 = ({ const Value t247068 = self; ({ const Value t247069[] = {get(self, NM(3684), SITE(157618)), e_103249, Value((0.35 + (0.5 * num(get(self, NM(2381), SITE(157619)))))), Value(1.0)}; invoke(t247068, NM(946), SITE(157620), t247069, uint32_t(4)); }); }); set(self, NM(3684), t247070, SITE(157621)); t247070; });
(void)({ const double t247072 = Jmax(0.0, ({ Value t247071 = get(self, NM(2381), SITE(157622)); (num(t247071) - (num(dt_103245) * 0.12)); })); set(self, NM(2381), Value(t247072), SITE(157623)); t247072; });
if ((less(get(self, NM(2381), SITE(157624)), Value(0.3), 1) && ({ Value t247073 = call(G.rnd2_4019, undefined, nullptr, uint32_t(0)); less(t247073, Value((num(dt_103245) * 20.0)), 0); }))) {
(void)({ const Value t247074 = self; ({ const Value t247075[] = {Value(3.0), Value((num(e_103249) - 0.5)), Value(0.1), Value((num(v_103246) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t247074, NM(979), SITE(157625), t247075, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(113), SITE(157626)))) {
{
Value b_103255 = get(self, NM(113), SITE(157627));
(void)({ const Value t247076 = b_103255; const Value t247078 = get(t247076, NM(153), SITE(157628)); const Value t247079 = add(t247078, dt_103245); set(t247076, NM(153), t247079, SITE(157629)); t247079; });
if ((((equal(get(b_103255, NM(1183), SITE(157630)), Value(2.0)) && !truthy(get(b_103255, NM(3696), SITE(157631)))) && less(get(b_103255, NM(153), SITE(157632)), Value(3.0), 0)) && less(v_103246, Value(1.5), 1))) {
{
double a2_103256 = (num(get(self, NM(154), SITE(157633))) * 26.0);
(void)({ const double t247080 = (0.06 + (0.1 * std::fabs(std::sin(a2_103256)))); set(b_103255, NM(8), Value(t247080), SITE(157634)); t247080; });
if ((std::sin(a2_103256) < 0.3)) {
{ Value n3_103257 = ({ const Value t247082 = self; ({ const Value t247083[] = {Value(1.0), Value(90.0), dt_103245}; invoke(t247082, NM(425), SITE(157635), t247083, uint32_t(3)); }); });
for (; truthy(({ const double t247084 = num(n3_103257); n3_103257 = Value((t247084 - 1.0)); t247084; })); ) {
(void)({ const Value t247085 = self; ({ const Value t247086[] = {add(x_103248, Value((num(get(self, NM(737), SITE(157636))) * 0.62))), Value(0.03), Value((num(v_103246) * num(({ const Value t247087[] = {Value(0.5), Value(0.9)}; call(G.between3_4021, undefined, t247087, uint32_t(2)); })))), ({ const Value t247088[] = {Value(0.5), Value(3.2)}; call(G.between3_4021, undefined, t247088, uint32_t(2)); }), ({ const Value t247089[] = {Value(0.2), Value(0.5)}; call(G.between3_4021, undefined, t247089, uint32_t(2)); })}; invoke(t247085, NM(3384), SITE(157637), t247086, uint32_t(5)); }); });
} }
}
(void)({ const Value t247092 = ({ const Value t247090 = self; ({ const Value t247091[] = {get(self, NM(1927), SITE(157638)), add(x_103248, Value((num(get(self, NM(737), SITE(157639))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t247090, NM(946), SITE(157640), t247091, uint32_t(4)); }); }); set(self, NM(1927), t247092, SITE(157641)); t247092; });
}
} else {
(void)({ const double t247093 = 0.05; set(b_103255, NM(8), Value(t247093), SITE(157642)); t247093; });
}
}
}
if (less(get(self, NM(3671), SITE(157643)), Value(0.0), 1)) {
{
(void)({ const Value t247094 = self; const Value t247096 = get(t247094, NM(3671), SITE(157644)); const double t247097 = (num(t247096) - (num(dt_103245) * 0.5)); set(t247094, NM(3671), Value(t247097), SITE(157645)); t247097; });
{ Value n3_103258 = ({ const Value t247099 = self; ({ const Value t247100[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3671), SITE(157646)))))), dt_103245}; invoke(t247099, NM(425), SITE(157647), t247100, uint32_t(3)); }); });
for (; truthy(({ const double t247101 = num(n3_103258); n3_103258 = Value((t247101 - 1.0)); t247101; })); ) {
(void)({ const Value t247102 = self; ({ const Value t247103[] = {Value((less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t247105 = add(x_103248, Value(({ Value t247104 = get(self, NM(737), SITE(157648)); (num(t247104) * (equal(get(self, NM(1976), SITE(157649)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t247105, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t247106 = (num(v_103246) * 0.7); (t247106 + (num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t247107[] = {Value(0.1), Value(0.9)}; call(G.between3_4021, undefined, t247107, uint32_t(2)); }), ({ const Value t247108[] = {Value(1.2), Value(2.2)}; call(G.between3_4021, undefined, t247108, uint32_t(2)); }), Value(1.1)}; invoke(t247102, NM(979), SITE(157650), t247103, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2205), SITE(157651)))) {
{
Value b_103259 = get(self, NM(2205), SITE(157652));
(void)({ const Value t247109 = b_103259; const Value t247111 = get(t247109, NM(153), SITE(157653)); const Value t247112 = add(t247111, dt_103245); set(t247109, NM(153), t247112, SITE(157654)); t247112; });
if ((less(v_103246, Value(1.5), 1) && !truthy(c2_103250))) {
{
Value wx_103260 = add(x_103248, (truthy(get(b_103259, NM(54), SITE(157657))) ? get(g_103247, NM(387), SITE(157655)) : get(g_103247, NM(758), SITE(157656))));
{ Value n3_103261 = ({ const Value t247114 = self; ({ const Value t247115[] = {Value(2.0), Value((num(({ const Value t247116[] = {Value((num(v_103246) / 25.0))}; call(G.clamp19_4848, undefined, t247116, uint32_t(1)); })) * 70.0)), dt_103245}; invoke(t247114, NM(425), SITE(157658), t247115, uint32_t(3)); }); });
for (; truthy(({ const double t247117 = num(n3_103261); n3_103261 = Value((t247117 - 1.0)); t247117; })); ) {
(void)({ const Value t247118 = self; ({ const Value t247119[] = {Value((num(wx_103260) - 0.05)), Value(0.03), Value((num(v_103246) * num(({ const Value t247120[] = {Value(0.4), Value(0.85)}; call(G.between3_4021, undefined, t247120, uint32_t(2)); })))), ({ const Value t247121[] = {Value(0.4), Value(4.0)}; call(G.between3_4021, undefined, t247121, uint32_t(2)); }), ({ const Value t247122[] = {Value(0.2), Value(0.55)}; call(G.between3_4021, undefined, t247122, uint32_t(2)); })}; invoke(t247118, NM(3384), SITE(157659), t247119, uint32_t(5)); }); });
} }
if (({ Value t247124 = call(G.rnd2_4019, undefined, nullptr, uint32_t(0)); less(t247124, Value(((num(dt_103245) * num(({ const Value t247123[] = {Value((num(v_103246) / 15.0))}; call(G.clamp19_4848, undefined, t247123, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t247125 = self; ({ const Value t247126[] = {get(G.BIT_4027, NM(1230), SITE(157660)), wx_103260, Value(0.3), Value((num(v_103246) * num(({ const Value t247127[] = {Value(0.4), Value(0.9)}; call(G.between3_4021, undefined, t247127, uint32_t(2)); })))), ({ const Value t247128[] = {Value(1.0), Value(4.0)}; call(G.between3_4021, undefined, t247128, uint32_t(2)); }), ({ const Value t247129[] = {Value(0.06), Value(0.26)}; call(G.between3_4021, undefined, t247129, uint32_t(2)); }), Value(0.045)}; invoke(t247125, NM(3380), SITE(157661), t247126, uint32_t(7)); }); });
}
{ Value n3_103262 = ({ const Value t247131 = self; ({ const Value t247132[] = {Value(3.0), Value(14.0), dt_103245}; invoke(t247131, NM(425), SITE(157662), t247132, uint32_t(3)); }); });
for (; truthy(({ const double t247133 = num(n3_103262); n3_103262 = Value((t247133 - 1.0)); t247133; })); ) {
(void)({ const Value t247134 = self; ({ const Value t247135[] = {Value(0.0), wx_103260, Value(0.08), Value((num(v_103246) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t247134, NM(979), SITE(157663), t247135, uint32_t(7)); }); });
} }
(void)({ const Value t247138 = ({ const Value t247136 = self; ({ const Value t247137[] = {get(self, NM(3683), SITE(157664)), wx_103260, Value(0.7), Value(2.0)}; invoke(t247136, NM(946), SITE(157665), t247137, uint32_t(4)); }); }); set(self, NM(3683), t247138, SITE(157666)); t247138; });
}
}
}
}
if (less(get(self, NM(3669), SITE(157667)), Value(0.0), 3)) {
{
(void)({ const Value t247139 = self; const Value t247141 = get(t247139, NM(3669), SITE(157668)); const Value t247142 = add(t247141, dt_103245); set(t247139, NM(3669), t247142, SITE(157669)); t247142; });
double s3_103263 = std::exp(((-num(get(self, NM(3669), SITE(157670)))) * 0.3));
if (((s3_103263 > 0.08) && less(get(t_103244, NM(2498), SITE(157671)), Value(0.0), 1))) {
{ Value n3_103264 = ({ const Value t247144 = self; ({ const Value t247145[] = {Value(6.0), Value((42.0 * s3_103263)), dt_103245}; invoke(t247144, NM(425), SITE(157672), t247145, uint32_t(3)); }); });
for (; truthy(({ const double t247146 = num(n3_103264); n3_103264 = Value((t247146 - 1.0)); t247146; })); ) {
(void)({ const Value t247147 = self; ({ const Value t247148[] = {Value(3.0), Value((1.6 + s3_103263)), Value(1.1), Value(1.3)}; invoke(t247147, NM(3693), SITE(157673), t247148, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_103244, NM(2649), SITE(157674)), Value(114.0), 1) && !truthy(({ const Value t247149 = G.AIR_4; ({ const Value t247150[] = {get(self, NM(141), SITE(157675))}; invoke(t247149, NM(58), SITE(157676), t247150, uint32_t(1)); }); }))) && !truthy(c2_103250))) {
{ Value n3_103265 = ({ const Value t247152 = self; ({ const Value t247153[] = {Value(6.0), Value((10.0 + ((num(get(t_103244, NM(2649), SITE(157677))) - 114.0) * 2.0))), dt_103245}; invoke(t247152, NM(425), SITE(157678), t247153, uint32_t(3)); }); });
for (; truthy(({ const double t247154 = num(n3_103265); n3_103265 = Value((t247154 - 1.0)); t247154; })); ) {
(void)({ const Value t247155 = self; ({ const Value t247156[] = {Value(1.0), add(x_103248, (({ Value t247157 = get(get(self, NM(160), SITE(157682)), NM(2093), SITE(157683)); less(t247157, Value((num(get(self, NM(737), SITE(157684))) * 0.45)), 1); }) ? Value((num(get(g_103247, NM(752), SITE(157679))) - 0.35)) : get(get(self, NM(160), SITE(157680)), NM(2093), SITE(157681)))), Value((num(get(g_103247, NM(471), SITE(157685))) * 0.55)), add(v_103246, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t247158[] = {Value(1.5), Value(3.0)}; call(G.between3_4021, undefined, t247158, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t247155, NM(979), SITE(157686), t247156, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(1082), SITE(157687)), Value(0.0), 1)) {
{
(void)({ const Value t247159 = self; const Value t247161 = get(t247159, NM(1082), SITE(157688)); const double t247162 = (num(t247161) - (num(dt_103245) * 0.3)); set(t247159, NM(1082), Value(t247162), SITE(157689)); t247162; });
{ Value n3_103266 = ({ const Value t247164 = self; ({ const Value t247165[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(1082), SITE(157690)))))), dt_103245}; invoke(t247164, NM(425), SITE(157691), t247165, uint32_t(3)); }); });
for (; truthy(({ const double t247166 = num(n3_103266); n3_103266 = Value((t247166 - 1.0)); t247166; })); ) {
(void)({ const Value t247167 = self; ({ const Value t247168[] = {Value((less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_103249, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_103247, NM(471), SITE(157692))) * 0.6)), Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t247169[] = {Value(1.5), Value(3.0)}; call(G.between3_4021, undefined, t247169, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t247167, NM(979), SITE(157693), t247168, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3680), SITE(157694)))) {
(void)({ const Value t247171 = ({ const Value t247170 = get(t_103244, NM(1282), SITE(157695)); truthy(t247170) ? t247170 : Value(0.0); }); set(self, NM(1394), t247171, SITE(157696)); t247171; });
}
double s2_103251 = ({ const double t247175 = ({ Value t247174 = ({ const Value t247172 = get(t_103244, NM(1282), SITE(157697)); truthy(t247172) ? t247172 : Value(0.0); }); Jmin(num(t247174), ({ Value t247173 = get(self, NM(1394), SITE(157698)); (num(t247173) * (1.0 - num(get(self, NM(3680), SITE(157699))))); })); }); set(self, NM(1282), Value(t247175), SITE(157700)); t247175; });
if ((s2_103251 > 0.02)) {
{
{ Value n3_103267 = ({ const Value t247177 = self; ({ const Value t247178[] = {Value(7.0), Value((8.0 + (34.0 * s2_103251))), dt_103245}; invoke(t247177, NM(425), SITE(157701), t247178, uint32_t(3)); }); });
for (; truthy(({ const double t247179 = num(n3_103267); n3_103267 = Value((t247179 - 1.0)); t247179; })); ) {
(void)({ const Value t247180 = self; ({ const Value t247181[] = {Value(2.0), add(e_103249, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_103251))))), Value((num(get(g_103247, NM(471), SITE(157702))) * (0.5 + (0.4 * s2_103251)))), Value(({ double t247182 = (num(v_103246) * 0.6); (t247182 + (num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t247183[] = {Value(1.6), Value(3.2)}; call(G.between3_4021, undefined, t247183, uint32_t(2)); }), ({ const Value t247184[] = {Value(1.6), Value(3.0)}; call(G.between3_4021, undefined, t247184, uint32_t(2)); }), Value((0.7 + s2_103251))}; invoke(t247180, NM(979), SITE(157703), t247181, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(888), SITE(157704))) && less(v_103246, Value(0.5), 0)) && less(get(t_103244, NM(1865), SITE(157705)), Value(4.0), 3))) {
(void)({ const Value t247185 = self; ({ const Value t247186[] = {x_103248}; invoke(t247185, NM(3703), SITE(157706), t247186, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t247192 = ({ const bool t247187 = less(get(self, NM(3680), SITE(157707)), Value(0.9), 1); !t247187 ? Value(t247187) : get(self, NM(888), SITE(157708)); }); !truthy(t247192) ? t247192 : Value(less(({ const Value t247188 = self; const Value t247190 = get(t247188, NM(3679), SITE(157709)); const Value t247191 = add(t247190, dt_103245); set(t247188, NM(3679), t247191, SITE(157710)); t247191; }), Value(14.0), 0)); }))) {
{ Value n3_103268 = ({ const Value t247194 = self; ({ const Value t247195[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3679), SITE(157711)))) / 4.5)))), dt_103245}; invoke(t247194, NM(425), SITE(157712), t247195, uint32_t(3)); }); });
for (; truthy(({ const double t247196 = num(n3_103268); n3_103268 = Value((t247196 - 1.0)); t247196; })); ) {
(void)({ const Value t247197 = self; ({ const Value t247198[] = {Value(1.0), add(e_103249, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_103247, NM(471), SITE(157713))) * 0.6)), Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t247199[] = {Value(0.8), Value(1.6)}; call(G.between3_4021, undefined, t247199, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t247197, NM(979), SITE(157714), t247198, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// warm14 150234
Value w17656(const Call& c) { Globals& G = *now_; (void)c;     Value worker_104231 = c[0]; 
(void)({ const Value t249665 = G.GL2_4657; invoke(t249665, NM(547), SITE(159973), nullptr, uint32_t(0)); });
if (truthy(worker_104231)) {
(void)call(G.warm13_4598, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// under 150380
Value w17678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_104286 = c[0]; Value t_104287 = c[1]; Value r_104288 = c[2]; Value b_104289 = c[3]; 
return ({ const Value t249821 = get(self, NM(2585), SITE(160143)); !truthy(t249821) ? t249821 : ({ const Value t249819 = ({ Arr* t249816 = array(2); spread(t249816, ({ const Value t249817 = get(get(self, NM(1560), SITE(160144)), NM(983), SITE(160145)); truthy(t249817) ? t249817 : Value(array()); })); spread(t249816, ({ const Value t249818 = get(get(self, NM(1560), SITE(160146)), NM(3651), SITE(160147)); truthy(t249818) ? t249818 : Value(array()); })); Value{t249816}; }); ({ const Value t249820[] = {Value(function(w17679, "", 1, {l_104286, r_104288, t_104287, b_104289}, 2))}; invoke(t249819, NM(56), SITE(160148), t249820, uint32_t(1)); }); }); });
}
// free 150395
Value w17684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_104306 = c[0]; Value t_104307 = c[1]; Value r_104308 = c[2]; Value b_104309 = c[3]; Value words2_104310 = c[4]; 
return (truthy(get(self, NM(2585), SITE(160163))) ? ({ const Value t249841 = ({ Arr* t249838 = array(2); spread(t249838, ({ const Value t249839 = get(get(self, NM(1560), SITE(160158)), NM(983), SITE(160159)); truthy(t249839) ? t249839 : Value(array()); })); spread(t249838, (truthy(words2_104310) ? Value(array()) : ({ const Value t249840 = get(get(self, NM(1560), SITE(160160)), NM(3651), SITE(160161)); truthy(t249840) ? t249840 : Value(array()); }))); Value{t249838}; }); ({ const Value t249842[] = {Value(function(w17685, "", 2, {t_104307, b_104309, r_104308}, 2)), l_104306}; invoke(t249841, NM(429), SITE(160162), t249842, uint32_t(2)); }); }) : l_104306);
}
// ease12 150510
Value w17696(const Call& c) { (void)c;     Value x_104378 = c[0]; 
return Value(({ double t250113 = (num(x_104378) * num(x_104378)); (t250113 * (3.0 - (2.0 * num(x_104378)))); }));
}
// all4 151345
Value w17766(const Call& c) { Globals& G = *now_; (void)c;      
Value d_104734 = ({ const Value t251381[] = {G.G17_4969, null}; call(G.read4_4971, undefined, t251381, uint32_t(2)); });
return (truthy(({ const Value t251385 = d_104734; !truthy(t251385) ? t251385 : ({ Value t251383; t251383 = ({ const Value t251384 = get(d_104734, NM(75), SITE(161762)); if (t251384.none()) goto L251382; lengthOf(t251384, SITE(161763)); }); L251382: t251383; }); })) ? d_104734 : made(SHAPE(2461), {Value(0.0), Value(1.0), listed({made(SHAPE(2462), {Value(0.0), TX(14165), Value(0.0)})})}));
}
// fresh 152449
Value w17905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t252510 = made(SHAPE(2479), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(153), SITE(163017)), get(self, NM(153), SITE(163018))}); set(self, NM(586), t252510, SITE(163019)); t252510; });
(void)({ const double t252511 = G.READY2_5030; set(self, NM(2814), Value(t252511), SITE(163020)); t252511; });
return undefined;
}
// function 153076
Value w17959(const Call& c) { (void)c;   const Value c2_105251 = c.fn->held_()[0];  Value x_105256 = c[0]; 
return Value(!equal(x_105256, get(c2_105251, NM(50), SITE(163804))));
}
// loop 153330
static Sleeper g17997(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_105372 = c[0]; 
Value L5_105373 = ({ const Value t253818 = get(get(self, NM(1612), SITE(164259)), NM(776), SITE(164260)); ({ const Value t253819[] = {Value(function(w17998, "", 1, {kind3_105372, self}, 2))}; invoke(t253818, NM(53), SITE(164261), t253819, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_105373, SITE(164262)))) {
co_return null;
}
Value m3_105374 = element(L5_105373, double(i32(({ Value t253821 = ({ const Value t253820 = self; invoke(t253820, NM(1347), SITE(164263), nullptr, uint32_t(0)); }); (num(t253821) * num(lengthOf(L5_105373, SITE(164264)))); })) | i32(0.0))); Value b_105375 = made(SHAPE(2499), {kind3_105372, get(m3_105374, NM(50), SITE(164265)), Value(true)});
if (!truthy(element(G.LAYER_5048, kind3_105372))) {
(void)({ const Value t253822 = get(m3_105374, NM(50), SITE(164266)); set(self, NM(3942), t253822, SITE(164267)); t253822; });
}
(void)({ const Value t253825 = ({ const Value t253823 = self; ({ const Value t253824[] = {get(m3_105374, NM(50), SITE(164268))}; invoke(t253823, NM(3933), SITE(164269), t253824, uint32_t(1)); }); }); ({ const Value t253826[] = {Value(function(w17999, "", 1, {b_105375, m3_105374, self}, 2))}; invoke(t253825, NM(1296), SITE(164270), t253826, uint32_t(1)); }); });
co_return b_105375;
}
Value w17997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 153478
Value w18042(const Call& c) { (void)c;     Value e_105452 = c[0]; 
return Value((({ double t254269 = ({ double t254266 = ({ bool t254265 = (less(get(e_105452, NM(203), SITE(164565)), Value(1400.0), 1) && less(get(e_105452, NM(203), SITE(164566)), Value(2350.0), 0)); (double(t254265) * num(({ const Value t254263 = e_105452; ({ const Value t254264[] = {TX(14444)}; invoke(t254263, NM(54), SITE(164567), t254264, uint32_t(1)); }); }))); }); (t254266 * num(get(e_105452, NM(3949), SITE(164568)))); }); (t254269 * num(({ const Value t254267 = e_105452; ({ const Value t254268[] = {Value(85.0), Value(150.0)}; invoke(t254267, NM(438), SITE(164569), t254268, uint32_t(2)); }); }))); }) * 1.6));
}
// function 153648
Value w18201(const Call& c) { (void)c;     Value e_105611 = c[0]; 
return Value(((equal(get(e_105611, NM(430), SITE(165104)), TX(188)) || equal(get(e_105611, NM(430), SITE(165105)), TX(1931))) ? 1.0 : (equal(get(e_105611, NM(430), SITE(165103)), TX(364)) ? 0.5 : (equal(get(e_105611, NM(430), SITE(165102)), TX(1004)) ? 0.8 : (truthy(get(e_105611, NM(430), SITE(165101))) ? 0.3 : 0.0)))));
}
// dry5 153651
Value w18204(const Call& c) { Globals& G = *now_; (void)c;     Value e_105616 = c[0]; 
return Value((1.0 - num(({ const Value t255412[] = {Value((num(get(e_105616, NM(134), SITE(165108))) * 4.0))}; call(G.lim3_5051, undefined, t255412, uint32_t(1)); }))));
}
// function 153782
Value w18275(const Call& c) { (void)c;     Value e_105693 = c[0]; 
return Value((({ bool t255779 = equal(get(e_105693, NM(404), SITE(165289)), TX(7163)); (double(t255779) * num(({ const Value t255777 = e_105693; ({ const Value t255778[] = {Value(0.0), Value(5.0)}; invoke(t255777, NM(405), SITE(165290), t255778, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153829
Value w18319(const Call& c) { (void)c;     Value e_105737 = c[0]; 
return Value((({ Value t256049 = ({ const Value t256045 = e_105737; ({ const Value t256046[] = {TX(3617), TX(218), TX(61), TX(8632)}; invoke(t256045, NM(54), SITE(165442), t256046, uint32_t(4)); }); }); (num(t256049) * num(({ Value t256048 = ({ Value t256047 = get(e_105737, NM(3949), SITE(165443)); add(t256047, get(e_105737, NM(732), SITE(165444))); }); add(t256048, Value((0.25 * num(get(e_105737, NM(293), SITE(165445)))))); }))); }) * 0.35));
}
// function 153868
Value w18356(const Call& c) { (void)c;     Value e_105774 = c[0]; 
return Value((({ double t256326 = ({ double t256325 = ({ Value t256322 = ({ const Value t256318 = e_105774; ({ const Value t256319[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t256318, NM(438), SITE(165591), t256319, uint32_t(3)); }); }); (num(t256322) * num(add(({ const Value t256320 = e_105774; ({ const Value t256321[] = {Value((-5.0)), Value(1.0)}; invoke(t256320, NM(405), SITE(165592), t256321, uint32_t(2)); }); }), Value(0.1)))); }); (t256325 * num(({ const Value t256323 = e_105774; ({ const Value t256324[] = {TX(14444)}; invoke(t256323, NM(54), SITE(165593), t256324, uint32_t(1)); }); }))); }); (t256326 * double((less(get(e_105774, NM(203), SITE(165594)), Value(2300.0), 0) && less(get(e_105774, NM(203), SITE(165595)), Value(900.0), 1)))); }) * 0.9));
}
// function 153967
Value w18386(const Call& c) { (void)c;   const Value tags_105812 = c.fn->held_()[0];  Value q2_105824 = c[0]; 
return ({ const Value t256649 = tags_105812; ({ const Value t256650[] = {q2_105824}; invoke(t256649, NM(58), SITE(165816), t256650, uint32_t(1)); }); });
}
// do 154261
Value w18431(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(247), SITE(166375)))) {
return undefined;
}
(void)({ const Value t257226 = self; ({ const Value t257227[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t257226, NM(1122), SITE(166376), t257227, uint32_t(3)); }); });
(void)({ const Value t257228 = self; ({ const Value t257229[] = {Value(1.5), Value(0.4)}; invoke(t257228, NM(1710), SITE(166377), t257229, uint32_t(2)); }); });
return undefined;
}
// takes 154606
Value w18461(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_106127 = c[0]; 
return ({ const Value t257728 = self; ({ const Value t257729[] = {k_106127}; invoke(t257728, NM(3029), SITE(166870), t257729, uint32_t(1)); }); });
}
// F7 155156
Value f18536(Value type_106367, Value f3_106368, Value q2_106369, Value c2_106358) { 
Value b_106370 = ({ const Value t258718 = c2_106358; invoke(t258718, NM(3930), SITE(167829), nullptr, uint32_t(0)); });
(void)({ const Value t258719 = type_106367; set(b_106370, NM(120), t258719, SITE(167830)); t258719; });
(void)({ const Value t258720 = f3_106368; set(get(b_106370, NM(3931), SITE(167831)), NM(536), t258720, SITE(167832)); t258720; });
if (truthy(q2_106369)) {
(void)({ const Value t258721 = q2_106369; set(get(b_106370, NM(1216), SITE(167833)), NM(536), t258721, SITE(167834)); t258721; });
}
return b_106370;
}
// mix15 155669
Value w18575(const Call& c) { (void)c;     Value l_106614 = c[0]; Value rnd5_106615 = c[1]; 
(void)(l_106614 = ({ Arr* t259443 = array(1); spread(t259443, l_106614); Value{t259443}; }));
{ Value i_106616 = lengthOf(l_106614, SITE(168511));
for (; less(i_106616, Value(1.0), 1); ) {
{
double j_106617 = double(i32(({ Value t259446 = call(rnd5_106615, undefined, nullptr, uint32_t(0)); (num(t259446) * ({ const double t259445 = num(i_106616); i_106616 = Value((t259445 - 1.0)); t259445; })); })) | i32(0.0));
(void)({ const Value t259447 = listed({element(l_106614, j_106617), ({ Value t259452 = l_106614; element(t259452, i_106616); })}); const Value t259448 = listOf(t259447); ({ Value t259450 = l_106614; ({ const Value t259449 = element(t259448, 0.0); put(t259450, i_106616, t259449); t259449; }); }); ({ const Value t259451 = element(t259448, 1.0); put(l_106614, Value(j_106617), t259451); t259451; }); t259447; });
}
} }
return l_106614;
}
// function 155741
Value w18586(const Call& c) { Globals& G = *now_; (void)c;   Box* at18_106627 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_106625 = c.fn->held_()[1]; const Value m3_106624 = c.fn->held_()[2];  const Value t259517 = c[0]; needObject(t259517); Value k_106633 = get(t259517, NM(164), SITE(168574)); Value style_106634 = get(t259517, NM(22), SITE(168575)); Value line10_106635 = get(t259517, NM(49), SITE(168576)); 
Value q2_106636 = made(SHAPE(2563), {at18_106627->v, k_106633, (truthy(line10_106635) ? get(element(r_106625, k_106633), NM(78), SITE(168577)) : get(element(m3_106624, k_106633), NM(78), SITE(168578))), (truthy(line10_106635) ? element(G.LINES5_5102, k_106633) : element(element(G.SONGS_5101, style_106634), k_106633)), add(add((truthy(line10_106635) ? TX(14547) : TX(14542)), k_106633), TX(14434)), ({ const Value t259518 = style_106634; !t259518.none() ? t259518 : TX(868); })});
(void)(at18_106627->v = ({ Value t259521 = at18_106627->v; add(t259521, ({ Value t259520 = ({ double t259519 = G.GAP3_5103; add(Value(t259519), get(q2_106636, NM(78), SITE(168579))); }); add(t259520, Value((truthy(line10_106635) ? G.LATE4_5106 : 0.0))); })); }));
return q2_106636;
}
// function 156048
Value w18633(const Call& c) { (void)c;      
return null;
}
// function 156236
Value w18694(const Call& c) { (void)c;   const Value o_106931 = c.fn->held_()[0];  Value c2_106939 = c[0]; 
return listed({o_106931, c2_106939});
}
// function 156867
Value w18747(const Call& c) { (void)c;   const Value l_107192 = c.fn->held_()[0]; const Value r_107193 = c.fn->held_()[1];  Value c2_107197 = c[0]; 
return Value((less(c2_107197, l_107192, 1) && less(c2_107197, r_107193, 0)));
}
// say6 156968
Value w18760(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_107233 = c.fn->held_()[0]; const Value t_107212 = c.fn->held_()[1]; const Value tops2_107220 = c.fn->held_()[2]; const Value best2_107234 = c.fn->held_()[3]; const Value x_107211 = c.fn->held_()[4]; const Value Y02_107214 = c.fn->held_()[5];  Value n3_107263 = c[0]; Value at18_107264 = c[1]; 
Value kind3_107265 = (truthy(n3_107263) ? TX(2799) : TX(2796)); Value v_107266 = (truthy(live3_107233) ? ({ const Value t261379 = get(self, NM(949), SITE(170118)); ({ const Value t261380[] = {kind3_107265, Value(Jmax(0.0, num(({ const Value t261381 = G.U_21; ({ const Value t261382[] = {kind3_107265, ({ const Value t261383 = (less(get(t_107212, NM(2498), SITE(170121)), Value(0.0), 1) ? (truthy(n3_107263) ? get(t_107212, NM(1), SITE(170119)) : get(t_107212, NM(1970), SITE(170120))) : Value(0.0)); truthy(t261383) ? t261383 : Value(0.0); })}; invoke(t261381, NM(329), SITE(170122), t261382, uint32_t(2)); }); })))), element(tops2_107220, n3_107263), Value(0.0)}; invoke(t261379, NM(54), SITE(170123), t261380, uint32_t(4)); }); }) : ({ const Value t261384 = G.U_21; ({ const Value t261385[] = {kind3_107265, element(element(best2_107234, n3_107263), 1.0)}; invoke(t261384, NM(329), SITE(170124), t261385, uint32_t(2)); }); }));
(void)({ const Value t261386 = TX(13); set(x_107211, NM(31), t261386, SITE(170125)); t261386; });
(void)({ const Value t261387 = (truthy(n3_107263) ? TX(781) : TX(14597)); set(x_107211, NM(27), t261387, SITE(170126)); t261387; });
(void)({ const Value t261389 = ({ const Value t261388[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t261388, uint32_t(2)); }); set(x_107211, NM(26), t261389, SITE(170127)); t261389; });
Value s2_107267 = ({ const Value t261390 = v_107266; ({ const Value t261391[] = {Value(0.0)}; invoke(t261390, NM(195), SITE(170128), t261391, uint32_t(1)); }); }); double room9_107268 = ({ Value t261394 = get(({ const Value t261392 = x_107211; ({ const Value t261393[] = {TX(10)}; invoke(t261392, NM(28), SITE(170129), t261393, uint32_t(1)); }); }), NM(29), SITE(170130)); (num(t261394) * Jmax(3.0, num(lengthOf(s2_107267, SITE(170131))))); });
(void)({ const Value t261395 = TX(9); set(x_107211, NM(31), t261395, SITE(170132)); t261395; });
(void)({ const Value t261396 = x_107211; ({ const Value t261397[] = {s2_107267, add(at18_107264, Value(room9_107268)), add(Y02_107214, Value(15.0))}; invoke(t261396, NM(33), SITE(170133), t261397, uint32_t(3)); }); });
(void)({ const Value t261398 = TX(13); set(x_107211, NM(31), t261398, SITE(170134)); t261398; });
(void)({ const Value t261399 = get(G.C_30, NM(280), SITE(170135)); set(x_107211, NM(27), t261399, SITE(170136)); t261399; });
(void)({ const Value t261401 = ({ const Value t261400[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t261400, uint32_t(2)); }); set(x_107211, NM(26), t261401, SITE(170137)); t261401; });
(void)({ const Value t261402 = x_107211; ({ const Value t261403[] = {({ const Value t261404 = G.U_21; ({ const Value t261405[] = {kind3_107265}; invoke(t261404, NM(65), SITE(170138), t261405, uint32_t(1)); }); }), add(add(at18_107264, Value(room9_107268)), Value(3.0)), add(Y02_107214, Value(15.0))}; invoke(t261402, NM(33), SITE(170139), t261403, uint32_t(3)); }); });
return ({ Value t261410 = add(add(at18_107264, Value(room9_107268)), Value(6.0)); add(t261410, get(({ const Value t261406 = x_107211; ({ const Value t261407[] = {({ const Value t261408 = G.U_21; ({ const Value t261409[] = {kind3_107265}; invoke(t261408, NM(65), SITE(170140), t261409, uint32_t(1)); }); })}; invoke(t261406, NM(28), SITE(170141), t261407, uint32_t(1)); }); }), NM(29), SITE(170142))); });
}
// function 158093
Value w18868(const Call& c) { (void)c;     Value v_107912 = c[0]; 
return Value((num(v_107912) * 255.0));
}
// function 158200
Value w18884(const Call& c) { (void)c;   const Value c2_107975 = c.fn->held_()[0]; const Value box11_107976 = c.fn->held_()[1]; const Value K2_107974 = c.fn->held_()[2]; const Value s2_107978 = c.fn->held_()[3]; const Value k_107979 = c.fn->held_()[4]; const Value at18_107982 = c.fn->held_()[5]; const Value y02_107972 = c.fn->held_()[6]; const Value y12_107973 = c.fn->held_()[7];  Value p_108012 = c[0]; Value i_108013 = c[1]; 
return (truthy(i_108013) ? ({ const Value t263372 = c2_107975; ({ const Value t263373[] = {f18878(element(p_108012, 0.0), box11_107976, K2_107974, s2_107978, k_107979), f18879(element(p_108012, 1.0), at18_107982, y02_107972, y12_107973)}; invoke(t263372, NM(186), SITE(171808), t263373, uint32_t(2)); }); }) : ({ const Value t263374 = c2_107975; ({ const Value t263375[] = {f18878(element(p_108012, 0.0), box11_107976, K2_107974, s2_107978, k_107979), f18879(element(p_108012, 1.0), at18_107982, y02_107972, y12_107973)}; invoke(t263374, NM(187), SITE(171809), t263375, uint32_t(2)); }); }));
}
// clear 159653
Value w19008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t264841 = 0.0; set(self, NM(1611), Value(t264841), SITE(173176)); t264841; });
(void)({ const Value t264843 = ({ const Value t264842 = null; set(self, NM(132), t264842, SITE(173177)); t264842; }); set(self, NM(1247), t264843, SITE(173178)); t264843; });
(void)({ const Value t264844 = ({ 0.0; undefined; }); set(self, NM(1269), t264844, SITE(173179)); t264844; });
return undefined;
}
// fresh 159834
Value w19024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t265107 = 1000.0; set(self, NM(13), Value(t265107), SITE(173444)); t265107; });
(void)({ const Value t265108 = null; set(self, NM(535), t265108, SITE(173445)); t265108; });
(void)({ const double t265109 = 0.0; set(self, NM(127), Value(t265109), SITE(173446)); t265109; });
(void)({ const double t265110 = 0.0; set(self, NM(141), Value(t265110), SITE(173447)); t265110; });
(void)({ const bool t265111 = false; set(self, NM(132), Value(t265111), SITE(173448)); t265111; });
(void)({ const Value t265112 = null; set(self, NM(1269), t265112, SITE(173449)); t265112; });
(void)({ const double t265113 = 0.0; set(self, NM(2618), Value(t265113), SITE(173450)); t265113; });
(void)({ const double t265114 = 0.0; set(self, NM(1030), Value(t265114), SITE(173451)); t265114; });
(void)({ const Value t265115 = null; set(self, NM(2196), t265115, SITE(173452)); t265115; });
return undefined;
}
// function 159983
Value w19040(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_108717 = c.fn->held_()[0];  Value st6_108718 = c[0]; 
Value r_108719 = self; Value H6_108720 = get(get(self, NM(3771), SITE(173589)), NM(2495), SITE(173590));
if (truthy(({ Value t265262; t265262 = ({ const Value t265264 = ({ const Value t265263 = H6_108720; if (t265263.none()) goto L265261; get(t265263, NM(586), SITE(173591)); }); if (t265264.none()) goto L265261; get(t265264, NM(1545), SITE(173592)); }); L265261: t265262; }))) {
{
if ((std::fabs(({ Value t265265 = get(st6_108718, NM(78), SITE(173593)); (num(t265265) - num(get(T6_108717, NM(78), SITE(173594)))); })) > 400.0)) {
(void)({ const bool t265266 = true; set(r_108719, NM(4075), Value(t265266), SITE(173595)); t265266; });
}
(void)({ const Value t265267 = get(self, NM(595), SITE(173596)); ({ const Value t265268[] = {H6_108720, st6_108718}; invoke(t265267, NM(441), SITE(173597), t265268, uint32_t(2)); }); });
(void)({ const Value t265269 = r_108719; invoke(t265269, NM(486), SITE(173598), nullptr, uint32_t(0)); });
return T6_108717;
}
}
Value was_108721 = get(({ const Value t265270 = global(NM(51), SITE(173599)); ({ const Value t265271[] = {T6_108717}; invoke(t265270, NM(233), SITE(173600), t265271, uint32_t(1)); }); }), NM(441), SITE(173601));
if ((std::fabs(({ Value t265272 = get(st6_108718, NM(78), SITE(173602)); (num(t265272) - num(get(T6_108717, NM(78), SITE(173603)))); })) > 400.0)) {
(void)({ const bool t265273 = true; set(r_108719, NM(4075), Value(t265273), SITE(173604)); t265273; });
}
(void)({ const Value t265274 = r_108719; invoke(t265274, NM(486), SITE(173605), nullptr, uint32_t(0)); });
(void)({ const Value t265275 = was_108721; ({ const Value t265276[] = {T6_108717, st6_108718}; invoke(t265275, NM(237), SITE(173606), t265276, uint32_t(2)); }); });
if (!truthy(get(st6_108718, NM(742), SITE(173607)))) {
(void)({ const Value t265277 = r_108719; invoke(t265277, NM(694), SITE(173608), nullptr, uint32_t(0)); });
}
return T6_108717;
}
// depart 160575
Value w19085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_108938 = get(self, NM(485), SITE(174494));
if (!truthy(H6_108938)) {
return undefined;
}
(void)({ const Value t266141 = ({ const Value t266140 = null; set(self, NM(1081), t266140, SITE(174495)); t266140; }); set(self, NM(485), t266141, SITE(174496)); t266141; });
(void)({ const Value t266142 = global(NM(51), SITE(174497)); ({ const Value t266143[] = {self, H6_108938, made(SHAPE(2651), {null, null})}; invoke(t266142, NM(470), SITE(174498), t266143, uint32_t(3)); }); });
(void)({ const Value t266144 = self; invoke(t266144, NM(399), SITE(174499), nullptr, uint32_t(0)); });
return undefined;
}
// above 161240
Value w19145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_109168 = c[0]; Value e_109169 = c[1]; Value y_109170 = c[2]; 
Value cab3_109171 = ({ const Value t267171 = ({ const Value t267166 = get(get(global(NM(5), SITE(175793)), NM(6), SITE(175794)), NM(18), SITE(175795)); ({ const Value t267167[] = {TX(5078)}; invoke(t267166, NM(2520), SITE(175796), t267167, uint32_t(1)); }); }); !truthy(t267171) ? t267171 : ({ Value t267169; t267169 = ({ const Value t267170 = get(self, NM(1582), SITE(175797)); if (t267170.none()) goto L267168; get(t267170, NM(2585), SITE(175798)); }); L267168: t267169; }); });
if (!truthy(cab3_109171)) {
return made(SHAPE(2454), {l_109168, Value((num(e_109169) - num(l_109168))), y_109170, Value((num(e_109169) - num(l_109168)))});
}
Value near14_109172 = ({ const Value t267172 = get(self, NM(1582), SITE(175799)); ({ const Value t267173[] = {l_109168, Value((num(y_109170) - 38.0)), e_109169, y_109170, Value(1.0)}; invoke(t267172, NM(508), SITE(175800), t267173, uint32_t(5)); }); }); Value x_109173 = (less(near14_109172, l_109168, 1) ? add(near14_109172, Value(6.0)) : l_109168);
if ((((num(e_109169) - num(x_109173)) >= 200.0) && !truthy(get(self, NM(2495), SITE(175801))))) {
return made(SHAPE(2454), {x_109173, Value((num(e_109169) - num(x_109173))), y_109170, Value((num(e_109169) - num(x_109173)))});
}
return made(SHAPE(2454), {l_109168, Value((num(e_109169) - num(l_109168))), Value(Jmin(num(y_109170), (num(({ const Value t267174[] = {get(self, NM(1582), SITE(175802)), l_109168, e_109169}; call(G.crest_46, undefined, t267174, uint32_t(3)); })) - 8.0))), Value((num(e_109169) - num(l_109168)))});
}
// function 161735
Value w19210(const Call& c) { (void)c;     Value c2_109498 = c[0]; 
return element(c2_109498, 0.0);
}
// picture 162395
Value w19280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_109757 = c[0]; 
(void)({ const Value t268865 = get(self, NM(1000), SITE(177591)); ({ const Value t268866[] = {now4_109757}; invoke(t268865, NM(1271), SITE(177592), t268866, uint32_t(1)); }); });
Value still12_109758 = ({ const Value t268867 = get(self, NM(143), SITE(177593)); invoke(t268867, NM(562), SITE(177594), nullptr, uint32_t(0)); }); double dt_109759 = Jmin(0.05, (num(get(get(self, NM(1000), SITE(177595)), NM(2592), SITE(177596))) / 1000.0));
(void)({ const double t268868 = (truthy(still12_109758) ? 0.0 : dt_109759); set(self, NM(2592), Value(t268868), SITE(177597)); t268868; });
Value to2_109760 = ({ const Value t268869 = get(self, NM(1554), SITE(177598)); !t268869.none() ? t268869 : get(self, NM(2083), SITE(177599)); }); Value was_109761 = get(self, NM(54), SITE(177600));
if (truthy(({ const bool t268871 = ({ Value t268870 = get(self, NM(1554), SITE(177601)); !equal(t268870, ({ 0.0; undefined; })); }); t268871 ? Value(t268871) : still12_109758; }))) {
(void)({ const Value t268872 = to2_109760; set(self, NM(54), t268872, SITE(177602)); t268872; });
} else {
{
(void)({ const Value t268873 = self; const Value t268875 = get(t268873, NM(54), SITE(177603)); const Value t268876 = add(t268875, Value(((num(to2_109760) - num(get(self, NM(54), SITE(177604)))) * (1.0 - std::exp(((-dt_109759) / 0.075)))))); set(t268873, NM(54), t268876, SITE(177605)); t268876; });
if ((std::fabs((num(to2_109760) - num(get(self, NM(54), SITE(177606))))) < 0.0015)) {
(void)({ const Value t268877 = to2_109760; set(self, NM(54), t268877, SITE(177607)); t268877; });
}
}
}
if (!equal(get(self, NM(54), SITE(177608)), was_109761)) {
(void)({ const Value t268878 = self; invoke(t268878, NM(1265), SITE(177609), nullptr, uint32_t(0)); });
}
(void)({ const Value t268879 = self; invoke(t268879, NM(4145), SITE(177610), nullptr, uint32_t(0)); });
(void)({ const Value t268880 = self; invoke(t268880, NM(1912), SITE(177611), nullptr, uint32_t(0)); });
if (equal(get(self, NM(54), SITE(177612)), to2_109760)) {
{
if (truthy(get(self, NM(2892), SITE(177613)))) {
{
(void)({ const bool t268881 = false; set(self, NM(2892), Value(t268881), SITE(177614)); t268881; });
(void)({ Value t268883; t268883 = ({ const Value t268884 = get(self, NM(143), SITE(177615)); const Value t268885 = get(t268884, NM(1833), SITE(177616)); if (t268885.none()) goto L268882; call(t268885, t268884, nullptr, uint32_t(0)); }); L268882: t268883; });
}
}
(void)({ const Value t268886 = self; ({ const Value t268887[] = {({ const Value t268888[] = {Value((num(get(get(self, NM(1000), SITE(177617)), NM(2592), SITE(177618))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp33_5281, undefined, t268888, uint32_t(3)); })}; invoke(t268886, NM(4146), SITE(177619), t268887, uint32_t(1)); }); });
}
}
if (truthy(get(element(get(self, NM(4142), SITE(177620)), 0.0), NM(1120), SITE(177621)))) {
return undefined;
}
(void)({ const Value t268889 = self; const Value t268891 = get(t268889, NM(153), SITE(177622)); const Value t268892 = add(t268891, Value((truthy(still12_109758) ? 0.0 : dt_109759))); set(t268889, NM(153), t268892, SITE(177623)); t268892; });
Value m3_109762 = ((equal(get(self, NM(1183), SITE(177625)), TX(670)) || equal(get(self, NM(1183), SITE(177626)), TX(14829))) ? f5340((truthy(still12_109758) ? Value(1.5) : get(self, NM(153), SITE(177624)))) : null); Value A3_109763 = ({ const Value t268893 = get(get(get(self, NM(143), SITE(177627)), NM(1190), SITE(177628)), NM(2595), SITE(177629)); truthy(t268893) ? t268893 : Value(0.0); });
Value turn7_109764 = Value(0.0);
if (truthy(m3_109762)) {
{
(void)(turn7_109764 = get(m3_109762, NM(391), SITE(177630)));
(void)({ const Value t268894 = get(m3_109762, NM(558), SITE(177631)); set(self, NM(7), t268894, SITE(177632)); t268894; });
(void)({ const double t268895 = 0.0; set(self, NM(2817), Value(t268895), SITE(177633)); t268895; });
Value q2_109765 = f5340(add((truthy(still12_109758) ? Value(1.5) : get(self, NM(153), SITE(177634))), Value(0.05)));
(void)({ const double t268897 = (({ Value t268896 = get(q2_109765, NM(558), SITE(177635)); (num(t268896) - num(get(m3_109762, NM(558), SITE(177636)))); }) / 0.05); set(self, NM(805), Value(t268897), SITE(177637)); t268897; });
}
} else {
{
(void)(turn7_109764 = (equal(get(self, NM(1183), SITE(177640)), TX(5091)) ? ({ const Value t268898[] = {A3_109763, Value((-50.0)), Value(50.0)}; call(G.clamp33_5281, undefined, t268898, uint32_t(3)); }) : Value((({ Value t268899 = get(self, NM(558), SITE(177638)); (num(t268899) - num(get(self, NM(7), SITE(177639)))); }) * 16.0))));
if (((equal(get(self, NM(1183), SITE(177641)), TX(5091)) && (std::fabs(num(A3_109763)) < 6.0)) && equal(get(self, NM(2196), SITE(177642)), TX(2983)))) {
(void)({ const Value t268900 = self; ({ const Value t268901[] = {TX(363)}; invoke(t268900, NM(2306), SITE(177643), t268901, uint32_t(1)); }); });
}
double near14_109766 = ((equal(get(self, NM(1183), SITE(177644)), TX(5091)) && (std::fabs(num(A3_109763)) < G.MARK2_5286)) ? ((num(A3_109763) / G.MARK2_5286) * 0.1) : 0.0); Value goal_109767 = ({ Value t268903 = ({ const Value t268902[] = {add(get(self, NM(558), SITE(177645)), Value(near14_109766)), Value((-0.05)), Value(2.05)}; call(G.clamp33_5281, undefined, t268902, uint32_t(3)); }); add(t268903, Value((num(get(self, NM(2724), SITE(177646))) * 0.16))); });
(void)({ const Value t268904 = self; const Value t268906 = get(t268904, NM(2724), SITE(177647)); const double t268907 = (num(t268906) * std::exp(((-dt_109759) / 0.12))); set(t268904, NM(2724), Value(t268907), SITE(177648)); t268907; });
if (truthy(still12_109758)) {
{
(void)({ const Value t268908 = get(self, NM(558), SITE(177649)); set(self, NM(7), t268908, SITE(177650)); t268908; });
(void)({ const double t268909 = 0.0; set(self, NM(2817), Value(t268909), SITE(177651)); t268909; });
}
} else {
{ double i_109768 = 0.0;
for (; (i_109768 < 4.0); (i_109768 = (i_109768 + 1.0))) {
{
double d_109769 = (dt_109759 / 4.0);
(void)({ const Value t268911 = self; const Value t268913 = get(t268911, NM(2817), SITE(177652)); const Value t268914 = add(t268913, Value((({ double t268915 = ((num(goal_109767) - num(get(self, NM(7), SITE(177653)))) * 34.0); (t268915 - (num(get(self, NM(2817), SITE(177654))) * 11.0)); }) * d_109769))); set(t268911, NM(2817), t268914, SITE(177655)); t268914; });
(void)({ const Value t268916 = self; const Value t268918 = get(t268916, NM(7), SITE(177656)); const Value t268919 = add(t268918, Value((num(get(self, NM(2817), SITE(177657))) * d_109769))); set(t268916, NM(7), t268919, SITE(177658)); t268919; });
}
} }
}
(void)({ const Value t268920 = get(self, NM(2817), SITE(177659)); set(self, NM(805), t268920, SITE(177660)); t268920; });
}
}
if (!truthy(still12_109758)) {
(void)({ const Value t268921 = self; const Value t268923 = get(t268921, NM(111), SITE(177661)); const Value t268924 = add(t268923, Value((33.0 * dt_109759))); set(t268921, NM(111), t268924, SITE(177662)); t268924; });
}
(void)({ const Value t268925 = turn7_109764; set(self, NM(1957), t268925, SITE(177663)); t268925; });
(void)({ const Value t268926 = self; ({ const Value t268927[] = {turn7_109764}; invoke(t268926, NM(334), SITE(177664), t268927, uint32_t(1)); }); });
return undefined;
}
// layout 162721
Value w19300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_109917 = ({ const Value t269204 = get(self, NM(50), SITE(177869)); truthy(t269204) ? t269204 : TX(2); });
return ({ const Value t269210 = ({ Value t269205 = G.NAMES11_5297; element(t269205, get(self, NM(414), SITE(177870))); }); truthy(t269210) ? t269210 : (truthy(({ const Value t269208 = regex(TX(14892), "i"); ({ const Value t269209[] = {id_109917}; invoke(t269208, NM(231), SITE(177875), t269209, uint32_t(1)); }); })) ? get(G.NAMES11_5297, NM(4154), SITE(177871)) : (truthy(({ const Value t269206 = regex(TX(14891), "i"); ({ const Value t269207[] = {id_109917}; invoke(t269206, NM(231), SITE(177874), t269207, uint32_t(1)); }); })) ? get(G.NAMES11_5297, NM(4155), SITE(177872)) : get(G.NAMES11_5297, NM(4154), SITE(177873)))); });
}
// function 162815
Value w19319(const Call& c) { (void)c;     Value b_109959 = c[0]; Value i_109960 = c[1]; 
return (truthy(({ const Value t269384 = get(b_109959, NM(2950), SITE(178028)); truthy(t269384) ? t269384 : Value(less(get(b_109959, NM(536), SITE(178029)), Value(0.3), 1)); })) ? i_109960 : Value((-1.0)));
}
// app 162955
Value w19331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t269498; t269498 = ({ const Value t269500 = ({ const Value t269499 = get(global(NM(728), SITE(178132)), NM(2752), SITE(178133)); if (t269499.none()) goto L269497; get(t269499, NM(2753), SITE(178134)); }); if (t269500.none()) goto L269497; get(t269500, NM(4169), SITE(178135)); }); L269497: t269498; });
}
// can 162959
Value w19332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3778), SITE(178136)))) {
return ({ const Value t269504 = ({ Value t269502; t269502 = ({ const Value t269503 = get(global(NM(728), SITE(178137)), NM(4170), SITE(178138)); if (t269503.none()) goto L269501; get(t269503, NM(4169), SITE(178139)); }); L269501: t269502; }); !t269504.none() ? t269504 : null; });
}
Value p_109997 = ({ const Value t269505 = get(self, NM(928), SITE(178140)); invoke(t269505, NM(381), SITE(178141), nullptr, uint32_t(0)); });
return (truthy(p_109997) ? Value(!!truthy(({ Value t269507; t269507 = ({ const Value t269508 = get(p_109997, NM(4165), SITE(178142)); if (t269508.none()) goto L269506; get(t269508, NM(4166), SITE(178143)); }); L269506: t269507; }))) : null);
}
// clamp37 163563
Value w19360(const Call& c) { (void)c;     Value x_110113 = c[0]; Value t269824 = c[1]; if (t269824.undef()) t269824 = Value(0.0); Value a2_110114 = t269824; Value t269825 = c[2]; if (t269825.undef()) t269825 = Value(1.0); Value b_110115 = t269825; 
return (less(x_110113, a2_110114, 0) ? a2_110114 : (less(x_110113, b_110115, 1) ? b_110115 : x_110113));
}
// mayRace 163729
Value w19374(const Call& c) { Globals& G = *now_; (void)c;     Value i_110165 = c[0]; 
return (equal(i_110165, Value(18.0)) ? TX(14906) : (equal(i_110165, Value(G.UNDRAWN_5363)) ? TX(14907) : (truthy(f5352(i_110165)) ? TX(2) : TX(14908))));
}
// tease 165163
Value w19440(const Call& c) { (void)c;      
return TX(14909);
}
// an 166537
Value w19738(const Call& c) { Globals& G = *now_; (void)c;     Value v_110903 = c[0]; 
return (looseEqual(v_110903, null) ? TX(3901) : ({ Value t271378 = (truthy(({ const Value t271374 = regex(TX(15905), ""); ({ const Value t271375[] = {({ const Value t271376[] = {v_110903}; call(G.sec5_5454, undefined, t271376, uint32_t(1)); })}; invoke(t271374, NM(231), SITE(180243), t271375, uint32_t(1)); }); })) ? TX(15903) : TX(15904)); add(t271378, ({ const Value t271377[] = {v_110903}; call(G.sec5_5454, undefined, t271377, uint32_t(1)); })); }));
}
// plus 166799
Value w19781(const Call& c) { Globals& G = *now_; (void)c;     Value v_110988 = c[0]; 
return ({ Value t271499 = (less(v_110988, Value(0.0), 1) ? TX(2936) : TX(2)); add(t271499, ({ const Value t271498[] = {v_110988}; call(G.money_5452, undefined, t271498, uint32_t(1)); })); });
}
// known3 166816
Value w19784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_110992 = c[0]; Value d_110993 = c[1]; 
(void)({ const Value t271509 = ({ const Value t271508[] = {add(get(s2_110992, NM(65), SITE(180306)), d_110993), Value(0.0), Value(100.0)}; call(G.clamp39_5448, undefined, t271508, uint32_t(3)); }); set(s2_110992, NM(65), t271509, SITE(180307)); t271509; });
return undefined;
}
// newPrice 166862
Value w19796(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111023 = c[0]; Value i_111024 = c[1]; 
return ({ const Value t271547[] = {Value((num(({ Value t271550 = ({ Value t271549 = get(element(G.CARS6_5463, i_111024), NM(2206), SITE(180338)); add(t271549, Value((0.14 * num(({ Value t271548 = get(element(G.CARS6_5463, i_111024), NM(2093), SITE(180339)); add(t271548, get(element(G.CARS6_5463, i_111024), NM(113), SITE(180340))); }))))); }); add(t271550, Value((0.2 * num(get(element(G.CARS6_5463, i_111024), NM(2224), SITE(180341)))))); })) * 1.28))}; call(G.round52_5453, undefined, t271547, uint32_t(1)); });
}
// function 166922
Value w19819(const Call& c) { (void)c;   const Value dist_111070 = c.fn->held_()[0];  Value l2_111076 = c[0]; 
return Value(equal(get(l2_111076, NM(248), SITE(180418)), dist_111070));
}
// function 166993
Value w19836(const Call& c) { (void)c;     Value x_111107 = c[0]; 
return Value(!looseEqual(x_111107, null));
}
// tellsOf 167050
Value w19857(const Call& c) { (void)c;     Value car3_111138 = c[0]; 
return ({ const Value t271769 = ({ const Value t271767 = get(car3_111138, NM(2090), SITE(180488)); ({ const Value t271768[] = {Value(function(w19858, "", 1, {car3_111138}, 2))}; invoke(t271767, NM(53), SITE(180489), t271768, uint32_t(1)); }); }); ({ const Value t271770[] = {Value(function(w19859, "", 1, {car3_111138}, 2))}; invoke(t271769, NM(16), SITE(180490), t271770, uint32_t(1)); }); });
}
// function 167407
Value w19902(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_111206 = c.fn->held_()[0];  Value id2_111209 = c[0]; 
return ({ const Value t271910 = get(element(G.RIVALS_5516, id2_111209), NM(2258), SITE(180603)); ({ const Value t271911[] = {cls_111206}; invoke(t271910, NM(306), SITE(180604), t271911, uint32_t(1)); }); });
}
// gear 167908
Value w20037(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111415 = c[0]; Value k_111416 = c[1]; Value id_111417 = c[2]; 
(void)({ const Value t272555[] = {s2_111415}; call(G.free2_5640, undefined, t272555, uint32_t(1)); });
Value g_111418 = element(G.GEAR_5568, k_111416);
(void)({ const Value t272556[] = {s2_111415, get(g_111418, NM(517), SITE(181095))}; call(G.cash_5642, undefined, t272556, uint32_t(2)); });
if (equal(get(g_111418, NM(731), SITE(181096)), TX(3117))) {
{
(void)({ const Value t272557[] = {Value(!truthy(element(get(s2_111415, NM(38), SITE(181097)), k_111416))), TX(16072)}; call(G.need2_5639, undefined, t272557, uint32_t(2)); });
if (truthy(get(g_111418, NM(2132), SITE(181098)))) {
(void)({ const Value t272558[] = {s2_111415, get(g_111418, NM(2132), SITE(181099))}; call(G.evening_5641, undefined, t272558, uint32_t(2)); });
}
(void)({ const bool t272559 = true; put(get(s2_111415, NM(38), SITE(181100)), k_111416, Value(t272559)); t272559; });
}
} else {
{
Value c2_111419 = ({ const Value t272560[] = {s2_111415, id_111417}; call(G.own8_5567, undefined, t272560, uint32_t(2)); });
(void)({ const Value t272561[] = {({ const Value t272562 = c2_111419; !truthy(t272562) ? t272562 : Value(!truthy(element(get(c2_111419, NM(2001), SITE(181101)), k_111416))); }), TX(16073)}; call(G.need2_5639, undefined, t272561, uint32_t(2)); });
(void)({ const double t272563 = 1.0; put(get(c2_111419, NM(2001), SITE(181102)), k_111416, Value(t272563)); t272563; });
}
}
(void)f5589(s2_111415, Value((-num(get(g_111418, NM(517), SITE(181103))))), TX(16074));
if (equal(k_111416, TX(3322))) {
(void)({ const Value t272564[] = {s2_111415, TX(16075), TX(3024)}; call(G.note_5529, undefined, t272564, uint32_t(3)); });
}
return undefined;
}
// no 168308
Value w20075(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111529 = c[0]; Value k_111530 = c[1]; 
(void)({ const Value t273119[] = {s2_111529}; call(G.free2_5640, undefined, t273119, uint32_t(1)); });
Value g_111531 = ({ Value t273120 = get(s2_111529, NM(2110), SITE(181506)); element(t273120, num(k_111530)); });
(void)({ const Value t273121[] = {g_111531, TX(16171)}; call(G.need2_5639, undefined, t273121, uint32_t(2)); });
(void)({ const Value t273122 = get(s2_111529, NM(2110), SITE(181507)); ({ const Value t273123[] = {Value(num(k_111530)), Value(1.0)}; invoke(t273122, NM(344), SITE(181508), t273123, uint32_t(2)); }); });
if (less(get(({ Value t273124 = get(s2_111529, NM(2125), SITE(181509)); element(t273124, get(g_111531, NM(1866), SITE(181510))); }), NM(2244), SITE(181511)), Value(2.0), 1)) {
(void)({ const Value t273125 = ({ Value t273129 = get(s2_111529, NM(2125), SITE(181512)); element(t273129, get(g_111531, NM(1866), SITE(181513))); }); const Value t273127 = get(t273125, NM(2244), SITE(181514)); const Value t273128 = add(t273127, Value(1.0)); set(t273125, NM(2244), t273128, SITE(181515)); t273128; });
}
return undefined;
}
// function 168515
Value w20120(const Call& c) { Globals& G = *now_; (void)c;     Value i_111619 = c[0]; 
return element(G.T5_5468, i_111619);
}
// f3 169099
Value f20140(Value v_111666, Value s2_111662, Value e_111663) { Globals& G = *now_; 
return ({ const Value t273412[] = {Value(Jround(({ double t273417 = ({ Value t273416 = ({ const Value t273413[] = {s2_111662, ({ const Value t273414 = v_111666; truthy(t273414) ? t273414 : Value(0.0); })}; call(G.pays_5699, undefined, t273413, uint32_t(2)); }); (num(t273416) * num(({ const Value t273415 = get(e_111663, NM(61), SITE(181770)); truthy(t273415) ? t273415 : Value(1.0); }))); }); (t273417 * (truthy(get(e_111663, NM(2096), SITE(181771))) ? G.CLUTCHPAY_5505 : 1.0)); })))}; call(G.money_5452, undefined, t273412, uint32_t(1)); });
}
// fits3 169571
Value f20179(Value x_111745, Value refs_111741, Value s2_111737) { 
return ({ const Value t273681 = get(get(x_111745, NM(763), SITE(182068)), NM(1081), SITE(182069)); truthy(t273681) ? t273681 : ({ const Value t273679 = refs_111741; ({ const Value t273680[] = {Value(function(w20180, "", 1, {s2_111737, x_111745}, 2))}; invoke(t273679, NM(56), SITE(182070), t273680, uint32_t(1)); }); }); });
}
Value w20179(const Call& c) { (void)c; const Value refs_111741 = c.fn->held_()[0]; const Value s2_111737 = c.fn->held_()[1]; return Value(f20179(c[0], refs_111741, s2_111737)); }
// road 169647
Value w20205(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111813 = c[0]; Value id_111814 = c[1]; 
Value cars6_111815 = ({ const Value t274042 = get(s2_111813, NM(1503), SITE(182476)); ({ const Value t274043[] = {Value(function(w20206, "", 1, {}, 2))}; invoke(t274042, NM(53), SITE(182477), t274043, uint32_t(1)); }); }); Value c2_111816 = ({ const Value t274051 = ({ const Value t274050 = ({ const Value t274044 = cars6_111815; ({ const Value t274045[] = {Value(function(w20207, "", 1, {id_111814}, 2))}; invoke(t274044, NM(381), SITE(182478), t274045, uint32_t(1)); }); }); truthy(t274050) ? t274050 : element(({ const Value t274048 = ({ const Value t274046 = cars6_111815; ({ const Value t274047[] = {Value(function(w20208, "", 1, {s2_111813}, 2))}; invoke(t274046, NM(53), SITE(182479), t274047, uint32_t(1)); }); }); ({ const Value t274049[] = {Value(function(w20209, "", 2, {}, 2))}; invoke(t274048, NM(68), SITE(182480), t274049, uint32_t(1)); }); }), 0.0); }); truthy(t274051) ? t274051 : element(cars6_111815, 0.0); }); Value g_111817 = Value(array()); Value no_111818 = (truthy(get(s2_111813, NM(2132), SITE(182481))) ? TX(2) : TX(3162)); Value stand8_111819 = (!truthy(c2_111816) ? TX(16445) : (({ Value t274054 = get(c2_111816, NM(590), SITE(182483)); less(t274054, ({ const Value t274053[] = {s2_111813}; call(G.stamp2_5566, undefined, t274053, uint32_t(1)); }), 1); }) ? TX(3103) : (truthy(get(c2_111816, NM(2092), SITE(182482))) ? TX(3250) : (truthy(({ const Value t274052[] = {s2_111813, c2_111816}; call(G.ready6_5564, undefined, t274052, uint32_t(2)); })) ? TX(2) : TX(3182)))));
for (Walk t274055(get(s2_111813, NM(456), SITE(182484))); t274055.next();) { Value j_111828 = t274055.now();
{
Value bulky_111829 = ({ const Value t274061 = ({ const Value t274058 = ({ const bool t274056 = equal(get(j_111828, NM(164), SITE(182485)), TX(2593)); !t274056 ? Value(t274056) : c2_111816; }); !truthy(t274058) ? t274058 : Value(equal(get(({ Value t274057 = G.CARS6_5463; element(t274057, get(c2_111816, NM(141), SITE(182486))); }), NM(57), SITE(182487)), TX(675))); }); !truthy(t274061) ? t274061 : ({ const Value t274059 = G.LOADS2_5607; ({ const Value t274060[] = {get(j_111828, NM(116), SITE(182488))}; invoke(t274059, NM(306), SITE(182489), t274060, uint32_t(1)); }); }); });
(void)({ const Value t274062 = g_111817; ({ const Value t274063[] = {made(SHAPE(814), {TX(2), listed({made(SHAPE(2781), {({ const Value t274064[] = {j_111828}; call(G.jobName_5613, undefined, t274064, uint32_t(1)); }), (equal(get(j_111828, NM(164), SITE(182491)), TX(2649)) ? Value(0.0) : ({ Value t274066; t274066 = ({ const Value t274067 = c2_111816; if (t274067.none()) goto L274065; get(t274067, NM(50), SITE(182490)); }); L274065: t274066; })), get(j_111828, NM(50), SITE(182492)), get(j_111828, NM(1036), SITE(182493)), Value(1.0), Value(false), glue({({ const Value t274068[] = {get(j_111828, NM(2260), SITE(182494))}; call(G.kms_5707, undefined, t274068, uint32_t(1)); }), TX(16446), ({ const Value t274069[] = {get(j_111828, NM(1607), SITE(182495))}; call(G.kms_5707, undefined, t274069, uint32_t(1)); }), TX(16447), (equal(get(j_111828, NM(164), SITE(182498)), TX(2649)) ? glue({TX(16448), ({ const Value t274070[] = {get(get(j_111828, NM(1099), SITE(182496)), NM(2232), SITE(182497))}; call(G.money_5452, undefined, t274070, uint32_t(1)); }), TX(16449)}) : TX(16450))}), ({ const Value t274072 = no_111818; truthy(t274072) ? t274072 : (equal(get(j_111828, NM(164), SITE(182499)), TX(2649)) ? TX(2) : ({ const Value t274071 = stand8_111819; truthy(t274071) ? t274071 : (truthy(bulky_111829) ? TX(16451) : TX(2)); })); })})})})}; invoke(t274062, NM(2), SITE(182500), t274063, uint32_t(1)); }); });
}
}
Value doit_111820 = ({ const Value t274075 = ({ const Value t274073 = g_111817; ({ const Value t274074[] = {Value(function(w20210, "", 1, {}, 2))}; invoke(t274073, NM(16), SITE(182501), t274074, uint32_t(1)); }); }); ({ const Value t274076[] = {Value(function(w20211, "", 1, {}, 2))}; invoke(t274075, NM(381), SITE(182502), t274076, uint32_t(1)); }); });
if (truthy(doit_111820)) {
(void)({ const bool t274077 = true; set(doit_111820, NM(2135), Value(t274077), SITE(182503)); t274077; });
}
Value look7_111821 = (truthy(c2_111816) ? ({ const Value t274078 = get(c2_111816, NM(2090), SITE(182504)); ({ const Value t274079[] = {Value(function(w20212, "", 1, {}, 2))}; invoke(t274078, NM(53), SITE(182505), t274079, uint32_t(1)); }); }) : Value(array())); Value how_111822 = ({ const Value t274084 = ({ Arr* t274080 = array(1); spread(t274080, ({ const Value t274081[] = {({ const Value t274082 = look7_111821; ({ const Value t274083[] = {Value(function(w20213, "", 1, {}, 2))}; invoke(t274082, NM(510), SITE(182506), t274083, uint32_t(1)); }); })}; construct(global(NM(492), SITE(182507)), t274081, uint32_t(1)); })); Value{t274080}; }); ({ const Value t274085[] = {Value(function(w20214, "", 1, {}, 2))}; invoke(t274084, NM(16), SITE(182508), t274085, uint32_t(1)); }); });
if (truthy(lengthOf(look7_111821, SITE(182509)))) {
(void)({ const Value t274086 = g_111817; ({ const Value t274087[] = {made(SHAPE(817), {TX(16452), ({ Value t274094 = ({ const Value t274090 = ({ const Value t274088 = look7_111821; ({ const Value t274089[] = {Value(function(w20216, "", 1, {s2_111813, c2_111816}, 2))}; invoke(t274088, NM(16), SITE(182510), t274089, uint32_t(1)); }); }); ({ const Value t274091[] = {TX(235)}; invoke(t274090, NM(17), SITE(182511), t274091, uint32_t(1)); }); }); add(t274094, (truthy(lengthOf(how_111822, SITE(182513))) ? glue({TX(16453), ({ const Value t274092 = how_111822; ({ const Value t274093[] = {TX(2807)}; invoke(t274092, NM(17), SITE(182512), t274093, uint32_t(1)); }); }), TX(2852)}) : TX(2))); }), Value(array())})}; invoke(t274086, NM(2), SITE(182514), t274087, uint32_t(1)); }); });
}
if (truthy(({ const Value t274095 = c2_111816; !truthy(t274095) ? t274095 : Value(less(get(c2_111816, NM(1607), SITE(182515)), Value(800.0), 0)); }))) {
(void)({ const Value t274096 = g_111817; ({ const Value t274097[] = {made(SHAPE(817), {TX(16454), glue({({ const Value t274098[] = {Value((800.0 - num(get(c2_111816, NM(1607), SITE(182516)))))}; call(G.kms_5707, undefined, t274098, uint32_t(1)); }), TX(16455), ({ const Value t274099[] = {get(c2_111816, NM(141), SITE(182517)), TX(16456), TX(16457)}; call(G.by2_5480, undefined, t274099, uint32_t(3)); }), TX(16458)}), Value(array())})}; invoke(t274096, NM(2), SITE(182518), t274097, uint32_t(1)); }); });
}
(void)({ const Value t274100 = g_111817; ({ const Value t274101[] = {made(SHAPE(814), {TX(2), ({ Arr* t274102 = array(2); t274102->push(made(SHAPE(2782), {(truthy(doit_111820) ? TX(16459) : TX(16460)), ({ Value t274104; t274104 = ({ const Value t274105 = c2_111816; if (t274105.none()) goto L274103; get(t274105, NM(50), SITE(182519)); }); L274103: t274104; }), Value(!truthy(doit_111820)), Value(1.0), (truthy(({ const Value t274109 = c2_111816; !truthy(t274109) ? t274109 : Value(!truthy(stand8_111819)); })) ? glue({TX(16461), Value(G.STAND3_5603), TX(16462), ({ const Value t274106[] = {Value(250.0)}; call(G.kms_5707, undefined, t274106, uint32_t(1)); }), TX(16463), ({ const Value t274107[] = {({ const Value t274108[] = {s2_111813, c2_111816, Value(250.0), G.here_5624}; call(G.fuelBill_5606, undefined, t274108, uint32_t(4)); })}; call(G.money_5452, undefined, t274107, uint32_t(1)); }), TX(16464)}) : TX(2)), ({ const Value t274110 = no_111818; truthy(t274110) ? t274110 : stand8_111819; })})); spread(t274102, ({ const Value t274113 = ({ const Value t274111 = cars6_111815; ({ const Value t274112[] = {Value(function(w20217, "", 1, {c2_111816}, 2))}; invoke(t274111, NM(53), SITE(182520), t274112, uint32_t(1)); }); }); ({ const Value t274114[] = {Value(function(w20218, "", 1, {}, 2))}; invoke(t274113, NM(16), SITE(182521), t274114, uint32_t(1)); }); })); Value{t274102}; })})}; invoke(t274100, NM(2), SITE(182522), t274101, uint32_t(1)); }); });
return made(SHAPE(2783), {TX(3025), ({ Value t274116; t274116 = ({ const Value t274117 = c2_111816; if (t274117.none()) goto L274115; get(t274117, NM(141), SITE(182523)); }); L274115: t274116; }), (truthy(c2_111816) ? ({ const Value t274118[] = {c2_111816}; call(G.coatOf2_5542, undefined, t274118, uint32_t(1)); }) : Value(0.0)), (truthy(c2_111816) ? made(SHAPE(69), {({ const Value t274119 = get(c2_111816, NM(2145), SITE(182524)); truthy(t274119) ? t274119 : Value(0.0); })}) : null), TX(3137), (truthy(c2_111816) ? ({ const Value t274120[] = {get(c2_111816, NM(141), SITE(182525))}; call(G.ours2_5472, undefined, t274120, uint32_t(1)); }) : TX(2)), (truthy(c2_111816) ? glue({TX(16465), Value(G.STAND3_5603), TX(2852)}) : TX(16466)), ({ Arr* t274121 = array(2); t274121->push(listed({TX(16467), glue({TX(15901), ({ const Value t274123 = ({ const Value t274122[] = {s2_111813, G.here_5624}; call(G.fuelPrice_5600, undefined, t274122, uint32_t(2)); }); ({ const Value t274124[] = {Value(2.0)}; invoke(t274123, NM(195), SITE(182526), t274124, uint32_t(1)); }); }), TX(16468)})})); spread(t274121, (truthy(c2_111816) ? listed({listed({TX(16469), ({ const Value t274125[] = {({ const Value t274126 = get(c2_111816, NM(2108), SITE(182527)); truthy(t274126) ? t274126 : Value(0.0); })}; call(G.kms_5707, undefined, t274125, uint32_t(1)); })}), listed({TX(2819), add(Value(Jround(num(get(get(c2_111816, NM(1422), SITE(182528)), NM(12), SITE(182529))))), TX(5074))}), listed({TX(16470), (truthy(get(c2_111816, NM(652), SITE(182531))) ? glue({get(c2_111816, NM(652), SITE(182530)), TX(16471)}) : TX(16472))})}) : Value(array()))); Value{t274121}; }), g_111817, (truthy(c2_111816) ? ({ const Value t274127 = G.ROADDO_5593; ({ const Value t274128[] = {Value(function(w20219, "", 1, {look7_111821}, 2))}; invoke(t274127, NM(16), SITE(182532), t274128, uint32_t(1)); }); }) : Value(array())), listed({TX(3129)})});
}
// function 169674
Value w20240(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111868 = c.fn->held_()[0];  Value k2_111883 = c[0]; 
return Value((equal(get(element(G.GEAR_5568, k2_111883), NM(731), SITE(182885)), TX(3117)) && !truthy(element(get(s2_111868, NM(38), SITE(182886)), k2_111883))));
}
// function 169763
Value w20304(const Call& c) { (void)c;     Value x_111989 = c[0]; 
return element(x_111989, 1.0);
}
// word 170157
Value w20388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112198 = c[0]; 
Value run9_112199 = get(self, NM(362), SITE(184046));
if ((!truthy(run9_112199) || !equal(get(t_112198, NM(1865), SITE(184047)), Value(1.0)))) {
return null;
}
Value d_112200 = (truthy(get(run9_112199, NM(2155), SITE(184049))) ? ({ const Value t275458 = self; ({ const Value t275459[] = {run9_112199}; invoke(t275458, NM(1030), SITE(184048), t275459, uint32_t(1)); }); }) : Value(0.0)); bool on13_112201 = ({ Value t275460 = get(t_112198, NM(72), SITE(184050)); less(t275460, Value((-(equal(get(run9_112199, NM(291), SITE(184051)), TX(3618)) ? 0.4 : 0.5))), 3); });
return (on13_112201 ? TX(3055) : (((less(d_112200, Value((-0.6)), 0) && less(get(t_112198, NM(72), SITE(184055)), Value(0.0), 0)) && less(get(t_112198, NM(72), SITE(184056)), d_112200, 3)) ? glue({get(get(run9_112199, NM(2155), SITE(184052)), NM(65), SITE(184053)), TX(16733)}) : (equal(get(run9_112199, NM(291), SITE(184054)), TX(3618)) ? TX(5248) : TX(5249))));
}
// off3 170173
Value f20392(Value e_112220, Value d_112221) { 
return (looseEqual(e_112220, null) ? TX(2886) : glue({(less(e_112220, d_112221, 0) ? TX(5056) : TX(2936)), ({ const Value t275533 = Value(std::fabs((num(e_112220) - num(d_112221)))); ({ const Value t275534[] = {Value(3.0)}; invoke(t275533, NM(195), SITE(184151), t275534, uint32_t(1)); }); })}));
}
// function 171749
Value w20591(const Call& c) { Globals& G = *now_; (void)c;   const double R5_112628 = num(c.fn->held_()[0]);  Value p2_112630 = c[0]; 
(void)({ const Value t276554 = p2_112630; ({ const Value t276555[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1747)}; invoke(t276554, NM(158), SITE(185095), t276555, uint32_t(5)); }); });
{ double e_112631 = 0.0;
for (; (e_112631 < 9.0); (e_112631 = (e_112631 + 1.0))) {
(void)({ const Value t276557 = p2_112630; ({ const Value t276558[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_112631 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_112631 * 0.024)))})}), TX(4285), Value(0.009)}; invoke(t276557, NM(204), SITE(185096), t276558, uint32_t(3)); }); });
} }
(void)({ const Value t276559 = p2_112630; ({ const Value t276560[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R5_112628)}), listed({Value((-0.07)), Value(R5_112628)})}), TX(16829)}; invoke(t276559, NM(254), SITE(185097), t276560, uint32_t(2)); }); });
for (Walk t276561(listed({Value((-0.048)), Value(0.048)})); t276561.next();) { Value q2_112632 = t276561.now();
{
(void)({ const Value t276562 = p2_112630; ({ const Value t276563[] = {listed({listed({Value((num(q2_112632) * 0.75)), Value(0.15)}), listed({q2_112632, Value(0.47)})}), TX(1771), Value(0.013)}; invoke(t276562, NM(285), SITE(185098), t276563, uint32_t(3)); }); });
(void)({ const Value t276564 = p2_112630; ({ const Value t276565[] = {Value((num(q2_112632) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1740), Value(1.0), Value(0.012)}; invoke(t276564, NM(158), SITE(185099), t276565, uint32_t(7)); }); });
}
}
(void)({ const Value t276566 = p2_112630; ({ const Value t276567[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_5812, Value(0.0)}; invoke(t276566, NM(158), SITE(185100), t276567, uint32_t(6)); }); });
return undefined;
}
// function 172061
Value w20606(const Call& c) { (void)c;     Value p2_112682 = c[0]; 
(void)({ const Value t276681 = p2_112682; ({ const Value t276682[] = {TX(16860), TX(4266), TX(16861), Value(0.014)}; invoke(t276681, NM(248), SITE(185162), t276682, uint32_t(4)); }); });
(void)({ const Value t276683 = p2_112682; ({ const Value t276684[] = {TX(16862), Value(0.0), TX(4266), Value(0.05)}; invoke(t276683, NM(248), SITE(185163), t276684, uint32_t(4)); }); });
(void)({ const Value t276685 = p2_112682; ({ const Value t276686[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16863), Value(1.0)}; invoke(t276685, NM(158), SITE(185164), t276686, uint32_t(6)); }); });
(void)({ const Value t276687 = p2_112682; ({ const Value t276688[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2549)}; invoke(t276687, NM(158), SITE(185165), t276688, uint32_t(5)); }); });
(void)({ const Value t276689 = p2_112682; ({ const Value t276690[] = {TX(16864), Value((-0.19)), Value(0.012), Value(0.024), TX(16865)}; invoke(t276689, NM(153), SITE(185166), t276690, uint32_t(5)); }); });
(void)({ const Value t276691 = p2_112682; ({ const Value t276692[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16866), Value(1.0), Value(0.01)}; invoke(t276691, NM(158), SITE(185167), t276692, uint32_t(7)); }); });
(void)({ const Value t276693 = p2_112682; ({ const Value t276694[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4262)}; invoke(t276693, NM(158), SITE(185168), t276694, uint32_t(5)); }); });
(void)({ const Value t276695 = p2_112682; ({ const Value t276696[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4275)}; invoke(t276695, NM(158), SITE(185169), t276696, uint32_t(5)); }); });
(void)({ const Value t276697 = p2_112682; ({ const Value t276698[] = {Value(0.13), Value(0.035), Value(0.012), TX(1771)}; invoke(t276697, NM(143), SITE(185170), t276698, uint32_t(4)); }); });
(void)({ const Value t276699 = p2_112682; ({ const Value t276700[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2549), TX(4342), Value(0.008)}; invoke(t276699, NM(158), SITE(185171), t276700, uint32_t(7)); }); });
(void)({ const Value t276701 = p2_112682; ({ const Value t276702[] = {TX(8893), Value(0.055), Value(0.158), Value(0.016), TX(4099)}; invoke(t276701, NM(153), SITE(185172), t276702, uint32_t(5)); }); });
return undefined;
}
// stands3 172131
Value w20615(const Call& c) { Globals& G = *now_; (void)c;     Value p_112712 = c[0]; Value G21_112713 = c[1]; Value up6_112714 = c[2]; Value a2_112715 = c[3]; 
Value deck4_112716 = ({ Value t276793; t276793 = ({ const Value t276794 = a2_112715; if (t276794.none()) goto L276792; get(t276794, NM(1207), SITE(185218)); }); L276792: t276793; });
if (truthy(({ const Value t276797 = ({ const Value t276796 = ({ const Value t276795[] = {G21_112713}; call(G.fits_5817, undefined, t276795, uint32_t(1)); }); !truthy(t276796) ? t276796 : Value(!equal(deck4_112716, ({ 0.0; undefined; }))); }); !truthy(t276797) ? t276797 : Value(((num(up6_112714) - num(deck4_112716)) > 0.04)); }))) {
for (Walk t276798(get(G21_112713, NM(1429), SITE(185219))); t276798.next();) { Value m3_112717 = t276798.now();
(void)({ const Value t276799 = p_112712; ({ const Value t276800[] = {m3_112717, deck4_112716, Value(function(w20616, "", 1, {up6_112714, deck4_112716, G21_112713}, 2))}; invoke(t276799, NM(419), SITE(185220), t276800, uint32_t(3)); }); });
}
} else {
if (equal(get(G21_112713, NM(57), SITE(185221)), TX(675))) {
(void)({ const Value t276801 = p_112712; ({ const Value t276802[] = {get(G21_112713, NM(2093), SITE(185222)), Value(0.0), Value(function(w20617, "", 1, {up6_112714, G21_112713}, 2))}; invoke(t276801, NM(419), SITE(185223), t276802, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t276803[] = {G21_112713}; call(G.fits_5817, undefined, t276803, uint32_t(1)); }))) {
for (Walk t276804(get(G21_112713, NM(1429), SITE(185224))); t276804.next();) { Value m3_112721 = t276804.now();
(void)({ const Value t276805 = p_112712; ({ const Value t276806[] = {m3_112721, Value(0.0), Value(function(w20618, "", 1, {up6_112714, G21_112713}, 2))}; invoke(t276805, NM(419), SITE(185225), t276806, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 172552
Value w20692(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112925 = c[0]; 
const Value t277257 = c2_112925; needObject(t277257); Value P15_112926 = get(t277257, NM(832), SITE(185608)); Value w_112927 = ({ const Value t277258[] = {TX(3122), get(P15_112926, NM(485), SITE(185609))}; construct(G.Way2_5779, t277258, uint32_t(2)); });
(void)({ const Value t277261 = ({ const Value t277259 = w_112927; ({ const Value t277260[] = {Value((-1.0))}; invoke(t277259, NM(838), SITE(185610), t277260, uint32_t(1)); }); }); ({ const Value t277262[] = {TX(216), Value(4.6), made(SHAPE(1009), {made(SHAPE(2853), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t277261, NM(1093), SITE(185611), t277262, uint32_t(3)); }); });
Value t0_112928 = get(w_112927, NM(153), SITE(185612));
(void)({ const Value t277269 = ({ const Value t277267 = ({ const Value t277265 = ({ const Value t277263 = w_112927; ({ const Value t277264[] = {TX(1285), Value(2.6), made(SHAPE(1009), {made(SHAPE(1033), {Value(0.3)})})}; invoke(t277263, NM(1093), SITE(185613), t277264, uint32_t(3)); }); }); ({ const Value t277266[] = {TX(216), Value(1.8), made(SHAPE(1009), {made(SHAPE(2853), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t277265, NM(1093), SITE(185614), t277266, uint32_t(3)); }); }); ({ const Value t277268[] = {TX(1165), Value(1.4)}; invoke(t277267, NM(1093), SITE(185615), t277268, uint32_t(2)); }); }); invoke(t277269, NM(76), SITE(185616), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_112927, NM(153), SITE(185617)), listed({listed({add(t0_112928, Value(0.7)), TX(3122), TX(16923)})}), listed({listed({Value(0.4), TX(4214), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_112928, Value(2.8)), TX(4214), Value(0.0), Value(0.1), add(t0_112928, Value(4.2))})}), Value(function(w20693, "at", 1, {w_112927, t0_112928, P15_112926}, 2))});
}
// function 172579
Value w20701(const Call& c) { (void)c;     Value q2_112943 = c[0]; 
return Value(!equal(get(q2_112943, NM(2079), SITE(185648)), Value(0.0)));
}
// state 172709
Value w20770(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_5883;
}
// function 172762
Value w20784(const Call& c) { (void)c;   const Value d_113016 = c.fn->held_()[0];  Value q2_113023 = c[0]; 
return Value((num(q2_113023) * (0.2 + (0.8 * num(d_113016)))));
}
// shell4 173395
Value w20840(const Call& c) { (void)c;     Value p_113181 = c[0]; 
(void)({ const Value t278012 = p_113181; ({ const Value t278013[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4304)}; invoke(t278012, NM(158), SITE(186182), t278013, uint32_t(5)); }); });
(void)({ const Value t278014 = p_113181; ({ const Value t278015[] = {Value(0.1), Value(0.09), Value(function(w20841, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t278014, NM(419), SITE(186183), t278015, uint32_t(6)); }); });
(void)({ const Value t278016 = p_113181; ({ const Value t278017[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4500), Value(0.006)}; invoke(t278016, NM(204), SITE(186184), t278017, uint32_t(3)); }); });
(void)({ const Value t278018 = p_113181; ({ const Value t278019[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4500), Value(0.006)}; invoke(t278018, NM(204), SITE(186185), t278019, uint32_t(3)); }); });
(void)({ const Value t278020 = p_113181; ({ const Value t278021[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4498), Value(1.0), Value(0.004)}; invoke(t278020, NM(158), SITE(186186), t278021, uint32_t(7)); }); });
(void)({ const Value t278022 = p_113181; ({ const Value t278023[] = {TX(4513), Value(0.255), Value(0.063), Value(0.03), TX(4581)}; invoke(t278022, NM(153), SITE(186187), t278023, uint32_t(5)); }); });
(void)({ const Value t278024 = p_113181; ({ const Value t278025[] = {TX(17021), Value(0.255), Value(0.034), Value(0.024), TX(4581)}; invoke(t278024, NM(153), SITE(186188), t278025, uint32_t(5)); }); });
return undefined;
}
// function 173891
Value w20882(const Call& c) { (void)c;     Value c2_113285 = c[0]; 
return ({ const Value t278325 = c2_113285; ({ const Value t278326[] = {TX(1438), Value(function(w20883, "", 1, {c2_113285}, 2))}; invoke(t278325, NM(2395), SITE(186389), t278326, uint32_t(2)); }); });
}
// hired 174043
Value w20901(const Call& c) { Globals& G = *now_; (void)c;     Value a2_113331 = c[0]; Value H6_113332 = c[1]; 
return (truthy(({ const Value t278451[] = {H6_113332, TX(2293)}; call(G.has9_5902, undefined, t278451, uint32_t(2)); })) ? a2_113331 : ({ Obj* t278450 = object(2); copyInto(t278450, a2_113331); t278450->put(NM(54), Value(function(w20902, "at", 1, {a2_113331}, 2))); Value{t278450}; }));
}
// at 176285
Value w21136(const Call& c) { Globals& G = *now_; (void)c;   const Value w_113949 = c.fn->held_()[0]; const double hit3_113951 = num(c.fn->held_()[1]);  Value t_113952 = c[0]; 
Value m3_113953 = ({ const Value t279954 = w_113949; ({ const Value t279955[] = {t_113952}; invoke(t279954, NM(54), SITE(187443), t279955, uint32_t(1)); }); });
if (equal(get(m3_113953, NM(144), SITE(187444)), TX(17226))) {
(void)({ const Value t279957 = made(SHAPE(148), {listed({Value((0.32 - (0.24 * num((less(t_113952, Value(hit3_113951), 0) ? Value(Jmin(1.0, ((hit3_113951 - num(t_113952)) / 0.1))) : ({ const Value t279956[] = {Value(((num(t_113952) - hit3_113951) / 0.25))}; call(G.clamp51_6019, undefined, t279956, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_113952, Value(hit3_113951), 0) ? Jmin(1.0, ((hit3_113951 - num(t_113952)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_113953, NM(832), t279957, SITE(187445)); t279957; });
}
return made(SHAPE(2860), {m3_113953, made(SHAPE(2891), {Value((less(t_113952, Value(hit3_113951), 0) ? 0.08 : 1.0)), Value((less(t_113952, Value((hit3_113951 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_113952) - hit3_113951) - 0.4)))))})});
}
// function 176292
Value w21137(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113954 = c[0]; 
const Value t279958 = c2_113954; needObject(t279958); Value P15_113955 = get(t279958, NM(832), SITE(187446)); Value G21_113956 = get(t279958, NM(468), SITE(187447)); double a2_113957 = (({ Value t279959 = get(P15_113955, NM(160), SITE(187448)); (num(t279959) - (num(get(G21_113956, NM(59), SITE(187449))) / 2.0)); }) - 0.15); Value b_113958 = add(({ Value t279960 = get(P15_113955, NM(160), SITE(187450)); add(t279960, Value((num(get(G21_113956, NM(59), SITE(187451))) / 2.0))); }), Value(0.55)); Value w_113959 = ({ const Value t279961[] = {TX(3121), get(P15_113955, NM(485), SITE(187452))}; construct(G.Way2_5779, t279961, uint32_t(2)); });
(void)({ const Value t279966 = ({ const Value t279964 = ({ const Value t279962 = w_113959; ({ const Value t279963[] = {Value((a2_113957 - 0.3))}; invoke(t279962, NM(1089), SITE(187453), t279963, uint32_t(1)); }); }); ({ const Value t279965[] = {Value(1.0)}; invoke(t279964, NM(838), SITE(187454), t279965, uint32_t(1)); }); }); ({ const Value t279967[] = {TX(1139), Value(1.0)}; invoke(t279966, NM(1093), SITE(187455), t279967, uint32_t(2)); }); });
Value t0_113960 = get(w_113959, NM(153), SITE(187456)); double slide4_113961 = Jmax(2.6, ((num(b_113958) - a2_113957) / 1.45)); Value t1_113962 = add(t0_113960, Value(slide4_113961)); Value t2_113963 = add(t1_113962, Value(2.6)); Value t3_113964 = add(t2_113963, Value(slide4_113961));
return made(SHAPE(2892), {({ Value t279968 = add(t3_113964, Value(2.0)); add(t279968, Value((std::fabs(((a2_113957 - 0.3) - num(get(P15_113955, NM(485), SITE(187457))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_113962, Value(0.4)), TX(3121), TX(17230)})}), listed({listed({add(t0_113960, Value(0.1)), TX(4213), Value(0.0), Value(0.35), Value((num(t1_113962) - 0.1))}), listed({add(t2_113963, Value(0.1)), TX(4213), Value(0.0), Value(0.6), Value((num(t3_113964) - 0.1))})}), Value(function(w21138, "at", 1, {t0_113960, w_113959, Value(a2_113957), t2_113963, t1_113962, t3_113964, b_113958, P15_113955}, 0))});
}
// function 176455
Value w21192(const Call& c) { Globals& G = *now_; (void)c;   const Value t_114107 = c.fn->held_()[0];  Value p2_114112 = c[0]; 
return ({ const Value t280332[] = {p2_114112, made(SHAPE(2839), {t_114107, Value((less(t_114107, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1941, undefined, t280332, uint32_t(2)); });
}
// function 176587
Value w21232(const Call& c) { Globals& G = *now_; (void)c;     Value r_114230 = c[0]; 
return listed({r_114230, ({ const Value t280632 = global(NM(51), SITE(187992)); ({ const Value t280633[] = {({ const Value t280634 = get(element(G.OWN9_5977, r_114230), NM(4282), SITE(187993)); truthy(t280634) ? t280634 : Value(object()); })}; invoke(t280632, NM(479), SITE(187994), t280633, uint32_t(1)); }); })});
}
// readable 177334
Value w21327(const Call& c) { (void)c;     Value x_114468 = c[0]; 
Value f3_114469 = get(x_114468, NM(33), SITE(188709));
(void)({ const Value t281407 = Value(function(w21328, "", 4, {x_114468, f3_114469}, 2)); set(x_114468, NM(33), t281407, SITE(188710)); t281407; });
return Value(function(w21329, "", 0, {x_114468}, 2));
}
// function 177344
Value w21329(const Call& c) { (void)c;   const Value x_114468 = c.fn->held_()[0];   
(void)eraseName(x_114468, NM(33));
return undefined;
}
// function 178051
Value w21460(const Call& c) { (void)c;   const Value c3_114848 = c.fn->held_()[0];  Value q2_114849 = c[0]; 
return Value(({ Value t282848 = get(q2_114849, NM(50), SITE(190166)); equal(t282848, get(c3_114848, NM(50), SITE(190167))); }));
}
// won 178669
Value w21561(const Call& c) { Globals& G = *now_; (void)c;     Value d_115108 = c[0]; 
return made(SHAPE(2879), {({ Value t283344 = made(SHAPE(2960), {(truthy(get(d_115108, NM(1745), SITE(190580))) ? TX(17385) : TX(17386)), glue({({ const Value t283343 = get(d_115108, NM(2258), SITE(190581)); truthy(t283343) ? t283343 : TX(17387); }), TX(17388)}), TX(17389)}); element(t283344, get(d_115108, NM(57), SITE(190582))); }), (equal(get(d_115108, NM(57), SITE(190583)), TX(3515)) ? listed({({ const Value t283345[] = {d_115108, made(SHAPE(2959), {TX(3601), ({ const Value t283346[] = {d_115108, Value(0.1), Value(15.0)}; call(G.late_6121, undefined, t283346, uint32_t(3)); }), Value(0.0), ({ const Value t283347[] = {d_115108, G.clock5_8076}; call(G.raced2_6119, undefined, t283347, uint32_t(2)); })})}; call(G.at16_6122, undefined, t283345, uint32_t(2)); }), ({ const Value t283348[] = {d_115108, made(SHAPE(2959), {TX(3601), ({ const Value t283349[] = {d_115108, Value(0.5), Value(15.6)}; call(G.late_6121, undefined, t283349, uint32_t(3)); }), Value(0.0), ({ const Value t283350[] = {d_115108, G.book_8077}; call(G.raced2_6119, undefined, t283350, uint32_t(2)); })})}; call(G.at16_6122, undefined, t283348, uint32_t(2)); })}) : listed({({ const Value t283351[] = {d_115108, made(SHAPE(2959), {TX(3601), ({ const Value t283352[] = {d_115108, Value(0.1), Value(18.4)}; call(G.late_6121, undefined, t283352, uint32_t(3)); }), Value(0.0), ({ const Value t283353[] = {d_115108, G.home_8074}; call(G.raced2_6119, undefined, t283353, uint32_t(2)); })})}; call(G.at16_6122, undefined, t283351, uint32_t(2)); }), ({ const Value t283354[] = {d_115108, made(SHAPE(2959), {TX(3601), ({ const Value t283355[] = {d_115108, Value(0.4), Value(18.6)}; call(G.late_6121, undefined, t283355, uint32_t(3)); }), Value(0.0), ({ const Value t283356[] = {d_115108, G.cup2_8075}; call(G.raced2_6119, undefined, t283356, uint32_t(2)); })})}; call(G.at16_6122, undefined, t283354, uint32_t(2)); })}))});
}
// lamps 179241
Value w21639(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115402 = c[0]; 
Value L5_115403 = ({ const Value t284115 = G.barn_6171; ({ const Value t284116[] = {c2_115402}; invoke(t284115, NM(242), SITE(191045), t284116, uint32_t(1)); }); }); double o_115404 = (truthy(get(c2_115402, NM(132), SITE(191046))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM26_6143, Value((1.25 * num(L5_115403)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM26_6143, Value((0.5 * num(L5_115403)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM26_6143, Value((0.62 * num(L5_115403)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_6144, Value((0.75 * o_115404))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_6144, Value((0.5 * o_115404))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_115404))})});
}
// box 179476
Value w21676(const Call& c) { (void)c;     Value v_115559 = c[0]; 
return listed({Value((((-num(v_115559)) / 2.0) - 0.5)), Value(((num(v_115559) / 2.0) + 1.8))});
}
// function 179736
Value w21713(const Call& c) { (void)c;      
return Value(0.0);
}
// place 179995
Value w21740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_115766 = c[0]; 
const Value t285214 = self; needObject(t285214); Value L5_115767 = get(t285214, NM(192), SITE(191908)); Value pd_115768 = get(t285214, NM(4069), SITE(191909)); Value q2_115769 = element(G.PLACES8_6185, id_115766); Value b_115770 = ({ const Value t285215 = q2_115769; ({ const Value t285216[] = {get(L5_115767, NM(188), SITE(191910)), get(self, NM(248), SITE(191911))}; invoke(t285215, NM(113), SITE(191912), t285216, uint32_t(2)); }); }); double z_115771 = (equal(id_115766, TX(3306)) ? 0.6 : 1.0); double k_115772 = (num(get(L5_115767, NM(4326), SITE(191913))) * num(pd_115768)); double hi_115773 = ({ double t285220 = G.HIGH9_6141; Jmin(t285220, ((({ double t285219 = ({ double t285218 = ({ Value t285217 = get(get(L5_115767, NM(2857), SITE(191914)), NM(203), SITE(191915)); (num(t285217) / num(get(L5_115767, NM(363), SITE(191916)))); }); Jmax(t285218, num((truthy(get(self, NM(488), SITE(191918))) ? Value(0.0) : get(L5_115767, NM(571), SITE(191917))))); }); (t285219 / num(get(L5_115767, NM(4326), SITE(191919)))); }) / z_115771) + 0.3)); }); double lo_115774 = ({ double t285221 = G.DEEP6_6142; Jmax(t285221, (((-num(get(L5_115767, NM(1782), SITE(191920)))) / z_115771) - 0.3)); }); Value c2_115775 = ({ const Value t285222 = self; ({ const Value t285223[] = {Value((({ Value t285224 = element(b_115770, 1.0); (num(t285224) - num(element(b_115770, 0.0))); }) * k_115772)), Value(((hi_115773 - lo_115774) * k_115772))}; invoke(t285222, NM(1419), SITE(191921), t285223, uint32_t(2)); }); }); Value x_115776 = ({ const Value t285225 = c2_115775; ({ const Value t285226[] = {TX(20)}; invoke(t285225, NM(43), SITE(191922), t285226, uint32_t(1)); }); }); Value p_115777 = ({ const Value t285227[] = {x_115776, Value(k_115772)}; construct(G.Pen5_6188, t285227, uint32_t(2)); });
(void)({ const Value t285228 = p_115777; ({ const Value t285229[] = {Value(((-num(element(b_115770, 0.0))) * k_115772)), Value((hi_115773 * k_115772)), Value(function(w21741, "", 1, {q2_115769, b_115770, self}, 2))}; invoke(t285228, NM(54), SITE(191923), t285229, uint32_t(3)); }); });
return made(SHAPE(2982), {c2_115775, b_115770, Value(hi_115773), Value(lo_115774)});
}
// function 181207
Value w21899(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_116444 = c.fn->held_()[0]; const Value b_116442 = c.fn->held_()[1];  Value p_116466 = c[0]; 
for (Walk t286982(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t286982.next();) { const Value t286983 = listOf(t286982.now()); Value a2_116467 = element(t286983, 0.0); Value W0_116468 = element(t286983, 1.0); Value H0_116469 = element(t286983, 2.0); Value r_116470 = element(t286983, 3.0);
{
Value m3_116471 = add(a2_116467, Value((num(W0_116468) / 2.0)));
(void)({ const Value t286984 = p_116466; ({ const Value t286985[] = {listed({listed({Value((num(a2_116467) - 0.3)), Value((num(H0_116469) - 0.08))}), listed({m3_116471, add(add(H0_116469, r_116470), Value(0.08))}), listed({add(add(a2_116467, W0_116468), Value(0.3)), Value((num(H0_116469) - 0.08))}), listed({add(add(a2_116467, W0_116468), Value(0.1)), Value((num(H0_116469) - 0.05))}), listed({m3_116471, Value((num(add(H0_116469, r_116470)) - 0.5))}), listed({Value((num(a2_116467) - 0.1)), Value((num(H0_116469) - 0.05))})}), W9_116444, Value(0.0)}; invoke(t286984, NM(254), SITE(193265), t286985, uint32_t(3)); }); });
(void)({ const Value t286986 = p_116466; ({ const Value t286987[] = {Value((num(add(a2_116467, Value((num(W0_116468) * 0.68)))) - 0.04)), Value((num(add(H0_116469, Value((num(r_116470) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_116444, Value(0.0), Value(0.05)}; invoke(t286986, NM(158), SITE(193266), t286987, uint32_t(7)); }); });
}
}
(void)({ const Value t286988 = get(p_116466, NM(7), SITE(193267)); invoke(t286988, NM(180), SITE(193268), nullptr, uint32_t(0)); });
(void)({ const Value t286989 = get(p_116466, NM(7), SITE(193269)); ({ const Value t286990[] = {element(b_116442, 0.0), Value((-4.0))}; invoke(t286989, NM(187), SITE(193270), t286990, uint32_t(2)); }); });
{ Value a2_116472 = element(b_116442, 0.0);
for (; ({ Value t286992 = a2_116472; less(t286992, element(b_116442, 1.0), 2); }); (void)(a2_116472 = add(a2_116472, Value(0.15)))) {
(void)({ const Value t286993 = get(p_116466, NM(7), SITE(193271)); ({ const Value t286994[] = {a2_116472, Value(({ double t286995 = (0.2 + (0.05 * std::sin((num(a2_116472) * 1.7)))); (t286995 + (0.03 * std::sin((num(a2_116472) * 4.1)))); }))}; invoke(t286993, NM(186), SITE(193272), t286994, uint32_t(2)); }); });
} }
(void)({ const Value t286996 = get(p_116466, NM(7), SITE(193273)); ({ const Value t286997[] = {element(b_116442, 1.0), Value((-4.0))}; invoke(t286996, NM(186), SITE(193274), t286997, uint32_t(2)); }); });
(void)({ const Value t286998 = get(p_116466, NM(7), SITE(193275)); invoke(t286998, NM(185), SITE(193276), nullptr, uint32_t(0)); });
(void)({ Value t287002 = get(p_116466, NM(7), SITE(193278)); ({ const Value t287001 = ({ const Value t286999 = p_116466; ({ const Value t287000[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17796)}), listed({Value(1.0), TX(17797)})}; invoke(t286999, NM(266), SITE(193277), t287000, uint32_t(6)); }); }); set(t287002, NM(27), t287001, SITE(193279)); t287001; }); });
(void)({ const Value t287003 = get(p_116466, NM(7), SITE(193280)); invoke(t287003, NM(182), SITE(193281), nullptr, uint32_t(0)); });
{ double i_116473 = 0.0;
for (; (i_116473 < 26.0); (i_116473 = (i_116473 + 1.0))) {
(void)({ const Value t287005 = p_116466; ({ const Value t287006[] = {({ const Value t287007[] = {element(b_116442, 0.0), element(b_116442, 1.0), ({ const Value t287008[] = {Value(41.0), Value(i_116473)}; call(G.hash_264, undefined, t287008, uint32_t(2)); })}; call(G.mix37_6243, undefined, t287007, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t287009[] = {Value(42.0), Value(i_116473)}; call(G.hash_264, undefined, t287009, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t287010[] = {Value(43.0), Value(i_116473)}; call(G.hash_264, undefined, t287010, uint32_t(2)); }))))), Value(0.025), TX(17798), Value(0.0)}; invoke(t287005, NM(247), SITE(193282), t287006, uint32_t(6)); }); });
} }
{ Value a2_116474 = element(b_116442, 0.0);
for (; ({ Value t287012 = a2_116474; less(t287012, element(b_116442, 1.0), 0); }); (void)(a2_116474 = add(a2_116474, Value(0.16)))) {
if (((std::fabs(num(add(a2_116474, Value(1.55)))) > 0.16) && (std::fabs((num(a2_116474) - 1.55)) > 0.12))) {
(void)({ const Value t287013 = p_116466; ({ const Value t287014[] = {a2_116474, Value(({ double t287016 = (1.14 + (0.06 * std::sin((num(a2_116474) * 3.0)))); (t287016 + (0.03 * num(({ const Value t287015[] = {Value(44.0), Value(Jround((num(a2_116474) * 9.0)))}; call(G.hash_264, undefined, t287015, uint32_t(2)); })))); })), Value(0.11), W9_116444, Value(0.0)}; invoke(t287013, NM(143), SITE(193283), t287014, uint32_t(5)); }); });
}
} }
{ double a2_116475 = std::ceil(num(element(b_116442, 0.0)));
for (; ({ double t287018 = a2_116475; less(Value(t287018), element(b_116442, 1.0), 0); }); (void)(a2_116475 = (a2_116475 + 1.5))) {
(void)({ const Value t287019 = p_116466; ({ const Value t287020[] = {Value((a2_116475 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_116444, Value(0.0), Value(0.04)}; invoke(t287019, NM(158), SITE(193284), t287020, uint32_t(7)); }); });
} }
for (Walk t287021(listed({Value(0.42), Value(0.92)})); t287021.next();) { Value y_116476 = t287021.now();
(void)({ const Value t287022 = p_116466; ({ const Value t287023[] = {listed({listed({element(b_116442, 0.0), y_116476}), listed({element(b_116442, 1.0), y_116476})}), W9_116444, Value(0.045)}; invoke(t287022, NM(204), SITE(193285), t287023, uint32_t(3)); }); });
}
(void)({ const Value t287024 = p_116466; ({ const Value t287025[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_116444, Value(0.0), Value(0.07)}; invoke(t287024, NM(158), SITE(193286), t287025, uint32_t(7)); }); });
(void)({ const Value t287026 = p_116466; ({ const Value t287027[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_116444, Value(0.0), Value(0.05)}; invoke(t287026, NM(158), SITE(193287), t287027, uint32_t(7)); }); });
(void)({ const Value t287028 = p_116466; ({ const Value t287029[] = {TX(17799), W9_116444, Value(0.0)}; invoke(t287028, NM(248), SITE(193288), t287029, uint32_t(3)); }); });
return undefined;
}
// heardrival 181842
Value w21984(const Call& c) { (void)c;     Value q2_116859 = c[0]; 
return made(SHAPE(3001), {TX(1011), Value(9.4), Value(8.0), listed({TX(3601), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4673), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4862), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(1084), Value((-15.0)), Value(0.3)})}), Value(function(w21985, "live", 2, {q2_116859}, 2))});
}
// function 183080
Value w22159(const Call& c) { (void)c;   const double f3_117331 = num(c.fn->held_()[0]);  Value p2_117332 = c[0]; 
(void)({ const Value t289159 = p2_117332; ({ const Value t289160[] = {Value(((-0.012) * f3_117331)), Value(0.004), Value((0.014 * f3_117331)), Value(0.011), TX(18089), Value(0.0)}; invoke(t289159, NM(247), SITE(194296), t289160, uint32_t(6)); }); });
(void)({ const Value t289161 = p2_117332; ({ const Value t289162[] = {Value((0.012 * f3_117331)), Value(0.004), Value((0.014 * f3_117331)), Value(0.011), TX(18090), Value(0.0)}; invoke(t289161, NM(247), SITE(194297), t289162, uint32_t(6)); }); });
(void)({ const Value t289163 = p2_117332; ({ const Value t289164[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16861), Value(0.005)}; invoke(t289163, NM(204), SITE(194298), t289164, uint32_t(3)); }); });
return undefined;
}
// back 183373
Value w22211(const Call& c) { Globals& G = *now_; (void)c;     Value p_117550 = c[0]; Value w_117551 = c[1]; Value h4_117552 = c[2]; Value q2_117553 = c[3]; 
(void)({ const Value t289623[] = {p_117550, Value((-0.1)), add(w_117551, Value(0.2)), add(h4_117552, Value(0.2)), TX(18162)}; call(G.block6_6285, undefined, t289623, uint32_t(5)); });
for (Walk t289624(listed({Value(1.2), Value(3.4), Value(5.6)})); t289624.next();) { Value a2_117554 = t289624.now();
(void)({ const Value t289625 = p_117550; ({ const Value t289626[] = {a2_117554, Value(2.5), Value(1.2), Value(0.8), TX(18163), G.INK22_6318, Value(0.02)}; invoke(t289625, NM(158), SITE(194509), t289626, uint32_t(7)); }); });
}
(void)({ const Value t289627 = p_117550; ({ const Value t289628[] = {Value((-0.1)), Value((-2.0)), add(w_117551, Value(0.2)), Value(2.72), ({ const Value t289629 = p_117550; ({ const Value t289630[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18164)}), listed({Value(1.0), TX(18165)})}; invoke(t289629, NM(266), SITE(194510), t289630, uint32_t(6)); }); }), Value(0.0)}; invoke(t289627, NM(158), SITE(194511), t289628, uint32_t(6)); }); });
for (Walk t289631(G.UNDERSHEETS_6351); t289631.next();) { const Value t289632 = listOf(t289631.now()); Value i_117555 = element(t289632, 0.0); Value a2_117556 = element(t289632, 1.0); Value y_117557 = element(t289632, 2.0); Value s2_117558 = element(t289632, 3.0); Value al_117559 = element(t289632, 4.0);
(void)({ const Value t289633 = p_117550; ({ const Value t289634[] = {al_117559, Value(function(w22212, "", 0, {p_117550, a2_117556, y_117557, q2_117553, i_117555, s2_117558}, 2))}; invoke(t289633, NM(1153), SITE(194512), t289634, uint32_t(2)); }); });
}
(void)({ const Value t289635 = p_117550; ({ const Value t289636[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17825)}; invoke(t289635, NM(158), SITE(194513), t289636, uint32_t(5)); }); });
{ double i_117561 = 0.0;
for (; (i_117561 < 6.0); (i_117561 = (i_117561 + 1.0))) {
(void)({ const Value t289638 = p_117550; ({ const Value t289639[] = {Value((6.6 + (i_117561 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4797), Value(0.0)}; invoke(t289638, NM(158), SITE(194514), t289639, uint32_t(6)); }); });
} }
return undefined;
}
// dawn 184125
Value w22343(const Call& c) { (void)c;      
return f6613(0.0);
}
// speck2 184405
Value w22379(const Call& c) { Globals& G = *now_; (void)c;     Value p_117963 = c[0]; Value w_117964 = c[1]; Value h4_117965 = c[2]; Value base11_117966 = c[3]; 
(void)({ const Value t290950 = p_117963; ({ const Value t290951[] = {Value((-0.1)), Value((-0.2)), add(w_117964, Value(0.2)), add(h4_117965, Value(0.4)), base11_117966, Value(0.0)}; invoke(t290950, NM(158), SITE(195100), t290951, uint32_t(6)); }); });
{ double i_117967 = 0.0;
for (; (i_117967 < 420.0); (i_117967 = (i_117967 + 1.0))) {
(void)({ const Value t290953 = p_117963; ({ const Value t290954[] = {Value((num(({ const Value t290955[] = {Value(1.0), Value(i_117967)}; call(G.hash_264, undefined, t290955, uint32_t(2)); })) * num(w_117964))), Value((num(({ const Value t290956[] = {Value(2.0), Value(i_117967)}; call(G.hash_264, undefined, t290956, uint32_t(2)); })) * num(h4_117965))), Value((0.006 * num(w_117964))), Value((0.004 * num(w_117964))), (truthy(Jmod(i_117967, 2.0)) ? TX(18213) : TX(18387)), Value(0.0)}; invoke(t290953, NM(158), SITE(195101), t290954, uint32_t(6)); }); });
} }
return undefined;
}
// clockhand 184456
Value w22391(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118009 = c[0]; 
return ({ const Value t291047[] = {Value(0.86), Value(0.0), Value(function(w22392, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_118009, NM(1090), SITE(195143)), TX(9)) ? listed({listed({Value(1.0), TX(4674), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4678), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4678), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4678), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4678), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4678), Value((-8.0)), Value(0.5)})})), Value(function(w22393, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291047, uint32_t(4)); });
}
// function 184779
Value w22465(const Call& c) { Globals& G = *now_; (void)c;     Value p_118245 = c[0]; Value w_118246 = c[1]; Value h4_118247 = c[2]; 
(void)({ const Value t291611[] = {p_118245, w_118246, h4_118247, made(SHAPE(3108), {Value(0.5), Value(0.0)})}; call(G.FAR13_6370, undefined, t291611, uint32_t(4)); });
(void)({ const Value t291612 = p_118245; ({ const Value t291613[] = {Value((-0.1)), Value((num(h4_118247) * 0.06)), add(w_118246, Value(0.2)), Value((num(h4_118247) * 0.9)), TX(4419), Value(0.0)}; invoke(t291612, NM(158), SITE(195398), t291613, uint32_t(6)); }); });
(void)({ const Value t291614 = p_118245; ({ const Value t291615[] = {Value(0.1), Value((num(h4_118247) * 0.3)), Value(1.85), Value((num(h4_118247) * 0.6)), ({ const Value t291616 = p_118245; ({ const Value t291617[] = {Value(0.0), Value((num(h4_118247) * 0.3)), Value(0.0), Value((num(h4_118247) * 0.9)), listed({Value(0.0), TX(18276)}), listed({Value(0.4), TX(18508)}), listed({Value(1.0), TX(18278)})}; invoke(t291616, NM(266), SITE(195399), t291617, uint32_t(7)); }); }), Value(0.0)}; invoke(t291614, NM(158), SITE(195400), t291615, uint32_t(6)); }); });
(void)({ const Value t291618 = p_118245; ({ const Value t291619[] = {Value(0.92), Value((num(h4_118247) * 0.2)), Value(0.06), Value((num(h4_118247) * 0.74)), TX(449), Value(0.0)}; invoke(t291618, NM(158), SITE(195401), t291619, uint32_t(6)); }); });
return undefined;
}
// over 184928
Value w22500(const Call& c) { (void)c;     Value p_118349 = c[0]; Value t_118350 = c[1]; Value q3_118351 = c[2]; 
(void)({ const Value t291854 = p_118349; ({ const Value t291855[] = {Value(0.96), Value((num(get(q3_118351, NM(221), SITE(195523))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t291854, NM(240), SITE(195524), t291855, uint32_t(5)); }); });
return undefined;
}
// say 185278
Value w22570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118559 = c[0]; Value s2_118560 = c[1]; 
(void)({ const double t292372 = 0.0; set(self, NM(1992), Value(t292372), SITE(195794)); t292372; });
(void)({ const bool t292373 = true; set(self, NM(1354), Value(t292373), SITE(195795)); t292373; });
(void)({ const Value t292374 = who3_118559; set(self, NM(731), t292374, SITE(195796)); t292374; });
(void)({ const Value t292375 = get(self, NM(153), SITE(195797)); set(self, NM(131), t292375, SITE(195798)); t292375; });
(void)({ const Value t292376 = add(get(self, NM(153), SITE(195799)), s2_118560); set(self, NM(1042), t292376, SITE(195800)); t292376; });
if (truthy(({ const Value t292378 = who3_118559; !truthy(t292378) ? t292378 : Value(({ Value t292377 = element(get(self, NM(495), SITE(195801)), who3_118559); equal(t292377, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t292380 = get(self, NM(495), SITE(195803)); ({ const Value t292379 = get(self, NM(153), SITE(195802)); put(t292380, who3_118559, t292379); t292379; }); });
}
if ((!truthy(who3_118559) && ({ Value t292381 = get(get(self, NM(495), SITE(195804)), NM(2174), SITE(195805)); !equal(t292381, ({ 0.0; undefined; })); }))) {
(void)({ const Value t292383 = self; Value t292382 = get(t292383, NM(2298), SITE(195806)); if (t292382.none()) { t292382 = get(self, NM(153), SITE(195808)); set(t292383, NM(2298), t292382, SITE(195807)); } t292382; });
}
return undefined;
}
// function 185336
Value w22579(const Call& c) { Globals& G = *now_; (void)c;   const Value o_118576 = c.fn->held_()[0];  Value c2_118588 = c[0]; Value k_118589 = c[1]; 
const Value t292448 = listOf((truthy(lengthOf(get(o_118576, NM(642), SITE(195864)), SITE(195865))) ? get(o_118576, NM(642), SITE(195863)) : listed({Value(0.03), Value(1.6)}))); Value hx7_118590 = element(t292448, 0.0); Value hy2_118591 = element(t292448, 1.0); double X_118592 = ({ double t292450 = (num(hx7_118590) * num(k_118589)); (t292450 * num(({ const Value t292449 = get(o_118576, NM(145), SITE(195866)); truthy(t292449) ? t292449 : Value(1.0); }))); }); double Y_118593 = ((-num(hy2_118591)) * num(k_118589));
(void)({ const Value t292451 = TX(699); set(c2_118588, NM(27), t292451, SITE(195867)); t292451; });
(void)({ const Value t292452 = G.INK22_6318; set(c2_118588, NM(179), t292452, SITE(195868)); t292452; });
(void)({ const double t292453 = Jmax(1.0, (0.012 * num(k_118589))); set(c2_118588, NM(183), Value(t292453), SITE(195869)); t292453; });
(void)({ const Value t292454 = c2_118588; invoke(t292454, NM(180), SITE(195870), nullptr, uint32_t(0)); });
(void)({ const Value t292455 = c2_118588; ({ const Value t292456[] = {Value(X_118592), Value(Y_118593), Value((0.155 * num(k_118589))), Value(0.0), G.TAU87_6317}; invoke(t292455, NM(196), SITE(195871), t292456, uint32_t(5)); }); });
(void)({ const Value t292457 = c2_118588; invoke(t292457, NM(182), SITE(195872), nullptr, uint32_t(0)); });
(void)({ const Value t292458 = c2_118588; invoke(t292458, NM(184), SITE(195873), nullptr, uint32_t(0)); });
(void)({ const Value t292459 = TX(5813); set(c2_118588, NM(27), t292459, SITE(195874)); t292459; });
(void)({ const Value t292460 = c2_118588; invoke(t292460, NM(180), SITE(195875), nullptr, uint32_t(0)); });
(void)({ const Value t292461 = c2_118588; ({ const Value t292462[] = {Value((X_118592 + ((equal(get(o_118576, NM(145), SITE(195876)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_118589)))), Value((Y_118593 - (0.05 * num(k_118589)))), Value((0.14 * num(k_118589))), Value((0.085 * num(k_118589))), Value((0.02 * num(k_118589)))}; invoke(t292461, NM(1613), SITE(195877), t292462, uint32_t(5)); }); });
(void)({ const Value t292463 = c2_118588; invoke(t292463, NM(182), SITE(195878), nullptr, uint32_t(0)); });
return undefined;
}
// keys 185564
Value w22606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_118666 = get(self, NM(203), SITE(196225)); Value f3_118667 = get(self, NM(209), SITE(196226)); Value more8_118668 = lengthOf(get(self, NM(276), SITE(196227)), SITE(196228));
(void)({ const Value t292787 = get(f3_118667, NM(18), SITE(196229)); ({ const Value t292788[] = {TX(18630), Value(((!truthy(more8_118668) && !truthy(get(self, NM(2196), SITE(196230)))) && less(({ const Value t292792 = ({ Value t292790; t292790 = lengthOf(({ const Value t292791 = get(self, NM(556), SITE(196231)); if (t292791.none()) goto L292789; get(t292791, NM(2127), SITE(196232)); }), SITE(196233)); L292789: t292790; }); truthy(t292792) ? t292792 : Value(0.0); }), Value(2.0), 1)))}; invoke(t292787, NM(19), SITE(196234), t292788, uint32_t(2)); }); });
if (truthy(more8_118668)) {
{
if (!equal(get(get(f3_118667, NM(80), SITE(196235)), NM(4335), SITE(196236)), TX(18631))) {
(void)({ const Value t292793 = glue({TX(18632), get(self, NM(50), SITE(196237)), TX(18633)}); set(f3_118667, NM(83), t292793, SITE(196238)); t292793; });
}
(void)({ const Value t292794 = TX(18631); set(get(f3_118667, NM(80), SITE(196239)), NM(4335), t292794, SITE(196240)); t292794; });
return undefined;
}
}
(void)({ const Value t292795 = TX(2); set(get(f3_118667, NM(80), SITE(196241)), NM(4335), t292795, SITE(196242)); t292795; });
(void)({ const Value t292797 = ({ const Value t292796 = global(NM(585), SITE(196243)); invoke(t292796, NM(586), SITE(196244), nullptr, uint32_t(0)); }); set(self, NM(2137), t292797, SITE(196245)); t292797; });
if (truthy(get(self, NM(2196), SITE(196246)))) {
(void)({ const Value t292798 = TX(18634); set(f3_118667, NM(83), t292798, SITE(196247)); t292798; });
} else {
(void)({ const Value t292804 = glue({(truthy(get(get(self, NM(556), SITE(196250)), NM(39), SITE(196251))) ? glue({TX(2834), ({ const Value t292799[] = {get(get(self, NM(556), SITE(196248)), NM(39), SITE(196249))}; call(h4_118666, undefined, t292799, uint32_t(1)); }), TX(2776)}) : TX(2)), TX(14815), ({ const Value t292802 = ({ const Value t292800 = get(get(self, NM(556), SITE(196252)), NM(2127), SITE(196253)); ({ const Value t292801[] = {Value(function(w22607, "", 1, {h4_118666}, 2))}; invoke(t292800, NM(16), SITE(196254), t292801, uint32_t(1)); }); }); ({ const Value t292803[] = {TX(2)}; invoke(t292802, NM(17), SITE(196255), t292803, uint32_t(1)); }); }), TX(2821)}); set(f3_118667, NM(83), t292804, SITE(196256)); t292804; });
}
(void)({ Value t292806 = get(self, NM(2286), SITE(196259)); ({ const Value t292805 = get(get(self, NM(2286), SITE(196257)), NM(4343), SITE(196258)); set(t292806, NM(2543), t292805, SITE(196260)); t292805; }); });
(void)({ const Value t292807 = self; invoke(t292807, NM(2693), SITE(196261), nullptr, uint32_t(0)); });
return undefined;
}
// way4 185715
double f22637(double k_118748, Value q2_118731) { 
return (Jround((num(({ const Value t293020 = get(q2_118731, NM(1460), SITE(196476)); ({ const Value t293021[] = {Value(function(w22638, "", 3, {Value(k_118748), q2_118731}, 2)), Value(0.0)}; invoke(t293020, NM(429), SITE(196477), t293021, uint32_t(2)); }); })) / 10.0)) * 10.0);
}
// ridge8 185803
Value w22662(const Call& c) { Globals& G = *now_; (void)c;     Value p_118828 = c[0]; Value w_118829 = c[1]; Value y_118830 = c[2]; Value hi_118831 = c[3]; Value c2_118832 = c[4]; Value seed2_118833 = c[5]; Value t293255 = c[6]; if (t293255.undef()) t293255 = Value(8.0); Value n3_118834 = t293255; Value t293256 = c[7]; if (t293256.undef()) t293256 = Value(0.0); Value flat12_118835 = t293256; 
Value l_118836 = listed({listed({Value((-0.2)), Value((num(y_118830) - 0.4))})});
{ double i_118837 = 0.0;
for (; less(Value(i_118837), n3_118834, 2); (i_118837 = (i_118837 + 1.0))) {
{
Value v_118838 = add(y_118830, Value((num(hi_118831) * (0.35 + (0.65 * num(({ const Value t293258[] = {seed2_118833, Value(i_118837)}; call(G.hash_264, undefined, t293258, uint32_t(2)); }))))))); double a2_118839 = (({ double t293259 = (i_118837 / num(n3_118834)); (t293259 * num(add(w_118829, Value(0.4)))); }) - 0.2);
if (truthy(flat12_118835)) {
(void)({ const Value t293260 = l_118836; ({ const Value t293261[] = {listed({Value((a2_118839 - ((num(w_118829) / num(n3_118834)) * 0.28))), v_118838}), listed({Value((a2_118839 + ((num(w_118829) / num(n3_118834)) * 0.28))), v_118838})}; invoke(t293260, NM(2), SITE(196717), t293261, uint32_t(2)); }); });
} else {
(void)({ const Value t293262 = l_118836; ({ const Value t293263[] = {listed({Value(a2_118839), v_118838})}; invoke(t293262, NM(2), SITE(196718), t293263, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t293264 = l_118836; ({ const Value t293265[] = {listed({add(w_118829, Value(0.2)), Value((num(y_118830) - 0.4))})}; invoke(t293264, NM(2), SITE(196719), t293265, uint32_t(1)); }); });
(void)({ const Value t293266 = p_118828; ({ const Value t293267[] = {l_118836, c2_118832, Value(0.0)}; invoke(t293266, NM(254), SITE(196720), t293267, uint32_t(3)); }); });
return undefined;
}
// function 185919
Value w22676(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118926 = c.fn->held_()[0];  Value p2_118927 = c[0]; 
(void)({ const Value t293423 = p2_118927; ({ const Value t293424[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.35), Value(0.36)}), listed({Value((-1.35)), Value(0.36)})}), TX(18770), TX(18771), Value(0.014)}; invoke(t293423, NM(254), SITE(196781), t293424, uint32_t(4)); }); });
(void)({ const Value t293425 = p2_118927; ({ const Value t293426[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.22), Value(0.2)}), listed({Value((-1.28)), Value(0.2)})}), TX(4961), Value(0.0)}; invoke(t293425, NM(254), SITE(196782), t293426, uint32_t(3)); }); });
(void)({ const Value t293427 = p2_118927; ({ const Value t293428[] = {Value((-0.9)), Value(0.36), Value(1.5), Value(0.34), TX(18772), TX(18771), Value(0.012)}; invoke(t293427, NM(158), SITE(196783), t293428, uint32_t(7)); }); });
{ double i_118928 = 0.0;
for (; (i_118928 < 6.0); (i_118928 = (i_118928 + 1.0))) {
(void)({ const Value t293430 = p2_118927; ({ const Value t293431[] = {Value(((-0.8) + (i_118928 * 0.23))), Value(0.46), Value(0.14), Value(0.13), TX(18112), Value(0.0)}; invoke(t293430, NM(158), SITE(196784), t293431, uint32_t(6)); }); });
} }
(void)({ const Value t293432 = p2_118927; ({ const Value t293433[] = {Value(0.1), Value(0.7), Value(0.46), Value(0.28), TX(18770), TX(18771), Value(0.012)}; invoke(t293432, NM(158), SITE(196785), t293433, uint32_t(7)); }); });
(void)({ const Value t293434 = p2_118927; ({ const Value t293435[] = {Value(0.34), Value(0.78), Value(0.18), Value(0.12), TX(18112), Value(0.0)}; invoke(t293434, NM(158), SITE(196786), t293435, uint32_t(6)); }); });
(void)({ const Value t293436 = p2_118927; ({ const Value t293437[] = {Value((-0.5)), Value(0.7), Value(0.2), Value(0.34), TX(18773), TX(18771), Value(0.012)}; invoke(t293436, NM(158), SITE(196787), t293437, uint32_t(7)); }); });
(void)({ const Value t293438 = p2_118927; ({ const Value t293439[] = {listed({listed({Value((-0.1)), Value(0.7)}), listed({Value((-0.1)), Value(1.3)})}), TX(1747), Value(0.02)}; invoke(t293438, NM(204), SITE(196788), t293439, uint32_t(3)); }); });
(void)({ const Value t293440 = p2_118927; ({ const Value t293441[] = {listed({listed({Value((-0.1)), Value(1.3)}), listed({Value((-0.42)), Value((1.24 + (0.03 * num(({ const Value t293442[] = {Value((num(t_118926) * 4.0))}; call(G.sin12_6404, undefined, t293442, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(1.12)})}), TX(18757), Value(0.0)}; invoke(t293440, NM(254), SITE(196789), t293441, uint32_t(3)); }); });
return undefined;
}
// lands 186634
Value w22817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_119288 = get(G.Runs_5731, NM(586), SITE(197301));
if (truthy(r_119288)) {
(void)({ const Value t294347[] = {get(r_119288, NM(1073), SITE(197302)), get(r_119288, NM(79), SITE(197303))}; call(G.useLands_5625, undefined, t294347, uint32_t(2)); });
}
return undefined;
}
// evening 187047
Value w22896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t295075 = std::floor((chance() * 1000000000.0)); set(self, NM(137), Value(t295075), SITE(198133)); t295075; });
Value u_119453 = ({ const Value t295076 = self; ({ const Value t295077[] = {TX(3308)}; invoke(t295076, NM(3903), SITE(198134), t295077, uint32_t(1)); }); }); Value l_119454 = get(({ const Value t295078 = self; ({ const Value t295079[] = {TX(3306)}; invoke(t295078, NM(3903), SITE(198135), t295079, uint32_t(1)); }); }), NM(1274), SITE(198136)); Value signed2_119455 = get(({ const Value t295080 = self; ({ const Value t295081[] = {TX(3307)}; invoke(t295080, NM(3903), SITE(198137), t295081, uint32_t(1)); }); }), NM(1274), SITE(198138)); Value own9_119457 = element(get(u_119453, NM(1503), SITE(198139)), 0.0); Value quick2_119458 = ({ Value t295083; t295083 = ({ const Value t295086 = ({ const Value t295084 = signed2_119455; ({ const Value t295085[] = {Value(function(w22898, "", 1, {}, 2))}; invoke(t295084, NM(381), SITE(198140), t295085, uint32_t(1)); }); }); if (t295086.none()) goto L295082; get(t295086, NM(1099), SITE(198141)); }); L295082: t295083; }); Value all6_119459 = ({ const Value t295087 = get(get(self, NM(3778), SITE(198142)), NM(300), SITE(198143)); truthy(t295087) ? t295087 : get(get(self, NM(3778), SITE(198144)), NM(1503), SITE(198145)); });
(void)({ const Value t295088 = get(self, NM(4350), SITE(198146)); ({ const Value t295089[] = {made(SHAPE(3175), {G.STARTS_5528, ({ Obj* t295090 = object(2); copyInto(t295090, f22897(own9_119457)); t295090->put(NM(2463), f5722(u_119453, own9_119457)); Value{t295090}; }), ({ const Value t295091 = l_119454; ({ const Value t295092[] = {Value(function(w22899, "", 1, {}, 2))}; invoke(t295091, NM(16), SITE(198147), t295092, uint32_t(1)); }); }), (truthy(quick2_119458) ? f22897(quick2_119458) : made(SHAPE(1169), {Value(9.0), Value(0.0)})), Value(function(w22900, "info", 1, {all6_119459}, 2))})}; invoke(t295088, NM(486), SITE(198148), t295089, uint32_t(1)); }); });
return undefined;
}
// function 187049
Value w22898(const Call& c) { (void)c;     Value q2_119461 = c[0]; 
return Value(equal(get(get(q2_119461, NM(1099), SITE(198150)), NM(141), SITE(198151)), Value(9.0)));
}
// track2 187451
Value w23033(const Call& c) { Globals& G = *now_; (void)c;     Value i_119739 = c[0]; 
Value c2_119740 = element(G.cars5_6484, i_119739); Value d_119741 = ({ Value t296035 = get(c2_119740, NM(1431), SITE(199071)); element(t296035, get(G.S36_6506, NM(1431), SITE(199072))); });
Value finish2_119742 = ({ const Value t296041 = ({ Value t296037; t296037 = ({ const Value t296039 = ({ const Value t296038 = get(G.S36_6506, NM(440), SITE(199073)); if (t296038.none()) goto L296036; get(t296038, NM(362), SITE(199074)); }); if (t296039.none()) goto L296036; get(t296039, NM(1808), SITE(199075)); }); L296036: t296037; }); !t296041.none() ? t296041 : get(({ Value t296040 = G.DIST2_24; element(t296040, get(G.S36_6506, NM(1431), SITE(199076))); }), NM(265), SITE(199077)); });
return made(SHAPE(3186), {finish2_119742, Value((num(({ double t296061 = ({ double t296059 = ({ Value t296056 = ({ const Value t296042 = global(NM(14), SITE(199078)); ({ Arr* t296043 = array(2); t296043->push(get(d_119741, NM(1991), SITE(199079))); spread(t296043, (truthy(({ const Value t296050 = ({ Value t296047; t296047 = ({ const Value t296049 = ({ const Value t296048 = get(G.S36_6506, NM(440), SITE(199088)); if (t296048.none()) goto L296046; get(t296048, NM(362), SITE(199089)); }); if (t296049.none()) goto L296046; get(t296049, NM(2155), SITE(199090)); }); L296046: t296047; }); !truthy(t296050) ? t296050 : get(get(G.S36_6506, NM(440), SITE(199091)), NM(1099), SITE(199092)); })) ? ({ const Value t296044 = listed({get(get(get(G.S36_6506, NM(440), SITE(199080)), NM(1099), SITE(199081)), NM(141), SITE(199082)), get(get(get(get(G.S36_6506, NM(440), SITE(199083)), NM(362), SITE(199084)), NM(2155), SITE(199085)), NM(141), SITE(199086))}); ({ const Value t296045[] = {Value(function(w23034, "", 1, {}, 2))}; invoke(t296044, NM(16), SITE(199087), t296045, uint32_t(1)); }); }) : Value(array()))); const Value t296043r = invoke(t296042, NM(251), SITE(199093), t296043->a, uint32_t(t296043->n)); keep(t296043); t296043r; }); }); (num(t296056) * num(({ const Value t296055 = ({ const bool t296054 = equal(get(G.S36_6506, NM(1183), SITE(199094)), TX(39)); !t296054 ? Value(t296054) : ({ Value t296052; t296052 = get(({ const Value t296053 = G.place8_6509; if (t296053.none()) goto L296051; get(t296053, NM(392), SITE(199095)); }), NM(430), SITE(199096)); L296051: t296052; }); }); truthy(t296055) ? t296055 : Value(1.0); }))); }); (t296059 * num(({ const Value t296058 = ({ const bool t296057 = equal(get(G.S36_6506, NM(1183), SITE(199097)), TX(39)); !t296057 ? Value(t296057) : get(G.S36_6506, NM(430), SITE(199098)); }); truthy(t296058) ? t296058 : Value(1.0); }))); }); add(Value(t296061), get(({ Value t296060 = G.DIST2_24; element(t296060, get(G.S36_6506, NM(1431), SITE(199099))); }), NM(265), SITE(199100))); })) - num(finish2_119742))), get(d_119741, NM(1989), SITE(199101)), get(d_119741, NM(1990), SITE(199102)), get(d_119741, NM(1394), SITE(199103)), get(c2_119740, NM(2572), SITE(199104)), get(c2_119740, NM(4372), SITE(199105)), get(c2_119740, NM(2581), SITE(199106))});
}
// rein 188131
Value w23084(const Call& c) { Globals& G = *now_; (void)c;     Value t_119811 = c[0]; 
Value b_119812 = Value(0.0);
if (truthy(({ const Value t296483 = ({ const Value t296482 = ({ const bool t296475 = equal(get(G.S36_6506, NM(1183), SITE(199480)), TX(39)); !t296475 ? Value(t296475) : get(G.S36_6506, NM(362), SITE(199481)); }); !truthy(t296482) ? t296482 : ({ const Value t296476[] = {({ const Value t296481 = ({ Value t296478; t296478 = ({ const Value t296480 = ({ const Value t296479 = get(G.S36_6506, NM(440), SITE(199482)); if (t296479.none()) goto L296477; get(t296479, NM(362), SITE(199483)); }); if (t296480.none()) goto L296477; get(t296480, NM(465), SITE(199484)); }); L296477: t296478; }); !t296481.none() ? t296481 : get(G.S36_6506, NM(465), SITE(199485)); })}; call(G.stopsFor_4612, undefined, t296476, uint32_t(1)); }); }); !truthy(t296483) ? t296483 : Value(equal(get(t_119811, NM(1865), SITE(199486)), Value(3.0))); }))) {
{
double v_119813 = (num(get(t_119811, NM(1959), SITE(199487))) / 3.6); Value r_119814 = get(G.S36_6506, NM(362), SITE(199488)); double left_119815 = ({ Value t296485 = ({ Value t296484 = get(get(get(G.S36_6506, NM(1099), SITE(199489)), NM(1443), SITE(199490)), NM(1808), SITE(199491)); add(t296484, get(get(get(G.S36_6506, NM(1099), SITE(199492)), NM(1443), SITE(199493)), NM(1991), SITE(199494))); }); (num(t296485) - num(get(t_119811, NM(1864), SITE(199495)))); }); double more8_119816 = ({ Value t296491 = ({ const Value t296489 = ({ Value t296487; t296487 = get(({ const Value t296488 = G.place8_6509; if (t296488.none()) goto L296486; get(t296488, NM(392), SITE(199496)); }), NM(430), SITE(199497)); L296486: t296487; }); truthy(t296489) ? t296489 : Value(1.0); }); (num(t296491) * num(({ const Value t296490 = get(G.S36_6506, NM(430), SITE(199498)); truthy(t296490) ? t296490 : Value(1.0); }))); });
(void)({ const Value t296493 = r_119814; Value t296492 = get(t296493, NM(520), SITE(199499)); if (t296492.none()) { t296492 = made(SHAPE(3189), {({ const Value t296494 = global(NM(585), SITE(199501)); invoke(t296494, NM(586), SITE(199502), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t296495[] = {({ Value t296497 = get(({ Value t296496 = G.cars5_6484; element(t296496, get(G.S36_6506, NM(141), SITE(199503))); }), NM(1431), SITE(199504)); element(t296497, get(G.S36_6506, NM(1431), SITE(199505))); }), Value(less(get(get(get(G.S36_6506, NM(1099), SITE(199506)), NM(1443), SITE(199507)), NM(2572), SITE(199508)), Value(0.0), 1)), Value(more8_119816), Value(({ Value t296508 = ({ const Value t296503 = ({ Value t296499; t296499 = ({ const Value t296502 = ({ const Value t296501 = ({ const Value t296500 = get(G.S36_6506, NM(440), SITE(199509)); if (t296500.none()) goto L296498; get(t296500, NM(362), SITE(199510)); }); if (t296501.none()) goto L296498; get(t296501, NM(1099), SITE(199511)); }); if (t296502.none()) goto L296498; get(t296502, NM(496), SITE(199512)); }); L296498: t296499; }); !t296503.none() ? t296503 : Value(1.0); }); (num(t296508) * num(({ const Value t296507 = ({ Value t296505; t296505 = get(({ const Value t296506 = G.place8_6509; if (t296506.none()) goto L296504; get(t296506, NM(392), SITE(199513)); }), NM(620), SITE(199514)); L296504: t296505; }); truthy(t296507) ? t296507 : Value(1.0); }))); }))}; call(G.stopWay_4613, undefined, t296495, uint32_t(4)); })}); set(t296493, NM(520), t296492, SITE(199500)); } t296492; });
(void)({ Value t296511 = get(r_119814, NM(520), SITE(199518)); ({ const Value t296510 = ({ const Value t296509[] = {get(get(r_119814, NM(520), SITE(199515)), NM(209), SITE(199516)), get(G.S36_6506, NM(704), SITE(199517)), Value(more8_119816)}; call(G.footOf_4614, undefined, t296509, uint32_t(3)); }); set(t296511, NM(209), t296510, SITE(199519)); t296510; }); });
(void)(b_119812 = ({ const Value t296515 = G.reined_6554; truthy(t296515) ? t296515 : ({ const Value t296512[] = {Value(v_119813), Value(left_119815), Value((({ Value t296514 = ({ const Value t296513 = global(NM(585), SITE(199520)); invoke(t296513, NM(586), SITE(199521), nullptr, uint32_t(0)); }); (num(t296514) - num(get(get(r_119814, NM(520), SITE(199522)), NM(54), SITE(199523)))); }) / 1000.0)), get(get(r_119814, NM(520), SITE(199524)), NM(209), SITE(199525)), get(get(r_119814, NM(520), SITE(199526)), NM(111), SITE(199527))}; call(G.stopsItself_4615, undefined, t296512, uint32_t(5)); }); }));
if (truthy(({ const Value t296519 = ({ const Value t296518 = ({ const Value t296516 = b_119812; !truthy(t296516) ? t296516 : Value(equal(get(t_119811, NM(1882), SITE(199528)), Value(0.0))); }); !truthy(t296518) ? t296518 : Value(({ Value t296517 = get(t_119811, NM(1959), SITE(199529)); less(t296517, Value((num(get(get(get(G.S36_6506, NM(1099), SITE(199530)), NM(1443), SITE(199531)), NM(2572), SITE(199532))) * 0.98)), 0); })); }); !truthy(t296519) ? t296519 : Value(!truthy(get(r_119814, NM(3901), SITE(199533)))); }))) {
{
(void)({ const bool t296520 = true; set(r_119814, NM(3901), Value(t296520), SITE(199534)); t296520; });
(void)({ const Value t296521 = G.host4_6487; ({ const Value t296522[] = {TX(3328)}; invoke(t296521, NM(2494), SITE(199535), t296522, uint32_t(1)); }); });
}
}
}
}
if (({ Value t296523 = b_119812; !equal(t296523, G.reined_6554); })) {
{
(void)(G.reined_6554 = b_119812);
(void)call(G.pedals_6555, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 188435
Value w23118(const Call& c) { Globals& G = *now_; (void)c;     Value v_119868 = c[0]; 
if (truthy(call(G.pro_6585, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6589 = ((!truthy(v_119868) && less(get(get(G.host4_6487, NM(586), SITE(199772)), NM(38), SITE(199773)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6593, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 188802
Value w23189(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_6791, undefined, nullptr, uint32_t(0));
}
// showBuild 188857
Value w23206(const Call& c) { Globals& G = *now_; (void)c;     Value dt_119925 = c[0]; 
Value q2_119926 = ((equal(get(G.S36_6506, NM(348), SITE(200087)), TX(3025)) && equal(get(G.S36_6506, NM(1183), SITE(200088)), TX(3025))) ? ({ const Value t297094 = G.tour_6800; invoke(t297094, NM(1694), SITE(200083), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_6506, NM(348), SITE(200085)), TX(39)) && equal(get(G.S36_6506, NM(1183), SITE(200086)), TX(39))) ? ({ const Value t297095 = G.strip5_6498; invoke(t297095, NM(1694), SITE(200084), nullptr, uint32_t(0)); }) : null)); Value r_119927 = ({ const Value t297096 = G.wait3_6681; ({ const Value t297097[] = {q2_119926, dt_119925}; invoke(t297096, NM(441), SITE(200089), t297097, uint32_t(2)); }); }); Value B13_119928 = G.build32_6682;
if (truthy(get(r_119927, NM(1832), SITE(200090)))) {
{
(void)({ const Value t297098 = G.wait3_6681; ({ const Value t297099[] = {TX(19249)}; invoke(t297098, NM(1135), SITE(200091), t297099, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t297103 = ({ Value t297101; t297101 = ({ const Value t297102 = q2_119926; if (t297102.none()) goto L297100; get(t297102, NM(2808), SITE(200092)); }); L297100: t297101; }); truthy(t297103) ? t297103 : get(r_119927, NM(1832), SITE(200093)); }))) {
{
if (({ Value t297107 = ({ Value t297105; t297105 = ({ const Value t297106 = q2_119926; if (t297106.none()) goto L297104; get(t297106, NM(2808), SITE(200094)); }); L297104: t297105; }); equal(t297107, G.CANNOT_251); })) {
{
(void)({ const Value t297108 = G.tour_6800; ({ const Value t297109[] = {Value(false)}; invoke(t297108, NM(1052), SITE(200095), t297109, uint32_t(1)); }); });
(void)({ const Value t297110 = TX(2); set(G.tour_6800, NM(3772), t297110, SITE(200096)); t297110; });
}
} else {
(void)({ const Value t297111 = G.tour_6800; ({ const Value t297112[] = {({ const Value t297116 = ({ Value t297114; t297114 = ({ const Value t297115 = q2_119926; if (t297115.none()) goto L297113; get(t297115, NM(2808), SITE(200097)); }); L297113: t297114; }); truthy(t297116) ? t297116 : glue({TX(19250), Value(Jround((100.0 * num(get(r_119927, NM(164), SITE(200098)))))), TX(19251), get(r_119927, NM(39), SITE(200099))}); })}; invoke(t297111, NM(4383), SITE(200100), t297112, uint32_t(1)); }); });
}
(void)f6687();
}
}
Value k_119929 = (truthy(get(r_119927, NM(1094), SITE(200103))) ? add(({ const Value t297117 = Value((num(get(r_119927, NM(164), SITE(200101))) * 100.0)); ({ const Value t297118[] = {Value(1.0)}; invoke(t297117, NM(195), SITE(200102), t297118, uint32_t(1)); }); }), TX(5074)) : TX(2)); Value cls_119930 = (truthy(get(r_119927, NM(594), SITE(200105))) ? (truthy(get(r_119927, NM(2808), SITE(200104))) ? TX(19252) : TX(670)) : TX(2));
if (truthy(({ const bool t297120 = ({ Value t297119 = get(B13_119928, NM(39), SITE(200106)); !equal(t297119, get(r_119927, NM(39), SITE(200107))); }); !t297120 ? Value(t297120) : get(r_119927, NM(39), SITE(200108)); }))) {
(void)({ Value t297123 = get(get(B13_119928, NM(350), SITE(200111)), NM(3796), SITE(200112)); ({ const Value t297122 = ({ const Value t297121 = get(r_119927, NM(39), SITE(200109)); set(B13_119928, NM(39), t297121, SITE(200110)); t297121; }); set(t297123, NM(84), t297122, SITE(200113)); t297122; }); });
}
if (!equal(get(B13_119928, NM(164), SITE(200114)), k_119929)) {
{
(void)({ const Value t297124 = k_119929; set(B13_119928, NM(164), t297124, SITE(200115)); t297124; });
if (truthy(k_119929)) {
(void)({ const Value t297125 = get(get(B13_119928, NM(350), SITE(200116)), NM(22), SITE(200117)); ({ const Value t297126[] = {TX(19253), k_119929}; invoke(t297125, NM(23), SITE(200118), t297126, uint32_t(2)); }); });
}
for (Walk t297127(listed({TX(5135), TX(5136)})); t297127.next();) { Value e_119931 = t297127.now();
{
Value b_119932 = ({ const Value t297128[] = {e_119931}; call(G.__6479, undefined, t297128, uint32_t(1)); });
if (truthy(k_119929)) {
{
(void)({ const double t297129 = 1.0; set(get(b_119932, NM(80), SITE(200119)), NM(775), Value(t297129), SITE(200120)); t297129; });
(void)({ const Value t297130 = get(b_119932, NM(22), SITE(200121)); ({ const Value t297131[] = {TX(19253), k_119929}; invoke(t297130, NM(23), SITE(200122), t297131, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_119932, NM(80), SITE(200123)), NM(775));
}
}
}
}
}
if (!equal(get(B13_119928, NM(2258), SITE(200124)), cls_119930)) {
{
(void)({ Value t297134 = get(B13_119928, NM(350), SITE(200126)); ({ const Value t297133 = ({ const Value t297132 = cls_119930; set(B13_119928, NM(2258), t297132, SITE(200125)); t297132; }); set(t297134, NM(2522), t297133, SITE(200127)); t297133; }); });
(void)({ const Value t297135 = get(G.body2_6480, NM(18), SITE(200128)); ({ const Value t297136[] = {TX(19254), Value(!!truthy(cls_119930))}; invoke(t297135, NM(19), SITE(200129), t297136, uint32_t(2)); }); });
}
}
if (truthy(cls_119930)) {
{
(void)({ const Value t297137[] = {get(B13_119928, NM(350), SITE(200130))}; call(G.atLine_6679, undefined, t297137, uint32_t(1)); });
Value c2_119933 = (equal(get(G.S36_6506, NM(348), SITE(200132)), TX(3025)) ? get(G.tour_6800, NM(1024), SITE(200131)) : null);
if ((less(({ Value t297139; t297139 = ({ const Value t297140 = c2_119933; if (t297140.none()) goto L297138; get(t297140, NM(164), SITE(200133)); }); L297138: t297139; }), Value(0.5), 1) && !truthy(get(r_119927, NM(2808), SITE(200134))))) {
{
Value b_119934 = ({ const Value t297142 = ({ const Value t297141[] = {TX(5087)}; call(G.__6479, undefined, t297141, uint32_t(1)); }); invoke(t297142, NM(11), SITE(200135), nullptr, uint32_t(0)); });
(void)({ Value t297145 = get(get(B13_119928, NM(350), SITE(200138)), NM(22), SITE(200139)); ({ const Value t297144 = add(Value(Jround(num(({ Value t297143 = get(b_119934, NM(12), SITE(200136)); add(t297143, Value((num(get(b_119934, NM(29), SITE(200137))) / 2.0))); })))), TX(8)); set(t297145, NM(12), t297144, SITE(200140)); t297144; }); });
(void)({ const Value t297146 = TX(396); set(get(get(B13_119928, NM(350), SITE(200141)), NM(22), SITE(200142)), NM(2022), t297146, SITE(200143)); t297146; });
(void)({ Value t297149 = get(get(B13_119928, NM(350), SITE(200146)), NM(22), SITE(200147)); ({ const Value t297148 = add(Value(Jround(num(({ Value t297147 = get(b_119934, NM(13), SITE(200144)); add(t297147, get(c2_119933, NM(433), SITE(200145))); })))), TX(8)); set(t297149, NM(13), t297148, SITE(200148)); t297148; }); });
}
}
}
}
return undefined;
}
// function 189024
Value w23223(const Call& c) { Globals& G = *now_; (void)c;     Value e_119947 = c[0]; 
if (!equal(get(G.S36_6506, NM(348), SITE(200214)), TX(3025))) {
(void)f23220(e_119947);
}
return undefined;
}
// function 189180
Value w23252(const Call& c) { (void)c;     Value x_119992 = c[0]; 
return glue({TX(14349), x_119992, TX(2821)});
}
// function 189438
Value w23364(const Call& c) { Globals& G = *now_; (void)c;     Value k_120162 = c[0]; 
return ({ const Value t297969 = ({ const Value t297966 = G.SKYSET_6780; ({ const Value t297967[] = {k_120162}; invoke(t297966, NM(306), SITE(200830), t297967, uint32_t(1)); }); }); truthy(t297969) ? t297969 : Value(({ Value t297968 = element(get(G.tour_6800, NM(200), SITE(200831)), k_120162); equal(t297968, element(G.TOUR_5256, k_120162)); })); });
}
// function 189781
Value w23406(const Call& c) { (void)c;     Value e_120211 = c[0]; 
if (equal(get(get(e_120211, NM(3799), SITE(201170)), NM(50), SITE(201171)), TX(19708))) {
(void)({ const Value t298388 = TX(2); set(get(e_120211, NM(3799), SITE(201172)), NM(4395), t298388, SITE(201173)); t298388; });
}
return undefined;
}
// blip 190046
Value w23452(const Call& c) { Globals& G = *now_; (void)c;     Value on13_120243 = c[0]; 
return ({ const Value t298482 = G.runs4_6808; ({ const Value t298483[] = {on13_120243}; invoke(t298482, NM(4353), SITE(201290), t298483, uint32_t(1)); }); });
}
// function 190338
Value w23518(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120312 = c[0]; 
(void)(G.byPad_6591 = q2_120312);
(void)call(G.foot7_6593, undefined, nullptr, uint32_t(0));
return undefined;
}
// onmessage 191483
static Sleeper g23617(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_120406 = c[0]; 
Value d_120407 = get(e_120406, NM(596), SITE(201897)); double id_120408 = (G.job2_6894 = (G.job2_6894 + 1.0)); Value rpm_120409 = ({ const Value t299154[] = {get(d_120407, NM(1992), SITE(201898)), get(d_120407, NM(1973), SITE(201899)), get(get(d_120407, NM(2309), SITE(201900)), NM(1974), SITE(201901))}; call(G.dynoGrid_23, undefined, t299154, uint32_t(3)); });
(void)({ const Value t299155[] = {get(d_120407, NM(141), SITE(201903)), get(get(d_120407, NM(2309), SITE(201904)), NM(2043), SITE(201905)), get(get(d_120407, NM(2309), SITE(201906)), NM(1974), SITE(201907))}; call(global(NM(4414), SITE(201902)), undefined, t299155, uint32_t(3)); });
Value out10_120410 = made(SHAPE(3214), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_120411 = 0.0;
for (; ({ double t299157 = k_120411; less(Value(t299157), lengthOf(rpm_120409, SITE(201908)), 0); }); (k_120411 = (k_120411 + 1.0))) {
{
Value p_120412 = ({ const Value t299158[] = {element(rpm_120409, k_120411), Value((truthy(k_120411) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4415), SITE(201909)), undefined, t299158, uint32_t(3)); });
(void)({ const Value t299159 = get(out10_120410, NM(0), SITE(201910)); ({ const Value t299160[] = {Value(Jround(num(element(rpm_120409, k_120411))))}; invoke(t299159, NM(2), SITE(201911), t299160, uint32_t(1)); }); });
(void)({ const Value t299161 = get(out10_120410, NM(1), SITE(201912)); ({ const Value t299162[] = {element(p_120412, 0.0)}; invoke(t299161, NM(2), SITE(201913), t299162, uint32_t(1)); }); });
(void)({ const Value t299163 = get(out10_120410, NM(2043), SITE(201914)); ({ const Value t299164[] = {element(p_120412, 1.0)}; invoke(t299163, NM(2), SITE(201915), t299164, uint32_t(1)); }); });
(void)({ const Value t299165 = get(out10_120410, NM(2488), SITE(201916)); ({ const Value t299166[] = {element(p_120412, 2.0)}; invoke(t299165, NM(2), SITE(201917), t299166, uint32_t(1)); }); });
(void)({ const Value t299167[] = {made(SHAPE(3215), {get(d_120407, NM(214), SITE(201919)), get(d_120407, NM(141), SITE(201920)), out10_120410, Value(({ double t299168 = k_120411; (t299168 == (num(lengthOf(rpm_120409, SITE(201921))) - 1.0)); }))})}; call(global(NM(2759), SITE(201918)), undefined, t299167, uint32_t(1)); });
(void)(co_await Wait{({ const Value t299169[] = {Value(function(w23618, "", 1, {}, 2))}; construct(global(NM(3168), SITE(201922)), t299169, uint32_t(1)); })});
if (!(id_120408 == G.job2_6894)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w23617(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23617(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)w31, "tunnelwall.js:21 function"},
{(const void*)w209, "germanyview.js:107 function"},
{(const void*)w220, "germanyview.js:120 function"},
{(const void*)f277, "window.js:9 ink2"},
{(const void*)w377, "road.js:143 function"},
{(const void*)f448, "road.js:53 headingAt"},
{(const void*)f477, "road.js:208 inside12"},
{(const void*)f500, "roadlean.js:21 ride2"},
{(const void*)f595, "carvents.js:44 vent2"},
{(const void*)w666, "carart.js:1300 function"},
{(const void*)f724, "carart.js:1446 metal_"},
{(const void*)w873, "figure.js:208 gascan"},
{(const void*)w960, "fauna.js:182 function"},
{(const void*)f974, "fauna.js:196 on13"},
{(const void*)f1032, "roadbeasts.js:64 person"}, {(const void*)w1032, "roadbeasts.js:64 person"},
{(const void*)w1059, "stationroom.js:15 function"},
{(const void*)w1131, "roadstop.js:45 function"},
{(const void*)w1196, "restplace.js:76 function"},
{(const void*)g1226, "stationlocal.js:61 function"}, {(const void*)w1226, "stationlocal.js:61 function"},
{(const void*)w1260, "stationlocal.js:81 function"},
{(const void*)w1281, "stationlocal.js:94 function"},
{(const void*)w1320, "stationlocal.js:123 function"},
{(const void*)w1330, "stationlocal.js:125 function"},
{(const void*)w1414, "stationwild.js:17 function"},
{(const void*)g1500, "stationwild.js:55 function"}, {(const void*)w1500, "stationwild.js:55 function"},
{(const void*)w1747, "stationmoon.js:30 function"},
{(const void*)f1774, "stationway.js:13 foot"},
{(const void*)f1834, "roadposts.js:10 lit8"},
{(const void*)f1967, "roadcut.js:40 blob3"},
{(const void*)f2026, "roadpaint.js:52 h4"},
{(const void*)f2058, "roadpaint.js:76 mid5"}, {(const void*)w2058, "roadpaint.js:76 mid5"},
{(const void*)f2099, "light.js:55 light2"},
{(const void*)w2100, "light.js:56 function"},
{(const void*)f2127, "lightview.js:9 mist"},
{(const void*)f2223, "gate.js:41 lie2"},
{(const void*)w2364, "roadview.js:508 function"},
{(const void*)f2394, "roadview.js:562 littles13"},
{(const void*)f2642, "roadview.js:837 flood2"},
{(const void*)f2703, "alpsland.js:81 h4"},
{(const void*)f2788, "nevadaland.js:59 r"},
{(const void*)w2824, "nevadaland.js:131 function"},
{(const void*)w2850, "nevadaland.js:174 function"},
{(const void*)f2862, "nevadacanyon.js:43 f3"},
{(const void*)w2876, "nevadacity.js:127 function"},
{(const void*)f2945, "africaview.js:87 door4"},
{(const void*)w2987, "stalls.js:37 sunshade"},
{(const void*)w2995, "stalls.js:51 function"},
{(const void*)f3101, "asiaplaces.js:50 stupas"},
{(const void*)f3104, "asiaplaces.js:52 r"}, {(const void*)w3104, "asiaplaces.js:52 r"},
{(const void*)w3124, "asiaplaces.js:89 function"},
{(const void*)w3148, "asiaplaces.js:139 function"},
{(const void*)w3308, "floridacity.js:38 function"},
{(const void*)f3393, "mooncity.js:79 r"},
{(const void*)f3471, "mooncity.js:151 rock3"},
{(const void*)f3496, "mooncity.js:188 farWall"},
{(const void*)f3578, "moonsky.js:87 r"},
{(const void*)f4009, "gorge.js:14 at18"},
{(const void*)w4018, "gorge.js:46 function"},
{(const void*)f4057, "bridges.js:19 rail4"},
{(const void*)w4109, "earth.js:72 function"},
{(const void*)f4174, "roofs.js:85 slab2"},
{(const void*)f4270, "borewall.js:55 free4"},
{(const void*)f4297, "mend.js:23 way4"},
{(const void*)f4348, "stop.js:86 parkedAt"},
{(const void*)w4392, "form3.js:102 function"},
{(const void*)w4416, "form3.js:147 function"},
{(const void*)f4553, "houses.js:56 U2"},
{(const void*)f4674, "meet.js:128 line10"},
{(const void*)f4758, "skin.js:10 at18"},
{(const void*)w4820, "solid.js:13 function"},
{(const void*)w4857, "solid.js:49 function"},
{(const void*)f4863, "solid.js:55 lid7"},
{(const void*)w4885, "solid.js:69 function"},
{(const void*)f4973, "solid.js:137 P15"},
{(const void*)w5065, "traffic.js:380 function"},
{(const void*)f5117, "moonview.js:32 put7"},
{(const void*)f5162, "room.js:84 inset"},
{(const void*)f5175, "fork.js:14 col"},
{(const void*)f5224, "order.js:10 fun"}, {(const void*)w5224, "order.js:10 fun"},
{(const void*)w5280, "stage.js:14 function"},
{(const void*)w5343, "realnames.js:20 real2"},
{(const void*)w5367, "builder.js:23 function"},
{(const void*)w5400, "builder.js:113 function"},
{(const void*)w5463, "builder.js:57 idle"},
{(const void*)w5601, "career.js:276 theirRun"},
{(const void*)w5666, "career.js:466 function"},
{(const void*)f5768, "career.js:889 winter2"},
{(const void*)w5786, "career.js:926 function"},
{(const void*)w6227, "shopshed.js:191 view"},
{(const void*)w6300, "shopshed.js:263 function"},
{(const void*)w6307, "shopshed.js:272 function"},
{(const void*)w6384, "shopacts.js:39 function"},
{(const void*)w6411, "shopacts.js:67 function"},
{(const void*)w6418, "shopacts.js:76 function"},
{(const void*)w6440, "shopacts.js:113 fx"},
{(const void*)f6613, "storyart.js:154 DAWN"},
{(const void*)w6777, "draw.js:8 clamp"},
{(const void*)w6862, "draw.js:225 glare"},
{(const void*)w6886, "draw.js:252 function"},
{(const void*)w7088, "dials2.js:327 live"},
{(const void*)w7126, "dials2.js:406 back"},
{(const void*)w7405, "dials.js:451 pos"},
{(const void*)w7443, "dials.js:561 ink"},
{(const void*)w7448, "dials.js:578 worn"},
{(const void*)w7456, "dials.js:593 function"},
{(const void*)w7495, "clocks.js:60 on"},
{(const void*)w7509, "clocks.js:121 on"},
{(const void*)w7633, "report.js:41 function"},
{(const void*)w7695, "motion.js:20 speedSet"},
{(const void*)w7740, "peoples.js:17 tukAt"},
{(const void*)w7749, "peoples.js:21 ec"},
{(const void*)w7772, "built.js:28 mirrored"},
{(const void*)w7774, "built.js:32 clear"},
{(const void*)f8199, "alpsview.js:85 rim4"},
{(const void*)w8231, "alpsview.js:146 sleigh"},
{(const void*)w8235, "alpsview.js:150 oldtimers"},
{(const void*)w8285, "germanysights.js:64 bigbridge"},
{(const void*)f8326, "germanysights.js:131 h4"},
{(const void*)w8423, "germanyland.js:169 move"},
{(const void*)w8521, "germanylittles.js:107 lanterns"},
{(const void*)w8639, "paint.js:69 function"},
{(const void*)w8721, "dusk.js:26 function"},
{(const void*)w8775, "carart.js:1313 function"},
{(const void*)w8777, "carart.js:1321 panes2"},
{(const void*)w8784, "carart.js:1325 mix4"},
{(const void*)w8829, "roadfine.js:45 function"},
{(const void*)w8879, "roadcars.js:139 function"},
{(const void*)w9021, "roadsolid.js:36 fresh"},
{(const void*)w9099, "roadhand.js:73 strip"},
{(const void*)w9121, "roadhand.js:132 home"},
{(const void*)w9240, "traffic.js:150 beasts"},
{(const void*)w9250, "traffic.js:221 function"},
{(const void*)w9357, "figure.js:100 bow"},
{(const void*)w9389, "figure.js:133 trundle"},
{(const void*)w9596, "stationkinds.js:47 function"},
{(const void*)f9668, "roadstop.js:134 at18"},
{(const void*)w9710, "stationlocal.js:9 function"},
{(const void*)w9768, "stationplays.js:20 wheel2"},
{(const void*)g9779, "stationplays.js:81 push"}, {(const void*)w9779, "stationplays.js:81 push"},
{(const void*)g9790, "stationplays.js:89 function"}, {(const void*)w9790, "stationplays.js:89 function"},
{(const void*)w9820, "stationplays.js:107 function"},
{(const void*)w9883, "stationlife.js:46 moved"},
{(const void*)w10086, "stationlife.js:263 crate"},
{(const void*)w10107, "stationlife.js:267 saucer"},
{(const void*)w10119, "roadsky.js:47 startle"},
{(const void*)w10194, "shopthings.js:1 boxstand"},
{(const void*)w10217, "shopthings.js:1 jack"},
{(const void*)w10240, "shopthings.js:1 wallfan"},
{(const void*)w10255, "roadage.js:53 function"},
{(const void*)w10596, "wild.js:136 function"},
{(const void*)f10610, "wild.js:152 shape12"},
{(const void*)f10673, "weatherview.js:180 dot4"},
{(const void*)w10718, "shopthings.js:81 gearbox"},
{(const void*)w10719, "shopthings.js:85 clutch"},
{(const void*)w10737, "shopthings.js:104 mug"},
{(const void*)w10813, "shopwrecks.js:83 plan"},
{(const void*)w10889, "roadpaint.js:13 piece"},
{(const void*)w10929, "light.js:193 squeeze"},
{(const void*)w11037, "sites.js:137 odds"},
{(const void*)f11171, "roadview.js:149 arm3"},
{(const void*)w11225, "alpssights.js:46 cograil"},
{(const void*)w11239, "alpssights.js:69 newhut"},
{(const void*)w11425, "alpslittles.js:45 wrestling"},
{(const void*)w11430, "alpslittles.js:51 milkbench"},
{(const void*)w11451, "alps.js:4 warm7"},
{(const void*)w11641, "nevadaview.js:344 room"},
{(const void*)w11678, "nevadaland.js:30 utah"},
{(const void*)w11777, "nevadasights.js:6 day6"},
{(const void*)w11793, "nevadasights.js:22 function"},
{(const void*)w11809, "nevadasights.js:40 function"},
{(const void*)w11861, "nevadasights.js:98 beaverpond"},
{(const void*)w11885, "nevadasights.js:128 function"},
{(const void*)w11934, "nevadalittles.js:16 doer"},
{(const void*)w11974, "nevadalittles.js:68 muletrain"},
{(const void*)w12081, "nevadacity.js:8 function"},
{(const void*)w12134, "nevadacity.js:121 rafts"},
{(const void*)w12497, "africamarket.js:25 goats"},
{(const void*)w12634, "asiaview.js:241 function"},
{(const void*)w12655, "asiaview.js:292 squid"},
{(const void*)w12842, "asiaplaces.js:254 dragonboat"},
{(const void*)w12955, "africaplaces.js:217 carpets"},
{(const void*)w13068, "asiabazaar.js:32 function"},
{(const void*)w13086, "asiabazaar.js:54 kinds"},
{(const void*)w13121, "asia.js:17 softly"},
{(const void*)w13164, "floridaview.js:9 P27"},
{(const void*)w13329, "floridaview.js:281 tortoise"},
{(const void*)w13342, "floridaview.js:296 buoyqueue"},
{(const void*)f13426, "floridaplaces.js:181 f3"},
{(const void*)w13436, "floridaplaces.js:194 function"},
{(const void*)f13451, "floridaplaces.js:209 D10"},
{(const void*)w13455, "floridaplaces.js:209 function"},
{(const void*)w13492, "floridaplaces.js:240 function"},
{(const void*)w13522, "floridaplaces.js:278 function"},
{(const void*)w13539, "floridacity.js:5 city"},
{(const void*)w13614, "florida.js:81 function"},
{(const void*)f13632, "florida.js:152 at18"},
{(const void*)w13804, "moontown.js:97 bikes"},
{(const void*)w13808, "moontown.js:102 juggler"},
{(const void*)w13865, "mooncity.js:91 lampPost"},
{(const void*)w13949, "moonlockview.js:118 mixc"},
{(const void*)w14050, "dreamview.js:109 function"},
{(const void*)w14143, "japankit.js:44 windows2"},
{(const void*)w14162, "japankit.js:82 function"},
{(const void*)w14267, "japantowns.js:43 storehouse"},
{(const void*)w14463, "japanlittles.js:110 drummers"},
{(const void*)w14520, "japancars.js:44 price"},
{(const void*)w14608, "track.js:64 lay2"},
{(const void*)w14628, "stamps.js:22 function"},
{(const void*)f14654, "stamps.js:49 see3"},
{(const void*)f14718, "roofs.js:7 e"},
{(const void*)f14751, "roofs.js:70 head6"},
{(const void*)f14756, "roofs.js:75 h4"},
{(const void*)w14765, "roofs.js:112 function"},
{(const void*)w14818, "rails.js:57 draw"},
{(const void*)w14904, "close.js:21 put"},
{(const void*)w14989, "moon.js:83 function"},
{(const void*)w14991, "moon.js:89 function"},
{(const void*)w15269, "lineup.js:7 beams2"},
{(const void*)w15279, "loose.js:4 clamp13"},
{(const void*)w15377, "scene.js:61 wander"},
{(const void*)w15381, "scene.js:67 worn"},
{(const void*)w15393, "scene.js:97 calm_"},
{(const void*)w15480, "scene.js:206 function"},
{(const void*)w15623, "scene.js:359 function"},
{(const void*)f15672, "scene.js:428 wall6"},
{(const void*)w15673, "scene.js:433 market"},
{(const void*)f15683, "scene.js:443 band7"},
{(const void*)w15865, "traffic.js:82 lid"},
{(const void*)w15902, "traffic.js:148 pane5"},
{(const void*)w15920, "traffic.js:191 back"},
{(const void*)w16032, "traffic.js:402 lamps"},
{(const void*)w16050, "traffic.js:429 first"},
{(const void*)w16091, "traffic.js:496 back"},
{(const void*)w16110, "traffic.js:518 nose"},
{(const void*)w16348, "young.js:276 bonnet"},
{(const void*)w16351, "young.js:299 rear"},
{(const void*)w16381, "young.js:601 bonnet"},
{(const void*)w16493, "icons.js:25 vent5"},
{(const void*)w16510, "icons.js:200 front"},
{(const void*)w16512, "icons.js:228 dash"},
{(const void*)w16603, "cars3.js:317 dash"},
{(const void*)w16631, "cars2.js:147 rear"},
{(const void*)w16647, "cars2.js:260 draw"},
{(const void*)w16795, "out.js:22 function"},
{(const void*)f17104, "view.js:14 far8"},
{(const void*)w17112, "view.js:20 function"},
{(const void*)w17154, "view.js:80 function"},
{(const void*)w17209, "room.js:10 function"},
{(const void*)w17217, "room.js:25 p"},
{(const void*)w17236, "room.js:43 felt"},
{(const void*)w17247, "room.js:52 function"},
{(const void*)w17260, "young.js:2 speaker"},
{(const void*)w17294, "eight.js:57 door"},
{(const void*)w17402, "glass.js:7 blades"},
{(const void*)w17443, "scene.js:101 smooth2"},
{(const void*)w17481, "scene.js:181 blend"},
{(const void*)w17509, "scene.js:291 pick"},
{(const void*)w17527, "scene.js:377 function"},
{(const void*)w17551, "scene.js:468 broken"},
{(const void*)w17656, "ride.js:5 warm14"},
{(const void*)w17678, "ride.js:49 under"},
{(const void*)w17684, "ride.js:55 free"},
{(const void*)w17696, "strip.js:4 ease12"},
{(const void*)w17766, "profile.js:3 all4"},
{(const void*)w17905, "crowd.js:39 fresh"},
{(const void*)w17959, "crowd.js:232 function"},
{(const void*)g17997, "crowd.js:288 loop"}, {(const void*)w17997, "crowd.js:288 loop"},
{(const void*)w18042, "surroundlife.js:41 function"},
{(const void*)w18201, "surroundlife.js:203 function"},
{(const void*)w18204, "surroundlife.js:206 dry5"},
{(const void*)w18275, "surround.js:76 function"},
{(const void*)w18319, "surround.js:122 function"},
{(const void*)w18356, "surround.js:161 function"},
{(const void*)w18386, "surround.js:186 function"},
{(const void*)w18431, "surround.js:247 do"},
{(const void*)w18461, "station.js:37 takes"},
{(const void*)f18536, "station.js:162 F7"},
{(const void*)w18575, "radio.js:19 mix15"},
{(const void*)w18586, "radio.js:35 function"},
{(const void*)w18633, "announcer.js:64 function"},
{(const void*)w18694, "announcer.js:113 function"},
{(const void*)w18747, "stage.js:107 function"},
{(const void*)w18760, "stage.js:122 say6"},
{(const void*)w18868, "venue.js:139 function"},
{(const void*)w18884, "venue.js:158 function"},
{(const void*)w19008, "roadaid.js:103 clear"},
{(const void*)w19024, "bend.js:9 fresh"},
{(const void*)w19040, "reins.js:19 function"},
{(const void*)w19085, "tour.js:45 depart"},
{(const void*)w19145, "tour.js:201 above"},
{(const void*)w19210, "tour.js:310 function"},
{(const void*)w19280, "hello.js:62 picture"},
{(const void*)w19300, "pad.js:28 layout"},
{(const void*)w19319, "pad.js:50 function"},
{(const void*)w19331, "rumble.js:8 app"},
{(const void*)w19332, "rumble.js:10 can"},
{(const void*)w19360, "pace.js:8 clamp37"},
{(const void*)w19374, "rivals.js:33 mayRace"},
{(const void*)w19440, "story.js:29 tease"},
{(const void*)w19738, "career.js:17 an"},
{(const void*)w19781, "career.js:189 plus"},
{(const void*)w19784, "career.js:192 known3"},
{(const void*)w19796, "career.js:213 newPrice"},
{(const void*)w19819, "career.js:245 function"},
{(const void*)w19836, "career.js:287 function"},
{(const void*)w19857, "career.js:319 tellsOf"},
{(const void*)w19902, "career.js:461 function"},
{(const void*)w20037, "career.js:578 gear"},
{(const void*)w20075, "career.js:624 no"},
{(const void*)w20120, "career.js:690 function"},
{(const void*)f20140, "career.js:827 f3"},
{(const void*)f20179, "career.js:968 fits3"}, {(const void*)w20179, "career.js:968 fits3"},
{(const void*)w20205, "career.js:1004 road"},
{(const void*)w20240, "career.js:1015 function"},
{(const void*)w20304, "career.js:1054 function"},
{(const void*)w20388, "careerrun.js:111 word"},
{(const void*)f20392, "careerrun.js:119 off3"},
{(const void*)w20591, "shopollie.js:33 function"},
{(const void*)w20606, "shopollie.js:79 function"},
{(const void*)w20615, "shopollie.js:85 stands3"},
{(const void*)w20692, "shopollie.js:180 function"},
{(const void*)w20701, "shopollie.js:181 function"},
{(const void*)w20770, "shopdrive.js:1 state"},
{(const void*)w20784, "shopdrive.js:27 function"},
{(const void*)w20840, "shophome.js:33 shell4"},
{(const void*)w20882, "shophome.js:96 function"},
{(const void*)w20901, "shophome.js:123 hired"},
{(const void*)w21136, "shoplife.js:22 at"},
{(const void*)w21137, "shoplife.js:23 function"},
{(const void*)w21192, "shoplife.js:37 function"},
{(const void*)w21232, "shoplife.js:52 function"},
{(const void*)w21327, "shop.js:14 readable"},
{(const void*)w21329, "shop.js:14 function"},
{(const void*)w21460, "shopview.js:34 function"},
{(const void*)w21561, "shopbig.js:66 won"},
{(const void*)w21639, "firstplaces.js:86 lamps"},
{(const void*)w21676, "firstplaces.js:142 box"},
{(const void*)w21713, "firstevening.js:45 function"},
{(const void*)w21740, "firstevening.js:96 place"},
{(const void*)w21899, "lastweek.js:55 function"},
{(const void*)w21984, "weekcard.js:97 heardrival"},
{(const void*)w22159, "storynear.js:102 function"},
{(const void*)w22211, "storyart.js:68 back"},
{(const void*)w22343, "storyart.js:138 dawn"},
{(const void*)w22379, "storyart.js:163 speck2"},
{(const void*)w22391, "storyart.js:172 clockhand"},
{(const void*)w22465, "storyart.js:199 function"},
{(const void*)w22500, "storyart.js:210 over"},
{(const void*)w22570, "storyart.js:248 say"},
{(const void*)w22579, "storyart.js:260 function"},
{(const void*)w22606, "storyview.js:56 keys"},
{(const void*)f22637, "roadpages.js:31 way4"},
{(const void*)w22662, "roadcards.js:23 ridge8"},
{(const void*)w22676, "roadcards.js:37 function"},
{(const void*)w22817, "careerview.js:80 lands"},
{(const void*)w22896, "careerview.js:180 evening"},
{(const void*)w22898, "careerview.js:181 function"},
{(const void*)w23033, "main.js:40 track2"},
{(const void*)w23084, "main.js:205 rein"},
{(const void*)w23118, "main.js:261 function"},
{(const void*)w23189, "main.js:304 function"},
{(const void*)w23206, "main.js:311 showBuild"},
{(const void*)w23223, "main.js:333 function"},
{(const void*)w23252, "main.js:375 function"},
{(const void*)w23364, "main.js:458 function"},
{(const void*)w23406, "main.js:499 function"},
{(const void*)w23452, "main.js:536 blip"},
{(const void*)w23518, "main.js:587 function"},
{(const void*)g23617, "dyno.worker.js:4 onmessage"}, {(const void*)w23617, "dyno.worker.js:4 onmessage"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
