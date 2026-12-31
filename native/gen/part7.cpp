#include "game.hpp"
// set8 10875
Value f107(Value k_8333, Value q2_8334, Value c2_8325, Value was_8328) { 
if (truthy(({ const Value t1109 = get(get(global(NM(51), SITE(779)), NM(234), SITE(780)), NM(235), SITE(781)); ({ const Value t1110[] = {c2_8325, k_8333}; invoke(t1109, NM(236), SITE(782), t1110, uint32_t(2)); }); }))) {
(void)({ const Value t1111 = element(c2_8325, k_8333); put(was_8328, k_8333, t1111); t1111; });
}
(void)({ const Value t1112 = q2_8334; put(c2_8325, k_8333, t1112); t1112; });
return undefined;
}
// function 12766
Value w209(const Call& c) { (void)c;   const Value c2_9143 = c.fn->held_()[0];  const Value t2607 = listOf(c[0]); Value x_9168 = element(t2607, 0.0); Value y_9169 = element(t2607, 1.0); Value e_9170 = c[1]; 
return ({ const Value t2608 = c2_9143; const Value t2609 = element(t2608, (truthy(e_9170) ? TX(116) : TX(117))); ({ const Value t2610[] = {x_9168, y_9169}; call(t2609, t2608, t2610, uint32_t(2)); }); });
}
// r 16358
Value f276(double n3_9717, double k_9718, Value seed2_9702) { Globals& G = *now_; if (missing(k_9718)) k_9718 = 0.0; 
return ({ const Value t3929[] = {seed2_9702, Value(n3_9717), Value(k_9718)}; call(G.hash_259, undefined, t3929, uint32_t(3)); });
}
// fronts2 18483
Value f314(Value K_9980) { Globals& G = *now_; 
(void)({ const Value t4457[] = {K_9980}; call(G.squares_595, undefined, t4457, uint32_t(1)); });
const Value t4458 = K_9980; needObject(t4458); Value world_9981 = get(t4458, NM(149), SITE(2848)); Value items_9982 = get(t4458, NM(217), SITE(2849)); Value f3_9983 = get(t4458, NM(201), SITE(2850)); Value dz_9984 = get(t4458, NM(313), SITE(2851)); double z_9985 = 60.0; double m3_9986 = (num(f3_9983) / num(add(Value(z_9985), dz_9984))); Value sd_9987 = get(world_9981, NM(136), SITE(2852)); double G17_9988 = 60.0; double a2_9989 = std::floor(((({ Value t4460 = get(K_9980, NM(78), SITE(2853)); (num(t4460) - (({ Value t4459 = get(K_9980, NM(78), SITE(2854)); (num(t4459) - num(get(K_9980, NM(147), SITE(2855)))); }) * 1.4)); }) - 40.0) / G17_9988)); double b_9990 = std::ceil((num(({ Value t4462 = get(K_9980, NM(78), SITE(2856)); add(t4462, Value((({ Value t4461 = get(K_9980, NM(148), SITE(2857)); (num(t4461) - num(get(K_9980, NM(78), SITE(2858)))); }) * 1.4))); })) / G17_9988));
{ Box* g_9991 = box(Value(a2_9989));
for (bool t4463 = false;; t4463 = true) { if (t4463) { g_9991 = box(g_9991->v); (g_9991->v = Value((num(g_9991->v) + 1.0)));
 } if (!less(g_9991->v, Value(b_9990), 2)) break;
{
double A3_9992 = (num(g_9991->v) * G17_9988); Value t_9993 = ({ const Value t4464[] = {K_9980, Value(A3_9992), Value((A3_9992 + G17_9988))}; call(G.homeAt_373, undefined, t4464, uint32_t(3)); });
if ((!truthy(t_9993) || !truthy(({ const Value t4465 = K_9980; ({ const Value t4466[] = {Value((A3_9992 + (G17_9988 / 2.0))), Value(46.0)}; invoke(t4465, NM(331), SITE(2859), t4466, uint32_t(2)); }); })))) {
continue;
}
double mid5_9994 = Jround(((num(({ Value t4467 = get(t_9993, NM(78), SITE(2860)); add(t4467, get(t_9993, NM(76), SITE(2861))); })) / 2.0) / G17_9988)); Value look7_9995 = ({ const Value t4468[] = {world_9981, Value((A3_9992 + (G17_9988 / 2.0))), g_9991->v}; call(G.lookOf2_744, undefined, t4468, uint32_t(3)); }); bool dense_9997 = (((equal(look7_9995, TX(188)) || equal(look7_9995, TX(198))) || equal(look7_9995, TX(40))) || equal(look7_9995, TX(130))); bool heart2_9998 = ((!equal(look7_9995, TX(188)) && !equal(look7_9995, TX(130))) && equal(g_9991->v, Value(mid5_9994)));
if (heart2_9998) {
{
if (!truthy(get(K_9980, NM(414), SITE(2862)))) {
(void)f311(K_9980, t_9993);
}
if ((({ Value t4471 = ({ const Value t4469 = K_9980; ({ const Value t4470[] = {Value((A3_9992 + 46.0)), Value(z_9985)}; invoke(t4469, NM(322), SITE(2863), t4470, uint32_t(2)); }); }); less(t4471, Value((num(get(get(K_9980, NM(112), SITE(2864)), NM(7), SITE(2865))) - 40.0)), 1); }) && equal(look7_9995, TX(40)))) {
(void)({ const Value t4472[] = {K_9980, Value((A3_9992 + 47.0)), Value(z_9985), f315(9.0, sd_9987, g_9991)}; call(G.fountain_762, undefined, t4472, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_9995, TX(40)) && ({ Value t4473 = g_9991->v; equal(t4473, Value((std::floor((num(add(get(t_9993, NM(78), SITE(2866)), Value(120.0))) / G17_9988)) + 1.0))); }))) {
{
(void)({ const Value t4474[] = {K_9980, Value((A3_9992 + 8.0)), Value(z_9985), Value(m3_9986), f315(2.0, sd_9987, g_9991)}; call(G.gate_763, undefined, t4474, uint32_t(5)); });
continue;
}
}
bool chem_9999 = (equal(look7_9995, TX(40)) && ({ Value t4476 = g_9991->v; equal(t4476, ({ const Value t4475[] = {world_9981, t_9993}; call(G.chemistAt_760, undefined, t4475, uint32_t(2)); })); }));
double at15_10000 = (A3_9992 + (dense_9997 ? 0.0 : (4.0 * num(f315(3.0, sd_9987, g_9991))))); Box* e_10001 = box(Value(0.0));
while ((at15_10000 < ((A3_9992 + G17_9988) - 8.0))) {
{
Value r_10003 = Value(function(w316, "r", 1, {sd_9987, Value(reinterpret_cast<uint64_t>(g_9991), 0), Value(reinterpret_cast<uint64_t>(e_10001), 0)}, 2)); Value range3_10004 = element(G.FLOORS_756, look7_9995); Value fl_10005 = ({ Value t4479 = element(range3_10004, 0.0); add(t4479, Value(double(i32(({ Value t4478 = f316(Value(1.0), sd_9987, g_9991, e_10001); (num(t4478) * (({ Value t4477 = element(range3_10004, 1.0); (num(t4477) - num(element(range3_10004, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_10006 = ((chem_9999 && equal(e_10001->v, Value(2.0))) ? 10.6 : ({ double t4483 = ((A3_9992 + G17_9988) - at15_10000); Jmin(t4483, num(({ Value t4482 = (equal(look7_9995, TX(188)) ? Value(15.0) : (equal(look7_9995, TX(40)) ? Value(7.5) : (equal(look7_9995, TX(130)) ? element(({ Value t4480 = G.DOM__752; element(t4480, double(i32((num(f316(Value(14.0), sd_9987, g_9991, e_10001)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t4482, Value(({ double t4481 = (equal(look7_9995, TX(188)) ? 6.0 : (equal(look7_9995, TX(130)) ? 3.0 : 5.0)); (t4481 * num(f316(Value(2.0), sd_9987, g_9991, e_10001))); }))); }))); })); double w_10007 = ((dense_9997 && ((((A3_9992 + G17_9988) - at15_10000) - w0_10006) < 3.0)) ? ((A3_9992 + G17_9988) - at15_10000) : w0_10006); Value x_10008 = ({ const Value t4484 = K_9980; ({ const Value t4485[] = {Value(at15_10000), Value(z_9985)}; invoke(t4484, NM(322), SITE(2867), t4485, uint32_t(2)); }); }); Value y_10009 = add(({ const Value t4486 = K_9980; ({ const Value t4487[] = {({ const Value t4488 = world_9981; ({ const Value t4489[] = {Value((at15_10000 + (w_10007 / 2.0)))}; invoke(t4488, NM(42), SITE(2868), t4489, uint32_t(1)); }); }), Value(z_9985)}; invoke(t4486, NM(323), SITE(2869), t4487, uint32_t(2)); }); }), Value(2.0));
if ((w_10007 < 6.2)) {
break;
}
(e_10001->v = Value((num(e_10001->v) + 1.0)));
bool third_10010 = (chem_9999 && equal(e_10001->v, Value(3.0))); double gap3_10011 = (dense_9997 ? ((less(f316(Value(3.0), sd_9987, g_9991, e_10001), Value(0.07), 0) && !third_10010) ? 7.0 : 0.0) : (less(f316(Value(3.0), sd_9987, g_9991, e_10001), Value(0.55), 0) ? (2.0 + (6.0 * num(f316(Value(4.0), sd_9987, g_9991, e_10001)))) : 0.0)); double here3_10012 = at15_10000;
(void)(at15_10000 = (at15_10000 + (w_10007 + gap3_10011)));
if ((less(x_10008, add(get(K_9980, NM(326), SITE(2870)), Value(10.0)), 1) || ({ Value t4490 = add(x_10008, Value((w_10007 * m3_9986))); less(t4490, Value((num(get(get(K_9980, NM(112), SITE(2871)), NM(7), SITE(2872))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_9997 && less(f316(Value(5.0), sd_9987, g_9991, e_10001), Value(0.1), 0))) {
continue;
}
Value seed2_10013 = add(Value(({ double t4491 = (num(g_9991->v) * 31.0); (t4491 + (num(e_10001->v) * 7.0)); })), sd_9987);
if (equal(look7_9995, TX(130))) {
{
Value kind3_10015 = element(({ Value t4492 = G.DOM__752; element(t4492, double(i32((num(f316(Value(14.0), sd_9987, g_9991, e_10001)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t4493 = items_9982; ({ const Value t4494[] = {Value(function(w317, "", 1, {Value(here3_10012), Value(w_10007)}, 2))}; invoke(t4493, NM(56), SITE(2873), t4494, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_10015, TX(199))) {
{
(void)f203(K_9980, x_10008, y_10009, Value(m3_9986), made(SHAPE(43), {Value(((w_10007 > 11.0) ? 8.6 : w_10007)), Value(3.0), seed2_10013, ({ double t4495 = (num(g_9991->v) * 5.0); add(Value(t4495), e_10001->v); })}));
continue;
}
}
if ((equal(kind3_10015, TX(200)) || equal(kind3_10015, TX(201)))) {
{
Value P15_10017 = f139(K_9980, made(SHAPE(38), {x_10008, y_10009, Value(m3_9986), ({ const Value t4496[] = {K_9980}; call(G.near_529, undefined, t4496, uint32_t(1)); }), get(K_9980, NM(268), SITE(2874)), r_10003}), undefined);
if (equal(kind3_10015, TX(200))) {
{
(void)({ double t4497 = (13.0 + (6.0 * num(f316(Value(9.0), sd_9987, g_9991, e_10001)))); f239(P15_10017, 0.0, (w_10007 + 0.03), t4497, double(i32(num(seed2_10013)) & i32(1023.0)), Value(m3_9986), Value(true)); });
(void)f310(K_9980, P15_10017, w_10007, num(({ double t4498 = (num(g_9991->v) * 5.0); add(Value(t4498), e_10001->v); })), r_10003);
}
} else {
{
(void)({ double t4500 = (13.0 + (5.0 * num(f316(Value(9.0), sd_9987, g_9991, e_10001)))); Value t4501 = ({ Value t4499 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t4499, double(i32((num(f316(Value(10.0), sd_9987, g_9991, e_10001)) * 6.0)) | i32(0.0))); }); f237(P15_10017, 0.0, (w_10007 + 0.03), t4500, t4501, double(i32(num(seed2_10013)) & i32(4095.0)), Value(m3_9986)); });
(void)f310(K_9980, P15_10017, w_10007, num(({ double t4502 = (num(g_9991->v) * 5.0); add(Value(t4502), e_10001->v); })), r_10003);
}
}
continue;
}
}
(void)f299(K_9980, x_10008, y_10009, m3_9986, made(SHAPE(44), {TX(188), Value((w_10007 + 0.03)), fl_10005, seed2_10013, ({ double t4503 = (num(g_9991->v) * 5.0); add(Value(t4503), e_10001->v); }), G.STREET_754, ({ Value t4504 = get(G.FORM_755, NM(415), SITE(2875)); element(t4504, double(i32((num(f316(Value(7.0), sd_9987, g_9991, e_10001)) * 4.0)) | i32(0.0))); }), Value(less(f316(Value(8.0), sd_9987, g_9991, e_10001), Value(0.7), 0))}));
continue;
}
}
if (third_10010) {
{
(void)f246(K_9980, f139(K_9980, made(SHAPE(38), {add(x_10008, Value(((w_10007 / 2.0) * m3_9986))), y_10009, Value(m3_9986), ({ const Value t4505[] = {K_9980}; call(G.near_529, undefined, t4505, uint32_t(1)); }), get(K_9980, NM(268), SITE(2876)), r_10003}), undefined));
continue;
}
}
if (((((equal(look7_9995, TX(199)) || equal(look7_9995, TX(40))) || equal(look7_9995, TX(202))) || equal(look7_9995, TX(203))) && ({ Value t4506 = f316(Value(6.0), sd_9987, g_9991, e_10001); less(t4506, element(made(SHAPE(45), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_9995), 0); }))) {
{
(void)f203(K_9980, x_10008, y_10009, Value(m3_9986), made(SHAPE(46), {Value(((dense_9997 && (w_10007 < 10.5)) ? w_10007 : Jmin((w_10007 - 0.2), (6.6 + (4.0 * num(f316(Value(1.0), sd_9987, g_9991, e_10001))))))), Value(((equal(look7_9995, TX(40)) || less(f316(Value(16.0), sd_9987, g_9991, e_10001), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_10013, ({ double t4507 = (num(g_9991->v) * 5.0); add(Value(t4507), e_10001->v); }), Value(equal(look7_9995, TX(203)))}));
continue;
}
}
(void)f299(K_9980, x_10008, y_10009, m3_9986, made(SHAPE(47), {look7_9995, Value((w_10007 + (dense_9997 ? 0.03 : (-0.2)))), fl_10005, seed2_10013, ({ double t4508 = (num(g_9991->v) * 5.0); add(Value(t4508), e_10001->v); }), ({ Value t4510 = element(G.FORM_755, look7_9995); element(t4510, double(i32(({ Value t4509 = f316(Value(7.0), sd_9987, g_9991, e_10001); (num(t4509) * num(lengthOf(element(G.FORM_755, look7_9995), SITE(2877)))); })) | i32(0.0))); }), Value(({ Value t4512 = f316(Value(8.0), sd_9987, g_9991, e_10001); less(t4512, ({ const Value t4511 = element(made(SHAPE(48), {Value(0.62), Value(0.55), Value(0.5)}), look7_9995); truthy(t4511) ? t4511 : Value(0.36); }), 0); }))}));
if (((gap3_10011 > 3.0) && less(f316(Value(9.0), sd_9987, g_9991, e_10001), Value(0.7), 0))) {
{
Value P15_10018 = f139(K_9980, made(SHAPE(38), {x_10008, y_10009, Value(m3_9986), ({ const Value t4513[] = {K_9980}; call(G.near_529, undefined, t4513, uint32_t(1)); }), get(K_9980, NM(268), SITE(2878)), r_10003}), undefined);
(void)({ const Value t4514 = P15_10018; ({ const Value t4515[] = {Value((w_10007 + (gap3_10011 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f316(Value(1.0), sd_9987, g_9991, e_10001))))), TX(91), e_10001->v}; invoke(t4514, NM(290), SITE(2879), t4515, uint32_t(5)); }); });
}
}
(void)({ here3_10012; undefined; });
}
}
}
} }
return undefined;
}
Value w314(const Call& c) { (void)c;  return Value(f314(c[0])); }
// function 20700
Value w372(const Call& c) { Globals& G = *now_; (void)c;   const Value r_10099 = c.fn->held_()[0]; const Value R4_10098 = c.fn->held_()[1];  Value q2_10366 = c[0]; Value i_10367 = c[1]; 
if (truthy(({ const Value t5221 = i_10367; !truthy(t5221) ? t5221 : ({ const Value t5219 = r_10099; ({ const Value t5220[] = {Value((num(get(R4_10098, NM(494), SITE(3303))) * 0.5))}; invoke(t5219, NM(456), SITE(3304), t5220, uint32_t(1)); }); }); }))) {
(void)({ const Value t5222 = global(NM(51), SITE(3305)); ({ const Value t5223[] = {q2_10366, G.GRAVEL_806}; invoke(t5222, NM(453), SITE(3306), t5223, uint32_t(2)); }); });
}
return undefined;
}
// idOf3 20350
double f404(double j_10480, double i_10481, Box* N8_10046) { 
return ((j_10480 * num(N8_10046->v)) + i_10481);
}
// sea 20361
Value f411(Value q2_10502, Box* REG_10031) { 
return f393(q2_10502, TX(233), REG_10031);
}
// plan 21108
Value f485(Value o_10768, double d_10769, Value acc_10770, double top3_10771, Value kind3_10772) { Globals& G = *now_; 
Value c2_10773 = ({ const Value t5679[] = {o_10768}; call(G.share_844, undefined, t5679, uint32_t(1)); }); double fast_10774 = (num(element(G.FAST_838, kind3_10772)) * num(c2_10773)); double most_10775 = ({ double t5681 = (num(acc_10770) * G.LANE2_836); Jmin(t5681, ({ double t5680 = G.G3_835; (t5680 * std::tan((num(element(G.MOST4_839, kind3_10772)) * num(c2_10773)))); })); }); double v_10776 = ({ Value t5683 = ({ const Value t5682 = get(o_10768, NM(556), SITE(3691)); truthy(t5682) ? t5682 : Value(0.0); }); (num(t5683) * G.LANE2_836); }); double a2_10777 = ({ double t5684 = G.G3_835; (t5684 * std::tan(num(get(o_10768, NM(557), SITE(3692))))); }); double j_10778 = ({ double t5687 = ({ Value t5685 = get(o_10768, NM(558), SITE(3693)); (num(t5685) * G.G3_835); }); (t5687 * (1.0 + ({ double t5686 = ((a2_10777 * a2_10777) / G.G3_835); (t5686 / G.G3_835); }))); }); double V4_10779 = (Jmax((top3_10771 * G.LANE2_836), std::fabs(v_10776)) * 1.05); double A3_10780 = (Jmax(most_10775, std::fabs(a2_10777)) * 1.03); double F6_10781 = (Jmax(fast_10774, std::fabs(num(get(o_10768, NM(558), SITE(3694))))) * 1.03);
Value best2_10782 = null; double least_10783 = 1000000000.0; double T5_10784 = Jmax(0.35, (num(({ const Value t5688[] = {Value(std::fabs(d_10769)), Value(most_10775), Value((top3_10771 * G.LANE2_836)), Value(fast_10774)}; call(G.secs_845, undefined, t5688, uint32_t(4)); })) * (((d_10769 * v_10776) > 0.0) ? 0.5 : 1.0)));
double lo_10785 = Jmin(0.0, d_10769); double hi_10786 = Jmax(0.0, d_10769);
{ double n3_10787 = 0.0;
for (; (n3_10787 < 26.0); (n3_10787 = (n3_10787 + 1.0)), (void)(T5_10784 = (T5_10784 * 1.09))) {
{
Value C6_10788 = ({ const Value t5690[] = {Value(d_10769), Value(v_10776), Value(a2_10777), Value(j_10778), Value(T5_10784)}; call(G.curve_846, undefined, t5690, uint32_t(5)); });
double bad_10789 = (({ double t5693 = (std::fabs(num(({ const Value t5691[] = {Value(a2_10777), Value(({ double t5692 = (24.0 * num(element(get(C6_10788, NM(159), SITE(3695)), 0.0))); (t5692 / Jpow(T5_10784, 4.0)); }))}; call(G.tipOf_848, undefined, t5691, uint32_t(2)); }))) / fast_10774); (t5693 / G.SOFT2_840); }) / 1.6);
{ double i_10790 = 1.0;
for (; ((i_10790 < 14.0) && ({ double t5695 = bad_10789; (t5695 < least_10783); })); (i_10790 = (i_10790 + 1.0))) {
{
const Value t5697 = listOf(({ const Value t5696[] = {C6_10788, Value((i_10790 / 14.0))}; call(G.at2_847, undefined, t5696, uint32_t(2)); })); Value x_10791 = element(t5697, 0.0); Value q2_10792 = element(t5697, 1.0); Value r_10793 = element(t5697, 2.0); Value s2_10794 = element(t5697, 3.0);
(void)(bad_10789 = ({ double t5700 = bad_10789; double t5701 = (std::fabs(num(({ const Value t5698[] = {r_10793, s2_10794}; call(G.tipOf_848, undefined, t5698, uint32_t(2)); }))) / F6_10781); Jmax(Jmax(Jmax(Jmax(t5700, (std::fabs(num(q2_10792)) / V4_10779)), (std::fabs(num(r_10793)) / A3_10780)), t5701), ((((d_10769 * v_10776) > 0.0) || !truthy(v_10776)) ? (({ double t5699 = (lo_10785 - num(x_10791)); Jmax(t5699, (num(x_10791) - hi_10786)); }) / 0.25) : 0.0)); }));
}
} }
if (({ double t5702 = bad_10789; (t5702 < least_10783); })) {
{
(void)(least_10783 = bad_10789);
(void)(best2_10782 = C6_10788);
}
}
if ((bad_10789 <= 1.0)) {
break;
}
}
} }
return best2_10782;
}
// function 27397
Value w613(const Call& c) { (void)c;   const Value kit5_11781 = c.fn->held_()[0]; const Value o_11751 = c.fn->held_()[1]; const Value Rh_11796 = c.fn->held_()[2]; const Value L3_11787 = c.fn->held_()[3];   
return f617(kit5_11781, get(o_11751, NM(58), SITE(5573)), Rh_11796, false, L3_11787);
}
// at15 28482
Value f726(double t_12174, Value l_12167) { 
double u_12175 = (1.0 - t_12174);
if (equal(lengthOf(l_12167, SITE(6209)), Value(3.0))) {
return listed({Value(({ double t9522 = ({ double t9521 = ((u_12175 * u_12175) * num(element(element(l_12167, 0.0), 0.0))); (t9521 + (((2.0 * u_12175) * t_12174) * num(element(element(l_12167, 1.0), 0.0)))); }); (t9522 + ((t_12174 * t_12174) * num(element(element(l_12167, 2.0), 0.0)))); })), Value(({ double t9524 = ({ double t9523 = ((u_12175 * u_12175) * num(element(element(l_12167, 0.0), 1.0))); (t9523 + (((2.0 * u_12175) * t_12174) * num(element(element(l_12167, 1.0), 1.0)))); }); (t9524 + ((t_12174 * t_12174) * num(element(element(l_12167, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t9527 = ({ double t9526 = ({ double t9525 = (((u_12175 * u_12175) * u_12175) * num(element(element(l_12167, 0.0), 0.0))); (t9525 + ((((3.0 * u_12175) * u_12175) * t_12174) * num(element(element(l_12167, 1.0), 0.0)))); }); (t9526 + ((((3.0 * u_12175) * t_12174) * t_12174) * num(element(element(l_12167, 2.0), 0.0)))); }); (t9527 + (((t_12174 * t_12174) * t_12174) * num(element(element(l_12167, 3.0), 0.0)))); })), Value(({ double t9530 = ({ double t9529 = ({ double t9528 = (((u_12175 * u_12175) * u_12175) * num(element(element(l_12167, 0.0), 1.0))); (t9528 + ((((3.0 * u_12175) * u_12175) * t_12174) * num(element(element(l_12167, 1.0), 1.0)))); }); (t9529 + ((((3.0 * u_12175) * t_12174) * t_12174) * num(element(element(l_12167, 2.0), 1.0)))); }); (t9530 + (((t_12174 * t_12174) * t_12174) * num(element(element(l_12167, 3.0), 1.0)))); }))});
}
// function 30175
Value w782(const Call& c) { (void)c;   Box* c2_12574 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_12589 = c.fn->held_()[1]; Box* A3_12609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_12581 = c.fn->held_()[3]; const Value f3_12653 = c.fn->held_()[4];  Value g_12654 = c[0]; 
Value k_12655 = c2_12574->v;
(void)(A3_12609->v = (equal(g_12654, c2_12574->v) ? al_12589 : Value(1.0)));
(void)(c2_12574->v = g_12654);
(void)({ const Value t11555 = K_12581; ({ const Value t11556[] = {g_12654}; invoke(t11555, NM(131), SITE(7455), t11556, uint32_t(1)); }); });
(void)call(f3_12653, undefined, nullptr, uint32_t(0));
(void)(c2_12574->v = k_12655);
(void)({ const Value t11557 = K_12581; ({ const Value t11558[] = {k_12655}; invoke(t11557, NM(131), SITE(7456), t11558, uint32_t(1)); }); });
return undefined;
}
// q2 30674
Value f798(double u_12820, double v_12821, double X_12815, Value dx_12811, double L3_12810, double nx_12813, double w_12817, double Y_12816, Value dy_12812, Value ny_12814) { 
return listed({Value(((X_12815 + ((num(dx_12811) * L3_12810) * u_12820)) + ((nx_12813 * w_12817) * v_12821))), Value(({ double t12181 = (Y_12816 + ((num(dy_12812) * L3_12810) * u_12820)); (t12181 + ((num(ny_12814) * w_12817) * v_12821)); }))});
}
// warm16 32612
Value f860(Value q3_13290, Value K_13267, Value P15_13274, Value L3_13273) { 
return ({ const Value t13498 = K_13267; ({ const Value t13499[] = {({ const Value t13500 = K_13267; ({ const Value t13501[] = {({ const Value t13502[] = {q3_13290}; call(P15_13274, undefined, t13502, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.6 * num(get(L3_13273, NM(223), SITE(8707)))))}; invoke(t13500, NM(263), SITE(8708), t13501, uint32_t(3)); }); })}; invoke(t13498, NM(262), SITE(8709), t13499, uint32_t(1)); }); });
}
// Y 32818
Value w893(const Call& c) { (void)c;   const Value PY_13465 = c.fn->held_()[0]; const Value i_13457 = c.fn->held_()[1]; const Value z_13471 = c.fn->held_()[2]; const double m3_13472 = num(c.fn->held_()[3]); const Value level2_13459 = c.fn->held_()[4]; const Value world_13461 = c.fn->held_()[5];  Value y_13474 = c[0]; Value t13755 = c[1]; if (t13755.undef()) t13755 = Value(0.0); Value x_13475 = t13755; 
return Value(({ Value t13757 = ({ const Value t13756[] = {f890(add(get(i_13457, NM(78), SITE(8881)), x_13475), level2_13459, world_13461), z_13471}; call(PY_13465, undefined, t13756, uint32_t(2)); }); (num(t13757) - (num(y_13474) * m3_13472)); }));
}
// function 34289
Value w1005(const Call& c) { (void)c;     Value a2_13985 = c[0]; 
return ({ const Value t15358 = a2_13985; ({ const Value t15359[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t15358, NM(964), SITE(9830), t15359, uint32_t(2)); }); });
}
// h4 34646
Value f1072(Value S37_14106) { 
return ({ const Value t16130 = S37_14106; ({ const Value t16131[] = {listed({TX(969)}), listed({TX(1113), TX(717)}), listed({TX(1114)}), listed({TX(1115)}), listed({TX(969), TX(1116)})}; invoke(t16130, NM(959), SITE(10355), t16131, uint32_t(5)); }); });
}
// function 34912
Value w1120(const Call& c) { (void)c;   const Value S37_14207 = c.fn->held_()[0];  Value d_14211 = c[0]; Value i_14212 = c[1]; 
return ({ const Value t16702 = d_14211; ({ const Value t16703[] = {Value(({ double t16704 = (num(get(S37_14207, NM(7), SITE(10766))) - 2.0); (t16704 + (num(i_14212) * 0.42)); })), get(d_14211, NM(138), SITE(10767)), made(SHAPE(208), {Value(0.8)})}; invoke(t16702, NM(958), SITE(10768), t16703, uint32_t(3)); }); });
}
// function 35335
Value w1191(const Call& c) { (void)c;     Value a2_14358 = c[0]; 
return ({ const Value t17669 = a2_14358; ({ const Value t17670[] = {Value(1.0)}; invoke(t17669, NM(964), SITE(11375), t17670, uint32_t(1)); }); });
}
// function 35426
static Sleeper g1206(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14387 = c[0]; 
Value c2_14388 = TX(1226); Value a2_14389 = ({ const Value t17897 = S37_14387; ({ const Value t17898[] = {made(SHAPE(259), {c2_14388, c2_14388, c2_14388, c2_14388, Value(2.0), c2_14388, c2_14388, TX(766)}), TX(13)}; invoke(t17897, NM(960), SITE(11526), t17898, uint32_t(2)); }); }); Value h4_14390 = ({ const Value t17899 = S37_14387; ({ const Value t17900[] = {TX(259), add(get(S37_14387, NM(7), SITE(11527)), Value(0.8)), Value((num(get(S37_14387, NM(138), SITE(11528))) - 0.06))}; invoke(t17899, NM(967), SITE(11529), t17900, uint32_t(3)); }); }); Value b_14391 = ({ const Value t17901 = S37_14387; ({ const Value t17902[] = {TX(60), get(S37_14387, NM(7), SITE(11530)), add(get(S37_14387, NM(138), SITE(11531)), Value(0.02))}; invoke(t17901, NM(967), SITE(11532), t17902, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17903 = a2_14389; ({ const Value t17904[] = {get(S37_14387, NM(7), SITE(11533)), get(S37_14387, NM(138), SITE(11534))}; invoke(t17903, NM(958), SITE(11535), t17904, uint32_t(2)); }); })});
(void)({ const double t17905 = 0.32; set(a2_14389, NM(679), Value(t17905), SITE(11536)); t17905; });
(void)({ const Value t17907 = ({ const Value t17906 = TX(1024); set(a2_14389, NM(143), t17906, SITE(11537)); t17906; }); set(a2_14389, NM(486), t17907, SITE(11538)); t17907; });
{ double i_14392 = 0.0;
for (; (i_14392 < 3.0); (i_14392 = (i_14392 + 1.0))) {
{
Value q2_14393 = ({ const Value t17909 = S37_14387; ({ const Value t17910[] = {TX(778), ({ const Value t17911 = S37_14387; ({ const Value t17912[] = {TX(13), TX(9)}; invoke(t17911, NM(959), SITE(11539), t17912, uint32_t(2)); }); })}; invoke(t17909, NM(960), SITE(11540), t17910, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17913 = q2_14393; ({ const Value t17914[] = {add(get(S37_14387, NM(7), SITE(11541)), Value(1.3)), get(S37_14387, NM(138), SITE(11542))}; invoke(t17913, NM(958), SITE(11543), t17914, uint32_t(2)); }); })});
(void)({ const double t17915 = (-1.0); set(q2_14393, NM(144), Value(t17915), SITE(11544)); t17915; });
(void)(co_await Each{({ const Value t17916 = q2_14393; ({ const Value t17917[] = {TX(856), Value(3.0)}; invoke(t17916, NM(962), SITE(11545), t17917, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17918 = q2_14393; ({ const Value t17919[] = {TX(212), Value(1.0)}; invoke(t17918, NM(962), SITE(11546), t17919, uint32_t(2)); }); })});
(void)({ const Value t17920 = S37_14387; ({ const Value t17921[] = {TX(1055), Value((-22.0)), q2_14393}; invoke(t17920, NM(943), SITE(11547), t17921, uint32_t(3)); }); });
(void)({ const Value t17923 = ({ const Value t17922 = TX(1013); set(a2_14389, NM(486), t17922, SITE(11548)); t17922; }); set(a2_14389, NM(143), t17923, SITE(11549)); t17923; });
if (truthy(({ const Value t17924 = S37_14387; ({ const Value t17925[] = {Value(0.5)}; invoke(t17924, NM(253), SITE(11550), t17925, uint32_t(1)); }); }))) {
{
(void)({ const Value t17926 = S37_14387; ({ const Value t17927[] = {TX(1090), Value((-16.0)), q2_14393}; invoke(t17926, NM(943), SITE(11551), t17927, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17928 = q2_14393; ({ const Value t17929[] = {TX(1031), Value(1.6)}; invoke(t17928, NM(962), SITE(11552), t17929, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17930 = q2_14393; ({ const Value t17931[] = {TX(826), Value(1.8)}; invoke(t17930, NM(962), SITE(11553), t17931, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t17932 = S37_14387; ({ const Value t17933[] = {Value(2.4)}; invoke(t17932, NM(894), SITE(11554), t17933, uint32_t(1)); }); })});
}
(void)({ const Value t17937 = ({ const Value t17936 = ({ const Value t17934 = S37_14387; ({ const Value t17935[] = {TX(1024), TX(565), TX(1063)}; invoke(t17934, NM(959), SITE(11555), t17935, uint32_t(3)); }); }); set(a2_14389, NM(486), t17936, SITE(11556)); t17936; }); set(a2_14389, NM(143), t17937, SITE(11557)); t17937; });
(void)({ const Value t17938 = S37_14387; ({ const Value t17939[] = {({ const Value t17940 = q2_14393; invoke(t17940, NM(964), SITE(11558), nullptr, uint32_t(0)); })}; invoke(t17938, NM(342), SITE(11559), t17939, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17941 = S37_14387; ({ const Value t17942[] = {({ const Value t17943 = S37_14387; ({ const Value t17944[] = {Value(2.0), Value(5.0)}; invoke(t17943, NM(145), SITE(11560), t17944, uint32_t(2)); }); })}; invoke(t17941, NM(894), SITE(11561), t17942, uint32_t(1)); }); })});
}
} }
(void)({ const double t17945 = 0.0; set(a2_14389, NM(486), Value(t17945), SITE(11562)); t17945; });
(void)({ const double t17946 = 0.0; set(a2_14389, NM(679), Value(t17946), SITE(11563)); t17946; });
(void)({ const bool t17948 = ({ const bool t17947 = true; set(h4_14390, NM(968), Value(t17947), SITE(11564)); t17947; }); set(b_14391, NM(968), Value(t17948), SITE(11565)); t17948; });
(void)(co_await Each{({ const Value t17949 = a2_14389; ({ const Value t17950[] = {TX(1157), Value(3.0)}; invoke(t17949, NM(962), SITE(11566), t17950, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17951 = a2_14389; ({ const Value t17952[] = {Value((-1.0))}; invoke(t17951, NM(964), SITE(11567), t17952, uint32_t(1)); }); })});
co_return undefined;
}
Value w1206(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1206(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35613
Value w1219(const Call& c) { (void)c;   const Value S37_14433 = c.fn->held_()[0];  Value a2_14437 = c[0]; Value i_14438 = c[1]; 
return ({ const Value t18336 = a2_14437; ({ const Value t18337[] = {Value(({ double t18338 = (num(get(S37_14433, NM(7), SITE(11825))) - 0.9); (t18338 + (num(i_14438) * 0.9)); })), get(S37_14433, NM(138), SITE(11826))}; invoke(t18336, NM(958), SITE(11827), t18337, uint32_t(2)); }); });
}
// function 35724
Value w1240(const Call& c) { (void)c;     Value a2_14484 = c[0]; 
return Value(({ const double t18685 = 1.0; set(a2_14484, NM(706), Value(t18685), SITE(12066)); t18685; }));
}
// function 36123
static Sleeper g1271(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_14553 = c.fn->held_()[0]; const Value s2_14550 = c.fn->held_()[1]; const Value S37_14549 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19369 = g_14553; ({ const Value t19370[] = {(less(s2_14550, Value(0.0), 1) ? Value((num(element(get(S37_14549, NM(347), SITE(12551)), 0.0)) - 4.0)) : add(element(get(S37_14549, NM(347), SITE(12552)), 1.0), Value(4.0))), get(g_14553, NM(138), SITE(12553)), made(SHAPE(208), {Value(4.4)})}; invoke(t19369, NM(958), SITE(12554), t19370, uint32_t(3)); }); })});
(void)({ const bool t19371 = true; set(g_14553, NM(968), Value(t19371), SITE(12555)); t19371; });
co_return undefined;
}
Value w1271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36254
static Sleeper g1291(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14585 = c[0]; 
Value a2_14586 = ({ const Value t19626 = S37_14585; ({ const Value t19627[] = {({ Obj* t19628 = object(5); copyInto(t19628, ({ const Value t19629 = S37_14585; ({ const Value t19630[] = {TX(766)}; invoke(t19629, NM(949), SITE(12750), t19630, uint32_t(1)); }); })); t19628->put(NM(93), Value(1.0)); t19628->put(NM(304), Value(1.0)); t19628->put(NM(164), Value(1.0)); t19628->put(NM(711), Value(1.0)); Value{t19628}; }), TX(13)}; invoke(t19626, NM(960), SITE(12751), t19627, uint32_t(2)); }); }); Value g_14587 = ({ const Value t19631 = S37_14585; ({ const Value t19632[] = {TX(1100), a2_14586, made(SHAPE(167), {Value(0.55)})}; invoke(t19631, NM(961), SITE(12752), t19632, uint32_t(3)); }); });
(void)({ const Value t19633 = TX(787); set(a2_14586, NM(58), t19633, SITE(12753)); t19633; });
(void)(co_await Each{({ const Value t19634 = a2_14586; ({ const Value t19635[] = {get(S37_14585, NM(7), SITE(12754)), get(S37_14585, NM(138), SITE(12755)), made(SHAPE(208), {Value(0.9)})}; invoke(t19634, NM(958), SITE(12756), t19635, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19636 = a2_14586; ({ const Value t19637[] = {TX(768), Value(4.0), made(SHAPE(119), {TX(787)})}; invoke(t19636, NM(962), SITE(12757), t19637, uint32_t(3)); }); })});
(void)({ const Value t19638 = S37_14585; ({ const Value t19639[] = {TX(1040), Value((-10.0)), a2_14586}; invoke(t19638, NM(943), SITE(12758), t19639, uint32_t(3)); }); });
Value b_14588 = ({ const Value t19640 = S37_14585; ({ const Value t19641[] = {TX(778), TX(9)}; invoke(t19640, NM(960), SITE(12759), t19641, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19642 = b_14588; ({ const Value t19643[] = {add(get(S37_14585, NM(7), SITE(12760)), Value(2.4)), get(S37_14585, NM(138), SITE(12761))}; invoke(t19642, NM(958), SITE(12762), t19643, uint32_t(2)); }); })});
(void)({ const Value t19644 = S37_14585; ({ const Value t19645[] = {TX(1090), Value((-12.0)), b_14588}; invoke(t19644, NM(943), SITE(12763), t19645, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19646 = S37_14585; ({ const Value t19647[] = {({ const Value t19648 = b_14588; ({ const Value t19649[] = {TX(1031), Value(2.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t19648, NM(962), SITE(12764), t19649, uint32_t(3)); }); }), ({ const Value t19650 = a2_14586; ({ const Value t19651[] = {TX(1063), Value(2.0)}; invoke(t19650, NM(962), SITE(12765), t19651, uint32_t(2)); }); })}; invoke(t19646, NM(299), SITE(12766), t19647, uint32_t(2)); }); })});
(void)({ const bool t19652 = true; set(g_14587, NM(963), Value(t19652), SITE(12767)); t19652; });
(void)(co_await Each{({ const Value t19653 = g_14587; ({ const Value t19654[] = {add(get(S37_14585, NM(7), SITE(12768)), Value(1.5)), Value((num(get(S37_14585, NM(138), SITE(12769))) - 0.1)), made(SHAPE(208), {Value(1.6)})}; invoke(t19653, NM(958), SITE(12770), t19654, uint32_t(3)); }); })});
(void)({ const Value t19655 = S37_14585; ({ const Value t19656[] = {({ const Value t19657 = b_14588; ({ const Value t19658[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t19657, NM(964), SITE(12771), t19658, uint32_t(2)); }); })}; invoke(t19655, NM(342), SITE(12772), t19656, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19659 = a2_14586; ({ const Value t19660[] = {TX(826), Value(2.4)}; invoke(t19659, NM(962), SITE(12773), t19660, uint32_t(2)); }); })});
(void)({ const Value t19661 = S37_14585; ({ const Value t19662[] = {TX(827), Value((-12.0)), a2_14586}; invoke(t19661, NM(943), SITE(12774), t19662, uint32_t(3)); }); });
(void)({ const bool t19663 = false; set(g_14587, NM(963), Value(t19663), SITE(12775)); t19663; });
if (({ Value t19664 = get(get(S37_14585, NM(969), SITE(12776)), NM(899), SITE(12777)); !equal(t19664, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t19665 = S37_14585; ({ const Value t19666[] = {({ const Value t19667 = Value(function(w1292, "", 0, {S37_14585}, 0)); call(t19667, undefined, nullptr, uint32_t(0)); })}; invoke(t19665, NM(342), SITE(12778), t19666, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19668 = a2_14586; ({ const Value t19669[] = {Value(14.0), made(SHAPE(266), {Value(false)})}; invoke(t19668, NM(387), SITE(12779), t19669, uint32_t(2)); }); })});
(void)({ const Value t19670 = TX(787); set(a2_14586, NM(58), t19670, SITE(12780)); t19670; });
}
}
(void)(co_await Each{({ const Value t19671 = a2_14586; ({ const Value t19672[] = {Value(1.0), made(SHAPE(208), {Value(1.0)})}; invoke(t19671, NM(964), SITE(12781), t19672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19673 = S37_14585; ({ const Value t19674[] = {Value(12.0)}; invoke(t19673, NM(894), SITE(12782), t19674, uint32_t(1)); }); })});
co_return undefined;
}
Value w1291(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1291(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36835
Value w1365(const Call& c) { (void)c;   const Value at15_14771 = c.fn->held_()[0]; const Value S37_14767 = c.fn->held_()[1];  Value a2_14772 = c[0]; Value i_14773 = c[1]; 
return ({ const Value t20793 = a2_14772; ({ const Value t20794[] = {add(at15_14771, Value(((num(i_14773) - 1.0) * 0.9))), ({ Value t20795 = get(S37_14767, NM(138), SITE(13484)); add(t20795, Value(((num(i_14773) - 1.0) * 0.14))); }), made(SHAPE(219), {Value(true)})}; invoke(t20793, NM(958), SITE(13485), t20794, uint32_t(3)); }); });
}
// function 36846
static Sleeper g1367(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14775 = c[0]; 
Value a2_14776 = ({ const Value t20798 = S37_14775; ({ const Value t20799[] = {TX(812), TX(13)}; invoke(t20798, NM(960), SITE(13487), t20799, uint32_t(2)); }); }); Value b_14777 = ({ const Value t20800 = S37_14775; ({ const Value t20801[] = {({ const Value t20802 = S37_14775; ({ const Value t20803[] = {TX(812), TX(766)}; invoke(t20802, NM(959), SITE(13488), t20803, uint32_t(2)); }); }), TX(9)}; invoke(t20800, NM(960), SITE(13489), t20801, uint32_t(2)); }); }); Value d_14778 = (truthy(({ const Value t20807 = S37_14775; ({ const Value t20808[] = {Value(0.5)}; invoke(t20807, NM(253), SITE(13491), t20808, uint32_t(1)); }); })) ? ({ const Value t20804 = S37_14775; ({ const Value t20805[] = {({ const Value t20806[] = {S37_14775}; call(G.breed_1369, undefined, t20806, uint32_t(1)); }), a2_14776}; invoke(t20804, NM(961), SITE(13490), t20805, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t20809 = S37_14775; ({ const Value t20810[] = {({ const Value t20811 = a2_14776; ({ const Value t20812[] = {Value((num(get(S37_14775, NM(7), SITE(13492))) - 3.4)), get(S37_14775, NM(138), SITE(13493))}; invoke(t20811, NM(958), SITE(13494), t20812, uint32_t(2)); }); }), ({ const Value t20813 = b_14777; ({ const Value t20814[] = {add(get(S37_14775, NM(7), SITE(13495)), Value(3.4)), get(S37_14775, NM(138), SITE(13496))}; invoke(t20813, NM(958), SITE(13497), t20814, uint32_t(2)); }); })}; invoke(t20809, NM(299), SITE(13498), t20810, uint32_t(2)); }); })});
(void)({ const double t20815 = 1.0; set(a2_14776, NM(144), Value(t20815), SITE(13499)); t20815; });
(void)({ const double t20816 = (-1.0); set(b_14777, NM(144), Value(t20816), SITE(13500)); t20816; });
Value f3_14779 = ({ const Value t20817 = S37_14775; ({ const Value t20818[] = {TX(1321), add(get(a2_14776, NM(7), SITE(13501)), Value(0.4)), Value((num(get(S37_14775, NM(138), SITE(13502))) - 0.05)), made(SHAPE(273), {Value(1.1)})}; invoke(t20817, NM(967), SITE(13503), t20818, uint32_t(4)); }); });
if (truthy(d_14778)) {
(void)({ const bool t20819 = true; set(d_14778, NM(963), Value(t20819), SITE(13504)); t20819; });
}
{ double i_14780 = 0.0;
for (; ({ double t20823 = i_14780; less(Value(t20823), ({ const Value t20821 = S37_14775; ({ const Value t20822[] = {Value(5.0), Value(7.0)}; invoke(t20821, NM(959), SITE(13505), t20822, uint32_t(2)); }); }), 0); }); (i_14780 = (i_14780 + 1.0))) {
{
const Value t20824 = listOf((truthy(double(i32(i_14780) & i32(1.0))) ? listed({b_14777, a2_14776}) : listed({a2_14776, b_14777}))); Value p_14781 = element(t20824, 0.0); Value q2_14782 = element(t20824, 1.0); Value from3_14783 = ({ Value t20825 = get(p_14781, NM(7), SITE(13506)); add(t20825, Value((num(get(p_14781, NM(144), SITE(13507))) * 0.4))); }); Value to_14784 = ({ Value t20826 = get(q2_14782, NM(7), SITE(13508)); add(t20826, Value((num(get(q2_14782, NM(144), SITE(13509))) * 0.4))); });
(void)({ const Value t20827 = S37_14775; ({ const Value t20828[] = {({ const Value t20829 = p_14781; ({ const Value t20830[] = {TX(1039), Value(1.3)}; invoke(t20829, NM(962), SITE(13510), t20830, uint32_t(2)); }); })}; invoke(t20827, NM(342), SITE(13511), t20828, uint32_t(1)); }); });
(void)({ const Value t20831 = TX(1136); set(q2_14782, NM(143), t20831, SITE(13512)); t20831; });
(void)(co_await Each{({ const Value t20832 = S37_14775; ({ const Value t20833[] = {Value(1.0)}; invoke(t20832, NM(894), SITE(13513), t20833, uint32_t(1)); }); })});
double u_14785 = 0.0;
while ((u_14785 < 1.0)) {
{
(void)(u_14785 = Jmin(1.0, ({ double t20834 = u_14785; (t20834 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t20836 = add(from3_14783, Value(({ double t20835 = (num(to_14784) - num(from3_14783)); (t20835 * u_14785); }))); set(f3_14779, NM(7), t20836, SITE(13514)); t20836; });
(void)({ const double t20838 = (1.1 + (({ double t20837 = (1.5 * u_14785); (t20837 * (1.0 - u_14785)); }) * 2.0)); set(f3_14779, NM(679), Value(t20838), SITE(13515)); t20838; });
}
}
(void)({ const Value t20839 = TX(70); set(q2_14782, NM(143), t20839, SITE(13516)); t20839; });
if (truthy(d_14778)) {
{
(void)({ const Value t20840 = S37_14775; ({ const Value t20841[] = {({ const Value t20842 = d_14778; ({ const Value t20843[] = {Value((num(to_14784) - (num(get(q2_14782, NM(144), SITE(13517))) * (-0.6)))), Value((num(get(S37_14775, NM(138), SITE(13518))) - 0.1)), made(SHAPE(208), {Value(4.0)})}; invoke(t20842, NM(958), SITE(13519), t20843, uint32_t(3)); }); })}; invoke(t20840, NM(342), SITE(13520), t20841, uint32_t(1)); }); });
if (truthy(({ const Value t20844 = S37_14775; ({ const Value t20845[] = {Value(0.6)}; invoke(t20844, NM(253), SITE(13521), t20845, uint32_t(1)); }); }))) {
(void)({ const Value t20846[] = {S37_14775, d_14778, Value((-18.0))}; call(G.bark_1370, undefined, t20846, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t20847 = S37_14775; ({ const Value t20848[] = {Value(0.6)}; invoke(t20847, NM(894), SITE(13522), t20848, uint32_t(1)); }); })});
}
} }
(void)({ const bool t20849 = true; set(f3_14779, NM(968), Value(t20849), SITE(13523)); t20849; });
if (truthy(d_14778)) {
(void)({ const bool t20850 = false; set(d_14778, NM(963), Value(t20850), SITE(13524)); t20850; });
}
(void)(co_await Each{({ const Value t20851 = S37_14775; ({ const Value t20852[] = {({ const Value t20853 = a2_14776; ({ const Value t20854[] = {Value((-1.0))}; invoke(t20853, NM(964), SITE(13525), t20854, uint32_t(1)); }); }), ({ const Value t20855 = b_14777; ({ const Value t20856[] = {Value(1.0)}; invoke(t20855, NM(964), SITE(13526), t20856, uint32_t(1)); }); })}; invoke(t20851, NM(299), SITE(13527), t20852, uint32_t(2)); }); })});
co_return undefined;
}
Value w1367(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1367(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37191
static Sleeper g1403(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14879 = c.fn->held_()[0]; const Value S37_14871 = c.fn->held_()[1]; const Value i_14880 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t21537 = a2_14879; ({ const Value t21538[] = {Value(({ Value t21539 = add(get(S37_14871, NM(7), SITE(13991)), Value(3.0)); (num(t21539) - (num(i_14880) * 0.8)); })), get(a2_14879, NM(138), SITE(13992)), made(SHAPE(208), {Value(0.8)})}; invoke(t21537, NM(958), SITE(13993), t21538, uint32_t(3)); }); })});
(void)({ const double t21540 = 1.0; set(a2_14879, NM(804), Value(t21540), SITE(13994)); t21540; });
(void)(co_await Each{({ const Value t21541 = S37_14871; ({ const Value t21542[] = {({ const Value t21543 = S37_14871; ({ const Value t21544[] = {Value(12.0), Value(20.0)}; invoke(t21543, NM(145), SITE(13995), t21544, uint32_t(2)); }); })}; invoke(t21541, NM(894), SITE(13996), t21542, uint32_t(1)); }); })});
(void)({ const double t21545 = 0.0; set(a2_14879, NM(804), Value(t21545), SITE(13997)); t21545; });
(void)(co_await Each{({ const Value t21546 = a2_14879; ({ const Value t21547[] = {Value(1.0), made(SHAPE(208), {Value(0.8)})}; invoke(t21546, NM(964), SITE(13998), t21547, uint32_t(2)); }); })});
co_return undefined;
}
Value w1403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bound 39032
static Sleeper g1472(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15143 = c[0]; Value a2_15144 = c[1]; Value x_15145 = c[2]; Value t23170 = c[3]; if (t23170.undef()) t23170 = Value(0.34); Value high4_15146 = t23170; 
double d_15147 = (less(x_15145, get(a2_15144, NM(7), SITE(15043)), 1) ? 1.0 : (-1.0));
(void)({ const double t23171 = d_15147; set(a2_15144, NM(144), Value(t23171), SITE(15044)); t23171; });
while ((((num(x_15145) - num(get(a2_15144, NM(7), SITE(15045)))) * d_15147) > 0.05)) {
{
{ double n3_15152 = 0.0;
for (; truthy(({ const bool t23176 = (n3_15152 < 600.0); !t23176 ? Value(t23176) : ({ const Value t23173 = get(S37_15143, NM(909), SITE(15046)); ({ const Value t23174[] = {({ Value t23175 = get(a2_15144, NM(7), SITE(15047)); add(t23175, Value((d_15147 * Jmin(1.8, (std::fabs((num(x_15145) - num(get(a2_15144, NM(7), SITE(15048))))) + 0.3))))); }), get(a2_15144, NM(138), SITE(15049)), get(a2_15144, NM(7), SITE(15050)), get(a2_15144, NM(138), SITE(15051))}; invoke(t23173, NM(981), SITE(15052), t23174, uint32_t(4)); }); }); })); (n3_15152 = (n3_15152 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_15148 = 0.0;
Value x02_15149 = get(a2_15144, NM(7), SITE(15053)); double w_15150 = Jmin(1.5, std::fabs((num(x_15145) - num(x02_15149)))); double T5_15151 = (2.0 * std::sqrt(((2.0 * num(high4_15146)) / 1.62)));
(void)({ const Value t23177 = TX(1054); set(a2_15144, NM(143), t23177, SITE(15054)); t23177; });
while ((t_15148 < 1.0)) {
{
(void)(t_15148 = Jmin(1.0, ({ double t23178 = t_15148; (t23178 + (num((co_await Rest{undefined})) / T5_15151)); })));
(void)({ const Value t23179 = add(x02_15149, Value(((d_15147 * w_15150) * t_15148))); set(a2_15144, NM(7), t23179, SITE(15055)); t23179; });
(void)({ const double t23182 = ({ double t23181 = ({ double t23180 = (4.0 * num(high4_15146)); (t23180 * t_15148); }); (t23181 * (1.0 - t_15148)); }); set(a2_15144, NM(679), Value(t23182), SITE(15056)); t23182; });
}
}
(void)({ const double t23183 = 0.0; set(a2_15144, NM(679), Value(t23183), SITE(15057)); t23183; });
(void)({ const Value t23184 = TX(70); set(a2_15144, NM(143), t23184, SITE(15058)); t23184; });
(void)(co_await Each{({ const Value t23185 = S37_15143; ({ const Value t23186[] = {Value(0.16)}; invoke(t23185, NM(894), SITE(15059), t23186, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// col 41362
Value f1578(Value o_15541, Value css12_15529, Value mixc17_15530, Value L3_15531, double air_15537) { 
return ({ const Value t24706[] = {({ const Value t24707[] = {({ const Value t24708[] = {({ const Value t24709 = L3_15531; ({ const Value t24710[] = {o_15541}; invoke(t24709, NM(296), SITE(16181), t24710, uint32_t(1)); }); }), get(L3_15531, NM(302), SITE(16182)), Value((air_15537 * 0.8))}; call(mixc17_15530, undefined, t24708, uint32_t(3)); }), get(L3_15531, NM(79), SITE(16183)), Value((0.35 * num(get(L3_15531, NM(223), SITE(16184)))))}; call(mixc17_15530, undefined, t24707, uint32_t(3)); })}; call(css12_15529, undefined, t24706, uint32_t(1)); });
}
Value w1578(const Call& c) { (void)c; const Value css12_15529 = c.fn->held_()[0]; const Value mixc17_15530 = c.fn->held_()[1]; const Value L3_15531 = c.fn->held_()[2]; const double air_15537 = num(c.fn->held_()[3]); return Value(f1578(c[0], css12_15529, mixc17_15530, L3_15531, air_15537)); }
// cast 43664
Value f1624(Value list5_15909, double W9_15910, double H6_15911, double s2_15912, double x02_15913, Value high4_15914) { Globals& G = *now_; 
Value out10_15915 = listed({({ const Value t25530[] = {Value((W9_15910 * H6_15911))}; construct(global(NM(539), SITE(16896)), t25530, uint32_t(1)); }), ({ const Value t25531[] = {Value((W9_15910 * H6_15911))}; construct(global(NM(539), SITE(16897)), t25531, uint32_t(1)); }), null, null});
for (Walk t25532(list5_15909); t25532.next();) { Value f3_15916 = t25532.now();
{
if (equal(get(f3_15916, NM(57), SITE(16898)), TX(1452))) {
{
(void)({ const Value t25533 = listed({get(f3_15916, NM(163), SITE(16899)), get(f3_15916, NM(218), SITE(16900))}); put(out10_15915, Value(3.0), t25533); t25533; });
continue;
}
}
if (!truthy(({ const Value t25534 = regex(TX(1453), ""); ({ const Value t25535[] = {get(f3_15916, NM(57), SITE(16901))}; invoke(t25534, NM(230), SITE(16902), t25535, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_15916, NM(57), SITE(16903)), TX(1454))) {
(void)({ const Value t25537 = out10_15915; const Value t25538 = Value(2.0); Value t25536 = element(t25537, t25538); if (!truthy(t25536)) { t25536 = ({ const Value t25539[] = {Value((W9_15910 * H6_15911))}; construct(global(NM(539), SITE(16904)), t25539, uint32_t(1)); }); put(t25537, t25538, t25536); } t25536; });
}
(void)f1617(f3_15916, W9_15910, H6_15911, s2_15912, x02_15913, high4_15914, element(out10_15915, ({ Value t25540 = made(SHAPE(315), {Value(0.0), Value(1.0), Value(2.0)}); element(t25540, get(f3_15916, NM(57), SITE(16905))); })));
}
}
for (Walk t25541(list5_15909); t25541.next();) { Value f3_15917 = t25541.now();
if ((equal(get(f3_15917, NM(57), SITE(16906)), TX(1455)) || equal(get(f3_15917, NM(57), SITE(16907)), TX(1456)))) {
for (Walk t25542(get(f3_15917, NM(275), SITE(16908))); t25542.next();) { Value L3_15918 = t25542.now();
{
if (less(lengthOf(L3_15918, SITE(16909)), Value(2.0), 0)) {
continue;
}
Value at15_15919 = listed({Value(0.0)});
{ double n3_15932 = 1.0;
for (; ({ double t25544 = n3_15932; less(Value(t25544), lengthOf(L3_15918, SITE(16910)), 0); }); (n3_15932 = (n3_15932 + 1.0))) {
(void)({ const Value t25545 = at15_15919; ({ const Value t25546[] = {({ Value t25550 = element(at15_15919, (n3_15932 - 1.0)); add(t25550, Value(({ double t25549 = ({ Value t25547 = element(element(L3_15918, n3_15932), 0.0); (num(t25547) - num(element(element(L3_15918, (n3_15932 - 1.0)), 0.0))); }); Jhypot(t25549, ({ Value t25548 = element(element(L3_15918, n3_15932), 1.0); (num(t25548) - num(element(element(L3_15918, (n3_15932 - 1.0)), 1.0))); })); }))); })}; invoke(t25545, NM(2), SITE(16911), t25546, uint32_t(1)); }); });
} }
Value all6_15920 = ({ const Value t25551 = element(at15_15919, (num(lengthOf(at15_15919, SITE(16912))) - 1.0)); truthy(t25551) ? t25551 : Value(1.0); }); Value R4_15921 = ({ Value t25552 = get(f3_15917, NM(218), SITE(16913)); add(t25552, get(f3_15917, NM(895), SITE(16914))); }); Value lx2_15922 = ({ const Value t25553 = L3_15918; ({ const Value t25554[] = {Value(function(w1625, "", 1, {}, 2))}; invoke(t25553, NM(16), SITE(16915), t25554, uint32_t(1)); }); }); Value ly2_15923 = ({ const Value t25555 = L3_15918; ({ const Value t25556[] = {Value(function(w1626, "", 1, {}, 2))}; invoke(t25555, NM(16), SITE(16916), t25556, uint32_t(1)); }); }); double bx3_15924 = Jmax(0.0, (std::floor((((num(({ const Value t25557 = global(NM(14), SITE(16917)); ({ Arr* t25558 = array(1); spread(t25558, lx2_15922); const Value t25558r = invoke(t25557, NM(251), SITE(16918), t25558->a, uint32_t(t25558->n)); keep(t25558); t25558r; }); })) - num(R4_15921)) - x02_15913) * s2_15912)) - 1.0)); double by3_15925 = Jmax(0.0, (std::floor((((num(high4_15914) - num(({ const Value t25559 = global(NM(14), SITE(16919)); ({ Arr* t25560 = array(1); spread(t25560, ly2_15923); const Value t25560r = invoke(t25559, NM(250), SITE(16920), t25560->a, uint32_t(t25560->n)); keep(t25560); t25560r; }); }))) - num(R4_15921)) * s2_15912)) - 1.0)); double bw_15926 = (Jmin(W9_15910, (std::ceil(((num(add(({ const Value t25561 = global(NM(14), SITE(16921)); ({ Arr* t25562 = array(1); spread(t25562, lx2_15922); const Value t25562r = invoke(t25561, NM(250), SITE(16922), t25562->a, uint32_t(t25562->n)); keep(t25562); t25562r; }); }), R4_15921)) - x02_15913) * s2_15912)) + 2.0)) - bx3_15924); double bh_15927 = (Jmin(H6_15911, (std::ceil((num(add(Value((num(high4_15914) - num(({ const Value t25563 = global(NM(14), SITE(16923)); ({ Arr* t25564 = array(1); spread(t25564, ly2_15923); const Value t25564r = invoke(t25563, NM(251), SITE(16924), t25564->a, uint32_t(t25564->n)); keep(t25564); t25564r; }); })))), R4_15921)) * s2_15912)) + 2.0)) - by3_15925);
if (!((bw_15926 > 0.0) && (bh_15927 > 0.0))) {
continue;
}
Value DM_15928 = ({ const Value t25566 = ({ const Value t25565[] = {Value((bw_15926 * bh_15927))}; construct(global(NM(450), SITE(16925)), t25565, uint32_t(1)); }); ({ const Value t25567[] = {Value((-1.0))}; invoke(t25566, NM(181), SITE(16926), t25567, uint32_t(1)); }); }); Value DS_15929 = ({ const Value t25568[] = {Value((bw_15926 * bh_15927))}; construct(global(NM(1070), SITE(16927)), t25568, uint32_t(1)); }); Value DU_15930 = ({ const Value t25569[] = {Value((bw_15926 * bh_15927))}; construct(global(NM(450), SITE(16928)), t25569, uint32_t(1)); });
{ double n3_15935 = 1.0;
for (; ({ double t25571 = n3_15935; less(Value(t25571), lengthOf(L3_15918, SITE(16929)), 0); }); (n3_15935 = (n3_15935 + 1.0))) {
{
const Value t25572 = listOf(element(L3_15918, (n3_15935 - 1.0))); Value a2_15936 = element(t25572, 0.0); Value b_15937 = element(t25572, 1.0); const Value t25573 = listOf(element(L3_15918, n3_15935)); Value c2_15938 = element(t25573, 0.0); Value d_15939 = element(t25573, 1.0); double ux_15940 = (num(c2_15938) - num(a2_15936)); double uy_15941 = (num(d_15939) - num(b_15937)); double l2_15942 = ((ux_15940 * ux_15940) + (uy_15941 * uy_15941));
if ((l2_15942 < 0.000001)) {
continue;
}
double X02_15943 = Jmax(0.0, std::floor((((Jmin(num(a2_15936), num(c2_15938)) - num(R4_15921)) - x02_15913) * s2_15912))); double X12_15944 = Jmin((W9_15910 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_15936), num(c2_15938))), R4_15921)) - x02_15913) * s2_15912))); double Y02_15945 = Jmax(0.0, std::floor((((num(high4_15914) - Jmax(num(b_15937), num(d_15939))) - num(R4_15921)) * s2_15912))); double Y12_15946 = Jmin((H6_15911 - 1.0), std::ceil((num(add(Value((num(high4_15914) - Jmin(num(b_15937), num(d_15939)))), R4_15921)) * s2_15912)));
{ double Y_15947 = Y02_15945;
for (; (Y_15947 <= Y12_15946); (Y_15947 = (Y_15947 + 1.0))) {
{ double X_15948 = X02_15943;
for (; (X_15948 <= X12_15944); (X_15948 = (X_15948 + 1.0))) {
{
double x_15949 = (x02_15913 + (X_15948 / s2_15912)); double y_15950 = (num(high4_15914) - (Y_15947 / s2_15912)); double t0_15951 = (({ double t25576 = ((x_15949 - num(a2_15936)) * ux_15940); (t25576 + ((y_15950 - num(b_15937)) * uy_15941)); }) / l2_15942); double t_15952 = ((t0_15951 < 0.0) ? 0.0 : ((t0_15951 > 1.0) ? 1.0 : t0_15951)); double dx_15953 = ((x_15949 - num(a2_15936)) - (ux_15940 * t_15952)); double dy_15954 = ((y_15950 - num(b_15937)) - (uy_15941 * t_15952)); double m3_15955 = ((dx_15953 * dx_15953) + (dy_15954 * dy_15954));
if ((m3_15955 > (num(R4_15921) * num(R4_15921)))) {
continue;
}
double o_15956 = (({ double t25577 = ((Y_15947 - by3_15925) * bw_15926); (t25577 + X_15948); }) - bx3_15924); Value q2_15957 = element(DM_15928, o_15956);
if ((less(q2_15957, Value(0.0), 3) && less(q2_15957, Value(m3_15955), 2))) {
continue;
}
bool past_15958 = (((t0_15951 < 0.0) && (n3_15935 == 1.0)) || ((t0_15951 > 1.0) && ({ double t25578 = n3_15935; (t25578 == (num(lengthOf(L3_15918, SITE(16930))) - 1.0)); })));
(void)({ const double t25579 = m3_15955; put(DM_15928, Value(o_15956), Value(t25579)); t25579; });
(void)({ const double t25580 = (past_15958 ? 0.0 : (((((dy_15954 * ux_15940) - (dx_15953 * uy_15941)) / std::sqrt(l2_15942)) < 0.0) ? 1.0 : (-1.0))); put(DS_15929, Value(o_15956), Value(t25580)); t25580; });
(void)({ const double t25581 = (num(add(element(at15_15919, (n3_15935 - 1.0)), Value((t_15952 * std::sqrt(l2_15942))))) / num(all6_15920)); put(DU_15930, Value(o_15956), Value(t25581)); t25581; });
}
} }
} }
}
} }
Value to_15931 = element(out10_15915, (equal(get(f3_15917, NM(57), SITE(16931)), TX(1455)) ? 0.0 : 1.0));
{ double k_15959 = 0.0;
for (; ({ double t25583 = k_15959; less(Value(t25583), lengthOf(DM_15928, SITE(16932)), 0); }); (k_15959 = (k_15959 + 1.0))) {
{
Value m3_15960 = element(DM_15928, k_15959); Value side7_15961 = element(DS_15929, k_15959); Value u_15962 = element(DU_15930, k_15959);
if ((less(m3_15960, Value(0.0), 0) || !truthy(side7_15961))) {
continue;
}
double o_15963 = (({ double t25584 = ((double(i32((k_15959 / bw_15926)) | i32(0.0)) + by3_15925) * W9_15910); (t25584 + Jmod(k_15959, bw_15926)); }) + bx3_15924); double e_15964 = (std::sqrt(num(m3_15960)) * num(side7_15961)); double on13_15965 = ({ double t25593 = ({ double t25590 = ({ Value t25588 = ({ const Value t25585[] = {Value(({ double t25586 = (e_15964 + (num(get(f3_15917, NM(895), SITE(16933))) / 2.0)); (t25586 / num(get(f3_15917, NM(895), SITE(16934)))); }))}; call(G.ease4_1475, undefined, t25585, uint32_t(1)); }); (num(t25588) * (1.0 - num(({ const Value t25587[] = {Value((e_15964 / num(get(f3_15917, NM(218), SITE(16935)))))}; call(G.ease4_1475, undefined, t25587, uint32_t(1)); })))); }); (t25590 * num((less(get(f3_15917, NM(125), SITE(16937)), Value(0.0), 1) ? ({ const Value t25589[] = {Value((num(u_15962) / num(get(f3_15917, NM(125), SITE(16936)))))}; call(G.ease4_1475, undefined, t25589, uint32_t(1)); }) : Value(1.0)))); }); (t25593 * num((less(get(f3_15917, NM(126), SITE(16939)), Value(0.0), 1) ? ({ const Value t25591[] = {Value(({ double t25592 = (1.0 - num(u_15962)); (t25592 / num(get(f3_15917, NM(126), SITE(16938)))); }))}; call(G.ease4_1475, undefined, t25591, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t25595 = (1.0 - ({ double t25594 = (1.0 - num(element(to_15931, o_15963))); (t25594 * (1.0 - (num(get(f3_15917, NM(163), SITE(16940))) * on13_15965))); })); put(to_15931, Value(o_15963), Value(t25595)); t25595; });
}
} }
}
}
}
}
return out10_15915;
}
// function 47062
Value w1669(const Call& c) { (void)c;     Value q2_16389 = c[0]; 
return get(q2_16389, NM(159), SITE(17491));
}
// function 47511
Value w1721(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_16656 = c.fn->held_()[0];  Value f3_16701 = c[0]; 
Value P15_16702 = construct(G.Points_1468, nullptr, uint32_t(0));
(void)f1661(P15_16702, get(f3_16701, NM(273), SITE(17796)), ax2_16656, undefined);
return ({ Obj* t27054 = object(2); copyInto(t27054, f3_16701); t27054->put(NM(275), get(P15_16702, NM(299), SITE(17797))); Value{t27054}; });
}
// wash4 47687
Value f1737(Value q2_16809, double al_16810, Value ctx_16713, Value topL_16744, Value footL_16745, Value P15_16730, Value o_16718, Value rgb11_16751, Value lum2_16734, Value base10_16741) { if (missing(al_16810)) al_16810 = 1.0; 
Value g_16811 = ({ const Value t27394 = ctx_16713; ({ const Value t27395[] = {Value(0.0), topL_16744, Value(0.0), footL_16745}; invoke(t27394, NM(294), SITE(18113), t27395, uint32_t(4)); }); }); double z_16812 = (truthy(get(P15_16730, NM(1146), SITE(18114))) ? 0.55 : 1.0);
for (Walk t27396(({ Arr* t27398 = array(8); spread(t27398, (truthy(get(o_16718, NM(1077), SITE(18115))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t27398->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t27398->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t27398->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t27398->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t27398->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t27398->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t27398->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t27398}; })); t27396.next();) { const Value t27397 = listOf(t27396.now()); Value t_16813 = element(t27397, 0.0); Value w_16814 = element(t27397, 1.0); Value v_16815 = element(t27397, 2.0);
(void)({ const Value t27399 = g_16811; ({ const Value t27400[] = {t_16813, (truthy(w_16814) ? glue({TX(94), rgb11_16751, TX(1), Value(({ double t27401 = (num(v_16815) * z_16812); (t27401 * (less(lum2_16734, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(328), v_16815, TX(22)}))}; invoke(t27399, NM(45), SITE(18116), t27400, uint32_t(2)); }); });
}
(void)({ const double t27402 = (num(base10_16741) * al_16810); set(ctx_16713, NM(30), Value(t27402), SITE(18117)); t27402; });
(void)({ const Value t27403 = g_16811; set(ctx_16713, NM(27), t27403, SITE(18118)); t27403; });
(void)({ const Value t27404 = ctx_16713; ({ const Value t27405[] = {q2_16809}; invoke(t27404, NM(181), SITE(18119), t27405, uint32_t(1)); }); });
return undefined;
}
// some2 56121
Value f1971(Value f3_18983, bool uniform_18903, Value Q5_18894, Value M7_18895) { 
return (uniform_18903 ? ({ const Value t31976[] = {element(Q5_18894, 0.0)}; call(f3_18983, undefined, t31976, uint32_t(1)); }) : ({ const Value t31977 = Q5_18894; ({ const Value t31978[] = {Value(function(w1972, "", 2, {M7_18895, f3_18983}, 2))}; invoke(t31977, NM(56), SITE(20862), t31978, uint32_t(1)); }); }));
}
// light2 56550
Value f2034(Value q2_19221) { Globals& G = *now_; 
double D10_19222 = (M_PI / 180.0); Value angle_19223 = (truthy(get(q2_19221, NM(15), SITE(21102))) ? Value(function(w2035, "", 1, {}, 2)) : get(global(NM(14), SITE(21100)), NM(1348), SITE(21101))); Value bend3_19224 = get(q2_19221, NM(464), SITE(21103));
if (truthy(({ Value t32300; t32300 = ({ const Value t32301 = bend3_19224; if (t32301.none()) goto L32299; get(t32301, NM(1349), SITE(21104)); }); L32299: t32300; }))) {
(void)(q2_19221 = ({ const Value t32305 = ({ const Value t32302 = bend3_19224; ({ const Value t32303[] = {({ Obj* t32304 = object(1); copyInto(t32304, q2_19221); Value{t32304}; })}; invoke(t32302, NM(1349), SITE(21105), t32303, uint32_t(1)); }); }); truthy(t32305) ? t32305 : q2_19221; }));
}
Value el2_19225 = ({ const Value t32306[] = {get(q2_19221, NM(349), SITE(21106)), Value((-18.0)), Value(65.0)}; call(G.clamp4_255, undefined, t32306, uint32_t(3)); }); Value half5_19226 = ({ const Value t32307 = get(q2_19221, NM(370), SITE(21107)); !t32307.none() ? t32307 : Value(1.0); }); Value t_19227 = ({ const Value t32308 = get(q2_19221, NM(152), SITE(21108)); !t32308.none() ? t32308 : Value(0.0); }); Value seed2_19228 = ({ const Value t32309 = get(q2_19221, NM(136), SITE(21109)); !t32309.none() ? t32309 : Value(1.0); }); Value az_19229 = ({ const Value t32310 = get(q2_19221, NM(352), SITE(21110)); !t32310.none() ? t32310 : Value(1.4); }); Value cloud2_19230 = ({ const Value t32311[] = {({ const Value t32312 = get(q2_19221, NM(206), SITE(21111)); !t32312.none() ? t32312 : Value(0.0); })}; call(G.clamp4_255, undefined, t32311, uint32_t(1)); }); Value rain2_19231 = ({ const Value t32313[] = {({ const Value t32314 = get(q2_19221, NM(133), SITE(21112)); !t32314.none() ? t32314 : Value(0.0); })}; call(G.clamp4_255, undefined, t32313, uint32_t(1)); }); Value sand3_19232 = ({ const Value t32315[] = {({ const Value t32316 = get(q2_19221, NM(209), SITE(21113)); !t32316.none() ? t32316 : Value(0.0); })}; call(G.clamp4_255, undefined, t32315, uint32_t(1)); }); Value wet7_19233 = ({ const Value t32317[] = {({ const Value t32318 = get(q2_19221, NM(519), SITE(21114)); !t32318.none() ? t32318 : Value(0.0); })}; call(G.clamp4_255, undefined, t32317, uint32_t(1)); }); Value white2_19234 = ({ const Value t32319[] = {({ const Value t32320 = get(q2_19221, NM(357), SITE(21115)); !t32320.none() ? t32320 : Value(0.0); })}; call(G.clamp4_255, undefined, t32319, uint32_t(1)); }); Value city4_19235 = ({ const Value t32321[] = {({ const Value t32322 = get(q2_19221, NM(415), SITE(21116)); !t32322.none() ? t32322 : Value(0.0); })}; call(G.clamp4_255, undefined, t32321, uint32_t(1)); }); Value arid_19236 = ({ const Value t32323[] = {({ const Value t32324 = get(q2_19221, NM(508), SITE(21117)); !t32324.none() ? t32324 : Value(0.0); })}; call(G.clamp4_255, undefined, t32323, uint32_t(1)); }); Value seen2_19237 = ({ const Value t32325 = get(q2_19221, NM(204), SITE(21118)); !t32325.none() ? t32325 : Value(30000.0); }); Value dim15_19238 = ({ const Value t32326[] = {({ const Value t32327 = get(q2_19221, NM(279), SITE(21119)); !t32327.none() ? t32327 : Value(0.0); })}; call(G.clamp4_255, undefined, t32326, uint32_t(1)); }); Value hail_19239 = ({ const Value t32328[] = {({ const Value t32329 = get(q2_19221, NM(1291), SITE(21120)); !t32329.none() ? t32329 : Value(0.0); })}; call(G.clamp4_255, undefined, t32328, uint32_t(1)); }); double snowy7_19240 = (num(rain2_19231) * num(({ const Value t32330[] = {({ const Value t32331 = get(q2_19221, NM(931), SITE(21121)); !t32331.none() ? t32331 : Value(0.0); })}; call(G.clamp4_255, undefined, t32330, uint32_t(1)); })));
double fog_19241 = ({ Value t32335 = ({ const Value t32332[] = {Value((1.0 - num(({ const Value t32333[] = {Value(std::log(Jmax(30.0, num(seen2_19237)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_258, undefined, t32333, uint32_t(3)); }))))}; call(G.clamp4_255, undefined, t32332, uint32_t(1)); }); (num(t32335) * (1.0 - (0.75 * num(({ const Value t32334[] = {sand3_19232, Value(0.1), Value(0.5)}; call(G.ease_258, undefined, t32334, uint32_t(3)); }))))); }); double low9_19242 = ({ Value t32338 = ({ const Value t32336[] = {el2_19225, Value((-14.0)), Value((-8.0))}; call(G.ease_258, undefined, t32336, uint32_t(3)); }); (num(t32338) * (1.0 - num(({ const Value t32337[] = {el2_19225, Value(9.0), Value(22.0)}; call(G.ease_258, undefined, t32337, uint32_t(3)); })))); });
Value high4_19244 = ({ const Value t32339[] = {({ const Value t32345 = get(q2_19221, NM(454), SITE(21122)); !t32345.none() ? t32345 : Value(({ double t32344 = ({ Value t32342 = ({ const Value t32340[] = {f2036(1.0, seed2_19228, t_19227), Value((-0.45)), Value(0.85)}; call(G.ease_258, undefined, t32340, uint32_t(3)); }); (num(t32342) * num(({ const Value t32341[] = {cloud2_19230, Value(0.0), Value(0.22)}; call(G.ease_258, undefined, t32341, uint32_t(3)); }))); }); (t32344 * (1.0 - num(({ const Value t32343[] = {cloud2_19230, Value(0.75), Value(1.0)}; call(G.ease_258, undefined, t32343, uint32_t(3)); })))); })); })}; call(G.clamp4_255, undefined, t32339, uint32_t(1)); }); Value gap3_19245 = ({ const Value t32346[] = {({ const Value t32348 = get(q2_19221, NM(329), SITE(21123)); !t32348.none() ? t32348 : ({ const Value t32347[] = {f2036(2.0, seed2_19228, t_19227), Value((-0.35)), Value(0.75)}; call(G.ease_258, undefined, t32347, uint32_t(3)); }); })}; call(G.clamp4_255, undefined, t32346, uint32_t(1)); }); double purple_19246 = (({ Value t32350 = ({ const Value t32349[] = {f2036(3.0, seed2_19228, t_19227), Value(0.1), Value(0.9)}; call(G.ease_258, undefined, t32349, uint32_t(3)); }); (num(t32350) * (1.0 - num(cloud2_19230))); }) * (1.0 - fog_19241));
Value h4_19247 = ({ const Value t32351[] = {Value(({ double t32356 = ({ double t32354 = (0.16 + (0.85 * num(({ const Value t32352 = get(q2_19221, NM(392), SITE(21124)); !t32352.none() ? t32352 : Value(0.2); })))); (t32354 + (({ double t32353 = (0.13 * num(half5_19226)); (t32353 + (0.2 * num(f2036(4.0, seed2_19228, t_19227)))); }) * low9_19242)); }); (t32356 - ({ double t32355 = (0.22 * num(wet7_19233)); (t32355 * (1.0 - num(rain2_19231))); })); }))}; call(G.clamp4_255, undefined, t32351, uint32_t(1)); }); Value d_19248 = ({ const Value t32357[] = {Value(({ double t32358 = (num(sand3_19232) * 1.6); (t32358 + ((num(arid_19236) * (0.16 + (0.16 * num(half5_19226)))) * low9_19242)); }))}; call(G.clamp4_255, undefined, t32357, uint32_t(1)); }); Value wa_19249 = listed({Value(({ double t32359 = (1.0 - num(h4_19247)); (t32359 * (1.0 - num(d_19248))); })), Value((num(h4_19247) * (1.0 - num(d_19248)))), d_19248});
{
Value at15_19339 = ({ const Value t32360[] = {G.SE_1867, el2_19225, G.W4_1890}; call(G.near4_1889, undefined, t32360, uint32_t(3)); }); Value w_19340 = listed({element(G.W4_1890, 0.0), element(G.W4_1890, 1.0), element(G.W4_1890, 2.0), element(G.W4_1890, 3.0)});
(void)({ const Value t32361 = G.SL_1908; ({ const Value t32362[] = {Value(0.0)}; invoke(t32361, NM(181), SITE(21125), t32362, uint32_t(1)); }); });
{ double a2_19341 = 0.0;
for (; (a2_19341 < 3.0); (a2_19341 = (a2_19341 + 1.0))) {
if (less(element(wa_19249, a2_19341), Value(0.001), 1)) {
{ double k_19342 = 0.0;
for (; (k_19342 < 4.0); (k_19342 = (k_19342 + 1.0))) {
{
double g_19343 = ({ Value t32365 = element(w_19340, k_19342); (num(t32365) * num(element(wa_19249, a2_19341))); }); double o_19344 = ({ double t32368 = ({ double t32367 = (num(add(Value(({ double t32366 = a2_19341; (t32366 * num(G.NS_1879)); })), at15_19339)) - 1.0); (t32367 + k_19342); }); (t32368 * G.ROW2_1882); });
if (truthy(g_19343)) {
{ double i_19345 = 0.0;
for (; ({ double t32370 = i_19345; (t32370 < G.ROW2_1882); }); (i_19345 = (i_19345 + 1.0))) {
(void)({ const Value t32371 = G.SL_1908; const Value t32372 = Value(i_19345); const Value t32373 = element(t32371, t32372); const Value t32374 = add(t32373, Value((g_19343 * num(({ Value t32375 = G.SKY_1871; element(t32375, (o_19344 + i_19345)); }))))); put(t32371, t32372, t32374); t32374; });
} }
}
}
} }
}
} }
}
Value sunG_19251 = f2037(G.SUN_1872, 4.0, 0.0, el2_19225, wa_19249); Value sun2_19252 = f2037(G.SUN_1872, 4.0, 1.0, el2_19225, wa_19249); Value sun9_19253 = f2037(G.SUN_1872, 4.0, 3.0, el2_19225, wa_19249); Value skyG_19254 = f2037(G.LUX_1873, 1.0, 0.0, el2_19225, wa_19249);
double through_19255 = ({ double t32377 = (({ double t32376 = ((1.0 - (0.75 * Jpow(num(cloud2_19230), 3.4))) * (1.0 - (0.45 * num(rain2_19231)))); (t32376 * (1.0 - (0.6 * num(sand3_19232)))); }) * (1.0 - (0.3 * fog_19241))); (t32377 * (1.0 - (0.5 * num(dim15_19238)))); }); Value moon3_19256 = ({ const Value t32378[] = {({ const Value t32379 = get(q2_19221, NM(350), SITE(21126)); !t32379.none() ? t32379 : Value(0.0); })}; call(G.clamp4_255, undefined, t32378, uint32_t(1)); }); double sunLux_19257 = ({ double t32382 = ({ double t32380 = Jpow(10.0, num(element(sunG_19251, 0.0))); (t32380 * Jmax(0.0, std::sin((num(el2_19225) * D10_19222)))); }); (t32382 * (1.0 - num(({ const Value t32381[] = {cloud2_19230, Value(0.75), Value(1.0)}; call(G.ease_258, undefined, t32381, uint32_t(3)); })))); }); double skyLux_19258 = Jpow(10.0, num(element(skyG_19254, 0.0))); double lux_19259 = ({ double t32386 = (({ double t32385 = ((({ double t32383 = Jpow(10.0, num(element(sunG_19251, 0.0))); (t32383 * Jmax(0.0, std::sin((num(el2_19225) * D10_19222)))); }) + skyLux_19258) * through_19255); (t32385 + ({ double t32384 = (0.25 * num(moon3_19256)); (t32384 * (1.0 - (0.8 * num(cloud2_19230)))); })); }) + 0.002); (t32386 + (0.03 * num(city4_19235))); }); Value eel_19260 = ({ const Value t32387[] = {Value(std::log10(lux_19259))}; call(G.sunFor_1896, undefined, t32387, uint32_t(1)); });
Value L3_19261 = made(SHAPE(367), {el2_19225, Value(lux_19259), eel_19260, Value(fog_19241), high4_19244, gap3_19245, Value((1.0 - num(({ const Value t32388[] = {el2_19225, Value((-8.5)), Value((-1.0))}; call(G.ease_258, undefined, t32388, uint32_t(3)); })))), Value((1.0 - num(({ const Value t32389[] = {eel_19260, Value((-4.4)), Value(4.2)}; call(G.ease_258, undefined, t32389, uint32_t(3)); })))), ({ const Value t32390[] = {el2_19225, Value((-7.5)), Value(9.0)}; call(G.ease_258, undefined, t32390, uint32_t(3)); }), Value(0.0), Value(0.0), half5_19226, cloud2_19230});
(void)({ const double t32393 = ({ double t32392 = (num(moon3_19256) * (1.0 - num(({ const Value t32391[] = {el2_19225, Value((-7.0)), Value((-1.0))}; call(G.ease_258, undefined, t32391, uint32_t(3)); })))); (t32392 * (1.0 - (0.8 * num(cloud2_19230)))); }); set(L3_19261, NM(350), Value(t32393), SITE(21127)); t32393; });
(void)({ const double t32394 = (1.0 / (1.0 + (lux_19259 / 16.0))); set(L3_19261, NM(276), Value(t32394), SITE(21128)); t32394; });
(void)({ const double t32399 = ({ double t32398 = (({ Value t32397 = ({ const Value t32395[] = {el2_19225, Value((-0.6)), Value(9.0)}; call(G.ease_258, undefined, t32395, uint32_t(3)); }); (num(t32397) * (1.0 - (0.85 * num(({ const Value t32396[] = {cloud2_19230, Value(0.0), Value(1.0)}; call(G.ease_258, undefined, t32396, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_19241))); (t32398 * (1.0 - (0.8 * num(sand3_19232)))); }); set(L3_19261, NM(291), Value(t32399), SITE(21129)); t32399; });
(void)({ const double t32400 = (num(white2_19234) * num(get(L3_19261, NM(292), SITE(21130)))); set(L3_19261, NM(272), Value(t32400), SITE(21131)); t32400; });
double eve6_19262 = ({ double t32405 = ({ Value t32403 = ({ const Value t32401[] = {el2_19225, Value((-10.5)), Value((-7.5))}; call(G.ease_258, undefined, t32401, uint32_t(3)); }); (num(t32403) * (1.0 - num(({ const Value t32402[] = {el2_19225, Value(6.0), Value(13.0)}; call(G.ease_258, undefined, t32402, uint32_t(3)); })))); }); (t32405 * (1.0 - num(({ const Value t32404[] = {rain2_19231, Value(0.05), Value(0.4)}; call(G.ease_258, undefined, t32404, uint32_t(3)); })))); }); Value deck4_19263 = ({ const Value t32406[] = {({ const Value t32407[] = {cloud2_19230, Value(0.45), Value(0.97)}; call(G.ease_258, undefined, t32407, uint32_t(3)); }), Value((0.88 * num(({ const Value t32408[] = {cloud2_19230, Value(0.66), Value(1.0)}; call(G.ease_258, undefined, t32408, uint32_t(3)); })))), Value(eve6_19262)}; call(G.mix3_256, undefined, t32406, uint32_t(3)); }); double gapE_19264 = Jmax(num(gap3_19245), ((0.55 * eve6_19262) * (1.0 - num(({ const Value t32409[] = {cloud2_19230, Value(0.88), Value(1.0)}; call(G.ease_258, undefined, t32409, uint32_t(3)); }))))); double slot_19265 = ({ double t32415 = ({ double t32413 = ({ double t32411 = (num(deck4_19263) * gapE_19264); (t32411 * (1.0 - (num(({ const Value t32410[] = {cloud2_19230, Value(0.93), Value(1.0)}; call(G.ease_258, undefined, t32410, uint32_t(3)); })) * 0.7))); }); (t32413 * num(({ const Value t32412[] = {el2_19225, Value((-7.0)), Value((-1.5))}; call(G.ease_258, undefined, t32412, uint32_t(3)); }))); }); (t32415 * (1.0 - num(({ const Value t32414[] = {el2_19225, Value(6.0), Value(13.0)}; call(G.ease_258, undefined, t32414, uint32_t(3)); })))); }); double glowOn_19266 = ({ Value t32418 = ({ const Value t32416[] = {el2_19225, Value((-4.5)), Value((-1.0))}; call(G.ease_258, undefined, t32416, uint32_t(3)); }); (num(t32418) * (1.0 - num(({ const Value t32417[] = {el2_19225, Value(3.0), Value(8.0)}; call(G.ease_258, undefined, t32417, uint32_t(3)); })))); }); double nightly2_19267 = (1.0 - num(({ const Value t32419[] = {el2_19225, Value((-10.0)), Value((-4.0))}; call(G.ease_258, undefined, t32419, uint32_t(3)); })));
double lowW_19268 = ({ Value t32422 = ({ const Value t32420[] = {el2_19225, Value((-10.5)), Value((-7.5))}; call(G.ease_258, undefined, t32420, uint32_t(3)); }); (num(t32422) * (1.0 - num(({ const Value t32421[] = {el2_19225, Value(6.0), Value(13.0)}; call(G.ease_258, undefined, t32421, uint32_t(3)); })))); }); Value LT_19269 = ((lowW_19268 > 0.0) ? ({ const Value t32423[] = {G.LOWE_1900, G.LOWC_1901, el2_19225}; call(G.curve2_1891, undefined, t32423, uint32_t(3)); }) : null); Value mood_19270 = f2036(5.0, seed2_19228, t_19227); double hot3_19271 = ({ double t32425 = (0.94 + (0.2 * num(f2036(6.0, seed2_19228, t_19227)))); (t32425 - (0.07 * num(({ const Value t32424[] = {Value((-num(half5_19226))), Value((-0.4)), Value(0.4)}; call(G.ease_258, undefined, t32424, uint32_t(3)); })))); }); double rot_19272 = ((({ double t32430 = ({ double t32427 = (9.0 * num(mood_19270)); (t32427 - (13.0 * num(({ const Value t32426[] = {Value((-num(half5_19226))), Value((-0.4)), Value(0.4)}; call(G.ease_258, undefined, t32426, uint32_t(3)); })))); }); (t32430 - (5.0 * num(({ const Value t32428[] = {({ const Value t32429 = get(q2_19221, NM(392), SITE(21132)); !t32429.none() ? t32429 : Value(0.2); })}; call(G.clamp4_255, undefined, t32428, uint32_t(1)); })))); }) + 2.0) * D10_19222); double cr_19273 = std::cos(rot_19272); double sr_19274 = std::sin(rot_19272); double pure_19275 = ({ double t32446 = ({ double t32444 = ({ double t32442 = ({ double t32439 = ({ double t32437 = ({ Value t32435 = ({ const Value t32431[] = {({ const Value t32433 = get(q2_19221, NM(1353), SITE(21133)); !t32433.none() ? t32433 : ({ const Value t32432[] = {f2036(7.0, seed2_19228, t_19227), Value((-0.3)), Value(0.35)}; call(G.ease_258, undefined, t32432, uint32_t(3)); }); })}; call(G.clamp4_255, undefined, t32431, uint32_t(1)); }); (num(t32435) * num(({ const Value t32434[] = {el2_19225, Value((-11.0)), Value((-8.5))}; call(G.ease_258, undefined, t32434, uint32_t(3)); }))); }); (t32437 * (1.0 - num(({ const Value t32436[] = {el2_19225, Value((-0.8)), Value(1.4)}; call(G.ease_258, undefined, t32436, uint32_t(3)); })))); }); (t32439 * (1.0 - num(({ const Value t32438[] = {cloud2_19230, Value(0.35), Value(0.8)}; call(G.ease_258, undefined, t32438, uint32_t(3)); })))); }); (t32442 * (1.0 - num(({ const Value t32440[] = {({ const Value t32441 = get(q2_19221, NM(392), SITE(21134)); !t32441.none() ? t32441 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_258, undefined, t32440, uint32_t(3)); })))); }); (t32444 * (1.0 - num(({ const Value t32443[] = {Value(fog_19241), Value(0.02), Value(0.3)}; call(G.ease_258, undefined, t32443, uint32_t(3)); })))); }); (t32446 * (1.0 - num(({ const Value t32445[] = {rain2_19231, Value(0.02), Value(0.2)}; call(G.ease_258, undefined, t32445, uint32_t(3)); })))); }); Value PT4_19276 = (truthy(({ const bool t32449 = (pure_19275 > 0.01); !t32449 ? Value(t32449) : LT_19269; })) ? ({ const Value t32447[] = {G.PUREE_1904, G.PUREC_1905, ({ const Value t32448[] = {el2_19225, Value((-9.5)), Value(1.5)}; call(G.clamp4_255, undefined, t32448, uint32_t(3)); })}; call(G.curve2_1891, undefined, t32447, uint32_t(3)); }) : null);
double cityL_19277 = ({ double t32451 = ({ double t32450 = (num(city4_19235) * nightly2_19267); (t32450 * (0.05 + (0.085 * num(cloud2_19230)))); }); (t32451 * (1.0 - (0.4 * num(get(L3_19261, NM(350), SITE(21135)))))); }); double fogL_19278 = (0.5 * num(({ Value t32454 = ({ Value t32453 = G.SL_1908; element(t32453, ((({ double t32452 = (num(G.NV_1880) - 2.0); (t32452 * num(G.NA_1881)); }) * 3.0) + (5.0 * 3.0))); }); add(t32454, element(G.SL_1908, (5.0 * 3.0))); }))); Value sandL_19279 = ({ const Value t32455[] = {Value(fogL_19278), element(G.SL_1908, (5.0 * 3.0)), get(L3_19261, NM(292), SITE(21136))}; call(G.mix3_256, undefined, t32455, uint32_t(3)); });
double fresh4_19280 = ({ double t32466 = ({ double t32465 = ({ double t32463 = ({ double t32461 = ({ Value t32459 = ({ const Value t32456[] = {el2_19225, Value(5.0), Value(20.0)}; call(G.ease_258, undefined, t32456, uint32_t(3)); }); (num(t32459) * (1.0 - (0.8 * num(({ const Value t32457[] = {Value(((num(({ const Value t32458 = get(q2_19221, NM(392), SITE(21137)); !t32458.none() ? t32458 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_255, undefined, t32457, uint32_t(1)); }))))); }); (t32461 * (1.0 - num(({ const Value t32460[] = {Value(fog_19241), Value(0.02), Value(0.3)}; call(G.ease_258, undefined, t32460, uint32_t(3)); })))); }); (t32463 * (1.0 - num(({ const Value t32462[] = {sand3_19232, Value(0.02), Value(0.3)}; call(G.ease_258, undefined, t32462, uint32_t(3)); })))); }); (t32465 * (1.0 - num(({ const Value t32464[] = {rain2_19231, Value(0.02), Value(0.3)}; call(G.ease_258, undefined, t32464, uint32_t(3)); })))); }); (t32466 * (truthy(bend3_19224) ? 0.0 : 1.0)); });
{ double v_19355 = 0.0;
for (; ({ double t32468 = v_19355; less(Value(t32468), G.NV_1880, 0); }); (v_19355 = (v_19355 + 1.0))) {
{ double a2_19356 = 0.0;
for (; ({ double t32470 = a2_19356; less(Value(t32470), G.NA_1881, 0); }); (a2_19356 = (a2_19356 + 1.0))) {
{
double i_19357 = (({ double t32472 = ({ double t32471 = v_19355; (t32471 * num(G.NA_1881)); }); (t32472 + a2_19356); }) * 3.0); Value ve_19358 = ({ Value t32473 = G.VE_1868; element(t32473, v_19355); }); Value va_19359 = ({ Value t32474 = G.VA_1869; element(t32474, a2_19356); }); double near13_19360 = std::exp((-Jpow((num(va_19359) / 62.0), 2.0)));
Value l_19361 = element(G.SL_1908, i_19357); Value A3_19362 = element(G.SL_1908, (i_19357 + 1.0)); Value B13_19363 = element(G.SL_1908, (i_19357 + 2.0));
if ((purple_19246 > 0.01)) {
{
double p_19364 = ({ double t32479 = ({ double t32478 = ({ double t32477 = (purple_19246 * num(({ const Value t32475[] = {el2_19225, Value((-7.0)), Value((-4.6))}; call(G.ease_258, undefined, t32475, uint32_t(3)); }))); (t32477 * (1.0 - num(({ const Value t32476[] = {el2_19225, Value((-4.2)), Value((-2.0))}; call(G.ease_258, undefined, t32476, uint32_t(3)); })))); }); (t32478 * std::exp((-Jpow((num(va_19359) / 55.0), 2.0)))); }); (t32479 * std::exp((-Jpow(((num(ve_19358) - 15.0) / 11.0), 2.0)))); });
(void)(A3_19362 = add(A3_19362, Value((0.034 * p_19364))));
(void)(B13_19363 = Value((num(B13_19363) - (0.006 * p_19364))));
(void)(l_19361 = add(l_19361, Value((0.02 * p_19364))));
}
}
{
double p_19365 = (1.0 - (({ double t32482 = (0.4 * (1.0 - num(({ const Value t32480[] = {el2_19225, Value((-7.0)), Value((-1.0))}; call(G.ease_258, undefined, t32480, uint32_t(3)); })))); (t32482 + (0.22 * (1.0 - num(({ const Value t32481[] = {el2_19225, Value((-12.0)), Value((-7.0))}; call(G.ease_258, undefined, t32481, uint32_t(3)); }))))); }) * near13_19360));
(void)(A3_19362 = Value((num(A3_19362) * p_19365)));
(void)(B13_19363 = Value((num(B13_19363) * p_19365)));
}
if ((fresh4_19280 > 0.01)) {
{
double p_19366 = ({ double t32487 = ({ double t32485 = (fresh4_19280 * (1.0 + ({ double t32483 = (0.55 * num(cloud2_19230)); (t32483 * (1.0 - num(deck4_19263))); }))); (t32485 * (0.55 + (0.45 * num(({ const Value t32484[] = {ve_19358, Value(0.0), Value(9.0)}; call(G.ease_258, undefined, t32484, uint32_t(3)); }))))); }); (t32487 * (1.0 - ((0.45 * near13_19360) * num(({ const Value t32486[] = {Value((20.0 - num(ve_19358))), Value(0.0), Value(16.0)}; call(G.ease_258, undefined, t32486, uint32_t(3)); }))))); });
(void)(B13_19363 = Value((num(B13_19363) - (0.034 * p_19366))));
(void)(A3_19362 = Value((num(A3_19362) - (0.004 * p_19366))));
(void)(l_19361 = add(l_19361, Value((0.014 * p_19366))));
}
}
{
double p_19367 = ({ double t32488 = ((num(half5_19226) * low9_19242) * (0.35 + (0.65 * near13_19360))); (t32488 * std::exp(((-num(ve_19358)) / 16.0))); });
(void)(B13_19363 = add(B13_19363, Value((0.013 * p_19367))));
(void)(A3_19362 = add(A3_19362, Value((0.005 * p_19367))));
}
{
double p_19368 = ({ double t32492 = (({ Value t32491 = ({ const Value t32489[] = {el2_19225, Value((-10.5)), Value((-6.5))}; call(G.ease_258, undefined, t32489, uint32_t(3)); }); (num(t32491) * (1.0 - num(({ const Value t32490[] = {el2_19225, Value((-4.5)), Value((-1.5))}; call(G.ease_258, undefined, t32490, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_19360))); (t32492 * (1.0 - (0.7 * num(cloud2_19230)))); });
(void)(B13_19363 = Value((num(B13_19363) - (0.015 * p_19368))));
(void)(A3_19362 = Value(({ Value t32493 = A3_19362; (num(t32493) - ((0.008 * p_19368) * (0.4 + (0.6 * num(get(L3_19261, NM(351), SITE(21138))))))); })));
(void)(l_19361 = add(l_19361, Value((0.016 * p_19368))));
(void)(B13_19363 = Value(({ Value t32498 = B13_19363; (num(t32498) - ({ double t32497 = ({ double t32496 = (0.007 * num(({ const Value t32494[] = {el2_19225, Value((-15.0)), Value((-11.0))}; call(G.ease_258, undefined, t32494, uint32_t(3)); }))); (t32496 * (1.0 - num(({ const Value t32495[] = {el2_19225, Value((-10.0)), Value((-7.0))}; call(G.ease_258, undefined, t32495, uint32_t(3)); })))); }); (t32497 * (1.0 - num(deck4_19263))); })); })));
}
if (truthy(LT_19269)) {
{
Value n3_19369 = ({ Value t32499 = G.NEAR4_1902; element(t32499, a2_19356); }); double i0_19370 = (v_19355 * 3.0); double j0_19371 = (num(({ Value t32500 = G.NV_1880; add(t32500, Value(v_19355)); })) * 3.0); double a0_19373 = (num(f2038(1.0, LT_19269, j0_19371, i0_19370, n3_19369)) * hot3_19271); double b02_19374 = (num(f2038(2.0, LT_19269, j0_19371, i0_19370, n3_19369)) * hot3_19271); Value wm_19375 = ({ const Value t32501[] = {Value((0.5 + (9.0 * b02_19374)))}; call(G.clamp4_255, undefined, t32501, uint32_t(1)); }); double a1_19376 = ((a0_19373 * cr_19273) - (b02_19374 * sr_19274)); double b1_19377 = ((a0_19373 * sr_19274) + (b02_19374 * cr_19273));
(void)(l_19361 = ({ const Value t32502[] = {l_19361, f2038(0.0, LT_19269, j0_19371, i0_19370, n3_19369), Value(lowW_19268)}; call(G.mix3_256, undefined, t32502, uint32_t(3)); }));
(void)(A3_19362 = ({ const Value t32503[] = {A3_19362, ({ const Value t32504[] = {Value(a0_19373), Value(a1_19376), wm_19375}; call(G.mix3_256, undefined, t32504, uint32_t(3)); }), Value(lowW_19268)}; call(G.mix3_256, undefined, t32503, uint32_t(3)); }));
(void)(B13_19363 = ({ const Value t32505[] = {B13_19363, ({ const Value t32506[] = {Value(b02_19374), Value(b1_19377), wm_19375}; call(G.mix3_256, undefined, t32506, uint32_t(3)); }), Value(lowW_19268)}; call(G.mix3_256, undefined, t32505, uint32_t(3)); }));
if (truthy(PT4_19276)) {
{
double p_19379 = (pure_19275 * num(n3_19369));
(void)(l_19361 = ({ const Value t32507[] = {l_19361, element(PT4_19276, i0_19370), Value(p_19379)}; call(G.mix3_256, undefined, t32507, uint32_t(3)); }));
(void)(A3_19362 = ({ const Value t32508[] = {A3_19362, element(PT4_19276, (i0_19370 + 1.0)), Value(p_19379)}; call(G.mix3_256, undefined, t32508, uint32_t(3)); }));
(void)(B13_19363 = ({ const Value t32509[] = {B13_19363, element(PT4_19276, (i0_19370 + 2.0)), Value(p_19379)}; call(G.mix3_256, undefined, t32509, uint32_t(3)); }));
}
}
}
}
if (less(high4_19244, Value(0.01), 1)) {
{
double p_19380 = (num(high4_19244) * 0.35);
(void)(A3_19362 = Value((num(A3_19362) * (1.0 - (0.3 * p_19380)))));
(void)(B13_19363 = Value((num(B13_19363) * (1.0 - (0.5 * p_19380)))));
(void)(l_19361 = ({ Value t32510 = l_19361; add(t32510, Value(((0.03 * p_19380) * num(get(L3_19261, NM(292), SITE(21139)))))); }));
}
}
if (less(cloud2_19230, Value(0.02), 1)) {
{
double open11_19381 = ({ double t32512 = (slot_19265 * std::exp((-Jpow(((num(va_19359) - 0.0) / 75.0), 2.0)))); (t32512 * (1.0 - num(({ const Value t32511[] = {ve_19358, Value(1.2), Value(7.5)}; call(G.ease_258, undefined, t32511, uint32_t(3)); })))); }); double g_19382 = (1.0 - (({ double t32514 = (0.82 * num(deck4_19263)); (t32514 + ({ double t32513 = (0.28 * num(cloud2_19230)); (t32513 * (1.0 - num(deck4_19263))); })); }) * (1.0 - open11_19381))); Value lt_19383 = ({ Value t32517 = G.SL_1908; element(t32517, (({ double t32516 = ({ double t32515 = (num(G.NV_1880) - 2.0); (t32515 * num(G.NA_1881)); }); (t32516 + a2_19356); }) * 3.0)); }); Value lh_19384 = ({ Value t32518 = G.SL_1908; element(t32518, (a2_19356 * 3.0)); }); Value flat11_19385 = add(lt_19383, Value(({ double t32522 = (num(lh_19384) - num(lt_19383)); (t32522 * ({ double t32521 = (0.3 * num(cloud2_19230)); (t32521 + ({ double t32520 = ({ double t32519 = (num(l_19361) - num(lt_19383)); (t32519 / Jmax(0.02, (num(lh_19384) - num(lt_19383)))); }); (t32520 * (1.0 - (0.45 * num(cloud2_19230)))); })); })); })));
(void)(A3_19362 = Value((num(A3_19362) * g_19382)));
(void)(B13_19363 = Value(({ double t32524 = (num(B13_19363) * g_19382); (t32524 - ({ double t32523 = ((0.012 * num(deck4_19263)) * (1.0 - open11_19381)); (t32523 * num(get(L3_19261, NM(292), SITE(21140)))); })); })));
(void)(l_19361 = ({ const Value t32525[] = {l_19361, Value((num(flat11_19385) * (1.0 - (0.045 * num(deck4_19263))))), Value((1.0 - open11_19381))}; call(G.mix3_256, undefined, t32525, uint32_t(3)); }));
double under14_19386 = ({ double t32527 = (((((1.25 * num(deck4_19263)) * (1.0 - open11_19381)) * gapE_19264) * glowOn_19266) * (0.25 + (0.75 * near13_19360))); (t32527 * num(({ const Value t32526[] = {ve_19358, Value(2.0), Value(9.0)}; call(G.ease_258, undefined, t32526, uint32_t(3)); }))); });
(void)(A3_19362 = add(A3_19362, Value((0.026 * under14_19386))));
(void)(B13_19363 = add(B13_19363, Value((0.022 * under14_19386))));
(void)(l_19361 = ({ Value t32532 = l_19361; add(t32532, Value(((0.02 * under14_19386) - ({ double t32531 = ({ double t32529 = ((0.028 * num(deck4_19263)) * (1.0 - open11_19381)); (t32529 * num(({ const Value t32528[] = {el2_19225, Value((-5.0)), Value(2.0)}; call(G.ease_258, undefined, t32528, uint32_t(3)); }))); }); (t32531 * (1.0 - num(({ const Value t32530[] = {el2_19225, Value(6.0), Value(16.0)}; call(G.ease_258, undefined, t32530, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_19231, Value(0.02), 1)) {
(void)(l_19361 = Value(({ Value t32536 = l_19361; (num(t32536) - ({ double t32535 = ({ double t32534 = (0.05 * (num(rain2_19231) - snowy7_19240)); (t32534 * num(({ const Value t32533[] = {ve_19358, Value(3.0), Value(20.0)}; call(G.ease_258, undefined, t32533, uint32_t(3)); }))); }); (t32535 * num(get(L3_19261, NM(292), SITE(21141)))); })); })));
}
if (less(white2_19234, Value(0.02), 1)) {
{
double p_19387 = ({ double t32538 = ({ double t32537 = (num(white2_19234) * num(deck4_19263)); (t32537 * num(get(L3_19261, NM(292), SITE(21142)))); }); (t32538 * (1.0 - (0.5 * num(rain2_19231)))); });
(void)(l_19361 = ({ Value t32539 = l_19361; add(t32539, Value((((0.86 - num(l_19361)) * 0.52) * p_19387))); }));
(void)(A3_19362 = add(A3_19362, Value((0.004 * p_19387))));
(void)(B13_19363 = Value((num(B13_19363) - (0.006 * p_19387))));
}
}
if ((snowy7_19240 > 0.005)) {
{
(void)(l_19361 = ({ Value t32542 = l_19361; add(t32542, Value(({ double t32541 = ((0.035 * snowy7_19240) * num(get(L3_19261, NM(292), SITE(21143)))); (t32541 * num(({ const Value t32540[] = {ve_19358, Value(2.0), Value(20.0)}; call(G.ease_258, undefined, t32540, uint32_t(3)); }))); }))); }));
(void)(A3_19362 = Value((num(A3_19362) * (1.0 - (0.5 * snowy7_19240)))));
(void)(B13_19363 = Value((num(B13_19363) * (1.0 - (0.4 * snowy7_19240)))));
}
}
if ((cityL_19277 > 0.002)) {
{
double c2_19388 = (cityL_19277 * std::exp(({ double t32543 = (-num(ve_19358)); (t32543 / (5.0 + (13.0 * num(cloud2_19230)))); })));
(void)(l_19361 = add(l_19361, Value(c2_19388)));
(void)(A3_19362 = add(A3_19362, Value((0.13 * c2_19388))));
(void)(B13_19363 = add(B13_19363, Value((0.36 * c2_19388))));
}
}
if ((fog_19241 > 0.01)) {
{
Value pale2_19389 = ({ const Value t32544[] = {el2_19225, Value((-6.0)), Value(1.0)}; call(G.ease_258, undefined, t32544, uint32_t(3)); }); double sunny_19390 = ({ double t32545 = (std::exp((-Jpow((num(va_19359) / 60.0), 2.0))) * num(pale2_19389)); (t32545 * (1.0 - (0.8 * num(deck4_19263)))); }); double F6_19391 = ({ Value t32550 = ({ const Value t32546[] = {Value(fog_19241), Value(0.0), Value(0.55)}; call(G.ease_258, undefined, t32546, uint32_t(3)); }); (num(t32550) * (1.0 - ({ double t32549 = (0.32 * num(({ const Value t32547[] = {ve_19358, Value(3.0), Value(30.0)}; call(G.ease_258, undefined, t32547, uint32_t(3)); }))); (t32549 * (1.0 - num(({ const Value t32548[] = {Value(fog_19241), Value(0.55), Value(1.0)}; call(G.ease_258, undefined, t32548, uint32_t(3)); })))); }))); });
(void)(l_19361 = ({ const Value t32551[] = {l_19361, Value(({ double t32554 = ((fogL_19278 + (0.055 * sunny_19390)) + (0.02 * num(get(L3_19261, NM(292), SITE(21144))))); (t32554 + ({ double t32553 = (0.03 * num(({ const Value t32552[] = {ve_19358, Value(5.0), Value(40.0)}; call(G.ease_258, undefined, t32552, uint32_t(3)); }))); (t32553 * num(get(L3_19261, NM(292), SITE(21145)))); })); })), Value(F6_19391)}; call(G.mix3_256, undefined, t32551, uint32_t(3)); }));
(void)(A3_19362 = ({ const Value t32555[] = {A3_19362, Value(((num(element(G.SL_1908, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_19390) * low9_19242))), Value(F6_19391)}; call(G.mix3_256, undefined, t32555, uint32_t(3)); }));
(void)(B13_19363 = ({ const Value t32556[] = {B13_19363, Value((((-0.012) * (1.0 - sunny_19390)) + ((0.017 * sunny_19390) * low9_19242))), Value(F6_19391)}; call(G.mix3_256, undefined, t32556, uint32_t(3)); }));
}
}
if (less(sand3_19232, Value(0.02), 1)) {
{
Value F6_19392 = ({ const Value t32557[] = {sand3_19232, Value(0.0), Value(0.6)}; call(G.ease_258, undefined, t32557, uint32_t(3)); });
(void)(l_19361 = ({ const Value t32558[] = {l_19361, Value(({ double t32562 = (num(sandL_19279) * num(({ const Value t32559[] = {Value(0.86), Value(0.93), get(L3_19261, NM(292), SITE(21146))}; call(G.mix3_256, undefined, t32559, uint32_t(3)); }))); (t32562 - ({ double t32561 = (0.05 * num(({ const Value t32560[] = {ve_19358, Value(2.0), Value(30.0)}; call(G.ease_258, undefined, t32560, uint32_t(3)); }))); (t32561 * num(get(L3_19261, NM(292), SITE(21147)))); })); })), F6_19392}; call(G.mix3_256, undefined, t32558, uint32_t(3)); }));
Value dl_19393 = ({ const Value t32563[] = {el2_19225, Value((-5.0)), Value(7.0)}; call(G.ease_258, undefined, t32563, uint32_t(3)); }); double sn_19394 = (std::exp((-Jpow((num(va_19359) / 50.0), 2.0))) * num(dl_19393));
(void)(l_19361 = ({ Value t32564 = l_19361; add(t32564, Value(((0.055 * sn_19394) * num(F6_19392)))); }));
(void)(A3_19362 = ({ const Value t32565[] = {A3_19362, Value(((0.006 + (0.013 * num(dl_19393))) + (0.004 * sn_19394))), F6_19392}; call(G.mix3_256, undefined, t32565, uint32_t(3)); }));
(void)(B13_19363 = ({ const Value t32566[] = {B13_19363, Value(((0.018 + (0.034 * num(dl_19393))) + (0.012 * sn_19394))), F6_19392}; call(G.mix3_256, undefined, t32566, uint32_t(3)); }));
}
}
if (less(dim15_19238, Value(0.005), 1)) {
{
(void)(l_19361 = Value(({ Value t32569 = l_19361; (num(t32569) * (1.0 - ({ double t32568 = (num(dim15_19238) * (0.13 + (0.13 * num(({ const Value t32567[] = {ve_19358, Value(1.5), Value(24.0)}; call(G.ease_258, undefined, t32567, uint32_t(3)); }))))); (t32568 * (0.25 + (0.75 * num(get(L3_19261, NM(292), SITE(21148)))))); }))); })));
(void)(A3_19362 = Value(({ Value t32571 = A3_19362; (num(t32571) - ({ double t32570 = (0.006 * num(dim15_19238)); (t32570 * num(get(L3_19261, NM(292), SITE(21149)))); })); })));
}
}
if (less(hail_19239, Value(0.005), 1)) {
{
(void)(A3_19362 = Value(({ Value t32573 = A3_19362; (num(t32573) - ({ double t32572 = (0.016 * num(hail_19239)); (t32572 * num(get(L3_19261, NM(292), SITE(21150)))); })); })));
(void)(B13_19363 = ({ Value t32575 = B13_19363; add(t32575, Value(({ double t32574 = (0.008 * num(hail_19239)); (t32574 * num(get(L3_19261, NM(292), SITE(21151)))); }))); }));
}
}
if (less(white2_19234, Value(0.02), 1)) {
{
double s2_19395 = ({ double t32578 = ({ double t32577 = (num(white2_19234) * low9_19242); (t32577 * (1.0 - num(({ const Value t32576[] = {ve_19358, Value(2.0), Value(16.0)}; call(G.ease_258, undefined, t32576, uint32_t(3)); })))); }); (t32578 * (1.0 - num(deck4_19263))); });
(void)(A3_19362 = add(A3_19362, Value((0.006 * s2_19395))));
(void)(l_19361 = ({ Value t32580 = l_19361; add(t32580, Value((({ double t32579 = (0.012 * num(white2_19234)); (t32579 * (1.0 - num(get(L3_19261, NM(292), SITE(21152))))); }) * num(cloud2_19230)))); }));
}
}
if (less(get(L3_19261, NM(350), SITE(21153)), Value(0.01), 1)) {
{
double m3_19396 = (0.5 * num(get(L3_19261, NM(350), SITE(21154))));
(void)(l_19361 = ({ const Value t32581[] = {l_19361, Value(({ Value t32583 = l_19361; Jmax(num(t32583), (0.215 + (0.09 * (1.0 - num(({ const Value t32582[] = {ve_19358, Value(0.3), Value(21.0)}; call(G.ease_258, undefined, t32582, uint32_t(3)); })))))); })), Value(m3_19396)}; call(G.mix3_256, undefined, t32581, uint32_t(3)); }));
(void)(A3_19362 = ({ const Value t32584[] = {A3_19362, Value((-0.006)), Value(m3_19396)}; call(G.mix3_256, undefined, t32584, uint32_t(3)); }));
(void)(B13_19363 = ({ const Value t32585[] = {B13_19363, Value((-0.027)), Value(m3_19396)}; call(G.mix3_256, undefined, t32585, uint32_t(3)); }));
}
}
(void)({ Value t32587 = G.SL_1908; ({ const Value t32586 = l_19361; put(t32587, Value(i_19357), t32586); t32586; }); });
(void)({ Value t32589 = G.SL_1908; ({ const Value t32588 = A3_19362; put(t32589, Value((i_19357 + 1.0)), t32588); t32588; }); });
(void)({ Value t32591 = G.SL_1908; ({ const Value t32590 = B13_19363; put(t32591, Value((i_19357 + 2.0)), t32590); t32590; }); });
}
} }
} }
Value round__19281 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_19397 = 0.0;
{ double v_19398 = 0.0;
for (; ({ double t32593 = v_19398; less(Value(t32593), G.NV_1880, 0); }); (v_19398 = (v_19398 + 1.0))) {
{
double u_19399 = Jmin(30.0, ({ Value t32597 = ({ Value t32595 = G.VE_1868; element(t32595, ({ double t32594 = (num(G.NV_1880) - 1.0); Jmin(t32594, (v_19398 + 1.0)); })); }); (num(t32597) - num(({ Value t32596 = G.VE_1868; element(t32596, Jmax(0.0, (v_19398 - 1.0))); }))); }));
{ double a2_19400 = 0.0;
for (; ({ double t32599 = a2_19400; less(Value(t32599), G.NA_1881, 0); }); (a2_19400 = (a2_19400 + 1.0))) {
{
double w_19401 = (u_19399 * ({ Value t32603 = ({ Value t32601 = G.VA_1869; element(t32601, ({ double t32600 = (num(G.NA_1881) - 1.0); Jmin(t32600, (a2_19400 + 1.0)); })); }); (num(t32603) - num(({ Value t32602 = G.VA_1869; element(t32602, Jmax(0.0, (a2_19400 - 1.0))); }))); })); double i_19402 = (({ double t32605 = ({ double t32604 = v_19398; (t32604 * num(G.NA_1881)); }); (t32605 + a2_19400); }) * 3.0);
(void)(n3_19397 = (n3_19397 + w_19401));
{ double e_19403 = 0.0;
for (; (e_19403 < 3.0); (e_19403 = (e_19403 + 1.0))) {
(void)({ const Value t32607 = round__19281; const Value t32608 = Value(e_19403); const Value t32609 = element(t32607, t32608); const Value t32610 = add(t32609, Value((w_19401 * num(({ Value t32611 = G.SL_1908; element(t32611, (i_19402 + e_19403)); }))))); put(t32607, t32608, t32610); t32610; });
} }
}
} }
}
} }
{ double e_19404 = 0.0;
for (; (e_19404 < 3.0); (e_19404 = (e_19404 + 1.0))) {
(void)({ const Value t32613 = round__19281; const Value t32614 = Value(e_19404); const Value t32615 = element(t32613, t32614); const double t32616 = (num(t32615) / n3_19397); put(t32613, t32614, Value(t32616)); t32616; });
} }
}
Value wide4_19282 = ({ const Value t32617 = get(q2_19221, NM(325), SITE(21155)); !t32617.none() ? t32617 : Value(1.0); }); Value lift6_19283 = ({ const Value t32618 = get(q2_19221, NM(689), SITE(21156)); !t32618.none() ? t32618 : Value(0.48); }); Value tex2_19284 = ({ const Value t32622 = ({ const Value t32621 = get(q2_19221, NM(1354), SITE(21157)); truthy(t32621) ? t32621 : ({ const Value t32619[] = {Value((({ double t32620 = G.TX_1906; (t32620 * G.TY_1907); }) * 4.0))}; construct(global(NM(539), SITE(21158)), t32619, uint32_t(1)); }); }); set(L3_19261, NM(1354), t32622, SITE(21159)); t32622; });
(void)({ const double t32623 = G.TX_1906; set(L3_19261, NM(1355), Value(t32623), SITE(21160)); t32623; });
(void)({ const double t32624 = G.TY_1907; set(L3_19261, NM(1356), Value(t32624), SITE(21161)); t32624; });

{ double x_19418 = 0.0;
for (; ({ double t32626 = x_19418; (t32626 < G.TX_1906); }); (x_19418 = (x_19418 + 1.0))) {
(void)({ double t32629 = (((({ double t32627 = x_19418; (t32627 / (G.TX_1906 - 1.0)); }) * 2.0) - 1.0) * num(wide4_19282)); Value t32630 = G.CO_1909; f2039(Value(t32629), t32630, (({ double t32628 = x_19418; (t32628 * num(G.NV_1880)); }) * 3.0), undefined, az_19229, angle_19223, D10_19222); });
} }

if (!truthy(get(q2_19221, NM(1357), SITE(21162)))) {
{ double y_19429 = 0.0;
for (; ({ double t32632 = y_19429; (t32632 < G.TY_1907); }); (y_19429 = (y_19429 + 1.0))) {
{
double ve_19430 = (std::atan(((1.0 - ({ double t32633 = y_19429; (t32633 / (G.TY_1907 - 1.0)); })) * num(lift6_19283))) / D10_19222); Value i_19431 = ({ const Value t32634[] = {G.VE_1868, Value(ve_19430), G.W4_1890}; call(G.near4_1889, undefined, t32634, uint32_t(3)); }); Value w0_19432 = element(G.W4_1890, 0.0); Value w1_19433 = element(G.W4_1890, 1.0); Value w2_19434 = element(G.W4_1890, 2.0); Value w3_19435 = element(G.W4_1890, 3.0);
{ double x_19436 = 0.0;
for (; ({ double t32636 = x_19436; (t32636 < G.TX_1906); }); (x_19436 = (x_19436 + 1.0))) {
{
double o_19437 = ({ double t32638 = (({ double t32637 = x_19436; (t32637 * num(G.NV_1880)); }) * 3.0); (t32638 + (num(i_19431) * 3.0)); }); double a2_19438 = (truthy(w0_19432) ? (o_19437 - 3.0) : o_19437); double z_19439 = (truthy(w3_19435) ? (o_19437 + 6.0) : o_19437); Value c2_19440 = ({ const Value t32639[] = {Value(({ double t32642 = ({ double t32641 = ({ double t32640 = (num(w0_19432) * num(element(G.CO_1909, a2_19438))); (t32640 + (num(w1_19433) * num(element(G.CO_1909, o_19437)))); }); (t32641 + (num(w2_19434) * num(element(G.CO_1909, (o_19437 + 3.0))))); }); (t32642 + (num(w3_19435) * num(element(G.CO_1909, z_19439)))); })), Value(({ double t32645 = ({ double t32644 = ({ double t32643 = (num(w0_19432) * num(element(G.CO_1909, (a2_19438 + 1.0)))); (t32643 + (num(w1_19433) * num(element(G.CO_1909, (o_19437 + 1.0))))); }); (t32644 + (num(w2_19434) * num(element(G.CO_1909, (o_19437 + 4.0))))); }); (t32645 + (num(w3_19435) * num(element(G.CO_1909, (z_19439 + 1.0))))); })), Value(({ double t32648 = ({ double t32647 = ({ double t32646 = (num(w0_19432) * num(element(G.CO_1909, (a2_19438 + 2.0)))); (t32646 + (num(w1_19433) * num(element(G.CO_1909, (o_19437 + 2.0))))); }); (t32647 + (num(w2_19434) * num(element(G.CO_1909, (o_19437 + 5.0))))); }); (t32648 + (num(w3_19435) * num(element(G.CO_1909, (z_19439 + 2.0))))); }))}; call(G.rgb5_1887, undefined, t32639, uint32_t(3)); }); double p_19441 = (({ double t32650 = ({ double t32649 = y_19429; (t32649 * G.TX_1906); }); (t32650 + x_19436); }) * 4.0);
(void)({ const Value t32651 = element(c2_19440, 0.0); put(tex2_19284, Value(p_19441), t32651); t32651; });
(void)({ const Value t32652 = element(c2_19440, 1.0); put(tex2_19284, Value((p_19441 + 1.0)), t32652); t32652; });
(void)({ const Value t32653 = element(c2_19440, 2.0); put(tex2_19284, Value((p_19441 + 2.0)), t32653); t32653; });
}
} }
}
} }
}

Value H_3_19288 = f2041(0.3); Value T_2_19289 = f2041(20.5);
(void)({ const Value t32655 = ({ Arr* t32654 = array(1); spread(t32654, H_3_19288); const Value t32654r = call(G.rgb5_1887, undefined, t32654->a, uint32_t(t32654->n)); keep(t32654); t32654r; }); set(L3_19261, NM(302), t32655, SITE(21163)); t32655; });
(void)({ const Value t32657 = ({ Arr* t32656 = array(1); spread(t32656, T_2_19289); const Value t32656r = call(G.rgb5_1887, undefined, t32656->a, uint32_t(t32656->n)); keep(t32656); t32656r; }); set(L3_19261, NM(13), t32657, SITE(21164)); t32657; });
(void)({ const Value t32659 = ({ Arr* t32658 = array(1); spread(t32658, f2041(45.0)); const Value t32658r = call(G.rgb5_1887, undefined, t32658->a, uint32_t(t32658->n)); keep(t32658); t32658r; }); set(L3_19261, NM(510), t32659, SITE(21165)); t32659; });
Value own__19290 = ({ const Value t32660 = G.SL_1908; invoke(t32660, NM(231), SITE(21166), nullptr, uint32_t(0)); }); Value co__19291 = ({ const Value t32661 = G.CO_1909; invoke(t32661, NM(231), SITE(21167), nullptr, uint32_t(0)); });
(void)({ const Value t32662 = Value(function(w2042, "", 1, {co__19291}, 2)); set(L3_19261, NM(373), t32662, SITE(21168)); t32662; });
Value one9_19292 = ({ const Value t32663[] = {Value((num(G.NV_1880) * 3.0))}; construct(global(NM(539), SITE(21169)), t32663, uint32_t(1)); });
(void)({ const Value t32664 = Value(function(w2043, "", 2, {one9_19292, own__19290, az_19229, angle_19223, Value(D10_19222)}, 2)); set(L3_19261, NM(346), t32664, SITE(21170)); t32664; });
Value own9_19293 = ({ const Value t32665[] = {G.OE_1893, G.OL_1894, el2_19225}; call(G.curve2_1891, undefined, t32665, uint32_t(3)); });
double town__19294 = ({ double t32666 = (num(city4_19235) * nightly2_19267); (t32666 * (0.3 + (0.7 * num(cloud2_19230)))); });
double cw_19295 = ({ const double t32671 = ({ double t32670 = ({ double t32668 = ((lowW_19268 * (1.0 - (0.75 * num(deck4_19263)))) * (1.0 - (0.8 * fog_19241))); (t32668 * (1.0 - num(({ const Value t32667[] = {sand3_19232, Value(0.1), Value(0.5)}; call(G.ease_258, undefined, t32667, uint32_t(3)); })))); }); (t32670 * (1.0 - num(({ const Value t32669[] = {rain2_19231, Value(0.1), Value(0.6)}; call(G.ease_258, undefined, t32669, uint32_t(3)); })))); }); set(L3_19261, NM(663), Value(t32671), SITE(21171)); t32671; }); double cl_19296 = ({ double t32674 = (cw_19295 * (1.0 - (0.8 * num(arid_19236)))); (t32674 * (1.0 - ({ double t32673 = (0.7 * num(({ const Value t32672[] = {el2_19225, Value(0.5), Value(7.0)}; call(G.ease_258, undefined, t32672, uint32_t(3)); }))); (t32673 * (1.0 - num(deck4_19263))); }))); });
(void)({ const Value t32678 = ({ const Value t32675[] = {add(({ Value t32677 = element(own9_19293, 0.0); add(t32677, Value(({ double t32676 = (0.012 * num(white2_19234)); (t32676 * num(get(L3_19261, NM(351), SITE(21172)))); }))); }), Value((0.022 * town__19294))), Value((num(add(element(own9_19293, 1.0), Value((0.003 * town__19294)))) - (0.002 * cl_19296))), Value((num(add(element(own9_19293, 2.0), Value((0.008 * town__19294)))) - (0.015 * cl_19296)))}; call(G.rgb5_1887, undefined, t32675, uint32_t(3)); }); set(L3_19261, NM(79), t32678, SITE(21173)); t32678; });
{
double b_19451 = (cl_19296 * 0.62);
(void)({ const Value t32679 = f2044(H_3_19288, f2041(13.0), b_19451); set(L3_19261, NM(362), t32679, SITE(21174)); t32679; });
(void)({ const Value t32680 = Value(function(w2045, "", 1, {Value(b_19451)}, 2)); set(L3_19261, NM(1358), t32680, SITE(21175)); t32680; });
}
(void)({ const Value t32685 = ({ const Value t32681[] = {Value(({ Value t32682 = element(own9_19293, 3.0); (num(t32682) * (1.0 - (0.03 * num(cloud2_19230)))); })), Value(({ Value t32683 = element(own9_19293, 4.0); (num(t32683) * (1.0 - (0.5 * num(deck4_19263)))); })), Value(({ Value t32684 = element(own9_19293, 5.0); (num(t32684) * (1.0 - (0.5 * num(deck4_19263)))); }))}; call(G.rgb5_1887, undefined, t32681, uint32_t(3)); }); set(L3_19261, NM(49), t32685, SITE(21176)); t32685; });
if (less(get(L3_19261, NM(350), SITE(21177)), Value(0.01), 1)) {
(void)({ const Value t32687 = ({ const Value t32686[] = {get(L3_19261, NM(49), SITE(21178)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L3_19261, NM(350), SITE(21179)))))}; call(G.mixc2_1876, undefined, t32686, uint32_t(3)); }); set(L3_19261, NM(49), t32687, SITE(21180)); t32687; });
}
(void)({ const Value t32689 = ({ const Value t32688[] = {get(L3_19261, NM(49), SITE(21181)), get(L3_19261, NM(79), SITE(21182)), Value((0.3 * num(get(L3_19261, NM(351), SITE(21183)))))}; call(G.mixc2_1876, undefined, t32688, uint32_t(3)); }); set(L3_19261, NM(49), t32689, SITE(21184)); t32689; });
double spot6_19297 = ({ Value t32693 = ({ const Value t32690[] = {({ const Value t32691 = get(q2_19221, NM(867), SITE(21185)); !t32691.none() ? t32691 : Value(0.0); })}; call(G.clamp4_255, undefined, t32690, uint32_t(1)); }); (num(t32693) * (1.0 - num(({ const Value t32692[] = {rain2_19231, Value(0.05), Value(0.3)}; call(G.ease_258, undefined, t32692, uint32_t(3)); })))); }); double cloudL_19298 = (num(cloud2_19230) * (1.0 - (0.92 * spot6_19297))); double clearSun_19299 = ({ double t32695 = ((1.0 - (num(deck4_19263) * (1.0 - (0.95 * spot6_19297)))) * (1.0 - fog_19241)); (t32695 * (1.0 - (0.85 * num(({ const Value t32694[] = {Value(cloudL_19298), Value(0.3), Value(0.8)}; call(G.ease_258, undefined, t32694, uint32_t(3)); }))))); }); double direct_19300 = (Jpow(10.0, num(element(sunG_19251, 0.0))) * clearSun_19299); double sL_19301 = Jmax(0.001, skyLux_19258); Value kSun_19303 = ({ const Value t32696[] = {Value(({ Value t32697 = element(sunG_19251, 1.0); (num(t32697) - num(element(G.T0_1898, 2.0))); })), Value(({ Value t32698 = element(sunG_19251, 2.0); (num(t32698) - num(element(G.T0_1898, 3.0))); })), Value((0.62 + (0.16 * cw_19295)))}; call(G.tintOf_1888, undefined, t32696, uint32_t(3)); }); Value sG_19304 = ({ const Value t32699[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t32700 = element(skyG_19254, 1.0); (num(t32700) - num(element(G.T0_1898, 0.0))); })), Value(({ Value t32701 = element(skyG_19254, 2.0); (num(t32701) - num(element(G.T0_1898, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_19263))) * (1.0 - fog_19241)))}; call(G.lerp3_1910, undefined, t32699, uint32_t(3)); }); double blue2_19305 = (({ double t32705 = ({ Value t32704 = ({ const Value t32702[] = {el2_19225, Value(2.5), Value(12.0)}; call(G.ease_258, undefined, t32702, uint32_t(3)); }); (num(t32704) * (1.0 - num(({ const Value t32703[] = {sand3_19232, Value(0.05), Value(0.5)}; call(G.ease_258, undefined, t32703, uint32_t(3)); })))); }); (t32705 * (1.0 - (0.56 * num(deck4_19263)))); }) * (1.0 - (0.5 * fog_19241))); Value kSky0_19306 = ({ const Value t32706[] = {({ const Value t32707[] = {Value((num(element(sG_19304, 0.0)) - (0.009 * blue2_19305))), Value((num(element(sG_19304, 1.0)) - (0.046 * blue2_19305))), Value(0.8)}; call(G.tintOf_1888, undefined, t32707, uint32_t(3)); }), ({ const Value t32708[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1888, undefined, t32708, uint32_t(3)); }), Value((0.8 * cl_19296))}; call(G.lerp3_1910, undefined, t32706, uint32_t(3)); });
double damp_19307 = ({ double t32709 = (((1.0 - (0.2 * cloudL_19298)) * (1.0 + (0.1 * spot6_19297))) * (1.0 - (0.12 * num(rain2_19231)))); (t32709 * (1.0 - (0.2 * num(dim15_19238)))); }); double b0_19308 = (num(({ const Value t32710[] = {Value(0.34), Value(0.92), ({ const Value t32711[] = {el2_19225, Value((-7.0)), Value(24.0)}; call(G.ease_258, undefined, t32711, uint32_t(3)); })}; call(G.mix3_256, undefined, t32710, uint32_t(3)); })) * damp_19307); double grey2_19309 = ((0.1 + (0.15 * cloudL_19298)) - (0.06 * spot6_19297)); double share0_19310 = ({ double t32713 = (num(get(L3_19261, NM(292), SITE(21186))) * 0.95); (t32713 + ({ double t32712 = (0.15 + (0.16 * num(get(L3_19261, NM(350), SITE(21187))))); (t32712 * (1.0 - num(get(L3_19261, NM(292), SITE(21188))))); })); }); Value dusty2_19311 = ({ const Value t32714[] = {sand3_19232, Value(0.0), Value(0.7)}; call(G.ease_258, undefined, t32714, uint32_t(3)); });
double REF_19312 = 103.5; double G_2_19313 = ({ double t32716 = ((0.82 + (0.18 * num(({ const Value t32715[] = {Value((-num(el2_19225))), Value(0.0), Value(7.0)}; call(G.ease_258, undefined, t32715, uint32_t(3)); })))) * Jcbrt(damp_19307)); (t32716 * num(element(round__19281, 0.0))); }); Value landL_19314 = ({ const Value t32717[] = {get(L3_19261, NM(79), SITE(21189))}; call(G.lab_1886, undefined, t32717, uint32_t(1)); }); Value land0_19316 = element(({ const Value t32718[] = {element(landL_19314, 0.0), Value(0.0), Value(0.0)}; call(G.rgb5_1887, undefined, t32718, uint32_t(3)); }), 0.0); double dusk__19317 = ({ const double t32726 = ({ ({ const Value t32719 = round__19281; set(L3_19261, NM(15), t32719, SITE(21190)); t32719; }); (({ double t32725 = ({ Value t32722 = ({ const Value t32720[] = {el2_19225, Value((-11.0)), Value((-6.5))}; call(G.ease_258, undefined, t32720, uint32_t(3)); }); (num(t32722) * (1.0 - num(({ const Value t32721[] = {el2_19225, Value(2.0), Value(13.0)}; call(G.ease_258, undefined, t32721, uint32_t(3)); })))); }); (t32725 * num(({ const Value t32723[] = {Value((G_2_19313 / num(f2047(({ const Value t32724[] = {land0_19316, Value((REF_19312 * b0_19308)), Value(share0_19310)}; call(G.mix3_256, undefined, t32724, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_258, undefined, t32723, uint32_t(3)); }))); })); }); set(L3_19261, NM(679), Value(t32726), SITE(21191)); t32726; });
if ((dusk__19317 > 0.0)) {
(void)({ const Value t32729 = ({ const Value t32727[] = {({ const Value t32728[] = {element(landL_19314, 0.0), Value(Jmax(num(element(landL_19314, 0.0)), (0.8 * G_2_19313))), Value(dusk__19317)}; call(G.mix3_256, undefined, t32728, uint32_t(3)); }), element(landL_19314, 1.0), element(landL_19314, 2.0)}; call(G.rgb5_1887, undefined, t32727, uint32_t(3)); }); set(L3_19261, NM(79), t32729, SITE(21192)); t32729; });
}
Value share__19318 = ({ const Value t32730[] = {Value(share0_19310), Value(0.95), Value(dusk__19317)}; call(G.mix3_256, undefined, t32730, uint32_t(3)); }); Value land1_19319 = ({ const Value t32731[] = {land0_19316, element(({ const Value t32732[] = {Value(Jmax(num(element(landL_19314, 0.0)), (0.8 * G_2_19313))), Value(0.0), Value(0.0)}; call(G.rgb5_1887, undefined, t32732, uint32_t(3)); }), 0.0), Value(dusk__19317)}; call(G.mix3_256, undefined, t32731, uint32_t(3)); }); Value b__19320 = ({ const Value t32733[] = {Value(b0_19308), Value(Jmax(0.05, ({ double t32736 = ({ Value t32735 = element(({ const Value t32734[] = {Value(G_2_19313), Value(0.0), Value(0.0)}; call(G.rgb5_1887, undefined, t32734, uint32_t(3)); }), 0.0); (num(t32735) - ((1.0 - num(share__19318)) * num(land1_19319))); }); (t32736 / (num(share__19318) * REF_19312)); }))), Value(dusk__19317)}; call(G.mix3_256, undefined, t32733, uint32_t(3)); }); Value kSky_19321 = ((dusk__19317 > 0.0) ? ({ const Value t32737[] = {kSky0_19306, ({ const Value t32738[] = {Value((0.38 * num(element(round__19281, 1.0)))), Value((0.38 * num(element(round__19281, 2.0)))), Value(1.0)}; call(G.tintOf_1888, undefined, t32738, uint32_t(3)); }), Value((0.8 * dusk__19317))}; call(G.lerp3_1910, undefined, t32737, uint32_t(3)); }) : kSky0_19306);
double f0_19322 = f2046((direct_19300 * Jmax(0.0, std::sin((num(el2_19225) * D10_19222)))), sL_19301); double f1_19323 = f2046((direct_19300 * 0.8), (sL_19301 * 0.5)); Value warm16_19324 = ({ const Value t32739[] = {kSky_19321, kSun_19303, Value(Jmax((f0_19322 * 0.85), (((0.6 * num(({ const Value t32740[] = {el2_19225, Value((-0.5)), Value(6.0)}; call(G.ease_258, undefined, t32740, uint32_t(3)); }))) * cw_19295) * clearSun_19299)))}; call(G.lerp3_1910, undefined, t32739, uint32_t(3)); }); Value lit7_19325 = ({ const Value t32741[] = {kSky_19321, kSun_19303, Value(f1_19323)}; call(G.lerp3_1910, undefined, t32741, uint32_t(3)); }); Value cool_19326 = kSky_19321;
double lowly_19327 = (1.0 - num(({ const Value t32742[] = {el2_19225, Value(14.0), Value(30.0)}; call(G.ease_258, undefined, t32742, uint32_t(3)); }))); Value bare6_19328 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_19330 = f2048(warm16_19324, 1.0, b__19320, bare6_19328); Value M1_19331 = f2048(lit7_19325, (1.0 + ((0.22 * f1_19323) * lowly_19327)), b__19320, bare6_19328); Value M22_19332 = f2048(cool_19326, (1.0 - ((0.16 * f1_19323) * lowly_19327)), b__19320, bare6_19328); Value land2_19333 = get(L3_19261, NM(79), SITE(21193));

(void)({ const Value t32743 = Value(function(w2050, "", 1, {M0_19330, Value(grey2_19309), land2_19333, dusty2_19311, share__19318}, 2)); set(L3_19261, NM(296), t32743, SITE(21194)); t32743; });
(void)({ const Value t32744 = Value(function(w2051, "", 1, {M1_19331, Value(grey2_19309), land2_19333, dusty2_19311, share__19318}, 2)); set(L3_19261, NM(224), t32744, SITE(21195)); t32744; });
(void)({ const Value t32745 = Value(function(w2052, "", 1, {M22_19332, Value(grey2_19309), land2_19333, dusty2_19311, share__19318}, 2)); set(L3_19261, NM(340), t32745, SITE(21196)); t32745; });
(void)({ const double t32749 = ({ double t32748 = ((clearSun_19299 * lowW_19268) * num(({ const Value t32746[] = {el2_19225, Value((-1.6)), Value(2.2)}; call(G.ease_258, undefined, t32746, uint32_t(3)); }))); (t32748 * (1.0 - num(({ const Value t32747[] = {el2_19225, Value(8.0), Value(20.0)}; call(G.ease_258, undefined, t32747, uint32_t(3)); })))); }); set(L3_19261, NM(1359), Value(t32749), SITE(21197)); t32749; });
(void)({ const Value t32750 = Value(function(w2053, "", 1, {L3_19261}, 2)); set(L3_19261, NM(404), t32750, SITE(21198)); t32750; });
Value S03_19335 = listed({({ const Value t32751[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t32752[] = {el2_19225, Value((-1.0)), Value(7.0)}; call(G.ease_258, undefined, t32752, uint32_t(3)); }))))}; call(G.mix3_256, undefined, t32751, uint32_t(3)); }), Value((num(({ const Value t32753[] = {element(sunG_19251, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_255, undefined, t32753, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t32754[] = {element(sunG_19251, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_255, undefined, t32754, uint32_t(3)); })) * 0.95))});
{
double w_19472 = ({ double t32759 = ({ Value t32757 = ({ const Value t32755[] = {el2_19225, Value((-10.0)), Value((-7.0))}; call(G.ease_258, undefined, t32755, uint32_t(3)); }); (num(t32757) * (1.0 - num(({ const Value t32756[] = {el2_19225, Value(6.0), Value(12.0)}; call(G.ease_258, undefined, t32756, uint32_t(3)); })))); }); (t32759 * (1.0 - num(({ const Value t32758[] = {sand3_19232, Value(0.05), Value(0.4)}; call(G.ease_258, undefined, t32758, uint32_t(3)); })))); }); Value u_19473 = ({ const Value t32760[] = {el2_19225, Value((-2.6)), Value(7.0)}; call(G.ease_258, undefined, t32760, uint32_t(3)); }); double hu_19474 = (num(({ const Value t32761[] = {Value(36.0), Value(84.0), u_19473}; call(G.mix3_256, undefined, t32761, uint32_t(3)); })) * D10_19222); Value C6_19475 = ({ const Value t32762[] = {Value(0.185), Value(0.105), u_19473}; call(G.mix3_256, undefined, t32762, uint32_t(3)); });
(void)({ const Value t32768 = ({ const Value t32763[] = {Value((num(({ const Value t32764[] = {element(S03_19335, 0.0), ({ const Value t32765[] = {Value(0.7), Value(0.92), u_19473}; call(G.mix3_256, undefined, t32765, uint32_t(3)); }), Value(w_19472)}; call(G.mix3_256, undefined, t32764, uint32_t(3)); })) - (0.1 * fog_19241))), Value((num(({ const Value t32766[] = {element(S03_19335, 1.0), Value((num(C6_19475) * std::cos(hu_19474))), Value(w_19472)}; call(G.mix3_256, undefined, t32766, uint32_t(3)); })) * (1.0 - (0.7 * fog_19241)))), Value((num(({ const Value t32767[] = {element(S03_19335, 2.0), Value((num(C6_19475) * std::sin(hu_19474))), Value(w_19472)}; call(G.mix3_256, undefined, t32767, uint32_t(3)); })) * (1.0 - (0.7 * fog_19241))))}; call(G.rgb5_1887, undefined, t32763, uint32_t(3)); }); set(L3_19261, NM(261), t32768, SITE(21199)); t32768; });
}
(void)({ const Value t32772 = ({ const Value t32769 = L3_19261; ({ const Value t32770[] = {Value(std::tan(num(({ const Value t32771[] = {az_19229, Value((-1.2)), Value(1.2)}; call(G.clamp4_255, undefined, t32771, uint32_t(3)); })))), Value(1.2)}; invoke(t32769, NM(346), SITE(21200), t32770, uint32_t(2)); }); }); set(L3_19261, NM(239), t32772, SITE(21201)); t32772; });
(void)({ const double t32773 = ((low9_19242 * (1.0 - (0.8 * num(deck4_19263)))) * (1.0 - (0.6 * fog_19241))); set(L3_19261, NM(1351), Value(t32773), SITE(21202)); t32773; });
double free4_19336 = (1.0 - (num(({ const Value t32774[] = {cloud2_19230, Value(0.55), Value(0.98)}; call(G.ease_258, undefined, t32774, uint32_t(3)); })) * (1.0 - (0.9 * gapE_19264))));
(void)({ const Value t32781 = listed({Value((({ Value t32777 = ({ const Value t32775[] = {el2_19225, Value((-3.8)), Value((-0.4))}; call(G.ease_258, undefined, t32775, uint32_t(3)); }); (num(t32777) * (1.0 - num(({ const Value t32776[] = {el2_19225, Value(2.5), Value(8.0)}; call(G.ease_258, undefined, t32776, uint32_t(3)); })))); }) * free4_19336)), Value((({ Value t32780 = ({ const Value t32778[] = {el2_19225, Value((-4.6)), Value((-2.2))}; call(G.ease_258, undefined, t32778, uint32_t(3)); }); (num(t32780) * (1.0 - num(({ const Value t32779[] = {el2_19225, Value(3.0), Value(9.0)}; call(G.ease_258, undefined, t32779, uint32_t(3)); })))); }) * free4_19336))}); set(L3_19261, NM(1242), t32781, SITE(21203)); t32781; });
(void)({ const Value t32782 = Value(function(w2054, "", 3, {one9_19292, own__19290, sun9_19253, sun2_19252, L3_19261, az_19229, angle_19223, el2_19225, Value(fog_19241), deck4_19263, rain2_19231, Value(low9_19242), Value(cw_19295), mood_19270, half5_19226, Value(D10_19222)}, 2)); set(L3_19261, NM(206), t32782, SITE(21204)); t32782; });
{
double hu_19497 = (num(({ Value t32785 = ({ const Value t32783[] = {Value(4.0), Value(58.0), ({ const Value t32784[] = {el2_19225, Value((-3.0)), Value(7.0)}; call(G.ease_258, undefined, t32784, uint32_t(3)); })}; call(G.mix3_256, undefined, t32783, uint32_t(3)); }); add(t32785, Value((6.0 * num(mood_19270)))); })) * D10_19222); double C6_19498 = (0.085 + (0.02 * num(({ const Value t32786[] = {el2_19225, Value((-3.0)), Value(0.0)}; call(G.ease_258, undefined, t32786, uint32_t(3)); }))));
(void)({ const Value t32789 = ({ const Value t32787[] = {Value((0.74 - (0.06 * num(({ const Value t32788[] = {Value((-num(el2_19225))), Value((-1.0)), Value(3.0)}; call(G.ease_258, undefined, t32788, uint32_t(3)); }))))), Value((C6_19498 * std::cos(hu_19497))), Value((C6_19498 * std::sin(hu_19497)))}; call(G.rgb5_1887, undefined, t32787, uint32_t(3)); }); set(L3_19261, NM(660), t32789, SITE(21205)); t32789; });
(void)({ const double t32795 = (({ double t32794 = ({ Value t32792 = ({ const Value t32790[] = {el2_19225, Value((-3.6)), Value((-0.8))}; call(G.ease_258, undefined, t32790, uint32_t(3)); }); (num(t32792) * (1.0 - num(({ const Value t32791[] = {el2_19225, Value(6.0), Value(12.0)}; call(G.ease_258, undefined, t32791, uint32_t(3)); })))); }); (t32794 * (1.0 - (num(({ const Value t32793[] = {cloud2_19230, Value(0.55), Value(0.95)}; call(G.ease_258, undefined, t32793, uint32_t(3)); })) * (1.0 - (0.8 * gapE_19264))))); }) * (1.0 - fog_19241)); set(L3_19261, NM(659), Value(t32795), SITE(21206)); t32795; });
}
{
double e_19499 = (Jmax(num(el2_19225), 1.2) * D10_19222); double len2_19500 = Jmin(16.0, (1.0 / std::tan(e_19499)));
(void)({ const Value t32797 = made(SHAPE(368), {Value(((-std::sin(num(az_19229))) * len2_19500)), Value(((-std::cos(num(az_19229))) * len2_19500)), Value(len2_19500), ({ const Value t32796[] = {Value((0.35 + (0.03 * num(el2_19225))))}; call(G.clamp4_255, undefined, t32796, uint32_t(1)); })}); set(L3_19261, NM(1078), t32797, SITE(21207)); t32797; });
(void)({ const double t32799 = (((clearSun_19299 * low9_19242) * num(({ const Value t32798[] = {el2_19225, Value((-1.2)), Value(1.5)}; call(G.ease_258, undefined, t32798, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_19229)))))); set(L3_19261, NM(226), Value(t32799), SITE(21208)); t32799; });
(void)({ const double t32800 = std::sin(num(az_19229)); set(L3_19261, NM(114), Value(t32800), SITE(21209)); t32800; });
(void)({ const double t32802 = (clearSun_19299 * num(({ const Value t32801[] = {el2_19225, Value((-0.8)), Value(3.0)}; call(G.ease_258, undefined, t32801, uint32_t(3)); }))); set(L3_19261, NM(310), Value(t32802), SITE(21210)); t32802; });
}
(void)({ const double t32803 = f1_19323; set(L3_19261, NM(1360), Value(t32803), SITE(21211)); t32803; });
(void)({ const double t32804 = Jmod((Jmod(num(t_19227), 24.0) + 24.0), 24.0); set(L3_19261, NM(132), Value(t32804), SITE(21212)); t32804; });
(void)({ const Value t32805 = Value(function(w2055, "", 2, {L3_19261}, 2)); set(L3_19261, NM(298), t32805, SITE(21213)); t32805; });
(void)({ const Value t32806 = Value(function(w2056, "", 1, {L3_19261}, 2)); set(L3_19261, NM(131), t32806, SITE(21214)); t32806; });
(void)({ const Value t32807 = Value(function(w2057, "", 1, {L3_19261}, 2)); set(L3_19261, NM(293), t32807, SITE(21215)); t32807; });
if (truthy(({ Value t32809; t32809 = ({ const Value t32810 = bend3_19224; if (t32810.none()) goto L32808; get(t32810, NM(1361), SITE(21216)); }); L32808: t32809; }))) {
(void)({ const Value t32811 = bend3_19224; ({ const Value t32812[] = {L3_19261, q2_19221}; invoke(t32811, NM(1361), SITE(21217), t32812, uint32_t(2)); }); });
}
return L3_19261;
}
// function 56816
Value w2053(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19261 = c.fn->held_()[0];  Value o_19471 = c[0]; 
return ({ const Value t32902[] = {({ const Value t32903 = L3_19261; ({ const Value t32904[] = {o_19471}; invoke(t32903, NM(296), SITE(21218), t32904, uint32_t(1)); }); }), ({ const Value t32905[] = {({ const Value t32906 = L3_19261; ({ const Value t32907[] = {o_19471}; invoke(t32906, NM(224), SITE(21219), t32907, uint32_t(1)); }); }), get(L3_19261, NM(261), SITE(21220)), Value(0.34)}; call(G.mixc2_1876, undefined, t32905, uint32_t(3)); }), Value((0.85 * num(get(L3_19261, NM(1359), SITE(21221)))))}; call(G.mixc2_1876, undefined, t32902, uint32_t(3)); });
}
// function 56852
Value w2056(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19261 = c.fn->held_()[0];  Value r_19503 = c[0]; Value t32947 = c[1]; if (t32947.undef()) t32947 = Value(0.0); Value from3_19504 = t32947; Value t32948 = c[2]; if (t32948.undef()) t32948 = Value((-4.0)); Value to_19505 = t32948; Value t32949 = c[3]; if (t32949.undef()) t32949 = Value(0.8); Value soft9_19506 = t32949; 
return ({ const Value t32950[] = {get(L3_19261, NM(377), SITE(21225)), r_19503, from3_19504, to_19505, soft9_19506}; call(G.lampAt_1911, undefined, t32950, uint32_t(5)); });
}
// function 59485
Value w2158(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20692 = c[0]; Value q2_20693 = c[1]; 
return ({ const Value t36059 = c2_19755->v; const Value t36060 = element(t36059, (truthy(q2_20693) ? TX(116) : TX(117))); ({ const Value t36061[] = {element(p_20692, 0.0), element(p_20692, 1.0)}; call(t36060, t36059, t36061, uint32_t(2)); }); });
}
// function 61746
Value w2314(const Call& c) { (void)c;     Value a2_21839 = c[0]; Value q2_21840 = c[1]; 
return Value(Jmax(num(a2_21839), num(element(q2_21840, 1.0))));
}
// thing 58635
Value w2424(const Call& c) { (void)c;   Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19757 = c.fn->held_()[4]; Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_19842 = c.fn->held_()[8]; const Value line__19852 = c.fn->held_()[9]; Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_19756 = c.fn->held_()[18]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st4_19758 = c.fn->held_()[24]; Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__19771 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_22401 = c[0]; 
return f2206(q2_22401, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, airy2_19853, tone3_19855, L3_19812, MATS_19842, line__19852, win3_19834, c2_19755, time_19770, bot_19789, big3_19859, here3_19783, land2_19773, turn6_19772, box10_19756, right_19790, hour_19830, k_19775, carX_19786, s2_19778, st4_19758, yh_19788, H0_19785, ground5_19848, gone__19771, keep4_19866, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, X02_19890, X12_19891, line8_19851, pale2_19850, white2_19806, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862);
}
// function 62363
Value w2473(const Call& c) { (void)c;   const Value x_22646 = c.fn->held_()[0]; const Value dir_22639 = c.fn->held_()[1]; const Value a2_22677 = c.fn->held_()[2]; const double lean5_22658 = num(c.fn->held_()[3]);  Value b_22678 = c[0]; 
return ({ Value t40781 = add(x_22646, Value((num(dir_22639) * num(a2_22677)))); add(t40781, Value((lean5_22658 * num(b_22678)))); });
}
// function 63629
Value w2509(const Call& c) { (void)c;   const Value c2_22840 = c.fn->held_()[0];  Value p_22862 = c[0]; 
return ({ const Value t41290 = c2_22840; ({ Arr* t41291 = array(1); spread(t41291, p_22862); const Value t41291r = invoke(t41290, NM(185), SITE(26413), t41291->a, uint32_t(t41291->n)); keep(t41291); t41291r; }); });
}
// at15 65961
Value f2566(double e_23248, Value Y_23236, Value K_23228, Value i0_23231, Value dx_23234, Value z_23230, Value n3_23229) { 
return ({ const Value t42001 = element(Y_23236, e_23248); !t42001.none() ? t42001 : ({ const Value t41997 = K_23228; ({ const Value t41998[] = {element(({ const Value t41999 = get(K_23228, NM(79), SITE(26893)); ({ const Value t42000[] = {Value((num(add(i0_23231, Value(e_23248))) * num(dx_23234))), z_23230, add(Value(700.0), n3_23229)}; invoke(t41999, NM(42), SITE(26894), t42000, uint32_t(3)); }); }), 0.0), z_23230}; invoke(t41997, NM(323), SITE(26895), t41998, uint32_t(2)); }); }); });
}
// mirror4 67488
Value f2611(Value K_23555, Value i0_23556, Value N8_23557, Value x02_23558, Value dx_23559, Value SP_23560, Value Y_23561, Value z_23562) { Globals& G = *now_; 
const Value t42671 = K_23555; needObject(t42671); Value c2_23563 = get(t42671, NM(159), SITE(27273)); Value css12_23564 = get(t42671, NM(262), SITE(27274)); Value L3_23565 = get(t42671, NM(191), SITE(27275)); double wet__23566 = ({ Value t42675 = ({ const Value t42672[] = {({ const Value t42674 = ({ const Value t42673 = get(get(K_23555, NM(150), SITE(27276)), NM(538), SITE(27277)); !t42673.none() ? t42673 : get(get(K_23555, NM(150), SITE(27278)), NM(519), SITE(27279)); }); !t42674.none() ? t42674 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_258, undefined, t42672, uint32_t(3)); }); (num(t42675) * (1.0 - num(get(K_23555, NM(357), SITE(27280))))); });
if ((wet__23566 < 0.02)) {
return undefined;
}
Value on13_23567 = ({ const Value t42676[] = {K_23555, TX(1988)}; call(G.share2_2210, undefined, t42676, uint32_t(2)); });
(void)({ const Value t42677[] = {N8_23557, Value(function(w2612, "", 1, {on13_23567, i0_23556, dx_23559}, 2)), Value(function(w2613, "", 2, {c2_23563, x02_23558, SP_23560, Y_23561, K_23555, css12_23564, L3_23565, z_23562, Value(wet__23566)}, 2))}; call(G.runs_2226, undefined, t42677, uint32_t(3)); });
return undefined;
}
// function 67862
Value w2648(const Call& c) { Globals& G = *now_; (void)c;   const Value z_23835 = c.fn->held_()[0]; const double X_23833 = num(c.fn->held_()[1]); const Value w_23834 = c.fn->held_()[2];  Value q2_23836 = c[0]; 
return Value(((({ Value t43157 = get(q2_23836, NM(138), SITE(27579)); less(t43157, Value((num(z_23835) - 25.0)), 1); }) && ({ Value t43160 = add(Value(X_23833), w_23834); less(t43160, Value(({ Value t43159 = get(q2_23836, NM(78), SITE(27580)); (num(t43159) - num(({ Value t43158 = G.HALF2_2235; element(t43158, get(q2_23836, NM(115), SITE(27581))); }))); })), 1); })) && less(Value(X_23833), ({ Value t43162 = get(q2_23836, NM(78), SITE(27582)); add(t43162, ({ Value t43161 = G.HALF2_2235; element(t43161, get(q2_23836, NM(115), SITE(27583))); })); }), 0)));
}
// skyrow 72678
Value f2715(Value K_24282, Value zr_24283) { Globals& G = *now_; 
if (!truthy(({ const Value t44253 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t44254[] = {zr_24283}; invoke(t44253, NM(305), SITE(28212), t44254, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_24284 = ({ const Value t44256 = get(({ Value t44255 = get(K_24282, NM(399), SITE(28213)); element(t44255, get(K_24282, NM(400), SITE(28214))); }), NM(1573), SITE(28215)); truthy(t44256) ? t44256 : Value(0.0); }); Value B13_24285 = ({ const Value t44258 = get(({ Value t44257 = get(K_24282, NM(399), SITE(28216)); element(t44257, get(K_24282, NM(402), SITE(28217))); }), NM(1573), SITE(28218)); truthy(t44258) ? t44258 : Value(0.0); });
if ((!truthy(A3_24284) && !truthy(B13_24285))) {
return undefined;
}
Value sd_24286 = get(get(K_24282, NM(149), SITE(28219)), NM(136), SITE(28220)); Value L3_24287 = get(K_24282, NM(191), SITE(28221)); Value set8_24288 = element(made(SHAPE(457), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_24283); const Value t44259 = listOf(set8_24288); Value z_24289 = element(t44259, 0.0); Value G17_24290 = element(t44259, 1.0); Value lo_24291 = element(t44259, 2.0); Value hi_24292 = element(t44259, 3.0); double m3_24294 = ({ Value t44260 = get(K_24282, NM(201), SITE(28222)); (num(t44260) / num(add(z_24289, get(K_24282, NM(313), SITE(28223))))); }); Value xl_24295 = ({ const Value t44261 = K_24282; ({ const Value t44262[] = {get(K_24282, NM(78), SITE(28224)), z_24289}; invoke(t44261, NM(322), SITE(28225), t44262, uint32_t(2)); }); }); double a2_24296 = (std::floor((({ Value t44263 = get(K_24282, NM(78), SITE(28226)); (num(t44263) - ((num(xl_24295) - num(get(get(K_24282, NM(112), SITE(28227)), NM(7), SITE(28228)))) / m3_24294)); }) / num(G17_24290))) - 1.0); double b_24297 = (std::ceil((num(({ Value t44264 = get(K_24282, NM(78), SITE(28229)); add(t44264, Value(((num(get(K_24282, NM(326), SITE(28230))) - num(xl_24295)) / m3_24294))); })) / num(G17_24290))) + 1.0);
double mid5_24298 = 0.0;
{ Box* g_24305 = box(Value(a2_24296));
for (bool t44265 = false;; t44265 = true) { if (t44265) { g_24305 = box(g_24305->v); (g_24305->v = Value((num(g_24305->v) + 1.0)));
 } if (!less(g_24305->v, Value(b_24297), 2)) break;
{
Value r_24306 = Value(function(w2717, "r", 1, {sd_24286, zr_24283, Value(reinterpret_cast<uint64_t>(g_24305), 0)}, 2)); double X_24307 = (num(({ Value t44266 = g_24305->v; add(t44266, Value((0.3 * num(f2717(Value(1.0), sd_24286, zr_24283, g_24305))))); })) * num(G17_24290)); double W9_24308 = (num(G17_24290) * (0.42 + (0.4 * num(f2717(Value(2.0), sd_24286, zr_24283, g_24305))))); Value crowd4_24309 = (less(zr_24283, Value(1000.0), 0) ? Value(0.5) : ({ const Value t44267[] = {({ const Value t44268[] = {sd_24286, Value(1921.0), Value((X_24307 / (num(z_24289) * 1.6)))}; call(G.noise_260, undefined, t44268, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_258, undefined, t44267, uint32_t(3)); }));
if (((f2716(X_24307, K_24282, zr_24283) < 0.6) || ({ Value t44269 = f2717(Value(0.0), sd_24286, zr_24283, g_24305); less(t44269, Value((0.35 + (0.6 * num(crowd4_24309)))), 1); }))) {
continue;
}
double H6_24310 = ({ Value t44271 = ({ const Value t44270[] = {lo_24291, hi_24292, Value(Jpow(num(f2717(Value(3.0), sd_24286, zr_24283, g_24305)), 1.5))}; call(G.mix3_256, undefined, t44270, uint32_t(3)); }); (num(t44271) * (0.55 + (0.45 * num(crowd4_24309)))); }); Value x_24311 = ({ const Value t44272 = K_24282; ({ const Value t44273[] = {Value(X_24307), z_24289}; invoke(t44272, NM(322), SITE(28231), t44273, uint32_t(2)); }); }); Value y_24312 = add(({ const Value t44274 = K_24282; ({ const Value t44275[] = {({ const Value t44276 = get(K_24282, NM(79), SITE(28232)); ({ const Value t44277[] = {Value((X_24307 + (W9_24308 / 2.0))), z_24289}; invoke(t44276, NM(54), SITE(28233), t44277, uint32_t(2)); }); }), z_24289}; invoke(t44274, NM(323), SITE(28234), t44275, uint32_t(2)); }); }), Value(2.0));
(mid5_24298 = (mid5_24298 + 1.0));
if ((less(x_24311, add(get(K_24282, NM(326), SITE(28235)), Value(20.0)), 1) || ({ Value t44278 = add(x_24311, Value((W9_24308 * m3_24294))); less(t44278, Value((num(get(get(K_24282, NM(112), SITE(28236)), NM(7), SITE(28237))) - 20.0)), 0); }))) {
continue;
}
Value mk_24313 = Value(function(w2718, "mk", 1, {x_24311, y_24312, Value(m3_24294), z_24289, L3_24287, zr_24283, r_24306}, 2));
if (less(zr_24283, Value(480.0), 2)) {
{
(void)({ const Value t44279 = K_24282; ({ const Value t44280[] = {glue({TX(2054), zr_24283, TX(129), g_24305->v}), x_24311, y_24312, Value(m3_24294), listed({Value((-2.0)), Value((H6_24310 + 6.0)), Value((W9_24308 + 3.0)), Value(31.0)}), Value(function(w2719, "", 2, {Value(W9_24308), Value(H6_24310), r_24306, Value(reinterpret_cast<uint64_t>(g_24305), 0), zr_24283, sd_24286}, 2)), mk_24313}; invoke(t44279, NM(682), SITE(28238), t44280, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t44281 = K_24282; ({ const Value t44282[] = {glue({TX(2054), zr_24283, TX(129), g_24305->v}), x_24311, y_24312, Value(m3_24294), listed({Value(((-3.0) / m3_24294)), Value((H6_24310 + (3.0 / m3_24294))), Value((W9_24308 + (3.0 / m3_24294))), Value(10.0)}), Value(function(w2720, "", 2, {r_24306, Value(H6_24310), Value(W9_24308), L3_24287, Value(reinterpret_cast<uint64_t>(g_24305), 0), Value(m3_24294), sd_24286, zr_24283}, 2)), mk_24313}; invoke(t44281, NM(682), SITE(28239), t44282, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t44285 = ({ const Value t44284 = ({ const double t44283 = mid5_24298; !truthy(t44283) ? Value(t44283) : Value(less(get(L3_24287, NM(223), SITE(28240)), Value(0.05), 1)); }); !truthy(t44284) ? t44284 : Value(less(zr_24283, Value(900.0), 3)); }); !truthy(t44285) ? t44285 : Value(!truthy(get(K_24282, NM(414), SITE(28241)))); }))) {
{
Value y_24332 = ({ const Value t44286 = K_24282; ({ const Value t44287[] = {({ const Value t44288 = get(K_24282, NM(79), SITE(28242)); ({ const Value t44289[] = {get(K_24282, NM(78), SITE(28243)), z_24289}; invoke(t44288, NM(54), SITE(28244), t44289, uint32_t(2)); }); }), z_24289}; invoke(t44286, NM(323), SITE(28245), t44287, uint32_t(2)); }); }); double al_24333 = ({ double t44291 = ({ Value t44290 = get(L3_24287, NM(223), SITE(28246)); (num(t44290) * Jmin(1.0, (mid5_24298 / 6.0))); }); (t44291 * (less(zr_24283, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_24334 = get(K_24282, NM(159), SITE(28247)); Value g_24335 = ({ const Value t44292 = c2_24334; ({ const Value t44293[] = {Value(0.0), Value((num(y_24332) - 90.0)), Value(0.0), add(y_24332, Value(6.0))}; invoke(t44292, NM(294), SITE(28248), t44293, uint32_t(4)); }); });
(void)({ const Value t44294 = g_24335; ({ const Value t44295[] = {Value(0.0), ({ const Value t44296 = K_24282; ({ const Value t44297[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t44296, NM(262), SITE(28249), t44297, uint32_t(2)); }); })}; invoke(t44294, NM(45), SITE(28250), t44295, uint32_t(2)); }); });
(void)({ const Value t44298 = g_24335; ({ const Value t44299[] = {Value(1.0), ({ const Value t44300 = K_24282; ({ const Value t44301[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_24333)}; invoke(t44300, NM(262), SITE(28251), t44301, uint32_t(2)); }); })}; invoke(t44298, NM(45), SITE(28252), t44299, uint32_t(2)); }); });
(void)({ const Value t44302 = g_24335; set(c2_24334, NM(27), t44302, SITE(28253)); t44302; });
(void)({ const Value t44303 = c2_24334; ({ const Value t44304[] = {get(get(K_24282, NM(112), SITE(28254)), NM(7), SITE(28255)), Value((num(y_24332) - 90.0)), Value(({ Value t44305 = get(K_24282, NM(326), SITE(28256)); (num(t44305) - num(get(get(K_24282, NM(112), SITE(28257)), NM(7), SITE(28258)))); })), Value(96.0)}; invoke(t44303, NM(46), SITE(28259), t44304, uint32_t(4)); }); });
}
}
return undefined;
}
// paddies 76626
Value f2844(Value K_25161, Value n3_25162, Value z_25163, Value i0_25164, Value N8_25165, Value x02_25166, Value dx_25167, Value SP_25168, Value Y_25169) { Globals& G = *now_; 
const Value t46085 = K_25161; needObject(t46085); Value c2_25170 = get(t46085, NM(159), SITE(29363)); Value L3_25171 = get(t46085, NM(191), SITE(29364)); Value css12_25172 = get(t46085, NM(262), SITE(29365)); Value mixc17_25173 = get(t46085, NM(263), SITE(29366)); Value world_25174 = get(t46085, NM(149), SITE(29367)); Value land2_25175 = get(t46085, NM(79), SITE(29368)); Value PX_25176 = get(t46085, NM(322), SITE(29369)); Value PY_25177 = get(t46085, NM(323), SITE(29370)); Value tone3_25178 = get(t46085, NM(312), SITE(29371)); Value W9_25179 = element(G.PLOT_2526, z_25163); Value z2_25180 = ({ Value t46086 = G.ROWS4_2486; element(t46086, add(n3_25162, Value(1.0))); }); Value sd_25181 = get(world_25174, NM(136), SITE(29372)); Value d0_25182 = ({ const Value t46087[] = {K_25161}; call(G.dayOf_2490, undefined, t46087, uint32_t(1)); }); double dx2_25183 = ({ double t46088 = (num(get(K_25161, NM(1503), SITE(29373))) * num(z2_25180)); (t46088 / num(get(K_25161, NM(201), SITE(29374)))); }); Value bunds_25186 = Value(array()); Value row7_25187 = Value(object()); double m3_25188 = ({ Value t46089 = get(K_25161, NM(201), SITE(29375)); (num(t46089) / num(add(z2_25180, get(K_25161, NM(313), SITE(29376))))); });
{ Box* i_25194 = box(Value((std::floor(((num(i0_25164) * num(dx_25167)) / num(W9_25179))) - 1.0))); double b_25195 = (std::ceil(((num(add(i0_25164, N8_25165)) * num(dx_25167)) / num(W9_25179))) + 1.0);
for (bool t46090 = false;; t46090 = true) { if (t46090) { i_25194 = box(i_25194->v); (i_25194->v = Value((num(i_25194->v) + 1.0)));
 } if (!less(i_25194->v, Value(b_25195), 2)) break;
{
double X_25197 = (num(({ Value t46091 = i_25194->v; add(t46091, Value((0.22 * num(f2847(9.0, sd_25181, i_25194, n3_25162))))); })) * num(W9_25179)); double xb_25198 = (num(({ Value t46093 = add(i_25194->v, Value(1.0)); add(t46093, Value((0.22 * num(({ const Value t46092[] = {sd_25181, Value(1409.0), add(i_25194->v, Value(1.0)), n3_25162}; call(G.hash_259, undefined, t46092, uint32_t(4)); }))))); })) * num(W9_25179));
if (((less(({ const Value t46094 = world_25174; ({ const Value t46095[] = {Value(((X_25197 + xb_25198) / 2.0)), Value(function(w2848, "", 1, {}, 2))}; invoke(t46094, NM(328), SITE(29377), t46095, uint32_t(2)); }); }), Value(0.75), 0) || less(f2847(0.0, sd_25181, i_25194, n3_25162), Value(0.93), 1)) || less(({ const Value t46096 = land2_25175; ({ const Value t46097[] = {Value(X_25197), z_25163}; invoke(t46096, NM(332), SITE(29378), t46097, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_25199 = ({ const Value t46098[] = {Value(X_25197), z_25163}; call(PX_25176, undefined, t46098, uint32_t(2)); }); Value r12_25200 = ({ const Value t46099[] = {Value(xb_25198), z_25163}; call(PX_25176, undefined, t46099, uint32_t(2)); }); Value l2_25201 = ({ const Value t46100[] = {Value(X_25197), z2_25180}; call(PX_25176, undefined, t46100, uint32_t(2)); }); Value r22_25202 = ({ const Value t46101[] = {Value(xb_25198), z2_25180}; call(PX_25176, undefined, t46101, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_25200), num(r22_25202))), get(get(K_25161, NM(112), SITE(29379)), NM(7), SITE(29380)), 0) || less(Value(Jmin(num(l1_25199), num(l2_25201))), get(K_25161, NM(326), SITE(29381)), 1))) {
continue;
}
Value ya_25203 = f2845(X_25197, dx_25167, i0_25164, N8_25165, Y_25169); Value yb_25204 = f2845(xb_25198, dx_25167, i0_25164, N8_25165, Y_25169); Value yc_25205 = f2846(X_25197, PY_25177, land2_25175, n3_25162, K_25161, dx2_25183, z2_25180); Value yd_25206 = f2846(xb_25198, PY_25177, land2_25175, n3_25162, K_25161, dx2_25183, z2_25180);
if ((less(yc_25205, add(ya_25203, Value(0.8)), 0) && less(yd_25206, add(yb_25204, Value(0.8)), 0))) {
continue;
}
const Value t46102 = listOf(f2843(add(d0_25182, Value(((num(f2847(1.0, sd_25181, i_25194, n3_25162)) - 0.5) * 34.0))), undefined)); Value k_25207 = element(t46102, 0.0); Value u_25208 = element(t46102, 1.0);
bool wet7_25211 = ((equal(k_25207, TX(66)) || equal(k_25207, TX(37))) || ((equal(k_25207, TX(2074)) && less(get(get(K_25161, NM(150), SITE(29382)), NM(519), SITE(29383)), Value(0.4), 1)) && less(f2847(2.0, sd_25181, i_25194, n3_25162), Value(0.6), 0)));
(void)f2850(0.0, 1.0, 0.0, 1.0, c2_25170, l1_25199, r12_25200, l2_25201, r22_25202, ya_25203, yb_25204, yc_25205, yd_25206);
if (wet7_25211) {
{
(void)({ const Value t46104 = ({ const Value t46103[] = {K_25161}; call(G.sheen_2525, undefined, t46103, uint32_t(1)); }); set(c2_25170, NM(27), t46104, SITE(29384)); t46104; });
(void)({ const Value t46105[] = {Value(function(w2851, "", 0, {c2_25170}, 2))}; call(G.plain_505, undefined, t46105, uint32_t(1)); });
if (equal(k_25207, TX(37))) {
{
(void)({ const Value t46110 = ({ const Value t46106[] = {({ const Value t46107[] = {z_25163, ({ const Value t46108 = L3_25171; ({ const Value t46109[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t46108, NM(296), SITE(29385), t46109, uint32_t(1)); }); })}; call(tone3_25178, undefined, t46107, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_25208))))}; call(css12_25172, undefined, t46106, uint32_t(2)); }); set(c2_25170, NM(27), t46110, SITE(29386)); t46110; });
(void)({ const Value t46111[] = {Value(function(w2852, "", 0, {c2_25170}, 2))}; call(G.plain_505, undefined, t46111, uint32_t(1)); });
}
}
}
} else {
{
Value q2_25220 = (equal(k_25207, TX(44)) ? ({ const Value t46112[] = {({ const Value t46113[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_25208}; call(mixc17_25173, undefined, t46113, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2847(3.0, sd_25181, i_25194, n3_25162)) * 0.5))}; call(mixc17_25173, undefined, t46112, uint32_t(3)); }) : (equal(k_25207, TX(2073)) ? ({ const Value t46114[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t46115[] = {add(u_25208, Value((0.3 * (num(f2847(3.0, sd_25181, i_25194, n3_25162)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_258, undefined, t46115, uint32_t(3)); })}; call(mixc17_25173, undefined, t46114, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t46122 = ({ const Value t46116[] = {({ const Value t46117[] = {z_25163, ({ const Value t46118 = L3_25171; ({ const Value t46119[] = {({ const Value t46120 = K_25161; ({ const Value t46121[] = {q2_25220}; invoke(t46120, NM(375), SITE(29387), t46121, uint32_t(1)); }); })}; invoke(t46118, NM(296), SITE(29388), t46119, uint32_t(1)); }); })}; call(tone3_25178, undefined, t46117, uint32_t(2)); })}; call(css12_25172, undefined, t46116, uint32_t(1)); }); set(c2_25170, NM(27), t46122, SITE(29389)); t46122; });
(void)({ const Value t46123[] = {Value(function(w2853, "", 0, {c2_25170}, 2))}; call(G.plain_505, undefined, t46123, uint32_t(1)); });
}
}
if ((less(z_25163, Value(260.0), 2) && less(get(L3_25171, NM(292), SITE(29390)), Value(0.05), 1))) {
{
Value e1_25221 = ({ const Value t46124[] = {Value(Jround(({ double t46125 = (num(r22_25202) - num(l2_25201)); (t46125 / (equal(k_25207, TX(44)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_255, undefined, t46124, uint32_t(3)); }); Value col_25222 = (equal(k_25207, TX(37)) ? ({ const Value t46126 = L3_25171; ({ const Value t46127[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t46126, NM(296), SITE(29391), t46127, uint32_t(1)); }); }) : (equal(k_25207, TX(66)) ? ({ const Value t46128 = L3_25171; ({ const Value t46129[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t46128, NM(296), SITE(29392), t46129, uint32_t(1)); }); }) : (equal(k_25207, TX(2074)) ? ({ const Value t46130 = L3_25171; ({ const Value t46131[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t46130, NM(296), SITE(29393), t46131, uint32_t(1)); }); }) : (equal(k_25207, TX(2073)) ? ({ const Value t46132 = L3_25171; ({ const Value t46133[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t46132, NM(296), SITE(29394), t46133, uint32_t(1)); }); }) : ({ const Value t46134 = L3_25171; ({ const Value t46135[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t46134, NM(296), SITE(29395), t46135, uint32_t(1)); }); }))))); Value key7_25223 = k_25207;
Value G17_25224 = ({ const Value t46137 = row7_25187; const Value t46138 = key7_25223; Value t46136 = element(t46137, t46138); if (!truthy(t46136)) { t46136 = made(SHAPE(469), {col_25222, Value(array())}); put(t46137, t46138, t46136); } t46136; });
{ double e_25225 = 1.0;
for (; less(Value(e_25225), e1_25221, 0); (e_25225 = (e_25225 + 1.0))) {
if ((!equal(k_25207, TX(66)) || (Jmod(e_25225, 4.0) == 0.0))) {
(void)({ const Value t46140 = get(G17_25224, NM(203), SITE(29396)); ({ const Value t46141[] = {listed({f2849((e_25225 / num(e1_25221)), 0.04, l1_25199, r12_25200, l2_25201, r22_25202, ya_25203, yb_25204, yc_25205, yd_25206), f2849(({ double t46142 = (e_25225 / num(e1_25221)); (t46142 + (0.012 * (num(f2847(4.0, sd_25181, i_25194, n3_25162)) - 0.5))); }), 0.97, l1_25199, r12_25200, l2_25201, r22_25202, ya_25203, yb_25204, yc_25205, yd_25206)})}; invoke(t46140, NM(2), SITE(29397), t46141, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t46143 = bunds_25186; ({ const Value t46144[] = {listed({f2849(0.0, 0.0, l1_25199, r12_25200, l2_25201, r22_25202, ya_25203, yb_25204, yc_25205, yd_25206), f2849(0.0, 1.0, l1_25199, r12_25200, l2_25201, r22_25202, ya_25203, yb_25204, yc_25205, yd_25206)}), listed({f2849(0.0, 1.0, l1_25199, r12_25200, l2_25201, r22_25202, ya_25203, yb_25204, yc_25205, yd_25206), f2849(1.0, 1.0, l1_25199, r12_25200, l2_25201, r22_25202, ya_25203, yb_25204, yc_25205, yd_25206)})}; invoke(t46143, NM(2), SITE(29398), t46144, uint32_t(2)); }); });
if ((less(f2847(5.0, sd_25181, i_25194, n3_25162), Value(0.5), 0) && less(z_25163, Value(400.0), 0))) {
(void)({ const Value t46145 = bunds_25186; ({ const Value t46146[] = {listed({f2849(0.0, 0.5, l1_25199, r12_25200, l2_25201, r22_25202, ya_25203, yb_25204, yc_25205, yd_25206), f2849(1.0, (0.46 + (0.1 * num(f2847(6.0, sd_25181, i_25194, n3_25162)))), l1_25199, r12_25200, l2_25201, r22_25202, ya_25203, yb_25204, yc_25205, yd_25206)})}; invoke(t46145, NM(2), SITE(29399), t46146, uint32_t(1)); }); });
}
}
} }
for (Keys t46147(row7_25187); t46147.next();) { Value k_25226 = t46147.now();
{
Value q2_25227 = element(row7_25187, k_25226);
(void)({ const Value t46148 = c2_25170; invoke(t46148, NM(179), SITE(29400), nullptr, uint32_t(0)); });
for (Walk t46149(get(q2_25227, NM(203), SITE(29401))); t46149.next();) { const Value t46150 = listOf(t46149.now()); Value a2_25228 = element(t46150, 0.0); Value b_25229 = element(t46150, 1.0);
{
(void)({ const Value t46151 = c2_25170; ({ const Value t46152[] = {element(a2_25228, 0.0), element(a2_25228, 1.0)}; invoke(t46151, NM(186), SITE(29402), t46152, uint32_t(2)); }); });
(void)({ const Value t46153 = c2_25170; ({ const Value t46154[] = {element(b_25229, 0.0), element(b_25229, 1.0)}; invoke(t46153, NM(185), SITE(29403), t46154, uint32_t(2)); }); });
}
}
if (equal(k_25226, TX(37))) {
(void)({ const Value t46155 = c2_25170; ({ const Value t46156[] = {listed({Value(1.4), Value(2.6)})}; invoke(t46155, NM(1163), SITE(29404), t46156, uint32_t(1)); }); });
}
(void)({ const Value t46158 = ({ const Value t46157[] = {get(q2_25227, NM(193), SITE(29405)), Value((equal(k_25226, TX(37)) ? 0.8 : 0.3))}; call(css12_25172, undefined, t46157, uint32_t(2)); }); set(c2_25170, NM(178), t46158, SITE(29406)); t46158; });
(void)({ const double t46159 = (equal(k_25226, TX(37)) ? 1.1 : 0.7); set(c2_25170, NM(182), Value(t46159), SITE(29407)); t46159; });
(void)({ const Value t46160 = c2_25170; invoke(t46160, NM(183), SITE(29408), nullptr, uint32_t(0)); });
(void)({ const Value t46161 = c2_25170; ({ const Value t46162[] = {Value(array())}; invoke(t46161, NM(1163), SITE(29409), t46162, uint32_t(1)); }); });
}
}
(void)({ const Value t46163 = c2_25170; invoke(t46163, NM(179), SITE(29410), nullptr, uint32_t(0)); });
for (Walk t46164(bunds_25186); t46164.next();) { const Value t46165 = listOf(t46164.now()); Value a2_25230 = element(t46165, 0.0); Value b_25231 = element(t46165, 1.0);
{
(void)({ const Value t46166 = c2_25170; ({ const Value t46167[] = {element(a2_25230, 0.0), element(a2_25230, 1.0)}; invoke(t46166, NM(186), SITE(29411), t46167, uint32_t(2)); }); });
(void)({ const Value t46168 = c2_25170; ({ const Value t46169[] = {element(b_25231, 0.0), element(b_25231, 1.0)}; invoke(t46168, NM(185), SITE(29412), t46169, uint32_t(2)); }); });
}
}
Value w_25189 = ({ const Value t46170[] = {Value((0.34 * m3_25188)), Value(0.8), Value(2.6)}; call(G.clamp4_255, undefined, t46170, uint32_t(3)); });
(void)({ const Value t46176 = ({ const Value t46171[] = {({ const Value t46172[] = {({ const Value t46173[] = {z_25163, ({ const Value t46174 = L3_25171; ({ const Value t46175[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t46174, NM(296), SITE(29413), t46175, uint32_t(1)); }); })}; call(tone3_25178, undefined, t46173, uint32_t(2)); }), get(L3_25171, NM(79), SITE(29414)), Value(0.25)}; call(mixc17_25173, undefined, t46172, uint32_t(3)); }), Value(0.95)}; call(css12_25172, undefined, t46171, uint32_t(2)); }); set(c2_25170, NM(178), t46176, SITE(29415)); t46176; });
(void)({ const Value t46177 = w_25189; set(c2_25170, NM(182), t46177, SITE(29416)); t46177; });
(void)({ const Value t46178 = c2_25170; invoke(t46178, NM(183), SITE(29417), nullptr, uint32_t(0)); });
if (less(z_25163, Value(200.0), 0)) {
{
(void)({ const Value t46180 = ({ const Value t46179[] = {get(K_25161, NM(49), SITE(29418)), Value(0.22)}; call(css12_25172, undefined, t46179, uint32_t(2)); }); set(c2_25170, NM(178), t46180, SITE(29419)); t46180; });
(void)({ const double t46181 = 0.7; set(c2_25170, NM(182), Value(t46181), SITE(29420)); t46181; });
(void)({ const Value t46182 = c2_25170; invoke(t46182, NM(183), SITE(29421), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 77033
Value f2889(double e_25535, Value sd_25520, Value n3_25504, Box* i_25524) { Globals& G = *now_; 
return ({ const Value t46833[] = {sd_25520, Value(((1960.0 + (num(n3_25504) * 10.0)) + e_25535)), i_25524->v}; call(G.hash_259, undefined, t46833, uint32_t(3)); });
}
// tiled 79286
Value f2950(Value K_26102, Value P15_26103, double a2_26104, double w_26105, double y_26106, double h4_26107, double over__26108, Value col_26109, bool big3_26110) { Globals& G = *now_; 
(void)({ const Value t48080 = P15_26103; ({ const Value t48081[] = {listed({listed({Value((a2_26104 - over__26108)), Value(y_26106)}), listed({Value((a2_26104 + 0.25)), Value((y_26106 + h4_26107))}), listed({Value(((a2_26104 + w_26105) - 0.25)), Value((y_26106 + h4_26107))}), listed({Value(((a2_26104 + w_26105) + over__26108)), Value(y_26106)})}), col_26109}; invoke(t48080, NM(274), SITE(30541), t48081, uint32_t(2)); }); });
if (!big3_26110) {
return undefined;
}
Value l_26111 = Value(array());
{ double e_26112 = 1.0;
for (; (e_26112 < 15.0); (e_26112 = (e_26112 + 1.0))) {
{
double u_26113 = (e_26112 / 15.0);
(void)({ const Value t48083 = l_26111; ({ const Value t48084[] = {listed({listed({({ const Value t48085[] = {Value((a2_26104 - over__26108)), Value(((a2_26104 + w_26105) + over__26108)), Value(u_26113)}; call(G.mix3_256, undefined, t48085, uint32_t(3)); }), Value(y_26106)}), listed({({ const Value t48086[] = {Value((a2_26104 + 0.25)), Value(((a2_26104 + w_26105) - 0.25)), Value(u_26113)}; call(G.mix3_256, undefined, t48086, uint32_t(3)); }), Value((y_26106 + h4_26107))})})}; invoke(t48083, NM(2), SITE(30542), t48084, uint32_t(1)); }); });
}
} }
(void)({ const Value t48087 = P15_26103; ({ const Value t48088[] = {l_26111, ({ const Value t48089[] = {K_26102, Value(0.15)}; call(G.shade5_2569, undefined, t48089, uint32_t(2)); }), Value(0.6)}; invoke(t48087, NM(275), SITE(30543), t48088, uint32_t(3)); }); });
(void)({ const Value t48090 = P15_26103; ({ const Value t48091[] = {listed({listed({listed({Value((a2_26104 + 0.25)), Value((y_26106 + h4_26107))}), listed({Value(((a2_26104 + w_26105) - 0.25)), Value((y_26106 + h4_26107))})})}), ({ const Value t48092[] = {K_26102, Value(0.35)}; call(G.shade5_2569, undefined, t48092, uint32_t(2)); }), Value(1.3)}; invoke(t48090, NM(275), SITE(30544), t48091, uint32_t(3)); }); });
return undefined;
}
// function 80832
Value w2986(const Call& c) { (void)c;   const Value world_26430 = c.fn->held_()[0]; const Value K_26417 = c.fn->held_()[1];  Value q2_26446 = c[0]; 
return Value((less(f2985(q2_26446, world_26430, K_26417), Value(6000.0), 0) ? 1.0 : 0.0));
}
// vinerows 80890
Value f2991(Value K_26472, Value z_26473, Value i0_26474, Value N8_26475, Value x02_26476, Value dx_26477, Value SP_26478, Value Y_26479) { Globals& G = *now_; 
const Value t48896 = K_26472; needObject(t48896); Value c2_26480 = get(t48896, NM(159), SITE(30953)); Value css12_26481 = get(t48896, NM(262), SITE(30954)); Value mixc17_26482 = get(t48896, NM(263), SITE(30955)); Value L3_26483 = get(t48896, NM(191), SITE(30956)); Value tone3_26484 = get(t48896, NM(312), SITE(30957)); Value world_26485 = get(t48896, NM(149), SITE(30958)); Value PX_26486 = get(t48896, NM(322), SITE(30959)); Value sd_26487 = get(world_26485, NM(136), SITE(30960)); Value D10_26488 = element(made(SHAPE(475), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_26473); double doy_26489 = Jmod(num(({ Value t48897 = get(world_26485, NM(376), SITE(30961)); add(t48897, Value((num(get(get(K_26472, NM(151), SITE(30962)), NM(152), SITE(30963))) / 24.0))); })), 365.0); double gold2_26490 = ({ Value t48900 = ({ const Value t48898[] = {Value(doy_26489), Value(95.0), Value(125.0)}; call(G.ease_258, undefined, t48898, uint32_t(3)); }); (num(t48900) * (1.0 - num(({ const Value t48899[] = {Value(doy_26489), Value(150.0), Value(175.0)}; call(G.ease_258, undefined, t48899, uint32_t(3)); })))); }); double bare__26491 = ({ Value t48903 = ({ const Value t48901[] = {Value(doy_26489), Value(150.0), Value(180.0)}; call(G.ease_258, undefined, t48901, uint32_t(3)); }); (num(t48903) * (1.0 - num(({ const Value t48902[] = {Value(doy_26489), Value(240.0), Value(270.0)}; call(G.ease_258, undefined, t48902, uint32_t(3)); })))); }); Value leaf4_26492 = ({ const Value t48904[] = {({ const Value t48905[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_26490)}; call(mixc17_26482, undefined, t48905, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__26491)}; call(mixc17_26482, undefined, t48904, uint32_t(3)); }); double field4_26493 = 170.0;
if (!truthy(D10_26488)) {
return undefined;
}
{ double j_26494 = (std::floor(((num(i0_26474) * num(dx_26477)) / field4_26493)) - 1.0);
for (; ({ double t48907 = j_26494; (t48907 <= std::ceil(((num(add(i0_26474, N8_26475)) * num(dx_26477)) / field4_26493))); }); (j_26494 = (j_26494 + 1.0))) {
{
if (less(({ const Value t48908[] = {sd_26487, add(Value(2530.0), z_26473), Value(j_26494)}; call(G.hash_259, undefined, t48908, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_26495 = ((j_26494 * field4_26493) + 8.0); double X12_26496 = ((X02_26495 + field4_26493) - 20.0); double G17_26497 = (less(z_26473, Value(200.0), 1) ? 5.4 : (less(z_26473, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t48909 = world_26485; ({ const Value t48910[] = {Value(((X02_26495 + X12_26496) / 2.0)), Value(function(w2992, "", 1, {}, 2))}; invoke(t48909, NM(328), SITE(30964), t48910, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_26498 = ((num(({ const Value t48911[] = {sd_26487, Value(2531.0), Value(j_26494)}; call(G.hash_259, undefined, t48911, uint32_t(3)); })) - 0.5) * 1.1); Value rows4_26499 = Value(array());
{ double X_26505 = X02_26495;
for (; (X_26505 < X12_26496); (void)(X_26505 = (X_26505 + G17_26497))) {
{
if (!truthy(({ const Value t48913 = K_26472; ({ const Value t48914[] = {Value(X_26505), Value(24.0)}; invoke(t48913, NM(331), SITE(30965), t48914, uint32_t(2)); }); }))) {
continue;
}
double u_26506 = ((X_26505 / num(dx_26477)) - num(i0_26474));
if (((u_26506 < 0.0) || (u_26506 > (num(N8_26475) - 2.0)))) {
continue;
}
Value y_26507 = ({ const Value t48915[] = {element(Y_26479, double(i32(u_26506) | i32(0.0))), element(Y_26479, (double(i32(u_26506) | i32(0.0)) + 1.0)), Value(Jmod(u_26506, 1.0))}; call(G.mix3_256, undefined, t48915, uint32_t(3)); }); Value x_26508 = ({ const Value t48916[] = {Value(X_26505), z_26473}; call(PX_26486, undefined, t48916, uint32_t(2)); }); double Xb_26509 = ({ double t48917 = X_26505; (t48917 + ((lean5_26498 * num(D10_26488)) * 1.0)); }); Value zb_26510 = add(z_26473, D10_26488); Value yb_26511 = ({ const Value t48918 = K_26472; ({ const Value t48919[] = {({ const Value t48920 = get(K_26472, NM(79), SITE(30966)); ({ const Value t48921[] = {Value(Xb_26509), zb_26510}; invoke(t48920, NM(54), SITE(30967), t48921, uint32_t(2)); }); }), zb_26510}; invoke(t48918, NM(323), SITE(30968), t48919, uint32_t(2)); }); }); Value xb_26512 = ({ const Value t48922[] = {Value(Xb_26509), zb_26510}; call(PX_26486, undefined, t48922, uint32_t(2)); });
(void)({ const Value t48923 = rows4_26499; ({ const Value t48924[] = {listed({x_26508, y_26507, xb_26512, Value(Jmin(num(yb_26511), (num(y_26507) - 1.0)))})}; invoke(t48923, NM(2), SITE(30969), t48924, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows4_26499, SITE(30970)))) {
continue;
}
double m3_26500 = ({ Value t48925 = get(K_26472, NM(201), SITE(30971)); (num(t48925) / num(add(z_26473, get(K_26472, NM(313), SITE(30972))))); }); double w_26501 = Jmax(1.0, (0.95 * m3_26500)); double w2_26502 = Jmax(0.5, (0.5 * m3_26500));
if ((bare__26491 > 0.02)) {
(void)({ double t48929 = ({ double t48927 = (m3_26500 * num(add(z_26473, get(K_26472, NM(313), SITE(30973))))); (t48927 / num(({ Value t48926 = add(z_26473, D10_26488); add(t48926, get(K_26472, NM(313), SITE(30974))); }))); }); f2994(c2_26480, rows4_26499, m3_26500, t48929, ({ const Value t48928[] = {f2993(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc17_26482, tone3_26484, z_26473, L3_26483), Value((0.9 * bare__26491))}; call(css12_26481, undefined, t48928, uint32_t(2)); })); });
}
if ((bare__26491 > 0.98)) {
continue;
}
(void)({ const Value t48930 = c2_26480; invoke(t48930, NM(179), SITE(30975), nullptr, uint32_t(0)); });
for (Walk t48931(rows4_26499); t48931.next();) { const Value t48932 = listOf(t48931.now()); Value x_26514 = element(t48932, 0.0); Value y_26515 = element(t48932, 1.0); Value xb_26516 = element(t48932, 2.0); Value yb_26517 = element(t48932, 3.0);
{
double h4_26518 = (1.35 * m3_26500);
(void)({ const Value t48933 = c2_26480; ({ const Value t48934[] = {Value((num(x_26514) - (w_26501 / 2.0))), y_26515}; invoke(t48933, NM(186), SITE(30976), t48934, uint32_t(2)); }); });
(void)({ const Value t48935 = c2_26480; ({ const Value t48936[] = {Value((num(x_26514) - (w_26501 / 2.0))), Value((num(y_26515) - (h4_26518 * 0.8)))}; invoke(t48935, NM(185), SITE(30977), t48936, uint32_t(2)); }); });
(void)({ const Value t48937 = c2_26480; ({ const Value t48938[] = {Value((num(xb_26516) - (w2_26502 / 2.0))), Value((num(yb_26517) - (h4_26518 * 0.5)))}; invoke(t48937, NM(185), SITE(30978), t48938, uint32_t(2)); }); });
(void)({ const Value t48939 = c2_26480; ({ const Value t48940[] = {add(xb_26516, Value((w2_26502 / 2.0))), Value((num(yb_26517) - (h4_26518 * 0.5)))}; invoke(t48939, NM(185), SITE(30979), t48940, uint32_t(2)); }); });
(void)({ const Value t48941 = c2_26480; ({ const Value t48942[] = {add(x_26514, Value((w_26501 / 2.0))), Value((num(y_26515) - h4_26518))}; invoke(t48941, NM(185), SITE(30980), t48942, uint32_t(2)); }); });
(void)({ const Value t48943 = c2_26480; ({ const Value t48944[] = {add(x_26514, Value((w_26501 / 2.0))), y_26515}; invoke(t48943, NM(185), SITE(30981), t48944, uint32_t(2)); }); });
(void)({ const Value t48945 = c2_26480; invoke(t48945, NM(184), SITE(30982), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48953 = ({ const Value t48946[] = {({ const Value t48947[] = {({ const Value t48948[] = {z_26473, ({ const Value t48949 = L3_26483; ({ const Value t48950[] = {leaf4_26492}; invoke(t48949, NM(296), SITE(30983), t48950, uint32_t(1)); }); })}; call(tone3_26484, undefined, t48948, uint32_t(2)); }), get(L3_26483, NM(79), SITE(30984)), Value(({ double t48952 = (0.1 + (0.34 * (1.0 - num(get(L3_26483, NM(292), SITE(30985)))))); (t48952 + (0.1 * num(({ const Value t48951[] = {sd_26487, Value(2532.0), Value(j_26494)}; call(G.hash_259, undefined, t48951, uint32_t(3)); })))); }))}; call(mixc17_26482, undefined, t48947, uint32_t(3)); }), Value((0.92 * (1.0 - bare__26491)))}; call(css12_26481, undefined, t48946, uint32_t(2)); }); set(c2_26480, NM(27), t48953, SITE(30986)); t48953; });
(void)({ const Value t48954 = c2_26480; invoke(t48954, NM(181), SITE(30987), nullptr, uint32_t(0)); });
if (less(z_26473, Value(100.0), 0)) {
{
(void)({ const Value t48956 = ({ const Value t48955[] = {get(K_26472, NM(49), SITE(30988)), Value((0.16 * (1.0 - bare__26491)))}; call(css12_26481, undefined, t48955, uint32_t(2)); }); set(c2_26480, NM(178), t48956, SITE(30989)); t48956; });
(void)({ const double t48957 = 0.6; set(c2_26480, NM(182), Value(t48957), SITE(30990)); t48957; });
(void)({ const Value t48958 = c2_26480; invoke(t48958, NM(183), SITE(30991), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// pools 85288
Value f3049(Value K_27051, Value n3_27052, Value z_27053, Value i0_27054, Value N8_27055, Value dx_27056) { Globals& G = *now_; 
const Value t50106 = K_27051; needObject(t50106); Value c2_27057 = get(t50106, NM(159), SITE(31623)); Value css12_27058 = get(t50106, NM(262), SITE(31624)); Value mixc17_27059 = get(t50106, NM(263), SITE(31625)); Value L3_27060 = get(t50106, NM(191), SITE(31626)); Value world_27061 = get(t50106, NM(149), SITE(31627)); Value PX_27062 = get(t50106, NM(322), SITE(31628)); Value PY_27063 = get(t50106, NM(323), SITE(31629)); Value land2_27064 = get(t50106, NM(79), SITE(31630)); Value f3_27065 = get(t50106, NM(201), SITE(31631)); Value dz_27066 = get(t50106, NM(313), SITE(31632)); Value G17_27067 = element(G.POOLS_2766, z_27053); double m3_27068 = (num(f3_27065) / num(add(z_27053, dz_27066))); double a2_27069 = (std::floor(((num(i0_27054) * num(dx_27056)) / num(G17_27067))) - 1.0); double b_27070 = (std::ceil(((num(add(i0_27054, N8_27055)) * num(dx_27056)) / num(G17_27067))) + 1.0); Value water5_27071 = (truthy(get(L3_27060, NM(346), SITE(31636))) ? ({ const Value t50107[] = {get(L3_27060, NM(302), SITE(31633)), get(L3_27060, NM(13), SITE(31634)), Value(0.3)}; call(mixc17_27059, undefined, t50107, uint32_t(3)); }) : get(L3_27060, NM(302), SITE(31635)));
{ Box* i_27072 = box(Value(a2_27069));
for (bool t50108 = false;; t50108 = true) { if (t50108) { i_27072 = box(i_27072->v); (i_27072->v = Value((num(i_27072->v) + 1.0)));
 } if (!less(i_27072->v, Value(b_27070), 2)) break;
{

if (less(f3050(0.0, world_27061, n3_27052, i_27072), Value(0.5), 1)) {
continue;
}
double X_27074 = (num(({ Value t50109 = i_27072->v; add(t50109, f3050(1.0, world_27061, n3_27052, i_27072)); })) * num(G17_27067));
if ((less(({ const Value t50110[] = {K_27051, Value(X_27074), TX(2129)}; call(G.share4_2762, undefined, t50110, uint32_t(3)); }), Value(0.8), 0) || (({ Value t50115 = ({ const Value t50111 = land2_27064; ({ const Value t50112[] = {Value(X_27074), z_27053}; invoke(t50111, NM(54), SITE(31637), t50112, uint32_t(2)); }); }); Jmin(num(t50115), num(({ const Value t50113 = land2_27064; ({ const Value t50114[] = {Value(X_27074), Value((num(z_27053) * 0.8))}; invoke(t50113, NM(54), SITE(31638), t50114, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_27075 = ({ const Value t50116[] = {({ Value t50119 = get(element(get(land2_27064, NM(655), SITE(31639)), n3_27052), NM(202), SITE(31640)); element(t50119, ({ const Value t50117 = land2_27064; ({ const Value t50118[] = {n3_27052, f3_27065, Value(Jround((X_27074 / num(dx_27056))))}; invoke(t50117, NM(1414), SITE(31641), t50118, uint32_t(3)); }); })); }), z_27053}; call(PY_27063, undefined, t50116, uint32_t(2)); }); double deep4_27076 = ({ Value t50122 = ({ const Value t50120[] = {Value(0.0), Value((num(z_27053) * 0.72))}; call(PY_27063, undefined, t50120, uint32_t(2)); }); (num(t50122) - num(({ const Value t50121[] = {Value(0.0), z_27053}; call(PY_27063, undefined, t50121, uint32_t(2)); }))); }); double w_27077 = ((num(G17_27067) * (0.22 + (0.3 * num(f3050(2.0, world_27061, n3_27052, i_27072))))) * m3_27068); double h4_27078 = Jmin((deep4_27076 * 0.34), (w_27077 * 0.12)); Value x_27079 = ({ const Value t50123[] = {Value(X_27074), z_27053}; call(PX_27062, undefined, t50123, uint32_t(2)); }); Value Y02_27080 = add(y_27075, Value((deep4_27076 * (0.3 + (0.35 * num(f3050(3.0, world_27061, n3_27052, i_27072)))))));
(void)({ const Value t50124 = c2_27057; invoke(t50124, NM(179), SITE(31642), nullptr, uint32_t(0)); });
(void)({ const Value t50125 = c2_27057; ({ const Value t50126[] = {x_27079, Y02_27080, Value(w_27077), Value(h4_27078), Value(0.0), Value(0.0), Value(G.TAU43_2725)}; invoke(t50125, NM(180), SITE(31643), t50126, uint32_t(7)); }); });
(void)({ const Value t50127 = c2_27057; ({ const Value t50128[] = {add(x_27079, Value((w_27077 * (0.5 - num(f3050(4.0, world_27061, n3_27052, i_27072)))))), add(Y02_27080, Value((h4_27078 * 0.5))), Value((w_27077 * 0.62)), Value((h4_27078 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU43_2725)}; invoke(t50127, NM(180), SITE(31644), t50128, uint32_t(7)); }); });
(void)({ const Value t50135 = ({ const Value t50129[] = {({ const Value t50130[] = {({ const Value t50131 = K_27051; ({ const Value t50132[] = {z_27053, ({ const Value t50133 = L3_27060; ({ const Value t50134[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t50133, NM(296), SITE(31645), t50134, uint32_t(1)); }); })}; invoke(t50131, NM(312), SITE(31646), t50132, uint32_t(2)); }); }), water5_27071, Value(0.35)}; call(mixc17_27059, undefined, t50130, uint32_t(3)); })}; call(css12_27058, undefined, t50129, uint32_t(1)); }); set(c2_27057, NM(27), t50135, SITE(31647)); t50135; });
(void)({ const Value t50136 = c2_27057; invoke(t50136, NM(181), SITE(31648), nullptr, uint32_t(0)); });
(void)({ const Value t50137 = c2_27057; invoke(t50137, NM(179), SITE(31649), nullptr, uint32_t(0)); });
(void)({ const Value t50138 = c2_27057; ({ const Value t50139[] = {x_27079, add(Y02_27080, Value((h4_27078 * 0.22))), Value((w_27077 * 0.95)), Value((h4_27078 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU43_2725)}; invoke(t50138, NM(180), SITE(31650), t50139, uint32_t(7)); }); });
(void)({ const Value t50142 = ({ const Value t50140[] = {({ const Value t50141[] = {water5_27071, get(L3_27060, NM(79), SITE(31651)), Value(0.16)}; call(mixc17_27059, undefined, t50141, uint32_t(3)); })}; call(css12_27058, undefined, t50140, uint32_t(1)); }); set(c2_27057, NM(27), t50142, SITE(31652)); t50142; });
(void)({ const Value t50143 = c2_27057; invoke(t50143, NM(181), SITE(31653), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 87008
Value w3080(const Call& c) { (void)c;   const double a2_27293 = num(c.fn->held_()[0]); const double w_27294 = num(c.fn->held_()[1]);  Value __27329 = c[0]; Value e_27330 = c[1]; 
return listed({listed({Value((a2_27293 + ((num(e_27330) * w_27294) / 4.0))), Value(0.5)}), listed({Value((a2_27293 + ((num(e_27330) * w_27294) / 4.0))), Value(3.1)})});
}
// avenue2 92609
Value f3204(Value K_28382, Value Q5_28383, Value z_28384, double share8_28385) { Globals& G = *now_; if (missing(share8_28385)) share8_28385 = 0.6; 
if (truthy(get(K_28382, NM(1629), SITE(33409)))) {
{
(void)({ const Value t53127 = K_28382; ({ const Value t53128[] = {TX(2196), made(SHAPE(494), {z_28384, Value(share8_28385)})}; invoke(t53127, NM(1629), SITE(33410), t53128, uint32_t(2)); }); });
return undefined;
}
}
const Value t53129 = K_28382; needObject(t53129); Value c2_28386 = get(t53129, NM(159), SITE(33411)); Value time_28387 = get(t53129, NM(153), SITE(33412)); const Value t53131 = listOf(({ const Value t53130[] = {K_28382, z_28384, Value(4.0)}; call(G.span3_2998, undefined, t53130, uint32_t(3)); })); Value x02_28388 = element(t53131, 0.0); Value x12_28389 = element(t53131, 1.0); double G17_28390 = 17.0;
for (Walk t53132(listed({Value(1.0), Value((-1.0))})); t53132.next();) { Value d_28391 = t53132.now();
{
double v_28392 = (num(d_28391) * (11.0 + (3.0 * num(({ const Value t53133[] = {get(Q5_28383, NM(136), SITE(33413)), Value(double(i32(num(z_28384)) | i32(0.0))), add(d_28391, Value(2.0))}; call(G.hash_259, undefined, t53133, uint32_t(3)); }))))); double off3_28393 = (v_28392 * num(time_28387)); Value l_28394 = Value(array());
{ double i_28396 = std::floor(((num(x02_28388) - off3_28393) / G17_28390));
for (; ({ double t53135 = i_28396; (t53135 <= std::ceil(((num(x12_28389) - off3_28393) / G17_28390))); }); (i_28396 = (i_28396 + 1.0))) {
{
if (less(({ const Value t53136[] = {get(Q5_28383, NM(136), SITE(33414)), add(Value(7210.0), d_28391), Value(double(i32(num(z_28384)) | i32(0.0))), Value(i_28396)}; call(G.hash_259, undefined, t53136, uint32_t(4)); }), Value(share8_28385), 1)) {
continue;
}
double X_28397 = ({ double t53138 = ((i_28396 * G17_28390) + off3_28393); (t53138 + (6.0 * num(({ const Value t53137[] = {get(Q5_28383, NM(136), SITE(33415)), Value(7212.0), Value(i_28396)}; call(G.hash_259, undefined, t53137, uint32_t(3)); })))); });
if ((less(Value(X_28397), add(({ const Value t53139 = Q5_28383; ({ const Value t53140[] = {z_28384}; invoke(t53139, NM(125), SITE(33416), t53140, uint32_t(1)); }); }), Value(4.0)), 0) || (X_28397 > (num(({ const Value t53141 = Q5_28383; ({ const Value t53142[] = {z_28384}; invoke(t53141, NM(126), SITE(33417), t53142, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t53143 = l_28394; ({ const Value t53144[] = {({ const Value t53145 = K_28382; ({ const Value t53146[] = {Value(X_28397), z_28384}; invoke(t53145, NM(322), SITE(33418), t53146, uint32_t(2)); }); }), ({ const Value t53147 = K_28382; ({ const Value t53148[] = {add(({ const Value t53149 = Q5_28383; ({ const Value t53150[] = {Value(X_28397)}; invoke(t53149, NM(391), SITE(33419), t53150, uint32_t(1)); }); }), Value(0.8)), Value((num(z_28384) - num(d_28391)))}; invoke(t53147, NM(323), SITE(33420), t53148, uint32_t(2)); }); })}; invoke(t53143, NM(2), SITE(33421), t53144, uint32_t(2)); }); });
}
} }
(void)({ const Value t53153 = ({ const Value t53151 = K_28382; ({ const Value t53152[] = {(less(d_28391, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t53151, NM(262), SITE(33422), t53152, uint32_t(2)); }); }); set(c2_28386, NM(27), t53153, SITE(33423)); t53153; });
double e_28395 = Jmax(1.2, ({ double t53154 = (0.7 * num(get(K_28382, NM(201), SITE(33424)))); (t53154 / num(add(z_28384, get(K_28382, NM(313), SITE(33425))))); }));
{ double i_28398 = 0.0;
for (; ({ double t53156 = i_28398; less(Value(t53156), lengthOf(l_28394, SITE(33426)), 0); }); (void)(i_28398 = (i_28398 + 2.0))) {
(void)({ const Value t53157 = c2_28386; ({ const Value t53158[] = {element(l_28394, i_28398), element(l_28394, (i_28398 + 1.0)), Value((e_28395 * 1.5)), Value(e_28395)}; invoke(t53157, NM(46), SITE(33427), t53158, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 92832
Value w3225(const Call& c) { (void)c;     Value v_28565 = c[0]; 
return Value((num(v_28565) * 0.35));
}
// function 93058
Value w3254(const Call& c) { (void)c;   const Value K_28567 = c.fn->held_()[0]; const Value Q5_28568 = c.fn->held_()[1]; const Value st4_28569 = c.fn->held_()[2];   
return f3268(K_28567, Q5_28568, 40.4, get(st4_28569, NM(1648), SITE(33859)));
}
// function 94137
Value w3385(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t55732[] = {Value(0.014)}; call(G.space_3048, undefined, t55732, uint32_t(1)); });
}
// G17 94790
Value f3409(Value X_29741, Value world_29733) { 
return ({ const Value t56305 = world_29733; ({ const Value t56306[] = {X_29741}; invoke(t56305, NM(42), SITE(35376), t56306, uint32_t(1)); }); });
}
// function 98369
Value w3560(const Call& c) { (void)c;     Value q2_30933 = c[0]; 
return Value((equal(get(q2_30933, NM(57), SITE(36900)), TX(204)) && less(get(q2_30933, NM(138), SITE(36901)), Value(90.0), 0)));
}
// function 98592
Value w3580(const Call& c) { (void)c;   const Value c2_31020 = c.fn->held_()[0];   
return ({ const Value t59108 = c2_31020; invoke(t59108, NM(181), SITE(37107), nullptr, uint32_t(0)); });
}
// function 99130
Value w3636(const Call& c) { (void)c;   const Value K_31437 = c.fn->held_()[0];  Value q2_31446 = c[0]; 
return ({ const Value t60147 = get(K_31437, NM(149), SITE(37527)); ({ const Value t60148[] = {q2_31446}; invoke(t60147, NM(42), SITE(37528), t60148, uint32_t(1)); }); });
}
// top3 99148
Value f3640(Value X_31488, Value z_31489, Value h4_31490, Value PY_31458, Value world_31456) { 
return ({ const Value t60302[] = {add(({ const Value t60303 = world_31456; ({ const Value t60304[] = {X_31488}; invoke(t60303, NM(42), SITE(37590), t60304, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_31490)))), z_31489}; call(PY_31458, undefined, t60302, uint32_t(2)); });
}
// strip5 99160
Value f3643(Value za_31498, Value ha_31499, Value zb_31500, Value hb_31501, Value col_31502, Value c2_31452, Value l_31480, Value PX_31457, Value PY_31458, Value world_31456) { 
(void)({ const Value t60305 = c2_31452; invoke(t60305, NM(179), SITE(37591), nullptr, uint32_t(0)); });
(void)({ const Value t60306 = l_31480; ({ const Value t60307[] = {Value(function(w3644, "", 2, {c2_31452, PX_31457, za_31498, ha_31499, PY_31458, world_31456}, 2))}; invoke(t60306, NM(21), SITE(37592), t60307, uint32_t(1)); }); });
{ double i_31505 = (num(lengthOf(l_31480, SITE(37593))) - 1.0);
for (; (i_31505 >= 0.0); (i_31505 = (i_31505 - 1.0))) {
(void)({ const Value t60309 = c2_31452; ({ const Value t60310[] = {({ const Value t60311[] = {element(l_31480, i_31505), ({ const Value t60312[] = {element(l_31480, i_31505)}; call(zb_31500, undefined, t60312, uint32_t(1)); })}; call(PX_31457, undefined, t60311, uint32_t(2)); }), ({ Value t60315 = element(l_31480, i_31505); Value t60316 = ({ const Value t60313[] = {element(l_31480, i_31505)}; call(zb_31500, undefined, t60313, uint32_t(1)); }); f3640(t60315, t60316, ({ const Value t60314[] = {element(l_31480, i_31505)}; call(hb_31501, undefined, t60314, uint32_t(1)); }), PY_31458, world_31456); })}; invoke(t60309, NM(185), SITE(37594), t60310, uint32_t(2)); }); });
} }
(void)({ const Value t60317 = c2_31452; invoke(t60317, NM(184), SITE(37595), nullptr, uint32_t(0)); });
(void)({ const Value t60318 = col_31502; set(c2_31452, NM(27), t60318, SITE(37596)); t60318; });
(void)({ const Value t60319 = c2_31452; invoke(t60319, NM(181), SITE(37597), nullptr, uint32_t(0)); });
return undefined;
}
// function 100042
Value w3717(const Call& c) { Globals& G = *now_; (void)c;   const double a2_32014 = num(c.fn->held_()[0]); const Value st4_32018 = c.fn->held_()[1]; const Value P15_32013 = c.fn->held_()[2]; const Value K_32012 = c.fn->held_()[3]; const Value f3_32017 = c.fn->held_()[4];  Value q2_32019 = c[0]; Value e_32020 = c[1]; 
double x_32021 = ((a2_32014 + 1.44) + (num(e_32020) * 0.46)); bool on13_32022 = equal(st4_32018, e_32020);
(void)({ const Value t61665 = P15_32013; ({ const Value t61666[] = {Value(x_32021), Value(5.53), Value(0.16), (on13_32022 ? ({ const Value t61667 = K_32012; ({ const Value t61668[] = {q2_32019}; invoke(t61667, NM(262), SITE(38268), t61668, uint32_t(1)); }); }) : ({ const Value t61669[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_32017, undefined, t61669, uint32_t(1)); })), Value(false)}; invoke(t61665, NM(261), SITE(38269), t61666, uint32_t(5)); }); });
if (on13_32022) {
(void)({ const Value t61670[] = {K_32012, ({ const Value t61671 = P15_32013; ({ const Value t61672[] = {Value(x_32021)}; invoke(t61671, NM(113), SITE(38270), t61672, uint32_t(1)); }); }), ({ const Value t61673 = P15_32013; ({ const Value t61674[] = {Value(5.53)}; invoke(t61673, NM(270), SITE(38271), t61674, uint32_t(1)); }); }), Value((1.5 * num(get(P15_32013, NM(264), SITE(38272))))), q2_32019, Value((0.25 + (0.4 * num(({ const Value t61675[] = {K_32012}; call(G.eve3_3224, undefined, t61675, uint32_t(1)); })))))}; call(G.glow3_2493, undefined, t61670, uint32_t(6)); });
}
return undefined;
}
// function 104651
Value w3815(const Call& c) { (void)c;   const double M7_32839 = num(c.fn->held_()[0]); const double wide4_32831 = num(c.fn->held_()[1]); const Value k_32849 = c.fn->held_()[2]; const Value e_32850 = c.fn->held_()[3]; const double h4_32830 = num(c.fn->held_()[4]); const Value u_32848 = c.fn->held_()[5]; const Value put7_32834 = c.fn->held_()[6]; const Value q2_32835 = c.fn->held_()[7]; const Value side7_32829 = c.fn->held_()[8]; const double d0_32836 = num(c.fn->held_()[9]); const Value y02_32837 = c.fn->held_()[10]; const double lean5_32840 = num(c.fn->held_()[11]); const Value seed2_32832 = c.fn->held_()[12];  Value __32851 = c[0]; Value i_32852 = c[1]; 
double a2_32853 = ((num(i_32852) / M7_32839) * 6.2832); double b_32854 = ({ double t63748 = ((wide4_32831 / 2.0) * num(k_32849)); (t63748 * (0.8 + (0.4 * ({ double t63747 = (0.6 * num(f3813(Value(5.0), i_32852, seed2_32832))); (t63747 + (0.4 * num(f3813(add(Value(6.0), e_32850), i_32852, seed2_32832)))); })))); }); double y_32855 = (h4_32830 * num(add(u_32848, Value((truthy(({ const Value t63750 = e_32850; !truthy(t63750) ? t63750 : Value(less(e_32850, Value(5.0), 0)); })) ? ({ double t63749 = (less(e_32850, Value(2.0), 1) ? 0.15 : 0.1); (t63749 * (num(f3813(add(Value(12.0), e_32850), i_32852, seed2_32832)) - 0.5)); }) : 0.0)))));
return ({ const Value t63751[] = {q2_32835, Value(((num(side7_32829) * num(add((less(side7_32829, Value(0.0), 0) ? get(q2_32835, NM(1698), SITE(39279)) : get(q2_32835, NM(1699), SITE(39280))), Value(d0_32836)))) + (b_32854 * std::sin(a2_32853)))), Value(((num(y02_32837) - (truthy(e_32850) ? 0.0 : 6.0)) + y_32855)), Value(((b_32854 * std::cos(a2_32853)) + (((lean5_32840 * num(u_32848)) * wide4_32831) * 0.5)))}; call(put7_32834, undefined, t63751, uint32_t(4)); });
}
// function 105016
Value w3859(const Call& c) { (void)c;   const Value r_33282 = c.fn->held_()[0]; Box* m3_33304 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33268 = c.fn->held_()[2]; Box* i_33281 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33277 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33279 = c.fn->held_()[5];  Value e_33309 = c[0]; 
return f3854(add(e_33309, Value((60.0 * num(m3_33304->v)))), sd_33268, i_33281, j_33277, side7_33279);
}
// step4 105354
double f3918(double q2_33781, Value N8_33727, Value LG_33719, Value X_33735, Value col_33720, Box* j_33742, Value h4_33746) { 
return ((((q2_33781 >= 0.0) && less(Value(q2_33781), N8_33727, 0)) && (std::fabs((num(get(element(LG_33719, q2_33781), NM(78), SITE(40294))) - num(X_33735))) < 1.0)) ? f3917(get(({ Value t65326 = element(col_33720, q2_33781); element(t65326, j_33742->v); }), NM(202), SITE(40293)), h4_33746, Value(0.0)) : 0.0);
}
// function 105564
Value w3975(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0];  Value e_33954 = c[0]; 
return ({ const Value t65577[] = {sc_33873, get(e_33954, NM(1029), SITE(40590))}; call(G.A__3535, undefined, t65577, uint32_t(2)); });
}
// function 106996
Value w4078(const Call& c) { Globals& G = *now_; (void)c;     Value q2_34722 = c[0]; 
return ({ const Value t67176[] = {q2_34722}; call(G.niche_363, undefined, t67176, uint32_t(1)); });
}
// fields 109390
Value w4126(const Call& c) { Globals& G = *now_; (void)c;     Value K_35175 = c[0]; Value X_35176 = c[1]; Value near13_35177 = c[2]; Value s2_35178 = c[3]; const Value t67410 = c[4]; needObject(t67410); Value t67411 = get(t67410, NM(1003), SITE(41620)); if (t67411.undef()) t67411 = Value(1.0); Value food_35179 = t67411; Value t67412 = get(t67410, NM(1704), SITE(41621)); if (t67412.undef()) t67412 = Value(0.0); Value alps2_35180 = t67412; 
(void)({ const Value t67413 = K_35175; ({ const Value t67414[] = {add(X_35176, Value(12.0)), Value(1.0)}; invoke(t67413, NM(54), SITE(41622), t67414, uint32_t(2)); }); });
(void)({ const double t67415 = (0.25 + (0.75 * num(near13_35177))); set(K_35175, NM(553), Value(t67415), SITE(41623)); t67415; });
if (less(near13_35177, Value(0.06), 1)) {
(void)({ const Value t67416 = K_35175; ({ const Value t67417[] = {X_35176, add(X_35176, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near13_35177)))))}; invoke(t67416, NM(1748), SITE(41624), t67417, uint32_t(4)); }); });
}
(void)({ const double t67418 = 1.0; set(K_35175, NM(553), Value(t67418), SITE(41625)); t67418; });
Value x_35181 = X_35176;
Value n3_35182 = get(K_35175, NM(145), SITE(41626));
if ((equal(n3_35182, Value(0.0)) || (equal(n3_35182, Value(1.0)) && less(s2_35178, Value(0.0), 1)))) {
{
(void)({ const Value t67419 = K_35175; ({ const Value t67420[] = {add(X_35176, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t67419, NM(670), SITE(41627), t67420, uint32_t(4)); }); });
(void)(x_35181 = add(X_35176, Value(26.0)));
}
}
if (truthy(({ const Value t67421 = food_35179; !truthy(t67421) ? t67421 : Value(equal(n3_35182, Value((less(s2_35178, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t67422 = K_35175; ({ const Value t67423[] = {x_35181, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t67422, NM(1749), SITE(41628), t67423, uint32_t(3)); }); });
(void)(x_35181 = add(x_35181, Value(7.4)));
(void)({ const Value t67424 = K_35175; ({ const Value t67425[] = {x_35181, Value(5.0), Value(3.2), get(G.C2_3649, NM(24), SITE(41629)), made(SHAPE(612), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t67424, NM(1750), SITE(41630), t67425, uint32_t(5)); }); });
(void)(x_35181 = add(x_35181, Value(4.4)));
(void)({ const Value t67426 = K_35175; ({ const Value t67427[] = {add(x_35181, Value(1.5)), Value(6.0), get(G.C2_3649, NM(1751), SITE(41631))}; invoke(t67426, NM(1752), SITE(41632), t67427, uint32_t(3)); }); });
(void)({ const Value t67428 = K_35175; ({ const Value t67429[] = {add(x_35181, Value(4.6)), Value(6.5), get(G.C2_3649, NM(1532), SITE(41633))}; invoke(t67428, NM(1752), SITE(41634), t67429, uint32_t(3)); }); });
(void)(x_35181 = add(x_35181, Value(6.0)));
}
}
while (({ Value t67430 = x_35181; less(t67430, add(X_35176, Value(23.0)), 0); })) {
{
Value q2_35183 = ({ const Value t67431 = K_35175; invoke(t67431, NM(157), SITE(41635), nullptr, uint32_t(0)); }); double d_35184 = (7.0 + (4.0 * num(({ const Value t67432 = K_35175; invoke(t67432, NM(157), SITE(41636), nullptr, uint32_t(0)); }))));
if (({ Value t67434 = ({ const Value t67433 = K_35175; invoke(t67433, NM(157), SITE(41637), nullptr, uint32_t(0)); }); less(t67434, Value((0.15 + (0.85 * num(near13_35177)))), 1); })) {
{
(void)(x_35181 = add(x_35181, Value(7.0)));
continue;
}
}
if (less(q2_35183, Value(0.26), 0)) {
{
(void)({ const Value t67435 = K_35175; ({ const Value t67436[] = {x_35181, Value(d_35184), ({ const Value t67437 = K_35175; ({ const Value t67438[] = {G.CARS2_3652}; invoke(t67437, NM(959), SITE(41638), t67438, uint32_t(1)); }); })}; invoke(t67435, NM(1753), SITE(41639), t67436, uint32_t(3)); }); });
(void)(x_35181 = add(x_35181, Value(6.4)));
}
} else {
if (less(q2_35183, Value(0.44), 0)) {
{
(void)({ const Value t67439 = K_35175; ({ const Value t67440[] = {x_35181, Value(d_35184), ({ const Value t67441 = K_35175; ({ const Value t67442[] = {G.CARS2_3652}; invoke(t67441, NM(959), SITE(41640), t67442, uint32_t(1)); }); }), Value(less(({ const Value t67443 = K_35175; invoke(t67443, NM(157), SITE(41641), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t67439, NM(970), SITE(41642), t67440, uint32_t(4)); }); });
(void)(x_35181 = add(x_35181, Value(5.2)));
}
} else {
if (less(q2_35183, Value(0.64), 0)) {
{
Value c2_35185 = ({ const Value t67444 = K_35175; ({ const Value t67445[] = {G.TENTS_3650}; invoke(t67444, NM(959), SITE(41643), t67445, uint32_t(1)); }); });
(void)({ const Value t67446 = K_35175; ({ const Value t67447[] = {x_35181, Value((d_35184 - 1.0)), Value(3.6), c2_35185}; invoke(t67446, NM(1754), SITE(41644), t67447, uint32_t(4)); }); });
(void)({ const Value t67448 = K_35175; ({ const Value t67449[] = {Value((num(x_35181) - 0.4)), Value((d_35184 - 0.6)), ({ const Value t67450 = K_35175; ({ const Value t67451[] = {G.CARS2_3652}; invoke(t67450, NM(959), SITE(41645), t67451, uint32_t(1)); }); })}; invoke(t67448, NM(970), SITE(41646), t67449, uint32_t(3)); }); });
(void)({ const Value t67452 = K_35175; ({ const Value t67453[] = {add(x_35181, Value(4.2)), Value((d_35184 - 1.2))}; invoke(t67452, NM(1755), SITE(41647), t67453, uint32_t(2)); }); });
(void)(x_35181 = add(x_35181, Value(6.0)));
}
} else {
if (less(q2_35183, Value(0.78), 0)) {
{
(void)({ const Value t67454 = K_35175; ({ const Value t67455[] = {x_35181, Value((d_35184 + 1.0))}; invoke(t67454, NM(1756), SITE(41648), t67455, uint32_t(2)); }); });
(void)(x_35181 = add(x_35181, Value(7.6)));
}
} else {
if (truthy(alps2_35180)) {
{
(void)({ const Value t67456 = K_35175; ({ const Value t67457[] = {x_35181, Value(d_35184)}; invoke(t67456, NM(54), SITE(41649), t67457, uint32_t(2)); }); });
(void)({ const Value t67458 = K_35175; ({ const Value t67459[] = {x_35181, add(x_35181, Value(2.6)), Value(d_35184), Value((d_35184 + 1.1)), Value(0.68), Value(0.76), get(G.C2_3649, NM(665), SITE(41650))}; invoke(t67458, NM(112), SITE(41651), t67459, uint32_t(7)); }); });
(void)({ const Value t67460 = K_35175; ({ const Value t67461[] = {add(x_35181, Value(0.4)), Value((d_35184 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3649, NM(665), SITE(41652))}; invoke(t67460, NM(488), SITE(41653), t67461, uint32_t(6)); }); });
(void)({ const Value t67462 = K_35175; ({ const Value t67463[] = {add(x_35181, Value(2.2)), Value((d_35184 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3649, NM(665), SITE(41654))}; invoke(t67462, NM(488), SITE(41655), t67463, uint32_t(6)); }); });
(void)({ const Value t67464 = K_35175; ({ const Value t67465[] = {add(x_35181, Value(0.7)), Value((d_35184 + 1.3)), Value(0.45), Value(1.0)}; invoke(t67464, NM(1692), SITE(41656), t67465, uint32_t(4)); }); });
(void)({ const Value t67466 = K_35175; ({ const Value t67467[] = {add(x_35181, Value(1.8)), Value((d_35184 + 1.3)), Value(0.45), Value(1.0)}; invoke(t67466, NM(1692), SITE(41657), t67467, uint32_t(4)); }); });
(void)(x_35181 = add(x_35181, Value(4.0)));
}
} else {
{
(void)({ const Value t67468 = K_35175; ({ const Value t67469[] = {x_35181, Value(d_35184), ({ const Value t67470 = K_35175; ({ const Value t67471[] = {G.CARS2_3652}; invoke(t67470, NM(959), SITE(41658), t67471, uint32_t(1)); }); }), Value(3.0)}; invoke(t67468, NM(1757), SITE(41659), t67469, uint32_t(4)); }); });
(void)(x_35181 = add(x_35181, Value(6.2)));
}
}
}
}
}
}
}
}
return undefined;
}
// board6 110147
Value f4223(Value S37_35872, Value L3_35873, Value p_35874, Value at15_35875, double o_35876, Value side7_35877, Value out10_35878) { 
Value f3_35879 = ({ const Value t68397 = S37_35872; ({ const Value t68398[] = {p_35874, Value(0.05)}; invoke(t68397, NM(576), SITE(42039), t68398, uint32_t(2)); }); }); Value g_35880 = ({ const Value t68399 = S37_35872; ({ const Value t68400[] = {p_35874, Value(0.07)}; invoke(t68399, NM(576), SITE(42040), t68400, uint32_t(2)); }); }); double w_35882 = 0.38; double y02_35883 = 0.75; double y12_35884 = 1.51; double to_35885 = (-num(side7_35877));
for (Walk t68401(listed({Value((-0.22)), Value(0.22)})); t68401.next();) { Value e_35892 = t68401.now();
(void)({ const Value t68402 = S37_35872; ({ const Value t68403[] = {L3_35873, p_35874, at15_35875, add(Value(o_35876), e_35892), Value(0.06), Value((y12_35884 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t68402, NM(926), SITE(42041), t68403, uint32_t(8)); }); });
}
(void)({ const Value t68404 = L3_35873; ({ const Value t68405[] = {f4224(f3_35879, (o_35876 - w_35882), y02_35883, at15_35875, p_35874), f4224(f3_35879, (o_35876 + w_35882), y02_35883, at15_35875, p_35874), f4224(f3_35879, (o_35876 + w_35882), y12_35884, at15_35875, p_35874), f4224(f3_35879, (o_35876 - w_35882), y12_35884, at15_35875, p_35874), listed({Value(232.0), Value(233.0), Value(229.0)}), Value(19.0)}; invoke(t68404, NM(1660), SITE(42042), t68405, uint32_t(6)); }); });
Value b_35886 = ({ const Value t68406 = S37_35872; ({ const Value t68407[] = {p_35874, Value(0.04)}; invoke(t68406, NM(576), SITE(42043), t68407, uint32_t(2)); }); });
(void)({ const Value t68408 = L3_35873; ({ const Value t68409[] = {f4224(b_35886, (o_35876 + w_35882), y02_35883, at15_35875, p_35874), f4224(b_35886, (o_35876 - w_35882), y02_35883, at15_35875, p_35874), f4224(b_35886, (o_35876 - w_35882), y12_35884, at15_35875, p_35874), f4224(b_35886, (o_35876 + w_35882), y12_35884, at15_35875, p_35874), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t68408, NM(1660), SITE(42044), t68409, uint32_t(6)); }); });
double m3_35887 = ((y02_35883 + y12_35884) / 2.0); Value RED20_35888 = listed({Value(204.0), Value(44.0), Value(36.0)});
for (Walk t68410(listed({Value((-0.36)), Value(0.0)})); t68410.next();) { Value c2_35893 = t68410.now();
for (Walk t68411(listed({Value((-1.0)), Value(1.0)})); t68411.next();) { Value u_35894 = t68411.now();
{
double x02_35895 = (o_35876 + (to_35885 * num(c2_35893))); double tip2_35896 = 0.2; double t_35897 = 0.18; double e_35898 = ((num(u_35894) * (y12_35884 - y02_35883)) / 2.0); Value q2_35899 = listed({f4224(g_35880, x02_35895, (m3_35887 + e_35898), at15_35875, p_35874), f4224(g_35880, (x02_35895 + (to_35885 * t_35897)), (m3_35887 + e_35898), at15_35875, p_35874), f4224(g_35880, (x02_35895 + (to_35885 * (t_35897 + tip2_35896))), m3_35887, at15_35875, p_35874), f4224(g_35880, (x02_35895 + (to_35885 * tip2_35896)), m3_35887, at15_35875, p_35874)});
if (((to_35885 * num(u_35894)) > 0.0)) {
(void)({ const Value t68412 = L3_35873; ({ const Value t68413[] = {element(q2_35899, 3.0), element(q2_35899, 2.0), element(q2_35899, 1.0), element(q2_35899, 0.0), RED20_35888, Value(19.0)}; invoke(t68412, NM(1660), SITE(42045), t68413, uint32_t(6)); }); });
} else {
(void)({ const Value t68414 = L3_35873; ({ Arr* t68415 = array(3); spread(t68415, q2_35899); t68415->push(RED20_35888); t68415->push(Value(19.0)); const Value t68415r = invoke(t68414, NM(1660), SITE(42046), t68415->a, uint32_t(t68415->n)); keep(t68415); t68415r; }); });
}
}
}
}
(void)({ const Value t68416 = get(out10_35878, NM(916), SITE(42047)); ({ const Value t68417[] = {made(SHAPE(626), {({ const Value t68418[] = {({ const Value t68419 = S37_35872; ({ const Value t68420[] = {p_35874, Value(0.14)}; invoke(t68419, NM(576), SITE(42048), t68420, uint32_t(2)); }); }), Value(o_35876), add(get(p_35874, NM(220), SITE(42049)), Value(m3_35887))}; call(at15_35875, undefined, t68418, uint32_t(3)); }), side7_35877, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t68416, NM(2), SITE(42050), t68417, uint32_t(1)); }); });
return undefined;
}
// paintBack 110509
Value f4248(Value K0_36182, Value i_36183, Value X_36184) { Globals& G = *now_; 
Value land2_36185 = get(get(K0_36182, NM(149), SITE(42264)), NM(79), SITE(42265)); Value zr_36186 = get(i_36183, NM(1771), SITE(42266)); Value z_36187 = get(i_36183, NM(138), SITE(42267)); double m3_36188 = ({ Value t68966 = get(K0_36182, NM(201), SITE(42268)); (num(t68966) / num(add(z_36187, get(K0_36182, NM(313), SITE(42269))))); }); Value x_36189 = ({ const Value t68967 = K0_36182; ({ const Value t68968[] = {X_36184, z_36187}; invoke(t68967, NM(322), SITE(42270), t68968, uint32_t(2)); }); }); double r_36190 = (((num(get(i_36183, NM(813), SITE(42271))) / 2.0) + 70.0) * m3_36188); Value K_36191 = ({ Obj* t68969 = object(6); copyInto(t68969, K0_36182); t68969->put(NM(321), get(i_36183, NM(321), SITE(42272))); t68969->put(NM(414), Value(true)); t68969->put(NM(1628), Value(less(get(i_36183, NM(114), SITE(42273)), Value(0.0), 1))); t68969->put(NM(112), ({ Obj* t68970 = object(3); copyInto(t68970, get(K0_36182, NM(112), SITE(42274))); t68970->put(NM(7), Value((num(x_36189) - r_36190))); t68970->put(NM(4), Value((2.0 * r_36190))); Value{t68970}; })); t68969->put(NM(326), add(x_36189, Value(r_36190))); Value{t68969}; }); double dx_36192 = ({ double t68971 = (num(get(K_36191, NM(1503), SITE(42275))) * num(zr_36186)); (t68971 / num(get(K_36191, NM(201), SITE(42276)))); }); double i0_36193 = (std::floor(((num(X_36184) - num(get(i_36183, NM(813), SITE(42277)))) / dx_36192)) - 1.0); double N8_36194 = (std::ceil(((2.0 * num(get(i_36183, NM(813), SITE(42278)))) / dx_36192)) + 4.0); Value Y_36195 = ({ const Value t68972[] = {Value((N8_36194 + 2.0))}; construct(global(NM(539), SITE(42279)), t68972, uint32_t(1)); });
{ double e_36196 = 0.0;
for (; (e_36196 < (N8_36194 + 2.0)); (e_36196 = (e_36196 + 1.0))) {
(void)({ double t68979 = e_36196; ({ const Value t68978 = ({ const Value t68974 = K_36191; ({ const Value t68975[] = {({ const Value t68976 = get(K_36191, NM(79), SITE(42280)); ({ const Value t68977[] = {Value(((i0_36193 + e_36196) * dx_36192)), zr_36186}; invoke(t68976, NM(54), SITE(42281), t68977, uint32_t(2)); }); }), zr_36186}; invoke(t68974, NM(323), SITE(42282), t68975, uint32_t(2)); }); }); put(Y_36195, Value(t68979), t68978); t68978; }); });
} }
(void)({ const Value t68983 = ({ const Value t68982 = ({ const Value t68981 = get(i_36183, NM(333), SITE(42283)); truthy(t68981) ? t68981 : ({ Value t68980 = G.DRAW_3732; element(t68980, get(land2_36185, NM(50), SITE(42284))); }); }); truthy(t68982) ? t68982 : get(land2_36185, NM(510), SITE(42285)); }); ({ const Value t68984[] = {K_36191, ({ const Value t68985 = G.Z5_3733; ({ const Value t68986[] = {zr_36186}; invoke(t68985, NM(382), SITE(42286), t68986, uint32_t(1)); }); }), zr_36186, Value(i0_36193), Value(N8_36194), ({ const Value t68987 = K_36191; ({ const Value t68988[] = {Value((i0_36193 * dx_36192)), zr_36186}; invoke(t68987, NM(322), SITE(42287), t68988, uint32_t(2)); }); }), Value(dx_36192), Value(({ double t68989 = (num(get(K_36191, NM(1503), SITE(42288))) * num(zr_36186)); (t68989 / num(add(zr_36186, get(K_36191, NM(313), SITE(42289))))); })), Y_36195}; call(t68983, undefined, t68984, uint32_t(9)); }); });
return undefined;
}
// function 112201
Value w4261(const Call& c) { (void)c;     Value s2_36256 = c[0]; 
return get(s2_36256, NM(913), SITE(42743));
}
// b1 112882
Value f4377(Value q2_36815) { 
return (truthy(get(q2_36815, NM(264), SITE(43650))) ? get(get(q2_36815, NM(264), SITE(43644)), NM(126), SITE(43645)) : ({ Value t70311 = get(get(q2_36815, NM(78), SITE(43646)), NM(126), SITE(43647)); add(t70311, get(get(q2_36815, NM(78), SITE(43648)), NM(900), SITE(43649))); }));
}
// L3 114335
Value f4493(Value pts3_37568, double w_37569, Value col_37570, Value tone3_37554, Value c2_37549, Value m3_37552, Value x_37550, double e_37565, Value y_37551) { 
(void)({ const Value t71620 = ({ const Value t71619[] = {col_37570}; call(tone3_37554, undefined, t71619, uint32_t(1)); }); set(c2_37549, NM(178), t71620, SITE(44715)); t71620; });
(void)({ const double t71621 = Jmax(0.9, (w_37569 * num(m3_37552))); set(c2_37549, NM(182), Value(t71621), SITE(44716)); t71621; });
(void)({ const Value t71622 = c2_37549; invoke(t71622, NM(179), SITE(44717), nullptr, uint32_t(0)); });
(void)({ const Value t71623 = pts3_37568; ({ const Value t71624[] = {Value(function(w4494, "", 2, {c2_37549, x_37550, Value(e_37565), y_37551, m3_37552}, 2))}; invoke(t71623, NM(21), SITE(44718), t71624, uint32_t(1)); }); });
(void)({ const Value t71625 = c2_37549; invoke(t71625, NM(183), SITE(44719), nullptr, uint32_t(0)); });
return undefined;
}
// col 114479
Value f4528(Value X_37738, Value cache2_37625, Value sc_37618, Value S03_37622, Value out10_37620) { 
Value p_37739 = ({ const Value t72103 = cache2_37625; ({ const Value t72104[] = {X_37738}; invoke(t72103, NM(196), SITE(44887), t72104, uint32_t(1)); }); });
if (!truthy(p_37739)) {
(void)({ const Value t72105 = cache2_37625; ({ const Value t72106[] = {X_37738, (p_37739 = ({ const Value t72107 = sc_37618; ({ const Value t72108[] = {add(S03_37622, X_37738), out10_37620}; invoke(t72107, NM(193), SITE(44888), t72108, uint32_t(2)); }); }))}; invoke(t72105, NM(199), SITE(44889), t72106, uint32_t(2)); }); });
}
return p_37739;
}
// clocks 114883
Value f4557(Value A3_37991, Value st4_37992) { Globals& G = *now_; 
Value m3_37993 = get(get(A3_37991, NM(4), SITE(45101)), NM(122), SITE(45102)); Value s2_37994 = ({ Value t72393 = get(m3_37993, NM(78), SITE(45103)); add(t72393, get(G.TOWER3_3668, NM(113), SITE(45104))); });
if ((((!truthy(get(({ const Value t72394[] = {get(A3_37991, NM(4), SITE(45105))}; call(G.siteOf_3672, undefined, t72394, uint32_t(1)); }), NM(1761), SITE(45106))) || ({ Value t72395 = get(st4_37992, NM(152), SITE(45107)); equal(t72395, ({ 0.0; undefined; })); })) || ((num(s2_37994) - num(get(st4_37992, NM(78), SITE(45108)))) > 420.0)) || ({ Value t72396 = add(s2_37994, Value(8.0)); less(t72396, get(st4_37992, NM(78), SITE(45109)), 0); }))) {
return undefined;
}
Value H6_37995 = ({ const Value t72398 = A3_37991; Value t72397 = get(t72398, NM(1829), SITE(45110)); if (!truthy(t72397)) { t72397 = ({ const Value t72399[] = {Value(8.0)}; construct(G.Heap_3962, t72399, uint32_t(1)); }); set(t72398, NM(1829), t72397, SITE(45111)); } t72397; }); Value e_37996 = get(A3_37991, NM(846), SITE(45112)); double o0_37997 = ({ double t72400 = (G.EL2_3870 - 0.15); (t72400 - num(get(G.TOWER3_3668, NM(247), SITE(45113)))); });
(void)({ const double t72401 = 0.0; set(H6_37995, NM(145), Value(t72401), SITE(45114)); t72401; });
(void)({ const Value t72403 = ({ const Value t72402[] = {get(st4_37992, NM(152), SITE(45115))}; call(G.hands_3669, undefined, t72402, uint32_t(1)); }); ({ const Value t72404[] = {Value(function(w4559, "", 2, {H6_37995, Value(o0_37997), A3_37991, m3_37993, e_37996}, 2))}; invoke(t72403, NM(21), SITE(45116), t72404, uint32_t(1)); }); });
(void)({ const Value t72405 = get(A3_37991, NM(338), SITE(45117)); ({ const Value t72406[] = {TX(405), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t72405, NM(199), SITE(45118), t72406, uint32_t(2)); }); });
(void)({ const Value t72407 = get(A3_37991, NM(338), SITE(45119)); ({ const Value t72408[] = {TX(1854), get(H6_37995, NM(201), SITE(45120)), Value((num(get(H6_37995, NM(145), SITE(45121))) * 7.0))}; invoke(t72407, NM(832), SITE(45122), t72408, uint32_t(3)); }); });
return undefined;
}
Value w4557(const Call& c) { (void)c;  return Value(f4557(c[0], c[1])); }
// prof 118969
Value f4774(Value z_39271, Value O2_39211, Value len2_38979, Box* topH_39014, Value base10_39215, Value E2_38967, Box* hem_39220, Value roof5_39216, Value bay4_39217) { Globals& G = *now_; 
const Value t74738 = listOf(({ const Value t74735 = O2_39211; ({ const Value t74736[] = {({ const Value t74737[] = {z_39271, Value(1.0), Value((num(len2_38979) - 1.0))}; call(G.clamp4_255, undefined, t74737, uint32_t(3)); })}; invoke(t74735, NM(54), SITE(46518), t74736, uint32_t(1)); }); })); Value t_39272 = element(t74738, 0.0); Value b_39273 = element(t74738, 1.0);
(void)(t_39272 = ({ const Value t74743 = ({ Value t74740; t74740 = ({ const Value t74741 = topH_39014->v; if (t74741.none()) goto L74739; ({ const Value t74742[] = {z_39271}; call(t74741, undefined, t74742, uint32_t(1)); }); }); L74739: t74740; }); !t74743.none() ? t74743 : t_39272; }));
(void)(b_39273 = Value(Jmax(num(base10_39215), ({ Value t74744 = b_39273; Jmin(num(t74744), (num(t_39272) - 6.0)); }))));
if (truthy(({ const Value t74747 = get(E2_38967, NM(696), SITE(46519)); !truthy(t74747) ? t74747 : Value(less(z_39271, element(({ const Value t74745 = get(E2_38967, NM(696), SITE(46520)); ({ const Value t74746[] = {Value((-1.0))}; invoke(t74745, NM(54), SITE(46521), t74746, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_39273 = Value(({ double t74749 = (num(t_39272) - 6.0); Jmin(t74749, num(({ const Value t74748[] = {get(E2_38967, NM(696), SITE(46522)), z_39271}; call(G.line4_3996, undefined, t74748, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t74750 = hem_39220->v; !truthy(t74750) ? t74750 : Value(less(z_39271, add(element(hem_39220->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_39273 = ({ const Value t74751[] = {Value(({ Value t74752 = b_39273; Jmin(num(t74752), num(element(hem_39220->v, 1.0))); })), b_39273, ({ const Value t74753[] = {Value(((num(z_39271) - num(element(hem_39220->v, 0.0))) / 26.0))}; call(G.clamp4_255, undefined, t74753, uint32_t(1)); })}; call(G.mix3_256, undefined, t74751, uint32_t(3)); }));
}
}
(void)(t_39272 = Value(Jmin(({ Value t74754 = t_39272; Jmax(num(t74754), num(add(b_39273, Value(5.0)))); }), num(roof5_39216))));
if (truthy(({ const Value t74757 = get(E2_38967, NM(1183), SITE(46523)); !truthy(t74757) ? t74757 : Value(less(z_39271, element(({ const Value t74755 = get(E2_38967, NM(1183), SITE(46524)); ({ const Value t74756[] = {Value((-1.0))}; invoke(t74755, NM(54), SITE(46525), t74756, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_39272 = Value(({ Value t74760 = t_39272; Jmin(num(t74760), ({ Value t74759 = add(b_39273, Value(5.0)); Jmax(num(t74759), num(({ const Value t74758[] = {get(E2_38967, NM(1183), SITE(46526)), z_39271}; call(G.line4_3996, undefined, t74758, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t74762 = ({ const Value t74761 = get(E2_38967, NM(208), SITE(46527)); !truthy(t74761) ? t74761 : Value(less(z_39271, element(get(E2_38967, NM(208), SITE(46528)), 0.0), 1)); }); !truthy(t74762) ? t74762 : Value(less(z_39271, element(get(E2_38967, NM(208), SITE(46529)), 1.0), 0)); }))) {
(void)(t_39272 = Value(({ Value t74763 = t_39272; Jmax(num(t74763), num(element(get(E2_38967, NM(208), SITE(46530)), 2.0))); })));
}
if (truthy(({ const Value t74765 = ({ const Value t74764 = bay4_39217; !truthy(t74764) ? t74764 : Value(less(z_39271, element(bay4_39217, 0.0), 1)); }); !truthy(t74765) ? t74765 : Value(less(z_39271, element(bay4_39217, 1.0), 0)); }))) {
(void)(t_39272 = Value(({ Value t74766 = t_39272; Jmin(num(t74766), num(get(get(E2_38967, NM(1858), SITE(46531)), NM(13), SITE(46532)))); })));
}
return listed({t_39272, b_39273});
}
// function 118994
Value w4778(const Call& c) { (void)c;   const double g_39296 = num(c.fn->held_()[0]);  Value t_39297 = c[0]; 
return Value(((-num(t_39297)) / g_39296));
}
// taxi 121714
Value f4929(Value P15_40071) { Globals& G = *now_; 
Value d_40072 = ({ const Value t75686[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t75686, uint32_t(7)); });
(void)({ const Value t75687 = P15_40071; ({ const Value t75688[] = {({ const Value t75689[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx2_4003, undefined, t75689, uint32_t(5)); }), TX(2594)}; invoke(t75687, NM(201), SITE(46947), t75688, uint32_t(2)); }); });
(void)({ const Value t75690 = P15_40071; ({ const Value t75691[] = {d_40072, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t75690, NM(201), SITE(46948), t75691, uint32_t(2)); }); });
(void)({ const Value t75692 = P15_40071; ({ const Value t75693[] = {d_40072, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75692, NM(265), SITE(46949), t75693, uint32_t(4)); }); });
(void)({ const Value t75694 = P15_40071; ({ const Value t75695[] = {({ const Value t75696[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx2_4003, undefined, t75696, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t75694, NM(201), SITE(46950), t75695, uint32_t(2)); }); });
(void)({ const Value t75697 = P15_40071; ({ const Value t75698[] = {d_40072, Value(0.5), TX(242), Value(0.6)}; invoke(t75697, NM(203), SITE(46951), t75698, uint32_t(4)); }); });
return undefined;
}
// at15 136874
Value w4971(const Call& c) { (void)c;   const Value x_40338 = c.fn->held_()[0]; const Value d_40339 = c.fn->held_()[1];  Value a2_40343 = c[0]; Value b_40344 = c[1]; Value t76525 = c[2]; if (t76525.undef()) t76525 = Value(1.0); Value k_40345 = t76525; 
return listed({Value((num(add(x_40338, Value(((num(d_40339) * ({ double t76526 = (num(a2_40343) * 0.87); (t76526 + (num(b_40344) * 0.5)); })) * 0.76)))) * num(k_40345))), Value((((-7.4) + (({ double t76527 = (num(b_40344) * 0.87); (t76527 - (num(a2_40343) * 0.5)); }) * 0.76)) * num(k_40345)))});
}
// function 139628
Value w5020(const Call& c) { (void)c;     Value n4_40704 = c[0]; 
return Value((num(n4_40704) * 0.5));
}
// Y 139785
Value f5028(Value d_40755, Value G17_40747, double F6_40748, Value R4_40740, double h4_40749) { Globals& G = *now_; 
return ({ Value t77395 = get(G17_40747, NM(8), SITE(47970)); add(t77395, Value(((F6_40748 * (num(({ const Value t77394[] = {R4_40740, get(R4_40740, NM(8), SITE(47971)), d_40755}; call(G.lay2_4510, undefined, t77394, uint32_t(3)); })) - h4_40749)) / num(d_40755)))); });
}
Value w5028(const Call& c) { (void)c; const Value G17_40747 = c.fn->held_()[0]; const double F6_40748 = num(c.fn->held_()[1]); const Value R4_40740 = c.fn->held_()[2]; const double h4_40749 = num(c.fn->held_()[3]); return Value(f5028(c[0], G17_40747, F6_40748, R4_40740, h4_40749)); }
// bone 144162
Value f5058(Value ax2_41024, Value ay2_41025, Value bx3_41026, Value by3_41027, Value l1_41028, Value l2_41029, Value side7_41030) { Globals& G = *now_; 
double dx_41031 = (num(bx3_41026) - num(ax2_41024)); double dy_41032 = (num(by3_41027) - num(ay2_41025)); double d_41033 = ({ double t77741 = dx_41031; Jhypot(t77741, dy_41032); });
double top3_41034 = (num(add(l1_41028, l2_41029)) - 0.003);
if ((d_41033 > top3_41034)) {
{
double f3_41037 = (top3_41034 / d_41033);
(void)(dx_41031 = (dx_41031 * f3_41037));
(void)(dy_41032 = (dy_41032 * f3_41037));
(void)(d_41033 = top3_41034);
}
}
if ((d_41033 < 0.08)) {
{
(void)(d_41033 = 0.08);
(void)(dy_41032 = (-d_41033));
(void)(dx_41031 = 0.0);
}
}
double a2_41035 = ({ double t77745 = ({ double t77744 = ({ double t77742 = (num(l1_41028) * num(l1_41028)); (t77742 - (num(l2_41029) * num(l2_41029))); }); (t77744 + ({ double t77743 = d_41033; (t77743 * d_41033); })); }); (t77745 / (2.0 * d_41033)); }); double h4_41036 = (std::sqrt(Jmax(0.0, ((num(l1_41028) * num(l1_41028)) - (a2_41035 * a2_41035)))) * num(side7_41030));
(void)({ Value t77749 = G.J3_4658; ({ const Value t77748 = add(ax2_41024, Value(({ double t77747 = ({ double t77746 = (dx_41031 * a2_41035); (t77746 - (dy_41032 * h4_41036)); }); (t77747 / d_41033); }))); put(t77749, Value(0.0), t77748); t77748; }); });
(void)({ Value t77753 = G.J3_4658; ({ const Value t77752 = add(ay2_41025, Value(({ double t77751 = ({ double t77750 = (dy_41032 * a2_41035); (t77750 + (dx_41031 * h4_41036)); }); (t77751 / d_41033); }))); put(t77753, Value(1.0), t77752); t77752; }); });
(void)({ Value t77755 = G.J3_4658; ({ const Value t77754 = add(ax2_41024, Value(dx_41031)); put(t77755, Value(2.0), t77754); t77754; }); });
(void)({ Value t77757 = G.J3_4658; ({ const Value t77756 = add(ay2_41025, Value(dy_41032)); put(t77757, Value(3.0), t77756); t77756; }); });
return undefined;
}
Value w5058(const Call& c) { (void)c;  return Value(f5058(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// programme 152174
Value f5134(Value songs_41507, Value lines5_41508, Value rnd5_41509) { Globals& G = *now_; if (missing(rnd5_41509)) rnd5_41509 = get(global(NM(14), SITE(48792)), NM(1306), SITE(48793)); 

Value l_41511 = null;
{ double i_41526 = 0.0;
for (; ((i_41526 < 200.0) && !truthy(l_41511)); (i_41526 = (i_41526 + 1.0))) {
(void)(l_41511 = f5135(songs_41507, rnd5_41509));
} }
(void)({ Value t78769 = l_41511; if (t78769.none()) { t78769 = ({ const Value t78770[] = {songs_41507, rnd5_41509}; call(G.mix15_4854, undefined, t78770, uint32_t(2)); }); l_41511 = t78769; } t78769; });
if (!truthy(lengthOf(lines5_41508, SITE(48794)))) {
return l_41511;
}
Value blocks4_41512 = Value(array());
{ Box* n3_41527 = box(lengthOf(l_41511, SITE(48795)));
for (bool t78771 = false;; t78771 = true) { if (t78771) { n3_41527 = box(n3_41527->v);  } if (!less(n3_41527->v, Value(0.0), 1)) break;
{
Value g_41528 = ({ const Value t78772 = listed({Value(3.0), Value(4.0)}); ({ const Value t78773[] = {Value(function(w5139, "", 1, {Value(reinterpret_cast<uint64_t>(n3_41527), 0)}, 2))}; invoke(t78772, NM(53), SITE(48796), t78773, uint32_t(1)); }); }); Value k_41529 = (truthy(lengthOf(g_41528, SITE(48798))) ? element(g_41528, double(i32(({ Value t78774 = call(rnd5_41509, undefined, nullptr, uint32_t(0)); (num(t78774) * num(lengthOf(g_41528, SITE(48797)))); })) | i32(0.0))) : n3_41527->v);
(void)({ const Value t78775 = blocks4_41512; ({ const Value t78776[] = {({ const Value t78777 = l_41511; ({ const Value t78778[] = {Value(0.0), k_41529}; invoke(t78777, NM(343), SITE(48799), t78778, uint32_t(2)); }); })}; invoke(t78775, NM(2), SITE(48800), t78776, uint32_t(1)); }); });
(void)(n3_41527->v = Value((num(n3_41527->v) - num(k_41529))));
}
} }
double far7_41513 = Jmin(3.0, (num(lengthOf(lines5_41508, SITE(48801))) - 1.0)); Value said_41514 = Value(array());
{ double i_41531 = 0.0;
for (; ({ double t78780 = i_41531; less(Value(t78780), lengthOf(blocks4_41512, SITE(48802)), 0); }); (i_41531 = (i_41531 + 1.0))) {
{
Value near13_41532 = ({ Arr* t78781 = array(2); spread(t78781, ({ const Value t78782 = said_41514; ({ const Value t78783[] = {Value((-far7_41513))}; invoke(t78782, NM(231), SITE(48803), t78783, uint32_t(1)); }); })); spread(t78781, (({ double t78787 = (i_41531 + far7_41513); less(Value(t78787), lengthOf(blocks4_41512, SITE(48806)), 3); }) ? ({ const Value t78784 = said_41514; ({ const Value t78785[] = {Value(0.0), Value((({ double t78786 = (i_41531 + far7_41513); (t78786 - num(lengthOf(blocks4_41512, SITE(48804)))); }) + 1.0))}; invoke(t78784, NM(231), SITE(48805), t78785, uint32_t(2)); }); }) : Value(array()))); Value{t78781}; }); Value f3_41534 = ({ const Value t78791 = ({ const Value t78789 = ({ const Value t78788[] = {lines5_41508, rnd5_41509}; call(G.mix15_4854, undefined, t78788, uint32_t(2)); }); ({ const Value t78790[] = {Value(function(w5142, "", 1, {Value(far7_41513), near13_41532}, 2))}; invoke(t78789, NM(53), SITE(48807), t78790, uint32_t(1)); }); }); ({ const Value t78792[] = {Value(function(w5143, "", 2, {said_41514}, 2))}; invoke(t78791, NM(68), SITE(48808), t78792, uint32_t(1)); }); });
(void)({ const Value t78793 = said_41514; ({ const Value t78794[] = {({ const Value t78796 = element(f3_41534, 0.0); !t78796.none() ? t78796 : element(lines5_41508, ({ double t78795 = i_41531; Jmod(t78795, num(lengthOf(lines5_41508, SITE(48809)))); })); })}; invoke(t78793, NM(2), SITE(48810), t78794, uint32_t(1)); }); });
}
} }
return ({ const Value t78797 = blocks4_41512; ({ const Value t78798[] = {Value(function(w5144, "", 2, {said_41514}, 2))}; invoke(t78797, NM(500), SITE(48811), t78798, uint32_t(1)); }); });
}
// sprite 157566
Value f5154(Value j_41603) { 
Value w_41604 = get(j_41603, NM(4), SITE(48926)); double h4_41605 = double(i32(num(get(j_41603, NM(202), SITE(48927)))) >> (u32(1.0) & 31)); Value D10_41606 = get(j_41603, NM(673), SITE(48928)); Value o_41607 = ({ const Value t78994[] = {Value(((num(w_41604) * h4_41605) * 4.0))}; construct(global(NM(1081), SITE(48929)), t78994, uint32_t(1)); });
Value a2_41608 = w_41604; double b_41609 = 0.0; double low9_41610 = 0.0;
{ double y_41612 = 0.0; double i_41613 = 0.0;
for (; (y_41612 < h4_41605); (y_41612 = (y_41612 + 1.0))) {
{ double x_41614 = 0.0;
for (; less(Value(x_41614), w_41604, 0); (x_41614 = (x_41614 + 1.0)), (void)(i_41613 = (i_41613 + 4.0))) {
{
Value s2_41615 = element(D10_41606, (({ double t78997 = i_41613; (t78997 + ((num(w_41604) * h4_41605) * 4.0)); }) + 1.0));
(void)({ double t78999 = i_41613; ({ const Value t78998 = element(D10_41606, i_41613); put(o_41607, Value(t78999), t78998); t78998; }); });
(void)({ double t79001 = (i_41613 + 1.0); ({ const Value t79000 = element(D10_41606, (i_41613 + 1.0)); put(o_41607, Value(t79001), t79000); t79000; }); });
(void)({ double t79003 = (i_41613 + 2.0); ({ const Value t79002 = element(D10_41606, (i_41613 + 2.0)); put(o_41607, Value(t79003), t79002); t79002; }); });
(void)({ double t79005 = (i_41613 + 3.0); ({ const Value t79004 = (less(s2_41615, Value(6.0), 0) ? Value(0.0) : s2_41615); put(o_41607, Value(t79005), t79004); t79004; }); });
if (less(s2_41615, Value(236.0), 1)) {
{
if (({ double t79006 = x_41614; less(Value(t79006), a2_41608, 0); })) {
(void)(a2_41608 = Value(x_41614));
}
if (({ double t79007 = x_41614; (t79007 > b_41609); })) {
(void)(b_41609 = x_41614);
}
(void)(low9_41610 = y_41612);
}
}
}
} }
} }
Value c2_41611 = ({ const Value t79008[] = {w_41604, Value(h4_41605)}; construct(global(NM(1945), SITE(48930)), t79008, uint32_t(2)); });
(void)({ const Value t79011 = ({ const Value t79009 = c2_41611; ({ const Value t79010[] = {TX(20)}; invoke(t79009, NM(43), SITE(48931), t79010, uint32_t(1)); }); }); ({ const Value t79012[] = {({ const Value t79013[] = {o_41607, w_41604, Value(h4_41605)}; construct(global(NM(1076), SITE(48932)), t79013, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t79011, NM(674), SITE(48933), t79012, uint32_t(3)); }); });
return made(SHAPE(730), {c2_41611, w_41604, Value(h4_41605), Value(({ double t79014 = b_41609; (t79014 - num(a2_41608)); })), Value((num(({ Value t79015 = a2_41608; add(t79015, Value(b_41609)); })) / 2.0)), Value((low9_41610 - 2.0))});
}
// next3 158084
Value f5211(Value c2_41888) { Globals& G = *now_; 
return ({ const Value t79542 = get(({ Value t79541 = G.KITS_121; element(t79541, get(get(c2_41888, NM(477), SITE(49588)), NM(163), SITE(49589))); }), NM(670), SITE(49590)); ({ const Value t79543[] = {Value(function(w5212, "", 1, {c2_41888}, 2))}; invoke(t79542, NM(380), SITE(49591), t79543, uint32_t(1)); }); });
}
// k 161861
double f5462(Value i_42691, Value e_42687, Value s2_42686) { Globals& G = *now_; 
return ({ Value t81982 = ({ Value t81980 = get(element(G.T4_5044, i_42691), NM(1935), SITE(51786)); element(t81980, get(e_42687, NM(1370), SITE(51787))); }); (num(t81982) * num(({ const Value t81981[] = {s2_42686, e_42687, i_42691, get(e_42687, NM(1370), SITE(51788))}; call(G.flatK_5134, undefined, t81981, uint32_t(4)); }))); });
}
// go4 161880
Value f5465(Value id_42705, Value e_42701, Value s2_42700) { Globals& G = *now_; 
Value f3_42706 = ({ const Value t82018[] = {e_42701, id_42705}; call(G.fieldOf_5253, undefined, t82018, uint32_t(2)); }); Value p_42707 = ({ const Value t82019[] = {s2_42700, id_42705}; call(G.person5_5147, undefined, t82019, uint32_t(2)); });
return ({ const Value t82020[] = {s2_42700, id_42705, get(e_42701, NM(1370), SITE(51834)), made(SHAPE(839), {({ const Value t82021 = get(e_42701, NM(2129), SITE(51835)); !truthy(t82021) ? t82021 : Value(!truthy(get(e_42701, NM(895), SITE(51836)))); }), Value((truthy(f3_42706) ? ({ double t82032 = ({ double t82026 = ({ Value t82024 = ({ Value t82023 = get(({ Value t82022 = G.T4_5044; element(t82022, get(f3_42706, NM(140), SITE(51837))); }), NM(1935), SITE(51838)); element(t82023, get(e_42701, NM(1370), SITE(51839))); }); (num(t82024) * num(get(f3_42706, NM(163), SITE(51840)))); }); (t82026 * num(({ const Value t82025[] = {s2_42700, e_42701, get(f3_42706, NM(140), SITE(51841)), get(e_42701, NM(1370), SITE(51842))}; call(G.flatK_5134, undefined, t82025, uint32_t(4)); }))); }); (t82032 / ({ double t82031 = ({ Value t82029 = ({ Value t82028 = get(({ Value t82027 = G.T4_5044; element(t82027, get(p_42707, NM(140), SITE(51843))); }), NM(1935), SITE(51844)); element(t82028, get(e_42701, NM(1370), SITE(51845))); }); (num(t82029) * num(get(p_42707, NM(892), SITE(51846)))); }); (t82031 * num(({ const Value t82030[] = {s2_42700, e_42701, get(p_42707, NM(140), SITE(51847)), get(e_42701, NM(1370), SITE(51848))}; call(G.flatK_5134, undefined, t82030, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_7283, undefined, t82020, uint32_t(4)); });
}
// function 162512
Value w5518(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42917 = c.fn->held_()[0];  Value c3_42929 = c[0]; 
return ({ const Value t83171 = ({ const Value t83170[] = {s2_42917, c3_42929}; call(G.ready6_5140, undefined, t83170, uint32_t(2)); }); truthy(t83171) ? t83171 : Value(less(get(c3_42929, NM(1914), SITE(53082)), Value(20.0), 1)); });
}
// function 162638
Value w5545(const Call& c) { (void)c;     Value r_42995 = c[0]; 
return Value(!truthy(get(r_42995, NM(892), SITE(53323))));
}
// planks 163814
Value f5649(Value p_43326, Value P15_43327, Value open11_43328) { 
const Value t84236 = listOf(get(P15_43327, NM(401), SITE(53828))); Value a2_43329 = element(t84236, 0.0); Value b_43330 = element(t84236, 1.0); double L3_43331 = (num(b_43330) - num(a2_43329)); double n3_43332 = 11.0; double w_43333 = (L3_43331 / n3_43332);
{ double i_43334 = 0.0;
for (; (i_43334 < n3_43332); (i_43334 = (i_43334 + 1.0))) {
if (!truthy(open11_43328)) {
(void)({ const Value t84238 = p_43326; ({ const Value t84239[] = {Value(((i_43334 * w_43333) + 0.006)), Value((-0.055)), Value((w_43333 - 0.012)), Value(0.052), ({ Value t84240 = listed({TX(3967), TX(3916), TX(3968)}); element(t84240, Jmod(i_43334, 3.0)); })}; invoke(t84238, NM(157), SITE(53829), t84239, uint32_t(5)); }); });
}
} }
(void)({ const Value t84241 = p_43326; ({ const Value t84242[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1730)}; invoke(t84241, NM(157), SITE(53830), t84242, uint32_t(5)); }); });
(void)({ const Value t84243 = p_43326; ({ const Value t84244[] = {Value(L3_43331), Value((-0.06)), Value(0.05), Value(0.06), TX(1730)}; invoke(t84243, NM(157), SITE(53831), t84244, uint32_t(5)); }); });
return undefined;
}
Value w5649(const Call& c) { (void)c;  return Value(f5649(c[0], c[1], c[2])); }
// function 165079
Value w5737(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_43688 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_43687 = c.fn->held_()[1];  Value r_43689 = c[0]; Value n3_43690 = c[1]; 
bool last4_43691 = equal(n3_43690, Value(6.0));
(void)(a2_43688->v = add(a2_43688->v, r_43689));
if (!last4_43691) {
{
{ double q3_43692 = 0.0;
for (; ({ double t85013 = q3_43692; (t85013 < (12.0 + (num(n3_43690) * 3.0))); }); (q3_43692 = (q3_43692 + 1.0))) {
(void)({ const Value t85014 = p2_43687; ({ const Value t85015[] = {a2_43688->v, Value(0.27), Value(function(w5738, "", 1, {r_43689}, 2)), Value(({ double t85017 = ({ double t85016 = q3_43692; (t85016 * num(G.TAU72_5369)); }); (t85017 / (12.0 + (num(n3_43690) * 3.0))); }))}; invoke(t85014, NM(457), SITE(54318), t85015, uint32_t(4)); }); });
} }
(void)({ const Value t85018 = p2_43687; ({ const Value t85019[] = {a2_43688->v, Value(0.27), r_43689, TX(1790), G.INK11_5373, Value(0.008)}; invoke(t85018, NM(142), SITE(54319), t85019, uint32_t(6)); }); });
(void)({ const Value t85020 = p2_43687; ({ const Value t85021[] = {a2_43688->v, Value(0.27), Value((num(r_43689) * 0.62)), TX(1719), Value(0.0)}; invoke(t85020, NM(142), SITE(54320), t85021, uint32_t(5)); }); });
}
}
(void)({ const Value t85022 = p2_43687; ({ const Value t85023[] = {a2_43688->v, Value(0.27), Value(0.012), TX(4081)}; invoke(t85022, NM(142), SITE(54321), t85023, uint32_t(4)); }); });
(void)({ const Value t85024 = p2_43687; ({ const Value t85025[] = {element(listed({TX(4113), TX(4114), TX(4115), TX(4116), TX(4117), TX(4118), TX(4119)}), n3_43690), a2_43688->v, Value(0.055), Value(0.042), TX(4120)}; invoke(t85024, NM(152), SITE(54322), t85025, uint32_t(5)); }); });
if (last4_43691) {
{
(void)({ const Value t85026 = p2_43687; ({ const Value t85027[] = {a2_43688->v, Value(0.27), r_43689, Value(0.0), TX(4121), Value(0.006)}; invoke(t85026, NM(142), SITE(54323), t85027, uint32_t(6)); }); });
(void)({ const Value t85028 = p2_43687; ({ const Value t85029[] = {TX(4122), a2_43688->v, Value(0.3), Value(0.036), TX(4123)}; invoke(t85028, NM(152), SITE(54324), t85029, uint32_t(5)); }); });
(void)({ const Value t85030 = p2_43687; ({ const Value t85031[] = {TX(4124), a2_43688->v, Value(0.24), Value(0.036), TX(4123)}; invoke(t85030, NM(152), SITE(54325), t85031, uint32_t(5)); }); });
}
}
(void)(a2_43688->v = ({ Value t85032 = a2_43688->v; add(t85032, add(r_43689, Value(0.012))); }));
return undefined;
}
// idle2 165464
Value f5761(Value t_43749, Value P15_43750, Value s2_43751) { 
Value l_43752 = listed({listed({TX(768), made(SHAPE(122), {TX(717), TX(4154)})}), listed({TX(1030), made(SHAPE(119), {TX(786)})}), listed({TX(856)}), listed({TX(70), made(SHAPE(119), {TX(875)})}), listed({TX(69)}), listed({TX(1157)}), listed({TX(1092)})}); double q2_43753 = (num(t_43749) / 7.4); double i_43754 = std::floor(q2_43753); const Value t85191 = listOf(element(l_43752, ({ Value t85190 = add(Value((i_43754 * 3.0)), ({ const Value t85189 = get(s2_43751, NM(145), SITE(54389)); truthy(t85189) ? t85189 : Value(0.0); })); Jmod(num(t85190), num(lengthOf(l_43752, SITE(54390)))); }))); Value pose3_43755 = element(t85191, 0.0); Value o_43756 = element(t85191, 1.0);
return ({ Obj* t85192 = object(6); t85192->put(NM(949), TX(2968)); t85192->put(NM(7), get(P15_43750, NM(475), SITE(54391))); t85192->put(NM(143), pose3_43755); t85192->put(NM(152), Value(((q2_43753 - i_43754) * 7.4))); t85192->put(NM(144), Value(1.0)); copyInto(t85192, o_43756); Value{t85192}; });
}
Value w5761(const Call& c) { (void)c;  return Value(f5761(c[0], c[1], c[2])); }
// function 165494
Value w5772(const Call& c) { (void)c;   const Value t_43765 = c.fn->held_()[0];  Value p2_43781 = c[0]; 
return ({ const Value t85238 = p2_43781; ({ const Value t85239[] = {Value(0.62), Value(0.975), Value(function(w5773, "", 1, {t_43765}, 2))}; invoke(t85238, NM(457), SITE(54441), t85239, uint32_t(3)); }); });
}
// view 168032
Value w5966(const Call& c) { Globals& G = *now_; (void)c;   const double x02_44379 = num(c.fn->held_()[0]); const double mid5_44381 = num(c.fn->held_()[1]);  Value t_44382 = c[0]; 
return (truthy(({ const Value t87134[] = {t_44382, Value(7.4), Value(10.6)}; call(G.on6_5513, undefined, t87134, uint32_t(3)); })) ? listed({Value((x02_44379 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t87130[] = {Value((mid5_44381 - 0.45)), Value(mid5_44381), ({ const Value t87131[] = {t_44382, Value(4.0), Value(5.4)}; call(G.S19_5512, undefined, t87131, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87130, uint32_t(3)); }), Value(1.15), ({ const Value t87132[] = {Value(1.12), Value(1.3), ({ const Value t87133[] = {t_44382, Value(4.0), Value(5.4)}; call(G.S19_5512, undefined, t87133, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87132, uint32_t(3)); })}));
}
// view 168151
Value w6007(const Call& c) { (void)c;   const double mid5_44518 = num(c.fn->held_()[0]); const Value G17_44512 = c.fn->held_()[1];  Value t_44519 = c[0]; 
return ((less(t_44519, Value(4.2), 0) || less(t_44519, Value(8.4), 1)) ? listed({Value(mid5_44518), Value(1.2), Value(1.0)}) : listed({Value((num(get(G17_44512, NM(577), SITE(55559))) - 0.1)), Value(0.8), Value(2.6)}));
}
// at 171429
Value w6249(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45480 = c.fn->held_()[0]; const Value a2_45472 = c.fn->held_()[1]; const double say6_45473 = num(c.fn->held_()[2]); const Value d_45468 = c.fn->held_()[3]; const bool shut3_45474 = truthy(c.fn->held_()[4]); const Value in__45479 = c.fn->held_()[5]; const Value q2_45471 = c.fn->held_()[6]; const Value c2_45467 = c.fn->held_()[7]; const Value G17_45470 = c.fn->held_()[8]; const Value s2_45478 = c.fn->held_()[9]; const Value P15_45469 = c.fn->held_()[10];  Value t_45481 = c[0]; 
Value m3_45482 = ({ const Value t89039[] = {t_45481, TX(2963), listed({listed({Value(0.0), a2_45472, TX(1028)}), listed({Value(2.3), a2_45472, TX(70)}), listed({Value((say6_45473 + 0.8)), a2_45472, (equal(get(d_45468, NM(76), SITE(56701)), TX(4641)) ? TX(910) : (equal(get(d_45468, NM(76), SITE(56700)), TX(3244)) ? TX(1092) : TX(1031)))}), listed({Value((say6_45473 + 2.8)), a2_45472, (shut3_45474 ? TX(886) : TX(856))})}), made(SHAPE(210), {Value(((less(t_45481, Value(1.0), 0) || (shut3_45474 && less(t_45481, in__45479, 1))) ? (-1.0) : 1.0))})}; call(y_45480, undefined, t89039, uint32_t(4)); }); Value o_45483 = ({ const Value t89040[] = {q2_45471, c2_45467, t_45481, Value(99.0)}; call(G.props_5665, undefined, t89040, uint32_t(4)); }); Value z_45484 = ({ const Value t89041[] = {G17_45470, get(d_45468, NM(264), SITE(56702)), t_45481}; call(G.see2_5670, undefined, t89041, uint32_t(3)); }); Value r_45485 = ({ const Value t89042 = s2_45478; ({ const Value t89043[] = {t_45481}; invoke(t89042, NM(54), SITE(56703), t89043, uint32_t(1)); }); });
if (truthy(({ const Value t89044 = r_45485; !truthy(t89044) ? t89044 : Value(less(t_45481, Value((num(in__45479) - 0.8)), 1)); }))) {
(void)({ const double t89045 = 1.0; set(r_45485, NM(138), Value(t89045), SITE(56704)); t89045; });
}
if ((less(t_45481, Value(1.1), 0) && !shut3_45474)) {
(void)({ double t89047 = (num(get(G17_45470, NM(575), SITE(56705))) - 0.1); f5675(m3_45482, Value(t89047), ({ const Value t89046 = get(G17_45470, NM(2256), SITE(56706)); truthy(t89046) ? t89046 : Value(0.8); }), undefined); });
}
double w_45486 = (shut3_45474 ? (less(t_45481, add(in__45479, Value(0.3)), 0) ? 1.0 : ({ double t89050 = (1.0 - num(({ const Value t89048[] = {t_45481, add(in__45479, Value(0.3)), add(in__45479, Value(2.0))}; call(G.S24_5656, undefined, t89048, uint32_t(3)); }))); Jmax(t89050, (0.16 * num(({ const Value t89049[] = {t_45481, add(in__45479, Value(2.6)), add(in__45479, Value(3.0))}; call(G.S24_5656, undefined, t89049, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1050), {Value(object()), ({ Arr* t89051 = array(3); spread(t89051, get(o_45483, NM(2264), SITE(56707))); spread(t89051, (truthy(r_45485) ? listed({r_45485}) : Value(array()))); t89051->push(m3_45482); Value{t89051}; }), made(SHAPE(1051), {Value(w_45486)}), ({ Arr* t89052 = array(2); spread(t89052, (shut3_45474 ? listed({Value(function(w6250, "", 1, {P15_45469, Value(w_45486)}, 2))}) : Value(array()))); spread(t89052, (shut3_45474 ? Value(array()) : get(o_45483, NM(576), SITE(56708)))); Value{t89052}; }), get(z_45484, NM(478), SITE(56709)), ({ Arr* t89053 = array(3); spread(t89053, get(z_45484, NM(510), SITE(56710))); spread(t89053, get(o_45483, NM(386), SITE(56711))); spread(t89053, ((shut3_45474 && less(t_45481, add(in__45479, Value(3.0)), 1)) ? listed({Value(function(w6252, "", 1, {P15_45469, t_45481, in__45479, d_45468}, 2))}) : Value(array()))); Value{t89053}; })});
}
// keep2 171958
Value f6329(Value store5_45762, Value s2_45763, Value f3_45764) { Globals& G = *now_; 
Value m3_45765 = ({ const Value t89524 = store5_45762; ({ const Value t89525[] = {TX(4699), Value(object())}; invoke(t89524, NM(196), SITE(57097), t89525, uint32_t(2)); }); }); Value l_45766 = ({ const Value t89526 = get(s2_45763, NM(2112), SITE(57098)); ({ const Value t89527[] = {Value((-1.0))}; invoke(t89526, NM(54), SITE(57099), t89527, uint32_t(1)); }); });
if (!truthy(l_45766)) {
return undefined;
}
Value k_45767 = ({ const Value t89528[] = {s2_45763, l_45766}; call(G.line7_5705, undefined, t89528, uint32_t(2)); }); Value q2_45768 = ({ const Value t89530 = m3_45765; const Value t89531 = k_45767; Value t89529 = element(t89530, t89531); if (!truthy(t89529)) { t89529 = Value(array()); put(t89530, t89531, t89529); } t89529; });
if (!truthy(({ const Value t89532 = q2_45768; ({ const Value t89533[] = {Value(function(w6330, "", 1, {f3_45764}, 2))}; invoke(t89532, NM(56), SITE(57100), t89533, uint32_t(1)); }); }))) {
(void)({ const Value t89534 = q2_45768; ({ const Value t89535[] = {f3_45764}; invoke(t89534, NM(2), SITE(57101), t89535, uint32_t(1)); }); });
}
Value all6_45769 = ({ const Value t89536 = global(NM(51), SITE(57102)); ({ const Value t89537[] = {m3_45765}; invoke(t89536, NM(468), SITE(57103), t89537, uint32_t(1)); }); });
while (less(lengthOf(all6_45769, SITE(57104)), Value(60.0), 1)) {
(void)eraseAt(m3_45765, ({ const Value t89538 = all6_45769; invoke(t89538, NM(271), SITE(57105), nullptr, uint32_t(0)); }));
}
(void)({ const Value t89539 = store5_45762; ({ const Value t89540[] = {TX(4699), m3_45765}; invoke(t89539, NM(199), SITE(57106), t89540, uint32_t(2)); }); });
return undefined;
}
// planOf 173662
Value f6331(Value from3_45771, Value moves_45772) { Globals& G = *now_; 
Value P15_45773 = made(SHAPE(1076), {Value(array()), listed({listed({Value((-1.0)), from3_45771})}), listed({listed({Value((-1.0)), from3_45771})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_45771, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T5_45774 = Value(0.35); Value v_45775 = from3_45771;
for (Walk t89542(moves_45772); t89542.next();) { const Value t89543 = listOf(t89542.now()); Value what_45777 = element(t89543, 0.0); Value d_45778 = element(t89543, 1.0);
{
Value a2_45779 = ({ const Value t89544[] = {v_45775}; call(G.heapOf_5808, undefined, t89544, uint32_t(1)); }); Value b_45780 = ({ const Value t89545[] = {add(v_45775, d_45778)}; call(G.heapOf_5808, undefined, t89545, uint32_t(1)); }); Value H6_45781 = get(P15_45773, NM(593), SITE(57109)); bool big3_45782 = (std::fabs(num(d_45778)) >= G.PACK_5795); double cross5_45783 = ({ Value t89546 = get(b_45780, NM(2353), SITE(57110)); (num(t89546) - num(get(a2_45779, NM(2353), SITE(57111)))); }); double notes_45784 = Jmin(5.0, std::ceil((std::fabs(num(d_45778)) / 400.0))); Value some2_45785 = ((std::fabs(num(d_45778)) < 100.0) ? TX(4700) : Value(notes_45784)); Value half5_45786 = ((std::fabs(cross5_45783) > 4.0) ? TX(2103) : TX(81)); Value stack3_45787 = (equal(half5_45786, TX(2103)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_45783 > 0.0) ? b_45780 : a2_45779), NM(2353), SITE(57112))), 10.0)))))})); Value t0_45788 = T5_45774;
Box* t_45789 = box(T5_45774);
if ((less(v_45775, Value(0.0), 2) && less(add(v_45775, d_45778), Value(0.0), 1))) {
{
(void)({ const Value t89547 = get(P15_45773, NM(558), SITE(57113)); ({ const Value t89548[] = {listed({t_45789->v, Value(0.0)})}; invoke(t89547, NM(2), SITE(57114), t89548, uint32_t(1)); }); });
(void)({ const Value t89549 = get(P15_45773, NM(2192), SITE(57115)); ({ const Value t89550[] = {listed({add(t_45789->v, Value(0.3)), TX(4481), Value((-6.0)), Value(0.8)})}; invoke(t89549, NM(2), SITE(57116), t89550, uint32_t(1)); }); });
(void)(t_45789->v = add(t_45789->v, Value(0.25)));
}
}
Value go4_45790 = Value(function(w6332, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_45789), 0), H6_45781}, 2));
(void)({ const Value t89551 = H6_45781; ({ const Value t89552[] = {({ Arr* t89553 = array(3); t89553->push(t_45789->v); spread(t89553, G.OFF3_5801); t89553->push((less(d_45778, Value(0.0), 1) ? (((cross5_45783 > 0.0) && big3_45782) ? half5_45786 : some2_45785) : Value(0.0))); Value{t89553}; })}; invoke(t89551, NM(2), SITE(57117), t89552, uint32_t(1)); }); });
if ((less(d_45778, Value(0.0), 1) && big3_45782)) {
{
if ((cross5_45783 > 0.0)) {
{
(void)({ Arr* t89554 = array(3); spread(t89554, stack3_45787); t89554->push(Value(0.0)); t89554->push(Value(0.5)); const Value t89554r = call(go4_45790, undefined, t89554->a, uint32_t(t89554->n)); keep(t89554); t89554r; });
(void)f6333(Value(({ Value t89555 = get(b_45780, NM(2353), SITE(57118)); (num(t89555) * G.PACK_5795); })), TX(767), P15_45773, t_45789);
}
}
(void)({ const Value t89556[] = {Value(G.TIN6_5799), Value(0.25), Value(0.0), Value(0.3)}; call(go4_45790, undefined, t89556, uint32_t(4)); });
(void)f6333(add(v_45775, d_45778), TX(786), P15_45773, t_45789);
}
} else {
if (less(d_45778, Value(0.0), 1)) {
{
(void)({ const Value t89557[] = {Value(G.TIN6_5799), Value(0.27), some2_45785}; call(go4_45790, undefined, t89557, uint32_t(3)); });
(void)({ const Value t89558[] = {Value(G.TIN6_5799), Value(0.215), Value(0.0), Value(0.14)}; call(go4_45790, undefined, t89558, uint32_t(4)); });
(void)({ Value t89560 = ((cross5_45783 > 0.0) ? Value((({ Value t89559 = get(b_45780, NM(2353), SITE(57119)); (num(t89559) * G.PACK_5795); }) - 1.0)) : add(v_45775, d_45778)); f6333(t89560, (equal(some2_45785, TX(4700)) ? TX(1055) : TX(786)), P15_45773, t_45789); });
if ((cross5_45783 > 0.0)) {
{
(void)({ const Value t89561[] = {Value(G.TIN6_5799), Value(0.2), TX(81), Value(0.16)}; call(go4_45790, undefined, t89561, uint32_t(4)); });
(void)f6333(({ double t89563 = ({ Value t89562 = get(a2_45779, NM(2353), SITE(57120)); (num(t89562) * G.PACK_5795); }); add(Value(t89563), get(b_45780, NM(1444), SITE(57121))); }), TX(786), P15_45773, t_45789);
(void)({ Arr* t89564 = array(3); spread(t89564, stack3_45787); t89564->push(Value(0.0)); t89564->push(Value(0.34)); const Value t89564r = call(go4_45790, undefined, t89564->a, uint32_t(t89564->n)); keep(t89564); t89564r; });
(void)f6333(add(v_45775, d_45778), TX(767), P15_45773, t_45789);
}
}
}
} else {
if (truthy(({ const bool t89565 = (cross5_45783 < 0.0); !t89565 ? Value(t89565) : get(a2_45779, NM(2353), SITE(57122)); }))) {
{
(void)({ Arr* t89566 = array(3); spread(t89566, stack3_45787); t89566->push((big3_45782 ? half5_45786 : TX(81))); t89566->push(Value(0.5)); const Value t89566r = call(go4_45790, undefined, t89566->a, uint32_t(t89566->n)); keep(t89566); t89566r; });
(void)f6333(({ Value t89568 = get(a2_45779, NM(1444), SITE(57123)); add(t89568, Value(({ Value t89567 = get(b_45780, NM(2353), SITE(57124)); (num(t89567) * G.PACK_5795); }))); }), TX(767), P15_45773, t_45789);
(void)({ const Value t89569[] = {Value(G.TIN6_5799), Value(0.24), (big3_45782 ? half5_45786 : Value(notes_45784)), Value(0.34)}; call(go4_45790, undefined, t89569, uint32_t(4)); });
(void)f6333(add(v_45775, d_45778), TX(786), P15_45773, t_45789);
}
} else {
{
(void)({ const Value t89570[] = {Value(G.TIN6_5799), Value(0.27), Value(0.0)}; call(go4_45790, undefined, t89570, uint32_t(3)); });
(void)({ const Value t89571[] = {Value(G.TIN6_5799), Value(0.205), (less(get(a2_45779, NM(187), SITE(57125)), Value(0.0), 1) ? some2_45785 : Value(0.0)), Value(0.14)}; call(go4_45790, undefined, t89571, uint32_t(4)); });
(void)({ Value t89572 = add(v_45775, d_45778); f6333(t89572, (equal(some2_45785, TX(4700)) ? TX(1055) : TX(786)), P15_45773, t_45789); });
(void)({ const Value t89573[] = {Value(G.TIN6_5799), Value(0.27), (less(get(a2_45779, NM(187), SITE(57126)), Value(0.0), 1) ? some2_45785 : Value(0.0)), Value(0.12)}; call(go4_45790, undefined, t89573, uint32_t(4)); });
}
}
}
}
(void)({ const Value t89574 = get(P15_45773, NM(2180), SITE(57127)); ({ const Value t89575[] = {listed({element(({ const Value t89576 = get(P15_45773, NM(549), SITE(57128)); ({ const Value t89577[] = {Value((-1.0))}; invoke(t89576, NM(54), SITE(57129), t89577, uint32_t(1)); }); }), 0.0), add(v_45775, d_45778)})}; invoke(t89574, NM(2), SITE(57130), t89575, uint32_t(1)); }); });
(void)({ Arr* t89578 = array(3); spread(t89578, G.OFF3_5801); t89578->push(Value(0.0)); t89578->push(Value(0.4)); const Value t89578r = call(go4_45790, undefined, t89578->a, uint32_t(t89578->n)); keep(t89578); t89578r; });
(void)({ const Value t89579 = get(P15_45773, NM(949), SITE(57131)); ({ const Value t89580[] = {listed({t0_45788, what_45777})}; invoke(t89579, NM(2), SITE(57132), t89580, uint32_t(1)); }); });
(void)({ const Value t89581 = get(P15_45773, NM(2070), SITE(57133)); ({ const Value t89582[] = {listed({add(t0_45788, Value(0.1)), what_45777, d_45778})}; invoke(t89581, NM(2), SITE(57134), t89582, uint32_t(1)); }); });
(void)({ const Value t89583 = get(P15_45773, NM(2192), SITE(57135)); ({ const Value t89584[] = {listed({add(t0_45788, Value(0.2)), TX(4486), Value((-9.0)), Value(0.4)})}; invoke(t89583, NM(2), SITE(57136), t89584, uint32_t(1)); }); });
(void)(v_45775 = add(v_45775, d_45778));
if ((less(v_45775, Value(0.0), 2) && ((num(v_45775) - num(d_45778)) > 0.0))) {
{
(void)({ const Value t89585 = get(P15_45773, NM(558), SITE(57137)); ({ const Value t89586[] = {listed({t_45789->v, Value(1.0)})}; invoke(t89585, NM(2), SITE(57138), t89586, uint32_t(1)); }); });
(void)({ const Value t89587 = get(P15_45773, NM(2192), SITE(57139)); ({ const Value t89588[] = {listed({add(t_45789->v, Value(0.36)), TX(4481), Value((-2.0)), Value(0.85)})}; invoke(t89587, NM(2), SITE(57140), t89588, uint32_t(1)); }); });
(void)({ const Value t89589 = add(t_45789->v, Value(0.45)); set(P15_45773, NM(2354), t89589, SITE(57141)); t89589; });
}
}
(void)(T5_45774 = add(t_45789->v, Value(0.04)));
}
}
double f3_45776 = Jmin(1.0, (6.4 / num(T5_45774)));
for (Walk t89590(listed({TX(4701), TX(4702), TX(4703), TX(2831), TX(4704), TX(4705), TX(4706)})); t89590.next();) { Value k_45798 = t89590.now();
for (Walk t89591(element(P15_45773, k_45798)); t89591.next();) { Value q2_45799 = t89591.now();
if (less(element(q2_45799, 0.0), Value(0.0), 1)) {
(void)({ const Value t89592 = q2_45799; const Value t89593 = Value(0.0); const Value t89594 = element(t89592, t89593); const double t89595 = (num(t89594) * f3_45776); put(t89592, t89593, Value(t89595)); t89595; });
}
}
}
if (truthy(get(P15_45773, NM(2354), SITE(57142)))) {
(void)({ const Value t89596 = P15_45773; const Value t89598 = get(t89596, NM(2354), SITE(57143)); const double t89599 = (num(t89598) * f3_45776); set(t89596, NM(2354), Value(t89599), SITE(57144)); t89599; });
}
(void)({ const double t89601 = ({ double t89600 = (num(T5_45774) * f3_45776); (t89600 + (truthy(get(P15_45773, NM(2354), SITE(57145))) ? 3.0 : 0.9)); }); set(P15_45773, NM(76), Value(t89601), SITE(57146)); t89601; });
return P15_45773;
}
// T5 176100
Value f6346(Value q2_45892, double W9_45893, double w_45888, Value p_45879, Value k_45886) { if (missing(W9_45893)) W9_45893 = w_45888; 
return ({ const Value t89854 = p_45879; ({ const Value t89855[] = {q2_45892, k_45886, Value(W9_45893)}; invoke(t89854, NM(284), SITE(57363), t89855, uint32_t(3)); }); });
}
// function 576
Value w6543(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_46456 = c.fn->held_()[0]; const Value cw_46454 = c.fn->held_()[1]; const double pad3_46457 = num(c.fn->held_()[2]); const Value row7_46455 = c.fn->held_()[3]; const double base10_46462 = num(c.fn->held_()[4]); const Value small11_46460 = c.fn->held_()[5]; const double foot8_46461 = num(c.fn->held_()[6]);  Value b_46463 = c[0]; 
for (Walk t92488(out10_46456); t92488.next();) { Value i_46464 = t92488.now();
{
double px3_46465 = ((num(get(i_46464, NM(193), SITE(60198))) * num(cw_46454)) + pad3_46457); double W9_46466 = (num(cw_46454) - (pad3_46457 * 2.0)); Value y_46467 = get(i_46464, NM(8), SITE(60199));
if (truthy(get(i_46464, NM(145), SITE(60200)))) {
{
(void)({ const Value t92489[] = {b_46463, get(i_46464, NM(145), SITE(60201)), Value(px3_46465), Value((num(add(y_46467, Value((num(row7_46455) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(60202)), TX(13), Value(600.0)}; call(G.label_55, undefined, t92489, uint32_t(8)); });
continue;
}
}
(void)({ const Value t92490[] = {b_46463, element(get(i_46464, NM(159), SITE(60203)), 1.0), Value(px3_46465), Value((num(add(y_46467, row7_46455)) - base10_46462)), small11_46460, get(G.C_30, NM(279), SITE(60204))}; call(G.label_55, undefined, t92490, uint32_t(6)); });
(void)({ const Value t92492 = ({ const Value t92491[] = {Value(Jmin(11.0, num(small11_46460))), Value(500.0)}; call(G.F_31, undefined, t92491, uint32_t(2)); }); set(b_46463, NM(26), t92492, SITE(60205)); t92492; });
(void)({ const Value t92493 = get(G.C_30, NM(279), SITE(60206)); set(b_46463, NM(27), t92493, SITE(60207)); t92493; });
(void)({ const Value t92494 = TX(9); set(b_46463, NM(31), t92494, SITE(60208)); t92494; });
(void)({ const Value t92495 = b_46463; ({ const Value t92496[] = {element(get(i_46464, NM(159), SITE(60209)), 2.0), Value((px3_46465 + W9_46466)), Value((num(add(y_46467, row7_46455)) - base10_46462))}; invoke(t92495, NM(33), SITE(60210), t92496, uint32_t(3)); }); });
(void)({ const Value t92497 = TX(13); set(b_46463, NM(31), t92497, SITE(60211)); t92497; });
(void)({ const Value t92498 = get(G.C_30, NM(49), SITE(60212)); set(b_46463, NM(27), t92498, SITE(60213)); t92498; });
(void)({ const Value t92499 = b_46463; ({ const Value t92500[] = {Value(px3_46465), Value((num(add(y_46467, row7_46455)) - foot8_46461)), Value(W9_46466), Value(2.0)}; invoke(t92499, NM(46), SITE(60214), t92500, uint32_t(4)); }); });
{ double k_46468 = 0.0;
for (; (k_46468 <= 10.0); (k_46468 = (k_46468 + 1.0))) {
{
(void)({ const Value t92502 = (truthy(Jmod(k_46468, 5.0)) ? TX(5178) : TX(5179)); set(b_46463, NM(27), t92502, SITE(60215)); t92502; });
(void)({ const Value t92503 = b_46463; ({ const Value t92504[] = {Value((px3_46465 + (((W9_46466 - 1.0) * k_46468) / 10.0))), Value(((num(add(y_46467, row7_46455)) - foot8_46461) + 2.0)), Value(1.0), Value((truthy(Jmod(k_46468, 5.0)) ? 1.0 : 2.0))}; invoke(t92503, NM(46), SITE(60216), t92504, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// few 696
Value w6555(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t92561 = ({ const Value t92558 = ({ const bool t92556 = (equal(get(G.HUD_66, NM(248), SITE(60294)), Value(1.0)) || equal(get(G.HUD_66, NM(248), SITE(60295)), Value(2.0))); !t92556 ? Value(t92556) : call(G.there_64, undefined, nullptr, uint32_t(0)); }); !truthy(t92558) ? t92558 : ({ const Value t92557 = get(G.upright_62, NM(2428), SITE(60296)); truthy(t92557) ? t92557 : get(G.low_63, NM(2428), SITE(60297)); }); }); !truthy(t92561) ? t92561 : Value(!truthy(({ const Value t92559 = get(get(global(NM(5), SITE(60298)), NM(6), SITE(60299)), NM(18), SITE(60300)); ({ const Value t92560[] = {TX(4896)}; invoke(t92559, NM(2413), SITE(60301), t92560, uint32_t(1)); }); }))); });
}
// function 931
Value w6602(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_46670 = c[0]; Value b_46671 = c[1]; 
return Value(({ Value t92939 = ({ const Value t92935 = self; ({ const Value t92936[] = {a2_46670}; invoke(t92935, NM(54), SITE(60564), t92936, uint32_t(1)); }); }); (num(t92939) - num(({ const Value t92937 = self; ({ const Value t92938[] = {b_46671}; invoke(t92937, NM(54), SITE(60565), t92938, uint32_t(1)); }); }))); }));
}
// speed 966
Value f6610(Value l_46711, double y_46712, Value f3_46713, Value x_46705, double v_46693, Value S37_46690, Value race_46689, Value G17_46688, Value grey2_46692) { Globals& G = *now_; 
(void)({ const Value t93056 = ({ const Value t93055[] = {f3_46713, Value(600.0)}; call(G.F_31, undefined, t93055, uint32_t(2)); }); set(x_46705, NM(26), t93056, SITE(60748)); t93056; });
Value n3_46714 = get(({ const Value t93057 = x_46705; ({ const Value t93058[] = {TX(5184)}; invoke(t93057, NM(28), SITE(60749), t93058, uint32_t(1)); }); }), NM(29), SITE(60750));
(void)({ Value t93061 = add(l_46711, n3_46714); Value t93062 = ({ const Value t93059[] = {f3_46713, Value(600.0)}; call(G.F_31, undefined, t93059, uint32_t(2)); }); f4(x_46705, Value(v_46693), t93061, Value(y_46712), t93062, (truthy(({ const Value t93060 = get(S37_46690, NM(510), SITE(60753)); !truthy(t93060) ? t93060 : Value(!truthy(race_46689)); })) ? get(G.C_30, NM(32), SITE(60751)) : get(G.C_30, NM(39), SITE(60752))), undefined); });
(void)({ const Value t93063[] = {x_46705, get(G.U_21, NM(145), SITE(60754)), ({ Value t93064 = add(l_46711, n3_46714); add(t93064, Value((truthy(get(G17_46688, NM(679), SITE(60755))) ? 4.0 : 5.0))); }), Value(y_46712), Value(13.0), grey2_46692}; call(G.label_55, undefined, t93063, uint32_t(6)); });
return undefined;
}
// tape2 2823
Value f6787(Value s2_47861, Value x_47862, Value y_47863, double w_47864, Value p_47854) { if (missing(w_47864)) w_47864 = 40.0; 
if (((6.0 * num(get(p_47854, NM(163), SITE(62509)))) <= 5.0)) {
{
Value k_47865 = element(made(SHAPE(1193), {TX(5717), TX(5718), TX(238)}), s2_47861);
if (truthy(k_47865)) {
(void)({ const Value t95775 = p_47854; ({ const Value t95776[] = {k_47865, (equal(s2_47861, TX(5716)) ? x_47862 : add(x_47862, Value(10.0))), (equal(s2_47861, TX(5716)) ? add(y_47863, Value(4.0)) : Value((num(y_47863) - 15.4))), Value((8.6 / num(get(p_47854, NM(163), SITE(62510))))), TX(5719)}; invoke(t95775, NM(406), SITE(62511), t95776, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t95777 = p_47854; ({ const Value t95778[] = {Value((num(x_47862) - (w_47864 / 2.0))), Value((num(y_47863) - 4.6)), Value(w_47864), Value(9.2), Value(1.0), TX(5427), TX(5466), Value(0.5)}; invoke(t95777, NM(112), SITE(62512), t95778, uint32_t(8)); }); });
(void)({ const Value t95779 = p_47854; ({ const Value t95780[] = {s2_47861, x_47862, y_47863, Value(6.0), TX(5719), made(SHAPE(1194), {TX(5720), Value(700.0), Value((w_47864 - 5.0)), Value(5.0)})}; invoke(t95779, NM(108), SITE(62513), t95780, uint32_t(6)); }); });
return undefined;
}
// hear 4257
Value w6874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48416 = c[0]; Value px3_48417 = c[1]; Value py2_48418 = c[2]; 
Value q2_48419 = get(self, NM(546), SITE(63199));
if (truthy(({ const Value t96974 = ({ const Value t96971 = q2_48419; !truthy(t96971) ? t96971 : Value(!equal(s2_48416, TX(2))); }); !truthy(t96974) ? t96974 : Value(({ double t96973 = ({ double t96972 = (num(px3_48417) - num(get(q2_48419, NM(7), SITE(63200)))); Jhypot(t96972, (num(py2_48418) - num(get(q2_48419, NM(8), SITE(63201))))); }); less(Value(t96973), get(q2_48419, NM(157), SITE(63202)), 0); })); }))) {
{
if (({ Value t96975 = Value(toStr(s2_48416)); equal(t96975, get(q2_48419, NM(940), SITE(63203))); })) {
(void)({ const double t96976 = 1.0; set(q2_48419, NM(2597), Value(t96976), SITE(63204)); t96976; });
}
if (({ Value t96977 = Value(toStr(s2_48416)); equal(t96977, get(q2_48419, NM(38), SITE(63205))); })) {
(void)({ const double t96978 = 1.0; set(q2_48419, NM(2598), Value(t96978), SITE(63206)); t96978; });
}
}
}
return undefined;
}
// live 6177
Value w7059(const Call& c) { Globals& G = *now_; (void)c;     Value p_49447 = c[0]; Value S37_49448 = c[1]; Value D10_49449 = c[2]; Value v_49450 = c[3]; 
Value t_49451 = get(v_49450, NM(152), SITE(65010));
(void)({ const Value t99768 = listed({({ const Value t99763[] = {t_49451, D10_49449}; call(G.press_149, undefined, t99763, uint32_t(2)); }), ({ const Value t99764[] = {t_49451}; call(G.oilP_145, undefined, t99764, uint32_t(1)); }), ({ const Value t99765[] = {t_49451}; call(G.volt_150, undefined, t99765, uint32_t(1)); }), ({ const Value t99766[] = {t_49451}; call(G.water_147, undefined, t99766, uint32_t(1)); }), ({ const Value t99767[] = {t_49451, D10_49449}; call(G.fuel_148, undefined, t99767, uint32_t(2)); })}); ({ const Value t99769[] = {Value(function(w7060, "", 2, {p_49447}, 2))}; invoke(t99768, NM(21), SITE(65011), t99769, uint32_t(1)); }); });
(void)({ const Value t99770 = p_49447; ({ const Value t99771[] = {get(v_49450, NM(38), SITE(65012)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t99772 = v_49450; ({ const Value t99773[] = {TX(5758), TX(6122)}; invoke(t99772, NM(268), SITE(65013), t99773, uint32_t(2)); }); }), ({ Obj* t99774 = object(2); copyInto(t99774, G.SANS_157); t99774->put(NM(2432), Value(15.0)); Value{t99774}; })}; invoke(t99770, NM(2580), SITE(65014), t99771, uint32_t(6)); }); });
(void)({ const Value t99775 = p_49447; ({ const Value t99776[] = {get(v_49450, NM(940), SITE(65015)), Value(1.0), Value(68.8), Value(10.5), TX(5758), ({ Obj* t99777 = object(2); copyInto(t99777, G.SANS_157); t99777->put(NM(2432), Value(21.0)); Value{t99777}; })}; invoke(t99775, NM(2580), SITE(65016), t99776, uint32_t(6)); }); });
(void)({ const Value t99778 = p_49447; ({ const Value t99779[] = {get(v_49450, NM(2588), SITE(65017)), Value(24.0), Value(69.2), Value(6.0), TX(6120), made(SHAPE(1165), {Value(19.0)})}; invoke(t99778, NM(39), SITE(65018), t99779, uint32_t(6)); }); });
(void)({ const Value t99780 = p_49447; ({ const Value t99781[] = {Value(0.0), Value(4.0), ({ const Value t99782 = p_49447; ({ const Value t99783[] = {S37_49448, get(v_49450, NM(0), SITE(65019))}; invoke(t99782, NM(1421), SITE(65020), t99783, uint32_t(2)); }); }), TX(5280), Value(47.0), Value(4.4), TX(5305), Value(9.0)}; invoke(t99780, NM(593), SITE(65021), t99781, uint32_t(8)); }); });
(void)({ const Value t99784 = p_49447; ({ const Value t99785[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t99786 = p_49447; ({ const Value t99787[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t99786, NM(1088), SITE(65022), t99787, uint32_t(3)); }); })}; invoke(t99784, NM(261), SITE(65023), t99785, uint32_t(4)); }); });
return undefined;
}
// function 6272
Value w7071(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49489 = c.fn->held_()[0]; const Value S37_49487 = c.fn->held_()[1]; const Value p_49486 = c.fn->held_()[2];  Value i_49491 = c[0]; Value f4_49492 = c[1]; 
if (truthy(({ const Value t99927 = v_49489; ({ const Value t99928[] = {Value((num(f4_49492) * num(get(S37_49487, NM(250), SITE(65114)))))}; invoke(t99927, NM(224), SITE(65115), t99928, uint32_t(1)); }); }))) {
(void)({ const Value t99929 = self; ({ const Value t99930[] = {p_49486, f4_49492, (({ double t99931 = (num(f4_49492) * num(get(S37_49487, NM(250), SITE(65116)))); less(Value(t99931), get(S37_49487, NM(24), SITE(65117)), 3); }) ? TX(6288) : TX(6296))}; invoke(t99929, NM(1636), SITE(65118), t99930, uint32_t(3)); }); });
}
return undefined;
}
// live 6572
Value w7111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49640 = c[0]; Value S37_49641 = c[1]; Value D10_49642 = c[2]; Value v_49643 = c[3]; 
(void)({ const Value t100351[] = {Value(38.0), Value(function(w7112, "", 2, {v_49643, S37_49641, p_49640, self}, 2))}; call(G.rowOf_166, undefined, t100351, uint32_t(2)); });
(void)({ const Value t100352 = p_49640; ({ const Value t100353[] = {get(v_49643, NM(940), SITE(65400)), Value((-2.0)), Value(5.0), Value(38.0), TX(6372), TX(6373), made(SHAPE(1166), {Value(3.0), Value(78.0)})}; invoke(t100352, NM(1108), SITE(65401), t100353, uint32_t(7)); }); });
(void)({ const Value t100354 = p_49640; ({ const Value t100355[] = {get(v_49643, NM(2588), SITE(65402)), Value(54.0), Value(18.0), Value(9.0), TX(6374), made(SHAPE(1165), {Value(24.0)})}; invoke(t100354, NM(39), SITE(65403), t100355, uint32_t(6)); }); });
(void)({ const Value t100356 = p_49640; ({ const Value t100357[] = {get(v_49643, NM(38), SITE(65404)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t100358 = v_49643; ({ const Value t100359[] = {TX(6372), TX(6375)}; invoke(t100358, NM(268), SITE(65405), t100359, uint32_t(2)); }); }), TX(6373)}; invoke(t100356, NM(1108), SITE(65406), t100357, uint32_t(6)); }); });
Value f3_49644 = (truthy(get(v_49643, NM(230), SITE(65409))) ? Value(1.0) : (truthy(get(v_49643, NM(131), SITE(65408))) ? ({ const Value t100360[] = {get(v_49643, NM(152), SITE(65407)), D10_49642}; call(G.fuel_148, undefined, t100360, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t100361 = p_49640; ({ const Value t100362[] = {TX(5233), Value(108.0), Value((-8.0)), Value(8.4), TX(6374)}; invoke(t100361, NM(39), SITE(65410), t100362, uint32_t(5)); }); });
(void)({ const Value t100363[] = {Value(8.0), Value(function(w7113, "", 2, {p_49640, f3_49644}, 2))}; call(G.rowOf_166, undefined, t100363, uint32_t(2)); });
return undefined;
}
// wide4 7195
Value f7163(Value i_49967, Value x_49954) { 
return get(({ const Value t101228 = x_49954; ({ const Value t101229[] = {element(i_49967, 0.0)}; invoke(t101228, NM(28), SITE(66294), t101229, uint32_t(1)); }); }), NM(29), SITE(66295));
}
// tx 7368
Value w7195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50085 = c[0]; Value x_50086 = c[1]; Value y_50087 = c[2]; Value h4_50088 = c[3]; Value c2_50089 = c[4]; Value t101408 = c[5]; if (t101408.undef()) t101408 = TX(11); Value al_50090 = t101408; Value t101409 = c[6]; if (t101409.undef()) t101409 = Value(600.0); Value w_50091 = t101409; Value t101410 = c[7]; if (t101410.undef()) t101410 = Value(1.0); Value sx_50092 = t101410; 
if (({ double t101411 = (num(h4_50088) * num(get(self, NM(2622), SITE(66463)))); (t101411 < (G.LEAST2_188 * 0.98)); })) {
return Value(0.0);
}
Value q2_50093 = get(self, NM(7), SITE(66464)); double f3_50094 = (1.0 / 32.0);
(void)({ const Value t101412 = q2_50093; invoke(t101412, NM(35), SITE(66465), nullptr, uint32_t(0)); });
(void)({ const Value t101413 = q2_50093; ({ const Value t101414[] = {x_50086, y_50087}; invoke(t101413, NM(200), SITE(66466), t101414, uint32_t(2)); }); });
(void)({ const Value t101415 = q2_50093; ({ const Value t101416[] = {Value((((num(h4_50088) / 0.7) * f3_50094) * num(sx_50092))), Value(((num(h4_50088) / 0.7) * f3_50094))}; invoke(t101415, NM(175), SITE(66467), t101416, uint32_t(2)); }); });
(void)({ const Value t101417 = glue({w_50091, TX(6441)}); set(q2_50093, NM(26), t101417, SITE(66468)); t101417; });
(void)({ const Value t101418 = al_50090; set(q2_50093, NM(31), t101418, SITE(66469)); t101418; });
(void)({ const Value t101419 = TX(2518); set(q2_50093, NM(1803), t101419, SITE(66470)); t101419; });
(void)({ const Value t101420 = c2_50089; set(q2_50093, NM(27), t101420, SITE(66471)); t101420; });
(void)({ const Value t101421 = q2_50093; ({ const Value t101422[] = {s2_50085, Value(0.0), Value((0.35 * 32.0))}; invoke(t101421, NM(33), SITE(66472), t101422, uint32_t(3)); }); });
(void)({ const Value t101423 = q2_50093; invoke(t101423, NM(40), SITE(66473), nullptr, uint32_t(0)); });
return Value(1.0);
}
// soft 9369
Value w7428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_51116 = c[0]; 
double v_51117 = std::fabs(num(get(self, NM(187), SITE(68669))));
return Value((truthy(get(self, NM(1493), SITE(68670))) ? ({ double t103863 = ((v_51117 * 0.017) * num(m3_51116)); (t103863 * num(({ const Value t103862[] = {Value(v_51117), Value(24.0), Value(60.0)}; call(G.ease_258, undefined, t103862, uint32_t(3)); }))); }) : 0.0));
}
// save 11739
Value w7565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t104703 = G.stack_483; ({ const Value t104704[] = {G.kx_481, G.ky_482}; invoke(t104703, NM(2), SITE(69274), t104704, uint32_t(2)); }); });
(void)({ const Value t104705 = get(G.P2_471, NM(35), SITE(69275)); ({ const Value t104706[] = {self}; invoke(t104705, NM(236), SITE(69276), t104706, uint32_t(1)); }); });
return undefined;
}
// scale 11753
Value w7567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51706 = c[0]; Value b_51707 = c[1]; 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = false);
(void)(G.kx_481 = Value((num(G.kx_481) * num(a2_51706))));
(void)(G.ky_482 = Value((num(G.ky_482) * num(b_51707))));
(void)({ const Value t104711 = get(G.P2_471, NM(175), SITE(69282)); ({ const Value t104712[] = {self, a2_51706, b_51707}; invoke(t104711, NM(236), SITE(69283), t104712, uint32_t(3)); }); });
return undefined;
}
// function 12737
Value w7647(const Call& c) { (void)c;   const Value c2_52123 = c.fn->held_()[0];  const Value t105880 = listOf(c[0]); Value x_52206 = element(t105880, 0.0); Value y_52207 = element(t105880, 1.0); Value e_52208 = c[1]; 
return ({ const Value t105881 = c2_52123; const Value t105882 = element(t105881, (truthy(e_52208) ? TX(116) : TX(117))); ({ const Value t105883[] = {x_52206, y_52207}; call(t105882, t105881, t105883, uint32_t(2)); }); });
}
// function 13163
Value w7676(const Call& c) { (void)c;     Value __52362 = c[0]; Value e_52363 = c[1]; 
return listed({Value((3.4 + (num(e_52363) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// sure 13493
Value w7708(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52495 = c.fn->held_()[0]; const Value z_52497 = c.fn->held_()[1];  Value g_52508 = c[0]; 
return ({ const Value t106628[] = {K_52495, Value((equal(z_52497, Value(480.0)) ? 330.0 : 176.0)), g_52508, Value(104.0)}; call(G.kindAt_570, undefined, t106628, uint32_t(4)); });
}
// brickOf 13955
Value w7746(const Call& c) { Globals& G = *now_; (void)c;     Value i_52762 = c[0]; 
return (truthy(({ const Value t107316 = G.LOWLAND_615; ({ const Value t107317[] = {get(i_52762, NM(403), SITE(71038))}; invoke(t107316, NM(58), SITE(71039), t107317, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// function 14774
Value w7861(const Call& c) { (void)c;     Value p_53202 = c[0]; Value q2_53203 = c[1]; 
return Value(({ Value t108485 = element(q2_53203, 1.0); (num(t108485) - num(element(p_53202, 1.0))); }));
}
// function 15033
Value w7897(const Call& c) { (void)c;     Value p_53410 = c[0]; 
return element(p_53410, 0.0);
}
// football 15643
Value w7934(const Call& c) { Globals& G = *now_; (void)c;     Value K_53656 = c[0]; Value q2_53657 = c[1]; Value T5_53658 = c[2]; 
const Value t109765 = K_53656; needObject(t109765); Value c2_53659 = get(t109765, NM(159), SITE(72687));
{ double j_53663 = 0.0;
for (; (j_53663 < 7.0); (j_53663 = (j_53663 + 1.0))) {
{
Value a2_53664 = ({ const Value t109767[] = {K_53656, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t109768 = T5_53658; ({ const Value t109769[] = {Value(j_53663)}; invoke(t109768, NM(157), SITE(72688), t109769, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t109770 = T5_53658; ({ const Value t109771[] = {Value((j_53663 + 9.0))}; invoke(t109770, NM(157), SITE(72689), t109771, uint32_t(1)); }); })) * 2.0))}; call(G.loop_684, undefined, t109767, uint32_t(5)); });
(void)({ const Value t109772 = K_53656; ({ const Value t109773[] = {({ Value t109775 = ({ Value t109774 = get(q2_53657, NM(78), SITE(72690)); add(t109774, Value(((j_53663 - 3.0) * 5.0))); }); add(t109775, get(a2_53664, NM(7), SITE(72691))); }), get(q2_53657, NM(138), SITE(72692)), ({ const Value t109776[] = {K_53656, ({ Value t109777 = get(q2_53657, NM(140), SITE(72693)); add(t109777, Value(j_53663)); }), made(SHAPE(1311), {Value((num(get(a2_53664, NM(110), SITE(72694))) * 6.0)), get(a2_53664, NM(144), SITE(72695)), (truthy(double(i32(j_53663) & i32(1.0))) ? TX(6664) : TX(6665)), Value(0.72)})}; call(G.kid_692, undefined, t109776, uint32_t(3)); })}; invoke(t109772, NM(156), SITE(72696), t109773, uint32_t(3)); }); });
}
} }
double u_53660 = Jmod((num(get(K_53656, NM(153), SITE(72697))) * 0.35), 1.0); const Value t109781 = listOf(({ const Value t109778 = T5_53658; ({ const Value t109779[] = {({ Value t109780 = get(q2_53657, NM(78), SITE(72698)); add(t109780, Value((std::sin((num(get(K_53656, NM(153), SITE(72699))) * 0.5)) * 13.0))); })}; invoke(t109778, NM(54), SITE(72700), t109779, uint32_t(1)); }); })); Value x_53661 = element(t109781, 0.0); Value y_53662 = element(t109781, 1.0);
(void)({ const Value t109784 = ({ const Value t109782 = T5_53658; ({ const Value t109783[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t109782, NM(181), SITE(72701), t109783, uint32_t(1)); }); }); set(c2_53659, NM(27), t109784, SITE(72702)); t109784; });
(void)({ const Value t109785 = c2_53659; invoke(t109785, NM(179), SITE(72703), nullptr, uint32_t(0)); });
(void)({ const Value t109786 = c2_53659; ({ const Value t109787[] = {x_53661, Value((num(y_53662) - ((0.12 + ((2.2 * u_53660) * (1.0 - u_53660))) * num(get(T5_53658, NM(264), SITE(72704)))))), Value(Jmax(1.0, (0.13 * num(get(T5_53658, NM(264), SITE(72705)))))), Value(0.0), Value(G.TAU11_674)}; invoke(t109786, NM(195), SITE(72706), t109787, uint32_t(5)); }); });
(void)({ const Value t109788 = c2_53659; invoke(t109788, NM(181), SITE(72707), nullptr, uint32_t(0)); });
for (Walk t109789(listed({Value((-20.0)), Value(20.0)})); t109789.next();) { Value e_53665 = t109789.now();
{
const Value t109792 = listOf(({ const Value t109790 = T5_53658; ({ const Value t109791[] = {add(get(q2_53657, NM(78), SITE(72708)), e_53665)}; invoke(t109790, NM(54), SITE(72709), t109791, uint32_t(1)); }); })); Value gx_53666 = element(t109792, 0.0); Value gy_53667 = element(t109792, 1.0);
(void)({ const Value t109795 = ({ const Value t109793 = T5_53658; ({ const Value t109794[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t109793, NM(181), SITE(72710), t109794, uint32_t(1)); }); }); set(c2_53659, NM(178), t109795, SITE(72711)); t109795; });
(void)({ const double t109796 = 1.0; set(c2_53659, NM(182), Value(t109796), SITE(72712)); t109796; });
(void)({ const Value t109797 = c2_53659; invoke(t109797, NM(179), SITE(72713), nullptr, uint32_t(0)); });
(void)({ const Value t109798 = c2_53659; ({ const Value t109799[] = {gx_53666, gy_53667}; invoke(t109798, NM(186), SITE(72714), t109799, uint32_t(2)); }); });
(void)({ const Value t109800 = c2_53659; ({ const Value t109801[] = {gx_53666, Value((num(gy_53667) - (2.0 * num(get(T5_53658, NM(264), SITE(72715))))))}; invoke(t109800, NM(185), SITE(72716), t109801, uint32_t(2)); }); });
(void)({ const Value t109802 = c2_53659; ({ const Value t109803[] = {add(gx_53666, Value(((Jsign(num(e_53665)) * 1.2) * num(get(T5_53658, NM(264), SITE(72717)))))), gy_53667}; invoke(t109802, NM(185), SITE(72718), t109803, uint32_t(2)); }); });
(void)({ const Value t109804 = c2_53659; invoke(t109804, NM(183), SITE(72719), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skirt 16521
Value w7977(const Call& c) { Globals& G = *now_; (void)c;     Value K_54000 = c[0]; Value P15_54001 = c[1]; Value w_54002 = c[2]; Value h4_54003 = c[3]; Value seed2_54004 = c[4]; 
Value wood4_54005 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_54006 = listed({listed({Value((-num(w_54002))), Value((-8.0))})});
{ double e_54007 = 0.0;
for (; (e_54007 <= 22.0); (e_54007 = (e_54007 + 1.0))) {
{
double u_54008 = (e_54007 / 22.0); double a2_54009 = ({ double t110947 = (-num(w_54002)); (t110947 + ((2.0 * num(w_54002)) * u_54008)); }); double b_54010 = ({ double t110949 = (num(h4_54003) * Jpow(std::sin((M_PI * u_54008)), 0.6)); (t110949 * (0.8 + (0.4 * num(({ const Value t110948[] = {seed2_54004, Value(e_54007)}; call(G.hash_259, undefined, t110948, uint32_t(2)); }))))); });
(void)({ const Value t110950 = l_54006; ({ const Value t110951[] = {listed({Value(a2_54009), Value((b_54010 + (5.0 * double(i32(e_54007) & i32(1.0)))))}), listed({Value((a2_54009 + (num(w_54002) / 22.0))), Value(b_54010)})}; invoke(t110950, NM(2), SITE(73587), t110951, uint32_t(2)); }); });
}
} }
(void)({ const Value t110952 = l_54006; ({ const Value t110953[] = {listed({w_54002, Value((-8.0))})}; invoke(t110952, NM(2), SITE(73588), t110953, uint32_t(1)); }); });
(void)({ const Value t110954 = P15_54001; ({ const Value t110955[] = {l_54006, wood4_54005}; invoke(t110954, NM(274), SITE(73589), t110955, uint32_t(2)); }); });
{ double e_54011 = 0.0;
for (; (e_54011 < 9.0); (e_54011 = (e_54011 + 1.0))) {
(void)({ const Value t110957 = P15_54001; ({ const Value t110958[] = {Value(({ double t110962 = ({ double t110960 = ((-num(w_54002)) * 0.86); (t110960 + (({ double t110959 = (num(w_54002) * 1.72); (t110959 * e_54011); }) / 8.0)); }); (t110962 + (6.0 * num(({ const Value t110961[] = {seed2_54004, Value(e_54011), Value(3.0)}; call(G.hash_259, undefined, t110961, uint32_t(3)); })))); })), Value(({ double t110963 = (num(h4_54003) * 0.28); (t110963 * std::sin(((M_PI * (e_54011 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t110964[] = {seed2_54004, Value(e_54011), Value(4.0)}; call(G.hash_259, undefined, t110964, uint32_t(3)); }))))), TX(119), Value(e_54011)}; invoke(t110957, NM(290), SITE(73590), t110958, uint32_t(5)); }); });
} }
return undefined;
}
// bars 21294
Value w8303(const Call& c) { (void)c;     Value P15_55901 = c[0]; Value w_55902 = c[1]; Value h4_55903 = c[2]; Value n3_55904 = c[3]; 
{ double e_55905 = 0.0;
for (; less(Value(e_55905), n3_55904, 2); (e_55905 = (e_55905 + 1.0))) {
(void)({ const Value t115773 = P15_55901; ({ const Value t115774[] = {glue({TX(260), Value(((num(w_55902) * e_55905) / num(n3_55904))), TX(6771), Value(((num(w_55902) * e_55905) / num(n3_55904))), TX(1), add(h4_55903, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t115773, NM(203), SITE(76461), t115774, uint32_t(4)); }); });
} }
for (Walk t115775(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t115775.next();) { Value y_55906 = t115775.now();
(void)({ const Value t115776 = P15_55901; ({ const Value t115777[] = {glue({TX(6772), Value((num(h4_55903) * num(y_55906))), TX(241), add(w_55902, Value(3.0)), TX(1), Value((num(h4_55903) * num(y_55906)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t115776, NM(203), SITE(76462), t115777, uint32_t(4)); }); });
}
return undefined;
}
// rod 21345
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55927 = c[0]; Value w_55928 = c[1]; Value h4_55929 = c[2]; 
(void)({ const Value t115853 = P15_55927; ({ const Value t115854[] = {({ const Value t115855[] = {Value((-9.0)), Value((-9.0)), add(w_55928, Value(9.0)), add(h4_55929, Value(9.0))}; call(G.bx_858, undefined, t115855, uint32_t(4)); }), listed({Value(58.0), Value(52.0), Value(46.0)})}; invoke(t115853, NM(201), SITE(76490), t115854, uint32_t(2)); }); });
return undefined;
}
// clad 21835
Value w8328(const Call& c) { Globals& G = *now_; (void)c;     Value o_55982 = c[0]; 
double id_55983 = double(i32(num(get(o_55982, NM(50), SITE(76516)))) | i32(0.0));
return made(SHAPE(1367), {({ Value t115930 = G.SKIN3_882; element(t115930, ({ const Value t115927[] = {({ const Value t115929 = ({ Value t115928 = G.LOOK2_889; element(t115928, get(o_55982, NM(121), SITE(76517))); }); truthy(t115929) ? t115929 : get(G.LOOK2_889, NM(579), SITE(76518)); }), Value(id_55983), Value(1.0)}; call(G.of_881, undefined, t115927, uint32_t(3)); })); }), ({ const Value t115931[] = {G.JACKET_885, Value(id_55983), Value(2.0)}; call(G.of_881, undefined, t115931, uint32_t(3)); }), ({ const Value t115932[] = {G.LEGS2_887, Value(id_55983), Value(3.0)}; call(G.of_881, undefined, t115932, uint32_t(3)); }), (truthy(get(o_55982, NM(103), SITE(76519))) ? ({ const Value t115933[] = {G.HAIR2_883, Value(id_55983), Value(3.0)}; call(G.of_881, undefined, t115933, uint32_t(3)); }) : ({ const Value t115934[] = {G.HELM_886, Value(id_55983), Value(4.0)}; call(G.of_881, undefined, t115934, uint32_t(3)); }))});
}
// wait 23246
Value w8404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56198 = c[0]; 
return Value((3600.0 * num(({ Value t116490 = get(q2_56198, NM(1583), SITE(77032)); add(t116490, Value(({ double t116489 = ({ Value t116487 = get(q2_56198, NM(330), SITE(77033)); (num(t116487) - num(get(q2_56198, NM(1583), SITE(77034)))); }); (t116489 * (-std::log((1.0 - (0.985 * num(({ const Value t116488 = self; invoke(t116488, NM(1305), SITE(77035), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// roomy 23768
Value w8461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56497 = c[0]; Value b_56498 = c[1]; 
Value E2_56499 = get(get(self, NM(561), SITE(77917)), NM(315), SITE(77918));
if (truthy(E2_56499)) {
{
{ Value x_56500 = a2_56497;
for (; less(x_56500, b_56498, 0); (void)(x_56500 = add(x_56500, Value(20.0)))) {
if ((less(({ const Value t117311 = E2_56499; ({ const Value t117312[] = {x_56500, Value(1.0)}; invoke(t117311, NM(1325), SITE(77919), t117312, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t117313 = E2_56499; ({ const Value t117314[] = {x_56500, Value((-1.0))}; invoke(t117313, NM(1325), SITE(77920), t117314, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// function 24546
Value w8539(const Call& c) { (void)c;   const Value e_56923 = c.fn->held_()[0];  Value x_56933 = c[0]; 
return Value(!equal(x_56933, e_56923));
}
// slow 25263
Value w8591(const Call& c) { (void)c;     Value q2_57265 = c[0]; 
return Value(equal(get(q2_57265, NM(163), SITE(79964)), TX(2057)));
}
// sane 25553
Value w8624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57407 = c[0]; Value s2_57408 = c[1]; 
Value v_57409 = ({ const Value t119799 = self; ({ const Value t119800[] = {o_57407, ({ const Value t119801 = get(self, NM(110), SITE(80450)); ({ const Value t119802[] = {s2_57408}; invoke(t119801, NM(54), SITE(80451), t119802, uint32_t(1)); }); })}; invoke(t119799, NM(1432), SITE(80452), t119800, uint32_t(2)); }); });
{ double q2_57410 = 1.0;
for (; ({ double t119806 = q2_57410; (t119806 < (6.0 + ({ double t119805 = (({ Value t119804 = v_57409; (num(t119804) * num(v_57409)); }) / 1.6); (t119805 / G.STEP_959); }))); }); (q2_57410 = (q2_57410 + 1.0))) {
{
Value x_57411 = ({ const Value t119807 = self; ({ const Value t119808[] = {o_57407, ({ const Value t119809 = get(self, NM(110), SITE(80453)); ({ const Value t119810[] = {add(s2_57408, Value(({ double t119812 = ({ Value t119811 = get(o_57407, NM(144), SITE(80454)); (num(t119811) * q2_57410); }); (t119812 * G.STEP_959); })))}; invoke(t119809, NM(54), SITE(80455), t119810, uint32_t(1)); }); })}; invoke(t119807, NM(1432), SITE(80456), t119808, uint32_t(2)); }); });
if (less(x_57411, v_57409, 0)) {
(void)(v_57409 = Value(({ Value t119815 = v_57409; Jmin(num(t119815), std::sqrt(({ double t119814 = (num(x_57411) * num(x_57411)); (t119814 + ({ double t119813 = (1.6 * (q2_57410 - 1.0)); (t119813 * G.STEP_959); })); }))); })));
}
}
} }
return v_57409;
}
// fiddle 27032
Value w8732(const Call& c) { Globals& G = *now_; (void)c;     Value t_57947 = c[0]; 
return made(SHAPE(1441), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t121596[] = {Value((num(t_57947) * 8.0))}; call(G.sin2_1065, undefined, t121596, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t121597[] = {Value((num(t_57947) * 8.0))}; call(G.sin2_1065, undefined, t121597, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t121598[] = {Value((num(t_57947) * 4.0))}; call(G.sin2_1065, undefined, t121598, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t121599[] = {Value(0.0), ({ const Value t121600[] = {Value((num(t_57947) * 8.0))}; call(G.sin2_1065, undefined, t121600, uint32_t(1)); })}; call(G.max2_1068, undefined, t121599, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// trumpet 27037
Value w8734(const Call& c) { Globals& G = *now_; (void)c;     Value t_57950 = c[0]; 
return made(SHAPE(1436), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t121604[] = {Value((num(t_57950) * 12.0))}; call(G.sin2_1065, undefined, t121604, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// punch 27058
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value t_57967 = c[0]; 
Value u_57968 = ({ const Value t121633[] = {Value(0.0), ({ const Value t121634[] = {Value((num(t_57967) * 7.0))}; call(G.sin2_1065, undefined, t121634, uint32_t(1)); })}; call(G.max2_1068, undefined, t121633, uint32_t(2)); });
return made(SHAPE(1446), {listed({Value((0.24 + (0.3 * num(u_57968)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t121635[] = {Value(0.0), Value((-num(({ const Value t121636[] = {Value((num(t_57967) * 7.0))}; call(G.sin2_1065, undefined, t121636, uint32_t(1)); }))))}; call(G.max2_1068, undefined, t121635, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t121637[] = {Value((num(t_57967) * 7.0))}; call(G.sin2_1065, undefined, t121637, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// cradle 27084
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value t_57985 = c[0]; 
return made(SHAPE(1451), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t121658[] = {Value((num(t_57985) * 1.8))}; call(G.sin2_1065, undefined, t121658, uint32_t(1)); })))), Value(0.3)});
}
// function 31718
Value w8964(const Call& c) { (void)c;     Value a2_58645 = c[0]; 
return (truthy(({ const Value t122876 = ({ const Value t122875 = a2_58645; !truthy(t122875) ? t122875 : Value(!truthy(get(a2_58645, NM(968), SITE(83266)))); }); !truthy(t122876) ? t122876 : lengthOf(get(get(a2_58645, NM(645), SITE(83267)), NM(1529), SITE(83268)), SITE(83269)); })) ? a2_58645 : null);
}
// function 38333
static Sleeper g9195(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59573 = c[0]; 
Value s2_59574 = ({ const Value t126554 = S37_59573; ({ const Value t126555[] = {TX(13), TX(9)}; invoke(t126554, NM(959), SITE(85980), t126555, uint32_t(2)); }); }); Value a2_59575 = ({ const Value t126556 = S37_59573; ({ const Value t126557[] = {({ const Value t126558 = S37_59573; ({ const Value t126559[] = {TX(766), TX(991), TX(40)}; invoke(t126558, NM(959), SITE(85981), t126559, uint32_t(3)); }); }), s2_59574}; invoke(t126556, NM(960), SITE(85982), t126557, uint32_t(2)); }); }); Value b_59576 = ({ const Value t126560 = S37_59573; ({ const Value t126561[] = {TX(1327), get(a2_59575, NM(7), SITE(85983)), add(get(S37_59573, NM(138), SITE(85984)), Value(0.08)), made(SHAPE(283), {({ const Value t126562 = S37_59573; ({ const Value t126563[] = {TX(526), TX(1044), TX(89), TX(931)}; invoke(t126562, NM(959), SITE(85985), t126563, uint32_t(4)); }); }), ({ const Value t126564 = S37_59573; ({ const Value t126565[] = {Value(0.4)}; invoke(t126564, NM(253), SITE(85986), t126565, uint32_t(1)); }); })})}; invoke(t126560, NM(967), SITE(85987), t126561, uint32_t(4)); }); });
(void)({ const double t126566 = 4.0; set(a2_59575, NM(103), Value(t126566), SITE(85988)); t126566; });
(void)({ const Value t126569 = ({ const Value t126567 = S37_59573; ({ const Value t126568[] = {TX(89), TX(526)}; invoke(t126567, NM(959), SITE(85989), t126568, uint32_t(2)); }); }); set(a2_59575, NM(104), t126569, SITE(85990)); t126569; });
(void)({ const double t126570 = 1.0; set(a2_59575, NM(93), Value(t126570), SITE(85991)); t126570; });
Value roll4_59577 = Value(function(w9196, "roll4", 2, {a2_59575, b_59576, S37_59573}, 0));
if (truthy(({ const Value t126571 = S37_59573; ({ const Value t126572[] = {Value(0.3)}; invoke(t126571, NM(253), SITE(85992), t126572, uint32_t(1)); }); }))) {
(void)({ const Value t126573 = S37_59573; ({ const Value t126574[] = {TX(1053), Value((-20.0)), a2_59575}; invoke(t126573, NM(943), SITE(85993), t126574, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t126575[] = {get(S37_59573, NM(7), SITE(85994))}; call(roll4_59577, undefined, t126575, uint32_t(1)); })});
(void)({ const double t126576 = 0.0; set(a2_59575, NM(486), Value(t126576), SITE(85995)); t126576; });
(void)(co_await Each{({ const Value t126577 = a2_59575; ({ const Value t126578[] = {TX(69), Value(1.0)}; invoke(t126577, NM(962), SITE(85996), t126578, uint32_t(2)); }); })});
(void)({ const Value t126579 = a2_59575; const Value t126581 = get(t126579, NM(7), SITE(85997)); const Value t126582 = add(t126581, Value(0.5)); set(t126579, NM(7), t126582, SITE(85998)); t126582; });
(void)(co_await Each{({ const Value t126583 = a2_59575; ({ const Value t126584[] = {TX(768), ({ const Value t126585 = S37_59573; ({ const Value t126586[] = {Value(6.0), Value(10.0)}; invoke(t126585, NM(145), SITE(85999), t126586, uint32_t(2)); }); }), made(SHAPE(119), {TX(908)})}; invoke(t126583, NM(962), SITE(86000), t126584, uint32_t(3)); }); })});
if (truthy(({ const Value t126587 = S37_59573; ({ const Value t126588[] = {Value(0.4)}; invoke(t126587, NM(253), SITE(86001), t126588, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t126589 = a2_59575; ({ const Value t126590[] = {TX(1218), ({ const Value t126591 = S37_59573; ({ const Value t126592[] = {Value(5.0), Value(12.0)}; invoke(t126591, NM(145), SITE(86002), t126592, uint32_t(2)); }); }), made(SHAPE(236), {TX(1229), Value((-1.0))})}; invoke(t126589, NM(962), SITE(86003), t126590, uint32_t(3)); }); })});
(void)({ const Value t126593 = S37_59573; ({ const Value t126594[] = {TX(2184), Value((-26.0)), a2_59575}; invoke(t126593, NM(943), SITE(86004), t126594, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t126595 = S37_59573; ({ const Value t126596[] = {Value(0.3)}; invoke(t126595, NM(253), SITE(86005), t126596, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126597 = a2_59575; ({ const Value t126598[] = {TX(769), Value(7.0), made(SHAPE(119), {TX(1140)})}; invoke(t126597, NM(962), SITE(86006), t126598, uint32_t(3)); }); })});
}
(void)({ const Value t126599 = get(b_59576, NM(7), SITE(86007)); set(a2_59575, NM(7), t126599, SITE(86008)); t126599; });
(void)(co_await Each{({ const Value t126600[] = {(equal(s2_59574, TX(13)) ? add(element(get(S37_59573, NM(347), SITE(86009)), 1.0), Value(3.0)) : Value((num(element(get(S37_59573, NM(347), SITE(86010)), 0.0)) - 3.0)))}; call(roll4_59577, undefined, t126600, uint32_t(1)); })});
co_return undefined;
}
Value w9195(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9195(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38455
static Sleeper g9202(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_59599 = c.fn->held_()[0]; const Value S37_59595 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t126837 = d_59599; ({ const Value t126838[] = {add(element(get(S37_59595, NM(347), SITE(86183)), 1.0), Value(3.0)), get(S37_59595, NM(138), SITE(86184)), made(SHAPE(208), {Value(2.0)})}; invoke(t126837, NM(958), SITE(86185), t126838, uint32_t(3)); }); })});
(void)({ const bool t126839 = true; set(d_59599, NM(968), Value(t126839), SITE(86186)); t126839; });
co_return undefined;
}
Value w9202(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9202(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38729
Value w9234(const Call& c) { (void)c;     Value j_59682 = c[0]; 
return get(j_59682, NM(898), SITE(86565));
}
// leave 40106
Value w9312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_59957 = c[0]; Value x_59958 = c[1]; Value z_59959 = c[2]; Value t128588 = c[3]; if (t128588.undef()) t128588 = Value(60.0); Value secs2_59960 = t128588; Value t128589 = c[4]; if (t128589.undef()) t128589 = Value(object()); Value o_59961 = t128589; 
Value a2_59962 = ({ const Value t128590[] = {self, ({ Obj* t128591 = object(3); t128591->put(NM(976), kind3_59957); t128591->put(NM(975), add(get(get(self, NM(909), SITE(87482)), NM(152), SITE(87483)), secs2_59960)); copyInto(t128591, o_59961); Value{t128591}; }), x_59958, z_59959}; construct(G.Actor_1418, t128590, uint32_t(4)); });
(void)({ const Value t128592 = get(get(self, NM(909), SITE(87484)), NM(12), SITE(87485)); ({ const Value t128593[] = {a2_59962}; invoke(t128592, NM(2), SITE(87486), t128593, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(909), SITE(87487)), NM(12), SITE(87488)), SITE(87489)), Value(14.0), 1)) {
(void)({ const Value t128594 = get(get(self, NM(909), SITE(87490)), NM(12), SITE(87491)); invoke(t128594, NM(271), SITE(87492), nullptr, uint32_t(0)); });
}
if ((equal(kind3_59957, TX(29)) && !equal(({ Value t128596; t128596 = ({ const Value t128597 = get(get(self, NM(909), SITE(87493)), NM(969), SITE(87494)); if (t128597.none()) goto L128595; get(t128597, NM(79), SITE(87495)); }); L128595: t128596; }), TX(64)))) {
(void)({ const Value t128598 = self; ({ const Value t128599[] = {TX(6931), Value((-30.0)), a2_59962, ({ const Value t128600 = self; ({ const Value t128601[] = {Value(4.0), Value(9.0)}; invoke(t128600, NM(145), SITE(87496), t128601, uint32_t(2)); }); })}; invoke(t128598, NM(943), SITE(87497), t128599, uint32_t(4)); }); });
}
return a2_59962;
}
// h4 42447
Value f9544(double e_61070, double i_61071, Value w_61067, Value n3_61065) { Globals& G = *now_; if (missing(i_61071)) i_61071 = 0.0; 
return ({ const Value t131214[] = {get(w_61067, NM(136), SITE(89520)), Value((1900.0 + e_61070)), n3_61065, Value(i_61071)}; call(G.hash_259, undefined, t131214, uint32_t(4)); });
}
// bezierCurveTo 42892
Value w9575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61212 = c[0]; Value b_61213 = c[1]; Value c2_61214 = c[2]; Value d_61215 = c[3]; Value x_61216 = c[4]; Value y_61217 = c[5]; 
const Value t131506 = listOf(get(self, NM(54), SITE(89841))); Value X_61218 = element(t131506, 0.0); Value Y_61219 = element(t131506, 1.0);
{ double e_61220 = 1.0;
for (; (e_61220 <= 16.0); (e_61220 = (e_61220 + 1.0))) {
{
double t_61221 = (e_61220 / 16.0); double u_61222 = (1.0 - t_61221);
(void)({ const Value t131508 = get(self, NM(595), SITE(89842)); ({ const Value t131509[] = {listed({Value(({ double t131512 = ({ double t131511 = ({ double t131510 = (((u_61222 * u_61222) * u_61222) * num(X_61218)); (t131510 + ((((3.0 * u_61222) * u_61222) * t_61221) * num(a2_61212))); }); (t131511 + ((((3.0 * u_61222) * t_61221) * t_61221) * num(c2_61214))); }); (t131512 + (((t_61221 * t_61221) * t_61221) * num(x_61216))); })), Value(({ double t131515 = ({ double t131514 = ({ double t131513 = (((u_61222 * u_61222) * u_61222) * num(Y_61219)); (t131513 + ((((3.0 * u_61222) * u_61222) * t_61221) * num(b_61213))); }); (t131514 + ((((3.0 * u_61222) * t_61221) * t_61221) * num(d_61215))); }); (t131515 + (((t_61221 * t_61221) * t_61221) * num(y_61217))); }))})}; invoke(t131508, NM(2), SITE(89843), t131509, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 47585
Value w9677(const Call& c) { (void)c;     Value a2_61629 = c[0]; Value b2_61630 = c[1]; 
return add(a2_61629, element(b2_61630, 0.0));
}
// on13 47615
Value f9701(double u_61684, Value L3_61672) { 
double j_61685 = ((u_61684 < 0.5) ? 0.0 : 1.0); double v_61686 = ((u_61684 * 2.0) - j_61685);
return listed({({ Value t132445 = element(element(L3_61672, j_61685), 0.0); add(t132445, Value((({ Value t132444 = element(element(L3_61672, (j_61685 + 1.0)), 0.0); (num(t132444) - num(element(element(L3_61672, j_61685), 0.0))); }) * v_61686))); }), ({ Value t132447 = element(element(L3_61672, j_61685), 1.0); add(t132447, Value((({ Value t132446 = element(element(L3_61672, (j_61685 + 1.0)), 1.0); (num(t132446) - num(element(element(L3_61672, j_61685), 1.0))); }) * v_61686))); })});
}
// mouse 49005
Value w9762(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1796;
}
// end 49118
Value w9801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61749 = c[0]; 
return Value(({ Value t132535 = ({ const Value t132529[] = {Value(({ double t132534 = ({ Value t132533 = ({ Value t132532 = add(i_61749, Value(0.15)); add(t132532, Value((0.7 * num(({ const Value t132530 = self; ({ const Value t132531[] = {Value(0.0), i_61749}; invoke(t132530, NM(202), SITE(90383), t132531, uint32_t(2)); }); }))))); }); (num(t132533) * G.G6_1587); }); (t132534 / G.STEP5_1585); }))}; call(G.round5_1589, undefined, t132529, uint32_t(1)); }); (num(t132535) * G.STEP5_1585); }));
}
// function 49179
Value w9819(const Call& c) { (void)c;   const Value k_61805 = c.fn->held_()[0];  Value v_61821 = c[0]; Value i_61822 = c[1]; 
return Value((num(v_61821) / num(element(get(k_61805, NM(317), SITE(90485)), i_61822))));
}
// function 49189
Value w9823(const Call& c) { (void)c;   const Value o_61829 = c.fn->held_()[0];   
return add(o_61829, Value(0.3));
}
// function 49414
Value w9865(const Call& c) { Globals& G = *now_; (void)c;   const Value X_62077 = c.fn->held_()[0]; const Value l_62078 = c.fn->held_()[1];  Value i_62090 = c[0]; 
return Value((({ Value t133192 = add(X_62077, l_62078); less(t133192, Value((({ Value t133191 = get(i_62090, NM(78), SITE(90649)); (num(t133191) - num(get(G.STOP_811, NM(130), SITE(90650)))); }) - 28.0)), 1); }) && less(X_62077, add(({ Value t133193 = get(i_62090, NM(78), SITE(90651)); add(t133193, get(G.STOP_811, NM(130), SITE(90652))); }), Value(28.0)), 0)));
}
// function 49967
Value w9919(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_62479 = c.fn->held_()[0]; const Value ph_62474 = c.fn->held_()[1]; const Value l_62476 = c.fn->held_()[2];  Value x_62481 = c[0]; Value y_62482 = c[1]; 
Value m3_62483 = ({ const Value t133791[] = {add(Value((num(x_62481) * 0.1)), q0_62479), Value(({ double t133792 = (num(y_62482) * 0.1); (t133792 + (num(ph_62474) * 0.008)); }))}; call(G.fb_1622, undefined, t133791, uint32_t(2)); }); Value m22_62484 = ({ const Value t133793[] = {Value((num(x_62481) * 0.5)), add(Value((num(y_62482) * 0.5)), q0_62479)}; call(G.fb_1622, undefined, t133793, uint32_t(2)); });
double a2_62485 = 0.0;
for (Walk t133794(l_62476); t133794.next();) { const Value t133795 = listOf(t133794.now()); Value cx_62486 = element(t133795, 0.0); Value cy_62487 = element(t133795, 1.0); Value L3_62488 = element(t133795, 2.0); Value w_62489 = element(t133795, 3.0); Value an2_62490 = element(t133795, 4.0); Value bow4_62491 = element(t133795, 5.0); Value k_62492 = element(t133795, 6.0); Value s2_62493 = element(t133795, 7.0); Value fan3_62494 = element(t133795, 8.0);
{
double dx_62495 = (num(x_62481) - num(cx_62486)); double dy_62496 = (num(y_62482) - num(cy_62487)); double c2_62497 = std::cos(num(an2_62490)); double q2_62498 = std::sin(num(an2_62490)); double u_62499 = (((dx_62495 * c2_62497) + (dy_62496 * q2_62498)) / num(L3_62488));
if (((u_62499 < (-1.2)) || (u_62499 > 1.2))) {
continue;
}
double v_62500 = ({ double t133797 = ({ double t133796 = ((((-dx_62495) * q2_62498) + (dy_62496 * c2_62497)) - (((num(bow4_62491) * num(w_62489)) * 1.6) * ((u_62499 * u_62499) - 0.3))); (t133796 + (0.05 * num(m3_62483))); }); (t133797 / (num(w_62489) * (1.0 + (num(fan3_62494) * u_62499)))); });
if (((v_62500 < (-2.4)) || (v_62500 > 2.4))) {
continue;
}
Value th2_62501 = ({ const Value t133798[] = {add(Value((u_62499 * 0.055)), s2_62493), Value(((v_62500 * 0.16) + (num(s2_62493) * 0.7)))}; call(G.fb_1622, undefined, t133798, uint32_t(2)); }); Value t2_62502 = ({ const Value t133799[] = {Value(((u_62499 * 0.08) - num(s2_62493))), Value(((v_62500 * 0.46) + (0.012 * num(m22_62484))))}; call(G.fb_1622, undefined, t133799, uint32_t(2)); }); Value t3_62503 = ({ const Value t133800[] = {add(Value((u_62499 * 0.13)), s2_62493), Value(((v_62500 * 1.05) + (0.02 * num(m22_62484))))}; call(G.fb_1622, undefined, t133800, uint32_t(2)); }); double e_62504 = (std::exp((((-v_62500) * v_62500) * 1.3)) * (1.0 - num(({ const Value t133801[] = {Value(({ double t133802 = (std::fabs(u_62499) + (0.5 * num(th2_62501))); (t133802 + (0.35 * num(m22_62484))); })), Value(0.3), Value(1.0)}; call(G.ease_258, undefined, t133801, uint32_t(3)); }))));
(void)(a2_62485 = ({ double t133808 = a2_62485; (t133808 + ({ double t133807 = (e_62504 * num(k_62492)); (t133807 * num(({ const Value t133803[] = {Value(({ double t133806 = ({ double t133805 = ({ double t133804 = (0.3 + (1.15 * num(th2_62501))); (t133804 + (0.85 * num(t2_62502))); }); (t133805 + (0.5 * num(t3_62503))); }); (t133806 + (0.35 * num(m22_62484))); }))}; call(G.clamp4_255, undefined, t133803, uint32_t(1)); }))); })); }));
}
}
(void)(a2_62485 = (1.0 - std::exp(((-1.7) * a2_62485))));
(void)(G.A_1624 = Value(a2_62485));
(void)(G.H2_1625 = Value(0.0));
(void)(G.O_1626 = Value((0.22 * (1.0 - a2_62485))));
return undefined;
}
// function 50073
Value w9935(const Call& c) { Globals& G = *now_; (void)c;   const double ca_62647 = num(c.fn->held_()[0]); const double sa_62648 = num(c.fn->held_()[1]); const Value s0_62649 = c.fn->held_()[2]; const Value s1_62650 = c.fn->held_()[3]; const Value ph_62644 = c.fn->held_()[4];  Value U2_62651 = c[0]; Value Z6_62652 = c[1]; Value lod_62653 = c[2]; 
double x_62654 = ({ double t133961 = (num(U2_62651) * ca_62647); (t133961 + (num(Z6_62652) * sa_62648)); }); double y_62655 = ({ double t133962 = ((-num(U2_62651)) * sa_62648); (t133962 + (num(Z6_62652) * ca_62647)); }); Value m3_62656 = ({ const Value t133963[] = {add(Value((x_62654 * 0.07)), s0_62649), ({ Value t133964 = add(Value((y_62655 * 0.16)), s1_62650); add(t133964, Value((num(ph_62644) * 0.004))); })}; call(G.fb_1622, undefined, t133963, uint32_t(2)); }); Value n3_62657 = ({ const Value t133965[] = {add(Value((x_62654 * 0.22)), s1_62650), Value(((y_62655 * 0.55) + (0.2 * num(m3_62656))))}; call(G.fb_1622, undefined, t133965, uint32_t(2)); }); Value f3_62658 = ({ const Value t133966[] = {Value((x_62654 * 0.8)), add(Value((y_62655 * 2.2)), s0_62649)}; call(G.fb_1622, undefined, t133966, uint32_t(2)); });
(void)(G.A_1624 = ({ const Value t133967[] = {Value(({ double t133968 = (0.8 + (0.38 * num(m3_62656))); (t133968 + ((0.22 * num(n3_62657)) * num(lod_62653))); }))}; call(G.clamp4_255, undefined, t133967, uint32_t(1)); }));
(void)(G.H2_1625 = Value(0.0));
(void)(G.O_1626 = ({ const Value t133969[] = {Value(({ double t133971 = ({ double t133970 = (0.4 + (0.6 * num(m3_62656))); (t133970 + ((0.42 * num(n3_62657)) * num(lod_62653))); }); (t133971 + ((0.12 * num(f3_62658)) * num(lod_62653))); }))}; call(G.clamp4_255, undefined, t133969, uint32_t(1)); }));
return undefined;
}
// function 50742
Value w9968(const Call& c) { (void)c;   const Value k_62837 = c.fn->held_()[0];  Value q2_62838 = c[0]; 
return Value((truthy(element(q2_62838, k_62837)) ? 1.0 : 0.0));
}
// function 52577
Value w10082(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_63404 = truthy(c.fn->held_()[0]); const Value c2_63395 = c.fn->held_()[1]; const double blow3_63406 = num(c.fn->held_()[2]); const Value time_63398 = c.fn->held_()[3]; const Value P15_63400 = c.fn->held_()[4]; const Value here3_63396 = c.fn->held_()[5];   
if (west_63404) {
{
for (Walk t136444(listed({Value(0.0), Value(0.8)})); t136444.next();) { Value X_63436 = t136444.now();
{
(void)({ const Value t136445 = c2_63395; invoke(t136445, NM(35), SITE(92798), nullptr, uint32_t(0)); });
(void)({ const Value t136446 = c2_63395; ({ const Value t136447[] = {X_63436, Value(0.0)}; invoke(t136446, NM(200), SITE(92799), t136447, uint32_t(2)); }); });
(void)({ const Value t136448 = c2_63395; ({ const Value t136449[] = {Value(({ Value t136451 = ({ const Value t136450[] = {Value((blow3_63406 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_255, undefined, t136450, uint32_t(3)); }); (num(t136451) * std::fabs(std::sin(num(add(Value((num(time_63398) * 3.0)), X_63436))))); }))}; invoke(t136448, NM(597), SITE(92800), t136449, uint32_t(1)); }); });
(void)({ const Value t136453 = ({ const Value t136452[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_63400, undefined, t136452, uint32_t(1)); }); set(c2_63395, NM(27), t136453, SITE(92801)); t136453; });
(void)({ const Value t136454 = c2_63395; invoke(t136454, NM(179), SITE(92802), nullptr, uint32_t(0)); });
(void)({ const Value t136455 = c2_63395; ({ const Value t136456[] = {Value(0.02), Value(0.0)}; invoke(t136455, NM(186), SITE(92803), t136456, uint32_t(2)); }); });
(void)({ const Value t136457 = c2_63395; ({ const Value t136458[] = {Value(0.0), Value(0.5)}; invoke(t136457, NM(185), SITE(92804), t136458, uint32_t(2)); }); });
(void)({ const Value t136459 = c2_63395; invoke(t136459, NM(183), SITE(92805), nullptr, uint32_t(0)); });
(void)({ const Value t136460 = c2_63395; invoke(t136460, NM(179), SITE(92806), nullptr, uint32_t(0)); });
(void)({ const Value t136461 = c2_63395; ({ const Value t136462[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_1719)}; invoke(t136461, NM(180), SITE(92807), t136462, uint32_t(7)); }); });
(void)({ const Value t136463 = c2_63395; invoke(t136463, NM(181), SITE(92808), nullptr, uint32_t(0)); });
(void)({ const Value t136464 = c2_63395; invoke(t136464, NM(183), SITE(92809), nullptr, uint32_t(0)); });
(void)({ const Value t136465 = c2_63395; invoke(t136465, NM(179), SITE(92810), nullptr, uint32_t(0)); });
(void)({ const Value t136466 = c2_63395; ({ const Value t136467[] = {Value(0.18), Value(0.7)}; invoke(t136466, NM(186), SITE(92811), t136467, uint32_t(2)); }); });
(void)({ const Value t136468 = c2_63395; ({ const Value t136469[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t136468, NM(242), SITE(92812), t136469, uint32_t(4)); }); });
(void)({ const Value t136470 = c2_63395; ({ const Value t136471[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t136470, NM(242), SITE(92813), t136471, uint32_t(4)); }); });
(void)({ const Value t136472 = c2_63395; invoke(t136472, NM(183), SITE(92814), nullptr, uint32_t(0)); });
(void)({ const Value t136473 = c2_63395; invoke(t136473, NM(40), SITE(92815), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t136474 = self; ({ const Value t136475[] = {c2_63395, P15_63400, Value(0.0), Value(0.9)}; invoke(t136474, NM(2999), SITE(92816), t136475, uint32_t(4)); }); });
if (less(get(here3_63396, NM(2971), SITE(92817)), Value(1.0), 1)) {
{
(void)({ const Value t136478 = ({ const Value t136476[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t136477[] = {get(here3_63396, NM(2971), SITE(92818)), Value(1.0), Value(2.2)}; call(G.ease_258, undefined, t136477, uint32_t(3)); })}; call(P15_63400, undefined, t136476, uint32_t(2)); }); set(c2_63395, NM(27), t136478, SITE(92819)); t136478; });
(void)({ const Value t136479 = c2_63395; invoke(t136479, NM(179), SITE(92820), nullptr, uint32_t(0)); });
(void)({ const Value t136480 = c2_63395; ({ const Value t136481[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t136480, NM(195), SITE(92821), t136481, uint32_t(5)); }); });
(void)({ const Value t136482 = c2_63395; invoke(t136482, NM(181), SITE(92822), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// fade 54119
Value w10208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64645 = c[0]; Value f3_64646 = c[1]; 
if (less(a2_64645, Value(0.005), 0)) {
return undefined;
}
Value x_64647 = get(self, NM(7), SITE(94757)); Value was_64648 = get(x_64647, NM(30), SITE(94758));
(void)({ const double t138768 = (num(was_64648) * Jmin(1.0, num(a2_64645))); set(x_64647, NM(30), Value(t138768), SITE(94759)); t138768; });
(void)({ const Value t138769[] = {self}; call(f3_64646, undefined, t138769, uint32_t(1)); });
(void)({ const Value t138770 = was_64648; set(x_64647, NM(30), t138770, SITE(94760)); t138770; });
return undefined;
}
// function 54942
Value w10306(const Call& c) { (void)c;   const Value G17_64931 = c.fn->held_()[0]; const Value p_64930 = c.fn->held_()[1]; const Value hx7_64935 = c.fn->held_()[2]; const Value hy2_64936 = c.fn->held_()[3]; const double a2_64937 = num(c.fn->held_()[4]);  Value p3_64942 = c[0]; 
return f10303(Value(function(w10307, "", 1, {G17_64931}, 2)), p_64930, hx7_64935, hy2_64936, G17_64931, a2_64937);
}
// function 62926
Value w10538(const Call& c) { (void)c;     Value e_66221 = c[0]; 
return listed({listed({Value((64.0 + (num(e_66221) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_66221) * 5.0))), Value((-1.0))})});
}
// function 62953
Value w10540(const Call& c) { (void)c;   const double l_66230 = num(c.fn->held_()[0]);  Value __66235 = c[0]; Value e_66236 = c[1]; 
return listed({listed({Value(((-l_66230) + (num(e_66236) * 4.0))), Value(3.6)}), listed({Value(((-l_66230) + (num(e_66236) * 4.0))), Value(5.4)})});
}
// function 63529
Value w10599(const Call& c) { (void)c;   const Value K_66634 = c.fn->held_()[0]; const Value X_66637 = c.fn->held_()[1]; const Value i_66635 = c.fn->held_()[2]; const double dir_66636 = num(c.fn->held_()[3]);  const Value t143488 = listOf(c[0]); Value z_66640 = element(t143488, 0.0); Value h4_66641 = element(t143488, 1.0); 
return listed({z_66640, add(({ const Value t143489 = get(K_66634, NM(79), SITE(97613)); ({ const Value t143490[] = {f10598(z_66640, i_66635, dir_66636), z_66640}; invoke(t143489, NM(54), SITE(97614), t143490, uint32_t(2)); }); }), h4_66641)});
}
// foot3 63693
Value w10611(const Call& c) { Globals& G = *now_; (void)c;     Value K_66702 = c[0]; Value i_66703 = c[1]; 
double z_66704 = 66.0; Value sd_66705 = get(i_66703, NM(136), SITE(97728)); Value P15_66706 = ({ const Value t143687[] = {K_66702, get(i_66703, NM(78), SITE(97729)), Value(z_66704), sd_66705}; call(G.at4_2036, undefined, t143687, uint32_t(4)); });
if (truthy(({ const Value t143688[] = {K_66702}; call(G.snowy_2037, undefined, t143688, uint32_t(1)); }))) {
{
(void)({ const Value t143689 = P15_66706; ({ const Value t143690[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t143689, NM(112), SITE(97730), t143690, uint32_t(5)); }); });
(void)({ const Value t143691 = P15_66706; ({ const Value t143692[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t143693 = P15_66706; ({ const Value t143694[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t143693, NM(278), SITE(97731), t143694, uint32_t(1)); }); })}; invoke(t143691, NM(274), SITE(97732), t143692, uint32_t(2)); }); });
(void)({ const Value t143695 = P15_66706; ({ const Value t143696[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t143697 = K_66702; ({ const Value t143698[] = {({ const Value t143699 = K_66702; ({ const Value t143700[] = {({ const Value t143701 = get(K_66702, NM(191), SITE(97733)); ({ const Value t143702[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t143701, NM(296), SITE(97734), t143702, uint32_t(1)); }); }), G.WARM4_459, Value((0.8 * num(({ const Value t143703 = get(K_66702, NM(191), SITE(97735)); ({ const Value t143704[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t143703, NM(131), SITE(97736), t143704, uint32_t(4)); }); }))))}; invoke(t143699, NM(263), SITE(97737), t143700, uint32_t(3)); }); })}; invoke(t143697, NM(262), SITE(97738), t143698, uint32_t(1)); }); })}; invoke(t143695, NM(112), SITE(97739), t143696, uint32_t(5)); }); });
(void)({ const Value t143705 = P15_66706; ({ const Value t143706[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED9_2031}; invoke(t143705, NM(112), SITE(97740), t143706, uint32_t(5)); }); });
(void)({ const Value t143707 = P15_66706; ({ const Value t143708[] = {TX(7393), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t143707, NM(39), SITE(97741), t143708, uint32_t(4)); }); });
(void)({ const Value t143709 = P15_66706; ({ const Value t143710[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t143709, NM(274), SITE(97742), t143710, uint32_t(2)); }); });
(void)({ const Value t143711 = P15_66706; ({ const Value t143712[] = {({ Arr* t143713 = array(2); t143713->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t143713, ({ const Value t143714 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t143715[] = {Value(function(w10613, "", 1, {}, 2))}; invoke(t143714, NM(16), SITE(97743), t143715, uint32_t(1)); }); })); Value{t143713}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t143711, NM(275), SITE(97744), t143712, uint32_t(3)); }); });
if (truthy(({ const Value t143717 = ({ const Value t143716[] = {K_66702}; call(G.out3_2038, undefined, t143716, uint32_t(1)); }); !truthy(t143717) ? t143717 : Value(less(get(get(K_66702, NM(191), SITE(97745)), NM(377), SITE(97746)), Value((-3.0)), 1)); }))) {
{
{ double e_66711 = 0.0;
for (; (e_66711 < 6.0); (e_66711 = (e_66711 + 1.0))) {
{
double u_66712 = Jmod(({ double t143721 = ((num(get(K_66702, NM(153), SITE(97747))) * 0.6) / 26.0); (t143721 + (({ double t143720 = e_66711; (t143720 + (0.7 * num(({ const Value t143719[] = {sd_66705, Value(e_66711), Value(41.0)}; call(G.hash_259, undefined, t143719, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_66713 = ((-20.0) + (26.0 * u_66712)); double y_66714 = (0.5 + (2.1 * u_66712)); double w_66715 = (1.1 * num(get(P15_66706, NM(264), SITE(97748))));
(void)({ const Value t143722[] = {K_66702, ({ const Value t143723 = P15_66706; ({ const Value t143724[] = {Value(x_66713)}; invoke(t143723, NM(113), SITE(97749), t143724, uint32_t(1)); }); }), ({ const Value t143725 = P15_66706; ({ const Value t143726[] = {Value(y_66714)}; invoke(t143725, NM(270), SITE(97750), t143726, uint32_t(1)); }); }), Value(w_66715), Value(0.0), ({ const Value t143727 = K_66702; ({ const Value t143728[] = {({ const Value t143729 = get(K_66702, NM(191), SITE(97751)); ({ const Value t143730[] = {({ const Value t143731[] = {({ Value t143732 = G.SUITS2_2034; element(t143732, Jmod(num(add(Value((e_66711 * 2.0)), sd_66705)), 9.0)); })}; call(G.hex4_2052, undefined, t143731, uint32_t(1)); })}; invoke(t143729, NM(296), SITE(97752), t143730, uint32_t(1)); }); })}; invoke(t143727, NM(262), SITE(97753), t143728, uint32_t(1)); }); })}; call(G.rider3_2051, undefined, t143722, uint32_t(6)); });
}
} }
Value g_66710 = ({ const Value t143733[] = {K_66702, Value(9.0), Value(0.8), Value((num(f10612(1.0, sd_66705)) * 2.0))}; call(G.toFro_466, undefined, t143733, uint32_t(4)); });
{ double e_66716 = 0.0;
for (; (e_66716 < 6.0); (e_66716 = (e_66716 + 1.0))) {
{
double x_66717 = ({ Value t143736 = add(Value(20.0), get(g_66710, NM(7), SITE(97754))); (num(t143736) - (({ Value t143735 = get(g_66710, NM(144), SITE(97755)); (num(t143735) * e_66716); }) * 1.9)); });
(void)({ const Value t143737[] = {K_66702, ({ const Value t143738 = P15_66706; ({ const Value t143739[] = {Value(x_66717)}; invoke(t143738, NM(113), SITE(97756), t143739, uint32_t(1)); }); }), ({ const Value t143740 = P15_66706; ({ const Value t143741[] = {Value((-0.3))}; invoke(t143740, NM(270), SITE(97757), t143741, uint32_t(1)); }); }), Value(({ double t143742 = (truthy(e_66716) ? 1.12 : 1.76); (t143742 * num(get(P15_66706, NM(264), SITE(97758)))); })), Value((0.5 * std::sin(({ double t143743 = (num(get(K_66702, NM(153), SITE(97759))) * 1.4); (t143743 + e_66716); })))), ({ const Value t143744 = K_66702; ({ const Value t143745[] = {({ const Value t143746 = get(K_66702, NM(191), SITE(97760)); ({ const Value t143747[] = {(truthy(e_66716) ? ({ const Value t143748[] = {({ Value t143749 = G.SUITS2_2034; element(t143749, Jmod(num(add(Value(e_66716), sd_66705)), 9.0)); })}; call(G.hex4_2052, undefined, t143748, uint32_t(1)); }) : G.RED9_2031)}; invoke(t143746, NM(296), SITE(97761), t143747, uint32_t(1)); }); })}; invoke(t143744, NM(262), SITE(97762), t143745, uint32_t(1)); }); })}; call(G.rider3_2051, undefined, t143737, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t143750 = P15_66706; ({ const Value t143751[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t143750, NM(284), SITE(97763), t143751, uint32_t(5)); }); });
(void)({ const Value t143752 = P15_66706; ({ const Value t143753[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t143752, NM(276), SITE(97764), t143753, uint32_t(6)); }); });
(void)({ const Value t143754 = P15_66706; ({ const Value t143755[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t143754, NM(261), SITE(97765), t143755, uint32_t(4)); }); });
if ((less(get(get(K_66702, NM(150), SITE(97766)), NM(134), SITE(97767)), Value((-1.5)), 0) && (less(get(get(K_66702, NM(191), SITE(97768)), NM(223), SITE(97769)), Value(0.2), 1) || less(f10612(2.0, sd_66705), Value(0.4), 0)))) {
{ double e_66718 = 0.0;
for (; (e_66718 < 16.0); (e_66718 = (e_66718 + 1.0))) {
{
Value u_66719 = ({ Value t143757 = get(K_66702, NM(153), SITE(97770)); f61(t143757, 0.32, e_66718, Value(16.0), sd_66705); });
(void)({ Value t143766 = get(K_66702, NM(159), SITE(97771)); Value t143767 = ({ const Value t143758 = P15_66706; ({ const Value t143759[] = {Value((37.0 - (13.0 * num(u_66719))))}; invoke(t143758, NM(113), SITE(97772), t143759, uint32_t(1)); }); }); Value t143768 = ({ const Value t143760 = P15_66706; ({ const Value t143761[] = {Value(({ double t143762 = (2.6 + (5.2 * num(u_66719))); (t143762 - ((5.4 * num(u_66719)) * num(u_66719))); }))}; invoke(t143760, NM(270), SITE(97773), t143761, uint32_t(1)); }); }); double t143769 = ({ double t143763 = (0.5 + (2.6 * num(u_66719))); (t143763 * num(get(P15_66706, NM(264), SITE(97774)))); }); Value t143770 = ({ const Value t143764 = K_66702; ({ const Value t143765[] = {get(get(K_66702, NM(191), SITE(97775)), NM(302), SITE(97776)), G.WHITE2_458, Value(0.5)}; invoke(t143764, NM(263), SITE(97777), t143765, uint32_t(3)); }); }); double t143771 = (0.3 * (1.0 - num(u_66719))); f69(t143766, t143767, t143768, t143769, t143770, Value(t143771), Value(e_66718)); });
}
} }
}
for (Walk t143772(listed({Value(27.0), Value(31.6)})); t143772.next();) { Value a2_66720 = t143772.now();
{
(void)({ const Value t143773 = P15_66706; ({ const Value t143774[] = {listed({listed({listed({a2_66720, Value(0.9)}), listed({add(a2_66720, Value(3.6)), Value(0.9)})}), listed({listed({a2_66720, Value(0.0)}), listed({a2_66720, Value(0.9)})}), listed({listed({add(a2_66720, Value(3.6)), Value(0.0)}), listed({add(a2_66720, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t143773, NM(275), SITE(97778), t143774, uint32_t(3)); }); });
(void)({ const Value t143775 = P15_66706; ({ const Value t143776[] = {({ const Value t143777 = global(NM(174), SITE(97779)); ({ const Value t143778[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w10614, "", 2, {a2_66720}, 2))}; invoke(t143777, NM(130), SITE(97780), t143778, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t143775, NM(275), SITE(97781), t143776, uint32_t(3)); }); });
(void)({ const Value t143779 = P15_66706; ({ const Value t143780[] = {({ const Value t143781 = global(NM(174), SITE(97782)); ({ const Value t143782[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w10615, "", 2, {a2_66720}, 2))}; invoke(t143781, NM(130), SITE(97783), t143782, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t143779, NM(275), SITE(97784), t143780, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t143783 = P15_66706; ({ const Value t143784[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t143783, NM(112), SITE(97785), t143784, uint32_t(5)); }); });
(void)({ const Value t143785 = P15_66706; ({ const Value t143786[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t143787 = P15_66706; ({ const Value t143788[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t143787, NM(278), SITE(97786), t143788, uint32_t(1)); }); })}; invoke(t143785, NM(274), SITE(97787), t143786, uint32_t(2)); }); });
(void)({ const Value t143789 = P15_66706; ({ const Value t143790[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t143791 = K_66702; ({ const Value t143792[] = {({ const Value t143793 = K_66702; ({ const Value t143794[] = {({ const Value t143795 = get(K_66702, NM(191), SITE(97788)); ({ const Value t143796[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t143795, NM(296), SITE(97789), t143796, uint32_t(1)); }); }), G.WARM4_459, Value((0.8 * num(({ const Value t143797 = get(K_66702, NM(191), SITE(97790)); ({ const Value t143798[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t143797, NM(131), SITE(97791), t143798, uint32_t(4)); }); }))))}; invoke(t143793, NM(263), SITE(97792), t143794, uint32_t(3)); }); })}; invoke(t143791, NM(262), SITE(97793), t143792, uint32_t(1)); }); })}; invoke(t143789, NM(112), SITE(97794), t143790, uint32_t(5)); }); });
(void)({ const Value t143799 = P15_66706; ({ const Value t143800[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t143799, NM(112), SITE(97795), t143800, uint32_t(5)); }); });
(void)({ const Value t143801 = P15_66706; ({ const Value t143802[] = {TX(7394), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t143801, NM(39), SITE(97796), t143802, uint32_t(4)); }); });
(void)({ const Value t143803 = P15_66706; ({ const Value t143804[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t143803, NM(274), SITE(97797), t143804, uint32_t(2)); }); });
(void)({ const Value t143805 = P15_66706; ({ const Value t143806[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_66706, NM(268), SITE(97798)), Value(1.0)}; invoke(t143805, NM(275), SITE(97799), t143806, uint32_t(3)); }); });
(void)({ const Value t143807 = P15_66706; ({ const Value t143808[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t143807, NM(275), SITE(97800), t143808, uint32_t(3)); }); });
for (Walk t143809(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t143809.next();) { const Value t143810 = listOf(t143809.now()); Value b_66725 = element(t143810, 0.0); Value d_66726 = element(t143810, 1.0);
(void)({ const Value t143811 = P15_66706; ({ const Value t143812[] = {listed({listed({Value(14.0), b_66725}), listed({Value(14.0), add(b_66725, Value(0.36))}), listed({Value((14.0 + (num(d_66726) * 1.5))), add(b_66725, Value(0.36))}), listed({Value((14.0 + (num(d_66726) * 1.8))), add(b_66725, Value(0.18))}), listed({Value((14.0 + (num(d_66726) * 1.5))), b_66725})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t143811, NM(274), SITE(97801), t143812, uint32_t(2)); }); });
}
if (truthy(({ const Value t143813[] = {K_66702}; call(G.out3_2038, undefined, t143813, uint32_t(1)); }))) {
{ double e_66727 = 0.0;
for (; (e_66727 < 8.0); (e_66727 = (e_66727 + 1.0))) {
{
Value v_66728 = ({ const Value t143815[] = {K_66702, Value(13.0), Value(1.25), Value((num(f10612((e_66727 + 30.0), sd_66705)) * 2.0))}; call(G.toFro_466, undefined, t143815, uint32_t(4)); }); Value x_66729 = ({ double t143816 = ((-16.0) + (e_66727 * 6.0)); add(Value(t143816), (truthy(Jmod(e_66727, 3.0)) ? get(v_66728, NM(7), SITE(97802)) : Value(0.0))); });
(void)({ const Value t143817 = K_66702; ({ const Value t143818[] = {add(get(i_66703, NM(78), SITE(97803)), x_66729), Value((z_66704 - 1.0)), ({ Obj* t143819 = object(6); copyInto(t143819, ({ const Value t143820 = K_66702; ({ const Value t143821[] = {Value(double(i32(num(add(sd_66705, Value((e_66727 * 3.0))))) & i32(4095.0)))}; invoke(t143820, NM(378), SITE(97804), t143821, uint32_t(1)); }); })); t143819->put(NM(144), get(v_66728, NM(144), SITE(97805))); t143819->put(NM(141), (truthy(Jmod(e_66727, 3.0)) ? Value(((num(get(v_66728, NM(110), SITE(97806))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t143819->put(NM(58), ((Jmod(e_66727, 3.0) == 1.0) ? TX(713) : ({ 0.0; undefined; }))); t143819->put(NM(168), (truthy(double(i32(e_66727) & i32(1.0))) ? ({ Value t143822 = G.SUITS2_2034; element(t143822, Jmod(e_66727, 9.0)); }) : ({ 0.0; undefined; }))); t143819->put(NM(103), Value(((Jmod(e_66727, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t143819}; })}; invoke(t143817, NM(156), SITE(97807), t143818, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// umbrella2 64539
Value w10718(const Call& c) { (void)c;     Value P15_67111 = c[0]; Value a2_67112 = c[1]; Value h4_67113 = c[2]; Value w_67114 = c[3]; Value q2_67115 = c[4]; 
(void)({ const Value t144513 = P15_67111; ({ const Value t144514[] = {listed({listed({listed({a2_67112, Value(0.0)}), listed({a2_67112, h4_67113})})}), get(P15_67111, NM(268), SITE(98266)), Value(1.0)}; invoke(t144513, NM(275), SITE(98267), t144514, uint32_t(3)); }); });
(void)({ const Value t144515 = P15_67111; ({ const Value t144516[] = {listed({listed({Value((num(a2_67112) - num(w_67114))), Value((num(h4_67113) - 0.5))}), listed({Value((num(a2_67112) - (num(w_67114) * 0.5))), Value((num(h4_67113) - 0.05))}), listed({a2_67112, add(h4_67113, Value(0.15))}), listed({add(a2_67112, Value((num(w_67114) * 0.5))), Value((num(h4_67113) - 0.05))}), listed({add(a2_67112, w_67114), Value((num(h4_67113) - 0.5))})}), q2_67115}; invoke(t144515, NM(274), SITE(98268), t144516, uint32_t(2)); }); });
return undefined;
}
// function 64639
Value w10730(const Call& c) { (void)c;     Value __67183 = c[0]; Value e_67184 = c[1]; 
return listed({add(Value((-4.0)), e_67184), Value((2.1 - (0.3 * std::sin(((num(e_67184) / 8.0) * M_PI)))))});
}
// function 67254
Value w10968(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_68418 = c.fn->held_()[0]; const Value b_68419 = c.fn->held_()[1];  Value doy_68420 = c[0]; 
double on13_68421 = ({ Value t148102 = ({ const Value t148100[] = {doy_68420, Value(254.0), Value(272.0)}; call(G.ease_258, undefined, t148100, uint32_t(3)); }); (num(t148102) * (1.0 - num(({ const Value t148101[] = {doy_68420, Value(292.0), Value(308.0)}; call(G.ease_258, undefined, t148101, uint32_t(3)); })))); }); Value off3_68422 = ({ Value t148105 = ({ const Value t148103[] = {doy_68420, Value(292.0), Value(308.0)}; call(G.ease_258, undefined, t148103, uint32_t(3)); }); add(t148105, Value((1.0 - num(({ const Value t148104[] = {doy_68420, Value(120.0), Value(150.0)}; call(G.ease_258, undefined, t148104, uint32_t(3)); }))))); }); Value dry6_68423 = ({ const Value t148106 = a2_68418; ({ const Value t148107[] = {Value(function(w10969, "", 2, {}, 2))}; invoke(t148106, NM(16), SITE(100492), t148107, uint32_t(1)); }); });
return ({ const Value t148108 = a2_68418; ({ const Value t148109[] = {Value(function(w10970, "", 2, {dry6_68423, off3_68422, b_68419, Value(on13_68421)}, 2))}; invoke(t148108, NM(16), SITE(100493), t148109, uint32_t(1)); }); });
}
// cells2 67942
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value K_68679 = c[0]; Value type_68680 = c[1]; Value z_68681 = c[2]; Value G17_68682 = c[3]; Value key7_68683 = c[4]; Value f3_68684 = c[5]; 
double m3_68685 = ({ Value t148442 = get(K_68679, NM(201), SITE(100642)); (num(t148442) / num(add(z_68681, get(K_68679, NM(313), SITE(100643))))); }); Value sd_68686 = get(get(K_68679, NM(149), SITE(100644)), NM(136), SITE(100645)); Value xl_68687 = ({ const Value t148443 = K_68679; ({ const Value t148444[] = {get(K_68679, NM(78), SITE(100646)), z_68681}; invoke(t148443, NM(322), SITE(100647), t148444, uint32_t(2)); }); }); double a2_68688 = (std::floor((({ Value t148445 = get(K_68679, NM(78), SITE(100648)); (num(t148445) - ((num(xl_68687) - num(get(get(K_68679, NM(112), SITE(100649)), NM(7), SITE(100650)))) / m3_68685)); }) / num(G17_68682))) - 1.0); double b_68689 = std::ceil((num(({ Value t148446 = get(K_68679, NM(78), SITE(100651)); add(t148446, Value(((num(get(K_68679, NM(326), SITE(100652))) - num(xl_68687)) / m3_68685))); })) / num(G17_68682))); Value ink2_68690 = ({ const Value t148447 = K_68679; ({ const Value t148448[] = {get(K_68679, NM(49), SITE(100653)), Value(0.75)}; invoke(t148447, NM(262), SITE(100654), t148448, uint32_t(2)); }); });
{ Box* i_68691 = box(Value(a2_68688));
for (bool t148449 = false;; t148449 = true) { if (t148449) { i_68691 = box(i_68691->v); (i_68691->v = Value((num(i_68691->v) + 1.0)));
 } if (!less(i_68691->v, Value(b_68689), 2)) break;
{
double X_68692 = (num(i_68691->v) * num(G17_68682)); Value t_68693 = ({ const Value t148450[] = {K_68679, Value(X_68692), add(Value(X_68692), G17_68682)}; call(G.homeAt_373, undefined, t148450, uint32_t(3)); });
if (truthy(({ const bool t148456 = ((!truthy(t_68693) || !equal(({ const Value t148451[] = {K_68679, t_68693}; call(G.typeOf_2240, undefined, t148451, uint32_t(2)); }), type_68680)) || !truthy(({ const Value t148452 = K_68679; ({ const Value t148453[] = {Value((X_68692 + (num(G17_68682) / 2.0))), Value(((num(G17_68682) / 2.0) + 18.0))}; invoke(t148452, NM(331), SITE(100655), t148453, uint32_t(2)); }); }))); t148456 ? Value(t148456) : ({ const Value t148454 = get(K_68679, NM(217), SITE(100656)); ({ const Value t148455[] = {Value(function(w11028, "", 1, {Value(X_68692), G17_68682}, 2))}; invoke(t148454, NM(56), SITE(100657), t148455, uint32_t(1)); }); }); }))) {
continue;
}
Value r_68694 = Value(function(w11029, "r", 1, {sd_68686, key7_68683, Value(reinterpret_cast<uint64_t>(i_68691), 0)}, 2)); Value x_68695 = ({ const Value t148457 = K_68679; ({ const Value t148458[] = {Value(X_68692), z_68681}; invoke(t148457, NM(322), SITE(100658), t148458, uint32_t(2)); }); }); Value y_68696 = add(({ const Value t148459 = K_68679; ({ const Value t148460[] = {({ const Value t148461 = get(K_68679, NM(149), SITE(100659)); ({ const Value t148462[] = {Value((X_68692 + (num(G17_68682) / 2.0)))}; invoke(t148461, NM(42), SITE(100660), t148462, uint32_t(1)); }); }), z_68681}; invoke(t148459, NM(323), SITE(100661), t148460, uint32_t(2)); }); }), Value(2.0));
Value on13_68697 = ({ const Value t148463[] = {K_68679, i_68691->v}; call(G.flick_2148, undefined, t148463, uint32_t(2)); });
(void)({ const Value t148464 = K_68679; ({ const Value t148465[] = {glue({type_68680, on13_68697, TX(129), i_68691->v}), x_68695, y_68696, Value(m3_68685), listed({Value((-4.0)), Value(26.0), add(G17_68682, Value(5.0)), Value(2.5)}), Value(function(w11030, "", 2, {f3_68684, r_68694, Value(reinterpret_cast<uint64_t>(i_68691), 0), Value(X_68692), on13_68697}, 2)), Value(function(w11031, "", 1, {x_68695, y_68696, Value(m3_68685), ink2_68690, r_68694}, 2))}; invoke(t148464, NM(682), SITE(100662), t148465, uint32_t(7)); }); });
}
} }
return undefined;
}
// species 69058
Value w11083(const Call& c) { (void)c;     Value r_68818 = c[0]; 
return (less(r_68818, Value(0.5), 0) ? listed({TX(7691), Value(0.8), Value(2.0)}) : (less(r_68818, Value(0.72), 0) ? listed({TX(7896), Value(2.0), Value(4.6)}) : (less(r_68818, Value(0.86), 0) ? listed({TX(7693), Value(0.6), Value(1.4)}) : listed({TX(124), Value(0.7), Value(2.8)}))));
}
// trackcamp 69284
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value K_69010 = c[0]; Value i_69011 = c[1]; Value T5_69012 = c[2]; 
Value P15_69013 = ({ const Value t148986[] = {K_69010, T5_69012}; call(G.kit3_2296, undefined, t148986, uint32_t(2)); });
(void)({ const Value t148987 = P15_69013; ({ const Value t148988[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t148987, NM(285), SITE(100954), t148988, uint32_t(5)); }); });
(void)({ const Value t148989 = P15_69013; ({ const Value t148990[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t148989, NM(112), SITE(100955), t148990, uint32_t(5)); }); });
(void)({ const Value t148991 = P15_69013; ({ const Value t148992[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_69011, NM(136), SITE(100956)), made(SHAPE(454), {Value(1.0)})}; invoke(t148991, NM(283), SITE(100957), t148992, uint32_t(10)); }); });
(void)({ const Value t148993 = P15_69013; ({ const Value t148994[] = {TX(7898), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t148993, NM(39), SITE(100958), t148994, uint32_t(5)); }); });
{ double e_69014 = 0.0;
for (; (e_69014 < 3.0); (e_69014 = (e_69014 + 1.0))) {
{
Value a2_69015 = ({ Value t148996 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t148996, e_69014); });
(void)({ const Value t148997 = P15_69013; ({ const Value t148998[] = {a2_69015, Value(0.7), Value(11.0), Value(2.7), ({ Value t148999 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t148999, e_69014); })}; invoke(t148997, NM(112), SITE(100959), t148998, uint32_t(5)); }); });
for (Walk t149000(listed({Value(2.0), Value(3.4)})); t149000.next();) { Value b_69016 = t149000.now();
(void)({ const Value t149001 = P15_69013; ({ const Value t149002[] = {add(a2_69015, b_69016), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149001, NM(261), SITE(100960), t149002, uint32_t(4)); }); });
}
(void)({ const Value t149003 = P15_69013; ({ const Value t149004[] = {listed({listed({a2_69015, Value(3.4)}), listed({Value((num(a2_69015) - 4.6)), Value(2.5)}), listed({Value((num(a2_69015) - 4.6)), Value(2.3)}), listed({a2_69015, Value(3.0)})}), ({ Value t149005 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t149005, e_69014); })}; invoke(t149003, NM(274), SITE(100961), t149004, uint32_t(2)); }); });
(void)({ const Value t149006 = P15_69013; ({ const Value t149007[] = {listed({listed({listed({Value((num(a2_69015) - 4.5)), Value(0.0)}), listed({Value((num(a2_69015) - 4.5)), Value(2.4)})}), listed({listed({add(a2_69015, Value(0.8)), Value(0.0)}), listed({add(a2_69015, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_69015, Value(0.5)), Value(0.02)}), listed({add(a2_69015, Value(1.1)), Value(0.02)})})}), get(P15_69013, NM(268), SITE(100962)), Value(1.2)}; invoke(t149006, NM(275), SITE(100963), t149007, uint32_t(3)); }); });
(void)({ const Value t149008 = P15_69013; ({ const Value t149009[] = {Value((num(a2_69015) - 1.6)), Value(2.6), Value(2.0)}; invoke(t149008, NM(286), SITE(100964), t149009, uint32_t(3)); }); });
}
} }
(void)({ const Value t149010[] = {K_69010, i_69011, Value((num(get(i_69011, NM(138), SITE(100965))) - 1.0)), listed({listed({Value((-12.0)), TX(1386), element(G.PAINT_2306, 4.0)}), listed({Value(37.0), TX(402), TX(7899), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2303, undefined, t149010, uint32_t(4)); });
(void)({ const Value t149011[] = {K_69010, i_69011, Value((num(get(i_69011, NM(138), SITE(100966))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(4), {TX(719), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(4), {TX(719), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(236), {TX(717), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(969), Value((-1.0))})})})}; call(G.people3_2302, undefined, t149011, uint32_t(4)); });
if (truthy(({ const Value t149012[] = {K_69010}; call(G.day6_2297, undefined, t149012, uint32_t(1)); }))) {
{
(void)({ Value t149018 = get(K_69010, NM(159), SITE(100970)); ({ const Value t149017 = ({ const Value t149013 = K_69010; ({ const Value t149014[] = {({ const Value t149015 = get(K_69010, NM(191), SITE(100967)); ({ const Value t149016[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t149015, NM(296), SITE(100968), t149016, uint32_t(1)); }); })}; invoke(t149013, NM(262), SITE(100969), t149014, uint32_t(1)); }); }); set(t149018, NM(27), t149017, SITE(100971)); t149017; }); });
(void)({ const Value t149019 = P15_69013; ({ const Value t149020[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t149019, NM(274), SITE(100972), t149020, uint32_t(2)); }); });
}
}
return undefined;
}
// beaverpond 69941
Value w11177(const Call& c) { Globals& G = *now_; (void)c;     Value K_69399 = c[0]; Value i_69400 = c[1]; Value T5_69401 = c[2]; 
Value P15_69402 = ({ const Value t150141[] = {K_69399, T5_69401}; call(G.kit3_2296, undefined, t150141, uint32_t(2)); }); Value sky2_69403 = ({ const Value t150142 = K_69399; ({ const Value t150143[] = {({ const Value t150144 = K_69399; ({ const Value t150145[] = {get(get(K_69399, NM(191), SITE(101656)), NM(302), SITE(101657)), get(get(K_69399, NM(191), SITE(101658)), NM(79), SITE(101659)), Value(0.4)}; invoke(t150144, NM(263), SITE(101660), t150145, uint32_t(3)); }); })}; invoke(t150142, NM(262), SITE(101661), t150143, uint32_t(1)); }); });
(void)({ const Value t150146 = P15_69402; ({ const Value t150147[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_69403}; invoke(t150146, NM(274), SITE(101662), t150147, uint32_t(2)); }); });
(void)({ const Value t150148 = P15_69402; ({ const Value t150149[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t150150 = K_69399; ({ const Value t150151[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t150150, NM(309), SITE(101663), t150151, uint32_t(1)); }); }), Value(1.6)}; invoke(t150148, NM(275), SITE(101664), t150149, uint32_t(3)); }); });
{ double e_69404 = 0.0;
for (; (e_69404 < 26.0); (e_69404 = (e_69404 + 1.0))) {
{
double a2_69405 = ((-33.0) + (e_69404 * 2.5));
(void)({ const Value t150153 = P15_69402; ({ const Value t150154[] = {listed({listed({listed({Value((a2_69405 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t150155[] = {Value(e_69404), Value(3.0)}; call(G.hash_259, undefined, t150155, uint32_t(2)); })))))}), listed({Value((a2_69405 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t150156[] = {Value(e_69404), Value(4.0)}; call(G.hash_259, undefined, t150156, uint32_t(2)); })))))})})}), (truthy(double(i32(e_69404) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_69402, NM(264), SITE(101665))))))}; invoke(t150153, NM(275), SITE(101666), t150154, uint32_t(3)); }); });
}
} }
(void)({ const Value t150157 = P15_69402; ({ const Value t150158[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t150157, NM(274), SITE(101667), t150158, uint32_t(2)); }); });
(void)({ const Value t150159 = P15_69402; ({ const Value t150160[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t150159, NM(275), SITE(101668), t150160, uint32_t(3)); }); });
for (Walk t150161(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t150161.next();) { const Value t150162 = listOf(t150161.now()); Value a2_69406 = element(t150162, 0.0); Value h4_69407 = element(t150162, 1.0);
(void)({ const Value t150163 = P15_69402; ({ const Value t150164[] = {listed({listed({listed({a2_69406, Value(0.3)}), listed({add(a2_69406, Value(0.2)), h4_69407})}), listed({listed({add(a2_69406, Value(0.1)), Value((num(h4_69407) * 0.6))}), listed({add(a2_69406, Value(1.0)), Value((num(h4_69407) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t150163, NM(275), SITE(101669), t150164, uint32_t(3)); }); });
}
if ((less(get(get(K_69399, NM(191), SITE(101670)), NM(377), SITE(101671)), Value((-8.0)), 1) && less(get(K_69399, NM(357), SITE(101672)), Value(0.4), 0))) {
{
Value q2_69408 = ({ const Value t150165[] = {K_69399, Value(7.0), Value(0.5), ({ const Value t150166 = T5_69401; ({ const Value t150167[] = {Value(3.0)}; invoke(t150166, NM(157), SITE(101673), t150167, uint32_t(1)); }); })}; call(G.toFro_466, undefined, t150165, uint32_t(4)); }); Value a2_69409 = add(get(q2_69408, NM(7), SITE(101674)), Value(3.0));
(void)({ const Value t150168 = P15_69402; ({ const Value t150169[] = {listed({listed({Value((num(a2_69409) - 0.5)), Value(0.9)}), listed({Value((num(a2_69409) - 0.2)), Value(1.15)}), listed({add(a2_69409, Value(0.4)), Value(1.12)}), listed({add(a2_69409, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t150168, NM(274), SITE(101675), t150169, uint32_t(3)); }); });
(void)({ const Value t150170 = P15_69402; ({ const Value t150171[] = {listed({listed({listed({Value((num(a2_69409) - (0.5 * num(get(q2_69408, NM(144), SITE(101676)))))), Value(0.9)}), listed({Value((num(a2_69409) - (4.0 * num(get(q2_69408, NM(144), SITE(101677)))))), Value(0.8)})})}), ({ const Value t150172 = K_69399; ({ const Value t150173[] = {({ const Value t150174 = K_69399; ({ const Value t150175[] = {get(get(K_69399, NM(191), SITE(101678)), NM(79), SITE(101679)), G.WHITE2_458, Value((0.5 * num(get(get(K_69399, NM(191), SITE(101680)), NM(292), SITE(101681)))))}; invoke(t150174, NM(263), SITE(101682), t150175, uint32_t(3)); }); }), Value(0.4)}; invoke(t150172, NM(262), SITE(101683), t150173, uint32_t(2)); }); }), Value(1.0)}; invoke(t150170, NM(275), SITE(101684), t150171, uint32_t(3)); }); });
}
}
return undefined;
}
// fireview 69959
Value w11178(const Call& c) { Globals& G = *now_; (void)c;     Value K_69410 = c[0]; Value i_69411 = c[1]; Value T5_69412 = c[2]; 
Value P15_69413 = ({ const Value t150176[] = {K_69410, T5_69412, made(SHAPE(850), {({ const Value t150177 = K_69410; ({ const Value t150178[] = {Value(0.75), get(T5_69412, NM(264), SITE(101685))}; invoke(t150177, NM(34), SITE(101686), t150178, uint32_t(2)); }); })})}; call(G.kit3_2296, undefined, t150176, uint32_t(3)); });
(void)({ const Value t150179 = P15_69413; ({ const Value t150180[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t150181 = K_69410; ({ const Value t150182[] = {({ const Value t150183 = K_69410; ({ const Value t150184[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_69410, NM(308), SITE(101687)))))}; invoke(t150183, NM(263), SITE(101688), t150184, uint32_t(3)); }); }), Value(0.8)}; invoke(t150181, NM(309), SITE(101689), t150182, uint32_t(2)); }); }), Value(false)}; invoke(t150179, NM(274), SITE(101690), t150180, uint32_t(3)); }); });
{ double e_69414 = 0.0;
for (; (e_69414 < 12.0); (e_69414 = (e_69414 + 1.0))) {
{
double a2_69415 = ((-52.0) + (e_69414 * 9.4)); double b_69416 = (6.0 - (std::fabs(a2_69415) * 0.26));
if ((std::fabs(a2_69415) > 11.0)) {
(void)({ const Value t150186 = P15_69413; ({ const Value t150187[] = {Value(a2_69415), Value((b_69416 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t150188[] = {get(i_69411, NM(136), SITE(101691)), Value(e_69414)}; call(G.hash_259, undefined, t150188, uint32_t(2)); }))))), TX(119), Value(e_69414)}; invoke(t150186, NM(290), SITE(101692), t150187, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t150189 = P15_69413; ({ const Value t150190[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t150189, NM(285), SITE(101693), t150190, uint32_t(5)); }); });
(void)({ const Value t150191 = P15_69413; ({ const Value t150192[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t150191, NM(112), SITE(101694), t150192, uint32_t(5)); }); });
(void)({ const Value t150193 = P15_69413; ({ const Value t150194[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t150193, NM(112), SITE(101695), t150194, uint32_t(5)); }); });
(void)({ const Value t150195 = P15_69413; ({ const Value t150196[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_69411, NM(136), SITE(101696)), made(SHAPE(454), {Value(1.0)})}; invoke(t150195, NM(283), SITE(101697), t150196, uint32_t(10)); }); });
(void)({ const Value t150197 = P15_69413; ({ const Value t150198[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t150199 = P15_69413; ({ const Value t150200[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t150199, NM(278), SITE(101698), t150200, uint32_t(1)); }); })}; invoke(t150197, NM(274), SITE(101699), t150198, uint32_t(2)); }); });
(void)({ const Value t150201 = P15_69413; ({ const Value t150202[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_69413, NM(268), SITE(101700)), Value(0.9)}; invoke(t150201, NM(275), SITE(101701), t150202, uint32_t(3)); }); });
return undefined;
}
// W9 70274
double f11205(double u_69599) { 
return (110.0 + (420.0 * Jpow(u_69599, 0.7)));
}
// fossilhall 70388
Value w11216(const Call& c) { Globals& G = *now_; (void)c;     Value K_69673 = c[0]; Value i_69674 = c[1]; Value T5_69675 = c[2]; 
Value P15_69676 = ({ const Value t150921[] = {K_69673, T5_69675}; call(G.kit3_2296, undefined, t150921, uint32_t(2)); }); Value q2_69677 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t150922 = P15_69676; ({ const Value t150923[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_69677}; invoke(t150922, NM(112), SITE(102099), t150923, uint32_t(5)); }); });
(void)({ const Value t150924 = P15_69676; ({ const Value t150925[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t150924, NM(112), SITE(102100), t150925, uint32_t(5)); }); });
(void)({ const Value t150926 = P15_69676; ({ const Value t150927[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t150928 = K_69673; ({ const Value t150929[] = {({ const Value t150930 = K_69673; ({ const Value t150931[] = {({ const Value t150932 = get(K_69673, NM(191), SITE(102101)); ({ const Value t150933[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t150932, NM(296), SITE(102102), t150933, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t150934 = get(K_69673, NM(191), SITE(102103)); ({ const Value t150935[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t150934, NM(131), SITE(102104), t150935, uint32_t(4)); }); }))))}; invoke(t150930, NM(263), SITE(102105), t150931, uint32_t(3)); }); })}; invoke(t150928, NM(262), SITE(102106), t150929, uint32_t(1)); }); })}; invoke(t150926, NM(274), SITE(102107), t150927, uint32_t(2)); }); });
(void)({ const Value t150936 = P15_69676; ({ const Value t150937[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t150936, NM(112), SITE(102108), t150937, uint32_t(5)); }); });
Value b_69678 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t150938 = P15_69676; ({ const Value t150939[] = {({ Arr* t150940 = array(4); t150940->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t150940->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t150940->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t150940, ({ const Value t150941 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t150942[] = {Value(function(w11217, "", 1, {}, 2))}; invoke(t150941, NM(16), SITE(102109), t150942, uint32_t(1)); }); })); Value{t150940}; }), b_69678, Value(Jmax(1.4, (0.3 * num(get(P15_69676, NM(264), SITE(102110))))))}; invoke(t150938, NM(275), SITE(102111), t150939, uint32_t(3)); }); });
(void)({ const Value t150943 = P15_69676; ({ const Value t150944[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_69678, Value(false)}; invoke(t150943, NM(274), SITE(102112), t150944, uint32_t(3)); }); });
(void)({ const Value t150945 = P15_69676; ({ const Value t150946[] = {({ const Value t150947 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t150948[] = {Value(function(w11218, "", 1, {}, 2))}; invoke(t150947, NM(16), SITE(102113), t150948, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t150945, NM(275), SITE(102114), t150946, uint32_t(3)); }); });
(void)({ const Value t150949 = P15_69676; ({ const Value t150950[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_69674, NM(136), SITE(102115))}; invoke(t150949, NM(283), SITE(102116), t150950, uint32_t(9)); }); });
(void)({ const Value t150951 = P15_69676; ({ const Value t150952[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t150951, NM(112), SITE(102117), t150952, uint32_t(5)); }); });
(void)({ const Value t150953 = P15_69676; ({ const Value t150954[] = {TX(7931), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t150953, NM(39), SITE(102118), t150954, uint32_t(5)); }); });
(void)({ const Value t150955 = P15_69676; ({ const Value t150956[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t150955, NM(275), SITE(102119), t150956, uint32_t(3)); }); });
(void)({ const Value t150957 = P15_69676; ({ const Value t150958[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t150957, NM(274), SITE(102120), t150958, uint32_t(2)); }); });
(void)({ const Value t150959 = K_69673; ({ const Value t150960[] = {made(SHAPE(461), {TX(7917), Value((num(get(i_69674, NM(78), SITE(102121))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7918), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69674, NM(138), SITE(102122))) - 1.0)), Value(function(w11219, "", 1, {K_69673, i_69674}, 2))}; invoke(t150959, NM(1510), SITE(102123), t150960, uint32_t(3)); }); });
(void)({ const Value t150961[] = {K_69673, i_69674, Value((num(get(i_69674, NM(138), SITE(102124))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1709), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1709), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1709), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1654), {Value((-1.0)), Value(2.0), TX(394)})})})}; call(G.people3_2302, undefined, t150961, uint32_t(4)); });
return undefined;
}
// rockOf 70688
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value P15_69900 = c[0]; Value a2_69901 = c[1]; Value b_69902 = c[2]; Value w_69903 = c[3]; Value h4_69904 = c[4]; Value s2_69905 = c[5]; Value t151485 = c[6]; if (t151485.undef()) t151485 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_69906 = t151485; 
Value l_69907 = Value(array());
{ double e_69908 = 0.0;
for (; (e_69908 < 26.0); (e_69908 = (e_69908 + 1.0))) {
{
double t_69909 = ({ double t151487 = (e_69908 / 26.0); (t151487 * G.TAU7_457); }); double u_69910 = std::cos(t_69909); double v_69911 = std::sin(t_69909); double k_69912 = (({ double t151489 = ({ double t151488 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_69909)), s2_69905))))); (t151488 + (0.04 * std::sin(((3.0 * t_69909) + (num(s2_69905) * 1.7))))); }); (t151489 + (0.02 * std::sin(((5.0 * t_69909) + (num(s2_69905) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_69910), 1.4) + Jpow(std::fabs(v_69911), 1.4)), 0.55));
(void)({ const Value t151490 = l_69907; ({ const Value t151491[] = {listed({add(a2_69901, Value((((u_69910 * num(w_69903)) / 2.0) * k_69912))), Value(({ Value t151493 = add(b_69902, Value((num(h4_69904) * 0.08))); Jmax(num(t151493), num(({ Value t151492 = add(b_69902, Value((num(h4_69904) / 2.0))); add(t151492, Value((((v_69911 * num(h4_69904)) / 2.0) * k_69912))); }))); }))})}; invoke(t151490, NM(2), SITE(102487), t151491, uint32_t(1)); }); });
}
} }
(void)({ const Value t151494 = P15_69900; ({ const Value t151495[] = {l_69907, q2_69906}; invoke(t151494, NM(274), SITE(102488), t151495, uint32_t(2)); }); });
(void)({ const Value t151496 = get(P15_69900, NM(159), SITE(102489)); invoke(t151496, NM(35), SITE(102490), nullptr, uint32_t(0)); });
(void)({ const Value t151497 = P15_69900; ({ const Value t151498[] = {l_69907}; invoke(t151497, NM(273), SITE(102491), t151498, uint32_t(1)); }); });
(void)({ const Value t151499 = get(P15_69900, NM(159), SITE(102492)); invoke(t151499, NM(316), SITE(102493), nullptr, uint32_t(0)); });
(void)({ const Value t151500 = P15_69900; ({ const Value t151501[] = {listed({listed({add(a2_69901, Value((num(w_69903) * 0.06))), add(b_69902, Value((num(h4_69904) * 1.02)))}), listed({add(a2_69901, Value((num(w_69903) * 0.6))), add(b_69902, Value((num(h4_69904) * 1.02)))}), listed({add(a2_69901, Value((num(w_69903) * 0.6))), b_69902}), listed({add(a2_69901, Value((num(w_69903) * 0.1))), b_69902}), listed({add(a2_69901, Value((num(w_69903) * 0.26))), add(b_69902, Value((num(h4_69904) * 0.45)))})}), Value(0.16)}; invoke(t151500, NM(279), SITE(102494), t151501, uint32_t(2)); }); });
(void)({ const Value t151502 = get(P15_69900, NM(159), SITE(102495)); invoke(t151502, NM(40), SITE(102496), nullptr, uint32_t(0)); });
return undefined;
}
// function 71022
Value w11298(const Call& c) { (void)c;     Value a2_70113 = c[0]; 
return listed({listed({a2_70113, Value(1.02)}), listed({a2_70113, Value(1.36)})});
}
// skaters 71125
Value w11307(const Call& c) { Globals& G = *now_; (void)c;     Value K_70162 = c[0]; Value q2_70163 = c[1]; Value T5_70164 = c[2]; 
Value P15_70165 = f139(K_70162, T5_70164, undefined);
for (Walk t152107(listed({Value((-1.0)), Value(1.0)})); t152107.next();) { Value d_70167 = t152107.now();
(void)({ const Value t152108 = P15_70165; ({ const Value t152109[] = {({ const Value t152110 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t152111[] = {Value(function(w11308, "", 1, {d_70167}, 2))}; invoke(t152110, NM(16), SITE(102899), t152111, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t152108, NM(274), SITE(102900), t152109, uint32_t(2)); }); });
}
Value g_70166 = ({ const Value t152112[] = {K_70162, Value(2.1), Value(2.4), ({ const Value t152113 = T5_70164; ({ const Value t152114[] = {Value(1.0)}; invoke(t152113, NM(157), SITE(102901), t152114, uint32_t(1)); }); })}; call(G.toFro_466, undefined, t152112, uint32_t(4)); });
(void)({ const Value t152115 = P15_70165; ({ const Value t152116[] = {listed({listed({listed({Value((num(get(g_70166, NM(7), SITE(102902))) - 0.4)), Value(0.14)}), listed({add(get(g_70166, NM(7), SITE(102903)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T5_70164, NM(264), SITE(102904))))))}; invoke(t152115, NM(275), SITE(102905), t152116, uint32_t(3)); }); });
for (Walk t152117(listed({Value((-0.24)), Value(0.24)})); t152117.next();) { Value a2_70170 = t152117.now();
(void)({ const Value t152118 = P15_70165; ({ const Value t152119[] = {add(get(g_70166, NM(7), SITE(102906)), a2_70170), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t152118, NM(261), SITE(102907), t152119, uint32_t(5)); }); });
}
(void)({ const Value t152120[] = {K_70162, get(q2_70163, NM(138), SITE(102908)), ({ const Value t152121 = P15_70165; ({ const Value t152122[] = {get(g_70166, NM(7), SITE(102909))}; invoke(t152121, NM(113), SITE(102910), t152122, uint32_t(1)); }); }), ({ const Value t152123 = P15_70165; ({ const Value t152124[] = {Value(0.15)}; invoke(t152123, NM(270), SITE(102911), t152124, uint32_t(1)); }); }), get(q2_70163, NM(140), SITE(102912)), made(SHAPE(1735), {({ const Value t152125 = get(g_70166, NM(144), SITE(102913)); truthy(t152125) ? t152125 : Value(1.0); }), Value(0.88), Value(4.0), TX(2410), TX(1108)})}; call(G.manAt_2323, undefined, t152120, uint32_t(6)); });
(void)({ const Value t152126[] = {K_70162, q2_70163, Value(5.6), made(SHAPE(1736), {Value((-1.0)), Value(0.85), TX(969)}), Value(1.0)}; call(G.one4_2322, undefined, t152126, uint32_t(5)); });
(void)({ const Value t152127[] = {K_70162, q2_70163, Value((-5.4)), made(SHAPE(1730), {Value(1.0), Value(0.86), TX(717)}), Value(2.0)}; call(G.one4_2322, undefined, t152127, uint32_t(5)); });
return undefined;
}
// leopard 73835
Value w11597(const Call& c) { Globals& G = *now_; (void)c;     Value K_71610 = c[0]; Value q2_71611 = c[1]; Value T5_71612 = c[2]; 
Value P15_71613 = ({ const Value t155227[] = {K_71610, q2_71611, T5_71612}; call(G.straight2_2415, undefined, t155227, uint32_t(3)); }); Value wood4_71614 = ({ const Value t155228 = T5_71612; ({ const Value t155229[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t155228, NM(181), SITE(104658), t155229, uint32_t(1)); }); });
(void)({ const Value t155230 = P15_71613; ({ const Value t155231[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_71614, Value(Jmax(2.4, (0.3 * num(get(P15_71613, NM(264), SITE(104659))))))}; invoke(t155230, NM(275), SITE(104660), t155231, uint32_t(3)); }); });
(void)({ Value t155232 = get(q2_71611, NM(78), SITE(104661)); Value t155233 = add(get(q2_71611, NM(138), SITE(104662)), Value(0.5)); Value t155234 = get(q2_71611, NM(140), SITE(104663)); f2750(K_71610, TX(82), t155232, t155233, Value(6.6), t155234, Value(function(w11598, "", 1, {T5_71612}, 2)), undefined, undefined); });
(void)({ const Value t155235 = K_71610; ({ const Value t155236[] = {TX(8102), Value((num(get(q2_71611, NM(78), SITE(104664))) - 1.2)), get(q2_71611, NM(138), SITE(104665)), made(SHAPE(1790), {Value((-1.0)), ({ const Value t155237 = P15_71613; ({ const Value t155238[] = {Value(2.45)}; invoke(t155237, NM(270), SITE(104666), t155238, uint32_t(1)); }); }), Value((num(get(K_71610, NM(153), SITE(104667))) * 0.7))})}; invoke(t155235, NM(986), SITE(104668), t155236, uint32_t(4)); }); });
return undefined;
}
// seller 75723
Value w11785(const Call& c) { (void)c;     Value S37_72613 = c[0]; Value t158330 = c[1]; if (t158330.undef()) t158330 = Value(0.0); Value x_72614 = t158330; Value t158331 = c[2]; if (t158331.undef()) t158331 = Value(0.0); Value e_72615 = t158331; 
return ({ const Value t158332 = S37_72613; ({ const Value t158333[] = {Value(function(w11786, "", 0, {S37_72613, x_72614, e_72615}, 2))}; invoke(t158332, NM(1077), SITE(106718), t158333, uint32_t(1)); }); });
}
// function 76071
Value w11840(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72780 = c.fn->held_()[0]; const Value r_72783 = c.fn->held_()[1]; const Value P15_72781 = c.fn->held_()[2]; const Value mat5_72782 = c.fn->held_()[3];   
(void)f2815(S37_72780, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2465, 5.0, MISSING);
if (less(({ const Value t158902[] = {Value(3.0)}; call(r_72783, undefined, t158902, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_72784 = 0.0;
for (; (e_72784 < 4.0); (e_72784 = (e_72784 + 1.0))) {
{
(void)({ const Value t158904 = P15_72781; ({ const Value t158905[] = {listed({listed({Value((0.02 + (e_72784 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_72784 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_72784 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_72784 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_72784 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_72784 * 0.4))), Value(0.67)})}), ({ const Value t158906[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_72782, undefined, t158906, uint32_t(1)); })}; invoke(t158904, NM(274), SITE(107044), t158905, uint32_t(2)); }); });
(void)({ const Value t158907[] = {S37_72780, Value((0.12 + (e_72784 * 0.4))), Value(1.02)}; call(G.tuft2_2472, undefined, t158907, uint32_t(3)); });
}
} }
} else {
(void)f2815(S37_72780, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_72785 = 0.0;
for (; (e_72785 < 4.0); (e_72785 = (e_72785 + 1.0))) {
(void)({ const Value t158909 = P15_72781; ({ const Value t158910[] = {listed({listed({Value(((-1.5) + (e_72785 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_72785 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_72785 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_72785 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_72785 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_72785 * 0.84))), Value(0.02)})}), ({ const Value t158911[] = {({ Value t158912 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t158912, double(i32(e_72785) & i32(1.0))); })}; call(mat5_72782, undefined, t158911, uint32_t(1)); })}; invoke(t158909, NM(274), SITE(107045), t158910, uint32_t(2)); }); });
} }
return undefined;
}
// farmer 77247
Value w11931(const Call& c) { Globals& G = *now_; (void)c;     Value K_73167 = c[0]; Value X_73168 = c[1]; Value z_73169 = c[2]; Value seed2_73170 = c[3]; Value t159653 = c[4]; if (t159653.undef()) t159653 = Value(object()); Value o_73171 = t159653; 
Value f3_73172 = ({ Value t159655 = G.FIELD_355; element(t159655, ({ const Value t159654[] = {get(K_73167, NM(149), SITE(107430)), get(K_73167, NM(78), SITE(107431))}; call(G.peopleAt_337, undefined, t159654, uint32_t(2)); })); });
(void)({ const Value t159656 = K_73167; ({ const Value t159657[] = {X_73168, z_73169, ({ Obj* t159658 = object(3); copyInto(t159658, ({ const Value t159659 = K_73167; ({ const Value t159660[] = {seed2_73170}; invoke(t159659, NM(378), SITE(107432), t159660, uint32_t(1)); }); })); copyInto(t159658, ({ const Value t159662 = f3_73172; !truthy(t159662) ? t159662 : made(SHAPE(1829), {f3_73172, (equal(f3_73172, Value(2.0)) ? TX(844) : ({ Value t159661 = listed({TX(8180), TX(6964), TX(807), TX(8181)}); element(t159661, double(i32(num(seed2_73170)) & i32(3.0))); }))}); })); copyInto(t159658, o_73171); Value{t159658}; })}; invoke(t159656, NM(156), SITE(107433), t159657, uint32_t(3)); }); });
const Value t159664 = listOf(({ const Value t159663[] = {K_73167, X_73168, z_73169}; call(G.foot4_2539, undefined, t159663, uint32_t(3)); })); Value x_73173 = element(t159664, 0.0); Value y_73174 = element(t159664, 1.0); Value m3_73175 = element(t159664, 2.0); Value k_73176 = ({ const Value t159665 = get(o_73171, NM(163), SITE(107434)); truthy(t159665) ? t159665 : Value(1.0); }); bool w_73177 = equal(get(o_73171, NM(143), SITE(107435)), TX(719)); bool s2_73178 = equal(get(o_73171, NM(143), SITE(107436)), TX(969));
(void)({ const Value t159666[] = {K_73167, add(x_73173, Value((((num(({ const Value t159667 = get(o_73171, NM(144), SITE(107437)); truthy(t159667) ? t159667 : Value(1.0); })) * (w_73177 ? 0.17 : 0.02)) * num(m3_73175)) * num(k_73176)))), y_73174, Value((num(m3_73175) * num(k_73176))), Value((s2_73178 ? 1.32 : 1.74)), Value(0.27), z_73169}; call(G.cone4_2537, undefined, t159666, uint32_t(7)); });
return undefined;
}
// function 77917
Value w11977(const Call& c) { (void)c;   const double a2_73651 = num(c.fn->held_()[0]); const double w_73654 = num(c.fn->held_()[1]); const double h4_73653 = num(c.fn->held_()[2]); const Value n3_73660 = c.fn->held_()[3];  Value __73661 = c[0]; Value e_73662 = c[1]; 
return listed({listed({Value((a2_73651 + (w_73654 * 0.08))), Value(((h4_73653 * num(add(e_73662, Value(1.0)))) / num(n3_73660)))}), listed({Value((a2_73651 + (w_73654 * 0.92))), Value(((h4_73653 * num(add(e_73662, Value(1.0)))) / num(n3_73660)))})});
}
// function 78744
Value w12030(const Call& c) { Globals& G = *now_; (void)c;     Value K_74148 = c[0]; Value i_74149 = c[1]; Value T5_74150 = c[2]; 
Value P15_74151 = ({ const Value t162547[] = {K_74148, get(T5_74150, NM(113), SITE(109409)), add(({ const Value t162548 = K_74148; ({ const Value t162549[] = {({ const Value t162550 = get(K_74148, NM(149), SITE(109410)); ({ const Value t162551[] = {get(i_74149, NM(78), SITE(109411))}; invoke(t162550, NM(42), SITE(109412), t162551, uint32_t(1)); }); }), get(i_74149, NM(138), SITE(109413))}; invoke(t162548, NM(323), SITE(109414), t162549, uint32_t(2)); }); }), Value(1.0)), get(T5_74150, NM(264), SITE(109415)), get(T5_74150, NM(49), SITE(109416))}; call(G.pen5_2492, undefined, t162547, uint32_t(5)); }); Value br_74152 = ({ const Value t162552 = T5_74150; ({ const Value t162553[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t162552, NM(269), SITE(109417), t162553, uint32_t(1)); }); }); Value pale2_74153 = ({ const Value t162554 = T5_74150; ({ const Value t162555[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t162554, NM(269), SITE(109418), t162555, uint32_t(1)); }); }); Value dk_74154 = ({ const Value t162556 = K_74148; ({ const Value t162557[] = {G.BLACK11_2484, Value(0.55)}; invoke(t162556, NM(262), SITE(109419), t162557, uint32_t(2)); }); }); Value rows4_74155 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t162558 = 0.9; set(get(K_74148, NM(159), SITE(109420)), NM(182), Value(t162558), SITE(109421)); t162558; });
(void)({ const Value t162559 = P15_74151; ({ const Value t162560[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t162561 = T5_74150; ({ const Value t162562[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t162561, NM(269), SITE(109422), t162562, uint32_t(1)); }); })}; invoke(t162559, NM(274), SITE(109423), t162560, uint32_t(2)); }); });
(void)({ const Value t162563 = P15_74151; ({ const Value t162564[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t162565 = T5_74150; ({ const Value t162566[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t162565, NM(269), SITE(109424), t162566, uint32_t(1)); }); })}; invoke(t162563, NM(112), SITE(109425), t162564, uint32_t(5)); }); });
for (Walk t162567(listed({Value((-16.0)), Value((-12.6))})); t162567.next();) { Value a2_74156 = t162567.now();
(void)({ const Value t162568 = P15_74151; ({ const Value t162569[] = {a2_74156, Value(1.4), Value(1.5), Value(0.45), dk_74154, Value(false)}; invoke(t162568, NM(112), SITE(109426), t162569, uint32_t(6)); }); });
}
(void)({ const Value t162570 = P15_74151; ({ const Value t162571[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_74152}; invoke(t162570, NM(112), SITE(109427), t162571, uint32_t(5)); }); });
(void)({ const Value t162572 = P15_74151; ({ const Value t162573[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_74152}; invoke(t162572, NM(274), SITE(109428), t162573, uint32_t(2)); }); });
(void)({ const Value t162574 = P15_74151; ({ const Value t162575[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_74154}; invoke(t162574, NM(512), SITE(109429), t162575, uint32_t(2)); }); });
(void)({ const Value t162576 = P15_74151; ({ const Value t162577[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_74153, Value(Jmax(1.2, (0.22 * num(get(T5_74150, NM(264), SITE(109430))))))}; invoke(t162576, NM(275), SITE(109431), t162577, uint32_t(3)); }); });
(void)({ const Value t162578 = P15_74151; ({ const Value t162579[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_74153}; invoke(t162578, NM(112), SITE(109432), t162579, uint32_t(5)); }); });
(void)({ const Value t162580 = P15_74151; ({ const Value t162581[] = {({ const Value t162584 = ({ const Value t162582 = rows4_74155; ({ const Value t162583[] = {Value(function(w12031, "", 1, {}, 2))}; invoke(t162582, NM(16), SITE(109433), t162583, uint32_t(1)); }); }); ({ const Value t162585[] = {({ const Value t162586 = rows4_74155; ({ const Value t162587[] = {Value(function(w12032, "", 1, {}, 2))}; invoke(t162586, NM(16), SITE(109434), t162587, uint32_t(1)); }); })}; invoke(t162584, NM(412), SITE(109435), t162585, uint32_t(1)); }); }), ({ const Value t162588 = K_74148; ({ const Value t162589[] = {G.BLACK11_2484, Value(0.16)}; invoke(t162588, NM(262), SITE(109436), t162589, uint32_t(2)); }); }), Value(0.6)}; invoke(t162580, NM(275), SITE(109437), t162581, uint32_t(3)); }); });
(void)({ const Value t162590 = P15_74151; ({ const Value t162591[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t162592 = T5_74150; ({ const Value t162593[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t162592, NM(269), SITE(109438), t162593, uint32_t(1)); }); })}; invoke(t162590, NM(112), SITE(109439), t162591, uint32_t(5)); }); });
(void)({ const Value t162594 = P15_74151; ({ const Value t162595[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_74154, Value(false)}; invoke(t162594, NM(112), SITE(109440), t162595, uint32_t(6)); }); });
(void)({ const Value t162596 = P15_74151; ({ const Value t162597[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_74154, Value(false)}; invoke(t162596, NM(112), SITE(109441), t162597, uint32_t(6)); }); });
for (Walk t162598(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t162598.next();) { const Value t162599 = listOf(t162598.now()); Value a2_74159 = element(t162599, 0.0); Value b_74160 = element(t162599, 1.0); Value w_74161 = element(t162599, 2.0);
(void)({ const Value t162600 = P15_74151; ({ const Value t162601[] = {({ const Value t162602[] = {Value(double(i32((num(a2_74159) * 10.0)) | i32(0.0))), a2_74159, b_74160, w_74161, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2506, undefined, t162602, uint32_t(7)); }), ({ const Value t162603 = T5_74150; ({ const Value t162604[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t162603, NM(269), SITE(109442), t162604, uint32_t(1)); }); }), Value(false)}; invoke(t162600, NM(274), SITE(109443), t162601, uint32_t(3)); }); });
}
{ double e_74162 = 0.0;
for (; (e_74162 < 3.0); (e_74162 = (e_74162 + 1.0))) {
(void)({ const Value t162606[] = {K_74148, ({ Value t162607 = add(get(i_74149, NM(78), SITE(109444)), Value(14.0)); add(t162607, Value((e_74162 * 2.1))); }), Value(50.6), Value(({ double t162608 = e_74162; (t162608 + double(i32(num(get(i_74149, NM(136), SITE(109445)))) & i32(3.0))); }))}; call(G.scoot_2555, undefined, t162606, uint32_t(4)); });
} }
(void)({ const Value t162609 = K_74148; ({ const Value t162610[] = {Value((num(get(i_74149, NM(78), SITE(109446))) - 7.6)), Value(50.8), ({ Obj* t162611 = object(3); copyInto(t162611, ({ const Value t162612 = K_74148; ({ const Value t162613[] = {get(i_74149, NM(136), SITE(109447))}; invoke(t162612, NM(378), SITE(109448), t162613, uint32_t(1)); }); })); t162611->put(NM(58), TX(718)); t162611->put(NM(144), Value(1.0)); Value{t162611}; })}; invoke(t162609, NM(156), SITE(109449), t162610, uint32_t(3)); }); });
return undefined;
}
// room 78807
Value w12035(const Call& c) { (void)c;      
return made(SHAPE(1841), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(736)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// flats 80770
Value w12178(const Call& c) { Globals& G = *now_; (void)c;     Value X_75197 = c[0]; Value z_75198 = c[1]; Value base10_75199 = c[2]; Value k_75200 = c[3]; Value sd_75201 = c[4]; 
Value n3_75202 = ({ const Value t165474[] = {sd_75201, k_75200, X_75197, z_75198}; call(G.roll_2613, undefined, t165474, uint32_t(4)); }); double off3_75203 = Jmax(0.0, (num(z_75198) - 45.0));
return ({ Value t165479 = add(base10_75199, Value(((num(({ const Value t165475[] = {Value(off3_75203), Value(10.0), Value(200.0)}; call(G.ease_258, undefined, t165475, uint32_t(3)); })) * 1.1) * num(n3_75202)))); add(t165479, Value((less(z_75198, Value(5000.0), 1) ? ({ double t165478 = (less(z_75198, Value(20000.0), 1) ? 190.0 : 80.0); (t165478 * num(({ const Value t165476[] = {({ const Value t165477[] = {sd_75201, add(k_75200, Value(160.0)), Value((num(X_75197) / 16000.0))}; call(G.noise_260, undefined, t165477, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_258, undefined, t165476, uint32_t(3)); }))); }) : 0.0))); });
}
// q2 81489
Value f12214(double k_75457, Value i_75439, Box* y_75446, Box* e_75447) { Globals& G = *now_; 
return ({ const Value t166219[] = {get(i_75439, NM(136), SITE(111550)), Value(((num(y_75446->v) * 20.0) + k_75457)), e_75447->v}; call(G.hash_259, undefined, t166219, uint32_t(3)); });
}
// function 81694
Value w12233(const Call& c) { (void)c;   const Value K_75598 = c.fn->held_()[0]; const Value i_75599 = c.fn->held_()[1];   
(void)({ const Value t166712 = K_75598; ({ const Value t166713[] = {Value((num(get(i_75599, NM(78), SITE(111831))) - 3.0)), Value((num(get(i_75599, NM(138), SITE(111832))) - 1.2)), ({ Obj* t166714 = object(3); copyInto(t166714, ({ const Value t166715 = K_75598; ({ const Value t166716[] = {get(i_75599, NM(136), SITE(111833))}; invoke(t166715, NM(378), SITE(111834), t166716, uint32_t(1)); }); })); t166714->put(NM(143), TX(719)); t166714->put(NM(144), Value(1.0)); Value{t166714}; })}; invoke(t166712, NM(156), SITE(111835), t166713, uint32_t(3)); }); });
(void)({ const Value t166717 = K_75598; ({ const Value t166718[] = {add(get(i_75599, NM(78), SITE(111836)), Value(4.6)), Value((num(get(i_75599, NM(138), SITE(111837))) - 1.2)), ({ Obj* t166719 = object(3); copyInto(t166719, ({ const Value t166720 = K_75598; ({ const Value t166721[] = {add(get(i_75599, NM(136), SITE(111838)), Value(1.0))}; invoke(t166720, NM(378), SITE(111839), t166721, uint32_t(1)); }); })); t166719->put(NM(143), TX(719)); t166719->put(NM(144), Value((-1.0))); Value{t166719}; })}; invoke(t166717, NM(156), SITE(111840), t166718, uint32_t(3)); }); });
(void)({ const Value t166722 = K_75598; ({ const Value t166723[] = {add(get(i_75599, NM(78), SITE(111841)), Value(13.6)), Value((num(get(i_75599, NM(138), SITE(111842))) - 1.0)), ({ Obj* t166724 = object(4); copyInto(t166724, ({ const Value t166725 = K_75598; ({ const Value t166726[] = {add(get(i_75599, NM(136), SITE(111843)), Value(2.0))}; invoke(t166725, NM(378), SITE(111844), t166726, uint32_t(1)); }); })); t166724->put(NM(143), TX(969)); t166724->put(NM(581), TX(2064)); t166724->put(NM(144), Value((-1.0))); Value{t166724}; })}; invoke(t166722, NM(156), SITE(111845), t166723, uint32_t(3)); }); });
return undefined;
}
// function 82132
Value w12280(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75914 = c.fn->held_()[0]; const Value q2_75915 = c.fn->held_()[1]; const double dir_75917 = num(c.fn->held_()[2]); const Value u_75918 = c.fn->held_()[3]; const Value T5_75916 = c.fn->held_()[4]; const Value f3_75920 = c.fn->held_()[5];   
(void)({ Value t167654 = ({ Value t167653 = get(q2_75915, NM(78), SITE(112453)); add(t167653, Value((dir_75917 * num(add(u_75918, Value(2.2)))))); }); Value t167655 = get(q2_75915, NM(138), SITE(112454)); Value t167656 = get(q2_75915, NM(140), SITE(112455)); f3027(K_75914, t167654, t167655, t167656, Value(dir_75917), Value((num(u_75918) * 4.0))); });
{ double j_75921 = 0.0;
for (; (j_75921 < 2.0); (j_75921 = (j_75921 + 1.0))) {
{
Value X_75922 = ({ Value t167658 = get(q2_75915, NM(78), SITE(112456)); add(t167658, Value((dir_75917 * (num(u_75918) - (j_75921 * 2.8))))); }); const Value t167660 = listOf(({ const Value t167659[] = {K_75914, X_75922, get(q2_75915, NM(138), SITE(112457))}; call(G.foot4_2539, undefined, t167659, uint32_t(3)); })); Value x_75923 = element(t167660, 0.0); Value y_75924 = element(t167660, 1.0); Value m3_75925 = element(t167660, 2.0); Value P15_75926 = ({ const Value t167661[] = {K_75914, x_75923, y_75924, m3_75925, get(T5_75916, NM(268), SITE(112458)), Value(dir_75917)}; call(G.pen5_2492, undefined, t167661, uint32_t(6)); });
(void)({ const Value t167662 = K_75914; ({ const Value t167663[] = {TX(8115), X_75922, get(q2_75915, NM(138), SITE(112459)), made(SHAPE(1861), {Value(dir_75917), Value(({ double t167664 = (num(u_75918) * 1.8); (t167664 + j_75921); })), ({ Value t167665 = get(K_75914, NM(153), SITE(112460)); add(t167665, Value(j_75921)); }), (truthy(j_75921) ? TX(8255) : TX(8254)), Value(1.14)})}; invoke(t167662, NM(986), SITE(112461), t167663, uint32_t(4)); }); });
(void)({ const Value t167666 = P15_75926; ({ const Value t167667[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t167668[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_75920, undefined, t167668, uint32_t(1)); })}; invoke(t167666, NM(512), SITE(112462), t167667, uint32_t(2)); }); });
(void)({ const Value t167669 = P15_75926; ({ const Value t167670[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T5_75916, NM(268), SITE(112463)), Value(0.7)}; invoke(t167669, NM(275), SITE(112464), t167670, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 84036
Value w12449(const Call& c) { (void)c;   const Value k_76457 = c.fn->held_()[0];  Value q2_76458 = c[0]; 
return Value(!truthy(({ const Value t168744 = k_76457; ({ const Value t168745[] = {element(q2_76458, 0.0)}; invoke(t168744, NM(305), SITE(112985), t168745, uint32_t(1)); }); })));
}
// liveoak 84927
Value w12491(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76580 = c[0]; 
Value m3_76581 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_76583 = 0.0;
for (; (i_76583 < 7.0); (i_76583 = (i_76583 + 1.0))) {
{
double u_76584 = (((i_76583 / 6.0) * 2.0) - 1.0);
(void)({ const Value t168908 = m3_76581; ({ const Value t168909[] = {({ const Value t168910[] = {Value(({ double t168911 = (num(s2_76580) * 13.0); (t168911 + i_76583); })), Value((u_76584 * 0.56)), Value(((0.6 - ((0.1 * u_76584) * u_76584)) + (0.06 * num(({ const Value t168912[] = {s2_76580, Value(i_76583)}; call(G.hash_259, undefined, t168912, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2506, undefined, t168910, uint32_t(7)); })}; invoke(t168908, NM(2), SITE(113123), t168909, uint32_t(1)); }); });
}
} }
(void)({ const Value t168913 = m3_76581; ({ const Value t168914[] = {({ const Value t168915[] = {s2_76580, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2506, undefined, t168915, uint32_t(7)); })}; invoke(t168913, NM(2), SITE(113124), t168914, uint32_t(1)); }); });
{ double i_76585 = 0.0;
for (; (i_76585 < 13.0); (i_76585 = (i_76585 + 1.0))) {
{
double x_76586 = ({ double t168918 = ((((i_76585 / 12.0) * 2.0) - 1.0) * 0.62); (t168918 + (0.04 * (num(({ const Value t168917[] = {s2_76580, Value(i_76585), Value(8.0)}; call(G.hash_259, undefined, t168917, uint32_t(3)); })) - 0.5))); }); double y_76587 = (0.5 - (0.06 * num(({ const Value t168919[] = {s2_76580, Value(i_76585), Value(6.0)}; call(G.hash_259, undefined, t168919, uint32_t(3)); })))); double L3_76588 = (0.1 + (0.16 * num(({ const Value t168920[] = {s2_76580, Value(i_76585), Value(5.0)}; call(G.hash_259, undefined, t168920, uint32_t(3)); }))));
(void)({ const Value t168921 = m3_76581; ({ const Value t168922[] = {listed({listed({Value((x_76586 - 0.014)), Value(y_76587)}), listed({Value((x_76586 - 0.01)), Value((y_76587 - (L3_76588 * 0.6)))}), listed({Value(x_76586), Value((y_76587 - L3_76588))}), listed({Value((x_76586 + 0.012)), Value((y_76587 - (L3_76588 * 0.5)))}), listed({Value((x_76586 + 0.014)), Value(y_76587)})})}; invoke(t168921, NM(2), SITE(113125), t168922, uint32_t(1)); }); });
}
} }
Value g_76582 = ({ const Value t168923[] = {m3_76581}; call(G.many3_2502, undefined, t168923, uint32_t(1)); });
(void)({ const Value t168924 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_76582, NM(229), t168924, SITE(113126)); t168924; });
(void)({ const double t168925 = 24.0; set(g_76582, NM(1456), Value(t168925), SITE(113127)); t168925; });
(void)({ const Value t168926 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_76582, NM(362), t168926, SITE(113128)); t168926; });
return g_76582;
}
// baldcypress 85020
Value w12504(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169021[] = {Value(5.0), ({ const Value t169022[] = {G.baldcypress_2749}; call(G.mid3_2521, undefined, t169022, uint32_t(1)); })}; call(G.set7_2500, undefined, t169021, uint32_t(2)); });
}
// share4 85066
Value w12514(const Call& c) { (void)c;     Value K_76652 = c[0]; Value X_76653 = c[1]; Value k_76654 = c[2]; 
return ({ const Value t169048 = get(K_76652, NM(149), SITE(113159)); ({ const Value t169049[] = {X_76653, Value(function(w12515, "", 1, {k_76654}, 2))}; invoke(t169048, NM(328), SITE(113160), t169049, uint32_t(2)); }); });
}
// airboats 85851
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K_77015 = c[0]; Value i_77016 = c[1]; Value T5_77017 = c[2]; 
const Value t170154 = T5_77017; needObject(t170154); Value r_77018 = get(t170154, NM(157), SITE(113808)); Value P15_77019 = ({ const Value t170155[] = {K_77015, i_77016, T5_77017}; call(G.begin_2737, undefined, t170155, uint32_t(3)); }); Value mat5_77020 = ({ const Value t170156[] = {K_77015}; call(G.near6_2489, undefined, t170156, uint32_t(1)); }); Value wood4_77021 = ({ const Value t170157[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_77020, undefined, t170157, uint32_t(1)); });
(void)({ const Value t170158 = P15_77019; ({ const Value t170159[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t170160[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_77020, undefined, t170160, uint32_t(1)); }), Value(false)}; invoke(t170158, NM(512), SITE(113809), t170159, uint32_t(3)); }); });
(void)({ const Value t170161 = P15_77019; ({ const Value t170162[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t170163[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_77020, undefined, t170163, uint32_t(1)); })}; invoke(t170161, NM(112), SITE(113810), t170162, uint32_t(5)); }); });
(void)({ const Value t170164 = P15_77019; ({ const Value t170165[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t170166[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_77020, undefined, t170166, uint32_t(1)); })}; invoke(t170164, NM(274), SITE(113811), t170165, uint32_t(2)); }); });
(void)({ const Value t170167 = P15_77019; ({ const Value t170168[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t170169[] = {K_77015, ({ const Value t170170[] = {Value(1.0)}; call(r_77018, undefined, t170170, uint32_t(1)); })}; call(G.pane3_2491, undefined, t170169, uint32_t(2)); })}; invoke(t170167, NM(112), SITE(113812), t170168, uint32_t(5)); }); });
(void)({ const Value t170171 = P15_77019; ({ const Value t170172[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t170173[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_77020, undefined, t170173, uint32_t(1)); })}; invoke(t170171, NM(112), SITE(113813), t170172, uint32_t(5)); }); });
(void)({ const Value t170174 = P15_77019; ({ const Value t170175[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t170176[] = {K_77015, ({ const Value t170177[] = {Value(2.0)}; call(r_77018, undefined, t170177, uint32_t(1)); })}; call(G.pane3_2491, undefined, t170176, uint32_t(2)); })}; invoke(t170174, NM(112), SITE(113814), t170175, uint32_t(5)); }); });
(void)({ const Value t170178 = P15_77019; ({ const Value t170179[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_77021, Value(Jmax(1.4, (0.3 * num(get(P15_77019, NM(264), SITE(113815))))))}; invoke(t170178, NM(275), SITE(113816), t170179, uint32_t(3)); }); });
(void)({ const Value t170180 = P15_77019; ({ const Value t170181[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t170182[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_77020, undefined, t170182, uint32_t(1)); })}; invoke(t170180, NM(112), SITE(113817), t170181, uint32_t(5)); }); });
(void)({ const Value t170183 = P15_77019; ({ const Value t170184[] = {TX(8425), Value(3.0), Value(5.55), Value(0.96), ({ const Value t170185 = K_77015; ({ const Value t170186[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t170185, NM(262), SITE(113818), t170186, uint32_t(1)); }); })}; invoke(t170183, NM(39), SITE(113819), t170184, uint32_t(5)); }); });
(void)({ const Value t170187 = P15_77019; ({ const Value t170188[] = {({ Value t170189 = listed({TX(8426), TX(8427), TX(8428)}); element(t170189, Jmod(num(get(i_77016, NM(136), SITE(113820))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t170190 = K_77015; ({ const Value t170191[] = {G.WHITE16_2726, Value(0.95)}; invoke(t170190, NM(262), SITE(113821), t170191, uint32_t(2)); }); })}; invoke(t170187, NM(39), SITE(113822), t170188, uint32_t(5)); }); });
(void)({ const Value t170192[] = {K_77015, P15_77019, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2487, NM(72), SITE(113823)), Value(1.2)}; call(G.tube4_2494, undefined, t170192, uint32_t(5)); });
{ double e_77022 = 0.0;
for (; (e_77022 < 2.0); (e_77022 = (e_77022 + 1.0))) {
(void)({ Value t170201 = ({ const Value t170194[] = {K_77015, ({ const Value t170195 = P15_77019; ({ const Value t170196[] = {Value((12.0 + (e_77022 * 9.0)))}; invoke(t170195, NM(113), SITE(113824), t170196, uint32_t(1)); }); }), ({ const Value t170197 = P15_77019; ({ const Value t170198[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t170199 = get(K_77015, NM(153), SITE(113825)); add(t170199, Value(e_77022)); }))))))}; invoke(t170197, NM(270), SITE(113826), t170198, uint32_t(1)); }); }), get(P15_77019, NM(264), SITE(113827)), get(P15_77019, NM(268), SITE(113828))}; call(G.pen5_2492, undefined, t170194, uint32_t(5)); }); f3059(K_77015, t170201, mat5_77020, ({ Value t170200 = get(i_77016, NM(136), SITE(113829)); add(t170200, Value(e_77022)); }), Value(0.0), false); });
} }
(void)({ const Value t170202 = P15_77019; ({ const Value t170203[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_77021}; invoke(t170202, NM(112), SITE(113830), t170203, uint32_t(5)); }); });
(void)({ const Value t170204[] = {K_77015, i_77016, Value((num(get(i_77016, NM(138), SITE(113831))) - 4.0)), listed({listed({Value((-12.0)), TX(1386), ({ Value t170205 = G.COATS4_2742; element(t170205, Jmod(num(get(i_77016, NM(136), SITE(113832))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2139), ({ Value t170206 = G.COATS4_2742; element(t170206, Jmod(double(i32(num(get(i_77016, NM(136), SITE(113833)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2740, undefined, t170204, uint32_t(4)); });
(void)({ const Value t170207[] = {K_77015, P15_77019, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM17_2727}; call(G.lampRow_2548, undefined, t170207, uint32_t(4)); });
return undefined;
}
// whitechapel 85994
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K_77093 = c[0]; Value i_77094 = c[1]; Value T5_77095 = c[2]; 
const Value t170547 = T5_77095; needObject(t170547); Value r_77096 = get(t170547, NM(157), SITE(114045)); Value P15_77097 = ({ const Value t170548[] = {K_77093, i_77094, T5_77095}; call(G.begin_2737, undefined, t170548, uint32_t(3)); }); Value q2_77098 = ({ const Value t170549 = T5_77095; ({ const Value t170550[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t170549, NM(269), SITE(114046), t170550, uint32_t(1)); }); }); Value roof5_77099 = ({ const Value t170551 = T5_77095; ({ const Value t170552[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t170551, NM(269), SITE(114047), t170552, uint32_t(1)); }); });
(void)({ const Value t170553 = P15_77097; ({ const Value t170554[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_77098}; invoke(t170553, NM(112), SITE(114048), t170554, uint32_t(5)); }); });
(void)({ const Value t170555 = P15_77097; ({ const Value t170556[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof5_77099}; invoke(t170555, NM(274), SITE(114049), t170556, uint32_t(2)); }); });
(void)({ const Value t170557 = P15_77097; ({ const Value t170558[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_77098}; invoke(t170557, NM(112), SITE(114050), t170558, uint32_t(5)); }); });
(void)({ const Value t170559 = P15_77097; ({ const Value t170560[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof5_77099}; invoke(t170559, NM(274), SITE(114051), t170560, uint32_t(2)); }); });
(void)({ const Value t170561 = P15_77097; ({ const Value t170562[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_77098}; invoke(t170561, NM(112), SITE(114052), t170562, uint32_t(5)); }); });
(void)({ const Value t170563 = P15_77097; ({ const Value t170564[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof5_77099}; invoke(t170563, NM(274), SITE(114053), t170564, uint32_t(2)); }); });
(void)({ const Value t170565 = P15_77097; ({ const Value t170566[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t170565, NM(275), SITE(114054), t170566, uint32_t(1)); }); });
{ double e_77100 = 0.0;
for (; (e_77100 < 4.0); (e_77100 = (e_77100 + 1.0))) {
(void)({ const Value t170568 = P15_77097; ({ const Value t170569[] = {listed({listed({Value(((-1.6) + (e_77100 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_77100 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_77100 * 3.2))), Value(3.5), Value(((-0.4) + (e_77100 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_77100 * 3.2))), Value(1.2)})}), ({ const Value t170570[] = {K_77093, ({ const Value t170571[] = {Value(e_77100)}; call(r_77096, undefined, t170571, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2491, undefined, t170570, uint32_t(3)); })}; invoke(t170568, NM(512), SITE(114055), t170569, uint32_t(2)); }); });
} }
(void)({ const Value t170572 = P15_77097; ({ const Value t170573[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t170574 = T5_77095; ({ const Value t170575[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t170574, NM(269), SITE(114056), t170575, uint32_t(1)); }); })}; invoke(t170572, NM(112), SITE(114057), t170573, uint32_t(5)); }); });
(void)({ Value t170578 = get(i_77094, NM(136), SITE(114058)); f3055(K_77093, P15_77097, Value(17.0), Value(11.0), t170578, ({ const Value t170576 = T5_77095; ({ const Value t170577[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t170576, NM(269), SITE(114059), t170577, uint32_t(1)); }); }), TX(2133)); });
return undefined;
}
// function 88459
Value w12750(const Call& c) { (void)c;   const Value K_78336 = c.fn->held_()[0]; const Value i_78337 = c.fn->held_()[1];  Value X_78349 = c[0]; 
return ({ const Value t174237 = get(K_78336, NM(79), SITE(116260)); ({ const Value t174238[] = {X_78349, Value((num(get(i_78337, NM(138), SITE(116261))) - 2.0))}; invoke(t174237, NM(54), SITE(116262), t174238, uint32_t(2)); }); });
}
// fair2 89548
Value w12871(const Call& c) { (void)c;     Value K_79100 = c[0]; 
return Value((less(get(get(K_79100, NM(150), SITE(117500)), NM(133), SITE(117501)), Value(0.2), 0) && less(get(get(K_79100, NM(191), SITE(117502)), NM(377), SITE(117503)), Value((-6.0)), 1)));
}
// beach3 89750
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value X_79180 = c[0]; Value z_79181 = c[1]; Value base10_79182 = c[2]; Value k_79183 = c[3]; Value sd_79184 = c[4]; 
Value shore6_79185 = add(({ const Value t176730[] = {sd_79184, X_79180}; call(G.SHORE_2497, undefined, t176730, uint32_t(2)); }), Value(6.0)); Value n3_79186 = ({ const Value t176731[] = {sd_79184, k_79183, X_79180, Value(((num(z_79181) * 0.42) + 230.0)), Value(((num(z_79181) * 0.15) + 70.0)), Value(((num(z_79181) * 0.05) + 22.0))}; call(G.N32_2881, undefined, t176731, uint32_t(6)); });
if (less(z_79181, shore6_79185, 0)) {
return ({ Value t176736 = ({ const Value t176732[] = {Value((num(base10_79182) - 0.6)), ({ const Value t176733[] = {Value(Jmax(2.3, (num(base10_79182) - 3.2))), Value(0.9), ({ const Value t176734[] = {z_79181, Value(58.0), shore6_79185}; call(G.ease_258, undefined, t176734, uint32_t(3)); })}; call(G.mix3_256, undefined, t176733, uint32_t(3)); }), ({ const Value t176735[] = {z_79181, Value(40.0), Value(57.0)}; call(G.ease_258, undefined, t176735, uint32_t(3)); })}; call(G.mix3_256, undefined, t176732, uint32_t(3)); }); add(t176736, Value((0.25 * num(n3_79186)))); });
}
return Value(((less(z_79181, Value(1500.0), 1) && less(({ const Value t176737[] = {sd_79184, k_79183, X_79180, z_79181, Value(0.3)}; call(G.key_2882, undefined, t176737, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_79181))) : (-8.0)));
}
// snow 89794
Value w12900(const Call& c) { (void)c;      
return Value(9000.0);
}
// hallAt 91022
Value w12981(const Call& c) { Globals& G = *now_; (void)c;     Value w_79384 = c[0]; Value s2_79385 = c[1]; 
return ({ const Value t176986 = ({ Value t176981; t176981 = ({ const Value t176984 = ({ const Value t176983 = ({ const Value t176982[] = {w_79384, s2_79385}; call(G.underAt_2923, undefined, t176982, uint32_t(2)); }); if (t176983.none()) goto L176980; get(t176983, NM(77), SITE(117854)); }); ({ const Value t176985[] = {Value(function(w12982, "", 1, {s2_79385}, 2))}; invoke(t176984, NM(380), SITE(117855), t176985, uint32_t(1)); }); }); L176980: t176981; }); truthy(t176986) ? t176986 : null; });
}
// constructor 91098
Value w12996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79443 = c[0]; Value n3_79444 = c[1]; Value px3_79445 = c[2]; 
(void)({ const Value t177064 = c2_79443; set(self, NM(159), t177064, SITE(117908)); t177064; });
(void)({ const Value t177065 = n3_79444; set(self, NM(145), t177065, SITE(117909)); t177065; });
(void)({ const Value t177066 = px3_79445; set(self, NM(1882), t177066, SITE(117910)); t177066; });
(void)({ const Value t177067 = TX(91); set(c2_79443, NM(176), t177067, SITE(117911)); t177067; });
(void)({ const double t177068 = (0.8 * num(px3_79445)); set(c2_79443, NM(182), Value(t177068), SITE(117912)); t177068; });
return self;
}
// r 91439
Value f13035(double q2_79658, Value sd_79651, Box* i_79653) { Globals& G = *now_; 
return ({ const Value t177460[] = {sd_79651, Value((9.0 + q2_79658)), i_79653->v}; call(G.hash_259, undefined, t177460, uint32_t(3)); });
}
// function 92300
Value w13140(const Call& c) { Globals& G = *now_; (void)c;     Value e_80173 = c[0]; 
return Value(!truthy(({ const Value t178687 = G.ONCE_2990; ({ const Value t178688[] = {element(e_80173, 0.0)}; invoke(t178687, NM(305), SITE(118746), t178688, uint32_t(1)); }); })));
}
// domePlace 92445
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value w_80230 = c[0]; Value d_80231 = c[1]; 
return ({ const Value t178750[] = {w_80230, add(TX(247), Value(Jround(num(get(d_80231, NM(78), SITE(118792)))))), Value(function(w13160, "", 0, {d_80231, w_80230}, 2))}; call(G.remember_3004, undefined, t178750, uint32_t(3)); });
}
// function 94064
Value w13203(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_80345 = c.fn->held_()[0]; const Value w_80344 = c.fn->held_()[1]; const Value side7_80346 = c.fn->held_()[2];   
bool hall5_80347 = ({ Value t178962 = get(q2_80345, NM(125), SITE(118953)); !equal(t178962, ({ 0.0; undefined; })); }); Value L3_80348 = (hall5_80347 ? ({ const Value t178963[] = {w_80344, q2_80345}; call(G.hallPlace_3005, undefined, t178963, uint32_t(2)); }) : ({ const Value t178964[] = {w_80344, q2_80345}; call(G.domePlace_3006, undefined, t178964, uint32_t(2)); }));
if (less(side7_80346, Value(0.0), 0)) {
return ({ const Value t178965 = global(NM(51), SITE(118954)); ({ const Value t178966[] = {({ const Value t178967 = global(NM(51), SITE(118955)); ({ const Value t178968[] = {L3_80348}; invoke(t178967, NM(1522), SITE(118956), t178968, uint32_t(1)); }); }), made(SHAPE(1931), {Value(function(w13204, "s", 1, {}, 2)), side7_80346, (hall5_80347 ? get(q2_80345, NM(158), SITE(118957)) : ({ Value t178969 = get(q2_80345, NM(1656), SITE(118958)); add(t178969, get(q2_80345, NM(120), SITE(118959))); }))})}; invoke(t178965, NM(453), SITE(118960), t178966, uint32_t(2)); }); });
}
Value sum5_80349 = (hall5_80347 ? ({ Value t178970 = get(q2_80345, NM(125), SITE(118961)); add(t178970, get(q2_80345, NM(126), SITE(118962))); }) : Value((2.0 * num(get(q2_80345, NM(1099), SITE(118963)))))); Value s2_80350 = Value(function(w13205, "s2", 1, {sum5_80349}, 2)); Value seed2_80351 = add(get(L3_80348, NM(136), SITE(118964)), Value(7.0));
if (hall5_80347) {
{
Value h4_80355 = ({ Obj* t178971 = object(2); copyInto(t178971, q2_80345); t178971->put(NM(136), seed2_80351); Value{t178971}; });
return ({ Obj* t178972 = object(11); copyInto(t178972, ({ const Value t178973[] = {w_80344, q2_80345}; call(G.hallPlace_3005, undefined, t178973, uint32_t(2)); })); t178972->put(NM(202), h4_80355); t178972->put(NM(50), add(TX(1979), seed2_80351)); t178972->put(NM(136), seed2_80351); t178972->put(NM(1635), get(L3_80348, NM(136), SITE(118965))); t178972->put(NM(114), side7_80346); t178972->put(NM(78), s2_80350); t178972->put(NM(362), get(q2_80345, NM(158), SITE(118966))); t178972->put(NM(391), Value(function(w13206, "ground", 1, {w_80344, s2_80350, q2_80345, sum5_80349}, 2))); t178972->put(NM(278), Value(function(w13207, "roof", 2, {h4_80355, w_80344}, 2))); t178972->put(NM(1632), Value(function(w13208, "may", 2, {h4_80355, w_80344}, 2))); Value{t178972}; });
}
}

return made(SHAPE(1932), {q2_80345, add(TX(1622), seed2_80351), seed2_80351, get(L3_80348, NM(136), SITE(118967)), TX(1511), side7_80346, s2_80350, ({ double t178974 = (60.0 - num(get(q2_80345, NM(1656), SITE(118968)))); add(Value(t178974), get(q2_80345, NM(120), SITE(118969))); }), Value(function(w13210, "a", 1, {q2_80345}, 2)), Value(function(w13211, "b", 1, {q2_80345}, 2)), Value(function(w13212, "ground", 1, {w_80344, s2_80350, q2_80345, sum5_80349}, 2)), Value(function(w13213, "may", 2, {q2_80345}, 2))});
}
// dot 94357
Value w13223(const Call& c) { Globals& G = *now_; (void)c;     Value c2_80385 = c[0]; Value x_80386 = c[1]; Value y_80387 = c[2]; Value r_80388 = c[3]; Value col_80389 = c[4]; Value a2_80390 = c[5]; 
(void)({ const Value t179016 = ({ const Value t179015[] = {col_80389, a2_80390}; call(G.css2_1875, undefined, t179015, uint32_t(2)); }); set(c2_80385, NM(27), t179016, SITE(119001)); t179016; });
(void)({ const Value t179017 = c2_80385; invoke(t179017, NM(179), SITE(119002), nullptr, uint32_t(0)); });
(void)({ const Value t179018 = c2_80385; ({ const Value t179019[] = {x_80386, y_80387, r_80388, Value(0.0), Value(G.TAU49_3043)}; invoke(t179018, NM(195), SITE(119003), t179019, uint32_t(5)); }); });
(void)({ const Value t179020 = c2_80385; invoke(t179020, NM(181), SITE(119004), nullptr, uint32_t(0)); });
return undefined;
}
// spanIn 94565
Value w13229(const Call& c) { Globals& G = *now_; (void)c;     Value K_80402 = c[0]; Value a2_80403 = c[1]; Value b_80404 = c[2]; 
return Value(((({ Value t179039 = ({ const Value t179037 = K_80402; ({ const Value t179038[] = {b_80404, G.Z1_3065}; invoke(t179037, NM(322), SITE(119013), t179038, uint32_t(2)); }); }); less(t179039, Value((num(get(get(K_80402, NM(112), SITE(119014)), NM(7), SITE(119015))) - 60.0)), 1); }) && ({ Value t179042 = ({ const Value t179040 = K_80402; ({ const Value t179041[] = {a2_80403, G.Z1_3065}; invoke(t179040, NM(322), SITE(119016), t179041, uint32_t(2)); }); }); less(t179042, add(get(K_80402, NM(326), SITE(119017)), Value(60.0)), 0); })) || (({ Value t179045 = ({ const Value t179043 = K_80402; ({ const Value t179044[] = {b_80404, G.Z0_3064}; invoke(t179043, NM(322), SITE(119018), t179044, uint32_t(2)); }); }); less(t179045, Value((num(get(get(K_80402, NM(112), SITE(119019)), NM(7), SITE(119020))) - 60.0)), 1); }) && ({ Value t179048 = ({ const Value t179046 = K_80402; ({ const Value t179047[] = {a2_80403, G.Z0_3064}; invoke(t179046, NM(322), SITE(119021), t179047, uint32_t(2)); }); }); less(t179048, add(get(K_80402, NM(326), SITE(119022)), Value(60.0)), 0); }))));
}
// stage 94608
Value w13237(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80430 = c[0]; Value w_80431 = c[1]; Value h4_80432 = c[2]; Value sd_80433 = c[3]; 
(void)({ const Value t179103[] = {B13_80430, G.HULL2_3081, G.DADO_3082}; call(G.base5_3080, undefined, t179103, uint32_t(3)); });
(void)({ const Value t179104[] = {B13_80430, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3084, undefined, t179104, uint32_t(5)); });
(void)({ const Value t179105 = B13_80430; ({ const Value t179106[] = {add(TX(8694), Value((Jmod(num(sd_80433), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t179105, NM(39), SITE(119048), t179106, uint32_t(7)); }); });
(void)({ const Value t179107 = B13_80430; ({ const Value t179108[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t179107, NM(112), SITE(119049), t179108, uint32_t(6)); }); });
(void)({ const Value t179109[] = {B13_80430, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3079, undefined, t179109, uint32_t(2)); });
(void)({ const Value t179110[] = {B13_80430, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_3083, undefined, t179110, uint32_t(4)); });
return undefined;
}
// function 94891
Value w13253(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_80519 = c.fn->held_()[0]; const Value K_80518 = c.fn->held_()[1];   
Value s2_80520 = add(get(q2_80519, NM(126), SITE(119158)), Value(40.0));
{ double i_80521 = 0.0;
for (; (i_80521 < 1500.0); (i_80521 = (i_80521 + 1.0)), (void)(s2_80520 = add(s2_80520, Value(100.0)))) {
if (truthy(({ const Value t179369[] = {get(K_80518, NM(149), SITE(119159)), s2_80520}; call(G.roofOver_2926, undefined, t179369, uint32_t(2)); }))) {
return add(add(TX(8711), Value(Jmax(1.0, Jround((({ Value t179370 = s2_80520; (num(t179370) - num(get(q2_80519, NM(126), SITE(119160)))); }) / 1000.0))))), TX(8712));
}
} }
return TX(2);
}
// watchers 95564
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value K_80766 = c[0]; Value i_80767 = c[1]; 
(void)({ const Value t180044 = K_80766; ({ const Value t180045[] = {made(SHAPE(503), {TX(2285), Value(Jmod(num(get(i_80767, NM(136), SITE(119567))), 90.0)), Value((num(get(i_80767, NM(78), SITE(119568))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8716), Value(0.0), Value(1.0), Value(true)}), get(i_80767, NM(138), SITE(119569)), Value(function(w13294, "", 1, {K_80766, i_80767}, 2))}; invoke(t180044, NM(1510), SITE(119570), t180045, uint32_t(3)); }); });
(void)({ const Value t180046[] = {K_80766, get(i_80767, NM(78), SITE(119571)), get(i_80767, NM(138), SITE(119572)), made(SHAPE(1936), {Value(1.0), element(G.HUE2_3167, 0.0)})}; call(G.standing_3104, undefined, t180046, uint32_t(4)); });
(void)({ const Value t180047[] = {K_80766, add(get(i_80767, NM(78), SITE(119573)), Value(1.6)), get(i_80767, NM(138), SITE(119574)), made(SHAPE(1937), {Value(1.0), element(G.HUE2_3167, 1.0), (truthy(Jmod(num(get(i_80767, NM(136), SITE(119575))), 3.0)) ? ({ 0.0; undefined; }) : TX(1063))})}; call(G.standing_3104, undefined, t180047, uint32_t(4)); });
return undefined;
}
// measures 95627
Value w13301(const Call& c) { (void)c;     Value B13_80803 = c[0]; 
return made(SHAPE(1940), {({ const Value t180153[] = {Value(900.0), Value(900.0), Value(190.0), TX(1511), TX(2504), TX(99)}; call(B13_80803, undefined, t180153, uint32_t(6)); }), ({ const Value t180154[] = {Value(80.0), Value(16.0), Value(12.0), TX(1852), TX(1525), TX(2504)}; call(B13_80803, undefined, t180154, uint32_t(6)); }), ({ const Value t180155[] = {Value(184.0), Value(60.0), Value(62.0), TX(1852), TX(1511), TX(2504)}; call(B13_80803, undefined, t180155, uint32_t(6)); }), ({ const Value t180156[] = {Value(120.0), Value(10.0), Value(30.0), TX(8717), TX(2615)}; call(B13_80803, undefined, t180156, uint32_t(5)); }), ({ const Value t180157[] = {Value(96.0), Value(20.0), Value(26.0), TX(2504), TX(2615), TX(1702)}; call(B13_80803, undefined, t180157, uint32_t(6)); }), ({ const Value t180158[] = {Value(170.0), Value(50.0), Value(18.0), TX(2615), TX(1852), TX(1525)}; call(B13_80803, undefined, t180158, uint32_t(6)); }), ({ const Value t180159[] = {Value(200.0), Value(60.0), Value(90.0), TX(1456)}; call(B13_80803, undefined, t180159, uint32_t(4)); }), ({ const Value t180160[] = {Value(8.0), Value(2.0), Value(2.0), TX(1017), TX(2504)}; call(B13_80803, undefined, t180160, uint32_t(5)); }), ({ const Value t180161[] = {Value(15.0), Value(1.0), Value(2.6), TX(1017), TX(1525)}; call(B13_80803, undefined, t180161, uint32_t(5)); }), ({ const Value t180162[] = {Value(16.0), Value(2.0), Value(2.2), TX(1525), TX(1017)}; call(B13_80803, undefined, t180162, uint32_t(5)); }), ({ const Value t180163[] = {Value(3.0), Value(1.4), Value(7.2), TX(2615), TX(1525)}; call(B13_80803, undefined, t180163, uint32_t(5)); }), ({ const Value t180164[] = {Value(5.0), Value(2.0), Value(1.6), TX(46), TX(1017)}; call(B13_80803, undefined, t180164, uint32_t(5)); }), ({ const Value t180165[] = {Value(1.0), Value(1.0), Value(1.95), TX(1017)}; call(B13_80803, undefined, t180165, uint32_t(4)); }), ({ const Value t180166[] = {Value(7.0), Value(2.0), Value(2.0), TX(1702), TX(1525)}; call(B13_80803, undefined, t180166, uint32_t(5)); })});
}
// highland 97218
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value X_81478 = c[0]; Value z_81479 = c[1]; Value base10_81480 = c[2]; Value k_81481 = c[3]; Value sd_81482 = c[4]; 
double u_81483 = ({ double t181982 = ({ double t181980 = (num(({ const Value t181978[] = {sd_81482, k_81481, Value((num(X_81478) / ((num(z_81479) * 0.5) + 260.0)))}; call(G.noise_260, undefined, t181978, uint32_t(3)); })) * 0.74); (t181980 + (num(({ const Value t181979[] = {sd_81482, add(k_81481, Value(40.0)), Value((num(X_81478) / ((num(z_81479) * 0.19) + 90.0)))}; call(G.noise_260, undefined, t181979, uint32_t(3)); })) * 0.24)); }); (t181982 + (0.03 * num(({ const Value t181981[] = {sd_81482, add(k_81481, Value(80.0)), Value((num(X_81478) / ((num(z_81479) * 0.05) + 30.0)))}; call(G.noise_260, undefined, t181981, uint32_t(3)); })))); });
return Value(({ double t181991 = ({ double t181986 = (num(base10_81480) - 0.5); (t181986 - ({ double t181985 = (5.0 * num(({ const Value t181983[] = {z_81479, Value(62.0), Value(180.0)}; call(G.ease_258, undefined, t181983, uint32_t(3)); }))); (t181985 * (1.0 - num(({ const Value t181984[] = {z_81479, Value(300.0), Value(900.0)}; call(G.ease_258, undefined, t181984, uint32_t(3)); })))); })); }); (t181991 + (({ Value t181990 = ({ const Value t181987[] = {z_81479}; call(G.upTo_3191, undefined, t181987, uint32_t(1)); }); (num(t181990) * num(({ const Value t181988[] = {({ const Value t181989[] = {Value(u_81483), Value((-0.42)), Value(0.62)}; call(G.ease_258, undefined, t181989, uint32_t(3)); })}; call(G.S12_3188, undefined, t181988, uint32_t(1)); }))); }) * 0.95)); }));
}
// office 98926
Value w13544(const Call& c) { Globals& G = *now_; (void)c;     Value l_82148 = restArgs(c, 0); 
return ({ Arr* t183088 = array(3); t183088->push(TX(8747)); t183088->push(G.office__6954); spread(t183088, l_82148); const Value t183088r = call(G.whole_3282, undefined, t183088->a, uint32_t(t183088->n)); keep(t183088); t183088r; });
}
// neon 99019
Value w13547(const Call& c) { Globals& G = *now_; (void)c;     Value K_82155 = c[0]; Value P15_82156 = c[1]; Value r_82157 = c[2]; Value i_82158 = c[3]; Value G17_82159 = c[4]; Value X_82160 = c[5]; 
Value u_82161 = ({ const Value t183091[] = {Value(1.0)}; call(r_82157, undefined, t183091, uint32_t(1)); }); double n3_82162 = (std::fabs(num(i_82158)) * 4.0);
if (less(u_82161, Value(0.1), 0)) {
{
(void)({ const Value t183092[] = {K_82155, P15_82156, r_82157, i_82158, G17_82159, X_82160}; call(G.cornershrineOr_3308, undefined, t183092, uint32_t(6)); });
return undefined;
}
}
if (less(u_82161, Value(0.24), 0)) {
{
(void)({ const Value t183093[] = {K_82155, P15_82156, Value(0.2), Value((num(G17_82159) - 0.4)), i_82158, X_82160, Value((5.0 + double(i32((num(({ const Value t183094[] = {Value(2.0)}; call(r_82157, undefined, t183094, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3304, undefined, t183093, uint32_t(7)); });
(void)f3623(K_82155, P15_82156, 2.0, 9.0, (num(G17_82159) - 4.0), 8.5, i_82158);
return undefined;
}
}

if (less(u_82161, Value(0.8), 0)) {
{
double w_82165 = (less(u_82161, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t183095[] = {K_82155, X_82160, G17_82159, Value(function(w13549, "", 0, {K_82155, P15_82156, G17_82159, Value(w_82165), Value(n3_82162), X_82160}, 2)), Value(function(w13550, "", 0, {K_82155, P15_82156, G17_82159, Value(w_82165), Value(n3_82162), X_82160}, 2))}; call(G.pair_3306, undefined, t183095, uint32_t(5)); });
}
} else {
(void)({ const Value t183096[] = {K_82155, P15_82156, Value(0.0), G17_82159, Value((n3_82162 + 1.0)), X_82160, made(SHAPE(1958), {Value((7.0 + double(i32((num(({ const Value t183097[] = {Value(3.0)}; call(r_82157, undefined, t183097, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3302, undefined, t183096, uint32_t(7)); });
}
return undefined;
}
// setHall 99539
Value w13570(const Call& c) { Globals& G = *now_; (void)c;     Value f3_82218 = c[0]; 
(void)(G.hall2_3317 = f3_82218);
return undefined;
}
// koiriver 100750
Value w13611(const Call& c) { Globals& G = *now_; (void)c;     Value K_82537 = c[0]; Value i_82538 = c[1]; Value T5_82539 = c[2]; 
Value P15_82540 = ({ const Value t183906[] = {K_82537, T5_82539}; call(G.at7_3331, undefined, t183906, uint32_t(2)); }); Value f3_82541 = ({ const Value t183907[] = {K_82537}; call(G.near6_2489, undefined, t183907, uint32_t(1)); }); Value s2_82542 = get(i_82538, NM(136), SITE(121637));
(void)({ const Value t183908 = P15_82540; ({ const Value t183909[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t183910[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_82541, undefined, t183910, uint32_t(1)); })}; invoke(t183908, NM(274), SITE(121638), t183909, uint32_t(2)); }); });
(void)({ const Value t183911 = P15_82540; ({ const Value t183912[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t183913[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_82541, undefined, t183913, uint32_t(1)); }), Value(false)}; invoke(t183911, NM(112), SITE(121639), t183912, uint32_t(6)); }); });
{ double e_82544 = 0.0;
for (; (e_82544 < 13.0); (e_82544 = (e_82544 + 1.0))) {
(void)({ const Value t183915[] = {K_82537, P15_82540, Value(({ double t183918 = ((-64.0) + (e_82544 * 10.6)); (t183918 + (2.0 * num(({ const Value t183916 = T5_82539; ({ const Value t183917[] = {Value(e_82544)}; invoke(t183916, NM(157), SITE(121640), t183917, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t183919 = T5_82539; ({ const Value t183920[] = {Value((20.0 + e_82544))}; invoke(t183919, NM(157), SITE(121641), t183920, uint32_t(1)); }); }))))), TX(2396), ({ const Value t183921[] = {add(s2_82542, Value(e_82544)), Value(6.0)}; call(G.mod2_3278, undefined, t183921, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3265, undefined, t183915, uint32_t(8)); });
} }
Value d_82543 = ({ const Value t183922[] = {K_82537}; call(G.dayOf2_3212, undefined, t183922, uint32_t(1)); });
if (truthy(({ const Value t183923 = G.WHEN_3217; ({ const Value t183924[] = {d_82543}; invoke(t183923, NM(1690), SITE(121642), t183924, uint32_t(1)); }); }))) {
{
Value w_82545 = ({ const Value t183925[] = {Value((num(({ const Value t183926 = get(get(K_82537, NM(150), SITE(121643)), NM(301), SITE(121644)); truthy(t183926) ? t183926 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_255, undefined, t183925, uint32_t(3)); });
(void)({ const Value t183927 = P15_82540; ({ const Value t183928[] = {({ const Value t183929 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t183930[] = {Value(function(w13612, "", 1, {}, 2))}; invoke(t183929, NM(16), SITE(121645), t183930, uint32_t(1)); }); }), ({ const Value t183931[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_82541, undefined, t183931, uint32_t(1)); }), Value(1.6)}; invoke(t183927, NM(275), SITE(121646), t183928, uint32_t(3)); }); });
Value l_82546 = Value(array());
{ Box* q2_82548 = box(Value(0.0));
for (bool t183932 = false;; t183932 = true) { if (t183932) { q2_82548 = box(q2_82548->v); (q2_82548->v = Value((num(q2_82548->v) + 1.0)));
 } if (!less(q2_82548->v, Value(2.0), 0)) break;
{

(void)({ const Value t183933 = l_82546; ({ const Value t183934[] = {({ const Value t183935 = global(NM(174), SITE(121647)); ({ const Value t183936[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13614, "", 2, {Value(reinterpret_cast<uint64_t>(q2_82548), 0)}, 2))}; invoke(t183935, NM(130), SITE(121648), t183936, uint32_t(2)); }); })}; invoke(t183933, NM(2), SITE(121649), t183934, uint32_t(1)); }); });
{ double e_82553 = 0.0;
for (; (e_82553 < 17.0); (e_82553 = (e_82553 + 1.0))) {
{
double u_82554 = ((e_82553 + 0.5) / 17.0); double x_82555 = ((-66.0) + (132.0 * u_82554)); double y_82556 = f13613(u_82554, q2_82548); double Ln_82557 = 3.2; double a2_82558 = ({ double t183940 = ((-(1.0 - num(w_82545))) * 1.1); (t183940 + (0.16 * std::sin(num(({ double t183939 = ({ double t183938 = (num(get(K_82537, NM(153), SITE(121650))) * 2.0); (t183938 + (e_82553 * 1.7)); }); add(Value(t183939), q2_82548->v); }))))); });
double ex_82559 = (x_82555 + (std::cos(a2_82558) * Ln_82557)); double ey_82560 = ((y_82556 - 0.3) + (std::sin(a2_82558) * Ln_82557));
(void)({ const Value t183941 = P15_82540; ({ const Value t183942[] = {listed({listed({Value(x_82555), Value(y_82556)}), listed({({ const Value t183943[] = {Value(x_82555), Value(ex_82559), Value(0.6)}; call(G.mix3_256, undefined, t183943, uint32_t(3)); }), add(({ const Value t183944[] = {Value(y_82556), Value(ey_82560), Value(0.6)}; call(G.mix3_256, undefined, t183944, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_82559), Value((ey_82560 + 0.4))}), listed({({ const Value t183945[] = {Value(x_82555), Value(ex_82559), Value(0.94)}; call(G.mix3_256, undefined, t183945, uint32_t(3)); }), Value(ey_82560)}), listed({Value(ex_82559), Value((ey_82560 - 0.4))}), listed({({ const Value t183946[] = {Value(x_82555), Value(ex_82559), Value(0.6)}; call(G.mix3_256, undefined, t183946, uint32_t(3)); }), Value((num(({ const Value t183947[] = {Value(y_82556), Value(ey_82560), Value(0.6)}; call(G.mix3_256, undefined, t183947, uint32_t(3)); })) - 0.45))}), listed({Value(x_82555), Value((y_82556 - 0.7))})}), ({ const Value t183948[] = {({ Value t183950 = G.BAND_3211; element(t183950, Jmod(({ double t183949 = (e_82553 * 3.0); (t183949 + (num(q2_82548->v) * 2.0)); }), 8.0)); })}; call(f3_82541, undefined, t183948, uint32_t(1)); }), Value(less(get(P15_82540, NM(264), SITE(121651)), Value(4.0), 1))}; invoke(t183941, NM(274), SITE(121652), t183942, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t183951 = P15_82540; ({ const Value t183952[] = {l_82546, get(T5_82539, NM(49), SITE(121653)), Value(0.8)}; invoke(t183951, NM(275), SITE(121654), t183952, uint32_t(3)); }); });
}
}
if ((less(({ const Value t183953 = G.WHEN_3217; ({ const Value t183954[] = {d_82543}; invoke(t183953, NM(3134), SITE(121655), t183954, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_82537, NM(191), SITE(121656)), NM(292), SITE(121657)), Value(0.4), 1))) {
(void)({ const Value t183955[] = {K_82537, get(i_82538, NM(78), SITE(121658)), get(i_82538, NM(138), SITE(121659)), Value(6.0), s2_82542, Value(70.0), made(SHAPE(1966), {Value(1.0)})}; call(G.crowd_3333, undefined, t183955, uint32_t(7)); });
}
return undefined;
}
// function 100795
Value w13618(const Call& c) { (void)c;     Value __82576 = c[0]; Value e_82577 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_82577) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_82577) * 14.6))), Value(0.0)})});
}
// species 103649
Value w13884(const Call& c) { (void)c;     Value r_84193 = c[0]; 
return (less(r_84193, Value(0.5), 0) ? listed({TX(2413), Value(12.0), Value(22.0)}) : (less(r_84193, Value(0.7), 0) ? listed({TX(2376), Value(5.0), Value(8.0)}) : (less(r_84193, Value(0.86), 0) ? listed({TX(2396), Value(5.0), Value(8.0)}) : listed({TX(2439), Value(3.0), Value(5.0)}))));
}
// with 104135
Value w13917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_84319 = c[0]; Value w_84320 = c[1]; Value h4_84321 = c[2]; Value st4_84322 = c[3]; Value f3_84323 = c[4]; 
return ({ Value t188676 = made(SHAPE(1985), {Value(0.0), Value(0.0), w_84320, h4_84321}); Value t188677 = get(self, NM(4), SITE(124251)); f2075(c2_84319, t188676, t188677, ({ Obj* t188674 = object(9); t188674->put(NM(54), Value(0.5)); t188674->put(NM(187), Value(0.0)); t188674->put(NM(627), Value(0.0)); t188674->put(NM(73), Value(0.0)); t188674->put(NM(153), get(self, NM(153), SITE(124252))); t188674->put(NM(152), ({ const Value t188675 = get(self, NM(132), SITE(124253)); !t188675.none() ? t188675 : Value(13.0); })); t188674->put(NM(478), Value(0.8)); copyInto(t188674, st4_84322); t188674->put(NM(1375), f3_84323); Value{t188674}; })); });
}
// plain_ 104414
Value f13956(Value o_84513, Value W9_84508) { 
return ({ const Value t189017 = o_84513; ({ const Value t189018[] = {Value(function(w13957, "", 2, {W9_84508}, 2))}; invoke(t189017, NM(16), SITE(124567), t189018, uint32_t(1)); }); });
}
// function 104414
Value w13957(const Call& c) { (void)c;   const Value W9_84508 = c.fn->held_()[0];  Value v2_84514 = c[0]; Value i_84515 = c[1]; 
return Value(Jmin(255.0, ({ double t189019 = (num(v2_84514) * 255.0); (t189019 / Jmax(40.0, num(element(W9_84508, i_84515)))); })));
}
// e 105710
Value f14014(Value x_84684, Value u_84685, Value o_84686, double y_84687, Value a2_84678) { 
return ({ const Value t189229[] = {add(element(x_84684, 0.0), u_84685), add(element(x_84684, 1.0), o_84686), add(element(x_84684, 2.0), Value(y_84687))}; call(a2_84678, undefined, t189229, uint32_t(3)); });
}
// endWindow 105974
Value w14048(const Call& c) { Globals& G = *now_; (void)c;     Value l_85002 = c[0]; Value s2_85003 = c[1]; Value o_85004 = c[2]; Value y_85005 = c[3]; Value w_85006 = c[4]; Value h4_85007 = c[5]; Value shut3_85008 = c[6]; 
(void)({ const Value t189776[] = {l_85002, s2_85003, o_85004, y_85005, w_85006, h4_85007, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_3556, undefined, t189776, uint32_t(7)); });
(void)({ const Value t189777[] = {l_85002, s2_85003, Value((num(add(o_85004, Value((num(w_85006) / 2.0)))) - 0.025)), y_85005, Value(0.05), h4_85007, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_3556, undefined, t189777, uint32_t(8)); });
for (Walk t189778(listed({Value((-0.46)), w_85006})); t189778.next();) { Value u_85009 = t189778.now();
(void)({ const Value t189779[] = {l_85002, s2_85003, add(o_85004, u_85009), y_85005, Value(0.46), h4_85007, shut3_85008}; call(G.onEnd_3556, undefined, t189779, uint32_t(7)); });
}
return undefined;
}
// function 107927
Value w14182(const Call& c) { (void)c;     Value q2_85777 = c[0]; 
return element(q2_85777, 2.0);
}
// build 108796
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value K_86376 = c[0]; Value X_86377 = c[1]; Value near13_86378 = c[2]; Value s2_86379 = c[3]; 
Value n3_86380 = get(K_86376, NM(145), SITE(126242));
(void)({ const Value t192226 = K_86376; ({ const Value t192227[] = {add(X_86377, Value(12.0)), Value(3.0)}; invoke(t192226, NM(54), SITE(126243), t192227, uint32_t(2)); }); });
if (less(near13_86378, Value(0.05), 1)) {
(void)({ const Value t192228[] = {K_86376, Value((num(X_86377) - 4.0)), add(X_86377, Value(30.0)), Value(3.0)}; call(G.reeds_3662, undefined, t192228, uint32_t(4)); });
}
(void)({ const Value t192229 = near13_86378; set(K_86376, NM(553), t192229, SITE(126244)); t192229; });
(void)({ const Value t192230 = K_86376; ({ const Value t192231[] = {Value((num(X_86377) - 3.0)), add(X_86377, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t192230, NM(1748), SITE(126245), t192231, uint32_t(4)); }); });
(void)({ const Value t192232 = K_86376; ({ const Value t192233[] = {Value((num(X_86377) - 3.0)), add(X_86377, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t192232, NM(1748), SITE(126246), t192233, uint32_t(5)); }); });
(void)({ const double t192234 = 1.0; set(K_86376, NM(553), Value(t192234), SITE(126247)); t192234; });
Value x_86381 = X_86377;
if (equal(n3_86380, Value((less(s2_86379, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t192235 = K_86376; ({ const Value t192236[] = {add(x_86381, Value(6.0)), Value(8.0)}; invoke(t192235, NM(54), SITE(126248), t192236, uint32_t(2)); }); });
for (Walk t192237(listed({Value(0.6), Value(6.0), Value(11.4)})); t192237.next();) { Value a2_86382 = t192237.now();
for (Walk t192238(listed({Value(8.0), Value(13.0)})); t192238.next();) { Value d_86383 = t192238.now();
(void)({ const Value t192239 = K_86376; ({ const Value t192240[] = {add(x_86381, a2_86382), d_86383, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3649, NM(229), SITE(126249))}; invoke(t192239, NM(488), SITE(126250), t192240, uint32_t(6)); }); });
}
}
(void)({ const Value t192241 = K_86376; ({ const Value t192242[] = {Value((num(x_86381) - 0.6)), add(x_86381, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t192241, NM(444), SITE(126251), t192242, uint32_t(7)); }); });
(void)({ const Value t192243 = K_86376; ({ const Value t192244[] = {Value((num(x_86381) - 0.6)), add(x_86381, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t192245[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim8_3648, undefined, t192245, uint32_t(2)); })}; invoke(t192243, NM(444), SITE(126252), t192244, uint32_t(7)); }); });
{ double i_86384 = 0.0;
for (; (i_86384 < 12.0); (i_86384 = (i_86384 + 1.0))) {
(void)({ const Value t192247 = K_86376; ({ const Value t192248[] = {Value(({ double t192249 = (num(x_86381) - 0.6); (t192249 + (i_86384 * 1.1)); })), Value(({ double t192250 = (num(x_86381) - 0.1); (t192250 + (i_86384 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t192251[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim8_3648, undefined, t192251, uint32_t(2)); })}; invoke(t192247, NM(366), SITE(126253), t192248, uint32_t(6)); }); });
} }
(void)({ const Value t192252 = K_86376; ({ const Value t192253[] = {add(x_86381, Value(1.0)), add(x_86381, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t192254[] = {get(G.C2_3649, NM(665), SITE(126254)), Value(0.9)}; call(G.dim8_3648, undefined, t192254, uint32_t(2)); })}; invoke(t192252, NM(112), SITE(126255), t192253, uint32_t(7)); }); });
{ double i_86385 = 0.0;
for (; (i_86385 < 5.0); (i_86385 = (i_86385 + 1.0))) {
(void)({ const Value t192256 = K_86376; ({ const Value t192257[] = {({ Value t192258 = add(x_86381, Value(1.6)); add(t192258, Value((i_86385 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t192256, NM(1692), SITE(126256), t192257, uint32_t(3)); }); });
} }
(void)({ const Value t192259 = get(K_86376, NM(287), SITE(126257)); ({ const Value t192260[] = {made(SHAPE(2003), {add(x_86381, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t192259, NM(2), SITE(126258), t192260, uint32_t(1)); }); });
(void)({ const Value t192261 = K_86376; ({ const Value t192262[] = {add(x_86381, Value(1.0)), add(x_86381, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3649, NM(286), SITE(126259)), Value(2.0)}; invoke(t192261, NM(366), SITE(126260), t192262, uint32_t(7)); }); });
(void)(x_86381 = add(x_86381, Value(14.0)));
}
}
if (equal(n3_86380, Value((less(s2_86379, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t192263 = K_86376; ({ const Value t192264[] = {add(X_86377, Value(10.0)), Value(13.0)}; invoke(t192263, NM(54), SITE(126261), t192264, uint32_t(2)); }); });
(void)f4128(K_86376, add(X_86377, Value(5.0)), 13.0);
(void)(x_86381 = add(x_86381, Value(14.0)));
}
}
if (equal(n3_86380, Value((less(s2_86379, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t192265 = K_86376; ({ const Value t192266[] = {add(X_86377, Value(4.0)), Value(9.0)}; invoke(t192265, NM(54), SITE(126262), t192266, uint32_t(2)); }); });
for (Walk t192267(listed({Value(0.0), Value(2.4)})); t192267.next();) { Value a2_86386 = t192267.now();
for (Walk t192268(listed({Value(9.0), Value(11.4)})); t192268.next();) { Value d_86387 = t192268.now();
(void)({ const Value t192269 = K_86376; ({ const Value t192270[] = {add(add(X_86377, Value(2.0)), a2_86386), d_86387, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3649, NM(2330), SITE(126263))}; invoke(t192269, NM(488), SITE(126264), t192270, uint32_t(6)); }); });
}
}
(void)({ const Value t192271 = K_86376; ({ const Value t192272[] = {add(X_86377, Value(1.7)), add(X_86377, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t192271, NM(112), SITE(126265), t192272, uint32_t(7)); }); });
(void)(x_86381 = add(x_86381, Value(7.0)));
}
}
while (({ Value t192273 = x_86381; less(t192273, add(X_86377, Value(23.0)), 0); })) {
{
Value q2_86388 = ({ const Value t192274 = K_86376; invoke(t192274, NM(157), SITE(126266), nullptr, uint32_t(0)); });
if (({ Value t192276 = ({ const Value t192275 = K_86376; invoke(t192275, NM(157), SITE(126267), nullptr, uint32_t(0)); }); less(t192276, Value((0.3 + (0.7 * num(near13_86378)))), 1); })) {
{
(void)(x_86381 = add(x_86381, Value(7.0)));
continue;
}
}
if (less(q2_86388, Value(0.4), 0)) {
{
(void)({ const Value t192277 = K_86376; ({ const Value t192278[] = {x_86381, Value(6.4)}; invoke(t192277, NM(54), SITE(126268), t192278, uint32_t(2)); }); });
(void)({ const Value t192279 = K_86376; ({ const Value t192280[] = {x_86381, Value(6.4), ({ const Value t192281 = K_86376; ({ const Value t192282[] = {G.CARS2_3652}; invoke(t192281, NM(959), SITE(126269), t192282, uint32_t(1)); }); }), Value(3.0)}; invoke(t192279, NM(1757), SITE(126270), t192280, uint32_t(4)); }); });
(void)({ const Value t192283 = K_86376; ({ const Value t192284[] = {add(x_86381, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t192283, NM(1692), SITE(126271), t192284, uint32_t(4)); }); });
(void)(x_86381 = add(x_86381, Value(6.4)));
}
} else {
if (less(q2_86388, Value(0.62), 0)) {
{
(void)({ const Value t192285 = K_86376; ({ const Value t192286[] = {x_86381, Value(6.0), Value(3.0), ({ const Value t192287 = K_86376; ({ const Value t192288[] = {listed({get(G.C2_3649, NM(1751), SITE(126272)), get(G.C2_3649, NM(72), SITE(126273)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t192287, NM(959), SITE(126274), t192288, uint32_t(1)); }); }), made(SHAPE(612), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t192285, NM(1750), SITE(126275), t192286, uint32_t(5)); }); });
(void)(x_86381 = add(x_86381, Value(4.0)));
}
} else {
if (less(q2_86388, Value(0.8), 0)) {
{
(void)({ const Value t192289 = K_86376; ({ const Value t192290[] = {x_86381, Value(8.0), ({ const Value t192291 = K_86376; ({ const Value t192292[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t192291, NM(959), SITE(126276), t192292, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t192289, NM(1753), SITE(126277), t192290, uint32_t(5)); }); });
{ double i_86389 = 0.0;
for (; (i_86389 < 4.0); (i_86389 = (i_86389 + 1.0))) {
(void)({ const Value t192294 = K_86376; ({ const Value t192295[] = {({ Value t192296 = add(x_86381, Value(0.5)); add(t192296, Value((i_86389 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t192294, NM(1692), SITE(126278), t192295, uint32_t(4)); }); });
} }
(void)(x_86381 = add(x_86381, Value(6.0)));
}
} else {
{
(void)({ const Value t192297 = K_86376; ({ const Value t192298[] = {x_86381, Value(6.0)}; invoke(t192297, NM(54), SITE(126279), t192298, uint32_t(2)); }); });
(void)({ const Value t192299 = K_86376; ({ const Value t192300[] = {add(x_86381, Value(1.4)), Value(6.0), ({ const Value t192301 = K_86376; ({ const Value t192302[] = {listed({get(G.C2_3649, NM(24), SITE(126280)), get(G.C2_3649, NM(1751), SITE(126281)), get(G.C2_3649, NM(1572), SITE(126282))})}; invoke(t192301, NM(959), SITE(126283), t192302, uint32_t(1)); }); })}; invoke(t192299, NM(1752), SITE(126284), t192300, uint32_t(3)); }); });
(void)({ const Value t192303 = K_86376; ({ const Value t192304[] = {add(x_86381, Value(0.8)), add(x_86381, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t192303, NM(112), SITE(126285), t192304, uint32_t(7)); }); });
(void)({ const Value t192305 = K_86376; ({ const Value t192306[] = {add(x_86381, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t192305, NM(1692), SITE(126286), t192306, uint32_t(3)); }); });
(void)(x_86381 = add(x_86381, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_86380), 3.0) == 0.0) && less(X_86377, Value(420.0), 0))) {
(void)({ const Value t192307 = K_86376; ({ const Value t192308[] = {Value((num(X_86377) - 2.4)), Value(2.6)}; invoke(t192307, NM(3181), SITE(126287), t192308, uint32_t(2)); }); });
}
if ((Jmod(num(n3_86380), 3.0) == 1.0)) {
(void)({ const Value t192309 = K_86376; ({ const Value t192310[] = {Value((num(X_86377) - 2.5)), Value(3.2), Value(4.6), ({ const Value t192311 = K_86376; ({ const Value t192312[] = {listed({get(G.C2_3649, NM(1751), SITE(126288)), get(G.C2_3649, NM(72), SITE(126289)), get(G.C2_3649, NM(24), SITE(126290))})}; invoke(t192311, NM(959), SITE(126291), t192312, uint32_t(1)); }); })}; invoke(t192309, NM(3182), SITE(126292), t192310, uint32_t(4)); }); });
}
return undefined;
}
// ridge7 110009
Value w14316(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86639 = c[0]; Value k_86640 = c[1]; Value x_86641 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t193248[] = {sd_86639, k_86640, x_86641}; call(G.noise_260, undefined, t193248, uint32_t(3)); })))));
}
// alps 110503
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value R4_86704 = c[0]; 
return (truthy(get(R4_86704, NM(1543), SITE(126848))) ? ({ const Value t193306[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_3730, undefined, t193306, uint32_t(3)); }) : null);
}
// ground 111384
Value w14512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87629 = c[0]; Value l_87630 = c[1]; Value st4_87631 = c[2]; Value rows4_87632 = c[3]; Value deep4_87633 = c[4]; Value U2_87634 = c[5]; Value stopNear_87635 = c[6]; Value clip2_87636 = c[7]; 
const Value t194774 = k_87629; needObject(t194774); Value band7_87637 = get(t194774, NM(609), SITE(127735)); Value F6_87638 = get(t194774, NM(311), SITE(127736)); Value fine_87639 = get(t194774, NM(872), SITE(127737));
for (Walk t194775(listed({Value((-1.0)), Value(1.0)})); t194775.next();) { Value side7_87640 = t194775.now();
{
Value o_87641 = Value(function(w14513, "o", 1, {clip2_87636, side7_87640, k_87629}, 2)); Value pave2_87642 = get(st4_87631, NM(1643), SITE(127738)); Value lawn_87643 = ({ const Value t194776 = get(st4_87631, NM(929), SITE(127739)); truthy(t194776) ? t194776 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two8_87644 = ({ const Value t194777 = get(st4_87631, NM(1642), SITE(127740)); truthy(t194777) ? t194777 : lawn_87643; });
(void)({ const Value t194778[] = {l_87630, f14513(Value(35.6), clip2_87636, side7_87640, k_87629), Value(0.0), f14513(Value(36.0), clip2_87636, side7_87640, k_87629), Value(0.0), f14516(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_87640, stopNear_87635), add(U2_87634, Value(3.0))}; call(band7_87637, undefined, t194778, uint32_t(7)); });
(void)({ const Value t194779[] = {l_87630, f14513(Value(36.0), clip2_87636, side7_87640, k_87629), Value(0.0), f14513(Value(36.0), clip2_87636, side7_87640, k_87629), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_87634, Value(3.0))}; call(band7_87637, undefined, t194779, uint32_t(7)); });
(void)({ const Value t194780[] = {l_87630, f14513(Value(36.0), clip2_87636, side7_87640, k_87629), Value(0.1), f14513(Value(43.0), clip2_87636, side7_87640, k_87629), Value(0.1), f14516(pave2_87642, side7_87640, stopNear_87635), add(U2_87634, Value(5.0))}; call(band7_87637, undefined, t194780, uint32_t(7)); });
(void)({ const Value t194781[] = {l_87630, f14513(Value(43.0), clip2_87636, side7_87640, k_87629), Value(0.1), f14513(Value(50.5), clip2_87636, side7_87640, k_87629), Value(0.1), f14516(pave2_87642, side7_87640, stopNear_87635), add(U2_87634, Value(5.0))}; call(band7_87637, undefined, t194781, uint32_t(7)); });
(void)({ const Value t194782[] = {l_87630, f14513(Value(50.5), clip2_87636, side7_87640, k_87629), Value(0.1), f14513(Value(53.0), clip2_87636, side7_87640, k_87629), Value(0.08), f14516(two8_87644, side7_87640, stopNear_87635), add(U2_87634, Value((truthy(get(st4_87631, NM(1642), SITE(127741))) ? 5.0 : 0.0)))}; call(band7_87637, undefined, t194782, uint32_t(7)); });
(void)({ const Value t194783[] = {l_87630, f14513(Value(53.0), clip2_87636, side7_87640, k_87629), Value(0.08), f14513(Value(61.5), clip2_87636, side7_87640, k_87629), Value(0.02), f14516(lawn_87643, side7_87640, stopNear_87635), add(U2_87634, Value(((({ Value t194788 = ({ const Value t194784 = global(NM(14), SITE(127742)); ({ Arr* t194785 = array(1); spread(t194785, lawn_87643); const Value t194785r = invoke(t194784, NM(250), SITE(127743), t194785->a, uint32_t(t194785->n)); keep(t194785); t194785r; }); }); (num(t194788) - num(({ const Value t194786 = global(NM(14), SITE(127744)); ({ Arr* t194787 = array(1); spread(t194787, lawn_87643); const Value t194787r = invoke(t194786, NM(251), SITE(127745), t194787->a, uint32_t(t194787->n)); keep(t194787); t194787r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band7_87637, undefined, t194783, uint32_t(7)); });
(void)({ const Value t194789[] = {l_87630, f14513(Value(61.5), clip2_87636, side7_87640, k_87629), Value(0.02), f14513(Value(62.0), clip2_87636, side7_87640, k_87629), Value((-0.3)), lawn_87643, U2_87634}; call(band7_87637, undefined, t194789, uint32_t(7)); });
Value z_87646 = Value(62.0);
for (Walk t194790(rows4_87632); t194790.next();) { const Value t194791 = listOf(t194790.now()); Value z1_87655 = element(t194791, 0.0); Value q2_87656 = element(t194791, 1.0);
{
if (less(z1_87655, z_87646, 2)) {
continue;
}
double n3_87657 = (truthy(fine_87639) ? Jmax(1.0, Jround(((num(z1_87655) - num(z_87646)) / 60.0))) : 1.0);
if (truthy(q2_87656)) {
{ double e_87658 = 0.0;
for (; (e_87658 < n3_87657); (e_87658 = (e_87658 + 1.0))) {
(void)({ const Value t194793[] = {l_87630, f14513(({ const Value t194794[] = {z_87646, z1_87655, Value((e_87658 / n3_87657))}; call(G.mix3_256, undefined, t194794, uint32_t(3)); }), clip2_87636, side7_87640, k_87629), Value((-0.3)), f14513(({ const Value t194795[] = {z_87646, z1_87655, Value(((e_87658 + 1.0) / n3_87657))}; call(G.mix3_256, undefined, t194795, uint32_t(3)); }), clip2_87636, side7_87640, k_87629), Value((-0.3)), q2_87656, U2_87634}; call(band7_87637, undefined, t194793, uint32_t(7)); });
} }
} else {
(void)({ const Value t194796 = self; ({ const Value t194797[] = {k_87629, l_87630, o_87641, z_87646, z1_87655, U2_87634}; invoke(t194796, NM(1654), SITE(127746), t194797, uint32_t(6)); }); });
}
(void)(z_87646 = z1_87655);
if (less(z1_87655, deep4_87633, 3)) {
break;
}
}
}
(void)({ F6_87638; undefined; });
}
}
return undefined;
}
// function 111506
Value w14562(const Call& c) { (void)c;   const Value o_87818 = c.fn->held_()[0]; const Value e_87826 = c.fn->held_()[1];  Value f3_87828 = c[0]; 
return add(({ const Value t195063[] = {f3_87828}; call(o_87818, undefined, t195063, uint32_t(1)); }), e_87826);
}
// function 111962
Value w14638(const Call& c) { Globals& G = *now_; (void)c;   Box* i_88229 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_88230 = c[0]; 
return ({ const Value t195656[] = {i_88229->v, B13_88230}; call(G.lockHull_3096, undefined, t195656, uint32_t(2)); });
}
// wall 113454
Value w14723(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall3_7147;
}
// hang 115052
Value w14775(const Call& c) { (void)c;     Value sc_88717 = c[0]; Value out10_88718 = c[1]; Value V4_88719 = c[2]; 
if (truthy(lengthOf(V4_88719, SITE(129243)))) {
(void)({ const Value t196680 = get(out10_88718, NM(466), SITE(129244)); ({ const Value t196681[] = {made(SHAPE(2058), {TX(607), get(out10_88718, NM(78), SITE(129245)), Value(true), Value(true), ({ const Value t196682 = get(sc_88717, NM(338), SITE(129246)); ({ const Value t196683[] = {TX(2507), ({ const Value t196684[] = {V4_88719}; construct(global(NM(539), SITE(129247)), t196684, uint32_t(1)); })}; invoke(t196682, NM(1797), SITE(129248), t196683, uint32_t(2)); }); }), made(SHAPE(2041), {f4582(sc_88717), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w14776, "free", 0, {}, 0))})})}; invoke(t196680, NM(2), SITE(129249), t196681, uint32_t(1)); }); });
}
return undefined;
}
// function 116451
Value w14948(const Call& c) { (void)c;   const Value X2_89595 = c.fn->held_()[0]; const Value r_89596 = c.fn->held_()[1];  Value q2_89599 = c[0]; 
return Value((less(X2_89595, Value((num(get(q2_89599, NM(78), SITE(130835))) - num(r_89596))), 1) && less(X2_89595, add(get(q2_89599, NM(76), SITE(130836)), r_89596), 0)));
}
// R02 116651
Value w14990(const Call& c) { (void)c;   const Value at15_89741 = c.fn->held_()[0];  Value p_89752 = c[0]; Value o_89753 = c[1]; Value h4_89754 = c[2]; 
return ({ const Value t198962[] = {p_89752, o_89753, add(get(p_89752, NM(220), SITE(131189)), h4_89754)}; call(at15_89741, undefined, t198962, uint32_t(3)); });
}
// e 116849
Value f15030(Value p_89971, Value side7_89883) { 
return (less(side7_89883, Value(0.0), 0) ? get(p_89971, NM(1698), SITE(131397)) : get(p_89971, NM(1714), SITE(131398)));
}
// function 117045
Value w15062(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90230 = c.fn->held_()[0]; const Value ch2_90192 = c.fn->held_()[1];  Value e_90231 = c[0]; 
return Value(({ double t199710 = std::fabs(({ Value t199709 = get(e_90231, NM(78), SITE(131850)); (num(t199709) - f15061(q2_90230, ch2_90192)); })); less(Value(t199710), add(get(G.STOP_811, NM(130), SITE(131851)), Value(20.0)), 0); }));
}
// legs 117439
Value w15103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V4_90476 = c[0]; Value ax2_90477 = c[1]; Value az_90478 = c[2]; Value ua_90479 = c[3]; Value bx3_90480 = c[4]; Value bz_90481 = c[5]; Value ub_90482 = c[6]; Value y_90483 = c[7]; Value y02_90484 = c[8]; Value down5_90485 = c[9]; Value c2_90486 = c[10]; 
double h4_90487 = ({ Value t200364 = get(c2_90486, NM(257), SITE(132752)); (num(t200364) - num(get(c2_90486, NM(256), SITE(132753)))); }); double v_90488 = Jmin(0.995, (({ Value t200365 = get(c2_90486, NM(257), SITE(132754)); (num(t200365) - num((less(get(c2_90486, NM(256), SITE(132757)), Value(0.04), 1) ? add(get(c2_90486, NM(256), SITE(132755)), Value(0.16)) : Value((Jmax(num(get(c2_90486, NM(256), SITE(132756))), 0.0) + 0.06))))); }) / h4_90487)); double k_90489 = Jmax(num(y02_90484), num(y_90483)); Value g_90490 = add(y_90483, down5_90485);
(void)({ const Value t200366 = V4_90476; ({ const Value t200367[] = {ax2_90477, g_90490, az_90478, ua_90479, Value(v_90488), bx3_90480, g_90490, bz_90481, ub_90482, Value(v_90488), bx3_90480, Value(k_90489), bz_90481, ub_90482, Value((v_90488 - 0.002)), ax2_90477, g_90490, az_90478, ua_90479, Value(v_90488), bx3_90480, Value(k_90489), bz_90481, ub_90482, Value((v_90488 - 0.002)), ax2_90477, Value(k_90489), az_90478, ua_90479, Value((v_90488 - 0.002))}; invoke(t200366, NM(2), SITE(132758), t200367, uint32_t(30)); }); });
return undefined;
}
// one9 117804
Value w15154(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_90868 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_90864 = c.fn->held_()[1]; const Value c2_90858 = c.fn->held_()[2]; const Value W9_90860 = c.fn->held_()[3]; const Value H6_90861 = c.fn->held_()[4]; const Value q2_90857 = c.fn->held_()[5]; const Value F6_90862 = c.fn->held_()[6]; const Value a2_90859 = c.fn->held_()[7]; const double low9_90865 = num(c.fn->held_()[8]); Box* r_90866 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_90878 = c[0]; 
Value was_90879 = get(kind3_90868->v, NM(989), SITE(133530));
(void)({ const bool t201122 = true; set(kind3_90868->v, NM(989), Value(t201122), SITE(133531)); t201122; });
(void)({ const double t201123 = 0.0; set(get(stay_90864, NM(75), SITE(133532)), NM(55), Value(t201123), SITE(133533)); t201123; });
(void)({ const Value t201124 = c2_90858; invoke(t201124, NM(35), SITE(133534), nullptr, uint32_t(0)); });
{ Finally fin_201125([&] {
(void)({ const Value t201126 = c2_90858; invoke(t201126, NM(40), SITE(133535), nullptr, uint32_t(0)); });
(void)({ const Value t201127 = was_90879; set(kind3_90868->v, NM(989), t201127, SITE(133536)); t201127; });
});
{
(void)({ const Value t201128 = c2_90858; ({ const Value t201129[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t201128, NM(567), SITE(133537), t201129, uint32_t(6)); }); });
if (truthy(dry6_90878)) {
{
(void)({ const Value t201130 = c2_90858; invoke(t201130, NM(179), SITE(133538), nullptr, uint32_t(0)); });
(void)({ const Value t201131 = c2_90858; ({ const Value t201132[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t201131, NM(244), SITE(133539), t201132, uint32_t(4)); }); });
(void)({ const Value t201133 = c2_90858; invoke(t201133, NM(316), SITE(133540), nullptr, uint32_t(0)); });
}
}
(void)(r_90866->v = ({ Value t201139 = made(SHAPE(1985), {Value(0.0), Value(0.0), W9_90860, H6_90861}); Value t201140 = get(self, NM(4), SITE(133541)); f2075(c2_90858, t201139, t201140, ({ Obj* t201134 = object(14); copyInto(t201134, get(q2_90857, NM(151), SITE(133542))); t201134->put(NM(153), ({ const Value t201135 = self; const Value t201137 = get(t201135, NM(2075), SITE(133543)); const Value t201138 = add(t201137, Value(0.2)); set(t201135, NM(2075), t201138, SITE(133544)); t201138; })); t201134->put(NM(1372), null); t201134->put(NM(54), Value(0.5)); t201134->put(NM(175), Value((num(F6_90862) / 30.0))); t201134->put(NM(1373), Value(1.0)); t201134->put(NM(217), Value(0.0)); t201134->put(NM(121), Value(0.0)); t201134->put(NM(892), Value(0.0)); t201134->put(NM(347), a2_90859); t201134->put(NM(321), TX(1369)); t201134->put(NM(478), Value(low9_90865)); t201134->put(NM(15), Value(true)); t201134->put(NM(954), stay_90864); Value{t201134}; })); }));
}
}
return undefined;
}
// hi 118092
double f15171(Value e_90982) { 
return ({ Value t201555 = get(e_90982, NM(656), SITE(133973)); (num(t201555) / num(get(e_90982, NM(220), SITE(133974)))); });
}
// line4 118571
Value w15221(const Call& c) { Globals& G = *now_; (void)c;     Value l_91165 = c[0]; Value x_91166 = c[1]; 
if (less(x_91166, element(element(l_91165, 0.0), 0.0), 2)) {
return element(element(l_91165, 0.0), 1.0);
}
{ double i_91167 = 1.0;
for (; ({ double t201866 = i_91167; less(Value(t201866), lengthOf(l_91165, SITE(134175)), 0); }); (i_91167 = (i_91167 + 1.0))) {
if (less(x_91166, element(element(l_91165, i_91167), 0.0), 2)) {
return ({ const Value t201867[] = {element(element(l_91165, (i_91167 - 1.0)), 1.0), element(element(l_91165, i_91167), 1.0), Value(({ double t201869 = (num(x_91166) - num(element(element(l_91165, (i_91167 - 1.0)), 0.0))); (t201869 / Jmax(0.000001, ({ Value t201868 = element(element(l_91165, i_91167), 0.0); (num(t201868) - num(element(element(l_91165, (i_91167 - 1.0)), 0.0))); }))); }))}; call(G.mix3_256, undefined, t201867, uint32_t(3)); });
}
} }
return element(({ const Value t201870 = l_91165; ({ const Value t201871[] = {Value((-1.0))}; invoke(t201870, NM(54), SITE(134176), t201871, uint32_t(1)); }); }), 1.0);
}
// hole2 119759
Value w15254(const Call& c) { (void)c;     Value P15_91312 = c[0]; Value d_91313 = c[1]; Value y02_91314 = c[2]; Value y12_91315 = c[3]; 
return ({ const Value t202082 = P15_91312; ({ const Value t202083[] = {d_91313, y02_91314, y12_91315, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t202082, NM(265), SITE(134245), t202083, uint32_t(4)); }); });
}
// nose 122285
Value w15443(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91729 = c[0]; 
(void)f4943(P15_91729, made(SHAPE(2126), {Value(121.0), Value(48.0), Value(296.0), TX(2645), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2594)}), ({ const Value t204640[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_4088, undefined, t204640, uint32_t(5)); }), Value(1.0)}));
for (Walk t204641(listed({Value(84.0)})); t204641.next();) { Value x_91731 = t204641.now();
{
(void)({ const Value t204642 = P15_91729; ({ const Value t204643[] = {glue({TX(260), x_91731, TX(9173), Value((num(x_91731) - 6.0)), TX(9174)}), Value(3.0), TX(2594), Value(1.0)}; invoke(t204642, NM(569), SITE(134976), t204643, uint32_t(4)); }); });
(void)({ const Value t204644 = P15_91729; ({ const Value t204645[] = {({ const Value t204646[] = {Value((num(x_91731) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov2_4004, undefined, t204646, uint32_t(3)); }), TX(2594)}; invoke(t204644, NM(126), SITE(134977), t204645, uint32_t(2)); }); });
(void)({ const Value t204647 = P15_91729; ({ const Value t204648[] = {TX(212), ({ const Value t204649[] = {Value((num(x_91731) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov2_4004, undefined, t204649, uint32_t(3)); })}; invoke(t204647, NM(286), SITE(134978), t204648, uint32_t(2)); }); });
(void)({ const Value t204650 = P15_91729; ({ const Value t204651[] = {TX(1946), ({ const Value t204652[] = {add(x_91731, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov2_4004, undefined, t204652, uint32_t(3)); })}; invoke(t204650, NM(286), SITE(134979), t204651, uint32_t(2)); }); });
}
}
Value b_91730 = ({ const Value t204653[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_4002, undefined, t204653, uint32_t(6)); });
(void)({ const Value t204654 = P15_91729; ({ const Value t204655[] = {b_91730, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t204654, NM(201), SITE(134980), t204655, uint32_t(2)); }); });
(void)({ const Value t204656 = P15_91729; ({ const Value t204657[] = {b_91730, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.35), TX(242), Value(0.0)}), listed({Value(0.6), TX(263), Value(0.22)}), listed({Value(0.8), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t204656, NM(265), SITE(134981), t204657, uint32_t(4)); }); });
(void)({ const Value t204658 = P15_91729; ({ const Value t204659[] = {b_91730, Value(0.9), TX(242), Value(0.6)}; invoke(t204658, NM(203), SITE(134982), t204659, uint32_t(4)); }); });
(void)({ const Value t204660 = P15_91729; ({ const Value t204661[] = {({ const Value t204662[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx2_4003, undefined, t204662, uint32_t(5)); }), TX(2615)}; invoke(t204660, NM(201), SITE(134983), t204661, uint32_t(2)); }); });
{ double x_91732 = (-120.0);
for (; (x_91732 < 140.0); (void)(x_91732 = (x_91732 + 44.0))) {
(void)({ const Value t204664 = P15_91729; ({ const Value t204665[] = {glue({TX(260), Value(x_91732), TX(9175), Value((x_91732 - 2.0)), TX(1), ({ const Value t204666[] = {Value((100.0 + (x_91732 * 0.05)))}; call(G.N4_4000, undefined, t204666, uint32_t(1)); })}), Value(1.0), TX(242), Value(0.3)}; invoke(t204664, NM(203), SITE(134984), t204665, uint32_t(4)); }); });
} }
for (Walk t204667(listed({Value((-144.0)), Value(144.0)})); t204667.next();) { Value x_91733 = t204667.now();
{
(void)({ const Value t204668 = P15_91729; ({ const Value t204669[] = {({ const Value t204670[] = {Value((num(x_91733) - 3.0)), Value(92.0), add(x_91733, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx2_4003, undefined, t204670, uint32_t(5)); }), TX(263)}; invoke(t204668, NM(201), SITE(134985), t204669, uint32_t(2)); }); });
{ double y_91734 = 96.0;
for (; (y_91734 < 150.0); (void)(y_91734 = (y_91734 + 18.0))) {
(void)({ const Value t204672 = P15_91729; ({ const Value t204673[] = {({ const Value t204674[] = {Value((num(x_91733) - 3.0)), Value(y_91734), add(x_91733, Value(3.0)), Value((y_91734 + 9.0))}; call(G.bx2_4003, undefined, t204674, uint32_t(4)); }), TX(46)}; invoke(t204672, NM(201), SITE(134986), t204673, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// vannose 122800
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91846 = c[0]; 
(void)({ const Value t205182 = P15_91846; ({ const Value t205183[] = {({ const Value t205184[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx2_4003, undefined, t205184, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t205182, NM(201), SITE(135147), t205183, uint32_t(3)); }); });
(void)({ const Value t205185[] = {P15_91846, ({ const Value t205186[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_4005, undefined, t205186, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_4046, undefined, t205185, uint32_t(5)); });
(void)({ const Value t205187 = P15_91846; ({ const Value t205188[] = {TX(9206), Value(2.6), TX(242), Value(1.0)}; invoke(t205187, NM(569), SITE(135148), t205188, uint32_t(4)); }); });
Value d_91847 = ({ const Value t205189[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t205189, uint32_t(7)); });
(void)({ const Value t205190 = P15_91846; ({ const Value t205191[] = {d_91847, Value(0.7), TX(2589), Value(0.7)}; invoke(t205190, NM(203), SITE(135149), t205191, uint32_t(4)); }); });
(void)({ const Value t205192 = P15_91846; ({ const Value t205193[] = {d_91847, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(242), Value(0.16)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t205192, NM(265), SITE(135150), t205193, uint32_t(4)); }); });
(void)({ const Value t205194 = P15_91846; ({ const Value t205195[] = {({ const Value t205196[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx2_4003, undefined, t205196, uint32_t(5)); }), TX(2594)}; invoke(t205194, NM(126), SITE(135151), t205195, uint32_t(2)); }); });
(void)({ const Value t205197 = P15_91846; ({ const Value t205198[] = {({ const Value t205199[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx2_4003, undefined, t205199, uint32_t(5)); }), TX(1692)}; invoke(t205197, NM(126), SITE(135152), t205198, uint32_t(2)); }); });
(void)({ const Value t205200 = P15_91846; ({ const Value t205201[] = {({ const Value t205202[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx2_4003, undefined, t205202, uint32_t(5)); }), TX(1692)}; invoke(t205200, NM(126), SITE(135153), t205201, uint32_t(2)); }); });
(void)({ const Value t205203[] = {P15_91846}; call(G.drawbar_4099, undefined, t205203, uint32_t(1)); });
return undefined;
}
// function 123177
Value w15513(const Call& c) { (void)c;   const Value draw4_91907 = c.fn->held_()[0];  Value P15_91908 = c[0]; 
Value o_91909 = get(P15_91908, NM(142), SITE(135290));
(void)({ const Value t205629 = ({ Obj* t205628 = object(2); copyInto(t205628, o_91909); t205628->put(NM(583), Value(true)); Value{t205628}; }); set(P15_91908, NM(142), t205629, SITE(135291)); t205629; });
(void)({ const Value t205630[] = {P15_91908}; call(draw4_91907, undefined, t205630, uint32_t(1)); });
(void)({ const Value t205631 = o_91909; set(P15_91908, NM(142), t205631, SITE(135292)); t205631; });
return undefined;
}
// rear 123318
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91970 = c[0]; 
(void)({ const Value t205844[] = {P15_91970, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars3_4115, undefined, t205844, uint32_t(4)); });
(void)({ const Value t205845[] = {P15_91970, Value(42.0), Value(124.0)}; call(G.mirrorglass_4116, undefined, t205845, uint32_t(3)); });
(void)({ const Value t205846 = P15_91970; ({ const Value t205847[] = {({ const Value t205848[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_4005, undefined, t205848, uint32_t(5)); }), G.SKY3_4013, Value(0.45)}; invoke(t205846, NM(201), SITE(135374), t205847, uint32_t(3)); }); });
(void)({ const Value t205849 = P15_91970; ({ const Value t205850[] = {({ const Value t205851[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_4005, undefined, t205851, uint32_t(5)); }), Value(0.7), TX(2594), Value(0.7)}; invoke(t205849, NM(203), SITE(135375), t205850, uint32_t(4)); }); });
(void)({ const Value t205852[] = {P15_91970, Value(33.0), Value(18.0)}; call(G.tyre_4104, undefined, t205852, uint32_t(3)); });
(void)({ const Value t205853[] = {P15_91970, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4105}; call(G.arm_4108, undefined, t205853, uint32_t(5)); });
(void)({ const Value t205854[] = {P15_91970, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_4105}; call(G.leg_4107, undefined, t205854, uint32_t(5)); });
(void)({ const Value t205855[] = {P15_91970, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_4105}; call(G.trunk2_4109, undefined, t205855, uint32_t(6)); });
Value c2_91971 = ({ const Value t205856[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx2_4003, undefined, t205856, uint32_t(5)); });
(void)({ const Value t205857 = P15_91970; ({ const Value t205858[] = {c2_91971, TX(1544)}; invoke(t205857, NM(126), SITE(135376), t205858, uint32_t(2)); }); });
(void)({ const Value t205859 = P15_91970; ({ const Value t205860[] = {c2_91971, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t205859, NM(1869), SITE(135377), t205860, uint32_t(4)); }); });
(void)({ const Value t205861 = P15_91970; ({ const Value t205862[] = {c2_91971, Value(0.6), TX(242), Value(0.8)}; invoke(t205861, NM(569), SITE(135378), t205862, uint32_t(4)); }); });
(void)({ const Value t205863 = P15_91970; ({ const Value t205864[] = {TX(9248), Value(0.7), TX(242), Value(0.7)}; invoke(t205863, NM(569), SITE(135379), t205864, uint32_t(4)); }); });
(void)({ const Value t205865 = P15_91970; ({ const Value t205866[] = {({ const Value t205867[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx2_4003, undefined, t205867, uint32_t(5)); }), TX(2594)}; invoke(t205865, NM(126), SITE(135380), t205866, uint32_t(2)); }); });
(void)({ const Value t205868 = P15_91970; ({ const Value t205869[] = {({ const Value t205870[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx2_4003, undefined, t205870, uint32_t(5)); }), TX(46), Value(0.8)}; invoke(t205868, NM(126), SITE(135381), t205869, uint32_t(3)); }); });
Value t_91972 = ({ const Value t205871[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx2_4003, undefined, t205871, uint32_t(5)); });
(void)({ const Value t205872 = P15_91970; ({ const Value t205873[] = {t_91972, TX(1544)}; invoke(t205872, NM(201), SITE(135382), t205873, uint32_t(2)); }); });
(void)({ const Value t205874 = P15_91970; ({ const Value t205875[] = {t_91972, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.32)})})}; invoke(t205874, NM(265), SITE(135383), t205875, uint32_t(4)); }); });
(void)({ const Value t205876 = P15_91970; ({ const Value t205877[] = {t_91972, Value(0.6), TX(242), Value(0.8)}; invoke(t205876, NM(203), SITE(135384), t205877, uint32_t(4)); }); });
(void)({ const Value t205878 = P15_91970; ({ const Value t205879[] = {TX(9249), Value(0.8), TX(242), Value(0.7)}; invoke(t205878, NM(203), SITE(135385), t205879, uint32_t(4)); }); });
(void)({ const Value t205880 = P15_91970; ({ const Value t205881[] = {({ const Value t205882[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx2_4003, undefined, t205882, uint32_t(5)); }), TX(2594)}; invoke(t205880, NM(201), SITE(135386), t205881, uint32_t(2)); }); });
(void)({ const Value t205883 = P15_91970; ({ const Value t205884[] = {({ const Value t205885[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx2_4003, undefined, t205885, uint32_t(5)); }), TX(46), Value(0.8)}; invoke(t205883, NM(201), SITE(135387), t205884, uint32_t(3)); }); });
Value s2_91973 = ({ const Value t205886[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_4002, undefined, t205886, uint32_t(4)); });
(void)({ const Value t205887 = P15_91970; ({ const Value t205888[] = {s2_91973, TX(1544)}; invoke(t205887, NM(201), SITE(135388), t205888, uint32_t(2)); }); });
(void)({ const Value t205889 = P15_91970; ({ const Value t205890[] = {s2_91973, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_4011, Value(0.4)}), listed({Value(1.0), G.SH_4011, Value(0.0)})})}; invoke(t205889, NM(265), SITE(135389), t205890, uint32_t(4)); }); });
(void)({ const Value t205891 = P15_91970; ({ const Value t205892[] = {TX(47), ({ const Value t205893[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx2_4003, undefined, t205893, uint32_t(5)); })}; invoke(t205891, NM(286), SITE(135390), t205892, uint32_t(2)); }); });
(void)({ const Value t205894 = P15_91970; ({ const Value t205895[] = {TX(1946), ({ const Value t205896[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov2_4004, undefined, t205896, uint32_t(4)); })}; invoke(t205894, NM(286), SITE(135391), t205895, uint32_t(2)); }); });
(void)({ const Value t205897 = P15_91970; ({ const Value t205898[] = {({ const Value t205899[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_4002, undefined, t205899, uint32_t(4)); }), TX(2594)}; invoke(t205897, NM(201), SITE(135392), t205898, uint32_t(2)); }); });
(void)({ const Value t205900 = P15_91970; ({ const Value t205901[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t205900, NM(614), SITE(135393), t205901, uint32_t(4)); }); });
(void)({ const Value t205902 = P15_91970; ({ const Value t205903[] = {({ const Value t205904[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov2_4004, undefined, t205904, uint32_t(4)); }), TX(2615)}; invoke(t205902, NM(201), SITE(135394), t205903, uint32_t(2)); }); });
(void)({ const Value t205905 = P15_91970; ({ const Value t205906[] = {({ const Value t205907[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov2_4004, undefined, t205907, uint32_t(4)); }), TX(242)}; invoke(t205905, NM(201), SITE(135395), t205906, uint32_t(2)); }); });
(void)({ const Value t205908[] = {P15_91970, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1544)}; call(G.lid2_4110, undefined, t205908, uint32_t(5)); });
return undefined;
}
// function 123692
Value w15545(const Call& c) { (void)c;     Value __92042 = c[0]; Value i_92043 = c[1]; 
return Value(double(i32(num(i_92043)) & i32(1.0)));
}
// back 124184
Value w15586(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92128 = c[0]; 
(void)({ const Value t206908[] = {P15_92128, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_4127, undefined, t206908, uint32_t(5)); });
(void)({ const Value t206909 = P15_92128; ({ const Value t206910[] = {TX(9319), Value(1.6), TX(1517), Value(0.9)}; invoke(t206909, NM(203), SITE(135737), t206910, uint32_t(4)); }); });
(void)({ const Value t206911[] = {P15_92128, ({ const Value t206912[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_4005, undefined, t206912, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_4046, undefined, t206911, uint32_t(5)); });
(void)({ const Value t206913[] = {P15_92128, ({ const Value t206914[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan2_4005, undefined, t206914, uint32_t(5)); }), Value(function(w15587, "", 0, {P15_92128}, 2))}; call(G.inside10_4010, undefined, t206913, uint32_t(3)); });
(void)({ const Value t206915 = P15_92128; ({ const Value t206916[] = {({ const Value t206917[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx2_4003, undefined, t206917, uint32_t(5)); }), Value(0.8), TX(2589), Value(0.7)}; invoke(t206915, NM(203), SITE(135738), t206916, uint32_t(4)); }); });
(void)({ const Value t206918[] = {P15_92128, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents2_4066, undefined, t206918, uint32_t(6)); });
(void)({ const Value t206919[] = {P15_92128, TX(47), ({ const Value t206920[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx2_4003, undefined, t206920, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206919, uint32_t(3)); });
(void)({ const Value t206921[] = {P15_92128, TX(1946), ({ const Value t206922[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx2_4003, undefined, t206922, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206921, uint32_t(3)); });
(void)({ const Value t206923 = P15_92128; ({ const Value t206924[] = {TX(1522), ({ const Value t206925[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx2_4003, undefined, t206925, uint32_t(5)); })}; invoke(t206923, NM(286), SITE(135739), t206924, uint32_t(2)); }); });
(void)({ const Value t206926[] = {P15_92128, Value(66.0), Value(100.0), TX(2616), Value(125.0), Value(118.0)}; call(G.bump2_7179, undefined, t206926, uint32_t(6)); });
(void)({ const Value t206927 = P15_92128; ({ const Value t206928[] = {TX(2608), ({ const Value t206929[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx2_4003, undefined, t206929, uint32_t(5)); })}; invoke(t206927, NM(286), SITE(135740), t206928, uint32_t(2)); }); });
(void)({ const Value t206930 = P15_92128; ({ const Value t206931[] = {({ const Value t206932[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx2_4003, undefined, t206932, uint32_t(4)); }), TX(2594)}; invoke(t206930, NM(126), SITE(135741), t206931, uint32_t(2)); }); });
return undefined;
}
// front 126539
Value w15693(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92693 = c[0]; 
Value B13_92694 = ({ const Value t211337[] = {G.S42_4151, TX(10160)}; call(G.hull4_4136, undefined, t211337, uint32_t(2)); });
(void)({ const Value t211338 = P15_92693; ({ const Value t211339[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t211338, NM(582), SITE(137254), t211339, uint32_t(3)); }); });
(void)({ const Value t211340 = P15_92693; ({ const Value t211341[] = {({ const Value t211342[] = {TX(10161)}; call(G.m_4135, undefined, t211342, uint32_t(1)); }), TX(242)}; invoke(t211340, NM(201), SITE(137255), t211341, uint32_t(2)); }); });
(void)({ const Value t211343 = P15_92693; ({ const Value t211344[] = {B13_92694}; invoke(t211343, NM(201), SITE(137256), t211344, uint32_t(1)); }); });
(void)({ const Value t211345[] = {P15_92693, B13_92694, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round11_4139, undefined, t211345, uint32_t(6)); });
(void)({ const Value t211346 = P15_92693; ({ const Value t211347[] = {({ const Value t211348[] = {TX(10162)}; call(G.s_4134, undefined, t211348, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t211346, NM(569), SITE(137257), t211347, uint32_t(4)); }); });
(void)({ const Value t211349 = P15_92693; ({ const Value t211350[] = {({ const Value t211351[] = {TX(10163)}; call(G.m_4135, undefined, t211351, uint32_t(1)); }), TX(242)}; invoke(t211349, NM(201), SITE(137258), t211350, uint32_t(2)); }); });
(void)({ const Value t211352 = P15_92693; ({ const Value t211353[] = {({ const Value t211354[] = {TX(10164)}; call(G.m_4135, undefined, t211354, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t211352, NM(265), SITE(137259), t211353, uint32_t(4)); }); });
(void)({ const Value t211355 = P15_92693; ({ const Value t211356[] = {({ const Value t211357[] = {TX(10165)}; call(G.s_4134, undefined, t211357, uint32_t(1)); }), TX(242), Value(0.65)}; invoke(t211355, NM(201), SITE(137260), t211356, uint32_t(3)); }); });
(void)({ const Value t211358 = P15_92693; ({ const Value t211359[] = {({ const Value t211360[] = {TX(10166)}; call(G.s_4134, undefined, t211360, uint32_t(1)); }), Value(0.7), TX(242), Value(1.0)}; invoke(t211358, NM(203), SITE(137261), t211359, uint32_t(4)); }); });
(void)({ const Value t211361 = P15_92693; ({ const Value t211362[] = {({ const Value t211363[] = {TX(10167)}; call(G.s_4134, undefined, t211363, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t211361, NM(203), SITE(137262), t211362, uint32_t(4)); }); });
(void)({ const Value t211364 = P15_92693; ({ const Value t211365[] = {({ const Value t211366[] = {TX(10168)}; call(G.s_4134, undefined, t211366, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t211364, NM(569), SITE(137263), t211365, uint32_t(4)); }); });
Value R4_92695 = ({ const Value t211367[] = {TX(10169)}; call(G.s_4134, undefined, t211367, uint32_t(1)); });
(void)({ const Value t211368 = P15_92693; ({ const Value t211369[] = {({ const Value t211370[] = {TX(10170)}; call(G.s_4134, undefined, t211370, uint32_t(1)); }), Value(1.4), TX(1517), Value(1.0)}; invoke(t211368, NM(569), SITE(137264), t211369, uint32_t(4)); }); });
(void)({ const Value t211371 = P15_92693; ({ const Value t211372[] = {R4_92695}; invoke(t211371, NM(126), SITE(137265), t211372, uint32_t(1)); }); });
(void)({ const Value t211373 = P15_92693; ({ const Value t211374[] = {R4_92695, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1857), Value(0.55)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t211373, NM(1869), SITE(137266), t211374, uint32_t(4)); }); });
(void)({ const Value t211375 = P15_92693; ({ const Value t211376[] = {R4_92695, Value(0.35), TX(2589), Value(0.6)}; invoke(t211375, NM(569), SITE(137267), t211376, uint32_t(4)); }); });
Value K_92696 = ({ const Value t211377[] = {TX(10171)}; call(G.m_4135, undefined, t211377, uint32_t(1)); });
(void)({ const Value t211378 = P15_92693; ({ const Value t211379[] = {K_92696, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(0.35), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.36)})})}; invoke(t211378, NM(265), SITE(137268), t211379, uint32_t(4)); }); });
(void)({ const Value t211380 = P15_92693; ({ const Value t211381[] = {({ const Value t211382[] = {TX(10172)}; call(G.s_4134, undefined, t211382, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1517), Value(0.04)}), listed({Value(0.6), TX(1517), Value(0.34)}), listed({Value(1.0), TX(1517), Value(0.1)})})}; invoke(t211380, NM(1869), SITE(137269), t211381, uint32_t(4)); }); });
(void)({ const Value t211383 = P15_92693; ({ const Value t211384[] = {({ const Value t211385[] = {TX(10173)}; call(G.s_4134, undefined, t211385, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.4)}; invoke(t211383, NM(569), SITE(137270), t211384, uint32_t(4)); }); });
(void)({ const Value t211386 = P15_92693; ({ const Value t211387[] = {({ const Value t211388[] = {TX(10174)}; call(G.s_4134, undefined, t211388, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.8)}; invoke(t211386, NM(203), SITE(137271), t211387, uint32_t(4)); }); });
(void)({ const Value t211389 = P15_92693; ({ const Value t211390[] = {TX(10175), Value(0.45), TX(2589), Value(0.75)}; invoke(t211389, NM(569), SITE(137272), t211390, uint32_t(4)); }); });
(void)({ const Value t211391 = P15_92693; ({ const Value t211392[] = {({ const Value t211393[] = {TX(10176)}; call(G.s_4134, undefined, t211393, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t211391, NM(569), SITE(137273), t211392, uint32_t(4)); }); });
(void)({ const Value t211394 = P15_92693; ({ const Value t211395[] = {({ const Value t211396[] = {TX(10177)}; call(G.s_4134, undefined, t211396, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1456), Value(0.02)}), listed({Value(1.0), TX(1456), Value(0.42)})})}; invoke(t211394, NM(1869), SITE(137274), t211395, uint32_t(4)); }); });
(void)({ const Value t211397 = P15_92693; ({ const Value t211398[] = {({ const Value t211399[] = {TX(10178)}; call(G.m_4135, undefined, t211399, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.02)})})}; invoke(t211397, NM(265), SITE(137275), t211398, uint32_t(4)); }); });
Value A3_92697 = ({ const Value t211400[] = {TX(10179)}; call(G.s_4134, undefined, t211400, uint32_t(1)); });
(void)({ const Value t211401 = P15_92693; ({ const Value t211402[] = {A3_92697, TX(242)}; invoke(t211401, NM(126), SITE(137276), t211402, uint32_t(2)); }); });
(void)({ const Value t211403 = P15_92693; ({ const Value t211404[] = {A3_92697, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t211403, NM(1869), SITE(137277), t211404, uint32_t(4)); }); });
(void)({ const Value t211405 = P15_92693; ({ const Value t211406[] = {A3_92697, Value(0.4), TX(2589), Value(0.7)}; invoke(t211405, NM(569), SITE(137278), t211406, uint32_t(4)); }); });
Value L3_92698 = ({ const Value t211407[] = {TX(10180)}; call(G.s_4134, undefined, t211407, uint32_t(1)); });
(void)({ const Value t211408 = P15_92693; ({ const Value t211409[] = {L3_92698, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t211408, NM(126), SITE(137279), t211409, uint32_t(2)); }); });
(void)({ const Value t211410 = P15_92693; ({ const Value t211411[] = {L3_92698, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t211410, NM(1869), SITE(137280), t211411, uint32_t(4)); }); });
(void)({ const Value t211412 = P15_92693; ({ const Value t211413[] = {({ const Value t211414[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring4_4137, undefined, t211414, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t211412, NM(126), SITE(137281), t211413, uint32_t(2)); }); });
(void)({ const Value t211415 = P15_92693; ({ const Value t211416[] = {TX(212), ({ const Value t211417[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring4_4137, undefined, t211417, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t211415, NM(286), SITE(137282), t211416, uint32_t(3)); }); });
(void)({ const Value t211418 = P15_92693; ({ const Value t211419[] = {({ const Value t211420[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring4_4137, undefined, t211420, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t211418, NM(569), SITE(137283), t211419, uint32_t(4)); }); });
{ double q2_92704 = 0.0;
for (; (q2_92704 < 3.0); (q2_92704 = (q2_92704 + 1.0))) {
(void)({ const Value t211422 = P15_92693; ({ const Value t211423[] = {({ const Value t211424[] = {Value((80.6 + (q2_92704 * 0.5))), Value((75.4 - (q2_92704 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_4138, undefined, t211424, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t211422, NM(126), SITE(137284), t211423, uint32_t(2)); }); });
} }
(void)({ const Value t211425 = P15_92693; ({ const Value t211426[] = {TX(1946), ({ const Value t211427[] = {TX(10181)}; call(G.s_4134, undefined, t211427, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t211425, NM(286), SITE(137285), t211426, uint32_t(3)); }); });
(void)({ const Value t211428 = P15_92693; ({ const Value t211429[] = {TX(9002), ({ const Value t211430[] = {TX(10182)}; call(G.s_4134, undefined, t211430, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t211428, NM(286), SITE(137286), t211429, uint32_t(3)); }); });
(void)({ const Value t211431 = P15_92693; ({ const Value t211432[] = {L3_92698, Value(0.5), TX(2589), Value(0.9)}; invoke(t211431, NM(569), SITE(137287), t211432, uint32_t(4)); }); });
Value M7_92699 = ({ const Value t211433[] = {TX(10183)}; call(G.m_4135, undefined, t211433, uint32_t(1)); });
(void)({ const Value t211434 = P15_92693; ({ const Value t211435[] = {M7_92699, TX(242)}; invoke(t211434, NM(201), SITE(137288), t211435, uint32_t(2)); }); });
(void)({ const Value t211436 = P15_92693; ({ const Value t211437[] = {M7_92699, Value(0.5), TX(2589), Value(0.8)}; invoke(t211436, NM(203), SITE(137289), t211437, uint32_t(4)); }); });
Value N8_92700 = ({ const Value t211438[] = {TX(10184)}; call(G.m_4135, undefined, t211438, uint32_t(1)); });
(void)({ const Value t211439 = P15_92693; ({ const Value t211440[] = {N8_92700, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t211439, NM(201), SITE(137290), t211440, uint32_t(2)); }); });
{ double y_92705 = 26.2; double q2_92706 = 0.0;
for (; (y_92705 < 47.4); (void)(y_92705 = (y_92705 + 1.2)), (q2_92706 = (q2_92706 + 1.0))) {
{ double x_92707 = (Jmod(q2_92706, 2.0) * 1.1);
for (; (x_92707 < 60.0); (void)(x_92707 = (x_92707 + 2.2))) {
if ((x_92707 < 0.1)) {
(void)({ const Value t211443 = P15_92693; ({ const Value t211444[] = {glue({TX(10185), Value(y_92705), TX(2614), Value((y_92705 + 0.5)), TX(10186), Value(y_92705), TX(2614), Value((y_92705 - 0.5)), TX(262)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t211443, NM(201), SITE(137291), t211444, uint32_t(3)); }); });
} else {
if (({ double t211445 = x_92707; (t211445 < ((y_92705 < 32.0) ? (42.0 + ((y_92705 - 25.4) * 1.6)) : (52.6 + ((y_92705 - 32.0) * 0.52)))); })) {
(void)({ const Value t211446 = P15_92693; ({ const Value t211447[] = {glue({TX(260), Value((x_92707 - 0.9)), TX(1), Value(y_92705), TX(241), Value(x_92707), TX(1), Value((y_92705 + 0.5)), TX(241), Value((x_92707 + 0.9)), TX(1), Value(y_92705), TX(241), Value(x_92707), TX(1), Value((y_92705 - 0.5)), TX(262)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t211446, NM(126), SITE(137292), t211447, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t211448 = P15_92693; ({ const Value t211449[] = {({ const Value t211450[] = {TX(10187)}; call(G.s_4134, undefined, t211450, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t211448, NM(203), SITE(137293), t211449, uint32_t(4)); }); });
Value T5_92701 = ({ const Value t211451[] = {TX(10188)}; call(G.s_4134, undefined, t211451, uint32_t(1)); });
(void)({ const Value t211452 = P15_92693; ({ const Value t211453[] = {T5_92701, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t211452, NM(126), SITE(137294), t211453, uint32_t(2)); }); });
(void)({ const Value t211454 = P15_92693; ({ const Value t211455[] = {T5_92701, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t211454, NM(1869), SITE(137295), t211455, uint32_t(4)); }); });
(void)({ const Value t211456 = P15_92693; ({ const Value t211457[] = {({ const Value t211458[] = {TX(10189)}; call(G.s_4134, undefined, t211458, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211456, NM(569), SITE(137296), t211457, uint32_t(4)); }); });
{ double y_92708 = 27.0; double q2_92709 = 0.0;
for (; (y_92708 < 46.6); (void)(y_92708 = (y_92708 + 1.2)), (q2_92709 = (q2_92709 + 1.0))) {
{ double x_92710 = (58.0 + (Jmod(q2_92709, 2.0) * 1.1));
for (; (x_92710 < 74.0); (void)(x_92710 = (x_92710 + 2.2))) {
if ((({ double t211461 = x_92710; (t211461 > (57.6 + ((y_92708 - 27.0) * 0.42))); }) && ({ double t211462 = x_92710; (t211462 < (66.6 + ((y_92708 - 26.0) * 0.44))); }))) {
(void)({ const Value t211463 = P15_92693; ({ const Value t211464[] = {glue({TX(260), Value((x_92710 - 0.9)), TX(1), Value(y_92708), TX(241), Value(x_92710), TX(1), Value((y_92708 + 0.5)), TX(241), Value((x_92710 + 0.9)), TX(1), Value(y_92708), TX(241), Value(x_92710), TX(1), Value((y_92708 - 0.5)), TX(262)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t211463, NM(126), SITE(137297), t211464, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t211465 = P15_92693; ({ const Value t211466[] = {({ const Value t211467[] = {TX(10190)}; call(G.s_4134, undefined, t211467, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t211465, NM(126), SITE(137298), t211466, uint32_t(2)); }); });
(void)({ const Value t211468[] = {P15_92693, ({ const Value t211469[] = {TX(10191)}; call(G.m_4135, undefined, t211469, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1456), Value(0.3)}; call(G.band5_4140, undefined, t211468, uint32_t(6)); });
(void)({ const Value t211470 = P15_92693; ({ const Value t211471[] = {({ const Value t211472[] = {TX(10192)}; call(G.s_4134, undefined, t211472, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.45)}; invoke(t211470, NM(203), SITE(137299), t211471, uint32_t(4)); }); });
(void)({ const Value t211473 = P15_92693; ({ const Value t211474[] = {({ const Value t211475[] = {TX(10193)}; call(G.s_4134, undefined, t211475, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.7), TX(1517), Value(0.06)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t211473, NM(1869), SITE(137300), t211474, uint32_t(4)); }); });
Value Y_92702 = ({ const Value t211476[] = {TX(10194)}; call(G.m_4135, undefined, t211476, uint32_t(1)); });
(void)({ const Value t211477 = P15_92693; ({ const Value t211478[] = {Y_92702}; invoke(t211477, NM(201), SITE(137301), t211478, uint32_t(1)); }); });
(void)({ const Value t211479 = P15_92693; ({ const Value t211480[] = {Y_92702, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1857), Value(0.75)}), listed({Value(0.2), TX(1517), Value(0.3)}), listed({Value(0.36), TX(1456), Value(0.22)}), listed({Value(1.0), TX(1517), Value(0.3)})})}; invoke(t211479, NM(265), SITE(137302), t211480, uint32_t(4)); }); });
(void)({ const Value t211481 = P15_92693; ({ const Value t211482[] = {({ const Value t211483[] = {TX(10195)}; call(G.s_4134, undefined, t211483, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.6)}; invoke(t211481, NM(203), SITE(137303), t211482, uint32_t(4)); }); });
Value W9_92703 = ({ const Value t211484[] = {TX(10196)}; call(G.s_4134, undefined, t211484, uint32_t(1)); });
(void)({ const Value t211485 = P15_92693; ({ const Value t211486[] = {W9_92703, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211485, NM(126), SITE(137304), t211486, uint32_t(2)); }); });
(void)({ const Value t211487 = P15_92693; ({ const Value t211488[] = {W9_92703, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t211487, NM(1869), SITE(137305), t211488, uint32_t(4)); }); });
(void)({ const Value t211489 = P15_92693; ({ const Value t211490[] = {({ const Value t211491[] = {TX(10197)}; call(G.s_4134, undefined, t211491, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t211489, NM(569), SITE(137306), t211490, uint32_t(4)); }); });
return undefined;
}
// vent5 130757
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93783 = c[0]; Value x_93784 = c[1]; Value y_93785 = c[2]; Value w_93786 = c[3]; Value h4_93787 = c[4]; Value t219308 = c[5]; if (t219308.undef()) t219308 = Value(4.0); Value n3_93788 = t219308; Value t219309 = c[6]; if (t219309.undef()) t219309 = Value(0.0); Value up6_93789 = t219309; 
(void)({ const Value t219310 = P15_93783; ({ const Value t219311[] = {({ const Value t219312[] = {x_93784, y_93785, w_93786, h4_93787, Value(0.8)}; call(G.rr_4244, undefined, t219312, uint32_t(5)); }), TX(242)}; invoke(t219310, NM(201), SITE(140092), t219311, uint32_t(2)); }); });
{ double i_93790 = 1.0;
for (; less(Value(i_93790), n3_93788, 2); (i_93790 = (i_93790 + 1.0))) {
(void)({ const Value t219314 = P15_93783; ({ const Value t219315[] = {glue({TX(260), add(x_93784, Value(0.9)), TX(1), add(y_93785, Value(({ double t219316 = (num(h4_93787) * i_93790); (t219316 / num(add(n3_93788, Value(1.0)))); }))), TX(241), Value((num(add(x_93784, w_93786)) - 0.9)), TX(1), add(y_93785, Value(({ double t219317 = (num(h4_93787) * i_93790); (t219317 / num(add(n3_93788, Value(1.0)))); })))}), Value(((num(h4_93787) / num(add(n3_93788, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t219314, NM(203), SITE(140093), t219315, uint32_t(4)); }); });
} }
if (truthy(up6_93789)) {
(void)({ const Value t219318 = P15_93783; ({ const Value t219319[] = {glue({TX(260), add(x_93784, Value((num(w_93786) / 2.0))), TX(1), add(y_93785, Value(0.5)), TX(241), add(x_93784, Value((num(w_93786) / 2.0))), TX(1), Value((num(add(y_93785, h4_93787)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t219318, NM(203), SITE(140094), t219319, uint32_t(4)); }); });
}
(void)({ const Value t219320 = P15_93783; ({ const Value t219321[] = {({ const Value t219322[] = {x_93784, y_93785, w_93786, h4_93787, Value(0.8)}; call(G.rr_4244, undefined, t219322, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t219320, NM(203), SITE(140095), t219321, uint32_t(4)); }); });
return undefined;
}
// rear 130945
Value w15910(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93845 = c[0]; 
(void)({ const Value t219624 = P15_93845; ({ const Value t219625[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t219624, NM(582), SITE(140207), t219625, uint32_t(3)); }); });
(void)({ const Value t219626 = P15_93845; ({ const Value t219627[] = {TX(11758), TX(242)}; invoke(t219626, NM(201), SITE(140208), t219627, uint32_t(2)); }); });
(void)({ const Value t219628[] = {P15_93845, ({ const Value t219629[] = {G.S26_4261}; call(G.hull5_4242, undefined, t219629, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(2144), {Value(0.34)})}; call(G.shell3_4246, undefined, t219628, uint32_t(5)); });
(void)({ const Value t219630[] = {P15_93845, ({ const Value t219631[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_4242, undefined, t219631, uint32_t(1)); }), ({ const Value t219632[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_4242, undefined, t219632, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_4247, undefined, t219630, uint32_t(6)); });
(void)({ const Value t219633 = P15_93845; ({ const Value t219634[] = {({ const Value t219635[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_4242, undefined, t219635, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1517), Value(0.35)}), listed({Value(0.7), TX(1456), Value(0.12)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t219633, NM(265), SITE(140209), t219634, uint32_t(4)); }); });
(void)({ const Value t219636 = P15_93845; ({ const Value t219637[] = {TX(11759), Value(0.5), TX(2589), Value(0.75)}; invoke(t219636, NM(569), SITE(140210), t219637, uint32_t(4)); }); });
(void)({ const Value t219638 = P15_93845; ({ const Value t219639[] = {({ const Value t219640[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_4242, undefined, t219640, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t219638, NM(265), SITE(140211), t219639, uint32_t(4)); }); });
(void)({ const Value t219641 = P15_93845; ({ const Value t219642[] = {TX(11760), Value(0.4), TX(2589), Value(0.6)}; invoke(t219641, NM(569), SITE(140212), t219642, uint32_t(4)); }); });
(void)({ const Value t219643 = P15_93845; ({ const Value t219644[] = {({ const Value t219645[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_4244, undefined, t219645, uint32_t(5)); }), TX(242)}; invoke(t219643, NM(201), SITE(140213), t219644, uint32_t(2)); }); });
(void)({ const Value t219646 = P15_93845; ({ const Value t219647[] = {({ const Value t219648[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_4245, undefined, t219648, uint32_t(3)); }), TX(2632)}; invoke(t219646, NM(201), SITE(140214), t219647, uint32_t(2)); }); });
(void)({ const Value t219649 = P15_93845; ({ const Value t219650[] = {TX(11761), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t219649, NM(265), SITE(140215), t219650, uint32_t(4)); }); });
(void)({ const Value t219651 = P15_93845; ({ const Value t219652[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t219651, NM(614), SITE(140216), t219652, uint32_t(4)); }); });
(void)({ const Value t219653 = P15_93845; ({ const Value t219654[] = {TX(11762), TX(242)}; invoke(t219653, NM(126), SITE(140217), t219654, uint32_t(2)); }); });
(void)({ const Value t219655 = P15_93845; ({ const Value t219656[] = {TX(11763), Value(0.7), TX(1523), Value(0.85)}; invoke(t219655, NM(569), SITE(140218), t219656, uint32_t(4)); }); });
(void)({ const Value t219657 = P15_93845; ({ const Value t219658[] = {TX(11764), Value(0.7), TX(1523), Value(0.85)}; invoke(t219657, NM(569), SITE(140219), t219658, uint32_t(4)); }); });
(void)({ const Value t219659 = P15_93845; ({ const Value t219660[] = {TX(1946), TX(11765)}; invoke(t219659, NM(286), SITE(140220), t219660, uint32_t(2)); }); });
(void)({ const Value t219661 = P15_93845; ({ const Value t219662[] = {TX(2608), TX(11766)}; invoke(t219661, NM(286), SITE(140221), t219662, uint32_t(2)); }); });
(void)({ const Value t219663 = P15_93845; ({ const Value t219664[] = {TX(11767), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t219663, NM(126), SITE(140222), t219664, uint32_t(2)); }); });
(void)({ const Value t219665 = P15_93845; ({ const Value t219666[] = {TX(11768), Value(0.4), TX(1523), Value(0.55)}; invoke(t219665, NM(569), SITE(140223), t219666, uint32_t(4)); }); });
(void)({ const Value t219667 = P15_93845; ({ const Value t219668[] = {TX(4972), TX(11769)}; invoke(t219667, NM(286), SITE(140224), t219668, uint32_t(2)); }); });
(void)({ const Value t219669 = P15_93845; ({ const Value t219670[] = {TX(192), TX(11770)}; invoke(t219669, NM(286), SITE(140225), t219670, uint32_t(2)); }); });
(void)({ const Value t219671 = P15_93845; ({ const Value t219672[] = {TX(11771), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t219671, NM(126), SITE(140226), t219672, uint32_t(2)); }); });
for (Walk t219673(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t219673.next();) { Value y_93846 = t219673.now();
(void)({ const Value t219674 = P15_93845; ({ const Value t219675[] = {glue({TX(11772), y_93846, TX(11773), y_93846}), Value(0.22), TX(242), Value(0.28)}; invoke(t219674, NM(569), SITE(140227), t219675, uint32_t(4)); }); });
}
(void)({ const Value t219676 = P15_93845; ({ const Value t219677[] = {TX(11774), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t219676, NM(1869), SITE(140228), t219677, uint32_t(4)); }); });
(void)({ const Value t219678 = P15_93845; ({ const Value t219679[] = {TX(11775), Value(0.7), TX(2589), Value(0.8)}; invoke(t219678, NM(203), SITE(140229), t219679, uint32_t(4)); }); });
(void)({ const Value t219680 = P15_93845; ({ const Value t219681[] = {({ const Value t219682[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_4242, undefined, t219682, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t219680, NM(265), SITE(140230), t219681, uint32_t(4)); }); });
(void)({ const Value t219683 = P15_93845; ({ const Value t219684[] = {({ const Value t219685[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_4242, undefined, t219685, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1857), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.75)})})}; invoke(t219683, NM(265), SITE(140231), t219684, uint32_t(4)); }); });
(void)({ const Value t219686 = P15_93845; ({ const Value t219687[] = {TX(11776), Value(0.4), TX(2589), Value(0.5)}; invoke(t219686, NM(203), SITE(140232), t219687, uint32_t(4)); }); });
(void)({ const Value t219688 = P15_93845; ({ const Value t219689[] = {TX(11777), Value(0.35), TX(2589), Value(0.3)}; invoke(t219688, NM(203), SITE(140233), t219689, uint32_t(4)); }); });
(void)({ const Value t219690 = P15_93845; ({ const Value t219691[] = {TX(11778), TX(242)}; invoke(t219690, NM(201), SITE(140234), t219691, uint32_t(2)); }); });
(void)({ const Value t219692 = P15_93845; ({ const Value t219693[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t219692, NM(786), SITE(140235), t219693, uint32_t(5)); }); });
(void)({ const Value t219694 = P15_93845; ({ const Value t219695[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t219694, NM(786), SITE(140236), t219695, uint32_t(5)); }); });
(void)({ const Value t219696 = P15_93845; ({ const Value t219697[] = {TX(11779), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t219696, NM(1869), SITE(140237), t219697, uint32_t(4)); }); });
return undefined;
}
// front 133055
Value w15993(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94362 = c[0]; 
Value D10_94363 = ({ const Value t223232[] = {G.F38_4290}; call(G.sym_4210, undefined, t223232, uint32_t(1)); });
(void)({ const Value t223233 = P15_94362; ({ const Value t223234[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t223233, NM(582), SITE(141609), t223234, uint32_t(3)); }); });
(void)({ const Value t223235[] = {P15_94362, Value(100.0), Value(13.0), Value(26.0)}; call(G.under9_4216, undefined, t223235, uint32_t(4)); });
(void)({ const Value t223236 = P15_94362; ({ const Value t223237[] = {({ const Value t223238[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_4213, undefined, t223238, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t223236, NM(201), SITE(141610), t223237, uint32_t(2)); }); });
(void)({ const Value t223239 = P15_94362; ({ const Value t223240[] = {D10_94363}; invoke(t223239, NM(201), SITE(141611), t223240, uint32_t(1)); }); });
(void)({ const Value t223241[] = {P15_94362, D10_94363, Value(82.8), Value(24.0), Value(122.2)}; call(G.round12_4214, undefined, t223241, uint32_t(5)); });
Value W9_94364 = TX(12483);
(void)({ const Value t223242[] = {P15_94362, W9_94364, TX(12484), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_4217, undefined, t223242, uint32_t(6)); });
(void)({ const Value t223243 = P15_94362; ({ const Value t223244[] = {W9_94364, Value(0.9), TX(1523), Value(0.95)}; invoke(t223243, NM(203), SITE(141612), t223244, uint32_t(4)); }); });
(void)({ const Value t223245 = P15_94362; ({ const Value t223246[] = {W9_94364, Value(0.25), TX(2589), Value(0.45)}; invoke(t223245, NM(203), SITE(141613), t223246, uint32_t(4)); }); });
(void)({ const Value t223247 = P15_94362; ({ const Value t223248[] = {({ const Value t223249[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box7_4213, undefined, t223249, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t223247, NM(201), SITE(141614), t223248, uint32_t(3)); }); });
for (Walk t223250(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t223250.next();) { Value x_94371 = t223250.now();
{
(void)({ const Value t223251 = P15_94362; ({ const Value t223252[] = {glue({TX(260), x_94371, TX(12485), Value((num(x_94371) - 21.0)), TX(12486)}), Value(0.7), TX(2632), Value(1.0)}; invoke(t223251, NM(203), SITE(141615), t223252, uint32_t(4)); }); });
(void)({ const Value t223253 = P15_94362; ({ const Value t223254[] = {glue({TX(260), Value((num(x_94371) - 24.0)), TX(12487), Value((num(x_94371) - 2.0)), TX(12488)}), Value(0.5), TX(242), Value(0.8)}; invoke(t223253, NM(203), SITE(141616), t223254, uint32_t(4)); }); });
}
}
Value N8_94365 = TX(12489);
(void)({ const Value t223255 = P15_94362; ({ const Value t223256[] = {N8_94365}; invoke(t223255, NM(201), SITE(141617), t223256, uint32_t(1)); }); });
(void)({ const Value t223257 = P15_94362; ({ const Value t223258[] = {N8_94365, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(0.5), TX(1456), Value(0.12)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t223257, NM(265), SITE(141618), t223258, uint32_t(4)); }); });
(void)({ const Value t223259 = P15_94362; ({ const Value t223260[] = {TX(12490), Value(0.45), TX(2589), Value(0.55)}; invoke(t223259, NM(203), SITE(141619), t223260, uint32_t(4)); }); });
(void)({ const Value t223261 = P15_94362; ({ const Value t223262[] = {TX(12491), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1517), Value(0.04)}), listed({Value(1.0), TX(1517), Value(0.3)})})}; invoke(t223261, NM(1869), SITE(141620), t223262, uint32_t(4)); }); });
(void)({ const Value t223263 = P15_94362; ({ const Value t223264[] = {TX(12492), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1517), Value(0.04)}), listed({Value(1.0), TX(1517), Value(0.26)})})}; invoke(t223263, NM(1869), SITE(141621), t223264, uint32_t(4)); }); });
(void)({ const Value t223265 = P15_94362; ({ const Value t223266[] = {TX(12493), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t223265, NM(265), SITE(141622), t223266, uint32_t(4)); }); });
(void)({ const Value t223267 = P15_94362; ({ const Value t223268[] = {TX(12494), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t223267, NM(1869), SITE(141623), t223268, uint32_t(4)); }); });
{ double i_94372 = 0.0;
for (; (i_94372 < 5.0); (i_94372 = (i_94372 + 1.0))) {
(void)({ const Value t223270 = P15_94362; ({ const Value t223271[] = {glue({TX(12495), Value((80.0 + (i_94372 * 1.0))), TX(12496), Value((79.0 + (i_94372 * 0.95)))}), Value(0.4), TX(1517), Value(0.75)}; invoke(t223270, NM(569), SITE(141624), t223271, uint32_t(4)); }); });
} }
(void)({ const Value t223272 = P15_94362; ({ const Value t223273[] = {TX(12497), Value(0.3), TX(1517), Value(0.3)}; invoke(t223272, NM(569), SITE(141625), t223273, uint32_t(4)); }); });
Value M7_94366 = TX(12498);
(void)({ const Value t223274 = P15_94362; ({ const Value t223275[] = {TX(12499), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1456), Value(0.4)}), listed({Value(0.5), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1517), Value(0.34)})})}; invoke(t223274, NM(265), SITE(141626), t223275, uint32_t(4)); }); });
(void)({ const Value t223276 = P15_94362; ({ const Value t223277[] = {M7_94366, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t223276, NM(201), SITE(141627), t223277, uint32_t(2)); }); });
(void)({ const Value t223278 = P15_94362; ({ const Value t223279[] = {M7_94366, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t223278, NM(265), SITE(141628), t223279, uint32_t(4)); }); });
(void)({ const Value t223280 = P15_94362; ({ const Value t223281[] = {M7_94366, Value(0.5), TX(2589), Value(0.85)}; invoke(t223280, NM(203), SITE(141629), t223281, uint32_t(4)); }); });
(void)({ const Value t223282 = P15_94362; ({ const Value t223283[] = {TX(12500), TX(1523)}; invoke(t223282, NM(201), SITE(141630), t223283, uint32_t(2)); }); });
(void)({ const Value t223284 = P15_94362; ({ const Value t223285[] = {TX(12501), Value(0.3), TX(2589), Value(0.7)}; invoke(t223284, NM(203), SITE(141631), t223285, uint32_t(4)); }); });
(void)({ const Value t223286 = P15_94362; ({ const Value t223287[] = {({ const Value t223288[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4212, undefined, t223288, uint32_t(3)); }), TX(1523)}; invoke(t223286, NM(201), SITE(141632), t223287, uint32_t(2)); }); });
(void)({ const Value t223289 = P15_94362; ({ const Value t223290[] = {({ const Value t223291[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_4212, undefined, t223291, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t223289, NM(201), SITE(141633), t223290, uint32_t(2)); }); });
(void)({ const Value t223292 = P15_94362; ({ const Value t223293[] = {({ const Value t223294[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4212, undefined, t223294, uint32_t(3)); }), Value(0.3), TX(2589), Value(0.7)}; invoke(t223292, NM(203), SITE(141634), t223293, uint32_t(4)); }); });
Value G17_94367 = TX(12502);
(void)({ const Value t223295 = P15_94362; ({ const Value t223296[] = {G17_94367, TX(1523)}; invoke(t223295, NM(126), SITE(141635), t223296, uint32_t(2)); }); });
(void)({ const Value t223297 = P15_94362; ({ const Value t223298[] = {G17_94367, Value(0.4), TX(2589), Value(0.8)}; invoke(t223297, NM(569), SITE(141636), t223298, uint32_t(4)); }); });
Value H6_94368 = TX(12503);
(void)({ const Value t223299 = P15_94362; ({ const Value t223300[] = {H6_94368, TX(1544)}; invoke(t223299, NM(126), SITE(141637), t223300, uint32_t(2)); }); });
(void)({ const Value t223301 = P15_94362; ({ const Value t223302[] = {H6_94368, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1517), Value(0.15)}), listed({Value(0.5), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1857), Value(0.8)})})}; invoke(t223301, NM(1869), SITE(141638), t223302, uint32_t(4)); }); });
(void)({ const Value t223303 = P15_94362; ({ const Value t223304[] = {({ const Value t223305[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4212, undefined, t223305, uint32_t(3)); }), TX(1523)}; invoke(t223303, NM(126), SITE(141639), t223304, uint32_t(2)); }); });
(void)({ const Value t223306 = P15_94362; ({ const Value t223307[] = {({ const Value t223308[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4212, undefined, t223308, uint32_t(3)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t223306, NM(569), SITE(141640), t223307, uint32_t(4)); }); });
(void)({ const Value t223309 = P15_94362; ({ const Value t223310[] = {TX(212), ({ const Value t223311[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_4212, undefined, t223311, uint32_t(3)); })}; invoke(t223309, NM(286), SITE(141641), t223310, uint32_t(2)); }); });
{ double x_94373 = 52.0;
for (; (x_94373 < 64.0); (void)(x_94373 = (x_94373 + 1.7))) {
(void)({ const Value t223313 = P15_94362; ({ const Value t223314[] = {glue({TX(260), Value(x_94373), TX(12504), Value(x_94373), TX(12505)}), Value(0.18), TX(2616), Value(0.55)}; invoke(t223313, NM(569), SITE(141642), t223314, uint32_t(4)); }); });
} }
(void)({ const Value t223315 = P15_94362; ({ const Value t223316[] = {H6_94368, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.55), TX(263), Value(0.06)}), listed({Value(0.6), TX(263), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t223315, NM(1869), SITE(141643), t223316, uint32_t(4)); }); });
(void)({ const Value t223317 = P15_94362; ({ const Value t223318[] = {TX(12506), Value(0.5), TX(263), Value(0.7)}; invoke(t223317, NM(569), SITE(141644), t223318, uint32_t(4)); }); });
Value U2_94369 = TX(12507);
(void)({ const Value t223319 = P15_94362; ({ const Value t223320[] = {U2_94369, TX(1523)}; invoke(t223319, NM(126), SITE(141645), t223320, uint32_t(2)); }); });
(void)({ const Value t223321 = P15_94362; ({ const Value t223322[] = {U2_94369, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2589), Value(0.7)}), listed({Value(0.3), TX(2616), Value(0.5)}), listed({Value(0.6), TX(263), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t223321, NM(1869), SITE(141646), t223322, uint32_t(4)); }); });
(void)({ const Value t223323 = P15_94362; ({ const Value t223324[] = {U2_94369, Value(0.4), TX(2589), Value(0.7)}; invoke(t223323, NM(569), SITE(141647), t223324, uint32_t(4)); }); });
Value I2_94370 = TX(12508);
(void)({ const Value t223325 = P15_94362; ({ const Value t223326[] = {I2_94370, TX(1523)}; invoke(t223325, NM(126), SITE(141648), t223326, uint32_t(2)); }); });
(void)({ const Value t223327 = P15_94362; ({ const Value t223328[] = {I2_94370, Value(0.35), TX(2589), Value(0.7)}; invoke(t223327, NM(569), SITE(141649), t223328, uint32_t(4)); }); });
(void)({ const Value t223329 = P15_94362; ({ const Value t223330[] = {TX(1946), TX(12509), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t223329, NM(286), SITE(141650), t223330, uint32_t(3)); }); });
(void)({ const Value t223331 = P15_94362; ({ const Value t223332[] = {TX(9002), TX(12510)}; invoke(t223331, NM(286), SITE(141651), t223332, uint32_t(2)); }); });
(void)({ const Value t223333[] = {P15_94362, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_4291, undefined, t223333, uint32_t(4)); });
(void)({ const Value t223334 = P15_94362; ({ const Value t223335[] = {TX(12511), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1857), Value(0.4)}), listed({Value(1.0), TX(1517), Value(0.05)})})}; invoke(t223334, NM(1869), SITE(141652), t223335, uint32_t(4)); }); });
(void)({ const Value t223336 = P15_94362; ({ const Value t223337[] = {({ const Value t223338[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_4213, undefined, t223338, uint32_t(5)); }), TX(242)}; invoke(t223336, NM(201), SITE(141653), t223337, uint32_t(2)); }); });
(void)({ const Value t223339 = P15_94362; ({ const Value t223340[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t223339, NM(614), SITE(141654), t223340, uint32_t(4)); }); });
return undefined;
}
// front 133737
Value w16011(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94544 = c[0]; 
Value D10_94545 = ({ const Value t224459[] = {G.F42_4293}; call(G.sym_4210, undefined, t224459, uint32_t(1)); });
(void)({ const Value t224460 = P15_94544; ({ const Value t224461[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t224460, NM(582), SITE(142093), t224461, uint32_t(3)); }); });
(void)({ const Value t224462 = P15_94544; ({ const Value t224463[] = {TX(12728), TX(1544)}; invoke(t224462, NM(126), SITE(142094), t224463, uint32_t(2)); }); });
(void)({ const Value t224464 = P15_94544; ({ const Value t224465[] = {TX(12728), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(1.0), TX(1517), Value(0.1)})})}; invoke(t224464, NM(1869), SITE(142095), t224465, uint32_t(4)); }); });
(void)({ const Value t224466[] = {P15_94544, Value(126.0), Value(12.0), Value(20.0)}; call(G.under9_4216, undefined, t224466, uint32_t(4)); });
(void)({ const Value t224467 = P15_94544; ({ const Value t224468[] = {D10_94545}; invoke(t224467, NM(201), SITE(142096), t224468, uint32_t(1)); }); });
(void)({ const Value t224469[] = {P15_94544, D10_94545, Value(91.0), Value(13.0), Value(113.6)}; call(G.round12_4214, undefined, t224469, uint32_t(5)); });
Value W9_94546 = TX(12729);
(void)({ const Value t224470[] = {P15_94544, W9_94546, TX(12730), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_4217, undefined, t224470, uint32_t(6)); });
(void)({ const Value t224471 = P15_94544; ({ const Value t224472[] = {W9_94546, Value(0.5), TX(2594), Value(0.9)}; invoke(t224471, NM(203), SITE(142097), t224472, uint32_t(4)); }); });
Value R4_94547 = TX(12731);
(void)({ const Value t224473 = P15_94544; ({ const Value t224474[] = {R4_94547}; invoke(t224473, NM(201), SITE(142098), t224474, uint32_t(1)); }); });
(void)({ const Value t224475 = P15_94544; ({ const Value t224476[] = {R4_94547, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t224475, NM(265), SITE(142099), t224476, uint32_t(4)); }); });
(void)({ const Value t224477 = P15_94544; ({ const Value t224478[] = {TX(12732), TX(242)}; invoke(t224477, NM(201), SITE(142100), t224478, uint32_t(2)); }); });
(void)({ const Value t224479 = P15_94544; ({ const Value t224480[] = {R4_94547, Value(0.4), TX(2589), Value(0.6)}; invoke(t224479, NM(203), SITE(142101), t224480, uint32_t(4)); }); });
(void)({ const Value t224481 = P15_94544; ({ const Value t224482[] = {TX(12733), Value(1.5), TX(242), Value(1.0)}; invoke(t224481, NM(203), SITE(142102), t224482, uint32_t(4)); }); });
(void)({ const Value t224483 = P15_94544; ({ const Value t224484[] = {TX(12734), Value(0.5), TX(2616), Value(0.7)}; invoke(t224483, NM(203), SITE(142103), t224484, uint32_t(4)); }); });
(void)({ const Value t224485 = P15_94544; ({ const Value t224486[] = {({ const Value t224487[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_4212, undefined, t224487, uint32_t(3)); }), TX(242)}; invoke(t224485, NM(201), SITE(142104), t224486, uint32_t(2)); }); });
(void)({ const Value t224488 = P15_94544; ({ const Value t224489[] = {TX(12735), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t224488, NM(1869), SITE(142105), t224489, uint32_t(4)); }); });
(void)({ const Value t224490 = P15_94544; ({ const Value t224491[] = {TX(12736), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1517), Value(0.05)}), listed({Value(1.0), TX(1517), Value(0.34)})})}; invoke(t224490, NM(1869), SITE(142106), t224491, uint32_t(4)); }); });
Value N8_94548 = TX(12737);
(void)({ const Value t224492 = P15_94544; ({ const Value t224493[] = {N8_94548, Value(0.55), TX(2589), Value(0.8)}; invoke(t224492, NM(203), SITE(142107), t224493, uint32_t(4)); }); });
(void)({ const Value t224494 = P15_94544; ({ const Value t224495[] = {add(N8_94548, TX(262)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1456), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.06)})})}; invoke(t224494, NM(265), SITE(142108), t224495, uint32_t(4)); }); });
Value H6_94549 = TX(12738);
(void)({ const Value t224496 = P15_94544; ({ const Value t224497[] = {H6_94549, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1517), Value(0.06)}), listed({Value(0.7), TX(1857), Value(0.4)}), listed({Value(1.0), TX(1857), Value(0.9)})})}; invoke(t224496, NM(265), SITE(142109), t224497, uint32_t(4)); }); });
(void)({ const Value t224498 = P15_94544; ({ const Value t224499[] = {TX(12739), TX(242), Value(0.9)}; invoke(t224498, NM(201), SITE(142110), t224499, uint32_t(3)); }); });
(void)({ const Value t224500 = P15_94544; ({ const Value t224501[] = {H6_94549, Value(0.4), TX(2589), Value(0.65)}; invoke(t224500, NM(203), SITE(142111), t224501, uint32_t(4)); }); });
Value L3_94550 = TX(12740);
(void)({ const Value t224502 = P15_94544; ({ const Value t224503[] = {L3_94550, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t224502, NM(126), SITE(142112), t224503, uint32_t(2)); }); });
(void)({ const Value t224504 = P15_94544; ({ const Value t224505[] = {L3_94550, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t224504, NM(1869), SITE(142113), t224505, uint32_t(4)); }); });
for (Walk t224506(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(212)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(212)})})); t224506.next();) { const Value t224507 = listOf(t224506.now()); Value x_94553 = element(t224507, 0.0); Value y_94554 = element(t224507, 1.0); Value r_94555 = element(t224507, 2.0); Value k_94556 = element(t224507, 3.0);
{
(void)({ const Value t224508 = P15_94544; ({ const Value t224509[] = {({ const Value t224510[] = {x_94553, y_94554, add(r_94555, Value(0.7))}; call(G.ell_4212, undefined, t224510, uint32_t(3)); }), TX(242)}; invoke(t224508, NM(126), SITE(142114), t224509, uint32_t(2)); }); });
(void)({ const Value t224511 = P15_94544; ({ const Value t224512[] = {({ const Value t224513[] = {x_94553, y_94554, r_94555}; call(G.ell_4212, undefined, t224513, uint32_t(3)); }), TX(1523)}; invoke(t224511, NM(126), SITE(142115), t224512, uint32_t(2)); }); });
(void)({ const Value t224514 = P15_94544; ({ const Value t224515[] = {k_94556, ({ const Value t224516[] = {x_94553, y_94554, Value((num(r_94555) - 1.0))}; call(G.ell_4212, undefined, t224516, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t224514, NM(286), SITE(142116), t224515, uint32_t(3)); }); });
{ double i_94557 = (-4.0);
for (; (i_94557 < 5.0); (void)(i_94557 = (i_94557 + 1.6))) {
(void)({ const Value t224518 = P15_94544; ({ const Value t224519[] = {glue({TX(260), add(x_94553, Value(i_94557)), TX(1), Value((num(y_94554) - std::sqrt((33.0 - ({ double t224520 = i_94557; (t224520 * i_94557); }))))), TX(241), add(x_94553, Value(i_94557)), TX(1), add(y_94554, Value(std::sqrt((33.0 - ({ double t224521 = i_94557; (t224521 * i_94557); })))))}), Value(0.16), TX(2616), Value(0.5)}; invoke(t224518, NM(569), SITE(142117), t224519, uint32_t(4)); }); });
} }
(void)({ const Value t224522 = P15_94544; ({ const Value t224523[] = {({ const Value t224524[] = {x_94553, y_94554, Value(1.9)}; call(G.ell_4212, undefined, t224524, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t224522, NM(126), SITE(142118), t224523, uint32_t(3)); }); });
(void)({ const Value t224525 = P15_94544; ({ const Value t224526[] = {({ const Value t224527[] = {x_94553, y_94554, r_94555}; call(G.ell_4212, undefined, t224527, uint32_t(3)); }), Value(0.3), TX(2589), Value(0.7)}; invoke(t224525, NM(569), SITE(142119), t224526, uint32_t(4)); }); });
}
}
(void)({ const Value t224528 = P15_94544; ({ const Value t224529[] = {L3_94550, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.6), TX(263), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t224528, NM(1869), SITE(142120), t224529, uint32_t(4)); }); });
(void)({ const Value t224530 = P15_94544; ({ const Value t224531[] = {L3_94550, Value(0.5), TX(2589), Value(0.85)}; invoke(t224530, NM(569), SITE(142121), t224531, uint32_t(4)); }); });
Value I2_94551 = TX(12741);
(void)({ const Value t224532 = P15_94544; ({ const Value t224533[] = {I2_94551, TX(242)}; invoke(t224532, NM(126), SITE(142122), t224533, uint32_t(2)); }); });
(void)({ const Value t224534 = P15_94544; ({ const Value t224535[] = {TX(1946), TX(12742), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t224534, NM(286), SITE(142123), t224535, uint32_t(3)); }); });
(void)({ const Value t224536 = P15_94544; ({ const Value t224537[] = {TX(9002), TX(12743), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t224536, NM(286), SITE(142124), t224537, uint32_t(3)); }); });
(void)({ const Value t224538 = P15_94544; ({ const Value t224539[] = {I2_94551, Value(0.35), TX(2589), Value(0.7)}; invoke(t224538, NM(569), SITE(142125), t224539, uint32_t(4)); }); });
(void)({ const Value t224540 = P15_94544; ({ const Value t224541[] = {({ const Value t224542[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_4213, undefined, t224542, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t224540, NM(201), SITE(142126), t224541, uint32_t(2)); }); });
(void)({ const Value t224543 = P15_94544; ({ const Value t224544[] = {({ const Value t224545[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_4213, undefined, t224545, uint32_t(5)); }), Value(0.3), TX(2632), Value(0.7)}; invoke(t224543, NM(203), SITE(142127), t224544, uint32_t(4)); }); });
(void)({ const Value t224546 = P15_94544; ({ const Value t224547[] = {TX(12744), Value(0.4), TX(2589), Value(0.6)}; invoke(t224546, NM(569), SITE(142128), t224547, uint32_t(4)); }); });
(void)({ const Value t224548 = P15_94544; ({ const Value t224549[] = {({ const Value t224550[] = {TX(12745)}; call(G.sym_4210, undefined, t224550, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t224548, NM(265), SITE(142129), t224549, uint32_t(4)); }); });
Value O2_94552 = TX(12746);
(void)({ const Value t224551 = P15_94544; ({ const Value t224552[] = {O2_94552, TX(242)}; invoke(t224551, NM(126), SITE(142130), t224552, uint32_t(2)); }); });
{ double y_94558 = 23.6;
for (; (y_94558 < 30.6); (void)(y_94558 = (y_94558 + 1.5))) {
(void)({ const Value t224554 = P15_94544; ({ const Value t224555[] = {glue({TX(12747), Value(y_94558), TX(12748), Value(y_94558)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t224554, NM(569), SITE(142131), t224555, uint32_t(4)); }); });
} }
(void)({ const Value t224556 = P15_94544; ({ const Value t224557[] = {O2_94552, Value(0.5), TX(2589), Value(0.8)}; invoke(t224556, NM(569), SITE(142132), t224557, uint32_t(4)); }); });
(void)({ const Value t224558 = P15_94544; ({ const Value t224559[] = {TX(12749), TX(242)}; invoke(t224558, NM(126), SITE(142133), t224559, uint32_t(2)); }); });
(void)({ const Value t224560 = P15_94544; ({ const Value t224561[] = {TX(12750), TX(242)}; invoke(t224560, NM(126), SITE(142134), t224561, uint32_t(2)); }); });
(void)({ const Value t224562 = P15_94544; ({ const Value t224563[] = {({ const Value t224564[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_4212, undefined, t224564, uint32_t(4)); }), TX(242)}; invoke(t224562, NM(201), SITE(142135), t224563, uint32_t(2)); }); });
for (Walk t224565(listed({Value(13.0), Value(21.0)})); t224565.next();) { Value x_94559 = t224565.now();
(void)({ const Value t224566 = P15_94544; ({ const Value t224567[] = {({ const Value t224568[] = {x_94559, Value(28.6), Value(0.7)}; call(G.ell_4212, undefined, t224568, uint32_t(3)); }), TX(242)}; invoke(t224566, NM(126), SITE(142136), t224567, uint32_t(2)); }); });
}
(void)({ const Value t224569 = P15_94544; ({ const Value t224570[] = {TX(12751), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(1.0), TX(1517), Value(0.05)})})}; invoke(t224569, NM(1869), SITE(142137), t224570, uint32_t(4)); }); });
if (!truthy(get(get(P15_94544, NM(142), SITE(142138)), NM(1019), SITE(142139)))) {
{
Value T5_94560 = TX(12752);
(void)({ const Value t224571 = P15_94544; ({ const Value t224572[] = {TX(12753), TX(1544)}; invoke(t224571, NM(126), SITE(142140), t224572, uint32_t(2)); }); });
(void)({ const Value t224573 = P15_94544; ({ const Value t224574[] = {T5_94560, TX(1544)}; invoke(t224573, NM(126), SITE(142141), t224574, uint32_t(2)); }); });
(void)({ const Value t224575 = P15_94544; ({ const Value t224576[] = {T5_94560, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1857), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t224575, NM(1869), SITE(142142), t224576, uint32_t(4)); }); });
(void)({ const Value t224577 = P15_94544; ({ const Value t224578[] = {T5_94560, Value(0.4), TX(2589), Value(0.6)}; invoke(t224577, NM(569), SITE(142143), t224578, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 135984
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95072 = c[0]; 
for (Walk t228715(listed({Value(1.0), Value((-1.0))})); t228715.next();) { Value s2_95074 = t228715.now();
{
(void)({ const Value t228716[] = {P15_95072, Value((num(s2_95074) * 14.0)), Value((-15.0)), Value((num(s2_95074) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_4324, undefined, t228716, uint32_t(6)); });
(void)({ const Value t228717[] = {P15_95072, Value((num(s2_95074) * 15.0)), Value((-21.0)), Value((num(s2_95074) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_4324, undefined, t228717, uint32_t(6)); });
Value T5_95075 = ({ const Value t228718[] = {glue({Value((num(s2_95074) * 33.0)), TX(13524), Value((num(s2_95074) * 33.0)), TX(13525), Value((num(s2_95074) * 34.4)), TX(10851), Value((num(s2_95074) * 47.0)), TX(10851), Value((num(s2_95074) * 48.4)), TX(13525), Value((num(s2_95074) * 48.4)), TX(13526)})}; call(G.shut_4161, undefined, t228718, uint32_t(1)); });
(void)({ const Value t228719 = P15_95072; ({ const Value t228720[] = {T5_95075, TX(2634)}; invoke(t228719, NM(201), SITE(143605), t228720, uint32_t(2)); }); });
(void)({ const Value t228721 = P15_95072; ({ const Value t228722[] = {T5_95075, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t228721, NM(265), SITE(143606), t228722, uint32_t(4)); }); });
{ double y_95076 = (-42.0);
for (; (y_95076 < (-7.0)); (void)(y_95076 = (y_95076 + 2.6))) {
for (Walk t228724(listed({Value(35.4), Value(40.4)})); t228724.next();) { Value x_95077 = t228724.now();
(void)({ const Value t228725 = P15_95072; ({ const Value t228726[] = {glue({TX(260), Value((num(s2_95074) * num(x_95077))), TX(1), Value(y_95076), TX(2590), Value((num(s2_95074) * 2.5)), TX(13527), Value((num(s2_95074) * 2.5))}), Value(0.5), TX(242), Value(0.7)}; invoke(t228725, NM(203), SITE(143607), t228726, uint32_t(4)); }); });
}
} }
}
}
Value N8_95073 = ({ const Value t228727[] = {TX(13528)}; call(G.half2_4159, undefined, t228727, uint32_t(1)); });
(void)({ const Value t228728 = P15_95072; ({ const Value t228729[] = {N8_95073, TX(1544)}; invoke(t228728, NM(201), SITE(143608), t228729, uint32_t(2)); }); });
(void)({ const Value t228730 = P15_95072; ({ const Value t228731[] = {N8_95073, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t228730, NM(265), SITE(143609), t228731, uint32_t(4)); }); });
(void)({ const Value t228732 = P15_95072; ({ const Value t228733[] = {N8_95073, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.28), TX(263), Value(0.1)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(0.72), TX(263), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.45)})})}; invoke(t228732, NM(1868), SITE(143610), t228733, uint32_t(4)); }); });
(void)({ const Value t228734 = P15_95072; ({ const Value t228735[] = {({ const Value t228736[] = {TX(13529)}; call(G.half2_4159, undefined, t228736, uint32_t(1)); }), ({ const Value t228737[] = {P15_95072}; call(G.T44_4323, undefined, t228737, uint32_t(1)); })}; invoke(t228734, NM(201), SITE(143611), t228735, uint32_t(2)); }); });
(void)({ const Value t228738 = P15_95072; ({ const Value t228739[] = {({ const Value t228740[] = {TX(13529)}; call(G.half2_4159, undefined, t228740, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228738, NM(265), SITE(143612), t228739, uint32_t(4)); }); });
(void)({ const Value t228741 = P15_95072; ({ const Value t228742[] = {({ const Value t228743[] = {TX(13530)}; call(G.shut_4161, undefined, t228743, uint32_t(1)); }), TX(242)}; invoke(t228741, NM(201), SITE(143613), t228742, uint32_t(2)); }); });
(void)({ const Value t228744 = P15_95072; ({ const Value t228745[] = {({ const Value t228746[] = {TX(13531)}; call(G.run4_4162, undefined, t228746, uint32_t(1)); }), Value(0.35), TX(242), Value(0.5)}; invoke(t228744, NM(203), SITE(143614), t228745, uint32_t(4)); }); });
return undefined;
}
// COLOUR 136648
Value w16177(const Call& c) { Globals& G = *now_; (void)c;     Value i_95535 = c[0]; Value v_95536 = c[1]; 
Value p_95537 = ({ const Value t229779 = ({ const Value t229778[] = {i_95535, v_95536}; call(G.paintOf2_1507, undefined, t229778, uint32_t(2)); }); truthy(t229779) ? t229779 : Value(object()); });
return listed({({ const Value t229780[] = {(truthy(({ const Value t229781 = regex(TX(13554), ""); ({ const Value t229782[] = {({ const Value t229783 = get(p_95537, NM(159), SITE(143812)); truthy(t229783) ? t229783 : TX(2); })}; invoke(t229781, NM(230), SITE(143813), t229782, uint32_t(1)); }); })) ? get(p_95537, NM(159), SITE(143811)) : TX(13553))}; call(G.hex7_4349, undefined, t229780, uint32_t(1)); }), (truthy(get(p_95537, NM(13), SITE(143817))) ? ({ const Value t229784[] = {get(p_95537, NM(13), SITE(143814))}; call(G.hex7_4349, undefined, t229784, uint32_t(1)); }) : (truthy(get(p_95537, NM(528), SITE(143816))) ? ({ const Value t229785[] = {get(p_95537, NM(528), SITE(143815))}; call(G.hex7_4349, undefined, t229785, uint32_t(1)); }) : null))});
}
// function 136713
Value w16199(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_95598 = c.fn->held_()[0];  Value a2_95601 = c[0]; Value p_95602 = c[1]; 
return ({ const Value t229922[] = {a2_95601, p_95602, Value((1.0 / num(m3_95598)))}; call(G.add9_4352, undefined, t229922, uint32_t(3)); });
}
// function 136739
Value w16209(const Call& c) { (void)c;   const double a2_95642 = num(c.fn->held_()[0]);  Value v_95643 = c[0]; 
return Value((num(v_95643) * std::cos(a2_95642)));
}
// air 137019
Value f16253(Value o_95822, Value F6_95820) { 
for (Keys t230235(F6_95820); t230235.next();) { Value k_95823 = t230235.now();
(void)({ const Value t230236 = element(F6_95820, k_95823); put(o_95822, k_95823, t230236); t230236; });
}
return o_95822;
}
Value w16253(const Call& c) { (void)c; const Value F6_95820 = c.fn->held_()[0]; return Value(f16253(c[0], F6_95820)); }
// tidy 137262
Value w16279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230518 = c[0]; if (t230518.undef()) t230518 = Value(26.0); Value most_95888 = t230518; 
if (less(get(get(self, NM(1427), SITE(144465)), NM(197), SITE(144466)), most_95888, 2)) {
return undefined;
}
Value now4_95889 = ({ const Value t230519 = global(NM(1071), SITE(144467)); invoke(t230519, NM(979), SITE(144468), nullptr, uint32_t(0)); }); Value l_95890 = ({ const Value t230523 = ({ const Value t230521 = ({ Arr* t230520 = array(1); spread(t230520, get(self, NM(1427), SITE(144469))); Value{t230520}; }); ({ const Value t230522[] = {Value(function(w16280, "", 1, {now4_95889}, 2))}; invoke(t230521, NM(53), SITE(144470), t230522, uint32_t(1)); }); }); ({ const Value t230524[] = {Value(function(w16281, "", 2, {}, 2))}; invoke(t230523, NM(68), SITE(144471), t230524, uint32_t(1)); }); });
while (truthy(({ const bool t230525 = less(get(get(self, NM(1427), SITE(144472)), NM(197), SITE(144473)), most_95888, 1); !t230525 ? Value(t230525) : lengthOf(l_95890, SITE(144474)); }))) {
{
const Value t230527 = listOf(({ const Value t230526 = l_95890; invoke(t230526, NM(271), SITE(144475), nullptr, uint32_t(0)); })); Value k_95894 = element(t230527, 0.0); Value q2_95895 = element(t230527, 1.0);
for (Walk t230528(get(q2_95895, NM(574), SITE(144476))); t230528.next();) { Value p_95896 = t230528.now();
{
(void)({ const Value t230529 = get(self, NM(338), SITE(144477)); ({ const Value t230530[] = {get(p_95896, NM(1797), SITE(144478))}; invoke(t230529, NM(498), SITE(144479), t230530, uint32_t(1)); }); });
(void)({ const Value t230531 = get(self, NM(338), SITE(144480)); ({ const Value t230532[] = {get(p_95896, NM(1354), SITE(144481))}; invoke(t230531, NM(968), SITE(144482), t230532, uint32_t(1)); }); });
}
}
(void)({ const Value t230533 = get(self, NM(1427), SITE(144483)); ({ const Value t230534[] = {k_95894}; invoke(t230533, NM(527), SITE(144484), t230534, uint32_t(1)); }); });
}
}
return undefined;
}
// side7 137742
Value f16340(double a2_96176, double b_96177, Value y03_96178, Value y13_96179, Value c2_96180, Value q2_96181, double o_96182, Value k_96162, Value L3_96147, double near13_96155, Value W9_96158, Value C6_96152, Value U2_96150, Value V4_96151) { if (missing(q2_96181)) q2_96181 = k_96162; if (missing(o_96182)) o_96182 = 0.0; 
return ({ const Value t231211 = L3_96147; ({ const Value t231212[] = {f16339(a2_96176, y03_96178, Value((near13_96155 * num(add(W9_96158, Value(o_96182))))), C6_96152, U2_96150, V4_96151), f16339(b_96177, y03_96178, Value((near13_96155 * num(add(W9_96158, Value(o_96182))))), C6_96152, U2_96150, V4_96151), f16339(b_96177, y13_96179, Value((near13_96155 * num(add(W9_96158, Value(o_96182))))), C6_96152, U2_96150, V4_96151), f16339(a2_96176, y13_96179, Value((near13_96155 * num(add(W9_96158, Value(o_96182))))), C6_96152, U2_96150, V4_96151), c2_96180, q2_96181}; invoke(t231211, NM(1660), SITE(145062), t231212, uint32_t(6)); }); });
}
// constructor 137799
Value w16343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96194 = c[0]; 
(void)({ const Value t231215 = A3_96194; set(self, NM(1421), t231215, SITE(145064)); t231215; });
(void)({ const Value t231216 = get(A3_96194, NM(338), SITE(145065)); set(self, NM(338), t231216, SITE(145066)); t231216; });
(void)({ const Value t231217 = get(A3_96194, NM(4), SITE(145067)); set(self, NM(4), t231217, SITE(145068)); t231217; });
(void)({ const Value t231218 = TX(2); set(self, NM(213), t231218, SITE(145069)); t231218; });
(void)({ const Value t231219 = null; set(self, NM(1334), t231219, SITE(145070)); t231219; });
(void)({ const Value t231221 = ({ const Value t231220[] = {Value(24000.0)}; construct(global(NM(539), SITE(145071)), t231220, uint32_t(1)); }); set(self, NM(1024), t231221, SITE(145072)); t231221; });
(void)({ const Value t231222 = construct(global(NM(422), SITE(145073)), nullptr, uint32_t(0)); set(self, NM(260), t231222, SITE(145074)); t231222; });
(void)({ const Value t231223 = Value(array()); set(self, NM(75), t231223, SITE(145075)); t231223; });
return self;
}
// at 137910
Value w16359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96255 = c[0]; Value o_96256 = c[1]; Value h4_96257 = c[2]; 
Value A3_96258 = get(self, NM(1421), SITE(145203)); Value p_96259 = ({ const Value t231365 = get(A3_96258, NM(1468), SITE(145204)); ({ const Value t231366[] = {s2_96255, ({ const Value t231368 = self; Value t231367 = get(t231368, NM(3363), SITE(145205)); if (!truthy(t231367)) { t231367 = Value(object()); set(t231368, NM(3363), t231367, SITE(145206)); } t231367; })}; invoke(t231365, NM(54), SITE(145207), t231366, uint32_t(2)); }); }); Value e_96260 = get(A3_96258, NM(846), SITE(145208));
return listed({Value(({ Value t231370 = ({ Value t231369 = get(p_96259, NM(7), SITE(145209)); add(t231369, Value((std::cos(num(get(p_96259, NM(125), SITE(145210)))) * num(o_96256)))); }); (num(t231370) - num(element(e_96260, 0.0))); })), Value(({ Value t231371 = add(get(p_96259, NM(8), SITE(145211)), h4_96257); (num(t231371) - num(element(e_96260, 1.0))); })), Value(({ Value t231373 = ({ Value t231372 = get(p_96259, NM(138), SITE(145212)); add(t231372, Value((std::sin(num(get(p_96259, NM(125), SITE(145213)))) * num(o_96256)))); }); (num(t231373) - num(element(e_96260, 2.0))); }))});
}
// drop 138122
Value w16377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(152), SITE(145431)))) {
(void)({ const Value t231728 = get(self, NM(338), SITE(145432)); ({ const Value t231729[] = {get(self, NM(152), SITE(145433))}; invoke(t231728, NM(968), SITE(145434), t231729, uint32_t(1)); }); });
}
(void)({ const Value t231730 = null; set(self, NM(152), t231730, SITE(145435)); t231730; });
(void)({ const Value t231731 = TX(2); set(self, NM(213), t231731, SITE(145436)); t231731; });
(void)({ const Value t231732 = null; set(self, NM(159), t231732, SITE(145437)); t231732; });
return undefined;
}
// axle 138850
Value w16415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96720 = c[0]; Value s2_96721 = c[1]; Value o_96722 = c[2]; Value want_96723 = c[3]; Value dt_96724 = c[4]; 
Value P15_96725 = get(self, NM(677), SITE(146195));
Value i_96726 = element(get(self, NM(131), SITE(146196)), a2_96720);
if ((less(i_96726, Value(0.0), 3) && (std::fabs(({ Value t232581 = add(s2_96721, Value(G.FOOT2_4442)); (num(t232581) - num(element(P15_96725, (({ Value t232580 = i_96726; (num(t232580) * G.RP_4441); }) + 3.0)))); })) > 9.0))) {
{
(void)(i_96726 = Value(({ const double t232582 = (-1.0); put(get(self, NM(131), SITE(146197)), a2_96720, Value(t232582)); t232582; })));
(void)({ const double t232583 = 0.0; put(get(self, NM(247), SITE(146198)), a2_96720, Value(t232583)); t232583; });
}
}
if (less(i_96726, Value(0.0), 0)) {
{
if (less(want_96723, Value(0.05), 0)) {
return undefined;
}
(void)({ const double t232584 = 0.0; put(get(self, NM(247), SITE(146199)), a2_96720, Value(t232584)); t232584; });
(void)(i_96726 = ({ Value t232588 = get(self, NM(131), SITE(146201)); ({ const Value t232587 = ({ const Value t232585 = self; ({ const Value t232586[] = {a2_96720, Value((num(s2_96721) - G.FOOT2_4442)), o_96722, Value(0.0)}; invoke(t232585, NM(476), SITE(146200), t232586, uint32_t(4)); }); }); put(t232588, a2_96720, t232587); t232587; }); }));
}
}
double j_96727 = ({ Value t232589 = i_96726; (num(t232589) * G.RP_4441); }); Value at15_96728 = add(s2_96721, Value(G.FOOT2_4442)); double way3_96729 = std::fabs((num(at15_96728) - num(element(P15_96725, (j_96727 + 3.0)))));
if ((less(want_96723, Value(0.05), 0) && (way3_96729 < 0.0001))) {
{
(void)({ const double t232590 = (-1.0); put(get(self, NM(131), SITE(146202)), a2_96720, Value(t232590)); t232590; });
return undefined;
}
}
Value d_96730 = element(get(self, NM(247), SITE(146203)), a2_96720);
(void)(d_96730 = ({ Value t232592 = d_96730; add(t232592, Value(({ double t232591 = (num(want_96723) - num(d_96730)); (t232591 * (1.0 - std::exp((((-way3_96729) * 2.2) - (less(want_96723, d_96730, 1) ? (num(dt_96724) * 1.8) : 0.0))))); }))); }));
(void)({ Value t232594 = get(self, NM(247), SITE(146204)); ({ const Value t232593 = d_96730; put(t232594, a2_96720, t232593); t232593; }); });
bool back5_96731 = ((({ double t232596 = (num(at15_96728) - num(element(P15_96725, (j_96727 + 3.0)))); (t232596 * ({ Value t232595 = element(P15_96725, (j_96727 + 3.0)); (num(t232595) - num(element(P15_96725, j_96727))); })); }) < (-0.000001)) && (way3_96729 > 0.02));
Value k_96732 = i_96726;
if (back5_96731) {
(void)(k_96732 = ({ Value t232600 = get(self, NM(131), SITE(146206)); ({ const Value t232599 = ({ const Value t232597 = self; ({ const Value t232598[] = {a2_96720, i_96726}; invoke(t232597, NM(525), SITE(146205), t232598, uint32_t(2)); }); }); put(t232600, a2_96720, t232599); t232599; }); }));
}
{
double q2_96733 = ({ Value t232601 = k_96732; (num(t232601) * G.RP_4441); });
(void)({ const Value t232602 = at15_96728; put(P15_96725, Value((q2_96733 + 3.0)), t232602); t232602; });
(void)({ const Value t232603 = o_96722; put(P15_96725, Value((q2_96733 + 4.0)), t232603); t232603; });
(void)({ const Value t232604 = d_96730; put(P15_96725, Value((q2_96733 + 5.0)), t232604); t232604; });
(void)({ const Value t232605 = get(self, NM(153), SITE(146207)); put(P15_96725, Value((q2_96733 + 7.0)), t232605); t232605; });
(void)({ Value t232611 = get(self, NM(560), SITE(146210)); Value t232612 = k_96732; ({ const double t232610 = ({ const Value t232606 = self; const Value t232608 = get(t232606, NM(1375), SITE(146208)); const double t232609 = (num(t232608) + 1.0); set(t232606, NM(1375), Value(t232609), SITE(146209)); t232609; }); put(t232611, t232612, Value(t232610)); t232610; }); });
(void)({ const double t232613 = Jmax(num(get(self, NM(1307), SITE(146211))), num(at15_96728)); set(self, NM(1307), Value(t232613), SITE(146212)); t232613; });
double len2_96734 = std::fabs((num(at15_96728) - num(element(P15_96725, q2_96733))));
if ((less(want_96723, Value(0.05), 0) && less(d_96730, Value(0.02), 0))) {
{
(void)({ const double t232614 = (-1.0); put(get(self, NM(131), SITE(146213)), a2_96720, Value(t232614)); t232614; });
return undefined;
}
}
if ((((len2_96734 > 3.0) || ((len2_96734 > 0.3) && (std::fabs(({ Value t232615 = d_96730; (num(t232615) - num(element(P15_96725, (q2_96733 + 2.0)))); })) > 0.12))) || ((len2_96734 > 0.6) && (std::fabs((num(o_96722) - num(element(P15_96725, (q2_96733 + 1.0))))) > 0.1)))) {
(void)({ Value t232619 = get(self, NM(131), SITE(146215)); ({ const Value t232618 = ({ const Value t232616 = self; ({ const Value t232617[] = {a2_96720, k_96732}; invoke(t232616, NM(525), SITE(146214), t232617, uint32_t(2)); }); }); put(t232619, a2_96720, t232618); t232618; }); });
}
}
return undefined;
}
// speaker2 141475
Value w16666(const Call& c) { (void)c;     Value D10_98143 = c[0]; Value b_98144 = c[1]; Value h4_98145 = c[2]; Value r_98146 = c[3]; Value t236496 = c[4]; if (t236496.undef()) t236496 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98147 = t236496; 
(void)({ const Value t236497 = D10_98143; ({ const Value t236498[] = {({ const Value t236499 = D10_98143; ({ const Value t236500[] = {b_98144, h4_98145, r_98146}; invoke(t236499, NM(15), SITE(149325), t236500, uint32_t(3)); }); }), col_98147}; invoke(t236497, NM(201), SITE(149326), t236498, uint32_t(2)); }); });
(void)({ const Value t236501 = D10_98143; ({ const Value t236502[] = {({ const Value t236503 = D10_98143; ({ const Value t236504[] = {b_98144, h4_98145, r_98146}; invoke(t236503, NM(15), SITE(149327), t236504, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t236501, NM(48), SITE(149328), t236502, uint32_t(4)); }); });
(void)({ const Value t236505 = D10_98143; ({ const Value t236506[] = {({ const Value t236507 = D10_98143; ({ const Value t236508[] = {b_98144, h4_98145, Value((num(r_98146) * 0.72))}; invoke(t236507, NM(15), SITE(149329), t236508, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t236505, NM(48), SITE(149330), t236506, uint32_t(4)); }); });
return undefined;
}
// door 142434
Value w16725(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98332 = c[0]; 
(void)({ const Value t237686 = D10_98332; ({ const Value t237687[] = {TX(13858), TX(1544)}; invoke(t237686, NM(201), SITE(149886), t237687, uint32_t(2)); }); });
(void)({ const Value t237688 = D10_98332; ({ const Value t237689[] = {TX(13859), Value(0.5), TX(242), Value(0.7)}; invoke(t237688, NM(203), SITE(149887), t237689, uint32_t(4)); }); });
Value I2_98333 = TX(13860);
(void)({ const Value t237690 = D10_98332; ({ const Value t237691[] = {I2_98333, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t237690, NM(201), SITE(149888), t237691, uint32_t(2)); }); });
(void)({ const Value t237692 = D10_98332; ({ const Value t237693[] = {I2_98333, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t237692, NM(48), SITE(149889), t237693, uint32_t(4)); }); });
for (Walk t237694(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t237694.next();) { const Value t237695 = listOf(t237694.now()); Value b_98334 = element(t237695, 0.0); Value h4_98335 = element(t237695, 1.0);
{
(void)({ const Value t237696 = D10_98332; ({ const Value t237697[] = {({ const Value t237698 = D10_98332; ({ const Value t237699[] = {b_98334, h4_98335, Value(1.0)}; invoke(t237698, NM(15), SITE(149890), t237699, uint32_t(3)); }); }), TX(242), Value(1.0), Value(1.0)}; invoke(t237696, NM(201), SITE(149891), t237697, uint32_t(4)); }); });
(void)({ const Value t237700 = D10_98332; ({ const Value t237701[] = {({ const Value t237702 = D10_98332; ({ const Value t237703[] = {b_98334, h4_98335, Value(1.0)}; invoke(t237702, NM(15), SITE(149892), t237703, uint32_t(3)); }); }), Value(0.3), TX(2616), Value(0.6), Value(1.0)}; invoke(t237700, NM(48), SITE(149893), t237701, uint32_t(5)); }); });
}
}
(void)({ const Value t237704[] = {D10_98332, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_4554, undefined, t237704, uint32_t(6)); });
(void)({ const Value t237705 = D10_98332; ({ const Value t237706[] = {({ const Value t237707 = D10_98332; ({ const Value t237708[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t237707, NM(112), SITE(149894), t237708, uint32_t(5)); }); }), TX(242)}; invoke(t237705, NM(201), SITE(149895), t237706, uint32_t(2)); }); });
(void)({ const Value t237709 = D10_98332; ({ const Value t237710[] = {({ const Value t237711 = D10_98332; ({ const Value t237712[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t237711, NM(112), SITE(149896), t237712, uint32_t(5)); }); }), TX(2632), Value(0.8), Value(1.0)}; invoke(t237709, NM(201), SITE(149897), t237710, uint32_t(4)); }); });
(void)({ const Value t237713 = D10_98332; ({ const Value t237714[] = {TX(13861), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t237713, NM(201), SITE(149898), t237714, uint32_t(2)); }); });
(void)({ const Value t237715 = D10_98332; ({ const Value t237716[] = {TX(13862), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t237715, NM(203), SITE(149899), t237716, uint32_t(4)); }); });
(void)({ const Value t237717 = D10_98332; ({ const Value t237718[] = {TX(13863), Value(0.4), TX(242), Value(0.6)}; invoke(t237717, NM(203), SITE(149900), t237718, uint32_t(4)); }); });
return undefined;
}
// seatOf 142815
Value w16763(const Call& c) { (void)c;     Value P15_98443 = c[0]; Value i_98444 = c[1]; 
Value h4_98445 = element(made(SHAPE(2246), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_98444);
if (!truthy(h4_98445)) {
return undefined;
}
const Value t238084 = listOf(h4_98445); Value w_98446 = element(t238084, 0.0); Value y_98447 = element(t238084, 1.0);
(void)({ const Value t238085 = P15_98443; ({ const Value t238086[] = {glue({TX(260), Value((-num(w_98446))), TX(1), y_98447, TX(2610), Value(((-num(w_98446)) * 0.6)), TX(1), add(y_98447, Value(1.6)), TX(231), Value((num(w_98446) * 0.6)), TX(1), add(y_98447, Value(1.6)), TX(231), w_98446, TX(1), y_98447, TX(241), add(w_98446, Value(3.0)), TX(13894), Value(((-num(w_98446)) - 3.0)), TX(13895)}), y_98447, Value((num(y_98447) - 14.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t238085, NM(265), SITE(150115), t238086, uint32_t(4)); }); });
return undefined;
}
// function 143535
Value w16821(const Call& c) { (void)c;     Value q2_98719 = c[0]; 
return Value(({ Value t238887 = get(q2_98719, NM(1174), SITE(150876)); less(t238887, get(q2_98719, NM(909), SITE(150877)), 0); }));
}
// constructor 143986
Value w16875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_98945 = c[0]; Value x_98946 = c[1]; Value layer_98947 = c[2]; 
(void)({ const Value t239299 = ({ const Value t239298 = element(G.LOOKS4_4655, what_98945); set(self, NM(118), t239298, SITE(151010)); t239298; }); set(self, NM(121), t239299, SITE(151011)); t239299; });
(void)({ const Value t239300 = what_98945; set(self, NM(115), t239300, SITE(151012)); t239300; });
(void)({ const Value t239302 = ({ const Value t239301[] = {Value((G.N7_4648 + 1.0))}; construct(global(NM(539), SITE(151013)), t239301, uint32_t(1)); }); set(self, NM(78), t239302, SITE(151014)); t239302; });
(void)({ const Value t239304 = ({ const Value t239303[] = {Value((G.N7_4648 + 1.0))}; construct(global(NM(539), SITE(151015)), t239303, uint32_t(1)); }); set(self, NM(142), t239304, SITE(151016)); t239304; });
(void)({ const Value t239306 = ({ const Value t239305[] = {Value((G.N7_4648 + 1.0))}; construct(global(NM(539), SITE(151017)), t239305, uint32_t(1)); }); set(self, NM(145), t239306, SITE(151018)); t239306; });
(void)({ const Value t239307 = x_98946; set(self, NM(7), t239307, SITE(151019)); t239307; });
(void)({ const double t239308 = 0.0; set(self, NM(8), Value(t239308), SITE(151020)); t239308; });
(void)({ const double t239309 = 0.0; set(self, NM(688), Value(t239309), SITE(151021)); t239309; });
(void)({ const Value t239310 = layer_98947; set(self, NM(2536), t239310, SITE(151022)); t239310; });
(void)({ const Value t239311 = TX(2); set(self, NM(58), t239311, SITE(151023)); t239311; });
(void)({ const bool t239312 = true; set(self, NM(1087), Value(t239312), SITE(151024)); t239312; });
(void)({ const Value t239313 = Value(array()); set(self, NM(595), t239313, SITE(151025)); t239313; });
(void)({ const double t239314 = (-1.0); set(self, NM(163), Value(t239314), SITE(151026)); t239314; });
(void)({ const double t239316 = ({ const double t239315 = 0.0; set(self, NM(1174), Value(t239315), SITE(151027)); t239315; }); set(self, NM(152), Value(t239316), SITE(151028)); t239316; });
(void)({ const bool t239317 = false; set(self, NM(898), Value(t239317), SITE(151029)); t239317; });
(void)({ const double t239319 = ({ const double t239318 = 0.0; set(self, NM(1022), Value(t239318), SITE(151030)); t239318; }); set(self, NM(3507), Value(t239319), SITE(151031)); t239319; });
(void)({ const double t239321 = ({ const double t239320 = 0.0; set(self, NM(651), Value(t239320), SITE(151032)); t239320; }); set(self, NM(1902), Value(t239321), SITE(151033)); t239321; });
(void)({ const Value t239322 = G.DO_4653; ({ const Value t239323[] = {get(self, NM(78), SITE(151034)), Value(0.0)}; invoke(t239322, NM(676), SITE(151035), t239323, uint32_t(2)); }); });
return self;
}
// function 144857
Value w16927(const Call& c) { (void)c;     Value s2_99209 = c[0]; 
(void)({ const double t240164 = 1.0; set(s2_99209, NM(2536), Value(t240164), SITE(151790)); t240164; });
return undefined;
}
// see3 144872
Value f16929(double d_99229) { Globals& G = *now_; 
return ({ const Value t240359[] = {Value(d_99229), Value(0.4)}; call(G.turn5_4669, undefined, t240359, uint32_t(2)); });
}
// pen7 146016
Value w16998(const Call& c) { (void)c;   const Value k_99788 = c.fn->held_()[0]; const double more7_99822 = num(c.fn->held_()[1]); const Value x_99785 = c.fn->held_()[2]; const Value col_99823 = c.fn->held_()[3]; const Value at15_99812 = c.fn->held_()[4];  Value r_99825 = c[0]; Value l2_99826 = restArgs(c, 1); 
(void)({ const double t242103 = ((num(r_99825) * num(k_99788)) + more7_99822); set(x_99785, NM(182), Value(t242103), SITE(153469)); t242103; });
(void)({ const Value t242104 = col_99823; set(x_99785, NM(178), t242104, SITE(153470)); t242104; });
(void)({ const Value t242105 = x_99785; invoke(t242105, NM(179), SITE(153471), nullptr, uint32_t(0)); });
(void)({ const Value t242106 = l2_99826; ({ const Value t242107[] = {Value(function(w16999, "", 2, {x_99785, at15_99812}, 2))}; invoke(t242106, NM(21), SITE(153472), t242107, uint32_t(1)); }); });
(void)({ const Value t242108 = x_99785; invoke(t242108, NM(183), SITE(153473), nullptr, uint32_t(0)); });
return undefined;
}
// helm 146038
Value w17000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_99830 = get(({ Value t242115 = G.ART_1559; element(t242115, get(self, NM(140), SITE(153476))); }), NM(591), SITE(153477));
return ({ const Value t242116 = h4_99830; truthy(t242116) ? t242116 : listed({element(get(self, NM(581), SITE(153478)), 0.0), get(get(self, NM(3231), SITE(153479)), NM(454), SITE(153480))}); });
}
// function 147244
Value w17093(const Call& c) { Globals& G = *now_; (void)c;   const Value t_100483 = c.fn->held_()[0]; const Value b_100485 = c.fn->held_()[1]; const Value r_100484 = c.fn->held_()[2];  Value v_100487 = c[0]; const Value t243757 = listOf(c[1]); Value x_100488 = element(t243757, 0.0); Value y_100489 = element(t243757, 1.0); Value q2_100490 = element(t243757, 2.0); 
return ((((less(add(y_100489, Value((num(q2_100490) * 0.97))), t_100483, 1) && less(Value((num(y_100489) - num(q2_100490))), b_100485, 0)) && less(add(x_100488, q2_100490), v_100487, 1)) && less(Value((num(x_100488) - num(q2_100490))), r_100484, 0)) ? Value(Jmax(num(v_100487), num(add(add(x_100488, Value(std::sqrt(Jmax(0.0, ({ double t243759 = (num(q2_100490) * num(q2_100490)); (t243759 - Jpow(Jmax(0.0, (num(({ const Value t243758[] = {y_100489, t_100483, b_100485}; call(G.clamp21_4704, undefined, t243758, uint32_t(3)); })) - num(y_100489))), 2.0)); }))))), Value(6.0))))) : v_100487);
}
// constructor 147366
Value w17106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100556 = c[0]; 
(void)({ const Value t244028 = ({ const Value t244027[] = {el2_100556}; construct(G.Surface_48, t244027, uint32_t(1)); }); set(self, NM(78), t244028, SITE(155251)); t244028; });
(void)({ const bool t244029 = true; set(get(self, NM(78), SITE(155252)), NM(158), Value(t244029), SITE(155253)); t244029; });
(void)({ Value t244032 = get(self, NM(78), SITE(155254)); ({ const Value t244031 = ({ const Value t244030[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t244030, uint32_t(3)); }); set(t244032, NM(511), t244031, SITE(155255)); t244031; }); });
(void)({ const Value t244033 = construct(G.Scene3_4688, nullptr, uint32_t(0)); set(self, NM(2065), t244033, SITE(155256)); t244033; });
(void)({ const Value t244034 = construct(G.Motion_316, nullptr, uint32_t(0)); set(self, NM(1372), t244034, SITE(155257)); t244034; });
(void)({ const double t244035 = 0.0; set(self, NM(2290), Value(t244035), SITE(155258)); t244035; });
(void)({ const double t244036 = 0.0; set(self, NM(582), Value(t244036), SITE(155259)); t244036; });
(void)({ const Value t244037 = construct(G.Helper_3821, nullptr, uint32_t(0)); set(self, NM(1831), t244037, SITE(155260)); t244037; });
(void)({ const Value t244038 = made(SHAPE(2302), {Value(function(w17107, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(347), t244038, SITE(155261)); t244038; });
(void)({ const double t244039 = 0.0; set(self, NM(846), Value(t244039), SITE(155262)); t244039; });
return self;
}
// sound 149773
static Sleeper g17359(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_101393 = c[0]; 
if (!truthy(({ const Value t247230 = self; invoke(t247230, NM(3728), SITE(158411), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t247231 = self; invoke(t247231, NM(3544), SITE(158412), nullptr, uint32_t(0)); });
Value c2_101394 = get(self, NM(2068), SITE(158413)); Value p_101395 = get(v_101393, NM(253), SITE(158414)); Value t0_101396 = get(self, NM(152), SITE(158415)); Value buf2_101397 = (co_await Wait{({ const Value t247232 = self; ({ const Value t247233[] = {get(v_101393, NM(50), SITE(158416))}; invoke(t247232, NM(3746), SITE(158417), t247233, uint32_t(1)); }); })});
if (truthy(({ const Value t247238 = ({ const Value t247237 = ({ const Value t247235 = ({ const bool t247234 = (!truthy(buf2_101397) || !equal(c2_101394, get(self, NM(2068), SITE(158418)))); t247234 ? Value(t247234) : get(v_101393, NM(2208), SITE(158419)); }); truthy(t247235) ? t247235 : Value(((num(get(self, NM(152), SITE(158420))) - num(t0_101396)) > 1.3)); }); truthy(t247237) ? t247237 : Value(!truthy(({ const Value t247236 = self; invoke(t247236, NM(3691), SITE(158421), nullptr, uint32_t(0)); }))); }); truthy(t247238) ? t247238 : Value(!equal(get(c2_101394, NM(549), SITE(158422)), TX(14191))); }))) {
co_return undefined;
}
Value over22_101398 = ({ const Value t247241 = get(get(p_101395, NM(159), SITE(158423)), NM(949), SITE(158424)); !truthy(t247241) ? t247241 : ({ const Value t247239 = get(self, NM(1392), SITE(158425)); ({ const Value t247240[] = {Value(function(w17360, "", 1, {}, 2))}; invoke(t247239, NM(56), SITE(158426), t247240, uint32_t(1)); }); }); });
Value s2_101399 = ({ const Value t247242 = c2_101394; invoke(t247242, NM(3747), SITE(158427), nullptr, uint32_t(0)); }); Value f3_101400 = ({ const Value t247243 = c2_101394; invoke(t247243, NM(3743), SITE(158428), nullptr, uint32_t(0)); }); Value g_101401 = ({ const Value t247244 = c2_101394; invoke(t247244, NM(3742), SITE(158429), nullptr, uint32_t(0)); }); Value at15_101402 = add(get(c2_101394, NM(3724), SITE(158430)), Value(0.01));
(void)({ const Value t247245 = buf2_101397; set(s2_101399, NM(1695), t247245, SITE(158431)); t247245; });
(void)({ Value t247247 = get(s2_101399, NM(3748), SITE(158433)); ({ const Value t247246 = get(p_101395, NM(1624), SITE(158432)); set(t247247, NM(526), t247246, SITE(158434)); t247246; }); });
(void)({ const Value t247248 = TX(14189); set(f3_101400, NM(119), t247248, SITE(158435)); t247248; });
(void)({ Value t247251 = get(f3_101400, NM(3744), SITE(158440)); ({ const double t247250 = (truthy(get(get(p_101395, NM(159), SITE(158438)), NM(949), SITE(158439))) ? ({ double t247249 = (2600.0 * (1.0 - num(get(p_101395, NM(362), SITE(158436))))); (t247249 + (truthy(over22_101398) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_101395, NM(362), SITE(158437)))), 1.5)) + 1700.0)); set(t247251, NM(526), Value(t247250), SITE(158441)); t247250; }); });
(void)({ const Value t247252 = get(g_101401, NM(671), SITE(158442)); ({ const Value t247253[] = {Value(0.0), at15_101402}; invoke(t247252, NM(3749), SITE(158443), t247253, uint32_t(2)); }); });
(void)({ const Value t247254 = get(g_101401, NM(671), SITE(158444)); ({ const Value t247255[] = {({ const Value t247256[] = {({ Value t247257 = get(p_101395, NM(944), SITE(158445)); add(t247257, Value((truthy(over22_101398) ? 12.0 : 0.0))); })}; call(G.db_4792, undefined, t247256, uint32_t(1)); }), add(at15_101402, Value(0.008))}; invoke(t247254, NM(3750), SITE(158446), t247255, uint32_t(2)); }); });
(void)({ const Value t247258 = s2_101399; ({ const Value t247259[] = {f3_101400}; invoke(t247258, NM(3734), SITE(158447), t247259, uint32_t(1)); }); });
(void)({ const Value t247260 = f3_101400; ({ const Value t247261[] = {g_101401}; invoke(t247260, NM(3734), SITE(158448), t247261, uint32_t(1)); }); });
(void)({ const Value t247262 = s2_101399; set(v_101393, NM(885), t247262, SITE(158449)); t247262; });
(void)({ const Value t247263 = g_101401; set(v_101393, NM(671), t247263, SITE(158450)); t247263; });
double len2_101403 = ({ Value t247264 = get(buf2_101397, NM(3751), SITE(158451)); (num(t247264) / num(get(p_101395, NM(1624), SITE(158452)))); }); double held6_101404 = Jmin(len2_101403, num(get(p_101395, NM(954), SITE(158453))));
(void)({ const Value t247265 = add(get(self, NM(152), SITE(158454)), Value(held6_101404)); set(v_101393, NM(533), t247265, SITE(158455)); t247265; });
Value till2_101405 = add(at15_101402, Value(held6_101404));
Box* end_101406 = box(g_101401);
if (truthy(({ const Value t247266 = get(c2_101394, NM(3752), SITE(158456)); !truthy(t247266) ? t247266 : Value((std::fabs(num(get(p_101395, NM(784), SITE(158457)))) > 0.05)); }))) {
{
(void)(end_101406->v = ({ const Value t247267 = c2_101394; invoke(t247267, NM(3752), SITE(158458), nullptr, uint32_t(0)); }));
(void)({ Value t247269 = get(end_101406->v, NM(784), SITE(158460)); ({ const Value t247268 = get(p_101395, NM(784), SITE(158459)); set(t247269, NM(526), t247268, SITE(158461)); t247268; }); });
(void)({ const Value t247270 = g_101401; ({ const Value t247271[] = {end_101406->v}; invoke(t247270, NM(3734), SITE(158462), t247271, uint32_t(1)); }); });
}
}
(void)({ const Value t247272 = end_101406->v; ({ const Value t247273[] = {(truthy(({ const Value t247275 = ({ const Value t247274 = get(v_101393, NM(228), SITE(158465)); !truthy(t247274) ? t247274 : Value(equal(get(buf2_101397, NM(3753), SITE(158466)), Value(1.0))); }); !truthy(t247275) ? t247275 : Value(less(get(get(p_101395, NM(159), SITE(158467)), NM(197), SITE(158468)), Value(1.0), 1)); })) ? get(self, NM(325), SITE(158463)) : get(self, NM(217), SITE(158464)))}; invoke(t247272, NM(3734), SITE(158469), t247273, uint32_t(1)); }); });
(void)({ const Value t247276 = Value(function(w17361, "", 0, {Value(reinterpret_cast<uint64_t>(end_101406), 0), g_101401, f3_101400, s2_101399}, 2)); set(s2_101399, NM(3754), t247276, SITE(158470)); t247276; });
(void)({ const Value t247277 = s2_101399; ({ const Value t247278[] = {at15_101402}; invoke(t247277, NM(972), SITE(158471), t247278, uint32_t(1)); }); });
if ((held6_101404 < (len2_101403 - 0.3))) {
{
(void)({ const Value t247279 = get(g_101401, NM(671), SITE(158472)); ({ const Value t247280[] = {Value(0.0), Value((num(till2_101405) - 1.8)), Value(0.5)}; invoke(t247279, NM(3726), SITE(158473), t247280, uint32_t(3)); }); });
(void)({ const Value t247281 = s2_101399; ({ const Value t247282[] = {add(till2_101405, Value(0.3))}; invoke(t247281, NM(984), SITE(158474), t247282, uint32_t(1)); }); });
}
} else {
(void)({ const Value t247283 = get(g_101401, NM(671), SITE(158475)); ({ const Value t247284[] = {Value(0.0), Value((num(add(at15_101402, Value(len2_101403))) - 0.025)), Value(0.006)}; invoke(t247283, NM(3726), SITE(158476), t247284, uint32_t(3)); }); });
}
co_return undefined;
}
Value w17359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150069
Value w17494(const Call& c) { (void)c;     Value e_101579 = c[0]; 
return Value((({ double t248322 = ({ double t248319 = ({ Value t248316 = ({ const Value t248314 = e_101579; ({ const Value t248315[] = {TX(1943), TX(214), TX(61)}; invoke(t248314, NM(54), SITE(159079), t248315, uint32_t(3)); }); }); (num(t248316) * (equal(get(e_101579, NM(403), SITE(159080)), TX(14224)) ? 0.2 : 1.0)); }); (t248319 * num(({ const Value t248317 = e_101579; ({ const Value t248318[] = {Value((-2.0)), Value(3.0)}; invoke(t248317, NM(404), SITE(159081), t248318, uint32_t(2)); }); }))); }); (t248322 * (0.5 + (0.5 * num(({ const Value t248320 = e_101579; ({ const Value t248321[] = {Value(60.0), Value(290.0)}; invoke(t248320, NM(421), SITE(159082), t248321, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 150110
Value w17533(const Call& c) { Globals& G = *now_; (void)c;     Value e_101618 = c[0]; 
return Value((({ double t248673 = ({ Value t248670 = (equal(get(e_101618, NM(79), SITE(159218)), TX(62)) ? ({ const Value t248666[] = {e_101618, TX(2121), TX(8137), TX(14211), TX(14240), TX(8168), TX(14241)}; call(G.at13_4799, undefined, t248666, uint32_t(7)); }) : Value((0.5 * num(({ const Value t248667[] = {e_101618, TX(14216), TX(14218), TX(1991)}; call(G.at13_4799, undefined, t248667, uint32_t(4)); }))))); (num(t248670) * num(add(({ const Value t248668 = e_101618; ({ const Value t248669[] = {Value(1300.0)}; invoke(t248668, NM(217), SITE(159219), t248669, uint32_t(1)); }); }), Value(0.3)))); }); (t248673 * num(({ Value t248672 = ({ Value t248671 = get(e_101618, NM(3762), SITE(159220)); add(t248671, get(e_101618, NM(3763), SITE(159221))); }); add(t248672, Value((0.3 * num(get(e_101618, NM(292), SITE(159222)))))); }))); }) * 0.7));
}
// function 150238
Value w17601(const Call& c) { (void)c;     Value e_101694 = c[0]; 
return Value((({ double t248946 = ({ double t248945 = ({ Value t248942 = ({ const Value t248938 = e_101694; ({ const Value t248939[] = {TX(239), TX(187), TX(14197)}; invoke(t248938, NM(54), SITE(159355), t248939, uint32_t(3)); }); }); (num(t248942) * num(({ const Value t248940 = e_101694; ({ const Value t248941[] = {Value((-5.0)), Value(1.0)}; invoke(t248940, NM(404), SITE(159356), t248941, uint32_t(2)); }); }))); }); (t248945 * num(({ const Value t248943 = e_101694; ({ const Value t248944[] = {Value(50.0), Value(200.0)}; invoke(t248943, NM(421), SITE(159357), t248944, uint32_t(2)); }); }))); }); (t248946 * double(less(get(e_101694, NM(202), SITE(159358)), Value(2200.0), 0))); }) * 1.5));
}
// function 150278
Value w17640(const Call& c) { (void)c;     Value e_101733 = c[0]; 
return Value((({ double t249257 = ({ bool t249254 = equal(get(e_101733, NM(403), SITE(159518)), TX(6865)); (double(t249254) * num(({ const Value t249252 = e_101733; ({ const Value t249253[] = {Value((-3.0)), Value(2.0)}; invoke(t249252, NM(404), SITE(159519), t249253, uint32_t(2)); }); }))); }); (t249257 * num(({ const Value t249255 = e_101733; ({ const Value t249256[] = {Value(105.0), Value(245.0)}; invoke(t249255, NM(421), SITE(159520), t249256, uint32_t(2)); }); }))); }) * 1.2));
}
// function 150299
Value w17659(const Call& c) { (void)c;     Value e_101752 = c[0]; 
return Value((({ Value t249385 = ({ const Value t249381 = e_101752; ({ const Value t249382[] = {TX(233)}; invoke(t249381, NM(54), SITE(159586), t249382, uint32_t(1)); }); }); (num(t249385) * num(({ const Value t249383 = e_101752; ({ const Value t249384[] = {Value((-5.0)), Value(0.0)}; invoke(t249383, NM(404), SITE(159587), t249384, uint32_t(2)); }); }))); }) * 1.2));
}
// function 150314
Value w17674(const Call& c) { (void)c;     Value e_101767 = c[0]; 
return Value(({ double t249473 = ({ Value t249470 = add(({ const Value t249467 = e_101767; ({ const Value t249468[] = {Value(2000.0)}; invoke(t249467, NM(217), SITE(159636), t249468, uint32_t(1)); }); }), Value(0.06)); (num(t249470) * ({ double t249469 = (0.5 + (0.6 * num(get(e_101767, NM(3763), SITE(159637))))); (t249469 + (0.7 * num(get(e_101767, NM(351), SITE(159638))))); })); }); (t249473 * (truthy(({ const Value t249471 = e_101767; ({ const Value t249472[] = {TX(1835)}; invoke(t249471, NM(54), SITE(159639), t249472, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 150326
Value w17685(const Call& c) { (void)c;     Value e_101778 = c[0]; 
return Value((({ Value t249530 = ({ const Value t249526 = e_101778; ({ const Value t249527[] = {TX(3416), TX(214), TX(61), TX(8381)}; invoke(t249526, NM(54), SITE(159674), t249527, uint32_t(4)); }); }); (num(t249530) * num(({ Value t249529 = ({ Value t249528 = get(e_101778, NM(3762), SITE(159675)); add(t249528, get(e_101778, NM(3763), SITE(159676))); }); add(t249529, Value((0.25 * num(get(e_101778, NM(292), SITE(159677)))))); }))); }) * 0.35));
}
// clock 150765
Value w17798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102022 = c[0]; 
Value e_102023 = get(self, NM(246), SITE(160610)); Value h4_102024 = get(o_102022, NM(132), SITE(160611));
if ((looseEqual(h4_102024, null) || !(equal(get(e_102023, NM(79), SITE(160612)), TX(36)) || equal(get(e_102023, NM(79), SITE(160613)), TX(43))))) {
return undefined;
}
double q2_102025 = std::floor(((num(h4_102024) * 4.0) + 0.000001));
if ((equal(get(self, NM(1680), SITE(160614)), null) || (std::fabs((q2_102025 - num(get(self, NM(1680), SITE(160615))))) > 1.0))) {
{
(void)({ const double t250711 = q2_102025; set(self, NM(1680), Value(t250711), SITE(160616)); t250711; });
return undefined;
}
}
if (equal(Value(q2_102025), get(self, NM(1680), SITE(160617)))) {
return undefined;
}
(void)({ const double t250712 = q2_102025; set(self, NM(1680), Value(t250712), SITE(160618)); t250712; });
if (truthy(({ const Value t250717 = ({ const bool t250714 = ({ Value t250713 = get(self, NM(152), SITE(160619)); less(t250713, get(self, NM(1371), SITE(160620)), 0); }); t250714 ? Value(t250714) : get(e_102023, NM(481), SITE(160621)); }); truthy(t250717) ? t250717 : Value(!truthy(lengthOf(({ const Value t250715 = self; ({ const Value t250716[] = {TX(4707)}; invoke(t250715, NM(3790), SITE(160622), t250716, uint32_t(1)); }); }), SITE(160623)))); }))) {
return undefined;
}
Value C6_102026 = element(({ const Value t250720 = ({ const Value t250718 = get(self, NM(116), SITE(160624)); ({ const Value t250719[] = {Value(function(w17799, "", 1, {self}, 2))}; invoke(t250718, NM(53), SITE(160625), t250719, uint32_t(1)); }); }); ({ const Value t250721[] = {Value(function(w17800, "", 2, {self}, 2))}; invoke(t250720, NM(68), SITE(160626), t250721, uint32_t(1)); }); }), 0.0);
if (!truthy(C6_102026)) {
return undefined;
}
double H6_102027 = Jmod((Jmod(std::floor((q2_102025 / 4.0)), 24.0) + 24.0), 24.0); double n3_102028 = Jmod((Jmod(q2_102025, 4.0) + 4.0), 4.0); bool sleep_102029 = (((H6_102027 >= 22.0) || (H6_102027 < 6.0)) && less(({ const Value t250722[] = {get(C6_102026, NM(136), SITE(160627)), Value(41.0)}; call(G.hash_259, undefined, t250722, uint32_t(2)); }), Value(0.55), 0));
if (sleep_102029) {
return undefined;
}
double pitch_102030 = (0.86 + (0.3 * num(({ const Value t250723[] = {get(C6_102026, NM(136), SITE(160628)), Value(40.0)}; call(G.hash_259, undefined, t250723, uint32_t(2)); })))); double hour_102031 = (truthy(n3_102028) ? 0.0 : ({ const double t250724 = Jmod(H6_102027, 12.0); truthy(t250724) ? t250724 : 12.0; })); double small11_102032 = ({ const double t250726 = n3_102028; truthy(t250726) ? t250726 : (less(({ const Value t250725[] = {get(C6_102026, NM(136), SITE(160629)), Value(42.0)}; call(G.hash_259, undefined, t250725, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_102033 = Value(function(w17801, "ring7", 4, {C6_102026, self}, 2)); Value own9_102034 = Value(function(w17803, "own9", 2, {C6_102026, self}, 2)); Value low9_102035 = ({ const Value t250727[] = {TX(4707), Value(46.0)}; call(own9_102034, undefined, t250727, uint32_t(2)); }); Value high4_102036 = ({ const Value t250729 = ({ const Value t250728[] = {TX(14251), Value(47.0)}; call(own9_102034, undefined, t250728, uint32_t(2)); }); truthy(t250729) ? t250729 : low9_102035; });
double w_102037 = 0.4;
{ double i_102051 = 0.0;
for (; (i_102051 < small11_102032); (i_102051 = (i_102051 + 1.0)), (void)(w_102037 = (w_102037 + 1.55))) {
(void)({ const Value t250731[] = {high4_102036, Value(w_102037), Value((pitch_102030 * 1.12)), Value(106.0)}; call(ring7_102033, undefined, t250731, uint32_t(4)); });
} }
if (truthy(small11_102032)) {
(void)(w_102037 = (w_102037 + 1.3));
}
double beat3_102038 = (2.1 + (0.7 * num(({ const Value t250732[] = {get(C6_102026, NM(136), SITE(160630)), Value(43.0)}; call(G.hash_259, undefined, t250732, uint32_t(2)); }))));
{ double i_102052 = 0.0;
for (; (i_102052 < hour_102031); (i_102052 = (i_102052 + 1.0)), (void)(w_102037 = ({ double t250734 = w_102037; (t250734 + (beat3_102038 + (0.02 * num(({ const Value t250733 = self; invoke(t250733, NM(1305), SITE(160631), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t250736[] = {low9_102035, Value(w_102037), Value(pitch_102030), Value(111.0)}; call(ring7_102033, undefined, t250736, uint32_t(4)); });
} }
(void)({ Value t250738; t250738 = ({ const Value t250739 = self; const Value t250740 = get(t250739, NM(1990), SITE(160632)); if (t250740.none()) goto L250737; ({ const Value t250741[] = {made(SHAPE(2368), {get(self, NM(152), SITE(160633)), Value(hour_102031), Value(small11_102032), h4_102024})}; call(t250740, t250739, t250741, uint32_t(1)); }); }); L250737: t250738; });
Value P15_102039 = ({ const Value t250742 = self; ({ const Value t250743[] = {TX(14252)}; invoke(t250742, NM(3790), SITE(160634), t250743, uint32_t(1)); }); }); Value feast_102040 = ({ const bool t250747 = !truthy(n3_102028); !t250747 ? Value(t250747) : ({ const bool t250746 = (((H6_102027 == 18.0) || (H6_102027 == 12.0)) && less(({ const Value t250744[] = {get(C6_102026, NM(136), SITE(160635)), Value(44.0)}; call(G.hash_259, undefined, t250744, uint32_t(2)); }), Value(0.75), 0)); t250746 ? Value(t250746) : ({ const Value t250745 = get(e_102023, NM(3765), SITE(160636)); !truthy(t250745) ? t250745 : Value((H6_102027 == 10.0)); }); }); });
if (truthy(({ const Value t250748 = lengthOf(P15_102039, SITE(160637)); !truthy(t250748) ? t250748 : feast_102040; }))) {
{
(void)(w_102037 = (w_102037 + 4.0));
{ double i_102053 = 0.0;
for (; (i_102053 < 3.0); (i_102053 = (i_102053 + 1.0))) {
{
Value k_102054 = element(P15_102039, ({ double t250752 = double(i32(({ Value t250751 = ({ const Value t250750[] = {get(C6_102026, NM(136), SITE(160638)), Value(45.0)}; call(G.hash_259, undefined, t250750, uint32_t(2)); }); (num(t250751) * num(lengthOf(P15_102039, SITE(160639)))); })) | i32(0.0)); Jmod(t250752, num(lengthOf(P15_102039, SITE(160640)))); }));
(void)({ const Value t250753[] = {k_102054, Value(w_102037), Value(pitch_102030), Value(108.0)}; call(ring7_102033, undefined, t250753, uint32_t(4)); });
(void)(w_102037 = ({ double t250756 = w_102037; (t250756 + ((num(({ const Value t250754 = get(self, NM(142), SITE(160641)); ({ const Value t250755[] = {k_102054}; invoke(t250754, NM(95), SITE(160642), t250755, uint32_t(1)); }); })) / pitch_102030) - 1.6)); }));
}
} }
}
}
(void)({ const Value t250758 = add(({ Value t250757 = get(self, NM(152), SITE(160643)); add(t250757, Value(w_102037)); }), Value(45.0)); set(self, NM(1371), t250758, SITE(160644)); t250758; });
return undefined;
}
// function 150776
Value w17800(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_102042 = c[0]; Value b_102043 = c[1]; 
return Value(({ double t250767 = ({ double t250764 = ({ Value t250763 = get(a2_102042, NM(78), SITE(160649)); (num(t250763) - num(get(self, NM(1819), SITE(160650)))); }); Jhypot(t250764, num(get(a2_102042, NM(138), SITE(160651)))); }); (t250767 - ({ double t250766 = ({ Value t250765 = get(b_102043, NM(78), SITE(160652)); (num(t250765) - num(get(self, NM(1819), SITE(160653)))); }); Jhypot(t250766, num(get(b_102043, NM(138), SITE(160654)))); })); }));
}
// function 151144
Value w17841(const Call& c) { (void)c;     const Value t251287 = c[0]; needObject(t251287); Value title_102191 = get(t251287, NM(2015), SITE(161169)); Value by3_102192 = get(t251287, NM(1540), SITE(161170)); Value land2_102193 = get(t251287, NM(79), SITE(161171)); 
return made(SHAPE(2391), {title_102191, by3_102192, land2_102193});
}
// function 152539
static Sleeper g17998(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_102786 = c.fn->held_()[0]; const Value take3_102790 = c.fn->held_()[1];  
Value P15_102825 = get(self, NM(677), SITE(163220)); Value id_102826 = ({ Value t253482; t253482 = ({ const Value t253483 = P15_102825; if (t253483.none()) goto L253481; get(t253483, NM(50), SITE(163221)); }); L253481: t253482; });
if ((!truthy(P15_102825) || ({ Value t253484 = get(P15_102825, NM(2192), SITE(163222)); !equal(t253484, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t253486; t253486 = ({ const Value t253487 = P15_102825; if (t253487.none()) goto L253485; get(t253487, NM(2192), SITE(163223)); }); L253485: t253486; }))) {
co_return undefined;
}
}
}
(void)({ const bool t253488 = false; set(P15_102825, NM(2192), Value(t253488), SITE(163224)); t253488; });
Value j_102827 = (co_await Wait{({ const Value t253490 = ({ const Value t253489[] = {f17990(add(id_102826, TX(14312)))}; call(global(NM(1244), SITE(163225)), undefined, t253489, uint32_t(1)); }); ({ const Value t253491[] = {Value(function(w17999, "", 0, {}, 2))}; invoke(t253490, NM(2664), SITE(163226), t253491, uint32_t(1)); }); })});
if (((!truthy(({ Value t253493; t253493 = ({ const Value t253494 = j_102827; if (t253494.none()) goto L253492; get(t253494, NM(1251), SITE(163227)); }); L253492: t253493; })) || !truthy(call(on13_102786, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(677), SITE(163228)), P15_102825))) {
co_return undefined;
}
Value d_102828 = (co_await Wait{({ const Value t253495 = j_102827; invoke(t253495, NM(1252), SITE(163229), nullptr, uint32_t(0)); })}); Value files_102829 = ({ const Value t253496 = get(d_102828, NM(574), SITE(163230)); truthy(t253496) ? t253496 : listed({add(id_102826, TX(14188))}); }); Value all6_102830 = ({ const Value t253497 = global(NM(51), SITE(163231)); ({ const Value t253498[] = {({ const Value t253499 = get(d_102828, NM(3676), SITE(163232)); truthy(t253499) ? t253499 : d_102828; })}; invoke(t253497, NM(52), SITE(163233), t253498, uint32_t(1)); }); });
{ Box* i_102832 = box(Value(0.0));
for (bool t253500 = false;; t253500 = true) { if (t253500) { i_102832 = box(i_102832->v); (i_102832->v = Value((num(i_102832->v) + 1.0)));
 } if (!({ Value t253501 = i_102832->v; less(t253501, lengthOf(files_102829, SITE(163234)), 0); })) break;
if (truthy(call(on13_102786, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t253502[] = {id_102826, element(files_102829, i_102832->v), ({ const Value t253503 = all6_102830; ({ const Value t253504[] = {Value(function(w18000, "", 1, {Value(reinterpret_cast<uint64_t>(i_102832), 0)}, 2))}; invoke(t253503, NM(53), SITE(163235), t253504, uint32_t(1)); }); }), ({ const Value t253505 = get(d_102828, NM(1624), SITE(163236)); truthy(t253505) ? t253505 : Value(24000.0); })}; call(take3_102790, undefined, t253502, uint32_t(4)); })});
}
} }
Value g_102831 = element(get(self, NM(187), SITE(163237)), id_102826);
(void)eraseAt(get(self, NM(187), SITE(163238)), id_102826);
if ((!truthy(g_102831) || !equal(get(self, NM(677), SITE(163239)), P15_102825))) {
co_return undefined;
}
(void)({ const bool t253506 = true; set(P15_102825, NM(2192), Value(t253506), SITE(163240)); t253506; });
for (Walk t253507(({ const Value t253509 = global(NM(51), SITE(163241)); ({ const Value t253510[] = {g_102831}; invoke(t253509, NM(52), SITE(163242), t253510, uint32_t(1)); }); })); t253507.next();) { const Value t253508 = listOf(t253507.now()); Value k_102834 = element(t253508, 0.0); Value l_102835 = element(t253508, 1.0);
for (Walk t253511(l_102835); t253511.next();) { Value c2_102836 = t253511.now();
{
Value q2_102837 = ({ Value t253513; t253513 = ({ const Value t253514 = element(get(P15_102825, NM(560), SITE(163243)), k_102834); if (t253514.none()) goto L253512; ({ const Value t253515[] = {Value(function(w18001, "", 1, {c2_102836}, 2))}; invoke(t253514, NM(380), SITE(163244), t253515, uint32_t(1)); }); }); L253512: t253513; });
if (truthy(q2_102837)) {
(void)({ const Value t253516 = global(NM(51), SITE(163245)); ({ const Value t253517[] = {q2_102837, made(SHAPE(2430), {get(c2_102836, NM(59), SITE(163246)), Value(false)})}; invoke(t253516, NM(453), SITE(163247), t253517, uint32_t(2)); }); });
} else {
if (truthy(get(P15_102825, NM(124), SITE(163248)))) {
(void)({ const Value t253521 = ({ const Value t253519 = get(P15_102825, NM(560), SITE(163249)); const Value t253520 = k_102834; Value t253518 = element(t253519, t253520); if (!truthy(t253518)) { t253518 = Value(array()); put(t253519, t253520, t253518); } t253518; }); ({ const Value t253522[] = {c2_102836}; invoke(t253521, NM(2), SITE(163250), t253522, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w17998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152626
Value w18026(const Call& c) { (void)c;     Value a2_102902 = c[0]; Value b_102903 = c[1]; 
return add(a2_102902, b_102903);
}
// pane 153915
Value w18145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_103471 = c[0]; Value t_103472 = c[1]; 
const Value t255397 = listOf(get(self, NM(366), SITE(164758))); Value X_103473 = element(t255397, 0.0); Value Y_103474 = element(t255397, 1.0); Value W9_103475 = element(t255397, 2.0); Value H6_103476 = element(t255397, 3.0); Value d_103477 = get(get(self, NM(78), SITE(164759)), NM(247), SITE(164760)); double x02_103478 = Jmax(0.0, std::floor(((num(X_103473) - 6.0) * num(d_103477)))); double y02_103479 = Jmax(0.0, std::floor(((num(Y_103474) - 6.0) * num(d_103477)))); double w_103480 = ({ double t255398 = (num(get(get(self, NM(2488), SITE(164761)), NM(29), SITE(164762))) - x02_103478); Jmin(t255398, std::ceil((num(add(W9_103475, Value(12.0))) * num(d_103477)))); }); double h4_103481 = ({ double t255399 = (num(get(get(self, NM(2488), SITE(164763)), NM(42), SITE(164764))) - y02_103479); Jmin(t255399, std::ceil((num(add(H6_103476, Value(12.0))) * num(d_103477)))); });
Value c2_103482 = get(self, NM(295), SITE(164765));
if ((!truthy(c2_103482) || ({ Value t255400 = get(c2_103482, NM(328), SITE(164766)); !equal(t255400, get(self, NM(2488), SITE(164767))); }))) {
{
(void)(c2_103482 = ({ const Value t255403 = ({ const Value t255401 = global(NM(5), SITE(164768)); ({ const Value t255402[] = {TX(19)}; invoke(t255401, NM(41), SITE(164769), t255402, uint32_t(1)); }); }); set(self, NM(295), t255403, SITE(164770)); t255403; }));
(void)({ Value t255405 = c2_103482; ({ const Value t255404 = get(self, NM(2488), SITE(164771)); set(t255405, NM(328), t255404, SITE(164772)); t255404; }); });
(void)({ const double t255406 = w_103480; set(c2_103482, NM(29), Value(t255406), SITE(164773)); t255406; });
(void)({ const double t255407 = h4_103481; set(c2_103482, NM(42), Value(t255407), SITE(164774)); t255407; });
(void)({ const Value t255410 = ({ const Value t255408 = c2_103482; ({ const Value t255409[] = {TX(20)}; invoke(t255408, NM(43), SITE(164775), t255409, uint32_t(1)); }); }); ({ const Value t255411[] = {get(self, NM(2488), SITE(164776)), Value(x02_103478), Value(y02_103479), Value(w_103480), Value(h4_103481), Value(0.0), Value(0.0), Value(w_103480), Value(h4_103481)}; invoke(t255410, NM(47), SITE(164777), t255411, uint32_t(9)); }); });
}
}
Value g_103483 = ({ const Value t255412 = c2_103482; ({ const Value t255413[] = {TX(20)}; invoke(t255412, NM(43), SITE(164778), t255413, uint32_t(1)); }); });
(void)({ const Value t255414 = g_103483; ({ const Value t255415[] = {d_103477, Value(0.0), Value(0.0), d_103477, Value((-x02_103478)), Value((-y02_103479))}; invoke(t255414, NM(567), SITE(164779), t255415, uint32_t(6)); }); });
(void)({ const Value t255416 = self; ({ const Value t255417[] = {g_103483, t_103472, X_103473, Y_103474, W9_103475, H6_103476}; invoke(t255416, NM(2031), SITE(164780), t255417, uint32_t(6)); }); });
(void)({ const Value t255420 = ({ const Value t255418 = F6_103471; ({ const Value t255419[] = {get(self, NM(2488), SITE(164781)), c2_103482, Value(x02_103478), Value(y02_103479)}; invoke(t255418, NM(705), SITE(164782), t255419, uint32_t(4)); }); }); set(self, NM(1439), t255420, SITE(164783)); t255420; });
return undefined;
}
// front 154865
Value w18270(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_104173 = c[0]; Value Y_104174 = c[1]; Value k_104175 = c[2]; Value len2_104176 = c[3]; Value t257056 = c[4]; if (t257056.undef()) t257056 = Value(0.0); Value lamps3_104177 = t257056; 
Value K_104178 = get(self, NM(1029), SITE(166179));
if (!truthy(K_104178)) {
return undefined;
}
(void)({ const Value t257057 = self; invoke(t257057, NM(239), SITE(166180), nullptr, uint32_t(0)); });
(void)({ const Value t257058 = get(self, NM(347), SITE(166181)); ({ const Value t257059[] = {K_104178, made(SHAPE(2468), {X_104173, Y_104174, k_104175, len2_104176, lamps3_104177, Value(array()), Value(function(w18271, "laneZ", 0, {}, 2))})}; invoke(t257058, NM(386), SITE(166182), t257059, uint32_t(2)); }); });
return undefined;
}
// function 154962
Value w18284(const Call& c) { (void)c;     Value p_104237 = c[0]; Value q2_104238 = c[1]; 
return Value(({ Value t257306 = get(p_104237, NM(78), SITE(166484)); (num(t257306) - num(get(q2_104238, NM(78), SITE(166485)))); }));
}
// deep3 155132
Value w18293(const Call& c) { (void)c;     Value q2_104292 = c[0]; 
return Value((less(q2_104292, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_104292)) / 16.0)))) : (0.35 * std::exp((num(q2_104292) / 9.0)))));
}
// function 155748
Value w18341(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_104475 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at15_104472 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_104479 = c[0]; 
if (truthy(({ const Value t258138 = go4_104475->v; !truthy(t258138) ? t258138 : Value(({ Value t258137 = get(e_104479, NM(2424), SITE(167388)); equal(t258137, get(go4_104475->v, NM(50), SITE(167389))); })); }))) {
{
double y_104481 = ({ Value t258139 = get(e_104479, NM(2420), SITE(167390)); (num(t258139) - num(get(go4_104475->v, NM(8), SITE(167391)))); });
double X_104482 = ({ Value t258140 = get(e_104479, NM(2419), SITE(167392)); (num(t258140) - num(get(go4_104475->v, NM(7), SITE(167393)))); });
if (truthy(get(self, NM(1760), SITE(167394)))) {
{
if (((std::fabs(X_104482) > 24.0) && (std::fabs(X_104482) > (1.4 * std::fabs(y_104481))))) {
{
(void)({ const Value t258141 = self; ({ const Value t258142[] = {Value(Jsign(X_104482))}; invoke(t258141, NM(2451), SITE(167395), t258142, uint32_t(1)); }); });
(void)(go4_104475->v = null);
}
}
}
} else {
if (((std::fabs(y_104481) > 24.0) && (std::fabs(y_104481) > (1.4 * std::fabs(X_104482))))) {
{
(void)({ const Value t258143 = self; ({ const Value t258144[] = {Value(Jsign(y_104481))}; invoke(t258143, NM(2451), SITE(167396), t258144, uint32_t(1)); }); });
(void)(go4_104475->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at15_104472->v) || ({ Value t258145 = get(e_104479, NM(2424), SITE(167397)); !equal(t258145, get(at15_104472->v, NM(50), SITE(167398))); }))) {
return undefined;
}
double d_104480 = ({ Value t258146 = get(e_104479, NM(2419), SITE(167399)); (num(t258146) - num(get(at15_104472->v, NM(7), SITE(167400)))); });
if ((std::fabs(d_104480) > 6.0)) {
(void)({ const bool t258147 = true; set(at15_104472->v, NM(1785), Value(t258147), SITE(167401)); t258147; });
}
if (truthy(get(at15_104472->v, NM(1785), SITE(167402)))) {
(void)({ const Value t258151 = ({ const Value t258148[] = {Value(({ Value t258150 = get(at15_104472->v, NM(130), SITE(167403)); (num(t258150) - (d_104480 / num(({ const Value t258149 = get(self, NM(3898), SITE(167404)); truthy(t258149) ? t258149 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp27_4944, undefined, t258148, uint32_t(3)); }); set(self, NM(3896), t258151, SITE(167405)); t258151; });
}
return undefined;
}
// clamp29 157605
Value w18533(const Call& c) { (void)c;     Value x_105354 = c[0]; 
return (less(x_105354, Value(0.0), 0) ? Value(0.0) : (less(x_105354, Value(1.0), 1) ? Value(1.0) : x_105354));
}
// find 157621
Value w18536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_105357 = null;
for (Walk t260762(({ const Value t260763 = self; invoke(t260763, NM(196), SITE(170229), nullptr, uint32_t(0)); })); t260762.next();) { Value p_105358 = t260762.now();
if (truthy(({ const Value t260768 = ({ const Value t260765 = ({ const Value t260764 = p_105358; !truthy(t260764) ? t260764 : Value(!equal(get(p_105358, NM(3956), SITE(170230)), Value(false))); }); !truthy(t260765) ? t260765 : Value(less(lengthOf(get(p_105358, NM(2521), SITE(170231)), SITE(170232)), Value(6.0), 3)); }); !truthy(t260768) ? t260768 : Value((!truthy(best2_105357) || (({ Value t260766 = get(p_105358, NM(3957), SITE(170233)); less(t260766, get(best2_105357, NM(3957), SITE(170234)), 1); }) && (std::fabs(({ Value t260767 = get(p_105358, NM(3957), SITE(170235)); (num(t260767) - num(get(best2_105357, NM(3957), SITE(170236)))); })) > 4000.0)))); }))) {
(void)(best2_105357 = p_105358);
}
}
return best2_105357;
}
// only 159002
Value w18725(const Call& c) { Globals& G = *now_; (void)c;     Value x_105609 = c[0]; 
return Value(!truthy(({ const Value t261261[] = {x_105609}; call(G.know_5006, undefined, t261261, uint32_t(1)); })));
}
// lineId 159674
Value w18871(const Call& c) { (void)c;     Value scene3_105755 = c[0]; Value who4_105756 = c[1]; Value text2_105757 = c[2]; 
double h4_105758 = 7.0;
for (Walk t261391(add(who4_105756, text2_105757)); t261391.next();) { Value c2_105759 = t261391.now();
(void)(h4_105758 = double(u32(num(({ double t261394 = (h4_105758 * 31.0); add(Value(t261394), ({ const Value t261392 = c2_105759; ({ const Value t261393[] = {Value(0.0)}; invoke(t261392, NM(171), SITE(170989), t261393, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_105755, TX(2884), who4_105756, TX(2884), ({ const Value t261395 = Value(h4_105758); ({ const Value t261396[] = {Value(36.0)}; invoke(t261395, NM(1027), SITE(170990), t261396, uint32_t(1)); }); })});
}
// lastRuns 160057
Value w18951(const Call& c) { (void)c;     Value car3_105916 = c[0]; Value t261629 = c[1]; if (t261629.undef()) t261629 = Value(2.0); Value dist_105917 = t261629; Value t261630 = c[2]; if (t261630.undef()) t261630 = TX(2); Value ground5_105918 = t261630; 
return ({ const Value t261635 = ({ const Value t261633 = ({ const Value t261631 = get(car3_105916, NM(1990), SITE(171130)); ({ const Value t261632[] = {Value(function(w18952, "", 1, {dist_105917, ground5_105918, car3_105916}, 2))}; invoke(t261631, NM(53), SITE(171131), t261632, uint32_t(1)); }); }); ({ const Value t261634[] = {Value((-5.0))}; invoke(t261633, NM(231), SITE(171132), t261634, uint32_t(1)); }); }); ({ const Value t261636[] = {Value(function(w18953, "", 1, {}, 2))}; invoke(t261635, NM(16), SITE(171133), t261636, uint32_t(1)); }); });
}
// title 160628
Value w19072(const Call& c) { (void)c;      
return TX(15667);
}
// ok 160636
Value w19088(const Call& c) { (void)c;      
return Value(true);
}
// function 162791
Value w19351(const Call& c) { (void)c;     Value x_106695 = c[0]; 
return ({ const bool t264154 = !truthy(get(x_106695, NM(1953), SITE(173275))); !t264154 ? Value(t264154) : ({ const Value t264153 = get(x_106695, NM(1973), SITE(173276)); truthy(t264153) ? t264153 : get(x_106695, NM(2149), SITE(173277)); }); });
}
// one9 162870
Value f19416(Value v_106804, Value n3_106805, Value c2_106801, Value now4_106802, Value s2_106799) { Globals& G = *now_; 
return ({ const Value t264677[] = {n3_106805, listed({TX(860), get(c2_106801, NM(50), SITE(173786)), v_106804}), made(SHAPE(2619), {({ const Value t264678[] = {get(c2_106801, NM(140), SITE(173787)), v_106804}; call(G.sprayPrice_5119, undefined, t264678, uint32_t(2)); }), v_106804, (equal(v_106804, now4_106802) ? TX(15721) : (truthy(({ const Value t264681 = get(c2_106801, NM(1992), SITE(173788)); truthy(t264681) ? t264681 : Value(({ Value t264680 = get(c2_106801, NM(964), SITE(173789)); less(t264680, ({ const Value t264679[] = {s2_106799}; call(G.stamp2_5142, undefined, t264679, uint32_t(1)); }), 1); })); })) ? TX(2894) : TX(2)))})}; call(G.ch_5285, undefined, t264677, uint32_t(3)); });
}
// ctx 162939
Value w19461(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106883 = c[0]; 
return ({ const Value t264941 = G.TALE_5295; ({ const Value t264942[] = {s2_106883}; invoke(t264941, NM(2068), SITE(174072), t264942, uint32_t(1)); }); });
}
// lands 163011
Value w19481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_5298, SITE(174196))) ? ({ const Value t265056 = G.LANDS8_5298; ({ const Value t265057[] = {Value(function(w19482, "", 1, {}, 2))}; invoke(t265056, NM(16), SITE(174195), t265057, uint32_t(1)); }); }) : listed({TX(36)}));
}
// planks 163311
Value w19531(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_7351;
}
// rest3 164718
Value w19708(const Call& c) { Globals& G = *now_; (void)c;     Value G17_107427 = c[0]; 
return Value((truthy(({ const Value t266317[] = {G17_107427}; call(G.fits_5391, undefined, t266317, uint32_t(1)); })) ? G.DECK3_5382 : 0.0));
}
// function 165376
Value w19776(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107626 = c[0]; 
if (truthy(({ const Value t266933 = get(c2_107626, NM(361), SITE(176010)); truthy(t266933) ? t266933 : Value(!truthy(get(get(c2_107626, NM(677), SITE(176011)), NM(689), SITE(176012)))); }))) {
return undefined;
}
double a2_107627 = (std::sin((num(get(c2_107626, NM(152), SITE(176013))) * 0.8)) * 0.012);
(void)({ const Value t266934[] = {get(c2_107626, NM(253), SITE(176014)), c2_107626, Value((num(element(get(get(c2_107626, NM(677), SITE(176015)), NM(916), SITE(176016)), 0.0)) - 0.02)), Value(2.62), Value(a2_107627), get(c2_107626, NM(152), SITE(176017))}; call(G.block5_5416, undefined, t266934, uint32_t(6)); });
return undefined;
}
// function 165636
Value w19820(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107760 = c[0]; 
const Value t267209 = c2_107760; needObject(t267209); Value P15_107761 = get(t267209, NM(677), SITE(176222)); double x_107762 = (num(get(get(get(P15_107761, NM(54), SITE(176223)), NM(4050), SITE(176224)), NM(7), SITE(176225))) - 0.16); Value w_107763 = ({ const Value t267210[] = {TX(2968), get(P15_107761, NM(475), SITE(176226)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t267210, uint32_t(3)); });
(void)({ const Value t267213 = ({ const Value t267211 = w_107763; ({ const Value t267212[] = {Value(x_107762), Value(1.0)}; invoke(t267211, NM(958), SITE(176227), t267212, uint32_t(2)); }); }); ({ const Value t267214[] = {Value(1.0)}; invoke(t267213, NM(688), SITE(176228), t267214, uint32_t(1)); }); });
Value t0_107764 = get(w_107763, NM(152), SITE(176229));
(void)({ const Value t267221 = ({ const Value t267219 = ({ const Value t267217 = ({ const Value t267215 = w_107763; ({ const Value t267216[] = {TX(4163), Value(3.2), made(SHAPE(927), {made(SHAPE(1436), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t267215, NM(962), SITE(176230), t267216, uint32_t(3)); }); }); ({ const Value t267218[] = {TX(856), Value(1.6)}; invoke(t267217, NM(962), SITE(176231), t267218, uint32_t(2)); }); }); ({ const Value t267220[] = {get(P15_107761, NM(475), SITE(176232)), Value(1.0)}; invoke(t267219, NM(958), SITE(176233), t267220, uint32_t(2)); }); }); invoke(t267221, NM(76), SITE(176234), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_107763, NM(152), SITE(176235)), listed({listed({add(t0_107764, Value(2.4)), TX(2968), TX(16642)})}), Value(array()), Value(function(w19821, "at", 1, {t0_107764, w_107763, P15_107761}, 2))});
}
// things 165784
Value w19896(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_5456;
}
// function 166266
Value w19933(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107931 = c[0]; 
const Value t267681 = c2_107931; needObject(t267681); Value x_107932 = get(t267681, NM(7), SITE(176624)); Value V4_107933 = get(t267681, NM(560), SITE(176625)); Value s2_107934 = get(t267681, NM(78), SITE(176626)); Value t_107935 = get(t267681, NM(152), SITE(176627)); const Value t267682 = V4_107933; needObject(t267682); Value w_107936 = get(t267682, NM(4), SITE(176628)); Value y_107937 = get(t267682, NM(8), SITE(176629));
if (equal(get(s2_107934, NM(519), SITE(176630)), Value(1.0))) {
{
(void)({ const Value t267683 = TX(16687); set(x_107932, NM(178), t267683, SITE(176631)); t267683; });
(void)({ const double t267684 = 1.0; set(x_107932, NM(182), Value(t267684), SITE(176632)); t267684; });
(void)({ const Value t267685 = x_107932; invoke(t267685, NM(179), SITE(176633), nullptr, uint32_t(0)); });
{ double n3_107939 = 0.0;
for (; (n3_107939 < 60.0); (n3_107939 = (n3_107939 + 1.0))) {
{
double a2_107940 = ({ double t267687 = ((Jmod((n3_107939 * 61.0), 100.0) / 100.0) * num(w_107936)); (t267687 + (Jmod(n3_107939, 7.0) * 3.0)); }); double b_107941 = Jmod(({ double t267689 = ((Jmod((n3_107939 * 37.0), 100.0) / 100.0) * num(y_107937)); (t267689 + ({ double t267688 = (num(t_107935) * 6.0); (t267688 * num(get(V4_107933, NM(163), SITE(176634)))); })); }), num(y_107937));
(void)({ const Value t267690 = x_107932; ({ const Value t267691[] = {Value(a2_107940), Value(b_107941)}; invoke(t267690, NM(186), SITE(176635), t267691, uint32_t(2)); }); });
(void)({ const Value t267692 = x_107932; ({ const Value t267693[] = {Value((a2_107940 - 2.0)), Value((b_107941 + (0.16 * num(get(V4_107933, NM(163), SITE(176636))))))}; invoke(t267692, NM(185), SITE(176637), t267693, uint32_t(2)); }); });
}
} }
(void)({ const Value t267694 = x_107932; invoke(t267694, NM(183), SITE(176638), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_107934, NM(519), SITE(176639)), Value(2.0))) {
{
(void)({ const Value t267695 = TX(3857); set(x_107932, NM(27), t267695, SITE(176640)); t267695; });
{ double n3_107942 = 0.0;
for (; (n3_107942 < 50.0); (n3_107942 = (n3_107942 + 1.0))) {
{
double a2_107943 = Jmod(num(add(Value(({ double t267698 = ((Jmod((n3_107942 * 61.0), 100.0) / 100.0) * num(w_107936)); (t267698 + (9.0 * std::sin(({ double t267697 = (num(t_107935) * 0.8); (t267697 + n3_107942); })))); })), w_107936)), num(w_107936)); double b_107944 = Jmod(({ double t267701 = ((Jmod((n3_107942 * 37.0), 100.0) / 100.0) * num(y_107937)); (t267701 + ({ double t267700 = ({ double t267699 = (num(t_107935) * 0.7); (t267699 * num(get(V4_107933, NM(163), SITE(176641)))); }); (t267700 * (1.0 + (Jmod(n3_107942, 3.0) * 0.25))); })); }), num(y_107937));
(void)({ const Value t267702 = x_107932; ({ const Value t267703[] = {Value(a2_107943), Value(b_107944), Value(2.0), Value(2.0)}; invoke(t267702, NM(46), SITE(176642), t267703, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_107934, NM(519), SITE(176643)), Value(3.0))) {
{
(void)({ const Value t267704 = TX(16688); set(x_107932, NM(27), t267704, SITE(176644)); t267704; });
(void)({ const Value t267705 = x_107932; ({ const Value t267706[] = {Value(0.0), Value(0.0), w_107936, get(V4_107933, NM(202), SITE(176645))}; invoke(t267705, NM(46), SITE(176646), t267706, uint32_t(4)); }); });
}
}
Value d_107938 = ({ const Value t267707[] = {({ const Value t267708 = get(s2_107934, NM(132), SITE(176647)); !t267708.none() ? t267708 : Value(14.0); })}; call(G.dayOf4_5312, undefined, t267707, uint32_t(1)); });
if (less(d_107938, Value(0.5), 0)) {
{
(void)({ const Value t267710 = glue({TX(16689), Value(({ double t267709 = (equal(get(get(c2_107931, NM(677), SITE(176648)), NM(969), SITE(176649)), TX(3398)) ? 0.06 : 0.34); (t267709 * (1.0 - (num(d_107938) * 2.0))); })), TX(22)}); set(x_107932, NM(27), t267710, SITE(176650)); t267710; });
(void)({ const Value t267711 = x_107932; ({ const Value t267712[] = {Value(0.0), Value(0.0), w_107936, y_107937}; invoke(t267711, NM(46), SITE(176651), t267712, uint32_t(4)); }); });
}
}
return undefined;
}
// loader 167754
Value w20138(const Call& c) { Globals& G = *now_; (void)c;     Value p_108469 = c[0]; Value t_108470 = c[1]; Value u_108471 = c[2]; Value load_108472 = c[3]; Value t269325 = c[4]; if (t269325.undef()) t269325 = Value(function(w20139, "what", 1, {}, 2)); Value what_108473 = t269325; 
double hy2_108475 = (0.5 + (num(u_108471) * 1.5)); Value lamp8_108476 = TX(7294);
(void)({ const Value t269326 = p_108469; ({ const Value t269327[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t269326, NM(340), SITE(177700), t269327, uint32_t(3)); }); });
(void)({ const Value t269328 = p_108469; ({ const Value t269329[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_108475 + 0.22))})}), TX(16908), Value(0.13)}; invoke(t269328, NM(284), SITE(177701), t269329, uint32_t(3)); }); });
(void)({ const Value t269330 = p_108469; ({ const Value t269331[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t269332[] = {Value(1.15), Value((hy2_108475 + 0.22)), Value(0.5)}; call(G.mix25_5507, undefined, t269332, uint32_t(3)); })) - 0.06))})}), TX(4243), Value(0.07)}; invoke(t269330, NM(284), SITE(177702), t269331, uint32_t(3)); }); });
(void)({ const Value t269333 = p_108469; ({ const Value t269334[] = {Value((-1.5)), Value((hy2_108475 + 0.1)), Value(0.32), Value(0.3), TX(16909)}; invoke(t269333, NM(157), SITE(177703), t269334, uint32_t(5)); }); });
for (Walk t269335(listed({Value(0.0)})); t269335.next();) { Value a2_108477 = t269335.now();
(void)({ const Value t269336 = p_108469; ({ const Value t269337[] = {listed({listed({Value((-1.45)), Value((hy2_108475 + 0.1))}), listed({Value((-2.35)), Value((hy2_108475 + 0.02))}), listed({Value((-2.35)), Value((hy2_108475 - 0.03))}), listed({Value((-1.45)), Value((hy2_108475 - 0.03))})}), TX(1730)}; invoke(t269336, NM(253), SITE(177704), t269337, uint32_t(2)); }); });
}
if (truthy(load_108472)) {
(void)({ const Value t269338 = p_108469; ({ const Value t269339[] = {Value((-1.95)), Value((hy2_108475 - 0.02)), Value(function(w20140, "", 1, {what_108473, t_108470}, 2))}; invoke(t269338, NM(457), SITE(177705), t269339, uint32_t(3)); }); });
}
(void)({ const Value t269340 = p_108469; ({ const Value t269341[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(16910), G.INK14_5511, Value(0.06)}; invoke(t269340, NM(157), SITE(177706), t269341, uint32_t(7)); }); });
(void)({ const Value t269342 = p_108469; ({ const Value t269343[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(287), Value(0.07)}; invoke(t269342, NM(157), SITE(177707), t269343, uint32_t(7)); }); });
(void)({ const Value t269344 = p_108469; ({ const Value t269345[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(16911), G.INK14_5511, Value(0.02)}; invoke(t269344, NM(253), SITE(177708), t269345, uint32_t(4)); }); });
(void)({ const Value t269346 = p_108469; ({ const Value t269347[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(16910), G.INK14_5511, Value(0.03)}; invoke(t269346, NM(157), SITE(177709), t269347, uint32_t(7)); }); });
(void)({ const Value t269348 = p_108469; ({ const Value t269349[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(287), Value(0.06)}; invoke(t269348, NM(284), SITE(177710), t269349, uint32_t(3)); }); });
(void)({ const Value t269350 = p_108469; ({ const Value t269351[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_108476}; invoke(t269350, NM(142), SITE(177711), t269351, uint32_t(4)); }); });
(void)({ const Value t269352 = p_108469; ({ const Value t269353[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t269352, NM(239), SITE(177712), t269353, uint32_t(5)); }); });
for (Walk t269354(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t269354.next();) { const Value t269355 = listOf(t269354.now()); Value x_108480 = element(t269355, 0.0); Value r_108481 = element(t269355, 1.0);
(void)({ const Value t269356 = p_108469; ({ const Value t269357[] = {x_108480, r_108481, Value(function(w20142, "", 1, {r_108481, t_108470}, 2))}; invoke(t269356, NM(457), SITE(177713), t269357, uint32_t(3)); }); });
}
return undefined;
}
// function 168973
Value w20231(const Call& c) { Globals& G = *now_; (void)c;     const Value t269769 = listOf(c[0]); Value t_108722 = element(t269769, 0.0); Value q2_108723 = tail(t269769, 1); 
return ({ Arr* t269770 = array(2); t269770->push(Value(Jmax(0.6, (num(t_108722) - G.HALF8_5585)))); spread(t269770, q2_108723); Value{t269770}; });
}
// function 169448
Value w20295(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108871 = c.fn->held_()[0]; const Value a2_108867 = c.fn->held_()[1]; const Value P15_108866 = c.fn->held_()[2];  Value p_108872 = c[0]; 
Value u_108873 = ({ const Value t270076[] = {t_108871, Value(0.6), Value(4.8)}; call(G.S23_5597, undefined, t270076, uint32_t(3)); }); Value x_108874 = ({ const Value t270077[] = {add(a2_108867, Value(0.3)), Value((num(get(P15_108866, NM(203), SITE(178215))) - 1.3)), u_108873}; call(G.mix28_5594, undefined, t270077, uint32_t(3)); });
{ double n3_108875 = 0.0;
for (; (n3_108875 < 9.0); (n3_108875 = (n3_108875 + 1.0))) {
(void)({ const Value t270079 = p_108872; ({ const Value t270080[] = {Value((num(add(x_108874, Value((Jmod(n3_108875, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_108875 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_108875) & i32(1.0))) ? TX(3956) : TX(16956)), Value(0.0)}; invoke(t270079, NM(142), SITE(178216), t270080, uint32_t(5)); }); });
} }
return undefined;
}
// at 169635
Value w20345(const Call& c) { (void)c;   const Value w_109027 = c.fn->held_()[0];  Value t_109028 = c[0]; 
return made(SHAPE(2662), {({ const Value t270501 = w_109027; ({ const Value t270502[] = {t_109028}; invoke(t270501, NM(54), SITE(178546), t270502, uint32_t(1)); }); })});
}
// lim7 169723
Value w20379(const Call& c) { (void)c;     Value v_109076 = c[0]; Value a2_109077 = c[1]; Value b_109078 = c[2]; 
return Value(Jmax(num(a2_109077), Jmin(num(b_109078), num(v_109076))));
}
// load 169801
static Sleeper g20385(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_109086 = c[0]; Value place9_109087 = c[1]; 
if (truthy(({ const Value t270601 = ctx_109086; !truthy(t270601) ? t270601 : Value(!equal(ctx_109086, get(self, NM(2068), SITE(178634)))); }))) {
{
(void)({ const Value t270602 = self; invoke(t270602, NM(984), SITE(178635), nullptr, uint32_t(0)); });
(void)({ const Value t270603 = ctx_109086; set(self, NM(2068), t270603, SITE(178636)); t270603; });
(void)({ const Value t270604 = Value(object()); set(self, NM(1620), t270604, SITE(178637)); t270604; });
(void)({ const Value t270605 = null; set(self, NM(964), t270605, SITE(178638)); t270605; });
}
}
if ((({ Value t270607 = get(self, NM(1592), SITE(178639)); less(t270607, ({ const Value t270606 = global(NM(540), SITE(178640)); invoke(t270606, NM(979), SITE(178641), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(448), SITE(178642))))) {
co_return Value(false);
}
(void)({ const Value t270609 = add(({ const Value t270608 = get(self, NM(2763), SITE(178643)); truthy(t270608) ? t270608 : Value(0.0); }), Value(1.0)); set(self, NM(2763), t270609, SITE(178644)); t270609; });
{ Finally fin_270610([&] {
({ const Value t270611 = self; const Value t270613 = get(t270611, NM(2763), SITE(178645)); const double t270614 = (num(t270613) - 1.0); set(t270611, NM(2763), Value(t270614), SITE(178646)); t270614; });
});
bool t270617 = false; Value t270616; try {
(void)({ const Value t270619 = self; Value t270618 = get(t270619, NM(75), SITE(178647)); if (!truthy(t270618)) { t270618 = ({ const Value t270622 = ({ const Value t270620[] = {({ const Value t270621[] = {get(self, NM(3853), SITE(178650)), get(self, NM(118), SITE(178651))}; construct(global(NM(3348), SITE(178652)), t270621, uint32_t(2)); })}; call(global(NM(1244), SITE(178649)), undefined, t270620, uint32_t(1)); }); ({ const Value t270623[] = {Value(function(w20386, "", 1, {}, 2))}; invoke(t270622, NM(1255), SITE(178653), t270623, uint32_t(1)); }); }); set(t270619, NM(75), t270618, SITE(178648)); } t270618; });
Value d_109088 = ({ const Value t270624 = (co_await Wait{get(self, NM(75), SITE(178654))}); set(self, NM(16), t270624, SITE(178655)); t270624; }); Value want_109089 = (truthy(({ const Value t270627 = global(NM(174), SITE(178656)); ({ const Value t270628[] = {place9_109087}; invoke(t270627, NM(1501), SITE(178657), t270628, uint32_t(1)); }); })) ? place9_109087 : ({ const Value t270626 = place9_109087; !truthy(t270626) ? t270626 : ({ const Value t270625 = element(G.HERE2_5611, place9_109087); truthy(t270625) ? t270625 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t270629 = global(NM(3024), SITE(178658)); ({ const Value t270630[] = {({ const Value t270631 = get(d_109088, NM(574), SITE(178659)); ({ const Value t270632[] = {Value(function(w20387, "", 2, {want_109089, d_109088, self}, 2))}; invoke(t270631, NM(16), SITE(178660), t270632, uint32_t(1)); }); })}; invoke(t270629, NM(299), SITE(178661), t270630, uint32_t(1)); }); })});
Value p_109090 = get(self, NM(1678), SITE(178662));
(void)({ const Value t270633 = null; set(self, NM(1678), t270633, SITE(178663)); t270633; });
if (truthy(({ const Value t270636 = p_109090; !truthy(t270636) ? t270636 : Value(({ Value t270635 = get(p_109090, NM(975), SITE(178664)); less(t270635, ({ const Value t270634 = global(NM(540), SITE(178665)); invoke(t270634, NM(979), SITE(178666), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t270637 = self; ({ const Value t270638[] = {get(p_109090, NM(50), SITE(178667)), ({ Obj* t270639 = object(2); copyInto(t270639, get(p_109090, NM(142), SITE(178668))); t270639->put(NM(894), Value(Jmax(0.0, (({ Value t270641 = get(p_109090, NM(54), SITE(178669)); (num(t270641) - num(({ const Value t270640 = global(NM(540), SITE(178670)); invoke(t270640, NM(979), SITE(178671), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t270639}; })}; invoke(t270637, NM(1007), SITE(178672), t270638, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t270615) { t270617 = true; t270616 = t270615.v; } if (t270617) { Value e_109094 = t270616;
(void)({ const Value t270642 = (truthy(get(self, NM(16), SITE(178674))) ? get(self, NM(75), SITE(178673)) : null); set(self, NM(75), t270642, SITE(178675)); t270642; });
for (Keys t270643(get(self, NM(963), SITE(178676))); t270643.next();) { Value k_109095 = t270643.now();
if (!truthy(element(get(self, NM(4071), SITE(178677)), k_109095))) {
(void)eraseAt(get(self, NM(963), SITE(178678)), k_109095);
}
}
(void)({ const Value t270645 = add(({ const Value t270644 = global(NM(540), SITE(178679)); invoke(t270644, NM(979), SITE(178680), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1592), t270645, SITE(178681)); t270645; });
(void)({ const Value t270646 = global(NM(2351), SITE(178682)); ({ const Value t270647[] = {TX(16982), get(self, NM(3853), SITE(178683)), e_109094}; invoke(t270646, NM(32), SITE(178684), t270647, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w20385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 170423
Value w20454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_109306 = c[0]; Value t271344 = c[1]; if (t271344.undef()) t271344 = Value(object()); Value host4_109307 = t271344; 
(void)({ const Value t271346 = (truthy(el2_109306) ? ({ const Value t271345[] = {el2_109306}; construct(G.Surface_48, t271345, uint32_t(1)); }) : null); set(self, NM(78), t271346, SITE(179317)); t271346; });
(void)({ const Value t271347 = host4_109307; set(self, NM(2266), t271347, SITE(179318)); t271347; });
(void)({ const Value t271353 = ({ const Value t271352 = ({ Value t271349; t271349 = ({ const Value t271350 = host4_109307; const Value t271351 = get(t271350, NM(611), SITE(179319)); if (t271351.none()) goto L271348; call(t271351, t271350, nullptr, uint32_t(0)); }); L271348: t271349; }); truthy(t271352) ? t271352 : Value(object()); }); set(self, NM(2692), t271353, SITE(179320)); t271353; });
(void)({ const double t271354 = 0.0; set(self, NM(152), Value(t271354), SITE(179321)); t271354; });
(void)({ const Value t271355 = made(SHAPE(2734), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1376), t271355, SITE(179322)); t271355; });
(void)({ const Value t271356 = null; set(self, NM(533), t271356, SITE(179323)); t271356; });
(void)({ const Value t271357 = construct(G.ShopCar_5331, nullptr, uint32_t(0)); set(self, NM(970), t271357, SITE(179324)); t271357; });
(void)({ const Value t271358 = construct(G.Hall_5338, nullptr, uint32_t(0)); set(self, NM(1618), t271358, SITE(179325)); t271358; });
(void)({ const Value t271359 = Value(object()); set(self, NM(1359), t271359, SITE(179326)); t271359; });
(void)({ const Value t271360 = null; set(self, NM(2115), t271360, SITE(179327)); t271360; });
(void)({ const Value t271361 = null; set(self, NM(445), t271361, SITE(179328)); t271361; });
(void)({ const double t271362 = 2.0; set(self, NM(2434), Value(t271362), SITE(179329)); t271362; });
(void)({ const Value t271363 = Value(object()); set(self, NM(3944), t271363, SITE(179330)); t271363; });
(void)({ const double t271364 = 0.0; set(self, NM(3688), Value(t271364), SITE(179331)); t271364; });
return self;
}
// see 170699
Value w20499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109403 = c[0]; Value t271873 = c[1]; if (t271873.undef()) t271873 = Value(7.0); Value s2_109404 = t271873; 
Value V4_109405 = get(self, NM(560), SITE(179870)); Value z_109406 = ({ const Value t271874[] = {Value(({ double t271877 = ({ double t271875 = (num(get(V4_109405, NM(4), SITE(179871))) * 0.5); (t271875 / num(get(q2_109403, NM(4), SITE(179872)))); }); Jmin(t271877, ({ double t271876 = (num(get(V4_109405, NM(202), SITE(179873))) * 0.56); (t271876 / num(get(q2_109403, NM(202), SITE(179874)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp44_5635, undefined, t271874, uint32_t(3)); });
(void)({ const Value t271884 = made(SHAPE(2743), {get(q2_109403, NM(50), SITE(179875)), z_109406, ({ const Value t271878[] = {({ Value t271879 = get(q2_109403, NM(7), SITE(179876)); add(t271879, Value((num(get(q2_109403, NM(4), SITE(179877))) / 2.0))); }), Value(((num(get(V4_109405, NM(4), SITE(179878))) / 2.0) / num(z_109406))), Value(({ Value t271880 = get(V4_109405, NM(4), SITE(179879)); (num(t271880) - ((num(get(V4_109405, NM(4), SITE(179880))) / 2.0) / num(z_109406))); }))}; call(G.clamp44_5635, undefined, t271878, uint32_t(3)); }), ({ const Value t271881[] = {({ Value t271882 = get(q2_109403, NM(8), SITE(179881)); add(t271882, Value((num(get(q2_109403, NM(202), SITE(179882))) / 2.0))); }), Value(((num(get(V4_109405, NM(202), SITE(179883))) / 2.0) / num(z_109406))), Value(({ Value t271883 = get(V4_109405, NM(202), SITE(179884)); (num(t271883) - ((num(get(V4_109405, NM(202), SITE(179885))) / 2.0) / num(z_109406))); }))}; call(G.clamp44_5635, undefined, t271881, uint32_t(3)); }), s2_109404}); set(self, NM(533), t271884, SITE(179886)); t271884; });
(void)({ const double t271887 = ({ Value t271886 = ({ Value t271885 = get(q2_109403, NM(7), SITE(179887)); add(t271885, Value((num(get(q2_109403, NM(4), SITE(179888))) / 2.0))); }); (num(t271886) / num(get(V4_109405, NM(4), SITE(179889)))); }); set(self, NM(4087), Value(t271887), SITE(179890)); t271887; });
(void)({ const Value t271888 = self; ({ const Value t271889[] = {get(q2_109403, NM(50), SITE(179891))}; invoke(t271888, NM(1979), SITE(179892), t271889, uint32_t(1)); }); });
return get(q2_109403, NM(50), SITE(179893));
}
// function 171376
Value w20631(const Call& c) { (void)c;     Value p3_109804 = c[0]; 
(void)({ const Value t273060 = p3_109804; ({ const Value t273061[] = {Value(0.0), Value(0.1), Value(0.13), TX(1803)}; invoke(t273060, NM(142), SITE(181024), t273061, uint32_t(4)); }); });
(void)({ const Value t273062 = p3_109804; ({ const Value t273063[] = {Value(0.0), Value(0.1), Value(0.06), TX(1790)}; invoke(t273062, NM(142), SITE(181025), t273063, uint32_t(4)); }); });
return undefined;
}
// function 171954
Value w20716(const Call& c) { (void)c;   const Value id_109990 = c.fn->held_()[0];  Value l2_109992 = c[0]; 
return Value(({ Value t273569 = get(l2_109992, NM(50), SITE(181435)); equal(t273569, Value(num(id_109990))); }));
}
// box 172186
Value w20750(const Call& c) { (void)c;     Value v_110163 = c[0]; 
return listed({Value(((0.62 - (num(v_110163) / 2.0)) - 0.4)), Value(((0.62 + (num(v_110163) / 2.0)) + 0.4))});
}
// function 172484
Value w20796(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110340 = c.fn->held_()[0]; const Value p_110339 = c.fn->held_()[1];  Value q2_110370 = c[0]; Value n3_110371 = c[1]; 
Value o_110372 = ({ const Value t274347 = G.lot3_5749; ({ const Value t274348[] = {c2_110340, n3_110371}; invoke(t274347, NM(131), SITE(181817), t274348, uint32_t(2)); }); }); double g_110373 = (0.16 + (0.84 * num(o_110372)));
if (less(get(get(q2_110370, NM(1421), SITE(181818)), NM(42), SITE(181819)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t274349 = p_110339; ({ const Value t274350[] = {Value((num(({ Value t274355 = get(q2_110370, NM(7), SITE(181820)); add(t274355, ({ const Value t274354 = ({ Value t274352; t274352 = ({ const Value t274353 = get(get(q2_110370, NM(1421), SITE(181821)), NM(581), SITE(181822)); if (t274353.none()) goto L274351; get(t274353, NM(7), SITE(181823)); }); L274351: t274352; }); !t274354.none() ? t274354 : Value(1.0); })); })) - 0.1)), get(get(q2_110370, NM(1421), SITE(181824)), NM(42), SITE(181825)), Value(function(w20797, "", 1, {Value(g_110373), q2_110370}, 2))}; invoke(t274349, NM(457), SITE(181826), t274350, uint32_t(3)); }); });
return undefined;
}
// shop2 172559
Value f20803(double a2_110393, double w_110394, double h4_110395, Value c2_110396, Value name_110397, Value d_110398, Value p_110389) { 
(void)({ const Value t274536 = p_110389; ({ const Value t274537[] = {Value(a2_110393), Value(0.12), Value(w_110394), Value(h4_110395), c2_110396}; invoke(t274536, NM(157), SITE(181931), t274537, uint32_t(5)); }); });
{ double y_110399 = 3.2;
for (; (y_110399 < (h4_110395 - 0.6)); (void)(y_110399 = (y_110399 + 1.5))) {
{ double q2_110400 = 0.5;
for (; (q2_110400 < (w_110394 - 0.8)); (void)(q2_110400 = (q2_110400 + 1.3))) {
{
(void)({ const Value t274540 = p_110389; ({ const Value t274541[] = {Value(((a2_110393 + q2_110400) - 0.06)), Value((y_110399 - 0.1)), Value(0.92), Value(0.08), TX(17286), Value(0.0)}; invoke(t274540, NM(157), SITE(181932), t274541, uint32_t(6)); }); });
(void)({ const Value t274542 = p_110389; ({ const Value t274543[] = {Value((a2_110393 + q2_110400)), Value(y_110399), Value(0.8), Value(1.05), TX(17140), TX(17295), Value(0.0), Value(0.03)}; invoke(t274542, NM(157), SITE(181933), t274543, uint32_t(8)); }); });
(void)({ const Value t274544 = p_110389; ({ const Value t274545[] = {listed({listed({Value(((a2_110393 + q2_110400) + 0.4)), Value(y_110399)}), listed({Value(((a2_110393 + q2_110400) + 0.4)), Value((y_110399 + 1.05))})}), TX(17278), Value(0.035)}; invoke(t274544, NM(203), SITE(181934), t274545, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t274546 = p_110389; ({ const Value t274547[] = {Value((a2_110393 + 0.25)), Value(2.35), Value((w_110394 - 0.5)), Value(0.42), d_110398}; invoke(t274546, NM(157), SITE(181935), t274547, uint32_t(5)); }); });
(void)({ const Value t274548 = p_110389; ({ const Value t274549[] = {name_110397, Value((a2_110393 + (w_110394 / 2.0))), Value(2.45), Value(0.27), TX(4079)}; invoke(t274548, NM(152), SITE(181936), t274549, uint32_t(5)); }); });
(void)({ const Value t274550 = p_110389; ({ const Value t274551[] = {Value((a2_110393 + 0.35)), Value(0.5), Value((w_110394 - 1.6)), Value(1.75), TX(17296)}; invoke(t274550, NM(157), SITE(181937), t274551, uint32_t(5)); }); });
{ double y_110401 = 0.62;
for (; (y_110401 < 2.2); (void)(y_110401 = (y_110401 + 0.13))) {
(void)({ const Value t274553 = p_110389; ({ const Value t274554[] = {listed({listed({Value((a2_110393 + 0.35)), Value(y_110401)}), listed({Value(((a2_110393 + w_110394) - 1.25)), Value(y_110401)})}), TX(17297), Value(0.016)}; invoke(t274553, NM(203), SITE(181938), t274554, uint32_t(3)); }); });
} }
(void)({ const Value t274555 = p_110389; ({ const Value t274556[] = {Value(((a2_110393 + w_110394) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17298)}; invoke(t274555, NM(157), SITE(181939), t274556, uint32_t(5)); }); });
return undefined;
}
// function 173075
Value w20865(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_110597 = c.fn->held_()[0]; const Value b_110598 = c.fn->held_()[1];  Value p2_110606 = c[0]; 
return ({ const Value t275161 = q2_110597; ({ const Value t275162[] = {p2_110606, b_110598, get(self, NM(247), SITE(182526))}; invoke(t275161, NM(118), SITE(182527), t275162, uint32_t(3)); }); });
}
// rag 173536
Value f20908(double i_110912) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t275954[] = {Value(7.0), Value(i_110912)}; call(G.hash_259, undefined, t275954, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t275955[] = {Value(8.0), Value(i_110912)}; call(G.hash_259, undefined, t275955, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t275956[] = {Value(9.0), Value(i_110912)}; call(G.hash_259, undefined, t275956, uint32_t(2)); })) - 0.5) * 0.006))});
}
// count 173774
Value w20955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// calendar 174239
Value w21012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111238 = c[0]; 
const Value t276811 = listOf(G.CAL_5823); Value a2_111239 = element(t276811, 0.0); Value y_111240 = element(t276811, 1.0); Value w_111241 = element(t276811, 2.0); Value raced3_111242 = ({ const Value t276812[] = {get(get(self, NM(247), SITE(183825)), NM(2347), SITE(183826))}; construct(global(NM(482), SITE(183827)), t276812, uint32_t(1)); });
(void)({ const Value t276813 = p_111238; ({ const Value t276814[] = {add(a2_111239, Value(0.005)), Value((num(y_111240) - 0.006)), w_111241, Value((1.42 * num(w_111241))), TX(17358), Value(0.0)}; invoke(t276813, NM(157), SITE(183828), t276814, uint32_t(6)); }); });
(void)({ const Value t276815 = p_111238; ({ const Value t276816[] = {a2_111239, y_111240, Value(function(w21013, "", 1, {raced3_111242, self}, 2)), Value(0.0), w_111241}; invoke(t276815, NM(457), SITE(183829), t276816, uint32_t(5)); }); });
{ double n3_111249 = 0.0;
for (; ({ double t276819 = n3_111249; (t276819 < ({ double t276818 = G.WEEKS2_5827; (t276818 - G.LEFT3_5828); })); }); (n3_111249 = (n3_111249 + 1.0))) {
(void)({ const Value t276820 = self; ({ const Value t276821[] = {p_111238, Value(n3_111249), Value(1.0)}; invoke(t276820, NM(495), SITE(183830), t276821, uint32_t(3)); }); });
} }
return undefined;
}
// function 174961
Value w21117(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111702 = c[0]; 
return ({ const Value t277862[] = {p3_111702, made(SHAPE(921), {TX(1831)})}; call(G.mug_1780, undefined, t277862, uint32_t(2)); });
}
// back 175039
Value w21132(const Call& c) { Globals& G = *now_; (void)c;   const Value la_111737 = c.fn->held_()[0]; const Value lb_111738 = c.fn->held_()[1];  Value p_111744 = c[0]; Value w2_111745 = c[1]; Value h4_111746 = c[2]; 
return ({ const Value t277927[] = {p_111744, w2_111745, h4_111746, made(SHAPE(2823), {Value((num(w2_111745) * 0.62)), listed({listed({Value(1.0), Value((num(la_111737) * 0.45))}), listed({Value(2.0), add(add(la_111737, Value(3.6)), Value((Jmin(num(lb_111738), 4.0) * 0.5)))})}), listed({add(la_111737, Value(1.05))})})}; call(G.fore_5863, undefined, t277927, uint32_t(4)); });
}
// function 175216
Value w21158(const Call& c) { (void)c;   const Value x_111817 = c.fn->held_()[0]; const double r_111818 = num(c.fn->held_()[1]); const Value t_111816 = c.fn->held_()[2];  Value p2_111820 = c[0]; 
(void)({ const Value t278130 = p2_111820; ({ const Value t278131[] = {Value(0.0), Value(0.0), Value(function(w21159, "", 1, {}, 2)), Value(({ double t278132 = ((-num(x_111817)) / r_111818); (t278132 * (less(t_111816, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t278130, NM(457), SITE(184451), t278131, uint32_t(4)); }); });
return undefined;
}
// lock 175294
Value w21172(const Call& c) { (void)c;     Value q2_111847 = c[0]; 
return made(SHAPE(2830), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4499), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4486), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4494), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4457), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w21173, "torch", 1, {}, 2)), Value(function(w21174, "back", 3, {}, 2)), Value(function(w21177, "live", 0, {}, 2))});
}
// function 175483
Value w21205(const Call& c) { (void)c;   const double u_111925 = num(c.fn->held_()[0]); const Value k_111924 = c.fn->held_()[1];  Value x_111926 = c[0]; Value m3_111927 = c[1]; 
{ double i_111928 = 0.0;
for (; (i_111928 < 5.0); (i_111928 = (i_111928 + 1.0))) {
{
double v_111929 = (u_111925 - (i_111928 * 0.05));
if ((v_111929 > 0.0)) {
(void)({ double t278502 = ((-(0.12 + ((v_111929 * 1.0) * num(k_111924)))) * num(m3_111927)); double t278503 = ((-((0.1 * i_111928) + ((0.7 * v_111929) * v_111929))) * num(m3_111927)); double t278504 = (((0.06 + (0.24 * v_111929)) * num(k_111924)) * num(m3_111927)); Value t278505 = listed({Value(222.0), Value(224.0), Value(222.0)}); f69(x_111926, Value(t278502), Value(t278503), t278504, t278505, Value(((0.7 * (1.0 - u_111925)) * Jmin(1.0, (v_111929 * 9.0)))), Value(i_111928)); });
}
}
} }
return undefined;
}
// hills4 176187
Value w21286(const Call& c) { (void)c;     Value p_112173 = c[0]; Value w_112174 = c[1]; Value y_112175 = c[2]; Value t279118 = c[3]; if (t279118.undef()) t279118 = TX(17818); Value c1_112176 = t279118; Value t279119 = c[4]; if (t279119.undef()) t279119 = TX(17819); Value c2_112177 = t279119; 

(void)f21287(9.0, 0.62, c1_112176, 3.0, y_112175, w_112174, p_112173);
(void)f21287(22.0, 0.3, c2_112177, 4.0, y_112175, w_112174, p_112173);
return undefined;
}
// back 176846
Value w21407(const Call& c) { Globals& G = *now_; (void)c;     Value p_112544 = c[0]; Value w_112545 = c[1]; Value h4_112546 = c[2]; 
(void)({ const Value t280108[] = {p_112544, w_112545, h4_112546, made(SHAPE(2869), {listed({TX(17985), TX(17986)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_5929, undefined, t280108, uint32_t(4)); });
(void)({ const Value t280109[] = {p_112544, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5905, undefined, t280109, uint32_t(5)); });
(void)({ const Value t280110[] = {p_112544, w_112545, Value(0.02), TX(17987), TX(17988), Value(90.0)}; call(G.grass2_5900, undefined, t280110, uint32_t(6)); });
return undefined;
}
// function 177566
Value w21527(const Call& c) { (void)c;     Value p2_112874 = c[0]; 
(void)({ const Value t281041 = p2_112874; ({ const Value t281042[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(872), {Value(0.0), Value(1.0)})}; invoke(t281041, NM(970), SITE(185778), t281042, uint32_t(5)); }); });
(void)({ const Value t281043 = p2_112874; ({ const Value t281044[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t281043, NM(239), SITE(185779), t281044, uint32_t(5)); }); });
return undefined;
}
// function 177915
Value w21602(const Call& c) { Globals& G = *now_; (void)c;     Value p_113110 = c[0]; Value w_113111 = c[1]; Value h4_113112 = c[2]; 
(void)({ const Value t281634[] = {p_113110, Value((-0.1)), add(w_113111, Value(0.2)), add(h4_113112, Value(0.2)), TX(17896), Value(0.16)}; call(G.planks3_5868, undefined, t281634, uint32_t(6)); });
(void)({ const Value t281635 = p_113110; ({ const Value t281636[] = {Value(1.02), Value((num(h4_113112) * 0.4)), Value(0.9), Value((num(h4_113112) * 0.5)), ({ const Value t281637 = p_113110; ({ const Value t281638[] = {Value(0.0), Value((num(h4_113112) * 0.4)), Value(0.0), Value((num(h4_113112) * 0.9)), listed({Value(0.0), TX(17897)}), listed({Value(1.0), TX(18026)})}; invoke(t281637, NM(265), SITE(186055), t281638, uint32_t(6)); }); }), TX(17848), Value(0.0), Value(0.05)}; invoke(t281635, NM(157), SITE(186056), t281636, uint32_t(8)); }); });
{ double i_113113 = 0.0;
for (; (i_113113 < 6.0); (i_113113 = (i_113113 + 1.0))) {
(void)({ const Value t281640 = p_113110; ({ const Value t281641[] = {Value((1.1 + (i_113113 * 0.13))), Value(({ double t281643 = (num(h4_113112) * 0.56); (t281643 + (0.015 * num(({ const Value t281642[] = {Value(i_113113)}; call(G.sin11_5895, undefined, t281642, uint32_t(1)); })))); })), Value(0.011), TX(4198), Value(0.0)}; invoke(t281640, NM(142), SITE(186057), t281641, uint32_t(5)); }); });
} }
(void)({ const Value t281644 = p_113110; ({ const Value t281645[] = {Value((-0.1)), Value((-0.1)), add(w_113111, Value(0.2)), Value(((num(h4_113112) * 0.22) + 0.1)), ({ const Value t281646 = p_113110; ({ const Value t281647[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_113112) * 0.22)), listed({Value(0.0), TX(17435)}), listed({Value(1.0), TX(18243)})}; invoke(t281646, NM(265), SITE(186058), t281647, uint32_t(6)); }); }), G.INK22_5892, Value(0.0), Value(0.004)}; invoke(t281644, NM(157), SITE(186059), t281645, uint32_t(8)); }); });
return undefined;
}
// function 178246
Value w21671(const Call& c) { Globals& G = *now_; (void)c;     Value p_113324 = c[0]; Value w_113325 = c[1]; Value h4_113326 = c[2]; 
(void)({ const Value t282137[] = {p_113324, w_113325, h4_113326, made(SHAPE(2932), {Value(0.42), listed({TX(18076), TX(18077)}), listed({TX(18078), TX(18079)}), TX(18080), TX(18081), TX(18082)})}; call(G.FAR13_5943, undefined, t282137, uint32_t(4)); });
(void)({ const Value t282138 = p_113324; ({ const Value t282139[] = {Value(1.42), Value(((num(h4_113326) * 0.42) - 0.02)), Value(function(w21672, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t282138, NM(457), SITE(186288), t282139, uint32_t(5)); }); });
for (Walk t282140(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t282140.next();) { const Value t282141 = listOf(t282140.now()); Value a2_113328 = element(t282141, 0.0); Value b_113329 = element(t282141, 1.0);
(void)({ const Value t282142 = p_113324; ({ const Value t282143[] = {a2_113328, Value((num(h4_113326) * num(b_113329))), Value(0.03), TX(17830), Value(0.0)}; invoke(t282142, NM(142), SITE(186289), t282143, uint32_t(5)); }); });
}
return undefined;
}
// hang 178563
Value w21719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113476 = c[0]; 
Value d_113477 = ({ const Value t282593 = get(self, NM(349), SITE(186688)); ({ const Value t282594[] = {TX(18344)}; invoke(t282593, NM(2436), SITE(186689), t282594, uint32_t(1)); }); });
if (!truthy(d_113477)) {
return undefined;
}
(void)({ const Value t282595 = d_113477; ({ const Value t282596[] = {get(get(self, NM(3927), SITE(186690)), NM(112), SITE(186691))}; invoke(t282595, NM(2529), SITE(186692), t282596, uint32_t(1)); }); });
(void)({ Value t282598 = get(get(get(self, NM(3927), SITE(186694)), NM(112), SITE(186695)), NM(80), SITE(186696)); ({ const Value t282597 = get(t_113476, NM(50), SITE(186693)); set(t282598, NM(2188), t282597, SITE(186697)); t282597; }); });
(void)({ const double t282599 = (-1.0); set(get(get(self, NM(3927), SITE(186698)), NM(112), SITE(186699)), NM(4132), Value(t282599), SITE(186700)); t282599; });
(void)({ const Value t282600 = self; ({ const Value t282601[] = {get(self, NM(3927), SITE(186701)), ({ const Value t282602 = get(self, NM(3625), SITE(186702)); ({ const Value t282603[] = {get(t_113476, NM(50), SITE(186703))}; invoke(t282602, NM(2065), SITE(186704), t282603, uint32_t(1)); }); })}; invoke(t282600, NM(476), SITE(186705), t282601, uint32_t(2)); }); });
return undefined;
}
// out 179059
Value w21795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113586 = c[0]; 
(void)({ const Value t283254 = self; invoke(t283254, NM(2179), SITE(187405), nullptr, uint32_t(0)); });
(void)({ const Value t283255 = listed({TX(2975)}); set(self, NM(54), t283255, SITE(187406)); t283255; });
Value s2_113587 = get(self, NM(78), SITE(187407)); Value j_113588 = ({ const Value t283256 = get(s2_113587, NM(438), SITE(187408)); ({ const Value t283257[] = {Value(function(w21796, "", 1, {c2_113586}, 2))}; invoke(t283256, NM(380), SITE(187409), t283257, uint32_t(1)); }); }); Value car3_113589 = ({ const Value t283263 = ({ Value t283259; t283259 = ({ const Value t283260 = j_113588; if (t283260.none()) goto L283258; get(t283260, NM(970), SITE(187410)); }); L283258: t283259; }); truthy(t283263) ? t283263 : ({ const Value t283261 = get(s2_113587, NM(1427), SITE(187411)); ({ const Value t283262[] = {Value(function(w21797, "", 1, {c2_113586}, 2))}; invoke(t283261, NM(380), SITE(187412), t283262, uint32_t(1)); }); }); }); Value extra2_113590 = ({ Obj* t283264 = object(2); copyInto(t283264, (truthy(j_113588) ? made(SHAPE(2945), {get(j_113588, NM(50), SITE(187413))}) : Value(object()))); copyInto(t283264, (truthy(get(c2_113586, NM(1483), SITE(187415))) ? made(SHAPE(2946), {get(c2_113586, NM(1483), SITE(187414))}) : Value(object()))); Value{t283264}; });
(void)({ const Value t283265 = get(self, NM(3625), SITE(187416)); ({ const Value t283266[] = {f5466(s2_113587, car3_113589), made(SHAPE(2947), {made(SHAPE(2948), {s2_113587, ({ const Value t283267[] = {car3_113589}; call(G.tellsOf_5171, undefined, t283267, uint32_t(1)); }), ({ const Value t283271 = ({ Value t283269; t283269 = ({ const Value t283270 = j_113588; if (t283270.none()) goto L283268; get(t283270, NM(1535), SITE(187417)); }); L283268: t283269; }); truthy(t283271) ? t283271 : Value((truthy(get(c2_113586, NM(1483), SITE(187418))) ? 6.0 : 0.0)); }), (truthy(({ const Value t283272 = j_113588; truthy(t283272) ? t283272 : get(c2_113586, NM(1483), SITE(187420)); })) ? get(c2_113586, NM(2030), SITE(187419)) : TX(2)), ({ Value t283274; t283274 = ({ const Value t283275 = j_113588; if (t283275.none()) goto L283273; get(t283275, NM(901), SITE(187421)); }); L283273: t283274; }), Value(!!truthy(({ Value t283277; t283277 = ({ const Value t283278 = j_113588; if (t283278.none()) goto L283276; get(t283278, NM(970), SITE(187422)); }); L283276: t283277; }))), get(c2_113586, NM(1483), SITE(187423)), ({ const Value t283279[] = {s2_113587, (truthy(j_113588) ? get(j_113588, NM(50), SITE(187424)) : get(car3_113589, NM(50), SITE(187425)))}; call(G.roadSky_5236, undefined, t283279, uint32_t(2)); })}), Value(function(w21798, "done", 1, {c2_113586, extra2_113590, self}, 2))})}; invoke(t283265, NM(1922), SITE(187426), t283266, uint32_t(2)); }); });
return undefined;
}
// function 179262
Value w21859(const Call& c) { (void)c;     Value c2_113736 = c[0]; 
return get(c2_113736, NM(2038), SITE(188044));
}
// function 179273
Value w21865(const Call& c) { (void)c;     Value g_113748 = c[0]; 
return Value(!truthy(get(g_113748, NM(2130), SITE(188140))));
}
// function 179380
Value w21921(const Call& c) { Globals& G = *now_; (void)c;     Value t_113871 = c[0]; 
return glue({TX(18440), ({ const Value t284204[] = {get(t_113871, NM(2015), SITE(188432))}; call(G.h3_5968, undefined, t284204, uint32_t(1)); }), TX(18439), (truthy(lengthOf(get(t_113871, NM(655), SITE(188436)), SITE(188437))) ? glue({TX(18620), ({ const Value t284207 = ({ const Value t284205 = get(t_113871, NM(655), SITE(188433)); ({ const Value t284206[] = {Value(function(w21922, "", 1, {}, 2))}; invoke(t284205, NM(16), SITE(188434), t284206, uint32_t(1)); }); }); ({ const Value t284208[] = {TX(2)}; invoke(t284207, NM(17), SITE(188435), t284208, uint32_t(1)); }); }), TX(18621)}) : TX(18622)), TX(2778)});
}
// function 179380
Value w21923(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_113873 = c[0]; 
return ({ const Value t284210 = self; ({ const Value t284211[] = {g_113873}; invoke(t284210, NM(112), SITE(188438), t284211, uint32_t(1)); }); });
}
// function 179384
Value w21925(const Call& c) { (void)c;     Value g_113887 = c[0]; 
return Value(equal(get(g_113887, NM(2015), SITE(188494)), TX(16167)));
}
// function 179435
Value w21943(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113917 = c[0]; 
return ({ const Value t284431 = self; ({ const Value t284432[] = {c2_113917}; invoke(t284431, NM(1414), SITE(188648), t284432, uint32_t(1)); }); });
}
// f2 179968
Value w22008(const Call& c) { (void)c;     Value v_114011 = c[0]; Value t284720 = c[1]; if (t284720.undef()) t284720 = Value(3.0); Value d_114012 = t284720; 
return (looseEqual(v_114011, null) ? TX(2) : ({ const Value t284721 = v_114011; ({ const Value t284722[] = {d_114012}; invoke(t284721, NM(194), SITE(188940), t284722, uint32_t(1)); }); }));
}
// handName 180588
Value w22055(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t285241 = G.BIKE_6095; ({ const Value t285242[] = {get(G.S36_6008, NM(140), SITE(189427))}; invoke(t285241, NM(305), SITE(189428), t285242, uint32_t(1)); }); })) ? TX(18739) : (equal(get(G.S36_6008, NM(140), SITE(189426)), Value(1.0)) ? TX(18740) : (equal(get(G.S36_6008, NM(140), SITE(189425)), Value(15.0)) ? TX(18741) : TX(18742))));
}
// function 180695
Value w22067(const Call& c) { Globals& G = *now_; (void)c;     Value j_114102 = c[0]; 
(void)(G.hornBook_6124 = j_114102);
(void)({ Value t285297 = G.tour_6259; ({ const Value t285296 = get(j_114102, NM(413), SITE(189488)); set(t285297, NM(413), t285296, SITE(189489)); t285296; }); });
return undefined;
}
// function 180835
Value w22094(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t285424 = call(G.live2_6096, undefined, nullptr, uint32_t(0)); !truthy(t285424) ? t285424 : Value(!truthy(call(G.burnable_6150, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t285422 = G.host3_5989; ({ const Value t285423[] = {TX(3118)}; invoke(t285422, NM(2386), SITE(189588), t285423, uint32_t(1)); }); }) : call(G.aDown_6147, undefined, nullptr, uint32_t(0)));
}
// phase 180912
Value w22114(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285483 = get(get(G.host3_5989, NM(979), SITE(189648)), NM(1820), SITE(189649)); truthy(t285483) ? t285483 : Value(0.0); });
}
// noCruise 181105
Value w22144(const Call& c) { Globals& G = *now_; (void)c;     Value t_114157 = c[0]; 
return (truthy(get(get(G.S36_6008, NM(970), SITE(189807)), NM(967), SITE(189808))) ? TX(2) : (!less(get(t_114157, NM(2390), SITE(189806)), Value(0.0), 1) ? TX(18770) : ((less(get(t_114157, NM(38), SITE(189803)), Value(0.0), 0) || (equal(get(t_114157, NM(38), SITE(189804)), Value(0.0)) && !truthy(get(t_114157, NM(2454), SITE(189805))))) ? TX(18771) : ((Jround(num(get(t_114157, NM(1904), SITE(189802)))) < 20.0) ? glue({TX(18772), Value(std::ceil((20.0 * num(get(G.U_21, NM(163), SITE(189799)))))), TX(231), get(G.U_21, NM(145), SITE(189800)), TX(18773)}) : (less(get(G.S36_6008, NM(578), SITE(189801)), Value(0.02), 1) ? TX(18774) : TX(2))))));
}
// function 181308
Value w22189(const Call& c) { (void)c;   const Value fr_114203 = c.fn->held_()[0]; const Value m3_114202 = c.fn->held_()[1];  const Value t285818 = listOf(c[0]); Value g_114204 = element(t285818, 0.0); Value ks_114205 = element(t285818, 1.0); 
Value q2_114206 = ({ const Value t285821 = ({ const Value t285819 = ks_114205; ({ const Value t285820[] = {Value(function(w22190, "", 1, {fr_114203, m3_114202}, 2))}; invoke(t285819, NM(16), SITE(190003), t285820, uint32_t(1)); }); }); ({ const Value t285822[] = {TX(2)}; invoke(t285821, NM(17), SITE(190004), t285822, uint32_t(1)); }); });
return ({ const Value t285823 = q2_114206; !truthy(t285823) ? t285823 : glue({TX(4855), g_114204, TX(2731), q2_114206}); });
}
// function 181309
Value w22190(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_114203 = c.fn->held_()[0]; const Value m3_114202 = c.fn->held_()[1];  Value k_114207 = c[0]; 
const Value t285826 = listOf(({ const Value t285824 = G.RULES_4385; ({ const Value t285825[] = {Value(function(w22191, "", 1, {k_114207}, 2))}; invoke(t285824, NM(380), SITE(190005), t285825, uint32_t(1)); }); })); Value name_114208 = element(t285826, 1.0); Value o_114209 = element(t285826, 2.0); Value note2_114210 = element(t285826, 4.0);
return ({ const Value t285827[] = {add(TX(18783), k_114207), name_114208, ((equal(k_114207, TX(60)) && equal(get(G.S36_6008, NM(1060), SITE(190008)), TX(39))) ? ({ const Value t285830 = ({ const Value t285828 = o_114209; ({ const Value t285829[] = {Value(function(w22192, "", 2, {}, 2))}; invoke(t285828, NM(16), SITE(190006), t285829, uint32_t(1)); }); }); ({ const Value t285831[] = {Value(1.0)}; invoke(t285830, NM(231), SITE(190007), t285831, uint32_t(1)); }); }) : o_114209), (equal(k_114207, TX(60)) ? call(G.boxNow_6082, undefined, nullptr, uint32_t(0)) : element(get(G.S36_6008, NM(2395), SITE(190009)), k_114207)), add(note2_114210, (truthy(({ const Value t285832 = fr_114203; ({ const Value t285833[] = {k_114207}; invoke(t285832, NM(305), SITE(190010), t285833, uint32_t(1)); }); })) ? TX(18865) : TX(2))), (truthy(({ const Value t285834 = m3_114202; ({ const Value t285835[] = {k_114207}; invoke(t285834, NM(305), SITE(190011), t285835, uint32_t(1)); }); })) ? TX(4949) : TX(2))}; call(G.ask_6222, undefined, t285827, uint32_t(6)); });
}
// function 181319
Value w22194(const Call& c) { Globals& G = *now_; (void)c;     Value k_114217 = c[0]; 
return listed({k_114217, ({ const Value t285881 = ({ Value t285879; t285879 = ({ const Value t285880 = element(G.SAY3_3653, k_114217); if (t285880.none()) goto L285878; element(t285880, 0.0); }); L285878: t285879; }); truthy(t285881) ? t285881 : get(element(G.SITES_3663, k_114217), NM(65), SITE(190063)); })});
}
// function 181364
Value w22227(const Call& c) { Globals& G = *now_; (void)c;     const Value t286098 = listOf(c[0]); Value w2_114266 = element(t286098, 0.0); Value q2_114267 = element(t286098, 1.0); 
return glue({TX(14536), element(({ const Value t286099 = q2_114267; ({ const Value t286100[] = {regex(TX(19023), "")}; invoke(t286099, NM(20), SITE(190273), t286100, uint32_t(1)); }); }), 0.0), TX(231), ({ const Value t286101[] = {w2_114266}; call(G.way2_6240, undefined, t286101, uint32_t(1)); }), TX(2778)});
}
// road 181426
Value w22243(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t286172(G.TOUR_4932); t286172.next();) { Value k_114289 = t286172.now();
if (!truthy(({ const Value t286173 = G.SKYSET_6248; ({ const Value t286174[] = {k_114289}; invoke(t286173, NM(305), SITE(190314), t286174, uint32_t(1)); }); }))) {
(void)({ const Value t286175 = G.tour_6259; ({ const Value t286176[] = {k_114289, element(G.TOUR_4932, k_114289)}; invoke(t286175, NM(476), SITE(190315), t286176, uint32_t(2)); }); });
}
}
(void)({ const Value t286177 = G.tour_6259; invoke(t286177, NM(398), SITE(190316), nullptr, uint32_t(0)); });
return undefined;
}
// rules 181441
Value w22250(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114293 = get(({ Value t286198 = G.LEVELS3_4388; element(t286198, get(G.S36_6008, NM(448), SITE(190328))); }), NM(199), SITE(190329));
return ({ const Value t286201 = ({ const Value t286199 = global(NM(51), SITE(190330)); ({ const Value t286200[] = {l_114293}; invoke(t286199, NM(468), SITE(190331), t286200, uint32_t(1)); }); }); ({ const Value t286202[] = {Value(function(w22251, "", 1, {l_114293}, 2))}; invoke(t286201, NM(330), SITE(190332), t286202, uint32_t(1)); }); });
}
// function 181444
Value w22261(const Call& c) { Globals& G = *now_; (void)c;     Value k_114300 = c[0]; 
return Value(({ Value t286241 = element(get(G.S36_6008, NM(1077), SITE(190388)), k_114300); equal(t286241, element(G.SPEED2_298, k_114300)); }));
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f107, "mould.js:21 set8"},
{(const void*)w209, "germanyview.js:107 function"},
{(const void*)f276, "window.js:8 r"},
{(const void*)f314, "germanyland.js:147 fronts2"}, {(const void*)w314, "germanyland.js:147 fronts2"},
{(const void*)w372, "road.js:150 function"},
{(const void*)f404, "road.js:31 idOf3"},
{(const void*)f411, "road.js:37 sea"},
{(const void*)f485, "roadlean.js:15 plan"},
{(const void*)w613, "figure.js:175 function"},
{(const void*)f726, "fauna.js:159 at15"},
{(const void*)w782, "wildkin.js:55 function"},
{(const void*)f798, "wildkin.js:132 q2"},
{(const void*)f860, "stationkinds.js:137 warm16"},
{(const void*)w893, "roadstop.js:34 Y"},
{(const void*)w1005, "stationlocal.js:62 function"},
{(const void*)f1072, "stationlocal.js:110 h4"},
{(const void*)w1120, "stationlocal.js:134 function"},
{(const void*)w1191, "stationwild.js:17 function"},
{(const void*)g1206, "stationwild.js:22 function"}, {(const void*)w1206, "stationwild.js:22 function"},
{(const void*)w1219, "stationwild.js:30 function"},
{(const void*)w1240, "stationwild.js:39 function"},
{(const void*)g1271, "stationwild.js:54 function"}, {(const void*)w1271, "stationwild.js:54 function"},
{(const void*)g1291, "stationwild.js:58 function"}, {(const void*)w1291, "stationwild.js:58 function"},
{(const void*)w1365, "stationrest.js:59 function"},
{(const void*)g1367, "stationrest.js:60 function"}, {(const void*)w1367, "stationrest.js:60 function"},
{(const void*)g1403, "stationrest.js:74 function"}, {(const void*)w1403, "stationrest.js:74 function"},
{(const void*)g1472, "stationmoon.js:9 bound"}, {(const void*)w1472, "stationmoon.js:9 bound"},
{(const void*)f1578, "roadsky.js:54 col"}, {(const void*)w1578, "roadsky.js:54 col"},
{(const void*)f1624, "carforms.js:389 cast"},
{(const void*)w1669, "carart.js:1196 function"},
{(const void*)w1721, "carart.js:1301 function"},
{(const void*)f1737, "carart.js:1364 wash4"},
{(const void*)f1971, "roadpaint.js:64 some2"},
{(const void*)f2034, "light.js:55 light2"},
{(const void*)w2053, "light.js:129 function"},
{(const void*)w2056, "light.js:140 function"},
{(const void*)w2158, "roadview.js:442 function"},
{(const void*)w2314, "roadview.js:744 function"},
{(const void*)w2424, "roadview.js:313 thing"},
{(const void*)w2473, "roadview.js:845 function"},
{(const void*)w2509, "alpsvillage.js:35 function"},
{(const void*)f2566, "nevadaview.js:125 at15"},
{(const void*)f2611, "nevadaland.js:55 mirror4"},
{(const void*)w2648, "nevadaland.js:129 function"},
{(const void*)f2715, "nevadacity.js:152 skyrow"},
{(const void*)f2844, "asiaview.js:88 paddies"},
{(const void*)f2889, "asiaview.js:155 r"},
{(const void*)f2950, "asiaplaces.js:86 tiled"},
{(const void*)w2986, "africaplaces.js:42 function"},
{(const void*)f2991, "africaplaces.js:50 vinerows"},
{(const void*)f3049, "floridaview.js:106 pools"},
{(const void*)w3080, "floridaview.js:334 function"},
{(const void*)f3204, "mooncity.js:50 avenue2"},
{(const void*)w3225, "mooncity.js:84 function"},
{(const void*)w3254, "mooncity.js:110 function"},
{(const void*)w3385, "moonsky.js:17 function"},
{(const void*)f3409, "moonlockview.js:38 G17"},
{(const void*)w3560, "japantokyo.js:13 function"},
{(const void*)w3580, "japantokyo.js:62 function"},
{(const void*)w3636, "japantokyo.js:167 function"},
{(const void*)f3640, "japantokyo.js:174 top3"},
{(const void*)f3643, "japantokyo.js:176 strip5"},
{(const void*)w3717, "japansights.js:37 function"},
{(const void*)w3815, "coarse.js:51 function"},
{(const void*)w3859, "gorge.js:59 function"},
{(const void*)f3918, "earth.js:41 step4"},
{(const void*)w3975, "earth.js:86 function"},
{(const void*)w4078, "borewall.js:8 function"},
{(const void*)w4126, "sites.js:287 fields"},
{(const void*)f4223, "stakes.js:19 board6"},
{(const void*)f4248, "backs.js:17 paintBack"},
{(const void*)w4261, "form3.js:39 function"},
{(const void*)f4377, "form3.js:174 b1"},
{(const void*)f4493, "cast.js:51 L3"},
{(const void*)f4528, "meet.js:17 col"},
{(const void*)f4557, "meet.js:109 clocks"}, {(const void*)w4557, "meet.js:109 clocks"},
{(const void*)f4774, "solid.js:65 prof"},
{(const void*)w4778, "solid.js:66 function"},
{(const void*)f4929, "traffic.js:328 taxi"},
{(const void*)w4971, "out.js:79 at15"},
{(const void*)w5020, "rear.js:27 function"},
{(const void*)f5028, "rear.js:58 Y"}, {(const void*)w5028, "rear.js:58 Y"},
{(const void*)f5058, "scene.js:196 bone"}, {(const void*)w5058, "scene.js:196 bone"},
{(const void*)f5134, "radio.js:21 programme"},
{(const void*)f5154, "hello.js:108 sprite"},
{(const void*)f5211, "builder.js:14 next3"},
{(const void*)f5462, "career.js:738 k"},
{(const void*)f5465, "career.js:741 go4"},
{(const void*)w5518, "career.js:886 function"},
{(const void*)w5545, "career.js:924 function"},
{(const void*)f5649, "shoprudy.js:56 planks"}, {(const void*)w5649, "shoprudy.js:56 planks"},
{(const void*)w5737, "shopollie.js:69 function"},
{(const void*)f5761, "shopollie.js:127 idle2"}, {(const void*)w5761, "shopollie.js:127 idle2"},
{(const void*)w5772, "shopollie.js:132 function"},
{(const void*)w5966, "shopshed.js:184 view"},
{(const void*)w6007, "shopshed.js:231 view"},
{(const void*)w6249, "shopdeal.js:74 at"},
{(const void*)f6329, "shopfilm.js:58 keep2"},
{(const void*)f6331, "tin.js:18 planOf"},
{(const void*)f6346, "storynear.js:89 T5"},
{(const void*)w6543, "draw.js:137 function"},
{(const void*)w6555, "draw.js:185 few"},
{(const void*)w6602, "draw.js:246 function"},
{(const void*)f6610, "draw.js:259 speed"},
{(const void*)f6787, "dials2.js:295 tape2"},
{(const void*)w6874, "dials.js:38 hear"},
{(const void*)w7059, "dials.js:396 live"},
{(const void*)w7071, "dials.js:408 function"},
{(const void*)w7111, "dials.js:446 live"},
{(const void*)f7163, "dials.js:589 wide4"},
{(const void*)w7195, "clocks.js:36 tx"},
{(const void*)w7428, "motion.js:104 soft"},
{(const void*)w7565, "form.js:45 save"},
{(const void*)w7567, "form.js:45 scale"},
{(const void*)w7647, "germanyview.js:100 function"},
{(const void*)w7676, "germanchurches.js:40 function"},
{(const void*)w7708, "germanydom.js:45 sure"},
{(const void*)w7746, "pumproofs.js:13 brickOf"},
{(const void*)w7861, "alpsview.js:37 function"},
{(const void*)w7897, "alpsview.js:79 function"},
{(const void*)w7934, "alpsview.js:142 football"},
{(const void*)w7977, "germanysights.js:14 skirt"},
{(const void*)w8303, "loads.js:23 bars"},
{(const void*)w8309, "loads.js:27 rod"},
{(const void*)w8328, "roadfine.js:64 clad"},
{(const void*)w8404, "roadfast.js:13 wait"},
{(const void*)w8461, "roadclose.js:44 roomy"},
{(const void*)w8539, "roadroom.js:67 function"},
{(const void*)w8591, "roadround.js:5 slow"},
{(const void*)w8624, "traffic.js:45 sane"},
{(const void*)w8732, "figure.js:61 fiddle"},
{(const void*)w8734, "figure.js:63 trumpet"},
{(const void*)w8749, "figure.js:78 punch"},
{(const void*)w8772, "figure.js:101 cradle"},
{(const void*)w8964, "stationroom.js:24 function"},
{(const void*)g9195, "stationplays.js:92 function"}, {(const void*)w9195, "stationplays.js:92 function"},
{(const void*)g9202, "stationplays.js:96 function"}, {(const void*)w9202, "stationplays.js:96 function"},
{(const void*)w9234, "stationplays.js:112 function"},
{(const void*)w9312, "stationlife.js:95 leave"},
{(const void*)f9544, "roadherd.js:17 h4"},
{(const void*)w9575, "carlines.js:70 bezierCurveTo"},
{(const void*)w9677, "carart.js:1331 function"},
{(const void*)f9701, "carart.js:1343 on13"},
{(const void*)w9762, "shopthings.js:1 mouse"},
{(const void*)w9801, "roadage.js:55 end"},
{(const void*)w9819, "roadage.js:78 function"},
{(const void*)w9823, "roadage.js:81 function"},
{(const void*)w9865, "roadage.js:137 function"},
{(const void*)w9919, "cloudpaint.js:139 function"},
{(const void*)w9935, "cloudpaint.js:167 function"},
{(const void*)w9968, "clouds.js:119 function"},
{(const void*)w10082, "wild.js:93 function"},
{(const void*)w10208, "shopthings.js:39 fade"},
{(const void*)w10306, "shopwrecks.js:67 function"},
{(const void*)w10538, "alpssights.js:42 function"},
{(const void*)w10540, "alpssights.js:44 function"},
{(const void*)w10599, "alpsvillage.js:18 function"},
{(const void*)w10611, "alpsvillage.js:49 foot3"},
{(const void*)w10718, "alpslittles.js:5 umbrella2"},
{(const void*)w10730, "alpslittles.js:25 function"},
{(const void*)w10968, "nevadaland.js:6 function"},
{(const void*)w11027, "nevadaland.js:148 cells2"},
{(const void*)w11083, "nevadathird.js:26 species"},
{(const void*)w11118, "nevadasights.js:33 trackcamp"},
{(const void*)w11177, "nevadasights.js:98 beaverpond"},
{(const void*)w11178, "nevadasights.js:100 fireview"},
{(const void*)f11205, "nevadasights.js:133 W9"},
{(const void*)w11216, "nevadasights.js:146 fossilhall"},
{(const void*)w11261, "nevadalittles.js:24 rockOf"},
{(const void*)w11298, "nevadalittles.js:80 function"},
{(const void*)w11307, "nevadalittles.js:93 skaters"},
{(const void*)w11597, "africalittles.js:48 leopard"},
{(const void*)w11785, "africamarket.js:5 seller"},
{(const void*)w11840, "africamarket.js:46 function"},
{(const void*)w11931, "asiaview.js:197 farmer"},
{(const void*)w11977, "asiaview.js:300 function"},
{(const void*)w12030, "asiaview.js:419 function"},
{(const void*)w12035, "asiaview.js:429 room"},
{(const void*)w12178, "africaplaces.js:28 flats"},
{(const void*)f12214, "africaplaces.js:150 q2"},
{(const void*)w12233, "africaplaces.js:172 function"},
{(const void*)w12280, "africaplaces.js:233 function"},
{(const void*)w12449, "asia.js:36 function"},
{(const void*)w12491, "floridaview.js:23 liveoak"},
{(const void*)w12504, "floridaview.js:31 baldcypress"},
{(const void*)w12514, "floridaview.js:63 share4"},
{(const void*)w12556, "floridaview.js:183 airboats"},
{(const void*)w12567, "floridaview.js:196 whitechapel"},
{(const void*)w12750, "floridaplaces.js:194 function"},
{(const void*)w12871, "floridacity.js:26 fair2"},
{(const void*)w12893, "florida.js:11 beach3"},
{(const void*)w12900, "florida.js:26 snow"},
{(const void*)w12981, "moonplace.js:28 hallAt"},
{(const void*)w12996, "moonstamp.js:10 constructor"},
{(const void*)f13035, "moonstamp.js:70 r"},
{(const void*)w13140, "moontown.js:135 function"},
{(const void*)w13159, "mooncity.js:16 domePlace"},
{(const void*)w13203, "mooncity.js:239 function"},
{(const void*)w13223, "moonsky.js:62 dot"},
{(const void*)w13229, "moonlockview.js:12 spanIn"},
{(const void*)w13237, "moonlockview.js:21 stage"},
{(const void*)w13253, "moonlockview.js:62 function"},
{(const void*)w13293, "moonsights.js:46 watchers"},
{(const void*)w13301, "moonsights.js:62 measures"},
{(const void*)w13416, "dream.js:12 highland"},
{(const void*)w13544, "japantokyo.js:137 office"},
{(const void*)w13547, "japantokyo.js:153 neon"},
{(const void*)w13570, "japantokyo.js:233 setHall"},
{(const void*)w13611, "japanplaces.js:33 koiriver"},
{(const void*)w13618, "japanplaces.js:36 function"},
{(const void*)w13884, "japan.js:80 species"},
{(const void*)w13917, "stamps.js:13 with"},
{(const void*)f13956, "stamps.js:57 plain_"},
{(const void*)w13957, "stamps.js:57 function"},
{(const void*)f14014, "roofs.js:7 e"},
{(const void*)w14048, "roofs.js:88 endWindow"},
{(const void*)w14182, "sites.js:71 function"},
{(const void*)w14265, "sites.js:194 build"},
{(const void*)w14316, "canyon.js:10 ridge7"},
{(const void*)w14340, "backs.js:11 alps"},
{(const void*)w14512, "moon.js:138 ground"},
{(const void*)w14562, "moon.js:158 function"},
{(const void*)w14638, "moon.js:235 function"},
{(const void*)w14723, "meet.js:1 wall"},
{(const void*)w14775, "lines.js:14 hang"},
{(const void*)w14948, "scene.js:211 function"},
{(const void*)w14990, "scene.js:252 R02"},
{(const void*)f15030, "scene.js:286 e"},
{(const void*)w15062, "scene.js:332 function"},
{(const void*)w15103, "scene.js:386 legs"},
{(const void*)w15154, "sky.js:16 one9"},
{(const void*)f15171, "sky.js:65 hi"},
{(const void*)w15221, "solid.js:5 line4"},
{(const void*)w15254, "traffic.js:63 hole2"},
{(const void*)w15443, "traffic.js:417 nose"},
{(const void*)w15488, "traffic.js:488 vannose"},
{(const void*)w15513, "traffic.js:529 function"},
{(const void*)w15528, "traffic.js:555 rear"},
{(const void*)w15545, "traffic.js:591 function"},
{(const void*)w15586, "traffic.js:652 back"},
{(const void*)w15693, "v12.js:42 front"},
{(const void*)w15898, "icons.js:25 vent5"},
{(const void*)w15910, "icons.js:120 rear"},
{(const void*)w15993, "cars3.js:182 front"},
{(const void*)w16011, "cars3.js:357 front"},
{(const void*)w16092, "groupc.js:186 bonnet"},
{(const void*)w16177, "ends.js:5 COLOUR"},
{(const void*)w16199, "out.js:21 function"},
{(const void*)w16209, "out.js:29 function"},
{(const void*)f16253, "maker.js:18 air"}, {(const void*)w16253, "maker.js:18 air"},
{(const void*)w16279, "mirror.js:21 tidy"},
{(const void*)f16340, "moonview.js:19 side7"},
{(const void*)w16343, "moonview.js:44 constructor"},
{(const void*)w16359, "moonview.js:70 at"},
{(const void*)w16377, "folk.js:7 drop"},
{(const void*)w16415, "rubber.js:12 axle"},
{(const void*)w16666, "street.js:4 speaker2"},
{(const void*)w16725, "cars2.js:9 door"},
{(const void*)w16763, "cab.js:35 seatOf"},
{(const void*)w16821, "heat.js:12 function"},
{(const void*)w16875, "scene.js:160 constructor"},
{(const void*)w16927, "scene.js:379 function"},
{(const void*)f16929, "scene.js:386 see3"},
{(const void*)w16998, "scene.js:633 pen7"},
{(const void*)w17000, "scene.js:637 helm"},
{(const void*)w17093, "ride.js:55 function"},
{(const void*)w17106, "strip.js:13 constructor"},
{(const void*)g17359, "crowd.js:280 sound"}, {(const void*)w17359, "crowd.js:280 sound"},
{(const void*)w17494, "surroundlife.js:132 function"},
{(const void*)w17533, "surroundlife.js:173 function"},
{(const void*)w17601, "surround.js:35 function"},
{(const void*)w17640, "surround.js:75 function"},
{(const void*)w17659, "surround.js:95 function"},
{(const void*)w17674, "surround.js:110 function"},
{(const void*)w17685, "surround.js:122 function"},
{(const void*)w17798, "surround.js:250 clock"},
{(const void*)w17800, "surround.js:252 function"},
{(const void*)w17841, "station.js:47 function"},
{(const void*)g17998, "announcer.js:64 function"}, {(const void*)w17998, "announcer.js:64 function"},
{(const void*)w18026, "announcer.js:82 function"},
{(const void*)w18145, "stage.js:167 pane"},
{(const void*)w18270, "venue.js:180 front"},
{(const void*)w18284, "roaddock.js:26 function"},
{(const void*)w18293, "echo.js:8 deep3"},
{(const void*)w18341, "tour.js:54 function"},
{(const void*)w18533, "pad.js:23 clamp29"},
{(const void*)w18536, "pad.js:27 find"},
{(const void*)w18725, "story.js:275 only"},
{(const void*)w18871, "story.js:592 lineId"},
{(const void*)w18951, "career.js:238 lastRuns"},
{(const void*)w19072, "career.js:490 title"},
{(const void*)w19088, "career.js:495 ok"},
{(const void*)w19351, "career.js:1001 function"},
{(const void*)f19416, "career.js:1035 one9"},
{(const void*)w19461, "career.js:1065 ctx"},
{(const void*)w19481, "careerrun.js:36 lands"},
{(const void*)w19531, "shoprudy.js:1 planks"},
{(const void*)w19708, "shopollie.js:13 rest3"},
{(const void*)w19776, "shopollie.js:111 function"},
{(const void*)w19820, "shopollie.js:181 function"},
{(const void*)w19896, "shopdrive.js:1 things"},
{(const void*)w19933, "shopdrive.js:68 function"},
{(const void*)w20138, "shopshed.js:94 loader"},
{(const void*)w20231, "shopacts.js:169 function"},
{(const void*)w20295, "shoplife.js:31 function"},
{(const void*)w20345, "shoplife.js:47 at"},
{(const void*)w20379, "shopvoice.js:6 lim7"},
{(const void*)g20385, "shopvoice.js:36 load"}, {(const void*)w20385, "shopvoice.js:36 load"},
{(const void*)w20454, "shop.js:17 constructor"},
{(const void*)w20499, "shop.js:62 see"},
{(const void*)w20631, "shopdeal.js:54 function"},
{(const void*)w20716, "shopfilm.js:55 function"},
{(const void*)w20750, "firstplaces.js:61 box"},
{(const void*)w20796, "firstplaces.js:126 function"},
{(const void*)f20803, "firstplaces.js:144 shop2"},
{(const void*)w20865, "firstevening.js:97 function"},
{(const void*)f20908, "firstevening.js:176 rag"},
{(const void*)w20955, "tin.js:46 count"},
{(const void*)w21012, "lastweek.js:40 calendar"},
{(const void*)w21117, "weekcard.js:102 function"},
{(const void*)w21132, "weekcard.js:113 back"},
{(const void*)w21158, "weekcard.js:131 function"},
{(const void*)w21172, "weekcard.js:140 lock"},
{(const void*)w21205, "weekcard.js:161 function"},
{(const void*)w21286, "storyart.js:21 hills4"},
{(const void*)w21407, "storyart.js:110 back"},
{(const void*)w21527, "storyart.js:175 function"},
{(const void*)w21602, "storyart.js:204 function"},
{(const void*)w21671, "storyart.js:228 function"},
{(const void*)w21719, "storyview.js:39 hang"},
{(const void*)w21795, "careerview.js:118 out"},
{(const void*)w21859, "careerview.js:193 function"},
{(const void*)w21865, "careerview.js:197 function"},
{(const void*)w21921, "careerview.js:252 function"},
{(const void*)w21923, "careerview.js:252 function"},
{(const void*)w21925, "careerview.js:255 function"},
{(const void*)w21943, "careerview.js:270 function"},
{(const void*)w22008, "main.js:124 f2"},
{(const void*)w22055, "main.js:258 handName"},
{(const void*)w22067, "main.js:269 function"},
{(const void*)w22094, "main.js:287 function"},
{(const void*)w22114, "main.js:297 phase"},
{(const void*)w22144, "main.js:323 noCruise"},
{(const void*)w22189, "main.js:370 function"},
{(const void*)w22190, "main.js:370 function"},
{(const void*)w22194, "main.js:371 function"},
{(const void*)w22227, "main.js:396 function"},
{(const void*)w22243, "main.js:413 road"},
{(const void*)w22250, "main.js:416 rules"},
{(const void*)w22261, "main.js:416 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
