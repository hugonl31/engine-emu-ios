#include "game.hpp"
// quick 1657
Value f21(Value x_6304, Value t_6305, double v_6306, Value unit2_6307, Value l_6308, Value y_6309, Value hot3_6310) { Globals& G = *now_; 
(void)({ const Value t159 = x_6304; invoke(t159, NM(54), SITE(113), nullptr, uint32_t(0)); });
(void)({ const Value t160 = TX(37); set(x_6304, NM(55), t160, SITE(114)); t160; });
(void)({ const double t161 = 6.0; set(x_6304, NM(56), Value(t161), SITE(115)); t161; });
(void)({ Value t163 = (equal(get(t_6305, NM(57), SITE(118)), Value((-1.0))) ? TX(38) : (!truthy(get(t_6305, NM(57), SITE(117))) ? TX(39) : get(t_6305, NM(57), SITE(116)))); Value t164 = add(l_6308, Value(9.0)); Value t165 = ({ const Value t162[] = {Value(25.0), Value(600.0)}; call(G.F_114, undefined, t162, uint32_t(2)); }); f19(x_6304, t163, t164, y_6309, t165, (truthy(hot3_6310) ? get(G.C_113, NM(58), SITE(119)) : get(G.C_113, NM(59), SITE(120))), TX(34)); });
(void)({ Value t167 = add(l_6308, Value(86.0)); Value t168 = ({ const Value t166[] = {Value(37.0), Value(600.0)}; call(G.F_114, undefined, t166, uint32_t(2)); }); f19(x_6304, Value(v_6306), t167, y_6309, t168, get(G.C_113, NM(60), SITE(121)), undefined); });
(void)({ const Value t170 = ({ const Value t169[] = {Value(12.5), Value(500.0)}; call(G.F_114, undefined, t169, uint32_t(2)); }); set(x_6304, NM(48), t170, SITE(122)); t170; });
(void)({ const Value t171 = get(G.C_113, NM(59), SITE(123)); set(x_6304, NM(49), t171, SITE(124)); t171; });
(void)({ const Value t172 = TX(35); set(x_6304, NM(52), t172, SITE(125)); t172; });
(void)({ const Value t173 = x_6304; ({ const Value t174[] = {unit2_6307, add(l_6308, Value(90.0)), y_6309}; invoke(t173, NM(53), SITE(126), t174, uint32_t(3)); }); });
(void)({ const Value t175 = x_6304; invoke(t175, NM(61), SITE(127), nullptr, uint32_t(0)); });
return undefined;
}
// function 12680
Value w215(const Call& c) { (void)c;   const double X_7962 = num(c.fn->held_()[0]);  Value q2_7972 = c[0]; 
return Value(((equal(get(q2_7972, NM(9), SITE(2031)), TX(97)) && less(Value(X_7962), add(get(q2_7972, NM(81), SITE(2032)), Value(90.0)), 1)) && (X_7962 < (num(get(q2_7972, NM(82), SITE(2033))) - 110.0))));
}
// function 16614
Value w335(const Call& c) { (void)c;   Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_8696 = c[0]; 
return f310(c2_8696, TX(162), REG_8253);
}
// headingAt 16634
double f351(Value c2_8724, Box* seed2_8250) { Globals& G = *now_; 
return ({ double t4612 = (270.0 * G.RAD2_514); (t4612 + ({ double t4611 = ((num(({ const Value t4610[] = {seed2_8250->v, Value(41.0), get(c2_8724, NM(327), SITE(2975)), get(c2_8724, NM(78), SITE(2976))}; call(G.hash_29, undefined, t4610, uint32_t(4)); })) - 0.5) * 100.0); (t4611 * G.RAD2_514); })); });
}
// fuelStop 17235
Value w400(const Call& c) { Globals& G = *now_; (void)c;     Value world_8931 = c[0]; Value a2_8932 = c[1]; Value b_8933 = c[2]; Value dt_8934 = c[3]; Value t4814 = c[4]; if (t4814.undef()) t4814 = Value(object()); const Value t4815 = t4814; needObject(t4815); Value t4816 = get(t4815, NM(492), SITE(3150)); if (t4816.undef()) t4816 = Value(false); Value ask2_8935 = t4816; Value t4817 = get(t4815, NM(392), SITE(3151)); if (t4817.undef()) t4817 = Value(1000000000.0); Value room7_8936 = t4817; 
double v_8937 = (less(dt_8934, Value(0.0), 1) ? ((num(b_8933) - num(a2_8932)) / num(dt_8934)) : 0.0); Value hit2_8938 = ({ const Value t4820 = ({ const Value t4818 = world_8931; ({ const Value t4819[] = {Value((num(a2_8932) - num(get(G.FUEL_530, NM(493), SITE(3152))))), add(b_8933, get(G.FUEL_530, NM(353), SITE(3153))), TX(17)}; invoke(t4818, NM(83), SITE(3154), t4819, uint32_t(3)); }); }); ({ const Value t4821[] = {Value(function(w401, "", 1, {a2_8932}, 2))}; invoke(t4820, NM(326), SITE(3155), t4821, uint32_t(1)); }); });
if (!truthy(hit2_8938)) {
return made(SHAPE(63), {TX(189), Value(0.0), null, Value(0.0)});
}
double from3_8939 = ({ Value t4822 = get(hit2_8938, NM(81), SITE(3156)); (num(t4822) - num(get(G.FUEL_530, NM(493), SITE(3157)))); }); Value to_8940 = ({ Value t4823 = get(hit2_8938, NM(81), SITE(3158)); add(t4823, get(G.FUEL_530, NM(493), SITE(3159))); }); double left_8941 = (num(get(hit2_8938, NM(81), SITE(3160))) - num(b_8933)); bool still11_8942 = ((less(Value(std::fabs(v_8937)), get(G.FUEL_530, NM(497), SITE(3161)), 0) && less(b_8933, Value(from3_8939), 3)) && less(b_8933, to_8940, 2));
Value state4_8943 = (still11_8942 ? TX(190) : (less(b_8933, to_8940, 1) ? TX(189) : (less(b_8933, Value(from3_8939), 3) ? TX(3) : (less(Value(left_8941), get(G.FUEL_530, NM(425), SITE(3162)), 2) ? TX(191) : TX(192)))));
double litres_8944 = 0.0;
if (still11_8942) {
(void)(litres_8944 = (truthy(ask2_8935) ? (num(get(G.FUEL_530, NM(498), SITE(3163))) * num(dt_8934)) : 0.0));
} else {
if (truthy(({ const Value t4824 = ask2_8935; !truthy(t4824) ? t4824 : Value((v_8937 > 0.0)); }))) {
{
double part_8946 = Jmax(0.0, (Jmin(num(b_8933), num(to_8940)) - Jmax(num(a2_8932), from3_8939)));
(void)(litres_8944 = ((part_8946 / v_8937) * num(get(G.FUEL_530, NM(499), SITE(3164)))));
}
}
}
(void)(litres_8944 = Jmin(Jmax(0.0, num(room7_8936)), litres_8944));
return made(SHAPE(64), {state4_8943, Value(litres_8944), hit2_8938, Value(left_8941), Value(({ double t4825 = litres_8944; (t4825 * num(get(hit2_8938, NM(452), SITE(3165)))); })), Value(((v_8937 > 0.0) ? (Jmax(0.0, (num(to_8940) - num(b_8933))) / v_8937) : INFINITY))});
}
// glasses 17404
Value f406(Value c2_9001, Value q2_9002, Value T4_9003, Value o_9004) { Globals& G = *now_; 
if (!truthy(({ const Value t4968[] = {q2_9002}; call(G.glazed_552, undefined, t4968, uint32_t(1)); }))) {
return undefined;
}
const Value t4970 = listOf(({ const Value t4969 = get(q2_9002, NM(217), SITE(3252)); truthy(t4969) ? t4969 : listed({Value(0.0), Value(0.0)}); })); Value x_9005 = element(t4970, 0.0); Value y_9006 = element(t4970, 1.0); const Value t4972 = listOf(({ const Value t4971 = get(q2_9002, NM(509), SITE(3253)); truthy(t4971) ? t4971 : listed({Value(0.0), Value(0.0)}); })); Value a2_9007 = element(t4972, 0.0); Value b_9008 = element(t4972, 1.0); bool old2_9009 = less(get(q2_9002, NM(401), SITE(3254)), Value(2.2), 1); Value e_9010 = ({ const Value t4973[] = {Value(0.3), Value(((num(get(q2_9002, NM(507), SITE(3255))) - num(x_9005)) + 0.01))}; call(G.min_535, undefined, t4973, uint32_t(2)); });
(void)({ const Value t4974 = c2_9001; invoke(t4974, NM(54), SITE(3256), nullptr, uint32_t(0)); });
(void)({ const Value t4975 = c2_9001; ({ const Value t4976[] = {get(q2_9002, NM(169), SITE(3257))}; invoke(t4975, NM(254), SITE(3258), t4976, uint32_t(1)); }); });
if (truthy(get(q2_9002, NM(217), SITE(3259)))) {
{
(void)({ const Value t4978 = ({ const Value t4977[] = {TX(213)}; call(T4_9003, undefined, t4977, uint32_t(1)); }); set(c2_9001, NM(49), t4978, SITE(3260)); t4978; });
(void)({ const Value t4979 = c2_9001; invoke(t4979, NM(132), SITE(3261), nullptr, uint32_t(0)); });
(void)({ const Value t4980 = c2_9001; ({ const Value t4981[] = {add(x_9005, e_9010), add(y_9006, Value(0.1))}; invoke(t4980, NM(139), SITE(3262), t4981, uint32_t(2)); }); });
(void)({ const Value t4982 = c2_9001; ({ const Value t4983[] = {Value((num(x_9005) - (old2_9009 ? 0.1 : 0.27))), add(y_9006, Value(0.085))}; invoke(t4982, NM(138), SITE(3263), t4983, uint32_t(2)); }); });
(void)({ const Value t4984 = c2_9001; ({ const Value t4985[] = {Value((num(x_9005) - (old2_9009 ? 0.1 : 0.16))), Value((num(y_9006) - 0.09))}; invoke(t4984, NM(138), SITE(3264), t4985, uint32_t(2)); }); });
(void)({ const Value t4986 = c2_9001; ({ const Value t4987[] = {add(x_9005, e_9010), Value((num(y_9006) - 0.1))}; invoke(t4986, NM(138), SITE(3265), t4987, uint32_t(2)); }); });
(void)({ const Value t4988 = c2_9001; invoke(t4988, NM(134), SITE(3266), nullptr, uint32_t(0)); });
(void)({ const Value t4990 = (truthy(get(o_9004, NM(206), SITE(3267))) ? TX(214) : ({ const Value t4989[] = {TX(215)}; call(T4_9003, undefined, t4989, uint32_t(1)); })); set(c2_9001, NM(49), t4990, SITE(3268)); t4990; });
(void)({ const Value t4991 = c2_9001; invoke(t4991, NM(132), SITE(3269), nullptr, uint32_t(0)); });
(void)({ const Value t4992 = c2_9001; ({ const Value t4993[] = {add(x_9005, e_9010), add(y_9006, Value(0.075))}; invoke(t4992, NM(139), SITE(3270), t4993, uint32_t(2)); }); });
(void)({ const Value t4994 = c2_9001; ({ const Value t4995[] = {Value((num(x_9005) - (old2_9009 ? 0.07 : 0.2))), add(y_9006, Value(0.06))}; invoke(t4994, NM(138), SITE(3271), t4995, uint32_t(2)); }); });
(void)({ const Value t4996 = c2_9001; ({ const Value t4997[] = {Value((num(x_9005) - (old2_9009 ? 0.07 : 0.13))), Value((num(y_9006) - 0.062))}; invoke(t4996, NM(138), SITE(3272), t4997, uint32_t(2)); }); });
(void)({ const Value t4998 = c2_9001; ({ const Value t4999[] = {add(x_9005, e_9010), Value((num(y_9006) - 0.075))}; invoke(t4998, NM(138), SITE(3273), t4999, uint32_t(2)); }); });
(void)({ const Value t5000 = c2_9001; invoke(t5000, NM(134), SITE(3274), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9002, NM(509), SITE(3275)))) {
{
(void)({ const Value t5002 = ({ const Value t5001[] = {(truthy(get(o_9004, NM(510), SITE(3276))) ? TX(216) : TX(217))}; call(T4_9003, undefined, t5001, uint32_t(1)); }); set(c2_9001, NM(49), t5002, SITE(3277)); t5002; });
(void)({ const Value t5003 = c2_9001; ({ const Value t5004[] = {Value((num(a2_9007) - 0.1)), Value((num(b_9008) - 0.14)), Value((0.1 + (old2_9009 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5003, NM(235), SITE(3278), t5004, uint32_t(4)); }); });
(void)({ const Value t5006 = ({ const Value t5005[] = {TX(218)}; call(T4_9003, undefined, t5005, uint32_t(1)); }); set(c2_9001, NM(49), t5006, SITE(3279)); t5006; });
(void)({ const Value t5007 = c2_9001; ({ const Value t5008[] = {Value((num(a2_9007) - 0.1)), add(b_9008, Value(0.06)), Value((0.1 + (old2_9009 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5007, NM(235), SITE(3280), t5008, uint32_t(4)); }); });
}
}
(void)({ const Value t5009 = c2_9001; invoke(t5009, NM(61), SITE(3281), nullptr, uint32_t(0)); });
return undefined;
}
// ink 17852
Value f428(Value p_9172, Value f3_9173, double W6_9174, double A3_9175, Value c2_9146, Value al_9163, double w_9161) { if (missing(W6_9174)) W6_9174 = 1.0; if (missing(A3_9175)) A3_9175 = 1.0; 
if (!truthy(p_9172)) {
return undefined;
}
if (truthy(f3_9173)) {
{
(void)({ const Value t5514 = f3_9173; set(c2_9146, NM(49), t5514, SITE(3708)); t5514; });
(void)({ const Value t5515 = c2_9146; ({ const Value t5516[] = {p_9172}; invoke(t5515, NM(134), SITE(3709), t5516, uint32_t(1)); }); });
}
}
if (truthy(W6_9174)) {
{
(void)({ const double t5517 = (num(al_9163) * A3_9175); set(c2_9146, NM(151), Value(t5517), SITE(3710)); t5517; });
(void)({ const double t5518 = (w_9161 * W6_9174); set(c2_9146, NM(135), Value(t5518), SITE(3711)); t5518; });
(void)({ const Value t5519 = c2_9146; ({ const Value t5520[] = {p_9172}; invoke(t5519, NM(136), SITE(3712), t5520, uint32_t(1)); }); });
(void)({ const Value t5521 = al_9163; set(c2_9146, NM(151), t5521, SITE(3713)); t5521; });
}
}
return undefined;
}
// function 18031
Value w434(const Call& c) { (void)c;     Value x2_9235 = c[0]; 
return x2_9235;
}
// function 18155
Value w441(const Call& c) { (void)c;     Value p_9296 = c[0]; Value n3_9297 = c[1]; 
return add(p_9296, n3_9297);
}
// driver 18722
Value f448(Value o_9350, Value k_9351, Value T4_9352, Value rnd5_9353) { Globals& G = *now_; 
Value c2_9354 = ({ const Value t5902 = ({ const Value t5901 = element(G.CAN_606, k_9351); truthy(t5901) ? t5901 : ({ Value t5900 = G.CAN_606; element(t5900, get(o_9350, NM(107), SITE(4025))); }); }); truthy(t5902) ? t5902 : get(G.CAN_606, NM(561), SITE(4026)); }); Value heavy_9355 = ({ const Value t5903 = G.HEAVY_607; ({ const Value t5904[] = {k_9351}; invoke(t5903, NM(10), SITE(4027), t5904, uint32_t(1)); }); }); Value O2_9356 = (truthy(heavy_9355) ? get(T4_9352, NM(562), SITE(4028)) : get(T4_9352, NM(454), SITE(4029))); double q2_9357 = Jmax((-2.2), num(({ const Value t5905[] = {rnd5_9353}; call(G.bell_615, undefined, t5905, uint32_t(1)); })));
(void)({ const Value t5906 = element(c2_9354, 0.0); set(o_9350, NM(563), t5906, SITE(4030)); t5906; });
(void)({ const double t5907 = (num(element(c2_9354, 1.0)) / 3.6); set(o_9350, NM(38), Value(t5907), SITE(4031)); t5907; });
(void)({ const double t5913 = (num(({ const Value t5912 = ({ const Value t5911 = ({ Value t5909; t5909 = ({ const Value t5910 = get(T4_9352, NM(564), SITE(4032)); if (t5910.none()) goto L5908; element(t5910, k_9351); }); L5908: t5909; }); truthy(t5911) ? t5911 : element(G.CAP_608, k_9351); }); truthy(t5912) ? t5912 : Value((num(element(c2_9354, 1.0)) * 0.97)); })) / 3.6); set(o_9350, NM(565), Value(t5913), SITE(4033)); t5913; });
(void)({ const Value t5914 = heavy_9355; set(o_9350, NM(562), t5914, SITE(4034)); t5914; });
(void)({ const double t5917 = ({ Value t5916 = get(o_9350, NM(565), SITE(4035)); Jmin(num(t5916), (num(({ Value t5915 = element(c2_9354, 2.0); add(t5915, Value(((num(element(c2_9354, 3.0)) * ((q2_9357 > 0.0) ? 1.12 : 0.9)) * q2_9357))); })) / 3.6)); }); set(o_9350, NM(445), Value(t5917), SITE(4036)); t5917; });
if (truthy(({ const Value t5918 = get(T4_9352, NM(566), SITE(4037)); !truthy(t5918) ? t5918 : Value(!truthy(heavy_9355)); }))) {
(void)({ const double t5921 = ({ Value t5920 = get(o_9350, NM(445), SITE(4038)); Jmax(num(t5920), ({ Value t5919 = get(o_9350, NM(565), SITE(4039)); Jmin(num(t5919), (num(get(T4_9352, NM(566), SITE(4040))) / 3.6)); })); }); set(o_9350, NM(445), Value(t5921), SITE(4041)); t5921; });
}
(void)({ const Value t5926 = ({ const Value t5922[] = {({ Value t5925 = element(O2_9356, 0.0); add(t5925, Value(({ Value t5924 = element(O2_9356, 1.0); (num(t5924) * num(({ const Value t5923[] = {rnd5_9353}; call(G.bell_615, undefined, t5923, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_9356, 2.0)}; call(G.clamp_25, undefined, t5922, uint32_t(3)); }); set(o_9350, NM(454), t5926, SITE(4042)); t5926; });
(void)({ const double t5928 = (truthy(heavy_9355) ? 1.0 : ({ double t5927 = (1.1 + Jmin(1.2, (num(get(o_9350, NM(563), SITE(4043))) / 220.0))); (t5927 + (0.3 * num(call(rnd5_9353, undefined, nullptr, uint32_t(0))))); })); set(o_9350, NM(567), Value(t5928), SITE(4044)); t5928; });
(void)({ const double t5929 = (truthy(heavy_9355) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_9353, undefined, nullptr, uint32_t(0)))))); set(o_9350, NM(568), Value(t5929), SITE(4045)); t5929; });
(void)({ const double t5930 = (truthy(heavy_9355) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_9353, undefined, nullptr, uint32_t(0)))))); set(o_9350, NM(569), Value(t5930), SITE(4046)); t5930; });
(void)({ const double t5931 = (truthy(heavy_9355) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_9353, undefined, nullptr, uint32_t(0)))))); set(o_9350, NM(267), Value(t5931), SITE(4047)); t5931; });
(void)({ const double t5932 = 4.6; set(o_9350, NM(77), Value(t5932), SITE(4048)); t5932; });
return o_9350;
}
// can 22296
Value w502(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value it_9752 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t6977 = (num(x_9750) - 0.03); f494(Value(t6977), Value((num(y_9751) - 0.03)), 0.066, 0.13, it_9752, undefined, area5_9745); });
}
// umbrella 22405
Value w527(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value S37_9747 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
return ({ Value t7109 = listed({listed({x_9750, Value((num(y_9751) - 0.06))}), listed({add(element(S37_9747, 0.0), Value(0.04)), add(element(S37_9747, 1.0), Value(0.8))})}); f495(t7109, 0.025, ({ const Value t7108[] = {TX(69)}; call(tint4_9742, undefined, t7108, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// plug 22563
Value w571(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7300 = listed({listed({x_9750, Value((num(y_9751) - 0.02))}), listed({add(x_9750, Value(0.03)), add(y_9751, Value(0.07))})}); f495(t7300, 0.03, ({ const Value t7299[] = {TX(404)}; call(tint4_9742, undefined, t7299, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7302 = listed({listed({add(x_9750, Value(0.03)), add(y_9751, Value(0.07))}), listed({add(x_9750, Value(0.04)), add(y_9751, Value(0.1))})}); f495(t7302, 0.02, ({ const Value t7301[] = {TX(69)}; call(tint4_9742, undefined, t7301, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// hump 23358
Value f613(Value q2_9830, Box* c2_9824) { 
if ((!truthy(get(q2_9830, NM(16), SITE(5388))) && !truthy(get(q2_9830, NM(765), SITE(5389))))) {
return undefined;
}
(void)({ const Value t8307 = c2_9824->v; invoke(t8307, NM(132), SITE(5390), nullptr, uint32_t(0)); });
if (truthy(get(q2_9830, NM(16), SITE(5391)))) {
{
(void)({ const Value t8308 = c2_9824->v; ({ const Value t8309[] = {Value(0.16), Value(0.94)}; invoke(t8308, NM(139), SITE(5392), t8309, uint32_t(2)); }); });
(void)({ const Value t8310 = c2_9824->v; ({ const Value t8311[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t8310, NM(322), SITE(5393), t8311, uint32_t(4)); }); });
(void)({ const Value t8312 = c2_9824->v; ({ const Value t8313[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t8312, NM(322), SITE(5394), t8313, uint32_t(4)); }); });
(void)({ const Value t8314 = c2_9824->v; invoke(t8314, NM(137), SITE(5395), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9830, NM(765), SITE(5396)))) {
{
(void)({ const Value t8315 = c2_9824->v; ({ const Value t8316[] = {Value(0.4), Value(0.62)}; invoke(t8315, NM(139), SITE(5397), t8316, uint32_t(2)); }); });
(void)({ const Value t8317 = c2_9824->v; ({ const Value t8318[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t8317, NM(322), SITE(5398), t8318, uint32_t(4)); }); });
(void)({ const Value t8319 = c2_9824->v; invoke(t8319, NM(137), SITE(5399), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// eyeAt 23634
Value w626(const Call& c) { Globals& G = *now_; (void)c;   const bool near11_9840 = truthy(c.fn->held_()[0]); const double px3_9834 = num(c.fn->held_()[1]); const bool blink2_9857 = truthy(c.fn->held_()[2]); Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_9851 = c.fn->held_()[4]; const Value hcol_9850 = c.fn->held_()[5]; const Value iris_10137 = c.fn->held_()[6]; const Value q2_9830 = c.fn->held_()[7];  Value X_10141 = c[0]; Value Y_10142 = c[1]; Value r_10143 = c[2]; 
if ((!near11_9840 && (px3_9834 < 20.0))) {
return undefined;
}
if (blink2_9857) {
{
(void)({ const Value t8763 = c2_9824->v; invoke(t8763, NM(132), SITE(5737), nullptr, uint32_t(0)); });
(void)({ const Value t8764 = c2_9824->v; ({ const Value t8765[] = {Value((num(X_10141) - num(r_10143))), Y_10142}; invoke(t8764, NM(139), SITE(5738), t8765, uint32_t(2)); }); });
(void)({ const Value t8766 = c2_9824->v; ({ const Value t8767[] = {add(X_10141, r_10143), Value((num(Y_10142) - (num(r_10143) * 0.2)))}; invoke(t8766, NM(138), SITE(5739), t8767, uint32_t(2)); }); });
(void)({ const Value t8768 = ink_9851; set(c2_9824->v, NM(131), t8768, SITE(5740)); t8768; });
(void)({ Value t8770 = c2_9824->v; ({ const double t8769 = (num(r_10143) * 0.5); set(t8770, NM(135), Value(t8769), SITE(5741)); t8769; }); });
(void)({ const Value t8771 = c2_9824->v; invoke(t8771, NM(136), SITE(5742), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8772 = c2_9824->v; invoke(t8772, NM(132), SITE(5743), nullptr, uint32_t(0)); });
(void)({ const Value t8773 = c2_9824->v; ({ const Value t8774[] = {X_10141, Y_10142, Value((num(r_10143) * 1.18)), Value(0.0), Value(G.TAU15_687)}; invoke(t8773, NM(146), SITE(5744), t8774, uint32_t(5)); }); });
(void)({ Value t8777 = c2_9824->v; ({ const Value t8776 = ({ const Value t8775[] = {hcol_9850, TX(453), Value(0.5)}; call(G.blend2_702, undefined, t8775, uint32_t(3)); }); set(t8777, NM(49), t8776, SITE(5745)); t8776; }); });
(void)({ const Value t8778 = c2_9824->v; invoke(t8778, NM(134), SITE(5746), nullptr, uint32_t(0)); });
(void)({ const Value t8779 = c2_9824->v; invoke(t8779, NM(132), SITE(5747), nullptr, uint32_t(0)); });
(void)({ const Value t8780 = c2_9824->v; ({ const Value t8781[] = {X_10141, Y_10142, r_10143, Value(0.0), Value(G.TAU15_687)}; invoke(t8780, NM(146), SITE(5748), t8781, uint32_t(5)); }); });
(void)({ const Value t8782 = iris_10137; set(c2_9824->v, NM(49), t8782, SITE(5749)); t8782; });
(void)({ const Value t8783 = c2_9824->v; invoke(t8783, NM(134), SITE(5750), nullptr, uint32_t(0)); });
(void)({ const Value t8784 = c2_9824->v; invoke(t8784, NM(132), SITE(5751), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8786 = ({ const Value t8785 = get(q2_9830, NM(111), SITE(5752)); !truthy(t8785) ? t8785 : Value(!truthy(get(q2_9830, NM(754), SITE(5753)))); }); truthy(t8786) ? t8786 : get(q2_9830, NM(771), SITE(5754)); }))) {
(void)({ const Value t8787 = c2_9824->v; ({ const Value t8788[] = {X_10141, Y_10142, Value((truthy(get(q2_9830, NM(771), SITE(5755))) ? (num(r_10143) * 0.34) : (num(r_10143) * 0.75))), Value((truthy(get(q2_9830, NM(771), SITE(5756))) ? (num(r_10143) * 0.85) : (num(r_10143) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8787, NM(133), SITE(5757), t8788, uint32_t(7)); }); });
} else {
(void)({ const Value t8789 = c2_9824->v; ({ const Value t8790[] = {X_10141, Y_10142, Value((num(r_10143) * 0.74)), Value(0.0), Value(G.TAU15_687)}; invoke(t8789, NM(146), SITE(5758), t8790, uint32_t(5)); }); });
}
(void)({ const Value t8791 = TX(453); set(c2_9824->v, NM(49), t8791, SITE(5759)); t8791; });
(void)({ const Value t8792 = c2_9824->v; invoke(t8792, NM(134), SITE(5760), nullptr, uint32_t(0)); });
if ((px3_9834 > 34.0)) {
{
(void)({ const Value t8793 = c2_9824->v; invoke(t8793, NM(132), SITE(5761), nullptr, uint32_t(0)); });
(void)({ const Value t8794 = c2_9824->v; ({ const Value t8795[] = {add(X_10141, Value((num(r_10143) * 0.3))), add(Y_10142, Value((num(r_10143) * 0.4))), Value((num(r_10143) * 0.28)), Value(0.0), Value(G.TAU15_687)}; invoke(t8794, NM(146), SITE(5762), t8795, uint32_t(5)); }); });
(void)({ const Value t8796 = TX(510); set(c2_9824->v, NM(49), t8796, SITE(5763)); t8796; });
(void)({ const Value t8797 = c2_9824->v; invoke(t8797, NM(134), SITE(5764), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trace3 27464
Value f770(Value z_11308, Value back4_11309, double n3_11291, Value XS_11290, Value c2_11278, Value PX_11283, Value PY_11284, Value world_11279) { 
{ double q2_11310 = 0.0;
for (; (q2_11310 <= n3_11291); (q2_11310 = (q2_11310 + 1.0))) {
{
Value X_11311 = element(XS_11290, (truthy(back4_11309) ? (n3_11291 - q2_11310) : q2_11310));
(void)({ const Value t12346 = c2_11278; ({ Arr* t12347 = array(1); spread(t12347, f769(X_11311, ({ const Value t12348[] = {X_11311}; call(z_11308, undefined, t12348, uint32_t(1)); }), PX_11283, PY_11284, world_11279)); const Value t12347r = invoke(t12346, NM(138), SITE(7962), t12347->a, uint32_t(t12347->n)); keep(t12347); t12347r; }); });
}
} }
return undefined;
}
// run9 27493
Value f774(Value z_11318, double al_11319, double w_11320, Value c2_11278, double n3_11291, Value XS_11290, Value css11_11280, Value mark_11297, Value PX_11283, Value PY_11284, Value world_11279) { 
(void)({ const Value t12364 = c2_11278; invoke(t12364, NM(132), SITE(7972), nullptr, uint32_t(0)); });
{ double q2_11321 = 0.0;
for (; (q2_11321 <= n3_11291); (q2_11321 = (q2_11321 + 1.0))) {
{
Value X_11322 = element(XS_11290, q2_11321);
(void)({ const Value t12366 = c2_11278; const Value t12367 = element(t12366, (truthy(q2_11321) ? TX(87) : TX(88))); ({ Arr* t12368 = array(1); spread(t12368, f769(X_11322, ({ const Value t12369[] = {X_11322}; call(z_11318, undefined, t12369, uint32_t(1)); }), PX_11283, PY_11284, world_11279)); const Value t12368r = call(t12367, t12366, t12368->a, uint32_t(t12368->n)); keep(t12368); t12368r; }); });
}
} }
(void)({ const Value t12371 = ({ const Value t12370[] = {mark_11297, Value(al_11319)}; call(css11_11280, undefined, t12370, uint32_t(2)); }); set(c2_11278, NM(131), t12371, SITE(7973)); t12371; });
(void)({ const double t12372 = w_11320; set(c2_11278, NM(135), Value(t12372), SITE(7974)); t12372; });
(void)({ const Value t12373 = c2_11278; invoke(t12373, NM(136), SITE(7975), nullptr, uint32_t(0)); });
return undefined;
}
// function 27546
Value w785(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value warm14_11350 = c.fn->held_()[2]; const Value i_11333 = c.fn->held_()[3];  Value K2_11372 = c[0]; Value B8_11373 = c[1]; 
return ({ const Value t12435 = ({ const Value t12434 = get(look7_11344, NM(417), SITE(8020)); truthy(t12434) ? t12434 : G.house_5324; }); ({ const Value t12436[] = {K2_11372, B8_11373, look7_11344, P14_11345, warm14_11350, i_11333, G.WC_898}; call(t12435, undefined, t12436, uint32_t(7)); }); });
}
// function 28233
Value w859(const Call& c) { (void)c;   const Value S37_11630 = c.fn->held_()[0];  Value a2_11637 = c[0]; 
return ({ const Value t13549 = a2_11637; ({ const Value t13550[] = {TX(770), ({ const Value t13551 = S37_11630; ({ const Value t13552[] = {Value(6.0), Value(11.0)}; invoke(t13551, NM(86), SITE(8616), t13552, uint32_t(2)); }); })}; invoke(t13549, NM(890), SITE(8617), t13550, uint32_t(2)); }); });
}
// function 29552
Value w1065(const Call& c) { (void)c;     Value a2_12076 = c[0]; 
return Value(({ const double t16481 = 0.0; set(a2_12076, NM(433), Value(t16481), SITE(10577)); t16481; }));
}
// function 30140
Value w1131(const Call& c) { (void)c;   const Value g_12215 = c.fn->held_()[0];   
return Value(({ Value t17752 = get(g_12215, NM(79), SITE(11486)); equal(t17752, ({ 0.0; undefined; })); }));
}
// function 30640
static Sleeper g1187(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12353 = c.fn->held_()[0]; const Value i_12354 = c.fn->held_()[1]; const Value l_12349 = c.fn->held_()[2]; const Value S37_12347 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18608 = a2_12353; ({ const Value t18609[] = {Value(({ double t18610 = (num(get(G.WC_898, NM(826), SITE(12037))) - 1.1); (t18610 - (num(i_12354) * 0.75)); })), get(G.Z_938, NM(310), SITE(12038))}; invoke(t18608, NM(886), SITE(12039), t18609, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_12355 = lengthOf(({ const Value t18612 = l_12349; ({ const Value t18613[] = {Value(function(w1188, "", 1, {a2_12353}, 2))}; invoke(t18612, NM(4), SITE(12040), t18613, uint32_t(1)); }); }), SITE(12041));
if (!truthy(k_12355)) {
break;
}
(void)(co_await Each{({ const Value t18614 = a2_12353; ({ const Value t18615[] = {({ const Value t18616 = S37_12347; ({ const Value t18617[] = {TX(47), TX(689), TX(46), TX(922)}; invoke(t18616, NM(887), SITE(12042), t18617, uint32_t(4)); }); }), ({ const Value t18618 = S37_12347; ({ const Value t18619[] = {Value(2.0), Value(4.0)}; invoke(t18618, NM(86), SITE(12043), t18619, uint32_t(2)); }); })}; invoke(t18614, NM(890), SITE(12044), t18615, uint32_t(2)); }); })});
double to_12356 = (({ double t18620 = (num(get(G.WC_898, NM(826), SITE(12045))) - 1.1); (t18620 - (num(k_12355) * 0.75)); }) + 0.75);
if (((to_12356 - num(get(a2_12353, NM(0), SITE(12046)))) > 0.3)) {
(void)(co_await Each{({ const Value t18621 = a2_12353; ({ const Value t18622[] = {Value(to_12356), get(G.Z_938, NM(310), SITE(12047))}; invoke(t18621, NM(886), SITE(12048), t18622, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t18623[] = {S37_12347, a2_12353, ({ const Value t18624 = S37_12347; ({ const Value t18625[] = {Value(9.0), Value(18.0)}; invoke(t18624, NM(86), SITE(12049), t18625, uint32_t(2)); }); })}; call(G.toilet_5337, undefined, t18623, uint32_t(3)); })});
(void)({ const bool t18626 = true; set(a2_12353, NM(825), Value(t18626), SITE(12050)); t18626; });
(void)({ const Value t18627 = a2_12353; const Value t18629 = get(t18627, NM(0), SITE(12051)); const Value t18630 = add(t18629, Value(0.1)); set(t18627, NM(0), t18630, SITE(12052)); t18630; });
(void)(co_await Each{({ const Value t18631 = a2_12353; ({ const Value t18632[] = {add(get(a2_12353, NM(0), SITE(12053)), Value(0.8)), get(G.Z_938, NM(79), SITE(12054))}; invoke(t18631, NM(886), SITE(12055), t18632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18633 = a2_12353; ({ const Value t18634[] = {Value(1.0)}; invoke(t18633, NM(892), SITE(12056), t18634, uint32_t(1)); }); })});
co_return undefined;
}
Value w1187(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1187(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30693
Value w1196(const Call& c) { (void)c;     Value a2_12375 = c[0]; 
return ({ const Value t18733 = a2_12375; ({ const Value t18734[] = {Value((-1.0))}; invoke(t18733, NM(892), SITE(12116), t18734, uint32_t(1)); }); });
}
// function 30764
Value w1209(const Call& c) { (void)c;     Value a2_12405 = c[0]; 
return ({ const Value t18930 = a2_12405; ({ const Value t18931[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t18930, NM(892), SITE(12234), t18931, uint32_t(2)); }); });
}
// function 31341
static Sleeper g1263(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12598 = c[0]; 
Value l_12599 = ({ const Value t20130[] = {S37_12598, listed({TX(867), TX(653), TX(702), TX(16)}), ({ const Value t20131 = S37_12598; ({ const Value t20132[] = {Value(2.0), Value(3.0)}; invoke(t20131, NM(887), SITE(13030), t20132, uint32_t(2)); }); })}; call(G.group3_934, undefined, t20130, uint32_t(3)); });
(void)(co_await Each{({ const Value t20133 = S37_12598; ({ Arr* t20134 = array(1); spread(t20134, ({ const Value t20135 = l_12599; ({ const Value t20136[] = {Value(function(w1264, "", 2, {l_12599, S37_12598}, 2))}; invoke(t20135, NM(41), SITE(13031), t20136, uint32_t(1)); }); })); const Value t20134r = invoke(t20133, NM(232), SITE(13032), t20134->a, uint32_t(t20134->n)); keep(t20134); t20134r; }); })});
co_return undefined;
}
Value w1263(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1263(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31346
Value w1266(const Call& c) { (void)c;     Value q2_12602 = c[0]; 
return Value(!truthy(get(q2_12602, NM(825), SITE(13048))));
}
// function 31377
static Sleeper g1268(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12606 = c[0]; 
Value l_12607 = ({ const Value t20211[] = {S37_12606, listed({TX(653), TX(867), TX(16), TX(699)}), ({ const Value t20212 = S37_12606; ({ const Value t20213[] = {Value(1.0), Value(2.0)}; invoke(t20212, NM(887), SITE(13078), t20213, uint32_t(2)); }); })}; call(G.group3_934, undefined, t20211, uint32_t(3)); });
(void)(co_await Each{({ const Value t20214 = S37_12606; ({ Arr* t20215 = array(1); spread(t20215, ({ const Value t20216 = l_12607; ({ const Value t20217[] = {Value(function(w1269, "", 2, {}, 2))}; invoke(t20216, NM(41), SITE(13079), t20217, uint32_t(1)); }); })); const Value t20215r = invoke(t20214, NM(232), SITE(13080), t20215->a, uint32_t(t20215->n)); keep(t20215); t20215r; }); })});
(void)({ const Value t20218 = l_12607; ({ const Value t20219[] = {Value(function(w1270, "", 2, {}, 2))}; invoke(t20218, NM(12), SITE(13081), t20219, uint32_t(1)); }); });
{ double i_12612 = 0.0;
for (; (i_12612 < 3.0); (i_12612 = (i_12612 + 1.0))) {
(void)(co_await Each{({ const Value t20221 = S37_12606; ({ Arr* t20222 = array(1); spread(t20222, ({ const Value t20223 = l_12607; ({ const Value t20224[] = {Value(function(w1271, "", 2, {S37_12606}, 2))}; invoke(t20223, NM(41), SITE(13082), t20224, uint32_t(1)); }); })); const Value t20222r = invoke(t20221, NM(232), SITE(13083), t20222->a, uint32_t(t20222->n)); keep(t20222); t20222r; }); })});
} }
(void)(co_await Each{({ const Value t20225 = S37_12606; ({ Arr* t20226 = array(1); spread(t20226, ({ const Value t20227 = l_12607; ({ const Value t20228[] = {Value(function(w1272, "", 1, {}, 2))}; invoke(t20227, NM(41), SITE(13084), t20228, uint32_t(1)); }); })); const Value t20226r = invoke(t20225, NM(232), SITE(13085), t20226->a, uint32_t(t20226->n)); keep(t20226); t20226r; }); })});
co_return undefined;
}
Value w1268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33209
Value w1360(const Call& c) { (void)c;     Value a2_12895 = c[0]; 
return ({ const Value t22029 = a2_12895; ({ const Value t22030[] = {TX(47), Value(4.0)}; invoke(t22029, NM(890), SITE(14254), t22030, uint32_t(2)); }); });
}
// cast 37381
Value f1458(Value list4_13451, double W6_13452, double H5_13453, double s2_13454, double x02_13455, Value high4_13456) { Globals& G = *now_; 
Value out7_13457 = listed({({ const Value t23465[] = {Value((W6_13452 * H5_13453))}; construct(global(NM(485), SITE(15491)), t23465, uint32_t(1)); }), ({ const Value t23466[] = {Value((W6_13452 * H5_13453))}; construct(global(NM(485), SITE(15492)), t23466, uint32_t(1)); }), null, null});
for (Walk t23467(list4_13451); t23467.next();) { Value f3_13458 = t23467.now();
{
if (equal(get(f3_13458, NM(9), SITE(15493)), TX(1335))) {
{
(void)({ const Value t23468 = listed({get(f3_13458, NM(107), SITE(15494)), get(f3_13458, NM(174), SITE(15495))}); put(out7_13457, Value(3.0), t23468); t23468; });
continue;
}
}
if (!truthy(({ const Value t23469 = regex(TX(1336), ""); ({ const Value t23470[] = {get(f3_13458, NM(9), SITE(15496))}; invoke(t23469, NM(186), SITE(15497), t23470, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_13458, NM(9), SITE(15498)), TX(1337))) {
(void)({ const Value t23472 = out7_13457; const Value t23473 = Value(2.0); Value t23471 = element(t23472, t23473); if (!truthy(t23471)) { t23471 = ({ const Value t23474[] = {Value((W6_13452 * H5_13453))}; construct(global(NM(485), SITE(15499)), t23474, uint32_t(1)); }); put(t23472, t23473, t23471); } t23471; });
}
(void)f1451(f3_13458, W6_13452, H5_13453, s2_13454, x02_13455, high4_13456, element(out7_13457, ({ Value t23475 = made(SHAPE(276), {Value(0.0), Value(1.0), Value(2.0)}); element(t23475, get(f3_13458, NM(9), SITE(15500))); })));
}
}
for (Walk t23476(list4_13451); t23476.next();) { Value f3_13459 = t23476.now();
if ((equal(get(f3_13459, NM(9), SITE(15501)), TX(1338)) || equal(get(f3_13459, NM(9), SITE(15502)), TX(1339)))) {
for (Walk t23477(get(f3_13459, NM(205), SITE(15503))); t23477.next();) { Value L2_13460 = t23477.now();
{
if (less(lengthOf(L2_13460, SITE(15504)), Value(2.0), 0)) {
continue;
}
Value at11_13461 = listed({Value(0.0)});
{ double n3_13474 = 1.0;
for (; ({ double t23479 = n3_13474; less(Value(t23479), lengthOf(L2_13460, SITE(15505)), 0); }); (n3_13474 = (n3_13474 + 1.0))) {
(void)({ const Value t23480 = at11_13461; ({ const Value t23481[] = {({ Value t23485 = element(at11_13461, (n3_13474 - 1.0)); add(t23485, Value(({ double t23484 = ({ Value t23482 = element(element(L2_13460, n3_13474), 0.0); (num(t23482) - num(element(element(L2_13460, (n3_13474 - 1.0)), 0.0))); }); Jhypot(t23484, ({ Value t23483 = element(element(L2_13460, n3_13474), 1.0); (num(t23483) - num(element(element(L2_13460, (n3_13474 - 1.0)), 1.0))); })); }))); })}; invoke(t23480, NM(5), SITE(15506), t23481, uint32_t(1)); }); });
} }
Value all6_13462 = ({ const Value t23486 = element(at11_13461, (num(lengthOf(at11_13461, SITE(15507))) - 1.0)); truthy(t23486) ? t23486 : Value(1.0); }); Value R3_13463 = ({ Value t23487 = get(f3_13459, NM(174), SITE(15508)); add(t23487, get(f3_13459, NM(59), SITE(15509))); }); Value lx2_13464 = ({ const Value t23488 = L2_13460; ({ const Value t23489[] = {Value(function(w1459, "", 1, {}, 2))}; invoke(t23488, NM(41), SITE(15510), t23489, uint32_t(1)); }); }); Value ly2_13465 = ({ const Value t23490 = L2_13460; ({ const Value t23491[] = {Value(function(w1460, "", 1, {}, 2))}; invoke(t23490, NM(41), SITE(15511), t23491, uint32_t(1)); }); }); double bx2_13466 = Jmax(0.0, (std::floor((((num(({ const Value t23492 = global(NM(39), SITE(15512)); ({ Arr* t23493 = array(1); spread(t23493, lx2_13464); const Value t23493r = invoke(t23492, NM(251), SITE(15513), t23493->a, uint32_t(t23493->n)); keep(t23493); t23493r; }); })) - num(R3_13463)) - x02_13455) * s2_13454)) - 1.0)); double by2_13467 = Jmax(0.0, (std::floor((((num(high4_13456) - num(({ const Value t23494 = global(NM(39), SITE(15514)); ({ Arr* t23495 = array(1); spread(t23495, ly2_13465); const Value t23495r = invoke(t23494, NM(252), SITE(15515), t23495->a, uint32_t(t23495->n)); keep(t23495); t23495r; }); }))) - num(R3_13463)) * s2_13454)) - 1.0)); double bw_13468 = (Jmin(W6_13452, (std::ceil(((num(add(({ const Value t23496 = global(NM(39), SITE(15516)); ({ Arr* t23497 = array(1); spread(t23497, lx2_13464); const Value t23497r = invoke(t23496, NM(252), SITE(15517), t23497->a, uint32_t(t23497->n)); keep(t23497); t23497r; }); }), R3_13463)) - x02_13455) * s2_13454)) + 2.0)) - bx2_13466); double bh_13469 = (Jmin(H5_13453, (std::ceil((num(add(Value((num(high4_13456) - num(({ const Value t23498 = global(NM(39), SITE(15518)); ({ Arr* t23499 = array(1); spread(t23499, ly2_13465); const Value t23499r = invoke(t23498, NM(251), SITE(15519), t23499->a, uint32_t(t23499->n)); keep(t23499); t23499r; }); })))), R3_13463)) * s2_13454)) + 2.0)) - by2_13467);
if (!((bw_13468 > 0.0) && (bh_13469 > 0.0))) {
continue;
}
Value DM_13470 = ({ const Value t23501 = ({ const Value t23500[] = {Value((bw_13468 * bh_13469))}; construct(global(NM(397), SITE(15520)), t23500, uint32_t(1)); }); ({ const Value t23502[] = {Value((-1.0))}; invoke(t23501, NM(134), SITE(15521), t23502, uint32_t(1)); }); }); Value DS_13471 = ({ const Value t23503[] = {Value((bw_13468 * bh_13469))}; construct(global(NM(996), SITE(15522)), t23503, uint32_t(1)); }); Value DU_13472 = ({ const Value t23504[] = {Value((bw_13468 * bh_13469))}; construct(global(NM(397), SITE(15523)), t23504, uint32_t(1)); });
{ double n3_13477 = 1.0;
for (; ({ double t23506 = n3_13477; less(Value(t23506), lengthOf(L2_13460, SITE(15524)), 0); }); (n3_13477 = (n3_13477 + 1.0))) {
{
const Value t23507 = listOf(element(L2_13460, (n3_13477 - 1.0))); Value a2_13478 = element(t23507, 0.0); Value b_13479 = element(t23507, 1.0); const Value t23508 = listOf(element(L2_13460, n3_13477)); Value c2_13480 = element(t23508, 0.0); Value d_13481 = element(t23508, 1.0); double ux_13482 = (num(c2_13480) - num(a2_13478)); double uy_13483 = (num(d_13481) - num(b_13479)); double l2_13484 = ((ux_13482 * ux_13482) + (uy_13483 * uy_13483));
if ((l2_13484 < 0.000001)) {
continue;
}
double X02_13485 = Jmax(0.0, std::floor((((Jmin(num(a2_13478), num(c2_13480)) - num(R3_13463)) - x02_13455) * s2_13454))); double X12_13486 = Jmin((W6_13452 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_13478), num(c2_13480))), R3_13463)) - x02_13455) * s2_13454))); double Y02_13487 = Jmax(0.0, std::floor((((num(high4_13456) - Jmax(num(b_13479), num(d_13481))) - num(R3_13463)) * s2_13454))); double Y12_13488 = Jmin((H5_13453 - 1.0), std::ceil((num(add(Value((num(high4_13456) - Jmin(num(b_13479), num(d_13481)))), R3_13463)) * s2_13454)));
{ double Y_13489 = Y02_13487;
for (; (Y_13489 <= Y12_13488); (Y_13489 = (Y_13489 + 1.0))) {
{ double X_13490 = X02_13485;
for (; (X_13490 <= X12_13486); (X_13490 = (X_13490 + 1.0))) {
{
double x_13491 = (x02_13455 + (X_13490 / s2_13454)); double y_13492 = (num(high4_13456) - (Y_13489 / s2_13454)); double t0_13493 = (({ double t23511 = ((x_13491 - num(a2_13478)) * ux_13482); (t23511 + ((y_13492 - num(b_13479)) * uy_13483)); }) / l2_13484); double t_13494 = ((t0_13493 < 0.0) ? 0.0 : ((t0_13493 > 1.0) ? 1.0 : t0_13493)); double dx_13495 = ((x_13491 - num(a2_13478)) - (ux_13482 * t_13494)); double dy_13496 = ((y_13492 - num(b_13479)) - (uy_13483 * t_13494)); double m3_13497 = ((dx_13495 * dx_13495) + (dy_13496 * dy_13496));
if ((m3_13497 > (num(R3_13463) * num(R3_13463)))) {
continue;
}
double o_13498 = (({ double t23512 = ((Y_13489 - by2_13467) * bw_13468); (t23512 + X_13490); }) - bx2_13466); Value q2_13499 = element(DM_13470, o_13498);
if ((less(q2_13499, Value(0.0), 3) && less(q2_13499, Value(m3_13497), 2))) {
continue;
}
bool past_13500 = (((t0_13493 < 0.0) && (n3_13477 == 1.0)) || ((t0_13493 > 1.0) && ({ double t23513 = n3_13477; (t23513 == (num(lengthOf(L2_13460, SITE(15525))) - 1.0)); })));
(void)({ const double t23514 = m3_13497; put(DM_13470, Value(o_13498), Value(t23514)); t23514; });
(void)({ const double t23515 = (past_13500 ? 0.0 : (((((dy_13496 * ux_13482) - (dx_13495 * uy_13483)) / std::sqrt(l2_13484)) < 0.0) ? 1.0 : (-1.0))); put(DS_13471, Value(o_13498), Value(t23515)); t23515; });
(void)({ const double t23516 = (num(add(element(at11_13461, (n3_13477 - 1.0)), Value((t_13494 * std::sqrt(l2_13484))))) / num(all6_13462)); put(DU_13472, Value(o_13498), Value(t23516)); t23516; });
}
} }
} }
}
} }
Value to_13473 = element(out7_13457, (equal(get(f3_13459, NM(9), SITE(15526)), TX(1338)) ? 0.0 : 1.0));
{ double k_13501 = 0.0;
for (; ({ double t23518 = k_13501; less(Value(t23518), lengthOf(DM_13470, SITE(15527)), 0); }); (k_13501 = (k_13501 + 1.0))) {
{
Value m3_13502 = element(DM_13470, k_13501); Value side7_13503 = element(DS_13471, k_13501); Value u_13504 = element(DU_13472, k_13501);
if ((less(m3_13502, Value(0.0), 0) || !truthy(side7_13503))) {
continue;
}
double o_13505 = (({ double t23519 = ((double(i32((k_13501 / bw_13468)) | i32(0.0)) + by2_13467) * W6_13452); (t23519 + Jmod(k_13501, bw_13468)); }) + bx2_13466); double e_13506 = (std::sqrt(num(m3_13502)) * num(side7_13503)); double on13_13507 = ({ double t23528 = ({ double t23525 = ({ Value t23523 = ({ const Value t23520[] = {Value(({ double t23521 = (e_13506 + (num(get(f3_13459, NM(59), SITE(15528))) / 2.0)); (t23521 / num(get(f3_13459, NM(59), SITE(15529)))); }))}; call(G.ease4_1043, undefined, t23520, uint32_t(1)); }); (num(t23523) * (1.0 - num(({ const Value t23522[] = {Value((e_13506 / num(get(f3_13459, NM(174), SITE(15530)))))}; call(G.ease4_1043, undefined, t23522, uint32_t(1)); })))); }); (t23525 * num((less(get(f3_13459, NM(100), SITE(15532)), Value(0.0), 1) ? ({ const Value t23524[] = {Value((num(u_13504) / num(get(f3_13459, NM(100), SITE(15531)))))}; call(G.ease4_1043, undefined, t23524, uint32_t(1)); }) : Value(1.0)))); }); (t23528 * num((less(get(f3_13459, NM(169), SITE(15534)), Value(0.0), 1) ? ({ const Value t23526[] = {Value(({ double t23527 = (1.0 - num(u_13504)); (t23527 / num(get(f3_13459, NM(169), SITE(15533)))); }))}; call(G.ease4_1043, undefined, t23526, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t23530 = (1.0 - ({ double t23529 = (1.0 - num(element(to_13473, o_13505))); (t23529 * (1.0 - (num(get(f3_13459, NM(107), SITE(15535))) * on13_13507))); })); put(to_13473, Value(o_13505), Value(t23530)); t23530; });
}
} }
}
}
}
}
return out7_13457;
}
// low9 42839
Value f1652(double q3_14955, Value z2_14893, Value world_14901, Value land_14902) { 
return (less(z2_14893, Value(53.0), 0) ? ({ const Value t27078 = world_14901; ({ const Value t27079[] = {Value(q3_14955)}; invoke(t27078, NM(338), SITE(17867), t27079, uint32_t(1)); }); }) : ({ const Value t27080 = land_14902; ({ const Value t27081[] = {Value(q3_14955), z2_14893}; invoke(t27080, NM(6), SITE(17868), t27081, uint32_t(2)); }); }));
}
// function 51311
Value w1942(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33462 = c2_17093->v; invoke(t33462, NM(134), SITE(21656), nullptr, uint32_t(0)); });
}
// at11 52019
Value f1985(Value X2_18264, Box* PX_17125, Value z_18250, Box* PY_17126, Value world_17095, Box* land_17111, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 
return listed({f2094(X2_18264, z_18250, carX_17120, s2_17116, f3_17114, dz_17106), Value((less(z_18250, Value(52.0), 0) ? f2095(({ const Value t34693 = world_17095; ({ const Value t34694[] = {X2_18264}; invoke(t34693, NM(338), SITE(22354), t34694, uint32_t(1)); }); }), z_18250, yh_17122, H0_17119, f3_17114, dz_17106) : (f2095(({ const Value t34695 = land_17111->v; ({ const Value t34696[] = {X2_18264, z_18250}; invoke(t34695, NM(6), SITE(22355), t34696, uint32_t(2)); }); }), z_18250, yh_17122, H0_17119, f3_17114, dz_17106) + 1.0)))});
}
Value w1985(const Call& c) { (void)c; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18250 = c.fn->held_()[1]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17095 = c.fn->held_()[3]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f1985(c[0], PX_17125, z_18250, PY_17126, world_17095, land_17111, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); }
// function 53071
Value w2061(const Call& c) { (void)c;   Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_18790 = c[0]; 
return listed({({ Value t36020 = element(q2_18790, 0.0); f2094(t36020, element(q2_18790, 2.0), carX_17120, s2_17116, f3_17114, dz_17106); }), Value((({ Value t36021 = element(q2_18790, 1.0); f2095(t36021, element(q2_18790, 2.0), yh_17122, H0_17119, f3_17114, dz_17106); }) + 0.6))});
}
// function 53071
Value w2062(const Call& c) { (void)c;     Value a2_18791 = c[0]; Value q2_18792 = c[1]; 
return Value(Jmax(num(a2_18791), num(element(q2_18792, 1.0))));
}
// veh 53145
Value f2067(Value o_18827_p, Value z_18828, Value H5_18829, Value beam2_18830, Box* note2_17191, Box* c2_17093, Box* rests_17097, Box* f3_17114, Box* dz_17106, Box* tone3_17186, Box* L2_17146, Box* airy2_17184, Box* pale2_17181, Box* time_17108, Box* PX_17125, Box* PY_17126, Box* mo_17100, Value world_17095, Box* need3_17154, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* inTunnel_17203, Box* facing_17133, Box* sunX_17131, Box* w_17098, Box* near11_17229, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* view10_17127, Box* along3_17294, Value box10_17094, Box* right_17124, Box* land_17111, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; Box* o_18827 = box(o_18827_p); 
if (truthy(note2_17191->v)) {
return ({ ({ const Value t36120 = note2_17191->v; ({ const Value t36121[] = {listed({TX(1705), get(o_18827->v, NM(81), SITE(23196)), z_18828, o_18827->v, get(c2_17093->v, NM(151), SITE(23197))})}; invoke(t36120, NM(5), SITE(23198), t36121, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t36122 = rests_17097->v; !truthy(t36122) ? t36122 : Value(!truthy(get(o_18827->v, NM(141), SITE(23199)))); }))) {
(void)(o_18827->v = ({ Obj* t36123 = object(2); copyInto(t36123, o_18827->v); t36123->put(NM(85), rests_17097->v); Value{t36123}; }));
}
(void)({ const Value t36124[] = {Value(function(w2068, "", 0, {Value(reinterpret_cast<uint64_t>(o_18827), 0), z_18828, H5_18829, beam2_18830, Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(mo_17100), 0), world_17095, Value(reinterpret_cast<uint64_t>(need3_17154), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(facing_17133), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(w_17098), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2))}; call(G.plain_308, undefined, t36124, uint32_t(1)); });
return undefined;
}
Value w2067(const Call& c) { (void)c; Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_17095 = c.fn->held_()[13]; Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value box10_17094 = c.fn->held_()[29]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value st4_17096 = c.fn->held_()[32]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[84].b); return Value(f2067(c[0], c[1], c[2], c[3], note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193)); }
// function 55323
Value w2242(const Call& c) { Globals& G = *now_; (void)c;   const double X_19770 = num(c.fn->held_()[0]);  Value q2_19771 = c[0]; 
return ({ const Value t37822 = ({ const bool t37819 = equal(get(q2_19771, NM(9), SITE(24322)), TX(159)); !t37819 ? Value(t37819) : ({ Value t37818 = G.ROOM3_1474; element(t37818, get(q2_19771, NM(140), SITE(24323))); }); }); !truthy(t37822) ? t37822 : Value(({ double t37821 = std::fabs((X_19770 - num(get(q2_19771, NM(81), SITE(24324))))); less(Value(t37821), add(({ Value t37820 = G.ROOM3_1474; element(t37820, get(q2_19771, NM(140), SITE(24325))); }), Value(8.0)), 0); })); });
}
// joint2 56536
Value f2247(Value name_19791, Value front5_19792, Value tow_19793, Value can5_19794) { Globals& G = *now_; 
const Value t37827 = listOf(get(front5_19792, NM(409), SITE(24327))); Value x_19795 = element(t37827, 0.0); Value t_19796 = ({ Obj* t37828 = object(5); copyInto(t37828, tow_19793); t37828->put(NM(507), Value((num(get(tow_19793, NM(507), SITE(24328))) - num(x_19795)))); t37828->put(NM(508), Value((num(get(tow_19793, NM(508), SITE(24329))) - num(x_19795)))); t37828->put(NM(32), ({ const Value t37829 = get(tow_19793, NM(32), SITE(24330)); ({ const Value t37830[] = {Value(function(w2248, "", 1, {x_19795}, 2))}; invoke(t37829, NM(41), SITE(24331), t37830, uint32_t(1)); }); })); t37828->put(NM(509), listed({Value((num(element(get(tow_19793, NM(509), SITE(24332)), 0.0)) - num(x_19795))), element(get(tow_19793, NM(509), SITE(24333)), 1.0)})); Value{t37828}; });
for (Walk t37831(G.KEYS2_1558); t37831.next();) { Value k_19799 = t37831.now();
if (equal(Value(kindOf(element(t_19796, k_19799))), TX(86))) {
(void)({ const Value t37833 = ({ const Value t37832[] = {element(t_19796, k_19799), Value((-num(x_19795)))}; call(G.slide_1557, undefined, t37832, uint32_t(2)); }); put(t_19796, k_19799, t37833); t37833; });
}
}
(void)({ const Value t37834[] = {front5_19792}; call(G.ready4_1559, undefined, t37834, uint32_t(1)); });
(void)({ const Value t37835[] = {t_19796}; call(G.ready4_1559, undefined, t37835, uint32_t(1)); });
(void)({ const Value t37837 = G.JOINT_577; const Value t37838 = name_19791; Value t37836 = element(t37837, t37838); if (!truthy(t37836)) { t37836 = Value(function(w2249, "", 0, {front5_19792, t_19796}, 2)); put(t37837, t37838, t37836); } t37836; });
if (truthy(can5_19794)) {
(void)({ const Value t37840 = G.CAN_606; const Value t37841 = name_19791; Value t37839 = element(t37840, t37841); if (!truthy(t37839)) { t37839 = can5_19794; put(t37840, t37841, t37839); } t37839; });
}
return undefined;
}
// strata 58484
Value f2313(Value K_20245, Value z_20246, Value i0_20247, Value N8_20248, Value x02_20249, Value dx_20250, Value SP_20251, Value Y_20252, Value want_20253, Value bands_20254, double al_20255, double wave_20256) { Globals& G = *now_; if (missing(al_20255)) al_20255 = 1.0; if (missing(wave_20256)) wave_20256 = 1.0; 
const Value t38825 = K_20245; needObject(t38825); Value c2_20257 = get(t38825, NM(99), SITE(24923)); Value css11_20258 = get(t38825, NM(188), SITE(24924)); Value sd_20259 = get(get(K_20245, NM(90), SITE(24925)), NM(72), SITE(24926)); Value W6_20260 = get(K_20245, NM(90), SITE(24927)); double m3_20261 = ({ Value t38826 = get(K_20245, NM(154), SITE(24928)); (num(t38826) / num(add(z_20246, get(K_20245, NM(249), SITE(24929))))); });
(void)({ const Value t38827[] = {N8_20248, Value(function(w2314, "", 1, {W6_20260, i0_20247, dx_20250, want_20253}, 2)), Value(function(w2315, "", 2, {c2_20257, x02_20249, SP_20251, Y_20252, K_20245, bands_20254, z_20246, Value(wave_20256), Value(m3_20261), sd_20259, i0_20247, dx_20250, css11_20258, Value(al_20255)}, 2))}; call(G.runs_1648, undefined, t38827, uint32_t(3)); });
return undefined;
}
// X 58713
Value f2340(Value a2_20508, Value x_20489, Value m3_20491) { 
return add(x_20489, Value((num(a2_20508) * num(m3_20491))));
}
// top2 59779
Value f2393(double i_20804, Value h4_20805, Value K_20764, Value D9_20785, double sh2_20786, Value z_20766, double m3_20781, Value sd_20780, Value i0_20767, Value dx_20770) { Globals& G = *now_; 
return ({ Value t39995 = ({ const Value t39990 = K_20764; ({ const Value t39991[] = {add(add(h4_20805, D9_20785), Value(sh2_20786)), z_20766}; invoke(t39990, NM(261), SITE(25617), t39991, uint32_t(2)); }); }); add(t39995, Value(({ double t39994 = (m3_20781 * ((num(z_20766) * 0.0014) + 3.0)); (t39994 * num(({ const Value t39992[] = {sd_20780, Value((1700.0 + Jmod(double(i32(num(h4_20805)) | i32(0.0)), 61.0))), Value(({ double t39993 = (num(add(i0_20767, Value(i_20804))) * num(dx_20770)); (t39993 / ((num(z_20766) * 0.016) + 14.0)); }))}; call(G.noise_30, undefined, t39992, uint32_t(3)); }))); }))); });
}
// counter2 66072
Value f2479(double a2_21383, double w_21384, double b_21385, double h4_21386, Value P14_21364, Value K_21363, Value r_21365, Value lit6_21369, bool all6_21373) { Globals& G = *now_; if (missing(b_21385)) b_21385 = 0.9; if (missing(h4_21386)) h4_21386 = 1.3; 
(void)({ const Value t41285 = P14_21364; ({ const Value t41286[] = {Value(a2_21383), Value(b_21385), Value(w_21384), Value(h4_21386), ({ const Value t41287 = K_21363; ({ const Value t41288[] = {({ const Value t41289 = K_21363; ({ const Value t41290[] = {({ const Value t41291 = get(K_21363, NM(190), SITE(26413)); ({ const Value t41292[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t41291, NM(229), SITE(26414), t41292, uint32_t(1)); }); }), G.WARM9_1825, Value(((less(({ const Value t41293[] = {Value(9.0)}; call(r_21365, undefined, t41293, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_21369)))}; invoke(t41289, NM(189), SITE(26415), t41290, uint32_t(3)); }); })}; invoke(t41287, NM(188), SITE(26416), t41288, uint32_t(1)); }); })}; invoke(t41285, NM(204), SITE(26417), t41286, uint32_t(5)); }); });
if (all6_21373) {
(void)({ const Value t41294 = P14_21364; ({ const Value t41295[] = {listed({listed({listed({Value((a2_21383 + (w_21384 / 3.0))), Value(b_21385)}), listed({Value((a2_21383 + (w_21384 / 3.0))), Value((b_21385 + h4_21386))})}), listed({listed({Value((a2_21383 + (w_21384 * 0.66))), Value(b_21385)}), listed({Value((a2_21383 + (w_21384 * 0.66))), Value((b_21385 + h4_21386))})})}), ({ const Value t41296 = K_21363; ({ const Value t41297[] = {G.BLACK8_1826, Value(0.45)}; invoke(t41296, NM(188), SITE(26418), t41297, uint32_t(2)); }); }), Value(0.7)}; invoke(t41294, NM(205), SITE(26419), t41295, uint32_t(3)); }); });
}
return undefined;
}
// function 66155
Value w2494(const Call& c) { (void)c;     Value q2_21469 = c[0]; 
return Value((truthy(get(q2_21469, NM(394), SITE(26540))) ? 1.0 : 0.0));
}
// function 67878
Value w2585(const Call& c) { (void)c;     Value q2_22221 = c[0]; 
return (({ Value t42970 = get(q2_22221, NM(82), SITE(27505)); !equal(t42970, ({ 0.0; undefined; })); }) ? listed({get(q2_22221, NM(81), SITE(27499)), get(q2_22221, NM(82), SITE(27500))}) : listed({Value(({ Value t42968 = get(q2_22221, NM(81), SITE(27501)); (num(t42968) - (equal(get(q2_22221, NM(9), SITE(27502)), TX(17)) ? 70.0 : 16.0)); })), ({ Value t42969 = get(q2_22221, NM(81), SITE(27503)); add(t42969, Value((equal(get(q2_22221, NM(9), SITE(27504)), TX(17)) ? 70.0 : 16.0))); })}));
}
// tiled 70203
Value f2656(Value K_22857, Value P14_22858, double a2_22859, double w_22860, double y_22861, double h4_22862, double over__22863, Value col_22864, bool big3_22865) { Globals& G = *now_; 
(void)({ const Value t44257 = P14_22858; ({ const Value t44258[] = {listed({listed({Value((a2_22859 - over__22863)), Value(y_22861)}), listed({Value((a2_22859 + 0.25)), Value((y_22861 + h4_22862))}), listed({Value(((a2_22859 + w_22860) - 0.25)), Value((y_22861 + h4_22862))}), listed({Value(((a2_22859 + w_22860) + over__22863)), Value(y_22861)})}), col_22864}; invoke(t44257, NM(203), SITE(28272), t44258, uint32_t(2)); }); });
if (!big3_22865) {
return undefined;
}
Value l_22866 = Value(array());
{ double e_22867 = 1.0;
for (; (e_22867 < 15.0); (e_22867 = (e_22867 + 1.0))) {
{
double u_22868 = (e_22867 / 15.0);
(void)({ const Value t44260 = l_22866; ({ const Value t44261[] = {listed({listed({({ const Value t44262[] = {Value((a2_22859 - over__22863)), Value(((a2_22859 + w_22860) + over__22863)), Value(u_22868)}; call(G.mix_26, undefined, t44262, uint32_t(3)); }), Value(y_22861)}), listed({({ const Value t44263[] = {Value((a2_22859 + 0.25)), Value(((a2_22859 + w_22860) - 0.25)), Value(u_22868)}; call(G.mix_26, undefined, t44263, uint32_t(3)); }), Value((y_22861 + h4_22862))})})}; invoke(t44260, NM(5), SITE(28273), t44261, uint32_t(1)); }); });
}
} }
(void)({ const Value t44264 = P14_22858; ({ const Value t44265[] = {l_22866, ({ const Value t44266[] = {K_22857, Value(0.15)}; call(G.shade5_1987, undefined, t44266, uint32_t(2)); }), Value(0.6)}; invoke(t44264, NM(205), SITE(28274), t44265, uint32_t(3)); }); });
(void)({ const Value t44267 = P14_22858; ({ const Value t44268[] = {listed({listed({listed({Value((a2_22859 + 0.25)), Value((y_22861 + h4_22862))}), listed({Value(((a2_22859 + w_22860) - 0.25)), Value((y_22861 + h4_22862))})})}), ({ const Value t44269[] = {K_22857, Value(0.35)}; call(G.shade5_1987, undefined, t44269, uint32_t(2)); }), Value(1.3)}; invoke(t44267, NM(205), SITE(28275), t44268, uint32_t(3)); }); });
return undefined;
}
// function 70467
Value w2677(const Call& c) { (void)c;   const Value c2_23039 = c.fn->held_()[0]; const Value PX_23043 = c.fn->held_()[1]; const double z_23048 = num(c.fn->held_()[2]); const double m3_23049 = num(c.fn->held_()[3]); const Value PY_23044 = c.fn->held_()[4]; const Value world_23042 = c.fn->held_()[5];  Value X_23085 = c[0]; Value i_23086 = c[1]; 
return ({ const Value t44869 = c2_23039; const Value t44870 = element(t44869, (truthy(i_23086) ? TX(87) : TX(88))); ({ const Value t44871[] = {({ const Value t44872[] = {X_23085, Value(z_23048)}; call(PX_23043, undefined, t44872, uint32_t(2)); }), Value((f2676(X_23085, PY_23044, world_23042, z_23048, m3_23049) - (1.1 * m3_23049)))}; call(t44870, t44869, t44871, uint32_t(2)); }); });
}
// coralhouse 71926
Value f2709(Value K_23358, Value P14_23359, Value r_23360, Value mat5_23361, Value i_23362, Value W6_23363, Value X_23364) { Globals& G = *now_; 
const Value t45299 = K_23358; needObject(t45299); Value L2_23365 = get(t45299, NM(190), SITE(28816)); Value w_23366 = add(W6_23363, Value(0.03)); double fl_23367 = (less(({ const Value t45300[] = {Value(1.0)}; call(r_23360, undefined, t45300, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_23368 = (3.6 * fl_23367); Value wall4_23370 = ({ const Value t45301[] = {({ Value t45303 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t45303, f2710(({ const Value t45302[] = {Value(2.0)}; call(r_23360, undefined, t45302, uint32_t(1)); }), i_23362)); })}; call(mat5_23361, undefined, t45301, uint32_t(1)); }); Value wood4_23371 = ({ const Value t45304[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_23361, undefined, t45304, uint32_t(1)); }); Value roof4_23372 = ({ const Value t45305[] = {({ Value t45307 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t45307, double(i32((num(({ const Value t45306[] = {Value(3.0)}; call(r_23360, undefined, t45306, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_23361, undefined, t45305, uint32_t(1)); }); Value sh2_23373 = ({ const Value t45308[] = {({ Value t45310 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t45310, f2710(({ const Value t45309[] = {Value(4.0)}; call(r_23360, undefined, t45309, uint32_t(1)); }), i_23362)); })}; call(mat5_23361, undefined, t45308, uint32_t(1)); }); bool big3_23374 = less(get(P14_23359, NM(191), SITE(28817)), Value(4.0), 1);
(void)({ const Value t45311 = P14_23359; ({ const Value t45312[] = {Value(0.0), Value(0.0), w_23366, Value(h4_23368), wall4_23370}; invoke(t45311, NM(204), SITE(28818), t45312, uint32_t(5)); }); });
if (big3_23374) {
{ double e_23377 = 0.0;
for (; (e_23377 < 4.0); (e_23377 = (e_23377 + 1.0))) {
(void)({ const Value t45314 = P14_23359; ({ const Value t45315[] = {({ const Value t45316[] = {Value(double(i32(({ double t45317 = (num(i_23362) * 3.0); (t45317 + e_23377); })) & i32(1023.0))), Value((num(w_23366) * num(({ const Value t45318[] = {Value((50.0 + e_23377))}; call(r_23360, undefined, t45318, uint32_t(1)); })))), Value((h4_23368 * num(({ const Value t45319[] = {Value((55.0 + e_23377))}; call(r_23360, undefined, t45319, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t45316, uint32_t(7)); }), ({ const Value t45320[] = {K_23358, Value(0.07)}; call(G.shade6_2026, undefined, t45320, uint32_t(2)); }), Value(false)}; invoke(t45314, NM(203), SITE(28819), t45315, uint32_t(3)); }); });
} }
}
(void)({ const Value t45321 = P14_23359; ({ const Value t45322[] = {listed({listed({Value((-0.4)), Value(h4_23368)}), listed({Value((num(w_23366) * 0.15)), Value((h4_23368 + 1.8))}), listed({Value((num(w_23366) * 0.85)), Value((h4_23368 + 1.8))}), listed({add(w_23366, Value(0.4)), Value(h4_23368)})}), roof4_23372}; invoke(t45321, NM(203), SITE(28820), t45322, uint32_t(2)); }); });
double x_23375 = (num(w_23366) * (0.26 + (0.4 * num(({ const Value t45323[] = {Value(5.0)}; call(r_23360, undefined, t45323, uint32_t(1)); })))));
(void)({ const Value t45324 = P14_23359; ({ const Value t45325[] = {Value((x_23375 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_23371}; invoke(t45324, NM(204), SITE(28821), t45325, uint32_t(5)); }); });
(void)({ const Value t45326 = P14_23359; ({ const Value t45327[] = {Value((x_23375 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t45328[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_23361, undefined, t45328, uint32_t(1)); })}; invoke(t45326, NM(204), SITE(28822), t45327, uint32_t(5)); }); });
(void)({ const Value t45329 = P14_23359; ({ const Value t45330[] = {Value((x_23375 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t45331[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_23361, undefined, t45331, uint32_t(1)); })}; invoke(t45329, NM(204), SITE(28823), t45330, uint32_t(5)); }); });
if (big3_23374) {
{ double e_23378 = 0.0;
for (; (e_23378 < 8.0); (e_23378 = (e_23378 + 1.0))) {
(void)({ const Value t45333 = P14_23359; ({ const Value t45334[] = {Value(((x_23375 - 0.34) + (double(i32(e_23378) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_23378) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t45335[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_23361, undefined, t45335, uint32_t(1)); }), Value(false)}; invoke(t45333, NM(207), SITE(28824), t45334, uint32_t(5)); }); });
} }
}
if (less(({ const Value t45336[] = {Value(6.0)}; call(r_23360, undefined, t45336, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_23379 = ((x_23375 < (num(w_23366) / 2.0)) ? (num(w_23366) * 0.6) : 0.4); double b_23380 = (num(w_23366) * 0.32);
(void)({ const Value t45337 = P14_23359; ({ const Value t45338[] = {Value(a2_23379), Value(0.2), Value(b_23380), Value(2.2), ({ const Value t45339 = K_23358; ({ const Value t45340[] = {({ const Value t45341 = K_23358; ({ const Value t45342[] = {({ const Value t45343 = L2_23365; ({ const Value t45344[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t45343, NM(229), SITE(28825), t45344, uint32_t(1)); }); }), G.OIL_2023, Value((0.75 * num(get(L2_23365, NM(179), SITE(28826)))))}; invoke(t45341, NM(189), SITE(28827), t45342, uint32_t(3)); }); })}; invoke(t45339, NM(188), SITE(28828), t45340, uint32_t(1)); }); })}; invoke(t45337, NM(204), SITE(28829), t45338, uint32_t(5)); }); });
{ double e_23381 = 0.0;
for (; (e_23381 < 4.0); (e_23381 = (e_23381 + 1.0))) {
(void)({ const Value t45346 = P14_23359; ({ const Value t45347[] = {Value(((a2_23379 + 0.1) + ((e_23381 * b_23380) / 4.2))), Value(0.2), Value((b_23380 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t45348[] = {i_23362, Value(e_23381)}; call(G.hash_29, undefined, t45348, uint32_t(2)); }))))), ({ const Value t45349[] = {({ Value t45350 = G.STRONG_1827; element(t45350, Jmod(double(i32(num(add(Value(e_23381), i_23362))) & i32(255.0)), 9.0)); })}; call(mat5_23361, undefined, t45349, uint32_t(1)); }), Value(false)}; invoke(t45346, NM(204), SITE(28830), t45347, uint32_t(6)); }); });
} }
}
}
{ double f3_23382 = 1.0;
for (; (f3_23382 < fl_23367); (f3_23382 = (f3_23382 + 1.0))) {
(void)({ const Value t45352[] = {K_23358, P14_23359, Value(0.3), Value((num(w_23366) - 0.6)), Value(((3.6 * f3_23382) + 0.7)), Value(3.0), Value(1.7), r_23360, Value((20.0 + (f3_23382 * 4.0))), sh2_23373, Value(less(({ const Value t45353[] = {Value(7.0)}; call(r_23360, undefined, t45353, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2043, undefined, t45352, uint32_t(11)); });
} }
if (less(({ const Value t45354[] = {Value(8.0)}; call(r_23360, undefined, t45354, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t45355 = P14_23359; ({ const Value t45356[] = {Value(0.2), Value(3.5), Value((num(w_23366) - 0.4)), Value(0.2), wood4_23371}; invoke(t45355, NM(204), SITE(28831), t45356, uint32_t(5)); }); });
(void)({ const Value t45357 = P14_23359; ({ const Value t45358[] = {({ Arr* t45359 = array(2); t45359->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_23366) - 0.2)), Value(4.6)})})); spread(t45359, ({ const Value t45360 = global(NM(126), SITE(28832)); ({ const Value t45361[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w2711, "", 2, {w_23366}, 2))}; invoke(t45360, NM(127), SITE(28833), t45361, uint32_t(2)); }); })); Value{t45359}; }), wood4_23371, Value(1.0)}; invoke(t45357, NM(205), SITE(28834), t45358, uint32_t(3)); }); });
if ((fl_23367 > 2.0)) {
(void)({ const Value t45362 = P14_23359; ({ const Value t45363[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_23366) - 0.3)), Value(4.6)}), listed({Value((num(w_23366) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_23366) - 0.1)), Value(7.0)})})}), wood4_23371, Value(1.4)}; invoke(t45362, NM(205), SITE(28835), t45363, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t45364[] = {Value(9.0)}; call(r_23360, undefined, t45364, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t45365[] = {K_23358, i_23362}; call(G.day10_1819, undefined, t45365, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t45366 = K_23358; ({ const Value t45367[] = {add(add(X_23364, Value(x_23375)), Value(1.6)), Value(60.0), ({ Obj* t45368 = object(3); copyInto(t45368, ({ const Value t45369 = K_23358; ({ const Value t45370[] = {i_23362}; invoke(t45369, NM(323), SITE(28836), t45370, uint32_t(1)); }); })); t45368->put(NM(84), TX(847)); t45368->put(NM(512), TX(909)); Value{t45368}; })}; invoke(t45366, NM(96), SITE(28837), t45367, uint32_t(3)); }); });
}
if (less(get(L2_23365, NM(179), SITE(28838)), Value(0.01), 1)) {
(void)({ const Value t45371[] = {K_23358, P14_23359, listed({listed({Value(x_23375), Value(3.1)})}), G.WARM13_2020, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t45371, uint32_t(6)); });
}
return undefined;
}
Value w2709(const Call& c) { (void)c;  return Value(f2709(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// H5 78357
double f2808(double X_24258, Value sd_24246, Value F6_24245, Value n3_24228) { Globals& G = *now_; 
Value q2_24259 = f2807(X_24258, sd_24246, n3_24228, F6_24245);
return (less(q2_24259, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t47193[] = {sd_24246, Value(1767.0), Value(std::floor((X_24258 / num(F6_24245))))}; call(G.hash_29, undefined, t47193, uint32_t(3)); })))) : (less(q2_24259, Value(0.74), 0) ? 0.5 : 0.0));
}
// r 83324
Value f2895(double n3_24997, Value Q_24982, Value z_24983, Box* i_24991) { Globals& G = *now_; 
return ({ const Value t48987[] = {get(Q_24982, NM(72), SITE(30964)), Value((7120.0 + n3_24997)), Value(double(i32(num(z_24983)) | i32(0.0))), i_24991->v}; call(G.hash_29, undefined, t48987, uint32_t(4)); });
}
// function 83681
Value w2931(const Call& c) { (void)c;     Value v_25293 = c[0]; 
return Value((num(v_25293) * 0.35));
}
// function 83845
Value w2946(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_25297 = c.fn->held_()[0]; const Value seen2_25305 = c.fn->held_()[1]; const Value at11_25309 = c.fn->held_()[2]; const Value K_25295 = c.fn->held_()[3]; const Value Q_25296 = c.fn->held_()[4]; const Value U2_25310 = c.fn->held_()[5]; const Value thing2_25307 = c.fn->held_()[6]; const Value busy3_25302 = c.fn->held_()[7]; const Value time_25300 = c.fn->held_()[8]; const Value c2_25298 = c.fn->held_()[9]; const Value row7_25308 = c.fn->held_()[10];  Value i_25381 = c[0]; Value r_25382 = c[1]; 
double X_25383 = (num(({ Value t49869 = add(i_25381, Value(0.5)); add(t49869, Value((0.5 * (num(({ const Value t49868[] = {Value(1.0)}; call(r_25382, undefined, t49868, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_25384 = ({ const Value t49870[] = {Value(0.0)}; call(r_25382, undefined, t49870, uint32_t(1)); }); double z_25385 = (52.0 + (3.0 * num(({ const Value t49871[] = {Value(2.0)}; call(r_25382, undefined, t49871, uint32_t(1)); })))); double sd_25386 = std::floor((num(({ const Value t49872[] = {Value(3.0)}; call(r_25382, undefined, t49872, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_25297, NM(413), SITE(31537)))) {
{
double g_25387 = Jmod((Jmod(num(i_25381), 24.0) + 24.0), 24.0); double C3_25388 = (num(add(i_25381, Value(0.5))) * 9.0);
if (truthy(({ const Value t49874 = ({ const Value t49873 = get(st4_25297, NM(349), SITE(31538)); !truthy(t49873) ? t49873 : Value((g_25387 > 9.0)); }); !truthy(t49874) ? t49874 : Value((g_25387 < 13.0)); }))) {
{
if (((g_25387 == 11.0) && f2934(Value(C3_25388), Value(54.0), Value(16.0), K_25295, Q_25296))) {
(void)f2943(Value(54.0), Value(function(w2947, "", 0, {K_25295, Q_25296, U2_25310, st4_25297, Value(C3_25388), r_25382, i_25381}, 2)), row7_25308);
}
return undefined;
}
}
if (truthy(double(i32(num(i_25381)) & i32(1.0)))) {
{
Value own8_25389 = ({ const Value t49875[] = {st4_25297, get(Q_25296, NM(72), SITE(31539)), i_25381}; call(G.landmark_2407, undefined, t49875, uint32_t(3)); });
if (truthy(({ const Value t49877 = ({ const Value t49876 = own8_25389; truthy(t49876) ? t49876 : Value(less(q2_25384, get(st4_25297, NM(14), SITE(31540)), 0)); }); !truthy(t49877) ? t49877 : Value(f2934(Value(C3_25388), Value(z_25385), Value(6.0), K_25295, Q_25296)); }))) {
{
Value it_25390 = ({ const Value t49880 = own8_25389; truthy(t49880) ? t49880 : ({ const Value t49878[] = {st4_25297, ({ const Value t49879[] = {Value(4.0)}; call(r_25382, undefined, t49879, uint32_t(1)); })}; call(G.pickItem_2408, undefined, t49878, uint32_t(2)); }); });
(void)f2943(Value(z_25385), Value(function(w2948, "", 0, {K_25295, Q_25296, U2_25310, it_25390, Value(C3_25388), Value(z_25385), r_25382, i_25381}, 2)), row7_25308);
return undefined;
}
}
}
}
}
}
if (!f2934(Value(X_25383), Value(z_25385), undefined, K_25295, Q_25296)) {
return undefined;
}
if (less(q2_25384, get(st4_25297, NM(859), SITE(31541)), 0)) {
(void)f2943(Value(z_25385), Value(function(w2949, "", 0, {st4_25297, thing2_25307, Value(X_25383), Value(z_25385), Value(sd_25386), seen2_25305, K_25295, Q_25296}, 2)), row7_25308);
} else {
if ((less(q2_25384, add(get(st4_25297, NM(859), SITE(31542)), Value(0.1)), 0) && !equal(get(Q_25296, NM(9), SITE(31543)), TX(1639)))) {
(void)f2943(Value(z_25385), Value(function(w2950, "", 0, {thing2_25307, Value(X_25383), Value(z_25385), Value(sd_25386), seen2_25305, K_25295, Q_25296}, 2)), row7_25308);
} else {
if (truthy(({ const bool t49881 = less(q2_25384, add(get(st4_25297, NM(859), SITE(31544)), Value(0.18)), 0); !t49881 ? Value(t49881) : get(st4_25297, NM(1480), SITE(31545)); }))) {
(void)f2943(Value(z_25385), Value(function(w2951, "", 0, {Value(X_25383), K_25295, Q_25296, Value(z_25385), r_25382, busy3_25302}, 2)), row7_25308);
} else {
if (truthy(({ const bool t49882 = less(q2_25384, add(get(st4_25297, NM(859), SITE(31546)), Value(0.24)), 0); !t49882 ? Value(t49882) : get(st4_25297, NM(1480), SITE(31547)); }))) {
(void)f2943(Value(z_25385), Value(function(w2952, "", 0, {thing2_25307, Value(X_25383), Value(z_25385), Value(sd_25386), seen2_25305, K_25295, Q_25296}, 2)), row7_25308);
} else {
if (truthy(({ const bool t49883 = less(q2_25384, add(get(st4_25297, NM(859), SITE(31548)), Value(0.27)), 0); !t49883 ? Value(t49883) : get(st4_25297, NM(857), SITE(31549)); }))) {
(void)f2943(Value(z_25385), Value(function(w2953, "", 0, {thing2_25307, Value(X_25383), Value(z_25385), busy3_25302, time_25300, r_25382, K_25295, seen2_25305, Q_25296}, 2)), row7_25308);
} else {
if (truthy(({ const bool t49884 = less(q2_25384, add(get(st4_25297, NM(859), SITE(31550)), Value(0.3)), 0); !t49884 ? Value(t49884) : get(st4_25297, NM(857), SITE(31551)); }))) {
(void)f2943(Value(z_25385), Value(function(w2954, "", 0, {thing2_25307, Value(X_25383), Value(z_25385), K_25295, c2_25298, time_25300, Q_25296, seen2_25305}, 2)), row7_25308);
}
}
}
}
}
}
if ((less(({ const Value t49885[] = {Value(20.0)}; call(r_25382, undefined, t49885, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q_25296, NM(9), SITE(31552)), TX(1639)))) {
(void)f2943(Value(43.0), Value(function(w2955, "", 0, {seen2_25305, Value(X_25383), thing2_25307, r_25382, busy3_25302, K_25295, i_25381, Q_25296}, 2)), row7_25308);
}
return undefined;
}
// X 84772
Value f3051(Value p_26007, Value K_25977) { 
return ({ const Value t51599 = K_25977; ({ const Value t51600[] = {element(p_26007, 0.0), element(p_26007, 1.0)}; invoke(t51599, NM(260), SITE(32546), t51600, uint32_t(2)); }); });
}
// function 85768
Value w3122(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26547 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B8_26549 = c[0]; 
return ({ const Value t52530[] = {B8_26549, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_26547->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_2507, undefined, t52530, uint32_t(4)); });
}
// function 90607
Value w3404(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28617 = c[0]; Value P14_28618 = c[1]; Value r_28619 = c[2]; Value i_28620 = c[3]; Value G14_28621 = c[4]; Value X_28622 = c[5]; 
double n3_28623 = ((std::fabs(num(i_28620)) * 3.0) + 1.0);
if (less(({ const Value t57399[] = {Value(1.0)}; call(r_28619, undefined, t57399, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t57400 = P14_28618; ({ const Value t57401[] = {Value(0.0), Value(0.0), G14_28621, Value(2.0), ({ const Value t57403 = ({ const Value t57402[] = {K2_28617}; call(G.near6_1913, undefined, t57402, uint32_t(1)); }); ({ const Value t57404[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t57403, undefined, t57404, uint32_t(1)); }); })}; invoke(t57400, NM(204), SITE(35848), t57401, uint32_t(5)); }); });
(void)({ const Value t57405 = P14_28618; ({ const Value t57406[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G14_28621) - 0.1)), Value(2.5)}), listed({add(G14_28621, Value(0.2)), Value(2.0)})}), ({ const Value t57408 = ({ const Value t57407[] = {K2_28617}; call(G.near6_1913, undefined, t57407, uint32_t(1)); }); ({ const Value t57409[] = {element(G.TILE5_2731, 0.0)}; call(t57408, undefined, t57409, uint32_t(1)); }); })}; invoke(t57405, NM(203), SITE(35849), t57406, uint32_t(2)); }); });
(void)({ const Value t57410[] = {K2_28617, P14_28618, Value(4.0), Value(6.5), TX(2111), ({ const Value t57411[] = {Value(n3_28623), Value(6.0)}; call(G.mod2_2693, undefined, t57411, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2680, undefined, t57410, uint32_t(8)); });
(void)({ const Value t57412[] = {K2_28617, P14_28618, Value(9.6), Value(6.0), TX(2150), ({ const Value t57413[] = {Value((n3_28623 + 1.0)), Value(6.0)}; call(G.mod2_2693, undefined, t57413, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2680, undefined, t57412, uint32_t(8)); });
(void)({ const Value t57414 = P14_28618; ({ const Value t57415[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t57417 = ({ const Value t57416[] = {K2_28617}; call(G.near6_1913, undefined, t57416, uint32_t(1)); }); ({ const Value t57418[] = {element(G.WOOD2_2732, 1.0)}; call(t57417, undefined, t57418, uint32_t(1)); }); })}; invoke(t57414, NM(204), SITE(35850), t57415, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t57419[] = {Value(1.0)}; call(r_28619, undefined, t57419, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3401(K2_28617, P14_28618, 0.4, (num(G14_28621) - 0.8), n3_28623, X_28622);
}
} else {
{
(void)f3395(K2_28617, P14_28618, 0.0, (num(G14_28621) * 0.5), n3_28623, X_28622, undefined);
(void)({ double t57420 = (num(G14_28621) * 0.5); f3395(K2_28617, P14_28618, t57420, (num(G14_28621) * 0.5), (n3_28623 + 1.0), X_28622, undefined); });
}
}
}
return undefined;
}
// tunnelmouth 90907
Value f3420(Value K_28750, Value i_28751, Value T4_28752) { Globals& G = *now_; 
Value P14_28753 = ({ const Value t57850[] = {K_28750, T4_28752}; call(G.at6_2743, undefined, t57850, uint32_t(2)); }); Value f3_28754 = ({ const Value t57851[] = {K_28750}; call(G.near6_1913, undefined, t57851, uint32_t(1)); }); const Value t57852 = K_28750; needObject(t57852); Value L2_28755 = get(t57852, NM(190), SITE(36039)); Value n3_28756 = ({ const Value t57853[] = {K_28750}; call(G.eve3_2639, undefined, t57853, uint32_t(1)); });
(void)({ const Value t57854 = P14_28753; ({ const Value t57855[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t57856 = K_28750; ({ const Value t57857[] = {({ const Value t57858 = K_28750; ({ const Value t57859[] = {({ const Value t57860 = K_28750; ({ const Value t57861[] = {({ const Value t57862 = L2_28755; ({ const Value t57863[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t57862, NM(229), SITE(36040), t57863, uint32_t(1)); }); }), get(L2_28755, NM(238), SITE(36041)), Value(0.3)}; invoke(t57860, NM(189), SITE(36042), t57861, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_28756)))}; invoke(t57858, NM(189), SITE(36043), t57859, uint32_t(3)); }); }), Value(0.9)}; invoke(t57856, NM(188), SITE(36044), t57857, uint32_t(2)); }); })}; invoke(t57854, NM(204), SITE(36045), t57855, uint32_t(5)); }); });
(void)({ const Value t57864 = P14_28753; ({ const Value t57865[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t57866 = K_28750; ({ const Value t57867[] = {({ const Value t57868 = K_28750; ({ const Value t57869[] = {({ const Value t57870 = L2_28755; ({ const Value t57871[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t57870, NM(229), SITE(36046), t57871, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_28756))))}; invoke(t57868, NM(189), SITE(36047), t57869, uint32_t(3)); }); })}; invoke(t57866, NM(188), SITE(36048), t57867, uint32_t(1)); }); })}; invoke(t57864, NM(204), SITE(36049), t57865, uint32_t(5)); }); });
(void)({ const Value t57872 = P14_28753; ({ const Value t57873[] = {({ const Value t57874 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t57875[] = {Value(function(w3421, "", 1, {}, 2))}; invoke(t57874, NM(41), SITE(36050), t57875, uint32_t(1)); }); }), ({ const Value t57876[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_28754, undefined, t57876, uint32_t(1)); }), Value(1.0)}; invoke(t57872, NM(205), SITE(36051), t57873, uint32_t(3)); }); });
(void)({ const Value t57877 = P14_28753; ({ const Value t57878[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t57879[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_28754, undefined, t57879, uint32_t(1)); })}; invoke(t57877, NM(204), SITE(36052), t57878, uint32_t(5)); }); });
(void)({ const Value t57880[] = {K_28750, P14_28753, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2161), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate2_2645, undefined, t57880, uint32_t(9)); });
(void)({ const Value t57881[] = {K_28750, P14_28753, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2162), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_2749, undefined, t57881, uint32_t(8)); });
Value t_28757 = ({ const Value t57882[] = {K_28750}; call(G.hourOf_2628, undefined, t57882, uint32_t(1)); });
if ((less(t_28757, Value(5.5), 1) || less(t_28757, Value(0.5), 0))) {
{ double e_28759 = 0.0;
for (; (e_28759 < 3.0); (e_28759 = (e_28759 + 1.0))) {
(void)({ const Value t57884[] = {K_28750, add(get(i_28751, NM(81), SITE(36053)), Value(3.0)), Value((num(get(i_28751, NM(74), SITE(36054))) - 0.5)), Value(({ double t57885 = (num(get(i_28751, NM(72), SITE(36055))) * 5.0); (t57885 + e_28759); })), Value(26.0), Value(1.2)}; call(G.goes_2747, undefined, t57884, uint32_t(6)); });
} }
}
(void)({ const Value t57886[] = {K_28750, P14_28753, Value((-8.0)), Value(6.5), TX(2103), ({ const Value t57887[] = {get(i_28751, NM(72), SITE(36056)), Value(6.0)}; call(G.mod2_2693, undefined, t57887, uint32_t(2)); })}; call(G.grow2_2680, undefined, t57886, uint32_t(6)); });
return undefined;
}
Value w3420(const Call& c) { (void)c;  return Value(f3420(c[0], c[1], c[2])); }
// beginPath 94867
Value w3491(const Call& c) { (void)c; Value self = c.self;  Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told4_29346 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_29342 = c.fn->held_()[3];   
(void)(subs_29344->v = Value(array()));
(void)(cur_29345->v = null);
(void)(told4_29346->v = Value(false));
(void)({ const Value t59584 = get(own8_29342, NM(132), SITE(36913)); ({ const Value t59585[] = {self}; invoke(t59584, NM(272), SITE(36914), t59585, uint32_t(1)); }); });
return undefined;
}
// function 95510
Value w3528(const Call& c) { (void)c;   const Value lo_29553 = c.fn->held_()[0];  Value p2_29582 = c[0]; 
return Value((f3519(p2_29582) + 0.45));
}
// line8 95939
Value f3539(Value p_29666, Value wide3_29667, Value f3_29668, Value shut3_29669, double step3_29613, double S03_29609, Value S110_29610, Value V3_29612, Value P14_29607, Value at11_29608) { Globals& G = *now_; 
Value l_29670 = Value(array());
for (Walk t59992(({ const Value t59994 = p_29666; invoke(t59994, NM(3), SITE(37100), nullptr, uint32_t(0)); })); t59992.next();) { const Value t59993 = listOf(t59992.now()); Value i_29675 = element(t59993, 0.0); Value q2_29676 = element(t59993, 1.0);
{
if (truthy(i_29675)) {
{
Value r_29677 = element(p_29666, (num(i_29675) - 1.0)); double d_29678 = ({ Value t59995 = element(q2_29676, 0.0); (num(t59995) - num(element(r_29677, 0.0))); }); Value n3_29679 = ({ const Value t59996[] = {Value(1.0), ({ const Value t59997[] = {Value((std::fabs(d_29678) / step3_29613))}; call(G.ceil_2912, undefined, t59997, uint32_t(1)); }), Value(((std::fabs(({ Value t59998 = element(q2_29676, 1.0); (num(t59998) - num(element(r_29677, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_2910, undefined, t59996, uint32_t(3)); });
{ double k_29680 = 1.0;
for (; less(Value(k_29680), n3_29679, 0); (k_29680 = (k_29680 + 1.0))) {
(void)({ const Value t60000 = l_29670; ({ const Value t60001[] = {listed({({ Value t60002 = element(r_29677, 0.0); add(t60002, Value(((d_29678 * k_29680) / num(n3_29679)))); }), ({ Value t60005 = element(r_29677, 1.0); add(t60005, Value((({ double t60004 = ({ Value t60003 = element(q2_29676, 1.0); (num(t60003) - num(element(r_29677, 1.0))); }); (t60004 * k_29680); }) / num(n3_29679)))); })})}; invoke(t60000, NM(5), SITE(37101), t60001, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t60006 = l_29670; ({ const Value t60007[] = {q2_29676}; invoke(t60006, NM(5), SITE(37102), t60007, uint32_t(1)); }); });
}
}
if (truthy(shut3_29669)) {
(void)({ const Value t60008 = l_29670; ({ const Value t60009[] = {element(l_29670, 0.0)}; invoke(t60008, NM(5), SITE(37103), t60009, uint32_t(1)); }); });
}
Value c2_29671 = f3534(f3_29668, undefined); Value N8_29672 = lengthOf(l_29670, SITE(37104)); Value X_29673 = ({ const Value t60010 = l_29670; ({ const Value t60011[] = {Value(function(w3540, "", 1, {Value(S03_29609), S110_29610, P14_29607, Value(step3_29613), at11_29608}, 2))}; invoke(t60010, NM(41), SITE(37105), t60011, uint32_t(1)); }); });
{ Box* i_29689 = box(Value(1.0));
for (bool t60012 = false;; t60012 = true) { if (t60012) { i_29689 = box(i_29689->v); (i_29689->v = Value((num(i_29689->v) + 1.0)));
 } if (!less(i_29689->v, N8_29672, 0)) break;
{
Value a2_29690 = element(X_29673, (num(i_29689->v) - 1.0)); Value b_29691 = element(X_29673, i_29689->v); Value n3_29692 = ({ double t60013 = (num(i_29689->v) - 1.0); f3541(t60013, num(i_29689->v), X_29673); });
if (!truthy(n3_29692)) {
continue;
}
Value p2_29694 = f3542((num(i_29689->v) - 1.0), N8_29672, i_29689, n3_29692, X_29673); Value q2_29695 = f3542(num(i_29689->v), N8_29672, i_29689, n3_29692, X_29673); double h4_29696 = (num(wide3_29667) / 2.0);
for (Walk t60014(listed({listed({a2_29690, p2_29694, Value((-1.0))}), listed({a2_29690, p2_29694, Value(1.0)}), listed({b_29691, q2_29695, Value(1.0)}), listed({a2_29690, p2_29694, Value((-1.0))}), listed({b_29691, q2_29695, Value(1.0)}), listed({b_29691, q2_29695, Value((-1.0))})})); t60014.next();) { const Value t60015 = listOf(t60014.now()); Value v_29702 = element(t60015, 0.0); Value m3_29703 = element(t60015, 1.0); Value e_29704 = element(t60015, 2.0);
(void)({ double t60016 = (num(element(m3_29703, 0.0)) * num(e_29704)); double t60017 = (num(element(m3_29703, 1.0)) * num(e_29704)); f3533(v_29702, t60016, t60017, (h4_29696 * (less(e_29704, Value(0.0), 0) ? (-1.0) : 1.0)), c2_29671, V3_29612); });
}
}
} }
return undefined;
}
// paintBack 96266
Value f3561(Value K0_29913, Value i_29914, Value X_29915) { Globals& G = *now_; 
Value land_29916 = get(get(K0_29913, NM(90), SITE(37270)), NM(62), SITE(37271)); Value zr_29917 = get(i_29914, NM(1633), SITE(37272)); Value z_29918 = get(i_29914, NM(74), SITE(37273)); double m3_29919 = ({ Value t60424 = get(K0_29913, NM(154), SITE(37274)); (num(t60424) / num(add(z_29918, get(K0_29913, NM(249), SITE(37275))))); }); Value x_29920 = ({ const Value t60425 = K0_29913; ({ const Value t60426[] = {X_29915, z_29918}; invoke(t60425, NM(260), SITE(37276), t60426, uint32_t(2)); }); }); double r_29921 = (((num(get(i_29914, NM(736), SITE(37277))) / 2.0) + 70.0) * m3_29919); Value K_29922 = ({ Obj* t60427 = object(6); copyInto(t60427, K0_29913); t60427->put(NM(259), get(i_29914, NM(259), SITE(37278))); t60427->put(NM(1494), Value(true)); t60427->put(NM(1556), Value(less(get(i_29914, NM(77), SITE(37279)), Value(0.0), 1))); t60427->put(NM(204), ({ Obj* t60428 = object(3); copyInto(t60428, get(K0_29913, NM(204), SITE(37280))); t60428->put(NM(0), Value((num(x_29920) - r_29921))); t60428->put(NM(32), Value((2.0 * r_29921))); Value{t60428}; })); t60427->put(NM(264), add(x_29920, Value(r_29921))); Value{t60427}; }); double dx_29923 = ({ double t60429 = (num(get(K_29922, NM(1436), SITE(37281))) * num(zr_29917)); (t60429 / num(get(K_29922, NM(154), SITE(37282)))); }); double i0_29924 = (std::floor(((num(X_29915) - num(get(i_29914, NM(736), SITE(37283)))) / dx_29923)) - 1.0); double N8_29925 = (std::ceil(((2.0 * num(get(i_29914, NM(736), SITE(37284)))) / dx_29923)) + 4.0); Value Y_29926 = ({ const Value t60430[] = {Value((N8_29925 + 2.0))}; construct(global(NM(485), SITE(37285)), t60430, uint32_t(1)); });
{ double e_29927 = 0.0;
for (; (e_29927 < (N8_29925 + 2.0)); (e_29927 = (e_29927 + 1.0))) {
(void)({ double t60437 = e_29927; ({ const Value t60436 = ({ const Value t60432 = K_29922; ({ const Value t60433[] = {({ const Value t60434 = get(K_29922, NM(62), SITE(37286)); ({ const Value t60435[] = {Value(((i0_29924 + e_29927) * dx_29923)), zr_29917}; invoke(t60434, NM(6), SITE(37287), t60435, uint32_t(2)); }); }), zr_29917}; invoke(t60432, NM(261), SITE(37288), t60433, uint32_t(2)); }); }); put(Y_29926, Value(t60437), t60436); t60436; }); });
} }
(void)({ const Value t60440 = ({ const Value t60439 = ({ Value t60438 = G.DRAW_2944; element(t60438, get(land_29916, NM(1), SITE(37289))); }); truthy(t60439) ? t60439 : get(land_29916, NM(454), SITE(37290)); }); ({ const Value t60441[] = {K_29922, ({ const Value t60442 = G.Z4_2945; ({ const Value t60443[] = {zr_29917}; invoke(t60442, NM(328), SITE(37291), t60443, uint32_t(1)); }); }), zr_29917, Value(i0_29924), Value(N8_29925), ({ const Value t60444 = K_29922; ({ const Value t60445[] = {Value((i0_29924 * dx_29923)), zr_29917}; invoke(t60444, NM(260), SITE(37292), t60445, uint32_t(2)); }); }), Value(dx_29923), Value(({ double t60446 = (num(get(K_29922, NM(1436), SITE(37293))) * num(zr_29917)); (t60446 / num(add(zr_29917, get(K_29922, NM(249), SITE(37294))))); })), Y_29926}; call(t60440, undefined, t60441, uint32_t(9)); }); });
return undefined;
}
// roof4 98195
Value w3601(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_30096 = c.fn->held_()[0]; const Value c1_30097 = c.fn->held_()[1]; const Value s2_30112 = c.fn->held_()[2]; Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_30123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_30093 = c.fn->held_()[6]; Box* over18_30130 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_30095 = c.fn->held_()[8]; Box* ex_30119 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_30120 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_30102 = c.fn->held_()[11]; const Value V3_30094 = c.fn->held_()[12]; Box* at11_30118 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_30090 = c.fn->held_()[14];  Value r4_30133 = c[0]; Value wall4_30134 = c[1]; 
if (equal(get(r4_30133, NM(9), SITE(38177)), TX(1711))) {
return undefined;
}
Value rp_30135 = (({ Value t61220 = get(r4_30133, NM(508), SITE(38180)); !equal(t61220, ({ 0.0; undefined; })); }) ? get(r4_30133, NM(571), SITE(38178)) : f3596(get(r4_30133, NM(571), SITE(38179)), cut3_30095, c0_30096, c1_30097));
if (!truthy(rp_30135)) {
return undefined;
}
double X02_30136 = Jmax(num(get(r4_30133, NM(297), SITE(38181))), num(c0_30096)); double X12_30137 = Jmin(num(get(r4_30133, NM(597), SITE(38182))), num(c1_30097)); bool hill_30138 = ({ Value t61221 = get(r4_30133, NM(508), SITE(38183)); !equal(t61221, ({ 0.0; undefined; })); }); Value o_30139 = (hill_30138 ? Value(0.0) : ({ const Value t61222[] = {Value((({ Value t61223 = get(r4_30133, NM(32), SITE(38184)); (num(t61223) - num(get(s2_30112, NM(32), SITE(38185)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp_25, undefined, t61222, uint32_t(3)); })); Value rise_30140 = get(r4_30133, NM(155), SITE(38186)); Value back4_30141 = ({ const Value t61225 = get(r4_30133, NM(508), SITE(38187)); !t61225.none() ? t61225 : Value(({ Value t61224 = add(Value((num(D9_30125->v) / 2.0)), o_30139); Jmin(num(t61224), ((1.2 * num(get(r4_30133, NM(155), SITE(38188)))) + 0.3)); })); }); Value rear2_30142 = (hill_30138 ? back4_30141 : Value((num(add(D9_30125->v, Value((2.0 * num(o_30139))))) - num(back4_30141)))); Value bf_30143 = Value(function(w3602, "bf", 1, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), o_30139, r4_30133, rise_30140, back4_30141}, 2)); Value bb_30144 = Value(function(w3603, "bb", 1, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0), o_30139, r4_30133, rise_30140, rear2_30142}, 2)); double g_30145 = Jhypot(num(rise_30140), num(back4_30141)); Value rc2_30146 = (hill_30138 ? col_30123->v : ({ const Value t61230 = f3632(get(r4_30133, NM(99), SITE(38189)), tone3_30093); truthy(t61230) ? t61230 : ({ const Value t61226 = tone3_30093; ({ const Value t61227[] = {Value((num(({ Value t61228 = get(r4_30133, NM(297), SITE(38190)); add(t61228, get(r4_30133, NM(597), SITE(38191))); })) / 2.0)), ({ Value t61229 = get(r4_30133, NM(598), SITE(38192)); add(t61229, Value((0.3 * num(get(r4_30133, NM(155), SITE(38193)))))); })}; invoke(t61226, NM(887), SITE(38194), t61227, uint32_t(2)); }); }); })); Value C3_30147 = ({ const Value t61231 = get(tone3_30093, NM(201), SITE(38195)); truthy(t61231) ? t61231 : rc2_30146; }); Value uv_30148 = Value(function(w3604, "uv", 2, {r4_30133, Value(g_30145), rise_30140}, 2));
(void)({ const double t61232 = 0.0; set(over18_30130->v, NM(7), Value(t61232), SITE(38196)); t61232; });
(void)({ const double t61233 = 0.0; set(over18_30130->v, NM(825), Value(t61233), SITE(38197)); t61233; });
(void)f3635(rp_30135, bf_30143, ({ double t61234 = (num(back4_30141) / g_30145); f3630(Value(0.0), t61234, ((-num(rise_30140)) / g_30145), ex_30119, eb_30120); }), rc2_30146, U2_30102, over18_30130, f3_30090, s2_30112, V3_30094, at11_30118);
for (Walk t61235(({ const Value t61236[] = {rp_30135}; call(G.pieces2_2997, undefined, t61236, uint32_t(1)); })); t61235.next();) { Value q2_30156 = t61235.now();
(void)({ Value t61240 = ({ const Value t61237 = q2_30156; ({ const Value t61238[] = {Value(function(w3605, "", 1, {bb_30144, Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0), o_30139, r4_30133, rise_30140, rear2_30142}, 2))}; invoke(t61237, NM(41), SITE(38198), t61238, uint32_t(1)); }); }); double t61241 = G.ROOF5_3003; f3633(t61240, t61241, C3_30147, ({ double t61239 = (num(back4_30141) / g_30145); f3630(Value(0.0), t61239, (num(rise_30140) / g_30145), ex_30119, eb_30120); }), uv_30148, undefined, V3_30094, at11_30118); });
}
Value tp_30149 = ({ const Value t61242[] = {get(r4_30133, NM(571), SITE(38199)), Value((num(get(r4_30133, NM(599), SITE(38200))) - 0.02))}; call(G.span5_2980, undefined, t61242, uint32_t(2)); });
if (truthy(({ const bool t61243 = (hill_30138 && less(back4_30141, Value(((num(D9_30125->v) / 2.0) - 0.1)), 0)); !t61243 ? Value(t61243) : tp_30149; }))) {
(void)({ Value t61246 = listed({listed({element(tp_30149, 0.0), get(r4_30133, NM(599), SITE(38201)), add(B8_30124->v, back4_30141)}), listed({element(tp_30149, 1.0), get(r4_30133, NM(599), SITE(38202)), add(B8_30124->v, back4_30141)}), listed({element(tp_30149, 1.0), get(r4_30133, NM(599), SITE(38203)), Value((num(add(B8_30124->v, D9_30125->v)) - num(back4_30141)))}), listed({element(tp_30149, 0.0), get(r4_30133, NM(599), SITE(38204)), Value((num(add(B8_30124->v, D9_30125->v)) - num(back4_30141)))})}); double t61247 = G.PLAIN4_3004; Value t61248 = ({ const Value t61245 = get(tone3_30093, NM(201), SITE(38205)); truthy(t61245) ? t61245 : ({ const Value t61244[] = {col_30123->v, Value(1.05)}; call(G.dark3_3007, undefined, t61244, uint32_t(2)); }); }); f3633(t61246, t61247, t61248, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_30094, at11_30118); });
}
if (!hill_30138) {
(void)({ Value t61250 = listed({listed({Value(X02_30136), get(r4_30133, NM(598), SITE(38206)), Value((num(B8_30124->v) - num(o_30139)))}), listed({Value(X12_30137), get(r4_30133, NM(598), SITE(38207)), Value((num(B8_30124->v) - num(o_30139)))}), listed({Value(X12_30137), get(r4_30133, NM(598), SITE(38208)), add(add(B8_30124->v, D9_30125->v), o_30139)}), listed({Value(X02_30136), get(r4_30133, NM(598), SITE(38209)), add(add(B8_30124->v, D9_30125->v), o_30139)})}); double t61251 = G.PLAIN4_3004; Value t61252 = ({ const Value t61249[] = {col_30123->v, Value(0.42)}; call(G.dark3_3007, undefined, t61249, uint32_t(2)); }); f3633(t61250, t61251, t61252, f3630(Value(0.0), (-1.0), 0.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
Value ys_30150 = ({ const Value t61259 = ({ const Value t61257 = ({ Arr* t61253 = array(1); spread(t61253, ({ const Value t61254[] = {({ const Value t61255 = get(r4_30133, NM(571), SITE(38210)); ({ const Value t61256[] = {Value(function(w3606, "", 1, {}, 2))}; invoke(t61255, NM(41), SITE(38211), t61256, uint32_t(1)); }); })}; construct(global(NM(428), SITE(38212)), t61254, uint32_t(1)); })); Value{t61253}; }); ({ const Value t61258[] = {Value(function(w3607, "", 2, {}, 2))}; invoke(t61257, NM(21), SITE(38213), t61258, uint32_t(1)); }); }); ({ const Value t61260[] = {Value(function(w3608, "", 3, {}, 2))}; invoke(t61259, NM(4), SITE(38214), t61260, uint32_t(1)); }); });
if (less(lengthOf(ys_30150, SITE(38215)), Value(2.0), 0)) {
return undefined;
}
Value lv_30151 = ({ const Value t61261 = ys_30150; ({ const Value t61262[] = {Value(function(w3609, "", 2, {r4_30133, ys_30150}, 2))}; invoke(t61261, NM(41), SITE(38216), t61262, uint32_t(1)); }); });
for (Walk t61263(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t61263.next();) { const Value t61264 = listOf(t61263.now()); Value i_30166 = element(t61264, 0.0); Value sx_30167 = element(t61264, 1.0);
{
if ((truthy(i_30166) ? less(get(r4_30133, NM(597), SITE(38217)), c1_30097, 1) : less(get(r4_30133, NM(297), SITE(38218)), c0_30096, 0))) {
continue;
}
Value inset_30168 = (truthy(i_30166) ? get(r4_30133, NM(1635), SITE(38219)) : get(r4_30133, NM(168), SITE(38220))); bool hip_30169 = (hill_30138 || less(inset_30168, Value((0.34 * num(rise_30140))), 1));
{ double k_30170 = 0.0;
for (; ({ double t61266 = (k_30170 + 1.0); less(Value(t61266), lengthOf(lv_30151, SITE(38221)), 0); }); (k_30170 = (k_30170 + 1.0))) {
{
const Value t61267 = listOf(element(lv_30151, k_30170)); Value ya_30171 = element(t61267, 0.0); Value a2_30172 = element(t61267, 1.0); const Value t61268 = listOf(element(lv_30151, (k_30170 + 1.0))); Value yb_30173 = element(t61268, 0.0); Value b_30174 = element(t61268, 1.0); Value q2_30175 = listed({listed({element(a2_30172, i_30166), ya_30171, Value(f3602(ya_30171, B8_30124, o_30139, r4_30133, rise_30140, back4_30141))}), listed({element(a2_30172, i_30166), ya_30171, Value(f3603(ya_30171, B8_30124, D9_30125, o_30139, r4_30133, rise_30140, rear2_30142))}), listed({element(b_30174, i_30166), yb_30173, Value(f3603(yb_30173, B8_30124, D9_30125, o_30139, r4_30133, rise_30140, rear2_30142))}), listed({element(b_30174, i_30166), yb_30173, Value(f3602(yb_30173, B8_30124, o_30139, r4_30133, rise_30140, back4_30141))})});
if (hip_30169) {
{
double h4_30176 = (num(yb_30173) - num(ya_30171)); double d_30177 = (num(sx_30167) * ({ Value t61269 = element(a2_30172, i_30166); (num(t61269) - num(element(b_30174, i_30166))); })); double e_30178 = ({ const double t61270 = Jhypot(h4_30176, d_30177); truthy(t61270) ? t61270 : 1.0; });
(void)({ double t61271 = G.ROOF5_3003; Value t61272 = f3630(Value(((num(sx_30167) * h4_30176) / e_30178)), (d_30177 / e_30178), 0.0, ex_30119, eb_30120); f3633(q2_30175, t61271, C3_30147, t61272, Value(function(w3610, "", 3, {r4_30133, Value(g_30145), rise_30140}, 2)), undefined, V3_30094, at11_30118); });
}
} else {
for (Walk t61273(listed({bf_30143, bb_30144})); t61273.next();) { Value t_30182 = t61273.now();
(void)({ Value t61279 = listed({listed({element(a2_30172, i_30166), Value((num(ya_30171) - 0.24)), ({ const Value t61274[] = {ya_30171}; call(t_30182, undefined, t61274, uint32_t(1)); })}), listed({element(a2_30172, i_30166), ya_30171, ({ const Value t61275[] = {ya_30171}; call(t_30182, undefined, t61275, uint32_t(1)); })}), listed({element(b_30174, i_30166), yb_30173, ({ const Value t61276[] = {yb_30173}; call(t_30182, undefined, t61276, uint32_t(1)); })}), listed({element(b_30174, i_30166), Value((num(yb_30173) - 0.24)), ({ const Value t61277[] = {yb_30173}; call(t_30182, undefined, t61277, uint32_t(1)); })})}); double t61280 = G.PLAIN4_3004; Value t61281 = ({ const Value t61278[] = {rc2_30146, Value(0.78)}; call(G.dark3_3007, undefined, t61278, uint32_t(2)); }); f3633(t61279, t61280, t61281, f3630(sx_30167, 0.0, 0.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
}
}
} }
if (!hip_30169) {
{
Value x_30183 = element(({ const Value t61283 = ({ const Value t61282[] = {get(s2_30112, NM(571), SITE(38222)), Value((num(get(s2_30112, NM(599), SITE(38223))) - 0.06))}; call(G.span5_2980, undefined, t61282, uint32_t(2)); }); truthy(t61283) ? t61283 : listed({get(s2_30112, NM(297), SITE(38224)), get(s2_30112, NM(597), SITE(38225))}); }), i_30166); double e_30184 = ({ Value t61284 = get(r4_30133, NM(598), SITE(38226)); Jmin(num(t61284), num(get(s2_30112, NM(599), SITE(38227)))); });
(void)({ const Value t61285[] = {listed({listed({x_30183, Value(e_30184), B8_30124->v}), listed({x_30183, Value(e_30184), add(B8_30124->v, D9_30125->v)}), listed({x_30183, Value((num(get(r4_30133, NM(599), SITE(38228))) - 0.12)), add(add(Value((num(B8_30124->v) - num(o_30139))), back4_30141), Value(0.01))}), listed({x_30183, Value((num(get(r4_30133, NM(599), SITE(38229))) - 0.12)), Value((num(add(Value((num(B8_30124->v) - num(o_30139))), back4_30141)) - 0.01))})}), x_30183, sx_30167}; call(wall4_30134, undefined, t61285, uint32_t(3)); });
}
}
}
}
return undefined;
}
// edge5 98369
double f3657(Value x_30397, bool hi_30398, Value t_30389) { Globals& G = *now_; 
double y_30399 = (hi_30398 ? (-1000000000.0) : 1000000000.0);
for (Walk t61461(get(t_30389, NM(571), SITE(38347))); t61461.next();) { Value q2_30400 = t61461.now();
if (less(({ const Value t61462[] = {Value((num(element(q2_30400, 0.0)) - num(x_30397)))}; call(G.abs10_2978, undefined, t61462, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_30399 = (hi_30398 ? ({ double t61463 = y_30399; Jmax(t61463, num(element(q2_30400, 1.0))); }) : ({ double t61464 = y_30399; Jmin(t61464, num(element(q2_30400, 1.0))); })));
}
}
return y_30399;
}
// w 98836
Value f3730(Value x_30834, Value P14_30806, Value mid6_30822, Value b_30821, Box* x02_30817, Box* x12_30819, Value g_30825) { 
if (truthy(({ const Value t62070 = get(P14_30806, NM(794), SITE(38889)); !truthy(t62070) ? t62070 : Value(equal(mid6_30822, null)); }))) {
return ({ const Value t62071 = P14_30806; ({ const Value t62072[] = {x_30834, b_30821}; invoke(t62071, NM(794), SITE(38890), t62072, uint32_t(2)); }); });
}
Value m3_30835 = ({ const Value t62074 = mid6_30822; !t62074.none() ? t62074 : Value((num(({ Value t62073 = x02_30817->v; add(t62073, x12_30819->v); })) / 2.0)); });
return listed({({ Value t62076 = element(g_30825, 0.0); add(t62076, Value(({ Value t62075 = element(get(P14_30806, NM(1648), SITE(38891)), 0.0); (num(t62075) * (num(x_30834) - num(m3_30835))); }))); }), ({ Value t62078 = element(g_30825, 2.0); add(t62078, Value(({ Value t62077 = element(get(P14_30806, NM(1648), SITE(38892)), 1.0); (num(t62077) * (num(x_30834) - num(m3_30835))); }))); })});
}
// P14 99859
Value f3799(Value e_31305, double i_31306, Value A3_31290, double X_31295) { Globals& G = *now_; 
return ({ const Value t62863 = get(A3_31290, NM(1405), SITE(39293)); ({ const Value t62864[] = {Value(X_31295), add(Value(G.MID2_3077), e_31305), ({ const Value t62865[] = {Value(i_31306)}; call(G.ROW5_3074, undefined, t62865, uint32_t(1)); })}; invoke(t62863, NM(794), SITE(39294), t62864, uint32_t(3)); }); });
}
// function 101984
Value w3863(const Call& c) { (void)c;   const Value p2_31673 = c.fn->held_()[0];  Value w_31676 = c[0]; 
return made(SHAPE(576), {Value((({ Value t63373 = element(w_31676, 0.0); (num(t63373) - num(get(p2_31673, NM(508), SITE(39611)))); }) * 100.0)), Value((num(element(w_31676, 1.0)) * 100.0))});
}
// function 102119
Value w3897(const Call& c) { (void)c;   const Value c2_31773 = c.fn->held_()[0]; const double x_31814 = num(c.fn->held_()[1]); const double tw_31770 = num(c.fn->held_()[2]); const double kE_31772 = num(c.fn->held_()[3]); const double y_31815 = num(c.fn->held_()[4]); const double th_31771 = num(c.fn->held_()[5]);  const Value t64145 = listOf(c[0]); Value a2_31827 = element(t64145, 0.0); Value b_31828 = element(t64145, 1.0); Value i_31829 = c[1]; 
return ({ const Value t64146 = c2_31773; const Value t64147 = element(t64146, (truthy(i_31829) ? TX(87) : TX(88))); ({ const Value t64148[] = {Value(f3894(a2_31827, x_31814, tw_31770, kE_31772)), Value(f3895(b_31828, y_31815, th_31771, kE_31772))}; call(t64147, t64146, t64148, uint32_t(2)); }); });
}
// function 102477
Value w3972(const Call& c) { (void)c;   const Value q2_32182 = c.fn->held_()[0]; const Value nor_31984 = c.fn->held_()[1];  const Value t64474 = listOf(c[0]); Value a2_32191 = element(t64474, 0.0); Value b_32192 = element(t64474, 1.0); 
return ({ const Value t64475[] = {element(element(nor_31984, a2_32191), b_32192)}; call(q2_32182, undefined, t64475, uint32_t(1)); });
}
// function 102493
Value w3976(const Call& c) { (void)c;   const Value a2_32211 = c.fn->held_()[0]; const double near11_32216 = num(c.fn->held_()[1]);  Value q2_32220 = c[0]; 
return Value((std::fabs(({ Value t64505 = element(q2_32220, 1.0); (num(t64505) - num(get(a2_32211, NM(97), SITE(40189)))); })) < (near11_32216 + 1.5)));
}
// car2 102850
Value f4039(Value q2_32587) { Globals& G = *now_; 
Value s2_32588 = get(q2_32587, NM(81), SITE(40277)); Value h4_32589 = element(element(s2_32588, (num(lengthOf(s2_32588, SITE(40278))) - 1.0)), 1.0); double w_32590 = num(({ const Value t64728 = global(NM(39), SITE(40279)); ({ Arr* t64729 = array(1); spread(t64729, ({ const Value t64730 = s2_32588; ({ const Value t64731[] = {Value(function(w4040, "", 1, {}, 2))}; invoke(t64730, NM(41), SITE(40280), t64731, uint32_t(1)); }); })); const Value t64729r = invoke(t64728, NM(252), SITE(40281), t64729->a, uint32_t(t64729->n)); keep(t64729); t64729r; }); })); Value low9_32591 = element(element(s2_32588, 0.0), 1.0); Value open10_32592 = get(q2_32587, NM(425), SITE(40282)); Value W6_32593 = ({ const Value t64732 = get(q2_32587, NM(32), SITE(40283)); truthy(t64732) ? t64732 : Value(Jround((2.0 * w_32590))); }); Value near11_32594 = ({ Value t64734 = get(q2_32587, NM(625), SITE(40284)); add(t64734, ({ const Value t64733 = get(q2_32587, NM(1711), SITE(40285)); !t64733.none() ? t64733 : Value(7.0); })); });
return ({ Obj* t64735 = object(11); t64735->put(NM(32), ({ const Value t64736[] = {W6_32593}; call(G.N4_3159, undefined, t64736, uint32_t(1)); })); t64735->put(NM(155), ({ const Value t64737 = get(q2_32587, NM(155), SITE(40286)); truthy(t64737) ? t64737 : h4_32589; })); t64735->put(NM(625), get(q2_32587, NM(625), SITE(40287))); t64735->put(NM(1695), s2_32588); t64735->put(NM(418), ({ const Value t64738 = get(q2_32587, NM(418), SITE(40288)); truthy(t64738) ? t64738 : G.CAR2_3182; })); t64735->put(NM(892), ({ const Value t64739[] = {({ const Value t64744 = get(q2_32587, NM(892), SITE(40289)); truthy(t64744) ? t64744 : add(Value(w_32590), ({ const Value t64743 = ({ Value t64741; t64741 = ({ const Value t64742 = get(q2_32587, NM(764), SITE(40290)); if (t64742.none()) goto L64740; element(t64742, 0.0); }); L64740: t64741; }); !t64743.none() ? t64743 : Value(14.0); })); })}; call(G.N4_3159, undefined, t64739, uint32_t(1)); })); copyInto(t64735, (truthy(get(q2_32587, NM(603), SITE(40291))) ? made(SHAPE(235), {Value(true)}) : Value(object()))); copyInto(t64735, (truthy(get(q2_32587, NM(545), SITE(40293))) ? made(SHAPE(593), {get(q2_32587, NM(545), SITE(40292))}) : Value(object()))); copyInto(t64735, ({ const Value t64745 = get(q2_32587, NM(1577), SITE(40294)); truthy(t64745) ? t64745 : Value(object()); })); t64735->put(NM(525), Value(function(w4041, "rear", 1, {q2_32587, low9_32591, Value(w_32590), near11_32594, s2_32588}, 0))); t64735->put(NM(330), Value(function(w4044, "front", 1, {q2_32587, low9_32591, s2_32588, open10_32592, Value(w_32590), near11_32594}, 0))); Value{t64735}; });
}
// function 119862
Value w4098(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32864 = c.fn->held_()[0]; const Value K_32867 = c.fn->held_()[1]; const Value more7_32869 = c.fn->held_()[2]; const Value names6_32868 = c.fn->held_()[3]; const Value two6_32871 = c.fn->held_()[4]; const Value body3_32870 = c.fn->held_()[5]; const Value gl_32863 = c.fn->held_()[6]; const Value out7_32865 = c.fn->held_()[7];  Value p_32884 = c[0]; Value n3_32885 = c[1]; 
Value side7_32886 = f3858(made(SHAPE(600), {get(q2_32864, NM(9), SITE(40781)), get(q2_32864, NM(525), SITE(40782)), get(q2_32864, NM(1057), SITE(40783)), get(q2_32864, NM(1694), SITE(40784)), (less(lengthOf(get(K_32867, NM(506), SITE(40785)), SITE(40786)), Value(1.0), 1) ? n3_32885 : ({ 0.0; undefined; })), more7_32869})); double h4_32887 = (num(get(p_32884, NM(401), SITE(40787))) * 100.0); Value E2_32888 = ({ const Value t65807 = ({ Value t65806 = G.KINDS7_3188; element(t65806, element(names6_32868, n3_32885)); }); truthy(t65807) ? t65807 : f3882(((h4_32887 > 220.0) ? 245.0 : 180.0), h4_32887, ((h4_32887 > 220.0) ? 200.0 : 95.0), Value((h4_32887 > 220.0))); });
(void)({ const Value t65812 = ({ const bool t65811 = !!truthy(get(side7_32886, NM(240), SITE(40788))); !t65811 ? Value(t65811) : ({ const Value t65808 = regex(TX(2367), ""); ({ const Value t65809[] = {({ const Value t65810 = element(names6_32868, n3_32885); truthy(t65810) ? t65810 : TX(26); })}; invoke(t65808, NM(186), SITE(40789), t65809, uint32_t(1)); }); }); }); set(side7_32886, NM(240), t65812, SITE(40790)); t65812; });
(void)({ Value t65815 = (truthy(({ const Value t65813 = n3_32885; !truthy(t65813) ? t65813 : two6_32871; })) ? two6_32871 : body3_32870); Value t65816 = (truthy(n3_32885) ? null : two6_32871); f4097(side7_32886, E2_32888, t65815, t65816, more7_32869, (num(({ Value t65814 = get(p_32884, NM(507), SITE(40791)); add(t65814, get(p_32884, NM(508), SITE(40792))); })) / 2.0), n3_32885, gl_32863, q2_32864, out7_32865); });
return undefined;
}
// function 127059
Value w4155(const Call& c) { (void)c;     Value p2_33243 = c[0]; 
return ({ const Value t66539 = p2_33243; ({ const Value t66540[] = {TX(2450), Value(0.0), TX(2451), Value(0.012)}; invoke(t66539, NM(755), SITE(41192), t66540, uint32_t(4)); }); });
}
// here3 139072
Value f4296(Value s2_34075, Value c2_34076, Box* stamp3_33836) { 
return ({ const Value t68281 = ({ const Value t68278 = ({ const Value t68277 = c2_34076; !truthy(t68277) ? t68277 : Value(!truthy(get(c2_34076, NM(1804), SITE(42533)))); }); !truthy(t68278) ? t68278 : Value(!truthy(get(c2_34076, NM(1842), SITE(42534)))); }); !truthy(t68281) ? t68281 : Value(({ Value t68280 = get(c2_34076, NM(892), SITE(42535)); less(t68280, ({ const Value t68279[] = {s2_34075}; call(stamp3_33836->v, undefined, t68279, uint32_t(1)); }), 2); })); });
}
// function 139079
Value w4308(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34095 = c.fn->held_()[0];  Value k2_34097 = c[0]; 
return Value(({ Value t68316 = get(element(G.DOOMED_162, k2_34097), NM(31), SITE(42579)); equal(t68316, get(c2_34095, NM(78), SITE(42580))); }));
}
// chance 139082
Value f4309(Value s2_34098, Value c2_34099, Value x_34100, Value who4_34101, Box* clamp50_33858, Box* HANDS2_33825) { 
return (equal(who4_34101, TX(2701)) ? ({ const Value t68317[] = {Value(({ double t68320 = ({ double t68318 = (0.21 * (1.0 - (num(get(s2_34098, NM(1862), SITE(42581))) / 100.0))); (t68318 * (less(get(x_34100, NM(1849), SITE(42582)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t68320 * (1.0 - ((0.4 * num(({ const Value t68319 = get(c2_34099, NM(1863), SITE(42583)); truthy(t68319) ? t68319 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp50_33858->v, undefined, t68317, uint32_t(3)); }) : Value(({ Value t68321 = get(element(HANDS2_33825->v, who4_34101), NM(1864), SITE(42584)); (num(t68321) * (equal(who4_34101, TX(2705)) ? 0.6 : 1.0)); })));
}
// ok 139357
Value w4347(const Call& c) { (void)c;      
return Value(true);
}
// function 140094
Value w4423(const Call& c) { (void)c;   const Value trip3_34411 = c.fn->held_()[0];  Value k2_34444 = c[0]; 
return ({ const Value t69500 = ({ const Value t69499 = get(trip3_34411, NM(1791), SITE(43580)); truthy(t69499) ? t69499 : Value(array()); }); ({ const Value t69501[] = {k2_34444}; invoke(t69500, NM(241), SITE(43581), t69501, uint32_t(1)); }); });
}
// dim6 143007
Value f4608(Value c2_35088, Value d_35077) { Globals& G = *now_; 
return ({ const Value t71881[] = {({ const Value t71882 = c2_35088; ({ const Value t71883[] = {Value(function(w4609, "", 1, {d_35077}, 2))}; invoke(t71882, NM(41), SITE(45899), t71883, uint32_t(1)); }); })}; call(G.css8_4363, undefined, t71881, uint32_t(1)); });
}
Value w4608(const Call& c) { (void)c; const Value d_35077 = c.fn->held_()[0]; return Value(f4608(c[0], d_35077)); }
// function 143199
Value w4630(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p5_35203 = c[0]; 
return f4595(p5_35203, get(s2_35158, NM(2032), SITE(46045)), undefined);
}
// idle2 144982
Value f4784(Value t_35705, Value P14_35706, Value s2_35707) { 
Value l_35708 = listed({listed({TX(655), made(SHAPE(95), {TX(606), TX(3783)})}), listed({TX(906), made(SHAPE(92), {TX(674)})}), listed({TX(743)}), listed({TX(48), made(SHAPE(92), {TX(762)})}), listed({TX(47)}), listed({TX(1035)}), listed({TX(969)})}); double q2_35709 = (num(t_35705) / 7.4); double i_35710 = std::floor(q2_35709); const Value t73282 = listOf(element(l_35708, ({ Value t73281 = add(Value((i_35710 * 3.0)), ({ const Value t73280 = get(s2_35707, NM(86), SITE(46704)); truthy(t73280) ? t73280 : Value(0.0); })); Jmod(num(t73281), num(lengthOf(l_35708, SITE(46705)))); }))); Value pose3_35711 = element(t73282, 0.0); Value o_35712 = element(t73282, 1.0);
return ({ Obj* t73283 = object(6); t73283->put(NM(877), TX(2706)); t73283->put(NM(0), get(P14_35706, NM(420), SITE(46706))); t73283->put(NM(84), pose3_35711); t73283->put(NM(93), Value(((q2_35709 - i_35710) * 7.4))); t73283->put(NM(85), Value(1.0)); copyInto(t73283, o_35712); Value{t73283}; });
}
Value w4784(const Call& c) { (void)c;  return Value(f4784(c[0], c[1], c[2])); }
// function 145013
Value w4797(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35721 = c.fn->held_()[0];  Value p4_35739 = c[0]; 
return ({ const Value t73335[] = {p4_35739, made(SHAPE(775), {t_35721, Value(1.0)})}; call(G.mouse_3760, undefined, t73335, uint32_t(2)); });
}
// function 145393
Value w4823(const Call& c) { Globals& G = *now_; (void)c;   const double W6_35857 = num(c.fn->held_()[0]); const Value dim6_35845 = c.fn->held_()[1]; const Value D9_35843 = c.fn->held_()[2]; const Value R3_35842 = c.fn->held_()[3]; const bool sn_35849 = truthy(c.fn->held_()[4]); const Value d_35844 = c.fn->held_()[5];  Value p2_35880 = c[0]; 
double E2_35881 = 2.62; double top2_35882 = (E2_35881 + (W6_35857 * 0.36));
(void)({ const Value t73640 = p2_35880; ({ const Value t73641[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W6_35857), Value(0.0)}), listed({Value(W6_35857), Value(E2_35881)}), listed({Value((W6_35857 / 2.0)), Value(top2_35882)}), listed({Value(0.0), Value(E2_35881)})}), ({ const Value t73642[] = {get(D9_35843, NM(310), SITE(46930))}; call(dim6_35845, undefined, t73642, uint32_t(1)); })}; invoke(t73640, NM(571), SITE(46931), t73641, uint32_t(2)); }); });
(void)({ const Value t73643 = get(p2_35880, NM(0), SITE(46932)); invoke(t73643, NM(54), SITE(46933), nullptr, uint32_t(0)); });
(void)({ const Value t73644 = get(p2_35880, NM(0), SITE(46934)); invoke(t73644, NM(132), SITE(46935), nullptr, uint32_t(0)); });
(void)({ const Value t73645 = get(p2_35880, NM(0), SITE(46936)); ({ const Value t73646[] = {Value(0.0), Value(0.0)}; invoke(t73645, NM(139), SITE(46937), t73646, uint32_t(2)); }); });
(void)({ const Value t73647 = get(p2_35880, NM(0), SITE(46938)); ({ const Value t73648[] = {Value(W6_35857), Value(0.0)}; invoke(t73647, NM(138), SITE(46939), t73648, uint32_t(2)); }); });
(void)({ const Value t73649 = get(p2_35880, NM(0), SITE(46940)); ({ const Value t73650[] = {Value(W6_35857), Value(E2_35881)}; invoke(t73649, NM(138), SITE(46941), t73650, uint32_t(2)); }); });
(void)({ const Value t73651 = get(p2_35880, NM(0), SITE(46942)); ({ const Value t73652[] = {Value((W6_35857 / 2.0)), Value(top2_35882)}; invoke(t73651, NM(138), SITE(46943), t73652, uint32_t(2)); }); });
(void)({ const Value t73653 = get(p2_35880, NM(0), SITE(46944)); ({ const Value t73654[] = {Value(0.0), Value(E2_35881)}; invoke(t73653, NM(138), SITE(46945), t73654, uint32_t(2)); }); });
(void)({ const Value t73655 = get(p2_35880, NM(0), SITE(46946)); invoke(t73655, NM(137), SITE(46947), nullptr, uint32_t(0)); });
(void)({ const Value t73656 = get(p2_35880, NM(0), SITE(46948)); invoke(t73656, NM(254), SITE(46949), nullptr, uint32_t(0)); });
if (truthy(get(D9_35843, NM(2080), SITE(46950)))) {
{
{ double r_35886 = 0.0;
for (; (r_35886 < 58.0); (r_35886 = (r_35886 + 1.0))) {
{ double c2_35887 = (-1.0);
for (; (c2_35887 < (W6_35857 / 0.22)); (c2_35887 = (c2_35887 + 1.0))) {
if (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_35888 = ({ double t73659 = (c2_35887 * 0.22); (t73659 + (truthy(double(i32(r_35886) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_35889 = ({ const Value t73660[] = {Value(q2_35888), Value(0.0), Value(W6_35857)}; call(G.clamp35_4491, undefined, t73660, uint32_t(3)); }); Value e_35890 = ({ const Value t73661[] = {Value((q2_35888 + 0.21)), Value(0.0), Value(W6_35857)}; call(G.clamp35_4491, undefined, t73661, uint32_t(3)); });
if (less(e_35890, l_35889, 1)) {
(void)({ const Value t73662 = p2_35880; ({ const Value t73663[] = {l_35889, Value((r_35886 * 0.075)), Value((num(e_35890) - num(l_35889))), Value(0.068), ({ const Value t73664[] = {({ const Value t73665[] = {({ const Value t73666[] = {get(D9_35843, NM(310), SITE(46951))}; call(G.hex11_4501, undefined, t73666, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc11_4499, undefined, t73665, uint32_t(3)); })}; call(dim6_35845, undefined, t73664, uint32_t(1)); }), Value(0.0)}; invoke(t73662, NM(97), SITE(46952), t73663, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_35891 = 0.0;
for (; (n3_35891 < (W6_35857 * 300.0)); (n3_35891 = (n3_35891 + 1.0))) {
(void)({ const Value t73668 = p2_35880; ({ const Value t73669[] = {Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * W6_35857)), Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t73670[] = {({ const Value t73671[] = {({ const Value t73672[] = {get(D9_35843, NM(310), SITE(46953))}; call(G.hex11_4501, undefined, t73672, uint32_t(1)); }), (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc11_4499, undefined, t73671, uint32_t(3)); }), Value(0.6)}; call(dim6_35845, undefined, t73670, uint32_t(2)); }), Value(0.0)}; invoke(t73668, NM(97), SITE(46954), t73669, uint32_t(6)); }); });
} }
}
(void)({ const Value t73673 = p2_35880; ({ const Value t73674[] = {Value(0.0), Value(0.0), Value(W6_35857), Value(0.26), ({ const Value t73675[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim6_35845, undefined, t73675, uint32_t(1)); })}; invoke(t73673, NM(97), SITE(46955), t73674, uint32_t(5)); }); });
(void)({ const Value t73676 = get(p2_35880, NM(0), SITE(46956)); invoke(t73676, NM(61), SITE(46957), nullptr, uint32_t(0)); });
(void)({ const Value t73677 = p2_35880; ({ const Value t73678[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_35881), ({ const Value t73679[] = {get(D9_35843, NM(1025), SITE(46958))}; call(dim6_35845, undefined, t73679, uint32_t(1)); }), Value(0.0)}; invoke(t73677, NM(97), SITE(46959), t73678, uint32_t(6)); }); });
(void)({ const Value t73680 = p2_35880; ({ const Value t73681[] = {Value((W6_35857 - 0.05)), Value(0.0), Value(0.08), Value(E2_35881), ({ const Value t73682[] = {get(D9_35843, NM(1025), SITE(46960))}; call(dim6_35845, undefined, t73682, uint32_t(1)); }), Value(0.0)}; invoke(t73680, NM(97), SITE(46961), t73681, uint32_t(6)); }); });
for (Walk t73683(listed({Value(0.0), Value(1.0)})); t73683.next();) { Value u_35892 = t73683.now();
{

(void)({ const Value t73684 = p2_35880; ({ const Value t73685[] = {listed({listed({Value(f4825((-0.32), u_35892, W6_35857)), Value((E2_35881 - 0.26))}), listed({Value(f4825((W6_35857 / 2.0), u_35892, W6_35857)), Value((top2_35882 + 0.06))}), listed({Value(f4825((W6_35857 / 2.0), u_35892, W6_35857)), Value((top2_35882 + 0.3))}), listed({Value(f4825((-0.32), u_35892, W6_35857)), Value((E2_35881 - 0.02))})}), ({ const Value t73686[] = {get(D9_35843, NM(1025), SITE(46962))}; call(dim6_35845, undefined, t73686, uint32_t(1)); })}; invoke(t73684, NM(571), SITE(46963), t73685, uint32_t(2)); }); });
(void)({ const Value t73687 = p2_35880; ({ const Value t73688[] = {listed({listed({Value(f4825((-0.36), u_35892, W6_35857)), Value((E2_35881 - 0.03))}), listed({Value(f4825((W6_35857 / 2.0), u_35892, W6_35857)), Value((top2_35882 + 0.29))}), listed({Value(f4825((W6_35857 / 2.0), u_35892, W6_35857)), Value((top2_35882 + 0.4))}), listed({Value(f4825((-0.4), u_35892, W6_35857)), Value((E2_35881 + 0.05))})}), ({ const Value t73689[] = {(sn_35849 ? TX(3781) : ({ const Value t73690 = get(D9_35843, NM(209), SITE(46964)); truthy(t73690) ? t73690 : TX(3817); }))}; call(dim6_35845, undefined, t73689, uint32_t(1)); })}; invoke(t73687, NM(571), SITE(46965), t73688, uint32_t(2)); }); });
}
}
(void)({ const Value t73691 = p2_35880; ({ const Value t73692[] = {listed({listed({Value((W6_35857 - 0.26)), Value(0.1)}), listed({Value((W6_35857 - 0.26)), Value((E2_35881 - 0.1))}), listed({Value((W6_35857 + 0.16)), Value((E2_35881 - 0.02))})}), ({ const Value t73693[] = {TX(3818)}; call(dim6_35845, undefined, t73693, uint32_t(1)); }), Value(0.07)}; invoke(t73691, NM(215), SITE(46966), t73692, uint32_t(3)); }); });
(void)({ const Value t73694 = p2_35880; ({ const Value t73695[] = {listed({listed({Value((W6_35857 - 0.26)), Value(0.12)}), listed({Value((W6_35857 - 0.1)), Value(0.04)})}), ({ const Value t73696[] = {TX(3818)}; call(dim6_35845, undefined, t73696, uint32_t(1)); }), Value(0.07)}; invoke(t73694, NM(215), SITE(46967), t73695, uint32_t(3)); }); });
for (Walk t73697(listed({Value(0.8), Value(2.0)})); t73697.next();) { Value y_35895 = t73697.now();
(void)({ const Value t73698 = p2_35880; ({ const Value t73699[] = {Value((W6_35857 - 0.31)), y_35895, Value(0.1), Value(0.04), ({ const Value t73700[] = {TX(3819)}; call(dim6_35845, undefined, t73700, uint32_t(1)); }), Value(0.0)}; invoke(t73698, NM(97), SITE(46968), t73699, uint32_t(6)); }); });
}
(void)({ const Value t73701 = p2_35880; ({ const Value t73702[] = {Value((W6_35857 / 2.0)), Value(3.05), Value(function(w4826, "", 1, {dim6_35845, D9_35843, d_35844}, 2))}; invoke(t73701, NM(404), SITE(46969), t73702, uint32_t(3)); }); });
return undefined;
}
// function 146233
Value w4884(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36065 = c[0]; 
(void)({ const Value t74410 = p2_36065; ({ const Value t74411[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(3969)}; invoke(t74410, NM(97), SITE(47311), t74411, uint32_t(5)); }); });
(void)({ const Value t74412 = p2_36065; ({ const Value t74413[] = {TX(3970), Value(0.21), Value(0.185), Value(0.036), TX(3752)}; invoke(t74412, NM(93), SITE(47312), t74413, uint32_t(5)); }); });
{ double n3_36066 = 0.0;
for (; (n3_36066 < 6.0); (n3_36066 = (n3_36066 + 1.0))) {
{
double a2_36067 = (0.05 + (n3_36066 * 0.064));
(void)({ const Value t74415 = p2_36065; ({ const Value t74416[] = {Value(a2_36067), Value(0.15), Value(0.012), Value(M_PI), G.TAU70_4510, TX(3561), Value(0.006)}; invoke(t74415, NM(146), SITE(47313), t74416, uint32_t(7)); }); });
if (({ double t74417 = n3_36066; (t74417 < Jmin(6.0, num(get(H5_36004, NM(1363), SITE(47314))))); })) {
{
(void)({ const Value t74418 = p2_36065; ({ const Value t74419[] = {Value(a2_36067), Value(0.115), Value(0.018), Value(0.0), TX(2428), Value(0.006)}; invoke(t74418, NM(80), SITE(47315), t74419, uint32_t(6)); }); });
(void)({ const Value t74420 = p2_36065; ({ const Value t74421[] = {Value((a2_36067 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(2464)}; invoke(t74420, NM(97), SITE(47316), t74421, uint32_t(5)); }); });
(void)({ const Value t74422 = p2_36065; ({ const Value t74423[] = {Value((a2_36067 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t74424 = listed({TX(3606), TX(2502), TX(3947), TX(3971), TX(3972), TX(2275)}); element(t74424, n3_36066); }), Value(1.0), Value(0.005)}; invoke(t74422, NM(97), SITE(47317), t74423, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 147377
Value w4954(const Call& c) { (void)c;     Value p2_36248 = c[0]; 
return f4935(p2_36248, undefined);
}
// function 147495
Value w4987(const Call& c) { (void)c;   const Value p2_36326 = c.fn->held_()[0];  Value s2_36327 = c[0]; Value n3_36328 = c[1]; 
return ({ const Value t75218 = p2_36326; ({ const Value t75219[] = {s2_36327, Value(0.0), Value((0.2 - (num(n3_36328) * 0.045))), Value(0.036), TX(4108)}; invoke(t75218, NM(93), SITE(47742), t75219, uint32_t(5)); }); });
}
// fx 147552
Value w4991(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36339 = c.fn->held_()[0]; const double dead2_36334 = num(c.fn->held_()[1]); const Value G14_36332 = c.fn->held_()[2]; const Value d_36330 = c.fn->held_()[3]; const Value bad_36342 = c.fn->held_()[4];  Value x_36346 = c[0]; Value V3_36347 = c[1]; 
if ((less(t_36339, Value(0.7), 1) && less(t_36339, Value((dead2_36334 + 2.0)), 0))) {
(void)({ const Value t75235[] = {x_36346, V3_36347, G14_36332, get(d_36330, NM(78), SITE(47748)), t_36339, Value(6.0), (truthy(bad_36342) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t75237 = (truthy(bad_36342) ? 0.7 : 0.34); (t75237 * (1.0 - num(({ const Value t75236[] = {t_36339, Value(dead2_36334), Value((dead2_36334 + 2.0))}; call(G.S19_4564, undefined, t75236, uint32_t(3)); })))); }))}; call(G.hazy_4580, undefined, t75235, uint32_t(8)); });
}
return undefined;
}
// function 147554
Value w4992(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36339 = c.fn->held_()[0]; const double x02_36335 = num(c.fn->held_()[1]);  Value p_36348 = c[0]; 
if (less(t_36339, Value(6.6), 1)) {
{
Value q2_36349 = ({ const Value t75238[] = {t_36339, Value(6.6), Value(9.6)}; call(G.S19_4564, undefined, t75238, uint32_t(3)); });
(void)({ const Value t75239[] = {p_36348, Value(x02_36335), q2_36349, t_36339}; call(G.glitter_4595, undefined, t75239, uint32_t(4)); });
double f3_36350 = Jmod((num(t_36339) * 1.1), 1.0);
if (less(t_36339, Value(12.0), 0)) {
(void)({ const Value t75240 = p_36348; ({ const Value t75241[] = {Value((x02_36335 + 0.01)), ({ const Value t75242[] = {Value(0.21), Value(0.015), Value((f3_36350 * f3_36350))}; call(G.mix24_4559, undefined, t75242, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4112), Value(0.0)}; invoke(t75240, NM(586), SITE(47749), t75241, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 147779
Value w5074(const Call& c) { (void)c;   const Value P14_36585 = c.fn->held_()[0];  Value m3_36602 = c[0]; 
return ({ const Value t75620 = ({ const Value t75618 = m3_36602; !truthy(t75618) ? t75618 : Value(({ Value t75617 = get(m3_36602, NM(0), SITE(48047)); less(t75617, Value((num(get(P14_36585, NM(37), SITE(48048))) - 0.5)), 1); })); }); !truthy(t75620) ? t75620 : Value(({ Value t75619 = get(m3_36602, NM(0), SITE(48049)); less(t75619, add(get(P14_36585, NM(264), SITE(48050)), Value(0.4)), 0); })); });
}
// function 147994
Value w5120(const Call& c) { (void)c;     Value v_36769 = c[0]; 
return Value(double(i32((num(v_36769) * 0.52)) | i32(0.0)));
}
// at 148130
Value w5138(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_36863 = c.fn->held_()[0]; const bool marta_36870 = truthy(c.fn->held_()[1]); const Value mx_36866 = c.fn->held_()[2]; const Value hy2_36864 = c.fn->held_()[3]; const Value r_36865 = c.fn->held_()[4]; const double wait_36868 = num(c.fn->held_()[5]); const double from3_36871 = num(c.fn->held_()[6]); const bool one7_36869 = truthy(c.fn->held_()[7]); const Value c2_36858 = c.fn->held_()[8]; const Value pose3_36867 = c.fn->held_()[9]; const Value gun_36873 = c.fn->held_()[10]; const double CLICK_36874 = num(c.fn->held_()[11]); const Value up6_36862 = c.fn->held_()[12]; const Value n3_36860 = c.fn->held_()[13]; const Value G14_36859 = c.fn->held_()[14];  Value t_36877 = c[0]; 
bool off3_36878 = (less(t_36877, Value(0.95), 1) && less(t_36877, Value(2.98), 0)); Value a2_36879 = ({ const Value t76134[] = {t_36877, Value(0.95), Value(1.25)}; call(G.S21_4622, undefined, t76134, uint32_t(3)); }); double roll4_36880 = Jmax(0.0, (num(t_36877) - 1.32)); Value ox_36881 = ({ Value t76137 = add(hx7_36863, Value((num(a2_36879) * 0.1))); add(t76137, Value((marta_36870 ? ({ double t76136 = (num(add(mx_36866, Value(0.62))) - num(hx7_36863)); (t76136 * num(({ const Value t76135[] = {t_36877, Value(1.35), Value(2.2)}; call(G.S21_4622, undefined, t76135, uint32_t(3)); }))); }) : (((1.55 * roll4_36880) * roll4_36880) / 1.1)))); }); Value fall2_36882 = ({ const Value t76138[] = {Value(((num(t_36877) - 1.02) / 0.28))}; call(G.clamp39_4619, undefined, t76138, uint32_t(1)); }); Value oy_36883 = ({ const Value t76139[] = {hy2_36864, r_36865, Value((num(fall2_36882) * num(fall2_36882)))}; call(G.mix26_4618, undefined, t76139, uint32_t(3)); }); Value u_36884 = ({ const Value t76140[] = {t_36877, Value(1.95), Value(2.6)}; call(G.S21_4622, undefined, t76140, uint32_t(3)); }); Value nx_36885 = ({ const Value t76141[] = {Value(wait_36868), hx7_36863, u_36884}; call(G.mix26_4618, undefined, t76141, uint32_t(3)); }); Value ny_36886 = ({ const Value t76142[] = {r_36865, hy2_36864, ({ const Value t76143[] = {t_36877, Value(2.62), Value(2.96)}; call(G.S21_4622, undefined, t76143, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76142, uint32_t(3)); }); double end_36887 = (from3_36871 + (one7_36869 ? 1.2 : (5.0 * G.NUT2_4625)));
Value m3_36888 = ({ Value t76144 = get(c2_36858, NM(877), SITE(48400)); Value t76145 = (marta_36870 ? listed({listed({Value(0.0), mx_36866, pose3_36867, gun_36873}), listed({Value(0.95), mx_36866, pose3_36867}), listed({Value(1.35), mx_36866, TX(743)}), listed({Value(1.9), mx_36866, TX(3644)}), listed({Value(3.0), mx_36866, pose3_36867}), listed({Value(3.95), mx_36866, pose3_36867, made(SHAPE(92), {TX(2805)})}), listed({Value(4.8), mx_36866, pose3_36867})}) : listed({listed({Value(0.0), mx_36866, pose3_36867, gun_36873}), listed({Value(0.95), mx_36866, pose3_36867}), listed({Value(1.35), mx_36866, TX(743)}), listed({Value(1.9), mx_36866, TX(3644)}), listed({Value(from3_36871), mx_36866, pose3_36867, gun_36873}), listed({Value(end_36887), mx_36866, TX(797)})})); f4697(t_36877, t76144, t76145, made(SHAPE(171), {Value((-1.0))})); });
if (less(t_36877, Value(0.95), 0)) {
{
Value q2_36891 = (one7_36869 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t76146[] = {({ const Value t76147[] = {Value(std::floor((num(t_36877) / G.NUT_4624))), Value(0.0), Value(4.0)}; call(G.clamp39_4619, undefined, t76147, uint32_t(3)); })}; call(G.nutAt_4626, undefined, t76146, uint32_t(1)); }));
(void)({ Value t76150 = ({ Value t76148 = add(hx7_36863, Value(0.22)); add(t76148, element(q2_36891, 0.0)); }); f4698(m3_36888, t76150, ({ Value t76149 = add(hy2_36864, Value(0.02)); add(t76149, element(q2_36891, 1.0)); }), undefined); });
}
} else {
if (less(t_36877, Value(1.35), 0)) {
(void)({ double t76152 = ({ Value t76151 = add(ox_36881, Value((num(r_36865) * 0.55))); Jmin(num(t76151), (num(mx_36866) - 0.1)); }); Value t76153 = add(oy_36883, Value(0.06)); f4698(m3_36888, Value(t76152), t76153, made(SHAPE(766), {Value(1.0)})); });
} else {
if (truthy(({ const Value t76154[] = {t_36877, Value(1.9), Value(3.0)}; call(G.on8_4623, undefined, t76154, uint32_t(3)); }))) {
(void)({ Value t76155 = add(nx_36885, Value((num(r_36865) * 0.7))); Value t76156 = add(ny_36886, Value(0.05)); f4698(m3_36888, t76155, t76156, made(SHAPE(766), {Value(1.0)})); });
} else {
if (((marta_36870 && less(t_36877, Value(3.0), 3)) && less(t_36877, Value(3.95), 0))) {
{
Value q2_36892 = f5139(((num(t_36877) - 3.0) / 0.19), one7_36869);
(void)({ Value t76159 = ({ Value t76157 = add(hx7_36863, Value(0.05)); add(t76157, element(q2_36892, 0.0)); }); f4698(m3_36888, t76159, ({ Value t76158 = add(hy2_36864, element(q2_36892, 1.0)); add(t76158, Value((0.012 * std::sin((num(t_36877) * 40.0))))); }), undefined); });
}
} else {
if ((marta_36870 && less(t_36877, Value(3.95), 3))) {
(void)({ Value t76164 = add(hx7_36863, Value(0.3)); f4698(m3_36888, t76164, Value(({ Value t76163 = ({ Value t76161 = add(hy2_36864, Value(0.06)); add(t76161, Value((0.09 * num(({ const Value t76160[] = {t_36877, Value(4.0), Value(4.33)}; call(G.S21_4622, undefined, t76160, uint32_t(3)); }))))); }); (num(t76163) - (0.15 * num(({ const Value t76162[] = {Value(((num(t_36877) - 4.35) / (CLICK_36874 - 4.35)))}; call(G.clamp39_4619, undefined, t76162, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t76165[] = {t_36877, Value(from3_36871), Value(end_36887)}; call(G.on8_4623, undefined, t76165, uint32_t(3)); }))) {
{
Value q2_36893 = f5139(({ double t76166 = (num(t_36877) - from3_36871); (t76166 / G.NUT2_4625); }), one7_36869);
(void)({ Value t76169 = ({ Value t76167 = add(hx7_36863, Value(0.22)); add(t76167, element(q2_36893, 0.0)); }); f4698(m3_36888, t76169, ({ Value t76168 = add(hy2_36864, Value(0.02)); add(t76168, element(q2_36893, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(870), {made(SHAPE(871), {up6_36862, (off3_36878 ? listed({n3_36860}) : null)}), up6_36862, up6_36862, listed({m3_36888}), listed({Value(function(w5140, "", 1, {t_36877, hx7_36863, hy2_36864, G14_36859, Value(off3_36878), ox_36881, oy_36883, r_36865, n3_36860, c2_36858, nx_36885, ny_36886, Value(wait_36868)}, 2))})});
}
// at 148201
Value w5158(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_36944 = num(c.fn->held_()[0]); const Value c2_36936 = c.fn->held_()[1]; const Value wx_36945 = c.fn->held_()[2]; const double dir_36946 = num(c.fn->held_()[3]); const double F6_36943 = num(c.fn->held_()[4]); const Value ex_36940 = c.fn->held_()[5]; const double y02_36947 = num(c.fn->held_()[6]); const double up6_36942 = num(c.fn->held_()[7]); const bool lift6_36941 = truthy(c.fn->held_()[8]); const double mouth_36948 = num(c.fn->held_()[9]); const Value mx_36939 = c.fn->held_()[10]; const Value d_36938 = c.fn->held_()[11]; const Value G14_36937 = c.fn->held_()[12];  Value t_36950 = c[0]; 
if (less(t_36950, Value(cut3_36944), 0)) {
{
double run9_36956 = ({ Value t76278 = ({ const Value t76276[] = {t_36950, Value(0.6), Value(0.75)}; call(G.S21_4622, undefined, t76276, uint32_t(3)); }); (num(t76278) * (1.0 - (0.55 * num(({ const Value t76277[] = {t_36950, Value(1.5), Value(cut3_36944)}; call(G.S21_4622, undefined, t76277, uint32_t(3)); }))))); }); Value m4_36957 = ({ Value t76279 = get(c2_36936, NM(877), SITE(48463)); Value t76280 = listed({listed({Value(0.0), wx_36945, TX(1402), made(SHAPE(92), {TX(3642)})}), listed({Value(0.9), wx_36945, TX(48), made(SHAPE(92), {TX(762)})})}); f4697(t_36950, t76279, t76280, made(SHAPE(877), {Value(dir_36946), Value(F6_36943)})); });
if (less(t_36950, Value(0.9), 0)) {
(void)({ double t76282 = (num(ex_36940) - (dir_36946 * 0.12)); f4698(m4_36957, Value(t76282), Value((Jmin(y02_36947, (F6_36943 + 1.92)) + (0.03 * num(({ const Value t76281[] = {Value(Jmin(num(t_36950), 0.6)), Value(0.02)}; call(G.swing2_4399, undefined, t76281, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(878), {made(SHAPE(235), {Value(up6_36942)}), Value(up6_36942), Value(!lift6_36941), listed({m4_36957}), listed({Value(function(w5159, "", 1, {ex_36940, Value(F6_36943), Value(lift6_36941), t_36950, Value(run9_36956), Value(y02_36947), Value(mouth_36948)}, 2))})});
}
}
double u_36951 = (num(t_36950) - cut3_36944); Value m3_36952 = ({ Value t76283 = get(c2_36936, NM(877), SITE(48464)); Value t76284 = listed({listed({Value(0.0), mx_36939, TX(3792)})}); f4697(Value(u_36951), t76283, t76284, made(SHAPE(171), {Value((-num(d_36938)))})); }); double tilt2_36953 = ({ Value t76287 = ({ const Value t76285[] = {Value(u_36951), Value(0.25), Value(0.6)}; call(G.S21_4622, undefined, t76285, uint32_t(3)); }); (num(t76287) * (1.0 - num(({ const Value t76286[] = {Value(u_36951), Value(1.7), Value(2.0)}; call(G.S21_4622, undefined, t76286, uint32_t(3)); })))); }); double hx7_36954 = (num(mx_36939) - (num(d_36938) * 0.42)); Value hy2_36955 = ({ const Value t76288[] = {Value(1.18), add(get(G14_36937, NM(2040), SITE(48465)), Value(0.34)), ({ const Value t76289[] = {Value(u_36951), Value(0.1), Value(0.4)}; call(G.S21_4622, undefined, t76289, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76288, uint32_t(3)); });
(void)f4698(m3_36952, Value(hx7_36954), hy2_36955, made(SHAPE(853), {Value(1.0), Value((-0.12))}));
return made(SHAPE(879), {made(SHAPE(880), {Value((1.0 - num(({ const Value t76290[] = {Value(u_36951), Value(1.9), Value(2.2)}; call(G.S21_4622, undefined, t76290, uint32_t(3)); }))))}), listed({m3_36952}), listed({Value(function(w5162, "", 1, {Value(hx7_36954), hy2_36955, c2_36936, Value(tilt2_36953), d_36938, G14_36937}, 2))})});
}
// function 148303
Value w5185(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_37034 = truthy(c.fn->held_()[0]);  Value p2_37041 = c[0]; 
return ({ const Value t76431[] = {p2_37041, made(SHAPE(761), {Value(fresh4_37034)})}; call(G.clutch_3730, undefined, t76431, uint32_t(2)); });
}
// sold 151006
Value f5283(Value c2_37483, Value d_37484) { Globals& G = *now_; 
const Value t77207 = c2_37483; needObject(t77207); Value P14_37485 = get(t77207, NM(601), SITE(49078)); Value G14_37486 = get(t77207, NM(398), SITE(49079)); Value a2_37487 = ({ const Value t77208[] = {P14_37485}; call(G.spot4_4718, undefined, t77208, uint32_t(1)); }); bool dealer2_37488 = equal(get(d_37484, NM(877), SITE(49080)), TX(4289)); Value b_37489 = (dealer2_37488 ? TX(4289) : (equal(get(d_37484, NM(877), SITE(49081)), TX(702)) ? TX(4136) : TX(3060))); Value f3_37490 = get(G14_37486, NM(330), SITE(49082)); Value z_37491 = ({ const Value t77209[] = {b_37489, add(a2_37487, Value(0.2))}; construct(G.Way2_4405, t77209, uint32_t(2)); }); Value X_37492 = add(({ Value t77210 = get(f3_37490, NM(0), SITE(49083)); add(t77210, get(f3_37490, NM(97), SITE(49084))); }), Value(0.2));
(void)({ const Value t77217 = ({ const Value t77215 = ({ const Value t77213 = ({ const Value t77211 = z_37491; ({ const Value t77212[] = {Value((-1.0))}; invoke(t77211, NM(613), SITE(49085), t77212, uint32_t(1)); }); }); ({ const Value t77214[] = {TX(743), Value(0.8)}; invoke(t77213, NM(890), SITE(49086), t77214, uint32_t(2)); }); }); ({ const Value t77216[] = {X_37492, Value(1.1)}; invoke(t77215, NM(886), SITE(49087), t77216, uint32_t(2)); }); }); ({ const Value t77218[] = {Value((-1.0))}; invoke(t77217, NM(613), SITE(49088), t77218, uint32_t(1)); }); });
Value kick_37493 = add(get(z_37491, NM(93), SITE(49089)), Value(0.45));
(void)({ const Value t77225 = ({ const Value t77223 = ({ const Value t77221 = ({ const Value t77219 = z_37491; ({ const Value t77220[] = {TX(746), Value(1.1)}; invoke(t77219, NM(890), SITE(49090), t77220, uint32_t(2)); }); }); ({ const Value t77222[] = {(dealer2_37488 ? TX(901) : TX(770)), Value(2.0), (dealer2_37488 ? made(SHAPE(92), {TX(82)}) : Value(object()))}; invoke(t77221, NM(890), SITE(49091), t77222, uint32_t(3)); }); }); ({ const Value t77224[] = {a2_37487, Value(1.2)}; invoke(t77223, NM(886), SITE(49092), t77224, uint32_t(2)); }); }); ({ const Value t77226[] = {Value(1.0)}; invoke(t77225, NM(613), SITE(49093), t77226, uint32_t(1)); }); });
Value t1_37494 = add(get(z_37491, NM(93), SITE(49094)), Value(1.6));
(void)({ const Value t77229 = ({ const Value t77227 = z_37491; ({ const Value t77228[] = {TX(45), Value(1.2)}; invoke(t77227, NM(890), SITE(49095), t77228, uint32_t(2)); }); }); ({ const Value t77230[] = {TX(48), Value(5.4)}; invoke(t77229, NM(890), SITE(49096), t77230, uint32_t(2)); }); });
Value t2_37495 = add(t1_37494, Value(3.4)); bool back4_37496 = equal(get(d_37484, NM(877), SITE(49097)), TX(3613)); Value len0_37497 = get(z_37491, NM(93), SITE(49098));
(void)({ const Value t77236 = ({ const Value t77233 = ({ const Value t77231 = z_37491; ({ const Value t77232[] = {Value((-1.0))}; invoke(t77231, NM(613), SITE(49099), t77232, uint32_t(1)); }); }); ({ const Value t77234[] = {(truthy(({ const Value t77235[] = {G14_37486}; call(G.pushed2_4723, undefined, t77235, uint32_t(1)); })) ? Value((num(get(get(G14_37486, NM(330), SITE(49100)), NM(0), SITE(49101))) - 0.25)) : get(G14_37486, NM(99), SITE(49102))), Value(1.6)}; invoke(t77233, NM(886), SITE(49103), t77234, uint32_t(2)); }); }); ({ const Value t77237[] = {Value(1.0)}; invoke(t77236, NM(82), SITE(49104), t77237, uint32_t(1)); }); });
Value go4_37498 = add(get(z_37491, NM(93), SITE(49105)), Value(0.4)); Value len_37499 = add(go4_37498, Value(3.4)); Value foot7_37500 = ({ const Value t77238[] = {G14_37486}; call(G.pushed2_4723, undefined, t77238, uint32_t(1)); }); bool girls_37501 = (equal(get(d_37484, NM(877), SITE(49106)), TX(702)) && !truthy(foot7_37500)); Value line8_37502 = ({ Value t77239 = made(SHAPE(920), {TX(4290), TX(4291), TX(4292), TX(4293)}); element(t77239, get(d_37484, NM(877), SITE(49107))); });
return made(SHAPE(918), {len_37499, ({ const Value t77240[] = {P14_37485, G14_37486}; call(G.look5_4719, undefined, t77240, uint32_t(2)); }), (girls_37501 ? listed({add(kick_37493, Value(2.2))}) : (truthy(foot7_37500) ? null : listed({add(go4_37498, Value(0.1))}))), Value((truthy(foot7_37500) ? 0.0 : (num(len_37499) - 0.1))), ({ Arr* t77241 = array(2); t77241->push(listed({(back4_37496 ? add(t1_37494, Value(0.9)) : add(kick_37493, Value(0.5))), b_37489, line8_37502})); spread(t77241, (equal(get(d_37484, NM(877), SITE(49108)), TX(702)) ? listed({listed({add(kick_37493, Value(3.6)), TX(702), TX(4294)})}) : (dealer2_37488 ? listed({listed({add(t1_37494, Value(1.2)), b_37489, TX(4295)})}) : Value(array())))); Value{t77241}; }), ({ Arr* t77242 = array(4); t77242->push(listed({kick_37493, TX(4129), Value(0.0), Value(0.6)})); t77242->push(listed({t1_37494, TX(674), Value(2.0), Value(0.7)})); t77242->push(listed({t2_37495, TX(932), Value(0.0), Value(0.7)})); spread(t77242, (truthy(foot7_37500) ? Value(array()) : listed({listed({get(z_37491, NM(93), SITE(49109)), TX(1047), Value(0.0), Value(0.4)})}))); Value{t77242}; }), Value(function(w5284, "at", 1, {G14_37486, go4_37498, z_37491, a2_37487, t1_37494, kick_37493, t2_37495, Value(back4_37496), Value(dealer2_37488), len0_37497, d_37484, f3_37490, Value(girls_37501), foot7_37500, b_37489, P14_37485}, 0))});
}
// rebuild 156164
Value f5372() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_4966, NM(1880), SITE(49657)), get(G.S36_4966, NM(78), SITE(49658)));
(void)({ const Value t77869 = G.store4_3934; ({ const Value t77870[] = {TX(4352), get(G.S36_4966, NM(1880), SITE(49659))}; invoke(t77869, NM(150), SITE(49660), t77870, uint32_t(2)); }); });
(void)({ Value t77873 = G.S36_4966; ({ const Value t77872 = ({ const Value t77871 = global(NM(997), SITE(49661)); invoke(t77871, NM(907), SITE(49662), nullptr, uint32_t(0)); }); set(t77873, NM(2182), t77872, SITE(49663)); t77872; }); });
(void)({ const Value t77874 = G.host3_4947; ({ const Value t77875[] = {TX(2955)}; invoke(t77874, NM(2174), SITE(49664), t77875, uint32_t(1)); }); });
return undefined;
}
// learn 292
Value w5496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_38125 = c[0]; 
Value f3_38126 = get(self, NM(431), SITE(51667));
(void)({ const Value t79685 = f3_38126; ({ const Value t79686[] = {d_38125}; invoke(t79685, NM(5), SITE(51668), t79686, uint32_t(1)); }); });
if (less(lengthOf(f3_38126, SITE(51669)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_38127 = ({ const Value t79688 = ({ const Value t79687 = f3_38126; invoke(t79687, NM(187), SITE(51670), nullptr, uint32_t(0)); }); ({ const Value t79689[] = {Value(function(w5497, "", 2, {}, 2))}; invoke(t79688, NM(21), SITE(51671), t79689, uint32_t(1)); }); });
if (({ Value t79690 = lengthOf(f3_38126, SITE(51672)); less(t79690, Value(G.N_14), 1); })) {
(void)({ const Value t79691 = f3_38126; invoke(t79691, NM(200), SITE(51673), nullptr, uint32_t(0)); });
}
return element(l_38127, 1.0);
}
// function 1741
Value w5648(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_38863 = num(c.fn->held_()[0]); const Value t_38856 = c.fn->held_()[1]; const Value cw_38862 = c.fn->held_()[2]; const Value x_38857 = c.fn->held_()[3]; const Value row7_38861 = c.fn->held_()[4]; const Value h4_38859 = c.fn->held_()[5]; const double L2_38860 = num(c.fn->held_()[6]); const Value w_38858 = c.fn->held_()[7]; const double y02_38864 = num(c.fn->held_()[8]);  const Value t81338 = listOf(c[0]); Value k_38887 = element(t81338, 0.0); Value unit2_38888 = element(t81338, 2.0); Value dec_38889 = element(t81338, 3.0); Value top2_38890 = element(t81338, 4.0); Value warn_38891 = element(t81338, 5.0); Value alarm_38892 = element(t81338, 6.0); Value t81339 = element(t81338, 7.0); if (t81339.undef()) t81339 = Value(0.0); Value low9_38893 = t81339; Value t81340 = element(t81338, 8.0); if (t81340.undef()) t81340 = Value(1.0); Value mul_38894 = t81340; Value t81341 = element(t81338, 9.0); if (t81341.undef()) t81341 = Value(0.0); Value plus2_38895 = t81341; Value i_38896 = c[1]; 
const Value t81342 = listOf(f5642(i_38896, row7_38861, cw_38862, h4_38859, ch2_38863, L2_38860, w_38858, y02_38864)); Value px3_38897 = element(t81342, 0.0); Value py2_38898 = element(t81342, 1.0); double y_38899 = (num(add(py2_38898, Value(ch2_38863))) - 9.0); Value v_38900 = add(Value((num(({ const Value t81343 = element(t_38856, k_38887); !t81343.none() ? t81343 : Value(0.0); })) * num(mul_38894))), plus2_38895); double p_38902 = f5649(v_38900, low9_38893, top2_38890, cw_38862); double z_38903 = f5649((less(low9_38893, Value(0.0), 0) ? Value(0.0) : low9_38893), low9_38893, top2_38890, cw_38862); Value c2_38904 = ({ const Value t81344[] = {k_38887, v_38900, warn_38891, alarm_38892}; call(G.worry_150, undefined, t81344, uint32_t(4)); });
(void)({ const Value t81346 = ({ const Value t81345[] = {c2_38904}; call(G.still_146, undefined, t81345, uint32_t(1)); }); set(x_38857, NM(151), t81346, SITE(53114)); t81346; });
(void)({ const Value t81347 = c2_38904; set(x_38857, NM(49), t81347, SITE(53115)); t81347; });
(void)({ const Value t81348 = x_38857; ({ const Value t81349[] = {add(px3_38897, Value(Jmin(p_38902, z_38903))), Value(y_38899), Value(std::fabs((p_38902 - z_38903))), Value(2.0)}; invoke(t81348, NM(235), SITE(53116), t81349, uint32_t(4)); }); });
(void)({ const Value t81350 = get(G.C_113, NM(60), SITE(53117)); set(x_38857, NM(49), t81350, SITE(53118)); t81350; });
(void)({ const Value t81351 = x_38857; ({ const Value t81352[] = {Value((num(add(px3_38897, Value(p_38902))) - 1.0)), Value((y_38899 - 2.0)), Value(2.0), Value(6.0)}; invoke(t81351, NM(235), SITE(53119), t81352, uint32_t(4)); }); });
(void)({ Value t81357 = ({ const Value t81353[] = {({ const Value t81354 = get(self, NM(726), SITE(53120)); ({ const Value t81355[] = {k_38887, v_38900, Value((num(top2_38890) - num(low9_38893))), dec_38889}; invoke(t81354, NM(6), SITE(53121), t81355, uint32_t(4)); }); }), dec_38889}; call(G.fix_115, undefined, t81353, uint32_t(2)); }); Value t81358 = add(px3_38897, Value(1.2)); Value t81359 = ({ const Value t81356[] = {element(get(self, NM(2409), SITE(53122)), i_38896), Value(600.0)}; call(G.F_114, undefined, t81356, uint32_t(2)); }); f19(x_38857, t81357, t81358, Value((y_38899 - 5.0)), t81359, (equal(c2_38904, get(G.C_113, NM(59), SITE(53124))) ? get(G.C_113, NM(60), SITE(53123)) : c2_38904), TX(35)); });
return undefined;
}
// set 1928
Value w5670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_39022 = c[0]; Value stock_39023 = c[1]; Value tuned_39024 = c[2]; 
(void)({ const Value t81630 = car3_39022; set(self, NM(898), t81630, SITE(53343)); t81630; });
(void)({ const Value t81631 = stock_39023; set(self, NM(2416), t81631, SITE(53344)); t81631; });
(void)({ const Value t81632 = tuned_39024; set(self, NM(2167), t81632, SITE(53345)); t81632; });
Value k_39025 = Value(function(w5671, "k", 1, {}, 2)); Value all6_39026 = ({ const Value t81633 = listed({stock_39023, tuned_39024}); ({ const Value t81634[] = {global(NM(476), SITE(53346))}; invoke(t81633, NM(4), SITE(53347), t81634, uint32_t(1)); }); });
(void)({ const Value t81637 = ({ const Value t81635 = all6_39026; ({ const Value t81636[] = {k_39025}; invoke(t81635, NM(41), SITE(53348), t81636, uint32_t(1)); }); }); set(self, NM(1741), t81637, SITE(53349)); t81637; });
(void)({ const Value t81645 = listed({Value((num(({ const Value t81638 = global(NM(39), SITE(53350)); ({ Arr* t81639 = array(1); spread(t81639, ({ const Value t81640 = get(self, NM(1741), SITE(53351)); invoke(t81640, NM(605), SITE(53352), nullptr, uint32_t(0)); })); const Value t81639r = invoke(t81638, NM(252), SITE(53353), t81639->a, uint32_t(t81639->n)); keep(t81639); t81639r; }); })) * 1.15)), Value((num(({ const Value t81641 = global(NM(39), SITE(53354)); ({ Arr* t81642 = array(1); spread(t81642, ({ const Value t81643 = all6_39026; ({ const Value t81644[] = {Value(function(w5673, "", 1, {}, 2))}; invoke(t81643, NM(447), SITE(53355), t81644, uint32_t(1)); }); })); const Value t81642r = invoke(t81641, NM(252), SITE(53356), t81642->a, uint32_t(t81642->n)); keep(t81642); t81642r; }); })) * 1.15))}); set(self, NM(38), t81645, SITE(53357)); t81645; });
(void)({ const Value t81648 = ({ const Value t81646 = global(NM(39), SITE(53358)); ({ Arr* t81647 = array(2); t81647->push(Value((num(get(car3_39022, NM(1749), SITE(53359))) * 1.06))); spread(t81647, (truthy(tuned_39024) ? get(tuned_39024, NM(28), SITE(53360)) : listed({Value(0.0)}))); const Value t81647r = invoke(t81646, NM(252), SITE(53361), t81647->a, uint32_t(t81647->n)); keep(t81647); t81647r; }); }); set(self, NM(2417), t81648, SITE(53362)); t81648; });
(void)({ const bool t81649 = true; set(get(self, NM(81), SITE(53363)), NM(2228), Value(t81649), SITE(53364)); t81649; });
return undefined;
}
// drums 2051
Value f5693(Value p_39140, Value s2_39141, Value x_39142, Value y_39143, double h4_39144, double n3_39145, Value ink_39146, Value bed3_39147, Value SOFT7_39127) { if (missing(ink_39146)) ink_39146 = TX(4776); if (missing(bed3_39147)) bed3_39147 = TX(4777); 
(void)(s2_39141 = ({ const Value t81788 = Value(toStr(s2_39141)); ({ const Value t81789[] = {Value(n3_39145), TX(183)}; invoke(t81788, NM(955), SITE(53496), t81789, uint32_t(2)); }); }));
double w_39148 = (h4_39144 * 0.82); double W6_39149 = (n3_39145 * w_39148);
(void)({ const Value t81790 = p_39140; ({ const Value t81791[] = {Value(((num(x_39142) - (W6_39149 / 2.0)) - 2.0)), Value((num(y_39143) - (h4_39144 * 0.68))), Value((W6_39149 + 4.0)), Value((h4_39144 * 1.36)), Value(2.0), TX(4778), TX(4779)}; invoke(t81790, NM(204), SITE(53497), t81791, uint32_t(7)); }); });
{ double i_39150 = 0.0;
for (; (i_39150 < n3_39145); (i_39150 = (i_39150 + 1.0))) {
{
double l_39151 = ({ double t81793 = (num(x_39142) - (W6_39149 / 2.0)); (t81793 + (i_39150 * w_39148)); });
(void)({ const Value t81794 = p_39140; ({ const Value t81795[] = {Value((l_39151 + 0.6)), Value((num(y_39143) - (h4_39144 * 0.62))), Value((w_39148 - 1.2)), Value((h4_39144 * 1.24)), bed3_39147}; invoke(t81794, NM(227), SITE(53498), t81795, uint32_t(5)); }); });
(void)({ const Value t81796 = p_39140; ({ const Value t81797[] = {Value((l_39151 + 0.6)), Value((num(y_39143) - (h4_39144 * 0.62))), Value((w_39148 - 1.2)), Value((h4_39144 * 0.22)), TX(1467)}; invoke(t81796, NM(227), SITE(53499), t81797, uint32_t(5)); }); });
(void)({ const Value t81798 = p_39140; ({ const Value t81799[] = {Value((l_39151 + 0.6)), add(y_39143, Value((h4_39144 * 0.4))), Value((w_39148 - 1.2)), Value((h4_39144 * 0.22)), TX(1467)}; invoke(t81798, NM(227), SITE(53500), t81799, uint32_t(5)); }); });
if (!equal(({ Value t81800 = s2_39141; element(t81800, i_39150); }), TX(183))) {
(void)({ const Value t81801 = p_39140; ({ const Value t81802[] = {({ Value t81803 = s2_39141; element(t81803, i_39150); }), Value((l_39151 + (w_39148 / 2.0))), y_39143, Value((h4_39144 * 0.8)), ink_39146, SOFT7_39127}; invoke(t81801, NM(2430), SITE(53501), t81802, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2152
Value w5709(const Call& c) { (void)c;   const Value p_39218 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1];  const Value t81975 = listOf(c[0]); Value n3_39225 = element(t81975, 0.0); Value s2_39226 = element(t81975, 1.0); Value f3_39227 = element(t81975, 2.0); Value c2_39228 = element(t81975, 3.0); Value i_39229 = c[1]; 
double y_39230 = ((-53.0) + (num(i_39229) * 21.5));
(void)({ const Value t81976 = p_39218; ({ const Value t81977[] = {n3_39225, Value(60.0), Value(y_39230), Value(8.0), TX(4830), made(SHAPE(1027), {TX(35), Value(40.0), Value(1.0)})}; invoke(t81976, NM(60), SITE(53612), t81977, uint32_t(6)); }); });
(void)({ const Value t81978 = p_39218; ({ const Value t81979[] = {s2_39226, Value(138.0), Value(y_39230), Value(9.6), TX(4831), made(SHAPE(1028), {TX(32), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t81978, NM(60), SITE(53613), t81979, uint32_t(6)); }); });
(void)({ const Value t81980 = p_39218; ({ const Value t81981[] = {Value(60.0), Value((y_39230 + 6.0)), Value(78.0), Value(6.0), TX(4832)}; invoke(t81980, NM(227), SITE(53614), t81981, uint32_t(5)); }); });
(void)({ const Value t81982 = p_39218; ({ const Value t81983[] = {Value(60.0), Value((y_39230 + 6.0)), Value((78.0 * num(({ const Value t81984[] = {f3_39227}; call(clamp50_39112, undefined, t81984, uint32_t(1)); })))), Value(6.0), c2_39228}; invoke(t81982, NM(227), SITE(53615), t81983, uint32_t(5)); }); });
return undefined;
}
// back 2950
Value w5766(const Call& c) { (void)c;   const Value DIN3_39122 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1];  Value p_39615 = c[0]; Value S37_39616 = c[1]; Value D9_39617 = c[2]; 
Value W6_39618 = TX(5105); Value x_39619 = get(p_39615, NM(0), SITE(54260));
(void)({ const Value t83097 = p_39615; ({ const Value t83098[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t83099 = p_39615; ({ const Value t83100[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4984), TX(5094), TX(5106)}; invoke(t83099, NM(1031), SITE(54261), t83100, uint32_t(7)); }); }), TX(5107), Value(1.3)}; invoke(t83097, NM(242), SITE(54262), t83098, uint32_t(5)); }); });
(void)({ const Value t83101 = p_39615; ({ const Value t83102[] = {Value(38.0), Value(0.0), Value(95.6), TX(5108)}; invoke(t83101, NM(207), SITE(54263), t83102, uint32_t(4)); }); });
(void)({ const Value t83103 = p_39615; ({ const Value t83104[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t83105 = p_39615; ({ const Value t83106[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t83105, NM(1016), SITE(54264), t83106, uint32_t(3)); }); })}; invoke(t83103, NM(306), SITE(54265), t83104, uint32_t(5)); }); });
(void)({ const Value t83107 = p_39615; ({ const Value t83108[] = {Value(38.0), Value(0.0), Value(91.0), TX(5109)}; invoke(t83107, NM(207), SITE(54266), t83108, uint32_t(4)); }); });
(void)({ const Value t83109 = p_39615; ({ const Value t83110[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t83111 = p_39615; ({ const Value t83112[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5110), TX(5111)}; invoke(t83111, NM(1031), SITE(54267), t83112, uint32_t(6)); }); })}; invoke(t83109, NM(207), SITE(54268), t83110, uint32_t(4)); }); });
(void)({ const Value t83113 = p_39615; ({ const Value t83114[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5112)}; invoke(t83113, NM(306), SITE(54269), t83114, uint32_t(5)); }); });
(void)({ const Value t83115 = p_39615; ({ const Value t83116[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5113), ({ const Value t83117 = p_39615; ({ const Value t83118[] = {S37_39616, Value(0.0)}; invoke(t83117, NM(1353), SITE(54270), t83118, uint32_t(2)); }); }), ({ const Value t83119 = p_39615; ({ const Value t83120[] = {S37_39616, get(S37_39616, NM(252), SITE(54271))}; invoke(t83119, NM(1353), SITE(54272), t83120, uint32_t(2)); }); })}; invoke(t83115, NM(306), SITE(54273), t83116, uint32_t(7)); }); });
(void)({ const Value t83121 = p_39615; ({ const Value t83122[] = {S37_39616, get(S37_39616, NM(1067), SITE(54274)), get(S37_39616, NM(252), SITE(54275)), Value(84.0), Value(7.0), TX(5114)}; invoke(t83121, NM(869), SITE(54276), t83122, uint32_t(6)); }); });
(void)({ const Value t83123 = p_39615; ({ const Value t83124[] = {S37_39616, Value(88.0), made(SHAPE(1020), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39618, TX(5115), Value(0.0)}), TX(5116)})}; invoke(t83123, NM(2431), SITE(54277), t83124, uint32_t(3)); }); });
(void)({ const Value t83125 = p_39615; ({ const Value t83126[] = {S37_39616, Value(67.6), Value(12.6), W6_39618, made(SHAPE(1021), {({ Obj* t83127 = object(2); copyInto(t83127, DIN3_39122); t83127->put(NM(93), Value(0.15)); Value{t83127}; }), TX(4807)})}; invoke(t83125, NM(2432), SITE(54278), t83126, uint32_t(5)); }); });
(void)({ const Value t83128 = p_39615; ({ const Value t83129[] = {add(TX(5054), get(S37_39616, NM(2433), SITE(54279))), Value(38.0), Value((-41.0)), Value(6.6), TX(5117), made(SHAPE(1024), {Value(60.0)})}; invoke(t83128, NM(565), SITE(54280), t83129, uint32_t(6)); }); });
for (Walk t83130(listed({listed({Value(4.0), TX(4751)}), listed({Value(72.0), TX(4752)})})); t83130.next();) { const Value t83131 = listOf(t83130.now()); Value X_39621 = element(t83131, 0.0); Value n3_39622 = element(t83131, 1.0);
{
(void)({ const Value t83132 = p_39615; ({ const Value t83133[] = {Value((num(X_39621) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5113)}; invoke(t83132, NM(204), SITE(54281), t83133, uint32_t(6)); }); });
(void)({ const Value t83134 = p_39615; ({ const Value t83135[] = {n3_39622, X_39621, Value(64.4), Value(6.0), TX(5117), made(SHAPE(96), {Value(5.4)})}; invoke(t83134, NM(565), SITE(54282), t83135, uint32_t(6)); }); });
}
}
(void)({ const Value t83136 = p_39615; ({ const Value t83137[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(4804)}; invoke(t83136, NM(207), SITE(54283), t83137, uint32_t(4)); }); });
(void)({ const Value t83138 = p_39615; ({ const Value t83139[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t83140 = p_39615; ({ const Value t83141[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t83140, NM(1016), SITE(54284), t83141, uint32_t(3)); }); })}; invoke(t83138, NM(306), SITE(54285), t83139, uint32_t(5)); }); });
(void)({ const Value t83142 = p_39615; ({ const Value t83143[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5094), TX(4883)}; invoke(t83142, NM(650), SITE(54286), t83143, uint32_t(5)); }); });

(void)({ const Value t83144 = p_39615; ({ const Value t83145[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5118), f5767(1.4, clk2_39110), f5767(2.0, clk2_39110)}; invoke(t83144, NM(306), SITE(54287), t83145, uint32_t(7)); }); });
{ double i_39624 = 0.0;
for (; (i_39624 <= 15.0); (i_39624 = (i_39624 + 1.0))) {
{
double v_39625 = ((-1.0) + (i_39624 * 0.2)); Value w_39626 = f5767(v_39625, clk2_39110); double c2_39627 = std::cos(num(w_39626)); double s2_39628 = std::sin(num(w_39626)); bool b_39629 = (Jmod(i_39624, 5.0) == 0.0);
(void)({ const Value t83147 = p_39615; ({ const Value t83148[] = {W6_39618, Value((b_39629 ? 1.9 : 0.9)), Value(((-100.0) + (c2_39627 * 31.0))), Value(((-8.0) + (s2_39628 * 31.0))), Value(((-100.0) + (c2_39627 * (b_39629 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_39628 * (b_39629 ? 25.0 : 28.0))))}; invoke(t83147, NM(195), SITE(54288), t83148, uint32_t(6)); }); });
if (b_39629) {
(void)({ const Value t83149 = p_39615; ({ const Value t83150[] = {Value(toStr(Value(std::fabs(Jround(v_39625))))), Value(((-100.0) + (c2_39627 * 18.6))), Value(((-8.0) + (s2_39628 * 18.6))), Value(7.4), W6_39618, DIN3_39122}; invoke(t83149, NM(2430), SITE(54289), t83150, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83151 = p_39615; ({ const Value t83152[] = {TX(2805), Value((-100.0)), Value(14.0), Value(6.2), TX(5117), made(SHAPE(96), {Value(5.4)})}; invoke(t83151, NM(565), SITE(54290), t83152, uint32_t(6)); }); });
(void)({ x_39619; undefined; });
(void)({ D9_39617; undefined; });
return undefined;
}
// function 3538
Value w5816(const Call& c) { (void)c;   const Value p_39981 = c.fn->held_()[0];  const Value t84049 = listOf(c[0]); Value c2_39994 = element(t84049, 0.0); Value on13_39995 = element(t84049, 1.0); Value i_39996 = c[1]; 
Value X_39997 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_39996); Value y_39998 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_39996);
(void)({ const Value t84050 = p_39981; ({ const Value t84051[] = {X_39997, y_39998, Value(4.0), (truthy(on13_39995) ? c2_39994 : TX(5275))}; invoke(t84050, NM(207), SITE(54805), t84051, uint32_t(4)); }); });
(void)({ const Value t84052 = p_39981; ({ const Value t84053[] = {X_39997, y_39998, Value(4.0), Value(0.7), TX(5185)}; invoke(t84052, NM(306), SITE(54806), t84053, uint32_t(5)); }); });
return undefined;
}
// function 3723
Value w5833(const Call& c) { (void)c;   const Value p_40109 = c.fn->held_()[0];  const Value t84330 = listOf(c[0]); Value c2_40120 = element(t84330, 0.0); Value on13_40121 = element(t84330, 1.0); Value i_40122 = c[1]; 
return ({ const Value t84331 = p_40109; ({ const Value t84332[] = {Value(((-20.0) + (num(i_40122) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_40121) ? c2_40120 : TX(4799))}; invoke(t84331, NM(204), SITE(54959), t84332, uint32_t(6)); }); });
}
// function 4041
Value w5865(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_40322 = c.fn->held_()[1]; const Value W6_40325 = c.fn->held_()[2]; const Value st4_40326 = c.fn->held_()[3];  const Value t84792 = listOf(c[0]); Value X_40337 = element(t84792, 0.0); Value y_40338 = element(t84792, 1.0); Value d_40339 = element(t84792, 2.0); Value a2_40340 = element(t84792, 3.0); Value b_40341 = element(t84792, 4.0); Value n3_40342 = element(t84792, 5.0); Value i_40343 = c[1]; 
{ double k_40344 = 0.0;
for (; (k_40344 <= 8.0); (k_40344 = (k_40344 + 1.0))) {
{
Value w_40345 = ({ const Value t84794[] = {Value((num(d_40339) * ((-6.0) + (12.0 * k_40344))))}; call(clk2_39110, undefined, t84794, uint32_t(1)); }); double c2_40346 = std::cos(num(w_40345)); double s2_40347 = std::sin(num(w_40345)); bool e_40348 = ((k_40344 == 0.0) || (k_40344 == 8.0));
(void)({ const Value t84795 = p_40322; ({ const Value t84796[] = {((truthy(i_40343) ? (k_40344 == 0.0) : (k_40344 == 8.0)) ? TX(5361) : W6_40325), Value((e_40348 ? 2.0 : (truthy(Jmod(k_40344, 4.0)) ? 0.8 : 1.6))), add(X_40337, Value((c2_40346 * 30.0))), add(y_40338, Value((s2_40347 * 30.0))), add(X_40337, Value((c2_40346 * ((e_40348 || (k_40344 == 4.0)) ? 24.0 : 27.0)))), add(y_40338, Value((s2_40347 * ((e_40348 || (k_40344 == 4.0)) ? 24.0 : 27.0))))}; invoke(t84795, NM(195), SITE(55229), t84796, uint32_t(6)); }); });
}
} }
(void)({ const Value t84797 = p_40322; ({ const Value t84798[] = {b_40341, add(X_40337, Value((num(d_40339) * (-1.0)))), Value((num(y_40338) - 36.0)), Value(6.4), W6_40325, st4_40326}; invoke(t84797, NM(2430), SITE(55230), t84798, uint32_t(6)); }); });
(void)({ const Value t84799 = p_40322; ({ const Value t84800[] = {a2_40340, add(X_40337, Value((num(d_40339) * 36.0))), add(y_40338, Value(1.0)), Value(6.4), W6_40325, st4_40326}; invoke(t84799, NM(2430), SITE(55231), t84800, uint32_t(6)); }); });
(void)({ const Value t84801 = p_40322; ({ const Value t84802[] = {n3_40342, X_40337, add(y_40338, Value(16.0)), Value(5.8), TX(5323), made(SHAPE(1024), {Value(28.0)})}; invoke(t84801, NM(565), SITE(55232), t84802, uint32_t(6)); }); });
return undefined;
}
// has8 4798
double f5890(Value k_40521, Value ch2_40512) { Globals& G = *now_; 
return (truthy(({ Value t85126; t85126 = ({ const Value t85127 = element(G.STAR_174, ch2_40512); if (t85127.none()) goto L85125; ({ const Value t85128[] = {k_40521}; invoke(t85127, NM(241), SITE(55440), t85128, uint32_t(1)); }); }); L85125: t85126; })) ? 1.0 : 0.0);
}
// unit 7023
Value w6105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_107, NM(86), SITE(57530));
}
// arcTo 8754
Value w6181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41946 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88979 = get(G.P_274, NM(2449), SITE(58057)); ({ const Value t88980[] = {self, l_41946}; invoke(t88979, NM(1624), SITE(58058), t88980, uint32_t(2)); }); });
return undefined;
}
// blackfarm 9560
Value w6239(const Call& c) { Globals& G = *now_; (void)c;     Value K_42249 = c[0]; Value i_42250 = c[1]; Value T4_42251 = c[2]; 
const Value t89658 = T4_42251; needObject(t89658); Value r_42252 = get(t89658, NM(97), SITE(58587)); double m3_42253 = (num(get(T4_42251, NM(191), SITE(58588))) * 1.05); double dir_42254 = (less(({ const Value t89659[] = {Value(1.0)}; call(r_42252, undefined, t89659, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_42255 = ({ const Value t89660[] = {K_42249, get(T4_42251, NM(76), SITE(58589)), add(get(T4_42251, NM(33), SITE(58590)), Value(1.0)), Value(m3_42253), get(T4_42251, NM(195), SITE(58591)), Value(dir_42254)}; call(G.pen_333, undefined, t89660, uint32_t(6)); }); Value wood4_42256 = ({ const Value t89661 = T4_42251; ({ const Value t89662[] = {({ Value t89664 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t89664, double(i32((num(({ const Value t89663[] = {Value(2.0)}; call(r_42252, undefined, t89663, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t89661, NM(197), SITE(58592), t89662, uint32_t(1)); }); }); Value roof4_42257 = (less(get(K_42249, NM(300), SITE(58595)), Value(0.4), 1) ? ({ const Value t89665 = T4_42251; ({ const Value t89666[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t89665, NM(197), SITE(58593), t89666, uint32_t(1)); }); }) : ({ const Value t89667 = T4_42251; ({ const Value t89668[] = {({ Value t89670 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t89670, double(i32((num(({ const Value t89669[] = {Value(3.0)}; call(r_42252, undefined, t89669, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t89667, NM(197), SITE(58594), t89668, uint32_t(1)); }); })); double w_42258 = 24.0; Value white2_42259 = ({ const Value t89671 = T4_42251; ({ const Value t89672[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t89671, NM(197), SITE(58596), t89672, uint32_t(1)); }); });
(void)({ const double t89673 = ((m3_42253 > 2.5) ? 1.0 : 0.8); set(get(K_42249, NM(99), SITE(58597)), NM(135), Value(t89673), SITE(58598)); t89673; });
(void)({ const Value t89674 = P14_42255; ({ const Value t89675[] = {Value(0.0), Value((-0.5)), Value(w_42258), Value(2.8), white2_42259}; invoke(t89674, NM(204), SITE(58599), t89675, uint32_t(5)); }); });
(void)({ const Value t89676 = P14_42255; ({ const Value t89677[] = {Value(0.0), Value(2.3), Value(w_42258), Value(5.4), wood4_42256}; invoke(t89676, NM(204), SITE(58600), t89677, uint32_t(5)); }); });
if ((m3_42253 > 1.4)) {
{
{ double f3_42260 = 0.0;
for (; (f3_42260 < 2.0); (f3_42260 = (f3_42260 + 1.0))) {
{ double e_42261 = 0.0;
for (; (e_42261 < 4.0); (e_42261 = (e_42261 + 1.0))) {
{ double q2_42262 = 0.0;
for (; (q2_42262 < 2.0); (q2_42262 = (q2_42262 + 1.0))) {
(void)({ const Value t89681 = P14_42255; ({ const Value t89682[] = {Value(({ double t89683 = (1.5 + (e_42261 * 3.1)); (t89683 + (q2_42262 * 1.05)); })), Value((3.0 + (f3_42260 * 2.6))), Value(0.85), Value(1.0), ({ const Value t89684[] = {K_42249, ({ const Value t89685[] = {get(i_42250, NM(72), SITE(58601)), Value(f3_42260), Value(e_42261)}; call(G.hash_29, undefined, t89685, uint32_t(3)); })}; call(G.pane_334, undefined, t89684, uint32_t(2)); }), Value((m3_42253 > 3.0))}; invoke(t89681, NM(204), SITE(58602), t89682, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t89686 = P14_42255; ({ const Value t89687[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t89688 = T4_42251; ({ const Value t89689[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t89688, NM(197), SITE(58603), t89689, uint32_t(1)); }); })}; invoke(t89686, NM(204), SITE(58604), t89687, uint32_t(5)); }); });
if ((less(get(K_42249, NM(300), SITE(58605)), Value(0.3), 0) && less(get(get(K_42249, NM(190), SITE(58606)), NM(223), SITE(58607)), Value(0.1), 1))) {
(void)({ const Value t89690 = P14_42255; ({ const Value t89691[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t89692 = T4_42251; ({ const Value t89693[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t89692, NM(197), SITE(58608), t89693, uint32_t(1)); }); }), Value(false)}; invoke(t89690, NM(204), SITE(58609), t89691, uint32_t(6)); }); });
}
{ double e_42263 = 0.0;
for (; (e_42263 < 4.0); (e_42263 = (e_42263 + 1.0))) {
(void)({ const Value t89695 = P14_42255; ({ const Value t89696[] = {Value((1.8 + (e_42263 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t89697[] = {K_42249, ({ const Value t89698[] = {get(i_42250, NM(72), SITE(58610)), Value(7.0), Value(e_42263)}; call(G.hash_29, undefined, t89698, uint32_t(3)); })}; call(G.pane_334, undefined, t89697, uint32_t(2)); }), Value(false)}; invoke(t89695, NM(204), SITE(58611), t89696, uint32_t(6)); }); });
} }
(void)({ const Value t89699 = P14_42255; ({ const Value t89700[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t89701 = T4_42251; ({ const Value t89702[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t89701, NM(197), SITE(58612), t89702, uint32_t(1)); }); })}; invoke(t89699, NM(204), SITE(58613), t89700, uint32_t(5)); }); });
}
}
(void)({ const Value t89703 = P14_42255; ({ const Value t89704[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_42258 - 4.0)), Value(13.6)}), listed({Value((w_42258 + 1.2)), Value(8.6)}), listed({Value((w_42258 + 3.0)), Value(3.4)}), listed({Value((w_42258 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_42257}; invoke(t89703, NM(203), SITE(58614), t89704, uint32_t(2)); }); });
if ((m3_42253 > 1.6)) {
(void)({ const Value t89705 = P14_42255; ({ const Value t89706[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_42258 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_42258 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_42258 - 1.8)), Value(11.6)})})}), ({ const Value t89707 = K_42249; ({ const Value t89708[] = {({ const Value t89709 = K_42249; ({ const Value t89710[] = {get(get(K_42249, NM(190), SITE(58615)), NM(62), SITE(58616)), G.BLACK4_331, Value(0.4)}; invoke(t89709, NM(189), SITE(58617), t89710, uint32_t(3)); }); }), Value(0.28)}; invoke(t89707, NM(188), SITE(58618), t89708, uint32_t(2)); }); }), Value(0.6)}; invoke(t89705, NM(205), SITE(58619), t89706, uint32_t(3)); }); });
}
(void)({ const Value t89711 = P14_42255; ({ const Value t89712[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t89713 = T4_42251; ({ const Value t89714[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t89713, NM(197), SITE(58620), t89714, uint32_t(1)); }); })}; invoke(t89711, NM(204), SITE(58621), t89712, uint32_t(5)); }); });
if (less(({ const Value t89715[] = {Value(5.0)}; call(r_42252, undefined, t89715, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t89716 = P14_42255; ({ const Value t89717[] = {Value((w_42258 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_42256}; invoke(t89716, NM(204), SITE(58622), t89717, uint32_t(5)); }); });
(void)({ const Value t89718 = P14_42255; ({ const Value t89719[] = {listed({listed({Value((w_42258 + 5.0)), Value(2.8)}), listed({Value((w_42258 + 8.5)), Value(5.4)}), listed({Value((w_42258 + 12.0)), Value(2.8)})}), roof4_42257}; invoke(t89718, NM(203), SITE(58623), t89719, uint32_t(2)); }); });
}
}
if (less(({ const Value t89720[] = {Value(6.0)}; call(r_42252, undefined, t89720, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_42264 = 0.0;
for (; (e_42264 < 3.0); (e_42264 = (e_42264 + 1.0))) {
(void)({ const Value t89722 = get(K_42249, NM(99), SITE(58624)); ({ const Value t89723[] = {({ const Value t89724 = P14_42255; ({ const Value t89725[] = {Value(((-7.0) + (e_42264 * 1.5)))}; invoke(t89724, NM(76), SITE(58625), t89725, uint32_t(1)); }); }), ({ const Value t89726 = P14_42255; ({ const Value t89727[] = {Value(1.1)}; invoke(t89726, NM(198), SITE(58626), t89727, uint32_t(1)); }); }), Value((m3_42253 * 1.3)), Value((m3_42253 * 1.1))}; invoke(t89722, NM(235), SITE(58627), t89723, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 10611
Value w6348(const Call& c) { (void)c;   const Value c2_42811 = c.fn->held_()[0];  Value v_42839 = c[0]; Value e_42840 = c[1]; 
return ({ const Value t91182 = c2_42811; const Value t91183 = element(t91182, (truthy(e_42840) ? TX(87) : TX(88))); ({ const Value t91184[] = {element(v_42839, 0.0), element(v_42839, 1.0)}; call(t91183, t91182, t91184, uint32_t(2)); }); });
}
// function 11468
Value w6405(const Call& c) { (void)c;     Value p_43243 = c[0]; 
return element(p_43243, 0.0);
}
// function 12793
Value w6477(const Call& c) { (void)c;   const Value a2_43782 = c.fn->held_()[0];  const Value t94030 = listOf(c[0]); Value x_43796 = element(t94030, 0.0); Value b_43797 = element(t94030, 1.0); 
return listed({add(a2_43782, Value(((num(x_43796) - num(a2_43782)) * 0.35))), b_43797});
}
// lakes 14050
Value w6561(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44535 = c[0]; Value X_44536 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t96349[] = {({ Value t96352 = ({ const Value t96350[] = {sd_44535, Value(1422.0), Value((num(X_44536) / 2300.0))}; call(G.noise_30, undefined, t96350, uint32_t(3)); }); add(t96352, Value((0.3 * num(({ const Value t96351[] = {sd_44535, Value(1423.0), Value((num(X_44536) / 700.0))}; call(G.noise_30, undefined, t96351, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t96349, uint32_t(3)); })))));
}
// function 14391
Value w6598(const Call& c) { (void)c;   const Value K_44799 = c.fn->held_()[0]; const Value mat5_44805 = c.fn->held_()[1]; const Value css11_44801 = c.fn->held_()[2]; const Value mixc12_44802 = c.fn->held_()[3]; const Value z_44800 = c.fn->held_()[4]; const Value L2_44803 = c.fn->held_()[5]; const double dark4_44804 = num(c.fn->held_()[6]);  Value q2_44808 = c[0]; 
return (less(get(K_44799, NM(300), SITE(63336)), Value(0.3), 1) ? f6597(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_44801, mixc12_44802, K_44799, z_44800, L2_44803, dark4_44804) : ({ const Value t96902[] = {({ const Value t96903[] = {({ const Value t96904 = K_44799; ({ const Value t96905[] = {z_44800, ({ const Value t96906 = L2_44803; ({ const Value t96907[] = {q2_44808}; invoke(t96906, NM(350), SITE(63333), t96907, uint32_t(1)); }); })}; invoke(t96904, NM(248), SITE(63334), t96905, uint32_t(2)); }); }), get(L2_44803, NM(62), SITE(63335)), Value(dark4_44804)}; call(mixc12_44802, undefined, t96903, uint32_t(3)); })}; call(css11_44801, undefined, t96902, uint32_t(1)); }));
}
// species 15006
Value w6651(const Call& c) { (void)c;     Value r_44990 = c[0]; 
return (less(r_44990, Value(0.4), 0) ? listed({TX(1628), Value(12.0), Value(18.0)}) : (less(r_44990, Value(0.75), 0) ? listed({TX(70), Value(6.0), Value(11.0)}) : listed({TX(77), Value(1.0), Value(3.0)})));
}
// function 15329
Value w6661(const Call& c) { (void)c;     Value e_45000 = c[0]; 
return Value((less(get(e_45000, NM(301), SITE(63577)), Value(250.0), 1) && less(get(e_45000, NM(301), SITE(63578)), Value(285.0), 0)));
}
// function 16068
Value w6729(const Call& c) { (void)c;     Value h4_45451 = c[0]; 
return ({ const Value t98508[] = {h4_45451, Value(16.0)}; call(global(NM(1075), SITE(64377)), undefined, t98508, uint32_t(2)); });
}
// function 16178
Value w6743(const Call& c) { (void)c;   const Value h4_45509 = c.fn->held_()[0];  Value s2_45510 = c[0]; 
Value l_45511 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_45512 = 17.0; Value L2_45513 = Value(array()); Value R3_45514 = Value(array());
{ double i_45515 = 0.0;
for (; (i_45515 <= n3_45512); (i_45515 = (i_45515 + 1.0))) {
{
double y_45516 = (0.2 + ((0.8 * i_45515) / n3_45512)); double w_45517 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_45515) / n3_45512)))), 0.8));
(void)({ const Value t98639 = L2_45513; ({ const Value t98640[] = {listed({Value(((-w_45517) * (0.8 + (0.3 * num(({ const Value t98641[] = {s2_45510, Value(i_45515)}; call(h4_45509, undefined, t98641, uint32_t(2)); })))))), Value((y_45516 - (0.02 * num(({ const Value t98642[] = {s2_45510, Value(i_45515), Value(5.0)}; call(h4_45509, undefined, t98642, uint32_t(3)); })))))})}; invoke(t98639, NM(5), SITE(64431), t98640, uint32_t(1)); }); });
(void)({ const Value t98643 = R3_45514; ({ const Value t98644[] = {listed({Value((w_45517 * (0.8 + (0.3 * num(({ const Value t98645[] = {s2_45510, Value(i_45515), Value(2.0)}; call(h4_45509, undefined, t98645, uint32_t(3)); })))))), Value((y_45516 - (0.03 * num(({ const Value t98646[] = {s2_45510, Value(i_45515), Value(6.0)}; call(h4_45509, undefined, t98646, uint32_t(3)); })))))})}; invoke(t98643, NM(942), SITE(64432), t98644, uint32_t(1)); }); });
}
} }
return ({ Arr* t98647 = array(5); spread(t98647, l_45511); spread(t98647, L2_45513); spread(t98647, R3_45514); t98647->push(listed({Value(0.01), Value(0.2)})); t98647->push(listed({Value(0.012), Value(0.0)})); Value{t98647}; });
}
// W0 18863
double f6854(Value moto2_45844, Box* free4_45846, Value T4_45834, Value here3_45832, double wild3_45847, double lim9_45843, Box* over18_45845, double cap3_45840) { 
return ({ Value t99418 = (truthy(moto2_45844) ? free4_45846->v : Value((num(({ const Value t99416 = T4_45834; ({ const Value t99417[] = {here3_45832}; invoke(t99416, NM(455), SITE(65109), t99417, uint32_t(1)); }); })) * wild3_45847))); Jmin(Jmin(num(t99418), (truthy(lim9_45843) ? (lim9_45843 * num(over18_45845->v)) : 1000000000.0)), cap3_45840); });
}
// function 19512
Value w6921(const Call& c) { (void)c;   const Value w_46198 = c.fn->held_()[0]; const Value T4_46197 = c.fn->held_()[1];  Value s2_46199 = c[0]; 
Value i_46200 = element(({ const Value t100344 = w_46198; ({ const Value t100345[] = {Value((num(s2_46199) - 150.0)), add(s2_46199, Value(150.0)), TX(182)}; invoke(t100344, NM(83), SITE(66134), t100345, uint32_t(3)); }); }), 0.0);
return (truthy(i_46200) ? ({ const Value t100349 = ({ Value t100348 = made(SHAPE(1206), {Value(0.0), Value(1.0)}); element(t100348, element(({ Value t100347 = ({ const Value t100346 = get(T4_46197, NM(94), SITE(66135)); truthy(t100346) ? t100346 : Value(0.0); }); f15(i_46200, t100347, get(w_46198, NM(62), SITE(66136))); }), 0.0)); }); !t100349.none() ? t100349 : Value(2.0); }) : Value(0.0));
}
// theirs 19885
Value w6965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46408 = c[0]; Value v_46409 = c[1]; 
Value w_46410 = get(get(self, NM(798), SITE(66560)), NM(32), SITE(66561));
double m3_46411 = 9.0;
for (Walk t100820(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t100820.next();) { Value a2_46412 = t100820.now();
(void)(m3_46411 = ({ double t100824 = m3_46411; Jmin(t100824, num(({ const Value t100821[] = {({ const Value t100822 = w_46410; ({ const Value t100823[] = {add(s2_46408, Value((num(a2_46412) * Jmax(0.0, num(v_46409)))))}; invoke(t100822, NM(87), SITE(66562), t100823, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_44, undefined, t100821, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_46411));
}
// nerve 20129
Value w6984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46535 = c[0]; 
return ({ const Value t101127 = o_46535; Value t101126 = get(t101127, NM(2580), SITE(66877)); if (t101126.none()) { t101126 = Value((0.04 + (0.34 * num(({ const Value t101128 = get(self, NM(798), SITE(66879)); invoke(t101128, NM(1274), SITE(66880), nullptr, uint32_t(0)); }))))); set(t101127, NM(2580), t101126, SITE(66878)); } t101126; });
}
// lotus 21710
Value w7083(const Call& c) { Globals& G = *now_; (void)c;     Value t_47114 = c[0]; 
return made(SHAPE(1240), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t103021[] = {t_47114}; call(G.sin2_668, undefined, t103021, uint32_t(1)); }))))});
}
// function 26705
Value w7342(const Call& c) { (void)c;   const Value s2_47877 = c.fn->held_()[0];  Value i_47878 = c[0]; 
return ({ const Value t104692[] = {({ const Value t104693 = s2_47877; ({ const Value t104694[] = {i_47878, add(i_47878, Value(2.0))}; invoke(t104693, NM(187), SITE(70159), t104694, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(70158)), undefined, t104692, uint32_t(2)); });
}
// function 34399
Value w7685(const Call& c) { (void)c;     Value S37_48986 = c[0]; 
return get(S37_48986, NM(263), SITE(74225));
}
// spot 34426
Value w7700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49022 = c[0]; 
if ((({ Value t109825 = get(p_49022, NM(933), SITE(74321)); !equal(t109825, ({ 0.0; undefined; })); }) && !(({ Value t109826 = get(p_49022, NM(933), SITE(74322)); less(t109826, add(element(get(self, NM(288), SITE(74323)), 0.0), Value(1.0)), 1); }) && ({ Value t109827 = get(p_49022, NM(933), SITE(74324)); less(t109827, Value((num(element(get(self, NM(288), SITE(74325)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_49022, NM(869), SITE(74326)), TX(644))) {
{
Value F6_49037 = ({ const Value t109829 = ({ const Value t109828 = get(self, NM(1508), SITE(74327)); truthy(t109828) ? t109828 : Value(array()); }); ({ const Value t109830[] = {Value(function(w7701, "", 1, {self}, 2))}; invoke(t109829, NM(4), SITE(74328), t109830, uint32_t(1)); }); });
return (({ Value t109831 = lengthOf(F6_49037, SITE(74330)); less(t109831, Value((truthy(get(self, NM(1661), SITE(74331))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1338), {get(element(F6_49037, 0.0), NM(0), SITE(74329)), Value(25.2), Value(0.0), TX(644)}) : null);
}
}
Box* zn_49023 = box((truthy(({ const Value t109836 = global(NM(126), SITE(74337)); ({ const Value t109837[] = {get(p_49022, NM(869), SITE(74338))}; invoke(t109836, NM(1505), SITE(74339), t109837, uint32_t(1)); }); })) ? ({ Value t109834 = get(p_49022, NM(869), SITE(74332)); element(t109834, double(i32(({ Value t109833 = ({ const Value t109832 = self; invoke(t109832, NM(1274), SITE(74333), nullptr, uint32_t(0)); }); (num(t109833) * num(lengthOf(get(p_49022, NM(869), SITE(74334)), SITE(74335)))); })) | i32(0.0))); }) : ({ const Value t109835 = get(p_49022, NM(869), SITE(74336)); truthy(t109835) ? t109835 : TX(49); })));
Value w_49024 = ({ const Value t109838 = get(p_49022, NM(32), SITE(74340)); truthy(t109838) ? t109838 : Value(2.4); });
if ((((equal(zn_49023->v, TX(643)) && !equal(get(get(self, NM(897), SITE(74341)), NM(9), SITE(74342)), TX(18))) && ({ Value t109839 = element(get(self, NM(288), SITE(74343)), 0.0); less(t109839, Value(((-12.0) - num(w_49024))), 1); })) && ({ Value t109840 = element(get(self, NM(288), SITE(74344)), 1.0); less(t109840, add(Value(18.0), w_49024), 0); }))) {
(void)(zn_49023->v = TX(650));
}
Value z_49025 = ((equal(zn_49023->v, TX(680)) && equal(get(get(self, NM(897), SITE(74346)), NM(9), SITE(74347)), TX(18))) ? Value(22.9) : ({ const Value t109842 = ({ Value t109841 = G.Z2_981; element(t109841, zn_49023->v); }); !t109842.none() ? t109842 : get(G.Z2_981, NM(79), SITE(74345)); })); Value E2_49026 = get(self, NM(772), SITE(74348)); double near11_49027 = (truthy(E2_49026) ? ({ Value t109843 = add(z_49025, get(E2_49026, NM(249), SITE(74349))); (num(t109843) / num(add(Value(21.5), get(E2_49026, NM(249), SITE(74350))))); }) : 1.0); const Value t109846 = listOf(({ const Value t109844 = get(self, NM(288), SITE(74351)); ({ const Value t109845[] = {Value(function(w7702, "", 1, {E2_49026, Value(near11_49027)}, 2))}; invoke(t109844, NM(41), SITE(74352), t109845, uint32_t(1)); }); })); Value a2_49028 = element(t109846, 0.0); Value b_49029 = element(t109846, 1.0); Value P14_49030 = get(self, NM(897), SITE(74353)); Value R3_49031 = (equal(get(P14_49030, NM(9), SITE(74354)), TX(18)) ? made(SHAPE(1339), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1340), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t109848 = listOf(({ const Value t109847 = element(R3_49031, zn_49023->v); truthy(t109847) ? t109847 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_49032 = element(t109848, 0.0); Value hi_49033 = element(t109848, 1.0); Value A3_49034 = ({ const Value t109849[] = {lo_49032, add(add(a2_49028, Value((num(w_49024) / 2.0))), Value(0.6))}; call(G.max8_974, undefined, t109849, uint32_t(2)); }); Value B8_49035 = ({ const Value t109850[] = {hi_49033, Value(((num(b_49029) - (num(w_49024) / 2.0)) - 0.6))}; call(G.min8_973, undefined, t109850, uint32_t(2)); });
if (less(B8_49035, A3_49034, 0)) {
return (truthy(get(p_49022, NM(872), SITE(74355))) ? made(SHAPE(1338), {({ const Value t109851[] = {Value((num(add(a2_49028, b_49029)) / 2.0)), lo_49032, hi_49033}; call(G.clamp5_979, undefined, t109851, uint32_t(3)); }), z_49025, Value(0.0), zn_49023->v}) : null);
}
Value best2_49036 = null;
{ double n3_49040 = 0.0;
for (; (n3_49040 < 48.0); (n3_49040 = (n3_49040 + 1.0))) {
{
Value x_49041 = add(A3_49034, Value(({ double t109854 = (num(B8_49035) - num(A3_49034)); (t109854 * num(({ const Value t109853 = self; invoke(t109853, NM(1274), SITE(74356), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_49023->v, TX(643)) && !equal(get(P14_49030, NM(9), SITE(74357)), TX(18))) && less(x_49041, Value((-11.0)), 1)) && less(x_49041, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t109859 = ({ const bool t109855 = equal(zn_49023->v, TX(659)); !t109855 ? Value(t109855) : get(self, NM(815), SITE(74358)); }); !truthy(t109859) ? t109859 : Value(({ Value t109858 = ({ const Value t109856[] = {Value((num(x_49041) - num(get(get(self, NM(815), SITE(74359)), NM(0), SITE(74360)))))}; call(G.abs7_975, undefined, t109856, uint32_t(1)); }); less(t109858, Value(({ double t109857 = (num(get(get(self, NM(815), SITE(74361)), NM(11), SITE(74362))) / 2.0); (t109857 + (num(w_49024) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_49023->v, TX(1059)) || equal(zn_49023->v, TX(49))) && ({ Value t109862 = ({ const Value t109860[] = {Value((num(x_49041) - num(({ const Value t109861 = get(P14_49030, NM(826), SITE(74363)); !t109861.none() ? t109861 : Value(99.0); }))))}; call(G.abs7_975, undefined, t109860, uint32_t(1)); }); less(t109862, Value(((num(w_49024) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t109863 = get(self, NM(2645), SITE(74364)); ({ const Value t109864[] = {Value(function(w7703, "", 1, {Value(reinterpret_cast<uint64_t>(zn_49023), 0), x_49041, w_49024}, 2))}; invoke(t109863, NM(8), SITE(74365), t109864, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t109865 = self; ({ const Value t109866[] = {x_49041, z_49025, w_49024, Value((n3_49040 > 43.0))}; invoke(t109865, NM(2651), SITE(74366), t109866, uint32_t(4)); }); }))) {
continue;
}
Value cover3_49042 = ({ const Value t109867 = self; ({ const Value t109868[] = {x_49041, z_49025, Value(((equal(get(p_49022, NM(97), SITE(74367)), Value(0.0)) && less(w_49024, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t109867, NM(2652), SITE(74368), t109868, uint32_t(3)); }); });
if (less(cover3_49042, Value(0.05), 1)) {
{
if ((!truthy(best2_49036) || less(cover3_49042, get(best2_49036, NM(816), SITE(74369)), 0))) {
(void)(best2_49036 = made(SHAPE(1341), {x_49041, z_49025, w_49024, zn_49023->v, cover3_49042}));
}
continue;
}
}
return made(SHAPE(1338), {x_49041, z_49025, w_49024, zn_49023->v});
}
} }
if (truthy(best2_49036)) {
return best2_49036;
}
return (truthy(get(p_49022, NM(872), SITE(74371))) ? made(SHAPE(1338), {add(A3_49034, Value(({ double t109870 = (num(B8_49035) - num(A3_49034)); (t109870 * num(({ const Value t109869 = self; invoke(t109869, NM(1274), SITE(74370), nullptr, uint32_t(0)); }))); }))), z_49025, Value(0.0), zn_49023->v}) : null);
}
// function 34458
Value w7706(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49044 = c.fn->held_()[0]; const Value h4_49048 = c.fn->held_()[1]; const Value z_49045 = c.fn->held_()[2];  Value b_49050 = c[0]; 
return Value(((({ Value t109892 = get(get(b_49050, NM(100), SITE(74396)), NM(79), SITE(74397)); equal(t109892, ({ 0.0; undefined; })); }) && ({ Value t109894 = ({ const Value t109893[] = {Value((num(get(get(b_49050, NM(100), SITE(74398)), NM(0), SITE(74399))) - num(x_49044)))}; call(G.abs7_975, undefined, t109893, uint32_t(1)); }); less(t109894, add(get(b_49050, NM(32), SITE(74400)), h4_49048), 0); })) && ({ Value t109896 = ({ const Value t109895[] = {Value((num(get(get(b_49050, NM(100), SITE(74401)), NM(74), SITE(74402))) - num(z_49045)))}; call(G.abs7_975, undefined, t109895, uint32_t(1)); }); less(t109896, add(get(b_49050, NM(755), SITE(74403)), Value(0.22)), 0); })));
}
// puddle 34776
Value w7763(const Call& c) { Globals& G = *now_; (void)c;     Value K_49301 = c[0]; Value a2_49302 = c[1]; Value x_49303 = c[2]; Value y_49304 = c[3]; Value m3_49305 = c[4]; Value t_49306 = c[5]; 
double u_49307 = ({ Value t110370 = ({ const Value t110366[] = {Value((num(get(a2_49302, NM(93), SITE(74736))) / 4.0))}; call(G.clamp5_979, undefined, t110366, uint32_t(1)); }); (num(t110370) * num(({ const Value t110367[] = {Value(((({ Value t110369 = ({ const Value t110368 = get(a2_49302, NM(903), SITE(74737)); !t110368.none() ? t110368 : Value(1000000000.0); }); (num(t110369) - num(get(K_49301, NM(94), SITE(74738)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp5_979, undefined, t110367, uint32_t(1)); }))); }); Value P14_49308 = ({ const Value t110371[] = {K_49301, a2_49302, x_49303, y_49304, m3_49305}; call(G.pen2_997, undefined, t110371, uint32_t(5)); });
(void)({ const Value t110372 = P14_49308; ({ const Value t110373[] = {Value(0.0), Value(0.0), Value((num(({ const Value t110374 = get(a2_49302, NM(148), SITE(74739)); truthy(t110374) ? t110374 : Value(0.35); })) * u_49307)), Value(0.035), ({ const Value t110375 = K_49301; ({ const Value t110376[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t110375, NM(188), SITE(74740), t110376, uint32_t(2)); }); })}; invoke(t110372, NM(208), SITE(74741), t110373, uint32_t(5)); }); });
return undefined;
}
// crate 34889
Value w7791(const Call& c) { Globals& G = *now_; (void)c;     Value K_49527 = c[0]; Value a2_49528 = c[1]; Value x_49529 = c[2]; Value y_49530 = c[3]; Value m3_49531 = c[4]; Value t_49532 = c[5]; Value line8_49533 = c[6]; 
Value P14_49534 = ({ const Value t110583[] = {K_49527, a2_49528, x_49529, y_49530, m3_49531, line8_49533}; call(G.pen2_997, undefined, t110583, uint32_t(6)); });
(void)({ const Value t110584 = P14_49534; ({ const Value t110585[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t110586[] = {TX(411)}; call(t_49532, undefined, t110586, uint32_t(1)); })}; invoke(t110584, NM(204), SITE(74820), t110585, uint32_t(5)); }); });
{ double i_49535 = 0.0;
for (; (i_49535 < 5.0); (i_49535 = (i_49535 + 1.0))) {
(void)({ const Value t110588 = P14_49534; ({ const Value t110589[] = {Value(((-0.26) + (i_49535 * 0.13))), Value(0.36), Value(0.07), ({ const Value t110590[] = {({ const Value t110592 = get(a2_49528, NM(121), SITE(74821)); truthy(t110592) ? t110592 : ({ Value t110591 = listed({TX(388), TX(412), TX(390)}); element(t110591, Jmod(i_49535, 3.0)); }); })}; call(t_49532, undefined, t110590, uint32_t(1)); }), Value(false)}; invoke(t110588, NM(207), SITE(74822), t110589, uint32_t(5)); }); });
} }
return undefined;
}
// blink 35037
Value w7806(const Call& c) { Globals& G = *now_; (void)c;     Value K_49657 = c[0]; Value a2_49658 = c[1]; Value x_49659 = c[2]; Value y_49660 = c[3]; Value m3_49661 = c[4]; 
if ((Jmod((num(get(K_49657, NM(94), SITE(74971))) * 2.4), 1.0) < 0.5)) {
{
Value P14_49662 = ({ const Value t110841[] = {K_49657, a2_49658, x_49659, y_49660, m3_49661}; call(G.pen2_997, undefined, t110841, uint32_t(5)); });
for (Walk t110842(listed({Value((-num(({ const Value t110843 = get(a2_49658, NM(263), SITE(74972)); truthy(t110843) ? t110843 : Value(2.1); })))), ({ const Value t110844 = get(a2_49658, NM(263), SITE(74973)); truthy(t110844) ? t110844 : Value(2.1); })})); t110842.next();) { Value u_49663 = t110842.now();
(void)({ const Value t110845 = P14_49662; ({ const Value t110846[] = {u_49663, Value(0.7), Value(0.22), ({ const Value t110847 = K_49657; ({ const Value t110848[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t110847, NM(188), SITE(74974), t110848, uint32_t(2)); }); }), Value(false)}; invoke(t110845, NM(207), SITE(74975), t110846, uint32_t(5)); }); });
}
}
}
return undefined;
}
// constructor 35128
Value w7818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_49747 = c[0]; 
(void)({ const Value t110963 = w_49747; set(self, NM(32), t110963, SITE(75033)); t110963; });
(void)({ const Value t110964 = Value(array()); set(self, NM(156), t110964, SITE(75034)); t110964; });
(void)({ const double t110965 = 0.0; set(self, NM(86), Value(t110965), SITE(75035)); t110965; });
(void)({ const Value t110966 = Value(array()); set(self, NM(1276), t110966, SITE(75036)); t110966; });
(void)({ const double t110967 = 2.0; set(self, NM(822), Value(t110967), SITE(75037)); t110967; });
(void)({ const Value t110968 = Value(array()); set(self, NM(1299), t110968, SITE(75038)); t110968; });
return self;
}
// function 35202
Value w7826(const Call& c) { (void)c;   const Value K_49782 = c.fn->held_()[0];  Value g_49783 = c[0]; 
return made(SHAPE(1346), {get(g_49783, NM(74), SITE(75232)), g_49783, Value(function(w7827, "draw", 0, {K_49782, g_49783}, 2))});
}
// function 37840
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     const Value t112077 = listOf(c[0]); Value n3_50123 = element(t112077, 0.0); Value c2_50124 = element(t112077, 1.0); Value rim4_50125 = element(t112077, 2.0); Value brake_50126 = element(t112077, 3.0); Value more7_50127 = element(t112077, 4.0); 
return ({ Obj* t112078 = object(5); t112078->put(NM(86), n3_50123); t112078->put(NM(99), c2_50124); t112078->put(NM(182), ({ const Value t112079 = rim4_50125; truthy(t112079) ? t112079 : G.GREY2_1064; })); t112078->put(NM(510), ({ const Value t112080 = brake_50126; truthy(t112080) ? t112080 : TX(6341); })); copyInto(t112078, more7_50127); Value{t112078}; });
}
// function 41254
Value w7965(const Call& c) { (void)c;     Value a2_50428 = c[0]; 
return element(a2_50428, 0.0);
}
// times 43148
Value w8000(const Call& c) { (void)c;     Value c2_50587 = c[0]; Value k_50588 = c[1]; 
return listed({Value((num(element(c2_50587, 0.0)) * num(k_50588))), Value((num(element(c2_50587, 1.0)) * num(k_50588))), Value((num(element(c2_50587, 2.0)) * num(k_50588)))});
}
// st 44757
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51622 = c[0]; Value ph_51623 = c[1]; 
Value s0_51624 = ({ const Value t114600[] = {s2_51622, Value(7.0)}; call(G.hash_29, undefined, t114600, uint32_t(2)); }); Value s1_51625 = ({ const Value t114601[] = {s2_51622, Value(8.0)}; call(G.hash_29, undefined, t114601, uint32_t(2)); });
return Value(function(w8162, "", 3, {s0_51624, s1_51625, ph_51623}, 2));
}
// awning 46540
Value w8250(const Call& c) { (void)c;     Value c2_52086 = c[0]; Value r_52087 = c[1]; Value h4_52088 = c[2]; 
(void)({ const Value t116014 = c2_52086; invoke(t116014, NM(132), SITE(78302), nullptr, uint32_t(0)); });
(void)({ const Value t116015 = c2_52086; ({ const Value t116016[] = {Value((-num(r_52087))), Value(0.0)}; invoke(t116015, NM(139), SITE(78303), t116016, uint32_t(2)); }); });
(void)({ const Value t116017 = c2_52086; ({ const Value t116018[] = {Value(((-num(r_52087)) * 0.8)), h4_52088, Value(0.0), h4_52088}; invoke(t116017, NM(322), SITE(78304), t116018, uint32_t(4)); }); });
(void)({ const Value t116019 = c2_52086; ({ const Value t116020[] = {Value((num(r_52087) * 0.8)), h4_52088, r_52087, Value(0.0)}; invoke(t116019, NM(322), SITE(78305), t116020, uint32_t(4)); }); });
{ double i_52089 = 3.0;
for (; (i_52089 >= 0.0); (i_52089 = (i_52089 - 1.0))) {
{
double x_52090 = ({ double t116022 = (-num(r_52087)); (t116022 + ((i_52089 * num(r_52087)) / 2.0)); });
(void)({ const Value t116023 = c2_52086; ({ const Value t116024[] = {Value((x_52090 + (num(r_52087) / 4.0))), Value((num(h4_52088) * 0.22)), Value(x_52090), Value(0.0)}; invoke(t116023, NM(322), SITE(78306), t116024, uint32_t(4)); }); });
}
} }
(void)({ const Value t116025 = c2_52086; invoke(t116025, NM(137), SITE(78307), nullptr, uint32_t(0)); });
return undefined;
}
// launch 46597
Value w8255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52109 = c[0]; Value k_52110 = c[1]; 
Value R3_52111 = element(G.RATES2_1288, k_52110); Value r_52112 = get(self, NM(1274), SITE(78398)); Value z_52113 = ({ const Value t116097[] = {element(get(R3_52111, NM(74), SITE(78399)), 0.0), element(get(R3_52111, NM(74), SITE(78400)), 1.0), call(r_52112, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t116097, uint32_t(3)); }); double m3_52114 = ({ Value t116098 = get(K_52109, NM(154), SITE(78401)); (num(t116098) / num(add(z_52113, get(K_52109, NM(249), SITE(78402))))); }); Value L2_52115 = ({ Value t116102 = get(K_52109, NM(81), SITE(78403)); add(t116102, Value((({ Value t116101 = get(get(K_52109, NM(204), SITE(78404)), NM(0), SITE(78405)); (num(t116101) - num(({ const Value t116099 = K_52109; ({ const Value t116100[] = {get(K_52109, NM(81), SITE(78406)), z_52113}; invoke(t116099, NM(260), SITE(78407), t116100, uint32_t(2)); }); }))); }) / m3_52114))); }); Value Q_52116 = ({ Value t116106 = get(K_52109, NM(81), SITE(78408)); add(t116106, Value((({ Value t116105 = get(K_52109, NM(264), SITE(78409)); (num(t116105) - num(({ const Value t116103 = K_52109; ({ const Value t116104[] = {get(K_52109, NM(81), SITE(78410)), z_52113}; invoke(t116103, NM(260), SITE(78411), t116104, uint32_t(2)); }); }))); }) / m3_52114))); }); double W6_52117 = (num(Q_52116) - num(L2_52115)); double wd_52118 = (less(get(get(K_52109, NM(91), SITE(78412)), NM(237), SITE(78413)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_52119 = ({ const Value t116107 = get(get(K_52109, NM(92), SITE(78414)), NM(141), SITE(78415)); truthy(t116107) ? t116107 : Value(0.0); });
if (truthy(({ const Value t116109 = ({ const Value t116108 = get(K_52109, NM(387), SITE(78416)); !truthy(t116108) ? t116108 : get(R3_52111, NM(787), SITE(78417)); }); !truthy(t116109) ? t116109 : Value(less(z_52113, Value(45.0), 0)); }))) {
return null;
}
double sp_52120 = ({ double t116110 = Jmax(5.0, std::fabs(num(get(get(K_52109, NM(91), SITE(78418)), NM(237), SITE(78419))))); (t116110 * num(get(R3_52111, NM(154), SITE(78420)))); });
double rel_52121 = ((wd_52118 * sp_52120) - num(v_52119));
double s2_52122 = ((rel_52121 < 0.0) ? (-1.0) : 1.0);
(void)(rel_52121 = (s2_52122 * num(({ const Value t116111[] = {Value(std::fabs(rel_52121)), Value((W6_52117 / 13.0)), Value((W6_52117 / num(get(R3_52111, NM(798), SITE(78421)))))}; call(G.clamp_25, undefined, t116111, uint32_t(3)); }))));
Value X_52123 = ((s2_52122 < 0.0) ? add(Q_52116, Value(3.0)) : Value((num(L2_52115) - 3.0)));
Value e_52124 = made(SHAPE(1418), {k_52110, z_52113, X_52123, add(Value(rel_52121), v_52119), Value(rel_52121), Value(s2_52122), Value(wd_52118), Value(0.0), Value(({ double t116116 = (({ const Value t116112 = self; const Value t116114 = get(t116112, NM(86), SITE(78422)); const double t116115 = (num(t116114) + 1.0); set(t116112, NM(86), Value(t116115), SITE(78423)); t116115; }) * 7.0); (t116116 + double(i32((num(call(r_52112, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_52111, NM(787), SITE(78426))) ? Value(0.0) : ({ const Value t116117[] = {get(R3_52111, NM(2713), SITE(78424)), get(R3_52111, NM(2714), SITE(78425)), call(r_52112, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t116117, uint32_t(3)); })), call(r_52112, undefined, nullptr, uint32_t(0)), Value(({ double t116118 = (less(call(r_52112, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t116118 * (1.5 + (3.0 * num(call(r_52112, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t116119 = get(self, NM(156), SITE(78427)); ({ const Value t116120[] = {e_52124}; invoke(t116119, NM(5), SITE(78428), t116120, uint32_t(1)); }); });
return e_52124;
}
// function 47463
Value w8325(const Call& c) { (void)c;   const Value c2_52441 = c.fn->held_()[0];  Value p_52513 = c[0]; Value i_52514 = c[1]; 
return ({ const Value t117504 = c2_52441; const Value t117505 = element(t117504, (truthy(i_52514) ? TX(87) : TX(88))); ({ const Value t117506[] = {element(p_52513, 0.0), element(p_52513, 1.0)}; call(t117505, t117504, t117506, uint32_t(2)); }); });
}
// cut 47508
Value w8328(const Call& c) { (void)c;     Value dx_52534 = c[0]; Value dy_52535 = c[1]; Value max13_52536 = c[2]; 
return Value(Jmin(1.0, (num(max13_52536) / ({ const double t117507 = Jhypot(num(dx_52534), num(dy_52535)); truthy(t117507) ? t117507 : 1.0; }))));
}
// band5 47775
Value f8351(Value a2_52715, Value b_52716, Value c2_52691, Value R3_52690) { 
(void)({ const Value t117938 = c2_52691; invoke(t117938, NM(132), SITE(79879), nullptr, uint32_t(0)); });
(void)({ const Value t117939 = R3_52690; ({ const Value t117940[] = {a2_52715}; invoke(t117939, NM(160), SITE(79880), t117940, uint32_t(1)); }); });
(void)({ const Value t117941 = R3_52690; ({ const Value t117942[] = {b_52716}; invoke(t117941, NM(508), SITE(79881), t117942, uint32_t(1)); }); });
(void)({ const Value t117943 = c2_52691; invoke(t117943, NM(137), SITE(79882), nullptr, uint32_t(0)); });
return undefined;
}
// function 47831
Value w8354(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52742 = c[0]; 
return add(element(get(R3_52690, NM(1354), SITE(79899)), i_52742), Value(0.1));
}
// grit 48343
Value w8388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53298 = c[0]; 
const Value t118852 = K_53298; needObject(t118852); Value c2_53299 = get(t118852, NM(99), SITE(80642)); Value box10_53300 = get(t118852, NM(204), SITE(80643)); Value css11_53301 = get(t118852, NM(188), SITE(80644)); Value mixc12_53302 = get(t118852, NM(189), SITE(80645)); Value L2_53303 = get(t118852, NM(190), SITE(80646)); Value here3_53304 = get(t118852, NM(91), SITE(80647)); Value f3_53305 = get(t118852, NM(154), SITE(80648)); Value dz_53306 = get(t118852, NM(249), SITE(80649)); Value WHITE30_53307 = get(t118852, NM(992), SITE(80650)); Value PX_53308 = get(t118852, NM(260), SITE(80651)); Value PY_53309 = get(t118852, NM(261), SITE(80652)); Value world_53310 = get(t118852, NM(90), SITE(80653)); Value time_53311 = get(t118852, NM(94), SITE(80654)); Value a2_53312 = get(here3_53304, NM(163), SITE(80655)); Value own8_53313 = ({ const Value t118853 = self; ({ const Value t118854[] = {({ const Value t118855 = get(get(K_53298, NM(92), SITE(80656)), NM(141), SITE(80657)); truthy(t118855) ? t118855 : Value(0.0); })}; invoke(t118853, NM(1094), SITE(80658), t118854, uint32_t(1)); }); }); Value speed_53314 = add(own8_53313, get(here3_53304, NM(237), SITE(80659))); Value expo_53315 = ({ const Value t118856[] = {Value((1.05 * num(({ const Value t118857 = get(self, NM(925), SITE(80660)); truthy(t118857) ? t118857 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp_25, undefined, t118856, uint32_t(3)); }); double G14_53316 = 9.0; double big3_53317 = ({ double t118859 = std::sqrt((({ Value t118858 = get(box10_53300, NM(32), SITE(80661)); (num(t118858) * num(get(box10_53300, NM(155), SITE(80662)))); }) / 100000.0)); (t118859 * num(get(self, NM(863), SITE(80663)))); }); Value light4_53318 = ({ const Value t118860[] = {({ const Value t118861 = L2_53303; ({ const Value t118862[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t118861, NM(229), SITE(80664), t118862, uint32_t(1)); }); }), WHITE30_53307, Value((0.3 * num(get(L2_53303, NM(223), SITE(80665)))))}; call(mixc12_53302, undefined, t118860, uint32_t(3)); }); Value deep4_53319 = ({ const Value t118863 = L2_53303; ({ const Value t118864[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t118863, NM(229), SITE(80666), t118864, uint32_t(1)); }); });
for (Walk t118865(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t118865.next();) { const Value t118866 = listOf(t118865.now()); Value e_53320 = element(t118866, 0.0); Value z_53321 = element(t118866, 1.0); Value n3_53322 = element(t118866, 2.0); Value w_53323 = element(t118866, 3.0); Value al_53324 = element(t118866, 4.0);
{
double m3_53325 = (num(f3_53305) / num(add(z_53321, dz_53306))); double W6_53326 = ((num(get(box10_53300, NM(32), SITE(80667))) / m3_53325) + G14_53316); double X02_53327 = (num(({ Value t118869 = get(K_53298, NM(81), SITE(80668)); add(t118869, Value((({ Value t118868 = get(box10_53300, NM(0), SITE(80669)); (num(t118868) - num(({ const Value t118867[] = {get(K_53298, NM(81), SITE(80670)), Value(1.0)}; call(PX_53308, undefined, t118867, uint32_t(2)); }))); }) / m3_53325))); })) - 3.0);
(void)({ const Value t118870 = c2_53299; invoke(t118870, NM(132), SITE(80671), nullptr, uint32_t(0)); });
{ double i_53328 = 0.0; double N8_53329 = Jround(((((num(n3_53322) * num(a2_53312)) * big3_53317) * W6_53326) / 40.0));
for (; (i_53328 < N8_53329); (i_53328 = (i_53328 + 1.0))) {
{
double k_53330 = (0.55 + (0.5 * num(({ const Value t118872[] = {Value(82.0), Value(i_53328), e_53320}; call(G.hash_29, undefined, t118872, uint32_t(3)); })))); const Value t118875 = listOf(({ const Value t118873[] = {({ const Value t118874[] = {Value(81.0), Value(i_53328), e_53320}; call(G.hash_29, undefined, t118874, uint32_t(3)); }), Value(W6_53326), Value(((num(get(self, NM(1197), SITE(80672))) * k_53330) + X02_53327))}; call(G.pass_1293, undefined, t118873, uint32_t(3)); })); Value d_53331 = element(t118875, 0.0); Value j_53332 = element(t118875, 1.0); Value X_53333 = add(Value(X02_53327), d_53331); double gust2_53334 = (0.5 + (0.5 * std::sin(({ double t118878 = ({ double t118877 = ({ double t118876 = (num(X_53333) * 0.21); (t118876 + (num(get(self, NM(1197), SITE(80673))) * 0.2)); }); (t118877 + (num(e_53320) * 2.0)); }); (t118878 + (std::sin((num(X_53333) * 0.07)) * 2.0)); }))));
if (less(({ const Value t118879[] = {Value(84.0), Value(i_53328), e_53320}; call(G.hash_29, undefined, t118879, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_53334))), 1)) {
continue;
}
double up6_53335 = ({ double t118882 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t118880[] = {Value(83.0), Value(i_53328), e_53320, j_53332}; call(G.hash_29, undefined, t118880, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_53334))); (t118882 + (0.05 * std::sin(({ double t118881 = (num(time_53311) * 9.0); (t118881 + i_53328); })))); }); Value x_53336 = ({ const Value t118883[] = {X_53333, z_53321}; call(PX_53308, undefined, t118883, uint32_t(2)); }); Value y_53337 = ({ const Value t118884[] = {add(({ const Value t118885 = world_53310; ({ const Value t118886[] = {X_53333}; invoke(t118885, NM(338), SITE(80674), t118886, uint32_t(1)); }); }), Value(up6_53335)), z_53321}; call(PY_53309, undefined, t118884, uint32_t(2)); });
(void)({ const Value t118887 = c2_53299; ({ const Value t118888[] = {x_53336, y_53337}; invoke(t118887, NM(139), SITE(80675), t118888, uint32_t(2)); }); });
(void)({ const Value t118889 = c2_53299; ({ const Value t118890[] = {add(x_53336, ({ const Value t118891[] = {Value(((num(add(own8_53313, Value((num(get(here3_53304, NM(237), SITE(80676))) * k_53330)))) * num(expo_53315)) * m3_53325)), Value((-34.0)), Value(34.0)}; call(G.clamp_25, undefined, t118891, uint32_t(3)); })), Value((num(y_53337) - (0.02 * m3_53325)))}; invoke(t118889, NM(138), SITE(80677), t118890, uint32_t(2)); }); });
}
} }
(void)({ const Value t118894 = ({ const Value t118892[] = {(truthy(double(i32(num(e_53320)) & i32(1.0))) ? deep4_53319 : light4_53318), Value(({ double t118893 = (num(al_53324) * (0.4 + (0.6 * num(get(L2_53303, NM(223), SITE(80678)))))); (t118893 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_53314)) * num(expo_53315)) * m3_53325))), 0.5))); }))}; call(css11_53301, undefined, t118892, uint32_t(2)); }); set(c2_53299, NM(131), t118894, SITE(80679)); t118894; });
(void)({ const Value t118895 = w_53323; set(c2_53299, NM(135), t118895, SITE(80680)); t118895; });
(void)({ const Value t118896 = c2_53299; invoke(t118896, NM(136), SITE(80681), nullptr, uint32_t(0)); });
}
}
{ double i_53338 = 0.0;
for (; (i_53338 < 9.0); (i_53338 = (i_53338 + 1.0))) {
{
double W6_53339 = (75.0 + (45.0 * num(({ const Value t118898[] = {Value(84.0), Value(i_53338)}; call(G.hash_29, undefined, t118898, uint32_t(2)); })))); const Value t118904 = listOf(({ const Value t118899[] = {({ const Value t118900[] = {Value(86.0), Value(i_53338)}; call(G.hash_29, undefined, t118900, uint32_t(2)); }), Value(W6_53339), ({ Value t118903 = get(self, NM(81), SITE(80682)); add(t118903, Value(({ Value t118902 = get(self, NM(1197), SITE(80683)); (num(t118902) * (0.7 + (0.3 * num(({ const Value t118901[] = {Value(87.0), Value(i_53338)}; call(G.hash_29, undefined, t118901, uint32_t(2)); }))))); }))); })}; call(G.pass_1293, undefined, t118899, uint32_t(3)); })); Value d_53340 = element(t118904, 0.0); Value j_53341 = element(t118904, 1.0); double X_53342 = (num(d_53340) - (W6_53339 * 0.4)); double z_53343 = (16.0 + (34.0 * num(({ const Value t118905[] = {Value(85.0), Value(i_53338), j_53341}; call(G.hash_29, undefined, t118905, uint32_t(3)); })))); double m3_53344 = (num(f3_53305) / num(add(Value(z_53343), dz_53306)));
(void)({ Value t118914 = ({ const Value t118906[] = {add(get(self, NM(81), SITE(80684)), Value(X_53342)), Value(z_53343)}; call(PX_53308, undefined, t118906, uint32_t(2)); }); Value t118915 = ({ const Value t118907[] = {({ Value t118911 = add(({ const Value t118908 = world_53310; ({ const Value t118909[] = {add(get(self, NM(81), SITE(80685)), Value(X_53342))}; invoke(t118908, NM(338), SITE(80686), t118909, uint32_t(1)); }); }), Value(0.35)); add(t118911, Value((0.5 * num(({ const Value t118910[] = {Value(88.0), Value(i_53338), j_53341}; call(G.hash_29, undefined, t118910, uint32_t(3)); }))))); }), Value(z_53343)}; call(PY_53309, undefined, t118907, uint32_t(2)); }); double t118916 = ((5.0 + (12.0 * num(({ const Value t118912[] = {Value(89.0), Value(i_53338), j_53341}; call(G.hash_29, undefined, t118912, uint32_t(3)); })))) * m3_53344); double t118917 = ((0.3 + (0.6 * num(({ const Value t118913[] = {Value(90.0), Value(i_53338), j_53341}; call(G.hash_29, undefined, t118913, uint32_t(3)); })))) * m3_53344); Value t118918 = (truthy(double(i32(i_53338) & i32(1.0))) ? light4_53318 : deep4_53319); f1825(c2_53299, t118914, t118915, Value(t118916), Value(t118917), t118918, Value((0.26 * num(a2_53312)))); });
}
} }
return undefined;
}
// begin 49009
Value w8435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_53542 = c[0]; Value sig_53543 = c[1]; 
if (!equal(d_53542, get(self, NM(755), SITE(80835)))) {
(void)({ const Value t119270 = self; invoke(t119270, NM(149), SITE(80836), nullptr, uint32_t(0)); });
}
(void)({ const Value t119271 = d_53542; set(self, NM(755), t119271, SITE(80837)); t119271; });
(void)({ const Value t119272 = sig_53543; set(self, NM(2743), t119272, SITE(80838)); t119272; });
({ const Value t119273 = self; const Value t119275 = get(t119273, NM(86), SITE(80839)); const double t119276 = (num(t119275) + 1.0); set(t119273, NM(86), Value(t119276), SITE(80840)); t119276; });
(void)({ const double t119277 = 320000.0; set(self, NM(37), Value(t119277), SITE(80841)); t119277; });
(void)({ const double t119279 = ({ const double t119278 = 0.0; set(self, NM(295), Value(t119278), SITE(80842)); t119278; }); set(self, NM(20), Value(t119279), SITE(80843)); t119279; });
if ((Jmod(num(get(self, NM(86), SITE(80844))), 40.0) == 0.0)) {
{
for (Walk t119280(get(self, NM(191), SITE(80845))); t119280.next();) { const Value t119281 = listOf(t119280.now()); Value k_53544 = element(t119281, 0.0); Value e_53545 = element(t119281, 1.0);
if (({ double t119284 = ({ Value t119282 = get(self, NM(86), SITE(80846)); (num(t119282) - num(get(e_53545, NM(2676), SITE(80847)))); }); (t119284 > (({ Value t119283 = get(self, NM(2742), SITE(80848)); less(t119283, Value((G.MOST7_1369 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t119285 = self; ({ const Value t119286[] = {k_53544, e_53545}; invoke(t119285, NM(881), SITE(80849), t119286, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(1914), SITE(80850)), NM(148), SITE(80851)), Value(4000.0), 1)) {
(void)({ const Value t119287 = get(self, NM(1914), SITE(80852)); invoke(t119287, NM(149), SITE(80853), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// stage 49465
Value w8456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53679 = c[0]; Value eye3_53680 = c[1]; 
if (truthy(({ Value t119622; t119622 = ({ const Value t119623 = get(get(get(self, NM(32), SITE(81128)), NM(62), SITE(81129)), NM(330), SITE(81130)); if (t119623.none()) goto L119621; ({ const Value t119624[] = {get(i_53679, NM(140), SITE(81131))}; invoke(t119623, NM(241), SITE(81132), t119624, uint32_t(1)); }); }); L119621: t119622; }))) {
{
Value m4_53683 = ({ const Value t119626 = self; Value t119625 = get(t119626, NM(2749), SITE(81133)); if (!truthy(t119625)) { t119625 = construct(global(NM(369), SITE(81135)), nullptr, uint32_t(0)); set(t119626, NM(2749), t119625, SITE(81134)); } t119625; });
Value g2_53684 = ({ const Value t119627 = m4_53683; ({ const Value t119628[] = {get(i_53679, NM(81), SITE(81136))}; invoke(t119627, NM(147), SITE(81137), t119628, uint32_t(1)); }); });
if (!truthy(g2_53684)) {
{
Value H5_53685 = add(({ const Value t119629 = get(self, NM(32), SITE(81138)); ({ const Value t119630[] = {get(i_53679, NM(81), SITE(81139))}; invoke(t119629, NM(338), SITE(81140), t119630, uint32_t(1)); }); }), eye3_53680); Value tan_53686 = Value(function(w8457, "tan", 1, {i_53679, H5_53685, self}, 2));
Value z_53687 = Value((less(get(i_53679, NM(74), SITE(81141)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_53689 = get(i_53679, NM(74), SITE(81142));
for (; ({ Value t119632 = q2_53689; less(t119632, z_53687, 1); }); (void)(q2_53689 = Value((num(q2_53689) * 0.94)))) {
{
bool ok2_53690 = true;
{ double p_53691 = 53.0;
for (; (({ double t119634 = p_53691; (t119634 < (num(q2_53689) - 1.0)); }) && ok2_53690); (void)(p_53691 = (p_53691 * 1.06))) {
if (({ Value t119637 = ({ const Value t119635[] = {Value(p_53691)}; call(tan_53686, undefined, t119635, uint32_t(1)); }); less(t119637, add(({ const Value t119636[] = {q2_53689}; call(tan_53686, undefined, t119636, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_53690 = false);
}
} }
if (ok2_53690) {
{
(void)(z_53687 = q2_53689);
break;
}
}
}
} }
if (less(get(m4_53683, NM(148), SITE(81143)), Value(300.0), 1)) {
(void)({ const Value t119638 = m4_53683; invoke(t119638, NM(149), SITE(81144), nullptr, uint32_t(0)); });
}
(void)({ const Value t119639 = m4_53683; ({ const Value t119640[] = {get(i_53679, NM(81), SITE(81145)), (g2_53684 = ({ Obj* t119641 = object(2); copyInto(t119641, i_53679); t119641->put(NM(74), z_53687); Value{t119641}; }))}; invoke(t119639, NM(150), SITE(81146), t119640, uint32_t(2)); }); });
}
}
return g2_53684;
}
}
if (((!truthy(get(get(get(self, NM(32), SITE(81147)), NM(62), SITE(81148)), NM(572), SITE(81149))) || equal(get(i_53679, NM(140), SITE(81150)), TX(167))) || less(get(i_53679, NM(74), SITE(81151)), Value(130.0), 0))) {
return i_53679;
}
Value m3_53681 = ({ const Value t119643 = self; Value t119642 = get(t119643, NM(2749), SITE(81152)); if (!truthy(t119642)) { t119642 = construct(global(NM(369), SITE(81154)), nullptr, uint32_t(0)); set(t119643, NM(2749), t119642, SITE(81153)); } t119642; });
Value g_53682 = ({ const Value t119644 = m3_53681; ({ const Value t119645[] = {get(i_53679, NM(81), SITE(81155))}; invoke(t119644, NM(147), SITE(81156), t119645, uint32_t(1)); }); });
if (!truthy(g_53682)) {
{
Value z_53692 = undefined; Value what_53693 = get(i_53679, NM(140), SITE(81157));
Value H5_53694 = add(({ const Value t119646 = get(self, NM(32), SITE(81158)); ({ const Value t119647[] = {get(i_53679, NM(81), SITE(81159))}; invoke(t119646, NM(338), SITE(81160), t119647, uint32_t(1)); }); }), eye3_53680); Value tan_53695 = Value(function(w8458, "tan", 1, {i_53679, H5_53694, self}, 2)); Value tall_53696 = ({ const Value t119653 = ({ const Value t119652 = ({ Value t119649; t119649 = ({ const Value t119650 = get(get(get(self, NM(32), SITE(81161)), NM(62), SITE(81162)), NM(969), SITE(81163)); if (t119650.none()) goto L119648; element(t119650, get(i_53679, NM(140), SITE(81164))); }); L119648: t119649; }); truthy(t119652) ? t119652 : ({ Value t119651 = made(SHAPE(1431), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t119651, get(i_53679, NM(140), SITE(81165))); }); }); truthy(t119653) ? t119653 : Value(60.0); });
{ Value q2_53703 = get(i_53679, NM(74), SITE(81166));
for (; ({ Value t119655 = q2_53703; less(t119655, Value(Jmax(120.0, (num(get(i_53679, NM(74), SITE(81167))) * 0.36))), 3); }); (void)(q2_53703 = Value((num(q2_53703) * 0.93)))) {
if (f8459(q2_53703, tall_53696, tan_53695)) {
{
(void)(z_53692 = q2_53703);
break;
}
}
} }
if (!truthy(z_53692)) {
{
{ double q2_53704 = 140.0;
for (; (q2_53704 >= 60.0); (void)(q2_53704 = (q2_53704 * 0.95))) {
if (f8459(Value(q2_53704), Value(2.0), tan_53695)) {
{
(void)(z_53692 = Value(q2_53704));
(void)(what_53693 = (less(({ const Value t119657[] = {get(get(self, NM(32), SITE(81168)), NM(72), SITE(81169)), Value(990.0), get(i_53679, NM(72), SITE(81170))}; call(G.hash_29, undefined, t119657, uint32_t(3)); }), Value(0.75), 0) ? TX(6454) : TX(1654)));
break;
}
}
} }
}
}
if (less(get(m3_53681, NM(148), SITE(81171)), Value(300.0), 1)) {
(void)({ const Value t119658 = m3_53681; invoke(t119658, NM(149), SITE(81172), nullptr, uint32_t(0)); });
}
(void)({ const Value t119659 = m3_53681; ({ const Value t119660[] = {get(i_53679, NM(81), SITE(81173)), (g_53682 = ({ Obj* t119661 = object(3); copyInto(t119661, i_53679); t119661->put(NM(74), ({ const Value t119662 = z_53692; truthy(t119662) ? t119662 : get(i_53679, NM(74), SITE(81174)); })); t119661->put(NM(140), (truthy(z_53692) ? what_53693 : get(i_53679, NM(140), SITE(81175)))); Value{t119661}; }))}; invoke(t119659, NM(150), SITE(81176), t119660, uint32_t(2)); }); });
}
}
return g_53682;
}
// boulder 49601
Value w8468(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53776 = c[0]; 
Value l_53777 = Value(array()); Value c2_53778 = Value(array());
{ double i_53779 = 0.0;
for (; (i_53779 <= 7.0); (i_53779 = (i_53779 + 1.0))) {
{
double a2_53780 = (M_PI * (1.0 - (i_53779 / 7.0))); double r_53781 = (0.84 + (0.22 * num(({ const Value t119791[] = {s2_53776, Value(i_53779)}; call(G.hash_29, undefined, t119791, uint32_t(2)); })))); Value p_53782 = listed({Value(((std::cos(a2_53780) * r_53781) * (1.0 + (0.3 * num(({ const Value t119792[] = {s2_53776, Value(20.0)}; call(G.hash_29, undefined, t119792, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_53780), 0.72) * r_53781) * (0.7 + (0.2 * num(({ const Value t119793[] = {s2_53776, Value(21.0)}; call(G.hash_29, undefined, t119793, uint32_t(2)); })))))))});
(void)({ const Value t119794 = l_53777; ({ const Value t119795[] = {p_53782}; invoke(t119794, NM(5), SITE(81252), t119795, uint32_t(1)); }); });
if (((i_53779 > 1.0) && (i_53779 < 7.0))) {
(void)({ const Value t119796 = c2_53778; ({ const Value t119797[] = {p_53782}; invoke(t119796, NM(5), SITE(81253), t119797, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119803 = listed({({ Arr* t119798 = array(2); spread(t119798, c2_53778); spread(t119798, ({ const Value t119801 = ({ const Value t119800 = ({ const Value t119799 = c2_53778; invoke(t119799, NM(187), SITE(81254), nullptr, uint32_t(0)); }); invoke(t119800, NM(177), SITE(81255), nullptr, uint32_t(0)); }); ({ const Value t119802[] = {Value(function(w8469, "", 2, {s2_53776}, 2))}; invoke(t119801, NM(41), SITE(81256), t119802, uint32_t(1)); }); })); Value{t119798}; })}); set(l_53777, NM(201), t119803, SITE(81257)); t119803; });
return l_53777;
}
// tower2 53886
Value w8517(const Call& c) { Globals& G = *now_; (void)c;     Value K_54040 = c[0]; Value P14_54041 = c[1]; Value a2_54042 = c[2]; Value w_54043 = c[3]; Value h4_54044 = c[4]; Value s2_54045 = c[5]; Value t120275 = c[6]; if (t120275.undef()) t120275 = G.PALE2_1446; Value col_54046 = t120275; Value t120276 = c[7]; if (t120276.undef()) t120276 = Value((-14.0)); Value low9_54047 = t120276; 
double n3_54048 = 9.0; Value L2_54049 = Value(array()); Value R__54050 = Value(array());
{ double e_54055 = 0.0;
for (; (e_54055 <= n3_54048); (e_54055 = (e_54055 + 1.0))) {
{
double u_54056 = (e_54055 / n3_54048); double t_54057 = (1.0 - (0.42 * Jpow(u_54056, 1.6)));
(void)({ const Value t120278 = L2_54049; ({ const Value t120279[] = {listed({Value((num(a2_54042) - (num(w_54043) * ((0.5 * t_54057) + (0.07 * (num(({ const Value t120280[] = {s2_54045, Value(e_54055)}; call(G.hash_29, undefined, t120280, uint32_t(2)); })) - 0.4)))))), Value((num(h4_54044) * u_54056))})}; invoke(t120278, NM(5), SITE(81494), t120279, uint32_t(1)); }); });
(void)({ const Value t120281 = R__54050; ({ const Value t120282[] = {listed({add(a2_54042, Value((num(w_54043) * ((0.5 * t_54057) + (0.07 * (num(({ const Value t120283[] = {s2_54045, Value(e_54055), Value(1.0)}; call(G.hash_29, undefined, t120283, uint32_t(3)); })) - 0.4)))))), Value((num(h4_54044) * u_54056))})}; invoke(t120281, NM(5), SITE(81495), t120282, uint32_t(1)); }); });
}
} }
Value top2_54051 = listed({listed({Value((num(a2_54042) - (num(w_54043) * 0.2))), Value((num(h4_54044) * 1.03))}), listed({Value((num(a2_54042) - (num(w_54043) * 0.06))), Value((num(h4_54044) * (1.06 + (0.06 * num(({ const Value t120284[] = {s2_54045, Value(7.0)}; call(G.hash_29, undefined, t120284, uint32_t(2)); }))))))}), listed({add(a2_54042, Value((num(w_54043) * 0.08))), Value((num(h4_54044) * 1.02))}), listed({add(a2_54042, Value((num(w_54043) * 0.2))), Value((num(h4_54044) * 1.045))})});
(void)({ const Value t120285 = P14_54041; ({ const Value t120286[] = {({ Arr* t120287 = array(5); t120287->push(listed({Value((num(a2_54042) - (num(w_54043) * 0.62))), low9_54047})); spread(t120287, L2_54049); spread(t120287, top2_54051); spread(t120287, ({ const Value t120288 = R__54050; invoke(t120288, NM(177), SITE(81496), nullptr, uint32_t(0)); })); t120287->push(listed({add(a2_54042, Value((num(w_54043) * 0.64))), low9_54047})); Value{t120287}; }), ({ const Value t120289 = K_54040; ({ const Value t120290[] = {col_54046, Value(0.22)}; invoke(t120289, NM(245), SITE(81497), t120290, uint32_t(2)); }); })}; invoke(t120285, NM(203), SITE(81498), t120286, uint32_t(2)); }); });
(void)({ const Value t120291 = P14_54041; ({ const Value t120292[] = {({ Arr* t120293 = array(5); t120293->push(listed({add(a2_54042, Value((num(w_54043) * 0.06))), Value((num(h4_54044) * 1.02))})); spread(t120293, ({ const Value t120294 = R__54050; ({ const Value t120295[] = {Value(function(w8518, "", 1, {}, 2))}; invoke(t120294, NM(41), SITE(81499), t120295, uint32_t(1)); }); })); t120293->push(listed({add(a2_54042, Value((num(w_54043) * 0.64))), low9_54047})); t120293->push(listed({add(a2_54042, Value((num(w_54043) * 0.1))), low9_54047})); t120293->push(listed({add(a2_54042, Value((num(w_54043) * 0.16))), Value((num(h4_54044) * 0.4))})); Value{t120293}; }), Value(0.2)}; invoke(t120291, NM(210), SITE(81500), t120292, uint32_t(2)); }); });
Value q2_54052 = Value(array());
{ double e_54060 = 1.0;
for (; (e_54060 < 8.0); (e_54060 = (e_54060 + 1.0))) {
{
double u_54061 = (e_54060 / 8.0); double k_54062 = (0.4 * (1.0 - (0.4 * u_54061)));
(void)({ const Value t120297 = q2_54052; ({ const Value t120298[] = {listed({listed({Value((num(a2_54042) - (num(w_54043) * k_54062))), Value((num(h4_54044) * u_54061))}), listed({Value((num(a2_54042) - ((num(w_54043) * k_54062) * 0.2))), Value((num(h4_54044) * (u_54061 + 0.012)))}), listed({add(a2_54042, Value(({ double t120300 = (num(w_54043) * k_54062); (t120300 * num(({ const Value t120299[] = {s2_54045, Value(e_54060), Value(3.0)}; call(G.hash_29, undefined, t120299, uint32_t(3)); }))); }))), Value((num(h4_54044) * (u_54061 - 0.01)))})})}; invoke(t120297, NM(5), SITE(81501), t120298, uint32_t(1)); }); });
}
} }
(void)({ const Value t120301 = P14_54041; ({ const Value t120302[] = {q2_54052, ({ const Value t120303 = K_54040; ({ const Value t120304[] = {(less(get(K_54040, NM(300), SITE(81502)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t120303, NM(188), SITE(81503), t120304, uint32_t(2)); }); }), Value(0.9)}; invoke(t120301, NM(205), SITE(81504), t120302, uint32_t(3)); }); });
Value v_54053 = Value(array());
{ double e_54063 = 0.0;
for (; (e_54063 < 5.0); (e_54063 = (e_54063 + 1.0))) {
{
Value x_54064 = add(a2_54042, Value(((num(w_54043) * (num(({ const Value t120306[] = {s2_54045, Value(e_54063), Value(5.0)}; call(G.hash_29, undefined, t120306, uint32_t(3)); })) - 0.5)) * 0.7))); double y_54065 = (num(h4_54044) * (0.35 + (0.55 * num(({ const Value t120307[] = {s2_54045, Value(e_54063), Value(6.0)}; call(G.hash_29, undefined, t120307, uint32_t(3)); })))));
(void)({ const Value t120308 = v_54053; ({ const Value t120309[] = {listed({listed({x_54064, Value(y_54065)}), listed({add(x_54064, Value((num(w_54043) * 0.03))), Value((y_54065 - (num(h4_54044) * 0.16)))}), listed({Value((num(x_54064) - (num(w_54043) * 0.01))), Value((y_54065 - (num(h4_54044) * 0.3)))})})}; invoke(t120308, NM(5), SITE(81505), t120309, uint32_t(1)); }); });
}
} }
(void)({ const Value t120310 = P14_54041; ({ const Value t120311[] = {v_54053, ({ const Value t120312 = K_54040; ({ const Value t120313[] = {G.BLACK2_263, Value(0.3)}; invoke(t120312, NM(188), SITE(81506), t120313, uint32_t(2)); }); }), Value(0.8)}; invoke(t120310, NM(205), SITE(81507), t120311, uint32_t(3)); }); });
Value f3_54054 = ({ const Value t120314 = get(get(K_54040, NM(190), SITE(81508)), NM(577), SITE(81509)); truthy(t120314) ? t120314 : Value(0.0); });
if (less(f3_54054, Value(0.05), 1)) {
{
(void)({ const Value t120315 = P14_54041; ({ const Value t120316[] = {({ Arr* t120317 = array(5); t120317->push(listed({Value((num(a2_54042) - (num(w_54043) * 0.5))), Value((num(h4_54044) * 0.2))})); spread(t120317, ({ const Value t120318 = L2_54049; ({ const Value t120319[] = {Value(2.0)}; invoke(t120318, NM(187), SITE(81510), t120319, uint32_t(1)); }); })); spread(t120317, top2_54051); t120317->push(listed({add(a2_54042, Value((num(w_54043) * 0.3))), Value((num(h4_54044) * 0.9))})); t120317->push(listed({add(a2_54042, Value((num(w_54043) * 0.1))), Value((num(h4_54044) * 0.2))})); Value{t120317}; })}; invoke(t120315, NM(202), SITE(81511), t120316, uint32_t(1)); }); });
(void)({ Value t120323 = get(K_54040, NM(99), SITE(81513)); ({ const Value t120322 = ({ const Value t120320 = K_54040; ({ const Value t120321[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_54054)))}; invoke(t120320, NM(188), SITE(81512), t120321, uint32_t(2)); }); }); set(t120323, NM(49), t120322, SITE(81514)); t120322; }); });
(void)({ const Value t120324 = get(K_54040, NM(99), SITE(81515)); invoke(t120324, NM(134), SITE(81516), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 54724
Value w8595(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54584 = c.fn->held_()[0]; const Value e_54610 = c.fn->held_()[1];  Value n3_54616 = c[0]; 
return ({ const Value t121900[] = {get(i_54584, NM(72), SITE(82498)), e_54610, n3_54616}; call(G.hash_29, undefined, t121900, uint32_t(3)); });
}
// w 54753
Value w8599(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_54623 = c.fn->held_()[0];  Value z_54625 = c[0]; 
return Value(({ double t121907 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_54625) / 90.0)), sd_54623))))); (t121907 - (10.0 * num(({ const Value t121906[] = {Value(((num(z_54625) - 90.0) / 160.0))}; call(G.clamp_25, undefined, t121906, uint32_t(1)); })))); }));
}
// function 55373
Value w8669(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_54951 = c.fn->held_()[0];  Value K_54952 = c[0]; Value i_54953 = c[1]; Value T4_54954 = c[2]; 
if (!truthy(({ const Value t122675[] = {K_54952, i_54953}; call(G.wet3_1513, undefined, t122675, uint32_t(2)); }))) {
return ({ const Value t122676[] = {K_54952, i_54953, T4_54954}; call(f3_54951, undefined, t122676, uint32_t(3)); });
}
Value z_54955 = add(({ const Value t122677[] = {get(K_54952, NM(90), SITE(82974)), get(i_54953, NM(81), SITE(82975))}; call(G.far2_345, undefined, t122677, uint32_t(2)); }), Value(24.0));
if (less(z_54955, Value(200.0), 0)) {
return undefined;
}
double m3_54956 = ({ Value t122678 = get(K_54952, NM(154), SITE(82976)); (num(t122678) / num(add(z_54955, get(K_54952, NM(249), SITE(82977))))); });
(void)({ const Value t122679[] = {K_54952, ({ Obj* t122680 = object(2); copyInto(t122680, i_54953); t122680->put(NM(74), z_54955); Value{t122680}; }), ({ Obj* t122681 = object(5); copyInto(t122681, T4_54954); t122681->put(NM(76), ({ const Value t122682 = K_54952; ({ const Value t122683[] = {get(i_54953, NM(81), SITE(82978)), z_54955}; invoke(t122682, NM(260), SITE(82979), t122683, uint32_t(2)); }); })); t122681->put(NM(33), add(({ const Value t122684 = K_54952; ({ const Value t122685[] = {({ const Value t122686 = get(K_54952, NM(62), SITE(82980)); ({ const Value t122687[] = {get(i_54953, NM(81), SITE(82981)), z_54955}; invoke(t122686, NM(6), SITE(82982), t122687, uint32_t(2)); }); }), z_54955}; invoke(t122684, NM(261), SITE(82983), t122685, uint32_t(2)); }); }), Value(1.0))); t122681->put(NM(191), Value(m3_54956)); t122681->put(NM(197), ({ const Value t122688[] = {K_54952, z_54955}; call(G.near23_1502, undefined, t122688, uint32_t(2)); })); Value{t122681}; })}; call(f3_54951, undefined, t122679, uint32_t(3)); });
return undefined;
}
// regions4 55397
Value w8683(const Call& c) { Globals& G = *now_; (void)c;     Value old2_54979 = c[0]; Value shape11_54980 = c[1]; 
const Value t122711 = old2_54979; needObject(t122711); Value valley4_54981 = get(t122711, NM(270), SITE(82998)); Value village_54982 = get(t122711, NM(2763), SITE(82999)); Value pass2_54983 = get(t122711, NM(390), SITE(83000)); Value high4_54984 = get(t122711, NM(401), SITE(83001)); Value water5_54985 = made(SHAPE(1443), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1444), {({ Obj* t122712 = object(32); copyInto(t122712, valley4_54981); copyInto(t122712, water5_54985); t122712->put(NM(18), TX(6480)); t122712->put(NM(395), add(get(G.LEVEL3_1495, NM(1473), SITE(83002)), Value(8.0))); t122712->put(NM(24), Value(2600.0)); t122712->put(NM(449), Value(4.0)); t122712->put(NM(370), listed({Value(320.0), Value(440.0)})); t122712->put(NM(450), Value(2.4)); t122712->put(NM(252), Value(7.0)); t122712->put(NM(97), listed({Value(240.0), Value(1500.0)})); t122712->put(NM(410), Value(0.2)); t122712->put(NM(414), Value(13.0)); t122712->put(NM(237), Value(2.2)); t122712->put(NM(396), add(get(G.LEVEL3_1495, NM(1473), SITE(83003)), Value(5.0))); t122712->put(NM(319), Value((-0.05))); t122712->put(NM(394), made(SHAPE(961), {get(G.LEVEL3_1495, NM(1473), SITE(83004))})); t122712->put(NM(309), get(G.BANK2_1496, NM(1473), SITE(83005))); t122712->put(NM(2761), Value(true)); t122712->put(NM(443), Value(80.0)); t122712->put(NM(866), Value(0.52)); t122712->put(NM(625), listed({add(get(G.LEVEL3_1495, NM(1473), SITE(83006)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t122712->put(NM(1724), get(G.SHAPE2_1500, NM(1473), SITE(83007))); t122712->put(NM(1435), Value(0.1)); t122712->put(NM(14), Value(1.2)); t122712->put(NM(336), listed({Value(92.0), Value(114.0), Value(58.0)})); t122712->put(NM(1347), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t122712->put(NM(1381), Value(0.2)); t122712->put(NM(429), listed({listed({TX(6481), Value(500.0), Value(900.0)}), listed({TX(6482), Value(500.0), Value(900.0)}), listed({TX(6483), Value(180.0), Value(252.0)}), listed({TX(6484), Value(250.0), Value(258.0)}), listed({TX(1736), Value(110.0), Value(170.0)}), listed({TX(6482), Value(500.0), Value(900.0)}), listed({TX(6485), Value(500.0), Value(900.0)}), listed({TX(6486), Value(160.0), Value(252.0)}), listed({TX(6481), Value(500.0), Value(900.0)}), listed({TX(6487), Value(270.0), Value(420.0)}), listed({TX(6483), Value(160.0), Value(252.0)})})); t122712->put(NM(860), Value(function(w8684, "species", 1, {}, 2))); t122712->put(NM(465), listed({listed({TX(5992), Value(2.0)}), listed({TX(5994), Value(2.4)}), listed({TX(6488), Value(1.4)}), listed({TX(6489), Value(1.0)})})); t122712->put(NM(1140), listed({listed({TX(6490), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6491), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6492), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6493), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(6494), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6495), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6496), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6497), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_1524}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1669), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1666), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6002), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6498), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6499), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_1523}), listed({TX(6001), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); t122712->put(NM(1403), listed({listed({TX(6500), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1050), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(1058), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6003), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); Value{t122712}; }), ({ Obj* t122713 = object(9); copyInto(t122713, village_54982); t122713->put(NM(18), TX(6501)); t122713->put(NM(419), TX(6502)); t122713->put(NM(860), Value(function(w8685, "species", 1, {}, 2))); t122713->put(NM(414), Value(6.0)); t122713->put(NM(429), listed({listed({TX(1736), Value(120.0), Value(200.0)}), listed({TX(6482), Value(200.0), Value(380.0)}), listed({TX(6485), Value(140.0), Value(260.0)})})); t122713->put(NM(465), listed({listed({TX(5994), Value(3.0)}), listed({TX(5993), Value(2.0)}), listed({TX(5992), Value(1.4)})})); t122713->put(NM(1140), listed({listed({TX(6490), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6002), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6494), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6493), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(6492), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6006), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6495), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6499), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1523}), listed({TX(6003), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(3344), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_1519}), listed({TX(1986), Value(1.0), Value(0.0), Value(0.0)})})); t122713->put(NM(1403), listed({listed({TX(1050), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6500), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1058), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); Value{t122713}; }), ({ Obj* t122714 = object(27); copyInto(t122714, valley4_54981); copyInto(t122714, water5_54985); t122714->put(NM(18), TX(6503)); t122714->put(NM(395), add(get(G.LEVEL3_1495, NM(2765), SITE(83008)), Value(8.0))); t122714->put(NM(24), Value(2800.0)); t122714->put(NM(449), Value(4.0)); t122714->put(NM(370), listed({Value(340.0), Value(460.0)})); t122714->put(NM(450), Value(2.4)); t122714->put(NM(252), Value(6.0)); t122714->put(NM(97), listed({Value(300.0), Value(1900.0)})); t122714->put(NM(410), Value(0.3)); t122714->put(NM(414), Value(12.0)); t122714->put(NM(237), Value(3.0)); t122714->put(NM(396), add(get(G.LEVEL3_1495, NM(2765), SITE(83009)), Value(5.0))); t122714->put(NM(319), Value((-0.03))); t122714->put(NM(394), made(SHAPE(961), {get(G.LEVEL3_1495, NM(2765), SITE(83010))})); t122714->put(NM(309), get(G.BANK2_1496, NM(2765), SITE(83011))); t122714->put(NM(866), Value(0.4)); t122714->put(NM(625), listed({add(get(G.LEVEL3_1495, NM(2765), SITE(83012)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t122714->put(NM(1724), get(G.SHAPE2_1500, NM(2765), SITE(83013))); t122714->put(NM(1386), Value(0.14)); t122714->put(NM(859), Value(0.36)); t122714->put(NM(1435), Value(0.4)); t122714->put(NM(429), listed({listed({TX(6000), Value(160.0), Value(252.0)}), listed({TX(6504), Value(250.0), Value(258.0)}), listed({TX(6505), Value(128.0), Value(129.0)}), listed({TX(6486), Value(160.0), Value(252.0)}), listed({TX(6487), Value(270.0), Value(420.0)}), listed({TX(6506), Value(500.0), Value(900.0)}), listed({TX(6000), Value(150.0), Value(240.0)}), listed({TX(6485), Value(500.0), Value(900.0)}), listed({TX(1738), Value(104.0), Value(128.0)}), listed({TX(6506), Value(500.0), Value(900.0)}), listed({TX(1654), Value(104.0), Value(126.0)})})); t122714->put(NM(465), listed({listed({TX(5992), Value(2.0)}), listed({TX(6488), Value(2.0)}), listed({TX(5994), Value(1.6)}), listed({TX(6489), Value(1.6)}), listed({TX(5995), Value(1.0)})})); t122714->put(NM(1140), listed({listed({TX(6020), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6491), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6507), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6508), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6509), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1669), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1666), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6497), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_1524}), listed({TX(6001), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6002), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6472), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6476), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6201), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1521})})); t122714->put(NM(1403), listed({listed({TX(714), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6510), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); Value{t122714}; }), ({ Obj* t122715 = object(32); copyInto(t122715, valley4_54981); copyInto(t122715, water5_54985); t122715->put(NM(18), TX(6511)); t122715->put(NM(395), add(get(G.LEVEL3_1495, NM(2760), SITE(83014)), Value(11.0))); t122715->put(NM(24), Value(2800.0)); t122715->put(NM(449), Value(4.0)); t122715->put(NM(370), listed({Value(360.0), Value(500.0)})); t122715->put(NM(450), Value(2.2)); t122715->put(NM(252), Value(5.0)); t122715->put(NM(97), listed({Value(340.0), Value(2200.0)})); t122715->put(NM(410), Value(0.35)); t122715->put(NM(414), Value(12.0)); t122715->put(NM(237), Value(3.4)); t122715->put(NM(396), add(get(G.LEVEL3_1495, NM(2760), SITE(83015)), Value(7.0))); t122715->put(NM(319), Value(0.12)); t122715->put(NM(394), made(SHAPE(961), {get(G.LEVEL3_1495, NM(2760), SITE(83016))})); t122715->put(NM(309), get(G.BANK2_1496, NM(2760), SITE(83017))); t122715->put(NM(2472), Value(true)); t122715->put(NM(2471), Value(true)); t122715->put(NM(625), listed({add(get(G.LEVEL3_1495, NM(2760), SITE(83018)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t122715->put(NM(1724), get(G.SHAPE2_1500, NM(2760), SITE(83019))); t122715->put(NM(1310), listed({Value(96.0), Value(122.0), Value(60.0)})); t122715->put(NM(336), listed({Value(94.0), Value(116.0), Value(58.0)})); t122715->put(NM(1347), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t122715->put(NM(1381), Value(0.1)); t122715->put(NM(859), Value(0.18)); t122715->put(NM(1386), Value(0.12)); t122715->put(NM(429), listed({listed({TX(6512), Value(520.0), Value(860.0)}), listed({TX(6513), Value(260.0), Value(520.0)}), listed({TX(1738), Value(200.0), Value(340.0)}), listed({TX(6513), Value(320.0), Value(620.0)}), listed({TX(6514), Value(170.0), Value(240.0)}), listed({TX(171), Value(460.0), Value(800.0)}), listed({TX(6515), Value(700.0), Value(1100.0)}), listed({TX(6516), Value(700.0), Value(1100.0)}), listed({TX(6513), Value(240.0), Value(420.0)}), listed({TX(6487), Value(270.0), Value(420.0)})})); t122715->put(NM(860), Value(function(w8686, "species", 1, {}, 2))); t122715->put(NM(465), listed({listed({TX(6488), Value(2.0)}), listed({TX(5994), Value(1.6)}), listed({TX(6517), Value(2.0)}), listed({TX(5995), Value(1.0)}), listed({TX(2050), Value(0.6)})})); t122715->put(NM(1140), listed({listed({TX(6518), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_1522}), listed({TX(6519), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6520), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_1522}), listed({TX(6521), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(6522), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1666), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1669), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6498), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1653), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6001), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6523), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6524), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(6509), Value(0.8), Value(0.0), Value(0.0)})})); t122715->put(NM(1403), listed({listed({TX(6525), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6499), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1523})})); Value{t122715}; }), ({ Obj* t122716 = object(27); copyInto(t122716, high4_54984); t122716->put(NM(18), TX(6526)); t122716->put(NM(395), Value(1560.0)); t122716->put(NM(24), Value(3400.0)); t122716->put(NM(449), Value(26.0)); t122716->put(NM(370), listed({Value(340.0), Value(480.0)})); t122716->put(NM(450), Value(5.0)); t122716->put(NM(252), Value(5.6)); t122716->put(NM(388), Value(55.0)); t122716->put(NM(389), Value(26.0)); t122716->put(NM(97), listed({Value(220.0), Value(1500.0)})); t122716->put(NM(410), Value(0.28)); t122716->put(NM(237), Value(4.4)); t122716->put(NM(319), Value(0.02)); t122716->put(NM(1343), Value(true)); t122716->put(NM(1724), get(G.SHAPE2_1500, NM(2766), SITE(83020))); t122716->put(NM(267), Value(1300.0)); t122716->put(NM(430), Value(2400.0)); t122716->put(NM(625), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t122716->put(NM(336), listed({Value(94.0), Value(118.0), Value(60.0)})); t122716->put(NM(1347), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t122716->put(NM(859), Value(0.3)); t122716->put(NM(1321), Value(0.2)); t122716->put(NM(429), listed({listed({TX(6527), Value(1810.0), Value(1900.0)}), listed({TX(6528), Value(140.0), Value(280.0)}), listed({TX(6529), Value(1810.0), Value(1900.0)}), listed({TX(6530), Value(920.0), Value(1000.0)}), listed({TX(1738), Value(150.0), Value(260.0)}), listed({TX(6531), Value(420.0), Value(760.0)}), listed({TX(6529), Value(1810.0), Value(1900.0)}), listed({TX(6528), Value(160.0), Value(320.0)}), listed({TX(6532), Value(320.0), Value(640.0)}), listed({TX(6530), Value(1810.0), Value(1900.0)}), listed({TX(6527), Value(1810.0), Value(1900.0)}), listed({TX(6533), Value(500.0), Value(900.0)}), listed({TX(1736), Value(180.0), Value(300.0)})})); t122716->put(NM(860), Value(function(w8687, "species", 1, {}, 2))); t122716->put(NM(1140), listed({listed({TX(6020), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_1519}), listed({TX(958), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_1518}), listed({TX(6534), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(6475), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6535), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(6536), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(6537), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(6538), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_1519}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(709), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6539), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(6540), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1520}), listed({TX(6541), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_1520}), listed({TX(6001), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6498), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1677), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_1518}), listed({TX(6542), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(603), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6543), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t122716->put(NM(1403), listed({listed({TX(6544), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1518}), listed({TX(6545), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_1522}), listed({TX(6500), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6546), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_1519})})); Value{t122716}; }), ({ Obj* t122717 = object(34); copyInto(t122717, high4_54984); t122717->put(NM(18), TX(6547)); t122717->put(NM(474), Value(0.9)); t122717->put(NM(395), Value(1960.0)); t122717->put(NM(24), Value(3200.0)); t122717->put(NM(449), Value(22.0)); t122717->put(NM(370), listed({Value(320.0), Value(460.0)})); t122717->put(NM(450), Value(6.0)); t122717->put(NM(252), Value(5.8)); t122717->put(NM(388), Value(30.0)); t122717->put(NM(389), Value(20.0)); t122717->put(NM(97), listed({Value(160.0), Value(900.0)})); t122717->put(NM(410), Value(0.24)); t122717->put(NM(237), Value(6.0)); t122717->put(NM(319), Value(0.0)); t122717->put(NM(2679), Value(true)); t122717->put(NM(1724), get(G.SHAPE2_1500, NM(576), SITE(83021))); t122717->put(NM(267), Value(1000.0)); t122717->put(NM(430), Value(1900.0)); t122717->put(NM(625), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t122717->put(NM(336), listed({Value(120.0), Value(121.0), Value(112.0)})); t122717->put(NM(1347), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t122717->put(NM(1381), Value(0.06)); t122717->put(NM(859), Value(0.1)); t122717->put(NM(1386), Value(0.0)); t122717->put(NM(1321), Value(0.3)); t122717->put(NM(1378), listed({Value(138.0), Value(142.0), Value(104.0)})); t122717->put(NM(1310), listed({Value(120.0), Value(118.0), Value(112.0)})); t122717->put(NM(1394), Value(1500.0)); t122717->put(NM(405), Value(true)); t122717->put(NM(429), listed({listed({TX(6548), Value(1810.0), Value(1900.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6549), Value(320.0), Value(640.0)}), listed({TX(6548), Value(1810.0), Value(1900.0)}), listed({TX(6548), Value(1810.0), Value(1900.0)}), listed({TX(6532), Value(320.0), Value(640.0)}), listed({TX(6453), Value(1300.0), Value(1750.0)}), listed({TX(6550), Value(420.0), Value(760.0)}), listed({TX(6533), Value(500.0), Value(900.0)})})); t122717->put(NM(860), Value(function(w8688, "species", 1, {}, 2))); t122717->put(NM(1140), listed({listed({TX(6551), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6535), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_1519}), listed({TX(6539), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(461), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_1518}), listed({TX(1677), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_1518}), listed({TX(6552), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6543), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6536), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6553), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6554), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1520}), listed({TX(6475), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(1669), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6476), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); t122717->put(NM(1403), listed({listed({TX(6546), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_1519}), listed({TX(6555), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_1520}), listed({TX(714), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_1519})})); Value{t122717}; }), ({ Obj* t122718 = object(22); copyInto(t122718, high4_54984); t122718->put(NM(18), TX(6556)); t122718->put(NM(474), Value(0.85)); t122718->put(NM(395), Value(1770.0)); t122718->put(NM(449), Value(12.0)); t122718->put(NM(24), Value(4000.0)); t122718->put(NM(252), Value(5.0)); t122718->put(NM(97), listed({Value(300.0), Value(2000.0)})); t122718->put(NM(410), Value(0.42)); t122718->put(NM(319), Value((-0.04))); t122718->put(NM(267), Value(1300.0)); t122718->put(NM(430), Value(2400.0)); t122718->put(NM(859), Value(0.62)); t122718->put(NM(1386), Value(0.05)); t122718->put(NM(1321), Value(0.06)); t122718->put(NM(625), listed({Value(1500.0), Value(2150.0), G.larchwood_1526})); t122718->put(NM(336), listed({Value(104.0), Value(116.0), Value(66.0)})); t122718->put(NM(1347), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t122718->put(NM(429), listed({listed({TX(6557), Value(300.0), Value(560.0)}), listed({TX(6558), Value(420.0), Value(760.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6514), Value(220.0), Value(400.0)}), listed({TX(6557), Value(340.0), Value(620.0)}), listed({TX(1738), Value(150.0), Value(260.0)}), listed({TX(6528), Value(150.0), Value(300.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6550), Value(520.0), Value(820.0)}), listed({TX(6532), Value(340.0), Value(700.0)})})); t122718->put(NM(860), Value(function(w8689, "species", 1, {}, 2))); t122718->put(NM(1140), listed({listed({TX(6471), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_1520}), listed({TX(6540), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1520}), listed({TX(6559), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_1520}), listed({TX(6560), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6020), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_1519}), listed({TX(1675), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1676), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w8690, "", 1, {}, 2))}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6475), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6539), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(6534), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(6561), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6562), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_1518}), listed({TX(6509), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1669), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6476), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(958), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_1518})})); t122718->put(NM(1403), listed({listed({TX(714), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_1519}), listed({TX(6555), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_1520}), listed({TX(6544), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1518}), listed({TX(6500), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519})})); Value{t122718}; }), ({ Obj* t122719 = object(16); copyInto(t122719, pass2_54983); t122719->put(NM(18), TX(6563)); t122719->put(NM(405), Value(false)); t122719->put(NM(336), listed({Value(104.0), Value(110.0), Value(82.0)})); t122719->put(NM(1347), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t122719->put(NM(1310), listed({Value(112.0), Value(114.0), Value(100.0)})); t122719->put(NM(859), Value(0.3)); t122719->put(NM(1321), Value(0.62)); t122719->put(NM(625), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t122719->put(NM(1724), ({ const Value t122720[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_54980, undefined, t122720, uint32_t(4)); })); t122719->put(NM(390), ({ Obj* t122721 = object(3); copyInto(t122721, get(pass2_54983, NM(390), SITE(83022))); t122721->put(NM(393), listed({Value(1960.0), Value(2360.0)})); t122721->put(NM(402), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t122721}; })); t122719->put(NM(422), listed({listed({TX(41), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(42), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(43), Value(2.0), Value(80.0), Value(300.0)})})); t122719->put(NM(429), listed({listed({TX(6453), Value(1300.0), Value(1750.0)}), listed({TX(6531), Value(360.0), Value(700.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6515), Value(640.0), Value(1100.0)}), listed({TX(6532), Value(320.0), Value(640.0)}), listed({TX(6452), Value(340.0), Value(700.0)}), listed({TX(6454), Value(190.0), Value(420.0)}), listed({TX(6549), Value(300.0), Value(600.0)}), listed({TX(6550), Value(420.0), Value(760.0)}), listed({TX(6516), Value(760.0), Value(1200.0)}), listed({TX(6514), Value(260.0), Value(460.0)})})); t122719->put(NM(860), Value(function(w8691, "species", 3, {}, 2))); t122719->put(NM(1140), listed({listed({TX(6564), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6565), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6476), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6552), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6001), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6539), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w8692, "", 1, {}, 2))}), listed({TX(461), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w8693, "", 1, {}, 2))}), listed({TX(6566), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_1519}), listed({TX(6020), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w8694, "", 1, {}, 2))}), listed({TX(6542), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6543), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6536), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6554), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1520}), listed({TX(6567), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_1520}), listed({TX(6553), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1675), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w8695, "", 1, {}, 2))})})); t122719->put(NM(1403), listed({listed({TX(6500), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6560), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6546), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_1519}), listed({TX(2795), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1519})})); Value{t122719}; }), ({ Obj* t122722 = object(7); copyInto(t122722, village_54982); t122722->put(NM(18), TX(6568)); t122722->put(NM(419), TX(1730)); t122722->put(NM(414), Value(6.0)); t122722->put(NM(429), listed({listed({TX(6569), Value(420.0), Value(760.0)}), listed({TX(6570), Value(110.0), Value(180.0)}), listed({TX(6571), Value(380.0), Value(700.0)}), listed({TX(6572), Value(420.0), Value(760.0)}), listed({TX(6570), Value(120.0), Value(220.0)}), listed({TX(1737), Value(150.0), Value(260.0)})})); t122722->put(NM(1140), listed({listed({TX(6468), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6470), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6469), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6474), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w8696, "", 1, {}, 2))}), listed({TX(6473), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6541), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6471), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1520}), listed({TX(6573), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w8697, "", 1, {}, 2))}), listed({TX(6475), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6002), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6006), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6012), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6472), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(1986), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6537), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); t122722->put(NM(1403), listed({listed({TX(2069), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_1519}), listed({TX(6574), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1520}), listed({TX(1050), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_1518}), listed({TX(6544), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_1518})})); Value{t122722}; })});
}
// species 55430
Value w8684(const Call& c) { (void)c;     Value r_54986 = c[0]; 
return (less(r_54986, Value(0.5), 0) ? listed({TX(70), Value(8.0), Value(16.0)}) : (less(r_54986, Value(0.74), 0) ? listed({TX(6575), Value(11.0), Value(19.0)}) : (less(r_54986, Value(0.84), 0) ? listed({TX(91), Value(10.0), Value(16.0)}) : listed({TX(77), Value(1.2), Value(3.0)}))));
}
// add 56803
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value name_55586 = c[0]; Value q2_55587 = c[1]; 
for (Walk t123891(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t123891.next();) { Value k_55588 = t123891.now();
if (equal(Value(kindOf(element(q2_55587, k_55588))), TX(86))) {
(void)({ const Value t123893 = ({ const Value t123892[] = {element(q2_55587, k_55588)}; call(G.P23_1565, undefined, t123892, uint32_t(1)); }); put(q2_55587, k_55588, t123893); t123893; });
}
}
(void)({ const Value t123895 = G.CARS_574; const Value t123896 = name_55586; Value t123894 = element(t123895, t123896); if (!truthy(t123894)) { t123894 = q2_55587; put(t123895, t123896, t123894); } t123894; });
return undefined;
}
// function 58342
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56300 = c[0]; Value i_56301 = c[1]; 
return ({ const Value t126245[] = {q2_56300, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_56301), Value(0.6)}; call(G.mix_26, undefined, t126245, uint32_t(3)); });
}
// function 58343
Value w8950(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_56299 = c.fn->held_()[0]; const Value off3_56298 = c.fn->held_()[1]; const Value b_56295 = c.fn->held_()[2]; const double on13_56297 = num(c.fn->held_()[3]);  Value q2_56302 = c[0]; Value i_56303 = c[1]; 
return ({ const Value t126246[] = {({ const Value t126247[] = {q2_56302, element(dry6_56299, i_56303), ({ const Value t126248[] = {off3_56298}; call(G.clamp_25, undefined, t126248, uint32_t(1)); })}; call(G.mix_26, undefined, t126247, uint32_t(3)); }), element(b_56295, i_56303), Value(on13_56297)}; call(G.mix_26, undefined, t126246, uint32_t(3)); });
}
// speedboats 60902
Value w9148(const Call& c) { Globals& G = *now_; (void)c;     Value K_57209 = c[0]; Value i_57210 = c[1]; Value T4_57211 = c[2]; 
Value o_57212 = ({ const Value t128101[] = {K_57209, i_57210, T4_57211, Value(11.0), Value(760.0)}; call(G.afloat2_1449, undefined, t128101, uint32_t(5)); });
if (!truthy(o_57212)) {
return undefined;
}
Value P14_57213 = ({ const Value t128102[] = {K_57209, get(o_57212, NM(798), SITE(86301)), made(SHAPE(1437), {get(o_57212, NM(85), SITE(86302)), Value(Jmax(1.0, (2.0 / num(get(o_57212, NM(191), SITE(86303))))))})}; call(G.kit3_1717, undefined, t128102, uint32_t(3)); });
(void)({ const Value t128103 = P14_57213; ({ const Value t128104[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t128105 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t128105, Jmod(num(get(i_57210, NM(72), SITE(86304))), 3.0)); })}; invoke(t128103, NM(203), SITE(86305), t128104, uint32_t(2)); }); });
(void)({ const Value t128106 = P14_57213; ({ const Value t128107[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t128106, NM(203), SITE(86306), t128107, uint32_t(2)); }); });
if (truthy(({ const Value t128108[] = {K_57209}; call(G.day6_1718, undefined, t128108, uint32_t(1)); }))) {
{
(void)({ const Value t128109 = P14_57213; ({ const Value t128110[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t128109, NM(203), SITE(86307), t128110, uint32_t(2)); }); });
(void)({ const Value t128111 = P14_57213; ({ const Value t128112[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_57213, NM(191), SITE(86308))))))}; invoke(t128111, NM(205), SITE(86309), t128112, uint32_t(3)); }); });
(void)({ const Value t128113 = P14_57213; ({ const Value t128114[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t128113, NM(207), SITE(86310), t128114, uint32_t(4)); }); });
(void)({ const Value t128115 = P14_57213; ({ const Value t128116[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t128115, NM(203), SITE(86311), t128116, uint32_t(3)); }); });
(void)({ const Value t128117 = P14_57213; ({ const Value t128118[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t128117, NM(205), SITE(86312), t128118, uint32_t(3)); }); });
(void)({ const Value t128119 = P14_57213; ({ const Value t128120[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_57213, NM(191), SITE(86313))))))}; invoke(t128119, NM(205), SITE(86314), t128120, uint32_t(3)); }); });
(void)({ const Value t128121 = P14_57213; ({ const Value t128122[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t128121, NM(207), SITE(86315), t128122, uint32_t(5)); }); });
}
}
(void)({ const Value t128123 = P14_57213; ({ const Value t128124[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t128125 = K_57209; ({ const Value t128126[] = {({ const Value t128127 = K_57209; ({ const Value t128128[] = {get(get(K_57209, NM(190), SITE(86316)), NM(62), SITE(86317)), G.WHITE2_261, Value((0.3 + (0.5 * num(get(get(K_57209, NM(190), SITE(86318)), NM(223), SITE(86319))))))}; invoke(t128127, NM(189), SITE(86320), t128128, uint32_t(3)); }); }), Value(0.6)}; invoke(t128125, NM(188), SITE(86321), t128126, uint32_t(2)); }); }), Value(1.6)}; invoke(t128123, NM(205), SITE(86322), t128124, uint32_t(3)); }); });
(void)({ const double t128129 = 1.0; set(get(K_57209, NM(99), SITE(86323)), NM(151), Value(t128129), SITE(86324)); t128129; });
return undefined;
}
// one4 61663
Value w9224(const Call& c) { Globals& G = *now_; (void)c;     Value K_57671 = c[0]; Value q2_57672 = c[1]; Value d_57673 = c[2]; Value o_57674 = c[3]; Value t129452 = c[4]; if (t129452.undef()) t129452 = Value(0.0); Value i_57675 = t129452; 
if (equal(get(o_57674, NM(84), SITE(87115)), TX(847))) {
(void)({ const Value t129453[] = {K_57671, add(get(q2_57672, NM(81), SITE(87116)), d_57673), get(q2_57672, NM(74), SITE(87117)), ({ const Value t129454 = get(o_57674, NM(85), SITE(87118)); truthy(t129454) ? t129454 : Value(1.0); }), add(get(q2_57672, NM(78), SITE(87119)), i_57675)}; call(G.chair_1737, undefined, t129453, uint32_t(5)); });
}
(void)({ const Value t129455 = K_57671; ({ const Value t129456[] = {add(get(q2_57672, NM(81), SITE(87120)), d_57673), get(q2_57672, NM(74), SITE(87121)), ({ Obj* t129457 = object(2); copyInto(t129457, ({ const Value t129458 = K_57671; ({ const Value t129459[] = {add(Value((num(get(q2_57672, NM(78), SITE(87122))) * 3.0)), i_57675)}; invoke(t129458, NM(323), SITE(87123), t129459, uint32_t(1)); }); })); copyInto(t129457, o_57674); Value{t129457}; })}; invoke(t129455, NM(96), SITE(87124), t129456, uint32_t(3)); }); });
return undefined;
}
// showgirls 62031
Value w9273(const Call& c) { Globals& G = *now_; (void)c;     Value K_57950 = c[0]; Value q2_57951 = c[1]; Value T4_57952 = c[2]; 
if (less(get(get(K_57950, NM(91), SITE(87512)), NM(69), SITE(87513)), Value(0.3), 1)) {
return undefined;
}
Value P14_57953 = f89(K_57950, T4_57952, undefined); Value c2_57954 = ({ Value t130029 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t130029, Jmod(std::fabs(num(get(q2_57951, NM(78), SITE(87514)))), 3.0)); }); double sw_57955 = (0.1 * std::sin((num(get(K_57950, NM(94), SITE(87515))) * 2.0)));
for (Walk t130030(listed({Value((-1.0)), Value(1.0)})); t130030.next();) { Value a2_57956 = t130030.now();
{
{ double e_57957 = 0.0;
for (; (e_57957 < 7.0); (e_57957 = (e_57957 + 1.0))) {
{
double u_57958 = ((-1.3) + ((e_57957 * 2.6) / 6.0));
(void)({ const Value t130032 = P14_57953; ({ const Value t130033[] = {listed({listed({listed({a2_57956, Value(1.4)}), listed({add(a2_57956, Value((std::sin(u_57958) * 0.62))), Value((1.45 + (std::cos(u_57958) * 0.72)))}), listed({add(a2_57956, Value((std::sin(u_57958) * (0.95 + (sw_57955 * 0.3))))), Value((1.35 + (std::cos(u_57958) * 1.1)))})})}), c2_57954, Value(Jmax(2.0, (0.22 * num(get(T4_57952, NM(191), SITE(87516))))))}; invoke(t130032, NM(205), SITE(87517), t130033, uint32_t(3)); }); });
}
} }
(void)({ const Value t130034 = K_57950; ({ const Value t130035[] = {add(get(q2_57951, NM(81), SITE(87518)), a2_57956), get(q2_57951, NM(74), SITE(87519)), ({ Obj* t130036 = object(5); copyInto(t130036, ({ const Value t130037 = K_57950; ({ const Value t130038[] = {add(get(q2_57951, NM(78), SITE(87520)), a2_57956)}; invoke(t130037, NM(323), SITE(87521), t130038, uint32_t(1)); }); })); t130036->put(NM(102), ({ const Value t130039 = K_57950; ({ const Value t130040[] = {c2_57954}; invoke(t130039, NM(188), SITE(87522), t130040, uint32_t(1)); }); })); t130036->put(NM(103), TX(7034)); t130036->put(NM(84), ((std::sin(num(add(Value((num(get(K_57950, NM(94), SITE(87523))) * 0.6)), a2_57956))) > 0.3) ? TX(940) : TX(48))); t130036->put(NM(85), Value((-num(a2_57956)))); Value{t130036}; })}; invoke(t130034, NM(96), SITE(87524), t130035, uint32_t(3)); }); });
(void)({ const Value t130041 = P14_57953; ({ const Value t130042[] = {listed({listed({listed({a2_57956, Value(1.86)}), listed({Value((num(a2_57956) - 0.1)), Value(2.4)})}), listed({listed({a2_57956, Value(1.86)}), listed({add(a2_57956, Value(0.12)), Value(2.42)})}), listed({listed({a2_57956, Value(1.86)}), listed({add(a2_57956, Value(0.02)), Value(2.5)})})}), c2_57954, Value(Jmax(1.6, (0.1 * num(get(T4_57952, NM(191), SITE(87525))))))}; invoke(t130041, NM(205), SITE(87526), t130042, uint32_t(3)); }); });
}
}
(void)({ const Value t130043[] = {K_57950, q2_57951, Value(4.0), made(SHAPE(198), {TX(607), Value((-1.0))}), Value(3.0)}; call(G.one4_1743, undefined, t130043, uint32_t(5)); });
(void)({ const Value t130044[] = {K_57950, q2_57951, Value(0.0), made(SHAPE(1161), {Value(1.0), TX(940)}), Value(4.0)}; call(G.one4_1743, undefined, t130044, uint32_t(5)); });
return undefined;
}
// mascots 62092
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value K_57983 = c[0]; Value q2_57984 = c[1]; Value T4_57985 = c[2]; 
if (less(get(get(K_57983, NM(91), SITE(87560)), NM(69), SITE(87561)), Value(0.3), 1)) {
return undefined;
}
Value P14_57986 = f89(K_57983, T4_57985, undefined); Value c2_57987 = ({ Value t130098 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t130098, Jmod(std::fabs(num(get(q2_57984, NM(78), SITE(87562)))), 3.0)); });
(void)({ const Value t130099 = P14_57986; ({ const Value t130100[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_57987}; invoke(t130099, NM(203), SITE(87563), t130100, uint32_t(2)); }); });
(void)({ const Value t130101 = P14_57986; ({ const Value t130102[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_57987}; invoke(t130101, NM(207), SITE(87564), t130102, uint32_t(4)); }); });
(void)({ const Value t130103 = P14_57986; ({ const Value t130104[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_57987}; invoke(t130103, NM(207), SITE(87565), t130104, uint32_t(4)); }); });
(void)({ const Value t130105 = P14_57986; ({ const Value t130106[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_57987}; invoke(t130105, NM(207), SITE(87566), t130106, uint32_t(4)); }); });
(void)({ const Value t130107 = P14_57986; ({ const Value t130108[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t130107, NM(208), SITE(87567), t130108, uint32_t(6)); }); });
(void)({ const Value t130109 = P14_57986; ({ const Value t130110[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t130109, NM(207), SITE(87568), t130110, uint32_t(5)); }); });
(void)({ const Value t130111 = P14_57986; ({ const Value t130112[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t130111, NM(204), SITE(87569), t130112, uint32_t(5)); }); });
(void)({ const Value t130113 = P14_57986; ({ const Value t130114[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t130113, NM(204), SITE(87570), t130114, uint32_t(5)); }); });
(void)({ const Value t130115 = P14_57986; ({ const Value t130116[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t130115, NM(217), SITE(87571), t130116, uint32_t(6)); }); });
(void)({ const Value t130117 = P14_57986; ({ const Value t130118[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t130117, NM(217), SITE(87572), t130118, uint32_t(6)); }); });
(void)({ const Value t130119[] = {K_57983, q2_57984, Value(0.0), made(SHAPE(1523), {Value(0.7), Value(1.0), TX(940)})}; call(G.one4_1743, undefined, t130119, uint32_t(4)); });
(void)({ const Value t130120[] = {K_57983, q2_57984, Value(3.2), made(SHAPE(198), {TX(607), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t130120, uint32_t(5)); });
return undefined;
}
// parade 62119
Value w9281(const Call& c) { Globals& G = *now_; (void)c;     Value K_57993 = c[0]; Value q2_57994 = c[1]; Value T4_57995 = c[2]; 
if (less(get(get(K_57993, NM(91), SITE(87579)), NM(69), SITE(87580)), Value(0.3), 1)) {
return undefined;
}
Value g_57996 = ({ const Value t130132[] = {K_57993, Value(60.0), Value(0.9), Value((num(({ const Value t130133 = T4_57995; ({ const Value t130134[] = {Value(1.0)}; invoke(t130133, NM(97), SITE(87581), t130134, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130132, uint32_t(4)); }); Value P14_57997 = f89(K_57993, T4_57995, undefined);
{ double e_57999 = 0.0;
for (; (e_57999 < 8.0); (e_57999 = (e_57999 + 1.0))) {
{
double X2_58000 = ({ Value t130137 = get(g_57996, NM(0), SITE(87582)); (num(t130137) - (({ Value t130136 = get(g_57996, NM(85), SITE(87583)); (num(t130136) * e_57999); }) * 1.7)); });
(void)({ const Value t130138 = K_57993; ({ const Value t130139[] = {add(get(q2_57994, NM(81), SITE(87584)), Value(X2_58000)), get(q2_57994, NM(74), SITE(87585)), ({ Obj* t130140 = object(7); copyInto(t130140, ({ const Value t130141 = K_57993; ({ const Value t130142[] = {({ Value t130143 = get(q2_57994, NM(78), SITE(87586)); add(t130143, Value(e_57999)); })}; invoke(t130141, NM(323), SITE(87587), t130142, uint32_t(1)); }); })); t130140->put(NM(85), get(g_57996, NM(85), SITE(87588))); t130140->put(NM(79), Value(({ double t130144 = (num(get(K_57993, NM(94), SITE(87589))) * 5.0); (t130144 + (double(i32(e_57999) & i32(1.0)) * 0.2)); }))); t130140->put(NM(102), ({ Value t130145 = listed({TX(7040), TX(7041)}); element(t130145, double(i32(e_57999) & i32(1.0))); })); t130140->put(NM(103), TX(1954)); t130140->put(NM(115), Value(1.0)); t130140->put(NM(116), TX(7042)); Value{t130140}; })}; invoke(t130138, NM(96), SITE(87590), t130139, uint32_t(3)); }); });
if ((Jmod(e_57999, 3.0) == 0.0)) {
{
(void)({ const Value t130146 = P14_57997; ({ const Value t130147[] = {listed({listed({listed({Value((X2_58000 + 0.3)), Value(0.9)}), listed({Value((X2_58000 + 0.3)), Value(3.2)})})}), get(P14_57997, NM(196), SITE(87591)), Value(1.0)}; invoke(t130146, NM(205), SITE(87592), t130147, uint32_t(3)); }); });
(void)({ const Value t130148 = P14_57997; ({ const Value t130149[] = {listed({listed({Value((X2_58000 + 0.3)), Value(3.2)}), listed({Value((X2_58000 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t130150 = (num(get(K_57993, NM(94), SITE(87593))) * 4.0); (t130150 + e_57999); })))))}), listed({Value((X2_58000 + 1.5)), Value(2.3)}), listed({Value((X2_58000 + 0.3)), Value(2.4)})}), ({ Value t130151 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t130151, double(i32((e_57999 / 3.0)) | i32(0.0))); })}; invoke(t130148, NM(203), SITE(87594), t130149, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_57999, 3.0) == 1.0)) {
(void)({ const Value t130152 = P14_57997; ({ const Value t130153[] = {Value(({ double t130154 = (X2_58000 + (0.1 * num(get(g_57996, NM(85), SITE(87595))))); (t130154 - (0.3 * double(less(get(g_57996, NM(85), SITE(87596)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t130152, NM(204), SITE(87597), t130153, uint32_t(5)); }); });
}
}
}
} }
Value X_57998 = ({ Value t130155 = get(g_57996, NM(0), SITE(87598)); add(t130155, Value((num(get(g_57996, NM(85), SITE(87599))) * 3.4))); });
{
double w_58001 = std::sin((num(get(K_57993, NM(94), SITE(87600))) * 3.0)); double a2_58002 = (0.3 * w_58001);
(void)({ const Value t130156 = P14_57997; ({ const Value t130157[] = {listed({listed({Value((num(X_57998) - 0.12)), Value(1.75)}), listed({Value(((num(X_57998) - 0.12) - a2_58002)), Value(0.0)}), listed({Value((num(add(X_57998, Value(0.02))) - a2_58002)), Value(0.0)}), listed({add(X_57998, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t130156, NM(203), SITE(87601), t130157, uint32_t(2)); }); });
(void)({ const Value t130158 = P14_57997; ({ const Value t130159[] = {listed({listed({Value((num(X_57998) - 0.1)), Value(1.75)}), listed({Value(((num(X_57998) - 0.02) + a2_58002)), Value(0.0)}), listed({add(add(X_57998, Value(0.12)), Value(a2_58002)), Value(0.0)}), listed({add(X_57998, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t130158, NM(203), SITE(87602), t130159, uint32_t(2)); }); });
(void)({ const Value t130160[] = {K_57993, get(q2_57994, NM(74), SITE(87603)), ({ const Value t130161 = P14_57997; ({ const Value t130162[] = {X_57998}; invoke(t130161, NM(76), SITE(87604), t130162, uint32_t(1)); }); }), ({ const Value t130163 = P14_57997; ({ const Value t130164[] = {Value(1.02)}; invoke(t130163, NM(198), SITE(87605), t130164, uint32_t(1)); }); }), add(get(q2_57994, NM(78), SITE(87606)), Value(21.0)), made(SHAPE(1524), {({ const Value t130165 = get(g_57996, NM(85), SITE(87607)); truthy(t130165) ? t130165 : Value(1.0); }), TX(940), TX(7043), TX(7044), made(SHAPE(1525), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_57993, NM(94), SITE(87608))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_1744, undefined, t130160, uint32_t(6)); });
(void)({ const Value t130166 = P14_57997; ({ const Value t130167[] = {Value((num(X_57998) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t130166, NM(204), SITE(87609), t130167, uint32_t(5)); }); });
(void)({ const Value t130168 = P14_57997; ({ const Value t130169[] = {Value((num(X_57998) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t130168, NM(204), SITE(87610), t130169, uint32_t(5)); }); });
}
return undefined;
}
// function 62483
Value w9323(const Call& c) { (void)c;     const Value t130709 = listOf(c[0]); Value a2_58210 = element(t130709, 0.0); Value b_58211 = element(t130709, 1.0); 
return listed({Value(({ double t130710 = (num(a2_58210) * 0.95); (t130710 - (num(b_58211) * 0.3)); })), Value(({ double t130711 = (4.8 + (num(b_58211) * 0.95)); (t130711 + (num(a2_58210) * 0.3)); }))});
}
// jacaranda 64404
Value w9499(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132915[] = {Value(5.0), Value(function(w9500, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132915, uint32_t(2)); });
}
// each 64757
Value w9546(const Call& c) { (void)c;   const Value K_59355 = c.fn->held_()[0];  Value j_59363 = c[0]; 
return made(SHAPE(1567), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_59355, NM(94), SITE(89288))) * 0.7)), j_59363))))))});
}
// r 64768
Value w9550(const Call& c) { (void)c;   const Value T4_59372 = c.fn->held_()[0];  Value n3_59374 = c[0]; 
return (equal(n3_59374, Value(33.0)) ? Value(0.0) : ({ const Value t133162 = T4_59372; ({ const Value t133163[] = {n3_59374}; invoke(t133162, NM(97), SITE(89293), t133163, uint32_t(1)); }); }));
}
// dome3 65924
Value f9702(double x_60187, double y_60188, double r_60189, Value P14_60180, Value g_60182) { 
Value l_60190 = Value(array());
{ double e_60191 = 0.0;
for (; (e_60191 <= 12.0); (e_60191 = (e_60191 + 1.0))) {
{
double a2_60192 = (M_PI * (1.0 - (e_60191 / 12.0)));
(void)({ const Value t135644 = l_60190; ({ const Value t135645[] = {listed({Value((x_60187 + ((std::cos(a2_60192) * r_60189) * (1.0 + ((0.12 * std::sin((a2_60192 * 2.0))) * Jsign(std::cos(a2_60192))))))), Value(((y_60188 + ((std::sin(a2_60192) * r_60189) * 1.1)) + ((e_60191 == 6.0) ? (r_60189 * 0.3) : 0.0)))})}; invoke(t135644, NM(5), SITE(90964), t135645, uint32_t(1)); }); });
}
} }
(void)({ const Value t135646 = P14_60180; ({ const Value t135647[] = {l_60190, g_60182}; invoke(t135646, NM(203), SITE(90965), t135647, uint32_t(2)); }); });
return undefined;
}
// function 66558
Value w9737(const Call& c) { Globals& G = *now_; (void)c;   const Value w_60377 = c.fn->held_()[0]; const Value g_60376 = c.fn->held_()[1];  Value k_60390 = c[0]; Value j_60391 = c[1]; Value t_60392 = c[2]; 
(void)({ const Value t136239[] = {k_60390, j_60391, t_60392, w_60377}; call(G.bank3_1880, undefined, t136239, uint32_t(4)); });
(void)({ const Value t136240[] = {k_60390, j_60391, t_60392}; call(g_60376, undefined, t136240, uint32_t(3)); });
return undefined;
}
// function 66892
Value w9793(const Call& c) { (void)c;   const Value P14_60541 = c.fn->held_()[0]; const Value mat5_60542 = c.fn->held_()[1]; const Value S37_60540 = c.fn->held_()[2];   
{ double k_60544 = 0.0;
for (; (k_60544 < 2.0); (k_60544 = (k_60544 + 1.0))) {
{ double e_60545 = 0.0;
for (; (e_60545 < 9.0); (e_60545 = (e_60545 + 1.0))) {
{
double x_60546 = ({ double t136657 = ((-1.75) + (e_60545 * 0.43)); (t136657 + (k_60544 * 0.06)); }); double y_60547 = (0.08 + (k_60544 * 0.22));
(void)({ const Value t136658 = P14_60541; ({ const Value t136659[] = {listed({listed({Value((x_60546 - 0.15)), Value(y_60547)}), listed({Value((x_60546 - 0.15)), Value((y_60547 + 0.13))}), listed({Value(x_60546), Value((y_60547 + 0.1))}), listed({Value((x_60546 + 0.16)), Value((y_60547 + 0.05))}), listed({Value((x_60546 + 0.16)), Value(y_60547)})}), ({ const Value t136660[] = {({ Value t136663 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t136663, Jmod(double(i32(num(({ double t136662 = ({ double t136661 = (e_60545 * 2.0); (t136661 + k_60544); }); add(Value(t136662), get(S37_60540, NM(78), SITE(91594))); }))) & i32(31.0)), 5.0)); })}; call(mat5_60542, undefined, t136660, uint32_t(1)); }), Value(false)}; invoke(t136658, NM(203), SITE(91595), t136659, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// tarp2 68930
Value w9940(const Call& c) { (void)c;     Value K_61484 = c[0]; Value P14_61485 = c[1]; Value a2_61486 = c[2]; Value w_61487 = c[3]; Value h4_61488 = c[4]; Value col_61489 = c[5]; Value t139270 = c[6]; if (t139270.undef()) t139270 = Value(0.25); Value sag_61490 = t139270; 
(void)({ const Value t139271 = P14_61485; ({ const Value t139272[] = {listed({listed({a2_61486, h4_61488}), listed({add(a2_61486, Value((num(w_61487) / 2.0))), Value((num(h4_61488) - num(sag_61490))), add(a2_61486, w_61487), add(h4_61488, Value(0.15))}), listed({add(a2_61486, Value((num(w_61487) * 0.96))), add(h4_61488, Value(0.32))}), listed({add(a2_61486, Value((num(w_61487) / 2.0))), add(h4_61488, Value(0.06)), add(a2_61486, Value((num(w_61487) * 0.04))), add(h4_61488, Value(0.18))})}), col_61489}; invoke(t139271, NM(456), SITE(93180), t139272, uint32_t(2)); }); });
return undefined;
}
// lantern 69451
Value w9984(const Call& c) { Globals& G = *now_; (void)c;     Value K_61885 = c[0]; Value q2_61886 = c[1]; Value T4_61887 = c[2]; 
Value P14_61888 = ({ const Value t140361[] = {K_61885, get(T4_61887, NM(0), SITE(93983)), get(T4_61887, NM(33), SITE(93984)), get(T4_61887, NM(191), SITE(93985)), get(T4_61887, NM(196), SITE(93986))}; call(G.pen4_1916, undefined, t140361, uint32_t(5)); }); Value l_61889 = Value(array()); double k_61890 = double(i32((num(({ const Value t140362 = T4_61887; ({ const Value t140363[] = {Value(1.0)}; invoke(t140362, NM(97), SITE(93987), t140363, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_61891 = 0.0;
for (; (e_61891 <= 12.0); (e_61891 = (e_61891 + 1.0))) {
(void)({ const Value t140365 = l_61889; ({ const Value t140366[] = {listed({Value(((-5.0) + ((e_61891 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_61891 / 12.0) * M_PI)))))})}; invoke(t140365, NM(5), SITE(93988), t140366, uint32_t(1)); }); });
} }
(void)({ const Value t140367 = P14_61888; ({ const Value t140368[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_61889}), get(T4_61887, NM(196), SITE(93989)), Value(0.9)}; invoke(t140367, NM(205), SITE(93990), t140368, uint32_t(3)); }); });
{ double e_61892 = 1.0;
for (; (e_61892 < 12.0); (e_61892 = (e_61892 + 1.0))) {
{
const Value t140370 = listOf(element(l_61889, e_61892)); Value a2_61893 = element(t140370, 0.0); Value b_61894 = element(t140370, 1.0); Value q22_61895 = ({ Value t140372 = G.NEON3_1911; element(t140372, ({ Value t140371 = G.COLS3_1912; element(t140371, Jmod((e_61892 + k_61890), 7.0)); })); }); double y_61896 = ({ double t140374 = (num(b_61894) - 0.38); (t140374 + (0.02 * std::sin(({ double t140373 = (num(get(K_61885, NM(94), SITE(93991))) * 2.0); (t140373 + e_61892); })))); });
(void)({ const Value t140375[] = {K_61885, ({ const Value t140376 = P14_61888; ({ const Value t140377[] = {a2_61893}; invoke(t140376, NM(76), SITE(93992), t140377, uint32_t(1)); }); }), ({ const Value t140378 = P14_61888; ({ const Value t140379[] = {Value(y_61896)}; invoke(t140378, NM(198), SITE(93993), t140379, uint32_t(1)); }); }), Value((1.1 * num(get(T4_61887, NM(191), SITE(93994))))), q22_61895, Value((0.4 * num(get(get(K_61885, NM(190), SITE(93995)), NM(179), SITE(93996)))))}; call(G.glow2_1917, undefined, t140375, uint32_t(6)); });
(void)({ const Value t140380 = get(K_61885, NM(99), SITE(93997)); invoke(t140380, NM(132), SITE(93998), nullptr, uint32_t(0)); });
(void)({ const Value t140381 = get(K_61885, NM(99), SITE(93999)); ({ const Value t140382[] = {({ const Value t140383 = P14_61888; ({ const Value t140384[] = {a2_61893}; invoke(t140383, NM(76), SITE(94000), t140384, uint32_t(1)); }); }), ({ const Value t140385 = P14_61888; ({ const Value t140386[] = {Value(y_61896)}; invoke(t140385, NM(198), SITE(94001), t140386, uint32_t(1)); }); }), Value((0.24 * num(get(T4_61887, NM(191), SITE(94002))))), Value((0.3 * num(get(T4_61887, NM(191), SITE(94003))))), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t140381, NM(133), SITE(94004), t140382, uint32_t(7)); }); });
(void)({ Value t140396 = get(K_61885, NM(99), SITE(94012)); ({ const Value t140395 = ({ const Value t140387 = K_61885; ({ const Value t140388[] = {({ const Value t140389 = K_61885; ({ const Value t140390[] = {({ const Value t140391 = get(K_61885, NM(190), SITE(94005)); ({ const Value t140392[] = {q22_61895}; invoke(t140391, NM(229), SITE(94006), t140392, uint32_t(1)); }); }), ({ const Value t140393 = K_61885; ({ const Value t140394[] = {q22_61895, G.WHITE12_1906, Value(0.2)}; invoke(t140393, NM(189), SITE(94007), t140394, uint32_t(3)); }); }), get(get(K_61885, NM(190), SITE(94008)), NM(179), SITE(94009))}; invoke(t140389, NM(189), SITE(94010), t140390, uint32_t(3)); }); }), Value(0.95)}; invoke(t140387, NM(188), SITE(94011), t140388, uint32_t(2)); }); }); set(t140396, NM(49), t140395, SITE(94013)); t140395; }); });
(void)({ const Value t140397 = get(K_61885, NM(99), SITE(94014)); invoke(t140397, NM(134), SITE(94015), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// species 73461
Value w10277(const Call& c) { (void)c;     Value r_63832 = c[0]; 
return (less(r_63832, Value(0.26), 0) ? listed({TX(7214), Value(1.6), Value(3.4)}) : (less(r_63832, Value(0.5), 0) ? listed({TX(7355), Value(1.0), Value(2.4)}) : (less(r_63832, Value(0.74), 0) ? listed({TX(7349), Value(1.6), Value(3.4)}) : (less(r_63832, Value(0.86), 0) ? listed({TX(7213), Value(4.0), Value(8.0)}) : listed({TX(95), Value(0.7), Value(2.6)})))));
}
// function 74666
Value w10353(const Call& c) { (void)c;     Value e_64014 = c[0]; 
return Value(!equal(e_64014, TX(7360)));
}
// function 74823
Value w10376(const Call& c) { (void)c;     Value e_64126 = c[0]; 
return Value(less(get(e_64126, NM(179), SITE(97617)), Value(0.4), 1));
}
// eve2 74839
Value w10383(const Call& c) { (void)c;     Value e_64133 = c[0]; 
return Value(less(get(e_64133, NM(179), SITE(97626)), Value(0.3), 1));
}
// park 75727
Value w10433(const Call& c) { (void)c;     Value K_64276 = c[0]; Value o_64277 = c[1]; Value z_64278 = c[2]; Value H5_64279 = c[3]; 
return ({ const Value t146713 = K_64276; ({ const Value t146714[] = {({ Obj* t146715 = object(2); copyInto(t146715, o_64277); t146715->put(NM(1365), Value(equal(Value(kindOf(get(o_64277, NM(107), SITE(97726)))), TX(1581)))); Value{t146715}; }), z_64278, H5_64279}; invoke(t146713, NM(1442), SITE(97727), t146714, uint32_t(3)); }); });
}
// pier 76280
Value w10470(const Call& c) { Globals& G = *now_; (void)c;     Value K_64441 = c[0]; Value i_64442 = c[1]; Value T4_64443 = c[2]; 
const Value t146985 = K_64441; needObject(t146985); Value c2_64444 = get(t146985, NM(99), SITE(97836)); Value css11_64445 = get(t146985, NM(188), SITE(97837)); Value L2_64446 = get(t146985, NM(190), SITE(97838)); Value ink_64448 = get(T4_64443, NM(195), SITE(97839));
(void)({ const double t146986 = 0.9; set(c2_64444, NM(135), Value(t146986), SITE(97840)); t146986; });
(void)({ const Value t146987 = ink_64448; set(c2_64444, NM(131), t146987, SITE(97841)); t146987; });
Value Z5_64450 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_64451 = 5.2;
{ double e_64459 = (num(lengthOf(Z5_64450, SITE(97842))) - 1.0);
for (; (e_64459 >= 0.0); (e_64459 = (e_64459 - 1.0))) {
{
Value z_64460 = element(Z5_64450, e_64459); double m3_64461 = ({ Value t146989 = get(K_64441, NM(154), SITE(97843)); (num(t146989) / num(add(z_64460, get(K_64441, NM(249), SITE(97844))))); });
(void)({ const Value t146990 = c2_64444; invoke(t146990, NM(132), SITE(97845), nullptr, uint32_t(0)); });
for (Walk t146991(listed({Value((-2.6)), Value(2.6)})); t146991.next();) { Value x_64462 = t146991.now();
{
const Value t146992 = listOf(f10471(z_64460, x_64462, Value(D9_64451), K_64441, i_64442)); Value px3_64463 = element(t146992, 0.0); Value py2_64464 = element(t146992, 1.0); const Value t146993 = listOf(f10471(z_64460, x_64462, Value((less(z_64460, Value(112.0), 0) ? 0.8 : 0.0)), K_64441, i_64442)); Value y02_64465 = element(t146993, 1.0);
(void)({ const Value t146994 = c2_64444; ({ const Value t146995[] = {Value((num(px3_64463) - (0.22 * m3_64461))), py2_64464, Value((0.44 * m3_64461)), Value((num(y02_64465) - num(py2_64464)))}; invoke(t146994, NM(227), SITE(97846), t146995, uint32_t(4)); }); });
}
}
(void)({ const Value t146996 = f10472(z_64460, css11_64445, K_64441, L2_64446); set(c2_64444, NM(49), t146996, SITE(97847)); t146996; });
(void)({ const Value t146997 = c2_64444; invoke(t146997, NM(134), SITE(97848), nullptr, uint32_t(0)); });
(void)({ const Value t146998 = c2_64444; invoke(t146998, NM(136), SITE(97849), nullptr, uint32_t(0)); });
(void)({ const Value t146999 = c2_64444; invoke(t146999, NM(132), SITE(97850), nullptr, uint32_t(0)); });
for (Walk t147000(listed({Value((-1.0)), Value(1.0)})); t147000.next();) { Value d_64466 = t147000.now();
{
(void)({ const Value t147001 = c2_64444; ({ Arr* t147002 = array(1); spread(t147002, f10471(z_64460, Value(((-2.6) * num(d_64466))), Value(1.6), K_64441, i_64442)); const Value t147002r = invoke(t147001, NM(139), SITE(97851), t147002->a, uint32_t(t147002->n)); keep(t147002); t147002r; }); });
(void)({ const Value t147003 = c2_64444; ({ Arr* t147004 = array(1); spread(t147004, f10471(z_64460, Value((2.6 * num(d_64466))), Value((D9_64451 - 0.8)), K_64441, i_64442)); const Value t147004r = invoke(t147003, NM(138), SITE(97852), t147004->a, uint32_t(t147004->n)); keep(t147004); t147004r; }); });
}
}
(void)({ const Value t147005 = c2_64444; invoke(t147005, NM(136), SITE(97853), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147006 = c2_64444; invoke(t147006, NM(132), SITE(97854), nullptr, uint32_t(0)); });
(void)({ const Value t147007 = c2_64444; ({ Arr* t147008 = array(1); spread(t147008, f10471(element(Z5_64450, 0.0), Value((-3.0)), Value(D9_64451), K_64441, i_64442)); const Value t147008r = invoke(t147007, NM(139), SITE(97855), t147008->a, uint32_t(t147008->n)); keep(t147008); t147008r; }); });
(void)({ const Value t147009 = c2_64444; ({ Arr* t147010 = array(1); spread(t147010, f10471(Value(330.0), Value((-3.0)), Value(D9_64451), K_64441, i_64442)); const Value t147010r = invoke(t147009, NM(138), SITE(97856), t147010->a, uint32_t(t147010->n)); keep(t147010); t147010r; }); });
(void)({ const Value t147011 = c2_64444; ({ Arr* t147012 = array(1); spread(t147012, f10471(Value(330.0), Value(3.0), Value(D9_64451), K_64441, i_64442)); const Value t147012r = invoke(t147011, NM(138), SITE(97857), t147012->a, uint32_t(t147012->n)); keep(t147012); t147012r; }); });
(void)({ const Value t147013 = c2_64444; ({ Arr* t147014 = array(1); spread(t147014, f10471(element(Z5_64450, 0.0), Value(3.0), Value(D9_64451), K_64441, i_64442)); const Value t147014r = invoke(t147013, NM(138), SITE(97858), t147014->a, uint32_t(t147014->n)); keep(t147014); t147014r; }); });
(void)({ const Value t147015 = c2_64444; invoke(t147015, NM(137), SITE(97859), nullptr, uint32_t(0)); });
(void)({ const Value t147016 = f10472(Value(110.0), css11_64445, K_64441, L2_64446); set(c2_64444, NM(49), t147016, SITE(97860)); t147016; });
(void)({ const Value t147017 = c2_64444; invoke(t147017, NM(134), SITE(97861), nullptr, uint32_t(0)); });
(void)({ const Value t147018 = c2_64444; invoke(t147018, NM(136), SITE(97862), nullptr, uint32_t(0)); });
(void)({ const Value t147019 = c2_64444; invoke(t147019, NM(132), SITE(97863), nullptr, uint32_t(0)); });
for (Walk t147020(listed({Value((-3.0)), Value(3.0)})); t147020.next();) { Value x_64467 = t147020.now();
for (Walk t147021(listed({Value(0.55), Value(1.1)})); t147021.next();) { Value h4_64468 = t147021.now();
{
(void)({ const Value t147022 = c2_64444; ({ Arr* t147023 = array(1); spread(t147023, ({ Value t147024 = element(Z5_64450, 0.0); f10471(t147024, x_64467, add(Value(D9_64451), h4_64468), K_64441, i_64442); })); const Value t147023r = invoke(t147022, NM(139), SITE(97864), t147023->a, uint32_t(t147023->n)); keep(t147023); t147023r; }); });
(void)({ const Value t147025 = c2_64444; ({ Arr* t147026 = array(1); spread(t147026, f10471(Value(330.0), x_64467, add(Value(D9_64451), h4_64468), K_64441, i_64442)); const Value t147026r = invoke(t147025, NM(138), SITE(97865), t147026->a, uint32_t(t147026->n)); keep(t147026); t147026r; }); });
}
}
}
for (Walk t147027(Z5_64450); t147027.next();) { Value z_64469 = t147027.now();
for (Walk t147028(listed({Value((-3.0)), Value(3.0)})); t147028.next();) { Value x_64470 = t147028.now();
{
(void)({ const Value t147029 = c2_64444; ({ Arr* t147030 = array(1); spread(t147030, f10471(z_64469, x_64470, Value(D9_64451), K_64441, i_64442)); const Value t147030r = invoke(t147029, NM(139), SITE(97866), t147030->a, uint32_t(t147030->n)); keep(t147030); t147030r; }); });
(void)({ const Value t147031 = c2_64444; ({ Arr* t147032 = array(1); spread(t147032, f10471(z_64469, x_64470, Value((D9_64451 + 1.1)), K_64441, i_64442)); const Value t147032r = invoke(t147031, NM(138), SITE(97867), t147032->a, uint32_t(t147032->n)); keep(t147032); t147032r; }); });
}
}
}
(void)({ const Value t147033 = c2_64444; invoke(t147033, NM(136), SITE(97868), nullptr, uint32_t(0)); });
Value E2_64452 = ({ const Value t147034[] = {K_64441, ({ const Value t147035 = K_64441; ({ const Value t147036[] = {get(i_64442, NM(81), SITE(97869)), Value(330.0)}; invoke(t147035, NM(260), SITE(97870), t147036, uint32_t(2)); }); }), ({ const Value t147037 = K_64441; ({ const Value t147038[] = {Value(D9_64451), Value(330.0)}; invoke(t147037, NM(261), SITE(97871), t147038, uint32_t(2)); }); }), Value(({ Value t147039 = get(K_64441, NM(154), SITE(97872)); (num(t147039) / num(add(Value(330.0), get(K_64441, NM(249), SITE(97873))))); })), ink_64448}; call(G.pen4_1916, undefined, t147034, uint32_t(5)); }); Value mat5_64453 = get(T4_64443, NM(197), SITE(97874));
(void)({ const Value t147040 = E2_64452; ({ const Value t147041[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t147042[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_64453, undefined, t147042, uint32_t(1)); })}; invoke(t147040, NM(204), SITE(97875), t147041, uint32_t(5)); }); });
(void)({ const Value t147043 = E2_64452; ({ const Value t147044[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t147045[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_64453, undefined, t147045, uint32_t(1)); })}; invoke(t147043, NM(204), SITE(97876), t147044, uint32_t(5)); }); });
(void)({ const Value t147046 = E2_64452; ({ const Value t147047[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t147048[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_64453, undefined, t147048, uint32_t(1)); })}; invoke(t147046, NM(203), SITE(97877), t147047, uint32_t(2)); }); });
(void)({ const Value t147049 = E2_64452; ({ const Value t147050[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t147051[] = {K_64441, ({ const Value t147052 = T4_64443; ({ const Value t147053[] = {Value(2.0)}; invoke(t147052, NM(97), SITE(97878), t147053, uint32_t(1)); }); })}; call(G.pane3_1915, undefined, t147051, uint32_t(2)); })}; invoke(t147049, NM(204), SITE(97879), t147050, uint32_t(5)); }); });
(void)({ const Value t147054 = E2_64452; ({ const Value t147055[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t147056[] = {K_64441, ({ const Value t147057 = T4_64443; ({ const Value t147058[] = {Value(3.0)}; invoke(t147057, NM(97), SITE(97880), t147058, uint32_t(1)); }); })}; call(G.pane3_1915, undefined, t147056, uint32_t(2)); })}; invoke(t147054, NM(204), SITE(97881), t147055, uint32_t(5)); }); });
{ double e_64471 = 3.0;
for (; (e_64471 >= 0.0); (e_64471 = (e_64471 - 1.0))) {
{
double z_64472 = (104.0 + (40.0 * e_64471)); double m3_64473 = ({ Value t147060 = get(K_64441, NM(154), SITE(97882)); (num(t147060) / num(add(Value(z_64472), get(K_64441, NM(249), SITE(97883))))); }); const Value t147061 = listOf(f10471(Value(z_64472), Value(2.3), Value(D9_64451), K_64441, i_64442)); Value x_64474 = element(t147061, 0.0); Value y_64475 = element(t147061, 1.0);
if ((less(({ const Value t147062 = T4_64443; ({ const Value t147063[] = {Value((20.0 + e_64471))}; invoke(t147062, NM(97), SITE(97884), t147063, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L2_64446, NM(179), SITE(97885)), Value(0.9), 0))) {
{
Value Q_64476 = ({ const Value t147064[] = {K_64441, x_64474, y_64475, Value(m3_64473), ink_64448}; call(G.pen4_1916, undefined, t147064, uint32_t(5)); });
(void)({ const Value t147065 = Q_64476; ({ const Value t147066[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t147067[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_64453, undefined, t147067, uint32_t(1)); }), Value(false)}; invoke(t147065, NM(204), SITE(97886), t147066, uint32_t(6)); }); });
(void)({ const Value t147068 = Q_64476; ({ const Value t147069[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t147070[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_64453, undefined, t147070, uint32_t(1)); }), Value(false)}; invoke(t147068, NM(207), SITE(97887), t147069, uint32_t(5)); }); });
(void)({ const Value t147071 = Q_64476; ({ const Value t147072[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t147073[] = {({ Value t147075 = G.SHADE_2149; element(t147075, Jmod(num(({ Value t147074 = get(i_64442, NM(72), SITE(97888)); add(t147074, Value(e_64471)); })), 6.0)); })}; call(mat5_64453, undefined, t147073, uint32_t(1)); }), Value(false)}; invoke(t147071, NM(204), SITE(97889), t147072, uint32_t(6)); }); });
(void)({ const Value t147076 = Q_64476; ({ const Value t147077[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_64451))})})}), ({ const Value t147078[] = {get(K_64441, NM(195), SITE(97890)), Value(0.5)}; call(css11_64445, undefined, t147078, uint32_t(2)); }), Value(0.7)}; invoke(t147076, NM(205), SITE(97891), t147077, uint32_t(3)); }); });
}
}
}
} }
Value F6_64454 = ({ const Value t147079[] = {K_64441, ({ const Value t147080 = K_64441; ({ const Value t147081[] = {get(i_64442, NM(81), SITE(97892)), Value(96.0)}; invoke(t147080, NM(260), SITE(97893), t147081, uint32_t(2)); }); }), ({ const Value t147082 = K_64441; ({ const Value t147083[] = {Value(D9_64451), Value(96.0)}; invoke(t147082, NM(261), SITE(97894), t147083, uint32_t(2)); }); }), Value(({ Value t147084 = get(K_64441, NM(154), SITE(97895)); (num(t147084) / num(add(Value(96.0), get(K_64441, NM(249), SITE(97896))))); })), ink_64448}; call(G.pen4_1916, undefined, t147079, uint32_t(5)); });
(void)({ const Value t147085 = F6_64454; ({ const Value t147086[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t147087[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_64453, undefined, t147087, uint32_t(1)); })}; invoke(t147085, NM(204), SITE(97897), t147086, uint32_t(5)); }); });
(void)({ const Value t147088 = F6_64454; ({ const Value t147089[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t147090[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_64453, undefined, t147090, uint32_t(1)); }), Value(1.6)}; invoke(t147088, NM(205), SITE(97898), t147089, uint32_t(3)); }); });
(void)({ const Value t147091 = F6_64454; ({ const Value t147092[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t147093[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_64453, undefined, t147093, uint32_t(1)); })}; invoke(t147091, NM(204), SITE(97899), t147092, uint32_t(5)); }); });
(void)({ const Value t147094 = F6_64454; ({ const Value t147095[] = {({ Value t147096 = listed({TX(7451), TX(7452), TX(7453)}); element(t147096, Jmod(num(get(i_64442, NM(72), SITE(97900))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t147097[] = {G.WHITE15_2142, Value(0.95)}; call(css11_64445, undefined, t147097, uint32_t(2)); })}; invoke(t147094, NM(60), SITE(97901), t147095, uint32_t(5)); }); });
(void)({ const Value t147098[] = {K_64441, F6_64454, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t147098, uint32_t(4)); });
{ double e_64477 = 1.0;
for (; ({ double t147100 = e_64477; less(Value(t147100), lengthOf(Z5_64450, SITE(97902)), 0); }); (void)(e_64477 = (e_64477 + 2.0))) {
{
double m3_64478 = ({ Value t147102 = get(K_64441, NM(154), SITE(97903)); (num(t147102) / num(({ Value t147101 = element(Z5_64450, e_64477); add(t147101, get(K_64441, NM(249), SITE(97904))); }))); }); const Value t147103 = listOf(f10471(element(Z5_64450, e_64477), Value((-3.0)), Value((D9_64451 + 3.0)), K_64441, i_64442)); Value x_64479 = element(t147103, 0.0); Value y_64480 = element(t147103, 1.0);
(void)({ const Value t147104[] = {K_64441, made(SHAPE(1659), {Value(m3_64478), Value(function(w10473, "X", 0, {x_64479}, 2)), Value(function(w10474, "Y", 0, {y_64480}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t147104, uint32_t(4)); });
}
} }
return undefined;
}
// skater 77309
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value K_65159 = c[0]; Value q2_65160 = c[1]; Value T4_65161 = c[2]; 
const Value t149396 = T4_65161; needObject(t149396); Value r_65162 = get(t149396, NM(97), SITE(99268)); Value m3_65163 = get(t149396, NM(191), SITE(99269)); const Value t149400 = listOf(({ const Value t149397[] = {({ Value t149399 = get(K_65159, NM(94), SITE(99270)); add(t149399, Value((num(({ const Value t149398[] = {Value(2.0)}; call(r_65162, undefined, t149398, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2186, undefined, t149397, uint32_t(3)); })); Value at11_65164 = element(t149400, 0.0); Value dir_65165 = element(t149400, 1.0); Value X_65166 = add(get(q2_65160, NM(81), SITE(99271)), at11_65164); const Value t149402 = listOf(({ const Value t149401[] = {K_65159, X_65166, get(q2_65160, NM(74), SITE(99272))}; call(G.foot4_1958, undefined, t149401, uint32_t(3)); })); Value x_65167 = element(t149402, 0.0); Value y_65168 = element(t149402, 1.0); Value P14_65169 = ({ const Value t149403[] = {K_65159, x_65167, y_65168, m3_65163, get(T4_65161, NM(196), SITE(99273)), dir_65165}; call(G.pen4_1916, undefined, t149403, uint32_t(6)); }); double s2_65170 = std::sin(num(({ double t149404 = (num(get(K_65159, NM(94), SITE(99274))) * 3.4); add(Value(t149404), get(q2_65160, NM(78), SITE(99275))); }))); double k_65171 = double(i32(double(u32(num(get(q2_65160, NM(78), SITE(99276)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_65172 = (Jmax(0.0, s2_65170) * 0.1);
if ((less(x_65167, Value((num(get(get(K_65159, NM(204), SITE(99277)), NM(0), SITE(99278))) - 40.0)), 0) || less(x_65167, add(get(K_65159, NM(264), SITE(99279)), Value(40.0)), 1))) {
return undefined;
}
Value F6_65173 = listed({listed({Value((0.12 + (0.3 * s2_65170))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_65170))), Value(up6_65172)})});
(void)({ const Value t149405[] = {K_65159, X_65166, get(q2_65160, NM(74), SITE(99280)), Value(k_65171), made(SHAPE(1664), {dir_65165, Value(0.0), Value(1.0), element(listed({TX(7511), TX(7512), TX(7513), TX(7290), TX(7514), TX(7515), TX(7512), TX(7516)}), k_65171), TX(7517), TX(6120), Value(4.0), (truthy(double(i32(k_65171) & i32(1.0))) ? TX(1954) : TX(7517)), Value(0.1), made(SHAPE(1267), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_65170))), Value(((-0.34) + (0.1 * std::fabs(s2_65170))))}), listed({Value((0.06 + (0.3 * s2_65170))), Value(((-0.36) + (0.1 * std::fabs(s2_65170))))}), F6_65173})})}; call(G.swim_2160, undefined, t149405, uint32_t(5)); });
for (Walk t149406(F6_65173); t149406.next();) { const Value t149407 = listOf(t149406.now()); Value a2_65174 = element(t149407, 0.0); Value b_65175 = element(t149407, 1.0);
{
(void)({ const Value t149408 = P14_65169; ({ const Value t149409[] = {Value((num(a2_65174) - 0.07)), add(Value(0.05), b_65175), Value(0.26), Value(0.05), ({ const Value t149410 = T4_65161; ({ const Value t149411[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t149410, NM(134), SITE(99281), t149411, uint32_t(1)); }); })}; invoke(t149408, NM(204), SITE(99282), t149409, uint32_t(5)); }); });
for (Walk t149412(listed({Value(0.0), Value(0.13)})); t149412.next();) { Value w_65176 = t149412.now();
(void)({ const Value t149413 = P14_65169; ({ const Value t149414[] = {add(a2_65174, w_65176), add(Value(0.05), b_65175), Value(0.045), ({ const Value t149415 = T4_65161; ({ const Value t149416[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t149415, NM(134), SITE(99283), t149416, uint32_t(1)); }); }), Value(false)}; invoke(t149413, NM(207), SITE(99284), t149414, uint32_t(5)); }); });
}
}
}
return undefined;
}
// icecream 77319
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value K_65177 = c[0]; Value q2_65178 = c[1]; Value T4_65179 = c[2]; 
(void)({ const Value t149417[] = {K_65177, made(SHAPE(1135), {TX(696), get(q2_65178, NM(81), SITE(99285)), Value(1.0), Value(0.0), Value(5.4), TX(7518), Value(0.0), Value(1.0)}), Value((num(get(q2_65178, NM(74), SITE(99286))) - 1.2)), (less(get(q2_65178, NM(74), SITE(99289)), Value(52.0), 0) ? get(get(K_65177, NM(90), SITE(99287)), NM(338), SITE(99288)) : Value(function(w10554, "", 1, {K_65177, q2_65178}, 2)))}; call(G.park_2157, undefined, t149417, uint32_t(4)); });
double n3_65180 = (2.0 + double(i32((num(({ const Value t149418 = T4_65179; ({ const Value t149419[] = {Value(1.0)}; invoke(t149418, NM(97), SITE(99290), t149419, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_65182 = 0.0;
for (; (j_65182 < n3_65180); (j_65182 = (j_65182 + 1.0))) {
(void)({ const Value t149421 = K_65177; ({ const Value t149422[] = {Value(({ double t149423 = (num(get(q2_65178, NM(81), SITE(99291))) - 1.6); (t149423 - (j_65182 * 0.9)); })), add(get(q2_65178, NM(74), SITE(99292)), Value(0.8)), ({ Obj* t149424 = object(3); copyInto(t149424, ({ const Value t149425 = K_65177; ({ const Value t149426[] = {({ Value t149427 = get(q2_65178, NM(78), SITE(99293)); add(t149427, Value((j_65182 * 3.0))); })}; invoke(t149425, NM(323), SITE(99294), t149426, uint32_t(1)); }); })); t149424->put(NM(107), Value((truthy(double(i32(j_65182) & i32(1.0))) ? 0.68 : 1.0))); t149424->put(NM(85), Value(1.0)); Value{t149424}; })}; invoke(t149421, NM(96), SITE(99295), t149422, uint32_t(3)); }); });
} }
if (less(get(get(K_65177, NM(190), SITE(99296)), NM(179), SITE(99297)), Value(0.02), 1)) {
{
Value P14_65183 = ({ const Value t149428[] = {K_65177, T4_65179}; call(G.small5_2154, undefined, t149428, uint32_t(2)); });
(void)({ const Value t149429[] = {K_65177, P14_65183, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_1911, NM(775), SITE(99298)), Value(1.2)}; call(G.tube4_1918, undefined, t149429, uint32_t(5)); });
}
}
return undefined;
}
// gatoreyes 77551
Value w10584(const Call& c) { Globals& G = *now_; (void)c;     Value K_65362 = c[0]; Value q2_65363 = c[1]; Value T4_65364 = c[2]; 
const Value t149963 = K_65362; needObject(t149963); Value c2_65365 = get(t149963, NM(99), SITE(99676)); Value css11_65366 = get(t149963, NM(188), SITE(99677)); Value L2_65367 = get(t149963, NM(190), SITE(99678)); Value lev_65368 = ({ const Value t149964[] = {K_65362, get(q2_65363, NM(81), SITE(99679))}; call(G.lev__2193, undefined, t149964, uint32_t(2)); }); double a2_65369 = ({ Value t149967 = ({ const Value t149965[] = {get(L2_65367, NM(179), SITE(99680)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t149965, uint32_t(3)); }); (num(t149967) * ((std::fabs(({ Value t149966 = get(K_65362, NM(81), SITE(99681)); (num(t149966) - num(get(q2_65363, NM(81), SITE(99682)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_65369 < 0.02)) {
return undefined;
}
{ double j_65370 = 0.0;
for (; (j_65370 < 5.0); (j_65370 = (j_65370 + 1.0))) {
{
double z_65371 = (num(({ Value t149969 = get(q2_65363, NM(74), SITE(99683)); add(t149969, Value((2.0 * j_65370))); })) - 4.0); double X_65372 = ({ double t149972 = (num(get(q2_65363, NM(81), SITE(99684))) - 10.0); (t149972 + (22.0 * num(({ const Value t149970 = T4_65364; ({ const Value t149971[] = {Value(j_65370)}; invoke(t149970, NM(97), SITE(99685), t149971, uint32_t(1)); }); })))); }); double m3_65373 = ({ Value t149973 = get(K_65362, NM(154), SITE(99686)); (num(t149973) / num(add(Value(z_65371), get(K_65362, NM(249), SITE(99687))))); }); Value x_65374 = ({ const Value t149974 = K_65362; ({ const Value t149975[] = {Value(X_65372), Value(z_65371)}; invoke(t149974, NM(260), SITE(99688), t149975, uint32_t(2)); }); }); double y_65375 = (num(({ const Value t149976 = K_65362; ({ const Value t149977[] = {lev_65368, Value(z_65371)}; invoke(t149976, NM(261), SITE(99689), t149977, uint32_t(2)); }); })) - (0.14 * m3_65373)); double dim6_65376 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t149978 = (num(get(K_65362, NM(94), SITE(99690))) * 0.23); (t149978 + (j_65370 * 1.9)); }))) * 6.0))));
for (Walk t149979(listed({Value((-0.13)), Value(0.13)})); t149979.next();) { Value d_65377 = t149979.now();
{
(void)({ const Value t149981 = ({ const Value t149980[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_65369 * dim6_65376))}; call(css11_65366, undefined, t149980, uint32_t(2)); }); set(c2_65365, NM(49), t149981, SITE(99691)); t149981; });
(void)({ const Value t149982 = c2_65365; invoke(t149982, NM(132), SITE(99692), nullptr, uint32_t(0)); });
(void)({ const Value t149983 = c2_65365; ({ const Value t149984[] = {add(x_65374, Value(((num(d_65377) * m3_65373) * 1.4))), Value(y_65375), Value(Jmax(1.0, (0.06 * m3_65373))), Value(0.0), Value(G.TAU39_2141)}; invoke(t149983, NM(146), SITE(99693), t149984, uint32_t(5)); }); });
(void)({ const Value t149985 = c2_65365; invoke(t149985, NM(134), SITE(99694), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// S_2 77697
Value f10602(Value l_65498, double k_65495) { 
return ({ const Value t150358 = l_65498; ({ const Value t150359[] = {Value(function(w10603, "", 1, {Value(k_65495)}, 2))}; invoke(t150358, NM(41), SITE(99949), t150359, uint32_t(1)); }); });
}
// share4 78230
Value w10648(const Call& c) { (void)c;     Value K_65708 = c[0]; Value X_65709 = c[1]; Value k_65710 = c[2]; 
return ({ const Value t150827 = get(K_65708, NM(90), SITE(100228)); ({ const Value t150828[] = {X_65709, Value(function(w10649, "", 1, {k_65710}, 2))}; invoke(t150827, NM(266), SITE(100229), t150828, uint32_t(2)); }); });
}
// function 78230
Value w10649(const Call& c) { (void)c;   const Value k_65710 = c.fn->held_()[0];  Value q2_65711 = c[0]; 
return Value((truthy(element(q2_65711, k_65710)) ? 1.0 : 0.0));
}
// function 79145
Value w10687(const Call& c) { (void)c;   const Value K_65981 = c.fn->held_()[0]; const Value i_65982 = c.fn->held_()[1];  Value X_65997 = c[0]; 
return ({ const Value t151770 = get(K_65981, NM(62), SITE(100727)); ({ const Value t151771[] = {X_65997, get(i_65982, NM(74), SITE(100728))}; invoke(t151770, NM(6), SITE(100729), t151771, uint32_t(2)); }); });
}
// function 79749
Value w10744(const Call& c) { (void)c;   const Value x_66425 = c.fn->held_()[0];  Value __66426 = c[0]; Value e_66427 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_66427)) & i32(1.0))) ? add(Value((-12.0)), x_66425) : Value((num(x_66425) - 4.0))), Value((11.0 + (num(e_66427) * 9.0)))}), listed({Value((truthy(double(i32(num(e_66427)) & i32(1.0))) ? (num(x_66425) - 4.0) : (num(x_66425) - 12.0))), Value((20.0 + (num(e_66427) * 9.0)))})});
}
// function 81094
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value e_66991 = c[0]; 
return ({ const Value t154666 = ({ const Value t154665 = ({ const Value t154664[] = {e_66991}; call(G.night6_2293, undefined, t154664, uint32_t(1)); }); !truthy(t154665) ? t154665 : Value(less(get(e_66991, NM(301), SITE(102318)), Value(70.0), 1)); }); !truthy(t154666) ? t154666 : Value(less(get(e_66991, NM(301), SITE(102319)), Value(170.0), 0)); });
}
// function 81139
Value w10877(const Call& c) { (void)c;     Value e_66994 = c[0]; 
return Value((less(get(e_66994, NM(301), SITE(102321)), Value(110.0), 1) && less(get(e_66994, NM(301), SITE(102322)), Value(300.0), 0)));
}
// R3 82201
double f10974(double u_67347, Value w_67337) { 
return ({ double t155241 = (num(w_67337) / 2.0); (t155241 - ((num(w_67337) * 0.34) * Jpow(u_67347, 1.3))); });
}
// hexa 85735
Value w11199(const Call& c) { (void)c;     Value v_68269 = c[0]; 
return (equal(Value(kindOf(v_68269)), TX(86)) ? ({ const Value t157249 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t157250[] = {Value(function(w11200, "", 1, {v_68269}, 2))}; invoke(t157249, NM(41), SITE(103812), t157250, uint32_t(1)); }); }) : v_68269);
}
// quad 85804
Value w11206(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68287 = c.fn->held_()[0]; const Value p_68290 = c.fn->held_()[1]; const Value X_68288 = c.fn->held_()[2]; const Value G14_68289 = c.fn->held_()[3];  Value a2_68294 = c[0]; Value b_68295 = c[1]; Value h0_68296 = c[2]; Value h1_68297 = c[3]; Value col_68298 = c[4]; Value t157297 = c[5]; if (t157297.undef()) t157297 = Value(0.0); Value d0_68299 = t157297; Value t157298 = c[6]; if (t157298.undef()) t157298 = d0_68299; Value d1_68300 = t157298; Value t157299 = c[7]; if (t157299.undef()) t157299 = Value(0.5); Value ink_68301 = t157299; 
const Value t157300 = K_68287; needObject(t157300); Value c2_68302 = get(t157300, NM(99), SITE(103836));
(void)({ const Value t157301 = c2_68302; invoke(t157301, NM(132), SITE(103837), nullptr, uint32_t(0)); });
(void)({ const Value t157302 = c2_68302; ({ Arr* t157303 = array(1); spread(t157303, f11205(a2_68294, h0_68296, d0_68299, K_68287, X_68288, G14_68289)); const Value t157303r = invoke(t157302, NM(139), SITE(103838), t157303->a, uint32_t(t157303->n)); keep(t157303); t157303r; }); });
(void)({ const Value t157304 = c2_68302; ({ Arr* t157305 = array(1); spread(t157305, f11205(b_68295, h0_68296, d1_68300, K_68287, X_68288, G14_68289)); const Value t157305r = invoke(t157304, NM(138), SITE(103839), t157305->a, uint32_t(t157305->n)); keep(t157305); t157305r; }); });
(void)({ const Value t157306 = c2_68302; ({ Arr* t157307 = array(1); spread(t157307, f11205(b_68295, h1_68297, d1_68300, K_68287, X_68288, G14_68289)); const Value t157307r = invoke(t157306, NM(138), SITE(103840), t157307->a, uint32_t(t157307->n)); keep(t157307); t157307r; }); });
(void)({ const Value t157308 = c2_68302; ({ Arr* t157309 = array(1); spread(t157309, f11205(a2_68294, h1_68297, d0_68299, K_68287, X_68288, G14_68289)); const Value t157309r = invoke(t157308, NM(138), SITE(103841), t157309->a, uint32_t(t157309->n)); keep(t157309); t157309r; }); });
(void)({ const Value t157310 = c2_68302; invoke(t157310, NM(137), SITE(103842), nullptr, uint32_t(0)); });
(void)({ const Value t157311 = col_68298; set(c2_68302, NM(49), t157311, SITE(103843)); t157311; });
(void)({ const Value t157312 = c2_68302; invoke(t157312, NM(134), SITE(103844), nullptr, uint32_t(0)); });
if (truthy(ink_68301)) {
{
(void)({ const Value t157315 = ({ const Value t157313 = K_68287; ({ const Value t157314[] = {G.BLACK16_2485, ink_68301}; invoke(t157313, NM(188), SITE(103845), t157314, uint32_t(2)); }); }); set(c2_68302, NM(131), t157315, SITE(103846)); t157315; });
(void)({ const double t157316 = 0.8; set(c2_68302, NM(135), Value(t157316), SITE(103847)); t157316; });
(void)({ const Value t157317 = c2_68302; invoke(t157317, NM(136), SITE(103848), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// open 86627
Value w11257(const Call& c) { Globals& G = *now_; (void)c;     Value K_68594 = c[0]; Value i_68595 = c[1]; Value B8_68596 = c[2]; Value T4_68597 = c[3]; Value P14_68598 = c[4]; Value mat5_68599 = c[5]; 
const Value t158125 = K_68594; needObject(t158125); Value L2_68600 = get(t158125, NM(190), SITE(104347)); Value sd_68601 = ({ const Value t158126 = get(i_68595, NM(72), SITE(104348)); truthy(t158126) ? t158126 : Value(1.0); }); bool dome3_68602 = less(({ const Value t158127[] = {sd_68601, Value(8811.0)}; call(G.hash_29, undefined, t158127, uint32_t(2)); }), Value(0.5), 0); Value hull6_68603 = ({ const Value t158128[] = {i_68595, G.HULL3_2536, Value(1.0)}; call(G.pickOf_2540, undefined, t158128, uint32_t(3)); });
(void)({ const Value t158129 = P14_68598; ({ const Value t158130[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t158131[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_68599, undefined, t158131, uint32_t(1)); })}; invoke(t158129, NM(456), SITE(104349), t158130, uint32_t(2)); }); });
(void)({ const Value t158132 = P14_68598; ({ const Value t158133[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t158132, NM(205), SITE(104350), t158133, uint32_t(3)); }); });
if (dome3_68602) {
{
(void)({ const Value t158134 = get(K_68594, NM(99), SITE(104351)); invoke(t158134, NM(54), SITE(104352), nullptr, uint32_t(0)); });
(void)({ const Value t158135 = get(K_68594, NM(99), SITE(104353)); invoke(t158135, NM(132), SITE(104354), nullptr, uint32_t(0)); });
(void)({ const Value t158136 = get(K_68594, NM(99), SITE(104355)); ({ const Value t158137[] = {({ const Value t158138 = P14_68598; ({ const Value t158139[] = {Value((-30.0))}; invoke(t158138, NM(76), SITE(104356), t158139, uint32_t(1)); }); }), ({ const Value t158140 = P14_68598; ({ const Value t158141[] = {Value(30.0)}; invoke(t158140, NM(198), SITE(104357), t158141, uint32_t(1)); }); }), Value((60.0 * num(get(P14_68598, NM(191), SITE(104358))))), Value(({ Value t158146 = ({ const Value t158142 = P14_68598; ({ const Value t158143[] = {Value(6.5)}; invoke(t158142, NM(198), SITE(104359), t158143, uint32_t(1)); }); }); (num(t158146) - num(({ const Value t158144 = P14_68598; ({ const Value t158145[] = {Value(30.0)}; invoke(t158144, NM(198), SITE(104360), t158145, uint32_t(1)); }); }))); }))}; invoke(t158136, NM(227), SITE(104361), t158137, uint32_t(4)); }); });
(void)({ const Value t158147 = get(K_68594, NM(99), SITE(104362)); invoke(t158147, NM(254), SITE(104363), nullptr, uint32_t(0)); });
(void)({ const Value t158148 = get(K_68594, NM(99), SITE(104364)); ({ const Value t158149[] = {Value(0.0), Value(((-5.2) * num(get(P14_68598, NM(191), SITE(104365)))))}; invoke(t158148, NM(153), SITE(104366), t158149, uint32_t(2)); }); });
(void)f3196(K_68594, P14_68598, Value((-2.4)), Value(4.6), made(SHAPE(499), {mat5_68599, sd_68601, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t158150 = get(K_68594, NM(99), SITE(104367)); invoke(t158150, NM(61), SITE(104368), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t158151 = P14_68598; ({ const Value t158152[] = {f3202(P14_68598, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t158151, NM(205), SITE(104369), t158152, uint32_t(3)); }); });
(void)f3200(K_68594, P14_68598, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t158153[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_68599, undefined, t158153, uint32_t(1)); }), undefined);
(void)({ const Value t158154 = P14_68598; ({ const Value t158155[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t158156[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_68599, undefined, t158156, uint32_t(1)); })}; invoke(t158154, NM(204), SITE(104370), t158155, uint32_t(5)); }); });
(void)({ const Value t158157 = P14_68598; ({ const Value t158158[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t158157, NM(205), SITE(104371), t158158, uint32_t(1)); }); });
}
}
(void)({ const Value t158159 = P14_68598; ({ const Value t158160[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t158161[] = {hull6_68603}; call(mat5_68599, undefined, t158161, uint32_t(1)); })}; invoke(t158159, NM(456), SITE(104372), t158160, uint32_t(2)); }); });
for (Walk t158162(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t158162.next();) { Value x_68604 = t158162.now();
(void)({ const Value t158163 = P14_68598; ({ const Value t158164[] = {x_68604, Value(0.0), Value(0.3), Value(((less(x_68604, Value((-9.0)), 1) && less(x_68604, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t158165[] = {({ const Value t158166 = hull6_68603; ({ const Value t158167[] = {Value(function(w11258, "", 1, {}, 2))}; invoke(t158166, NM(41), SITE(104373), t158167, uint32_t(1)); }); })}; call(mat5_68599, undefined, t158165, uint32_t(1)); })}; invoke(t158163, NM(204), SITE(104374), t158164, uint32_t(5)); }); });
}
(void)({ const Value t158168 = P14_68598; ({ const Value t158169[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t158168, NM(205), SITE(104375), t158169, uint32_t(3)); }); });
(void)({ const Value t158170 = P14_68598; ({ const Value t158171[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t158172[] = {get(T4_68597, NM(833), SITE(104376))}; call(mat5_68599, undefined, t158172, uint32_t(1)); })}; invoke(t158170, NM(204), SITE(104377), t158171, uint32_t(5)); }); });
(void)({ const Value t158173 = P14_68598; ({ const Value t158174[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t158175[] = {get(T4_68597, NM(833), SITE(104378))}; call(mat5_68599, undefined, t158175, uint32_t(1)); })}; invoke(t158173, NM(204), SITE(104379), t158174, uint32_t(5)); }); });
(void)({ const Value t158176 = T4_68597; ({ const Value t158177[] = {B8_68596}; invoke(t158176, NM(392), SITE(104380), t158177, uint32_t(1)); }); });
(void)({ const Value t158178 = P14_68598; ({ const Value t158179[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t158180[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68599, undefined, t158180, uint32_t(1)); })}; invoke(t158178, NM(204), SITE(104381), t158179, uint32_t(5)); }); });
(void)({ const Value t158181 = P14_68598; ({ const Value t158182[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t158183[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68599, undefined, t158183, uint32_t(1)); })}; invoke(t158181, NM(204), SITE(104382), t158182, uint32_t(5)); }); });
(void)({ const Value t158184 = P14_68598; ({ const Value t158185[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t158186[] = {get(T4_68597, NM(833), SITE(104383))}; call(mat5_68599, undefined, t158186, uint32_t(1)); })}; invoke(t158184, NM(456), SITE(104384), t158185, uint32_t(2)); }); });
(void)({ const Value t158187 = P14_68598; ({ const Value t158188[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t158189[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_68599, undefined, t158189, uint32_t(1)); }), Value(2.0)}; invoke(t158187, NM(205), SITE(104385), t158188, uint32_t(3)); }); });
{
Value R3_68606 = ({ Value t158191; t158191 = ({ const Value t158192 = get(T4_68597, NM(757), SITE(104386)); if (t158192.none()) goto L158190; get(t158192, NM(392), SITE(104387)); }); L158190: t158191; }); Value busy3_68607 = ({ const Value t158197 = R3_68606; !truthy(t158197) ? t158197 : ({ const Value t158196 = ({ Value t158194; t158194 = ({ const Value t158195 = get(R3_68606, NM(840), SITE(104388)); if (t158195.none()) goto L158193; lengthOf(t158195, SITE(104389)); }); L158193: t158194; }); truthy(t158196) ? t158196 : Value(less(get(R3_68606, NM(425), SITE(104390)), Value(0.02), 1)); }); }); Value q2_68608 = (truthy(busy3_68607) ? G.AMBER2_2533 : G.MINT_2534);
for (Walk t158198(listed({Value(0.55), Value(1.75)})); t158198.next();) { Value x_68609 = t158198.now();
{
(void)({ const Value t158199 = P14_68598; ({ const Value t158200[] = {x_68609, Value(3.1), Value(0.13), ({ const Value t158201 = K_68594; ({ const Value t158202[] = {q2_68608}; invoke(t158201, NM(188), SITE(104391), t158202, uint32_t(1)); }); })}; invoke(t158199, NM(207), SITE(104392), t158200, uint32_t(4)); }); });
(void)({ const Value t158203[] = {K_68594, ({ const Value t158204 = P14_68598; ({ const Value t158205[] = {x_68609}; invoke(t158204, NM(76), SITE(104393), t158205, uint32_t(1)); }); }), ({ const Value t158206 = P14_68598; ({ const Value t158207[] = {Value(3.1)}; invoke(t158206, NM(198), SITE(104394), t158207, uint32_t(1)); }); }), Value((0.9 * num(get(P14_68598, NM(191), SITE(104395))))), q2_68608, Value((0.2 + (0.4 * num(get(L2_68600, NM(179), SITE(104396))))))}; call(G.glow2_1917, undefined, t158203, uint32_t(6)); });
}
}
}
(void)({ const Value t158208 = P14_68598; ({ const Value t158209[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t158210[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_68599, undefined, t158210, uint32_t(1)); })}; invoke(t158208, NM(204), SITE(104397), t158209, uint32_t(5)); }); });
(void)({ const Value t158211 = P14_68598; ({ const Value t158212[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t158213[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_68599, undefined, t158213, uint32_t(1)); })}; invoke(t158211, NM(204), SITE(104398), t158212, uint32_t(5)); }); });
(void)({ const Value t158214[] = {({ Obj* t158215 = object(2); copyInto(t158215, K_68594); t158215->put(NM(190), ({ const Value t158216[] = {L2_68600, Value(0.55)}; call(G.bright_2538, undefined, t158216, uint32_t(2)); })); Value{t158215}; }), P14_68598, ({ const Value t158217[] = {i_68595, get(G.NAMES6_2541, NM(425), SITE(104399))}; call(G.pickOf_2540, undefined, t158217, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t158218[] = {i_68595, listed({G.CYAN_2532, G.AMBER2_2533, G.MINT_2534}), Value(2.0)}; call(G.pickOf_2540, undefined, t158218, uint32_t(3)); })}; call(G.neonText2_1919, undefined, t158214, uint32_t(7)); });
(void)({ const Value t158219 = P14_68598; ({ const Value t158220[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t158221[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_68599, undefined, t158221, uint32_t(1)); })}; invoke(t158219, NM(204), SITE(104400), t158220, uint32_t(5)); }); });
(void)({ const Value t158222 = P14_68598; ({ const Value t158223[] = {TX(7762), Value(6.1), Value(3.83), Value(0.38), ({ const Value t158224 = K_68594; ({ const Value t158225[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t158224, NM(188), SITE(104401), t158225, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t158222, NM(60), SITE(104402), t158223, uint32_t(7)); }); });
(void)({ const Value t158226 = P14_68598; ({ const Value t158227[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t158228[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_68599, undefined, t158228, uint32_t(1)); })}; invoke(t158226, NM(204), SITE(104403), t158227, uint32_t(5)); }); });
for (Walk t158229(listed({Value((-17.5)), Value((-10.8))})); t158229.next();) { Value x_68610 = t158229.now();
(void)({ const Value t158230 = P14_68598; ({ const Value t158231[] = {x_68610, Value(0.0), Value(0.16), Value(5.6), ({ const Value t158232[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68599, undefined, t158232, uint32_t(1)); })}; invoke(t158230, NM(204), SITE(104404), t158231, uint32_t(5)); }); });
}
for (Walk t158233(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(7763)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(7764)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(7765)})})); t158233.next();) { const Value t158234 = listOf(t158233.now()); Value x_68611 = element(t158234, 0.0); Value q2_68612 = element(t158234, 1.0); Value t_68613 = element(t158234, 2.0);
{
(void)({ const Value t158235 = P14_68598; ({ const Value t158236[] = {listed({listed({Value((num(x_68611) - 0.9)), Value(0.3)}), listed({Value((num(x_68611) - 0.9)), Value(3.6)}), listed({Value((num(x_68611) - 0.9)), Value(4.5), x_68611, Value(4.5)}), listed({add(x_68611, Value(0.9)), Value(4.5), add(x_68611, Value(0.9)), Value(3.6)}), listed({add(x_68611, Value(0.9)), Value(0.3)})}), ({ const Value t158237[] = {q2_68612}; call(mat5_68599, undefined, t158237, uint32_t(1)); })}; invoke(t158235, NM(456), SITE(104405), t158236, uint32_t(2)); }); });
(void)({ const Value t158238 = P14_68598; ({ const Value t158239[] = {listed({listed({listed({Value((num(x_68611) - 0.9)), Value(1.2)}), listed({add(x_68611, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_68611) - 0.9)), Value(3.2)}), listed({add(x_68611, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t158238, NM(205), SITE(104406), t158239, uint32_t(3)); }); });
(void)({ const Value t158240 = P14_68598; ({ const Value t158241[] = {t_68613, x_68611, Value(1.9), Value(0.7), get(T4_68597, NM(196), SITE(104407))}; invoke(t158240, NM(60), SITE(104408), t158241, uint32_t(5)); }); });
}
}
(void)({ const Value t158242 = P14_68598; ({ const Value t158243[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t158244[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68599, undefined, t158244, uint32_t(1)); }), Value(3.0)}; invoke(t158242, NM(205), SITE(104409), t158243, uint32_t(3)); }); });
{ double e_68614 = 0.0;
for (; (e_68614 < 5.0); (e_68614 = (e_68614 + 1.0))) {
(void)({ const Value t158246 = P14_68598; ({ const Value t158247[] = {Value((11.2 + (e_68614 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t158248[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_68599, undefined, t158248, uint32_t(1)); })}; invoke(t158246, NM(204), SITE(104410), t158247, uint32_t(5)); }); });
} }
(void)({ const Value t158249 = P14_68598; ({ const Value t158250[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t158249, NM(205), SITE(104411), t158250, uint32_t(3)); }); });
for (Walk t158251(listed({Value(11.6), Value(16.6)})); t158251.next();) { Value x_68615 = t158251.now();
(void)({ const Value t158252 = P14_68598; ({ const Value t158253[] = {x_68615, Value(0.0), Value(0.16), Value(0.5), ({ const Value t158254[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_68599, undefined, t158254, uint32_t(1)); })}; invoke(t158252, NM(204), SITE(104412), t158253, uint32_t(5)); }); });
}
(void)({ const Value t158255[] = {K_68594, P14_68598, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL2_2531, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t158255, uint32_t(6)); });
return undefined;
}
// wisteria 88316
Value w11386(const Call& c) { Globals& G = *now_; (void)c;     Value d_69298 = c[0]; 
return ({ const Value t159955[] = {d_69298, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_2631, undefined, t159955, uint32_t(5)); });
}
// bare 88326
Value w11396(const Call& c) { Globals& G = *now_; (void)c;     Value d_69308 = c[0]; 
return Value(({ double t159962 = (1.0 - num(({ const Value t159960[] = {d_69308, Value(84.0), Value(108.0)}; call(G.ease_28, undefined, t159960, uint32_t(3)); }))); Jmax(t159962, num(({ const Value t159961[] = {d_69308, Value(340.0), Value(352.0)}; call(G.ease_28, undefined, t159961, uint32_t(3)); }))); }));
}
// function 88705
Value w11454(const Call& c) { (void)c;   const Value c2_69662 = c.fn->held_()[0]; const Value at11_69665 = c.fn->held_()[1];  Value p_69671 = c[0]; Value i_69672 = c[1]; 
return ({ const Value t160628 = c2_69662; const Value t160629 = element(t160628, (truthy(i_69672) ? TX(87) : TX(88))); ({ Arr* t160630 = array(1); spread(t160630, ({ const Value t160631[] = {p_69671}; call(at11_69665, undefined, t160631, uint32_t(1)); })); const Value t160630r = call(t160629, t160628, t160630->a, uint32_t(t160630->n)); keep(t160630); t160630r; }); });
}
// seasonHue 89096
Value w11460(const Call& c) { Globals& G = *now_; (void)c;     Value K_69700 = c[0]; 
Value d_69701 = ({ const Value t160686[] = {K_69700}; call(G.dayOf2_2627, undefined, t160686, uint32_t(1)); }); Value r_69702 = ({ const Value t160687 = G.WHEN_2632; ({ const Value t160688[] = {d_69701}; invoke(t160687, NM(583), SITE(105731), t160688, uint32_t(1)); }); }); double b_69703 = ({ Value t160691 = ({ const Value t160689 = G.WHEN_2632; ({ const Value t160690[] = {d_69701}; invoke(t160689, NM(240), SITE(105732), t160690, uint32_t(1)); }); }); (num(t160691) * (1.0 - num(r_69702))); }); Value s2_69704 = ({ const Value t160692 = G.WHEN_2632; ({ const Value t160693[] = {Value((num(d_69701) - 5.0))}; invoke(t160692, NM(2845), SITE(105733), t160693, uint32_t(1)); }); });
return listed({({ const Value t160694[] = {({ const Value t160695[] = {({ const Value t160696[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_69702}; call(G.rgb4_2634, undefined, t160696, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_69703 * 0.85))}; call(G.rgb4_2634, undefined, t160695, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_69704) * 0.5))}; call(G.rgb4_2634, undefined, t160694, uint32_t(3)); }), ({ const Value t160697[] = {({ const Value t160698[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_69702}; call(G.rgb4_2634, undefined, t160698, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_69703 * 0.8))}; call(G.rgb4_2634, undefined, t160697, uint32_t(3)); })});
}
// function 90751
Value w11535(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_70103 = c.fn->held_()[0]; const double w_70105 = num(c.fn->held_()[1]); const Value K_70099 = c.fn->held_()[2];  Value q2_70108 = c[0]; Value e_70109 = c[1]; 
return ({ const Value t161281 = P14_70103; ({ const Value t161282[] = {Value(((w_70105 / 2.0) + 3.1)), Value((7.0 - (num(e_70109) * 0.54))), Value(2.6), Value(0.55), ({ const Value t161283[] = {K_70099, q2_70108, Value((0.3 + (0.7 * num(({ const Value t161284[] = {K_70099}; call(G.eve3_2639, undefined, t161284, uint32_t(1)); })))))}; call(G.lit4_2641, undefined, t161283, uint32_t(3)); }), Value(false)}; invoke(t161281, NM(204), SITE(106028), t161282, uint32_t(6)); }); });
}
// koiriver 91553
Value w11553(const Call& c) { Globals& G = *now_; (void)c;     Value K_70269 = c[0]; Value i_70270 = c[1]; Value T4_70271 = c[2]; 
Value P14_70272 = ({ const Value t161766[] = {K_70269, T4_70271}; call(G.at6_2743, undefined, t161766, uint32_t(2)); }); Value f3_70273 = ({ const Value t161767[] = {K_70269}; call(G.near6_1913, undefined, t161767, uint32_t(1)); }); Value s2_70274 = get(i_70270, NM(72), SITE(106293));
(void)({ const Value t161768 = P14_70272; ({ const Value t161769[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t161770[] = {listed({Value(104.0), Value(128.0), Value(66.0)})}; call(f3_70273, undefined, t161770, uint32_t(1)); })}; invoke(t161768, NM(203), SITE(106294), t161769, uint32_t(2)); }); });
(void)({ const Value t161771 = P14_70272; ({ const Value t161772[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t161773[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_70273, undefined, t161773, uint32_t(1)); }), Value(false)}; invoke(t161771, NM(204), SITE(106295), t161772, uint32_t(6)); }); });
{ double e_70276 = 0.0;
for (; (e_70276 < 13.0); (e_70276 = (e_70276 + 1.0))) {
(void)({ const Value t161775[] = {K_70269, P14_70272, Value(({ double t161778 = ((-64.0) + (e_70276 * 10.6)); (t161778 + (2.0 * num(({ const Value t161776 = T4_70271; ({ const Value t161777[] = {Value(e_70276)}; invoke(t161776, NM(97), SITE(106296), t161777, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t161779 = T4_70271; ({ const Value t161780[] = {Value((20.0 + e_70276))}; invoke(t161779, NM(97), SITE(106297), t161780, uint32_t(1)); }); }))))), TX(2170), ({ const Value t161781[] = {add(s2_70274, Value(e_70276)), Value(6.0)}; call(G.mod2_2693, undefined, t161781, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_2680, undefined, t161775, uint32_t(8)); });
} }
Value d_70275 = ({ const Value t161782[] = {K_70269}; call(G.dayOf2_2627, undefined, t161782, uint32_t(1)); });
if (truthy(({ const Value t161783 = G.WHEN_2632; ({ const Value t161784[] = {d_70275}; invoke(t161783, NM(1619), SITE(106298), t161784, uint32_t(1)); }); }))) {
{
Value w_70277 = ({ const Value t161785[] = {Value((num(({ const Value t161786 = get(get(K_70269, NM(91), SITE(106299)), NM(237), SITE(106300)); truthy(t161786) ? t161786 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp_25, undefined, t161785, uint32_t(3)); });
(void)({ const Value t161787 = P14_70272; ({ const Value t161788[] = {({ const Value t161789 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t161790[] = {Value(function(w11554, "", 1, {}, 2))}; invoke(t161789, NM(41), SITE(106301), t161790, uint32_t(1)); }); }), ({ const Value t161791[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_70273, undefined, t161791, uint32_t(1)); }), Value(1.6)}; invoke(t161787, NM(205), SITE(106302), t161788, uint32_t(3)); }); });
Value l_70278 = Value(array());
{ Box* q2_70280 = box(Value(0.0));
for (bool t161792 = false;; t161792 = true) { if (t161792) { q2_70280 = box(q2_70280->v); (q2_70280->v = Value((num(q2_70280->v) + 1.0)));
 } if (!less(q2_70280->v, Value(2.0), 0)) break;
{

(void)({ const Value t161793 = l_70278; ({ const Value t161794[] = {({ const Value t161795 = global(NM(126), SITE(106303)); ({ const Value t161796[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11556, "", 2, {Value(reinterpret_cast<uint64_t>(q2_70280), 0)}, 2))}; invoke(t161795, NM(127), SITE(106304), t161796, uint32_t(2)); }); })}; invoke(t161793, NM(5), SITE(106305), t161794, uint32_t(1)); }); });
{ double e_70285 = 0.0;
for (; (e_70285 < 17.0); (e_70285 = (e_70285 + 1.0))) {
{
double u_70286 = ((e_70285 + 0.5) / 17.0); double x_70287 = ((-66.0) + (132.0 * u_70286)); double y_70288 = f11555(u_70286, q2_70280); double Ln_70289 = 3.2; double a2_70290 = ({ double t161800 = ((-(1.0 - num(w_70277))) * 1.1); (t161800 + (0.16 * std::sin(num(({ double t161799 = ({ double t161798 = (num(get(K_70269, NM(94), SITE(106306))) * 2.0); (t161798 + (e_70285 * 1.7)); }); add(Value(t161799), q2_70280->v); }))))); });
double ex_70291 = (x_70287 + (std::cos(a2_70290) * Ln_70289)); double ey_70292 = ((y_70288 - 0.3) + (std::sin(a2_70290) * Ln_70289));
(void)({ const Value t161801 = P14_70272; ({ const Value t161802[] = {listed({listed({Value(x_70287), Value(y_70288)}), listed({({ const Value t161803[] = {Value(x_70287), Value(ex_70291), Value(0.6)}; call(G.mix_26, undefined, t161803, uint32_t(3)); }), add(({ const Value t161804[] = {Value(y_70288), Value(ey_70292), Value(0.6)}; call(G.mix_26, undefined, t161804, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_70291), Value((ey_70292 + 0.4))}), listed({({ const Value t161805[] = {Value(x_70287), Value(ex_70291), Value(0.94)}; call(G.mix_26, undefined, t161805, uint32_t(3)); }), Value(ey_70292)}), listed({Value(ex_70291), Value((ey_70292 - 0.4))}), listed({({ const Value t161806[] = {Value(x_70287), Value(ex_70291), Value(0.6)}; call(G.mix_26, undefined, t161806, uint32_t(3)); }), Value((num(({ const Value t161807[] = {Value(y_70288), Value(ey_70292), Value(0.6)}; call(G.mix_26, undefined, t161807, uint32_t(3)); })) - 0.45))}), listed({Value(x_70287), Value((y_70288 - 0.7))})}), ({ const Value t161808[] = {({ Value t161810 = G.BAND_2626; element(t161810, Jmod(({ double t161809 = (e_70285 * 3.0); (t161809 + (num(q2_70280->v) * 2.0)); }), 8.0)); })}; call(f3_70273, undefined, t161808, uint32_t(1)); }), Value(less(get(P14_70272, NM(191), SITE(106307)), Value(4.0), 1))}; invoke(t161801, NM(203), SITE(106308), t161802, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t161811 = P14_70272; ({ const Value t161812[] = {l_70278, get(T4_70271, NM(195), SITE(106309)), Value(0.8)}; invoke(t161811, NM(205), SITE(106310), t161812, uint32_t(3)); }); });
}
}
if ((less(({ const Value t161813 = G.WHEN_2632; ({ const Value t161814[] = {d_70275}; invoke(t161813, NM(2845), SITE(106311), t161814, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_70269, NM(190), SITE(106312)), NM(223), SITE(106313)), Value(0.4), 1))) {
(void)({ const Value t161815[] = {K_70269, get(i_70270, NM(81), SITE(106314)), get(i_70270, NM(74), SITE(106315)), Value(6.0), s2_70274, Value(70.0), made(SHAPE(1760), {Value(1.0)})}; call(G.crowd_2745, undefined, t161815, uint32_t(7)); });
}
return undefined;
}
// jizo 92615
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K_70972 = c[0]; Value q2_70973 = c[1]; Value T4_70974 = c[2]; 
Value P14_70975 = ({ const Value t163728[] = {K_70972, T4_70974}; call(G.at7_2782, undefined, t163728, uint32_t(2)); }); Value f3_70976 = ({ const Value t163729[] = {K_70972}; call(G.near6_1913, undefined, t163729, uint32_t(1)); }); double n3_70977 = (1.0 + double(i32((num(({ const Value t163730 = T4_70974; ({ const Value t163731[] = {Value(1.0)}; invoke(t163730, NM(97), SITE(107300), t163731, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_70978 = ({ const Value t163732[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_70976, undefined, t163732, uint32_t(1)); });
(void)({ const Value t163733 = T4_70974; ({ const Value t163734[] = {get(T4_70974, NM(0), SITE(107301)), get(T4_70974, NM(33), SITE(107302)), Value((n3_70977 * 0.4))}; invoke(t163733, NM(281), SITE(107303), t163734, uint32_t(3)); }); });
{ double e_70979 = 0.0;
for (; (e_70979 < n3_70977); (e_70979 = (e_70979 + 1.0))) {
{
double a2_70980 = ((e_70979 - ((n3_70977 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t163736 = P14_70975; ({ const Value t163737[] = {Value((a2_70980 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_70978}; invoke(t163736, NM(204), SITE(107304), t163737, uint32_t(5)); }); });
(void)({ const Value t163738 = P14_70975; ({ const Value t163739[] = {listed({listed({Value((a2_70980 - 0.2)), Value(0.2)}), listed({Value((a2_70980 - 0.26)), Value(0.5), Value((a2_70980 - 0.15)), Value(0.72)}), listed({Value((a2_70980 + 0.15)), Value(0.72)}), listed({Value((a2_70980 + 0.26)), Value(0.5), Value((a2_70980 + 0.2)), Value(0.2)})}), st4_70978}; invoke(t163738, NM(456), SITE(107305), t163739, uint32_t(2)); }); });
(void)({ const Value t163740 = P14_70975; ({ const Value t163741[] = {Value(a2_70980), Value(0.86), Value(0.15), st4_70978}; invoke(t163740, NM(207), SITE(107306), t163741, uint32_t(4)); }); });
if (less(get(P14_70975, NM(191), SITE(107307)), Value(14.0), 1)) {
(void)({ const Value t163742 = P14_70975; ({ const Value t163743[] = {listed({listed({listed({Value((a2_70980 - 0.09)), Value(0.87)}), listed({Value((a2_70980 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_70980 + 0.03)), Value(0.855)}), listed({Value((a2_70980 + 0.09)), Value(0.87)})})}), ({ const Value t163744[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_70976, undefined, t163744, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_70975, NM(191), SITE(107308))))))}; invoke(t163742, NM(205), SITE(107309), t163743, uint32_t(3)); }); });
}
(void)({ const Value t163745 = P14_70975; ({ const Value t163746[] = {listed({listed({Value((a2_70980 - 0.17)), Value(0.72)}), listed({Value((a2_70980 - 0.15)), Value(0.44)}), listed({Value((a2_70980 + 0.15)), Value(0.44)}), listed({Value((a2_70980 + 0.17)), Value(0.72)})}), ({ const Value t163747[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_70976, undefined, t163747, uint32_t(1)); }), Value(false)}; invoke(t163745, NM(203), SITE(107310), t163746, uint32_t(3)); }); });
if (less(({ const Value t163748[] = {get(q2_70973, NM(78), SITE(107311)), Value(e_70979)}; call(G.hash_29, undefined, t163748, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t163749 = P14_70975; ({ const Value t163750[] = {listed({listed({Value((a2_70980 - 0.16)), Value(0.9)}), listed({Value((a2_70980 - 0.13)), Value(1.1), Value(a2_70980), Value(1.08)}), listed({Value((a2_70980 + 0.13)), Value(1.1), Value((a2_70980 + 0.16)), Value(0.9)})}), ({ const Value t163751[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_70976, undefined, t163751, uint32_t(1)); }), null}; invoke(t163749, NM(456), SITE(107312), t163750, uint32_t(3)); }); });
}
}
} }
{
double v_70981 = ((n3_70977 * 0.36) + 0.34);
(void)({ const Value t163752 = P14_70975; ({ const Value t163753[] = {listed({listed({listed({Value(v_70981), Value(0.16)}), listed({Value((v_70981 - 0.05)), Value(0.32)})}), listed({listed({Value(v_70981), Value(0.16)}), listed({Value((v_70981 + 0.07)), Value(0.36)})})}), ({ const Value t163754[] = {listed({Value(84.0), Value(116.0), Value(62.0)})}; call(f3_70976, undefined, t163754, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_70975, NM(191), SITE(107313))))))}; invoke(t163752, NM(205), SITE(107314), t163753, uint32_t(3)); }); });
(void)({ const Value t163755 = P14_70975; ({ const Value t163756[] = {listed({listed({Value((v_70981 - 0.06)), Value(0.0)}), listed({Value((v_70981 - 0.05)), Value(0.18)}), listed({Value((v_70981 + 0.05)), Value(0.18)}), listed({Value((v_70981 + 0.06)), Value(0.0)})}), ({ const Value t163757[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_70976, undefined, t163757, uint32_t(1)); })}; invoke(t163755, NM(203), SITE(107315), t163756, uint32_t(2)); }); });
(void)({ const Value t163758 = P14_70975; ({ const Value t163759[] = {Value((v_70981 - 0.05)), Value(0.34), Value(0.06), ({ const Value t163760[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_70976, undefined, t163760, uint32_t(1)); }), Value(false)}; invoke(t163758, NM(207), SITE(107316), t163759, uint32_t(5)); }); });
(void)({ const Value t163761 = P14_70975; ({ const Value t163762[] = {Value((v_70981 + 0.07)), Value(0.38), Value(0.055), ({ const Value t163763[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_70976, undefined, t163763, uint32_t(1)); }), Value(false)}; invoke(t163761, NM(207), SITE(107317), t163762, uint32_t(5)); }); });
}
if (less(({ const Value t163764 = T4_70974; ({ const Value t163765[] = {Value(2.0)}; invoke(t163764, NM(97), SITE(107318), t163765, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t163766 = P14_70975; ({ const Value t163767[] = {listed({listed({listed({Value((((-n3_70977) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_70977) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_70977 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_70977 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t163768[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70976, undefined, t163768, uint32_t(1)); }), Value(1.6)}; invoke(t163766, NM(205), SITE(107319), t163767, uint32_t(3)); }); });
(void)({ const Value t163769 = P14_70975; ({ const Value t163770[] = {listed({listed({Value((((-n3_70977) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_70977 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t163771[] = {element(G.TILE5_2731, 1.0)}; call(f3_70976, undefined, t163771, uint32_t(1)); })}; invoke(t163769, NM(203), SITE(107320), t163770, uint32_t(2)); }); });
}
}
return undefined;
}
// hasa 92822
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value K_71112 = c[0]; Value q2_71113 = c[1]; Value T4_71114 = c[2]; 
Value P14_71115 = ({ const Value t164227[] = {K_71112, T4_71114}; call(G.at7_2782, undefined, t164227, uint32_t(2)); }); Value f3_71116 = ({ const Value t164228[] = {K_71112}; call(G.near6_1913, undefined, t164228, uint32_t(1)); }); double n3_71117 = 5.0;
{ double e_71118 = 0.0;
for (; (e_71118 <= n3_71117); (e_71118 = (e_71118 + 1.0))) {
{
double a2_71119 = ((-6.0) + (e_71118 * 2.4));
(void)({ const Value t164230 = P14_71115; ({ const Value t164231[] = {listed({listed({listed({Value((a2_71119 - 0.3)), Value(0.0)}), listed({Value(a2_71119), Value(1.7)})}), listed({listed({Value((a2_71119 + 0.3)), Value(0.0)}), listed({Value(a2_71119), Value(1.7)})})}), ({ const Value t164232[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_71116, undefined, t164232, uint32_t(1)); }), Value(1.2)}; invoke(t164230, NM(205), SITE(107595), t164231, uint32_t(3)); }); });
}
} }
(void)({ const Value t164233 = P14_71115; ({ const Value t164234[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t164235[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_71116, undefined, t164235, uint32_t(1)); }), Value(1.4)}; invoke(t164233, NM(205), SITE(107596), t164234, uint32_t(3)); }); });
{ double e_71120 = 0.0;
for (; (e_71120 < 30.0); (e_71120 = (e_71120 + 1.0))) {
{
double a2_71121 = ((-6.0) + (e_71120 * 0.4));
(void)({ const Value t164237 = P14_71115; ({ const Value t164238[] = {listed({listed({Value(a2_71121), Value(1.6)}), listed({Value((a2_71121 + 0.38)), Value(1.6)}), listed({Value((a2_71121 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t164239[] = {get(q2_71113, NM(78), SITE(107597)), Value(e_71120)}; call(G.hash_29, undefined, t164239, uint32_t(2)); })))))}), listed({Value((a2_71121 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t164240[] = {get(q2_71113, NM(78), SITE(107598)), Value((e_71120 + 40.0))}; call(G.hash_29, undefined, t164240, uint32_t(2)); })))))})}), ({ const Value t164241[] = {({ const Value t164242[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t164243[] = {get(q2_71113, NM(78), SITE(107599)), Value(e_71120), Value(3.0)}; call(G.hash_29, undefined, t164243, uint32_t(3)); })}; call(G.rgb4_2634, undefined, t164242, uint32_t(3)); })}; call(f3_71116, undefined, t164241, uint32_t(1)); }), Value((less(get(P14_71115, NM(191), SITE(107600)), Value(7.0), 1) && (Jmod(e_71120, 3.0) == 0.0)))}; invoke(t164237, NM(203), SITE(107601), t164238, uint32_t(3)); }); });
}
} }
return undefined;
}
// one7 93174
Value f11718(Value X_71392, Value d_71393, Value u_71394, Value K_71388, Value q2_71389, Value T4_71390) { Globals& G = *now_; 
Value P14_71395 = ({ const Value t165034[] = {K_71388, ({ const Value t165035 = K_71388; ({ const Value t165036[] = {X_71392, get(q2_71389, NM(74), SITE(108075))}; invoke(t165035, NM(260), SITE(108076), t165036, uint32_t(2)); }); }), ({ const Value t165037 = K_71388; ({ const Value t165038[] = {({ const Value t165039 = get(K_71388, NM(90), SITE(108077)); ({ const Value t165040[] = {X_71392}; invoke(t165039, NM(338), SITE(108078), t165040, uint32_t(1)); }); }), get(q2_71389, NM(74), SITE(108079))}; invoke(t165037, NM(261), SITE(108080), t165038, uint32_t(2)); }); }), get(T4_71390, NM(191), SITE(108081)), get(T4_71390, NM(196), SITE(108082)), d_71393}; call(G.pen5_2630, undefined, t165034, uint32_t(6)); }); Value f3_71396 = ({ const Value t165041[] = {K_71388}; call(G.near6_1913, undefined, t165041, uint32_t(1)); }); const Value t165042 = K_71388; needObject(t165042); Value c2_71397 = get(t165042, NM(99), SITE(108083));
(void)({ const double t165043 = 0.9; set(c2_71397, NM(135), Value(t165043), SITE(108084)); t165043; });
(void)({ const Value t165044 = P14_71395; ({ const Value t165045[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t165046[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_71396, undefined, t165046, uint32_t(1)); })}; invoke(t165044, NM(456), SITE(108085), t165045, uint32_t(2)); }); });
(void)({ const Value t165047 = P14_71395; ({ const Value t165048[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t165049[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_71396, undefined, t165049, uint32_t(1)); })}; invoke(t165047, NM(204), SITE(108086), t165048, uint32_t(5)); }); });
(void)({ const Value t165050 = get(K_71388, NM(99), SITE(108087)); invoke(t165050, NM(54), SITE(108088), nullptr, uint32_t(0)); });
(void)({ const Value t165051 = get(K_71388, NM(99), SITE(108089)); ({ const Value t165052[] = {Value(0.0), Value(((-0.5) * num(get(T4_71390, NM(191), SITE(108090)))))}; invoke(t165051, NM(153), SITE(108091), t165052, uint32_t(2)); }); });
(void)({ const Value t165053 = K_71388; ({ const Value t165054[] = {Value((num(X_71392) - (num(d_71393) * 0.62))), get(q2_71389, NM(74), SITE(108092)), ({ Obj* t165055 = object(5); copyInto(t165055, ({ const Value t165056 = K_71388; ({ const Value t165057[] = {get(q2_71389, NM(78), SITE(108093))}; invoke(t165056, NM(323), SITE(108094), t165057, uint32_t(1)); }); })); t165055->put(NM(102), ({ const Value t165058[] = {({ Value t165060 = G.SILK2_2784; element(t165060, ({ const Value t165059[] = {get(q2_71389, NM(78), SITE(108095)), Value(6.0)}; call(G.mod2_2693, undefined, t165059, uint32_t(2)); })); })}; call(G.hex4_2783, undefined, t165058, uint32_t(1)); })); t165055->put(NM(103), ({ const Value t165061[] = {({ Value t165063 = G.SILK2_2784; element(t165063, ({ const Value t165062[] = {get(q2_71389, NM(78), SITE(108096)), Value(6.0)}; call(G.mod2_2693, undefined, t165062, uint32_t(2)); })); })}; call(G.hex4_2783, undefined, t165061, uint32_t(1)); })); t165055->put(NM(84), TX(847)); t165055->put(NM(85), d_71393); Value{t165055}; })}; invoke(t165053, NM(96), SITE(108097), t165054, uint32_t(3)); }); });
(void)({ const Value t165064 = get(K_71388, NM(99), SITE(108098)); invoke(t165064, NM(61), SITE(108099), nullptr, uint32_t(0)); });
(void)({ const Value t165066 = ({ const Value t165065[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_71396, undefined, t165065, uint32_t(1)); }); set(c2_71397, NM(131), t165066, SITE(108100)); t165066; });
(void)({ const double t165067 = Jmax(1.2, (0.07 * num(get(P14_71395, NM(191), SITE(108101))))); set(c2_71397, NM(135), Value(t165067), SITE(108102)); t165067; });
(void)({ const Value t165068 = c2_71397; invoke(t165068, NM(132), SITE(108103), nullptr, uint32_t(0)); });
(void)({ const Value t165069 = c2_71397; ({ const Value t165070[] = {({ const Value t165071 = P14_71395; ({ const Value t165072[] = {Value((-0.85))}; invoke(t165071, NM(76), SITE(108104), t165072, uint32_t(1)); }); }), ({ const Value t165073 = P14_71395; ({ const Value t165074[] = {Value(0.55)}; invoke(t165073, NM(198), SITE(108105), t165074, uint32_t(1)); }); }), Value((0.55 * num(get(P14_71395, NM(191), SITE(108106))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t165069, NM(146), SITE(108107), t165070, uint32_t(5)); }); });
{ double e_71398 = 0.0;
for (; (e_71398 < 4.0); (e_71398 = (e_71398 + 1.0))) {
{
double a2_71399 = ({ double t165076 = ((num(u_71394) / 0.55) * num(d_71393)); (t165076 + ((e_71398 * M_PI) / 4.0)); });
(void)({ const Value t165077 = c2_71397; ({ const Value t165078[] = {({ Value t165081 = ({ const Value t165079 = P14_71395; ({ const Value t165080[] = {Value((-0.85))}; invoke(t165079, NM(76), SITE(108108), t165080, uint32_t(1)); }); }); add(t165081, Value(((std::cos(a2_71399) * 0.55) * num(get(P14_71395, NM(191), SITE(108109)))))); }), ({ Value t165084 = ({ const Value t165082 = P14_71395; ({ const Value t165083[] = {Value(0.55)}; invoke(t165082, NM(198), SITE(108110), t165083, uint32_t(1)); }); }); add(t165084, Value(((std::sin(a2_71399) * 0.55) * num(get(P14_71395, NM(191), SITE(108111)))))); })}; invoke(t165077, NM(139), SITE(108112), t165078, uint32_t(2)); }); });
(void)({ const Value t165085 = c2_71397; ({ const Value t165086[] = {Value(({ Value t165089 = ({ const Value t165087 = P14_71395; ({ const Value t165088[] = {Value((-0.85))}; invoke(t165087, NM(76), SITE(108113), t165088, uint32_t(1)); }); }); (num(t165089) - ((std::cos(a2_71399) * 0.55) * num(get(P14_71395, NM(191), SITE(108114))))); })), Value(({ Value t165092 = ({ const Value t165090 = P14_71395; ({ const Value t165091[] = {Value(0.55)}; invoke(t165090, NM(198), SITE(108115), t165091, uint32_t(1)); }); }); (num(t165092) - ((std::sin(a2_71399) * 0.55) * num(get(P14_71395, NM(191), SITE(108116))))); }))}; invoke(t165085, NM(138), SITE(108117), t165086, uint32_t(2)); }); });
}
} }
(void)({ const Value t165093 = c2_71397; invoke(t165093, NM(136), SITE(108118), nullptr, uint32_t(0)); });
(void)({ const Value t165094 = P14_71395; ({ const Value t165095[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t165096[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_71396, undefined, t165096, uint32_t(1)); }), Value(1.8)}; invoke(t165094, NM(205), SITE(108119), t165095, uint32_t(3)); }); });
(void)({ const Value t165097 = K_71388; ({ const Value t165098[] = {add(X_71392, Value((num(d_71393) * 1.2))), get(q2_71389, NM(74), SITE(108120)), ({ Obj* t165099 = object(8); copyInto(t165099, ({ const Value t165100 = K_71388; ({ const Value t165101[] = {add(get(q2_71389, NM(78), SITE(108121)), Value(1.0))}; invoke(t165100, NM(323), SITE(108122), t165101, uint32_t(1)); }); })); t165099->put(NM(102), TX(7908)); t165099->put(NM(103), TX(7035)); t165099->put(NM(115), Value(2.0)); t165099->put(NM(116), TX(7909)); t165099->put(NM(85), d_71393); t165099->put(NM(79), Value(((num(u_71394) / 0.9) * M_PI))); t165099->put(NM(304), Value(1.0)); Value{t165099}; })}; invoke(t165097, NM(96), SITE(108123), t165098, uint32_t(3)); }); });
return undefined;
}
Value w11718(const Call& c) { (void)c; const Value K_71388 = c.fn->held_()[0]; const Value q2_71389 = c.fn->held_()[1]; const Value T4_71390 = c.fn->held_()[2]; return Value(f11718(c[0], c[1], c[2], K_71388, q2_71389, T4_71390)); }
// tetrapods 93310
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K_71487 = c[0]; Value q2_71488 = c[1]; Value T4_71489 = c[2]; 
if (less(({ const Value t165326 = get(K_71487, NM(62), SITE(108260)); ({ const Value t165327[] = {get(q2_71488, NM(81), SITE(108261)), Value(92.0)}; invoke(t165326, NM(6), SITE(108262), t165327, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_71490 = ({ const Value t165328[] = {K_71487, T4_71489}; call(G.at7_2782, undefined, t165328, uint32_t(2)); }); Value f3_71491 = ({ const Value t165329[] = {K_71487}; call(G.near6_1913, undefined, t165329, uint32_t(1)); });
{ double e_71492 = 0.0;
for (; (e_71492 < 13.0); (e_71492 = (e_71492 + 1.0))) {
(void)({ const Value t165331[] = {P14_71490, Value(((-8.0) + (e_71492 * 1.35))), Value((0.3 + (0.7 * double(i32(e_71492) & i32(1.0))))), ({ const Value t165332[] = {({ const Value t165333[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t165334[] = {get(q2_71488, NM(78), SITE(108263)), Value(e_71492)}; call(G.hash_29, undefined, t165334, uint32_t(2)); })}; call(G.rgb4_2634, undefined, t165333, uint32_t(3)); })}; call(f3_71491, undefined, t165332, uint32_t(1)); }), Value(1.1)}; call(G.tetra_2764, undefined, t165331, uint32_t(5)); });
} }
return undefined;
}
// z 93948
Value w11782(const Call& c) { Globals& G = *now_; (void)c;     Value X_71781 = c[0]; 
return Value((equal(get(get(X_71781, NM(65), SITE(108658)), NM(351), SITE(108659)), TX(2064)) ? 60.0 : G.FZ_2692));
}
// at 95618
Value w11907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_72230 = c[0]; Value X_72231 = c[1]; Value t166848 = c[2]; if (t166848.undef()) t166848 = TX(1748); Value what_72232 = t166848; 
Value u_72233 = ({ const Value t166849[] = {({ double t166851 = ({ double t166850 = (num(X_72231) - num(get(l_72230, NM(81), SITE(109209)))); (t166850 / G.GAP2_2900); }); add(Value(t166851), get(l_72230, NM(86), SITE(109210))); }), Value(0.0), Value((num(lengthOf(get(l_72230, NM(176), SITE(109211)), SITE(109212))) - 1.001))}; call(G.clamp_25, undefined, t166849, uint32_t(3)); }); double i_72234 = std::floor(num(u_72233));
return ({ const Value t166852[] = {element(element(l_72230, what_72232), i_72234), element(element(l_72230, what_72232), (i_72234 + 1.0)), Value((num(u_72233) - i_72234))}; call(G.mix_26, undefined, t166852, uint32_t(3)); });
}
// ro 96906
Value f12101(Value f3_73222) { 
return add(get(f3_73222, NM(1630), SITE(110189)), Value(1.55));
}
Value w12101(const Call& c) { (void)c;  return Value(f12101(c[0])); }
// function 97020
Value w12128(const Call& c) { (void)c;     Value e_73391 = c[0]; 
return Value(({ Value t168585 = element(e_73391, 1.0); less(t168585, element(e_73391, 0.0), 1); }));
}
// at11 97128
Value f12155(Value p_73550, Value o2_73551, Value y_73552, Value pt_73541) { 
return ({ const Value t168790[] = {p_73550, o2_73551, Value((num(y_73552) - num(get(p_73550, NM(176), SITE(110446)))))}; call(pt_73541, undefined, t168790, uint32_t(3)); });
}
Value w12155(const Call& c) { (void)c; const Value pt_73541 = c.fn->held_()[0]; return Value(f12155(c[0], c[1], c[2], pt_73541)); }
// function 97184
Value w12188(const Call& c) { (void)c;   const Value h4_73646 = c.fn->held_()[0];  Value s2_73653 = c[0]; 
return Value((less(s2_73653, add(get(h4_73646, NM(100), SITE(110506)), Value(14.0)), 1) && less(s2_73653, Value((num(get(h4_73646, NM(169), SITE(110507))) - 14.0)), 0)));
}
// function 97192
Value w12193(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0];  Value f3_73660 = c[0]; 
return add(({ const Value t168892[] = {f3_73660}; call(o_73655, undefined, t168892, uint32_t(1)); }), Value(1.15));
}
// step 97377
Value w12229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t169146 = !truthy(get(self, NM(827), SITE(110750))); !t169146 ? Value(t169146) : get(self, NM(2916), SITE(110751)); }))) {
{
(void)({ const Value t169147 = self; invoke(t169147, NM(351), SITE(110752), nullptr, uint32_t(0)); });
(void)({ const Value t169149 = ({ const Value t169148 = self; invoke(t169148, NM(2916), SITE(110753), nullptr, uint32_t(0)); }); set(self, NM(827), t169149, SITE(110754)); t169149; });
(void)({ const Value t169152 = ({ Arr* t169150 = array(1); spread(t169150, ({ const Value t169151 = get(self, NM(827), SITE(110755)); invoke(t169151, NM(1114), SITE(110756), nullptr, uint32_t(0)); })); Value{t169150}; }); set(self, NM(83), t169152, SITE(110757)); t169152; });
(void)({ const double t169153 = 0.0; set(self, NM(6), Value(t169153), SITE(110758)); t169153; });
return undefined;
}
}
if (!truthy(get(self, NM(827), SITE(110759)))) {
{
(void)({ const Value t169154 = self; invoke(t169154, NM(351), SITE(110760), nullptr, uint32_t(0)); });
(void)({ const Value t169155 = get(self, NM(86), SITE(110761)); set(self, NM(2917), t169155, SITE(110762)); t169155; });
Value D9_73846 = ({ const Value t169156 = construct(global(NM(369), SITE(110763)), nullptr, uint32_t(0)); set(self, NM(827), t169156, SITE(110764)); t169156; }); Value w_73847 = get(get(self, NM(1122), SITE(110765)), NM(32), SITE(110766)); Value q2_73848 = get(self, NM(524), SITE(110767)); Value a2_73849 = ({ const Value t169158 = get(q2_73848, NM(100), SITE(110768)); !t169158.none() ? t169158 : Value(({ Value t169157 = get(q2_73848, NM(1027), SITE(110769)); (num(t169157) - num(get(q2_73848, NM(65), SITE(110770)))); })); }); Value b_73850 = ({ const Value t169160 = get(q2_73848, NM(169), SITE(110771)); !t169160.none() ? t169160 : ({ Value t169159 = get(q2_73848, NM(1027), SITE(110772)); add(t169159, get(q2_73848, NM(65), SITE(110773))); }); });
(void)({ const Value t169161 = construct(global(NM(369), SITE(110774)), nullptr, uint32_t(0)); set(self, NM(877), t169161, SITE(110775)); t169161; });
for (Walk t169162(listed({Value((-1.0)), Value(1.0)})); t169162.next();) { Value side7_73851 = t169162.now();
{
Value Q_73852 = ({ const Value t169163[] = {w_73847, q2_73848, side7_73851}; call(G.place32_2456, undefined, t169163, uint32_t(3)); });
(void)f3074(w_73847, Q_73852, a2_73849, b_73850, Value(function(w12230, "", 2, {Q_73852, D9_73846, side7_73851, self}, 2)), undefined);
}
}
if (!equal(get(q2_73848, NM(9), SITE(110776)), TX(1639))) {
(void)({ const Value t169164 = self; ({ const Value t169165[] = {a2_73849, b_73850}; invoke(t169164, NM(2192), SITE(110777), t169165, uint32_t(2)); }); });
}
(void)({ const Value t169168 = ({ Arr* t169166 = array(1); spread(t169166, ({ const Value t169167 = D9_73846; invoke(t169167, NM(1114), SITE(110778), nullptr, uint32_t(0)); })); Value{t169166}; }); set(self, NM(83), t169168, SITE(110779)); t169168; });
(void)({ const double t169169 = 0.0; set(self, NM(6), Value(t169169), SITE(110780)); t169169; });
return undefined;
}
}
if (({ Value t169170 = get(self, NM(6), SITE(110781)); less(t169170, lengthOf(get(self, NM(83), SITE(110782)), SITE(110783)), 0); })) {
{
(void)({ const Value t169171 = self; ({ const Value t169172[] = {({ Value t169177 = get(self, NM(83), SITE(110784)); element(t169177, ({ const Value t169173 = self; const double t169175 = num(get(t169173, NM(6), SITE(110785))); const double t169176 = (t169175 + 1.0); set(t169173, NM(6), Value(t169176), SITE(110786)); t169175; })); })}; invoke(t169171, NM(2918), SITE(110787), t169172, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(93), SITE(110788)))) {
{
(void)({ const Value t169180 = ({ const Value t169178 = get(self, NM(83), SITE(110789)); ({ const Value t169179[] = {Value(function(w12231, "", 1, {}, 2))}; invoke(t169178, NM(4), SITE(110790), t169179, uint32_t(1)); }); }); set(self, NM(83), t169180, SITE(110791)); t169180; });
(void)({ const Value t169181 = self; invoke(t169181, NM(119), SITE(110792), nullptr, uint32_t(0)); });
(void)({ const Value t169184 = ({ const Value t169182 = get(get(self, NM(1122), SITE(110793)), NM(278), SITE(110794)); ({ const Value t169183[] = {get(self, NM(2914), SITE(110795)), get(self, NM(2915), SITE(110796))}; invoke(t169182, NM(1283), SITE(110797), t169183, uint32_t(2)); }); }); set(self, NM(93), t169184, SITE(110798)); t169184; });
(void)({ const Value t169186 = ({ const Value t169185 = get(self, NM(83), SITE(110799)); invoke(t169185, NM(187), SITE(110800), nullptr, uint32_t(0)); }); set(self, NM(2919), t169186, SITE(110801)); t169186; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(2919), SITE(110802)), SITE(110803)))) {
{
(void)({ const Value t169187 = self; ({ const Value t169188[] = {({ const Value t169189 = get(self, NM(2919), SITE(110804)); invoke(t169189, NM(178), SITE(110805), nullptr, uint32_t(0)); })}; invoke(t169187, NM(421), SITE(110806), t169188, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t169190 = get(get(self, NM(1122), SITE(110807)), NM(278), SITE(110808)); ({ const Value t169191[] = {get(self, NM(93), SITE(110809))}; invoke(t169190, NM(2878), SITE(110810), t169191, uint32_t(1)); }); });
(void)({ const bool t169192 = true; set(self, NM(1765), Value(t169192), SITE(110811)); t169192; });
return undefined;
}
// function 100245
Value w12416(const Call& c) { (void)c;     Value i_74650 = c[0]; 
return Value(equal(get(i_74650, NM(9), SITE(112096)), TX(159)));
}
// pt 100993
Value w12542(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out7_75345 = c.fn->held_()[0];  Value X_75367 = c[0]; Value o_75368 = c[1]; Value h4_75369 = c[2]; 
Value p_75370 = ({ const Value t172238 = self; ({ const Value t172239[] = {X_75367, out7_75345}; invoke(t172238, NM(199), SITE(113562), t172239, uint32_t(2)); }); }); Value l_75371 = ({ const Value t172240[] = {p_75370, o_75368}; call(G.bow2_2864, undefined, t172240, uint32_t(2)); });
return listed({({ Value t172241 = get(p_75370, NM(0), SITE(113563)); add(t172241, Value((num(get(p_75370, NM(99), SITE(113564))) * num(l_75371)))); }), Value((num(h4_75369) - num(get(out7_75345, NM(33), SITE(113565))))), ({ Value t172242 = get(p_75370, NM(74), SITE(113566)); add(t172242, Value((num(get(p_75370, NM(86), SITE(113567))) * num(l_75371)))); })});
}
// move 101477
Value w12596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_75707 = c[0]; Value ds_75708 = c[1]; Value dt_75709 = c[2]; Value a2_75710 = c[3]; 
double z_75711 = Jmax(600.0, (num(get(e_75707, NM(74), SITE(114318))) - num(ds_75708))); Value d_75712 = ({ const Value t172958[] = {Value((num(get(e_75707, NM(1353), SITE(114319))) - num(a2_75710)))}; call(G.wrap_3129, undefined, t172958, uint32_t(1)); });
if ((std::fabs(num(d_75712)) < 1.45)) {
(void)({ const Value t172959 = e_75707; const Value t172961 = get(t172959, NM(1353), SITE(114320)); const Value t172962 = add(t172961, Value((num(d_75712) * ((num(get(e_75707, NM(74), SITE(114321))) / z_75711) - 1.0)))); set(t172959, NM(1353), t172962, SITE(114322)); t172962; });
}
(void)({ const Value t172963 = e_75707; const Value t172965 = get(t172963, NM(1353), SITE(114323)); const double t172966 = (num(t172965) - ((num(({ const Value t172970 = ({ Value t172968; t172968 = ({ const Value t172969 = get(self, NM(1261), SITE(114324)); if (t172969.none()) goto L172967; element(t172969, 0.0); }); L172967: t172968; }); truthy(t172970) ? t172970 : Value(0.0); })) * num(dt_75709)) / z_75711)); set(t172963, NM(1353), Value(t172966), SITE(114325)); t172966; });
(void)({ const double t172971 = z_75711; set(e_75707, NM(74), Value(t172971), SITE(114326)); t172971; });
(void)({ const Value t172972 = e_75707; const Value t172974 = get(t172972, NM(81), SITE(114327)); const Value t172975 = add(t172974, ds_75708); set(t172972, NM(81), t172975, SITE(114328)); t172975; });
return undefined;
}
// function 101734
Value w12637(const Call& c) { (void)c;   const Value r_75892 = c.fn->held_()[0]; Box* l_75891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_75894 = c.fn->held_()[2];  Value __75896 = c[0]; Value i_75897 = c[1]; 
double a2_75898 = Jmax(0.0, (num(i_75897) - num(r_75892))); double b_75899 = ({ Value t173381 = lengthOf(l_75891->v, SITE(114632)); Jmin(num(t173381), num(add(add(i_75897, r_75892), Value(1.0)))); });
return Value((({ Value t173382 = element(s2_75894, b_75899); (num(t173382) - num(element(s2_75894, a2_75898))); }) / (b_75899 - a2_75898)));
}
// function 105649
Value w12880(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76515 = c.fn->held_()[0];   
(void)({ const Value t176403 = P14_76515; ({ const Value t176404[] = {({ const Value t176405[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3162, undefined, t176405, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t176403, NM(192), SITE(115512), t176404, uint32_t(4)); }); });
(void)({ const Value t176406 = P14_76515; ({ const Value t176407[] = {({ const Value t176408[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3163, undefined, t176408, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t176406, NM(154), SITE(115513), t176407, uint32_t(2)); }); });
(void)({ const Value t176409 = P14_76515; ({ const Value t176410[] = {TX(8196), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t176409, NM(154), SITE(115514), t176410, uint32_t(2)); }); });
(void)({ const Value t176411 = P14_76515; ({ const Value t176412[] = {TX(8197), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t176411, NM(154), SITE(115515), t176412, uint32_t(2)); }); });
for (Walk t176413(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t176413.next();) { const Value t176414 = listOf(t176413.now()); Value y_76518 = element(t176414, 0.0); Value o_76519 = element(t176414, 1.0); Value c2_76520 = element(t176414, 2.0);
{ double i_76521 = (-4.0);
for (; (i_76521 < 5.0); (i_76521 = (i_76521 + 1.0))) {
{
Value x_76522 = add(Value((i_76521 * 34.0)), o_76519);
(void)({ const Value t176416 = P14_76515; ({ const Value t176417[] = {glue({TX(2295), Value((num(x_76522) - 24.0)), TX(25), Value((num(y_76518) - 22.0)), TX(2312), Value((num(x_76522) - 22.0)), TX(25), add(y_76518, Value(10.0)), TX(183), add(x_76522, Value(4.0)), TX(25), add(y_76518, Value(20.0)), TX(183), add(x_76522, Value(14.0)), TX(25), add(y_76518, Value(4.0)), TX(2312), add(x_76522, Value(6.0)), TX(25), add(y_76518, Value(8.0)), TX(183), add(x_76522, Value(2.0)), TX(25), Value((num(y_76518) - 2.0)), TX(183), add(x_76522, Value(22.0)), TX(25), Value((num(y_76518) - 22.0)), TX(2297)}), c2_76520}; invoke(t176416, NM(154), SITE(115516), t176417, uint32_t(2)); }); });
(void)({ const Value t176418 = P14_76515; ({ const Value t176419[] = {glue({TX(2295), Value((num(x_76522) - 23.0)), TX(25), Value((num(y_76518) - 8.0)), TX(2312), Value((num(x_76522) - 18.0)), TX(25), add(y_76518, Value(12.0)), TX(183), add(x_76522, Value(4.0)), TX(25), add(y_76518, Value(18.0)), TX(183), add(x_76522, Value(13.0)), TX(25), add(y_76518, Value(4.0))}), Value(1.8), TX(1551), Value(0.85)}; invoke(t176418, NM(156), SITE(115517), t176419, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// nose 106215
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76633 = c[0]; 
(void)({ Value t177016 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4056(P14_76633, t177016, TX(35), made(SHAPE(596), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t177017 = P14_76633; ({ const Value t177018[] = {TX(8228), Value(2.4), TX(1408), Value(1.0)}; invoke(t177017, NM(156), SITE(115700), t177018, uint32_t(4)); }); });
(void)({ const Value t177019 = P14_76633; ({ const Value t177020[] = {TX(8229), Value(1.6), TX(1408), Value(1.0)}; invoke(t177019, NM(1709), SITE(115701), t177020, uint32_t(4)); }); });
for (Walk t177021(listed({Value(0.0)})); t177021.next();) { Value x_76635 = t177021.now();
(void)({ const Value t177022 = P14_76633; ({ const Value t177023[] = {({ const Value t177024[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3162, undefined, t177024, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t177022, NM(154), SITE(115702), t177023, uint32_t(3)); }); });
}
for (Walk t177025(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t177025.next();) { Value x_76636 = t177025.now();
(void)({ const Value t177026 = P14_76633; ({ const Value t177027[] = {({ const Value t177028[] = {Value((num(x_76636) - 5.0)), Value(346.0), add(x_76636, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3162, undefined, t177028, uint32_t(5)); }), TX(1410)}; invoke(t177026, NM(154), SITE(115703), t177027, uint32_t(2)); }); });
}
(void)({ Value t177030 = ({ const Value t177029[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3161, undefined, t177029, uint32_t(4)); }); f4036(P14_76633, t177030, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t177031 = P14_76633; ({ const Value t177032[] = {({ const Value t177033[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3163, undefined, t177033, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.7)}; invoke(t177031, NM(1709), SITE(115704), t177032, uint32_t(4)); }); });
(void)({ const Value t177034 = P14_76633; ({ const Value t177035[] = {TX(1711), ({ const Value t177036[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3161, undefined, t177036, uint32_t(4)); })}; invoke(t177034, NM(217), SITE(115705), t177035, uint32_t(2)); }); });
Value g_76634 = ({ const Value t177037[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t177037, uint32_t(7)); });
(void)({ const Value t177038[] = {P14_76633, g_76634, Value(74.0), Value(105.0)}; call(G.hole2_3187, undefined, t177038, uint32_t(4)); });
(void)({ const Value t177039[] = {P14_76633, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2336), Value(0.7), Value(2.0)}; call(G.slats_3186, undefined, t177039, uint32_t(9)); });
(void)({ const Value t177040 = P14_76633; ({ const Value t177041[] = {g_76634, Value(1.2), TX(2336), Value(0.9)}; invoke(t177040, NM(156), SITE(115706), t177041, uint32_t(4)); }); });
(void)({ const Value t177042[] = {P14_76633, Value(36.0), Value(66.0), TX(1430), Value(126.0), Value(121.0)}; call(G.bump2_5881, undefined, t177042, uint32_t(6)); });
(void)({ const Value t177043 = P14_76633; ({ const Value t177044[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t177043, NM(542), SITE(115707), t177044, uint32_t(4)); }); });
(void)({ const Value t177045 = P14_76633; ({ const Value t177046[] = {({ const Value t177047[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3163, undefined, t177047, uint32_t(4)); }), TX(1408)}; invoke(t177045, NM(169), SITE(115708), t177046, uint32_t(2)); }); });
(void)f4048(P14_76633, 94.0, 50.0, 4.4);
return undefined;
}
// lid2 106384
Value w12940(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76681 = c[0]; Value y_76682 = c[1]; Value col_76683 = c[2]; Value front5_76684 = c[3]; Value t177213 = c[4]; if (t177213.undef()) t177213 = TX(2304); Value stripe_76685 = t177213; Value t177214 = c[5]; if (t177214.undef()) t177214 = Value(12.6); Value r_76686 = t177214; 
(void)({ const Value t177215 = P14_76681; ({ const Value t177216[] = {({ const Value t177217[] = {Value((-7.0)), Value((num(y_76682) - 18.0)), Value(7.0), Value((num(y_76682) - 6.0)), Value(3.0)}; call(G.bx_3162, undefined, t177217, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t177215, NM(154), SITE(115766), t177216, uint32_t(2)); }); });
Value d_76687 = ({ const Value t177218[] = {listed({Value(((-num(r_76686)) * 0.78)), Value((num(y_76682) - (num(r_76686) * 1.12))), Value(5.0)}), listed({Value((num(r_76686) * 0.78)), Value((num(y_76682) - (num(r_76686) * 1.12))), Value(5.0)}), listed({r_76686, Value((num(y_76682) - 1.0)), Value(9.0)}), listed({Value((num(r_76686) * 0.86)), add(y_76682, Value((num(r_76686) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_76682, Value((num(r_76686) * 1.36))), Value(14.0)}), listed({Value(((-num(r_76686)) * 0.86)), add(y_76682, Value((num(r_76686) * 0.9))), Value(10.0)}), listed({Value((-num(r_76686))), Value((num(y_76682) - 1.0)), Value(9.0)})}; call(G.pp_3161, undefined, t177218, uint32_t(7)); });
(void)({ const Value t177219 = P14_76681; ({ const Value t177220[] = {d_76687, col_76683}; invoke(t177219, NM(154), SITE(115767), t177220, uint32_t(2)); }); });
if (!truthy(front5_76684)) {
{
(void)({ const Value t177221 = P14_76681; ({ const Value t177222[] = {({ const Value t177223[] = {Value((-1.8)), Value((num(y_76682) - num(r_76686))), Value(1.8), add(y_76682, Value((num(r_76686) * 1.1))), Value(1.0)}; call(G.bx_3162, undefined, t177223, uint32_t(5)); }), stripe_76685, Value(0.8)}; invoke(t177221, NM(154), SITE(115768), t177222, uint32_t(3)); }); });
(void)({ const Value t177224 = P14_76681; ({ const Value t177225[] = {({ const Value t177226[] = {Value(((-num(r_76686)) * 0.7)), Value((num(y_76682) - (num(r_76686) * 1.05))), Value((num(r_76686) * 0.7)), Value((num(y_76682) - (num(r_76686) * 0.72))), Value(2.0)}; call(G.bx_3162, undefined, t177226, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t177224, NM(154), SITE(115769), t177225, uint32_t(3)); }); });
}
}
(void)({ const Value t177227 = P14_76681; ({ const Value t177228[] = {d_76687, Value((num(y_76682) - (num(r_76686) * 1.2))), add(y_76682, Value((num(r_76686) * 1.2))), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.55), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t177227, NM(192), SITE(115770), t177228, uint32_t(4)); }); });
if (truthy(front5_76684)) {
{
Value v_76688 = ({ const Value t177229[] = {Value((num(y_76682) - 4.6)), Value((num(r_76686) * 0.82)), add(y_76682, Value(5.0)), Value((num(r_76686) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_3164, undefined, t177229, uint32_t(7)); });
(void)({ const Value t177230 = P14_76681; ({ const Value t177231[] = {v_76688, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t177230, NM(154), SITE(115771), t177231, uint32_t(2)); }); });
(void)({ const Value t177232 = P14_76681; ({ const Value t177233[] = {v_76688, Value((num(y_76682) - 5.0)), add(y_76682, Value(6.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), G.SKY3_3172, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t177232, NM(192), SITE(115772), t177233, uint32_t(4)); }); });
(void)({ const Value t177234 = P14_76681; ({ const Value t177235[] = {v_76688, Value(0.6), TX(1408), Value(0.8)}; invoke(t177234, NM(156), SITE(115773), t177235, uint32_t(4)); }); });
for (Walk t177236(listed({Value(0.0)})); t177236.next();) { Value x_76689 = t177236.now();
(void)({ const Value t177237 = P14_76681; ({ const Value t177238[] = {({ const Value t177239[] = {Value((-4.0)), Value((num(y_76682) - (num(r_76686) * 0.92))), Value(4.0), Value((num(y_76682) - (num(r_76686) * 0.78))), Value(0.6)}; call(G.bx_3162, undefined, t177239, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t177237, NM(154), SITE(115774), t177238, uint32_t(3)); }); });
}
}
}
(void)({ const Value t177240 = P14_76681; ({ const Value t177241[] = {d_76687, Value(0.5), TX(1408), Value(0.6)}; invoke(t177240, NM(156), SITE(115775), t177241, uint32_t(4)); }); });
return undefined;
}
// band3 107753
Value w13055(const Call& c) { (void)c;     Value P14_76957 = c[0]; Value d_76958 = c[1]; Value a2_76959 = c[2]; Value b_76960 = c[3]; Value col_76961 = c[4]; Value q2_76962 = c[5]; 
return ({ const Value t178840 = P14_76957; ({ const Value t178841[] = {d_76958, a2_76959, b_76960, listed({listed({Value(0.0), col_76961, Value(0.0)}), listed({Value(0.5), col_76961, q2_76962}), listed({Value(1.0), col_76961, Value(0.0)})})}; invoke(t178840, NM(192), SITE(116295), t178841, uint32_t(4)); }); });
}
// v 108423
Value f13075(Value q2_77094, Value x_77088, Value z_77090, Value y_77089) { Globals& G = *now_; 
return ({ const Value t180314[] = {add(({ const Value t180319 = ({ const Value t180317 = ({ const Value t180315 = q2_77094; ({ const Value t180316[] = {TX(183)}; invoke(t180315, NM(45), SITE(116797), t180316, uint32_t(1)); }); }); ({ const Value t180318[] = {Value(function(w13076, "", 1, {x_77088, z_77090, y_77089}, 2))}; invoke(t180317, NM(41), SITE(116798), t180318, uint32_t(1)); }); }); ({ const Value t180320[] = {TX(183)}; invoke(t180319, NM(42), SITE(116799), t180320, uint32_t(1)); }); }), TX(8696))}; call(G.s_3291, undefined, t180314, uint32_t(1)); });
}
// rear 111198
Value w13193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77861 = c[0]; 
(void)({ const Value t185973 = P14_77861; ({ const Value t185974[] = {({ const Value t185975[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t185975, uint32_t(4)); }), TX(1408)}; invoke(t185973, NM(154), SITE(118719), t185974, uint32_t(2)); }); });
(void)({ const Value t185976 = P14_77861; ({ const Value t185977[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t185976, NM(513), SITE(118720), t185977, uint32_t(3)); }); });
(void)({ const Value t185978 = P14_77861; ({ const Value t185979[] = {({ const Value t185980[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box5_3321, undefined, t185980, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t185978, NM(192), SITE(118721), t185979, uint32_t(4)); }); });
(void)({ const Value t185981 = P14_77861; ({ const Value t185982[] = {({ const Value t185983[] = {G.E60r_3359}; call(G.half2_3316, undefined, t185983, uint32_t(1)); })}; invoke(t185981, NM(154), SITE(118722), t185982, uint32_t(1)); }); });
(void)({ const Value t185984 = P14_77861; ({ const Value t185985[] = {({ const Value t185986[] = {G.E60r_3359}; call(G.half2_3316, undefined, t185986, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t185984, NM(192), SITE(118723), t185985, uint32_t(4)); }); });
(void)({ const Value t185987[] = {P14_77861, get(get(P14_77861, NM(80), SITE(118724)), NM(1025), SITE(118725)), Value(function(w13194, "", 0, {P14_77861}, 2))}; call(G.dress5_3326, undefined, t185987, uint32_t(3)); });
(void)({ const Value t185988 = P14_77861; ({ const Value t185989[] = {({ const Value t185990[] = {TX(9746)}; call(G.half2_3316, undefined, t185990, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t185988, NM(192), SITE(118726), t185989, uint32_t(4)); }); });
(void)({ const Value t185991 = P14_77861; ({ const Value t185992[] = {({ const Value t185993[] = {TX(9747)}; call(G.arch_3317, undefined, t185993, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t185991, NM(156), SITE(118727), t185992, uint32_t(4)); }); });
(void)({ const Value t185994 = P14_77861; ({ const Value t185995[] = {({ const Value t185996[] = {TX(9748)}; call(G.half2_3316, undefined, t185996, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t185994, NM(154), SITE(118728), t185995, uint32_t(3)); }); });
(void)({ const Value t185997 = P14_77861; ({ const Value t185998[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t185997, NM(542), SITE(118729), t185998, uint32_t(4)); }); });
(void)({ const Value t185999 = P14_77861; ({ const Value t186000[] = {({ const Value t186001[] = {TX(9749)}; call(G.shut_3318, undefined, t186001, uint32_t(1)); }), TX(1408)}; invoke(t185999, NM(154), SITE(118730), t186000, uint32_t(2)); }); });
(void)({ const Value t186002 = P14_77861; ({ const Value t186003[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t186002, NM(709), SITE(118731), t186003, uint32_t(5)); }); });
(void)({ const Value t186004 = P14_77861; ({ const Value t186005[] = {({ const Value t186006[] = {TX(9750)}; call(G.shut_3318, undefined, t186006, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186004, NM(169), SITE(118732), t186005, uint32_t(2)); }); });
(void)({ const Value t186007 = P14_77861; ({ const Value t186008[] = {({ const Value t186009[] = {TX(9751)}; call(G.run4_3319, undefined, t186009, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t186007, NM(1709), SITE(118733), t186008, uint32_t(4)); }); });
return undefined;
}
// p 114011
Value f13328(Value q2_78585, Value t_78586, Value x_78576, Value y_78577) { 
return glue({({ const Value t191011 = add(x_78576, Value((std::cos(((num(t_78586) * M_PI) / 180.0)) * num(q2_78585)))); ({ const Value t191012[] = {Value(2.0)}; invoke(t191011, NM(145), SITE(120588), t191012, uint32_t(1)); }); }), TX(25), ({ const Value t191013 = add(y_78577, Value((std::sin(((num(t_78586) * M_PI) / 180.0)) * num(q2_78585)))); ({ const Value t191014[] = {Value(2.0)}; invoke(t191013, NM(145), SITE(120589), t191014, uint32_t(1)); }); })});
}
// draw 119671
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80165 = c[0]; Value L2_80166 = c[1]; Value X_80167 = c[2]; 
Value q2_80168 = ({ const Value t201274[] = {Value((num(L2_80166) * 0.5))}; call(X_80167, undefined, t201274, uint32_t(1)); }); Value y_80169 = ({ const Value t201275 = get(get(P14_80165, NM(80), SITE(124230)), NM(537), SITE(124231)); truthy(t201275) ? t201275 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t201276 = P14_80165; ({ const Value t201277[] = {({ const Value t201278[] = {Value(((-num(q2_80168)) * 0.13)), Value((num(L2_80166) * 0.02)), Value((num(q2_80168) * 0.13)), Value((num(L2_80166) * 0.97)), Value(0.0)}; call(G.box7_3488, undefined, t201278, uint32_t(5)); }), y_80169}; invoke(t201276, NM(154), SITE(124232), t201277, uint32_t(2)); }); });
(void)({ const Value t201279 = P14_80165; ({ const Value t201280[] = {({ const Value t201281[] = {Value(((-num(q2_80168)) * 0.48)), Value((num(L2_80166) * 0.6)), Value((num(q2_80168) * 0.48)), Value((num(L2_80166) * 0.84)), Value((num(q2_80168) * 0.44))}; call(G.box7_3488, undefined, t201281, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t201279, NM(154), SITE(124233), t201280, uint32_t(2)); }); });
(void)({ const Value t201282 = P14_80165; ({ const Value t201283[] = {({ const Value t201284[] = {Value(((-num(q2_80168)) * 0.07)), Value((num(L2_80166) * 0.2)), Value((num(q2_80168) * 0.07)), Value((num(L2_80166) * 0.235)), Value(1.0)}; call(G.box7_3488, undefined, t201284, uint32_t(5)); }), TX(1408)}; invoke(t201282, NM(154), SITE(124234), t201283, uint32_t(2)); }); });
(void)({ const Value t201285 = P14_80165; ({ const Value t201286[] = {glue({TX(2295), ({ const Value t201287[] = {Value(((-num(q2_80168)) * 0.9))}; call(G.N5_3479, undefined, t201287, uint32_t(1)); }), TX(25), ({ const Value t201288[] = {Value((num(L2_80166) * 0.34))}; call(G.N5_3479, undefined, t201288, uint32_t(1)); }), TX(2296), ({ const Value t201289[] = {Value((num(q2_80168) * 0.9))}; call(G.N5_3479, undefined, t201289, uint32_t(1)); }), TX(25), ({ const Value t201290[] = {Value((num(L2_80166) * 0.34))}; call(G.N5_3479, undefined, t201290, uint32_t(1)); })}), Value(0.4), TX(1408), Value(0.5)}; invoke(t201285, NM(156), SITE(124235), t201286, uint32_t(4)); }); });
return undefined;
}
// tex 119888
Value w13589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_80262 = c[0]; Value h4_80263 = c[1]; Value t201497 = c[2]; if (t201497.undef()) t201497 = Value(true); Value mips_80264 = t201497; 
Value t_80265 = made(SHAPE(1909), {(G.ids_3502 = Value((num(G.ids_3502) + 1.0))), w_80262, h4_80263, mips_80264});
(void)({ const Value t201498 = self; ({ const Value t201499[] = {TX(12591), get(t_80265, NM(1), SITE(124301)), w_80262, h4_80263, mips_80264}; invoke(t201498, NM(935), SITE(124302), t201499, uint32_t(5)); }); });
return t_80265;
}
// step 121181
Value w13724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80958 = c[0]; Value K_80959 = c[1]; Value st4_80960 = c[2]; 
Value w_80961 = get(A3_80958, NM(32), SITE(125883)); Value land_80962 = get(K_80959, NM(62), SITE(125884)); Value L2_80963 = get(K_80959, NM(190), SITE(125885)); Value here3_80964 = get(K_80959, NM(91), SITE(125886)); Value s2_80965 = get(st4_80960, NM(81), SITE(125887)); Value off3_80966 = ({ const Value t203298 = get(st4_80960, NM(820), SITE(125888)); truthy(t203298) ? t203298 : Value(0.0); }); Value v_80967 = ({ const Value t203299[] = {({ const Value t203300 = get(st4_80960, NM(141), SITE(125889)); truthy(t203300) ? t203300 : Value(0.0); })}; call(G.abs11_3544, undefined, t203299, uint32_t(1)); }); Value i_80968 = ({ Value t203302; t203302 = ({ const Value t203303 = get(st4_80960, NM(414), SITE(125890)); if (t203303.none()) goto L203301; get(t203303, NM(496), SITE(125891)); }); L203301: t203302; }); Value at11_80969 = (truthy(({ const Value t203305 = i_80968; !truthy(t203305) ? t203305 : Value(less(({ const Value t203304[] = {Value((num(get(i_80968, NM(81), SITE(125892))) - num(s2_80965)))}; call(G.abs11_3544, undefined, t203304, uint32_t(1)); }), Value(300.0), 0)); })) ? i_80968 : null); bool stand7_80970 = ((!!truthy(at11_80969) && less(v_80967, Value(0.3), 0)) && less(off3_80966, Value(9.0), 1)); Value len_80971 = ({ const Value t203306 = get(st4_80960, NM(11), SITE(125893)); truthy(t203306) ? t203306 : Value(4.5); }); bool rest5_80972 = equal(({ Value t203308; t203308 = ({ const Value t203309 = at11_80969; if (t203309.none()) goto L203307; get(t203309, NM(9), SITE(125894)); }); L203307: t203308; }), TX(18));
if (!truthy(get(land_80962, NM(839), SITE(125895)))) {
return undefined;
}
bool air_80973 = (!!truthy(at11_80969) && !!truthy(({ Value t203311; t203311 = ({ const Value t203312 = get(w_80961, NM(62), SITE(125896)); const Value t203313 = get(t203312, NM(853), SITE(125897)); if (t203313.none()) goto L203310; ({ const Value t203314[] = {w_80961, get(at11_80969, NM(81), SITE(125898))}; call(t203313, t203312, t203314, uint32_t(2)); }); }); L203310: t203311; })));
if (truthy(({ const Value t203319 = at11_80969; !truthy(t203319) ? t203319 : Value(({ Value t203318 = ({ Value t203316; t203316 = ({ const Value t203317 = get(self, NM(794), SITE(125899)); if (t203317.none()) goto L203315; get(t203317, NM(81), SITE(125900)); }); L203315: t203316; }); !equal(t203318, get(at11_80969, NM(81), SITE(125901))); })); }))) {
(void)({ const Value t203323 = made(SHAPE(357), {get(at11_80969, NM(81), SITE(125902)), (rest5_80972 ? TX(18) : TX(17)), get(at11_80969, NM(72), SITE(125903)), (rest5_80972 ? get(G.WC_898, NM(826), SITE(125904)) : ({ const Value t203320[] = {w_80961, at11_80969}; call(G.doorOf_886, undefined, t203320, uint32_t(2)); })), (rest5_80972 ? null : ({ const Value t203321[] = {w_80961, at11_80969}; call(G.roomOf_880, undefined, t203321, uint32_t(2)); })), ({ const Value t203322[] = {get(get(w_80961, NM(62), SITE(125905)), NM(1), SITE(125906)), at11_80969, Value(true)}; call(G.roofTop_885, undefined, t203322, uint32_t(3)); })}); set(self, NM(794), t203323, SITE(125907)); t203323; });
}
(void)({ const Value t203324 = get(land_80962, NM(839), SITE(125908)); ({ const Value t203325[] = {made(SHAPE(356), {({ 0.0; undefined; }), Value(0.0), ({ const Value t203326 = get(st4_80960, NM(94), SITE(125909)); truthy(t203326) ? t203326 : Value(0.0); }), v_80967, Value(stand7_80970), listed({Value((-30.0)), Value(30.0)}), ({ const Value t203327 = at11_80969; !truthy(t203327) ? t203327 : get(self, NM(794), SITE(125910)); }), (truthy(({ const Value t203328 = at11_80969; !truthy(t203328) ? t203328 : Value(less(off3_80966, Value(9.0), 1)); })) ? made(SHAPE(358), {Value((num(s2_80965) - num(get(at11_80969, NM(81), SITE(125911))))), Value((30.0 - num(off3_80966))), len_80971}) : null), made(SHAPE(359), {get(get(w_80961, NM(62), SITE(125912)), NM(1), SITE(125913)), Value(air_80973), (air_80973 ? Value(21.0) : get(here3_80964, NM(70), SITE(125914))), (less(get(here3_80964, NM(201), SITE(125916)), Value(0.1), 1) ? Value(0.0) : get(here3_80964, NM(69), SITE(125915))), Value((less(get(here3_80964, NM(201), SITE(125917)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_80959, NM(300), SITE(125918)), get(L2_80963, NM(179), SITE(125919)), Value(Jmod(num(({ const Value t203329 = get(st4_80960, NM(93), SITE(125920)); !t203329.none() ? t203329 : Value(13.0); })), 24.0)), ({ const Value t203334 = ({ const Value t203333 = ({ Value t203331; t203331 = ({ const Value t203332 = get(here3_80964, NM(237), SITE(125921)); if (t203332.none()) goto L203330; get(t203332, NM(867), SITE(125922)); }); L203330: t203331; }); !t203333.none() ? t203333 : get(here3_80964, NM(237), SITE(125923)); }); !t203334.none() ? t203334 : Value(3.0); }), ({ const Value t203335 = get(here3_80964, NM(1170), SITE(125924)); truthy(t203335) ? t203335 : Value(0.0); }), get(K_80959, NM(301), SITE(125925)), ({ const Value t203336 = get(st4_80960, NM(915), SITE(125926)); truthy(t203336) ? t203336 : Value(0.0); }), Value(!!truthy(get(st4_80960, NM(753), SITE(125927)))), get(L2_80963, NM(222), SITE(125928))})})}; invoke(t203324, NM(370), SITE(125929), t203325, uint32_t(1)); }); });
(void)({ const Value t203337 = at11_80969; set(self, NM(6), t203337, SITE(125930)); t203337; });
(void)({ const bool t203338 = stand7_80970; set(self, NM(91), Value(t203338), SITE(125931)); t203338; });
return undefined;
}
// constructor 121636
Value w13743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t203716 = Value(array()); set(self, NM(156), t203716, SITE(126308)); t203716; });
(void)({ const Value t203717 = null; set(self, NM(815), t203717, SITE(126309)); t203717; });
(void)({ const double t203718 = 0.0; set(self, NM(516), Value(t203718), SITE(126310)); t203718; });
(void)({ const double t203719 = 0.0; set(self, NM(608), Value(t203719), SITE(126311)); t203719; });
(void)({ const Value t203720 = null; set(self, NM(141), t203720, SITE(126312)); t203720; });
(void)({ const double t203721 = 0.0; set(self, NM(80), Value(t203721), SITE(126313)); t203721; });
(void)({ const double t203722 = 0.0; set(self, NM(2532), Value(t203722), SITE(126314)); t203722; });
(void)({ const double t203723 = 0.0; set(self, NM(77), Value(t203723), SITE(126315)); t203723; });
(void)({ const double t203724 = 0.0; set(self, NM(2591), Value(t203724), SITE(126316)); t203724; });
(void)({ const double t203726 = ({ const double t203725 = 0.0; set(self, NM(3058), Value(t203725), SITE(126317)); t203725; }); set(self, NM(3059), Value(t203726), SITE(126318)); t203726; });
return self;
}
// ball 121922
Value w13778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81354 = c[0]; Value y_81355 = c[1]; Value z_81356 = c[2]; Value r_81357 = c[3]; Value c2_81358 = c[4]; Value a2_81359 = c[5]; 
Value A3_81360 = get(self, NM(1353), SITE(126920)); Value e_81361 = get(A3_81360, NM(772), SITE(126921)); Value l_81362 = get(self, NM(100), SITE(126922));
if ((less(a2_81359, Value(0.012), 0) || ({ Value t204366 = add(get(self, NM(86), SITE(126923)), Value(54.0)); less(t204366, lengthOf(l_81362, SITE(126924)), 1); }))) {
return undefined;
}
(void)(x_81354 = Value(({ Value t204367 = x_81354; (num(t204367) - num(element(e_81361, 0.0))); })));
(void)(y_81355 = Value(({ Value t204368 = y_81355; (num(t204368) - num(element(e_81361, 1.0))); })));
(void)(z_81356 = Value(({ Value t204369 = z_81356; (num(t204369) - num(element(e_81361, 2.0))); })));
double deep4_81363 = ({ double t204372 = ({ Value t204370 = x_81354; (num(t204370) * num(element(get(A3_81360, NM(2227), SITE(126925)), 0.0))); }); (t204372 + ({ Value t204371 = z_81356; (num(t204371) * num(element(get(A3_81360, NM(2227), SITE(126926)), 2.0))); })); });
if ((deep4_81363 < 0.4)) {
return undefined;
}
(void)(a2_81359 = Value(({ Value t204374 = a2_81359; (num(t204374) * num(({ const Value t204373[] = {Value(((deep4_81363 - 0.6) / 2.4))}; call(G.clamp_25, undefined, t204373, uint32_t(1)); }))); })));
Value X_81364 = get(A3_81360, NM(1438), SITE(126927));
Value j_81365 = get(self, NM(86), SITE(126928));
for (Walk t204375(G.CORN_3586); t204375.next();) { const Value t204376 = listOf(t204375.now()); Value u_81366 = element(t204376, 0.0); Value v_81367 = element(t204376, 1.0);
{
(void)({ double t204380 = ({ const double t204378 = num(j_81365); j_81365 = Value((t204378 + 1.0)); t204378; }); ({ const Value t204379 = ({ Value t204377 = x_81354; add(t204377, Value(((num(element(X_81364, 0.0)) * num(u_81366)) * num(r_81357)))); }); put(l_81362, Value(t204380), t204379); t204379; }); });
(void)({ double t204384 = ({ const double t204382 = num(j_81365); j_81365 = Value((t204382 + 1.0)); t204382; }); ({ const Value t204383 = ({ Value t204381 = y_81355; add(t204381, Value((num(v_81367) * num(r_81357)))); }); put(l_81362, Value(t204384), t204383); t204383; }); });
(void)({ double t204388 = ({ const double t204386 = num(j_81365); j_81365 = Value((t204386 + 1.0)); t204386; }); ({ const Value t204387 = ({ Value t204385 = z_81356; add(t204385, Value(((num(element(X_81364, 2.0)) * num(u_81366)) * num(r_81357)))); }); put(l_81362, Value(t204388), t204387); t204387; }); });
(void)({ const Value t204390 = u_81366; put(l_81362, Value(({ const double t204389 = num(j_81365); j_81365 = Value((t204389 + 1.0)); t204389; })), t204390); t204390; });
(void)({ const Value t204392 = v_81367; put(l_81362, Value(({ const double t204391 = num(j_81365); j_81365 = Value((t204391 + 1.0)); t204391; })), t204392); t204392; });
(void)({ double t204395 = ({ const double t204393 = num(j_81365); j_81365 = Value((t204393 + 1.0)); t204393; }); ({ const double t204394 = (num(element(c2_81358, 0.0)) / 255.0); put(l_81362, Value(t204395), Value(t204394)); t204394; }); });
(void)({ double t204398 = ({ const double t204396 = num(j_81365); j_81365 = Value((t204396 + 1.0)); t204396; }); ({ const double t204397 = (num(element(c2_81358, 1.0)) / 255.0); put(l_81362, Value(t204398), Value(t204397)); t204397; }); });
(void)({ double t204401 = ({ const double t204399 = num(j_81365); j_81365 = Value((t204399 + 1.0)); t204399; }); ({ const double t204400 = (num(element(c2_81358, 2.0)) / 255.0); put(l_81362, Value(t204401), Value(t204400)); t204400; }); });
(void)({ double t204404 = ({ const double t204402 = num(j_81365); j_81365 = Value((t204402 + 1.0)); t204402; }); ({ const Value t204403 = a2_81359; put(l_81362, Value(t204404), t204403); t204403; }); });
}
}
(void)({ const Value t204405 = j_81365; set(self, NM(86), t204405, SITE(126929)); t204405; });
return undefined;
}
// sure 122131
Value w13803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_81401 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_81495 = c[0]; Value f3_81496 = c[1]; 
{ try {
return call(f3_81496, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t204675) { (void)t204675; Value e_81497 = t204675.v;
Value T4_81498 = ({ const Value t204677 = _Ahead_81401->v; Value t204676 = get(t204677, NM(2201), SITE(127112)); if (!truthy(t204676)) { t204676 = construct(global(NM(369), SITE(127114)), nullptr, uint32_t(0)); set(t204677, NM(2201), t204676, SITE(127113)); } t204676; }); Value k_81499 = ({ Value t204678 = add(name_81495, TX(2585)); add(t204678, get(e_81497, NM(2312), SITE(127115))); }); Value n3_81500 = ({ const Value t204681 = ({ const Value t204679 = T4_81498; ({ const Value t204680[] = {k_81499}; invoke(t204679, NM(147), SITE(127116), t204680, uint32_t(1)); }); }); truthy(t204681) ? t204681 : Value(0.0); });
(void)({ const Value t204682 = T4_81498; ({ const Value t204683[] = {k_81499, add(n3_81500, Value(1.0))}; invoke(t204682, NM(150), SITE(127117), t204683, uint32_t(2)); }); });
if (!truthy(n3_81500)) {
(void)({ const Value t204684 = global(NM(2151), SITE(127118)); ({ const Value t204685[] = {TX(4466), k_81499, ({ const Value t204691 = ({ const Value t204689 = ({ const Value t204687 = ({ const Value t204686 = get(e_81497, NM(1458), SITE(127119)); truthy(t204686) ? t204686 : TX(26); }); ({ const Value t204688[] = {TX(1718)}; invoke(t204687, NM(45), SITE(127120), t204688, uint32_t(1)); }); }); ({ const Value t204690[] = {Value(1.0), Value(4.0)}; invoke(t204689, NM(187), SITE(127121), t204690, uint32_t(2)); }); }); ({ const Value t204692[] = {TX(183)}; invoke(t204691, NM(42), SITE(127122), t204692, uint32_t(1)); }); })}; invoke(t204684, NM(58), SITE(127123), t204685, uint32_t(3)); }); });
}
return null;
} }
}
// now3 122328
Value f13815(Value i_81610, Value gl_81507, Value lit6_81541) { 
return ({ const Value t205306 = gl_81507; ({ const Value t205307[] = {TX(12612), (truthy(({ const Value t205313 = get(i_81610, NM(180), SITE(127751)); !truthy(t205313) ? t205313 : Value(less(element(get(i_81610, NM(180), SITE(127752)), 0.0), Value(0.0), 3)); })) ? ({ const Value t205311 = listed({Value(({ Value t205308 = element(lit6_81541, 0.0); (num(t205308) / Jmax(0.04, num(element(get(i_81610, NM(180), SITE(127747)), 0.0)))); })), Value(({ Value t205309 = element(lit6_81541, 1.0); (num(t205309) / Jmax(0.04, num(element(get(i_81610, NM(180), SITE(127748)), 1.0)))); })), Value(({ Value t205310 = element(lit6_81541, 2.0); (num(t205310) / Jmax(0.04, num(element(get(i_81610, NM(180), SITE(127749)), 2.0)))); }))}); ({ const Value t205312[] = {Value(function(w13816, "", 1, {}, 2))}; invoke(t205311, NM(41), SITE(127750), t205312, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t205306, NM(150), SITE(127753), t205307, uint32_t(2)); }); });
}
// half5 123251
Value f13918(Value c2_82087) { 
return (truthy(get(c2_82087, NM(32), SITE(128612))) ? Value((num(get(c2_82087, NM(32), SITE(128610))) / 2.0)) : ({ const Value t206273 = get(c2_82087, NM(97), SITE(128611)); truthy(t206273) ? t206273 : Value(0.0); }));
}
// w 123482
double f13947(Value q2_82246, Value r_82219, Value kc_82222) { 
return ({ double t206688 = (num(r_82219) * num(q2_82246)); Jmax(t206688, (0.75 / num(kc_82222))); });
}
// strip 123838
Value w13989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_82508 = c[0]; Value h1_82509 = c[1]; Value t207200 = c[2]; if (t207200.undef()) t207200 = Value((-14.0)); Value from3_82510 = t207200; Value t207201 = c[3]; if (t207201.undef()) t207201 = Value(60.0); Value to_82511 = t207201; 
Value a2_82512 = (truthy(({ const Value t207202 = global(NM(126), SITE(129455)); ({ const Value t207203[] = {h0_82508}; invoke(t207202, NM(1505), SITE(129456), t207203, uint32_t(1)); }); })) ? h0_82508 : listed({h0_82508, h0_82508})); Value b_82513 = (truthy(({ const Value t207204 = global(NM(126), SITE(129457)); ({ const Value t207205[] = {h1_82509}; invoke(t207204, NM(1505), SITE(129458), t207205, uint32_t(1)); }); })) ? h1_82509 : listed({h1_82509, h1_82509})); double n3_82514 = 6.0; Value q2_82515 = Value(array()); double m3_82516 = Jmin(num(to_82511), num(add(get(self, NM(305), SITE(129459)), Value(4.0))));
{ double i_82517 = 0.0;
for (; (i_82517 <= n3_82514); (i_82517 = (i_82517 + 1.0))) {
{
double t_82518 = (i_82517 / n3_82514);
(void)({ const Value t207207 = q2_82515; ({ const Value t207208[] = {listed({({ const Value t207209[] = {from3_82510, Value(m3_82516), Value(t_82518)}; call(G.mix9_3640, undefined, t207209, uint32_t(3)); }), ({ const Value t207210[] = {element(a2_82512, 0.0), element(a2_82512, 1.0), Value(t_82518)}; call(G.mix9_3640, undefined, t207210, uint32_t(3)); }), Value(((i_82517 == 0.0) || (i_82517 == n3_82514)))})}; invoke(t207207, NM(5), SITE(129460), t207208, uint32_t(1)); }); });
}
} }
{ double i_82519 = n3_82514;
for (; (i_82519 >= 0.0); (i_82519 = (i_82519 - 1.0))) {
{
double t_82520 = (i_82519 / n3_82514);
(void)({ const Value t207212 = q2_82515; ({ const Value t207213[] = {listed({({ const Value t207214[] = {from3_82510, Value(m3_82516), Value(t_82520)}; call(G.mix9_3640, undefined, t207214, uint32_t(3)); }), ({ const Value t207215[] = {element(b_82513, 0.0), element(b_82513, 1.0), Value(t_82520)}; call(G.mix9_3640, undefined, t207215, uint32_t(3)); }), Value(((i_82519 == 0.0) || (i_82519 == n3_82514)))})}; invoke(t207212, NM(5), SITE(129461), t207213, uint32_t(1)); }); });
}
} }
return q2_82515;
}
// ground 123866
Value w13995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_82548 = c[0]; Value t207244 = c[1]; if (t207244.undef()) t207244 = Value(1.0); Value a2_82549 = t207244; 
Value e_82550 = Value(array()); Value down5_82551 = ({ const Value t207245[] = {get(self, NM(730), SITE(129473))}; call(G.list2_3641, undefined, t207245, uint32_t(1)); });
{ Value u_82553 = get(self, NM(3142), SITE(129474));
for (; less(u_82553, Value(100.0), 0); (void)(u_82553 = add(u_82553, Value(4.0)))) {
(void)({ const Value t207247 = e_82550; ({ const Value t207248[] = {listed({u_82553, ({ const Value t207249 = self; ({ const Value t207250[] = {u_82553}; invoke(t207249, NM(38), SITE(129475), t207250, uint32_t(1)); }); }), Value(({ Value t207251 = u_82553; equal(t207251, get(self, NM(3142), SITE(129476))); }))})}; invoke(t207247, NM(5), SITE(129477), t207248, uint32_t(1)); }); });
} }
Value d_82552 = ({ const Value t207252[] = {({ const Value t207261 = ({ Arr* t207253 = array(5); spread(t207253, e_82550); t207253->push(listed({Value(100.0), ({ const Value t207254 = self; ({ const Value t207255[] = {Value(100.0)}; invoke(t207254, NM(38), SITE(129478), t207255, uint32_t(1)); }); }), Value(true)})); t207253->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t207253->push(listed({element(({ const Value t207256 = down5_82551; ({ const Value t207257[] = {Value((-1.0))}; invoke(t207256, NM(6), SITE(129479), t207257, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t207253, ({ const Value t207260 = ({ const Value t207258 = down5_82551; ({ const Value t207259[] = {Value(1.0)}; invoke(t207258, NM(187), SITE(129480), t207259, uint32_t(1)); }); }); invoke(t207260, NM(177), SITE(129481), nullptr, uint32_t(0)); })); Value{t207253}; }); ({ const Value t207262[] = {Value(function(w13996, "", 1, {self}, 2))}; invoke(t207261, NM(41), SITE(129482), t207262, uint32_t(1)); }); }), Value(true)}; call(G.curve3_3642, undefined, t207252, uint32_t(2)); });
(void)({ const Value t207263 = d_82552; set(self, NM(1724), t207263, SITE(129483)); t207263; });
(void)({ const Value t207264 = get(self, NM(601), SITE(129484)); ({ const Value t207265[] = {d_82552, col_82548, a2_82549}; invoke(t207264, NM(154), SITE(129485), t207265, uint32_t(3)); }); });
return d_82552;
}
// before 124699
Value w14067(const Call& c) { (void)c;     Value D9_82810 = c[0]; Value P14_82811 = c[1]; Value far6_82812 = c[2]; 
if (!truthy(far6_82812)) {
{
(void)({ const Value t208406 = P14_82811; ({ const Value t208407[] = {({ const Value t208408 = D9_82810; ({ const Value t208409[] = {listed({listed({Value(70.0), Value((-3.0))}), listed({Value(100.0), Value((-4.6))})}), Value(false)}; invoke(t208408, NM(571), SITE(130060), t208409, uint32_t(2)); }); }), Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.8)}; invoke(t208406, NM(156), SITE(130061), t208407, uint32_t(4)); }); });
(void)({ const Value t208410 = P14_82811; ({ const Value t208411[] = {({ const Value t208412 = D9_82810; ({ const Value t208413[] = {listed({listed({Value(84.0), Value((-3.6))}), listed({Value(84.4), Value((-24.0))})}), Value(false)}; invoke(t208412, NM(571), SITE(130062), t208413, uint32_t(2)); }); }), Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.8)}; invoke(t208410, NM(156), SITE(130063), t208411, uint32_t(4)); }); });
}
}
return undefined;
}
// seatOf 125532
Value w14127(const Call& c) { (void)c;     Value P14_82988 = c[0]; Value i_82989 = c[1]; 
Value h4_82990 = element(made(SHAPE(1974), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_82989);
if (!truthy(h4_82990)) {
return undefined;
}
const Value t209362 = listOf(h4_82990); Value w_82991 = element(t209362, 0.0); Value y_82992 = element(t209362, 1.0);
(void)({ const Value t209363 = P14_82988; ({ const Value t209364[] = {glue({TX(2295), Value((-num(w_82991))), TX(25), y_82992, TX(2312), Value(((-num(w_82991)) * 0.6)), TX(25), add(y_82992, Value(1.6)), TX(183), Value((num(w_82991) * 0.6)), TX(25), add(y_82992, Value(1.6)), TX(183), w_82991, TX(25), y_82992, TX(2296), add(w_82991, Value(3.0)), TX(12992), Value(((-num(w_82991)) - 3.0)), TX(12993)}), y_82992, Value((num(y_82992) - 14.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t209363, NM(192), SITE(130552), t209364, uint32_t(4)); }); });
return undefined;
}
// sheet 125995
Value w14165(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_5938;
}
// clamp17 127368
Value w14392(const Call& c) { (void)c;     Value x_83697 = c[0]; Value t211174 = c[1]; if (t211174.undef()) t211174 = Value(0.0); Value a2_83698 = t211174; Value t211175 = c[2]; if (t211175.undef()) t211175 = Value(1.0); Value b_83699 = t211175; 
return (less(x_83697, a2_83698, 0) ? a2_83698 : (less(x_83697, b_83699, 1) ? b_83699 : x_83697));
}
// marshal 128666
Value w14499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84156 = c[0]; 
Value a2_84157 = ({ const Value t212352[] = {TX(2511), x_84156, Value(1.0)}; construct(G.Actor2_3853, t212352, uint32_t(3)); });
(void)({ const Value t212353 = get(self, NM(101), SITE(132623)); ({ const Value t212354[] = {a2_84157}; invoke(t212353, NM(5), SITE(132624), t212354, uint32_t(1)); }); });
return a2_84157;
}
// T4 128673
double f14501(double s2_84178, double w_84164) { 
return (s2_84178 / w_84164);
}
// spraying 129071
Value w14527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84375 = c[0]; Value dt_84376 = c[1]; 
Value e_84377 = ({ Value t213325 = get(self, NM(297), SITE(133310)); add(t213325, get(get(self, NM(99), SITE(133311)), NM(1805), SITE(133312))); }); double d_84378 = ((std::cos(num(get(a2_84375, NM(613), SITE(133313)))) < 0.0) ? (-1.0) : 1.0); Value from3_84379 = add(get(a2_84375, NM(0), SITE(133314)), Value((d_84378 * 0.62)));
if ((less(get(a2_84375, NM(93), SITE(133315)), Value(0.4), 2) || less(get(a2_84375, NM(93), SITE(133316)), Value(7.0), 3))) {
return undefined;
}
double high4_84380 = (equal(get(self, NM(9), SITE(133320)), TX(7982)) ? 1.5 : (0.8 - (truthy(get(self, NM(2003), SITE(133319))) ? (num(get(get(self, NM(2003), SITE(133317)), NM(2693), SITE(133318))) * 0.5) : 0.0))); double to_84381 = ((d_84378 > 0.0) ? Jmax(num(add(from3_84379, Value(0.45))), num(e_84377)) : Jmin((num(from3_84379) - 0.45), num(e_84377)));
(void)({ const Value t213326 = listed({from3_84379, Value(1.12), Value(to_84381), Value(high4_84380)}); set(self, NM(1377), t213326, SITE(133321)); t213326; });
{ Value n3_84382 = ({ const Value t213328 = self; ({ const Value t213329[] = {Value(4.0), Value(34.0), dt_84376}; invoke(t213328, NM(2598), SITE(133322), t213329, uint32_t(3)); }); });
for (; truthy(({ const double t213330 = num(n3_84382); n3_84382 = Value((t213330 - 1.0)); t213330; })); ) {
{
Value f3_84383 = (less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3051, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t213331 = self; ({ const Value t213332[] = {Value(6.0), ({ Value t213334 = ({ const Value t213333[] = {from3_84379, Value(to_84381), f3_84383}; call(G.mix13_3811, undefined, t213333, uint32_t(3)); }); add(t213334, Value(((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_84383)))); }), ({ Value t213336 = ({ const Value t213335[] = {Value(1.12), Value(high4_84380), f3_84383}; call(G.mix13_3811, undefined, t213335, uint32_t(3)); }); add(t213336, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t213338 = (d_84378 * num(({ const Value t213337[] = {Value(0.2), Value(1.5)}; call(G.between3_3053, undefined, t213337, uint32_t(2)); }))); (t213338 * (1.3 - (num(f3_84383) * 0.5))); })), ({ const Value t213339[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3053, undefined, t213339, uint32_t(2)); }), ({ const Value t213340[] = {Value(0.9), Value(2.2)}; call(G.between3_3053, undefined, t213340, uint32_t(2)); }), ({ const Value t213341[] = {Value(0.35), ({ const Value t213342[] = {Value(0.7), Value(1.3)}; call(G.between3_3053, undefined, t213342, uint32_t(2)); }), f3_84383}; call(G.mix13_3811, undefined, t213341, uint32_t(3)); })}; invoke(t213331, NM(762), SITE(133323), t213332, uint32_t(7)); }); });
}
} }
(void)({ const double t213344 = Jmin(1.0, num(({ Value t213343 = get(self, NM(3192), SITE(133324)); add(t213343, Value((num(dt_84376) / 5.5))); }))); set(self, NM(3192), Value(t213344), SITE(133325)); t213344; });
(void)({ const double t213345 = 1.0; set(self, NM(2106), Value(t213345), SITE(133326)); t213345; });
return undefined;
}
// lean 130228
Value w14595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84921 = c[0]; Value a2_84922 = c[1]; Value d_84923 = c[2]; 
(void)({ const Value t214888 = p_84921; const Value t214890 = get(t214888, NM(143), SITE(134776)); const Value t214891 = add(t214890, a2_84922); set(t214888, NM(143), t214891, SITE(134777)); t214891; });
(void)({ const Value t214892 = p_84921; const Value t214894 = get(t214892, NM(603), SITE(134778)); const Value t214895 = add(t214894, Value(((-num(d_84923)) * std::sin(num(a2_84922))))); set(t214892, NM(603), t214895, SITE(134779)); t214895; });
(void)({ const Value t214896 = p_84921; const Value t214898 = get(t214896, NM(339), SITE(134780)); const Value t214899 = add(t214898, Value((num(d_84923) * (1.0 - std::cos(num(a2_84922)))))); set(t214896, NM(339), t214899, SITE(134781)); t214899; });
return undefined;
}
// awake 132286
Value w14802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2188), SITE(137533)), Value(0.004), 1) && less(get(self, NM(3328), SITE(137534)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3327), SITE(137535)), SITE(137536)), Value(0.0), 1)));
}
// maybe 132808
Value w14835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85987 = c[0]; Value pri_85988 = c[1]; Value g_85989 = c[2]; Value o_85990 = c[3]; 
if (({ Value t218285 = ({ const Value t218282 = self; invoke(t218282, NM(1274), SITE(138155), nullptr, uint32_t(0)); }); less(t218285, Value((1.0 - ({ double t218284 = (1.0 - num(({ const Value t218283[] = {p_85987, Value(0.0), Value(0.98)}; call(G.lim2_3967, undefined, t218283, uint32_t(3)); }))); Jpow(t218284, (2.0 * num(get(self, NM(3328), SITE(138156))))); }))), 0); })) {
return ({ const Value t218286 = self; ({ const Value t218287[] = {pri_85988, g_85989, o_85990}; invoke(t218286, NM(857), SITE(138157), t218287, uint32_t(3)); }); });
}
return undefined;
}
// G14 133019
Value f14879(double v_86131, Value c2_86116) { 
Value g_86132 = ({ const Value t218782 = c2_86116; invoke(t218782, NM(3394), SITE(138639), nullptr, uint32_t(0)); });
(void)({ const double t218783 = v_86131; set(get(g_86132, NM(590), SITE(138640)), NM(470), Value(t218783), SITE(138641)); t218783; });
return g_86132;
}
// function 133196
Value w14895(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_86187 = c[0]; 
(void)({ const Value t219029 = b_86187; set(self, NM(540), t219029, SITE(138893)); t219029; });
(void)({ const bool t219030 = false; set(self, NM(2963), Value(t219030), SITE(138894)); t219030; });
return undefined;
}
// function 133318
Value w14973(const Call& c) { Globals& G = *now_; (void)c;     Value e_86280 = c[0]; 
return Value(({ double t219608 = ({ Value t219605 = ({ const Value t219602[] = {e_86280, TX(13508), TX(1760), TX(13509)}; call(G.at9_3975, undefined, t219602, uint32_t(4)); }); (num(t219605) * num(({ const Value t219603 = e_86280; ({ const Value t219604[] = {Value((-2.0)), Value(3.0)}; invoke(t219603, NM(350), SITE(139178), t219604, uint32_t(2)); }); }))); }); (t219608 * num((equal(get(e_86280, NM(348), SITE(139180)), TX(13509)) ? Value(0.7) : ({ const Value t219606 = e_86280; ({ const Value t219607[] = {Value(275.0), Value(105.0)}; invoke(t219606, NM(368), SITE(139179), t219607, uint32_t(2)); }); })))); }));
}
// function 133391
Value w15040(const Call& c) { Globals& G = *now_; (void)c;     Value e_86347 = c[0]; 
return Value((({ Value t220060 = ({ const Value t220057 = e_86347; ({ const Value t220058[] = {TX(97)}; invoke(t220057, NM(6), SITE(139388), t220058, uint32_t(1)); }); }); (num(t220060) * num(({ const Value t220059[] = {e_86347}; call(G.work_3978, undefined, t220059, uint32_t(1)); }))); }) * 0.22));
}
// function 133394
Value w15043(const Call& c) { Globals& G = *now_; (void)c;     Value e_86350 = c[0]; 
return Value((({ double t220115 = ({ double t220112 = ({ Value t220109 = ({ Value t220108 = ({ const Value t220105 = e_86350; ({ const Value t220106[] = {Value(2200.0)}; invoke(t220105, NM(173), SITE(139405), t220106, uint32_t(1)); }); }); add(t220108, Value((0.3 * num(({ const Value t220107[] = {e_86350, TX(1764), TX(1765)}; call(G.at9_3975, undefined, t220107, uint32_t(3)); }))))); }); (num(t220109) * ((!equal(get(e_86350, NM(62), SITE(139406)), TX(11)) && equal(get(e_86350, NM(1789), SITE(139407)), Value(0.0))) ? 0.0 : 1.0)); }); (t220112 * num(({ const Value t220110 = e_86350; ({ const Value t220111[] = {Value(4.0), Value(10.0)}; invoke(t220110, NM(350), SITE(139408), t220111, uint32_t(2)); }); }))); }); (t220115 * num(({ const Value t220113 = e_86350; ({ const Value t220114[] = {Value(265.0), Value(112.0)}; invoke(t220113, NM(368), SITE(139409), t220114, uint32_t(2)); }); }))); }) * 0.35));
}
// function 133607
Value w15193(const Call& c) { (void)c;     Value e_86508 = c[0]; 
return Value((({ Value t221002 = ({ Value t220998 = get(e_86508, NM(292), SITE(139851)); add(t220998, Value((0.5 * num(get(e_86508, NM(3414), SITE(139852)))))); }); (num(t221002) * num(({ Value t221001 = ({ const Value t220999 = e_86508; ({ const Value t221000[] = {TX(77), TX(1760)}; invoke(t220999, NM(6), SITE(139853), t221000, uint32_t(2)); }); }); add(t221001, Value((0.5 * double(equal(get(e_86508, NM(348), SITE(139854)), TX(13512)))))); }))); }) * 0.55));
}
// function 133621
Value w15206(const Call& c) { (void)c;     Value e_86521 = c[0]; 
return Value((({ Value t221079 = ({ const Value t221075 = e_86521; ({ const Value t221076[] = {TX(13171), TX(168), TX(97)}; invoke(t221075, NM(6), SITE(139901), t221076, uint32_t(3)); }); }); (num(t221079) * num(({ const Value t221077 = e_86521; ({ const Value t221078[] = {Value((-1.0)), Value(3.0)}; invoke(t221077, NM(350), SITE(139902), t221078, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133921
Value w15301(const Call& c) { (void)c;     Value k_86700 = c[0]; 
return ({ const Value t222033 = k_86700; ({ const Value t222034[] = {regex(TX(13553), ""), TX(26)}; invoke(t222033, NM(1497), SITE(140600), t222034, uint32_t(2)); }); });
}
// call 133946
Value w15305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_86704 = c[0]; Value t222040 = c[1]; if (t222040.undef()) t222040 = Value(false); Value forced_86705 = t222040; 
Value t_86706 = get(self, NM(93), SITE(140606)); Value m3_86707 = element(get(r_86704, NM(2067), SITE(140607)), 7.0); Value e_86708 = get(self, NM(586), SITE(140608));
if ((!truthy(forced_86705) && less(({ const Value t222041 = self; ({ const Value t222042[] = {get(r_86704, NM(141), SITE(140609))}; invoke(t222041, NM(1776), SITE(140610), t222042, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t222043 = 0.0; set(r_86704, NM(86), Value(t222043), SITE(140611)); t222043; });
(void)({ const Value t222044 = add(t_86706, Value(20.0)); set(r_86704, NM(469), t222044, SITE(140612)); t222044; });
return undefined;
}
}
if (((((!truthy(forced_86705) && less(t_86706, ({ const Value t222045 = get(self, NM(1971), SITE(140613)); !t222045.none() ? t222045 : Value(0.0); }), 0)) && !truthy(({ const Value t222046 = get(m3_86707, NM(3208), SITE(140614)); !truthy(t222046) ? t222046 : Value(less(get(r_86704, NM(86), SITE(140615)), Value(0.0), 1)); }))) && ({ Value t222047 = get(r_86704, NM(2691), SITE(140616)); !equal(t222047, get(self, NM(1971), SITE(140617))); })) && ({ ({ const Value t222048 = get(self, NM(1971), SITE(140618)); set(r_86704, NM(2691), t222048, SITE(140619)); t222048; }); (less(({ const Value t222049 = self; invoke(t222049, NM(1274), SITE(140620), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t222052 = ({ Value t222051 = get(self, NM(1971), SITE(140621)); add(t222051, Value((7.0 * Jpow(num(({ const Value t222050 = self; invoke(t222050, NM(1274), SITE(140622), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_86704, NM(469), t222052, SITE(140623)); t222052; });
return undefined;
}
}
Value L2_86709 = ({ const Value t222055 = ({ const Value t222053 = self; ({ const Value t222054[] = {get(r_86704, NM(141), SITE(140624))}; invoke(t222053, NM(3438), SITE(140625), t222054, uint32_t(1)); }); }); ({ const Value t222056[] = {Value(function(w15306, "", 1, {r_86704}, 2))}; invoke(t222055, NM(4), SITE(140626), t222056, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86709, SITE(140627)))) {
{
(void)({ const Value t222057 = add(t_86706, Value(99.0)); set(r_86704, NM(469), t222057, SITE(140628)); t222057; });
return undefined;
}
}
Value on13_86710 = ({ const Value t222058 = get(self, NM(80), SITE(140629)); invoke(t222058, NM(3442), SITE(140630), nullptr, uint32_t(0)); }); Value spl_86711 = ({ const Value t222059 = self; ({ const Value t222060[] = {element(get(r_86704, NM(2067), SITE(140631)), 1.0), get(r_86704, NM(0), SITE(140632)), get(r_86704, NM(74), SITE(140633)), get(r_86704, NM(155), SITE(140634))}; invoke(t222059, NM(3443), SITE(140635), t222060, uint32_t(4)); }); });
if (truthy(({ const bool t222068 = !truthy(forced_86705); !t222068 ? Value(t222068) : ({ const Value t222067 = ({ const bool t222064 = ({ Value t222061 = lengthOf(on13_86710, SITE(140636)); less(t222061, Value(((less(get(e_86708, NM(3414), SITE(140637)), Value(0.5), 1) || less(get(e_86708, NM(3415), SITE(140638)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t222064 ? Value(t222064) : ({ const Value t222062 = on13_86710; ({ const Value t222063[] = {Value(function(w15307, "", 1, {r_86704, m3_86707}, 2))}; invoke(t222062, NM(8), SITE(140639), t222063, uint32_t(1)); }); }); }); truthy(t222067) ? t222067 : Value(less(lengthOf(({ const Value t222065 = on13_86710; ({ const Value t222066[] = {Value(function(w15308, "", 1, {spl_86711}, 2))}; invoke(t222065, NM(4), SITE(140640), t222066, uint32_t(1)); }); }), SITE(140641)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t222071 = ({ Value t222070 = add(t_86706, Value(0.6)); add(t222070, Value((3.0 * num(({ const Value t222069 = self; invoke(t222069, NM(1274), SITE(140642), nullptr, uint32_t(0)); }))))); }); set(r_86704, NM(469), t222071, SITE(140643)); t222071; });
return undefined;
}
}
if (!truthy(forced_86705)) {
{
while (({ Value t222072 = element(get(self, NM(184), SITE(140644)), 0.0); less(t222072, Value((num(t_86706) - 60.0)), 0); })) {
(void)({ const Value t222073 = get(self, NM(184), SITE(140645)); invoke(t222073, NM(200), SITE(140646), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(184), SITE(140647)), SITE(140648)), Value(17.0), 1)) {
{
(void)({ const Value t222076 = ({ Value t222075 = add(t_86706, Value(4.0)); add(t222075, Value((12.0 * num(({ const Value t222074 = self; invoke(t222074, NM(1274), SITE(140649), nullptr, uint32_t(0)); }))))); }); set(r_86704, NM(469), t222076, SITE(140650)); t222076; });
return undefined;
}
}
(void)({ const Value t222077 = get(self, NM(184), SITE(140651)); ({ const Value t222078[] = {t_86706}; invoke(t222077, NM(5), SITE(140652), t222078, uint32_t(1)); }); });
}
}
if (!truthy(get(r_86704, NM(86), SITE(140653)))) {
(void)({ const double t222081 = Jround(num(({ const Value t222079 = self; ({ const Value t222080[] = {element(get(r_86704, NM(2067), SITE(140654)), 3.0)}; invoke(t222079, NM(1342), SITE(140655), t222080, uint32_t(1)); }); }))); set(r_86704, NM(86), Value(t222081), SITE(140656)); t222081; });
}
Value old2_86712 = Value(function(w15309, "old2", 1, {t_86706, self}, 2)); Value P14_86713 = ({ const Value t222084 = ({ const Value t222082 = L2_86709; ({ const Value t222083[] = {Value(function(w15310, "", 1, {old2_86712, self}, 2))}; invoke(t222082, NM(41), SITE(140657), t222083, uint32_t(1)); }); }); ({ const Value t222085[] = {Value(function(w15311, "", 2, {}, 2))}; invoke(t222084, NM(21), SITE(140658), t222085, uint32_t(1)); }); }); Value k_86714 = element(element(P14_86713, 0.0), 1.0); double least_86715 = (truthy(({ const Value t222089 = get(m3_86707, NM(1506), SITE(140663)); truthy(t222089) ? t222089 : get(r_86704, NM(877), SITE(140664)); })) ? (truthy(({ const Value t222088 = get(r_86704, NM(877), SITE(140661)); !truthy(t222088) ? t222088 : Value(less(lengthOf(L2_86709, SITE(140662)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t222086 = get(self, NM(80), SITE(140659)); ({ const Value t222087[] = {k_86714}; invoke(t222086, NM(123), SITE(140660), t222087, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t222090[] = {k_86714}; call(old2_86712, undefined, t222090, uint32_t(1)); }), Value(least_86715), 0)) {
{
(void)({ const double t222091 = 0.0; set(r_86704, NM(86), Value(t222091), SITE(140665)); t222091; });
(void)({ const Value t222094 = ({ Value t222093 = add(t_86706, Value((truthy(get(m3_86707, NM(1506), SITE(140666))) ? 6.0 : 24.0))); add(t222093, Value((22.0 * num(({ const Value t222092 = self; invoke(t222092, NM(1274), SITE(140667), nullptr, uint32_t(0)); }))))); }); set(r_86704, NM(469), t222094, SITE(140668)); t222094; });
return undefined;
}
}
(void)({ const Value t222095 = get(self, NM(2676), SITE(140669)); ({ const Value t222096[] = {k_86714, t_86706}; invoke(t222095, NM(150), SITE(140670), t222096, uint32_t(2)); }); });
double rate_86716 = ({ Value t222098 = get(r_86704, NM(143), SITE(140671)); (num(t222098) * (1.0 + (0.006 * ((2.0 * num(({ const Value t222097 = self; invoke(t222097, NM(1274), SITE(140672), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long3_86717 = (num(({ const Value t222099 = get(self, NM(80), SITE(140673)); ({ const Value t222100[] = {k_86714}; invoke(t222099, NM(123), SITE(140674), t222100, uint32_t(1)); }); })) / rate_86716);
(void)({ const Value t222104 = ({ const Value t222101 = get(self, NM(80), SITE(140675)); ({ const Value t222102[] = {made(SHAPE(2088), {k_86714, get(r_86704, NM(141), SITE(140676)), get(r_86704, NM(0), SITE(140677)), get(r_86704, NM(74), SITE(140678)), get(r_86704, NM(155), SITE(140679)), get(r_86704, NM(2365), SITE(140680)), Value((num(spl_86711) - (2.5 * num(({ const Value t222103 = self; invoke(t222103, NM(1274), SITE(140681), nullptr, uint32_t(0)); }))))), Value(rate_86716), r_86704, Value((truthy(get(m3_86707, NM(3208), SITE(140682))) ? 0.45 : 0.0))})}; invoke(t222101, NM(857), SITE(140683), t222102, uint32_t(1)); }); }); set(r_86704, NM(1322), t222104, SITE(140684)); t222104; });
(void)({ Value t222106; t222106 = ({ const Value t222107 = self; const Value t222108 = get(t222107, NM(1802), SITE(140685)); if (t222108.none()) goto L222105; ({ const Value t222109[] = {made(SHAPE(2089), {t_86706, k_86714, get(r_86704, NM(141), SITE(140686)), spl_86711, Value(({ Value t222110 = get(r_86704, NM(0), SITE(140687)); (num(t222110) - num(get(self, NM(1680), SITE(140688)))); })), get(r_86704, NM(74), SITE(140689)), Value(long3_86717), get(e_86708, NM(1739), SITE(140690))})}; call(t222108, t222107, t222109, uint32_t(1)); }); }); L222105: t222106; });
({ const Value t222111 = r_86704; const Value t222113 = get(t222111, NM(86), SITE(140691)); const double t222114 = (num(t222113) - 1.0); set(t222111, NM(86), Value(t222114), SITE(140692)); t222114; });
(void)({ const Value t222120 = ({ Value t222119 = add(t_86706, Value(long3_86717)); add(t222119, Value(({ Value t222118 = ({ const Value t222115 = self; ({ const Value t222116[] = {(less(get(r_86704, NM(86), SITE(140695)), Value(0.0), 1) ? element(get(r_86704, NM(2067), SITE(140693)), 4.0) : element(get(r_86704, NM(2067), SITE(140694)), 5.0))}; invoke(t222115, NM(1342), SITE(140696), t222116, uint32_t(1)); }); }); (num(t222118) * (less(get(r_86704, NM(86), SITE(140699)), Value(0.0), 1) ? 1.0 : ({ double t222117 = (less(get(e_86708, NM(292), SITE(140697)), Value(0.5), 1) ? 1.4 : 1.35); (t222117 * (1.0 + (1.2 * num(get(e_86708, NM(514), SITE(140698)))))); }))); }))); }); set(r_86704, NM(469), t222120, SITE(140700)); t222120; });
if (truthy(({ const Value t222122 = ({ const bool t222121 = less(get(r_86704, NM(86), SITE(140701)), Value(0.0), 2); !t222121 ? Value(t222121) : get(m3_86707, NM(908), SITE(140702)); }); !truthy(t222122) ? t222122 : Value((std::fabs(num(get(r_86704, NM(2365), SITE(140703)))) > 5.0)); }))) {
(void)({ const double t222124 = ({ Value t222123 = get(r_86704, NM(837), SITE(140704)); Jmin(num(t222123), num(add(t_86706, Value(long3_86717)))); }); set(r_86704, NM(837), Value(t222124), SITE(140705)); t222124; });
}
Value chat2_86718 = ({ const Value t222126 = get(self, NM(3422), SITE(140706)); const Value t222127 = get(r_86704, NM(141), SITE(140707)); Value t222125 = element(t222126, t222127); if (!truthy(t222125)) { t222125 = made(SHAPE(971), {Value(0.0), Value((-99.0))}); put(t222126, t222127, t222125); } t222125; });
if (((num(t_86706) - num(get(chat2_86718, NM(93), SITE(140708)))) > 50.0)) {
(void)({ const double t222128 = 0.0; set(chat2_86718, NM(86), Value(t222128), SITE(140709)); t222128; });
}
({ const Value t222129 = chat2_86718; const Value t222131 = get(t222129, NM(86), SITE(140710)); const double t222132 = (num(t222131) + 1.0); set(t222129, NM(86), Value(t222132), SITE(140711)); t222132; });
(void)({ const Value t222133 = t_86706; set(chat2_86718, NM(93), t222133, SITE(140712)); t222133; });
if (truthy(({ const Value t222138 = get(m3_86707, NM(3440), SITE(140713)); !truthy(t222138) ? t222138 : Value(({ Value t222137 = ({ const Value t222134 = self; invoke(t222134, NM(1274), SITE(140714), nullptr, uint32_t(0)); }); less(t222137, Value(({ Value t222136 = get(m3_86707, NM(3440), SITE(140715)); (num(t222136) * std::exp(({ double t222135 = (-(num(get(chat2_86718, NM(86), SITE(140716))) - 1.0)); (t222135 / (truthy(get(m3_86707, NM(877), SITE(140717))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_86726 = ({ const Value t222139 = get(self, NM(757), SITE(140718)); ({ const Value t222140[] = {Value(function(w15312, "", 1, {r_86704, t_86706, Value(long3_86717)}, 2))}; invoke(t222139, NM(4), SITE(140719), t222140, uint32_t(1)); }); });
if (truthy(lengthOf(o_86726, SITE(140720)))) {
{
Value q2_86728 = element(o_86726, double(i32(({ Value t222142 = ({ const Value t222141 = self; invoke(t222141, NM(1274), SITE(140721), nullptr, uint32_t(0)); }); (num(t222142) * num(lengthOf(o_86726, SITE(140722)))); })) | i32(0.0)));
(void)({ const double t222144 = (1.0 + double(i32((2.0 * num(({ const Value t222143 = self; invoke(t222143, NM(1274), SITE(140723), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_86728, NM(86), Value(t222144), SITE(140724)); t222144; });
(void)({ const Value t222150 = ({ Value t222149 = ({ Value t222147 = add(add(t_86706, Value((long3_86717 * (truthy(get(m3_86707, NM(877), SITE(140726))) ? (0.5 + (0.6 * num(({ const Value t222145 = self; invoke(t222145, NM(1274), SITE(140725), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t222147, Value((2.6 * num(({ const Value t222146 = self; invoke(t222146, NM(1274), SITE(140727), nullptr, uint32_t(0)); }))))); }); add(t222149, Value((std::fabs(({ Value t222148 = get(q2_86728, NM(0), SITE(140728)); (num(t222148) - num(get(r_86704, NM(0), SITE(140729)))); })) / 343.0))); }); set(q2_86728, NM(469), t222150, SITE(140730)); t222150; });
}
} else {
if (truthy(({ const Value t222155 = ({ const Value t222153 = get(m3_86707, NM(877), SITE(140731)); !truthy(t222153) ? t222153 : Value(less(lengthOf(({ const Value t222151 = get(self, NM(757), SITE(140732)); ({ const Value t222152[] = {Value(function(w15313, "", 1, {r_86704}, 2))}; invoke(t222151, NM(4), SITE(140733), t222152, uint32_t(1)); }); }), SITE(140734)), Value(2.0), 0)); }); !truthy(t222155) ? t222155 : Value(less(({ const Value t222154 = self; invoke(t222154, NM(1274), SITE(140735), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t222156 = self; ({ const Value t222157[] = {get(r_86704, NM(141), SITE(140736)), Value(((long3_86717 + 1.0) + (3.0 * num(({ const Value t222158 = self; invoke(t222158, NM(1274), SITE(140737), nullptr, uint32_t(0)); })))))}; invoke(t222156, NM(42), SITE(140738), t222157, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// trains 134266
Value w15347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86884 = c[0]; 
Value time_86885 = get(o_86884, NM(94), SITE(141202));
if ((looseEqual(time_86885, null) || !truthy(get(self, NM(429), SITE(141203))))) {
return undefined;
}
Value e_86886 = get(self, NM(586), SITE(141204)); Value now3_86887 = construct(global(NM(428), SITE(141205)), nullptr, uint32_t(0));
for (Walk t222665(get(self, NM(429), SITE(141206))); t222665.next();) { Value i_86888 = t222665.now();
{
if (truthy(({ const bool t222667 = equal(get(i_86888, NM(140), SITE(141207)), TX(13584)); !t222667 ? Value(t222667) : get(({ const Value t222666[] = {i_86888, time_86885}; call(G.gateAt_225, undefined, t222666, uint32_t(2)); }), NM(171), SITE(141208)); }))) {
{
Value id2_86901 = add(TX(1637), Value(double(i32(num(get(i_86888, NM(81), SITE(141209)))) | i32(0.0))));
(void)({ const Value t222670 = ({ const Value t222668 = now3_86887; ({ const Value t222669[] = {add(id2_86901, TX(13472))}; invoke(t222668, NM(432), SITE(141210), t222669, uint32_t(1)); }); }); ({ const Value t222671[] = {id2_86901}; invoke(t222670, NM(432), SITE(141211), t222671, uint32_t(1)); }); });
(void)({ const Value t222674 = ({ const Value t222672[] = {({ const Value t222673 = get(self, NM(3418), SITE(141212)); invoke(t222673, NM(415), SITE(141213), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(141214)), t222672, uint32_t(1)); }); set(self, NM(1094), t222674, SITE(141215)); t222674; });
(void)({ const Value t222675 = self; ({ const Value t222676[] = {add(id2_86901, TX(13472)), TX(13585), get(i_86888, NM(81), SITE(141216)), Value((num(get(i_86888, NM(74), SITE(141217))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(203), {Value(3.0)})}; invoke(t222675, NM(3452), SITE(141218), t222676, uint32_t(7)); }); });
(void)({ const Value t222677 = self; ({ const Value t222678[] = {id2_86901, TX(13586), get(i_86888, NM(81), SITE(141219)), add(get(i_86888, NM(74), SITE(141220)), Value(7.0)), Value(100.0), ({ const Value t222679[] = {get(({ const Value t222680[] = {i_86888, time_86885}; call(G.gateAt_225, undefined, t222680, uint32_t(2)); }), NM(93), SITE(141221)), Value(13.0), Value(18.0)}; call(G.up4_3995, undefined, t222679, uint32_t(3)); }), made(SHAPE(2107), {Value(3.0), Value(70.0)})}; invoke(t222677, NM(3452), SITE(141222), t222678, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t222681 = listed({TX(1637), TX(6744), TX(6514), TX(7948), TX(7947), TX(2061)}); ({ const Value t222682[] = {get(i_86888, NM(140), SITE(141223))}; invoke(t222681, NM(241), SITE(141224), t222682, uint32_t(1)); }); }))) {
continue;
}
Value T4_86889 = f50(i_86888, time_86885);
if (!truthy(T4_86889)) {
continue;
}
Value way2_86890 = get(T4_86889, NM(85), SITE(141225)); double tail3_86891 = ({ Value t222683 = get(T4_86889, NM(0), SITE(141226)); (num(t222683) - (num(way2_86890) * num(get(T4_86889, NM(11), SITE(141227))))); }); double a2_86892 = Jmin(num(get(T4_86889, NM(0), SITE(141228))), tail3_86891); double b_86893 = Jmax(num(get(T4_86889, NM(0), SITE(141229))), tail3_86891); Value near11_86894 = ({ const Value t222684[] = {get(self, NM(1680), SITE(141230)), Value(a2_86892), Value(b_86893)}; call(G.lim4_3994, undefined, t222684, uint32_t(3)); }); double out7_86895 = (1.0 - num(({ const Value t222685[] = {Value(std::fabs((num(near11_86894) - num(get(i_86888, NM(81), SITE(141231)))))), Value(((num(get(T4_86889, NM(142), SITE(141232))) / 2.0) - 460.0)), Value(((num(get(T4_86889, NM(142), SITE(141233))) / 2.0) - 60.0))}; call(G.up4_3995, undefined, t222685, uint32_t(3)); })));
if ((out7_86895 <= 0.0)) {
continue;
}
Value id_86896 = ({ Value t222686 = get(i_86888, NM(140), SITE(141234)); add(t222686, Value(double(i32(num(get(i_86888, NM(81), SITE(141235)))) | i32(0.0)))); }); Value L2_86897 = ({ Value t222687 = made(SHAPE(2108), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t222687, get(i_86888, NM(140), SITE(141236))); });
(void)({ const Value t222688 = now3_86887; ({ const Value t222689[] = {id_86896}; invoke(t222688, NM(432), SITE(141237), t222689, uint32_t(1)); }); });
(void)({ const Value t222692 = ({ const Value t222690[] = {({ const Value t222691 = get(self, NM(3418), SITE(141238)); invoke(t222691, NM(415), SITE(141239), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(141240)), t222690, uint32_t(1)); }); set(self, NM(1094), t222692, SITE(141241)); t222692; });
(void)({ const Value t222693 = self; ({ const Value t222694[] = {id_86896, ((equal(get(i_86888, NM(140), SITE(141242)), TX(6744)) || equal(get(i_86888, NM(140), SITE(141243)), TX(7948))) ? TX(6744) : TX(13586)), near11_86894, get(i_86888, NM(74), SITE(141244)), L2_86897, Value(out7_86895), made(SHAPE(2109), {(equal(near11_86894, get(T4_86889, NM(0), SITE(141246))) ? get(T4_86889, NM(141), SITE(141245)) : Value(0.0)), Value(Jmin(num(get(T4_86889, NM(11), SITE(141247))), 300.0)), Value(3.0)})}; invoke(t222693, NM(3452), SITE(141248), t222694, uint32_t(7)); }); });
if (equal(get(i_86888, NM(140), SITE(141249)), TX(6744))) {
(void)({ const Value t222695 = self; ({ const Value t222696[] = {add(id_86896, TX(13587)), TX(13587), Value(({ Value t222697 = get(T4_86889, NM(0), SITE(141250)); (num(t222697) - (num(way2_86890) * 25.0)); })), get(i_86888, NM(74), SITE(141251)), Value(107.0), Value(out7_86895), made(SHAPE(2109), {get(T4_86889, NM(141), SITE(141252)), Value(60.0), Value(4.0)})}; invoke(t222695, NM(3452), SITE(141253), t222696, uint32_t(7)); }); });
(void)({ const Value t222698 = now3_86887; ({ const Value t222699[] = {add(id_86896, TX(13587))}; invoke(t222698, NM(432), SITE(141254), t222699, uint32_t(1)); }); });
}
if (equal(get(i_86888, NM(140), SITE(141255)), TX(2061))) {
{
Value X_86902 = ({ const Value t222703 = ({ const Value t222700 = get(self, NM(429), SITE(141256)); ({ const Value t222701[] = {Value(function(w15348, "", 1, {i_86888, T4_86889}, 2))}; invoke(t222700, NM(326), SITE(141257), t222701, uint32_t(1)); }); }); truthy(t222703) ? t222703 : (less(({ const Value t222702[] = {get(i_86888, NM(72), SITE(141260)), Value(62.0)}; call(G.hash_29, undefined, t222702, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1502), {add(get(i_86888, NM(81), SITE(141258)), Value(60.0)), get(i_86888, NM(74), SITE(141259))}) : null); });
if (truthy(({ const Value t222705 = X_86902; !truthy(t222705) ? t222705 : Value((std::fabs(({ Value t222704 = get(T4_86889, NM(0), SITE(141261)); (num(t222704) - num(get(X_86902, NM(81), SITE(141262)))); })) < 420.0)); }))) {
(void)({ const Value t222706 = self; ({ const Value t222707[] = {add(id_86896, TX(13472)), TX(13585), get(X_86902, NM(81), SITE(141263)), get(X_86902, NM(74), SITE(141264)), Value(96.0), Value(out7_86895), made(SHAPE(203), {Value(3.0)})}; invoke(t222706, NM(3452), SITE(141265), t222707, uint32_t(7)); }); });
(void)({ const Value t222708 = now3_86887; ({ const Value t222709[] = {add(id_86896, TX(13472))}; invoke(t222708, NM(432), SITE(141266), t222709, uint32_t(1)); }); });
}
}
}
double gap3_86898 = (equal(get(i_86888, NM(140), SITE(141267)), TX(6744)) ? 1900.0 : 2900.0); double q2_86899 = std::floor((((num(get(T4_86889, NM(0), SITE(141268))) * num(way2_86890)) + 300.0) / gap3_86898)); Value key7_86900 = add(id_86896, TX(504));
if (({ Value t222710 = element(get(self, NM(1868), SITE(141269)), key7_86900); equal(t222710, ({ 0.0; undefined; })); })) {
(void)({ const double t222711 = q2_86899; put(get(self, NM(1868), SITE(141270)), key7_86900, Value(t222711)); t222711; });
} else {
if (!equal(Value(q2_86899), element(get(self, NM(1868), SITE(141271)), key7_86900))) {
{
(void)({ const double t222712 = q2_86899; put(get(self, NM(1868), SITE(141272)), key7_86900, Value(t222712)); t222712; });
Value name_86904 = (equal(get(i_86888, NM(140), SITE(141274)), TX(6744)) ? TX(13588) : (equal(get(i_86888, NM(140), SITE(141273)), TX(6514)) ? TX(13589) : null)); Value B8_86905 = (truthy(name_86904) ? ({ const Value t222713 = self; ({ const Value t222714[] = {name_86904}; invoke(t222713, NM(3444), SITE(141275), t222714, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t222715 = lengthOf(B8_86905, SITE(141276)); !truthy(t222715) ? t222715 : Value((out7_86895 > 0.5)); }))) {
{
Value k_86906 = element(B8_86905, ({ double t222718 = double(i32(({ Value t222717 = ({ const Value t222716[] = {get(i_86888, NM(72), SITE(141277)), Value(60.0)}; call(G.hash_29, undefined, t222716, uint32_t(2)); }); (num(t222717) * num(lengthOf(B8_86905, SITE(141278)))); })) | i32(0.0)); Jmod(t222718, num(lengthOf(B8_86905, SITE(141279)))); }));
(void)({ const Value t222719 = get(self, NM(80), SITE(141280)); ({ const Value t222720[] = {made(SHAPE(2110), {k_86906, name_86904, get(T4_86889, NM(0), SITE(141281)), get(i_86888, NM(74), SITE(141282)), Value(4.0), get(T4_86889, NM(141), SITE(141283)), ({ const Value t222721 = self; ({ const Value t222722[] = {Value((equal(name_86904, TX(13588)) ? 134.0 : 122.0)), get(T4_86889, NM(0), SITE(141284)), get(i_86888, NM(74), SITE(141285)), Value(4.0)}; invoke(t222721, NM(3443), SITE(141286), t222722, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t222723[] = {get(i_86888, NM(72), SITE(141287)), Value(61.0)}; call(G.hash_29, undefined, t222723, uint32_t(2)); }))))), Value(2.0)})}; invoke(t222719, NM(857), SITE(141288), t222720, uint32_t(1)); }); });
(void)({ Value t222725; t222725 = ({ const Value t222726 = self; const Value t222727 = get(t222726, NM(1802), SITE(141289)); if (t222727.none()) goto L222724; ({ const Value t222728[] = {made(SHAPE(2111), {get(self, NM(93), SITE(141290)), k_86906, name_86904, ({ const Value t222729 = self; ({ const Value t222730[] = {Value(134.0), get(T4_86889, NM(0), SITE(141291)), get(i_86888, NM(74), SITE(141292)), Value(4.0)}; invoke(t222729, NM(3443), SITE(141293), t222730, uint32_t(4)); }); }), Value(({ Value t222731 = get(T4_86889, NM(0), SITE(141294)); (num(t222731) - num(get(self, NM(1680), SITE(141295)))); })), get(i_86888, NM(74), SITE(141296)), get(e_86886, NM(1739), SITE(141297))})}; call(t222727, t222726, t222728, uint32_t(1)); }); }); L222724: t222725; });
}
}
}
}
}
}
}
for (Walk t222732(({ Arr* t222733 = array(1); spread(t222733, ({ const Value t222734 = get(self, NM(3418), SITE(141298)); invoke(t222734, NM(415), SITE(141299), nullptr, uint32_t(0)); })); Value{t222733}; })); t222732.next();) { Value id_86907 = t222732.now();
if (truthy(({ const Value t222739 = ({ const Value t222735 = regex(TX(13566), ""); ({ const Value t222736[] = {id_86907}; invoke(t222735, NM(186), SITE(141300), t222736, uint32_t(1)); }); }); !truthy(t222739) ? t222739 : Value(!truthy(({ const Value t222737 = now3_86887; ({ const Value t222738[] = {id_86907}; invoke(t222737, NM(10), SITE(141301), t222738, uint32_t(1)); }); }))); }))) {
(void)({ const Value t222740 = get(self, NM(3418), SITE(141302)); ({ const Value t222741[] = {id_86907}; invoke(t222740, NM(471), SITE(141303), t222741, uint32_t(1)); }); });
}
}
return undefined;
}
// function 134498
Value w15371(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_86974 = c.fn->held_()[0];  Value k_86976 = c[0]; 
return ({ const Value t223024 = ({ const bool t223016 = equal(k_86976, name_86974); t223016 ? Value(t223016) : ({ const Value t223015 = ({ const Value t223009 = k_86976; ({ const Value t223010[] = {name_86974}; invoke(t223009, NM(325), SITE(141537), t223010, uint32_t(1)); }); }); !truthy(t223015) ? t223015 : ({ const Value t223011 = regex(TX(13592), ""); ({ const Value t223012[] = {({ const Value t223013 = k_86976; ({ const Value t223014[] = {lengthOf(name_86974, SITE(141538))}; invoke(t223013, NM(187), SITE(141539), t223014, uint32_t(1)); }); })}; invoke(t223011, NM(186), SITE(141540), t223012, uint32_t(1)); }); }); }); }); !truthy(t223024) ? t223024 : ({ const Value t223023 = ({ const Value t223018 = ({ const Value t223017 = get(element(get(self, NM(3327), SITE(141541)), k_86976), NM(868), SITE(141542)); truthy(t223017) ? t223017 : listed({get(self, NM(62), SITE(141543))}); }); ({ const Value t223019[] = {get(self, NM(62), SITE(141544))}; invoke(t223018, NM(241), SITE(141545), t223019, uint32_t(1)); }); }); truthy(t223023) ? t223023 : ({ const bool t223022 = equal(get(self, NM(62), SITE(141546)), TX(1553)); !t223022 ? Value(t223022) : ({ const Value t223020 = G.UNDER_GLASS_4019; ({ const Value t223021[] = {name_86974}; invoke(t223020, NM(10), SITE(141547), t223021, uint32_t(1)); }); }); }); }); });
}
// eddies 135048
Value w15432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_87179 = c[0]; Value seed2_87180 = c[1]; Value t223809 = c[2]; if (t223809.undef()) t223809 = Value(0.0); Value h4_87181 = t223809; 
Value t_87182 = get(self, NM(93), SITE(142358)); double n3_87183 = ({ double t223814 = ({ double t223812 = (std::sin(({ double t223810 = (num(t_87182) * 1.27); (t223810 + (num(seed2_87180) * 5.0)); })) * 0.4); (t223812 + (std::sin(({ double t223811 = (num(t_87182) * 3.1); (t223811 + (num(seed2_87180) * 11.0)); })) * 0.3)); }); (t223814 + (std::sin(({ double t223813 = (num(t_87182) * 0.43); (t223813 + (num(seed2_87180) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t223819 = Jmin(1.0, (num(d_87179) / 800.0)); (t223819 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t223818 = ({ Value t223816; t223816 = ({ const Value t223817 = get(get(self, NM(3463), SITE(142359)), NM(586), SITE(142360)); if (t223817.none()) goto L223815; get(t223817, NM(237), SITE(142361)); }); L223815: t223816; }); !t223818.none() ? t223818 : Value(3.0); })))))); }) * ((0.9 * n3_87183) - 0.35))));
}
// function 135358
Value w15460(const Call& c) { (void)c;   Box* r_87323 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_87358 = c[0]; Value n3_87359 = c[1]; 
double y_87360 = 0.0;
{ double i_87361 = 0.0;
for (; less(Value(i_87361), n3_87359, 0); (i_87361 = (i_87361 + 1.0))) {
(void)({ double t224344 = i_87361; ({ const double t224343 = (y_87360 = ({ double t224342 = y_87360; (t224342 + (0.32 * ({ double t224341 = f15455(r_87323); (t224341 - y_87360); }))); })); put(x_87358, Value(t224344), Value(t224343)); t224343; }); });
} }
return undefined;
}
// function 135785
Value w15513(const Call& c) { (void)c;     Value a2_87551 = c[0]; Value b_87552 = c[1]; 
return add(a2_87551, b_87552);
}
// step 137576
Value w15671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227315 = c[0]; needObject(t227315); Value v_88421 = get(t227315, NM(141), SITE(145486)); Value dt_88422 = get(t227315, NM(2273), SITE(145487)); Value dock_88423 = get(t227315, NM(850), SITE(145488)); Value t227316 = get(t227315, NM(1751), SITE(145489)); if (t227316.undef()) t227316 = Value(0.0); Value gas_88424 = t227316; Value t227317 = get(t227315, NM(204), SITE(145490)); if (t227317.undef()) t227317 = Value(0.0); Value box10_88425 = t227317; Value t227318 = get(t227315, NM(57), SITE(145491)); if (t227318.undef()) t227318 = Value(1.0); Value gear_88426 = t227318; Value t227319 = get(t227315, NM(28), SITE(145492)); if (t227319.undef()) t227319 = Value(2000.0); Value rpm_88427 = t227319; Value t227320 = get(t227315, NM(1748), SITE(145493)); if (t227320.undef()) t227320 = Value(800.0); Value idle5_88428 = t227320; Value t227321 = get(t227315, NM(1749), SITE(145494)); if (t227321.undef()) t227321 = Value(6000.0); Value redline_88429 = t227321; Value t227322 = get(t227315, NM(2248), SITE(145495)); if (t227322.undef()) t227322 = Value(0.0); Value shifting_88430 = t227322; Value t227323 = get(t227315, NM(2276), SITE(145496)); if (t227323.undef()) t227323 = Value(0.0); Value cruise_88431 = t227323; Value t227324 = get(t227315, NM(161), SITE(145497)); if (t227324.undef()) t227324 = Value(0.0); Value foot7_88432 = t227324; Value t227325 = get(t227315, NM(1115), SITE(145498)); if (t227325.undef()) t227325 = Value(false); Value own8_88433 = t227325; Value t227326 = get(t227315, NM(894), SITE(145499)); if (t227326.undef()) t227326 = null; Value lead_88434 = t227326; 
Value i_88435 = ({ Value t227328; t227328 = ({ const Value t227329 = get(dock_88423, NM(414), SITE(145500)); if (t227329.none()) goto L227327; get(t227329, NM(496), SITE(145501)); }); L227327: t227328; }); Value going2_88436 = ({ const Value t227330 = get(dock_88423, NM(335), SITE(145502)); truthy(t227330) ? t227330 : get(dock_88423, NM(404), SITE(145503)); });
if ((!truthy(going2_88436) || !truthy(i_88435))) {
{
Value v0_88446 = (truthy(({ const Value t227331 = get(self, NM(171), SITE(145505)); !truthy(t227331) ? t227331 : Value(!truthy(get(self, NM(3529), SITE(145506)))); })) ? get(self, NM(1604), SITE(145504)) : Value(0.0));
if (truthy(({ const Value t227333 = ({ const Value t227332 = get(self, NM(171), SITE(145507)); truthy(t227332) ? t227332 : get(self, NM(1661), SITE(145508)); }); truthy(t227333) ? t227333 : get(self, NM(3528), SITE(145509)); }))) {
(void)({ const Value t227334 = self; invoke(t227334, NM(149), SITE(145510), nullptr, uint32_t(0)); });
}
return (((less(v0_88446, Value(0.0), 1) && less(gas_88424, Value(0.05), 0)) && less(foot7_88432, Value(0.05), 0)) ? made(SHAPE(2184), {Value(0.0), Value(0.0), Value(false), listed({TX(4492)}), v0_88446}) : null);
}
}
if (!equal(get(self, NM(3528), SITE(145511)), i_88435)) {
{
(void)({ const Value t227335 = self; invoke(t227335, NM(149), SITE(145512), nullptr, uint32_t(0)); });
(void)({ const Value t227336 = i_88435; set(self, NM(3528), t227336, SITE(145513)); t227336; });
}
}
Value act5_88437 = Value(array());
if (less(dt_88422, Value(0.0), 1)) {
{
(void)({ const Value t227337 = self; const Value t227339 = get(t227337, NM(93), SITE(145514)); const Value t227340 = add(t227339, dt_88422); set(t227337, NM(93), t227340, SITE(145515)); t227340; });
(void)({ const Value t227341 = self; const Value t227343 = get(t227341, NM(822), SITE(145516)); const Value t227344 = add(t227343, dt_88422); set(t227341, NM(822), t227344, SITE(145517)); t227344; });
if (looseEqual(get(self, NM(1205), SITE(145518)), null)) {
{
(void)({ const Value t227345 = v_88421; set(self, NM(1205), t227345, SITE(145519)); t227345; });
(void)({ const double t227346 = 0.0; set(self, NM(822), Value(t227346), SITE(145520)); t227346; });
}
} else {
if (less(get(self, NM(822), SITE(145521)), Value(0.25), 1)) {
{
(void)({ const Value t227347 = self; const Value t227349 = get(t227347, NM(2379), SITE(145522)); const Value t227350 = add(t227349, Value((({ Value t227353 = ({ const Value t227351[] = {Value(({ double t227352 = (num(get(self, NM(1205), SITE(145523))) - num(v_88421)); (t227352 / num(get(self, NM(822), SITE(145524)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp23_4081, undefined, t227351, uint32_t(3)); }); (num(t227353) - num(get(self, NM(2379), SITE(145525)))); }) * 0.6))); set(t227347, NM(2379), t227350, SITE(145526)); t227350; });
(void)({ const Value t227354 = v_88421; set(self, NM(1205), t227354, SITE(145527)); t227354; });
(void)({ const double t227355 = 0.0; set(self, NM(822), Value(t227355), SITE(145528)); t227355; });
if (truthy(shifting_88430)) {
{
}
} else {
if (less(v_88421, Value(5.0), 0)) {
{
if (truthy(({ const Value t227359 = ({ const bool t227356 = (less(v_88421, Value(0.4), 1) && less(get(self, NM(169), SITE(145529)), Value(0.003), 1)); !t227356 ? Value(t227356) : get(self, NM(2142), SITE(145530)); }); !truthy(t227359) ? t227359 : Value(({ Value t227358 = get(self, NM(2379), SITE(145531)); less(t227358, Value((num(({ const Value t227357 = get(self, NM(2169), SITE(145532)); truthy(t227357) ? t227357 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t227361 = Jmin(0.6, ({ Value t227360 = get(self, NM(107), SITE(145533)); (num(t227360) * (less(get(self, NM(169), SITE(145534)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(107), Value(t227361), SITE(145535)); t227361; });
}
}
} else {
if ((less(get(self, NM(169), SITE(145536)), Value(0.008), 0) && less(get(self, NM(192), SITE(145537)), Value(0.02), 0))) {
{
(void)({ const Value t227362 = self; const Value t227364 = get(t227362, NM(3527), SITE(145538)); const Value t227365 = add(t227364, Value((({ Value t227367 = ({ const Value t227366[] = {get(self, NM(2379), SITE(145539)), Value(0.0), Value(9.0)}; call(G.clamp23_4081, undefined, t227366, uint32_t(3)); }); (num(t227367) - num(get(self, NM(3527), SITE(145540)))); }) * 0.5))); set(t227362, NM(3527), t227365, SITE(145541)); t227365; });
(void)({ const Value t227368 = v_88421; set(self, NM(3530), t227368, SITE(145542)); t227368; });
}
} else {
if ((less(get(self, NM(169), SITE(145543)), Value(0.015), 1) && ({ Value t227371 = get(self, NM(2379), SITE(145544)); less(t227371, add(({ const Value t227369 = self; ({ const Value t227370[] = {v_88421}; invoke(t227369, NM(465), SITE(145545), t227370, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t227372 = self; const Value t227374 = get(t227372, NM(107), SITE(145546)); const Value t227375 = add(t227374, Value((({ Value t227381 = ({ const Value t227376[] = {Value(({ Value t227380 = get(self, NM(169), SITE(145547)); (num(t227380) / ({ Value t227379 = get(self, NM(2379), SITE(145548)); (num(t227379) - num(({ const Value t227377 = self; ({ const Value t227378[] = {v_88421}; invoke(t227377, NM(465), SITE(145549), t227378, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp23_4081, undefined, t227376, uint32_t(3)); }); (num(t227381) - num(get(self, NM(107), SITE(145550)))); }) * 0.25))); set(t227372, NM(107), t227375, SITE(145551)); t227375; });
} else {
if (less(get(self, NM(169), SITE(145552)), Value(0.03), 1)) {
(void)({ const double t227386 = ({ double t227385 = (truthy(({ const Value t227384 = get(self, NM(2142), SITE(145554)); !truthy(t227384) ? t227384 : Value(({ Value t227383 = get(self, NM(2379), SITE(145555)); less(t227383, Value((num(({ const Value t227382 = get(self, NM(2169), SITE(145556)); truthy(t227382) ? t227382 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(107), SITE(145553))))); Jmin(t227385, (num(get(self, NM(107), SITE(145557))) * 1.15)); }); set(self, NM(107), Value(t227386), SITE(145558)); t227386; });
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
if (truthy(get(self, NM(1661), SITE(145559)))) {
return null;
}
Value left_88438 = get(get(dock_88423, NM(414), SITE(145560)), NM(37), SITE(145561)); double gate3_88439 = ((num(left_88438) - num(get(G.STOP_527, NM(127), SITE(145562)))) + 6.0); Value inside9_88440 = ({ const Value t227387 = get(dock_88423, NM(404), SITE(145563)); truthy(t227387) ? t227387 : Value((gate3_88439 < 0.0)); });
if (less(v_88421, Value((-0.3)), 0)) {
return null;
}
double a2_88441 = ({ double t227388 = (num(v_88421) * num(v_88421)); (t227388 / (2.0 * Jmax(0.25, (num(left_88438) - 0.2)))); }); double a3_88442 = (truthy(({ const Value t227391 = lead_88434; !truthy(t227391) ? t227391 : Value(less(get(lead_88434, NM(141), SITE(145567)), v_88421, 0)); })) ? Jmin(3.5, ({ double t227390 = ({ double t227389 = Jpow((num(v_88421) - num(get(lead_88434, NM(141), SITE(145564)))), 2.0); (t227389 / (2.0 * Jmax(0.5, (num(get(lead_88434, NM(755), SITE(145565))) - 3.0)))); }); (t227390 + (less(get(lead_88434, NM(755), SITE(145566)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_88443 = Jmax(a2_88441, a3_88442); bool push_88444 = less(gas_88424, Value(0.05), 1);
if (truthy(({ const Value t227392 = inside9_88440; !truthy(t227392) ? t227392 : Value(!truthy(get(self, NM(3529), SITE(145568)))); }))) {
{
(void)({ const bool t227393 = true; set(self, NM(3529), Value(t227393), SITE(145569)); t227393; });
(void)({ const bool t227394 = less(gas_88424, Value(0.05), 1); set(self, NM(1416), Value(t227394), SITE(145570)); t227394; });
(void)({ const bool t227395 = less(foot7_88432, Value(0.05), 1); set(self, NM(2646), Value(t227395), SITE(145571)); t227395; });
}
}
if (less(foot7_88432, Value(0.05), 0)) {
(void)({ const bool t227396 = false; set(self, NM(2646), Value(t227396), SITE(145572)); t227396; });
}
if (less(gas_88424, Value(0.05), 0)) {
(void)({ const bool t227397 = false; set(self, NM(1416), Value(t227397), SITE(145573)); t227397; });
} else {
if (truthy(({ const Value t227399 = ({ const Value t227398 = inside9_88440; !truthy(t227398) ? t227398 : Value(!truthy(get(self, NM(1416), SITE(145574)))); }); !truthy(t227399) ? t227399 : Value(less(gas_88424, Value(0.25), 1)); }))) {
(void)({ const bool t227400 = true; set(self, NM(1661), Value(t227400), SITE(145575)); t227400; });
}
}
if (truthy(get(self, NM(1661), SITE(145576)))) {
{
(void)({ const bool t227401 = false; set(self, NM(171), Value(t227401), SITE(145577)); t227401; });
(void)({ const double t227402 = 0.0; set(self, NM(169), Value(t227402), SITE(145578)); t227402; });
return null;
}
}
if (!truthy(get(self, NM(171), SITE(145579)))) {
{
if ((truthy(inside9_88440) ? ((a2_88441 > (push_88444 ? G.MOST14_4080 : 9.5)) && (a3_88442 < G.EASY_4078)) : (push_88444 && (a3_88442 < G.EASY_4078)))) {
return null;
}
if (((need3_88443 < (truthy(({ const Value t227403 = inside9_88440; truthy(t227403) ? t227403 : Value((a3_88442 >= G.EASY_4078)); })) ? G.EASY_4078 : G.FIRM_4079)) || less(v_88421, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1344), SITE(145580))) && less(gas_88424, Value(0.05), 0)) && less(foot7_88432, Value(0.05), 0)) && !less(cruise_88431, Value(0.0), 1)) && less(v_88421, Value(6.0), 1)) && less(gear_88426, Value(0.0), 1))) {
{
(void)({ const bool t227404 = true; set(self, NM(1344), Value(t227404), SITE(145581)); t227404; });
return made(SHAPE(2185), {Value(0.0), Value(0.0), Value(false), listed({TX(2689)})});
}
}
return null;
}
}
(void)({ const bool t227405 = true; set(self, NM(171), Value(t227405), SITE(145582)); t227405; });
(void)({ const Value t227406 = cruise_88431; set(self, NM(1604), t227406, SITE(145583)); t227406; });
(void)({ const double t227407 = 0.0; set(self, NM(169), Value(t227407), SITE(145584)); t227407; });
(void)({ const Value t227408 = gas_88424; set(self, NM(192), t227408, SITE(145585)); t227408; });
(void)({ const Value t227409 = act5_88437; ({ const Value t227410[] = {TX(4494)}; invoke(t227409, NM(5), SITE(145586), t227410, uint32_t(1)); }); });
}
}
if ((!truthy(inside9_88440) && (push_88444 ? (a3_88442 < 1.0) : (need3_88443 < 1.0)))) {
{
(void)({ const bool t227412 = ({ const bool t227411 = false; set(self, NM(1344), Value(t227411), SITE(145587)); t227411; }); set(self, NM(171), Value(t227412), SITE(145588)); t227412; });
(void)({ const double t227413 = 0.0; set(self, NM(169), Value(t227413), SITE(145589)); t227413; });
return null;
}
}
if (truthy(({ const Value t227416 = ({ const Value t227415 = ({ const Value t227414 = own8_88433; !truthy(t227414) ? t227414 : inside9_88440; }); !truthy(t227415) ? t227415 : Value(!truthy(get(self, NM(2646), SITE(145590)))); }); !truthy(t227416) ? t227416 : Value(less(foot7_88432, Value(0.15), 1)); }))) {
(void)({ const bool t227417 = true; set(self, NM(1661), Value(t227417), SITE(145591)); t227417; });
}
if (truthy(get(self, NM(1661), SITE(145592)))) {
{
(void)({ const bool t227418 = false; set(self, NM(171), Value(t227418), SITE(145593)); t227418; });
(void)({ const double t227419 = 0.0; set(self, NM(169), Value(t227419), SITE(145594)); t227419; });
return null;
}
}
Value wait_88445 = ({ const Value t227423 = ({ const Value t227421 = lead_88434; !truthy(t227421) ? t227421 : Value(({ Value t227420 = get(lead_88434, NM(755), SITE(145595)); less(t227420, Value((4.0 + (num(v_88421) * 0.9))), 0); })); }); !truthy(t227423) ? t227423 : Value(({ Value t227422 = get(lead_88434, NM(141), SITE(145596)); less(t227422, add(v_88421, Value(1.0)), 0); })); });
if (truthy(({ const bool t227424 = less(v_88421, Value(0.12), 0); !t227424 ? Value(t227424) : lead_88434; }))) {
{
(void)({ const double t227425 = (less(get(lead_88434, NM(755), SITE(145597)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(169), Value(t227425), SITE(145598)); t227425; });
(void)({ const double t227427 = (less(get(lead_88434, NM(755), SITE(145600)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t227426 = get(self, NM(192), SITE(145599)); add(t227426, Value((num(dt_88422) * 0.35))); })))); set(self, NM(192), Value(t227427), SITE(145601)); t227427; });
}
} else {
if (less(v_88421, Value(0.12), 0)) {
{
(void)({ const double t227428 = 0.4; set(self, NM(169), Value(t227428), SITE(145602)); t227428; });
if (!truthy(get(self, NM(2620), SITE(145603)))) {
{
(void)({ const bool t227429 = true; set(self, NM(2620), Value(t227429), SITE(145604)); t227429; });
(void)({ const Value t227430 = act5_88437; ({ const Value t227431[] = {(equal(box10_88425, Value(2.0)) ? TX(13686) : TX(26)), TX(7604)}; invoke(t227430, NM(5), SITE(145605), t227431, uint32_t(2)); }); });
}
}
}
} else {
{
double want_88447 = ({ const double t227432 = (less(left_88438, Value(0.4), 0) ? 2.3 : (less(v_88421, Value(2.6), 0) ? Jmin(3.2, need3_88443) : (less(v_88421, Value(6.0), 0) ? Jmin(5.6, need3_88443) : need3_88443))); set(self, NM(2169), Value(t227432), SITE(145606)); t227432; });
Value b_88448 = ((want_88447 < 0.6) ? Value(0.0) : ({ const Value t227433[] = {Value(({ double t227436 = (want_88447 - (0.8 * num(({ const Value t227434 = self; ({ const Value t227435[] = {v_88421}; invoke(t227434, NM(465), SITE(145607), t227435, uint32_t(1)); }); })))); (t227436 * num(get(self, NM(107), SITE(145608)))); }))}; call(G.clamp23_4081, undefined, t227433, uint32_t(1)); })); double slow4_88449 = (num(dt_88422) * ((want_88447 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t227437 = self; const Value t227439 = get(t227437, NM(169), SITE(145609)); const Value t227440 = add(t227439, ({ const Value t227441[] = {Value((num(b_88448) - num(get(self, NM(169), SITE(145610))))), Value((-Jmax(slow4_88449, ((less(v_88421, Value(4.0), 0) && less(get(self, NM(2379), SITE(145611)), Value((want_88447 + 0.8)), 1)) ? (num(dt_88422) * 4.0) : 0.0)))), Value(slow4_88449)}; call(G.clamp23_4081, undefined, t227441, uint32_t(3)); })); set(t227437, NM(169), t227440, SITE(145612)); t227440; });
(void)({ const Value t227443 = ((std::fabs((num(b_88448) - num(get(self, NM(169), SITE(145614))))) < 0.04) ? add(({ const Value t227442 = get(self, NM(150), SITE(145613)); truthy(t227442) ? t227442 : Value(0.0); }), dt_88422) : Value(0.0)); set(self, NM(150), t227443, SITE(145615)); t227443; });
(void)({ const bool t227444 = less(get(self, NM(150), SITE(145616)), Value(0.3), 1); set(self, NM(2142), Value(t227444), SITE(145617)); t227444; });
double more7_88450 = ((num(get(self, NM(2379), SITE(145618))) - want_88447) - 0.2);
if (truthy(wait_88445)) {
(void)({ const double t227446 = Jmax(0.0, ({ Value t227445 = get(self, NM(192), SITE(145619)); (num(t227445) - (num(dt_88422) * 2.5)); })); set(self, NM(192), Value(t227446), SITE(145620)); t227446; });
} else {
if (truthy(({ const Value t227448 = ({ const Value t227447 = inside9_88440; !truthy(t227447) ? t227447 : Value(less(left_88438, Value(30.0), 1)); }); !truthy(t227448) ? t227448 : Value(less(v_88421, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_88438) - 14.0))))), 0)); }))) {
(void)({ const Value t227451 = ({ const Value t227449[] = {({ Value t227450 = get(self, NM(192), SITE(145621)); add(t227450, Value((num(dt_88422) * (less(get(self, NM(2379), SITE(145622)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp23_4081, undefined, t227449, uint32_t(3)); }); set(self, NM(192), t227451, SITE(145623)); t227451; });
} else {
if ((less(v_88421, Value(2.2), 0) && less(left_88438, Value(2.5), 1))) {
(void)({ const Value t227454 = ({ const Value t227452[] = {({ Value t227453 = get(self, NM(192), SITE(145624)); add(t227453, Value((num(dt_88422) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp23_4081, undefined, t227452, uint32_t(3)); }); set(self, NM(192), t227454, SITE(145625)); t227454; });
} else {
if ((less(left_88438, Value(4.0), 0) || less(get(self, NM(169), SITE(145626)), Value(0.03), 1))) {
(void)({ const double t227456 = Jmax(0.0, ({ Value t227455 = get(self, NM(192), SITE(145627)); (num(t227455) - (num(dt_88422) * 2.5)); })); set(self, NM(192), Value(t227456), SITE(145628)); t227456; });
} else {
if (!truthy(shifting_88430)) {
(void)({ const Value t227460 = ({ const Value t227457[] = {({ Value t227459 = get(self, NM(192), SITE(145629)); add(t227459, Value((num(dt_88422) * num(({ const Value t227458[] = {Value((more7_88450 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp23_4081, undefined, t227458, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp23_4081, undefined, t227457, uint32_t(3)); }); set(self, NM(192), t227460, SITE(145630)); t227460; });
}
}
}
}
}
if (truthy(({ const Value t227465 = ({ const Value t227463 = ({ const Value t227462 = ({ const Value t227461 = box10_88425; !truthy(t227461) ? t227461 : Value(less(gear_88426, Value(1.0), 1)); }); !truthy(t227462) ? t227462 : Value(!truthy(shifting_88430)); }); !truthy(t227463) ? t227463 : Value(less(get(self, NM(93), SITE(145631)), Value(0.45), 1)); }); !truthy(t227465) ? t227465 : Value(less(rpm_88427, Value(({ double t227464 = (num(idle5_88428) * 1.7); Jmax(t227464, (num(redline_88429) * 0.24)); })), 0)); }))) {
{
(void)({ const double t227466 = 0.0; set(self, NM(93), Value(t227466), SITE(145632)); t227466; });
(void)({ const Value t227467 = act5_88437; ({ const Value t227468[] = {TX(2544)}; invoke(t227467, NM(5), SITE(145633), t227468, uint32_t(1)); }); });
}
}
if (((equal(box10_88425, Value(2.0)) && less(v_88421, Value(3.0), 0)) && less(gear_88426, Value(0.0), 1))) {
(void)({ const Value t227469 = act5_88437; ({ const Value t227470[] = {TX(13686)}; invoke(t227469, NM(5), SITE(145634), t227470, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2185), {get(self, NM(169), SITE(145635)), ((less(v_88421, Value(0.12), 0) && !truthy(lead_88434)) ? Value(0.0) : get(self, NM(192), SITE(145636))), Value(true), ({ const Value t227471 = act5_88437; ({ const Value t227472[] = {global(NM(476), SITE(145637))}; invoke(t227471, NM(4), SITE(145638), t227472, uint32_t(1)); }); })});
}
// m3 138285
Value f15737(Value q2_88660) { Globals& G = *now_; 
return (less(get(G.U_107, NM(107), SITE(146715)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_88660)) * 3.2808)))), TX(1694)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_88660))))), TX(1586)));
}
// show2 140440
Value w16036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89233 = c[0]; Value place6_89234 = c[1]; Value i_89235 = c[2]; Value what_89236 = c[3]; Value parts3_89237 = c[4]; Value hours2_89238 = c[5]; Value t229675 = c[6]; if (t229675.undef()) t229675 = null; Value botched_89239 = t229675; 
(void)({ const Value t229677 = made(SHAPE(2237), {place6_89234, i_89235, what_89236, parts3_89237, Value(Jround(num(({ const Value t229676[] = {Value((3.0 + (num(hours2_89238) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp28_4128, undefined, t229676, uint32_t(3)); })))), botched_89239}); set(s2_89233, NM(1003), t229677, SITE(147975)); t229677; });
return undefined;
}
// function 140587
Value w16061(const Call& c) { (void)c;   const Value id_89289 = c.fn->held_()[0];  Value x_89292 = c[0]; 
return Value(({ Value t229841 = get(x_89292, NM(1), SITE(148108)); equal(t229841, Value(num(id_89289))); }));
}
// set 140868
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89404 = c[0]; Value id_89405 = c[1]; Value k_89406 = c[2]; Value v_89407 = c[3]; 
Value e_89408 = get(s2_89404, NM(1899), SITE(148401)); Value c2_89409 = (truthy(e_89408) ? ({ const Value t230287[] = {s2_89404}; call(G.carOf_4303, undefined, t230287, uint32_t(1)); }) : ({ const Value t230288[] = {s2_89404, id_89405}; call(G.own7_4226, undefined, t230288, uint32_t(2)); }));
(void)({ const Value t230289[] = {({ const Value t230295 = ({ const Value t230291 = ({ const Value t230290 = c2_89409; !truthy(t230290) ? t230290 : Value((!truthy(e_89408) || equal(get(e_89408, NM(1681), SITE(148402)), TX(3061)))); }); !truthy(t230291) ? t230291 : Value(!truthy(get(c2_89409, NM(1842), SITE(148403)))); }); !truthy(t230295) ? t230295 : Value(!truthy(({ Value t230293; t230293 = ({ const Value t230294 = e_89408; if (t230294.none()) goto L230292; get(t230294, NM(1003), SITE(148404)); }); L230292: t230293; }))); }), TX(13955)}; call(G.need2_4289, undefined, t230289, uint32_t(2)); });
Value l_89410 = element(({ const Value t230296[] = {c2_89409}; call(G.tuneLimits_4317, undefined, t230296, uint32_t(1)); }), k_89406);
(void)({ const Value t230297[] = {({ const Value t230300 = l_89410; !truthy(t230300) ? t230300 : ({ const Value t230298 = listed({TX(4230), TX(4501)}); ({ const Value t230299[] = {k_89406}; invoke(t230298, NM(241), SITE(148405), t230299, uint32_t(1)); }); }); }), TX(13956)}; call(G.need2_4289, undefined, t230297, uint32_t(2)); });
(void)({ const Value t230304 = ({ Obj* t230301 = object(2); copyInto(t230301, get(c2_89409, NM(150), SITE(148406))); { const Name k_ = nameOf(k_89406); t230301->put(k_, ({ const Value t230302[] = {({ const Value t230303[] = {Value(num(v_89407)), element(l_89410, 0.0), element(l_89410, 1.0)}; call(G.clamp28_4128, undefined, t230303, uint32_t(3)); })}; call(G.r2_4129, undefined, t230302, uint32_t(1)); })); } Value{t230301}; }); set(c2_89409, NM(150), t230304, SITE(148407)); t230304; });
if (truthy(({ Value t230306; t230306 = ({ const Value t230307 = e_89408; if (t230307.none()) goto L230305; get(t230307, NM(1920), SITE(148408)); }); L230305: t230306; }))) {
(void)({ const Value t230310 = ({ const Value t230308[] = {e_89408, ({ const Value t230309[] = {c2_89409, get(e_89408, NM(1300), SITE(148409))}; call(G.expected_4222, undefined, t230309, uint32_t(2)); })}; call(G.clampDial_4318, undefined, t230308, uint32_t(2)); }); set(e_89408, NM(1921), t230310, SITE(148410)); t230310; });
}
return undefined;
}
// fieldOf 141540
Value w16160(const Call& c) { (void)c;     Value e_89568 = c[0]; Value id_89569 = c[1]; 
return ({ Value t230905; t230905 = ({ const Value t230906 = get(e_89568, NM(1975), SITE(148914)); if (t230906.none()) goto L230904; element(t230906, id_89569); }); L230904: t230905; });
}
// f 142506
Value w16323(const Call& c) { (void)c;     Value v_89881 = c[0]; Value t232203 = c[1]; if (t232203.undef()) t232203 = Value(3.0); Value d_89882 = t232203; 
return (looseEqual(v_89881, null) ? TX(3155) : ({ const Value t232204 = v_89881; ({ const Value t232205[] = {d_89882}; invoke(t232204, NM(145), SITE(150302), t232205, uint32_t(1)); }); }));
}
// lampOf 142830
Value w16383(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4375;
}
// plan 142831
Value w16384(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6025;
}
// function 144324
Value w16567(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90430 = c[0]; 
(void)({ const Value t233611 = p2_90430; ({ const Value t233612[] = {TX(14623), TX(3884)}; invoke(t233611, NM(755), SITE(151823), t233612, uint32_t(2)); }); });
(void)({ const Value t233613 = p2_90430; ({ const Value t233614[] = {TX(14624), TX(3884)}; invoke(t233613, NM(755), SITE(151824), t233614, uint32_t(2)); }); });
(void)({ const Value t233615 = p2_90430; ({ const Value t233616[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(14625)}; invoke(t233615, NM(97), SITE(151825), t233616, uint32_t(5)); }); });
(void)({ const Value t233617 = p2_90430; ({ const Value t233618[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_4425}; invoke(t233617, NM(80), SITE(151826), t233618, uint32_t(4)); }); });
(void)({ const Value t233619 = p2_90430; ({ const Value t233620[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(197), Value(0.014)}; invoke(t233619, NM(146), SITE(151827), t233620, uint32_t(7)); }); });
(void)({ const Value t233621 = p2_90430; ({ const Value t233622[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(2474), Value(0.008)}; invoke(t233621, NM(156), SITE(151828), t233622, uint32_t(3)); }); });
return undefined;
}
// function 144813
Value w16606(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90559 = c[0]; 
(void)({ const Value t233979 = p2_90559; ({ const Value t233980[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_4438, Value(0.008)}; invoke(t233979, NM(156), SITE(152038), t233980, uint32_t(3)); }); });
(void)({ const Value t233981 = p2_90559; ({ const Value t233982[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_4438}; invoke(t233981, NM(80), SITE(152039), t233982, uint32_t(4)); }); });
return undefined;
}
// dim 145353
Value w16760(const Call& c) { Globals& G = *now_; (void)c;   const Value d_90822 = c.fn->held_()[0]; const Value dusk4_90823 = c.fn->held_()[1];  Value c2_90825 = c[0]; Value t234628 = c[1]; if (t234628.undef()) t234628 = Value(1.0); Value a2_90826 = t234628; 
return ({ const Value t234629[] = {({ const Value t234631 = (equal(Value(kindOf(c2_90825)), TX(86)) ? ({ const Value t234630[] = {c2_90825}; call(G.hex11_4501, undefined, t234630, uint32_t(1)); }) : c2_90825); ({ const Value t234632[] = {Value(function(w16761, "", 2, {d_90822, dusk4_90823}, 2))}; invoke(t234631, NM(41), SITE(152546), t234632, uint32_t(1)); }); }), a2_90826}; call(G.css10_4500, undefined, t234629, uint32_t(2)); });
}
// function 145684
Value w16766(const Call& c) { (void)c;     Value c2_90840 = c[0]; 
return ({ const Value t234669 = c2_90840; ({ const Value t234670[] = {TX(3797), Value(function(w16767, "", 1, {c2_90840}, 2))}; invoke(t234669, NM(2073), SITE(152595), t234670, uint32_t(2)); }); });
}
// function 145731
Value w16774(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90855 = c.fn->held_()[0];  Value p_90870 = c[0]; 
(void)({ const Value t234752 = p_90870; ({ const Value t234753[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1432), G.INK12_4493, Value(0.01)}; invoke(t234752, NM(97), SITE(152667), t234753, uint32_t(7)); }); });
(void)({ const Value t234754 = p_90870; ({ const Value t234755[] = {Value(toStr(get(get(c2_90855, NM(81), SITE(152668)), NM(1638), SITE(152669)))), Value(0.35), Value(0.1), Value(0.2), TX(14757), TX(34), Value(600.0)}; invoke(t234754, NM(93), SITE(152670), t234755, uint32_t(7)); }); });
return undefined;
}
// shaft 146022
Value w16822(const Call& c) { (void)c;     Value p_90994 = c[0]; 
(void)({ const Value t235162 = p_90994; ({ const Value t235163[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235162, NM(97), SITE(152951), t235163, uint32_t(5)); }); });
(void)({ const double t235164 = 0.03; set(get(p_90994, NM(0), SITE(152952)), NM(135), Value(t235164), SITE(152953)); t235164; });
{ Box* n3_90995 = box(Value(0.0));
for (bool t235165 = false;; t235165 = true) { if (t235165) { n3_90995 = box(n3_90995->v); (n3_90995->v = Value((num(n3_90995->v) + 1.0)));
 } if (!less(n3_90995->v, Value(9.0), 0)) break;
(void)({ const Value t235166 = p_90994; ({ const Value t235167[] = {Value((0.045 + (num(n3_90995->v) * 0.031))), Value(0.13), Value(function(w16823, "", 1, {Value(reinterpret_cast<uint64_t>(n3_90995), 0)}, 2)), Value(0.5)}; invoke(t235166, NM(404), SITE(152954), t235167, uint32_t(4)); }); });
} }
(void)({ const Value t235168 = p_90994; ({ const Value t235169[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(14830), Value(0.006)}; invoke(t235168, NM(156), SITE(152955), t235169, uint32_t(3)); }); });
for (Walk t235170(listed({Value(0.03), Value(0.31)})); t235170.next();) { Value a2_90997 = t235170.now();
(void)({ const Value t235171 = p_90994; ({ const Value t235172[] = {a2_90997, Value(0.13), Value(0.026), TX(2393)}; invoke(t235171, NM(80), SITE(152956), t235172, uint32_t(4)); }); });
}
for (Walk t235173(listed({Value(0.08), Value(0.26)})); t235173.next();) { Value a2_90998 = t235173.now();
(void)({ const Value t235174 = p_90994; ({ const Value t235175[] = {listed({listed({a2_90998, Value(0.02)}), listed({a2_90998, Value(0.11)})}), TX(3941), Value(0.008)}; invoke(t235174, NM(156), SITE(152957), t235175, uint32_t(3)); }); });
}
(void)({ const Value t235176 = p_90994; ({ const Value t235177[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235176, NM(97), SITE(152958), t235177, uint32_t(7)); }); });
(void)({ const Value t235178 = p_90994; ({ const Value t235179[] = {TX(14831), Value(0.17), Value(0.064), Value(0.023), TX(4022)}; invoke(t235178, NM(93), SITE(152959), t235179, uint32_t(5)); }); });
(void)({ const Value t235180 = p_90994; ({ const Value t235181[] = {TX(14832), Value(0.17), Value(0.036), Value(0.023), TX(4022)}; invoke(t235180, NM(93), SITE(152960), t235181, uint32_t(5)); }); });
return undefined;
}
// function 147091
Value w16967(const Call& c) { (void)c;     Value c2_91345 = c[0]; 
const Value t236222 = c2_91345; needObject(t236222); Value P14_91346 = get(t236222, NM(601), SITE(153669)); Value V3_91347 = get(t236222, NM(2067), SITE(153670)); Value t_91348 = get(t236222, NM(93), SITE(153671)); double u_91349 = Jmod((num(t_91348) * 0.5), 7.0);
if (!equal(get(get(get(c2_91345, NM(331), SITE(153672)), NM(524), SITE(153673)), NM(1818), SITE(153674)), TX(1268))) {
return undefined;
}
Value a2_91350 = add(add(get(P14_91346, NM(99), SITE(153675)), Value(1.2)), Value(((u_91349 < 2.0) ? 0.0 : ((u_91349 < 3.0) ? ((u_91349 - 2.0) * 0.5) : ((u_91349 < 5.5) ? 0.5 : (0.5 - (((u_91349 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t236223 = get(c2_91345, NM(571), SITE(153676)); ({ const Value t236224[] = {({ const Value t236225 = c2_91345; ({ const Value t236226[] = {a2_91350}; invoke(t236225, NM(76), SITE(153677), t236226, uint32_t(1)); }); }), Value(({ Value t236227 = get(V3_91347, NM(799), SITE(153678)); (num(t236227) - (0.84 * num(get(V3_91347, NM(107), SITE(153679))))); })), Value(function(w16968, "", 1, {Value(u_91349)}, 2))}; invoke(t236223, NM(6), SITE(153680), t236224, uint32_t(3)); }); });
return undefined;
}
// S21 148111
Value w17069(const Call& c) { Globals& G = *now_; (void)c;     Value t_91649 = c[0]; Value a2_91650 = c[1]; Value b_91651 = c[2]; 
return ({ const Value t236876[] = {Value(({ double t236877 = (num(t_91649) - num(a2_91650)); (t236877 / (num(b_91651) - num(a2_91650))); }))}; call(G.ease17_4620, undefined, t236876, uint32_t(1)); });
}
// at 148988
Value w17155(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91867 = c.fn->held_()[0]; const Value x_91866 = c.fn->held_()[1]; const Value G14_91865 = c.fn->held_()[2]; const Value t0_91868 = c.fn->held_()[3];  Value t_91869 = c[0]; 
Value m3_91870 = ({ const Value t237278 = w_91867; ({ const Value t237279[] = {t_91869}; invoke(t237278, NM(6), SITE(154387), t237279, uint32_t(1)); }); });
if (equal(get(m3_91870, NM(84), SITE(154388)), TX(673))) {
(void)({ double t237281 = (num(x_91866) - 0.42); f4698(m3_91870, Value(t237281), Value(({ double t237280 = Jmin(1.25, (num(get(G14_91865, NM(401), SITE(154389))) * 0.72)); (t237280 + (0.06 * std::sin((num(t_91869) * 5.0)))); })), undefined); });
}
return made(SHAPE(2350), {m3_91870, (truthy(({ const Value t237282[] = {t_91869, add(t0_91868, Value(3.2)), add(t0_91868, Value(4.0))}; call(G.on9_4650, undefined, t237282, uint32_t(3)); })) ? listed({Value(function(w17156, "", 1, {t_91869, t0_91868, x_91866, G14_91865}, 2))}) : Value(array()))});
}
// at 149075
Value w17179(const Call& c) { (void)c;   const Value h4_91942 = c.fn->held_()[0]; const Value k_91941 = c.fn->held_()[1];  Value t_91945 = c[0]; 
return made(SHAPE(2351), {({ const Value t237505 = h4_91942; ({ const Value t237506[] = {t_91945}; invoke(t237505, NM(6), SITE(154557), t237506, uint32_t(1)); }); }), listed({({ const Value t237507 = k_91941; ({ const Value t237508[] = {t_91945}; invoke(t237507, NM(6), SITE(154558), t237508, uint32_t(1)); }); })})});
}
// act 150001
Value w17314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92296 = c[0]; Value t238604 = c[1]; if (t238604.undef()) t238604 = Value(object()); Value o_92297 = t238604; 
if (((equal(id_92296, TX(3894)) && equal(get(self, NM(392), SITE(155556)), TX(2705))) && !truthy(({ const Value t238605 = Value(toStr(get(get(self, NM(524), SITE(155557)), NM(990), SITE(155558)))); ({ const Value t238606[] = {TX(4174)}; invoke(t238605, NM(325), SITE(155559), t238606, uint32_t(1)); }); })))) {
(void)({ Value t238610 = get(self, NM(2341), SITE(155566)); ({ const Value t238609 = made(SHAPE(2420), {get(get(self, NM(524), SITE(155560)), NM(78), SITE(155561)), ({ const Value t238607 = get(get(self, NM(524), SITE(155562)), NM(990), SITE(155563)); truthy(t238607) ? t238607 : Value(0.0); }), ({ const Value t238608 = get(get(self, NM(524), SITE(155564)), NM(1311), SITE(155565)); truthy(t238608) ? t238608 : Value(0.0); })}); set(t238610, NM(454), t238609, SITE(155567)); t238609; }); });
}
Value go4_92298 = Value(function(w17315, "go4", 0, {o_92297, self}, 2));
if ((!truthy(get(self, NM(2230), SITE(155568))) || !truthy(get(self, NM(392), SITE(155569))))) {
{
(void)call(go4_92298, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_92299 = f5229(id_92296, ({ Obj* t238611 = object(7); t238611->put(NM(398), get(self, NM(398), SITE(155570))); t238611->put(NM(877), ({ const Value t238612[] = {get(self, NM(392), SITE(155571))}; call(G.HOST_4695, undefined, t238612, uint32_t(1)); })); t238611->put(NM(392), get(self, NM(392), SITE(155572))); t238611->put(NM(1322), ({ const Value t238613[] = {get(self, NM(392), SITE(155573))}; call(G.VOICE3_4696, undefined, t238613, uint32_t(1)); })); t238611->put(NM(524), get(self, NM(524), SITE(155574))); t238611->put(NM(990), ({ const Value t238614 = get(get(self, NM(524), SITE(155575)), NM(990), SITE(155576)); truthy(t238614) ? t238614 : Value(0.0); })); copyInto(t238611, o_92297); Value{t238611}; })); Value week2_92300 = ({ const Value t238615 = get(get(self, NM(524), SITE(155577)), NM(1311), SITE(155578)); truthy(t238615) ? t238615 : Value(0.0); }); bool again3_92301 = equal(({ Value t238618 = ({ const Value t238617 = get(self, NM(2341), SITE(155581)); Value t238616 = get(t238617, NM(3712), SITE(155579)); if (!truthy(t238616)) { t238616 = Value(object()); set(t238617, NM(3712), t238616, SITE(155580)); } t238616; }); element(t238618, add(get(self, NM(392), SITE(155582)), id_92296)); }), week2_92300); bool short_92302 = (!truthy(get(a2_92299, NM(349), SITE(155583))) && (again3_92301 || equal(get(self, NM(2230), SITE(155584)), Value(1.0))));
(void)({ Value t238620 = get(get(self, NM(2341), SITE(155585)), NM(3712), SITE(155586)); ({ const Value t238619 = week2_92300; put(t238620, add(get(self, NM(392), SITE(155587)), id_92296), t238619); t238619; }); });
(void)({ const Value t238621 = self; invoke(t238621, NM(54), SITE(155588), nullptr, uint32_t(0)); });
(void)({ const Value t238622 = null; set(self, NM(1980), t238622, SITE(155589)); t238622; });
(void)({ const Value t238623 = null; set(self, NM(1904), t238623, SITE(155590)); t238623; });
(void)({ const Value t238624 = self; invoke(t238624, NM(508), SITE(155591), nullptr, uint32_t(0)); });
Value lines2_92303 = ({ const Value t238627 = ({ const Value t238625 = get(a2_92299, NM(205), SITE(155592)); ({ const Value t238626[] = {Value(function(w17316, "", 1, {self}, 2))}; invoke(t238625, NM(41), SITE(155593), t238626, uint32_t(1)); }); }); ({ const Value t238628[] = {Value(function(w17317, "", 1, {}, 2))}; invoke(t238627, NM(4), SITE(155594), t238628, uint32_t(1)); }); });
if ((equal(id_92296, TX(2562)) && equal(get(self, NM(392), SITE(155595)), TX(2707)))) {
(void)({ const Value t238629 = lines2_92303; ({ const Value t238630[] = {listed({Value(12.0), TX(925), TX(15075)})}; invoke(t238629, NM(5), SITE(155596), t238630, uint32_t(1)); }); });
}
if (truthy(get(o_92297, NM(522), SITE(155597)))) {
{
Value own8_92308 = ({ const Value t238631 = lines2_92303; ({ const Value t238632[] = {Value(function(w17318, "", 1, {self}, 2))}; invoke(t238631, NM(4), SITE(155598), t238632, uint32_t(1)); }); });
(void)({ const double t238633 = 0.0; set(lines2_92303, NM(7), Value(t238633), SITE(155599)); t238633; });
(void)({ const Value t238634 = lines2_92303; ({ Arr* t238635 = array(1); spread(t238635, own8_92308); const Value t238635r = invoke(t238634, NM(5), SITE(155600), t238635->a, uint32_t(t238635->n)); keep(t238635); t238635r; }); });
}
}
(void)({ const Value t238638 = ({ Obj* t238636 = object(9); copyInto(t238636, a2_92299); t238636->put(NM(522), get(o_92297, NM(522), SITE(155601))); t238636->put(NM(127), (short_92302 ? element(get(a2_92299, NM(1657), SITE(155602)), 0.0) : Value(0.0))); t238636->put(NM(479), (short_92302 ? element(get(a2_92299, NM(1657), SITE(155603)), 1.0) : get(a2_92299, NM(11), SITE(155604)))); t238636->put(NM(205), lines2_92303); t238636->put(NM(818), Value(0.0)); t238636->put(NM(886), go4_92298); t238636->put(NM(37), ({ const bool t238637 = equal(get(self, NM(392), SITE(155605)), TX(2705)); !t238637 ? Value(t238637) : get(o_92297, NM(37), SITE(155606)); })); t238636->put(NM(80), o_92297); Value{t238636}; }); set(self, NM(304), t238638, SITE(155607)); t238638; });
(void)({ Value t238640 = get(self, NM(304), SITE(155610)); ({ const Value t238639 = get(get(self, NM(304), SITE(155608)), NM(127), SITE(155609)); set(t238640, NM(818), t238639, SITE(155611)); t238639; }); });
if (truthy(({ const Value t238641 = get(a2_92299, NM(288), SITE(155612)); !truthy(t238641) ? t238641 : get(self, NM(418), SITE(155613)); }))) {
(void)({ const Value t238642 = global(NM(2), SITE(155614)); ({ const Value t238643[] = {get(self, NM(1305), SITE(155615)), ({ const Value t238644 = self; ({ const Value t238645[] = {get(self, NM(288), SITE(155616))}; invoke(t238644, NM(230), SITE(155617), t238645, uint32_t(1)); }); }), made(SHAPE(266), {Value(true)})}; invoke(t238642, NM(400), SITE(155618), t238643, uint32_t(3)); }); });
}
return get(self, NM(304), SITE(155619));
}
// function 150131
Value w17332(const Call& c) { (void)c;   const Value q2_92346 = c.fn->held_()[0]; const Value now3_92343 = c.fn->held_()[1];   
return Value(({ Value t238889 = element(q2_92346, 4.0); (num(t238889) - num(call(now3_92343, undefined, nullptr, uint32_t(0)))); }));
}
// function 150888
Value w17483(const Call& c) { (void)c;   const Value c2_92765 = c.fn->held_()[0]; const Value t_92766 = c.fn->held_()[1]; const Value kick_92767 = c.fn->held_()[2];  Value p_92769 = c[0]; 
return ({ const Value t240198 = p_92769; ({ const Value t240199[] = {Value((num(get(get(c2_92765, NM(601), SITE(157145)), NM(99), SITE(157146))) - 0.9)), Value(0.02), Value(function(w17484, "", 1, {t_92766, kick_92767}, 2))}; invoke(t240198, NM(404), SITE(157147), t240199, uint32_t(3)); }); });
}
// sec5 151137
Value w17520(const Call& c) { (void)c;     Value v_92859 = c[0]; 
return ({ const Value t240319 = Value(num(v_92859)); ({ const Value t240320[] = {Value(3.0)}; invoke(t240319, NM(145), SITE(157238), t240320, uint32_t(1)); }); });
}
// ring4 151223
Value w17524(const Call& c) { (void)c;     Value p_92870 = c[0]; Value x_92871 = c[1]; Value y_92872 = c[2]; Value d_92873 = c[3]; Value u_92874 = c[4]; 
(void)({ const Value t240365 = p_92870; ({ const Value t240366[] = {Value((num(x_92871) - 3.0)), Value((num(y_92872) - 1.3)), Value(6.0), Value(4.0), TX(2397), Value(0.0)}; invoke(t240365, NM(97), SITE(157262), t240366, uint32_t(6)); }); });
(void)({ const Value t240367 = p_92870; ({ const Value t240368[] = {x_92871, y_92872, Value(function(w17525, "", 1, {u_92874, d_92873}, 2))}; invoke(t240367, NM(404), SITE(157263), t240368, uint32_t(3)); }); });
return undefined;
}
// play 151246
Value w17537(const Call& c) { (void)c;   const Value d_92895 = c.fn->held_()[0];  Value c2_92899 = c[0]; 
return f5314(c2_92899, d_92895);
}
// function 151922
Value w17632(const Call& c) { (void)c;   const Value p_93265 = c.fn->held_()[0];  Value a2_93285 = c[0]; 
(void)({ const Value t241360 = p_93265; ({ const Value t241361[] = {Value((num(a2_93285) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(15307)}; invoke(t241360, NM(97), SITE(157855), t241361, uint32_t(5)); }); });
(void)({ const Value t241362 = p_93265; ({ const Value t241363[] = {listed({listed({a2_93285, Value(0.3)}), listed({a2_93285, Value(4.7)})}), TX(15308), Value(0.1)}; invoke(t241362, NM(215), SITE(157856), t241363, uint32_t(3)); }); });
(void)({ const Value t241364 = p_93265; ({ const Value t241365[] = {listed({listed({Value((num(a2_93285) - 0.62)), Value(4.74)}), listed({add(a2_93285, Value(0.62)), Value(4.74)})}), TX(15308), Value(0.07)}; invoke(t241364, NM(215), SITE(157857), t241365, uint32_t(3)); }); });
for (Walk t241366(listed({Value((-1.0)), Value(1.0)})); t241366.next();) { Value s2_93286 = t241366.now();
(void)({ const Value t241367 = p_93265; ({ const Value t241368[] = {listed({listed({add(a2_93285, Value((num(s2_93286) * 0.42))), Value(4.7)}), listed({add(a2_93285, Value((num(s2_93286) * 0.95))), Value(4.62)}), listed({add(a2_93285, Value((num(s2_93286) * 0.95))), Value(4.84)}), listed({add(a2_93285, Value((num(s2_93286) * 0.42))), Value(4.86)})}), TX(2446)}; invoke(t241367, NM(571), SITE(157858), t241368, uint32_t(2)); }); });
}
return undefined;
}
// function 152244
Value w17679(const Call& c) { (void)c;     Value u_93447 = c[0]; 
return listed({Value((0.032 - (num(u_93447) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_93447) * 5.0)))))});
}
// constructor 152249
Value w17683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_93458 = c[0]; Value take3_93459 = c[1]; 
(void)({ const Value t241835 = app_93458; set(self, NM(3283), t241835, SITE(158149)); t241835; });
(void)({ const Value t241836 = take3_93459; set(self, NM(1011), t241836, SITE(158150)); t241836; });
(void)({ const double t241837 = 40.0; set(self, NM(798), Value(t241837), SITE(158151)); t241837; });
(void)({ const Value t241838 = null; set(self, NM(171), t241838, SITE(158152)); t241838; });
(void)({ const double t241839 = 0.0; set(self, NM(93), Value(t241839), SITE(158153)); t241839; });
(void)({ const Value t241840 = null; set(self, NM(1276), t241840, SITE(158154)); t241840; });
(void)({ const Value t241841 = Value(object()); set(self, NM(3342), t241841, SITE(158155)); t241841; });
(void)({ const Value t241842 = made(SHAPE(2468), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1305), t241842, SITE(158156)); t241842; });
(void)({ const Value t241843 = made(SHAPE(2469), {TX(15384), null, Value(1.0)}); set(self, NM(1094), t241843, SITE(158157)); t241843; });
Value b_93460 = ({ const Value t241846 = ({ const Value t241844 = global(NM(30), SITE(158158)); ({ const Value t241845[] = {TX(15194)}; invoke(t241844, NM(591), SITE(158159), t241845, uint32_t(1)); }); }); set(self, NM(204), t241846, SITE(158160)); t241846; });
(void)({ const Value t241847 = TX(15385); set(b_93460, NM(2209), t241847, SITE(158161)); t241847; });
(void)({ const Value t241848 = b_93460; ({ const Value t241849[] = {TX(4430), TX(15386)}; invoke(t241848, NM(2217), SITE(158162), t241849, uint32_t(2)); }); });
(void)({ const Value t241850 = TX(15387); set(b_93460, NM(2214), t241850, SITE(158163)); t241850; });
(void)({ const Value t241853 = ({ const Value t241851 = b_93460; ({ const Value t241852[] = {TX(303)}; invoke(t241851, NM(2232), SITE(158164), t241852, uint32_t(1)); }); }); set(self, NM(99), t241853, SITE(158165)); t241853; });
(void)({ const Value t241856 = ({ const Value t241854 = get(self, NM(99), SITE(158166)); ({ const Value t241855[] = {TX(304), made(SHAPE(2470), {Value(true)})}; invoke(t241854, NM(592), SITE(158167), t241855, uint32_t(2)); }); }); set(self, NM(0), t241856, SITE(158168)); t241856; });
(void)({ const Value t241859 = ({ const Value t241857 = b_93460; ({ const Value t241858[] = {TX(2545)}; invoke(t241857, NM(2232), SITE(158169), t241858, uint32_t(1)); }); }); set(self, NM(1941), t241859, SITE(158170)); t241859; });
(void)({ const Value t241860 = Value(object()); set(self, NM(3730), t241860, SITE(158171)); t241860; });
for (Walk t241861(listed({TX(2783), TX(2782), TX(2785)})); t241861.next();) { Value id_93461 = t241861.now();
{
Value q2_93462 = ({ Value t241865 = get(self, NM(3730), SITE(158174)); ({ const Value t241864 = ({ const Value t241862 = global(NM(30), SITE(158172)); ({ const Value t241863[] = {TX(13329)}; invoke(t241862, NM(591), SITE(158173), t241863, uint32_t(1)); }); }); put(t241865, id_93461, t241864); t241864; }); });
(void)({ const Value t241866 = TX(13329); set(q2_93462, NM(67), t241866, SITE(158175)); t241866; });
(void)({ const Value t241867 = id_93461; set(get(q2_93462, NM(2224), SITE(158176)), NM(1193), t241867, SITE(158177)); t241867; });
(void)({ const Value t241868 = q2_93462; ({ const Value t241869[] = {TX(4452), TX(15388)}; invoke(t241868, NM(2217), SITE(158178), t241869, uint32_t(2)); }); });
(void)({ const Value t241870 = b_93460; ({ const Value t241871[] = {q2_93462}; invoke(t241870, NM(2208), SITE(158179), t241871, uint32_t(1)); }); });
}
}
(void)({ const Value t241874 = ({ const Value t241872 = global(NM(30), SITE(158180)); ({ const Value t241873[] = {TX(2250)}; invoke(t241872, NM(591), SITE(158181), t241873, uint32_t(1)); }); }); set(self, NM(1956), t241874, SITE(158182)); t241874; });
(void)({ const Value t241875 = get(self, NM(1956), SITE(158183)); ({ const Value t241876[] = {TX(15389), TX(15390)}; invoke(t241875, NM(2217), SITE(158184), t241876, uint32_t(2)); }); });
(void)({ const Value t241877 = b_93460; ({ const Value t241878[] = {get(self, NM(1956), SITE(158185))}; invoke(t241877, NM(2208), SITE(158186), t241878, uint32_t(1)); }); });
(void)({ const Value t241879 = b_93460; ({ const Value t241880[] = {TX(4120), Value(function(w17684, "", 1, {self}, 2))}; invoke(t241879, NM(2215), SITE(158187), t241880, uint32_t(2)); }); });
(void)({ Value t241882; t241882 = ({ const Value t241884 = ({ const Value t241883 = get(global(NM(1080), SITE(158188)), NM(30), SITE(158189)); if (t241883.none()) goto L241881; get(t241883, NM(3731), SITE(158190)); }); if (t241884.none()) goto L241881; const Value t241885 = get(t241884, NM(2215), SITE(158191)); if (t241885.none()) goto L241881; ({ const Value t241886[] = {TX(15117), Value(function(w17685, "", 0, {self}, 2))}; call(t241885, t241884, t241886, uint32_t(2)); }); }); L241881: t241882; });
return self;
}
// put 152290
Value w17687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_93465 = c[0]; 
(void)({ const Value t241904 = made(SHAPE(2471), {get(d_93465, NM(1886), SITE(158205)), get(d_93465, NM(1654), SITE(158206)), get(d_93465, NM(1851), SITE(158207)), get(d_93465, NM(3178), SITE(158208))}); set(self, NM(755), t241904, SITE(158209)); t241904; });
(void)({ const Value t241905 = get(d_93465, NM(2013), SITE(158210)); set(self, NM(2013), t241905, SITE(158211)); t241905; });
for (Walk t241906(get(d_93465, NM(2013), SITE(158212))); t241906.next();) { Value s2_93466 = t241906.now();
(void)({ Value t241909 = ({ Value t241907 = get(self, NM(3730), SITE(158215)); element(t241907, get(s2_93466, NM(1), SITE(158216))); }); ({ const Value t241908 = glue({TX(13347), get(s2_93466, NM(18), SITE(158213)), TX(15392), get(s2_93466, NM(1717), SITE(158214)), TX(15393)}); set(t241909, NM(2214), t241908, SITE(158217)); t241908; }); });
}
(void)({ const Value t241911 = ({ const Value t241910 = null; set(self, NM(1276), t241910, SITE(158218)); t241910; }); set(self, NM(171), t241911, SITE(158219)); t241911; });
(void)({ const double t241912 = 0.0; set(self, NM(93), Value(t241912), SITE(158220)); t241912; });
(void)({ const Value t241913 = Value(object()); set(self, NM(3342), t241913, SITE(158221)); t241913; });
(void)({ const bool t241914 = false; set(self, NM(304), Value(t241914), SITE(158222)); t241914; });
(void)({ const Value t241915 = null; set(self, NM(3739), t241915, SITE(158223)); t241915; });
(void)({ const Value t241916 = made(SHAPE(2469), {TX(15384), null, Value(1.0)}); set(self, NM(1094), t241916, SITE(158224)); t241916; });
(void)({ const Value t241917 = made(SHAPE(2468), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1305), t241917, SITE(158225)); t241917; });
(void)({ const Value t241918 = Value(object()); set(self, NM(3740), t241918, SITE(158226)); t241918; });
(void)({ const Value t241919 = null; set(self, NM(898), t241919, SITE(158227)); t241919; });
(void)({ const bool t241920 = true; set(self, NM(1313), Value(t241920), SITE(158228)); t241920; });
(void)({ const Value t241921 = self; invoke(t241921, NM(1844), SITE(158229), nullptr, uint32_t(0)); });
return undefined;
}
// things 152965
Value w17746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242949 = self; invoke(t242949, NM(167), SITE(159224), nullptr, uint32_t(0)); });
(void)({ const Value t242950 = self; invoke(t242950, NM(1948), SITE(159225), nullptr, uint32_t(0)); });
(void)({ const Value t242951 = self; invoke(t242951, NM(666), SITE(159226), nullptr, uint32_t(0)); });
return undefined;
}
// bill 153527
Value w17841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94133 = c[0]; Value n3_94134 = c[1]; 
Value c2_94135 = ({ Value t243705 = listed({listed({TX(15478), TX(15479)}), listed({TX(15573), TX(15574)}), listed({TX(15575), TX(15576)})}); element(t243705, Jmod(num(n3_94134), 3.0)); });
(void)({ const Value t243706 = p_94133; ({ const Value t243707[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t243708 = p_94133; ({ const Value t243709[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_94135, 1.0)}), listed({Value(0.5), element(c2_94135, 0.0)}), listed({Value(1.0), element(c2_94135, 1.0)})}; invoke(t243708, NM(192), SITE(159738), t243709, uint32_t(7)); }); }), TX(15577), Value(0.001), Value(0.0014)}; invoke(t243706, NM(97), SITE(159739), t243707, uint32_t(8)); }); });
(void)({ const Value t243710 = p_94133; ({ const Value t243711[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(15578), Value(0.002), Value(0.0012)}; invoke(t243710, NM(97), SITE(159740), t243711, uint32_t(8)); }); });
(void)({ const Value t243712 = p_94133; ({ const Value t243713[] = {TX(4774), Value(0.0), Value((-0.026)), Value(0.02), TX(15484)}; invoke(t243712, NM(93), SITE(159741), t243713, uint32_t(5)); }); });
(void)({ const Value t243714 = p_94133; ({ const Value t243715[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(15481), TX(15480), Value(0.001)}; invoke(t243714, NM(80), SITE(159742), t243715, uint32_t(6)); }); });
return undefined;
}
// function 153687
Value w17860(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_94186 = c.fn->held_()[0]; const double f3_94190 = num(c.fn->held_()[1]); const double g_94191 = num(c.fn->held_()[2]); const Value y02_94187 = c.fn->held_()[3]; const Value w_94188 = c.fn->held_()[4]; const Value h4_94189 = c.fn->held_()[5];  Value p2_94193 = c[0]; 
(void)({ const Value t243885 = p2_94193; ({ const Value t243886[] = {Value((((num(a2_94186) - f3_94190) - g_94191) + 0.006)), Value((((num(y02_94187) - f3_94190) - g_94191) - 0.008)), add(w_94188, Value((2.0 * (f3_94190 + g_94191)))), add(h4_94189, Value((2.0 * (f3_94190 + g_94191)))), TX(15593), Value(0.0)}; invoke(t243885, NM(97), SITE(159883), t243886, uint32_t(6)); }); });
(void)({ const Value t243887 = p2_94193; ({ const Value t243888[] = {Value(((num(a2_94186) - f3_94190) - g_94191)), Value((num(y02_94187) - f3_94190)), add(w_94188, Value((2.0 * (f3_94190 + g_94191)))), add(add(h4_94189, Value((2.0 * f3_94190))), Value(g_94191)), TX(15411), G.INK20_4864, Value(0.0), Value(0.002)}; invoke(t243887, NM(97), SITE(159884), t243888, uint32_t(8)); }); });
(void)({ const Value t243889 = p2_94193; ({ const Value t243890[] = {Value((num(a2_94186) - g_94191)), Value((num(y02_94187) - g_94191)), add(w_94188, Value((2.0 * g_94191))), add(h4_94189, Value((2.0 * g_94191))), TX(15412), G.INK20_4864, Value(0.0), Value(0.002)}; invoke(t243889, NM(97), SITE(159885), t243890, uint32_t(8)); }); });
(void)({ const Value t243891 = p2_94193; ({ const Value t243892[] = {Value((num(a2_94186) - g_94191)), add(add(y02_94187, h4_94189), Value((g_94191 * 0.6))), add(w_94188, Value((2.0 * g_94191))), Value((g_94191 * 0.4)), TX(15415), Value(0.0)}; invoke(t243891, NM(97), SITE(159886), t243892, uint32_t(6)); }); });
(void)({ const Value t243893 = p2_94193; ({ const Value t243894[] = {add(add(a2_94186, w_94188), Value((g_94191 * 0.25))), add(y02_94187, Value((num(h4_94189) * 0.46))), Value((g_94191 * 0.5)), Value(0.03), TX(15347), G.INK20_4864, Value(0.0), Value(0.0014)}; invoke(t243893, NM(97), SITE(159887), t243894, uint32_t(8)); }); });
(void)({ const Value t243895 = p2_94193; ({ const Value t243896[] = {add(add(a2_94186, w_94188), Value((g_94191 * 0.3))), Value((num(add(y02_94187, Value((num(h4_94189) * 0.46)))) - 0.045)), Value((g_94191 * 0.36)), Value(0.055), TX(1535), G.INK20_4864, Value(0.003), Value(0.0014)}; invoke(t243895, NM(97), SITE(159888), t243896, uint32_t(8)); }); });
(void)({ const Value t243897 = p2_94193; ({ const Value t243898[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(15556), Value(0.0)}; invoke(t243897, NM(97), SITE(159889), t243898, uint32_t(6)); }); });
(void)({ const Value t243899 = self; ({ const Value t243900[] = {p2_94193}; invoke(t243899, NM(1638), SITE(159890), t243900, uint32_t(1)); }); });
(void)({ const Value t243901 = self; ({ const Value t243902[] = {p2_94193}; invoke(t243901, NM(3751), SITE(159891), t243902, uint32_t(1)); }); });
(void)({ const Value t243903 = p2_94193; ({ const Value t243904[] = {element(G.NAIL_4873, 0.0), element(G.NAIL_4873, 1.0), Value(0.005), TX(13028), G.INK20_4864, Value(0.0014)}; invoke(t243903, NM(80), SITE(159892), t243904, uint32_t(6)); }); });
(void)({ const Value t243905 = p2_94193; ({ const Value t243906[] = {Value((((num(a2_94186) - f3_94190) - g_94191) - 0.012)), Value((((num(y02_94187) - f3_94190) - g_94191) - 0.006)), add(add(w_94188, Value((2.0 * (f3_94190 + g_94191)))), Value(0.024)), Value(0.02), TX(15414), G.INK20_4864, Value(0.002), Value(0.0018)}; invoke(t243905, NM(97), SITE(159893), t243906, uint32_t(8)); }); });
(void)({ const Value t243907 = p2_94193; ({ const Value t243908[] = {Value(0.66), Value(0.0), Value(function(w17861, "", 1, {}, 2))}; invoke(t243907, NM(404), SITE(159894), t243908, uint32_t(3)); }); });
return undefined;
}
// steam2 154021
Value w17905(const Call& c) { Globals& G = *now_; (void)c;     Value p_94443 = c[0]; Value t_94444 = c[1]; Value a2_94445 = c[2]; Value y_94446 = c[3]; Value t244383 = c[4]; if (t244383.undef()) t244383 = Value(3.0); Value n3_94447 = t244383; 
return ({ const Value t244384[] = {p_94443, t_94444, a2_94445, y_94446, n3_94447, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_4903, undefined, t244384, uint32_t(12)); });
}
// sheeted 154134
Value w17923(const Call& c) { Globals& G = *now_; (void)c;     Value me_94538 = c[0]; Value q2_94539 = c[1]; Value k_94540 = c[2]; 
Value key7_94541 = add(add(TX(15663), get(q2_94539, NM(78), SITE(160241))), k_94540);
if (truthy(element(me_94538, key7_94541))) {
return element(me_94538, key7_94541);
}
double w_94542 = std::ceil((num(add(({ const Value t244591[] = {q2_94539}; call(G.long2_4898, undefined, t244591, uint32_t(1)); }), Value(0.6))) * num(k_94540))); double h4_94543 = std::ceil((2.4 * num(k_94540))); Value c2_94544 = ({ const Value t244592 = global(NM(2), SITE(160242)); ({ const Value t244593[] = {({ const Value t244594 = global(NM(30), SITE(160243)); ({ const Value t244595[] = {TX(303)}; invoke(t244594, NM(591), SITE(160244), t244595, uint32_t(1)); }); }), made(SHAPE(569), {Value(w_94542), Value(h4_94543)})}; invoke(t244592, NM(400), SITE(160245), t244593, uint32_t(2)); }); }); Value x_94545 = ({ const Value t244596 = c2_94544; ({ const Value t244597[] = {TX(304)}; invoke(t244596, NM(592), SITE(160246), t244597, uint32_t(1)); }); }); Value p_94546 = ({ const Value t244598[] = {x_94545, k_94540}; construct(G.Pen8_4884, t244598, uint32_t(2)); });

(void)f17924(p_94546, w_94542, h4_94543, k_94540, q2_94539);
(void)({ const Value t244599 = TX(6411); set(x_94545, NM(273), t244599, SITE(160247)); t244599; });
(void)({ const Value t244600 = TX(15664); set(x_94545, NM(49), t244600, SITE(160248)); t244600; });
(void)({ const Value t244601 = x_94545; ({ const Value t244602[] = {Value(0.0), Value(0.0), Value(w_94542), Value(h4_94543)}; invoke(t244601, NM(235), SITE(160249), t244602, uint32_t(4)); }); });
(void)({ const Value t244603 = TX(7990); set(x_94545, NM(273), t244603, SITE(160250)); t244603; });
Value g_94548 = ({ const Value t244604 = x_94545; ({ const Value t244605[] = {Value(0.0), Value((h4_94543 * 0.2)), Value(0.0), Value(h4_94543)}; invoke(t244604, NM(225), SITE(160251), t244605, uint32_t(4)); }); });
(void)({ const Value t244606 = g_94548; ({ const Value t244607[] = {Value(0.0), TX(15665)}; invoke(t244606, NM(226), SITE(160252), t244607, uint32_t(2)); }); });
(void)({ const Value t244608 = g_94548; ({ const Value t244609[] = {Value(0.5), TX(15666)}; invoke(t244608, NM(226), SITE(160253), t244609, uint32_t(2)); }); });
(void)({ const Value t244610 = g_94548; ({ const Value t244611[] = {Value(1.0), TX(15667)}; invoke(t244610, NM(226), SITE(160254), t244611, uint32_t(2)); }); });
(void)({ const Value t244612 = g_94548; set(x_94545, NM(49), t244612, SITE(160255)); t244612; });
(void)({ const Value t244613 = x_94545; ({ const Value t244614[] = {Value(0.0), Value(0.0), Value(w_94542), Value(h4_94543)}; invoke(t244613, NM(235), SITE(160256), t244614, uint32_t(4)); }); });
(void)({ const Value t244615 = p_94546; ({ const Value t244616[] = {Value(0.0), Value(h4_94543), Value(function(w17926, "", 1, {Value(w_94542), k_94540}, 2))}; invoke(t244615, NM(6), SITE(160257), t244616, uint32_t(3)); }); });
(void)({ const Value t244617 = TX(98); set(x_94545, NM(273), t244617, SITE(160258)); t244617; });
Value o_94549 = ({ const Value t244618 = global(NM(2), SITE(160259)); ({ const Value t244619[] = {({ const Value t244620 = global(NM(30), SITE(160260)); ({ const Value t244621[] = {TX(303)}; invoke(t244620, NM(591), SITE(160261), t244621, uint32_t(1)); }); }), made(SHAPE(569), {Value(w_94542), Value(h4_94543)})}; invoke(t244618, NM(400), SITE(160262), t244619, uint32_t(2)); }); }); Value y_94550 = ({ const Value t244622 = o_94549; ({ const Value t244623[] = {TX(304)}; invoke(t244622, NM(592), SITE(160263), t244623, uint32_t(1)); }); });
{ double i_94557 = 0.0;
for (; (i_94557 < 12.0); (i_94557 = (i_94557 + 1.0))) {
(void)({ const Value t244625 = y_94550; ({ const Value t244626[] = {c2_94544, Value((std::cos((({ double t244627 = i_94557; (t244627 * num(G.TAU82_4885)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t244628 = i_94557; (t244628 * num(G.TAU82_4885)); }) / 12.0)) * 1.7))}; invoke(t244625, NM(152), SITE(160264), t244626, uint32_t(3)); }); });
} }
(void)({ const Value t244629 = TX(6411); set(y_94550, NM(273), t244629, SITE(160265)); t244629; });
(void)({ const Value t244630 = G.INK21_4886; set(y_94550, NM(49), t244630, SITE(160266)); t244630; });
(void)({ const Value t244631 = y_94550; ({ const Value t244632[] = {Value(0.0), Value(0.0), Value(w_94542), Value(h4_94543)}; invoke(t244631, NM(235), SITE(160267), t244632, uint32_t(4)); }); });
(void)({ const Value t244633 = TX(98); set(y_94550, NM(273), t244633, SITE(160268)); t244633; });
(void)({ const Value t244634 = y_94550; ({ const Value t244635[] = {c2_94544, Value(0.0), Value(0.0)}; invoke(t244634, NM(152), SITE(160269), t244635, uint32_t(3)); }); });
return ({ const Value t244636 = o_94549; put(me_94538, key7_94541, t244636); t244636; });
}
// function 154150
Value w17926(const Call& c) { Globals& G = *now_; (void)c;   const double w_94542 = num(c.fn->held_()[0]); const Value k_94540 = c.fn->held_()[1];  Value p2_94552 = c[0]; 
double W6_94553 = (w_94542 / num(k_94540));
{ double i_94554 = 0.0;
for (; (i_94554 < 15.0); (i_94554 = (i_94554 + 1.0))) {
{
double a2_94555 = (0.3 + ((W6_94553 - 0.6) * num(({ const Value t244643[] = {Value(i_94554), Value(2.0)}; call(G.hash_29, undefined, t244643, uint32_t(2)); })))); double l_94556 = (0.25 + (0.7 * num(({ const Value t244644[] = {Value(i_94554), Value(3.0)}; call(G.hash_29, undefined, t244644, uint32_t(2)); }))));
(void)({ const Value t244645 = p2_94552; ({ const Value t244646[] = {listed({listed({Value(a2_94555), Value(0.05)}), listed({Value((a2_94555 + (0.16 * (num(({ const Value t244647[] = {Value(i_94554), Value(4.0)}; call(G.hash_29, undefined, t244647, uint32_t(2)); })) - 0.5)))), Value(l_94556)})}), (truthy(Jmod(i_94554, 2.0)) ? TX(15668) : TX(15669)), Value(0.025)}; invoke(t244645, NM(156), SITE(160273), t244646, uint32_t(3)); }); });
}
} }
(void)({ const Value t244648 = p2_94552; ({ const Value t244649[] = {Value(0.0), Value(0.02), Value(W6_94553), Value(0.02), TX(15670), Value(0.0)}; invoke(t244648, NM(97), SITE(160274), t244649, uint32_t(6)); }); });
return undefined;
}
// live 154640
Value w17999(const Call& c) { Globals& G = *now_; (void)c;     Value p_94749 = c[0]; Value t_94750 = c[1]; 
(void)({ const Value t245168[] = {p_94749, Value(1.9), TX(702), ({ Obj* t245169 = object(3); t245169->put(NM(93), t_94750); t245169->put(NM(85), Value(1.0)); copyInto(t245169, (less(t_94750, Value(1.8), 0) ? made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t245170[] = {Value((num(t_94750) * 11.0))}; call(G.sin9_4891, undefined, t245170, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_94750, Value(5.4), 0) ? made(SHAPE(532), {TX(712)}) : made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.34), Value((0.02 + ({ double t245172 = (0.05 * Jmax(0.0, num(({ const Value t245171[] = {Value(((num(t_94750) - 5.4) * 6.0))}; call(G.sin9_4891, undefined, t245171, uint32_t(1)); })))); (t245172 * (less(t_94750, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t245169}; })}; call(G.man2_4896, undefined, t245168, uint32_t(4)); });
(void)({ const Value t245173[] = {p_94749, Value(5.0), Value(0.6)}; call(G.bar2_4913, undefined, t245173, uint32_t(3)); });
(void)({ const Value t245174[] = {p_94749, Value(2.55)}; call(G.till_4914, undefined, t245174, uint32_t(2)); });
(void)({ const Value t245175 = p_94749; ({ const Value t245176[] = {Value(4.1), Value(0.99), Value(function(w18000, "", 1, {}, 2))}; invoke(t245175, NM(404), SITE(160501), t245176, uint32_t(3)); }); });
return undefined;
}
// live 154790
Value w18024(const Call& c) { (void)c;      
return Value(0.0);
}
// back_ 155924
Value w18269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95357 = c[0]; 
Value p_95358 = get(get(self, NM(81), SITE(162107)), NM(1900), SITE(162108)); const Value t247234 = listOf(({ const Value t247232 = self; ({ const Value t247233[] = {v_95357}; invoke(t247232, NM(3770), SITE(162109), t247233, uint32_t(1)); }); })); Value tin_95359 = element(t247234, 0.0); Value facts_95360 = element(t247234, 1.0);
return made(SHAPE(2546), {get(v_95357, NM(1829), SITE(162110)), ({ const Value t247235[] = {get(p_95358, NM(78), SITE(162111))}; call(G.ours2_4152, undefined, t247235, uint32_t(1)); }), glue({(truthy(get(p_95358, NM(1947), SITE(162114))) ? glue({TX(15986), ({ const Value t247236[] = {get(get(p_95358, NM(1947), SITE(162112)), NM(93), SITE(162113))}; call(G.h3_4931, undefined, t247236, uint32_t(1)); }), TX(16075)}) : TX(26)), (truthy(get(v_95357, NM(1863), SITE(162117))) ? ({ const Value t247237 = self; ({ const Value t247238[] = {get(v_95357, NM(1863), SITE(162115))}; invoke(t247237, NM(1863), SITE(162116), t247238, uint32_t(1)); }); }) : TX(26)), ({ const Value t247241 = ({ const Value t247239 = get(p_95358, NM(1223), SITE(162118)); ({ const Value t247240[] = {Value(function(w18270, "", 1, {}, 2))}; invoke(t247239, NM(41), SITE(162119), t247240, uint32_t(1)); }); }); ({ const Value t247242[] = {TX(26)}; invoke(t247241, NM(42), SITE(162120), t247242, uint32_t(1)); }); }), tin_95359, ({ const Value t247245 = ({ const Value t247243 = get(p_95358, NM(205), SITE(162121)); ({ const Value t247244[] = {Value(function(w18271, "", 1, {}, 2))}; invoke(t247243, NM(41), SITE(162122), t247244, uint32_t(1)); }); }); ({ const Value t247246[] = {TX(26)}; invoke(t247245, NM(42), SITE(162123), t247246, uint32_t(1)); }); }), ({ const Value t247247 = self; ({ const Value t247248[] = {facts_95360}; invoke(t247247, NM(1846), SITE(162124), t247248, uint32_t(1)); }); }), (looseEqual(get(p_95358, NM(1863), SITE(162129)), null) ? TX(26) : glue({TX(16076), ({ const Value t247249 = self; ({ const Value t247250[] = {get(v_95357, NM(1791), SITE(162125))}; invoke(t247249, NM(2299), SITE(162126), t247250, uint32_t(1)); }); }), (less(lengthOf(get(p_95358, NM(1791), SITE(162127)), SITE(162128)), Value(6.0), 0) ? TX(16077) : TX(26))}))}), ({ const Value t247251 = self; ({ const Value t247252[] = {element(get(element(get(v_95357, NM(1847), SITE(162130)), 0.0), NM(1843), SITE(162131)), 0.0)}; invoke(t247251, NM(1852), SITE(162132), t247252, uint32_t(1)); }); })});
}
// function 156203
Value w18323(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247585 = G.fresh3_4980; invoke(t247585, NM(492), SITE(162494), nullptr, uint32_t(0)); });
}
// helped 156629
Value w18349(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95482 = c[0]; 
if ((!truthy(a2_95482) && !truthy(G.aided_4998))) {
return undefined;
}
Value was_95483 = G.aided_4998;
(void)(G.aided_4998 = (truthy(({ Value t247860; t247860 = ({ const Value t247861 = a2_95482; if (t247861.none()) goto L247859; get(t247861, NM(1657), SITE(162712)); }); L247859: t247860; })) ? a2_95482 : null));
if (truthy(({ const Value t247862 = G.aided_4998; truthy(t247862) ? t247862 : was_95483; }))) {
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
for (Walk t247863(({ const Value t247867 = ({ Value t247865; t247865 = ({ const Value t247866 = a2_95482; if (t247866.none()) goto L247864; get(t247866, NM(1868), SITE(162713)); }); L247864: t247865; }); truthy(t247867) ? t247867 : Value(array()); })); t247863.next();) { Value k_95484 = t247863.now();
if (equal(k_95484, TX(7604))) { if (!truthy(G.handOn_5017)) { (void)(G.handSelf_5020 = true);
(void)({ const Value t247868[] = {Value(true)}; call(G.hand4_5021, undefined, t247868, uint32_t(1)); });
 }
 } else { if (((equal(k_95484, TX(2689)) || equal(k_95484, TX(4494))) || equal(k_95484, TX(4492)))) { (void)({ const Value t247869 = G.host3_4947; ({ const Value t247870[] = {TX(4494), made(SHAPE(55), {(equal(k_95484, TX(2689)) ? Value(Jmax(50.0, num(get(get(G.host3_4947, NM(907), SITE(162714)), NM(1739), SITE(162715))))) : ({ const Value t247871 = get(a2_95482, NM(1739), SITE(162716)); truthy(t247871) ? t247871 : Value(0.0); }))})}; invoke(t247869, NM(2174), SITE(162717), t247870, uint32_t(2)); }); });
 } else { (void)({ const Value t247872 = G.host3_4947; ({ const Value t247873[] = {TX(4526), made(SHAPE(55), {Value((equal(k_95484, TX(2544)) ? (-1.0) : 0.0))})}; invoke(t247872, NM(2174), SITE(162718), t247873, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// lampUp 156788
Value w18375(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t247956 = 0.0; set(G.lamps2_5029, NM(401), Value(t247956), SITE(162798)); t247956; });
return undefined;
}
// ears3 156982
Value w18420(const Call& c) { Globals& G = *now_; (void)c;     Value long3_95526 = c[0]; 
Value open10_95527 = ({ Value t248094; t248094 = ({ const Value t248096 = ({ Value t248095 = G.ART_1119; element(t248095, get(G.S36_4966, NM(78), SITE(162937))); }); if (t248096.none()) goto L248093; get(t248096, NM(425), SITE(162938)); }); L248093: t248094; });
return listed({TX(16212), (truthy(({ const Value t248097 = long3_95526; !truthy(t248097) ? t248097 : Value(!truthy(open10_95527)); })) ? TX(16213) : TX(2716)), (truthy(open10_95527) ? TX(16214) : TX(16215))});
}
// function 157225
Value w18452(const Call& c) { (void)c;   const Value k_95556 = c.fn->held_()[0]; const Value on13_95558 = c.fn->held_()[1];  const Value t248254 = listOf(c[0]); Value v_95559 = element(t248254, 0.0); Value n3_95560 = element(t248254, 1.0); 
return glue({TX(16237), k_95556, TX(16238), v_95559, TX(4448), (equal(v_95559, on13_95558) ? TX(2241) : TX(26)), TX(13395), Value(equal(v_95559, on13_95558)), TX(4409), n3_95560, TX(4396)});
}
// sky 157255
Value w18476(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_95600 = get(G.tour_5129, NM(150), SITE(163260)); bool own8_95601 = ({ Value t248393 = get(q2_95600, NM(383), SITE(163261)); equal(t248393, Value(G.MINE_1263)); });
return glue({(truthy(({ Value t248395; t248395 = get(({ const Value t248396 = get(G.tour_5129, NM(90), SITE(163262)); if (t248396.none()) goto L248394; get(t248396, NM(62), SITE(163263)); }), NM(1308), SITE(163264)); L248394: t248395; })) ? TX(16348) : TX(26)), ({ const Value t248397[] = {TX(16318), TX(16319), G.HOURS2_4093, get(q2_95600, NM(68), SITE(163265)), TX(16349)}; call(G.ask_5098, undefined, t248397, uint32_t(5)); }), (looseEqual(get(G.tour_5129, NM(68), SITE(163268)), null) ? TX(26) : ({ const Value t248398[] = {TX(16350), TX(16351), Value(num(({ const Value t248399 = Value(Jmod(num(get(G.tour_5129, NM(68), SITE(163266))), 24.0)); ({ const Value t248400[] = {Value(1.0)}; invoke(t248399, NM(145), SITE(163267), t248400, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide2_5101, undefined, t248398, uint32_t(4)); })), ({ const Value t248401[] = {TX(16352), TX(16353), G.PACES_4094, get(q2_95600, NM(455), SITE(163269))}; call(G.ask_5098, undefined, t248401, uint32_t(4)); }), ({ const Value t248402[] = {TX(16320), TX(16321), G.SKIES2_4095, get(q2_95600, NM(383), SITE(163270)), ({ const Value t248406 = ({ Value t248404; t248404 = ({ const Value t248405 = get(G.tour_5129, NM(2107), SITE(163271)); if (t248405.none()) goto L248403; get(t248405, NM(195), SITE(163272)); }); L248403: t248404; }); truthy(t248406) ? t248406 : TX(26); })}; call(G.ask_5098, undefined, t248402, uint32_t(5)); }), TX(16323), (own8_95601 ? glue({({ const Value t248407[] = {TX(16354), TX(16355), get(q2_95600, NM(816), SITE(163273)), Value(1.0)}; call(G.slide2_5101, undefined, t248407, uint32_t(4)); }), ({ const Value t248408[] = {TX(16356), TX(16357), get(q2_95600, NM(69), SITE(163274)), Value(1.0), TX(16358)}; call(G.slide2_5101, undefined, t248408, uint32_t(5)); }), ({ const Value t248409[] = {TX(16359), TX(16360), get(q2_95600, NM(1154), SITE(163275)), Value(1.0)}; call(G.slide2_5101, undefined, t248409, uint32_t(4)); }), ({ const Value t248410[] = {TX(16361), TX(16261), get(q2_95600, NM(237), SITE(163276)), Value(1.0)}; call(G.slide2_5101, undefined, t248410, uint32_t(4)); }), ({ const Value t248411[] = {TX(16362), TX(16363), get(q2_95600, NM(1187), SITE(163277)), Value(1.0)}; call(G.slide2_5101, undefined, t248411, uint32_t(4)); })}) : TX(16364)), TX(16323), ({ const Value t248412[] = {TX(16365), TX(16366), ({ const Value t248413 = G.KINDS__1265; ({ const Value t248414[] = {Value(function(w18477, "", 1, {}, 2))}; invoke(t248413, NM(41), SITE(163278), t248414, uint32_t(1)); }); }), get(q2_95600, NM(287), SITE(163279)), TX(16367)}; call(G.ask_5098, undefined, t248412, uint32_t(5)); }), ({ const Value t248415[] = {TX(16368), TX(16369), G.SEASONS_4096, get(q2_95600, NM(1309), SITE(163280)), TX(16370)}; call(G.ask_5098, undefined, t248415, uint32_t(5)); })});
}
// function 157349
Value w18523(const Call& c) { Globals& G = *now_; (void)c;     Value k_95658 = c[0]; 
return ({ const Value t248646 = G.isStd_5121; const Value t248647 = element(t248646, k_95658); call(t248647, t248646, nullptr, uint32_t(0)); });
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f21, "draw.js:142 quick"},
{(const void*)w215, "alpsview.js:172 function"},
{(const void*)w335, "road.js:43 function"},
{(const void*)f351, "road.js:53 headingAt"},
{(const void*)w400, "road.js:248 fuelStop"},
{(const void*)f406, "roadfine.js:28 glasses"},
{(const void*)f428, "roadcars.js:94 ink"},
{(const void*)w434, "roadcars.js:119 function"},
{(const void*)w441, "roadcars.js:146 function"},
{(const void*)f448, "roaddrivers.js:72 driver"},
{(const void*)w502, "figure.js:191 can"},
{(const void*)w527, "figure.js:196 umbrella"},
{(const void*)w571, "figure.js:199 plug"},
{(const void*)f613, "fauna.js:194 hump"},
{(const void*)w626, "fauna.js:222 eyeAt"},
{(const void*)f770, "restplace.js:20 trace3"},
{(const void*)f774, "restplace.js:23 run9"},
{(const void*)w785, "restplace.js:39 function"},
{(const void*)w859, "stationlocal.js:69 function"},
{(const void*)w1065, "stationwild.js:30 function"},
{(const void*)w1131, "stationwild.js:57 function"},
{(const void*)g1187, "stationrest.js:51 function"}, {(const void*)w1187, "stationrest.js:51 function"},
{(const void*)w1196, "stationrest.js:54 function"},
{(const void*)w1209, "stationrest.js:59 function"},
{(const void*)g1263, "stationmoonrest.js:30 function"}, {(const void*)w1263, "stationmoonrest.js:30 function"},
{(const void*)w1266, "stationmoonrest.js:30 function"},
{(const void*)g1268, "stationmoonrest.js:32 function"}, {(const void*)w1268, "stationmoonrest.js:32 function"},
{(const void*)w1360, "stationmoon.js:30 function"},
{(const void*)f1458, "carforms.js:389 cast"},
{(const void*)f1652, "groundwork.js:11 low9"},
{(const void*)w1942, "roadview.js:397 function"},
{(const void*)f1985, "roadview.js:466 at11"}, {(const void*)w1985, "roadview.js:466 at11"},
{(const void*)w2061, "roadview.js:623 function"},
{(const void*)w2062, "roadview.js:623 function"},
{(const void*)f2067, "roadview.js:639 veh"}, {(const void*)w2067, "roadview.js:639 veh"},
{(const void*)w2242, "alpsland.js:68 function"},
{(const void*)f2247, "tow.js:8 joint2"},
{(const void*)f2313, "nevadaland.js:40 strata"},
{(const void*)f2340, "nevadaland.js:86 X"},
{(const void*)f2393, "nevadacanyon.js:37 top2"},
{(const void*)f2479, "africaview.js:87 counter2"},
{(const void*)w2494, "africaview.js:107 function"},
{(const void*)w2585, "asiaview.js:134 function"},
{(const void*)f2656, "asiaplaces.js:86 tiled"},
{(const void*)w2677, "asiaplaces.js:133 function"},
{(const void*)f2709, "africaplaces.js:85 coralhouse"}, {(const void*)w2709, "africaplaces.js:85 coralhouse"},
{(const void*)f2808, "floridaplaces.js:70 H5"},
{(const void*)f2895, "mooncity.js:31 r"},
{(const void*)w2931, "mooncity.js:84 function"},
{(const void*)w2946, "mooncity.js:107 function"},
{(const void*)f3051, "mooncity.js:212 X"},
{(const void*)w3122, "moonlockview.js:67 function"},
{(const void*)w3404, "japantowns.js:39 function"},
{(const void*)f3420, "japansights.js:44 tunnelmouth"}, {(const void*)w3420, "japansights.js:44 tunnelmouth"},
{(const void*)w3491, "mould.js:14 beginPath"},
{(const void*)w3528, "gallery.js:17 function"},
{(const void*)f3539, "mend.js:18 line8"},
{(const void*)f3561, "backs.js:17 paintBack"},
{(const void*)w3601, "form3.js:122 roof4"},
{(const void*)f3657, "form3.js:117 edge5"},
{(const void*)f3730, "houses.js:45 w"},
{(const void*)f3799, "meet.js:66 P14"},
{(const void*)w3863, "solid.js:9 function"},
{(const void*)w3897, "solid.js:34 function"},
{(const void*)w3972, "solid.js:76 function"},
{(const void*)w3976, "solid.js:82 function"},
{(const void*)f4039, "traffic.js:47 car2"},
{(const void*)w4098, "fleet.js:10 function"},
{(const void*)w4155, "shopwrecks.js:42 function"},
{(const void*)f4296, "builder.js:14 here3"},
{(const void*)w4308, "builder.js:16 function"},
{(const void*)f4309, "builder.js:17 chance"},
{(const void*)w4347, "builder.js:69 ok"},
{(const void*)w4423, "career.js:345 function"},
{(const void*)f4608, "shopyard.js:7 dim6"}, {(const void*)w4608, "shopyard.js:7 dim6"},
{(const void*)w4630, "shoprudy.js:31 function"},
{(const void*)f4784, "shopollie.js:127 idle2"}, {(const void*)w4784, "shopollie.js:127 idle2"},
{(const void*)w4797, "shopollie.js:132 function"},
{(const void*)w4823, "shopdrive.js:35 function"},
{(const void*)w4884, "shophome.js:58 function"},
{(const void*)w4954, "shopshed.js:130 function"},
{(const void*)w4987, "shopshed.js:173 function"},
{(const void*)w4991, "shopshed.js:186 fx"},
{(const void*)w4992, "shopshed.js:186 function"},
{(const void*)w5074, "shopshed.js:272 function"},
{(const void*)w5120, "shoppaint.js:35 function"},
{(const void*)w5138, "shopacts.js:18 at"},
{(const void*)w5158, "shopacts.js:46 at"},
{(const void*)w5185, "shopacts.js:76 function"},
{(const void*)f5283, "shopdeal.js:95 sold"},
{(const void*)f5372, "main.js:74 rebuild"},
{(const void*)w5496, "beat.js:11 learn"},
{(const void*)w5648, "draw.js:166 function"},
{(const void*)w5670, "draw.js:223 set"},
{(const void*)f5693, "dials2.js:6 drums"},
{(const void*)w5709, "dials2.js:31 function"},
{(const void*)w5766, "dials2.js:191 back"},
{(const void*)w5816, "dials2.js:320 function"},
{(const void*)w5833, "dials2.js:356 function"},
{(const void*)w5865, "dials2.js:428 function"},
{(const void*)f5890, "dials.js:52 has8"},
{(const void*)w6105, "dials.js:433 unit"},
{(const void*)w6181, "form.js:43 arcTo"},
{(const void*)w6239, "germanyview.js:62 blackfarm"},
{(const void*)w6348, "germanydom.js:66 function"},
{(const void*)w6405, "alpsview.js:72 function"},
{(const void*)w6477, "germanysights.js:6 function"},
{(const void*)w6561, "germanyland.js:6 lakes"},
{(const void*)w6598, "germanyland.js:52 function"},
{(const void*)w6651, "germanyregions.js:23 species"},
{(const void*)w6661, "germanyregions.js:75 function"},
{(const void*)w6729, "germanylittles.js:111 function"},
{(const void*)w6743, "europe.js:23 function"},
{(const void*)f6854, "roadfast.js:29 W0"},
{(const void*)w6921, "roadclose.js:87 function"},
{(const void*)w6965, "roadhand.js:19 theirs"},
{(const void*)w6984, "roadhand.js:64 nerve"},
{(const void*)w7083, "figure.js:47 lotus"},
{(const void*)w7342, "roadstop.js:11 function"},
{(const void*)w7685, "stationlife.js:171 function"},
{(const void*)w7700, "stationlife.js:180 spot"},
{(const void*)w7706, "stationlife.js:187 function"},
{(const void*)w7763, "stationlife.js:252 puddle"},
{(const void*)w7791, "stationlife.js:256 crate"},
{(const void*)w7806, "stationlife.js:260 blink"},
{(const void*)w7818, "roadsky.js:31 constructor"},
{(const void*)w7826, "roadsky.js:51 function"},
{(const void*)w7896, "paint.js:69 function"},
{(const void*)w7965, "carart.js:1319 function"},
{(const void*)w8000, "roadage.js:40 times"},
{(const void*)w8161, "cloudpaint.js:173 st"},
{(const void*)w8250, "wild.js:24 awning"},
{(const void*)w8255, "wild.js:39 launch"},
{(const void*)w8325, "wild.js:152 function"},
{(const void*)w8328, "weatherview.js:7 cut"},
{(const void*)f8351, "weatherview.js:77 band5"},
{(const void*)w8354, "weatherview.js:83 function"},
{(const void*)w8388, "weatherview.js:179 grit"},
{(const void*)w8435, "stills.js:16 begin"},
{(const void*)w8456, "roadview.js:78 stage"},
{(const void*)w8468, "roadview.js:97 boulder"},
{(const void*)w8517, "alpssights.js:24 tower2"},
{(const void*)w8595, "alpsvillage.js:24 r"},
{(const void*)w8599, "alpsvillage.js:30 w"},
{(const void*)w8669, "alpsland.js:81 function"},
{(const void*)w8683, "alpsregions.js:8 regions4"},
{(const void*)w8684, "alpsregions.js:14 species"},
{(const void*)w8830, "nevadaview.js:61 add"},
{(const void*)w8949, "nevadaland.js:6 function"},
{(const void*)w8950, "nevadaland.js:6 function"},
{(const void*)w9148, "nevadasights.js:92 speedboats"},
{(const void*)w9224, "nevadalittles.js:12 one4"},
{(const void*)w9273, "nevadalittles.js:78 showgirls"},
{(const void*)w9279, "nevadalittles.js:86 mascots"},
{(const void*)w9281, "nevadalittles.js:89 parade"},
{(const void*)w9323, "nevadalittles.js:134 function"},
{(const void*)w9499, "africaplants.js:32 jacaranda"},
{(const void*)w9546, "africalittles.js:33 each"},
{(const void*)w9550, "africalittles.js:36 r"},
{(const void*)f9702, "africaview.js:66 dome3"},
{(const void*)w9737, "stalls.js:15 function"},
{(const void*)w9793, "africamarket.js:28 function"},
{(const void*)w9940, "asiaview.js:297 tarp2"},
{(const void*)w9984, "asiaview.js:367 lantern"},
{(const void*)w10277, "africa.js:80 species"},
{(const void*)w10353, "asiabazaar.js:53 function"},
{(const void*)w10376, "asiabazaar.js:80 function"},
{(const void*)w10383, "asia.js:5 eve2"},
{(const void*)w10433, "floridaview.js:14 park"},
{(const void*)w10470, "floridaview.js:137 pier"},
{(const void*)w10552, "floridaview.js:235 skater"},
{(const void*)w10553, "floridaview.js:238 icecream"},
{(const void*)w10584, "floridaview.js:268 gatoreyes"},
{(const void*)f10602, "floridaview.js:290 S_2"},
{(const void*)w10648, "floridaplaces.js:45 share4"},
{(const void*)w10649, "floridaplaces.js:45 function"},
{(const void*)w10687, "floridaplaces.js:179 function"},
{(const void*)w10744, "floridaplaces.js:233 function"},
{(const void*)w10874, "florida.js:76 function"},
{(const void*)w10877, "florida.js:81 function"},
{(const void*)f10974, "moonstamp.js:60 R3"},
{(const void*)w11199, "moonlockview.js:60 hexa"},
{(const void*)w11206, "moonlockview.js:73 quad"},
{(const void*)w11257, "moonstation.js:18 open"},
{(const void*)w11386, "japankit.js:15 wisteria"},
{(const void*)w11396, "japankit.js:17 bare"},
{(const void*)w11454, "japankit.js:116 function"},
{(const void*)w11460, "japankit.js:179 seasonHue"},
{(const void*)w11535, "japansights.js:23 function"},
{(const void*)w11553, "japanplaces.js:32 koiriver"},
{(const void*)w11657, "japanlittles.js:52 jizo"},
{(const void*)w11677, "japanlittles.js:70 hasa"},
{(const void*)f11718, "japanlittles.js:109 one7"}, {(const void*)w11718, "japanlittles.js:109 one7"},
{(const void*)w11730, "japanlittles.js:122 tetrapods"},
{(const void*)w11782, "japanview.js:37 z"},
{(const void*)w11907, "rails.js:23 at"},
{(const void*)f12101, "moon.js:103 ro"}, {(const void*)w12101, "moon.js:103 ro"},
{(const void*)w12128, "moon.js:121 function"},
{(const void*)f12155, "moon.js:143 at11"}, {(const void*)w12155, "moon.js:143 at11"},
{(const void*)w12188, "moon.js:149 function"},
{(const void*)w12193, "moon.js:149 function"},
{(const void*)w12229, "moon.js:180 step"},
{(const void*)w12416, "scene.js:74 function"},
{(const void*)w12542, "scene.js:205 pt"},
{(const void*)w12596, "sky.js:50 move"},
{(const void*)w12637, "skin.js:6 function"},
{(const void*)w12880, "traffic.js:435 function"},
{(const void*)w12929, "traffic.js:511 nose"},
{(const void*)w12940, "traffic.js:539 lid2"},
{(const void*)w13055, "eight.js:20 band3"},
{(const void*)f13075, "eight.js:276 v"},
{(const void*)w13193, "young.js:443 rear"},
{(const void*)f13328, "icons.js:42 p"},
{(const void*)w13566, "hoods.js:90 draw"},
{(const void*)w13589, "maker.js:7 tex"},
{(const void*)w13724, "yard.js:8 step"},
{(const void*)w13743, "others.js:23 constructor"},
{(const void*)w13778, "fall.js:33 ball"},
{(const void*)w13803, "view.js:27 sure"},
{(const void*)f13815, "view.js:61 now3"},
{(const void*)f13918, "clocks.js:210 half5"},
{(const void*)f13947, "clocks.js:259 w"},
{(const void*)w13989, "room.js:32 strip"},
{(const void*)w13995, "room.js:39 ground"},
{(const void*)w14067, "eight.js:93 before"},
{(const void*)w14127, "cab.js:27 seatOf"},
{(const void*)w14165, "crash.js:1 sheet"},
{(const void*)w14392, "heat.js:3 clamp17"},
{(const void*)w14499, "scene.js:354 marshal"},
{(const void*)f14501, "scene.js:356 T4"},
{(const void*)w14527, "scene.js:473 spraying"},
{(const void*)w14595, "crash.js:29 lean"},
{(const void*)w14802, "crowd.js:57 awake"},
{(const void*)w14835, "crowd.js:210 maybe"},
{(const void*)f14879, "crowd.js:271 G14"},
{(const void*)w14895, "crowd.js:310 function"},
{(const void*)w14973, "surroundlife.js:83 function"},
{(const void*)w15040, "surroundlife.js:154 function"},
{(const void*)w15043, "surroundlife.js:157 function"},
{(const void*)w15193, "surround.js:103 function"},
{(const void*)w15206, "surround.js:117 function"},
{(const void*)w15301, "surround.js:222 function"},
{(const void*)w15305, "surround.js:227 call"},
{(const void*)w15347, "surround.js:290 trains"},
{(const void*)w15371, "station.js:67 function"},
{(const void*)w15432, "station.js:175 eddies"},
{(const void*)w15460, "station.js:227 function"},
{(const void*)w15513, "announcer.js:46 function"},
{(const void*)w15671, "roadaid.js:14 step"},
{(const void*)f15737, "tour.js:116 m3"},
{(const void*)w16036, "career.js:491 show2"},
{(const void*)w16061, "career.js:517 function"},
{(const void*)w16090, "career.js:544 set"},
{(const void*)w16160, "career.js:672 fieldOf"},
{(const void*)w16323, "careerrun.js:7 f"},
{(const void*)w16383, "shoprudy.js:1 lampOf"},
{(const void*)w16384, "shoprudy.js:1 plan"},
{(const void*)w16567, "shopollie.js:31 function"},
{(const void*)w16606, "shopollie.js:102 function"},
{(const void*)w16760, "shopdrive.js:26 dim"},
{(const void*)w16766, "shopdrive.js:59 function"},
{(const void*)w16774, "shopdrive.js:61 function"},
{(const void*)w16822, "shophome.js:36 shaft"},
{(const void*)w16967, "shopshed.js:58 function"},
{(const void*)w17069, "shopacts.js:8 S21"},
{(const void*)w17155, "shoplife.js:34 at"},
{(const void*)w17179, "shoplife.js:40 at"},
{(const void*)w17314, "shop.js:27 act"},
{(const void*)w17332, "shop.js:47 function"},
{(const void*)w17483, "shopdeal.js:54 function"},
{(const void*)w17520, "shopbig.js:38 sec5"},
{(const void*)w17524, "shopbig.js:57 ring4"},
{(const void*)w17537, "shopbig.js:62 play"},
{(const void*)w17632, "firstplaces.js:113 function"},
{(const void*)w17679, "firstevening.js:29 function"},
{(const void*)w17683, "firstevening.js:36 constructor"},
{(const void*)w17687, "firstevening.js:43 put"},
{(const void*)w17746, "firstevening.js:163 things"},
{(const void*)w17841, "tin.js:104 bill"},
{(const void*)w17860, "lastweek.js:30 function"},
{(const void*)w17905, "weekcard.js:31 steam2"},
{(const void*)w17923, "weekcard.js:55 sheeted"},
{(const void*)w17926, "weekcard.js:55 function"},
{(const void*)w17999, "weekcard.js:120 live"},
{(const void*)w18024, "weekcard.js:137 live"},
{(const void*)w18269, "careerview.js:226 back_"},
{(const void*)w18323, "main.js:79 function"},
{(const void*)w18349, "main.js:185 helped"},
{(const void*)w18375, "main.js:216 lampUp"},
{(const void*)w18420, "main.js:240 ears3"},
{(const void*)w18452, "main.js:286 function"},
{(const void*)w18476, "main.js:302 sky"},
{(const void*)w18523, "main.js:337 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
