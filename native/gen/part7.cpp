#include "game.hpp"
// function 581
Value w11(const Call& c) { Globals& G = *now_; (void)c;   const double b_6252 = num(c.fn->held_()[0]); const double a2_6251 = num(c.fn->held_()[1]);  Value i_6257 = c[0]; 
return ({ const Value t104 = ({ const Value t101 = ({ const Value t100 = ({ const Value t99 = ({ const Value t97 = G.HARD_55; ({ const Value t98[] = {get(i_6257, NM(9), SITE(53))}; invoke(t97, NM(10), SITE(54), t98, uint32_t(1)); }); }); truthy(t99) ? t99 : Value(equal(get(i_6257, NM(9), SITE(55)), TX(17))); }); truthy(t100) ? t100 : Value(equal(get(i_6257, NM(9), SITE(56)), TX(18))); }); !truthy(t101) ? t101 : Value(less(get(i_6257, NM(0), SITE(57)), Value((b_6252 + 320.0)), 0)); }); !truthy(t104) ? t104 : Value(less(({ Value t103 = get(i_6257, NM(0), SITE(58)); add(t103, ({ const Value t102 = get(i_6257, NM(11), SITE(59)); truthy(t102) ? t102 : Value(0.0); })); }), Value((a2_6251 - 320.0)), 1)); });
}
// r 7569
Value f51(Value n4_6523, Value i_6515) { Globals& G = *now_; 
return ({ const Value t437[] = {get(i_6515, NM(72), SITE(354)), n4_6523, Value(0.0)}; call(G.hash_29, undefined, t437, uint32_t(3)); });
}
Value w51(const Call& c) { (void)c; const Value i_6515 = c.fn->held_()[0]; return Value(f51(c[0], i_6515)); }
// function 10415
Value w185(const Call& c) { (void)c;     Value q2_7718 = c[0]; 
return Value(less(element(q2_7718, 1.0), Value(10.0), 0));
}
// Yb 14468
double f226(Value b_8070, Value y_8042, Value m3_8043) { 
return (num(y_8042) - (num(b_8070) * num(m3_8043)));
}
Value w226(const Call& c) { (void)c; const Value y_8042 = c.fn->held_()[0]; const Value m3_8043 = c.fn->held_()[1]; return Value(f226(c[0], y_8042, m3_8043)); }
// function 16803
Value w270(const Call& c) { (void)c;   const double a2_8489 = num(c.fn->held_()[0]); const Value b_8490 = c.fn->held_()[1];  Value t_8491 = c[0]; 
return Value((less(Value(a2_8489), element(t_8491, 1.0), 0) && less(b_8490, element(t_8491, 0.0), 1)));
}
// function 16583
Value w317(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_8648 = c.fn->held_()[1]; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list5_8649 = element(JOURNEYS_8254->v, f314(j_8648, JOURNEYS_8254, seed2_8250)); Value raw_8650 = ({ const Value t4500 = list5_8649; ({ const Value t4501[] = {Value(function(w318, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_8250), 0), j_8648}, 2))}; invoke(t4500, NM(41), SITE(2900), t4501, uint32_t(1)); }); }); Value sum5_8651 = ({ const Value t4502 = raw_8650; ({ const Value t4503[] = {Value(function(w319, "", 2, {}, 2))}; invoke(t4502, NM(473), SITE(2901), t4503, uint32_t(1)); }); }); Value out7_8652 = Value(array());
Box* s2_8653 = box(Value((num(j_8648) * G.J2_518)));
(void)({ const Value t4504 = list5_8649; ({ const Value t4505[] = {Value(function(w320, "", 2, {raw_8650, sum5_8651, out7_8652, Value(reinterpret_cast<uint64_t>(s2_8653), 0), j_8648}, 2))}; invoke(t4504, NM(12), SITE(2902), t4505, uint32_t(1)); }); });
(void)({ Value t4509 = element(out7_8652, (num(lengthOf(out7_8652, SITE(2905))) - 1.0)); ({ const double t4508 = ({ double t4507 = ({ Value t4506 = add(j_8648, Value(1.0)); (num(t4506) * G.J2_518); }); (t4507 - num(get(element(out7_8652, (num(lengthOf(out7_8652, SITE(2903))) - 1.0)), NM(324), SITE(2904)))); }); set(t4509, NM(190), Value(t4508), SITE(2906)); t4508; }); });
return out7_8652;
}
// beach4 16605
Value f329(Value q2_8684, Box* REG_8253) { 
return ({ const Value t4546 = f328(q2_8684, REG_8253); !truthy(t4546) ? t4546 : Value(!truthy(f310(q2_8684, TX(186), REG_8253))); });
}
// function 17062
Value w362(const Call& c) { (void)c;   Box* c2_8770 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_8773 = Value(array());
Value e_8775 = f358(f323(c2_8770->v, journeys9_8260, JOURNEYS_8254, seed2_8250), land_8252, REG_8253, seed2_8250);
{ double i_8781 = 1.0;
for (; ({ double t4678 = i_8781; less(Value(t4678), lengthOf(get(c2_8770->v, NM(442), SITE(3057)), SITE(3058)), 0); }); (i_8781 = (i_8781 + 1.0))) {
(void)({ Value t4683 = ({ Value t4680 = get(c2_8770->v, NM(324), SITE(3059)); add(t4680, get(({ Value t4679 = get(c2_8770->v, NM(442), SITE(3060)); element(t4679, i_8781); }), NM(0), SITE(3061))); }); Value t4684 = get(({ Value t4681 = get(c2_8770->v, NM(442), SITE(3062)); element(t4681, (i_8781 - 1.0)); }), NM(1), SITE(3063)); f363(t4683, t4684, get(({ Value t4682 = get(c2_8770->v, NM(442), SITE(3064)); element(t4682, i_8781); }), NM(1), SITE(3065)), r_8773); });
} }
if (!equal(e_8775, get(({ const Value t4685 = get(c2_8770->v, NM(442), SITE(3066)); ({ const Value t4686[] = {Value((-1.0))}; invoke(t4685, NM(6), SITE(3067), t4686, uint32_t(1)); }); }), NM(1), SITE(3068)))) {
(void)({ Value t4689 = get(c2_8770->v, NM(82), SITE(3069)); f363(t4689, get(({ const Value t4687 = get(c2_8770->v, NM(442), SITE(3070)); ({ const Value t4688[] = {Value((-1.0))}; invoke(t4687, NM(6), SITE(3071), t4688, uint32_t(1)); }); }), NM(1), SITE(3072)), e_8775, r_8773); });
}
return r_8773;
}
// wheel 17311
Value f404(Value c2_8966, Value o_8967, Value q2_8968, Value x_8969, Value r_8970, Value m3_8971, Value w_8972, Value T4_8973, Value metal_8974, Value roll4_8975) { Globals& G = *now_; 
Value al_8976 = get(c2_8966, NM(151), SITE(3191)); double turn4_8977 = ((-num(roll4_8975)) / num(r_8970)); Value sp_8978 = ({ const Value t4865[] = {Value(1.0), Value(((num(({ const Value t4866 = get(o_8967, NM(505), SITE(3192)); truthy(t4866) ? t4866 : Value(0.0); })) / num(r_8970)) / 0.75))}; call(G.min_535, undefined, t4865, uint32_t(2)); });
if (truthy(get(q2_8968, NM(313), SITE(3193)))) {
{
(void)({ const Value t4868 = ({ const Value t4867[] = {TX(197)}; call(T4_8973, undefined, t4867, uint32_t(1)); }); set(c2_8966, NM(131), t4868, SITE(3194)); t4868; });
(void)({ const Value t4870 = ({ const Value t4869[] = {Value(0.035), w_8972}; call(G.max_536, undefined, t4869, uint32_t(2)); }); set(c2_8966, NM(135), t4870, SITE(3195)); t4870; });
(void)({ const Value t4871 = c2_8966; invoke(t4871, NM(132), SITE(3196), nullptr, uint32_t(0)); });
(void)({ const Value t4872 = c2_8966; ({ const Value t4873[] = {x_8969, r_8970, Value((num(r_8970) - 0.018)), Value(0.0), Value(G.TAU11_534)}; invoke(t4872, NM(146), SITE(3197), t4873, uint32_t(5)); }); });
(void)({ const Value t4874 = c2_8966; invoke(t4874, NM(136), SITE(3198), nullptr, uint32_t(0)); });
if ((less(m3_8971, Value(7.0), 1) && less(sp_8978, Value(1.0), 0))) {
{
(void)({ const Value t4875 = metal_8974; set(c2_8966, NM(131), t4875, SITE(3199)); t4875; });
(void)({ const double t4876 = (num(w_8972) * 0.6); set(c2_8966, NM(135), Value(t4876), SITE(3200)); t4876; });
(void)({ const double t4878 = ({ double t4877 = (num(al_8976) * 0.5); (t4877 * (1.0 - num(sp_8978))); }); set(c2_8966, NM(151), Value(t4878), SITE(3201)); t4878; });
(void)({ const Value t4879 = c2_8966; invoke(t4879, NM(132), SITE(3202), nullptr, uint32_t(0)); });
{ double e_8985 = 0.0;
for (; (e_8985 < 9.0); (e_8985 = (e_8985 + 1.0))) {
{
double t_8986 = ((({ double t4881 = e_8985; (t4881 * G.TAU11_534); }) / 9.0) + turn4_8977);
(void)({ const Value t4882 = c2_8966; ({ const Value t4883[] = {x_8969, r_8970}; invoke(t4882, NM(139), SITE(3203), t4883, uint32_t(2)); }); });
(void)({ const Value t4884 = c2_8966; ({ const Value t4885[] = {add(x_8969, Value(((num(({ const Value t4886[] = {Value(t_8986)}; call(G.cos_540, undefined, t4886, uint32_t(1)); })) * num(r_8970)) * 0.95))), add(r_8970, Value(((num(({ const Value t4887[] = {Value(t_8986)}; call(G.sin_539, undefined, t4887, uint32_t(1)); })) * num(r_8970)) * 0.95)))}; invoke(t4884, NM(138), SITE(3204), t4885, uint32_t(2)); }); });
}
} }
(void)({ const Value t4888 = c2_8966; invoke(t4888, NM(136), SITE(3205), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4889 = al_8976; set(c2_8966, NM(151), t4889, SITE(3206)); t4889; });
return undefined;
}
}
(void)f405(r_8970, ({ const Value t4890[] = {TX(198)}; call(T4_8973, undefined, t4890, uint32_t(1)); }), c2_8966, x_8969, r_8970);
if (less(m3_8971, Value(7.0), 2)) {
return undefined;
}
(void)({ double t4892 = (num(r_8970) * 0.93); f405(Value(t4892), ({ const Value t4891[] = {TX(199)}; call(T4_8973, undefined, t4891, uint32_t(1)); }), c2_8966, x_8969, r_8970); });
Value deep4_8980 = ({ const Value t4898 = ({ const Value t4896 = ({ const Value t4895 = ({ const Value t4893 = get(q2_8968, NM(502), SITE(3207)); truthy(t4893) ? t4893 : get(q2_8968, NM(506), SITE(3208)); }); truthy(t4895) ? t4895 : Value((less(lengthOf(get(q2_8968, NM(32), SITE(3209)), SITE(3210)), Value(2.0), 1) && !({ Value t4894 = get(o_8967, NM(107), SITE(3211)); isIn(t4894, G.RIDER_558); }))); }); truthy(t4896) ? t4896 : Value((less(get(q2_8968, NM(401), SITE(3212)), Value(2.9), 1) && less(r_8970, Value(0.36), 1))); }); truthy(t4898) ? t4898 : Value((less(r_8970, Value(0.44), 3) && (({ Value t4897 = get(q2_8968, NM(507), SITE(3213)); (num(t4897) - num(get(q2_8968, NM(508), SITE(3214)))); }) > 5.8))); }); Value steel_8981 = ({ const Value t4899 = G.STEEL2_551; ({ const Value t4900[] = {get(o_8967, NM(107), SITE(3215))}; invoke(t4899, NM(10), SITE(3216), t4900, uint32_t(1)); }); }); Value moto2_8982 = get(q2_8968, NM(240), SITE(3217));
if (truthy(deep4_8980)) {
{
double R3_8987 = (num(r_8970) * (truthy(get(q2_8968, NM(502), SITE(3218))) ? 0.56 : 0.6));
(void)f405(Value(R3_8987), ({ const Value t4901[] = {(truthy(get(q2_8968, NM(502), SITE(3219))) ? TX(200) : TX(201))}; call(T4_8973, undefined, t4901, uint32_t(1)); }), c2_8966, x_8969, r_8970);
(void)f405(Value((R3_8987 * 0.8)), ({ const Value t4902[] = {TX(202)}; call(T4_8973, undefined, t4902, uint32_t(1)); }), c2_8966, x_8969, r_8970);
(void)f405(Value((R3_8987 * 0.52)), ({ const Value t4903[] = {TX(203)}; call(T4_8973, undefined, t4903, uint32_t(1)); }), c2_8966, x_8969, r_8970);
if (less(sp_8978, Value(1.0), 0)) {
{
(void)({ const double t4904 = (num(al_8976) * (1.0 - num(sp_8978))); set(c2_8966, NM(151), Value(t4904), SITE(3220)); t4904; });
(void)({ const Value t4906 = ({ const Value t4905[] = {TX(204)}; call(T4_8973, undefined, t4905, uint32_t(1)); }); set(c2_8966, NM(49), t4906, SITE(3221)); t4906; });
(void)({ const Value t4907 = c2_8966; invoke(t4907, NM(132), SITE(3222), nullptr, uint32_t(0)); });
{ double e_8988 = 0.0;
for (; (e_8988 < 8.0); (e_8988 = (e_8988 + 1.0))) {
{
double t_8989 = ((({ double t4909 = e_8988; (t4909 * G.TAU11_534); }) / 8.0) + turn4_8977); Value a2_8990 = add(x_8969, Value(((num(({ const Value t4910[] = {Value(t_8989)}; call(G.cos_540, undefined, t4910, uint32_t(1)); })) * R3_8987) * 0.4))); Value b_8991 = add(r_8970, Value(((num(({ const Value t4911[] = {Value(t_8989)}; call(G.sin_539, undefined, t4911, uint32_t(1)); })) * R3_8987) * 0.4)));
(void)({ const Value t4912 = c2_8966; ({ const Value t4913[] = {add(a2_8990, Value((R3_8987 * 0.07))), b_8991}; invoke(t4912, NM(139), SITE(3223), t4913, uint32_t(2)); }); });
(void)({ const Value t4914 = c2_8966; ({ const Value t4915[] = {a2_8990, b_8991, Value((R3_8987 * 0.07)), Value(0.0), Value(G.TAU11_534)}; invoke(t4914, NM(146), SITE(3224), t4915, uint32_t(5)); }); });
}
} }
(void)({ const Value t4916 = c2_8966; invoke(t4916, NM(134), SITE(3225), nullptr, uint32_t(0)); });
(void)({ const Value t4917 = al_8976; set(c2_8966, NM(151), t4917, SITE(3226)); t4917; });
}
}
(void)f405(Value((R3_8987 * 0.2)), ({ const Value t4918[] = {TX(205)}; call(T4_8973, undefined, t4918, uint32_t(1)); }), c2_8966, x_8969, r_8970);
}
} else {
if (truthy(steel_8981)) {
{
double R3_8992 = (num(r_8970) * 0.64);
(void)f405(Value(R3_8992), ({ const Value t4919[] = {TX(206)}; call(T4_8973, undefined, t4919, uint32_t(1)); }), c2_8966, x_8969, r_8970);
(void)f405(Value((R3_8992 * 0.86)), ({ const Value t4920[] = {TX(207)}; call(T4_8973, undefined, t4920, uint32_t(1)); }), c2_8966, x_8969, r_8970);
if (less(sp_8978, Value(1.0), 0)) {
{
(void)({ const double t4921 = (num(al_8976) * (1.0 - num(sp_8978))); set(c2_8966, NM(151), Value(t4921), SITE(3227)); t4921; });
(void)({ const Value t4923 = ({ const Value t4922[] = {TX(204)}; call(T4_8973, undefined, t4922, uint32_t(1)); }); set(c2_8966, NM(49), t4923, SITE(3228)); t4923; });
(void)({ const Value t4924 = c2_8966; invoke(t4924, NM(132), SITE(3229), nullptr, uint32_t(0)); });
{ double e_8993 = 0.0;
for (; (e_8993 < 10.0); (e_8993 = (e_8993 + 1.0))) {
{
double t_8994 = ((({ double t4926 = e_8993; (t4926 * G.TAU11_534); }) / 10.0) + turn4_8977); Value a2_8995 = add(x_8969, Value(((num(({ const Value t4927[] = {Value(t_8994)}; call(G.cos_540, undefined, t4927, uint32_t(1)); })) * R3_8992) * 0.68))); Value b_8996 = add(r_8970, Value(((num(({ const Value t4928[] = {Value(t_8994)}; call(G.sin_539, undefined, t4928, uint32_t(1)); })) * R3_8992) * 0.68)));
(void)({ const Value t4929 = c2_8966; ({ const Value t4930[] = {add(a2_8995, Value((R3_8992 * 0.1))), b_8996}; invoke(t4929, NM(139), SITE(3230), t4930, uint32_t(2)); }); });
(void)({ const Value t4931 = c2_8966; ({ const Value t4932[] = {a2_8995, b_8996, Value((R3_8992 * 0.1)), Value(0.0), Value(G.TAU11_534)}; invoke(t4931, NM(146), SITE(3231), t4932, uint32_t(5)); }); });
}
} }
(void)({ const Value t4933 = c2_8966; invoke(t4933, NM(134), SITE(3232), nullptr, uint32_t(0)); });
(void)({ const Value t4934 = al_8976; set(c2_8966, NM(151), t4934, SITE(3233)); t4934; });
}
}
(void)f405(Value((R3_8992 * 0.36)), ({ const Value t4935[] = {TX(208)}; call(T4_8973, undefined, t4935, uint32_t(1)); }), c2_8966, x_8969, r_8970);
}
} else {
{
double R3_8997 = (num(r_8970) * (truthy(moto2_8982) ? 0.7 : 0.68)); double n3_8998 = (truthy(moto2_8982) ? 6.0 : (less(({ const Value t4936[] = {Value(double(i32(num(get(o_8967, NM(1), SITE(3234)))) | i32(0.0))), Value(54.0)}; call(G.hash_29, undefined, t4936, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f405(Value(R3_8997), ({ const Value t4937[] = {TX(209)}; call(T4_8973, undefined, t4937, uint32_t(1)); }), c2_8966, x_8969, r_8970);
if (less(sp_8978, Value(0.0), 1)) {
{
(void)({ const double t4938 = (num(al_8976) * num(sp_8978)); set(c2_8966, NM(151), Value(t4938), SITE(3235)); t4938; });
(void)f405(Value(R3_8997), ({ const Value t4939[] = {TX(210)}; call(T4_8973, undefined, t4939, uint32_t(1)); }), c2_8966, x_8969, r_8970);
}
}
(void)({ const double t4940 = (num(al_8976) * (1.0 - num(sp_8978))); set(c2_8966, NM(151), Value(t4940), SITE(3236)); t4940; });
(void)({ const Value t4942 = ({ const Value t4941[] = {TX(211)}; call(T4_8973, undefined, t4941, uint32_t(1)); }); set(c2_8966, NM(131), t4942, SITE(3237)); t4942; });
(void)({ const double t4943 = (R3_8997 * ((n3_8998 > 6.0) ? 0.13 : 0.24)); set(c2_8966, NM(135), Value(t4943), SITE(3238)); t4943; });
(void)({ const Value t4944 = c2_8966; invoke(t4944, NM(132), SITE(3239), nullptr, uint32_t(0)); });
if (less(sp_8978, Value(1.0), 0)) {
{ double e_8999 = 0.0;
for (; (e_8999 < n3_8998); (e_8999 = (e_8999 + 1.0))) {
{
double t_9000 = ((({ double t4946 = e_8999; (t4946 * G.TAU11_534); }) / n3_8998) + turn4_8977);
(void)({ const Value t4947 = c2_8966; ({ const Value t4948[] = {add(x_8969, Value(((num(({ const Value t4949[] = {Value(t_9000)}; call(G.cos_540, undefined, t4949, uint32_t(1)); })) * R3_8997) * 0.15))), add(r_8970, Value(((num(({ const Value t4950[] = {Value(t_9000)}; call(G.sin_539, undefined, t4950, uint32_t(1)); })) * R3_8997) * 0.15)))}; invoke(t4947, NM(139), SITE(3240), t4948, uint32_t(2)); }); });
(void)({ const Value t4951 = c2_8966; ({ const Value t4952[] = {add(x_8969, Value(((num(({ const Value t4953[] = {Value(t_9000)}; call(G.cos_540, undefined, t4953, uint32_t(1)); })) * R3_8997) * 0.92))), add(r_8970, Value(((num(({ const Value t4954[] = {Value(t_9000)}; call(G.sin_539, undefined, t4954, uint32_t(1)); })) * R3_8997) * 0.92)))}; invoke(t4951, NM(138), SITE(3241), t4952, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t4955 = c2_8966; invoke(t4955, NM(136), SITE(3242), nullptr, uint32_t(0)); });
(void)({ const Value t4956 = al_8976; set(c2_8966, NM(151), t4956, SITE(3243)); t4956; });
(void)({ const double t4957 = (R3_8997 * 0.11); set(c2_8966, NM(135), Value(t4957), SITE(3244)); t4957; });
(void)({ const Value t4958 = c2_8966; invoke(t4958, NM(132), SITE(3245), nullptr, uint32_t(0)); });
(void)({ const Value t4959 = c2_8966; ({ const Value t4960[] = {x_8969, r_8970, Value((R3_8997 * 0.95)), Value(0.0), Value(G.TAU11_534)}; invoke(t4959, NM(146), SITE(3246), t4960, uint32_t(5)); }); });
(void)({ const Value t4961 = c2_8966; invoke(t4961, NM(136), SITE(3247), nullptr, uint32_t(0)); });
(void)f405(Value((R3_8997 * 0.2)), ({ const Value t4962[] = {TX(212)}; call(T4_8973, undefined, t4962, uint32_t(1)); }), c2_8966, x_8969, r_8970);
}
}
}
return undefined;
}
// at11 17741
Value f421(Value x_9127, Value s2_9107, Value dir_9108, Value mid6_9111) { 
return add(s2_9107, Value((num(dir_9108) * (num(x_9127) - num(mid6_9111)))));
}
// function 17897
Value w430(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9146 = c.fn->held_()[0]; const Value o_9147 = c.fn->held_()[1]; const double m3_9150 = num(c.fn->held_()[2]); const double w_9161 = num(c.fn->held_()[3]); const Value night_2_9165 = c.fn->held_()[4];  Value e_9182 = c[0]; Value i_9183 = c[1]; 
return ({ const Value t5522[] = {c2_9146, o_9147, e_9182, i_9183, Value(m3_9150), Value(w_9161), night_2_9165}; call(G.carried_5273, undefined, t5522, uint32_t(7)); });
}
// flute 22535
Value w563(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value line8_9743 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4];   
return ({ Value t7264 = listed({listed({add(element(S37_9747, 0.0), Value(0.13)), add(element(S37_9747, 1.0), Value(0.17))}), listed({add(element(S37_9747, 0.0), Value(0.55)), add(element(S37_9747, 1.0), Value(0.02))})}); f495(t7264, 0.025, ({ const Value t7263[] = {TX(399)}; call(tint4_9742, undefined, t7263, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// function 23245
Value w603(const Call& c) { (void)c;     Value l_10042 = c[0]; 
return get(l_10042, NM(305), SITE(5319));
}
// at11 23518
Value f622(double t_10118, Value crest2_9893) { 
double u_10119 = (1.0 - t_10118);
return listed({Value(({ double t8421 = ({ double t8420 = ((u_10119 * u_10119) * num(element(crest2_9893, 0.0))); (t8420 + (((2.0 * u_10119) * t_10118) * num(element(crest2_9893, 2.0)))); }); (t8421 + ((t_10118 * t_10118) * num(element(crest2_9893, 4.0)))); })), Value(({ double t8423 = ({ double t8422 = ((u_10119 * u_10119) * num(element(crest2_9893, 1.0))); (t8422 + (((2.0 * u_10119) * t_10118) * num(element(crest2_9893, 3.0)))); }); (t8423 + ((t_10118 * t_10118) * num(element(crest2_9893, 5.0)))); }))});
}
// legs 24993
Value f660(double f3_10527, bool go4_10511, double ph_10512, Box* c2_10497, Value fine_10507, Value K_10502, Value base9_10505) { Globals& G = *now_; 
double d_10528 = (truthy(f3_10527) ? 0.06 : 0.0); Value a2_10530 = f661((truthy(f3_10527) ? 0.5 : 0.0), 0.07, go4_10511, f3_10527, ph_10512); Value h4_10531 = f661((truthy(f3_10527) ? 0.0 : 0.5), 0.08, go4_10511, f3_10527, ph_10512); Value W6_10532 = listed({add(Value((0.17 + d_10528)), element(a2_10530, 0.0)), add(Value(0.024), element(a2_10530, 1.0))}); Value F6_10533 = listed({add(Value(((-0.235) + d_10528)), element(h4_10531, 0.0)), add(Value(0.03), element(h4_10531, 1.0))}); Value el2_10534 = listed({Value(((0.055 + d_10528) + (num(element(a2_10530, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_10530, 1.0)) * 0.5)))}); Value kn_10535 = listed({Value((((-0.125) + d_10528) + (num(element(h4_10531, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_10531, 1.0)) * 0.4)))});
(void)({ const Value t10310 = c2_10497->v; invoke(t10310, NM(132), SITE(6601), nullptr, uint32_t(0)); });
(void)({ Value t10311 = c2_10497->v; Value t10312 = listed({listed({Value((0.13 + d_10528)), Value(0.185)}), listed({Value((0.09 + d_10528)), Value(0.15)}), el2_10534}); f588(t10311, t10312, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t10315 = c2_10497->v; Value t10316 = listed({el2_10534, listed({({ const Value t10313[] = {element(el2_10534, 0.0), element(W6_10532, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10313, uint32_t(3)); }), ({ const Value t10314[] = {element(el2_10534, 1.0), element(W6_10532, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10314, uint32_t(3)); })}), W6_10532}); f588(t10315, t10316, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t10317 = c2_10497->v; Value t10318 = listed({listed({Value(((-0.27) + d_10528)), Value(0.15)}), listed({Value(((-0.2) + d_10528)), Value(0.165)}), kn_10535}); f588(t10317, t10318, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t10321 = c2_10497->v; Value t10322 = listed({kn_10535, listed({({ const Value t10319[] = {element(kn_10535, 0.0), element(F6_10533, 0.0), Value(0.45)}; call(G.mix_26, undefined, t10319, uint32_t(3)); }), ({ const Value t10320[] = {element(kn_10535, 1.0), element(F6_10533, 1.0), Value(0.45)}; call(G.mix_26, undefined, t10320, uint32_t(3)); })}), F6_10533}); f588(t10321, t10322, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t10323 = c2_10497->v; Value t10324 = listed({F6_10533, listed({add(element(F6_10533, 0.0), Value(0.05)), Value((num(element(F6_10533, 1.0)) - 0.012))})}); f588(t10323, t10324, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_10507)) {
{
(void)({ const Value t10325 = K_10502; invoke(t10325, NM(306), SITE(6602), nullptr, uint32_t(0)); });
Value col_10539 = (truthy(f3_10527) ? ({ const Value t10326[] = {base9_10505, TX(438), Value(0.38)}; call(G.blend2_702, undefined, t10326, uint32_t(3)); }) : ({ const Value t10327[] = {base9_10505, TX(582), Value(0.12)}; call(G.blend2_702, undefined, t10327, uint32_t(3)); }));
(void)({ const Value t10328 = K_10502; ({ const Value t10329[] = {col_10539}; invoke(t10328, NM(134), SITE(6603), t10329, uint32_t(1)); }); });
(void)({ const Value t10330 = c2_10497->v; invoke(t10330, NM(132), SITE(6604), nullptr, uint32_t(0)); });
for (Walk t10331(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t10331.next();) { const Value t10332 = listOf(t10331.now()); Value e_10540 = element(t10332, 0.0); Value g_10541 = element(t10332, 1.0);
{
(void)({ const Value t10333 = c2_10497->v; ({ const Value t10334[] = {Value((num(element(W6_10532, 0.0)) - 0.004)), element(W6_10532, 1.0)}; invoke(t10333, NM(139), SITE(6605), t10334, uint32_t(2)); }); });
(void)({ const Value t10335 = c2_10497->v; ({ const Value t10336[] = {({ Value t10337 = element(W6_10532, 0.0); add(t10337, Value((num(e_10540) * 0.5))); }), add(element(W6_10532, 1.0), Value(0.012)), add(element(W6_10532, 0.0), e_10540), ({ const Value t10338[] = {Value(0.005), add(Value((num(element(W6_10532, 1.0)) - 0.02)), g_10541)}; call(G.max4_742, undefined, t10338, uint32_t(2)); })}; invoke(t10335, NM(322), SITE(6606), t10336, uint32_t(4)); }); });
}
}
for (Walk t10339(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t10339.next();) { const Value t10340 = listOf(t10339.now()); Value e_10542 = element(t10340, 0.0); Value g_10543 = element(t10340, 1.0);
{
(void)({ const Value t10341 = c2_10497->v; ({ const Value t10342[] = {add(element(F6_10533, 0.0), Value(0.04)), Value((num(element(F6_10533, 1.0)) - 0.01))}; invoke(t10341, NM(139), SITE(6607), t10342, uint32_t(2)); }); });
(void)({ const Value t10343 = c2_10497->v; ({ const Value t10344[] = {({ Value t10345 = element(F6_10533, 0.0); add(t10345, Value((num(e_10542) * 0.7))); }), add(element(F6_10533, 1.0), Value(0.012)), add(element(F6_10533, 0.0), e_10542), ({ const Value t10346[] = {Value(0.005), add(Value((num(element(F6_10533, 1.0)) - 0.024)), g_10543)}; call(G.max4_742, undefined, t10346, uint32_t(2)); })}; invoke(t10343, NM(322), SITE(6608), t10344, uint32_t(4)); }); });
}
}
(void)({ const Value t10347 = K_10502; ({ const Value t10348[] = {col_10539, Value(0.0095)}; invoke(t10347, NM(271), SITE(6609), t10348, uint32_t(2)); }); });
}
} else {
(void)({ const Value t10349 = K_10502; ({ const Value t10350[] = {(truthy(f3_10527) ? get(K_10502, NM(305), SITE(6610)) : base9_10505)}; invoke(t10349, NM(134), SITE(6611), t10350, uint32_t(1)); }); });
}
return undefined;
}
// drawRoom 26438
Value w696(const Call& c) { Globals& G = *now_; (void)c;     Value K_10869 = c[0]; Value B8_10870 = c[1]; Value T4_10871 = c[2]; Value R3_10872 = c[3]; const Value t11246 = c[4]; needObject(t11246); Value t11247 = get(t11246, NM(72), SITE(7241)); if (t11247.undef()) t11247 = Value(1.0); Value seed2_10873 = t11247; Value t11248 = get(t11246, NM(757), SITE(7242)); if (t11248.undef()) t11248 = null; Value live3_10874 = t11248; Value t11249 = get(t11246, NM(101), SITE(7243)); if (t11249.undef()) t11249 = Value(array()); Value people8_10875 = t11249; Value box10_10876 = get(t11246, NM(204), SITE(7244)); 
const Value t11250 = K_10869; needObject(t11250); Value c2_10877 = get(t11250, NM(99), SITE(7245)); Value css11_10878 = get(t11250, NM(188), SITE(7246)); Value mixc12_10879 = get(t11250, NM(189), SITE(7247)); Value L2_10880 = get(t11250, NM(190), SITE(7248)); Value p_10881 = f689(R3_10872, seed2_10873); Value land_10882 = get(get(get(K_10869, NM(90), SITE(7249)), NM(62), SITE(7250)), NM(1), SITE(7251)); Value n3_10883 = ({ const Value t11251[] = {get(L2_10880, NM(179), SITE(7252)), ({ const Value t11252 = get(R3_10872, NM(180), SITE(7253)); truthy(t11252) ? t11252 : Value(0.0); })}; call(G.max6_857, undefined, t11251, uint32_t(2)); }); Value q2_10884 = ({ const Value t11253[] = {get(B8_10870, NM(191), SITE(7254)), Value(9.0), Value(13.5)}; call(G.ease3_864, undefined, t11253, uint32_t(3)); }); Value W6_10885 = get(R3_10872, NM(231), SITE(7255)); const Value t11254 = listOf(get(R3_10872, NM(826), SITE(7256))); Value dx_10886 = element(t11254, 0.0); Value dw_10887 = element(t11254, 1.0); Value dh_10888 = element(t11254, 2.0); Value t11255 = element(t11254, 3.0); if (t11255.undef()) t11255 = TX(624); Value kind3_10889 = t11255; Value G14_10890 = ({ const Value t11256 = element(G.GOODS_868, land_10882); truthy(t11256) ? t11256 : get(G.GOODS_868, NM(511), SITE(7257)); }); Value r_10891 = Value(function(w697, "r", 0, {seed2_10873}, 2)); Value al_10892 = get(c2_10877, NM(151), SITE(7258));
Value I2_10893 = Value(function(w698, "I2", 1, {T4_10871, n3_10883}, 2)); Value wall4_10895 = ({ const Value t11257 = get(R3_10872, NM(310), SITE(7259)); truthy(t11257) ? t11257 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_10896 = ({ const Value t11258 = get(R3_10872, NM(583), SITE(7260)); truthy(t11258) ? t11258 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_10883, Value(0.03), 1)) {
{
Value S37_10905 = ({ const Value t11259[] = {Value(22.6)}; call(box10_10876, undefined, t11259, uint32_t(1)); });
for (Walk t11260(({ Arr* t11262 = array(2); spread(t11262, W6_10885); t11262->push(listed({dx_10886, Value(0.0), dw_10887})); Value{t11262}; })); t11260.next();) { const Value t11261 = listOf(t11260.now()); Value x_10906 = element(t11261, 0.0); Value w_10907 = element(t11261, 2.0);
{
Value g_10908 = ({ const Value t11263 = c2_10877; ({ const Value t11264[] = {Value(0.0), ({ const Value t11265 = B8_10870; ({ const Value t11266[] = {Value(0.0), x_10906}; invoke(t11265, NM(198), SITE(7261), t11266, uint32_t(2)); }); }), Value(0.0), ({ const Value t11267 = S37_10905; ({ const Value t11268[] = {Value(0.0), x_10906}; invoke(t11267, NM(198), SITE(7262), t11268, uint32_t(2)); }); })}; invoke(t11263, NM(225), SITE(7263), t11264, uint32_t(4)); }); });
(void)({ const Value t11269 = g_10908; ({ const Value t11270[] = {Value(0.0), glue({TX(625), Value((0.42 * num(n3_10883))), TX(74)})}; invoke(t11269, NM(226), SITE(7264), t11270, uint32_t(2)); }); });
(void)({ const Value t11271 = g_10908; ({ const Value t11272[] = {Value(1.0), TX(626)}; invoke(t11271, NM(226), SITE(7265), t11272, uint32_t(2)); }); });
(void)({ const Value t11273 = g_10908; set(c2_10877, NM(49), t11273, SITE(7266)); t11273; });
(void)({ const Value t11274 = c2_10877; invoke(t11274, NM(132), SITE(7267), nullptr, uint32_t(0)); });
(void)({ const Value t11275 = c2_10877; ({ const Value t11276[] = {({ const Value t11277 = B8_10870; ({ const Value t11278[] = {x_10906}; invoke(t11277, NM(76), SITE(7268), t11278, uint32_t(1)); }); }), ({ const Value t11279 = B8_10870; ({ const Value t11280[] = {Value(0.0), x_10906}; invoke(t11279, NM(198), SITE(7269), t11280, uint32_t(2)); }); })}; invoke(t11275, NM(139), SITE(7270), t11276, uint32_t(2)); }); });
(void)({ const Value t11281 = c2_10877; ({ const Value t11282[] = {({ const Value t11283 = B8_10870; ({ const Value t11284[] = {add(x_10906, w_10907)}; invoke(t11283, NM(76), SITE(7271), t11284, uint32_t(1)); }); }), ({ const Value t11285 = B8_10870; ({ const Value t11286[] = {Value(0.0), add(x_10906, w_10907)}; invoke(t11285, NM(198), SITE(7272), t11286, uint32_t(2)); }); })}; invoke(t11281, NM(138), SITE(7273), t11282, uint32_t(2)); }); });
(void)({ const Value t11287 = c2_10877; ({ const Value t11288[] = {({ const Value t11289 = S37_10905; ({ const Value t11290[] = {add(add(x_10906, w_10907), Value(0.5))}; invoke(t11289, NM(76), SITE(7274), t11290, uint32_t(1)); }); }), ({ const Value t11291 = S37_10905; ({ const Value t11292[] = {Value(0.0), add(x_10906, w_10907)}; invoke(t11291, NM(198), SITE(7275), t11292, uint32_t(2)); }); })}; invoke(t11287, NM(138), SITE(7276), t11288, uint32_t(2)); }); });
(void)({ const Value t11293 = c2_10877; ({ const Value t11294[] = {({ const Value t11295 = S37_10905; ({ const Value t11296[] = {Value((num(x_10906) - 0.5))}; invoke(t11295, NM(76), SITE(7277), t11296, uint32_t(1)); }); }), ({ const Value t11297 = S37_10905; ({ const Value t11298[] = {Value(0.0), x_10906}; invoke(t11297, NM(198), SITE(7278), t11298, uint32_t(2)); }); })}; invoke(t11293, NM(138), SITE(7279), t11294, uint32_t(2)); }); });
(void)({ const Value t11299 = c2_10877; invoke(t11299, NM(134), SITE(7280), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t11300(({ Arr* t11302 = array(2); spread(t11302, W6_10885); t11302->push(listed({dx_10886, Value(0.0), dw_10887, dh_10888})); Value{t11302}; })); t11300.next();) { const Value t11301 = listOf(t11300.now()); Value x_10909 = element(t11301, 0.0); Value y_10910 = element(t11301, 1.0); Value w_10911 = element(t11301, 2.0); Value h4_10912 = element(t11301, 3.0);
{
(void)({ const Value t11303 = B8_10870; ({ const Value t11304[] = {x_10909, y_10910, w_10911, h4_10912, ({ const Value t11305 = T4_10871; ({ const Value t11306[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t11305, NM(601), SITE(7281), t11306, uint32_t(1)); }); }), Value(false)}; invoke(t11303, NM(227), SITE(7282), t11304, uint32_t(6)); }); });
(void)({ const Value t11307 = B8_10870; ({ const Value t11308[] = {x_10909, y_10910, w_10911, h4_10912, ({ const Value t11309 = T4_10871; ({ const Value t11310[] = {Value(0.95)}; invoke(t11309, NM(280), SITE(7283), t11310, uint32_t(1)); }); }), Value(false)}; invoke(t11307, NM(227), SITE(7284), t11308, uint32_t(6)); }); });
}
}
if (less(q2_10884, Value(0.01), 1)) {
{
(void)({ const Value t11311 = c2_10877; invoke(t11311, NM(54), SITE(7285), nullptr, uint32_t(0)); });
(void)({ const Value t11312 = c2_10877; invoke(t11312, NM(132), SITE(7286), nullptr, uint32_t(0)); });
for (Walk t11313(({ Arr* t11315 = array(2); spread(t11315, W6_10885); t11315->push(listed({dx_10886, Value(0.0), dw_10887, dh_10888})); Value{t11315}; })); t11313.next();) { const Value t11314 = listOf(t11313.now()); Value x_10929 = element(t11314, 0.0); Value y_10930 = element(t11314, 1.0); Value w_10931 = element(t11314, 2.0); Value h4_10932 = element(t11314, 3.0);
(void)({ const Value t11316 = c2_10877; ({ const Value t11317[] = {({ const Value t11318 = B8_10870; ({ const Value t11319[] = {x_10929}; invoke(t11318, NM(76), SITE(7287), t11319, uint32_t(1)); }); }), ({ const Value t11320 = B8_10870; ({ const Value t11321[] = {add(y_10930, h4_10932), x_10929}; invoke(t11320, NM(198), SITE(7288), t11321, uint32_t(2)); }); }), Value((num(w_10931) * num(get(B8_10870, NM(191), SITE(7289))))), Value((num(h4_10932) * num(get(B8_10870, NM(191), SITE(7290)))))}; invoke(t11316, NM(227), SITE(7291), t11317, uint32_t(4)); }); });
}
(void)({ const Value t11322 = c2_10877; invoke(t11322, NM(254), SITE(7292), nullptr, uint32_t(0)); });
(void)({ const double t11323 = (num(al_10892) * num(q2_10884)); set(c2_10877, NM(151), Value(t11323), SITE(7293)); t11323; });
Value Z5_10913 = ({ const Value t11324[] = {get(G.IN_865, NM(310), SITE(7294))}; call(box10_10876, undefined, t11324, uint32_t(1)); }); Value S37_10914 = ({ const Value t11325[] = {Value((num(get(G.IN_865, NM(310), SITE(7295))) - 0.25))}; call(box10_10876, undefined, t11325, uint32_t(1)); }); Value H5_10915 = get(R3_10872, NM(155), SITE(7296)); Value a2_10916 = get(R3_10872, NM(100), SITE(7297)); Value b_10917 = get(R3_10872, NM(169), SITE(7298));
(void)({ Value t11326 = listed({listed({Z5_10913, a2_10916, Value(0.0)}), listed({Z5_10913, b_10917, Value(0.0)}), listed({Z5_10913, b_10917, H5_10915}), listed({Z5_10913, a2_10916, H5_10915})}); f701(t11326, f700(wall4_10895, undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
(void)({ Value t11328 = listed({listed({B8_10870, a2_10916, Value(0.0)}), listed({B8_10870, b_10917, Value(0.0)}), listed({Z5_10913, b_10917, Value(0.0)}), listed({Z5_10913, a2_10916, Value(0.0)})}); f701(t11328, f700(({ const Value t11327 = get(R3_10872, NM(396), SITE(7299)); truthy(t11327) ? t11327 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
(void)({ Value t11331 = listed({listed({B8_10870, a2_10916, H5_10915}), listed({B8_10870, b_10917, H5_10915}), listed({Z5_10913, b_10917, H5_10915}), listed({Z5_10913, a2_10916, H5_10915})}); f701(t11331, f700(({ const Value t11329 = wall4_10895; ({ const Value t11330[] = {Value(function(w703, "", 1, {}, 2))}; invoke(t11329, NM(41), SITE(7300), t11330, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
(void)({ Value t11334 = listed({listed({B8_10870, a2_10916, Value(0.0)}), listed({Z5_10913, a2_10916, Value(0.0)}), listed({Z5_10913, a2_10916, H5_10915}), listed({B8_10870, a2_10916, H5_10915})}); f701(t11334, f700(({ const Value t11332 = wall4_10895; ({ const Value t11333[] = {Value(function(w704, "", 1, {}, 2))}; invoke(t11332, NM(41), SITE(7301), t11333, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
(void)({ Value t11337 = listed({listed({B8_10870, b_10917, Value(0.0)}), listed({Z5_10913, b_10917, Value(0.0)}), listed({Z5_10913, b_10917, H5_10915}), listed({B8_10870, b_10917, H5_10915})}); f701(t11337, f700(({ const Value t11335 = wall4_10895; ({ const Value t11336[] = {Value(function(w705, "", 1, {}, 2))}; invoke(t11335, NM(41), SITE(7302), t11336, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
if (equal(get(R3_10872, NM(832), SITE(7303)), TX(627))) {
(void)({ const Value t11338 = Z5_10913; ({ const Value t11339[] = {({ const Value t11340 = global(NM(126), SITE(7304)); ({ const Value t11341[] = {made(SHAPE(9), {Value(std::floor(((num(b_10917) - num(a2_10916)) / 1.4)))}), Value(function(w706, "", 2, {a2_10916, H5_10915}, 2))}; invoke(t11340, NM(127), SITE(7305), t11341, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t11338, NM(205), SITE(7306), t11339, uint32_t(3)); }); });
} else {
if (equal(get(R3_10872, NM(832), SITE(7307)), TX(78))) {
{
{ Value x_10944 = a2_10916; Box* e_10945 = box(Value(0.0));
for (bool t11342 = false;; t11342 = true) { if (t11342) { e_10945 = box(e_10945->v); (void)(x_10944 = add(x_10944, Value(0.8)));
(e_10945->v = Value((num(e_10945->v) + 1.0)));
 } if (!less(x_10944, b_10917, 0)) break;
(void)({ const Value t11343 = Z5_10913; ({ const Value t11344[] = {x_10944, Value(0.0), Value(0.78), H5_10915, f700(({ const Value t11345 = wall4_10895; ({ const Value t11346[] = {Value(function(w707, "", 1, {r_10891, Value(reinterpret_cast<uint64_t>(e_10945), 0)}, 2))}; invoke(t11345, NM(41), SITE(7308), t11346, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11343, NM(227), SITE(7309), t11344, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_10872, NM(832), SITE(7310)), TX(20))) {
{ double e_10947 = 0.0;
for (; (e_10947 < 3.0); (e_10947 = (e_10947 + 1.0))) {
{
(void)({ const Value t11348 = c2_10877; invoke(t11348, NM(132), SITE(7311), nullptr, uint32_t(0)); });
{ Value x_10948 = add(a2_10916, Value((e_10947 * 0.13))); double i_10949 = 0.0;
for (; less(x_10948, b_10917, 0); (void)(x_10948 = add(x_10948, Value(0.42))), (i_10949 = (i_10949 + 1.0))) {
{
double g_10950 = ({ double t11351 = (0.12 + (0.1 * num(({ const Value t11350[] = {Value(71.0), Value(i_10949), Value(e_10947)}; call(r_10891, undefined, t11350, uint32_t(3)); })))); (t11351 * num(get(Z5_10913, NM(191), SITE(7312)))); }); double y_10951 = ({ double t11353 = (num(H5_10915) - 0.1); (t11353 - (0.42 * num(({ const Value t11352[] = {Value(72.0), Value(i_10949), Value(e_10947)}; call(r_10891, undefined, t11352, uint32_t(3)); })))); });
(void)({ const Value t11354 = c2_10877; ({ const Value t11355[] = {add(({ const Value t11356 = Z5_10913; ({ const Value t11357[] = {x_10948}; invoke(t11356, NM(76), SITE(7313), t11357, uint32_t(1)); }); }), Value(g_10950)), ({ const Value t11358 = Z5_10913; ({ const Value t11359[] = {Value(y_10951), x_10948}; invoke(t11358, NM(198), SITE(7314), t11359, uint32_t(2)); }); })}; invoke(t11354, NM(139), SITE(7315), t11355, uint32_t(2)); }); });
(void)({ const Value t11360 = c2_10877; ({ const Value t11361[] = {({ const Value t11362 = Z5_10913; ({ const Value t11363[] = {x_10948}; invoke(t11362, NM(76), SITE(7316), t11363, uint32_t(1)); }); }), ({ const Value t11364 = Z5_10913; ({ const Value t11365[] = {Value(y_10951), x_10948}; invoke(t11364, NM(198), SITE(7317), t11365, uint32_t(2)); }); }), Value(g_10950), Value(0.0), Value(7.0)}; invoke(t11360, NM(146), SITE(7318), t11361, uint32_t(5)); }); });
}
} }
(void)({ const Value t11367 = f700(({ Value t11366 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t11366, e_10947); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883); set(c2_10877, NM(49), t11367, SITE(7319)); t11367; });
(void)({ const Value t11368 = c2_10877; invoke(t11368, NM(134), SITE(7320), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_10919 = ({ const Value t11369 = G14_10890; ({ const Value t11370[] = {Value(function(w708, "", 0, {}, 2))}; invoke(t11369, NM(41), SITE(7321), t11370, uint32_t(1)); }); });

for (Walk t11371(get(p_10881, NM(830), SITE(7322))); t11371.next();) { Value u_10978 = t11371.now();
{
const Value t11372 = u_10978; needObject(t11372); Value x_10979 = get(t11372, NM(0), SITE(7323)); Value w_10980 = get(t11372, NM(32), SITE(7324)); Value k_10981 = get(t11372, NM(107), SITE(7325));
if (equal(k_10981, TX(623))) {
{
(void)({ const Value t11373 = S37_10914; ({ const Value t11374[] = {Value((num(add(x_10979, Value((num(w_10980) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f700(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11373, NM(227), SITE(7326), t11374, uint32_t(5)); }); });
(void)({ const Value t11375 = S37_10914; ({ const Value t11376[] = {Value((num(add(x_10979, Value((num(w_10980) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f700(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11375, NM(227), SITE(7327), t11376, uint32_t(6)); }); });
(void)({ const Value t11377 = S37_10914; ({ const Value t11378[] = {add(add(x_10979, Value((num(w_10980) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f700(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11377, NM(207), SITE(7328), t11378, uint32_t(4)); }); });
}
} else {
if (equal(k_10981, TX(619))) {
{
(void)({ const Value t11379 = S37_10914; ({ const Value t11380[] = {x_10979, Value(0.0), w_10980, Value(2.15), f700(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11379, NM(227), SITE(7329), t11380, uint32_t(5)); }); });
(void)({ const Value t11381 = S37_10914; ({ const Value t11382[] = {add(x_10979, Value(0.05)), Value(0.22), Value((num(w_10980) - 0.1)), Value(1.66), ({ const Value t11383[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_10883))))}; call(css11_10878, undefined, t11383, uint32_t(2)); }), Value(false)}; invoke(t11381, NM(227), SITE(7330), t11382, uint32_t(6)); }); });
(void)({ Value t11384 = add(x_10979, Value(0.05)); double t11385 = (num(w_10980) - 0.1); f713(S37_10914, t11384, 0.24, t11385, 1.62, 5.0, add(get(u_10978, NM(86), SITE(7331)), Value(40.0)), Value(1.0), r_10891, heap5_10919); });
(void)f710(1.12, heap5_10919, c2_10877, G14_10890, css11_10878, I2_10893, T4_10871, n3_10883);
(void)({ const Value t11386 = S37_10914; ({ const Value t11387[] = {x_10979, Value(1.9), w_10980, Value(0.25), f700(get(T4_10871, NM(833), SITE(7332)), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11386, NM(227), SITE(7333), t11387, uint32_t(6)); }); });
(void)({ const Value t11388 = S37_10914; ({ const Value t11389[] = {listed({listed({listed({add(x_10979, Value((num(w_10980) / 2.0))), Value(0.2)}), listed({add(x_10979, Value((num(w_10980) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_10979, Value((num(w_10980) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_10979, Value((num(w_10980) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_10979, Value((num(w_10980) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_10979, Value((num(w_10980) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t11388, NM(205), SITE(7334), t11389, uint32_t(3)); }); });
(void)({ const Value t11390 = glue({TX(628), Value((0.1 + (0.1 * num(n3_10883)))), TX(74)}); set(c2_10877, NM(49), t11390, SITE(7335)); t11390; });
(void)({ const Value t11391 = c2_10877; ({ const Value t11392[] = {({ const Value t11393 = S37_10914; ({ const Value t11394[] = {x_10979}; invoke(t11393, NM(76), SITE(7336), t11394, uint32_t(1)); }); }), ({ const Value t11395 = S37_10914; ({ const Value t11396[] = {Value(2.1), x_10979}; invoke(t11395, NM(198), SITE(7337), t11396, uint32_t(2)); }); }), Value((num(w_10980) * num(get(S37_10914, NM(191), SITE(7338))))), Value((2.1 * num(get(S37_10914, NM(191), SITE(7339)))))}; invoke(t11391, NM(235), SITE(7340), t11392, uint32_t(4)); }); });
}
} else {
if (equal(k_10981, TX(620))) {
{
(void)({ const Value t11397 = S37_10914; ({ const Value t11398[] = {x_10979, Value(0.0), w_10980, Value(0.9), f700(wood4_10896, undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11397, NM(227), SITE(7341), t11398, uint32_t(5)); }); });
(void)({ const Value t11399 = S37_10914; ({ const Value t11400[] = {add(x_10979, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f700(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11399, NM(227), SITE(7342), t11400, uint32_t(5)); }); });
(void)({ const Value t11401 = S37_10914; ({ const Value t11402[] = {add(x_10979, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t11403[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css11_10878, undefined, t11403, uint32_t(2)); }), Value(false)}; invoke(t11401, NM(227), SITE(7343), t11402, uint32_t(6)); }); });
(void)({ const Value t11404 = S37_10914; ({ const Value t11405[] = {add(x_10979, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f700(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11404, NM(227), SITE(7344), t11405, uint32_t(6)); }); });
{ double e_10982 = 0.0;
for (; (e_10982 < 4.0); (e_10982 = (e_10982 + 1.0))) {
(void)({ const Value t11407 = S37_10914; ({ const Value t11408[] = {({ Value t11409 = add(x_10979, Value(0.78)); add(t11409, Value((double(i32(e_10982) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_10982) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f700(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11407, NM(227), SITE(7345), t11408, uint32_t(6)); }); });
} }
(void)({ const Value t11410 = S37_10914; ({ const Value t11411[] = {add(x_10979, Value(0.05)), Value(1.6), Value((num(w_10980) - 0.1)), Value(0.4), f700(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11410, NM(227), SITE(7346), t11411, uint32_t(5)); }); });
(void)({ const Value t11412 = S37_10914; ({ const Value t11413[] = {((equal(land_10882, TX(12)) || equal(land_10882, TX(19))) ? TX(629) : (equal(land_10882, TX(58)) ? ({ const Value t11419 = ({ Value t11415; t11415 = ({ const Value t11416 = get(get(get(K_10869, NM(90), SITE(7347)), NM(62), SITE(7348)), NM(834), SITE(7349)); if (t11416.none()) goto L11414; element(t11416, get(({ const Value t11417 = get(K_10869, NM(90), SITE(7350)); ({ const Value t11418[] = {get(K_10869, NM(81), SITE(7351))}; invoke(t11417, NM(64), SITE(7352), t11418, uint32_t(1)); }); }), NM(67), SITE(7353))); }); L11414: t11415; }); truthy(t11419) ? t11419 : TX(630); }) : (truthy(({ Value t11421; t11421 = ({ const Value t11422 = get(get(get(K_10869, NM(90), SITE(7354)), NM(62), SITE(7355)), NM(835), SITE(7356)); if (t11422.none()) goto L11420; element(t11422, get(({ const Value t11423 = get(K_10869, NM(90), SITE(7357)); ({ const Value t11424[] = {get(K_10869, NM(81), SITE(7358))}; invoke(t11423, NM(64), SITE(7359), t11424, uint32_t(1)); }); }), NM(67), SITE(7360))); }); L11420: t11421; })) ? TX(631) : (equal(land_10882, TX(634)) ? TX(632) : TX(633))))), add(x_10979, Value((num(w_10980) / 2.0))), Value(1.7), Value(0.26), TX(635), Value(700.0), TX(34)}; invoke(t11412, NM(60), SITE(7361), t11413, uint32_t(7)); }); });
if (less(get(S37_10914, NM(191), SITE(7362)), Value(12.0), 1)) {
{
(void)({ const Value t11425 = c2_10877; invoke(t11425, NM(54), SITE(7363), nullptr, uint32_t(0)); });
{ double e_10983 = 0.0;
for (; (e_10983 < 3.0); (e_10983 = (e_10983 + 1.0))) {
{
Value t_10984 = ({ Value t11427 = get(K_10869, NM(94), SITE(7364)); f45(t11427, 0.4, e_10983, Value(3.0), undefined); });
(void)({ const double t11429 = ({ double t11428 = ((num(al_10892) * num(q2_10884)) * 0.3); (t11428 * (1.0 - num(t_10984))); }); set(c2_10877, NM(151), Value(t11429), SITE(7365)); t11429; });
(void)({ const Value t11430 = S37_10914; ({ const Value t11431[] = {({ Value t11434 = add(x_10979, Value(0.33)); add(t11434, Value((0.05 * num(({ const Value t11432[] = {Value(({ double t11433 = (num(t_10984) * 7.0); (t11433 + e_10983); }))}; call(G.sin6_859, undefined, t11432, uint32_t(1)); }))))); }), Value((1.05 + (num(t_10984) * 0.5))), Value((0.05 + (0.06 * num(t_10984)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t11430, NM(207), SITE(7366), t11431, uint32_t(4)); }); });
}
} }
(void)({ const Value t11435 = c2_10877; invoke(t11435, NM(61), SITE(7367), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_10981, TX(621))) {
{
(void)({ const Value t11436 = S37_10914; ({ const Value t11437[] = {add(x_10979, Value(0.05)), Value(0.0), Value((num(w_10980) - 0.1)), Value(1.75), f700(wood4_10896, undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11436, NM(227), SITE(7368), t11437, uint32_t(5)); }); });
{ double e_10985 = 0.0;
for (; (e_10985 < 4.0); (e_10985 = (e_10985 + 1.0))) {
{ double g_10986 = 0.0;
for (; (g_10986 < 4.0); (g_10986 = (g_10986 + 1.0))) {
(void)({ const Value t11440 = S37_10914; ({ const Value t11441[] = {({ Value t11443 = add(x_10979, Value(0.1)); add(t11443, Value((({ double t11442 = g_10986; (t11442 * (num(w_10980) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_10985 * 0.38))), Value((((num(w_10980) - 0.2) / 4.0) - 0.03)), Value(0.3), f700((less(({ const Value t11445[] = {get(u_10978, NM(86), SITE(7370)), Value(e_10985), Value(g_10986)}; call(r_10891, undefined, t11445, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G14_10890, double(i32((num(({ const Value t11444[] = {Value(e_10985), Value(g_10986), get(u_10978, NM(86), SITE(7369))}; call(r_10891, undefined, t11444, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11440, NM(227), SITE(7371), t11441, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_10987 = equal(k_10981, TX(618)); double y02_10988 = (till2_10987 ? 1.05 : 0.08); double h4_10989 = (till2_10987 ? 1.1 : 1.95);
(void)({ const Value t11446 = S37_10914; ({ const Value t11447[] = {x_10979, Value((till2_10987 ? 0.0 : 0.0)), w_10980, Value((till2_10987 ? 0.95 : 2.06)), f700(wood4_10896, undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11446, NM(227), SITE(7372), t11447, uint32_t(5)); }); });
if (till2_10987) {
(void)({ const Value t11448 = S37_10914; ({ const Value t11449[] = {x_10979, Value(1.0), w_10980, Value(1.2), f700(({ const Value t11450 = wood4_10896; ({ const Value t11451[] = {Value(function(w714, "", 1, {}, 2))}; invoke(t11450, NM(41), SITE(7373), t11451, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11448, NM(227), SITE(7374), t11449, uint32_t(6)); }); });
}
(void)({ Value t11452 = add(x_10979, Value(0.03)); double t11453 = (num(w_10980) - 0.06); f713(S37_10914, t11452, y02_10988, t11453, h4_10989, (till2_10987 ? 4.0 : 5.0), add(get(u_10978, NM(86), SITE(7375)), Value(20.0)), Value(till2_10987), r_10891, heap5_10919); });
(void)f710(MISSING, heap5_10919, c2_10877, G14_10890, css11_10878, I2_10893, T4_10871, n3_10883);
(void)({ const Value t11454 = S37_10914; ({ const Value t11455[] = {({ const Value t11458 = ({ const Value t11456 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t11457[] = {Value(0.0), Value((till2_10987 ? 4.0 : 5.0))}; invoke(t11456, NM(187), SITE(7376), t11457, uint32_t(2)); }); }); ({ const Value t11459[] = {Value(function(w715, "", 1, {x_10979, Value(y02_10988), Value(h4_10989), Value(till2_10987), w_10980}, 2))}; invoke(t11458, NM(41), SITE(7377), t11459, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t11454, NM(205), SITE(7378), t11455, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_10923 = ({ const Value t11460[] = {Value((num(H5_10915) - 0.28)), Value(2.5)}; call(G.min6_856, undefined, t11460, uint32_t(2)); }); Value cx_10924 = ({ Value t11461 = get(p_10881, NM(827), SITE(7379)); add(t11461, Value((num(get(p_10881, NM(81), SITE(7380))) * 0.4))); }); Value Q_10925 = listed({({ const Value t11462 = Z5_10913; ({ const Value t11463[] = {cx_10924}; invoke(t11462, NM(76), SITE(7381), t11463, uint32_t(1)); }); }), ({ const Value t11464 = Z5_10913; ({ const Value t11465[] = {high4_10923, cx_10924}; invoke(t11464, NM(198), SITE(7382), t11465, uint32_t(2)); }); })}); double hr_10926 = Jmod(num(get(get(K_10869, NM(92), SITE(7383)), NM(93), SITE(7384))), 24.0);
if (less(H5_10915, Value(2.55), 1)) {
{
(void)({ const Value t11466 = Z5_10913; ({ const Value t11467[] = {cx_10924, high4_10923, Value(0.2), f700(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11466, NM(207), SITE(7385), t11467, uint32_t(4)); }); });
(void)({ const Value t11468 = f700(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883); set(c2_10877, NM(131), t11468, SITE(7386)); t11468; });
(void)({ const Value t11470 = ({ const Value t11469[] = {Value(0.8), Value((0.035 * num(get(Z5_10913, NM(191), SITE(7387)))))}; call(G.max6_857, undefined, t11469, uint32_t(2)); }); set(c2_10877, NM(135), t11470, SITE(7388)); t11470; });
(void)({ const Value t11471 = c2_10877; invoke(t11471, NM(132), SITE(7389), nullptr, uint32_t(0)); });
for (Walk t11472(listed({listed({Value((hr_10926 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_10926, 1.0)), Value(0.155)})})); t11472.next();) { const Value t11473 = listOf(t11472.now()); Value ang_10992 = element(t11473, 0.0); Value l_10993 = element(t11473, 1.0);
{
(void)({ const Value t11474 = c2_10877; ({ Arr* t11475 = array(1); spread(t11475, Q_10925); const Value t11475r = invoke(t11474, NM(139), SITE(7390), t11475->a, uint32_t(t11475->n)); keep(t11475); t11475r; }); });
(void)({ const Value t11476 = c2_10877; ({ const Value t11477[] = {({ Value t11481 = element(Q_10925, 0.0); add(t11481, Value(({ double t11480 = (num(({ const Value t11478[] = {Value(({ double t11479 = (num(ang_10992) * 2.0); (t11479 * num(G.PI6_862)); }))}; call(G.sin6_859, undefined, t11478, uint32_t(1)); })) * num(l_10993)); (t11480 * num(get(Z5_10913, NM(191), SITE(7391)))); }))); }), Value(({ Value t11485 = element(Q_10925, 1.0); (num(t11485) - ({ double t11484 = (num(({ const Value t11482[] = {Value(({ double t11483 = (num(ang_10992) * 2.0); (t11483 * num(G.PI6_862)); }))}; call(G.cos6_860, undefined, t11482, uint32_t(1)); })) * num(l_10993)); (t11484 * num(get(Z5_10913, NM(191), SITE(7392)))); })); }))}; invoke(t11476, NM(138), SITE(7393), t11477, uint32_t(2)); }); });
}
}
(void)({ const Value t11486 = c2_10877; invoke(t11486, NM(136), SITE(7394), nullptr, uint32_t(0)); });
}
}
if (less(H5_10915, Value(2.7), 1)) {
{
Value tx_10994 = ({ Value t11487 = get(p_10881, NM(829), SITE(7395)); add(t11487, Value((num(get(p_10881, NM(81), SITE(7396))) * 0.2))); }); double f3_10995 = double(i32((num(get(K_10869, NM(94), SITE(7397))) * 0.7)) | i32(0.0));
(void)({ const Value t11488 = S37_10914; ({ const Value t11489[] = {Value((num(tx_10994) - 0.5)), Value((num(H5_10915) - 0.8)), Value(1.0), Value(0.58), f700(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11488, NM(227), SITE(7398), t11489, uint32_t(5)); }); });
(void)({ const Value t11490 = S37_10914; ({ const Value t11491[] = {Value((num(tx_10994) - 0.45)), Value((num(H5_10915) - 0.75)), Value(0.9), Value(0.48), ({ const Value t11492[] = {({ const Value t11495 = ({ Value t11494 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t11494, double(i32((num(({ const Value t11493[] = {Value(f3_10995)}; call(G.hash2_866, undefined, t11493, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t11496[] = {Value(function(w716, "", 1, {Value(f3_10995)}, 2))}; invoke(t11495, NM(41), SITE(7399), t11496, uint32_t(1)); }); }), Value(1.0)}; call(css11_10878, undefined, t11492, uint32_t(2)); }), Value(false)}; invoke(t11490, NM(227), SITE(7400), t11491, uint32_t(6)); }); });
}
}
for (Walk t11497(listed({Value(26.2), Value(27.7)})); t11497.next();) { Value z_10997 = t11497.now();
{
Value V3_10998 = ({ const Value t11498[] = {z_10997}; call(box10_10876, undefined, t11498, uint32_t(1)); }); Value m3_10999 = ({ const Value t11499[] = {Value(2.0), Value(Jround(((num(b_10917) - num(a2_10916)) / 3.0)))}; call(G.max6_857, undefined, t11499, uint32_t(2)); });
{ double e_11000 = 0.0;
for (; less(Value(e_11000), m3_10999, 0); (e_11000 = (e_11000 + 1.0))) {
{
Value x_11001 = add(a2_10916, Value((({ double t11501 = (e_11000 + 0.5); (t11501 * (num(b_10917) - num(a2_10916))); }) / num(m3_10999))));
(void)({ const Value t11502 = V3_10998; ({ const Value t11503[] = {Value((num(x_11001) - 0.6)), Value((num(H5_10915) - 0.09)), Value(1.2), Value(0.07), ({ const Value t11504[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_10883))))}; call(css11_10878, undefined, t11504, uint32_t(2)); }), Value(false)}; invoke(t11502, NM(227), SITE(7401), t11503, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t11507 = less(H5_10915, Value(2.6), 1); !t11507 ? Value(t11507) : ({ const Value t11505 = listed({TX(58), TX(57), TX(10), TX(11)}); ({ const Value t11506[] = {land_10882}; invoke(t11505, NM(241), SITE(7402), t11506, uint32_t(1)); }); }); }))) {
{
Value V3_11002 = ({ const Value t11508[] = {Value(27.1)}; call(box10_10876, undefined, t11508, uint32_t(1)); }); Value x_11003 = (truthy(get(p_10881, NM(398), SITE(7406))) ? Value((num(({ Value t11509 = element(get(p_10881, NM(398), SITE(7403)), 0.0); add(t11509, element(get(p_10881, NM(398), SITE(7404)), 1.0)); })) / 2.0)) : get(p_10881, NM(827), SITE(7405))); double l_11004 = (0.75 * num(({ const Value t11510[] = {({ const Value t11511[] = {Value((num(get(K_10869, NM(94), SITE(7407))) * 5.0))}; call(G.cos6_860, undefined, t11511, uint32_t(1)); })}; call(G.abs5_858, undefined, t11510, uint32_t(1)); })));
(void)({ const Value t11512 = V3_11002; ({ const Value t11513[] = {Value((num(x_11003) - 0.02)), Value((num(H5_10915) - 0.34)), Value(0.04), Value(0.34), f700(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11512, NM(227), SITE(7408), t11513, uint32_t(6)); }); });
(void)({ const Value t11514 = V3_11002; ({ const Value t11515[] = {Value((num(x_11003) - l_11004)), Value((num(H5_10915) - 0.38)), Value((2.0 * l_11004)), Value(0.05), f700(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11514, NM(227), SITE(7409), t11515, uint32_t(6)); }); });
}
}
Value row7_10927 = Value(array());
if (truthy(get(p_10881, NM(398), SITE(7410)))) {
(void)({ const Value t11516 = row7_10927; ({ const Value t11517[] = {listed({get(G.IN_865, NM(836), SITE(7411)), Value(function(w717, "", 0, {box10_10876, p_10881, T4_10871, css11_10878, I2_10893, n3_10883, r_10891, heap5_10919, c2_10877, G14_10890}, 2))})}; invoke(t11516, NM(5), SITE(7412), t11517, uint32_t(1)); }); });
}
(void)({ const Value t11518 = row7_10927; ({ const Value t11519[] = {listed({add(get(G.IN_865, NM(837), SITE(7413)), Value(0.02)), Value(function(w719, "", 0, {box10_10876, p_10881, wood4_10896, T4_10871, css11_10878, n3_10883, G14_10890, seed2_10873, land_10882, K_10869, I2_10893}, 2))})}; invoke(t11518, NM(5), SITE(7414), t11519, uint32_t(1)); }); });
if (!looseEqual(get(p_10881, NM(798), SITE(7415)), null)) {
(void)({ const Value t11520 = row7_10927; ({ const Value t11521[] = {listed({add(get(G.IN_865, NM(330), SITE(7416)), Value(0.32)), Value(function(w720, "", 0, {box10_10876, p_10881, css11_10878, I2_10893, T4_10871, n3_10883}, 2))}), listed({add(get(G.IN_865, NM(330), SITE(7417)), Value(0.28)), Value(function(w721, "", 0, {box10_10876, p_10881, css11_10878, I2_10893, T4_10871, n3_10883}, 2))})}; invoke(t11520, NM(5), SITE(7418), t11521, uint32_t(2)); }); });
}
Value kit5_10928 = ({ Obj* t11522 = object(2); copyInto(t11522, K_10869); t11522->put(NM(838), I2_10893); Value{t11522}; });
for (Walk t11523(people8_10875); t11523.next();) { Value f3_11019 = t11523.now();
{
Value g_11020 = ({ const Value t11524[] = {kit5_10928}; call(f3_11019, undefined, t11524, uint32_t(1)); });
if (truthy(g_11020)) {
(void)({ const Value t11525 = row7_10927; ({ const Value t11526[] = {g_11020}; invoke(t11525, NM(5), SITE(7419), t11526, uint32_t(1)); }); });
}
}
}
(void)({ const Value t11527 = row7_10927; ({ const Value t11528[] = {Value(function(w722, "", 2, {}, 2))}; invoke(t11527, NM(21), SITE(7420), t11528, uint32_t(1)); }); });
for (Walk t11529(row7_10927); t11529.next();) { Value e_11023 = t11529.now();
(void)({ const Value t11530 = e_11023; const Value t11531 = element(t11530, Value(1.0)); call(t11531, t11530, nullptr, uint32_t(0)); });
}
if (less(n3_10883, Value(0.9), 0)) {
{
(void)({ const double t11533 = (({ double t11532 = (num(al_10892) * num(q2_10884)); (t11532 * (1.0 - num(n3_10883))); }) * 0.13); set(c2_10877, NM(151), Value(t11533), SITE(7421)); t11533; });
(void)({ const Value t11536 = ({ const Value t11534[] = {({ const Value t11535[] = {get(L2_10880, NM(238), SITE(7422)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc12_10879, undefined, t11535, uint32_t(3)); })}; call(css11_10878, undefined, t11534, uint32_t(1)); }); set(c2_10877, NM(49), t11536, SITE(7423)); t11536; });
for (Walk t11537(W6_10885); t11537.next();) { const Value t11538 = listOf(t11537.now()); Value x_11024 = element(t11538, 0.0); Value y_11025 = element(t11538, 1.0); Value w_11026 = element(t11538, 2.0); Value h4_11027 = element(t11538, 3.0);
{
(void)({ const Value t11539 = c2_10877; invoke(t11539, NM(132), SITE(7424), nullptr, uint32_t(0)); });
{ double e_11028 = 0.15;
for (; less(Value(e_11028), w_11026, 0); (void)(e_11028 = (e_11028 + 2.6))) {
{
(void)({ const Value t11541 = c2_10877; ({ const Value t11542[] = {({ const Value t11543 = B8_10870; ({ const Value t11544[] = {add(x_11024, Value(e_11028))}; invoke(t11543, NM(76), SITE(7425), t11544, uint32_t(1)); }); }), ({ const Value t11545 = B8_10870; ({ const Value t11546[] = {y_11025, x_11024}; invoke(t11545, NM(198), SITE(7426), t11546, uint32_t(2)); }); })}; invoke(t11541, NM(139), SITE(7427), t11542, uint32_t(2)); }); });
(void)({ const Value t11547 = c2_10877; ({ const Value t11548[] = {({ const Value t11549 = B8_10870; ({ const Value t11550[] = {add(add(x_11024, Value(e_11028)), Value(0.7))}; invoke(t11549, NM(76), SITE(7428), t11550, uint32_t(1)); }); }), ({ const Value t11551 = B8_10870; ({ const Value t11552[] = {y_11025, x_11024}; invoke(t11551, NM(198), SITE(7429), t11552, uint32_t(2)); }); })}; invoke(t11547, NM(138), SITE(7430), t11548, uint32_t(2)); }); });
(void)({ const Value t11553 = c2_10877; ({ const Value t11554[] = {({ const Value t11555 = B8_10870; ({ const Value t11556[] = {({ Value t11557 = add(add(x_11024, Value(e_11028)), Value(0.7)); add(t11557, Value((num(h4_11027) * 0.4))); })}; invoke(t11555, NM(76), SITE(7431), t11556, uint32_t(1)); }); }), ({ const Value t11558 = B8_10870; ({ const Value t11559[] = {add(y_11025, h4_11027), x_11024}; invoke(t11558, NM(198), SITE(7432), t11559, uint32_t(2)); }); })}; invoke(t11553, NM(138), SITE(7433), t11554, uint32_t(2)); }); });
(void)({ const Value t11560 = c2_10877; ({ const Value t11561[] = {({ const Value t11562 = B8_10870; ({ const Value t11563[] = {({ Value t11564 = add(x_11024, Value(e_11028)); add(t11564, Value((num(h4_11027) * 0.4))); })}; invoke(t11562, NM(76), SITE(7434), t11563, uint32_t(1)); }); }), ({ const Value t11565 = B8_10870; ({ const Value t11566[] = {add(y_11025, h4_11027), x_11024}; invoke(t11565, NM(198), SITE(7435), t11566, uint32_t(2)); }); })}; invoke(t11560, NM(138), SITE(7436), t11561, uint32_t(2)); }); });
}
} }
(void)({ const Value t11567 = c2_10877; invoke(t11567, NM(134), SITE(7437), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11568 = c2_10877; invoke(t11568, NM(61), SITE(7438), nullptr, uint32_t(0)); });
}
}
for (Walk t11569(({ const Value t11574 = W6_10885; invoke(t11574, NM(3), SITE(7439), nullptr, uint32_t(0)); })); t11569.next();) { const Value t11570 = listOf(t11569.now()); Value i_11029 = element(t11570, 0.0); const Value t11571 = listOf(element(t11570, 1.0)); Value x_11030 = element(t11571, 0.0); Value y_11031 = element(t11571, 1.0); Value w_11032 = element(t11571, 2.0); Value h4_11033 = element(t11571, 3.0); Value t11572 = element(t11571, 4.0); if (t11572.undef()) t11572 = ({ const Value t11573[] = {Value(1.0), Value(Jround((num(w_11032) / 2.1)))}; call(G.max6_857, undefined, t11573, uint32_t(2)); }); Value m3_11034 = t11572;
{
(void)({ const Value t11575 = B8_10870; ({ const Value t11576[] = {x_11030, y_11031, w_11032, h4_11033, null}; invoke(t11575, NM(227), SITE(7440), t11576, uint32_t(5)); }); });
(void)({ const Value t11577 = B8_10870; ({ const Value t11578[] = {({ const Value t11579 = global(NM(126), SITE(7441)); ({ const Value t11580[] = {made(SHAPE(9), {Value((num(m3_11034) - 1.0))}), Value(function(w723, "", 2, {x_11030, w_11032, m3_11034, y_11031, h4_11033}, 2))}; invoke(t11579, NM(127), SITE(7442), t11580, uint32_t(2)); }); }), ({ const Value t11581[] = {Value(1.0), Value((0.05 * num(get(B8_10870, NM(191), SITE(7443)))))}; call(G.max6_857, undefined, t11581, uint32_t(2)); }), Value(0.85)}; invoke(t11577, NM(205), SITE(7444), t11578, uint32_t(3)); }); });
if ((less(q2_10884, Value(0.3), 1) && less(({ const Value t11582[] = {i_11029, Value(60.0)}; call(r_10891, undefined, t11582, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_11037 = add(add(x_11030, Value(((double(i32((num(({ const Value t11583[] = {i_11029, Value(61.0)}; call(r_10891, undefined, t11583, uint32_t(2)); })) * num(m3_11034))) | i32(0.0)) * num(w_11032)) / num(m3_11034)))), Value(0.1));
(void)({ const Value t11584 = B8_10870; ({ const Value t11585[] = {s2_11037, add(y_11031, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t11586 = T4_10871; ({ const Value t11587[] = {(less(({ const Value t11588[] = {i_11029, Value(62.0)}; call(r_10891, undefined, t11588, uint32_t(2)); }), Value(0.5), 0) ? get(T4_10871, NM(833), SITE(7445)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t11586, NM(601), SITE(7446), t11587, uint32_t(1)); }); })}; invoke(t11584, NM(227), SITE(7447), t11585, uint32_t(5)); }); });
(void)({ const Value t11589 = B8_10870; ({ const Value t11590[] = {add(s2_11037, Value(0.08)), add(y_11031, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t11591 = T4_10871; ({ const Value t11592[] = {element(G14_10890, double(i32((num(({ const Value t11593[] = {i_11029, Value(63.0)}; call(r_10891, undefined, t11593, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t11591, NM(601), SITE(7448), t11592, uint32_t(1)); }); }), Value(false)}; invoke(t11589, NM(227), SITE(7449), t11590, uint32_t(6)); }); });
}
}
}
}
Value o_10897 = ({ const Value t11597 = ({ Value t11595; t11595 = ({ const Value t11596 = live3_10874; if (t11596.none()) goto L11594; get(t11596, NM(425), SITE(7450)); }); L11594: t11595; }); truthy(t11597) ? t11597 : Value(0.0); });
if (equal(kind3_10889, TX(624))) {
{
double w_11038 = (num(dw_10887) / 2.0);
for (Walk t11598(listed({Value((-1.0)), Value(1.0)})); t11598.next();) { Value s2_11039 = t11598.now();
{
Value x_11040 = ({ Value t11599 = add(dx_10886, Value((less(s2_11039, Value(0.0), 1) ? w_11038 : 0.0))); add(t11599, Value((((num(s2_11039) * num(o_10897)) * w_11038) * 0.86))); });
(void)({ const Value t11600 = B8_10870; ({ const Value t11601[] = {x_11040, Value(0.0), Value(w_11038), dh_10888, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t11600, NM(227), SITE(7451), t11601, uint32_t(7)); }); });
(void)({ const Value t11602 = B8_10870; ({ const Value t11603[] = {listed({listed({listed({add(x_11040, Value((less(s2_11039, Value(0.0), 0) ? (w_11038 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_11040, Value((less(s2_11039, Value(0.0), 0) ? (w_11038 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t11602, NM(205), SITE(7452), t11603, uint32_t(3)); }); });
}
}
(void)({ const Value t11604 = B8_10870; ({ const Value t11605[] = {Value((num(dx_10886) - 0.06)), dh_10888, add(dw_10887, Value(0.12)), Value(0.14), ({ const Value t11606 = T4_10871; ({ const Value t11607[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t11606, NM(601), SITE(7453), t11607, uint32_t(1)); }); })}; invoke(t11604, NM(227), SITE(7454), t11605, uint32_t(5)); }); });
}
} else {
if (equal(kind3_10889, TX(636))) {
{
(void)({ const Value t11608 = c2_10877; invoke(t11608, NM(54), SITE(7455), nullptr, uint32_t(0)); });
(void)({ const Value t11609 = al_10892; set(c2_10877, NM(151), t11609, SITE(7456)); t11609; });
(void)({ const Value t11610 = c2_10877; invoke(t11610, NM(132), SITE(7457), nullptr, uint32_t(0)); });
(void)({ const Value t11611 = c2_10877; ({ const Value t11612[] = {({ const Value t11613 = B8_10870; ({ const Value t11614[] = {dx_10886}; invoke(t11613, NM(76), SITE(7458), t11614, uint32_t(1)); }); }), ({ const Value t11615 = B8_10870; ({ const Value t11616[] = {dh_10888, dx_10886}; invoke(t11615, NM(198), SITE(7459), t11616, uint32_t(2)); }); }), Value((num(dw_10887) * num(get(B8_10870, NM(191), SITE(7460))))), Value((num(dh_10888) * num(get(B8_10870, NM(191), SITE(7461)))))}; invoke(t11611, NM(227), SITE(7462), t11612, uint32_t(4)); }); });
(void)({ const Value t11617 = c2_10877; invoke(t11617, NM(254), SITE(7463), nullptr, uint32_t(0)); });
(void)({ const Value t11618 = B8_10870; ({ const Value t11619[] = {dx_10886, Value(0.0), dw_10887, dh_10888, f700(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11618, NM(227), SITE(7464), t11619, uint32_t(5)); }); });
(void)({ const Value t11620 = B8_10870; ({ const Value t11621[] = {add(dx_10886, Value(0.3)), Value(0.06), Value((num(dw_10887) - 0.6)), Value((num(dh_10888) - 0.34)), f700(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11620, NM(227), SITE(7465), t11621, uint32_t(5)); }); });
(void)({ const Value t11622 = B8_10870; ({ const Value t11623[] = {add(dx_10886, Value((num(dw_10887) / 2.0))), Value(1.62), Value(0.2), ({ const Value t11624[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css11_10878, undefined, t11624, uint32_t(2)); })}; invoke(t11622, NM(207), SITE(7466), t11623, uint32_t(4)); }); });
(void)({ const Value t11625 = B8_10870; ({ const Value t11626[] = {dx_10886, Value(0.0), dw_10887, Value(0.07), f700(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11625, NM(227), SITE(7467), t11626, uint32_t(6)); }); });
(void)({ const Value t11627 = B8_10870; ({ const Value t11628[] = {dx_10886, Value((num(dh_10888) - 0.12)), dw_10887, Value(0.08), ({ const Value t11629[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css11_10878, undefined, t11629, uint32_t(2)); }), Value(false)}; invoke(t11627, NM(227), SITE(7468), t11628, uint32_t(6)); }); });
if (less(o_10897, Value(0.004), 1)) {
for (Walk t11630(({ const Value t11636 = ({ Value t11632; t11632 = ({ const Value t11634 = ({ const Value t11633 = live3_10874; if (t11633.none()) goto L11631; get(t11633, NM(839), SITE(7469)); }); if (t11634.none()) goto L11631; const Value t11635 = get(t11634, NM(840), SITE(7470)); if (t11635.none()) goto L11631; call(t11635, t11634, nullptr, uint32_t(0)); }); L11631: t11632; }); truthy(t11636) ? t11636 : Value(array()); })); t11630.next();) { Value f3_11042 = t11630.now();
(void)({ const Value t11639 = ({ const Value t11637[] = {({ Obj* t11638 = object(2); copyInto(t11638, K_10869); t11638->put(NM(838), I2_10893); Value{t11638}; })}; call(f3_11042, undefined, t11637, uint32_t(1)); }); const Value t11640 = element(t11639, Value(1.0)); call(t11640, t11639, nullptr, uint32_t(0)); });
}
}
double w_11041 = (num(dw_10887) / 2.0);
for (Walk t11641(listed({Value((-1.0)), Value(1.0)})); t11641.next();) { Value s2_11043 = t11641.now();
{
Value x_11044 = ({ Value t11643 = add(dx_10886, Value((less(s2_11043, Value(0.0), 1) ? w_11041 : 0.0))); add(t11643, Value(((num(s2_11043) * num(({ const Value t11642[] = {o_10897, Value(0.0), Value(1.0)}; call(G.ease3_864, undefined, t11642, uint32_t(3)); }))) * w_11041))); });
(void)({ const Value t11644 = B8_10870; ({ const Value t11645[] = {x_11044, Value(0.0), Value(w_11041), dh_10888, ({ const Value t11646 = T4_10871; ({ const Value t11647[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t11646, NM(601), SITE(7471), t11647, uint32_t(1)); }); })}; invoke(t11644, NM(227), SITE(7472), t11645, uint32_t(5)); }); });
(void)({ const Value t11648 = B8_10870; ({ const Value t11649[] = {x_11044, Value(1.0), Value(w_11041), Value(0.16), ({ const Value t11650[] = {({ const Value t11651 = T4_10871; ({ const Value t11652[] = {get(T4_10871, NM(833), SITE(7473))}; invoke(t11651, NM(601), SITE(7474), t11652, uint32_t(1)); }); })}; call(css11_10878, undefined, t11650, uint32_t(1)); }), Value(false)}; invoke(t11648, NM(227), SITE(7475), t11649, uint32_t(6)); }); });
(void)({ const Value t11653 = B8_10870; ({ const Value t11654[] = {listed({listed({listed({add(x_11044, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_11044, Value(w_11041))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_11044, Value(w_11041))) - 0.1)), Value((num(dh_10888) - 0.14))}), listed({add(x_11044, Value(0.1)), Value((num(dh_10888) - 0.14))}), listed({add(x_11044, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t11653, NM(205), SITE(7476), t11654, uint32_t(3)); }); });
(void)({ const Value t11655 = B8_10870; ({ const Value t11656[] = {add(x_11044, Value((w_11041 / 2.0))), Value(1.66), Value(0.21), ({ const Value t11657 = T4_10871; ({ const Value t11658[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t11657, NM(601), SITE(7477), t11658, uint32_t(1)); }); })}; invoke(t11655, NM(207), SITE(7478), t11656, uint32_t(4)); }); });
(void)({ const Value t11659 = B8_10870; ({ const Value t11660[] = {add(x_11044, Value((w_11041 / 2.0))), Value(1.66), Value(0.16), ({ const Value t11661[] = {({ const Value t11662[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_10883}; call(mixc12_10879, undefined, t11662, uint32_t(3)); }), Value(0.95)}; call(css11_10878, undefined, t11661, uint32_t(2)); })}; invoke(t11659, NM(207), SITE(7479), t11660, uint32_t(4)); }); });
}
}
(void)({ const Value t11663 = c2_10877; invoke(t11663, NM(61), SITE(7480), nullptr, uint32_t(0)); });
(void)({ const Value t11664 = B8_10870; ({ const Value t11665[] = {Value((num(dx_10886) - 0.06)), dh_10888, add(dw_10887, Value(0.12)), Value(0.1), ({ const Value t11666 = T4_10871; ({ const Value t11667[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t11666, NM(601), SITE(7481), t11667, uint32_t(1)); }); })}; invoke(t11664, NM(227), SITE(7482), t11665, uint32_t(5)); }); });
}
} else {
{
double w_11045 = (num(dw_10887) * (1.0 - (0.8 * num(({ const Value t11668[] = {o_10897, Value(0.0), Value(1.0)}; call(G.ease3_864, undefined, t11668, uint32_t(3)); }))))); Value D22_11046 = ({ const Value t11669 = get(R3_10872, NM(841), SITE(7483)); truthy(t11669) ? t11669 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_11047 = ({ const Value t11670 = T4_10871; ({ const Value t11671[] = {D22_11046}; invoke(t11670, NM(601), SITE(7484), t11671, uint32_t(1)); }); });
(void)({ const Value t11672 = B8_10870; ({ const Value t11673[] = {listed({listed({dx_10886, Value(0.0)}), listed({add(dx_10886, Value(w_11045)), Value((0.1 * num(o_10897)))}), listed({add(dx_10886, Value(w_11045)), Value((num(dh_10888) - (0.1 * num(o_10897))))}), listed({dx_10886, dh_10888})}), null}; invoke(t11672, NM(242), SITE(7485), t11673, uint32_t(2)); }); });
(void)({ const Value t11674 = B8_10870; ({ const Value t11675[] = {dx_10886, Value(0.0), Value(w_11045), Value(0.7), f3_11047}; invoke(t11674, NM(227), SITE(7486), t11675, uint32_t(5)); }); });
(void)({ const Value t11676 = B8_10870; ({ const Value t11677[] = {dx_10886, Value((num(dh_10888) - 0.16)), Value(w_11045), Value(0.16), f3_11047, Value(false)}; invoke(t11676, NM(227), SITE(7487), t11677, uint32_t(6)); }); });
(void)({ const Value t11678 = B8_10870; ({ const Value t11679[] = {dx_10886, Value(0.0), Value((w_11045 * 0.13)), dh_10888, f3_11047, Value(false)}; invoke(t11678, NM(227), SITE(7488), t11679, uint32_t(6)); }); });
(void)({ const Value t11680 = B8_10870; ({ const Value t11681[] = {add(dx_10886, Value((w_11045 * 0.87))), Value(0.0), Value((w_11045 * 0.13)), dh_10888, f3_11047, Value(false)}; invoke(t11680, NM(227), SITE(7489), t11681, uint32_t(6)); }); });
(void)({ const Value t11682 = B8_10870; ({ const Value t11683[] = {add(dx_10886, Value((w_11045 * 0.92))), Value(1.02), Value(0.05), ({ const Value t11684 = T4_10871; ({ const Value t11685[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t11684, NM(601), SITE(7490), t11685, uint32_t(1)); }); })}; invoke(t11682, NM(207), SITE(7491), t11683, uint32_t(4)); }); });
(void)({ const Value t11686 = B8_10870; ({ const Value t11687[] = {Value((num(dx_10886) - 0.07)), Value(0.0), Value(0.07), dh_10888, f3_11047, Value(false)}; invoke(t11686, NM(227), SITE(7492), t11687, uint32_t(6)); }); });
(void)({ const Value t11688 = B8_10870; ({ const Value t11689[] = {add(dx_10886, dw_10887), Value(0.0), Value(0.07), dh_10888, f3_11047, Value(false)}; invoke(t11688, NM(227), SITE(7493), t11689, uint32_t(6)); }); });
}
}
}
return undefined;
}
// table2 27718
Value f811(Value B8_11488, Value look7_11489, Value P14_11490, Value x_11491, Value r_11492) { 
Value w_11493 = ({ const Value t12723[] = {get(look7_11489, NM(583), SITE(8197))}; call(P14_11490, undefined, t12723, uint32_t(1)); }); Value leg3_11494 = ({ const Value t12724[] = {({ const Value t12725 = get(look7_11489, NM(583), SITE(8198)); ({ const Value t12726[] = {Value(function(w812, "", 1, {}, 2))}; invoke(t12725, NM(41), SITE(8199), t12726, uint32_t(1)); }); })}; call(P14_11490, undefined, t12724, uint32_t(1)); });
for (Walk t12727(listed({Value((-1.0)), Value(1.0)})); t12727.next();) { Value q2_11496 = t12727.now();
{
(void)({ const Value t12728 = B8_11488; ({ const Value t12729[] = {Value((num(add(x_11491, Value((num(q2_11496) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_11493}; invoke(t12728, NM(227), SITE(8200), t12729, uint32_t(5)); }); });
(void)({ const Value t12730 = B8_11488; ({ const Value t12731[] = {Value((num(add(x_11491, Value((num(q2_11496) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_11494, Value(false)}; invoke(t12730, NM(227), SITE(8201), t12731, uint32_t(6)); }); });
(void)({ const Value t12732 = B8_11488; ({ const Value t12733[] = {add(add(x_11491, Value((num(q2_11496) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_11494, Value(false)}; invoke(t12732, NM(227), SITE(8202), t12733, uint32_t(6)); }); });
}
}
(void)({ const Value t12734 = B8_11488; ({ const Value t12735[] = {Value((num(x_11491) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_11493}; invoke(t12734, NM(227), SITE(8203), t12735, uint32_t(5)); }); });
(void)({ const Value t12736 = B8_11488; ({ const Value t12737[] = {Value((num(x_11491) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_11494, Value(false)}; invoke(t12736, NM(227), SITE(8204), t12737, uint32_t(6)); }); });
(void)({ const Value t12738 = B8_11488; ({ const Value t12739[] = {add(x_11491, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_11494, Value(false)}; invoke(t12738, NM(227), SITE(8205), t12739, uint32_t(6)); }); });
(void)({ r_11492; undefined; });
return undefined;
}
// function 28745
static Sleeper g950(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_11815 = c.fn->held_()[0]; const Value S37_11813 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14635 = m3_11815; ({ const Value t14636[] = {add(element(get(S37_11813, NM(288), SITE(9367)), 1.0), Value(1.0)), get(m3_11815, NM(74), SITE(9368)), made(SHAPE(169), {Value(3.0)})}; invoke(t14635, NM(886), SITE(9369), t14636, uint32_t(3)); }); })});
(void)({ const bool t14637 = true; set(m3_11815, NM(896), Value(t14637), SITE(9370)); t14637; });
co_return undefined;
}
Value w950(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g950(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29086
Value w1011(const Call& c) { (void)c;     Value a2_11942 = c[0]; 
return ({ const Value t15454 = a2_11942; ({ const Value t15455[] = {Value(1.0)}; invoke(t15454, NM(892), SITE(9913), t15455, uint32_t(1)); }); });
}
// function 30105
Value w1124(const Call& c) { (void)c;   const Value S37_12206 = c.fn->held_()[0];  Value a2_12210 = c[0]; Value i_12211 = c[1]; 
return ({ const Value t17650 = Value(function(w1125, "", 0, {a2_12210, S37_12206, i_12211}, 0)); call(t17650, undefined, nullptr, uint32_t(0)); });
}
// function 30328
static Sleeper g1153(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12259 = c[0]; 
Value b_12260 = ({ const Value t18057 = S37_12259; ({ const Value t18058[] = {TX(1087), null, made(SHAPE(230), {Value((num(element(get(S37_12259, NM(288), SITE(11713)), 0.0)) - 3.0)), get(S37_12259, NM(74), SITE(11714)), Value(3.0)})}; invoke(t18057, NM(889), SITE(11715), t18058, uint32_t(3)); }); }); Value k_12261 = ({ const Value t18059 = S37_12259; ({ const Value t18060[] = {TX(925), TX(35)}; invoke(t18059, NM(888), SITE(11716), t18060, uint32_t(2)); }); });
(void)({ const Value t18061 = k_12261; const Value t18063 = get(t18061, NM(0), SITE(11717)); const double t18064 = (num(t18063) - 5.0); set(t18061, NM(0), Value(t18064), SITE(11718)); t18064; });
(void)({ const Value t18065 = TX(915); set(k_12261, NM(10), t18065, SITE(11719)); t18065; });
(void)({ const Value t18066 = S37_12259; ({ const Value t18067[] = {TX(433), Value((-12.0)), b_12260}; invoke(t18066, NM(870), SITE(11720), t18067, uint32_t(3)); }); });
(void)({ const Value t18068 = S37_12259; ({ const Value t18069[] = {({ const Value t18070 = k_12261; ({ const Value t18071[] = {Value((num(get(S37_12259, NM(0), SITE(11721))) - 3.0)), get(S37_12259, NM(74), SITE(11722)), made(SHAPE(179), {Value(true)})}; invoke(t18070, NM(886), SITE(11723), t18071, uint32_t(3)); }); })}; invoke(t18068, NM(283), SITE(11724), t18069, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18072 = b_12260; ({ const Value t18073[] = {get(S37_12259, NM(0), SITE(11725)), get(S37_12259, NM(74), SITE(11726)), made(SHAPE(169), {Value(1.6)})}; invoke(t18072, NM(886), SITE(11727), t18073, uint32_t(3)); }); })});
(void)({ const double t18074 = 1.0; set(b_12260, NM(727), Value(t18074), SITE(11728)); t18074; });
Value a2_12262 = ({ const Value t18075 = S37_12259; ({ const Value t18076[] = {TX(888), TX(32)}; invoke(t18075, NM(888), SITE(11729), t18076, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18077 = a2_12262; ({ const Value t18078[] = {add(get(S37_12259, NM(0), SITE(11730)), Value(3.0)), get(S37_12259, NM(74), SITE(11731))}; invoke(t18077, NM(886), SITE(11732), t18078, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18079 = a2_12262; ({ const Value t18080[] = {TX(907), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t18079, NM(890), SITE(11733), t18080, uint32_t(3)); }); })});
(void)({ const double t18081 = 0.0; set(b_12260, NM(727), Value(t18081), SITE(11734)); t18081; });
Value p_12263 = ({ const Value t18082 = S37_12259; ({ const Value t18083[] = {TX(5), Value((num(get(b_12260, NM(0), SITE(11735))) - 1.2)), get(S37_12259, NM(74), SITE(11736)), Value(200.0), made(SHAPE(184), {Value(2.6)})}; invoke(t18082, NM(901), SITE(11737), t18083, uint32_t(5)); }); });
(void)({ p_12263; undefined; });
(void)({ const Value t18084 = S37_12259; ({ const Value t18085[] = {TX(939), Value((-14.0)), k_12261}; invoke(t18084, NM(870), SITE(11738), t18085, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18086 = S37_12259; ({ const Value t18087[] = {({ const Value t18088 = a2_12262; ({ const Value t18089[] = {TX(904), Value(3.0)}; invoke(t18088, NM(890), SITE(11739), t18089, uint32_t(2)); }); }), ({ const Value t18090 = k_12261; ({ const Value t18091[] = {TX(773), Value(3.0)}; invoke(t18090, NM(890), SITE(11740), t18091, uint32_t(2)); }); })}; invoke(t18086, NM(232), SITE(11741), t18087, uint32_t(2)); }); })});
(void)({ const Value t18092 = S37_12259; ({ const Value t18093[] = {({ const Value t18094 = a2_12262; ({ const Value t18095[] = {Value(1.0)}; invoke(t18094, NM(892), SITE(11742), t18095, uint32_t(1)); }); })}; invoke(t18092, NM(283), SITE(11743), t18093, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18096 = S37_12259; ({ const Value t18097[] = {({ const Value t18098 = Value(function(w1154, "", 0, {b_12260, S37_12259}, 0)); call(t18098, undefined, nullptr, uint32_t(0)); }), ({ const Value t18099 = Value(function(w1155, "", 0, {S37_12259, k_12261}, 0)); call(t18099, undefined, nullptr, uint32_t(0)); })}; invoke(t18096, NM(232), SITE(11744), t18097, uint32_t(2)); }); })});
co_return undefined;
}
Value w1153(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1153(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30750
static Sleeper g1207(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12398 = c[0]; 
Value l_12399 = listed({({ const Value t18886 = S37_12398; ({ const Value t18887[] = {TX(925), TX(35)}; invoke(t18886, NM(888), SITE(12209), t18887, uint32_t(2)); }); }), ({ const Value t18888 = S37_12398; ({ const Value t18889[] = {TX(702), TX(35)}; invoke(t18888, NM(888), SITE(12210), t18889, uint32_t(2)); }); }), ({ const Value t18890 = S37_12398; ({ const Value t18891[] = {TX(925), TX(35)}; invoke(t18890, NM(888), SITE(12211), t18891, uint32_t(2)); }); })});
(void)({ const Value t18892 = S37_12398; ({ const Value t18893[] = {TX(1201), Value((-24.0)), element(l_12399, 0.0)}; invoke(t18892, NM(870), SITE(12212), t18893, uint32_t(3)); }); });
{ double r_12401 = 0.0;
for (; (r_12401 < 5.0); (r_12401 = (r_12401 + 1.0))) {
{
Value at11_12402 = ({ Value t18897 = get(S37_12398, NM(0), SITE(12213)); add(t18897, ({ const Value t18895 = S37_12398; ({ const Value t18896[] = {Value((-2.5)), Value(2.5)}; invoke(t18895, NM(86), SITE(12214), t18896, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t18898 = S37_12398; ({ Arr* t18899 = array(1); spread(t18899, ({ const Value t18900 = l_12399; ({ const Value t18901[] = {Value(function(w1208, "", 2, {at11_12402, S37_12398}, 2))}; invoke(t18900, NM(41), SITE(12215), t18901, uint32_t(1)); }); })); const Value t18899r = invoke(t18898, NM(232), SITE(12216), t18899->a, uint32_t(t18899->n)); keep(t18899); t18899r; }); })});
if (truthy(({ const Value t18902 = S37_12398; ({ const Value t18903[] = {Value(0.5)}; invoke(t18902, NM(571), SITE(12217), t18903, uint32_t(1)); }); }))) {
(void)({ const Value t18904 = S37_12398; ({ const Value t18905[] = {TX(939), Value((-21.0)), element(l_12399, Jmod(r_12401, 3.0))}; invoke(t18904, NM(870), SITE(12218), t18905, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t18906 = S37_12398; ({ const Value t18907[] = {({ const Value t18908 = element(l_12399, Jmod(r_12401, 3.0)); ({ const Value t18909[] = {TX(931), Value(1.4)}; invoke(t18908, NM(890), SITE(12219), t18909, uint32_t(2)); }); }), ({ const Value t18910 = element(l_12399, Jmod((r_12401 + 1.0), 3.0)); ({ const Value t18911[] = {TX(712), Value(1.4)}; invoke(t18910, NM(890), SITE(12220), t18911, uint32_t(2)); }); })}; invoke(t18906, NM(232), SITE(12221), t18907, uint32_t(2)); }); })});
}
} }
Value m3_12400 = ({ const Value t18912 = S37_12398; ({ const Value t18913[] = {TX(867), TX(35)}; invoke(t18912, NM(888), SITE(12222), t18913, uint32_t(2)); }); });
(void)({ const Value t18914 = TX(940); set(m3_12400, NM(84), t18914, SITE(12223)); t18914; });
(void)({ const Value t18915 = m3_12400; ({ const Value t18916[] = {TX(1034), Value((-24.0))}; invoke(t18915, NM(935), SITE(12224), t18916, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18917 = m3_12400; ({ const Value t18918[] = {Value((num(get(S37_12398, NM(0), SITE(12225))) - 4.0)), get(S37_12398, NM(74), SITE(12226))}; invoke(t18917, NM(886), SITE(12227), t18918, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18919 = m3_12400; ({ const Value t18920[] = {TX(940), Value(1.6)}; invoke(t18919, NM(890), SITE(12228), t18920, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18921 = S37_12398; ({ Arr* t18922 = array(2); t18922->push(({ const Value t18923 = m3_12400; ({ const Value t18924[] = {Value((-1.0))}; invoke(t18923, NM(892), SITE(12229), t18924, uint32_t(1)); }); })); spread(t18922, ({ const Value t18925 = l_12399; ({ const Value t18926[] = {Value(function(w1209, "", 1, {}, 2))}; invoke(t18925, NM(41), SITE(12230), t18926, uint32_t(1)); }); })); const Value t18922r = invoke(t18921, NM(232), SITE(12231), t18922->a, uint32_t(t18922->n)); keep(t18922); t18922r; }); })});
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30852
Value w1219(const Call& c) { (void)c;   const Value S37_12425 = c.fn->held_()[0];  Value a2_12435 = c[0]; Value i_12436 = c[1]; 
return ({ const Value t19127 = a2_12435; ({ const Value t19128[] = {Value(({ double t19129 = (num(get(S37_12425, NM(0), SITE(12365))) - 0.9); (t19129 + (num(i_12436) * 1.8)); })), get(S37_12425, NM(74), SITE(12366))}; invoke(t19127, NM(886), SITE(12367), t19128, uint32_t(2)); }); });
}
// function 31189
static Sleeper g1255(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12556 = c[0]; 
Value a2_12557 = ({ const Value t19800 = S37_12556; ({ const Value t19801[] = {({ const Value t19802 = S37_12556; ({ const Value t19803[] = {TX(867), TX(653)}; invoke(t19802, NM(887), SITE(12809), t19803, uint32_t(2)); }); }), TX(35)}; invoke(t19800, NM(888), SITE(12810), t19801, uint32_t(2)); }); }); Value b_12558 = ({ const Value t19804 = S37_12556; ({ const Value t19805[] = {({ const Value t19806 = S37_12556; ({ const Value t19807[] = {TX(16), TX(652), TX(699)}; invoke(t19806, NM(887), SITE(12811), t19807, uint32_t(3)); }); }), TX(32)}; invoke(t19804, NM(888), SITE(12812), t19805, uint32_t(2)); }); }); Value p_12559 = ({ const Value t19808 = S37_12556; ({ const Value t19809[] = {({ const Value t19810 = S37_12556; ({ const Value t19811[] = {G.DOGS_933}; invoke(t19810, NM(887), SITE(12813), t19811, uint32_t(1)); }); }), a2_12557}; invoke(t19808, NM(889), SITE(12814), t19809, uint32_t(2)); }); }); Value q2_12560 = ({ const Value t19812 = S37_12556; ({ const Value t19813[] = {({ const Value t19814 = S37_12556; ({ const Value t19815[] = {G.DOGS_933}; invoke(t19814, NM(887), SITE(12815), t19815, uint32_t(1)); }); }), b_12558}; invoke(t19812, NM(889), SITE(12816), t19813, uint32_t(2)); }); });
(void)({ const Value t19817 = ({ const Value t19816 = ({ 0.0; undefined; }); set(b_12558, NM(10), t19816, SITE(12817)); t19816; }); set(a2_12557, NM(10), t19817, SITE(12818)); t19817; });
(void)(co_await Each{({ const Value t19818 = S37_12556; ({ const Value t19819[] = {({ const Value t19820 = a2_12557; ({ const Value t19821[] = {Value((num(get(S37_12556, NM(0), SITE(12819))) - 1.2)), get(S37_12556, NM(74), SITE(12820)), G.slow_932}; invoke(t19820, NM(886), SITE(12821), t19821, uint32_t(3)); }); }), ({ const Value t19822 = b_12558; ({ const Value t19823[] = {add(get(S37_12556, NM(0), SITE(12822)), Value(1.2)), get(S37_12556, NM(74), SITE(12823)), G.slow_932}; invoke(t19822, NM(886), SITE(12824), t19823, uint32_t(3)); }); })}; invoke(t19818, NM(232), SITE(12825), t19819, uint32_t(2)); }); })});
(void)({ const bool t19825 = ({ const bool t19824 = true; set(q2_12560, NM(891), Value(t19824), SITE(12826)); t19824; }); set(p_12559, NM(891), Value(t19825), SITE(12827)); t19825; });
(void)(co_await Each{({ const Value t19826 = S37_12556; ({ const Value t19827[] = {({ const Value t19828 = p_12559; ({ const Value t19829[] = {Value((num(get(S37_12556, NM(0), SITE(12828))) - 0.45)), Value((num(get(S37_12556, NM(74), SITE(12829))) - 0.1)), made(SHAPE(169), {Value(0.7)})}; invoke(t19828, NM(886), SITE(12830), t19829, uint32_t(3)); }); }), ({ const Value t19830 = q2_12560; ({ const Value t19831[] = {add(get(S37_12556, NM(0), SITE(12831)), Value(0.45)), Value((num(get(S37_12556, NM(74), SITE(12832))) - 0.1)), made(SHAPE(169), {Value(0.7)})}; invoke(t19830, NM(886), SITE(12833), t19831, uint32_t(3)); }); })}; invoke(t19826, NM(232), SITE(12834), t19827, uint32_t(2)); }); })});
(void)({ const double t19832 = 1.0; set(p_12559, NM(85), Value(t19832), SITE(12835)); t19832; });
(void)({ const double t19833 = (-1.0); set(q2_12560, NM(85), Value(t19833), SITE(12836)); t19833; });
(void)({ const double t19835 = ({ const double t19834 = 9.0; set(q2_12560, NM(720), Value(t19834), SITE(12837)); t19834; }); set(p_12559, NM(720), Value(t19835), SITE(12838)); t19835; });
(void)(co_await Each{({ const Value t19836[] = {S37_12556, a2_12557, b_12558, ({ const Value t19837 = S37_12556; ({ const Value t19838[] = {Value(9.0), Value(18.0)}; invoke(t19837, NM(86), SITE(12839), t19838, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t19836, uint32_t(4)); })});
(void)({ const bool t19840 = ({ const bool t19839 = false; set(q2_12560, NM(891), Value(t19839), SITE(12840)); t19839; }); set(p_12559, NM(891), Value(t19840), SITE(12841)); t19840; });
(void)({ const double t19842 = ({ const double t19841 = 5.0; set(q2_12560, NM(720), Value(t19841), SITE(12842)); t19841; }); set(p_12559, NM(720), Value(t19842), SITE(12843)); t19842; });
(void)(co_await Each{({ const Value t19843 = S37_12556; ({ const Value t19844[] = {({ const Value t19845 = a2_12557; ({ const Value t19846[] = {Value(1.0), G.slow_932}; invoke(t19845, NM(892), SITE(12844), t19846, uint32_t(2)); }); }), ({ const Value t19847 = b_12558; ({ const Value t19848[] = {Value((-1.0)), G.slow_932}; invoke(t19847, NM(892), SITE(12845), t19848, uint32_t(2)); }); })}; invoke(t19843, NM(232), SITE(12846), t19844, uint32_t(2)); }); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31268
static Sleeper g1259(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12578 = c[0]; 
Value T4_12579 = ({ const Value t19968 = get(S37_12578, NM(839), SITE(12930)); ({ const Value t19969[] = {S37_12578, get(S37_12578, NM(0), SITE(12931))}; invoke(t19968, NM(926), SITE(12932), t19969, uint32_t(2)); }); });
if (!truthy(T4_12579)) {
co_return undefined;
}
Value m3_12580 = ({ const Value t19970 = S37_12578; ({ const Value t19971[] = {({ const Value t19972 = S37_12578; ({ const Value t19973[] = {TX(867), TX(653)}; invoke(t19972, NM(887), SITE(12933), t19973, uint32_t(2)); }); }), TX(35)}; invoke(t19970, NM(888), SITE(12934), t19971, uint32_t(2)); }); }); Value k_12581 = ({ const Value t19974 = S37_12578; ({ const Value t19975[] = {TX(1102), TX(35)}; invoke(t19974, NM(888), SITE(12935), t19975, uint32_t(2)); }); }); const Value t19977 = listOf(({ const Value t19976[] = {T4_12579}; call(G.seats_926, undefined, t19976, uint32_t(1)); })); Value p_12582 = element(t19977, 0.0); Value q2_12583 = element(t19977, 1.0);
(void)({ const Value t19978 = ({ 0.0; undefined; }); set(m3_12580, NM(10), t19978, SITE(12936)); t19978; });
(void)({ const Value t19979 = k_12581; const Value t19981 = get(t19979, NM(0), SITE(12937)); const double t19982 = (num(t19981) - 0.7); set(t19979, NM(0), Value(t19982), SITE(12938)); t19982; });
(void)(co_await Each{({ const Value t19983 = S37_12578; ({ const Value t19984[] = {({ const Value t19985 = m3_12580; ({ const Value t19986[] = {element(p_12582, 0.0), element(p_12582, 1.0), G.slow_932}; invoke(t19985, NM(886), SITE(12939), t19986, uint32_t(3)); }); }), ({ const Value t19987 = k_12581; ({ const Value t19988[] = {add(get(T4_12579, NM(0), SITE(12940)), Value(1.7)), Value((G.TZ_897 - 0.3)), G.slow_932}; invoke(t19987, NM(886), SITE(12941), t19988, uint32_t(3)); }); })}; invoke(t19983, NM(232), SITE(12942), t19984, uint32_t(2)); }); })});
(void)({ const Value t19989 = element(p_12582, 2.0); set(m3_12580, NM(85), t19989, SITE(12943)); t19989; });
(void)({ const Value t19991 = ({ const Value t19990 = TX(847); set(m3_12580, NM(84), t19990, SITE(12944)); t19990; }); set(m3_12580, NM(433), t19991, SITE(12945)); t19991; });
(void)({ const double t19992 = (-1.0); set(k_12581, NM(85), Value(t19992), SITE(12946)); t19992; });
{ double i_12584 = 0.0;
for (; (i_12584 < 4.0); (i_12584 = (i_12584 + 1.0))) {
{
(void)(co_await Each{({ const Value t19994 = S37_12578; ({ const Value t19995[] = {({ const Value t19996 = m3_12580; ({ const Value t19997[] = {({ const Value t19998 = S37_12578; ({ const Value t19999[] = {TX(1257), TX(991), TX(847)}; invoke(t19998, NM(887), SITE(12947), t19999, uint32_t(3)); }); }), Value(4.0), made(SHAPE(95), {TX(675), TX(1258)})}; invoke(t19996, NM(890), SITE(12948), t19997, uint32_t(3)); }); }), ({ const Value t20000 = k_12581; ({ const Value t20001[] = {({ const Value t20002 = S37_12578; ({ const Value t20003[] = {TX(931), TX(604), TX(772), TX(166)}; invoke(t20002, NM(887), SITE(12949), t20003, uint32_t(4)); }); }), Value(4.0), made(SHAPE(95), {(truthy(({ const Value t20004 = S37_12578; ({ const Value t20005[] = {Value(0.5)}; invoke(t20004, NM(571), SITE(12950), t20005, uint32_t(1)); }); })) ? TX(675) : ({ 0.0; undefined; })), TX(1259)})}; invoke(t20000, NM(890), SITE(12951), t20001, uint32_t(3)); }); })}; invoke(t19994, NM(232), SITE(12952), t19995, uint32_t(2)); }); })});
if (truthy(({ const Value t20006 = S37_12578; ({ const Value t20007[] = {Value(0.6)}; invoke(t20006, NM(571), SITE(12953), t20007, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20008[] = {S37_12578, k_12581, ({ Value t20011 = get(T4_12579, NM(0), SITE(12954)); add(t20011, ({ const Value t20009 = S37_12578; ({ const Value t20010[] = {Value(1.7), Value(3.2)}; invoke(t20009, NM(86), SITE(12955), t20010, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_5340, undefined, t20008, uint32_t(4)); })});
}
}
} }
(void)({ q2_12583; undefined; });
(void)({ const double t20012 = 0.0; set(m3_12580, NM(433), Value(t20012), SITE(12956)); t20012; });
(void)({ const Value t20013 = TX(48); set(m3_12580, NM(84), t20013, SITE(12957)); t20013; });
(void)(co_await Each{({ const Value t20014 = m3_12580; ({ const Value t20015[] = {add(get(T4_12579, NM(0), SITE(12958)), Value(1.2)), Value(24.2), G.slow_932}; invoke(t20014, NM(886), SITE(12959), t20015, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20016 = S37_12578; ({ const Value t20017[] = {({ const Value t20018 = m3_12580; ({ const Value t20019[] = {Value(1.0), G.slow_932}; invoke(t20018, NM(892), SITE(12960), t20019, uint32_t(2)); }); }), ({ const Value t20020 = k_12581; ({ const Value t20021[] = {Value(1.0), G.slow_932}; invoke(t20020, NM(892), SITE(12961), t20021, uint32_t(2)); }); })}; invoke(t20016, NM(232), SITE(12962), t20017, uint32_t(2)); }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33206
Value w1358(const Call& c) { (void)c;   const Value S37_12888 = c.fn->held_()[0];  Value a2_12892 = c[0]; Value i_12893 = c[1]; 
return ({ const Value t22026 = a2_12892; ({ const Value t22027[] = {add(Value((num(get(S37_12888, NM(0), SITE(14250))) - 2.2)), i_12893), get(S37_12888, NM(74), SITE(14251))}; invoke(t22026, NM(886), SITE(14252), t22027, uint32_t(2)); }); });
}
// function 41215
Value w1556(const Call& c) { (void)c;     const Value t24989 = listOf(c[0]); Value n3_14245 = element(t24989, 0.0); Value s2_14246 = element(t24989, 1.0); 
return listed({n3_14245, f1533(s2_14246)});
}
// lit6 44072
bool f1758(Value k_15509, Value now3_15506) { 
return (equal(k_15509, now3_15506) || (equal(now3_15506, TX(23)) && !equal(k_15509, TX(20))));
}
// f3 44828
Value w1775(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15824 = c.fn->held_()[0]; const double W6_15814 = num(c.fn->held_()[1]); const double e_15825 = num(c.fn->held_()[2]);  Value x_15826 = c[0]; Value y_15827 = c[1]; Value o_15828 = c[2]; 
(void)({ const Value t28414[] = {x_15826, y_15827, o_15828}; call(q2_15824, undefined, t28414, uint32_t(3)); });
(void)(G.A_1198 = Value(({ Value t28418 = G.A_1198; (num(t28418) * ({ Value t28417 = ({ const Value t28415[] = {Value(Jmin(num(x_15826), (W6_15814 - num(x_15826)))), Value(0.0), Value(e_15825)}; call(G.ease_28, undefined, t28415, uint32_t(3)); }); (num(t28417) * (1.0 - num(({ const Value t28416[] = {y_15827, Value(0.95), Value(0.998)}; call(G.ease_28, undefined, t28416, uint32_t(3)); })))); })); })));
return undefined;
}
// rainbow 50257
Value f1883(Value turn5_17443, Box* sky2_17128, Box* here3_17117, Box* L2_17146, Box* sunEl_17129, Value world_17095, Box* s2_17116, Value st4_17096, Box* f3_17114, Box* c2_17093) { Globals& G = *now_; 
Value el2_17444 = get(get(sky2_17128->v, NM(222), SITE(20934)), NM(290), SITE(20935)); double a2_17445 = ({ double t32205 = ({ double t32201 = ({ double t32199 = ({ double t32197 = ({ double t32195 = (1.3 * num(get(here3_17117->v, NM(463), SITE(20936)))); (t32195 * (1.0 - (0.93 * num(({ const Value t32194[] = {get(L2_17146->v, NM(1154), SITE(20937)), Value(0.08), Value(0.5)}; call(G.ease_28, undefined, t32194, uint32_t(3)); }))))); }); (t32197 * (1.0 - num(({ const Value t32196[] = {get(here3_17117->v, NM(69), SITE(20938)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t32196, uint32_t(3)); })))); }); (t32199 * num(({ const Value t32198[] = {sunEl_17129->v, Value(1.0), Value(5.0)}; call(G.ease_28, undefined, t32198, uint32_t(3)); }))); }); (t32201 * (1.0 - num(({ const Value t32200[] = {sunEl_17129->v, Value(36.0), Value(41.0)}; call(G.ease_28, undefined, t32200, uint32_t(3)); })))); }); (t32205 * num(({ const Value t32202[] = {({ const Value t32203[] = {get(world_17095, NM(72), SITE(20939)), Value(880.0), Value(({ double t32204 = (num(s2_17116->v) / 60000.0); (t32204 + (num(get(st4_17096, NM(93), SITE(20940))) * 0.1)); }))}; call(G.noise_30, undefined, t32203, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_28, undefined, t32202, uint32_t(3)); }))); });
if ((a2_17445 < 0.03)) {
return undefined;
}
Value az_17446 = add(get(get(sky2_17128->v, NM(222), SITE(20941)), NM(293), SITE(20942)), Value(M_PI)); Value band5_17447 = listed({listed({Value(42.4), TX(1622)}), listed({Value(41.9), TX(1623)}), listed({Value(41.4), TX(1624)}), listed({Value(40.9), TX(1625)}), listed({Value(40.4), TX(1626)}), listed({Value(39.9), TX(1627)})});
double N8_17448 = 24.0;
(void)({ Value t32207 = c2_17093->v; ({ const double t32206 = Jmax(1.0, ((((num(f3_17114->v) * G.RAD7_1376) * 2.5) / N8_17448) * 1.9)); set(t32207, NM(135), Value(t32206), SITE(20943)); t32206; }); });
{ double n3_17455 = 0.0;
for (; (n3_17455 <= N8_17448); (n3_17455 = (n3_17455 + 1.0))) {
{
const Value t32209 = listOf(f1884(n3_17455, N8_17448, band5_17447)); Value r_17456 = element(t32209, 0.0); Value q2_17457 = element(t32209, 1.0); Value dim6_17458 = element(t32209, 2.0);
(void)({ const Value t32210 = c2_17093->v; invoke(t32210, NM(132), SITE(20944), nullptr, uint32_t(0)); });
bool pen7_17459 = false;
{ double i_17460 = 0.0;
for (; (i_17460 <= 40.0); (i_17460 = (i_17460 + 1.0))) {
{
double t_17461 = ((-1.6) + ((3.2 * i_17460) / 40.0)); double R3_17462 = (num(r_17456) * G.RAD7_1376); double e_17463 = std::asin(num(({ const Value t32212[] = {Value((((-std::sin(num(el2_17444))) * std::cos(R3_17462)) + ((std::cos(num(el2_17444)) * std::sin(R3_17462)) * std::cos(t_17461)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t32212, uint32_t(3)); }))); double da_17464 = std::atan2((std::sin(R3_17462) * std::sin(t_17461)), ((std::cos(R3_17462) * std::cos(num(el2_17444))) + ((std::sin(R3_17462) * std::sin(num(el2_17444))) * std::cos(t_17461)))); Value p_17465 = ((e_17463 > (-0.01)) ? ({ const Value t32213[] = {add(az_17446, Value(da_17464)), Value(e_17463)}; call(turn5_17443, undefined, t32213, uint32_t(2)); }) : null);
if (!truthy(p_17465)) {
{
(void)(pen7_17459 = false);
continue;
}
}
if (pen7_17459) { (void)({ const Value t32214 = c2_17093->v; ({ const Value t32215[] = {element(p_17465, 0.0), element(p_17465, 1.0)}; invoke(t32214, NM(138), SITE(20945), t32215, uint32_t(2)); }); });
 } else { (void)({ const Value t32216 = c2_17093->v; ({ const Value t32217[] = {element(p_17465, 0.0), element(p_17465, 1.0)}; invoke(t32216, NM(139), SITE(20946), t32217, uint32_t(2)); }); });
 }
(void)(pen7_17459 = true);
}
} }
(void)({ Value t32220 = c2_17093->v; ({ const Value t32219 = ({ const Value t32218[] = {q2_17457, Value(((0.22 * a2_17445) * num(dim6_17458)))}; call(G.css_1312, undefined, t32218, uint32_t(2)); }); set(t32220, NM(131), t32219, SITE(20947)); t32219; }); });
(void)({ const Value t32221 = c2_17093->v; invoke(t32221, NM(136), SITE(20948), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 51354
Value w1948(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33544 = c2_17093->v; invoke(t33544, NM(134), SITE(21699), nullptr, uint32_t(0)); });
}
// sunk 51950
bool f1976(double X_18211, Value z_18212, Value world_17095, Box* land_17111) { Globals& G = *now_; 
Value e_18213 = get(G.CAM_1377, NM(772), SITE(22154));
return ({ double t34351 = ({ Value t34348 = add(({ const Value t34346 = world_17095; ({ const Value t34347[] = {Value(X_18211)}; invoke(t34346, NM(338), SITE(22155), t34347, uint32_t(1)); }); }), e_18213); (num(t34348) - ((num(e_18213) * num(add(z_18212, Value(1.0)))) / 52.0)); }); less(Value(t34351), add(({ const Value t34349 = land_17111->v; ({ const Value t34350[] = {Value(X_18211), z_18212}; invoke(t34349, NM(6), SITE(22156), t34350, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// function 52270
Value w2008(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18449 = c[0]; Value i_18450 = c[1]; 
return ({ const Value t35114 = c2_17093->v; const Value t35115 = element(t35114, (truthy(i_18450) ? TX(87) : TX(88))); ({ const Value t35116[] = {element(p_18449, 0.0), Value(({ Value t35117 = element(p_18449, 1.0); (num(t35117) - num(element(p_18449, 2.0))); }))}; call(t35115, t35114, t35116, uint32_t(2)); }); });
}
// lift6 52719
Value f2039(Value X_18620, Value world_17095) { 
return ({ const Value t35544 = world_17095; ({ const Value t35545[] = {X_18620}; invoke(t35544, NM(338), SITE(22829), t35545, uint32_t(1)); }); });
}
// shadow3 53066
Value f2060(Value x_18772, double y_18773, double W6_18774, Value z_18775, Value dir_18776, Box* f3_17114, Box* dz_17106, Value world_17095, Box* L2_17146, Box* bore_17153, Box* SOFT7_17149, Box* onGround_17152, Box* s2_17116, Box* carX_17120, Box* PX_17125, Box* PY_17126, Box* c2_17093, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; if (missing(dir_18776)) dir_18776 = Value(1.0); 
double m3_18777 = (num(f3_17114->v) / num(add(z_18775, dz_17106->v))); double bareAir_18778 = (truthy(get(get(world_17095, NM(62), SITE(23087)), NM(1308), SITE(23088))) ? 1.0 : 0.0); double sun_18779 = ({ double t35969 = ({ Value t35967 = get(L2_17146->v, NM(246), SITE(23089)); (num(t35967) * (1.0 - num(bore_17153->v))); }); (t35969 * (truthy(bareAir_18778) ? 0.8 : ({ double t35968 = (0.3 + (0.1 * num(get(L2_17146->v, NM(222), SITE(23090))))); (t35968 * (1.0 - (0.3 * num(get(L2_17146->v, NM(1288), SITE(23091)))))); }))); });
if ((sun_18779 > 0.01)) {
{
Value D__18780 = ({ const Value t35970 = f60(get(L2_17146->v, NM(1004), SITE(23092)), Value(6.0)); set(G.drawRoad_5452, NM(1425), t35970, SITE(23093)); t35970; }); double high4_18781 = (((W6_18774 / m3_18777) > 7.0) ? 3.4 : 1.3); double half5_18782 = (num(get(SOFT7_17149->v, NM(160), SITE(23094))) * 0.5); Value cells3_18783 = ({ const Value t35971[] = {Value(({ double t35974 = (truthy(get(get(world_17095, NM(62), SITE(23095)), NM(1308), SITE(23096))) ? 1.0 : 4.0); Jmax(t35974, (num(({ Value t35973 = get(SOFT7_17149->v, NM(161), SITE(23097)); add(t35973, Value(({ double t35972 = (num(get(SOFT7_17149->v, NM(160), SITE(23098))) * high4_18781); (t35972 * Jhypot(1.0, num(get(D__18780, NM(156), SITE(23099))))); }))); })) * m3_18777)); }))}; call(G.rings_239, undefined, t35971, uint32_t(1)); });
for (Walk t35975(cells3_18783); t35975.next();) { Value e_18784 = t35975.now();
{
Value p_18785 = f66(({ const Value t35979 = ({ Value t35976 = add(s2_17116->v, Value(((num(x_18772) - num(carX_17120->v)) / m3_18777))); double t35977 = (7.0 - num(dz_17106->v)); double t35978 = (num(e_18784) * half5_18782); f70(D__18780, onGround_17152->v, t35976, z_18775, (W6_18774 / m3_18777), dir_18776, t35977, t35978, (num(e_18784) * num(get(SOFT7_17149->v, NM(161), SITE(23100))))); }); ({ const Value t35980[] = {Value(function(w2061, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2))}; invoke(t35979, NM(41), SITE(23101), t35980, uint32_t(1)); }); })); double dy_18786 = (num(({ const Value t35981 = p_18785; ({ const Value t35982[] = {Value(function(w2062, "", 2, {}, 2)), Value(y_18773)}; invoke(t35981, NM(473), SITE(23102), t35982, uint32_t(2)); }); })) - y_18773); Value A4_18787 = ({ const Value t35983[] = {Value(({ double t35987 = (sun_18779 * num(({ const Value t35984[] = {Value(0.6), Value(1.0), Value(({ Value t35986 = get(D__18780, NM(156), SITE(23103)); (num(t35986) / num(({ const Value t35985 = get(get(L2_17146->v, NM(1004), SITE(23104)), NM(11), SITE(23105)); truthy(t35985) ? t35985 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t35984, uint32_t(3)); }))); (t35987 * num(get(SOFT7_17149->v, NM(162), SITE(23106)))); })), lengthOf(cells3_18783, SITE(23107))}; call(G.each_240, undefined, t35983, uint32_t(2)); }); Value long3_18788 = ({ const Value t35988[] = {Value(dy_18786), Value(4.0), Value(22.0)}; call(G.ease_28, undefined, t35988, uint32_t(3)); }); Value col_18789 = ({ const Value t35989[] = {G.BLACK6_1389, get(L2_17146->v, NM(62), SITE(23108)), Value((0.35 * num(long3_18788)))}; call(G.mixc_1313, undefined, t35989, uint32_t(3)); });
if (less(long3_18788, Value(0.0), 1)) {
{
Value g_18793 = ({ const Value t35990 = c2_17093->v; ({ const Value t35991[] = {Value(0.0), Value(y_18773), Value(0.0), Value((y_18773 + dy_18786))}; invoke(t35990, NM(225), SITE(23109), t35991, uint32_t(4)); }); });
(void)({ const Value t35992 = g_18793; ({ const Value t35993[] = {Value(0.0), ({ const Value t35994[] = {col_18789, A4_18787}; call(G.css_1312, undefined, t35994, uint32_t(2)); })}; invoke(t35992, NM(226), SITE(23110), t35993, uint32_t(2)); }); });
(void)({ const Value t35995 = g_18793; ({ const Value t35996[] = {Value(0.55), ({ const Value t35997[] = {col_18789, Value((num(A4_18787) * (1.0 - (0.35 * num(long3_18788)))))}; call(G.css_1312, undefined, t35997, uint32_t(2)); })}; invoke(t35995, NM(226), SITE(23111), t35996, uint32_t(2)); }); });
(void)({ const Value t35998 = g_18793; ({ const Value t35999[] = {Value(1.0), ({ const Value t36000[] = {col_18789, Value((num(A4_18787) * (1.0 - (0.8 * num(long3_18788)))))}; call(G.css_1312, undefined, t36000, uint32_t(2)); })}; invoke(t35998, NM(226), SITE(23112), t35999, uint32_t(2)); }); });
(void)({ const Value t36001 = g_18793; set(c2_17093->v, NM(49), t36001, SITE(23113)); t36001; });
}
} else {
(void)({ Value t36004 = c2_17093->v; ({ const Value t36003 = ({ const Value t36002[] = {G.BLACK6_1389, A4_18787}; call(G.css_1312, undefined, t36002, uint32_t(2)); }); set(t36004, NM(49), t36003, SITE(23114)); t36003; }); });
}
(void)({ const Value t36005 = c2_17093->v; invoke(t36005, NM(132), SITE(23115), nullptr, uint32_t(0)); });
(void)({ const Value t36006 = p_18785; ({ const Value t36007[] = {Value(function(w2063, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t36006, NM(12), SITE(23116), t36007, uint32_t(1)); }); });
(void)({ const Value t36008 = c2_17093->v; invoke(t36008, NM(137), SITE(23117), nullptr, uint32_t(0)); });
(void)({ const Value t36009 = c2_17093->v; invoke(t36009, NM(134), SITE(23118), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t36013 = c2_17093->v; ({ const Value t36012 = ({ const Value t36010[] = {G.BLACK6_1389, ({ const Value t36011[] = {Value((0.3 + (0.16 * num(get(L2_17146->v, NM(222), SITE(23119)))))), Value(6.0)}; call(G.each_240, undefined, t36011, uint32_t(2)); })}; call(G.css_1312, undefined, t36010, uint32_t(2)); }); set(t36013, NM(49), t36012, SITE(23120)); t36012; }); });
{ double e_18796 = 0.0;
for (; (e_18796 < 6.0); (e_18796 = (e_18796 + 1.0))) {
{
double k2_18797 = ({ double t36015 = ((e_18796 - 2.5) / 2.5); (t36015 * (1.0 - ((0.85 * bareAir_18778) * num(get(L2_17146->v, NM(246), SITE(23121)))))); });
(void)({ const Value t36016 = c2_17093->v; invoke(t36016, NM(132), SITE(23122), nullptr, uint32_t(0)); });
(void)({ const Value t36017 = c2_17093->v; ({ const Value t36018[] = {add(x_18772, Value((W6_18774 * 0.02))), Value((y_18773 + 1.0)), Value((W6_18774 * (0.49 + (0.055 * k2_18797)))), Value(((Jmax(1.6, (m3_18777 * 0.2)) * (1.0 + (0.75 * k2_18797))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t36017, NM(133), SITE(23123), t36018, uint32_t(7)); }); });
(void)({ const Value t36019 = c2_17093->v; invoke(t36019, NM(134), SITE(23124), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// far_ 53154
Value f2071(Value q2_18852, Box* L2_17146, Value z_18832, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
return ({ const Value t36210[] = {({ const Value t36211[] = {q2_18852, get(L2_17146->v, NM(207), SITE(23273)), Value((0.3 * num(get(L2_17146->v, NM(182), SITE(23274)))))}; call(G.mixc_1313, undefined, t36211, uint32_t(3)); }), get(L2_17146->v, NM(238), SITE(23275)), Value((less(z_18832, Value(52.0), 1) ? f2112(z_18832, st4_17096, here3_17117) : 0.0))}; call(G.mixc_1313, undefined, t36210, uint32_t(3)); });
}
// sun 55202
Value f2227(Value q2_19710, Value K_19685, Value dim6_19697, Value css11_19691, Value mixc12_19692, Value o_19689, Value L2_19693) { 
return (less(get(K_19685, NM(300), SITE(24224)), Value(0.3), 1) ? f2226(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_19691, mixc12_19692, K_19685, o_19689, L2_19693) : ({ const Value t37680[] = {({ const Value t37681[] = {({ const Value t37682 = K_19685; ({ const Value t37683[] = {get(o_19689, NM(74), SITE(24219)), ({ const Value t37684 = L2_19693; ({ const Value t37685[] = {q2_19710}; invoke(t37684, NM(350), SITE(24220), t37685, uint32_t(1)); }); })}; invoke(t37682, NM(248), SITE(24221), t37683, uint32_t(2)); }); }), get(L2_19693, NM(62), SITE(24222)), Value((0.2 + (0.5 * (1.0 - num(get(L2_19693, NM(223), SITE(24223)))))))}; call(mixc12_19692, undefined, t37681, uint32_t(3)); })}; call(css11_19691, undefined, t37680, uint32_t(1)); }));
}
// stucco 59114
Value f2378(Value P14_20708, double w_20709, double s2_20710, bool big3_20711) { Globals& G = *now_; 
Value q2_20713 = ({ Value t39729 = G.STUCCO_1672; element(t39729, double(i32((num(f2379(1.0, s2_20710)) * 5.0)) | i32(0.0))); }); Value t_20714 = ({ Value t39730 = G.ROOFS3_1673; element(t39730, double(i32((num(f2379(2.0, s2_20710)) * 4.0)) | i32(0.0))); }); bool two6_20715 = (big3_20711 || less(f2379(3.0, s2_20710), Value(0.5), 0)); double H5_20716 = (two6_20715 ? 6.0 : 3.1); double g_20717 = 5.6;
(void)({ const Value t39731 = P14_20708; ({ const Value t39732[] = {Value(0.0), Value((-0.3)), Value((w_20709 - g_20717)), Value((H5_20716 + 0.3)), q2_20713}; invoke(t39731, NM(204), SITE(25466), t39732, uint32_t(5)); }); });
(void)f2380(0.0, H5_20716, (w_20709 - g_20717), 1.5, 2.0, P14_20708, t_20714);
(void)({ const Value t39733 = P14_20708; ({ const Value t39734[] = {Value((w_20709 - g_20717)), Value((-0.3)), Value(g_20717), Value(3.2), q2_20713}; invoke(t39733, NM(204), SITE(25467), t39734, uint32_t(5)); }); });
(void)f2380(((w_20709 - g_20717) - 0.2), 2.9, (g_20717 + 0.2), 1.2, 1.5, P14_20708, t_20714);
(void)({ const Value t39735 = P14_20708; ({ const Value t39736[] = {Value(((w_20709 - g_20717) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t39735, NM(204), SITE(25468), t39736, uint32_t(5)); }); });
(void)({ const Value t39737 = P14_20708; ({ const Value t39738[] = {({ const Value t39739 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t39740[] = {Value(function(w2383, "", 1, {Value(w_20709), Value(g_20717)}, 2))}; invoke(t39739, NM(41), SITE(25469), t39740, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t39737, NM(205), SITE(25470), t39738, uint32_t(3)); }); });
(void)({ const Value t39741 = P14_20708; ({ const Value t39742[] = {Value((w_20709 - 0.4)), Value(2.4), Value(2.0)}; invoke(t39741, NM(217), SITE(25471), t39742, uint32_t(3)); }); });
double n3_20719 = Jmax(1.0, double(i32((((w_20709 - g_20717) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_20730 = 0.0;
for (; (f3_20730 < (two6_20715 ? 2.0 : 1.0)); (f3_20730 = (f3_20730 + 1.0))) {
(void)({ const Value t39744 = P14_20708; ({ const Value t39745[] = {Value((0.9 + (truthy(f3_20730) ? 0.0 : 2.2))), Value((0.9 + (f3_20730 * 2.9))), Value((truthy(f3_20730) ? (n3_20719 + 1.0) : n3_20719)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_20710 * 3.0) + f3_20730)), made(SHAPE(25), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t39744, NM(214), SITE(25472), t39745, uint32_t(10)); }); });
} }
(void)({ const Value t39746 = P14_20708; ({ const Value t39747[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t39748 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t39748, double(i32((num(f2379(5.0, s2_20710)) * 2.0)) | i32(0.0))); })}; invoke(t39746, NM(203), SITE(25473), t39747, uint32_t(2)); }); });
if (less(f2379(6.0, s2_20710), Value(0.4), 0)) {
(void)({ const Value t39749 = P14_20708; ({ const Value t39750[] = {listed({listed({listed({Value(((w_20709 - g_20717) - 1.2)), Value((H5_20716 + 1.4))}), listed({Value(((w_20709 - g_20717) - 1.2)), Value((H5_20716 + 2.0))})})}), get(P14_20708, NM(196), SITE(25474)), Value(1.0)}; invoke(t39749, NM(205), SITE(25475), t39750, uint32_t(3)); }); });
}
return undefined;
}
// function 66078
Value w2481(const Call& c) { (void)c;     Value __21388 = c[0]; Value e_21389 = c[1]; 
return listed({listed({Value((0.2 + (num(e_21389) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_21389) * 0.35))), Value(2.6)})});
}
// tint4 67633
Value f2562(Value q2_22022, Value mixc12_22006, Value L2_22004, double air_22008) { 
return ({ const Value t42515[] = {({ const Value t42516[] = {({ const Value t42517 = L2_22004; ({ const Value t42518[] = {q2_22022}; invoke(t42517, NM(229), SITE(27226), t42518, uint32_t(1)); }); }), get(L2_22004, NM(238), SITE(27227)), Value(air_22008)}; call(mixc12_22006, undefined, t42516, uint32_t(3)); }), get(L2_22004, NM(62), SITE(27228)), Value((0.18 * (1.0 - num(get(L2_22004, NM(223), SITE(27229))))))}; call(mixc12_22006, undefined, t42515, uint32_t(3)); });
}
// function 72037
Value w2722(const Call& c) { (void)c;   const double X_23466 = num(c.fn->held_()[0]); const double G14_23444 = num(c.fn->held_()[1]); const Value rooms2_23447 = c.fn->held_()[2];  Value q2_23473 = c[0]; 
return Value(((equal(get(q2_23473, NM(9), SITE(28947)), TX(159)) && less(get(q2_23473, NM(74), SITE(28948)), Value(90.0), 0)) && ({ double t45594 = std::fabs(((X_23466 + (G14_23444 / 2.0)) - num(get(q2_23473, NM(81), SITE(28949))))); less(Value(t45594), add(({ const Value t45593 = element(rooms2_23447, get(q2_23473, NM(140), SITE(28950))); truthy(t45593) ? t45593 : Value(11.0); }), Value((G14_23444 / 2.0))), 0); })));
}
// stream3 78313
Value f2802(Value K_24190) { Globals& G = *now_; 
const Value t47009 = K_24190; needObject(t47009); Value c2_24191 = get(t47009, NM(99), SITE(29810)); Value css11_24192 = get(t47009, NM(188), SITE(29811)); Value mixc12_24193 = get(t47009, NM(189), SITE(29812)); Value L2_24194 = get(t47009, NM(190), SITE(29813)); Value PX_24195 = get(t47009, NM(260), SITE(29814)); Value PY_24196 = get(t47009, NM(261), SITE(29815)); Value world_24197 = get(t47009, NM(90), SITE(29816)); Value box10_24198 = get(t47009, NM(204), SITE(29817)); Value right_24199 = get(t47009, NM(264), SITE(29818)); Value f3_24200 = get(t47009, NM(154), SITE(29819)); Value dz_24201 = get(t47009, NM(249), SITE(29820)); double st4_24202 = 8.0; double z1_24203 = 82.0; double z0_24204 = 57.0; double m3_24205 = (num(f3_24200) / num(add(Value(z1_24203), dz_24201))); double a2_24206 = (std::floor((({ Value t47012 = get(K_24190, NM(81), SITE(29821)); (num(t47012) - (({ Value t47011 = ({ const Value t47010[] = {get(K_24190, NM(81), SITE(29822)), Value(z1_24203)}; call(PX_24195, undefined, t47010, uint32_t(2)); }); (num(t47011) - num(get(box10_24198, NM(0), SITE(29823)))); }) / m3_24205)); }) / st4_24202)) - 2.0); double b_24207 = (std::ceil((num(({ Value t47014 = get(K_24190, NM(81), SITE(29824)); add(t47014, Value(((num(right_24199) - num(({ const Value t47013[] = {get(K_24190, NM(81), SITE(29825)), Value(z1_24203)}; call(PX_24195, undefined, t47013, uint32_t(2)); }))) / m3_24205))); })) / st4_24202)) + 2.0); Value sky2_24209 = (truthy(get(L2_24194, NM(287), SITE(29829))) ? ({ const Value t47015[] = {get(L2_24194, NM(238), SITE(29826)), get(L2_24194, NM(38), SITE(29827)), Value(0.3)}; call(mixc12_24193, undefined, t47015, uint32_t(3)); }) : get(L2_24194, NM(238), SITE(29828)));
Box* l_24210 = box(Value(array()));

{ double i_24217 = a2_24206;
for (; (i_24217 <= b_24207); (i_24217 = (i_24217 + 1.0))) {
{
double X_24218 = (i_24217 * st4_24202);
if (f2803(X_24218, K_24190)) {
(void)({ const Value t47017 = l_24210->v; ({ const Value t47018[] = {Value(X_24218)}; invoke(t47017, NM(5), SITE(29830), t47018, uint32_t(1)); }); });
} else {
(void)f2804(l_24210, c2_24191, PX_24195, z1_24203, PY_24196, K_24190, z0_24204, css11_24192, mixc12_24193, L2_24194, sky2_24209);
}
}
} }
(void)f2804(l_24210, c2_24191, PX_24195, z1_24203, PY_24196, K_24190, z0_24204, css11_24192, mixc12_24193, L2_24194, sky2_24209);
if (less(get(L2_24194, NM(179), SITE(29831)), Value(0.9), 1)) {
return undefined;
}
{ double e_24219 = 0.0;
for (; (e_24219 < 3.0); (e_24219 = (e_24219 + 1.0))) {
{
double z_24220 = (77.0 - (e_24219 * 7.0)); double m22_24221 = (num(f3_24200) / num(add(Value(z_24220), dz_24201)));
(void)({ const Value t47020 = c2_24191; invoke(t47020, NM(132), SITE(29832), nullptr, uint32_t(0)); });
{ double i_24222 = std::floor(((a2_24206 * st4_24202) / 11.0));
for (; (i_24222 <= ((b_24207 * st4_24202) / 11.0)); (i_24222 = (i_24222 + 1.0))) {
{
double X_24223 = (num(({ double t47023 = i_24222; add(Value(t47023), ({ const Value t47022[] = {get(world_24197, NM(72), SITE(29833)), Value((1690.0 + e_24219)), Value(i_24222)}; call(G.hash_29, undefined, t47022, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t47024[] = {get(world_24197, NM(72), SITE(29834)), Value((1693.0 + e_24219)), Value(i_24222)}; call(G.hash_29, undefined, t47024, uint32_t(3)); }), Value(0.55), 1) || !f2803(X_24223, K_24190))) {
continue;
}
Value x_24224 = ({ const Value t47025[] = {Value(X_24223), Value(z_24220)}; call(PX_24195, undefined, t47025, uint32_t(2)); }); Value y_24225 = ({ const Value t47026[] = {({ const Value t47027[] = {K_24190, Value(X_24223)}; call(G.levOf_2246, undefined, t47027, uint32_t(2)); }), Value(z_24220)}; call(PY_24196, undefined, t47026, uint32_t(2)); }); double w_24226 = ((2.0 + (3.4 * num(({ const Value t47028[] = {get(world_24197, NM(72), SITE(29835)), Value(1696.0), Value(i_24222), Value(e_24219)}; call(G.hash_29, undefined, t47028, uint32_t(4)); })))) * m22_24221);
(void)({ const Value t47029 = c2_24191; ({ const Value t47030[] = {add(x_24224, Value(w_24226)), y_24225}; invoke(t47029, NM(139), SITE(29836), t47030, uint32_t(2)); }); });
(void)({ const Value t47031 = c2_24191; ({ const Value t47032[] = {add(x_24224, Value((1.4 * std::sin(({ double t47033 = (num(get(K_24190, NM(94), SITE(29837))) * 0.4); (t47033 + i_24222); }))))), y_24225, Value(w_24226), Value(Jmax(0.8, (w_24226 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t47031, NM(133), SITE(29838), t47032, uint32_t(7)); }); });
}
} }
(void)({ const Value t47038 = ({ const Value t47034[] = {({ const Value t47035[] = {({ const Value t47036 = L2_24194; ({ const Value t47037[] = {((e_24219 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(74.0), Value(132.0), Value(84.0)}))}; invoke(t47036, NM(229), SITE(29839), t47037, uint32_t(1)); }); }), get(L2_24194, NM(62), SITE(29840)), Value(0.15)}; call(mixc12_24193, undefined, t47035, uint32_t(3)); }), Value(0.42)}; call(css11_24192, undefined, t47034, uint32_t(2)); }); set(c2_24191, NM(49), t47038, SITE(29841)); t47038; });
(void)({ const Value t47039 = c2_24191; invoke(t47039, NM(134), SITE(29842), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// litAt 84205
Value f3002(double u_25637, Value mixc12_25619, Value day17_25626) { 
return ({ const Value t50610[] = {({ const Value t50611[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_25637)}; call(mixc12_25619, undefined, t50611, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_25626))))}; call(mixc12_25619, undefined, t50610, uint32_t(3)); });
}
// before 84957
Value w3085(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_26160 = c.fn->held_()[0]; const double v_26157 = num(c.fn->held_()[1]);  Value q2_26161 = c[0]; 
return ({ Obj* t51761 = object(13); copyInto(t51761, q2_26161); t51761->put(NM(411), ({ 0.0; undefined; })); t51761->put(NM(1585), get(q2_26161, NM(290), SITE(32681))); t51761->put(NM(290), ({ const Value t51762[] = {({ const Value t51763[] = {Value((-12.0)), Value(Jmax(num(get(q2_26161, NM(290), SITE(32682))), 34.0)), ({ const Value t51764[] = {get(q2_26161, NM(290), SITE(32683)), Value((-1.5)), Value(1.1)}; call(G.ease_28, undefined, t51764, uint32_t(3)); })}; call(G.mix_26, undefined, t51763, uint32_t(3)); }), sun_26160, Value(v_26157)}; call(G.mix_26, undefined, t51762, uint32_t(3)); })); t51761->put(NM(159), Value((0.9 * v_26157))); t51761->put(NM(337), Value(0.1)); t51761->put(NM(69), Value(0.0)); t51761->put(NM(463), Value(0.0)); t51761->put(NM(1154), Value(0.0)); t51761->put(NM(163), Value(0.0)); t51761->put(NM(401), Value(0.0)); t51761->put(NM(291), ({ const Value t51765[] = {Value(Jmax(num(({ const Value t51766 = get(q2_26161, NM(291), SITE(32684)); truthy(t51766) ? t51766 : Value(0.0); })), 0.85)), Value(0.7), Value(v_26157)}; call(G.mix_26, undefined, t51765, uint32_t(3)); })); t51761->put(NM(157), get(q2_26161, NM(157), SITE(32685))); Value{t51761}; });
}
// due 85000
Value f3092(Value seed2_26178, Value kind3_26179, Value time_26180) { Globals& G = *now_; 
Value q2_26181 = element(G.SKY2_2465, kind3_26179); Value k_26182 = element(G.NO_2466, kind3_26179); double n3_26183 = std::floor((num(time_26180) / num(get(q2_26181, NM(1586), SITE(32724))))); Value r_26184 = Value(function(w3093, "r", 1, {seed2_26178, k_26182, Value(n3_26183)}, 2));
if (({ Value t51826 = f3093(Value(0.0), seed2_26178, k_26182, n3_26183); less(t51826, get(q2_26181, NM(14), SITE(32725)), 1); })) {
return null;
}
Value last3_26185 = ({ Arr* t51827 = array(2); spread(t51827, get(q2_26181, NM(1276), SITE(32726))); t51827->push(f3093(Value(1.0), seed2_26178, k_26182, n3_26183)); const Value t51827r = call(G.mix_26, undefined, t51827->a, uint32_t(t51827->n)); keep(t51827); t51827r; }); double t_26186 = ({ double t51829 = ((num(time_26180) - (n3_26183 * num(get(q2_26181, NM(1586), SITE(32727))))) - 4.0); (t51829 - ({ Value t51828 = f3093(Value(2.0), seed2_26178, k_26182, n3_26183); (num(t51828) * ((num(get(q2_26181, NM(1586), SITE(32728))) - num(last3_26185)) - 8.0)); })); });
return (((t_26186 < 0.0) || less(Value(t_26186), last3_26185, 1)) ? null : made(SHAPE(478), {Value(n3_26183), Value(t_26186), last3_26185, Value((t_26186 / num(last3_26185))), r_26184}));
}
// function 89905
Value w3335(const Call& c) { (void)c;   const Value K_28104 = c.fn->held_()[0];  Value q2_28123 = c[0]; 
return ({ const Value t56140 = get(K_28104, NM(90), SITE(35205)); ({ const Value t56141[] = {q2_28123}; invoke(t56140, NM(338), SITE(35206), t56141, uint32_t(1)); }); });
}
// function 89950
Value w3345(const Call& c) { (void)c;   const Value c2_28140 = c.fn->held_()[0]; const Value PX_28145 = c.fn->held_()[1]; const Value za_28186 = c.fn->held_()[2]; const Value ha_28187 = c.fn->held_()[3]; const Value PY_28146 = c.fn->held_()[4]; const Value world_28144 = c.fn->held_()[5];  Value X_28191 = c[0]; Value i_28192 = c[1]; 
return ({ const Value t56337 = c2_28140; const Value t56338 = element(t56337, (truthy(i_28192) ? TX(87) : TX(88))); ({ const Value t56339[] = {({ const Value t56340[] = {X_28191, ({ const Value t56341[] = {X_28191}; call(za_28186, undefined, t56341, uint32_t(1)); })}; call(PX_28145, undefined, t56340, uint32_t(2)); }), ({ Value t56344 = ({ const Value t56342[] = {X_28191}; call(za_28186, undefined, t56342, uint32_t(1)); }); f3341(X_28191, t56344, ({ const Value t56343[] = {X_28191}; call(ha_28187, undefined, t56343, uint32_t(1)); }), PY_28146, world_28144); })}; call(t56338, t56337, t56339, uint32_t(2)); }); });
}
// machiya 90527
Value f3395(Value K_28550, Value P14_28551, double a2_28552, double w_28553, double s2_28554, Value X_28555, Value o_28556) { Globals& G = *now_; if (missing(o_28556)) o_28556 = Value(object()); 
Value f3_28557 = ({ const Value t57206[] = {K_28550}; call(G.near6_1913, undefined, t57206, uint32_t(1)); }); Value wood4_28559 = ({ const Value t57207[] = {({ Value t57208 = G.WOOD2_2732; element(t57208, double(i32((num(f3396(1.0, s2_28554)) * 3.0)) | i32(0.0))); })}; call(f3_28557, undefined, t57207, uint32_t(1)); }); Value tile_28560 = ({ const Value t57209[] = {({ Value t57210 = G.TILE5_2731; element(t57210, double(i32((num(f3396(2.0, s2_28554)) * 3.0)) | i32(0.0))); })}; call(f3_28557, undefined, t57209, uint32_t(1)); }); double y12_28561 = 2.85; double y2_28562 = (5.1 + (0.5 * num(f3396(3.0, s2_28554)))); Value t_28563 = ({ const Value t57211[] = {K_28550}; call(G.hourOf_2628, undefined, t57211, uint32_t(1)); }); bool open10_28564 = (less(t_28563, Value(8.0), 1) && less(t_28563, Value(21.5), 0)); Value wall4_28565 = ({ const Value t57212[] = {({ Value t57213 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t57213, double(i32((num(f3396(4.0, s2_28554)) * 4.0)) | i32(0.0))); })}; call(f3_28557, undefined, t57212, uint32_t(1)); });
(void)({ const Value t57214 = P14_28551; ({ const Value t57215[] = {Value((a2_28552 + 0.06)), Value(0.0), Value((w_28553 - 0.12)), Value(y2_28562), wall4_28565}; invoke(t57214, NM(204), SITE(35788), t57215, uint32_t(5)); }); });
(void)({ const Value t57216 = P14_28551; ({ const Value t57217[] = {Value((a2_28552 + 0.06)), Value(0.0), Value((w_28553 - 0.12)), Value(y12_28561), wood4_28559}; invoke(t57216, NM(204), SITE(35789), t57217, uint32_t(5)); }); });
double d_28566 = (a2_28552 + (w_28553 * (less(f3396(5.0, s2_28554), Value(0.5), 0) ? 0.1 : 0.66))); double l0_28567 = (less(f3396(5.0, s2_28554), Value(0.5), 0) ? (a2_28552 + (w_28553 * 0.38)) : (a2_28552 + 0.3));
(void)({ const Value t57218[] = {K_28550, P14_28551, Value(l0_28567), Value(0.55), Value((w_28553 * 0.52)), Value(1.75), wood4_28559, Value(s2_28554)}; call(G.lattice2_2736, undefined, t57218, uint32_t(8)); });
(void)({ const Value t57219 = P14_28551; ({ const Value t57220[] = {Value(d_28566), Value(0.0), Value((w_28553 * 0.24)), Value(2.1), ({ const Value t57221 = K_28550; ({ const Value t57222[] = {({ const Value t57223 = K_28550; ({ const Value t57224[] = {({ const Value t57225 = get(K_28550, NM(190), SITE(35790)); ({ const Value t57226[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t57225, NM(229), SITE(35791), t57226, uint32_t(1)); }); }), G.WARM21_2620, Value(((open10_28564 ? 0.8 : 0.1) * num(({ const Value t57227[] = {K_28550}; call(G.eve3_2639, undefined, t57227, uint32_t(1)); }))))}; invoke(t57223, NM(189), SITE(35792), t57224, uint32_t(3)); }); })}; invoke(t57221, NM(188), SITE(35793), t57222, uint32_t(1)); }); })}; invoke(t57219, NM(204), SITE(35794), t57220, uint32_t(5)); }); });
if ((open10_28564 && less(f3396(6.0, s2_28554), Value(0.8), 0))) {
(void)({ const Value t57228[] = {K_28550, P14_28551, Value((d_28566 - 0.1)), Value(2.25), Value(((w_28553 * 0.24) + 0.2)), Value(0.9), ({ Value t57229 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t57229, double(i32((num(f3396(7.0, s2_28554)) * 4.0)) | i32(0.0))); }), (less(f3396(8.0, s2_28554), Value(0.6), 0) ? ({ const Value t57230[] = {listed({TX(2128), TX(2129), TX(2130), TX(2131), TX(2132)}), Value((num(f3396(8.0, s2_28554)) / 0.6))}; call(G.pickOf2_2694, undefined, t57230, uint32_t(2)); }) : null)}; call(G.noren_2653, undefined, t57228, uint32_t(8)); });
}
(void)({ const Value t57231 = P14_28551; ({ const Value t57232[] = {listed({listed({Value((a2_28552 - 0.25)), Value((y12_28561 - 0.05))}), listed({Value((a2_28552 + 0.1)), Value((y12_28561 + 0.7))}), listed({Value(((a2_28552 + w_28553) - 0.1)), Value((y12_28561 + 0.7))}), listed({Value(((a2_28552 + w_28553) + 0.25)), Value((y12_28561 - 0.05))})}), tile_28560}; invoke(t57231, NM(203), SITE(35795), t57232, uint32_t(2)); }); });
if (less(get(P14_28551, NM(191), SITE(35796)), Value(4.0), 1)) {
{
Value l_28570 = Value(array());
{ double e_28571 = 0.3;
for (; (e_28571 < w_28553); (void)(e_28571 = (e_28571 + 0.42))) {
(void)({ const Value t57234 = l_28570; ({ const Value t57235[] = {listed({listed({Value((a2_28552 + e_28571)), Value(y12_28561)}), listed({Value((a2_28552 + e_28571)), Value((y12_28561 + 0.66))})})}; invoke(t57234, NM(5), SITE(35797), t57235, uint32_t(1)); }); });
} }
(void)({ const Value t57236 = P14_28551; ({ const Value t57237[] = {l_28570, ({ const Value t57238[] = {K_28550, Value(0.14)}; call(G.shade7_2647, undefined, t57238, uint32_t(2)); }), Value(0.7)}; invoke(t57236, NM(205), SITE(35798), t57237, uint32_t(3)); }); });
}
}
Value u_28568 = f3396(9.0, s2_28554);
if (less(u_28568, Value(0.5), 0)) {
(void)({ const Value t57239[] = {K_28550, P14_28551, Value((a2_28552 + (w_28553 * 0.16))), Value((y12_28561 + 1.05)), Value((w_28553 * 0.68)), Value(0.7), ({ const Value t57240[] = {G.PLASTER3_2733}; call(f3_28557, undefined, t57240, uint32_t(1)); }), Value((s2_28554 + 9.0)), Value(0.3)}; call(G.lattice2_2736, undefined, t57239, uint32_t(9)); });
} else {
{
(void)({ const Value t57241[] = {K_28550, P14_28551, Value((a2_28552 + (w_28553 * 0.14))), Value((y12_28561 + 0.95)), Value((w_28553 * 0.72)), Value(1.05), Value(6.0), Value((s2_28554 + 9.0)), wood4_28559}; call(G.shoji_2735, undefined, t57241, uint32_t(9)); });
(void)({ const Value t57242 = P14_28551; ({ const Value t57243[] = {({ Arr* t57244 = array(2); t57244->push(listed({listed({Value((a2_28552 + (w_28553 * 0.1))), Value((y12_28561 + 1.15))}), listed({Value((a2_28552 + (w_28553 * 0.9))), Value((y12_28561 + 1.15))})})); spread(t57244, ({ const Value t57245 = global(NM(126), SITE(35799)); ({ const Value t57246[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3397, "", 2, {Value(a2_28552), Value(w_28553), Value(y12_28561)}, 2))}; invoke(t57245, NM(127), SITE(35800), t57246, uint32_t(2)); }); })); Value{t57244}; }), wood4_28559, Value(1.0)}; invoke(t57242, NM(205), SITE(35801), t57243, uint32_t(3)); }); });
}
}
(void)({ const Value t57247[] = {K_28550, P14_28551, Value((a2_28552 + (w_28553 / 2.0))), Value((w_28553 - 0.1)), Value(y2_28562), Value(1.9), tile_28560, made(SHAPE(529), {TX(140), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_2648, undefined, t57247, uint32_t(8)); });
if (less(f3396(10.0, s2_28554), Value(0.55), 0)) {
(void)({ const Value t57248 = P14_28551; ({ const Value t57249[] = {listed({listed({Value((a2_28552 + 0.3)), Value(0.0)}), listed({Value((a2_28552 + 0.36)), Value(0.9), Value((a2_28552 + 0.75)), Value(1.05)}), listed({Value((l0_28567 + (w_28553 * 0.5))), Value(1.05)}), listed({Value(((l0_28567 + (w_28553 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t57250[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_28557, undefined, t57250, uint32_t(1)); })}; invoke(t57248, NM(456), SITE(35802), t57249, uint32_t(2)); }); });
}
if ((less(f3396(10.0, s2_28554), Value(0.55), 0) && less(get(P14_28551, NM(191), SITE(35803)), Value(5.0), 1))) {
(void)({ const Value t57251 = P14_28551; ({ const Value t57252[] = {({ const Value t57253 = global(NM(126), SITE(35804)); ({ const Value t57254[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w3398, "", 2, {Value(a2_28552), Value(w_28553)}, 2))}; invoke(t57253, NM(127), SITE(35805), t57254, uint32_t(2)); }); }), ({ const Value t57255[] = {K_28550, Value(0.2)}; call(G.shade7_2647, undefined, t57255, uint32_t(2)); }), Value(0.8)}; invoke(t57251, NM(205), SITE(35806), t57252, uint32_t(3)); }); });
}
if (less(f3396(11.0, s2_28554), Value(0.6), 0)) {
(void)({ const Value t57256[] = {K_28550, P14_28551, Value(((d_28566 + (w_28553 * 0.12)) + (less(f3396(5.0, s2_28554), Value(0.5), 0) ? (w_28553 * 0.2) : ((-w_28553) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t57257[] = {listed({TX(2128), TX(2098), TX(2133), TX(26)}), f3396(12.0, s2_28554)}; call(G.pickOf2_2694, undefined, t57257, uint32_t(2)); }), (less(f3396(12.0, s2_28554), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3396(12.0, s2_28554), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_2652, undefined, t57256, uint32_t(9)); });
}
if ((open10_28564 && less(f3396(13.0, s2_28554), Value(0.55), 0))) {
(void)({ const Value t57258[] = {K_28550, P14_28551, Value((a2_28552 + (w_28553 * (less(f3396(5.0, s2_28554), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_28561 + 0.82)), Value((w_28553 * 0.22)), Value(1.1), ({ const Value t57259[] = {get(G.WORD_2636, NM(359), SITE(35807)), Value(s2_28554)}; call(G.turnOf_2691, undefined, t57259, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(510), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate2_2645, undefined, t57258, uint32_t(9)); });
}
if ((!equal(get(o_28556, NM(217), SITE(35808)), Value(false)) && less(({ const Value t57260[] = {K_28550}; call(G.eve3_2639, undefined, t57260, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t57261[] = {K_28550, ({ const Value t57262 = P14_28551; ({ const Value t57263[] = {Value((d_28566 + (w_28553 * 0.12)))}; invoke(t57262, NM(76), SITE(35809), t57263, uint32_t(1)); }); }), ({ const Value t57264 = P14_28551; ({ const Value t57265[] = {Value(1.2)}; invoke(t57264, NM(198), SITE(35810), t57265, uint32_t(1)); }); }), Value((3.0 * num(get(P14_28551, NM(191), SITE(35811))))), G.WARM21_2620, Value(((0.4 * num(({ const Value t57266[] = {K_28550}; call(G.eve3_2639, undefined, t57266, uint32_t(1)); }))) * (open10_28564 ? 1.0 : 0.2)))}; call(G.glow2_1917, undefined, t57261, uint32_t(6)); });
}
return undefined;
}
// function 90846
Value w3414(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28700 = num(c.fn->held_()[0]); const Value st4_28704 = c.fn->held_()[1]; const Value P14_28699 = c.fn->held_()[2]; const Value K_28698 = c.fn->held_()[3]; const Value f3_28703 = c.fn->held_()[4];  Value q2_28705 = c[0]; Value e_28706 = c[1]; 
double x_28707 = ((a2_28700 + 1.44) + (num(e_28706) * 0.46)); bool on13_28708 = equal(st4_28704, e_28706);
(void)({ const Value t57717 = P14_28699; ({ const Value t57718[] = {Value(x_28707), Value(5.53), Value(0.16), (on13_28708 ? ({ const Value t57719 = K_28698; ({ const Value t57720[] = {q2_28705}; invoke(t57719, NM(188), SITE(35974), t57720, uint32_t(1)); }); }) : ({ const Value t57721[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_28703, undefined, t57721, uint32_t(1)); })), Value(false)}; invoke(t57717, NM(207), SITE(35975), t57718, uint32_t(5)); }); });
if (on13_28708) {
(void)({ const Value t57722[] = {K_28698, ({ const Value t57723 = P14_28699; ({ const Value t57724[] = {Value(x_28707)}; invoke(t57723, NM(76), SITE(35976), t57724, uint32_t(1)); }); }), ({ const Value t57725 = P14_28699; ({ const Value t57726[] = {Value(5.53)}; invoke(t57725, NM(198), SITE(35977), t57726, uint32_t(1)); }); }), Value((1.5 * num(get(P14_28699, NM(191), SITE(35978))))), q2_28705, Value((0.25 + (0.4 * num(({ const Value t57727[] = {K_28698}; call(G.eve3_2639, undefined, t57727, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t57722, uint32_t(6)); });
}
return undefined;
}
// templehall 90965
Value f3425(Value K_28792, Value i_28793, Value T4_28794) { Globals& G = *now_; 
Value P14_28795 = ({ const Value t57979[] = {K_28792, T4_28794}; call(G.at6_2743, undefined, t57979, uint32_t(2)); }); Value s2_28796 = get(i_28793, NM(72), SITE(36092)); double w_28797 = (20.0 + (8.0 * num(({ const Value t57980 = T4_28794; ({ const Value t57981[] = {Value(1.0)}; invoke(t57980, NM(97), SITE(36093), t57981, uint32_t(1)); }); }))));
(void)({ const Value t57982[] = {K_28792, P14_28795, listed({listed({Value(((-w_28797) * 0.82)), Value(11.0), TX(2103)}), listed({Value((w_28797 * 0.8)), Value(10.0), TX(2150)}), listed({Value((w_28797 * 1.02)), Value(8.0), TX(2111)})}), s2_28796}; call(G.trees_2748, undefined, t57982, uint32_t(4)); });
(void)f3385(K_28792, P14_28795, 0.0, w_28797, made(SHAPE(537), {s2_28796, Value(less(({ const Value t57983 = T4_28794; ({ const Value t57984[] = {Value(2.0)}; invoke(t57983, NM(97), SITE(36094), t57984, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t57986 = listed({TX(2171), TX(2172), TX(2173), TX(2174)}); element(t57986, ({ const Value t57985[] = {s2_28796, Value(4.0)}; call(G.mod2_2693, undefined, t57985, uint32_t(2)); })); })}));
for (Walk t57987(listed({Value(((-w_28797) * 0.56)), Value((w_28797 * 0.56))})); t57987.next();) { Value a2_28799 = t57987.now();
(void)({ const Value t57988[] = {K_28792, P14_28795, a2_28799, Value(2.4)}; call(G.lantern_2737, undefined, t57988, uint32_t(4)); });
}
(void)f3426(K_28792, P14_28795, ((-w_28797) * 0.98), s2_28796);
Value t_28798 = ({ const Value t57989[] = {K_28792}; call(G.hourOf_2628, undefined, t57989, uint32_t(1)); });
if ((less(t_28798, Value(6.0), 1) && less(t_28798, Value(18.0), 0))) {
(void)({ const Value t57990[] = {K_28792, add(get(i_28793, NM(81), SITE(36095)), Value(3.0)), Value((num(get(i_28793, NM(74), SITE(36096))) - 0.4)), Value(3.0), s2_28796, Value((w_28797 * 0.6))}; call(G.crowd_2745, undefined, t57990, uint32_t(6)); });
}
return undefined;
}
Value w3425(const Call& c) { (void)c;  return Value(f3425(c[0], c[1], c[2])); }
// leaf4 95314
Value f3513(Value q2_29524) { 
return ({ const Value t59776 = ({ const Value t59773 = ({ const Value t59771 = q2_29524; !truthy(t59771) ? t59771 : Value(({ Value t59770 = element(q2_29524, 1.0); less(t59770, Value((num(element(q2_29524, 0.0)) * 1.12)), 1); })); }); !truthy(t59773) ? t59773 : Value(({ Value t59772 = element(q2_29524, 1.0); less(t59772, Value((num(element(q2_29524, 2.0)) * 1.3)), 1); })); }); !truthy(t59776) ? t59776 : Value(less(({ Value t59775 = ({ Value t59774 = element(q2_29524, 0.0); add(t59774, element(q2_29524, 1.0)); }); add(t59775, element(q2_29524, 2.0)); }), Value(330.0), 0)); });
}
// sum5 95316
Value f3514(Value q2_29525) { 
return ({ Value t59778 = ({ Value t59777 = element(q2_29525, 0.0); add(t59777, element(q2_29525, 1.0)); }); add(t59778, element(q2_29525, 2.0)); });
}
// parkedAt 96233
Value f3558(Value w_29897, Value i_29898) { Globals& G = *now_; 
Value l_29899 = ({ const Value t60391 = G.kept7_2940; ({ const Value t60392[] = {i_29898}; invoke(t60391, NM(147), SITE(37251), t60392, uint32_t(1)); }); });
if (truthy(l_29899)) {
return l_29899;
}
(void)({ const Value t60393 = G.kept7_2940; ({ const Value t60394[] = {i_29898, (l_29899 = Value(array()))}; invoke(t60393, NM(150), SITE(37252), t60394, uint32_t(2)); }); });
if (!equal(get(i_29898, NM(9), SITE(37253)), TX(17))) {
return l_29899;
}
Value land_29900 = get(get(w_29897, NM(62), SITE(37254)), NM(555), SITE(37255)); Value kinds3_29901 = ({ const Value t60403 = ({ const Value t60402 = ({ const Value t60401 = ({ const Value t60400 = ({ Value t60396; t60396 = ({ const Value t60397 = get(w_29897, NM(62), SITE(37256)); const Value t60398 = get(t60397, NM(853), SITE(37257)); if (t60398.none()) goto L60395; ({ const Value t60399[] = {w_29897, get(i_29898, NM(81), SITE(37258))}; call(t60398, t60397, t60399, uint32_t(2)); }); }); L60395: t60396; }); !truthy(t60400) ? t60400 : get(land_29900, NM(1632), SITE(37259)); }); truthy(t60401) ? t60401 : get(land_29900, NM(1370), SITE(37260)); }); truthy(t60402) ? t60402 : listed({listed({TX(1914), Value(2.0)}), listed({TX(2112), Value(2.0)}), listed({TX(1915), Value(2.0)}), listed({TX(1816), Value(1.4)}), listed({TX(1913), Value(1.6)})}); }); ({ const Value t60404[] = {Value(function(w3559, "", 1, {}, 2))}; invoke(t60403, NM(4), SITE(37261), t60404, uint32_t(1)); }); });
double n3_29903 = 0.0; Value last3_29904 = TX(26);
for (Walk t60405(G.BAYS_2931); t60405.next();) { const Value t60406 = listOf(t60405.now()); Value b0_29907 = element(t60406, 0.0); Value b1_29908 = element(t60406, 1.0);
{ Value q2_29909 = b0_29907; double e_29910 = 0.0;
for (; ({ Value t60410 = ({ Value t60409 = q2_29909; add(t60409, Value(G.BAY3_2928)); }); less(t60410, add(b1_29908, Value(0.1)), 2); }); (void)(q2_29909 = ({ Value t60407 = q2_29909; add(t60407, Value(G.BAY3_2928)); })), (e_29910 = (e_29910 + 1.0))) {
{
if ((less(f3560(({ double t60411 = e_29910; (t60411 + (less(b0_29907, Value(0.0), 1) ? 40.0 : 0.0)); }), w_29897, i_29898), Value(0.3), 1) || (n3_29903 > 5.0))) {
continue;
}
Value k_29911 = element(({ const Value t60412[] = {kinds3_29901, f3560(({ double t60413 = (100.0 + e_29910); (t60413 + (n3_29903 * 7.0)); }), w_29897, i_29898)}; call(G.pick2_588, undefined, t60412, uint32_t(2)); }), 0.0); Value paint4_29912 = ({ Value t60416 = get(land_29900, NM(229), SITE(37262)); element(t60416, double(i32(({ Value t60415 = f3560(({ double t60414 = (200.0 + e_29910); (t60414 + (n3_29903 * 5.0)); }), w_29897, i_29898); (num(t60415) * num(lengthOf(get(land_29900, NM(229), SITE(37263)), SITE(37264)))); })) | i32(0.0))); });
if (({ Value t60417 = add(k_29911, paint4_29912); equal(t60417, last3_29904); })) {
continue;
}
(void)(last3_29904 = add(k_29911, paint4_29912));
(n3_29903 = (n3_29903 + 1.0));
(void)({ const Value t60418 = l_29899; ({ const Value t60419[] = {made(SHAPE(555), {k_29911, TX(26), Value(1.0), ({ Value t60421 = ({ Value t60420 = get(i_29898, NM(81), SITE(37265)); add(t60420, q2_29909); }); add(t60421, Value((G.BAY3_2928 / 2.0))); }), Value(21.7), Value((less(f3560((300.0 + n3_29903), w_29897, i_29898), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_29912, TX(2239), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_29903))})}; invoke(t60418, NM(5), SITE(37266), t60419, uint32_t(1)); }); });
}
} }
}
return l_29899;
}
// col 98761
Value f3714(Value x_30747, Value cols_30737, Value sc_30727, Value M6_30736, Value sg_30735, Value out7_30729) { 
double k_30748 = Jround((num(x_30747) * 50.0));
Value p_30749 = ({ const Value t61971 = cols_30737; ({ const Value t61972[] = {Value(k_30748)}; invoke(t61971, NM(147), SITE(38800), t61972, uint32_t(1)); }); });
if (!truthy(p_30749)) {
(void)({ const Value t61973 = cols_30737; ({ const Value t61974[] = {Value(k_30748), (p_30749 = ({ const Value t61975 = sc_30727; ({ const Value t61976[] = {Value((num(M6_30736) - (num(sg_30735) * num(x_30747)))), out7_30729}; invoke(t61975, NM(199), SITE(38801), t61976, uint32_t(2)); }); }))}; invoke(t61973, NM(150), SITE(38802), t61974, uint32_t(2)); }); });
}
return p_30749;
}
// h4 98899
Value f3736(double e_30877, double n3_30844) { Globals& G = *now_; 
return ({ const Value t62135[] = {Value(411.0), Value(n3_30844), Value(e_30877)}; call(G.hash_29, undefined, t62135, uint32_t(3)); });
}
// arm3 98901
Value f3741(double s2_30889, double ex_30890, double ey_30891, double hx8_30892, double hy2_30893, double sh2_30865, Value top2_30853, Value skin2_30850, Value hand5_30869, double lean5_30867, double hip_30864, Value L2_30858, double n3_30844) { 
(void)f3737(listed({listed({Value(((s2_30889 * 0.19) + f3740(sh2_30865, lean5_30867, hip_30864))), Value((sh2_30865 - 0.05))}), listed({Value(ex_30890), Value(ey_30891)})}), 0.1, top2_30853, L2_30858);
(void)({ Value t62142 = listed({listed({Value(ex_30890), Value(ey_30891)}), listed({Value(hx8_30892), Value(hy2_30893)})}); f3737(t62142, 0.085, (less(f3736(6.0, n3_30844), Value(0.5), 0) ? skin2_30850 : top2_30853), L2_30858); });
(void)f3738(hx8_30892, hy2_30893, 0.055, 0.055, skin2_30850, L2_30858);
(void)({ const Value t62143 = hand5_30869; ({ const Value t62144[] = {listed({Value(hx8_30892), Value(hy2_30893)})}; invoke(t62143, NM(5), SITE(38917), t62144, uint32_t(1)); }); });
return undefined;
}
// hash3 99347
double f3760(double q2_31041) { 
double s2_31042 = (std::sin(((q2_31041 * 91.7) + 3.1)) * 43758.5453);
return (s2_31042 - std::floor(s2_31042));
}
// function 99366
Value w3761(const Call& c) { (void)c;     Value a2_31048 = c[0]; Value b_31049 = c[1]; 
return Value(({ Value t62479 = element(b_31049, 0.0); (num(t62479) - num(element(a2_31048, 0.0))); }));
}
// P14 99956
Value f3809(Value o_31369, Value g_31370, Value w_31367) { 
return listed({({ Value t63016 = element(o_31369, 0.0); add(t63016, Value((num(element(w_31367, 0.0)) * num(g_31370)))); }), element(o_31369, 1.0), ({ Value t63017 = element(o_31369, 2.0); add(t63017, Value((num(element(w_31367, 2.0)) * num(g_31370)))); })});
}
// sy 101787
double f3830(Value y_31472, Value A3_31440) { 
return ({ Value t63281 = get(A3_31440, NM(33), SITE(39548)); (num(t63281) - (num(y_31472) * num(get(A3_31440, NM(107), SITE(39549))))); });
}
// function 101916
Value w3852(const Call& c) { (void)c;   const Value y_31613 = c.fn->held_()[0]; const Value trim__31461 = c.fn->held_()[1]; const Value two6_31447 = c.fn->held_()[2]; const Value body__31460 = c.fn->held_()[3];  Value v_31617 = c[0]; Value e_31618 = c[1]; 
return Value((num(element(f3832(add(y_31613, Value(2.0)), trim__31461, two6_31447, body__31460), e_31618)) - num(v_31617)));
}
// up6 102165
double f3900(double m4_31841, Value Ol_31774, Value len_31766) { 
return (({ Value t64155 = f3899(m4_31841, Ol_31774, len_31766); (num(t64155) - num(f3899((m4_31841 - 12.0), Ol_31774, len_31766))); }) / 12.0);
}
// pipe6 102339
bool f3930(double z_32048, double y_32049, Value pz_31985, Value py2_31986) { 
return (less(Value(z_32048), pz_31985, 0) && less(Value(y_32049), py2_31986, 0));
}
// us_ 102375
Value f3943(Value i_32091, Value ring5_31981) { 
return element(element(element(ring5_31981, i_32091), 0.0), 2.0);
}
// f3 102413
Value w3953(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// d 102435
double f3958(Value z_32152, Value skin2_31993, Value O2_31970, Value len_31766, Box* topH_31798, Value base9_31972, Value roof4_31973, Value E2_31755, Value bay4_31974) { 
const Value t64442 = listOf(f3924(z_32152, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755, bay4_31974)); Value t_32153 = element(t64442, 0.0); Value b_32154 = element(t64442, 1.0);
return ({ double t64443 = (num(t_32153) - Jmin(3.2, ((num(t_32153) - num(b_32154)) * 0.25))); Jmin(t64443, num(get(skin2_31993, NM(38), SITE(40164)))); });
}
// lam 102779
Value w4026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32523 = c[0]; const Value t64629 = listOf(c[1]); Value a2_32524 = element(t64629, 0.0); Value b_32525 = element(t64629, 1.0); Value c2_32526 = element(t64629, 2.0); Value d_32527 = element(t64629, 3.0); Value parts3_32528 = c[2]; Value t64630 = c[3]; if (t64630.undef()) t64630 = Value(false); Value up6_32529 = t64630; Value t64631 = c[4]; if (t64631.undef()) t64631 = Value(1.2); Value r_32530 = t64631; Value t64632 = c[5]; if (t64632.undef()) t64632 = TX(1408); Value house7_32531 = t64632; 
(void)({ const Value t64633 = P14_32523; ({ const Value t64634[] = {({ Arr* t64635 = array(1); spread(t64635, ({ const Value t64636 = listed({a2_32524, b_32525, c2_32526, d_32527}); ({ const Value t64637[] = {Value(function(w4027, "", 1, {r_32530}, 2))}; invoke(t64636, NM(41), SITE(40244), t64637, uint32_t(1)); }); })); const Value t64635r = call(G.pp_3161, undefined, t64635->a, uint32_t(t64635->n)); keep(t64635); t64635r; }), house7_32531}; invoke(t64633, NM(169), SITE(40245), t64634, uint32_t(2)); }); });
(void)({ const Value t64638 = P14_32523; ({ const Value t64639[] = {({ Arr* t64640 = array(1); spread(t64640, ({ const Value t64641 = listed({a2_32524, b_32525, c2_32526, d_32527}); ({ const Value t64642[] = {Value(function(w4028, "", 1, {r_32530}, 2))}; invoke(t64641, NM(41), SITE(40246), t64642, uint32_t(1)); }); })); const Value t64640r = call(G.pp_3161, undefined, t64640->a, uint32_t(t64640->n)); keep(t64640); t64640r; }), Value(1.7), house7_32531, Value(1.0)}; invoke(t64638, NM(1709), SITE(40247), t64639, uint32_t(4)); }); });
Value l_32532 = ({ const Value t64645 = ({ const Value t64643 = parts3_32528; ({ const Value t64644[] = {TX(183)}; invoke(t64643, NM(45), SITE(40248), t64644, uint32_t(1)); }); }); ({ const Value t64646[] = {Value(function(w4029, "", 1, {}, 2))}; invoke(t64645, NM(41), SITE(40249), t64646, uint32_t(1)); }); }); Value all6_32533 = ({ const Value t64647 = l_32532; ({ const Value t64648[] = {Value(function(w4030, "", 2, {}, 2)), Value(0.0)}; invoke(t64647, NM(473), SITE(40250), t64648, uint32_t(2)); }); });
double t_32535 = 0.0;
for (Walk t64649(l_32532); t64649.next();) { const Value t64650 = listOf(t64649.now()); Value k_32543 = element(t64650, 0.0); Value n3_32544 = element(t64650, 1.0);
{
double t0_32545 = ({ double t64651 = t_32535; (t64651 + (truthy(t_32535) ? 0.012 : 0.0)); }); double t1_32546 = (t_32535 = ({ double t64652 = t_32535; (t64652 + (num(n3_32544) / num(all6_32533))); })); Value q2_32547 = (truthy(up6_32529) ? listed({f4031(0.0, t0_32545, a2_32524, b_32525, d_32527, c2_32526), f4031(1.0, t0_32545, a2_32524, b_32525, d_32527, c2_32526), f4031(1.0, t1_32546, a2_32524, b_32525, d_32527, c2_32526), f4031(0.0, t1_32546, a2_32524, b_32525, d_32527, c2_32526)}) : listed({f4031(t0_32545, 0.0, a2_32524, b_32525, d_32527, c2_32526), f4031(t1_32546, 0.0, a2_32524, b_32525, d_32527, c2_32526), f4031(t1_32546, 1.0, a2_32524, b_32525, d_32527, c2_32526), f4031(t0_32545, 1.0, a2_32524, b_32525, d_32527, c2_32526)})); Value e_32548 = ({ Arr* t64653 = array(1); spread(t64653, ({ const Value t64654 = q2_32547; ({ const Value t64655[] = {Value(function(w4032, "", 1, {r_32530}, 2))}; invoke(t64654, NM(41), SITE(40251), t64655, uint32_t(1)); }); })); const Value t64653r = call(G.pp_3161, undefined, t64653->a, uint32_t(t64653->n)); keep(t64653); t64653r; });
if (equal(k_32543, TX(1356))) {
continue;
}
(void)({ const Value t64656 = P14_32523; ({ const Value t64657[] = {k_32543, e_32548}; invoke(t64656, NM(217), SITE(40252), t64657, uint32_t(2)); }); });
if (truthy(({ const Value t64658[] = {P14_32523}; call(G.dim4_3171, undefined, t64658, uint32_t(1)); }))) {
{
double y02_32550 = num(({ const Value t64659 = global(NM(39), SITE(40253)); ({ Arr* t64660 = array(1); spread(t64660, ({ const Value t64661 = q2_32547; ({ const Value t64662[] = {Value(function(w4033, "", 1, {}, 2))}; invoke(t64661, NM(41), SITE(40254), t64662, uint32_t(1)); }); })); const Value t64660r = invoke(t64659, NM(251), SITE(40255), t64660->a, uint32_t(t64660->n)); keep(t64660); t64660r; }); })); double y12_32551 = num(({ const Value t64663 = global(NM(39), SITE(40256)); ({ Arr* t64664 = array(1); spread(t64664, ({ const Value t64665 = q2_32547; ({ const Value t64666[] = {Value(function(w4034, "", 1, {}, 2))}; invoke(t64665, NM(41), SITE(40257), t64666, uint32_t(1)); }); })); const Value t64664r = invoke(t64663, NM(252), SITE(40258), t64664->a, uint32_t(t64664->n)); keep(t64664); t64664r; }); }));
(void)({ const Value t64667 = P14_32523; ({ const Value t64668[] = {e_32548, Value(y02_32550), Value(y12_32551), listed({listed({Value(0.0), TX(1408), Value(0.32)}), listed({Value(0.45), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t64667, NM(1710), SITE(40259), t64668, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 120643
Value w4100(const Call& c) { (void)c;   const Value b_32891 = c.fn->held_()[0]; const Value a2_32890 = c.fn->held_()[1];  Value h4_32898 = c[0]; 
return Value(((!equal(get(h4_32898, NM(9), SITE(40806)), TX(1639)) && less(get(h4_32898, NM(100), SITE(40807)), b_32891, 0)) && less(get(h4_32898, NM(169), SITE(40808)), a2_32890, 1)));
}
// edge5 125911
Value f4136(double e_33123, Value L2_33113, Value P14_33062) { 
return ({ const Value t66236 = L2_33113; ({ const Value t66237[] = {Value(function(w4137, "", 1, {P14_33062, Value(e_33123)}, 2))}; invoke(t66236, NM(41), SITE(41054), t66237, uint32_t(1)); }); });
}
// function 139422
Value w4266(const Call& c) { Globals& G = *now_; (void)c;   const Value now3_33969 = c.fn->held_()[0];  Value t2_33979 = c[0]; 
return Value((less(get(t2_33979, NM(6), SITE(42261)), now3_33969, 2) && ({ Value t68031 = get(t2_33979, NM(86), SITE(42262)); less(t68031, lengthOf(get(({ Value t68030 = G.DOOMED_162; element(t68030, get(t2_33979, NM(107), SITE(42263))); }), NM(1837), SITE(42264)), SITE(42265)), 0); })));
}
// dream2 139073
Value f4304(Value s2_34086, Box* die2_33842) { Globals& G = *now_; 
Value l_34087 = ({ const Value t68296 = global(NM(2), SITE(42558)); ({ const Value t68297[] = {G.DOOMED_162}; invoke(t68296, NM(415), SITE(42559), t68297, uint32_t(1)); }); }); Value gone2_34088 = ({ const Value t68298 = get(get(s2_34086, NM(1815), SITE(42560)), NM(1821), SITE(42561)); truthy(t68298) ? t68298 : Value(array()); }); double n3_34089 = std::floor(({ Value t68301 = ({ const Value t68299[] = {({ const Value t68300 = get(s2_34086, NM(72), SITE(42562)); truthy(t68300) ? t68300 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_33842->v, undefined, t68299, uint32_t(3)); }); (num(t68301) * num(lengthOf(l_34087, SITE(42563)))); })); Value d_34090 = get(get(s2_34086, NM(1815), SITE(42564)), NM(1818), SITE(42565));
if (truthy(d_34090)) {
return listed({get(d_34090, NM(107), SITE(42566))});
}
return ({ const Value t68306 = ({ const Value t68304 = ({ const Value t68302 = l_34087; ({ const Value t68303[] = {Value(function(w4305, "", 2, {l_34087, Value(n3_34089)}, 2))}; invoke(t68302, NM(41), SITE(42567), t68303, uint32_t(1)); }); }); ({ const Value t68305[] = {Value(function(w4306, "", 1, {gone2_34088}, 2))}; invoke(t68304, NM(4), SITE(42568), t68305, uint32_t(1)); }); }); ({ const Value t68307[] = {Value(0.0), Value(2.0)}; invoke(t68306, NM(187), SITE(42569), t68307, uint32_t(2)); }); });
}
// eventInfo 141314
Value f4466(Value s2_34599, Value key7_34600) { Globals& G = *now_; 
const Value t69899 = listOf(({ const Value t69897 = key7_34600; ({ const Value t69898[] = {TX(102)}; invoke(t69897, NM(45), SITE(43928), t69898, uint32_t(1)); }); })); Value k_34601 = element(t69899, 0.0); Value x_34602 = element(t69899, 1.0); Value q2_34603 = made(SHAPE(699), {key7_34600, k_34601});
if (equal(k_34601, TX(2981))) {
return ({ Obj* t69900 = object(8); copyInto(t69900, q2_34603); t69900->put(NM(18), (equal(x_34602, TX(2984)) ? TX(2982) : TX(2983))); t69900->put(NM(223), TX(2985)); t69900->put(NM(1881), Value(G.FRIDAY_4180)); t69900->put(NM(1300), Value(2.0)); t69900->put(NM(1958), Value(6.0)); t69900->put(NM(930), Value(0.0)); t69900->put(NM(60), (equal(x_34602, TX(2984)) ? TX(2986) : TX(2987))); Value{t69900}; });
}
if (equal(k_34601, TX(511))) {
{
Value c2_34604 = element(G.CLASSES_4169, x_34602);
return ({ Obj* t69901 = object(15); copyInto(t69901, q2_34603); t69901->put(NM(1925), x_34602); t69901->put(NM(18), glue({TX(2988), Value((num(get(s2_34599, NM(1789), SITE(43929))) / 2.0)), TX(2677), get(c2_34604, NM(18), SITE(43930))})); t69901->put(NM(223), TX(2989)); t69901->put(NM(1881), get(c2_34604, NM(1881), SITE(43931))); t69901->put(NM(1959), get(c2_34604, NM(1959), SITE(43932))); t69901->put(NM(1882), get(c2_34604, NM(1882), SITE(43933))); t69901->put(NM(1300), Value(2.0)); t69901->put(NM(1958), Value(1.0)); t69901->put(NM(930), Value(4.0)); t69901->put(NM(1920), Value(true)); t69901->put(NM(1023), get(c2_34604, NM(1023), SITE(43934))); t69901->put(NM(587), get(c2_34604, NM(587), SITE(43935))); t69901->put(NM(603), get(c2_34604, NM(603), SITE(43936))); t69901->put(NM(60), glue({TX(2990), (less(get(c2_34604, NM(1023), SITE(43938)), Value(8.0), 0) ? TX(26) : add(({ const Value t69902[] = {get(c2_34604, NM(1023), SITE(43937))}; call(G.sec4_4134, undefined, t69902, uint32_t(1)); }), TX(2991))), (less(get(c2_34604, NM(587), SITE(43941)), Value(25.0), 0) ? ({ Value t69904 = add((less(get(c2_34604, NM(1023), SITE(43939)), Value(8.0), 0) ? TX(26) : TX(2677)), TX(2992)); add(t69904, ({ const Value t69903[] = {get(c2_34604, NM(587), SITE(43940))}; call(G.sec4_4134, undefined, t69903, uint32_t(1)); })); }) : TX(26)), TX(2621)})); Value{t69901}; });
}
}
if (equal(k_34601, TX(2925))) {
{
Value g_34605 = element(G.GROUPS2_4171, x_34602);
return ({ Obj* t69905 = object(13); copyInto(t69905, q2_34603); t69905->put(NM(1960), x_34602); t69905->put(NM(18), glue({TX(2993), get(g_34605, NM(18), SITE(43942))})); t69905->put(NM(223), TX(2989)); t69905->put(NM(1881), get(g_34605, NM(1881), SITE(43943))); t69905->put(NM(1882), get(g_34605, NM(1882), SITE(43944))); t69905->put(NM(1300), Value(2.0)); t69905->put(NM(1958), Value(1.0)); t69905->put(NM(930), Value(3.0)); t69905->put(NM(1363), get(g_34605, NM(1363), SITE(43945))); t69905->put(NM(1664), Value(true)); t69905->put(NM(603), get(g_34605, NM(603), SITE(43946))); t69905->put(NM(60), (equal(x_34602, TX(2996)) ? TX(2994) : glue({TX(2995), ({ const Value t69906[] = {Value((num(({ const Value t69907 = global(NM(39), SITE(43947)); ({ Arr* t69908 = array(1); spread(t69908, ({ const Value t69909 = get(g_34605, NM(1363), SITE(43948)); ({ const Value t69910[] = {Value(function(w4467, "", 1, {}, 2))}; invoke(t69909, NM(41), SITE(43949), t69910, uint32_t(1)); }); })); const Value t69908r = invoke(t69907, NM(251), SITE(43950), t69908->a, uint32_t(t69908->n)); keep(t69908); t69908r; }); })) * 0.985))}; call(G.sec4_4134, undefined, t69906, uint32_t(1)); }), TX(2621)}))); Value{t69905}; });
}
}
if (equal(k_34601, TX(2997))) {
return ({ Obj* t69911 = object(13); copyInto(t69911, q2_34603); t69911->put(NM(9), TX(2796)); t69911->put(NM(18), TX(2998)); t69911->put(NM(223), TX(2989)); t69911->put(NM(1881), Value(25.0)); t69911->put(NM(1882), listed({Value(200.0), Value(50.0), Value(0.0)})); t69911->put(NM(1300), Value(0.0)); t69911->put(NM(1958), Value(1.0)); t69911->put(NM(930), Value(2.0)); t69911->put(NM(1920), Value(true)); t69911->put(NM(59), Value(true)); t69911->put(NM(603), Value(3.0)); t69911->put(NM(60), TX(2999)); Value{t69911}; });
}
if (equal(k_34601, TX(2796))) {
return ({ Obj* t69912 = object(12); copyInto(t69912, q2_34603); t69912->put(NM(18), TX(3000)); t69912->put(NM(223), TX(2989)); t69912->put(NM(1881), Value(50.0)); t69912->put(NM(1882), listed({Value(1000.0), Value(350.0), Value(140.0)})); t69912->put(NM(1300), Value(0.0)); t69912->put(NM(1958), Value(0.0)); t69912->put(NM(930), Value(3.0)); t69912->put(NM(1920), Value(true)); t69912->put(NM(1286), Value(true)); t69912->put(NM(603), Value(5.0)); t69912->put(NM(60), TX(3001)); Value{t69912}; });
}
if (truthy(({ const bool t69913 = equal(k_34601, TX(3002)); !t69913 ? Value(t69913) : x_34602; }))) {
return ({ Obj* t69914 = object(14); copyInto(t69914, q2_34603); t69914->put(NM(18), TX(3003)); t69914->put(NM(223), TX(2989)); t69914->put(NM(1881), Value(600.0)); t69914->put(NM(1959), Value(150.0)); t69914->put(NM(1882), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t69914->put(NM(1300), Value(2.0)); t69914->put(NM(1958), Value(1.0)); t69914->put(NM(930), Value(6.0)); t69914->put(NM(1920), Value(true)); t69914->put(NM(1407), Value(0.62)); t69914->put(NM(603), Value(25.0)); t69914->put(NM(1961), Value(200.0)); t69914->put(NM(60), TX(3004)); Value{t69914}; });
}
if (equal(k_34601, TX(3002))) {
return ({ Obj* t69915 = object(14); copyInto(t69915, q2_34603); t69915->put(NM(18), TX(3005)); t69915->put(NM(223), TX(2989)); t69915->put(NM(1881), Value(250.0)); t69915->put(NM(1959), Value(75.0)); t69915->put(NM(1882), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t69915->put(NM(1300), Value(2.0)); t69915->put(NM(1958), Value(1.0)); t69915->put(NM(930), Value(5.0)); t69915->put(NM(1920), Value(true)); t69915->put(NM(1407), Value(0.8)); t69915->put(NM(603), Value(12.0)); t69915->put(NM(1961), Value(120.0)); t69915->put(NM(60), TX(3006)); Value{t69915}; });
}
if (equal(k_34601, TX(2278))) {
{
Value w_34607 = ({ Value t69917; t69917 = ({ const Value t69918 = element(G.LAND_4256, x_34602); if (t69918.none()) goto L69916; get(t69918, NM(1420), SITE(43951)); }); L69916: t69917; });
return ({ const Value t69929 = w_34607; !truthy(t69929) ? t69929 : ({ Obj* t69919 = object(16); copyInto(t69919, q2_34603); t69919->put(NM(9), TX(3002)); t69919->put(NM(1420), x_34602); t69919->put(NM(18), get(w_34607, NM(18), SITE(43952))); t69919->put(NM(223), TX(2989)); t69919->put(NM(1881), get(w_34607, NM(1881), SITE(43953))); t69919->put(NM(1882), ({ const Value t69921 = ({ Arr* t69920 = array(2); spread(t69920, get(w_34607, NM(1882), SITE(43954))); t69920->push(Value(0.0)); Value{t69920}; }); ({ const Value t69922[] = {Value(0.0), Value(5.0)}; invoke(t69921, NM(187), SITE(43955), t69922, uint32_t(2)); }); })); t69919->put(NM(1300), get(w_34607, NM(1300), SITE(43956))); t69919->put(NM(1958), Value(1.0)); t69919->put(NM(930), Value(4.0)); t69919->put(NM(1920), Value(true)); t69919->put(NM(1407), Value(0.95)); t69919->put(NM(603), Value(8.0)); t69919->put(NM(1463), get(w_34607, NM(1463), SITE(43957))); t69919->put(NM(1961), ({ const Value t69923[] = {Value((80.0 + (num(get(w_34607, NM(1463), SITE(43958))) * 0.45)))}; call(G.round52_4133, undefined, t69923, uint32_t(1)); })); t69919->put(NM(60), glue({get(w_34607, NM(60), SITE(43959)), TX(183), (equal(x_34602, G.here_4274) ? glue({get(w_34607, NM(1463), SITE(43960)), TX(3007)}) : (truthy(({ const Value t69928 = ({ const Value t69924 = listed({TX(12), TX(19)}); ({ const Value t69925[] = {x_34602}; invoke(t69924, NM(241), SITE(43965), t69925, uint32_t(1)); }); }); !truthy(t69928) ? t69928 : ({ const Value t69926 = listed({TX(12), TX(19)}); ({ const Value t69927[] = {G.here_4274}; invoke(t69926, NM(241), SITE(43966), t69927, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4256, x_34602), NM(18), SITE(43961)), TX(2677), get(w_34607, NM(1463), SITE(43962)), TX(3007)}) : glue({get(element(G.LAND_4256, x_34602), NM(18), SITE(43963)), TX(3008), get(w_34607, NM(1463), SITE(43964)), TX(1689)}))), TX(2621)})); Value{t69919}; }); });
}
}
if (equal(k_34601, TX(3009))) {
return ({ Obj* t69930 = object(9); copyInto(t69930, q2_34603); t69930->put(NM(18), TX(3010)); t69930->put(NM(223), TX(2989)); t69930->put(NM(1881), Value(150.0)); t69930->put(NM(1300), Value(num(x_34602))); t69930->put(NM(1958), Value(0.0)); t69930->put(NM(930), Value(0.0)); t69930->put(NM(1423), Value(2.0)); t69930->put(NM(60), glue({TX(3011), ({ Value t69931 = listed({TX(26), TX(26), TX(26), TX(3012), TX(3013)}); element(t69931, num(x_34602)); }), TX(3014)})); Value{t69930}; });
}
if (equal(k_34601, TX(2934))) {
return ({ Obj* t69932 = object(12); copyInto(t69932, q2_34603); t69932->put(NM(18), (truthy(({ const Value t69938 = ({ const Value t69933 = G.GROUPC_4307; ({ const Value t69934[] = {Value(num(x_34602))}; invoke(t69933, NM(241), SITE(43967), t69934, uint32_t(1)); }); }); !truthy(t69938) ? t69938 : ({ const Value t69935 = G.GROUPC_4307; ({ const Value t69936[] = {({ const Value t69937[] = {Value(num(x_34602))}; call(G.foeOf_4308, undefined, t69937, uint32_t(1)); })}; invoke(t69935, NM(241), SITE(43968), t69936, uint32_t(1)); }); }); })) ? TX(3015) : TX(3016))); t69932->put(NM(223), TX(2989)); t69932->put(NM(1881), Value(0.0)); t69932->put(NM(1300), Value(2.0)); t69932->put(NM(1958), Value(1.0)); t69932->put(NM(930), Value(1.0)); t69932->put(NM(1664), Value(true)); t69932->put(NM(878), Value(num(x_34602))); t69932->put(NM(1882), listed({Value(2000.0), Value(1000.0)})); t69932->put(NM(603), Value(8.0)); t69932->put(NM(60), glue({TX(3017), ({ const Value t69939[] = {Value(num(x_34602))}; call(G.carName_4149, undefined, t69939, uint32_t(1)); }), TX(3018), ({ const Value t69940[] = {({ const Value t69941[] = {Value(num(x_34602))}; call(G.foeOf_4308, undefined, t69941, uint32_t(1)); })}; call(G.carName_4149, undefined, t69940, uint32_t(1)); }), TX(3019)})); Value{t69932}; });
}
if (equal(k_34601, TX(3020))) {
{
Value g_34608 = ({ Value t69942 = get(s2_34599, NM(1825), SITE(43969)); element(t69942, num(x_34602)); });
if (!truthy(g_34608)) {
return null;
}
return ({ Obj* t69943 = object(10); copyInto(t69943, q2_34603); t69943->put(NM(18), glue({TX(3021), get(({ Value t69944 = G.RIVALS_4186; element(t69944, get(g_34608, NM(1682), SITE(43970))); }), NM(86), SITE(43971))})); t69943->put(NM(223), TX(2985)); t69943->put(NM(1881), Value(0.0)); t69943->put(NM(1300), get(g_34608, NM(1300), SITE(43972))); t69943->put(NM(1958), Value(0.0)); t69943->put(NM(930), Value(1.0)); t69943->put(NM(192), g_34608); t69943->put(NM(1664), Value(true)); t69943->put(NM(60), (truthy(get(g_34608, NM(775), SITE(43974))) ? TX(3022) : glue({({ const Value t69945[] = {get(g_34608, NM(1934), SITE(43973))}; call(G.money_4132, undefined, t69945, uint32_t(1)); }), TX(3023)}))); Value{t69943}; });
}
}
return null;
}
// function 146356
Value w4913(const Call& c) { (void)c;     Value p3_36112 = c[0]; 
(void)({ const Value t74600 = p3_36112; ({ const Value t74601[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(3782), Value(0.07)}; invoke(t74600, NM(215), SITE(47404), t74601, uint32_t(3)); }); });
(void)({ const Value t74602 = p3_36112; ({ const Value t74603[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(3782), Value(0.055)}; invoke(t74602, NM(215), SITE(47405), t74603, uint32_t(3)); }); });
(void)({ const Value t74604 = p3_36112; ({ const Value t74605[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4020)}; invoke(t74604, NM(97), SITE(47406), t74605, uint32_t(5)); }); });
(void)({ const Value t74606 = p3_36112; ({ const Value t74607[] = {Value(0.15), Value(0.035), Value(0.035), TX(197)}; invoke(t74606, NM(80), SITE(47407), t74607, uint32_t(4)); }); });
(void)({ const Value t74608 = p3_36112; ({ const Value t74609[] = {TX(4021), Value(0.045), Value(0.7), Value(0.05), TX(4022)}; invoke(t74608, NM(93), SITE(47408), t74609, uint32_t(5)); }); });
return undefined;
}
// x 147653
double f5023(Value t_36454) { Globals& G = *now_; 
return ((-9.0) * ({ double t75369 = (1.0 - (num(({ const Value t75367[] = {Value(Jmin(1.0, (num(t_36454) / 4.0)))}; call(G.ease16_4561, undefined, t75367, uint32_t(1)); })) * 0.2)); (t75369 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75368[] = {Value((num(t_36454) / 4.0))}; call(G.clamp37_4560, undefined, t75368, uint32_t(1)); }))), 2.0)))); }));
}
// function 147994
Value w5121(const Call& c) { Globals& G = *now_; (void)c;     Value v_36770 = c[0]; 
return Value(double(i32(num(({ const Value t75935[] = {v_36770, Value(255.0), Value(0.55)}; call(G.mix25_4606, undefined, t75935, uint32_t(3)); }))) | i32(0.0)));
}
// function 151052
Value w5298(const Call& c) { (void)c;   const Value n3_37517 = c.fn->held_()[0];  Value c2_37531 = c[0]; 
return Value(!truthy(({ const Value t77334 = get(n3_37517, NM(1363), SITE(49177)); ({ const Value t77335[] = {Value(function(w5299, "", 1, {c2_37531}, 2))}; invoke(t77334, NM(8), SITE(49178), t77335, uint32_t(1)); }); })));
}
// home 151109
Value f5309(Value c2_37560, Value d_37561) { Globals& G = *now_; 
const Value t77372 = c2_37560; needObject(t77372); Value P14_37562 = get(t77372, NM(601), SITE(49213)); Value G14_37563 = get(t77372, NM(398), SITE(49214)); bool first3_37564 = equal(get(d_37561, NM(9), SITE(49215)), TX(4306)); Value a2_37565 = ({ const Value t77373[] = {P14_37562, Value(1.7)}; call(G.spot5_4740, undefined, t77373, uint32_t(2)); }); double stop2_37566 = 3.2; double len_37567 = 6.6; Value small9_37569 = ({ const Value t77374 = get(G14_37563, NM(1140), SITE(49216)); truthy(t77374) ? t77374 : Value(equal(get(G14_37563, NM(9), SITE(49217)), TX(1209))); }); Value who4_37570 = (first3_37564 ? listed({listed({TX(2705), Value(0.0)})}) : G.crew2_4739);
return made(SHAPE(826), {Value(len_37567), listed({Value(0.62)}), Value(4.1), Value(function(w5311, "view", 1, {G14_37563, a2_37565}, 2)), Value(array()), (first3_37564 ? listed({listed({Value(1.0), TX(946), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4307), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4307), Value((-1.0)), Value(0.3)})})), Value(function(w5312, "at", 1, {G14_37563, small9_37569, who4_37570, a2_37565, d_37561, Value(first3_37564), Value(stop2_37566)}, 0))});
}
// view 151118
Value w5315(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37582 = c.fn->held_()[0]; const Value a2_37584 = c.fn->held_()[1];  Value t_37593 = c[0]; 
return listed({({ const Value t77388[] = {Value((num(add(add(get(G14_37582, NM(509), SITE(49229)), a2_37584), Value(1.4))) / 2.0)), add(a2_37584, Value(0.25)), ({ const Value t77389[] = {t_37593, Value(1.5), Value(3.0)}; call(G.S35_4734, undefined, t77389, uint32_t(3)); })}; call(G.mix30_4731, undefined, t77388, uint32_t(3)); }), Value(1.25), ({ const Value t77390[] = {Value(1.2), Value(1.6), ({ const Value t77391[] = {t_37593, Value(1.5), Value(3.0)}; call(G.S35_4734, undefined, t77391, uint32_t(3)); })}; call(G.mix30_4731, undefined, t77390, uint32_t(3)); })});
}
// function 151257
Value w5344(const Call& c) { (void)c;   const Value e_37692 = c.fn->held_()[0];  Value c2_37701 = c[0]; 
return Value(({ Value t77577 = get(c2_37701, NM(1), SITE(49374)); equal(t77577, Value(num(get(e_37692, NM(1965), SITE(49375))))); }));
}
// callCareer 157780
Value f5421(Value g_37934, Value i_37935, Value j_37936) { Globals& G = *now_; 
if (truthy(g_37934)) {
return ({ const Value t78533 = G.pa_4948; ({ const Value t78534[] = {({ const Value t78535 = element(G.CRANK_5134, g_37934); !t78535.none() ? t78535 : Value(1.0); }), Value(0.3), g_37934}; invoke(t78533, NM(935), SITE(50383), t78534, uint32_t(3)); }); });
}
if (looseEqual(i_37935, null)) {
return undefined;
}
(void)({ const Value t78536 = G.pa_4948; ({ const Value t78537[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78538[] = {i_37935}; call(G.engineOf_159, undefined, t78538, uint32_t(1)); }))}; invoke(t78536, NM(935), SITE(50384), t78537, uint32_t(4)); }); });
if (!looseEqual(j_37936, null)) {
(void)({ const Value t78539 = G.pa_4948; ({ const Value t78540[] = {Value(1.0), Value(0.3), TX(4416), add(TX(2311), ({ const Value t78541[] = {j_37936}; call(G.engineOf_159, undefined, t78541, uint32_t(1)); }))}; invoke(t78539, NM(935), SITE(50385), t78540, uint32_t(4)); }); });
}
return undefined;
}
Value w5421(const Call& c) { (void)c;  return Value(f5421(c[0], c[1], c[2])); }
// getContext 10
Value w5442(const Call& c) { (void)c;      
return null;
}
// whirlUp 953
Value w5562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38470 = c[0]; Value X_38471 = c[1]; Value v_38472 = c[2]; Value rate_38473 = c[3]; Value z_38474 = c[4]; Value wide3_38475 = c[5]; 
if ((less(lengthOf(get(self, NM(156), SITE(52230)), SITE(52231)), Value(44.0), 1) || !truthy(get(self, NM(1427), SITE(52232))))) {
return undefined;
}
Value R3_38476 = ({ Value t80387 = get(K_38470, NM(344), SITE(52233)); element(t80387, get(K_38470, NM(345), SITE(52234))); }); double many4_38477 = ({ double t80394 = ({ double t80392 = ({ Value t80391 = ({ const Value t80388 = get(R3_38476, NM(859), SITE(52235)); truthy(t80388) ? t80388 : Value(0.0); }); (num(t80391) * num(({ const Value t80389[] = {Value(({ double t80390 = (num(get(K_38470, NM(244), SITE(52236))) * 1.6); (t80390 + (0.16 * (1.0 - num(get(K_38470, NM(240), SITE(52237)))))); }))}; call(G.clamp_25, undefined, t80389, uint32_t(1)); }))); }); (t80392 * (1.0 - num(get(K_38470, NM(300), SITE(52238))))); }); (t80394 * (1.0 - num(({ const Value t80393[] = {Value((num(get(get(K_38470, NM(91), SITE(52239)), NM(463), SITE(52240))) * 2.0))}; call(G.clamp_25, undefined, t80393, uint32_t(1)); })))); });
if (truthy(({ const Value t80399 = ({ const bool t80395 = (many4_38477 < 0.04); t80395 ? Value(t80395) : get(get(K_38470, NM(91), SITE(52241)), NM(427), SITE(52242)); }); truthy(t80399) ? t80399 : Value(({ Value t80398 = call(G.rnd_87, undefined, nullptr, uint32_t(0)); less(t80398, Value(({ double t80397 = ((num(rate_38473) * many4_38477) * 0.016); (t80397 * num(({ const Value t80396[] = {Value((std::fabs(num(v_38472)) / 30.0))}; call(G.clamp_25, undefined, t80396, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t80400 = get(self, NM(156), SITE(52243)); ({ const Value t80401[] = {made(SHAPE(987), {X_38471, Value((0.1 + (0.35 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), add(z_38474, Value((((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide3_38475)))), Value((num(v_38472) * (0.25 + (0.4 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t80403 = (2.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))); (t80403 * num(({ const Value t80402[] = {Value((std::fabs(num(v_38472)) / 30.0))}; call(G.clamp_25, undefined, t80402, uint32_t(1)); }))); }))), Value((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t80400, NM(5), SITE(52244), t80401, uint32_t(1)); }); });
return undefined;
}
// fit 1392
Value w5596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_38701 = ({ const Value t80914 = get(self, NM(290), SITE(52697)); invoke(t80914, NM(36), SITE(52698), nullptr, uint32_t(0)); }); double d_38702 = ({ Value t80916 = (truthy(get(self, NM(455), SITE(52701))) ? get(get(self, NM(455), SITE(52699)), NM(929), SITE(52700)) : Value(3.0)); Jmin(num(t80916), num(({ const Value t80915 = global(NM(1081), SITE(52702)); truthy(t80915) ? t80915 : Value(1.0); }))); }); double w_38703 = Jround(num(get(r_38701, NM(51), SITE(52703)))); double h4_38704 = Jround(num(get(r_38701, NM(338), SITE(52704))));
if ((!truthy(w_38703) || !truthy(h4_38704))) {
{
(void)({ const double t80918 = ({ const double t80917 = 0.0; set(self, NM(155), Value(t80917), SITE(52705)); t80917; }); set(self, NM(32), Value(t80918), SITE(52706)); t80918; });
return undefined;
}
}
if (((equal(Value(w_38703), get(self, NM(32), SITE(52707))) && equal(Value(h4_38704), get(self, NM(155), SITE(52708)))) && equal(Value(d_38702), get(self, NM(755), SITE(52709))))) {
return undefined;
}
(void)({ const double t80919 = w_38703; set(self, NM(32), Value(t80919), SITE(52710)); t80919; });
(void)({ const double t80920 = h4_38704; set(self, NM(155), Value(t80920), SITE(52711)); t80920; });
(void)({ const double t80921 = d_38702; set(self, NM(755), Value(t80921), SITE(52712)); t80921; });
(void)({ const bool t80922 = true; set(self, NM(2228), Value(t80922), SITE(52713)); t80922; });
(void)({ Value t80924; t80924 = ({ const Value t80925 = self; const Value t80926 = get(t80925, NM(2397), SITE(52714)); if (t80926.none()) goto L80923; call(t80926, t80925, nullptr, uint32_t(0)); }); L80923: t80924; });
return undefined;
}
// clear 1505
Value w5604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t81022 = Value(object()); set(self, NM(191), t81022, SITE(52833)); t81022; });
return undefined;
}
// live 3182
Value w5785(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value clk2_39110 = c.fn->held_()[3]; const Value U2_39121 = c.fn->held_()[4];  Value p_39754 = c[0]; Value S37_39755 = c[1]; Value D9_39756 = c[2]; Value v_39757 = c[3]; 
Value t_39758 = get(v_39757, NM(93), SITE(54467)); Value I2_39759 = TX(5177); Value O2_39760 = TX(5178); const Value t83453 = listOf(get(self, NM(736), SITE(54468))); Value X_39761 = element(t83453, 0.0); Value Y_39762 = element(t83453, 1.0); Value q2_39763 = TX(5179);
(void)({ const Value t83454 = p_39754; ({ const Value t83455[] = {TX(4751), Value((-80.0)), Value((num(Y_39762) - 7.4)), Value(6.2), I2_39759, made(SHAPE(1049), {Value(1.0), Value(700.0)})}; invoke(t83454, NM(60), SITE(54469), t83455, uint32_t(6)); }); });
(void)({ const Value t83456 = p_39754; ({ const Value t83457[] = {TX(4752), Value(80.0), Value((num(Y_39762) - 7.4)), Value(6.2), I2_39759, made(SHAPE(1049), {Value(1.0), Value(700.0)})}; invoke(t83456, NM(60), SITE(54470), t83457, uint32_t(6)); }); });
for (Walk t83458(listed({listed({Value((-92.0)), ({ const Value t83460[] = {t_39758, D9_39756}; call(fuel2_39116, undefined, t83460, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t83461[] = {({ const Value t83462[] = {t_39758}; call(water5_39115, undefined, t83462, uint32_t(1)); })}; call(clamp50_39112, undefined, t83461, uint32_t(1)); })})})); t83458.next();) { const Value t83459 = listOf(t83458.now()); Value x_39767 = element(t83459, 0.0); Value f3_39768 = element(t83459, 1.0);
{ double i_39769 = 0.0;
for (; (i_39769 < 9.0); (i_39769 = (i_39769 + 1.0))) {
(void)({ const Value t83464 = p_39754; ({ const Value t83465[] = {add(x_39767, Value((i_39769 * 5.8))), Value((num(Y_39762) - 1.4)), Value(4.4), Value(8.0), (({ double t83467 = i_39769; (t83467 < Jround((num(({ const Value t83466[] = {f3_39768}; call(clamp50_39112, undefined, t83466, uint32_t(1)); })) * 9.0))); }) ? I2_39759 : q2_39763)}; invoke(t83464, NM(227), SITE(54471), t83465, uint32_t(5)); }); });
} }
}
(void)({ const Value t83468 = p_39754; ({ const Value t83469[] = {get(v_39757, NM(867), SITE(54472)), Value((-13.0)), Y_39762, Value(15.0), I2_39759, O2_39760, made(SHAPE(1025), {Value(3.0), Value(36.0)})}; invoke(t83468, NM(2438), SITE(54473), t83469, uint32_t(7)); }); });
(void)({ const Value t83470 = p_39754; ({ const Value t83471[] = {get(v_39757, NM(57), SITE(54474)), Value(20.0), Y_39762, Value(15.0), ({ const Value t83472 = v_39757; ({ const Value t83473[] = {I2_39759, TX(5180)}; invoke(t83472, NM(196), SITE(54475), t83473, uint32_t(2)); }); }), O2_39760, made(SHAPE(1024), {Value(14.0)})}; invoke(t83470, NM(2438), SITE(54476), t83471, uint32_t(7)); }); });
(void)({ const Value t83479 = listed({listed({TX(5092), ({ const Value t83474 = get(v_39757, NM(171), SITE(54477)); !truthy(t83474) ? t83474 : Value(!truthy(get(t_39758, NM(2178), SITE(54478)))); })}), listed({TX(5092), ({ const Value t83477 = ({ const Value t83475 = get(v_39757, NM(171), SITE(54479)); !truthy(t83475) ? t83475 : get(t_39758, NM(2178), SITE(54480)); }); !truthy(t83477) ? t83477 : Value(less(({ const Value t83476 = get(t_39758, NM(2419), SITE(54481)); truthy(t83476) ? t83476 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83478 = get(v_39757, NM(171), SITE(54482)); !truthy(t83478) ? t83478 : Value(!!truthy(get(t_39758, NM(2445), SITE(54483)))); })})}); ({ const Value t83480[] = {Value(function(w5786, "", 2, {p_39754}, 2))}; invoke(t83479, NM(12), SITE(54484), t83480, uint32_t(1)); }); });
(void)({ const Value t83481 = p_39754; ({ const Value t83482[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(358)}; invoke(t83481, NM(207), SITE(54485), t83482, uint32_t(4)); }); });
(void)({ const Value t83483 = p_39754; ({ const Value t83484[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_39757, NM(200), SITE(54486))) ? TX(4849) : TX(5181))}; invoke(t83483, NM(207), SITE(54487), t83484, uint32_t(4)); }); });
const Value t83485 = listOf(get(self, NM(65), SITE(54488))); Value a2_39764 = element(t83485, 0.0); Value b_39765 = element(t83485, 1.0); Value r_39766 = element(t83485, 2.0);
for (Walk t83486(listed({listed({a2_39764, ({ const Value t83488[] = {Value(((-134.0) + (268.0 * num(f5698(v_39757, 280.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83488, uint32_t(1)); }), Value((num(r_39766) - 5.0))}), listed({Value((-76.0)), ({ const Value t83489 = p_39754; ({ const Value t83490[] = {S37_39755, get(v_39757, NM(28), SITE(54489))}; invoke(t83489, NM(1353), SITE(54490), t83490, uint32_t(2)); }); }), Value(59.0)})})); t83486.next();) { const Value t83487 = listOf(t83486.now()); Value x_39773 = element(t83487, 0.0); Value w_39774 = element(t83487, 1.0); Value n3_39775 = element(t83487, 2.0);
{
(void)({ const Value t83491 = p_39754; ({ const Value t83492[] = {x_39773, Value((-12.0)), w_39774, TX(4797), n3_39775, Value(3.8), TX(5182), Value(12.0)}; invoke(t83491, NM(522), SITE(54491), t83492, uint32_t(8)); }); });
(void)({ const Value t83493 = p_39754; ({ const Value t83494[] = {x_39773, Value((-12.0)), Value(8.6), TX(4799)}; invoke(t83493, NM(207), SITE(54492), t83494, uint32_t(4)); }); });
(void)({ const Value t83495 = p_39754; ({ const Value t83496[] = {x_39773, Value((-12.0)), Value(8.6), Value(0.8), TX(5183)}; invoke(t83495, NM(306), SITE(54493), t83496, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3237
Value w5790(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39114 = c.fn->held_()[0]; const Value volt2_39118 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value SANS3_39123 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_39793 = c[0]; Value S37_39794 = c[1]; Value D9_39795 = c[2]; Value v_39796 = c[3]; 
Value t_39797 = get(v_39796, NM(93), SITE(54517)); Value N8_39798 = TX(5192); Value hub2_39799 = TX(5193);
(void)({ const Value t83545 = listed({({ const Value t83541[] = {t_39797}; call(oilT2_39114, undefined, t83541, uint32_t(1)); }), ({ const Value t83542[] = {t_39797}; call(volt2_39118, undefined, t83542, uint32_t(1)); }), ({ const Value t83543[] = {t_39797}; call(water5_39115, undefined, t83543, uint32_t(1)); }), ({ const Value t83544[] = {t_39797, D9_39795}; call(fuel2_39116, undefined, t83544, uint32_t(2)); })}); ({ const Value t83546[] = {Value(function(w5791, "", 2, {p_39793, clk2_39110, clamp50_39112, N8_39798, hub2_39799, self}, 2))}; invoke(t83545, NM(12), SITE(54518), t83546, uint32_t(1)); }); });
(void)({ const Value t83547 = p_39793; ({ const Value t83548[] = {get(v_39796, NM(57), SITE(54519)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t83549 = v_39796; ({ const Value t83550[] = {TX(5192), TX(5194)}; invoke(t83549, NM(196), SITE(54520), t83550, uint32_t(2)); }); }), ({ Obj* t83551 = object(2); copyInto(t83551, SANS3_39123); t83551->put(NM(2400), Value(14.0)); Value{t83551}; })}; invoke(t83547, NM(2430), SITE(54521), t83548, uint32_t(6)); }); });
(void)({ const Value t83552 = p_39793; ({ const Value t83553[] = {get(v_39796, NM(867), SITE(54522)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t83554 = v_39796; ({ const Value t83555[] = {TX(5192), TX(5194)}; invoke(t83554, NM(196), SITE(54523), t83555, uint32_t(2)); }); }), ({ Obj* t83556 = object(2); copyInto(t83556, SANS3_39123); t83556->put(NM(2400), Value(32.0)); Value{t83556}; })}; invoke(t83552, NM(2430), SITE(54524), t83553, uint32_t(6)); }); });
for (Walk t83557(listed({listed({Value(66.0), ({ const Value t83559[] = {Value(((-128.0) + (254.0 * num(f5698(v_39796, f5694(D9_39795), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83559, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t83560 = p_39793; ({ const Value t83561[] = {S37_39794, get(v_39796, NM(28), SITE(54525))}; invoke(t83560, NM(1353), SITE(54526), t83561, uint32_t(2)); }); })})})); t83557.next();) { const Value t83558 = listOf(t83557.now()); Value X_39805 = element(t83558, 0.0); Value w_39806 = element(t83558, 1.0);
{
(void)({ const Value t83562 = p_39793; ({ const Value t83563[] = {X_39805, Value(6.0), w_39806, TX(4826), Value(48.0), Value(3.0), N8_39798, Value(0.0)}; invoke(t83562, NM(522), SITE(54527), t83563, uint32_t(8)); }); });
(void)({ const Value t83564 = p_39793; ({ const Value t83565[] = {X_39805, Value(6.0), Value(7.4), hub2_39799}; invoke(t83564, NM(207), SITE(54528), t83565, uint32_t(4)); }); });
(void)({ const Value t83566 = p_39793; ({ const Value t83567[] = {X_39805, Value(6.0), Value(7.4), Value(1.0), TX(5195)}; invoke(t83566, NM(306), SITE(54529), t83567, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3891
Value w5851(const Call& c) { (void)c;   const Value p_40218 = c.fn->held_()[0];  const Value t84586 = listOf(c[0]); Value c2_40229 = element(t84586, 0.0); Value on13_40230 = element(t84586, 1.0); Value i_40231 = c[1]; 
return ({ const Value t84589 = on13_40230; !truthy(t84589) ? t84589 : ({ const Value t84587 = p_40218; ({ const Value t84588[] = {Value(((-54.0) + (num(i_40231) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_40229}; invoke(t84587, NM(204), SITE(55108), t84588, uint32_t(6)); }); }); });
}
// function 3997
Value w5861(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value p_40300 = c.fn->held_()[2]; const Value N8_40305 = c.fn->held_()[3];  Value f3_40308 = c[0]; Value i_40309 = c[1]; 
const Value t84754 = listOf(element(get(self, NM(1121), SITE(55208)), i_40309)); Value X_40310 = element(t84754, 0.0); Value y_40311 = element(t84754, 1.0); Value d_40312 = element(t84754, 2.0); Value w_40313 = ({ const Value t84755[] = {Value((num(d_40312) * (134.0 - (88.0 * num(({ const Value t84756[] = {f3_40308, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84756, uint32_t(3)); }))))))}; call(clk2_39110, undefined, t84755, uint32_t(1)); }); double c2_40314 = std::cos(num(w_40313)); double s2_40315 = std::sin(num(w_40313));
(void)({ const Value t84757 = p_40300; ({ const Value t84758[] = {N8_40305, Value(1.9), add(X_40310, Value((c2_40314 * 17.0))), add(y_40311, Value((s2_40315 * 17.0))), add(X_40310, Value((c2_40314 * 31.5))), add(y_40311, Value((s2_40315 * 31.5)))}; invoke(t84757, NM(195), SITE(55209), t84758, uint32_t(6)); }); });
return undefined;
}
// live 5438
Value w5957(const Call& c) { Globals& G = *now_; (void)c;     Value p_40893 = c[0]; Value S37_40894 = c[1]; Value D9_40895 = c[2]; Value v_40896 = c[3]; 
Value x_40897 = get(p_40893, NM(0), SITE(56013));
(void)({ const Value t86001 = x_40897; invoke(t86001, NM(54), SITE(56014), nullptr, uint32_t(0)); });
(void)({ const Value t86002 = x_40897; invoke(t86002, NM(132), SITE(56015), nullptr, uint32_t(0)); });
(void)({ const Value t86003 = x_40897; ({ const Value t86004[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t86003, NM(227), SITE(56016), t86004, uint32_t(4)); }); });
(void)({ const Value t86005 = x_40897; ({ const Value t86006[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU3_166), Value(true)}; invoke(t86005, NM(146), SITE(56017), t86006, uint32_t(6)); }); });
(void)({ const Value t86007 = x_40897; invoke(t86007, NM(254), SITE(56018), nullptr, uint32_t(0)); });
for (Walk t86008(listed({listed({Value((-1.0)), ({ const Value t86010[] = {get(v_40896, NM(93), SITE(56019))}; call(G.oilT_178, undefined, t86010, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t86011 = get(v_40896, NM(1739), SITE(56020)); (num(t86011) / num(get(get(D9_40895, NM(898), SITE(56021)), NM(2165), SITE(56022)))); })))})})); t86008.next();) { const Value t86009 = listOf(t86008.now()); Value m3_40898 = element(t86009, 0.0); Value f3_40899 = element(t86009, 1.0);
(void)({ const Value t86012 = p_40893; ({ const Value t86013[] = {Value((num(m3_40898) * 89.0)), Value(5.0), ({ const Value t86014[] = {Value((less(m3_40898, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t86015[] = {f3_40899}; call(G.clamp3_167, undefined, t86015, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t86016[] = {f3_40899}; call(G.clamp3_167, undefined, t86016, uint32_t(1)); })))))))}; call(G.clk_168, undefined, t86014, uint32_t(1)); }), TX(4826), Value(50.0), Value(3.6), TX(5504), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86012, NM(522), SITE(56023), t86013, uint32_t(9)); }); });
}
(void)({ const Value t86017 = x_40897; invoke(t86017, NM(61), SITE(56024), nullptr, uint32_t(0)); });
(void)({ const Value t86018 = p_40893; ({ const Value t86019[] = {get(v_40896, NM(57), SITE(56025)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t86020 = v_40896; ({ const Value t86021[] = {TX(5505), TX(5506)}; invoke(t86020, NM(196), SITE(56026), t86021, uint32_t(2)); }); }), TX(5507), made(SHAPE(1024), {Value(18.0)})}; invoke(t86018, NM(2438), SITE(56027), t86019, uint32_t(7)); }); });
(void)({ const Value t86022 = p_40893; ({ const Value t86023[] = {get(v_40896, NM(867), SITE(56028)), Value(12.0), Value(60.0), Value(14.0), TX(5505), TX(5507), made(SHAPE(1025), {Value(3.0), Value(32.0)})}; invoke(t86022, NM(2438), SITE(56029), t86023, uint32_t(7)); }); });
(void)({ const Value t86024 = p_40893; ({ const Value t86025[] = {get(v_40896, NM(2439), SITE(56030)), Value(12.0), Value(72.4), Value(6.4), TX(5508), made(SHAPE(1026), {Value(1.0), Value(32.0)})}; invoke(t86024, NM(60), SITE(56031), t86025, uint32_t(6)); }); });
(void)({ const Value t86026 = p_40893; ({ const Value t86027[] = {Value(0.0), Value(0.0), ({ const Value t86028 = p_40893; ({ const Value t86029[] = {S37_40894, get(v_40896, NM(28), SITE(56032))}; invoke(t86028, NM(1353), SITE(56033), t86029, uint32_t(2)); }); }), TX(4826), Value(85.0), Value(5.0), TX(5504), Value(0.0)}; invoke(t86026, NM(522), SITE(56034), t86027, uint32_t(8)); }); });
(void)({ const Value t86030 = p_40893; ({ const Value t86031[] = {Value(0.0), Value(0.0), Value(17.0), TX(4803)}; invoke(t86030, NM(207), SITE(56035), t86031, uint32_t(4)); }); });
(void)({ const Value t86032 = p_40893; ({ const Value t86033[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(4946)}; invoke(t86032, NM(306), SITE(56036), t86033, uint32_t(5)); }); });
return undefined;
}
// X 5808
Value w5977(const Call& c) { (void)c;     Value f3_41032 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_41032))));
}
// back 6407
Value w6031(const Call& c) { Globals& G = *now_; (void)c;     Value p_41299 = c[0]; Value S37_41300 = c[1]; Value D9_41301 = c[2]; 
(void)({ const Value t87423 = p_41299; ({ const Value t87424[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(5785)}; invoke(t87423, NM(306), SITE(56903), t87424, uint32_t(5)); }); });
(void)({ const Value t87425 = p_41299; ({ const Value t87426[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(5786)}; invoke(t87425, NM(306), SITE(56904), t87426, uint32_t(5)); }); });
(void)({ const Value t87427 = p_41299; ({ const Value t87428[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(5787)}; invoke(t87427, NM(306), SITE(56905), t87428, uint32_t(5)); }); });
{ double i_41302 = 0.0;
for (; (i_41302 < 40.0); (i_41302 = (i_41302 + 1.0))) {
{
double a2_41303 = (({ double t87430 = i_41302; (t87430 * G.TAU3_166); }) / 40.0);
(void)({ const Value t87431 = p_41299; ({ const Value t87432[] = {TX(5788), Value(1.0), Value((std::cos(a2_41303) * 89.0)), Value((std::sin(a2_41303) * 89.0)), Value((std::cos(a2_41303) * 99.0)), Value((std::sin(a2_41303) * 99.0))}; invoke(t87431, NM(195), SITE(56906), t87432, uint32_t(6)); }); });
}
} }
for (Walk t87433(listed({Value((-1.0)), Value(1.0)})); t87433.next();) { Value m3_41304 = t87433.now();
(void)({ const Value t87434 = p_41299; ({ const Value t87435[] = {listed({Value((num(m3_41304) * 70.0)), Value((-9.0)), Value((num(m3_41304) * 90.0)), Value((-7.0)), Value((num(m3_41304) * 90.0)), Value(7.0), Value((num(m3_41304) * 70.0)), Value(9.0)}), Value(0.0), TX(5789)}; invoke(t87434, NM(242), SITE(56907), t87435, uint32_t(3)); }); });
}
(void)({ const Value t87436 = p_41299; ({ const Value t87437[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t87438 = p_41299; ({ const Value t87439[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t87438, NM(2443), SITE(56908), t87439, uint32_t(3)); }); })}; invoke(t87436, NM(207), SITE(56909), t87437, uint32_t(4)); }); });
(void)({ const Value t87440 = p_41299; ({ const Value t87441[] = {Value(0.0), Value(0.0), Value(82.5), TX(2477)}; invoke(t87440, NM(207), SITE(56910), t87441, uint32_t(4)); }); });
(void)({ const Value t87442 = p_41299; ({ const Value t87443[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t87444 = p_41299; ({ const Value t87445[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t87444, NM(1016), SITE(56911), t87445, uint32_t(3)); }); })}; invoke(t87442, NM(207), SITE(56912), t87443, uint32_t(4)); }); });
(void)({ const Value t87446 = p_41299; ({ const Value t87447[] = {Value(0.0), Value(4.0), Value(52.0), TX(4804)}; invoke(t87446, NM(207), SITE(56913), t87447, uint32_t(4)); }); });
(void)({ const Value t87448 = p_41299; ({ const Value t87449[] = {S37_41300, Value(51.0), made(SHAPE(1060), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5273), TX(5273), Value(0.0)}), TX(5790)})}; invoke(t87448, NM(2431), SITE(56914), t87449, uint32_t(3)); }); });
(void)({ const Value t87450 = p_41299; ({ const Value t87451[] = {S37_41300, get(S37_41300, NM(1067), SITE(56915)), get(S37_41300, NM(252), SITE(56916)), Value(50.6), Value(2.0), TX(5790)}; invoke(t87450, NM(869), SITE(56917), t87451, uint32_t(6)); }); });
(void)({ const Value t87452 = p_41299; ({ const Value t87453[] = {S37_41300, Value(35.0), Value(11.5), TX(5273), made(SHAPE(1021), {G.SANS_189, TX(5791)})}; invoke(t87452, NM(2432), SITE(56918), t87453, uint32_t(5)); }); });
{ double i_41305 = 0.0;
for (; (i_41305 < 5.0); (i_41305 = (i_41305 + 1.0))) {
{
Value a2_41306 = ({ const Value t87455[] = {Value(((-76.0) + (i_41305 * 38.0)))}; call(G.clk_168, undefined, t87455, uint32_t(1)); });
(void)({ const Value t87456 = p_41299; ({ const Value t87457[] = {Value((std::cos(num(a2_41306)) * 68.0)), Value((4.0 + (std::sin(num(a2_41306)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1088), {Value(4.0), TX(4994), Value(1.0)})}; invoke(t87456, NM(1140), SITE(56919), t87457, uint32_t(6)); }); });
}
} }
(void)({ const Value t87458 = p_41299; ({ const Value t87459[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(4778), TX(5588)}; invoke(t87458, NM(204), SITE(56920), t87459, uint32_t(7)); }); });
(void)({ const Value t87460 = p_41299; ({ const Value t87461[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(4778), TX(5588)}; invoke(t87460, NM(204), SITE(56921), t87461, uint32_t(7)); }); });
return undefined;
}
// function 6811
Value w6080(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41485 = c.fn->held_()[0]; const Value S37_41486 = c.fn->held_()[1];  Value i_41490 = c[0]; Value f3_41491 = c[1]; 
return ({ const Value t88040 = self; ({ const Value t88041[] = {p_41485, f3_41491, (({ double t88042 = (num(f3_41491) * num(get(S37_41486, NM(252), SITE(57305)))); less(Value(t88042), get(S37_41486, NM(1067), SITE(57306)), 3); }) ? TX(5885) : TX(5886))}; invoke(t88040, NM(1564), SITE(57307), t88041, uint32_t(3)); }); });
}
// function 6876
Value w6091(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41520 = c.fn->held_()[0]; const double x_41529 = num(c.fn->held_()[1]); const Value g_41525 = c.fn->held_()[2]; const Value G14_41524 = c.fn->held_()[3];  const Value t88147 = listOf(c[0]); Value n3_41531 = element(t88147, 0.0); Value s2_41532 = element(t88147, 1.0); Value q2_41533 = element(t88147, 2.0); Value i_41534 = c[1]; 
double y_41535 = ((-51.0) + (num(i_41534) * 32.5));
(void)({ const Value t88148 = p_41520; ({ const Value t88149[] = {n3_41531, Value((x_41529 - 27.0)), Value(y_41535), Value(7.6), g_41525, made(SHAPE(1095), {TX(5235), TX(35), Value(500.0), Value(29.0)})}; invoke(t88148, NM(60), SITE(57393), t88149, uint32_t(6)); }); });
(void)({ const Value t88150 = p_41520; ({ const Value t88151[] = {s2_41532, Value((x_41529 + 27.0)), Value(y_41535), Value(8.4), G14_41524, made(SHAPE(1095), {TX(5235), TX(32), Value(700.0), Value(22.0)})}; invoke(t88150, NM(60), SITE(57394), t88151, uint32_t(6)); }); });
(void)({ const Value t88152 = p_41520; ({ const Value t88153[] = {Value((x_41529 - 27.0)), Value((y_41535 + 8.0)), Value(54.0), Value(5.0), TX(5907)}; invoke(t88152, NM(227), SITE(57395), t88153, uint32_t(5)); }); });
(void)({ const Value t88154 = p_41520; ({ const Value t88155[] = {Value((x_41529 - 27.0)), Value((y_41535 + 8.0)), Value((54.0 * num(({ const Value t88156[] = {q2_41533}; call(G.clamp3_167, undefined, t88156, uint32_t(1)); })))), Value(5.0), G14_41524}; invoke(t88154, NM(227), SITE(57396), t88155, uint32_t(5)); }); });
return undefined;
}
// n 7562
Value w6132(const Call& c) { (void)c;      
return Value(16.0);
}
// function 7756
Value w6142(const Call& c) { (void)c;     Value __41796 = c[0]; Value n3_41797 = c[1]; 
return ({ const Value t88788 = global(NM(126), SITE(57941)); ({ const Value t88789[] = {made(SHAPE(9), {n3_41797}), Value(function(w6143, "", 2, {n3_41797}, 2))}; invoke(t88788, NM(127), SITE(57942), t88789, uint32_t(2)); }); });
}
// function 7899
Value w6150(const Call& c) { (void)c;   const Value X_41815 = c.fn->held_()[0];  Value q2_41816 = c[0]; 
return Value(((equal(get(q2_41816, NM(9), SITE(57956)), TX(97)) && less(X_41815, get(q2_41816, NM(81), SITE(57957)), 1)) && less(X_41815, get(q2_41816, NM(82), SITE(57958)), 0)));
}
// span2 7937
Value w6155(const Call& c) { (void)c;     Value L2_41842 = c[0]; Value v_41843 = c[1]; Value way2_41844 = c[2]; 
double a2_41845 = 9.0; double b_41846 = (-9.0);
for (Walk t88836(L2_41842); t88836.next();) { Value l_41847 = t88836.now();
{ double i_41848 = 0.0; double j_41849 = (num(lengthOf(l_41847, SITE(57965))) - 1.0);
for (; ({ double t88839 = i_41848; less(Value(t88839), lengthOf(l_41847, SITE(57966)), 0); }); (void)(j_41849 = ({ const double t88837 = i_41848; i_41848 = (t88837 + 1.0); t88837; }))) {
{
Value p_41850 = element(l_41847, j_41849); Value q2_41851 = element(l_41847, i_41848);
if (({ bool t88840 = less(element(p_41850, way2_41844), v_41843, 1); !(t88840 == less(element(q2_41851, way2_41844), v_41843, 1)); })) {
{
Value x_41852 = ({ Value t88845 = element(p_41850, (1.0 - num(way2_41844))); add(t88845, Value(({ double t88844 = ({ double t88842 = ({ Value t88841 = element(q2_41851, (1.0 - num(way2_41844))); (num(t88841) - num(element(p_41850, (1.0 - num(way2_41844))))); }); (t88842 * (num(v_41843) - num(element(p_41850, way2_41844)))); }); (t88844 / ({ Value t88843 = element(q2_41851, way2_41844); (num(t88843) - num(element(p_41850, way2_41844))); })); }))); });
(void)(a2_41845 = Jmin(a2_41845, num(x_41852)));
(void)(b_41846 = Jmax(b_41846, num(x_41852)));
}
}
}
} }
}
return (({ double t88846 = b_41846; (t88846 > a2_41845); }) ? listed({Value(a2_41845), Value(b_41846)}) : null);
}
// plain 8864
Value w6193(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41976 = c[0]; 
(G.off_282 = (G.off_282 + 1.0));
(void)({ const Value t89018 = global(NM(282), SITE(58096)); ({ const Value t89019[] = {Value(1.0)}; invoke(t89018, NM(820), SITE(58097), t89019, uint32_t(1)); }); });
{ Finally fin_89020([&] {
(G.off_282 = (G.off_282 - 1.0));
(void)({ const Value t89021 = global(NM(282), SITE(58098)); ({ const Value t89022[] = {Value((-1.0))}; invoke(t89021, NM(820), SITE(58099), t89022, uint32_t(1)); }); });
});
{
return call(f3_41976, undefined, nullptr, uint32_t(0));
}
}
}
// function 10023
Value w6287(const Call& c) { (void)c;     Value v_42551 = c[0]; 
return Value((num(v_42551) * 0.8));
}
// heartOf 10243
Value w6302(const Call& c) { Globals& G = *now_; (void)c;     Value world_42622 = c[0]; Value lookAt3_42623 = c[1]; Value X_42624 = c[2]; 
double j_42625 = std::floor((num(X_42624) / G.J_376)); Value id_42626 = add(add(get(world_42622, NM(72), SITE(59168)), TX(102)), Value(j_42625));
Value m3_42627 = ({ const Value t90634 = G.hearts_375; ({ const Value t90635[] = {id_42626}; invoke(t90634, NM(147), SITE(59169), t90635, uint32_t(1)); }); });
if (!truthy(m3_42627)) {
{
(void)(m3_42627 = construct(global(NM(369), SITE(59170)), nullptr, uint32_t(0)));
Value used_42628 = Value(array());
{ Value x_42629 = Value(((j_42625 * G.J_376) + 1.0)); double n3_42630 = 0.0;
for (; (({ Value t90637 = x_42629; less(t90637, Value(((j_42625 + 1.0) * G.J_376)), 0); }) && (n3_42630 < 60.0)); (n3_42630 = (n3_42630 + 1.0))) {
{
Value c2_42631 = ({ const Value t90638 = world_42622; ({ const Value t90639[] = {x_42629}; invoke(t90638, NM(64), SITE(59171), t90639, uint32_t(1)); }); }); double mid6_42632 = (num(({ Value t90640 = get(c2_42631, NM(324), SITE(59172)); add(t90640, get(c2_42631, NM(82), SITE(59173))); })) / 2.0); Value look7_42633 = ({ const Value t90641[] = {Value(mid6_42632)}; call(lookAt3_42623, undefined, t90641, uint32_t(1)); });
if (truthy(({ const Value t90642 = look7_42633; !truthy(t90642) ? t90642 : element(G.HEARTS_374, look7_42633); }))) {
{
Value l_42634 = element(G.HEARTS_374, look7_42633); double at11_42635 = double(i32(({ Value t90644 = ({ const Value t90643[] = {get(world_42622, NM(72), SITE(59174)), Value(1830.0), Value(j_42625), Value(n3_42630)}; call(G.hash_29, undefined, t90643, uint32_t(4)); }); (num(t90644) * num(lengthOf(l_42634, SITE(59175)))); })) | i32(0.0)); Value turn4_42636 = ({ const Value t90645 = l_42634; ({ const Value t90646[] = {Value(function(w6303, "", 2, {l_42634, Value(at11_42635)}, 2))}; invoke(t90645, NM(41), SITE(59176), t90646, uint32_t(1)); }); }); Value k_42638 = ({ const Value t90647 = turn4_42636; ({ const Value t90648[] = {Value(function(w6305, "", 2, {used_42628}, 2))}; invoke(t90647, NM(473), SITE(59177), t90648, uint32_t(1)); }); });
(void)({ const Value t90649 = used_42628; ({ const Value t90650[] = {k_42638}; invoke(t90649, NM(5), SITE(59178), t90650, uint32_t(1)); }); });
(void)({ const Value t90651 = m3_42627; ({ const Value t90652[] = {get(c2_42631, NM(324), SITE(59179)), k_42638}; invoke(t90651, NM(150), SITE(59180), t90652, uint32_t(2)); }); });
}
}
(void)(x_42629 = add(get(c2_42631, NM(82), SITE(59181)), Value(1.0)));
}
} }
if (less(get(G.hearts_375, NM(148), SITE(59182)), Value(20.0), 1)) {
(void)({ const Value t90653 = G.hearts_375; invoke(t90653, NM(149), SITE(59183), nullptr, uint32_t(0)); });
}
(void)({ const Value t90654 = G.hearts_375; ({ const Value t90655[] = {id_42626, m3_42627}; invoke(t90654, NM(150), SITE(59184), t90655, uint32_t(2)); }); });
}
}
return ({ const Value t90660 = ({ const Value t90656 = m3_42627; ({ const Value t90657[] = {get(({ const Value t90658 = world_42622; ({ const Value t90659[] = {X_42624}; invoke(t90658, NM(64), SITE(59185), t90659, uint32_t(1)); }); }), NM(324), SITE(59186))}; invoke(t90656, NM(147), SITE(59187), t90657, uint32_t(1)); }); }); truthy(t90660) ? t90660 : TX(5967); });
}
// day 10869
Value w6357(const Call& c) { (void)c;     Value e_42991 = c[0]; 
return Value(less(get(e_42991, NM(289), SITE(59778)), Value((-4.0)), 1));
}
// waterfall 11519
Value w6409(const Call& c) { Globals& G = *now_; (void)c;     Value K_43270 = c[0]; Value i_43271 = c[1]; Value T4_43272 = c[2]; 
const Value t92241 = K_43270; needObject(t92241); Value c2_43273 = get(t92241, NM(99), SITE(60266)); Value css11_43274 = get(t92241, NM(188), SITE(60267)); Value L2_43275 = get(t92241, NM(190), SITE(60268)); const Value t92242 = T4_43272; needObject(t92242); Value m3_43276 = get(t92242, NM(191), SITE(60269)); Value X_43277 = get(t92242, NM(76), SITE(60270)); Value y_43278 = get(t92242, NM(33), SITE(60271)); Value r_43279 = get(t92242, NM(97), SITE(60272)); double h4_43280 = (44.0 + (40.0 * num(({ const Value t92243[] = {Value(1.0)}; call(r_43279, undefined, t92243, uint32_t(1)); })))); double w_43281 = (85.0 + (55.0 * num(({ const Value t92244[] = {Value(2.0)}; call(r_43279, undefined, t92244, uint32_t(1)); })))); Value foot7_43284 = Value(function(w6412, "foot7", 1, {i_43271, K_43270, Value(w_43281)}, 2)); double n3_43285 = 16.0;
Value wood4_43287 = ({ const Value t92245 = T4_43272; ({ const Value t92246[] = {(less(get(K_43270, NM(300), SITE(60273)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(50.0), Value(76.0), Value(54.0)}))}; invoke(t92245, NM(197), SITE(60274), t92246, uint32_t(1)); }); });
(void)({ const Value t92247 = c2_43273; invoke(t92247, NM(132), SITE(60275), nullptr, uint32_t(0)); });
(void)f6413(Value(function(w6414, "", 1, {i_43271, K_43270, Value(w_43281), Value(h4_43280)}, 2)), 1.0, n3_43285, c2_43273, X_43277, w_43281, m3_43276, y_43278);
(void)f6413(Value(function(w6415, "", 1, {K_43270, i_43271, Value(w_43281)}, 2)), (-1.0), n3_43285, c2_43273, X_43277, w_43281, m3_43276, y_43278);
(void)({ const Value t92248 = c2_43273; invoke(t92248, NM(137), SITE(60276), nullptr, uint32_t(0)); });
(void)({ const Value t92249 = wood4_43287; set(c2_43273, NM(49), t92249, SITE(60277)); t92249; });
(void)({ const Value t92250 = c2_43273; invoke(t92250, NM(134), SITE(60278), nullptr, uint32_t(0)); });
(void)({ const Value t92251 = get(T4_43272, NM(195), SITE(60279)); set(c2_43273, NM(131), t92251, SITE(60280)); t92251; });
(void)({ const double t92252 = 0.7; set(c2_43273, NM(135), Value(t92252), SITE(60281)); t92252; });
(void)({ const Value t92253 = c2_43273; invoke(t92253, NM(54), SITE(60282), nullptr, uint32_t(0)); });
(void)({ const Value t92254 = c2_43273; const Value t92256 = get(t92254, NM(151), SITE(60283)); const double t92257 = (num(t92256) * 0.5); set(t92254, NM(151), Value(t92257), SITE(60284)); t92257; });
(void)({ const Value t92258 = c2_43273; invoke(t92258, NM(136), SITE(60285), nullptr, uint32_t(0)); });
(void)({ const Value t92259 = c2_43273; invoke(t92259, NM(61), SITE(60286), nullptr, uint32_t(0)); });
(void)({ const Value t92260 = c2_43273; invoke(t92260, NM(132), SITE(60287), nullptr, uint32_t(0)); });
(void)f6413(Value(function(w6416, "", 1, {foot7_43284, Value(h4_43280), i_43271, K_43270, Value(w_43281)}, 2)), 1.0, n3_43285, c2_43273, X_43277, w_43281, m3_43276, y_43278);
(void)f6413(foot7_43284, (-1.0), n3_43285, c2_43273, X_43277, w_43281, m3_43276, y_43278);
(void)({ const Value t92261 = c2_43273; invoke(t92261, NM(137), SITE(60288), nullptr, uint32_t(0)); });
(void)({ const Value t92264 = ({ const Value t92262 = T4_43272; ({ const Value t92263[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t92262, NM(197), SITE(60289), t92263, uint32_t(1)); }); }); set(c2_43273, NM(49), t92264, SITE(60290)); t92264; });
(void)({ const Value t92265 = c2_43273; invoke(t92265, NM(134), SITE(60291), nullptr, uint32_t(0)); });
(void)({ const Value t92266 = c2_43273; invoke(t92266, NM(54), SITE(60292), nullptr, uint32_t(0)); });
(void)({ const Value t92267 = c2_43273; invoke(t92267, NM(254), SITE(60293), nullptr, uint32_t(0)); });
(void)({ const Value t92273 = ({ const Value t92268[] = {({ const Value t92269 = K_43270; ({ const Value t92270[] = {({ const Value t92271 = L2_43275; ({ const Value t92272[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t92271, NM(229), SITE(60294), t92272, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t92269, NM(189), SITE(60295), t92270, uint32_t(3)); }); }), Value(0.55)}; call(css11_43274, undefined, t92268, uint32_t(2)); }); set(c2_43273, NM(131), t92273, SITE(60296)); t92273; });
(void)({ const double t92274 = Jmax(0.6, (0.5 * num(m3_43276))); set(c2_43273, NM(135), Value(t92274), SITE(60297)); t92274; });
(void)({ const Value t92275 = TX(70); set(c2_43273, NM(129), t92275, SITE(60298)); t92275; });
(void)({ const Value t92276 = c2_43273; invoke(t92276, NM(132), SITE(60299), nullptr, uint32_t(0)); });
{ double e_43305 = 0.0;
for (; (e_43305 < 26.0); (e_43305 = (e_43305 + 1.0))) {
{
double a2_43306 = ((num(({ const Value t92278[] = {Value(3.0), Value(e_43305)}; call(r_43279, undefined, t92278, uint32_t(2)); })) - 0.5) * 2.0); double b_43307 = ({ double t92280 = f6410(Value(a2_43306), h4_43280, i_43271); (t92280 * (0.3 + (0.7 * num(({ const Value t92279[] = {Value(4.0), Value(e_43305)}; call(r_43279, undefined, t92279, uint32_t(2)); }))))); }); double d_43308 = (6.0 + (12.0 * num(({ const Value t92281[] = {Value(5.0), Value(e_43305)}; call(r_43279, undefined, t92281, uint32_t(2)); }))));
double x_43309 = (a2_43306 * w_43281);
(void)({ const Value t92282 = c2_43273; ({ const Value t92283[] = {add(X_43277, Value((x_43309 * num(m3_43276)))), Value((num(y_43278) - (b_43307 * num(m3_43276))))}; invoke(t92282, NM(139), SITE(60300), t92283, uint32_t(2)); }); });
{ double k_43310 = 1.0;
for (; (k_43310 < 4.0); (k_43310 = (k_43310 + 1.0))) {
{
(void)(x_43309 = ({ double t92286 = x_43309; (t92286 + (2.2 * (num(({ const Value t92285[] = {Value((20.0 + k_43310)), Value(e_43305)}; call(r_43279, undefined, t92285, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t92287 = c2_43273; ({ const Value t92288[] = {add(X_43277, Value((x_43309 * num(m3_43276)))), Value((num(y_43278) - ((b_43307 - ((d_43308 * k_43310) / 3.0)) * num(m3_43276))))}; invoke(t92287, NM(138), SITE(60301), t92288, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t92289 = c2_43273; invoke(t92289, NM(136), SITE(60302), nullptr, uint32_t(0)); });
(void)({ const Value t92291 = ({ const Value t92290[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css11_43274, undefined, t92290, uint32_t(2)); }); set(c2_43273, NM(49), t92291, SITE(60303)); t92291; });
{ double e_43311 = 0.0;
for (; (e_43311 < 6.0); (e_43311 = (e_43311 + 1.0))) {
{
double a2_43312 = ({ double t92294 = ((-1.0) + (e_43311 / 3.0)); (t92294 + (0.1 * num(({ const Value t92293[] = {Value(30.0), Value(e_43311)}; call(r_43279, undefined, t92293, uint32_t(2)); })))); }); double b_43313 = f6410(Value(a2_43312), h4_43280, i_43271);
(void)({ const Value t92295 = c2_43273; invoke(t92295, NM(132), SITE(60304), nullptr, uint32_t(0)); });
(void)({ const Value t92296 = c2_43273; ({ const Value t92297[] = {add(X_43277, Value(((a2_43312 * w_43281) * num(m3_43276)))), Value((num(y_43278) - (b_43313 * num(m3_43276))))}; invoke(t92296, NM(139), SITE(60305), t92297, uint32_t(2)); }); });
(void)({ const Value t92298 = c2_43273; ({ const Value t92299[] = {add(X_43277, Value((((a2_43312 * w_43281) + 9.0) * num(m3_43276)))), Value((num(y_43278) - ((b_43313 - 7.0) * num(m3_43276))))}; invoke(t92298, NM(138), SITE(60306), t92299, uint32_t(2)); }); });
(void)({ const Value t92300 = c2_43273; ({ const Value t92301[] = {add(X_43277, Value(((((a2_43312 * w_43281) + 6.0) + (8.0 * num(({ const Value t92302[] = {Value(31.0), Value(e_43311)}; call(r_43279, undefined, t92302, uint32_t(2)); })))) * num(m3_43276)))), add(y_43278, Value((2.0 * num(m3_43276))))}; invoke(t92300, NM(138), SITE(60307), t92301, uint32_t(2)); }); });
(void)({ const Value t92303 = c2_43273; ({ const Value t92304[] = {add(X_43277, Value((((a2_43312 * w_43281) - 4.0) * num(m3_43276)))), add(y_43278, Value((2.0 * num(m3_43276))))}; invoke(t92303, NM(138), SITE(60308), t92304, uint32_t(2)); }); });
(void)({ const Value t92305 = c2_43273; invoke(t92305, NM(137), SITE(60309), nullptr, uint32_t(0)); });
(void)({ const Value t92306 = c2_43273; invoke(t92306, NM(134), SITE(60310), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t92307 = c2_43273; invoke(t92307, NM(61), SITE(60311), nullptr, uint32_t(0)); });
if (less(get(K_43270, NM(300), SITE(60312)), Value(0.4), 1)) {
{
Value Q_43314 = f89(K_43270, T4_43272, undefined); Value l_43315 = Value(array());
{ double e_43316 = 1.0;
for (; (e_43316 < 20.0); (e_43316 = (e_43316 + 1.0))) {
{
double a2_43317 = ((e_43316 / 10.0) - 1.0);
if (({ double t92309 = f6410(Value(a2_43317), h4_43280, i_43271); (t92309 > (f6411(Value(a2_43317), K_43270, i_43271, w_43281) + 9.0)); })) {
(void)({ const Value t92310 = l_43315; ({ const Value t92311[] = {listed({Value((a2_43317 * w_43281)), Value(({ double t92313 = f6410(Value(a2_43317), h4_43280, i_43271); (t92313 + ((11.0 + (7.0 * std::fabs(num(({ const Value t92312[] = {get(i_43271, NM(72), SITE(60313)), Value(9.0), Value((a2_43317 * 9.0))}; call(G.noise_30, undefined, t92312, uint32_t(3)); }))))) * (1.0 - (a2_43317 * a2_43317)))); }))})}; invoke(t92310, NM(5), SITE(60314), t92311, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t92314[] = {K_43270, Q_43314, l_43315, Value(function(w6417, "", 1, {r_43279}, 2))}; call(G.cap_422, undefined, t92314, uint32_t(4)); });
}
}
Value fir2_43288 = get(get(K_43270, NM(239), SITE(60315)), NM(340), SITE(60316));
(void)({ const Value t92315 = c2_43273; invoke(t92315, NM(132), SITE(60317), nullptr, uint32_t(0)); });
{ double e_43319 = 0.0;
for (; (e_43319 < 15.0); (e_43319 = (e_43319 + 1.0))) {
{
double a2_43320 = ({ double t92318 = ((-1.02) + (e_43319 / 7.0)); (t92318 + (0.08 * num(({ const Value t92317[] = {Value(40.0), Value(e_43319)}; call(r_43279, undefined, t92317, uint32_t(2)); })))); });
if ((std::fabs(((a2_43320 * w_43281) - 3.0)) > 11.0)) {
(void)({ const Value t92319 = K_43270; ({ const Value t92320[] = {c2_43273, element(fir2_43288, Jmod(e_43319, 5.0)), add(X_43277, Value(((a2_43320 * w_43281) * num(m3_43276)))), Value((num(y_43278) - ((f6411(Value(a2_43320), K_43270, i_43271, w_43281) - 0.5) * num(m3_43276)))), Value(((9.0 + (9.0 * num(({ const Value t92321[] = {Value(41.0), Value(e_43319)}; call(r_43279, undefined, t92321, uint32_t(2)); })))) * num(m3_43276)))}; invoke(t92319, NM(242), SITE(60318), t92320, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t92322 = wood4_43287; set(c2_43273, NM(49), t92322, SITE(60319)); t92322; });
(void)({ const Value t92323 = c2_43273; invoke(t92323, NM(134), SITE(60320), nullptr, uint32_t(0)); });
(void)({ const Value t92324 = get(T4_43272, NM(195), SITE(60321)); set(c2_43273, NM(131), t92324, SITE(60322)); t92324; });
(void)({ const double t92325 = 0.6; set(c2_43273, NM(135), Value(t92325), SITE(60323)); t92325; });
(void)({ const Value t92326 = c2_43273; invoke(t92326, NM(54), SITE(60324), nullptr, uint32_t(0)); });
(void)({ const Value t92327 = c2_43273; const Value t92329 = get(t92327, NM(151), SITE(60325)); const double t92330 = (num(t92329) * 0.5); set(t92327, NM(151), Value(t92330), SITE(60326)); t92330; });
(void)({ const Value t92331 = c2_43273; invoke(t92331, NM(136), SITE(60327), nullptr, uint32_t(0)); });
(void)({ const Value t92332 = c2_43273; invoke(t92332, NM(61), SITE(60328), nullptr, uint32_t(0)); });
bool ice_43289 = less(get(K_43270, NM(300), SITE(60329)), Value(0.6), 1); double W6_43290 = Jmax(1.6, (3.4 * num(m3_43276))); Value white2_43291 = ({ const Value t92333[] = {({ const Value t92334 = K_43270; ({ const Value t92335[] = {get(L2_43275, NM(238), SITE(60330)), G.WHITE5_408, Value((0.25 + (0.62 * num(get(L2_43275, NM(223), SITE(60331))))))}; invoke(t92334, NM(189), SITE(60332), t92335, uint32_t(3)); }); }), Value((ice_43289 ? 0.95 : 0.85))}; call(css11_43274, undefined, t92333, uint32_t(2)); }); double H5_43292 = f6410(Value(0.0), h4_43280, i_43271); double k__43293 = (W6_43290 / num(m3_43276));
(void)({ const Value t92336 = white2_43291; set(c2_43273, NM(49), t92336, SITE(60333)); t92336; });
(void)f6418((-1.0), (H5_43292 + 0.5), (H5_43292 * 0.5), (k__43293 * 0.4), (k__43293 * 0.9), c2_43273, X_43277, r_43279, m3_43276, y_43278);
(void)({ const Value t92337 = c2_43273; invoke(t92337, NM(132), SITE(60334), nullptr, uint32_t(0)); });
(void)({ const Value t92338 = c2_43273; ({ const Value t92339[] = {add(X_43277, Value((((-1.0) - (k__43293 * 0.5)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.51) * num(m3_43276))))}; invoke(t92338, NM(139), SITE(60335), t92339, uint32_t(2)); }); });
(void)({ const Value t92340 = c2_43273; ({ const Value t92341[] = {add(X_43277, Value((((-1.0) + (k__43293 * 0.5)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.52) * num(m3_43276))))}; invoke(t92340, NM(138), SITE(60336), t92341, uint32_t(2)); }); });
(void)({ const Value t92342 = c2_43273; ({ const Value t92343[] = {add(X_43277, Value(((3.0 + (k__43293 * 0.4)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.485) * num(m3_43276))))}; invoke(t92342, NM(138), SITE(60337), t92343, uint32_t(2)); }); });
(void)({ const Value t92344 = c2_43273; ({ const Value t92345[] = {add(X_43277, Value(((3.0 + (k__43293 * 0.4)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.44) * num(m3_43276))))}; invoke(t92344, NM(138), SITE(60338), t92345, uint32_t(2)); }); });
(void)({ const Value t92346 = c2_43273; ({ const Value t92347[] = {add(X_43277, Value(((3.0 - (k__43293 * 0.4)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.45) * num(m3_43276))))}; invoke(t92346, NM(138), SITE(60339), t92347, uint32_t(2)); }); });
(void)({ const Value t92348 = c2_43273; invoke(t92348, NM(137), SITE(60340), nullptr, uint32_t(0)); });
(void)({ const Value t92349 = c2_43273; invoke(t92349, NM(134), SITE(60341), nullptr, uint32_t(0)); });
(void)f6418(3.0, (H5_43292 * 0.49), 0.0, (k__43293 * 0.7), (k__43293 * 1.7), c2_43273, X_43277, r_43279, m3_43276, y_43278);
if (!ice_43289) {
{
(void)({ const double t92350 = Jmax(0.6, (0.35 * num(m3_43276))); set(c2_43273, NM(135), Value(t92350), SITE(60342)); t92350; });
(void)({ const Value t92354 = ({ const Value t92351[] = {({ const Value t92352 = K_43270; ({ const Value t92353[] = {get(L2_43275, NM(238), SITE(60343)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t92352, NM(189), SITE(60344), t92353, uint32_t(3)); }); }), Value(0.5)}; call(css11_43274, undefined, t92351, uint32_t(2)); }); set(c2_43273, NM(131), t92354, SITE(60345)); t92354; });
(void)({ const Value t92355 = c2_43273; invoke(t92355, NM(132), SITE(60346), nullptr, uint32_t(0)); });
{ double e_43331 = 0.0;
for (; (e_43331 < 9.0); (e_43331 = (e_43331 + 1.0))) {
{
Value q2_43332 = ({ Value t92357 = get(K_43270, NM(94), SITE(60347)); f45(t92357, 0.5, e_43331, Value(9.0), undefined); }); bool lo_43333 = (Jmod(e_43331, 3.0) == 0.0); double b_43334 = (lo_43333 ? (H5_43292 * (1.0 - (0.46 * num(q2_43332)))) : ((H5_43292 * 0.47) * (1.0 - num(q2_43332)))); double a2_43335 = (lo_43333 ? (-1.0) : (3.0 + ({ double t92359 = ((num(({ const Value t92358[] = {Value(52.0), Value(e_43331)}; call(r_43279, undefined, t92358, uint32_t(2)); })) - 0.5) * k__43293); (t92359 * num(add(Value(0.6), q2_43332))); })));
(void)({ const Value t92360 = c2_43273; ({ const Value t92361[] = {add(X_43277, Value((a2_43335 * num(m3_43276)))), Value((num(y_43278) - (b_43334 * num(m3_43276))))}; invoke(t92360, NM(139), SITE(60348), t92361, uint32_t(2)); }); });
(void)({ const Value t92362 = c2_43273; ({ const Value t92363[] = {add(X_43277, Value((a2_43335 * num(m3_43276)))), Value((num(y_43278) - (Jmax(0.0, (b_43334 - (H5_43292 * 0.06))) * num(m3_43276))))}; invoke(t92362, NM(138), SITE(60349), t92363, uint32_t(2)); }); });
}
} }
(void)({ const Value t92364 = c2_43273; invoke(t92364, NM(136), SITE(60350), nullptr, uint32_t(0)); });
Value mist5_43330 = ({ const Value t92365 = K_43270; ({ const Value t92366[] = {get(L2_43275, NM(238), SITE(60351)), G.WHITE5_408, Value(0.6)}; invoke(t92365, NM(189), SITE(60352), t92366, uint32_t(3)); }); });
{ double e_43336 = 0.0;
for (; (e_43336 < 7.0); (e_43336 = (e_43336 + 1.0))) {
{
Value q2_43337 = ({ Value t92368 = get(K_43270, NM(94), SITE(60353)); f45(t92368, 0.16, e_43336, Value(7.0), undefined); }); Value x_43338 = add(X_43277, Value(((3.0 + ((e_43336 - 3.0) * 2.4)) * num(m3_43276)))); double yy_43339 = (num(y_43278) - ((1.0 + (num(q2_43337) * 11.0)) * num(m3_43276))); double R3_43340 = ((3.0 + (num(q2_43337) * 7.0)) * num(m3_43276));
(void)({ double t92369 = (0.3 * std::sin((M_PI * num(q2_43337)))); f52(c2_43273, x_43338, Value(yy_43339), (R3_43340 * 1.4), mist5_43330, Value(t92369), Value(e_43336)); });
}
} }
}
}
return undefined;
}
// smock 13186
Value w6501(const Call& c) { Globals& G = *now_; (void)c;     Value K_44044 = c[0]; Value i_44045 = c[1]; Value T4_44046 = c[2]; 
Value P14_44047 = f89(K_44044, T4_44046, made(SHAPE(1113), {Value(1.0)})); Value w_44048 = (less(({ const Value t94689 = T4_44046; ({ const Value t94690[] = {Value(1.0)}; invoke(t94689, NM(97), SITE(62022), t94690, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_44049 = ({ const Value t94691 = K_44044; ({ const Value t94692[] = {add(TX(6066), get(i_44045, NM(81), SITE(62023))), Value((num(({ const Value t94693[] = {({ const Value t94694 = get(get(K_44044, NM(91), SITE(62024)), NM(285), SITE(62025)); truthy(t94694) ? t94694 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp_25, undefined, t94693, uint32_t(3)); })) * 0.09))}; invoke(t94691, NM(335), SITE(62026), t94692, uint32_t(2)); }); }); bool go4_44050 = less(get(get(K_44044, NM(91), SITE(62027)), NM(70), SITE(62028)), Value((-9.0)), 1);
(void)({ const Value t94695 = P14_44047; ({ const Value t94696[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t94695, NM(204), SITE(62029), t94696, uint32_t(5)); }); });
(void)({ const Value t94697 = P14_44047; ({ const Value t94698[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_44045, NM(72), SITE(62030))}; invoke(t94697, NM(214), SITE(62031), t94698, uint32_t(9)); }); });
(void)({ const Value t94699 = P14_44047; ({ const Value t94700[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t94699, NM(204), SITE(62032), t94700, uint32_t(5)); }); });
(void)({ const Value t94701 = P14_44047; ({ const Value t94702[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_44048}; invoke(t94701, NM(203), SITE(62033), t94702, uint32_t(2)); }); });
(void)({ const Value t94703 = P14_44047; ({ const Value t94704[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t94703, NM(210), SITE(62034), t94704, uint32_t(2)); }); });
(void)({ const Value t94705 = P14_44047; ({ const Value t94706[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t94705, NM(203), SITE(62035), t94706, uint32_t(2)); }); });
if (less(get(K_44044, NM(300), SITE(62036)), Value(0.4), 1)) {
(void)({ const Value t94707 = P14_44047; ({ const Value t94708[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t94709 = P14_44047; ({ const Value t94710[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t94709, NM(209), SITE(62037), t94710, uint32_t(1)); }); }), Value(false)}; invoke(t94707, NM(203), SITE(62038), t94708, uint32_t(3)); }); });
}
(void)({ const Value t94711 = P14_44047; ({ const Value t94712[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_44045, NM(72), SITE(62039)), Value(1.0))}; invoke(t94711, NM(214), SITE(62040), t94712, uint32_t(9)); }); });
(void)({ const Value t94713 = P14_44047; ({ const Value t94714[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_44047, NM(196), SITE(62041)), Value(0.7)}; invoke(t94713, NM(205), SITE(62042), t94714, uint32_t(3)); }); });
Value l_44051 = Value(array()); Value s2_44052 = Value(array());
{ double e_44053 = 0.0;
for (; (e_44053 < 4.0); (e_44053 = (e_44053 + 1.0))) {
{
Value q2_44054 = add((go4_44050 ? t_44049 : Value(0.6)), Value(((e_44053 * M_PI) / 2.0))); double u_44055 = std::cos(num(q2_44054)); double v_44056 = std::sin(num(q2_44054));
(void)({ const Value t94716 = l_44051; ({ const Value t94717[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_44055 * 12.0)), Value((17.0 + (v_44056 * 12.0)))})})}; invoke(t94716, NM(5), SITE(62043), t94717, uint32_t(1)); }); });
{ double k_44057 = 0.0;
for (; (k_44057 <= 6.0); (k_44057 = (k_44057 + 1.0))) {
{
double r_44058 = (2.6 + (k_44057 * 1.55));
(void)({ const Value t94719 = s2_44052; ({ const Value t94720[] = {listed({listed({Value((u_44055 * r_44058)), Value((17.0 + (v_44056 * r_44058)))}), listed({Value(((u_44055 * r_44058) - (v_44056 * 1.9))), Value(((17.0 + (v_44056 * r_44058)) + (u_44055 * 1.9)))})})}; invoke(t94719, NM(5), SITE(62044), t94720, uint32_t(1)); }); });
}
} }
(void)({ const Value t94721 = s2_44052; ({ const Value t94722[] = {listed({listed({Value(((u_44055 * 2.6) - (v_44056 * 1.9))), Value(((17.0 + (v_44056 * 2.6)) + (u_44055 * 1.9)))}), listed({Value(((u_44055 * 11.9) - (v_44056 * 1.9))), Value(((17.0 + (v_44056 * 11.9)) + (u_44055 * 1.9)))})})}; invoke(t94721, NM(5), SITE(62045), t94722, uint32_t(1)); }); });
}
} }
(void)({ const Value t94723 = P14_44047; ({ const Value t94724[] = {s2_44052, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_44046, NM(191), SITE(62046))))))}; invoke(t94723, NM(205), SITE(62047), t94724, uint32_t(3)); }); });
(void)({ const Value t94725 = P14_44047; ({ const Value t94726[] = {l_44051, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_44046, NM(191), SITE(62048))))))}; invoke(t94725, NM(205), SITE(62049), t94726, uint32_t(3)); }); });
(void)({ const Value t94727 = P14_44047; ({ const Value t94728[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t94727, NM(207), SITE(62050), t94728, uint32_t(4)); }); });
return undefined;
}
// conveyor 13446
Value w6515(const Call& c) { Globals& G = *now_; (void)c;     Value K_44180 = c[0]; Value i_44181 = c[1]; Value T4_44182 = c[2]; 
Value P14_44183 = f89(K_44180, T4_44182, made(SHAPE(171), {Value((less(({ const Value t95166 = T4_44182; ({ const Value t95167[] = {Value(1.0)}; invoke(t95166, NM(97), SITE(62303), t95167, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_44184 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_44186 = 26.0; double a0_44187 = (-250.0); double a1_44188 = 250.0; Value up6_44189 = Value(array()); Value lo_44190 = Value(array());
{ double e_44192 = 0.0;
for (; (e_44192 <= n3_44186); (e_44192 = (e_44192 + 1.0))) {
{
Value a2_44193 = ({ const Value t95169[] = {Value(a0_44187), Value(a1_44188), Value((e_44192 / n3_44186))}; call(G.mix_26, undefined, t95169, uint32_t(3)); });
(void)({ const Value t95170 = up6_44189; ({ const Value t95171[] = {listed({a2_44193, Value((f6516(a2_44193) + 11.0))})}; invoke(t95170, NM(5), SITE(62304), t95171, uint32_t(1)); }); });
(void)({ const Value t95172 = lo_44190; ({ const Value t95173[] = {listed({a2_44193, Value((f6516(a2_44193) - 3.0))})}; invoke(t95172, NM(5), SITE(62305), t95173, uint32_t(1)); }); });
}
} }
(void)({ const Value t95174 = P14_44183; ({ const Value t95175[] = {up6_44189, lo_44190, Value(40.0), q2_44184, Value(0.9)}; invoke(t95174, NM(216), SITE(62306), t95175, uint32_t(5)); }); });
(void)({ const Value t95176 = P14_44183; ({ const Value t95177[] = {listed({up6_44189, lo_44190, ({ const Value t95178 = up6_44189; ({ const Value t95179[] = {Value(function(w6517, "", 1, {}, 2))}; invoke(t95178, NM(41), SITE(62307), t95179, uint32_t(1)); }); })}), q2_44184, Value(Jmax(1.1, (2.0 * num(get(T4_44182, NM(191), SITE(62308))))))}; invoke(t95176, NM(205), SITE(62309), t95177, uint32_t(3)); }); });
for (Walk t95180(listed({Value((-140.0)), Value(110.0)})); t95180.next();) { Value a2_44196 = t95180.now();
{
(void)({ const Value t95181 = P14_44183; ({ const Value t95182[] = {listed({listed({Value((num(a2_44196) - 24.0)), Value(0.0)}), listed({Value((num(a2_44196) - 4.0)), Value((f6516(a2_44196) - 3.0))})}), listed({listed({add(a2_44196, Value(24.0)), Value(0.0)}), listed({add(a2_44196, Value(4.0)), Value((f6516(a2_44196) - 3.0))})}), Value(5.0), q2_44184, Value(1.2)}; invoke(t95181, NM(216), SITE(62310), t95182, uint32_t(5)); }); });
(void)({ const Value t95183 = P14_44183; ({ const Value t95184[] = {Value((num(a2_44196) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t95183, NM(204), SITE(62311), t95184, uint32_t(5)); }); });
}
}
(void)({ const Value t95185 = P14_44183; ({ const Value t95186[] = {Value(250.0), Value((f6516(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_44184}; invoke(t95185, NM(206), SITE(62312), t95186, uint32_t(6)); }); });
(void)({ const Value t95187 = P14_44183; ({ const Value t95188[] = {Value((a0_44187 - 20.0)), Value((f6516(Value(a0_44187)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t95187, NM(204), SITE(62313), t95188, uint32_t(5)); }); });
(void)({ const Value t95189 = P14_44183; ({ const Value t95190[] = {Value((a0_44187 - 18.0)), Value((f6516(Value(a0_44187)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_44181, NM(72), SITE(62314)), made(SHAPE(408), {Value(1.0)})}; invoke(t95189, NM(214), SITE(62315), t95190, uint32_t(10)); }); });
(void)({ const Value t95191 = P14_44183; ({ const Value t95192[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t95191, NM(203), SITE(62316), t95192, uint32_t(2)); }); });
{ double e_44197 = 0.0;
for (; (e_44197 < 12.0); (e_44197 = (e_44197 + 1.0))) {
(void)({ const Value t95194 = P14_44183; ({ const Value t95195[] = {({ const Value t95196[] = {Value(a0_44187), Value(a1_44188), Value((e_44197 / 11.0))}; call(G.mix_26, undefined, t95196, uint32_t(3)); }), Value((f6516(({ const Value t95197[] = {Value(a0_44187), Value(a1_44188), Value((e_44197 / 11.0))}; call(G.mix_26, undefined, t95197, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t95194, NM(217), SITE(62317), t95195, uint32_t(6)); }); });
} }
(void)({ const Value t95198 = P14_44183; ({ const Value t95199[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95198, NM(217), SITE(62318), t95199, uint32_t(4)); }); });
return undefined;
}
// umbrella 15352
Value w6668(const Call& c) { (void)c;     Value P14_45026 = c[0]; Value a2_45027 = c[1]; Value h4_45028 = c[2]; Value w_45029 = c[3]; Value q2_45030 = c[4]; 
(void)({ const Value t97268 = P14_45026; ({ const Value t97269[] = {listed({listed({listed({a2_45027, Value(0.0)}), listed({a2_45027, h4_45028})})}), get(P14_45026, NM(196), SITE(63598)), Value(1.0)}; invoke(t97268, NM(205), SITE(63599), t97269, uint32_t(3)); }); });
(void)({ const Value t97270 = P14_45026; ({ const Value t97271[] = {listed({listed({Value((num(a2_45027) - num(w_45029))), Value((num(h4_45028) - 0.5))}), listed({Value((num(a2_45027) - (num(w_45029) * 0.5))), Value((num(h4_45028) - 0.05))}), listed({a2_45027, add(h4_45028, Value(0.15))}), listed({add(a2_45027, Value((num(w_45029) * 0.5))), Value((num(h4_45028) - 0.05))}), listed({add(a2_45027, w_45029), Value((num(h4_45028) - 0.5))})}), q2_45030}; invoke(t97270, NM(203), SITE(63600), t97271, uint32_t(2)); }); });
return undefined;
}
// beergarden 15598
Value w6690(const Call& c) { Globals& G = *now_; (void)c;     Value K_45169 = c[0]; Value q2_45170 = c[1]; Value T4_45171 = c[2]; 
Value P14_45172 = f89(K_45169, T4_45171, undefined);
(void)({ const Value t97651 = P14_45172; ({ const Value t97652[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(70), Value(2.0)}; invoke(t97651, NM(221), SITE(63833), t97652, uint32_t(5)); }); });
(void)({ const Value t97653 = P14_45172; ({ const Value t97654[] = {Value(9.4), Value(0.0), Value(10.5), TX(70), Value(4.0)}; invoke(t97653, NM(221), SITE(63834), t97654, uint32_t(5)); }); });
{ double e_45173 = 0.0;
for (; (e_45173 < 4.0); (e_45173 = (e_45173 + 1.0))) {
(void)({ const Value t97656[] = {P14_45172, Value(((-6.6) + (e_45173 * 3.6))), Value(2.2)}; call(G.table_502, undefined, t97656, uint32_t(3)); });
} }
if ((!truthy(({ const Value t97657[] = {K_45169}; call(G.warm2_497, undefined, t97657, uint32_t(1)); })) || less(get(get(K_45169, NM(91), SITE(63835)), NM(69), SITE(63836)), Value(0.2), 1))) {
return undefined;
}
for (Walk t97658(listed({Value((-3.6)), Value(3.6)})); t97658.next();) { Value a2_45174 = t97658.now();
(void)({ const Value t97659[] = {P14_45172, a2_45174, Value(2.9), Value(1.7), ({ Value t97660 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t97660, (less(a2_45174, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_501, undefined, t97659, uint32_t(5)); });
}
if (less(get(get(K_45169, NM(190), SITE(63837)), NM(321), SITE(63838)), Value((-9.0)), 1)) {
{
{ double e_45176 = 0.0;
for (; (e_45176 < 8.0); (e_45176 = (e_45176 + 1.0))) {
if (less(({ const Value t97662 = T4_45171; ({ const Value t97663[] = {Value((e_45176 + 3.0))}; invoke(t97662, NM(97), SITE(63839), t97663, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t97664[] = {K_45169, q2_45170, Value(((-7.0) + (e_45176 * 1.85))), made(SHAPE(1168), {TX(847), Value((truthy(double(i32(e_45176) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_45176, 3.0) == 0.0) ? TX(606) : ({ 0.0; undefined; })), Value(((e_45176 == 4.0) ? 2.0 : 0.0)), TX(6096)}), Value(e_45176)}; call(G.one2_498, undefined, t97664, uint32_t(5)); });
}
} }
Value g_45175 = ({ const Value t97665[] = {K_45169, Value(6.0), Value(0.9), ({ const Value t97666 = T4_45171; ({ const Value t97667[] = {Value(1.0)}; invoke(t97666, NM(97), SITE(63840), t97667, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t97665, uint32_t(4)); });
(void)({ const Value t97668 = K_45169; ({ const Value t97669[] = {({ Value t97670 = get(q2_45170, NM(81), SITE(63841)); add(t97670, get(g_45175, NM(0), SITE(63842))); }), get(q2_45170, NM(74), SITE(63843)), made(SHAPE(1169), {TX(338), TX(6097), TX(72), TX(606), Value((num(get(g_45175, NM(1204), SITE(63844))) * 4.4)), get(g_45175, NM(85), SITE(63845))})}; invoke(t97668, NM(96), SITE(63846), t97669, uint32_t(3)); }); });
{ double e_45177 = 0.0;
for (; (e_45177 < 4.0); (e_45177 = (e_45177 + 1.0))) {
(void)({ const Value t97672 = P14_45172; ({ const Value t97673[] = {Value(((-6.0) + (e_45177 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t97672, NM(208), SITE(63847), t97673, uint32_t(6)); }); });
} }
}
}
{ double e_45178 = 0.0;
for (; (e_45178 <= 16.0); (e_45178 = (e_45178 + 1.0))) {
(void)({ const Value t97675 = P14_45172; ({ const Value t97676[] = {Value(((-8.0) + e_45178)), Value((3.7 + (0.5 * std::cos((e_45178 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t97675, NM(217), SITE(63848), t97676, uint32_t(6)); }); });
} }
return undefined;
}
// function 16544
Value w6759(const Call& c) { (void)c;   const Value r_45549 = c.fn->held_()[0]; const Value a2_45545 = c.fn->held_()[1]; const Value b_45546 = c.fn->held_()[2]; const Value c2_45547 = c.fn->held_()[3]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_45552 = c[0]; 
return element(l_45552, std::floor(({ Value t98675 = f6757(a2_45545, b_45546, c2_45547, n3_45548); (num(t98675) * num(lengthOf(l_45552, SITE(64443)))); })));
}
// function 16546
Value w6761(const Call& c) { (void)c;   const Value r_45549 = c.fn->held_()[0]; const Value a2_45545 = c.fn->held_()[1]; const Value b_45546 = c.fn->held_()[2]; const Value c2_45547 = c.fn->held_()[3]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f6757(a2_45545, b_45546, c2_45547, n3_45548), Value(0.5), 0) ? (-1.0) : 1.0));
}
// skis 17755
Value w6793(const Call& c) { (void)c;     Value c2_45627 = c[0]; Value a2_45628 = c[1]; Value b_45629 = c[2]; Value y_45630 = c[3]; 
for (Walk t98783(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t98783.next();) { const Value t98784 = listOf(t98783.now()); Value u_45631 = element(t98784, 0.0); Value d_45632 = element(t98784, 1.0);
{
(void)({ const Value t98785 = c2_45627; ({ const Value t98786[] = {add(Value((num(a2_45628) - 0.1)), d_45632), add(add(y_45630, Value(0.1)), u_45631)}; invoke(t98785, NM(139), SITE(64498), t98786, uint32_t(2)); }); });
(void)({ const Value t98787 = c2_45627; ({ const Value t98788[] = {Value((num(add(b_45629, Value(0.25))) - num(d_45632))), add(add(y_45630, Value(0.1)), u_45631)}; invoke(t98787, NM(138), SITE(64499), t98788, uint32_t(2)); }); });
(void)({ const Value t98789 = c2_45627; ({ const Value t98790[] = {Value((num(add(b_45629, Value(0.4))) - num(d_45632))), add(add(y_45630, Value(0.1)), u_45631), Value((num(add(b_45629, Value(0.46))) - num(d_45632))), add(add(y_45630, Value(0.2)), u_45631)}; invoke(t98789, NM(322), SITE(64500), t98790, uint32_t(4)); }); });
}
}
(void)({ const Value t98791 = c2_45627; ({ const Value t98792[] = {add(a2_45628, Value(0.3)), y_45630}; invoke(t98791, NM(139), SITE(64501), t98792, uint32_t(2)); }); });
(void)({ const Value t98793 = c2_45627; ({ const Value t98794[] = {add(a2_45628, Value(0.3)), add(y_45630, Value(0.26))}; invoke(t98793, NM(138), SITE(64502), t98794, uint32_t(2)); }); });
(void)({ const Value t98795 = c2_45627; ({ const Value t98796[] = {Value((num(b_45629) - 0.2)), y_45630}; invoke(t98795, NM(139), SITE(64503), t98796, uint32_t(2)); }); });
(void)({ const Value t98797 = c2_45627; ({ const Value t98798[] = {Value((num(b_45629) - 0.2)), add(y_45630, Value(0.26))}; invoke(t98797, NM(138), SITE(64504), t98798, uint32_t(2)); }); });
return undefined;
}
// ask 18493
Value w6821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow4_45743 = c[0]; 
Value T4_45744 = get(self, NM(798), SITE(64806)); Value s2_45745 = get(T4_45744, NM(81), SITE(64807)); Value me_45746 = ({ const Value t99138 = T4_45744; ({ const Value t99139[] = {Value(({ Value t99140 = get(T4_45744, NM(892), SITE(64808)); Jmax(Jmax(0.0, num(t99140)), num(get(T4_45744, NM(1432), SITE(64809)))); }))}; invoke(t99138, NM(454), SITE(64810), t99139, uint32_t(1)); }); }); Value o_45747 = element(({ const Value t99143 = ({ const Value t99141 = get(T4_45744, NM(156), SITE(64811)); ({ const Value t99142[] = {Value(function(w6822, "", 1, {s2_45745, T4_45744, me_45746}, 2))}; invoke(t99141, NM(4), SITE(64812), t99142, uint32_t(1)); }); }); ({ const Value t99144[] = {Value(function(w6823, "", 2, {}, 2))}; invoke(t99143, NM(21), SITE(64813), t99144, uint32_t(1)); }); }), 0.0);
if (!truthy(o_45747)) {
return null;
}
(void)({ const Value t99146 = o_45747; Value t99145 = get(t99146, NM(2510), SITE(64814)); if (t99145.none()) { t99145 = ({ Value t99148 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t99148, std::floor((num(({ const Value t99147 = self; invoke(t99147, NM(1274), SITE(64816), nullptr, uint32_t(0)); })) * 10.0))); }); set(t99146, NM(2510), t99145, SITE(64815)); } t99145; });
if ((({ Value t99150 = get(T4_45744, NM(94), SITE(64817)); (num(t99150) - num(({ const Value t99149 = get(o_45747, NM(2511), SITE(64818)); !t99149.none() ? t99149 : Value((-9.0)); }))); }) < 0.7)) {
return o_45747;
}
(void)({ const Value t99151 = get(T4_45744, NM(94), SITE(64819)); set(o_45747, NM(2511), t99151, SITE(64820)); t99151; });
(void)({ const Value t99153 = add(({ const Value t99152 = get(o_45747, NM(1133), SITE(64821)); truthy(t99152) ? t99152 : Value(0.0); }), Value(1.0)); set(o_45747, NM(1133), t99153, SITE(64822)); t99153; });
if (({ Value t99154 = get(o_45747, NM(1133), SITE(64823)); less(t99154, get(o_45747, NM(2510), SITE(64824)), 0); })) {
return o_45747;
}
double n3_45748 = (6.0 + (4.0 * num(({ const Value t99155 = self; invoke(t99155, NM(1274), SITE(64825), nullptr, uint32_t(0)); }))));
(void)({ const Value t99156 = get(self, NM(1837), SITE(64826)); ({ const Value t99157[] = {made(SHAPE(1186), {o_45747, Value((truthy(slow4_45743) ? (0.9 + (1.4 * num(({ const Value t99158 = self; invoke(t99158, NM(1274), SITE(64827), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t99159 = self; invoke(t99159, NM(1274), SITE(64828), nullptr, uint32_t(0)); })))))), Value(function(w6824, "do", 1, {Value(n3_45748), T4_45744}, 2))})}; invoke(t99156, NM(5), SITE(64829), t99157, uint32_t(1)); }); });
return o_45747;
}
// halts 19518
Value w6922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46201 = c[0]; Value back4_46202 = c[1]; Value R3_46203 = c[2]; Value time_46204 = c[3]; 
Value T4_46205 = get(self, NM(798), SITE(66137)); Value w_46206 = get(T4_46205, NM(32), SITE(66138)); Value l_46207 = ({ const Value t100352 = ({ const Value t100350 = w_46206; ({ const Value t100351[] = {Value((num(s2_46201) - num(back4_46202))), add(s2_46201, R3_46203), TX(182)}; invoke(t100350, NM(83), SITE(66139), t100351, uint32_t(3)); }); }); set(self, NM(156), t100352, SITE(66140)); t100352; }); Value out7_46208 = Value(array());
for (Walk t100353(l_46207); t100353.next();) { Value i_46209 = t100353.now();
{
const Value t100354 = listOf(f15(i_46209, time_46204, get(w_46206, NM(62), SITE(66141)))); Value c2_46210 = element(t100354, 0.0); Value left_46211 = element(t100354, 1.0);
Value F6_46212 = ({ const Value t100355 = get(self, NM(445), SITE(66142)); ({ const Value t100356[] = {get(i_46209, NM(81), SITE(66143))}; invoke(t100355, NM(147), SITE(66144), t100356, uint32_t(1)); }); });
if (!truthy(F6_46212)) {
{
if (less(get(get(self, NM(445), SITE(66145)), NM(148), SITE(66146)), Value(30.0), 1)) {
(void)({ const Value t100357 = get(self, NM(445), SITE(66147)); invoke(t100357, NM(149), SITE(66148), nullptr, uint32_t(0)); });
}
(void)({ const Value t100358 = get(self, NM(445), SITE(66149)); ({ const Value t100359[] = {get(i_46209, NM(81), SITE(66150)), (F6_46212 = construct(global(NM(428), SITE(66151)), nullptr, uint32_t(0)))}; invoke(t100358, NM(150), SITE(66152), t100359, uint32_t(2)); }); });
}
}
if (equal(c2_46210, TX(20))) {
{
(void)({ const Value t100360 = F6_46212; invoke(t100360, NM(149), SITE(66153), nullptr, uint32_t(0)); });
(void)({ const bool t100361 = false; set(F6_46212, NM(1067), Value(t100361), SITE(66154)); t100361; });
continue;
}
}
if (!truthy(get(F6_46212, NM(1067), SITE(66155)))) {
{
(void)({ const bool t100362 = true; set(F6_46212, NM(1067), Value(t100362), SITE(66156)); t100362; });
for (Walk t100363(get(T4_46205, NM(156), SITE(66157))); t100363.next();) { Value o_46213 = t100363.now();
{
double x_46214 = ({ double t100366 = (({ double t100365 = ({ Value t100364 = get(i_46209, NM(81), SITE(66158)); (num(t100364) - num(get(o_46213, NM(81), SITE(66159)))); }); (t100365 * num(get(o_46213, NM(85), SITE(66160)))); }) - 7.5); (t100366 - (num(get(o_46213, NM(11), SITE(66161))) / 2.0)); });
if (((x_46214 > (-2.0)) && (((({ Value t100367 = get(o_46213, NM(141), SITE(66162)); (num(t100367) * num(get(o_46213, NM(141), SITE(66163)))); }) / 2.0) / Jmax(0.1, (x_46214 - 1.0))) > 2.6))) {
(void)({ const Value t100368 = F6_46212; ({ const Value t100369[] = {o_46213}; invoke(t100368, NM(432), SITE(66164), t100369, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t100370 = out7_46208; ({ const Value t100371[] = {made(SHAPE(1207), {get(i_46209, NM(81), SITE(66165)), Value(1.0), Value(true), Value(true), F6_46212, Value(true), left_46211})}; invoke(t100370, NM(5), SITE(66166), t100371, uint32_t(1)); }); });
}
}
return out7_46208;
}
// list 19742
Value w6943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46318 = c[0]; Value t_46319 = c[1]; Value me_46320 = c[2]; Value W6_46321 = c[3]; 
Value l_46322 = ({ const Value t100606 = self; ({ const Value t100607[] = {o_46318, W6_46321}; invoke(t100606, NM(947), SITE(66380), t100607, uint32_t(2)); }); }); Value us_46323 = made(SHAPE(1212), {get(self, NM(798), SITE(66381)), get(me_46320, NM(100), SITE(66382)), get(me_46320, NM(169), SITE(66383)), Value(Jmax(0.0, num(t_46319))), W6_46321, get(me_46320, NM(82), SITE(66384))});
(void)({ const Value t100608 = l_46322; ({ const Value t100609[] = {us_46323}; invoke(t100608, NM(5), SITE(66385), t100609, uint32_t(1)); }); });
return l_46322;
}
// peak 21322
Value w7039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47022 = c[0]; 
Value p_47023 = ({ const Value t102898 = get(self, NM(2407), SITE(69058)); ({ const Value t102899[] = {i_47022}; invoke(t102898, NM(147), SITE(69059), t102899, uint32_t(1)); }); });
if (!truthy(p_47023)) {
{
if (less(get(get(self, NM(2407), SITE(69060)), NM(148), SITE(69061)), Value(80.0), 1)) {
(void)({ const Value t102900 = get(self, NM(2407), SITE(69062)); invoke(t102900, NM(149), SITE(69063), nullptr, uint32_t(0)); });
}
(void)({ const Value t102901 = get(self, NM(2407), SITE(69064)); ({ const Value t102902[] = {i_47022, (p_47023 = ({ Value t102903 = get(self, NM(1561), SITE(69065)); Value t102904 = get(self, NM(86), SITE(69066)); Value t102905 = get(self, NM(65), SITE(69067)); f450(t102903, t102904, i_47022, t102905, get(self, NM(193), SITE(69068))); }))}; invoke(t102901, NM(150), SITE(69069), t102902, uint32_t(2)); }); });
}
}
return p_47023;
}
// up 21759
Value w7108(const Call& c) { Globals& G = *now_; (void)c;     Value t_47147 = c[0]; 
return made(SHAPE(800), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t103091[] = {Value((num(t_47147) * 20.0))}; call(G.sin2_668, undefined, t103091, uint32_t(1)); })))))});
}
// rgb 22641
Value w7174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47228 = c[0]; 
Value q2_47229 = ({ const Value t103212 = G.RGB_699; ({ const Value t103213[] = {s2_47228}; invoke(t103212, NM(147), SITE(69099), t103213, uint32_t(1)); }); });
if (truthy(q2_47229)) {
return q2_47229;
}
if (truthy(({ const Value t103214 = global(NM(126), SITE(69100)); ({ const Value t103215[] = {s2_47228}; invoke(t103214, NM(1505), SITE(69101), t103215, uint32_t(1)); }); }))) {
return s2_47228;
}
if (equal(element(s2_47228, 0.0), TX(1325))) {
(void)(q2_47229 = (less(lengthOf(s2_47228, SITE(69104)), Value(5.0), 0) ? ({ const Value t103216 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103217[] = {Value(function(w7175, "", 1, {s2_47228}, 2))}; invoke(t103216, NM(41), SITE(69102), t103217, uint32_t(1)); }); }) : ({ const Value t103218 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t103219[] = {Value(function(w7176, "", 1, {s2_47228}, 2))}; invoke(t103218, NM(41), SITE(69103), t103219, uint32_t(1)); }); })));
} else {
(void)(q2_47229 = ({ const Value t103225 = ({ const Value t103223 = ({ const Value t103222 = ({ const Value t103220 = s2_47228; ({ const Value t103221[] = {regex(TX(6179), "g")}; invoke(t103220, NM(1014), SITE(69105), t103221, uint32_t(1)); }); }); truthy(t103222) ? t103222 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t103224[] = {Value(0.0), Value(3.0)}; invoke(t103223, NM(187), SITE(69106), t103224, uint32_t(2)); }); }); ({ const Value t103226[] = {global(NM(1012), SITE(69107))}; invoke(t103225, NM(41), SITE(69108), t103226, uint32_t(1)); }); }));
}
if (less(get(G.RGB_699, NM(148), SITE(69109)), Value(600.0), 1)) {
(void)({ const Value t103227 = G.RGB_699; invoke(t103227, NM(149), SITE(69110), nullptr, uint32_t(0)); });
}
(void)({ const Value t103228 = G.RGB_699; ({ const Value t103229[] = {s2_47228, q2_47229}; invoke(t103228, NM(150), SITE(69111), t103229, uint32_t(2)); }); });
return q2_47229;
}
// shut 25725
Value w7240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47522 = c[0]; Value side7_47523 = c[1]; Value t103704 = c[2]; if (t103704.undef()) t103704 = Value(0.0); Value r_47524 = t103704; 
Value w_47525 = get(self, NM(32), SITE(69380)); Value l_47526 = ({ const Value t103705 = w_47525; ({ const Value t103706[] = {Value((({ double t103707 = (num(X_47522) - num(r_47524)); (t103707 - num(get(G.STOP_527, NM(127), SITE(69381)))); }) - 60.0)), add(({ Value t103708 = add(X_47522, r_47524); add(t103708, get(G.STOP_527, NM(127), SITE(69382))); }), Value(60.0))}; invoke(t103705, NM(83), SITE(69383), t103706, uint32_t(2)); }); });
for (Walk t103709(l_47526); t103709.next();) { Value i_47528 = t103709.now();
{
Value k_47529 = get(i_47528, NM(9), SITE(69384));
if (((((equal(k_47529, TX(41)) || equal(k_47529, TX(42))) || equal(k_47529, TX(43))) || equal(k_47529, TX(152))) || equal(k_47529, TX(636)))) {
{
if ((({ Value t103710 = add(X_47522, r_47524); less(t103710, get(i_47528, NM(81), SITE(69385)), 1); }) && ({ double t103711 = (num(X_47522) - num(r_47524)); less(Value(t103711), get(i_47528, NM(82), SITE(69386)), 0); }))) {
return k_47529;
}
}
} else {
if (equal(k_47529, TX(97))) {
{
if ((({ Value t103712 = add(X_47522, r_47524); less(t103712, get(i_47528, NM(81), SITE(69387)), 1); }) && ({ double t103714 = (num(X_47522) - num(r_47524)); less(Value(t103714), ({ const Value t103713 = get(i_47528, NM(82), SITE(69388)); !t103713.none() ? t103713 : get(i_47528, NM(81), SITE(69389)); }), 0); }))) {
return k_47529;
}
}
} else {
if ((equal(k_47529, TX(17)) || equal(k_47529, TX(18)))) {
{
if (truthy((less(side7_47523, Value(0.0), 1) ? Value(({ double t103715 = std::fabs((num(X_47522) - num(get(i_47528, NM(81), SITE(69390))))); less(Value(t103715), add(add(get(G.STOP_527, NM(127), SITE(69391)), Value(45.0)), r_47524), 0); })) : ({ const Value t103717 = get(i_47528, NM(454), SITE(69392)); !truthy(t103717) ? t103717 : Value(({ double t103716 = std::fabs((num(X_47522) - num(get(i_47528, NM(81), SITE(69393))))); less(Value(t103716), add(Value(60.0), r_47524), 0); })); })))) {
return k_47529;
}
}
} else {
if (equal(k_47529, TX(182))) {
{
if (({ double t103718 = std::fabs((num(X_47522) - num(get(i_47528, NM(81), SITE(69394))))); less(Value(t103718), add(Value(30.0), r_47524), 0); })) {
return k_47529;
}
}
}
}
}
}
}
}
Value C3_47527 = get(w_47525, NM(1362), SITE(69395));
if (truthy(({ Value t103720; t103720 = ({ const Value t103721 = C3_47527; if (t103721.none()) goto L103719; get(t103721, NM(794), SITE(69396)); }); L103719: t103720; }))) {
{
double n3_47530 = std::floor((num(X_47522) / 6000.0));
{ double j_47531 = (n3_47530 - 1.0);
for (; (j_47531 <= (n3_47530 + 1.0)); (j_47531 = (j_47531 + 1.0))) {
{
Value q2_47532 = ({ const Value t103723 = C3_47527; ({ const Value t103724[] = {Value(j_47531)}; invoke(t103723, NM(794), SITE(69397), t103724, uint32_t(1)); }); });
if (truthy(({ const Value t103726 = q2_47532; !truthy(t103726) ? t103726 : Value(({ double t103725 = std::fabs((num(get(q2_47532, NM(81), SITE(69398))) - num(X_47522))); less(Value(t103725), add(Value(34.0), r_47524), 0); })); }))) {
return TX(6200);
}
}
} }
}
}
if (truthy(({ const Value t103727 = lengthOf(l_47526, SITE(69399)); !truthy(t103727) ? t103727 : Value(equal(r_47524, Value(0.0))); }))) {
{
for (Walk t103728(l_47526); t103728.next();) { Value i_47533 = t103728.now();
if ((((equal(get(i_47533, NM(9), SITE(69400)), TX(159)) && less(side7_47523, Value(0.0), 0)) && less(get(i_47533, NM(74), SITE(69401)), Value(130.0), 0)) && (std::fabs((num(get(i_47533, NM(81), SITE(69402))) - num(X_47522))) < 26.0))) {
return TX(159);
}
}
}
}
return TX(26);
}
// group2 29152
Value w7453(const Call& c) { (void)c;     Value S37_48287 = c[0]; Value who4_48288 = c[1]; Value n3_48289 = c[2]; Value t106294 = c[3]; if (t106294.undef()) t106294 = TX(35); Value from3_48290 = t106294; Value t106295 = c[4]; if (t106295.undef()) t106295 = Value(0.9); Value gap3_48291 = t106295; 
return ({ const Value t106296 = global(NM(126), SITE(71546)); ({ const Value t106297[] = {made(SHAPE(9), {n3_48289}), Value(function(w7454, "", 2, {S37_48287, who4_48288, from3_48290, gap3_48291}, 2))}; invoke(t106296, NM(127), SITE(71547), t106297, uint32_t(2)); }); });
}
// function 30489
Value w7464(const Call& c) { (void)c;   const Value S37_48302 = c.fn->held_()[0]; const Value eat_48309 = c.fn->held_()[1];  Value a2_48318 = c[0]; 
const Value t106444 = listOf((truthy(({ const Value t106442 = S37_48302; ({ const Value t106443[] = {Value(0.32)}; invoke(t106442, NM(571), SITE(71652), t106443, uint32_t(1)); }); })) ? listed({TX(991)}) : (truthy(({ const Value t106440 = S37_48302; ({ const Value t106441[] = {Value(0.15)}; invoke(t106440, NM(571), SITE(71651), t106441, uint32_t(1)); }); })) ? listed({TX(847)}) : ({ const Value t106438 = S37_48302; ({ const Value t106439[] = {eat_48309}; invoke(t106438, NM(887), SITE(71650), t106439, uint32_t(1)); }); })))); Value p_48319 = element(t106444, 0.0); Value h4_48320 = element(t106444, 1.0); Value c2_48321 = element(t106444, 2.0);
return ({ const Value t106445 = a2_48318; ({ const Value t106446[] = {p_48319, ({ const Value t106447 = S37_48302; ({ const Value t106448[] = {Value(4.0), Value(9.0)}; invoke(t106447, NM(86), SITE(71653), t106448, uint32_t(2)); }); }), made(SHAPE(95), {h4_48320, c2_48321})}; invoke(t106445, NM(890), SITE(71654), t106446, uint32_t(3)); }); });
}
// wait 33990
static Sleeper g7620(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_48818 = c[0]; 
Value t_48819 = Value(0.0);
while (less(t_48819, secs_48818, 0)) {
(void)(t_48819 = ({ Value t109143 = t_48819; add(t109143, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7620(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7620(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// come 35173
Value w7821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49756 = c[0]; Value seen2_49757 = c[1]; 
Value R3_49758 = ({ Value t111059 = get(get(get(self, NM(32), SITE(75128)), NM(62), SITE(75129)), NM(365), SITE(75130)); element(t111059, element(({ const Value t111057 = get(self, NM(32), SITE(75131)); ({ const Value t111058[] = {get(st4_49756, NM(81), SITE(75132))}; invoke(t111057, NM(373), SITE(75133), t111058, uint32_t(1)); }); }), 0.0)); }); Value list4_49759 = ({ const Value t111062 = ({ const Value t111061 = ({ const Value t111060 = get(R3_49758, NM(465), SITE(75134)); truthy(t111060) ? t111060 : get(get(get(self, NM(32), SITE(75135)), NM(62), SITE(75136)), NM(465), SITE(75137)); }); truthy(t111061) ? t111061 : listed({listed({TX(5995), Value(1.0)})}); }); ({ const Value t111063[] = {Value(function(w7822, "", 1, {st4_49756, self}, 2))}; invoke(t111062, NM(4), SITE(75138), t111063, uint32_t(1)); }); });
if ((!truthy(lengthOf(list4_49759, SITE(75139))) || less(lengthOf(get(self, NM(156), SITE(75140)), SITE(75141)), Value(3.0), 1))) {
return undefined;
}
double a2_49760 = ({ Value t111067 = ({ const Value t111064 = self; invoke(t111064, NM(1274), SITE(75142), nullptr, uint32_t(0)); }); (num(t111067) * num(({ const Value t111065 = list4_49759; ({ const Value t111066[] = {Value(function(w7823, "", 2, {}, 2)), Value(0.0)}; invoke(t111065, NM(473), SITE(75143), t111066, uint32_t(2)); }); }))); }); Value k_49761 = element(element(list4_49759, 0.0), 0.0);
for (Walk t111068(list4_49759); t111068.next();) { Value r_49776 = t111068.now();
if (((a2_49760 = ({ double t111069 = a2_49760; (t111069 - num(element(r_49776, 1.0))); })) <= 0.0)) {
{
(void)(k_49761 = element(r_49776, 0.0));
break;
}
}
}
(void)({ const Value t111070 = get(self, NM(1276), SITE(75144)); ({ const Value t111071[] = {k_49761}; invoke(t111070, NM(5), SITE(75145), t111071, uint32_t(1)); }); });
if (({ Value t111074 = lengthOf(get(self, NM(1276), SITE(75146)), SITE(75147)); less(t111074, Value(Jmin(3.0, (num(lengthOf(({ const Value t111073 = ({ const Value t111072 = get(R3_49758, NM(465), SITE(75148)); truthy(t111072) ? t111072 : get(get(get(self, NM(32), SITE(75149)), NM(62), SITE(75150)), NM(465), SITE(75151)); }); truthy(t111073) ? t111073 : Value(array()); }), SITE(75152))) - 1.0))), 1); })) {
(void)({ const Value t111075 = get(self, NM(1276), SITE(75153)); invoke(t111075, NM(200), SITE(75154), nullptr, uint32_t(0)); });
}
Value K_49762 = ({ Value t111076 = G.KIND5_1001; element(t111076, k_49761); }); Value z_49763 = ({ Arr* t111077 = array(2); spread(t111077, get(K_49762, NM(74), SITE(75155))); t111077->push(({ const Value t111078 = self; invoke(t111078, NM(1274), SITE(75156), nullptr, uint32_t(0)); })); const Value t111077r = call(G.mix_26, undefined, t111077->a, uint32_t(t111077->n)); keep(t111077); t111077r; }); Value v_49764 = ({ Arr* t111079 = array(2); spread(t111079, get(K_49762, NM(141), SITE(75157))); t111079->push(({ const Value t111080 = self; invoke(t111080, NM(1274), SITE(75158), nullptr, uint32_t(0)); })); const Value t111079r = call(G.mix_26, undefined, t111079->a, uint32_t(t111079->n)); keep(t111079); t111079r; }); double n3_49765 = Jround(num(({ Arr* t111081 = array(2); spread(t111081, get(K_49762, NM(86), SITE(75159))); t111081->push(Value(Jpow(num(({ const Value t111082 = self; invoke(t111082, NM(1274), SITE(75160), nullptr, uint32_t(0)); })), 1.5))); const Value t111081r = call(G.mix_26, undefined, t111081->a, uint32_t(t111081->n)); keep(t111081); t111081r; }))); Value pad2_49766 = add(({ Value t111085 = ({ const Value t111083 = get(K_49762, NM(430), SITE(75161)); truthy(t111083) ? t111083 : Value(6.0); }); add(t111085, Value((truthy(({ const Value t111084 = get(K_49762, NM(789), SITE(75162)); truthy(t111084) ? t111084 : get(K_49762, NM(195), SITE(75163)); })) ? (n3_49765 * 2.4) : 0.0))); }), Value(8.0)); double dir_49767 = (less(({ const Value t111086 = self; invoke(t111086, NM(1274), SITE(75164), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_49768 = ({ double t111089 = ({ double t111088 = (num(v_49764) * dir_49767); (t111088 - (num(({ const Value t111087 = get(st4_49756, NM(237), SITE(75165)); truthy(t111087) ? t111087 : Value(0.0); })) / 0.72)); }); (t111089 - num(get(st4_49756, NM(141), SITE(75166)))); }); double side7_49769 = ((std::fabs(rel_49768) < 2.0) ? (less(get(st4_49756, NM(141), SITE(75167)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_49768 < 0.0) ? 1.0 : (-1.0)));
Value g_49770 = made(SHAPE(1345), {k_49761, K_49762, z_49763, v_49764, Value(n3_49765), pad2_49766, Value(dir_49767), (truthy(seen2_49757) ? ({ Value t111092 = get(st4_49756, NM(81), SITE(75168)); add(t111092, Value((num(({ const Value t111090[] = {Value((-num(get(st4_49756, NM(37), SITE(75169))))), get(st4_49756, NM(264), SITE(75170)), Value((0.15 + (0.75 * num(({ const Value t111091 = self; invoke(t111091, NM(1274), SITE(75171), nullptr, uint32_t(0)); })))))}; call(G.mix_26, undefined, t111090, uint32_t(3)); })) * num(z_49763)))); }) : ({ Value t111093 = get(st4_49756, NM(81), SITE(75172)); add(t111093, ((side7_49769 > 0.0) ? add(Value((num(get(st4_49756, NM(264), SITE(75173))) * num(z_49763))), pad2_49766) : Value((((-num(get(st4_49756, NM(37), SITE(75174)))) * num(z_49763)) - num(pad2_49766))))); })), ({ Value t111096 = get(st4_49756, NM(575), SITE(75175)); add(t111096, Value((num(z_49763) * num(({ Arr* t111094 = array(2); spread(t111094, get(K_49762, NM(603), SITE(75176))); t111094->push(({ const Value t111095 = self; invoke(t111095, NM(1274), SITE(75177), nullptr, uint32_t(0)); })); const Value t111094r = call(G.mix_26, undefined, t111094->a, uint32_t(t111094->n)); keep(t111094); t111094r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t111097 = self; invoke(t111097, NM(1274), SITE(75178), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t111101 = (16.0 * num(({ const Value t111098 = get(K_49762, NM(959), SITE(75179)); truthy(t111098) ? t111098 : Value(1.0); }))); (t111101 * num(({ const Value t111099[] = {Value(0.8), Value(1.3), ({ const Value t111100 = self; invoke(t111100, NM(1274), SITE(75180), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111099, uint32_t(3)); }))); })), Value((less(({ const Value t111102 = self; invoke(t111102, NM(1274), SITE(75181), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t111103 = self; invoke(t111103, NM(1274), SITE(75182), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(86), SITE(75183)), Value(((num(({ const Value t111104 = self; invoke(t111104, NM(1274), SITE(75184), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach5_49771 = ((num(({ Value t111105 = get(st4_49756, NM(37), SITE(75185)); add(t111105, get(st4_49756, NM(264), SITE(75186))); })) * num(z_49763)) / Jmax(4.0, std::fabs(rel_49768)));
(void)({ const double t111108 = (reach5_49771 * num(({ const Value t111106[] = {Value(0.12), Value(0.4), ({ const Value t111107 = self; invoke(t111107, NM(1274), SITE(75187), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111106, uint32_t(3)); }))); set(g_49770, NM(404), Value(t111108), SITE(75188)); t111108; });
(void)({ const Value t111112 = ({ Value t111111 = get(g_49770, NM(404), SITE(75189)); add(t111111, ({ const Value t111109[] = {Value(14.0), Value(55.0), ({ const Value t111110 = self; invoke(t111110, NM(1274), SITE(75190), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111109, uint32_t(3)); })); }); set(g_49770, NM(892), t111112, SITE(75191)); t111112; });
(void)({ const Value t111113 = get(self, NM(156), SITE(75192)); ({ const Value t111114[] = {g_49770}; invoke(t111113, NM(5), SITE(75193), t111114, uint32_t(1)); }); });
if (truthy(get(K_49762, NM(1982), SITE(75194)))) {
(void)({ const Value t111115 = get(self, NM(1299), SITE(75195)); ({ const Value t111116[] = {made(SHAPE(331), {get(K_49762, NM(1982), SITE(75196)), z_49763, Value((side7_49769 * 0.8))})}; invoke(t111115, NM(5), SITE(75197), t111116, uint32_t(1)); }); });
}
return undefined;
}
// constructor 36275
Value w7847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_49905 = c[0]; 
(void)({ const Value t111630 = w_49905; set(self, NM(32), t111630, SITE(75558)); t111630; });
(void)({ const Value t111631 = null; set(self, NM(93), t111631, SITE(75559)); t111631; });
(void)({ const double t111632 = 0.0; set(self, NM(81), Value(t111632), SITE(75560)); t111632; });
(void)({ const double t111633 = 0.0; set(self, NM(141), Value(t111633), SITE(75561)); t111633; });
(void)({ const Value t111634 = construct(global(NM(369), SITE(75562)), nullptr, uint32_t(0)); set(self, NM(757), t111634, SITE(75563)); t111634; });
(void)({ const Value t111635 = construct(global(NM(369), SITE(75564)), nullptr, uint32_t(0)); set(self, NM(825), t111635, SITE(75565)); t111635; });
(void)({ const Value t111636 = construct(global(NM(369), SITE(75566)), nullptr, uint32_t(0)); set(self, NM(768), t111636, SITE(75567)); t111636; });
(void)({ const double t111637 = 0.0; set(self, NM(1420), Value(t111637), SITE(75568)); t111637; });
(void)({ const double t111638 = 0.0; set(self, NM(179), Value(t111638), SITE(75569)); t111638; });
return self;
}
// at11 41043
Value f7943(Value x_50372, Value y_50373, Value B8_50355, Value P14_50356) { 
(void)({ const double t112552 = Jmin(num(element(B8_50355, 0.0)), num(x_50372)); put(B8_50355, Value(0.0), Value(t112552)); t112552; });
(void)({ const double t112553 = Jmin(num(element(B8_50355, 1.0)), num(y_50373)); put(B8_50355, Value(1.0), Value(t112553)); t112553; });
(void)({ const double t112554 = Jmax(num(element(B8_50355, 2.0)), num(x_50372)); put(B8_50355, Value(2.0), Value(t112554)); t112554; });
(void)({ const double t112555 = Jmax(num(element(B8_50355, 3.0)), num(y_50373)); put(B8_50355, Value(3.0), Value(t112555)); t112555; });
if (less(lengthOf(P14_50356, SITE(76183)), Value(400.0), 0)) {
(void)({ const Value t112556 = P14_50356; ({ const Value t112557[] = {listed({x_50372, y_50373})}; invoke(t112556, NM(5), SITE(76184), t112557, uint32_t(1)); }); });
}
return undefined;
}
// function 43399
Value w8063(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value j_50725 = c.fn->held_()[4]; const Value D9_50749 = c.fn->held_()[5]; const Value w_50727 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50852 = c[0]; 
double X_50853 = (S03_50729 + ({ Value t113497 = ({ const Value t113496[] = {Value(0.0)}; call(h4_50852, undefined, t113496, uint32_t(1)); }); (num(t113497) * G.CELL7_1145); })); double o_50854 = ({ double t113503 = f8055(Value(X_50853), ({ const Value t113498[] = {Value(1.0)}; call(h4_50852, undefined, t113498, uint32_t(1)); }), w_50727); (t113503 + ({ double t113502 = ({ double t113500 = (less(({ const Value t113499[] = {Value(2.0)}; call(h4_50852, undefined, t113499, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113500 * G.TRACK_60); }); (t113502 * (0.7 + (0.6 * num(({ const Value t113501[] = {Value(3.0)}; call(h4_50852, undefined, t113501, uint32_t(1)); }))))); })); }); double n3_50855 = (less(({ const Value t113504[] = {Value(4.0)}; call(h4_50852, undefined, t113504, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f8057(Value((X_50853 - 3.0)), Value((X_50853 + 5.0)), free4_50737, N8_50730))) {
{ double e_50856 = 0.0;
for (; (e_50856 < n3_50855); (e_50856 = (e_50856 + 1.0))) {
(void)({ Value t113520 = ({ const Value t113506 = self; ({ const Value t113507[] = {Value((X_50853 + ({ double t113509 = e_50856; (t113509 * (1.0 + (1.5 * num(({ const Value t113508[] = {Value(5.0)}; call(h4_50852, undefined, t113508, uint32_t(1)); }))))); }))), Value((o_50854 + (({ double t113511 = e_50856; (t113511 * (num(({ const Value t113510[] = {Value(6.0)}; call(h4_50852, undefined, t113510, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t113513 = (0.42 * num(({ const Value t113512[] = {Value(7.0)}; call(h4_50852, undefined, t113512, uint32_t(1)); }))); (t113513 / (1.0 + e_50856)); }))), Value((0.75 + (0.6 * num(({ const Value t113514[] = {Value(8.0)}; call(h4_50852, undefined, t113514, uint32_t(1)); }))))), ({ double t113518 = ({ double t113515 = (num(j_50725) * 7.0); (t113515 + (e_50856 * 3.0)); }); add(Value(t113518), ({ const Value t113516[] = {Value((num(({ const Value t113517[] = {Value(9.0)}; call(h4_50852, undefined, t113517, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113516, uint32_t(1)); })); })}; invoke(t113506, NM(1701), SITE(76823), t113507, uint32_t(5)); }); }); Value t113521 = add(D9_50749, Value((0.14 * num(({ const Value t113519[] = {Value(10.0)}; call(h4_50852, undefined, t113519, uint32_t(1)); }))))); f8045(t113520, t113521, made(SHAPE(1383), {Value(1.0), Value(0.8)}), out7_50726); });
} }
}
return undefined;
}
// function 44177
Value w8111(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_51113 = c.fn->held_()[0]; const Value g_51115 = c.fn->held_()[1];  Value x_51118 = c[0]; Value y_51119 = c[1]; 
(void)(x_51118 = Value((num(x_51118) * num(P14_51113))));
(void)(y_51119 = Value((num(y_51119) * num(P14_51113))));
double i_51120 = std::floor(num(x_51118)); double j_51121 = std::floor(num(y_51119)); double u_51122 = (num(x_51118) - i_51120); double v_51123 = (num(y_51119) - j_51121); double s2_51125 = (((u_51122 * u_51122) * u_51122) * ((u_51122 * ((u_51122 * 6.0) - 15.0)) + 10.0)); double t_51126 = (((v_51123 * v_51123) * v_51123) * ((v_51123 * ((v_51123 * 6.0) - 15.0)) + 10.0));
return ({ const Value t113970[] = {({ const Value t113971[] = {Value(f8112(0.0, 0.0, u_51122, v_51123, j_51121, P14_51113, i_51120, g_51115)), Value(f8112(1.0, 0.0, (u_51122 - 1.0), v_51123, j_51121, P14_51113, i_51120, g_51115)), Value(s2_51125)}; call(G.mix_26, undefined, t113971, uint32_t(3)); }), ({ const Value t113972[] = {Value(f8112(0.0, 1.0, u_51122, (v_51123 - 1.0), j_51121, P14_51113, i_51120, g_51115)), Value(f8112(1.0, 1.0, (u_51122 - 1.0), (v_51123 - 1.0), j_51121, P14_51113, i_51120, g_51115)), Value(s2_51125)}; call(G.mix_26, undefined, t113972, uint32_t(3)); }), Value(t_51126)}; call(G.mix_26, undefined, t113970, uint32_t(3)); });
}
// line 46094
Value w8220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t115340 = get(self, NM(2683), SITE(77678)); equal(t115340, Value(G.LIVE2_1261)); })) {
return (truthy(get(self, NM(757), SITE(77685))) ? glue({get(get(self, NM(897), SITE(77679)), NM(18), SITE(77680)), TX(6431), Value(Jround(num(get(get(self, NM(757), SITE(77681)), NM(70), SITE(77682))))), TX(6432), G.CREDIT_1271}) : glue({TX(6433), get(get(self, NM(897), SITE(77683)), NM(18), SITE(77684)), TX(6434), G.CREDIT_1271}));
}
Value n3_51928 = get(self, NM(907), SITE(77686)); Value T4_51929 = ({ const Value t115344 = ({ Value t115342; t115342 = ({ const Value t115343 = get(self, NM(1276), SITE(77687)); if (t115343.none()) goto L115341; get(t115343, NM(70), SITE(77688)); }); L115341: t115342; }); !t115344.none() ? t115344 : Value(10.0); });
if ((((equal(n3_51928, TX(6428)) || equal(n3_51928, TX(6430))) || equal(n3_51928, TX(6429))) && less(get(self, NM(483), SITE(77689)), Value(14.0), 1))) {
return TX(6435);
}
if ((equal(n3_51928, TX(6426)) && !truthy(get(self, NM(453), SITE(77690))))) {
return TX(6436);
}
return (({ Value t115345 = get(self, NM(2683), SITE(77691)); equal(t115345, Value(G.RANDOM_1262)); }) ? n3_51928 : TX(26));
}
// puddle 46371
Value w8229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_52022 = c[0]; 
Value r_52023 = ({ const Value t115887[] = {get(self, NM(72), SITE(78189)), Value(2101.0), i_52022}; call(G.hash_29, undefined, t115887, uint32_t(3)); }); double a2_52024 = ({ double t115889 = (num(i_52022) * 26.0); (t115889 + (20.0 * num(({ const Value t115888[] = {get(self, NM(72), SITE(78190)), Value(2102.0), i_52022}; call(G.hash_29, undefined, t115888, uint32_t(3)); })))); }); double len_52025 = (2.2 + (7.0 * Jpow(num(({ const Value t115890[] = {get(self, NM(72), SITE(78191)), Value(2103.0), i_52022}; call(G.hash_29, undefined, t115890, uint32_t(3)); })), 2.0)));
return listed({Value(a2_52024), Value((a2_52024 + len_52025)), Value((0.6 + (9.0 * num(r_52023))))});
}
// function 47062
Value w8290(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_52265 = truthy(c.fn->held_()[0]); const Value c2_52256 = c.fn->held_()[1]; const double blow3_52267 = num(c.fn->held_()[2]); const Value time_52259 = c.fn->held_()[3]; const Value P14_52261 = c.fn->held_()[4]; const Value here3_52257 = c.fn->held_()[5];   
if (west_52265) {
{
for (Walk t116817(listed({Value(0.0), Value(0.8)})); t116817.next();) { Value X_52297 = t116817.now();
{
(void)({ const Value t116818 = c2_52256; invoke(t116818, NM(54), SITE(78900), nullptr, uint32_t(0)); });
(void)({ const Value t116819 = c2_52256; ({ const Value t116820[] = {X_52297, Value(0.0)}; invoke(t116819, NM(153), SITE(78901), t116820, uint32_t(2)); }); });
(void)({ const Value t116821 = c2_52256; ({ const Value t116822[] = {Value(({ Value t116824 = ({ const Value t116823[] = {Value((blow3_52267 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t116823, uint32_t(3)); }); (num(t116824) * std::fabs(std::sin(num(add(Value((num(time_52259) * 3.0)), X_52297))))); }))}; invoke(t116821, NM(526), SITE(78902), t116822, uint32_t(1)); }); });
(void)({ const Value t116826 = ({ const Value t116825[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_52261, undefined, t116825, uint32_t(1)); }); set(c2_52256, NM(49), t116826, SITE(78903)); t116826; });
(void)({ const Value t116827 = c2_52256; invoke(t116827, NM(132), SITE(78904), nullptr, uint32_t(0)); });
(void)({ const Value t116828 = c2_52256; ({ const Value t116829[] = {Value(0.02), Value(0.0)}; invoke(t116828, NM(139), SITE(78905), t116829, uint32_t(2)); }); });
(void)({ const Value t116830 = c2_52256; ({ const Value t116831[] = {Value(0.0), Value(0.5)}; invoke(t116830, NM(138), SITE(78906), t116831, uint32_t(2)); }); });
(void)({ const Value t116832 = c2_52256; invoke(t116832, NM(136), SITE(78907), nullptr, uint32_t(0)); });
(void)({ const Value t116833 = c2_52256; invoke(t116833, NM(132), SITE(78908), nullptr, uint32_t(0)); });
(void)({ const Value t116834 = c2_52256; ({ const Value t116835[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU26_1287)}; invoke(t116834, NM(133), SITE(78909), t116835, uint32_t(7)); }); });
(void)({ const Value t116836 = c2_52256; invoke(t116836, NM(134), SITE(78910), nullptr, uint32_t(0)); });
(void)({ const Value t116837 = c2_52256; invoke(t116837, NM(136), SITE(78911), nullptr, uint32_t(0)); });
(void)({ const Value t116838 = c2_52256; invoke(t116838, NM(132), SITE(78912), nullptr, uint32_t(0)); });
(void)({ const Value t116839 = c2_52256; ({ const Value t116840[] = {Value(0.18), Value(0.7)}; invoke(t116839, NM(139), SITE(78913), t116840, uint32_t(2)); }); });
(void)({ const Value t116841 = c2_52256; ({ const Value t116842[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t116841, NM(322), SITE(78914), t116842, uint32_t(4)); }); });
(void)({ const Value t116843 = c2_52256; ({ const Value t116844[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t116843, NM(322), SITE(78915), t116844, uint32_t(4)); }); });
(void)({ const Value t116845 = c2_52256; invoke(t116845, NM(136), SITE(78916), nullptr, uint32_t(0)); });
(void)({ const Value t116846 = c2_52256; invoke(t116846, NM(61), SITE(78917), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t116847 = self; ({ const Value t116848[] = {c2_52256, P14_52261, Value(0.0), Value(0.9)}; invoke(t116847, NM(2717), SITE(78918), t116848, uint32_t(4)); }); });
if (less(get(here3_52257, NM(2693), SITE(78919)), Value(1.0), 1)) {
{
(void)({ const Value t116851 = ({ const Value t116849[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t116850[] = {get(here3_52257, NM(2693), SITE(78920)), Value(1.0), Value(2.2)}; call(G.ease_28, undefined, t116850, uint32_t(3)); })}; call(P14_52261, undefined, t116849, uint32_t(2)); }); set(c2_52256, NM(49), t116851, SITE(78921)); t116851; });
(void)({ const Value t116852 = c2_52256; invoke(t116852, NM(132), SITE(78922), nullptr, uint32_t(0)); });
(void)({ const Value t116853 = c2_52256; ({ const Value t116854[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t116853, NM(146), SITE(78923), t116854, uint32_t(5)); }); });
(void)({ const Value t116855 = c2_52256; invoke(t116855, NM(134), SITE(78924), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// pieces 47241
Value w8300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52342 = c[0]; Value A3_52343 = c[1]; 
Value out7_52344 = Value(array()); const Value t117070 = K_52342; needObject(t117070); Value here3_52345 = get(t117070, NM(91), SITE(79092)); Value world_52346 = get(t117070, NM(90), SITE(79093)); Value time_52347 = get(t117070, NM(94), SITE(79094));
if (truthy(get(here3_52345, NM(427), SITE(79095)))) {
return out7_52344;
}
for (Walk t117071(get(self, NM(156), SITE(79096))); t117071.next();) { Value e_52348 = t117071.now();
if (less(get(e_52348, NM(74), SITE(79097)), Value(45.0), 0)) {
(void)({ const Value t117072 = out7_52344; ({ const Value t117073[] = {listed({get(e_52348, NM(74), SITE(79098)), Value(function(w8301, "", 0, {K_52342, e_52348, self}, 2))})}; invoke(t117072, NM(5), SITE(79099), t117073, uint32_t(1)); }); });
}
}
for (Walk t117074(get(A3_52343, NM(947), SITE(79100))); t117074.next();) { Value o_52349 = t117074.now();
if (!truthy(get(o_52349, NM(820), SITE(79101)))) {
{
Value z_52350 = ({ const Value t117075 = A3_52343; ({ const Value t117076[] = {o_52349}; invoke(t117075, NM(1371), SITE(79102), t117076, uint32_t(1)); }); });
(void)({ const Value t117077 = out7_52344; ({ const Value t117078[] = {listed({Value((num(z_52350) - 0.015)), Value(function(w8302, "", 0, {K_52342, o_52349, z_52350, self}, 2))})}; invoke(t117077, NM(5), SITE(79103), t117078, uint32_t(1)); }); });
}
}
}
(void)({ const Value t117079 = self; ({ const Value t117080[] = {K_52342, out7_52344}; invoke(t117079, NM(2721), SITE(79104), t117080, uint32_t(2)); }); });
(void)({ const Value t117081 = self; ({ const Value t117082[] = {K_52342, out7_52344}; invoke(t117081, NM(2722), SITE(79105), t117082, uint32_t(2)); }); });
return out7_52344;
}
// function 53841
Value w8512(const Call& c) { (void)c;   const Value h4_53987 = c.fn->held_()[0]; const Value a2_53985 = c.fn->held_()[1]; const double lean5_53989 = num(c.fn->held_()[2]); const Value b_53986 = c.fn->held_()[3];  Value __53995 = c[0]; Value e_53996 = c[1]; 
double u_53997 = ({ Value t120213 = add(e_53996, Value(0.6)); (num(t120213) / (num(h4_53987) * 2.2)); }); Value x_53998 = add(a2_53985, Value((lean5_53989 * u_53997))); double w_53999 = (0.24 - (0.08 * u_53997));
return listed({listed({Value((num(x_53998) - w_53999)), add(add(b_53986, Value((num(h4_53987) * u_53997))), Value(0.05))}), listed({x_53998, Value((num(add(b_53986, Value((num(h4_53987) * u_53997)))) - 0.05))}), listed({add(x_53998, Value(w_53999)), add(add(b_53986, Value((num(h4_53987) * u_53997))), Value(0.05))})});
}
// leaf4 53845
Value f8513(double e_54000, double len_54001, Value col_54002, Value X_53990, Value Y_53991, Value P14_53984) { 
double u_54003 = (M_PI * e_54000); Value up6_54004 = Value(array()); Value lo_54005 = Value(array());
{ double k_54006 = 0.0;
for (; (k_54006 <= 6.0); (k_54006 = (k_54006 + 1.0))) {
{
double v_54007 = (k_54006 / 6.0); Value x_54008 = add(X_53990, Value(((std::cos(u_54003) * len_54001) * v_54007))); double y_54009 = (num(add(Y_53991, Value((((std::sin(u_54003) * len_54001) * v_54007) * 0.92)))) - ((0.95 * v_54007) * v_54007)); double w_54010 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_54007 * 0.9))))), 0.7));
(void)({ const Value t120215 = up6_54004; ({ const Value t120216[] = {listed({x_54008, Value((y_54009 + (w_54010 * 0.45)))})}; invoke(t120215, NM(5), SITE(81469), t120216, uint32_t(1)); }); });
(void)({ const Value t120217 = lo_54005; ({ const Value t120218[] = {listed({x_54008, Value((y_54009 - (w_54010 * 0.75)))})}; invoke(t120217, NM(942), SITE(81470), t120218, uint32_t(1)); }); });
}
} }
(void)({ const Value t120219 = P14_53984; ({ const Value t120220[] = {({ Arr* t120221 = array(2); spread(t120221, up6_54004); spread(t120221, lo_54005); Value{t120221}; }), ({ const Value t120222 = get(P14_53984, NM(956), SITE(81471)); ({ const Value t120223[] = {col_54002, Value(0.35)}; invoke(t120222, NM(245), SITE(81472), t120223, uint32_t(2)); }); }), Value(false)}; invoke(t120219, NM(203), SITE(81473), t120220, uint32_t(3)); }); });
return undefined;
}
// woodbridge 54097
Value w8531(const Call& c) { Globals& G = *now_; (void)c;     Value K_54156 = c[0]; Value i_54157 = c[1]; Value T4_54158 = c[2]; 
Value R3_54159 = ({ const Value t120665[] = {K_54156}; call(G.river3_1442, undefined, t120665, uint32_t(1)); });
if (!truthy(R3_54159)) {
return undefined;
}
double z_54160 = 128.0;
if ((less(({ const Value t120666[] = {get(K_54156, NM(90), SITE(81715)), Value((num(get(i_54157, NM(81), SITE(81716))) - 80.0))}; call(G.far2_345, undefined, t120666, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t120667[] = {get(K_54156, NM(90), SITE(81717)), add(get(i_54157, NM(81), SITE(81718)), Value(80.0))}; call(G.far2_345, undefined, t120667, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_54161 = ({ Value t120668 = get(K_54156, NM(154), SITE(81719)); (num(t120668) / num(add(Value(z_54160), get(K_54156, NM(249), SITE(81720))))); }); Value P14_54162 = ({ const Value t120669[] = {K_54156, ({ Obj* t120670 = object(4); copyInto(t120670, T4_54158); t120670->put(NM(76), ({ const Value t120671 = K_54156; ({ const Value t120672[] = {get(i_54157, NM(81), SITE(81721)), Value(z_54160)}; invoke(t120671, NM(260), SITE(81722), t120672, uint32_t(2)); }); })); t120670->put(NM(33), ({ const Value t120673 = K_54156; ({ const Value t120674[] = {get(R3_54159, NM(395), SITE(81723)), Value(z_54160)}; invoke(t120673, NM(261), SITE(81724), t120674, uint32_t(2)); }); })); t120670->put(NM(191), Value(m3_54161)); Value{t120670}; }), made(SHAPE(171), {Value((less(({ const Value t120675 = T4_54158; ({ const Value t120676[] = {Value(1.0)}; invoke(t120675, NM(97), SITE(81725), t120676, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120669, uint32_t(3)); }); Value wood4_54163 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_54164 = 92.0;
Value st4_54165 = Value(array());
{ double e_54166 = 0.0;
for (; (e_54166 <= 16.0); (e_54166 = (e_54166 + 1.0))) {
{
double a2_54167 = ((-l_54164) + (((e_54166 * 2.0) * l_54164) / 16.0));
(void)({ const Value t120678 = st4_54165; ({ const Value t120679[] = {listed({listed({Value(a2_54167), Value((-1.0))}), listed({Value(a2_54167), Value(2.6)})}), listed({listed({Value((a2_54167 + 1.2)), Value((-1.0))}), listed({Value((a2_54167 + 1.2)), Value(2.6)})})}; invoke(t120678, NM(5), SITE(81726), t120679, uint32_t(2)); }); });
}
} }
(void)({ const Value t120680 = P14_54162; ({ const Value t120681[] = {st4_54165, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_54161)))}; invoke(t120680, NM(205), SITE(81727), t120681, uint32_t(3)); }); });
for (Walk t120682(listed({Value((-1.0)), Value(1.0)})); t120682.next();) { Value d_54168 = t120682.now();
{
(void)({ const Value t120683 = P14_54162; ({ const Value t120684[] = {listed({listed({Value((num(d_54168) * (l_54164 - 2.0))), Value((-1.0))}), listed({Value((num(d_54168) * (l_54164 - 2.0))), Value(2.4)}), listed({Value((num(d_54168) * (l_54164 + 22.0))), Value(1.6)}), listed({Value((num(d_54168) * (l_54164 + 30.0))), Value((-1.0))})}), G.STONE2_1445}; invoke(t120683, NM(203), SITE(81728), t120684, uint32_t(2)); }); });
(void)({ const Value t120685 = P14_54162; ({ const Value t120686[] = {Value((num(d_54168) * (l_54164 + 9.0))), Value(1.8), Value(12.0), TX(70), add(Value(2.0), d_54168)}; invoke(t120685, NM(221), SITE(81729), t120686, uint32_t(5)); }); });
(void)({ const Value t120687 = P14_54162; ({ const Value t120688[] = {Value((num(d_54168) * (l_54164 + 18.0))), Value(1.4), Value(9.0), TX(70), Value(4.0)}; invoke(t120687, NM(221), SITE(81730), t120688, uint32_t(5)); }); });
}
}
(void)({ const Value t120689 = P14_54162; ({ const Value t120690[] = {Value((-l_54164)), Value(2.5), Value((2.0 * l_54164)), Value(1.3), wood4_54163}; invoke(t120689, NM(204), SITE(81731), t120690, uint32_t(5)); }); });
(void)({ const Value t120691 = P14_54162; ({ const Value t120692[] = {Value((-l_54164)), Value(3.8), Value((2.0 * l_54164)), Value(1.5), ({ const Value t120693 = K_54156; ({ const Value t120694[] = {({ const Value t120695 = K_54156; ({ const Value t120696[] = {({ const Value t120697 = get(K_54156, NM(190), SITE(81732)); ({ const Value t120698[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t120697, NM(229), SITE(81733), t120698, uint32_t(1)); }); }), G.WARM3_262, Value((0.45 * num(({ const Value t120699 = get(K_54156, NM(190), SITE(81734)); ({ const Value t120700[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t120699, NM(171), SITE(81735), t120700, uint32_t(4)); }); }))))}; invoke(t120695, NM(189), SITE(81736), t120696, uint32_t(3)); }); })}; invoke(t120693, NM(188), SITE(81737), t120694, uint32_t(1)); }); }), Value(false)}; invoke(t120691, NM(204), SITE(81738), t120692, uint32_t(6)); }); });
(void)({ const Value t120701 = P14_54162; ({ const Value t120702[] = {({ const Value t120703 = global(NM(126), SITE(81739)); ({ const Value t120704[] = {made(SHAPE(9), {Value(47.0)}), Value(function(w8532, "", 2, {Value(l_54164)}, 2))}; invoke(t120703, NM(127), SITE(81740), t120704, uint32_t(2)); }); }), wood4_54163, Value(1.0)}; invoke(t120701, NM(205), SITE(81741), t120702, uint32_t(3)); }); });
(void)({ const Value t120705 = P14_54162; ({ const Value t120706[] = {listed({listed({Value(((-l_54164) - 1.0)), Value(5.1)}), listed({Value(((-l_54164) + 0.6)), Value(7.9)}), listed({Value((l_54164 - 0.6)), Value(7.9)}), listed({Value((l_54164 + 1.0)), Value(5.1)})}), ({ const Value t120707 = P14_54162; ({ const Value t120708[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t120707, NM(209), SITE(81742), t120708, uint32_t(1)); }); })}; invoke(t120705, NM(203), SITE(81743), t120706, uint32_t(2)); }); });
if ((less(get(K_54156, NM(300), SITE(81744)), Value(0.3), 0) && less(get(K_54156, NM(240), SITE(81745)), Value(0.5), 0))) {
{ double e_54171 = 0.0;
for (; (e_54171 < 46.0); (e_54171 = (e_54171 + 1.0))) {
(void)({ const Value t120710 = P14_54162; ({ const Value t120711[] = {Value((((-l_54164) + 1.0) + (e_54171 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t120712 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t120712, double(i32(e_54171) & i32(1.0))); }), Value(false)}; invoke(t120710, NM(204), SITE(81746), t120711, uint32_t(6)); }); });
} }
}
(void)({ const Value t120713 = P14_54162; ({ const Value t120714[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t120713, NM(215), SITE(81747), t120714, uint32_t(5)); }); });
(void)({ const Value t120715 = P14_54162; ({ const Value t120716[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t120717 = P14_54162; ({ const Value t120718[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t120717, NM(209), SITE(81748), t120718, uint32_t(1)); }); })}; invoke(t120715, NM(203), SITE(81749), t120716, uint32_t(2)); }); });
(void)({ const Value t120719 = P14_54162; ({ const Value t120720[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_54157, NM(72), SITE(81750))}; invoke(t120719, NM(214), SITE(81751), t120720, uint32_t(9)); }); });
(void)({ const Value t120721 = P14_54162; ({ const Value t120722[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t120721, NM(212), SITE(81752), t120722, uint32_t(3)); }); });
{ double e_54172 = 0.0;
for (; (e_54172 < 5.0); (e_54172 = (e_54172 + 1.0))) {
{
double a2_54173 = ({ double t120725 = ((-70.0) + (e_54172 * 8.0)); (t120725 + (2.0 * std::sin(({ double t120724 = (num(get(K_54156, NM(94), SITE(81753))) * 0.2); (t120724 + e_54172); })))); });
(void)({ const Value t120726 = P14_54162; ({ const Value t120727[] = {listed({listed({Value(a2_54173), Value(0.0)}), listed({Value((a2_54173 + 0.3)), Value(0.5)}), listed({Value((a2_54173 + 1.0)), Value(0.45)}), listed({Value((a2_54173 + 1.1)), Value(1.1)}), listed({Value((a2_54173 + 1.4)), Value(0.9)}), listed({Value((a2_54173 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t120726, NM(203), SITE(81754), t120727, uint32_t(3)); }); });
}
} }
(void)({ const Value t120728[] = {K_54156, P14_54162, Value((-l_54164)), Value(l_54164), Value(3.0)}; call(G.mirror_273, undefined, t120728, uint32_t(5)); });
return undefined;
}
// liftstation 54477
Value w8558(const Call& c) { Globals& G = *now_; (void)c;     Value K_54407 = c[0]; Value i_54408 = c[1]; Value T4_54409 = c[2]; 
double dir_54410 = (less(({ const Value t121382 = T4_54409; ({ const Value t121383[] = {Value(1.0)}; invoke(t121382, NM(97), SITE(82124), t121383, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_54411 = f89(K_54407, T4_54409, made(SHAPE(1144), {Value(1.0), Value(dir_54410)})); const Value t121384 = K_54407; needObject(t121384); Value c2_54412 = get(t121384, NM(99), SITE(82125)); Value css11_54413 = get(t121384, NM(188), SITE(82126));
Value s0_54414 = ({ Value t121389 = get(i_54408, NM(81), SITE(82127)); add(t121389, Value(({ double t121388 = ({ Value t121387 = get(T4_54409, NM(76), SITE(82128)); (num(t121387) - num(({ const Value t121385 = K_54407; ({ const Value t121386[] = {get(i_54408, NM(81), SITE(82129)), get(i_54408, NM(74), SITE(82130))}; invoke(t121385, NM(260), SITE(82131), t121386, uint32_t(2)); }); }))); }); (t121388 / num(get(T4_54409, NM(191), SITE(82132)))); }))); }); double z1_54415 = Jmax(1200.0, (num(get(i_54408, NM(74), SITE(82133))) * 5.0)); double N8_54417 = 8.0; Value M6_54418 = ({ const Value t121390 = global(NM(126), SITE(82134)); ({ const Value t121391[] = {made(SHAPE(9), {Value((N8_54417 + 1.0))}), Value(function(w8560, "", 2, {Value(N8_54417), i_54408, Value(z1_54415), K_54407, s0_54414, Value(dir_54410)}, 2))}; invoke(t121390, NM(127), SITE(82135), t121391, uint32_t(2)); }); });
double top2_54419 = 1000000000.0;
for (Walk t121392(M6_54418); t121392.next();) { Value q2_54428 = t121392.now();
{
(void)(top2_54419 = ({ double t121393 = top2_54419; Jmin(t121393, num(get(q2_54428, NM(33), SITE(82136)))); }));
(void)({ const double t121394 = top2_54419; set(q2_54428, NM(161), Value(t121394), SITE(82137)); t121394; });
(void)({ const double t121395 = (equal(q2_54428, element(M6_54418, 0.0)) ? 9.8 : 13.0); set(q2_54428, NM(155), Value(t121395), SITE(82138)); t121395; });
(void)({ const double t121396 = (equal(q2_54428, element(M6_54418, 0.0)) ? 1.4 : 2.6); set(q2_54428, NM(32), Value(t121396), SITE(82139)); t121396; });
}
}

{
Value q2_54436 = element(M6_54418, N8_54417); double w_54437 = (9.0 * num(get(q2_54436, NM(191), SITE(82140)))); double h4_54438 = (5.0 * num(get(q2_54436, NM(191), SITE(82141))));
(void)({ const Value t121399 = ({ const Value t121397 = T4_54409; ({ const Value t121398[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t121397, NM(197), SITE(82142), t121398, uint32_t(1)); }); }); set(c2_54412, NM(49), t121399, SITE(82143)); t121399; });
(void)({ const Value t121400 = c2_54412; ({ const Value t121401[] = {Value((num(get(q2_54436, NM(0), SITE(82144))) - w_54437)), Value((num(get(q2_54436, NM(161), SITE(82145))) - h4_54438)), Value((2.0 * w_54437)), Value(h4_54438)}; invoke(t121400, NM(235), SITE(82146), t121401, uint32_t(4)); }); });
(void)({ const Value t121404 = ({ const Value t121402 = T4_54409; ({ const Value t121403[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t121402, NM(197), SITE(82147), t121403, uint32_t(1)); }); }); set(c2_54412, NM(49), t121404, SITE(82148)); t121404; });
(void)({ const Value t121405 = c2_54412; ({ const Value t121406[] = {Value((num(get(q2_54436, NM(0), SITE(82149))) - (w_54437 * 1.1))), Value((num(get(q2_54436, NM(161), SITE(82150))) - (h4_54438 * 1.5))), Value((2.2 * w_54437)), Value((h4_54438 * 0.55))}; invoke(t121405, NM(235), SITE(82151), t121406, uint32_t(4)); }); });
}
{ double e_54439 = (N8_54417 - 1.0);
for (; (e_54439 >= 0.0); (e_54439 = (e_54439 - 1.0))) {
{
Value q2_54440 = element(M6_54418, (e_54439 + 1.0));
if (((e_54439 + 1.0) < N8_54417)) {
{
(void)({ const Value t121408 = f8561(q2_54440, css11_54413, K_54407); set(c2_54412, NM(131), t121408, SITE(82152)); t121408; });
(void)({ const double t121409 = Jmax(0.8, (0.55 * num(get(q2_54440, NM(191), SITE(82153))))); set(c2_54412, NM(135), Value(t121409), SITE(82154)); t121409; });
(void)({ const Value t121410 = c2_54412; invoke(t121410, NM(132), SITE(82155), nullptr, uint32_t(0)); });
(void)({ const Value t121411 = c2_54412; ({ const Value t121412[] = {get(q2_54440, NM(0), SITE(82156)), get(q2_54440, NM(161), SITE(82157))}; invoke(t121411, NM(139), SITE(82158), t121412, uint32_t(2)); }); });
(void)({ const Value t121413 = c2_54412; ({ const Value t121414[] = {get(q2_54440, NM(0), SITE(82159)), Value(({ Value t121416 = get(q2_54440, NM(33), SITE(82160)); (num(t121416) - ({ Value t121415 = get(q2_54440, NM(155), SITE(82161)); (num(t121415) * num(get(q2_54440, NM(191), SITE(82162)))); })); }))}; invoke(t121413, NM(138), SITE(82163), t121414, uint32_t(2)); }); });
(void)({ const Value t121417 = c2_54412; ({ const Value t121418[] = {Value(({ Value t121420 = get(q2_54440, NM(0), SITE(82164)); (num(t121420) - ({ Value t121419 = get(q2_54440, NM(32), SITE(82165)); (num(t121419) * num(get(q2_54440, NM(191), SITE(82166)))); })); })), Value(({ Value t121422 = get(q2_54440, NM(33), SITE(82167)); (num(t121422) - ({ Value t121421 = get(q2_54440, NM(155), SITE(82168)); (num(t121421) * num(get(q2_54440, NM(191), SITE(82169)))); })); }))}; invoke(t121417, NM(139), SITE(82170), t121418, uint32_t(2)); }); });
(void)({ const Value t121423 = c2_54412; ({ const Value t121424[] = {({ Value t121426 = get(q2_54440, NM(0), SITE(82171)); add(t121426, Value(({ Value t121425 = get(q2_54440, NM(32), SITE(82172)); (num(t121425) * num(get(q2_54440, NM(191), SITE(82173)))); }))); }), Value(({ Value t121428 = get(q2_54440, NM(33), SITE(82174)); (num(t121428) - ({ Value t121427 = get(q2_54440, NM(155), SITE(82175)); (num(t121427) * num(get(q2_54440, NM(191), SITE(82176)))); })); }))}; invoke(t121423, NM(138), SITE(82177), t121424, uint32_t(2)); }); });
(void)({ const Value t121429 = c2_54412; invoke(t121429, NM(136), SITE(82178), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t121430 = f8561(element(M6_54418, e_54439), css11_54413, K_54407); set(c2_54412, NM(131), t121430, SITE(82179)); t121430; });
(void)({ const double t121431 = Jmax(0.6, (0.1 * num(get(element(M6_54418, e_54439), NM(191), SITE(82180))))); set(c2_54412, NM(135), Value(t121431), SITE(82181)); t121431; });
(void)({ const Value t121432 = c2_54412; invoke(t121432, NM(132), SITE(82182), nullptr, uint32_t(0)); });
for (Walk t121433(listed({Value((-1.0)), Value(1.0)})); t121433.next();) { Value o_54441 = t121433.now();
{ double g_54442 = 0.0;
for (; (g_54442 <= 8.0); (g_54442 = (g_54442 + 1.0))) {
(void)({ const Value t121435 = c2_54412; const Value t121436 = element(t121435, (truthy(g_54442) ? TX(87) : TX(88))); ({ Arr* t121437 = array(1); spread(t121437, ({ double t121438 = e_54439; f8562(t121438, (g_54442 / 8.0), o_54441, M6_54418); })); const Value t121437r = call(t121436, t121435, t121437->a, uint32_t(t121437->n)); keep(t121437); t121437r; }); });
} }
}
(void)({ const Value t121439 = c2_54412; invoke(t121439, NM(136), SITE(82183), nullptr, uint32_t(0)); });
if ((less(get(K_54407, NM(68), SITE(82184)), Value(8.0), 1) && less(get(K_54407, NM(68), SITE(82185)), Value(22.0), 0))) {
for (Walk t121440(listed({Value((-1.0)), Value(1.0)})); t121440.next();) { Value o_54443 = t121440.now();
{ double j_54444 = 1.0;
for (; (j_54444 >= 0.0); (j_54444 = (j_54444 - 1.0))) {
{
double v_54445 = Jmod((Jmod(({ double t121442 = ((num(o_54443) * num(get(K_54407, NM(94), SITE(82186)))) / 14.0); (t121442 + (j_54444 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t121443 = listOf(f8562(e_54439, v_54445, o_54443, M6_54418)); Value x_54446 = element(t121443, 0.0); Value y_54447 = element(t121443, 1.0); Value m3_54448 = ({ const Value t121444[] = {get(element(M6_54418, e_54439), NM(191), SITE(82187)), get(element(M6_54418, (e_54439 + 1.0)), NM(191), SITE(82188)), Value(v_54445)}; call(G.mix_26, undefined, t121444, uint32_t(3)); });
if (less(m3_54448, Value(0.12), 0)) {
continue;
}
(void)({ const Value t121445 = get(P14_54411, NM(196), SITE(82189)); set(c2_54412, NM(131), t121445, SITE(82190)); t121445; });
(void)({ const double t121446 = Jmax(0.6, (0.1 * num(m3_54448))); set(c2_54412, NM(135), Value(t121446), SITE(82191)); t121446; });
(void)({ const Value t121447 = c2_54412; invoke(t121447, NM(132), SITE(82192), nullptr, uint32_t(0)); });
(void)({ const Value t121448 = c2_54412; ({ const Value t121449[] = {x_54446, y_54447}; invoke(t121448, NM(139), SITE(82193), t121449, uint32_t(2)); }); });
(void)({ const Value t121450 = c2_54412; ({ const Value t121451[] = {x_54446, add(y_54447, Value((1.5 * num(m3_54448))))}; invoke(t121450, NM(138), SITE(82194), t121451, uint32_t(2)); }); });
(void)({ const Value t121452 = c2_54412; invoke(t121452, NM(136), SITE(82195), nullptr, uint32_t(0)); });
(void)({ const Value t121455 = ({ const Value t121453 = T4_54409; ({ const Value t121454[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t121453, NM(197), SITE(82196), t121454, uint32_t(1)); }); }); set(c2_54412, NM(49), t121455, SITE(82197)); t121455; });
(void)({ const Value t121456 = c2_54412; ({ const Value t121457[] = {Value((num(x_54446) - (1.1 * num(m3_54448)))), add(y_54447, Value((1.5 * num(m3_54448)))), Value((2.2 * num(m3_54448))), Value((2.3 * num(m3_54448)))}; invoke(t121456, NM(235), SITE(82198), t121457, uint32_t(4)); }); });
(void)({ const Value t121465 = ({ const Value t121458[] = {({ const Value t121459 = K_54407; ({ const Value t121460[] = {({ const Value t121461 = get(K_54407, NM(190), SITE(82199)); ({ const Value t121462[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t121461, NM(229), SITE(82200), t121462, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t121463 = get(K_54407, NM(190), SITE(82201)); ({ const Value t121464[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t121463, NM(171), SITE(82202), t121464, uint32_t(4)); }); }))))}; invoke(t121459, NM(189), SITE(82203), t121460, uint32_t(3)); }); })}; call(css11_54413, undefined, t121458, uint32_t(1)); }); set(c2_54412, NM(49), t121465, SITE(82204)); t121465; });
(void)({ const Value t121466 = c2_54412; ({ const Value t121467[] = {Value((num(x_54446) - (0.9 * num(m3_54448)))), add(y_54447, Value((1.8 * num(m3_54448)))), Value((1.8 * num(m3_54448))), Value((0.9 * num(m3_54448)))}; invoke(t121466, NM(235), SITE(82205), t121467, uint32_t(4)); }); });
if (less(m3_54448, Value(1.2), 1)) {
{
(void)({ const Value t121468 = get(T4_54409, NM(195), SITE(82206)); set(c2_54412, NM(131), t121468, SITE(82207)); t121468; });
(void)({ const double t121469 = 0.7; set(c2_54412, NM(135), Value(t121469), SITE(82208)); t121469; });
(void)({ const Value t121470 = c2_54412; ({ const Value t121471[] = {Value((num(x_54446) - (1.1 * num(m3_54448)))), add(y_54447, Value((1.5 * num(m3_54448)))), Value((2.2 * num(m3_54448))), Value((2.3 * num(m3_54448)))}; invoke(t121470, NM(332), SITE(82209), t121471, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t121472 = P14_54411; ({ const Value t121473[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t121472, NM(203), SITE(82210), t121473, uint32_t(2)); }); });
(void)({ const Value t121474 = P14_54411; ({ const Value t121475[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t121476 = K_54407; ({ const Value t121477[] = {({ const Value t121478 = K_54407; ({ const Value t121479[] = {({ const Value t121480 = get(K_54407, NM(190), SITE(82211)); ({ const Value t121481[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t121480, NM(229), SITE(82212), t121481, uint32_t(1)); }); }), G.WARM3_262, Value((0.5 * num(({ const Value t121482 = get(K_54407, NM(190), SITE(82213)); ({ const Value t121483[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t121482, NM(171), SITE(82214), t121483, uint32_t(4)); }); }))))}; invoke(t121478, NM(189), SITE(82215), t121479, uint32_t(3)); }); })}; invoke(t121476, NM(188), SITE(82216), t121477, uint32_t(1)); }); })}; invoke(t121474, NM(203), SITE(82217), t121475, uint32_t(2)); }); });
(void)({ const Value t121484 = P14_54411; ({ const Value t121485[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_54408, NM(72), SITE(82218)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t121484, NM(214), SITE(82219), t121485, uint32_t(10)); }); });
(void)({ const Value t121486 = P14_54411; ({ const Value t121487[] = {TX(6456), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t121486, NM(60), SITE(82220), t121487, uint32_t(5)); }); });
return undefined;
}
// over5 54682
Value w8584(const Call& c) { (void)c;     Value first3_54551 = c[0]; 
return Value(function(w8585, "", 9, {first3_54551}, 2));
}
// function 55619
Value w8693(const Call& c) { Globals& G = *now_; (void)c;     Value e_54997 = c[0]; 
return ({ const Value t122726 = ({ const Value t122725[] = {e_54997}; call(G.day2_1518, undefined, t122725, uint32_t(1)); }); !truthy(t122726) ? t122726 : Value(less(get(get(e_54997, NM(91), SITE(83027)), NM(338), SITE(83028)), Value(1700.0), 1)); });
}
// passdogs 56013
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value K_55222 = c[0]; Value q2_55223 = c[1]; Value T4_55224 = c[2]; 
if (!truthy(({ const Value t123194[] = {K_55222}; call(G.out3_1533, undefined, t123194, uint32_t(1)); }))) {
return undefined;
}
Value g_55225 = ({ const Value t123195[] = {K_55222, Value(24.0), Value(0.9), Value((num(({ const Value t123196 = T4_55224; ({ const Value t123197[] = {Value(1.0)}; invoke(t123196, NM(97), SITE(83297), t123197, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123195, uint32_t(4)); });
(void)({ const Value t123198[] = {K_55222, q2_55223, get(g_55225, NM(0), SITE(83298)), made(SHAPE(1456), {Value((num(get(g_55225, NM(1204), SITE(83299))) * 4.4)), get(g_55225, NM(85), SITE(83300)), Value(2.0), TX(1673), TX(1976), TX(1976)})}; call(G.one3_1536, undefined, t123198, uint32_t(4)); });
for (Walk t123199(listed({Value(1.6), Value(3.0)})); t123199.next();) { Value e_55226 = t123199.now();
{
(void)({ const Value t123200 = K_55222; ({ const Value t123201[] = {TX(495), ({ Value t123203 = ({ Value t123202 = get(q2_55223, NM(81), SITE(83301)); add(t123202, get(g_55225, NM(0), SITE(83302))); }); add(t123203, Value((num(get(g_55225, NM(85), SITE(83303))) * num(e_55226)))); }), get(q2_55223, NM(74), SITE(83304)), made(SHAPE(1181), {get(g_55225, NM(85), SITE(83305)), add(Value((num(get(g_55225, NM(1204), SITE(83306))) * 3.0)), e_55226), (less(e_55226, Value(2.0), 1) ? TX(6605) : TX(6606)), Value(1.35), Value((num(get(K_55222, NM(94), SITE(83307))) * 4.0))})}; invoke(t123200, NM(914), SITE(83308), t123201, uint32_t(4)); }); });
}
}
return undefined;
}
// pinyon 56757
Value w8825(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55567 = c[0]; Value h4_55568 = c[1]; Value S37_55569 = c[2]; 
return ({ const Value t123869[] = {Value(5.0), Value(function(w8826, "", 1, {}, 2))}; call(G.set3_1574, undefined, t123869, uint32_t(2)); });
}
// golden 58341
Value w8947(const Call& c) { (void)c;     Value a2_56294 = c[0]; Value b_56295 = c[1]; 
return Value(function(w8948, "", 1, {a2_56294, b_56295}, 2));
}
// function 58892
Value w8997(const Call& c) { (void)c;     Value a2_56523 = c[0]; Value b_56524 = c[1]; 
return Value(({ Value t126517 = element(a2_56523, 0.0); (num(t126517) - num(element(b_56524, 0.0))); }));
}
// cells2 58990
Value w9008(const Call& c) { Globals& G = *now_; (void)c;     Value K_56549 = c[0]; Value type_56550 = c[1]; Value z_56551 = c[2]; Value G14_56552 = c[3]; Value key7_56553 = c[4]; Value f3_56554 = c[5]; 
double m3_56555 = ({ Value t126557 = get(K_56549, NM(154), SITE(85374)); (num(t126557) / num(add(z_56551, get(K_56549, NM(249), SITE(85375))))); }); Value sd_56556 = get(get(K_56549, NM(90), SITE(85376)), NM(72), SITE(85377)); Value xl_56557 = ({ const Value t126558 = K_56549; ({ const Value t126559[] = {get(K_56549, NM(81), SITE(85378)), z_56551}; invoke(t126558, NM(260), SITE(85379), t126559, uint32_t(2)); }); }); double a2_56558 = (std::floor((({ Value t126560 = get(K_56549, NM(81), SITE(85380)); (num(t126560) - ((num(xl_56557) - num(get(get(K_56549, NM(204), SITE(85381)), NM(0), SITE(85382)))) / m3_56555)); }) / num(G14_56552))) - 1.0); double b_56559 = std::ceil((num(({ Value t126561 = get(K_56549, NM(81), SITE(85383)); add(t126561, Value(((num(get(K_56549, NM(264), SITE(85384))) - num(xl_56557)) / m3_56555))); })) / num(G14_56552))); Value ink_56560 = ({ const Value t126562 = K_56549; ({ const Value t126563[] = {get(K_56549, NM(195), SITE(85385)), Value(0.75)}; invoke(t126562, NM(188), SITE(85386), t126563, uint32_t(2)); }); });
{ Box* i_56561 = box(Value(a2_56558));
for (bool t126564 = false;; t126564 = true) { if (t126564) { i_56561 = box(i_56561->v); (i_56561->v = Value((num(i_56561->v) + 1.0)));
 } if (!less(i_56561->v, Value(b_56559), 2)) break;
{
double X_56562 = (num(i_56561->v) * num(G14_56552)); Value t_56563 = ({ const Value t126565 = get(K_56549, NM(173), SITE(85387)); ({ const Value t126566[] = {Value(function(w9009, "", 1, {Value(X_56562), G14_56552}, 2))}; invoke(t126565, NM(326), SITE(85388), t126566, uint32_t(1)); }); });
if (truthy(({ const bool t126572 = ((!truthy(t_56563) || !equal(({ const Value t126567[] = {K_56549, t_56563}; call(G.typeOf_1662, undefined, t126567, uint32_t(2)); }), type_56550)) || !truthy(({ const Value t126568 = K_56549; ({ const Value t126569[] = {Value((X_56562 + (num(G14_56552) / 2.0))), Value(((num(G14_56552) / 2.0) + 18.0))}; invoke(t126568, NM(269), SITE(85389), t126569, uint32_t(2)); }); }))); t126572 ? Value(t126572) : ({ const Value t126570 = get(K_56549, NM(173), SITE(85390)); ({ const Value t126571[] = {Value(function(w9010, "", 1, {Value(X_56562), G14_56552}, 2))}; invoke(t126570, NM(8), SITE(85391), t126571, uint32_t(1)); }); }); }))) {
continue;
}
Value r_56564 = Value(function(w9011, "r", 1, {sd_56556, key7_56553, Value(reinterpret_cast<uint64_t>(i_56561), 0)}, 2)); Value x_56565 = ({ const Value t126573 = K_56549; ({ const Value t126574[] = {Value(X_56562), z_56551}; invoke(t126573, NM(260), SITE(85392), t126574, uint32_t(2)); }); }); Value y_56566 = add(({ const Value t126575 = K_56549; ({ const Value t126576[] = {({ const Value t126577 = get(K_56549, NM(90), SITE(85393)); ({ const Value t126578[] = {Value((X_56562 + (num(G14_56552) / 2.0)))}; invoke(t126577, NM(338), SITE(85394), t126578, uint32_t(1)); }); }), z_56551}; invoke(t126575, NM(261), SITE(85395), t126576, uint32_t(2)); }); }), Value(2.0));
Value on13_56567 = ({ const Value t126579[] = {K_56549, i_56561->v}; call(G.flick_1573, undefined, t126579, uint32_t(2)); });
(void)({ const Value t126580 = K_56549; ({ const Value t126581[] = {glue({type_56550, on13_56567, TX(102), i_56561->v}), x_56565, y_56566, Value(m3_56555), listed({Value((-4.0)), Value(26.0), add(G14_56552, Value(5.0)), Value(2.5)}), Value(function(w9012, "", 2, {f3_56554, r_56564, Value(reinterpret_cast<uint64_t>(i_56561), 0), Value(X_56562), on13_56567}, 2)), Value(function(w9013, "", 1, {x_56565, y_56566, Value(m3_56555), ink_56560, r_56564}, 2))}; invoke(t126580, NM(606), SITE(85396), t126581, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 58997
Value w9013(const Call& c) { Globals& G = *now_; (void)c;   const Value x_56565 = c.fn->held_()[0]; const Value y_56566 = c.fn->held_()[1]; const double m3_56555 = num(c.fn->held_()[2]); const Value ink_56560 = c.fn->held_()[3]; const Value r_56564 = c.fn->held_()[4];  Value K2_56573 = c[0]; 
return ({ const Value t126586 = global(NM(2), SITE(85405)); ({ const Value t126587[] = {f89(K2_56573, made(SHAPE(29), {x_56565, y_56566, Value(m3_56555), ({ const Value t126588[] = {K2_56573}; call(G.near5_1567, undefined, t126588, uint32_t(1)); }), ink_56560, r_56564}), undefined), made(SHAPE(1484), {K2_56573, ({ const Value t126589[] = {K2_56573, x_56565, y_56566, Value(m3_56555), ink_56560}; call(G.pen3_1569, undefined, t126589, uint32_t(5)); })})}; invoke(t126586, NM(400), SITE(85406), t126587, uint32_t(2)); }); });
}
// boneyard 61177
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value K_57364 = c[0]; Value i_57365 = c[1]; Value T4_57366 = c[2]; 
Value P14_57367 = ({ const Value t128573[] = {K_57364, T4_57366, made(SHAPE(1148), {({ const Value t128574 = K_57364; ({ const Value t128575[] = {Value(0.9), get(T4_57366, NM(191), SITE(86610))}; invoke(t128574, NM(349), SITE(86611), t128575, uint32_t(2)); }); }), Value((less(({ const Value t128576 = T4_57366; ({ const Value t128577[] = {Value(1.0)}; invoke(t128576, NM(97), SITE(86612), t128577, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128573, uint32_t(3)); }); Value C3_57368 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_57369 = 2.0;
for (; (q2_57369 >= 0.0); (q2_57369 = (q2_57369 - 1.0))) {
{ double e_57370 = 0.0;
for (; (e_57370 < 4.0); (e_57370 = (e_57370 + 1.0))) {
{
Value s2_57371 = ({ Value t128581 = ({ Value t128580 = get(i_57365, NM(72), SITE(86613)); add(t128580, Value((e_57370 * 3.0))); }); add(t128581, Value((q2_57369 * 7.0))); }); Value len_57372 = ({ Value t128582 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t128582, double(i32(double(i32(num(s2_57371)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t128583[] = {P14_57367, Value(({ double t128586 = ({ double t128584 = ((-118.0) + (e_57370 * 58.0)); (t128584 + (q2_57369 * 15.0)); }); (t128586 + (8.0 * num(({ const Value t128585[] = {s2_57371, Value(1.0)}; call(G.hash_29, undefined, t128585, uint32_t(2)); })))); })), Value(((q2_57369 * 5.4) - 1.0)), len_57372, element(C3_57368, Jmod(num(s2_57371), 7.0)), s2_57371, made(SHAPE(1499), {Value(true)})}; call(G.liner_1731, undefined, t128583, uint32_t(7)); });
}
} }
} }
(void)({ const Value t128587[] = {K_57364, i_57365, Value((num(get(i_57365, NM(74), SITE(86614))) - 1.0)), listed({listed({Value((-24.0)), TX(1267), TX(6115)})})}; call(G.cars2_1724, undefined, t128587, uint32_t(4)); });
return undefined;
}
// ranger 62643
Value w9340(const Call& c) { Globals& G = *now_; (void)c;     Value K_58309 = c[0]; Value q2_58310 = c[1]; Value T4_58311 = c[2]; 
(void)({ const Value t130949[] = {K_58309, q2_58310, Value((-4.6)), TX(1913), Value(4.9), TX(1954)}; call(G.lying_1748, undefined, t130949, uint32_t(6)); });
(void)({ const Value t130950[] = {K_58309, q2_58310, Value(0.2), made(SHAPE(1549), {Value(1.0), Value(2.0), TX(7092), TX(7093), TX(7094), TX(608)})}; call(G.one4_1743, undefined, t130950, uint32_t(4)); });
{ double e_58312 = 0.0;
for (; (e_58312 < 4.0); (e_58312 = (e_58312 + 1.0))) {
(void)({ const Value t130952[] = {K_58309, q2_58310, Value((2.0 + (e_58312 * 0.9))), made(SHAPE(1522), {Value((-1.0)), Value((((e_58312 == 1.0) || (e_58312 == 3.0)) ? 0.7 : 1.0)), ((e_58312 == 2.0) ? TX(607) : ({ 0.0; undefined; }))}), Value((e_58312 + 1.0))}; call(G.one4_1743, undefined, t130952, uint32_t(5)); });
} }
return undefined;
}
// function 62918
Value w9378(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_58508 = c.fn->held_()[0]; const Value a2_58504 = c.fn->held_()[1]; const Value d_58506 = c.fn->held_()[2]; const Value b_58505 = c.fn->held_()[3]; const Value e_58507 = c.fn->held_()[4]; const Value K2_58512 = c.fn->held_()[5]; const Value v_58511 = c.fn->held_()[6];  Value k_58514 = c[0]; 
double u_58515 = (num(add(k_58514, Value(0.5))) / num(n3_58508));
return listed({({ const Value t131434[] = {a2_58504, d_58506, Value(u_58515)}; call(G.mix_26, undefined, t131434, uint32_t(3)); }), ({ const Value t131435[] = {b_58505, e_58507, Value(u_58515)}; call(G.mix_26, undefined, t131435, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t131436 = (num(get(K2_58512, NM(94), SITE(88394))) * num(v_58511)); (t131436 - (num(k_58514) * 0.85)); })))))});
}
// bare 64400
Value w9487(const Call& c) { (void)c;     Value l_59194 = c[0]; 
(void)({ const bool t132903 = true; set(l_59194, NM(240), Value(t132903), SITE(89170)); t132903; });
return l_59194;
}
// P24 64589
Value w9521(const Call& c) { (void)c;     Value t_59241 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_59241 : ({ const Value t132987[] = {t_59241}; construct(global(NM(342), SITE(89205)), t132987, uint32_t(1)); }));
}
// table6 64723
Value w9536(const Call& c) { (void)c;     Value K_59317 = c[0]; Value P14_59318 = c[1]; Value T4_59319 = c[2]; Value x_59320 = c[3]; Value w_59321 = c[4]; Value wood4_59322 = c[5]; 
(void)({ const Value t133094 = P14_59318; ({ const Value t133095[] = {Value((num(x_59320) - (num(w_59321) / 2.0))), Value(0.62), w_59321, Value(0.1), wood4_59322}; invoke(t133094, NM(204), SITE(89252), t133095, uint32_t(5)); }); });
(void)({ const Value t133096 = P14_59318; ({ const Value t133097[] = {listed({listed({listed({Value(((num(x_59320) - (num(w_59321) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_59320) - (num(w_59321) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_59320, Value((num(w_59321) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_59320, Value((num(w_59321) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_59322, Value(Jmax(1.2, (0.08 * num(get(P14_59318, NM(191), SITE(89253))))))}; invoke(t133096, NM(205), SITE(89254), t133097, uint32_t(3)); }); });
return undefined;
}
// each 64772
Value w9553(const Call& c) { (void)c;     Value j_59379 = c[0]; Value r_59380 = c[1]; 
return made(SHAPE(1573), {Value(!(Jmod(num(j_59379), 5.0) == 0.0))});
}
// function 66590
Value w9754(const Call& c) { (void)c;   const Value K2_60426 = c.fn->held_()[0]; const Value n3_60422 = c.fn->held_()[1]; const Value X_60423 = c.fn->held_()[2]; const Value z_60424 = c.fn->held_()[3]; const Value o_60425 = c.fn->held_()[4];   
return ({ const Value t136287 = K2_60426; ({ const Value t136288[] = {n3_60422, X_60423, z_60424, o_60425}; invoke(t136287, NM(914), SITE(91381), t136288, uint32_t(4)); }); });
}
// function 67198
Value w9830(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_60662 = c.fn->held_()[0]; const Value mat5_60661 = c.fn->held_()[1]; const Value K_60657 = c.fn->held_()[2]; const Value i_60658 = c.fn->held_()[3]; const Value z_60660 = c.fn->held_()[4];   
{ double e_60665 = 0.0;
for (; (e_60665 < 4.0); (e_60665 = (e_60665 + 1.0))) {
{
double x_60666 = ((-3.6) + (e_60665 * 1.1));
(void)({ const Value t137065 = P14_60662; ({ const Value t137066[] = {listed({listed({Value((x_60666 - 0.7)), Value(0.0)}), listed({Value((x_60666 - 0.5)), Value(0.8)}), listed({Value(x_60666), Value(1.1)}), listed({Value((x_60666 + 0.5)), Value(0.8)}), listed({Value((x_60666 + 0.7)), Value(0.0)})}), ({ const Value t137067[] = {listed({Value((112.0 + (8.0 * e_60665))), Value(146.0), Value(70.0)})}; call(mat5_60661, undefined, t137067, uint32_t(1)); })}; invoke(t137065, NM(203), SITE(91827), t137066, uint32_t(2)); }); });
}
} }
{ double e_60667 = 0.0;
for (; (e_60667 < 7.0); (e_60667 = (e_60667 + 1.0))) {
{
double u_60668 = Jmod(({ double t137071 = (num(get(K_60657, NM(94), SITE(91828))) * 0.05); (t137071 + (({ double t137070 = e_60667; (t137070 + (0.7 * num(({ const Value t137069[] = {get(i_60658, NM(72), SITE(91829)), Value(e_60667), Value(41.0)}; call(G.hash_29, undefined, t137069, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back4_60669 = (u_60668 > 0.5); double x_60670 = ((-14.0) + (15.0 * (back4_60669 ? (2.0 - (2.0 * u_60668)) : (2.0 * u_60668))));
(void)({ const Value t137072 = K_60657; ({ const Value t137073[] = {add(get(i_60658, NM(81), SITE(91830)), Value(x_60670)), Value(({ double t137074 = (num(z_60660) - 1.8); (t137074 - (0.3 * double(i32(e_60667) & i32(1.0)))); })), ({ Obj* t137075 = object(3); copyInto(t137075, ({ const Value t137076 = K_60657; ({ const Value t137077[] = {Value(double(i32(num(({ Value t137078 = get(i_60658, NM(72), SITE(91831)); add(t137078, Value(e_60667)); }))) & i32(1023.0)))}; invoke(t137076, NM(323), SITE(91832), t137077, uint32_t(1)); }); })); t137075->put(NM(85), Value((back4_60669 ? (-1.0) : 1.0))); t137075->put(NM(79), Value(({ double t137079 = (num(get(K_60657, NM(94), SITE(91833))) * 5.0); (t137079 + e_60667); }))); Value{t137075}; })}; invoke(t137072, NM(96), SITE(91834), t137073, uint32_t(3)); }); });
if (!back4_60669) {
(void)({ const Value t137080 = P14_60662; ({ const Value t137081[] = {listed({listed({Value((x_60670 - 0.36)), Value(1.7)}), listed({Value((x_60670 - 0.3)), Value(2.1)}), listed({Value((x_60670 + 0.3)), Value(2.1)}), listed({Value((x_60670 + 0.36)), Value(1.7)})}), ({ const Value t137082[] = {(truthy(double(i32(e_60667) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(70.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_60661, undefined, t137082, uint32_t(1)); })}; invoke(t137080, NM(203), SITE(91835), t137081, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// tw 68460
Value f9911(double a2_61154, double w_61155, double h4_61156, double u_61157, Value r_61146, Value P14_61148, Value st4_61149, Value K_61143, Value T4_61145) { Globals& G = *now_; 
Value l_61158 = listed({listed({Value((a2_61154 - w_61155)), Value(0.0)})}); double n3_61159 = 6.0;
{ double e_61161 = 0.0;
for (; (e_61161 <= n3_61159); (e_61161 = (e_61161 + 1.0))) {
{
double v_61162 = (e_61161 / n3_61159); double x_61163 = ((w_61155 * Jpow((1.0 - v_61162), 0.55)) * (1.0 - (0.06 * num(({ const Value t138197[] = {Value((u_61157 + e_61161))}; call(r_61146, undefined, t138197, uint32_t(1)); })))));
(void)({ const Value t138198 = l_61158; ({ const Value t138199[] = {listed({Value(((a2_61154 - x_61163) - 0.25)), Value(((h4_61156 * (0.3 + (0.7 * v_61162))) - 0.5))}), listed({Value((a2_61154 - x_61163)), Value((h4_61156 * (0.3 + (0.7 * v_61162))))})}; invoke(t138198, NM(5), SITE(92498), t138199, uint32_t(2)); }); });
}
} }
{ double e_61164 = n3_61159;
for (; (e_61164 >= 0.0); (e_61164 = (e_61164 - 1.0))) {
{
double v_61165 = (e_61164 / n3_61159); double x_61166 = ((w_61155 * Jpow((1.0 - v_61165), 0.55)) * (1.0 - (0.06 * num(({ const Value t138201[] = {Value(((u_61157 + 9.0) + e_61164))}; call(r_61146, undefined, t138201, uint32_t(1)); })))));
(void)({ const Value t138202 = l_61158; ({ const Value t138203[] = {listed({Value((a2_61154 + x_61166)), Value((h4_61156 * (0.3 + (0.7 * v_61165))))}), listed({Value(((a2_61154 + x_61166) + 0.25)), Value(((h4_61156 * (0.3 + (0.7 * v_61165))) - 0.5))})}; invoke(t138202, NM(5), SITE(92499), t138203, uint32_t(2)); }); });
}
} }
(void)({ const Value t138204 = l_61158; ({ const Value t138205[] = {listed({Value((a2_61154 + w_61155)), Value(0.0)})}; invoke(t138204, NM(5), SITE(92500), t138205, uint32_t(1)); }); });
(void)({ const Value t138206 = P14_61148; ({ const Value t138207[] = {l_61158, st4_61149}; invoke(t138206, NM(203), SITE(92501), t138207, uint32_t(2)); }); });
Value b_61160 = Value(array());
{ double e_61167 = 1.0;
for (; (e_61167 < 9.0); (e_61167 = (e_61167 + 1.0))) {
(void)({ const Value t138209 = b_61160; ({ const Value t138210[] = {listed({listed({Value((a2_61154 - ((w_61155 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_61167 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_61156 * e_61167) / 9.0))}), listed({Value((a2_61154 + ((w_61155 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_61167 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_61156 * e_61167) / 9.0))})})}; invoke(t138209, NM(5), SITE(92502), t138210, uint32_t(1)); }); });
} }
(void)({ const Value t138211 = P14_61148; ({ const Value t138212[] = {b_61160, ({ const Value t138213 = K_61143; ({ const Value t138214[] = {G.BLACK10_1908, Value(0.2)}; invoke(t138213, NM(188), SITE(92503), t138214, uint32_t(2)); }); }), Value(0.7)}; invoke(t138211, NM(205), SITE(92504), t138212, uint32_t(3)); }); });
if (((h4_61156 > 11.0) && less(get(T4_61145, NM(191), SITE(92505)), Value(1.6), 1))) {
{
(void)({ const Value t138215 = P14_61148; ({ const Value t138216[] = {listed({listed({Value((a2_61154 - 1.5)), Value((h4_61156 * 0.62))}), listed({Value((a2_61154 - 1.0)), Value((h4_61156 * 0.56)), Value((a2_61154 - 0.5)), Value((h4_61156 * 0.6))})}), null, ({ const Value t138217 = K_61143; ({ const Value t138218[] = {G.BLACK10_1908, Value(0.5)}; invoke(t138217, NM(188), SITE(92506), t138218, uint32_t(2)); }); })}; invoke(t138215, NM(456), SITE(92507), t138216, uint32_t(3)); }); });
(void)({ const Value t138219 = P14_61148; ({ const Value t138220[] = {listed({listed({Value((a2_61154 + 0.5)), Value((h4_61156 * 0.6))}), listed({Value((a2_61154 + 1.0)), Value((h4_61156 * 0.56)), Value((a2_61154 + 1.5)), Value((h4_61156 * 0.62))})}), null, ({ const Value t138221 = K_61143; ({ const Value t138222[] = {G.BLACK10_1908, Value(0.5)}; invoke(t138221, NM(188), SITE(92508), t138222, uint32_t(2)); }); })}; invoke(t138219, NM(456), SITE(92509), t138220, uint32_t(3)); }); });
(void)({ const Value t138223 = P14_61148; ({ const Value t138224[] = {listed({listed({Value((a2_61154 - 1.1)), Value((h4_61156 * 0.45))}), listed({Value(a2_61154), Value((h4_61156 * 0.41)), Value((a2_61154 + 1.1)), Value((h4_61156 * 0.45))})}), null, ({ const Value t138225 = K_61143; ({ const Value t138226[] = {G.BLACK10_1908, Value(0.5)}; invoke(t138225, NM(188), SITE(92510), t138226, uint32_t(2)); }); })}; invoke(t138223, NM(456), SITE(92511), t138224, uint32_t(3)); }); });
(void)({ const Value t138227 = P14_61148; ({ const Value t138228[] = {listed({listed({listed({Value((a2_61154 - 0.1)), Value((h4_61156 * 0.58))}), listed({Value((a2_61154 - 0.35)), Value((h4_61156 * 0.5))}), listed({Value((a2_61154 + 0.3)), Value((h4_61156 * 0.5))})})}), ({ const Value t138229 = K_61143; ({ const Value t138230[] = {G.BLACK10_1908, Value(0.4)}; invoke(t138229, NM(188), SITE(92512), t138230, uint32_t(2)); }); }), Value(0.8)}; invoke(t138227, NM(205), SITE(92513), t138228, uint32_t(3)); }); });
}
}
return undefined;
}
// bigmarket 68804
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K_61394 = c[0]; Value i_61395 = c[1]; Value T4_61396 = c[2]; 
const Value t138993 = T4_61396; needObject(t138993); Value r_61397 = get(t138993, NM(97), SITE(93015)); Value P14_61398 = ({ const Value t138994[] = {K_61394, i_61395, T4_61396, Value(22.0)}; call(G.street2_1964, undefined, t138994, uint32_t(4)); }); Value mat5_61399 = ({ const Value t138995[] = {K_61394}; call(G.near6_1913, undefined, t138995, uint32_t(1)); }); const Value t138996 = K_61394; needObject(t138996); Value c2_61400 = get(t138996, NM(99), SITE(93016)); Value L2_61401 = get(t138996, NM(190), SITE(93017));
(void)({ const double t138997 = 0.9; set(c2_61400, NM(135), Value(t138997), SITE(93018)); t138997; });
(void)({ const Value t138998 = P14_61398; ({ const Value t138999[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t139000[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_61399, undefined, t139000, uint32_t(1)); })}; invoke(t138998, NM(456), SITE(93019), t138999, uint32_t(2)); }); });
(void)({ const Value t139001 = P14_61398; ({ const Value t139002[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t139003 = K_61394; ({ const Value t139004[] = {({ const Value t139005 = K_61394; ({ const Value t139006[] = {({ const Value t139007 = L2_61401; ({ const Value t139008[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t139007, NM(229), SITE(93020), t139008, uint32_t(1)); }); }), G.WARM11_1907, Value((0.5 * num(get(L2_61401, NM(179), SITE(93021)))))}; invoke(t139005, NM(189), SITE(93022), t139006, uint32_t(3)); }); })}; invoke(t139003, NM(188), SITE(93023), t139004, uint32_t(1)); }); })}; invoke(t139001, NM(204), SITE(93024), t139002, uint32_t(5)); }); });
{ double e_61402 = 0.0;
for (; (e_61402 < 9.0); (e_61402 = (e_61402 + 1.0))) {
(void)({ const Value t139010 = P14_61398; ({ const Value t139011[] = {Value(((-18.0) + (e_61402 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t139012[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_61399, undefined, t139012, uint32_t(1)); })}; invoke(t139010, NM(204), SITE(93025), t139011, uint32_t(5)); }); });
} }
(void)({ const Value t139013 = P14_61398; ({ const Value t139014[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t139015[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_61399, undefined, t139015, uint32_t(1)); })}; invoke(t139013, NM(204), SITE(93026), t139014, uint32_t(5)); }); });
(void)({ const Value t139016 = P14_61398; ({ const Value t139017[] = {TX(7270), Value(0.0), Value(8.85), Value(1.5), ({ const Value t139018 = K_61394; ({ const Value t139019[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t139018, NM(188), SITE(93027), t139019, uint32_t(2)); }); })}; invoke(t139016, NM(60), SITE(93028), t139017, uint32_t(5)); }); });
{ double e_61403 = 0.0;
for (; (e_61403 < 8.0); (e_61403 = (e_61403 + 1.0))) {
{
double a2_61404 = ((-17.0) + (e_61403 * 4.4)); Value q2_61405 = ({ const Value t139021[] = {({ Value t139022 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(92.0), Value(140.0), Value(92.0)})}); element(t139022, Jmod(e_61403, 4.0)); })}; call(mat5_61399, undefined, t139021, uint32_t(1)); });
(void)({ const Value t139023 = P14_61398; ({ const Value t139024[] = {listed({listed({Value(a2_61404), Value(2.6)}), listed({Value((a2_61404 + 0.5)), Value(3.3)}), listed({Value((a2_61404 + 3.3)), Value(3.3)}), listed({Value((a2_61404 + 3.8)), Value(2.6)})}), q2_61405}; invoke(t139023, NM(203), SITE(93029), t139024, uint32_t(2)); }); });
(void)({ const Value t139025 = P14_61398; ({ const Value t139026[] = {Value((a2_61404 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t139027[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_61399, undefined, t139027, uint32_t(1)); })}; invoke(t139025, NM(204), SITE(93030), t139026, uint32_t(5)); }); });
{ double k_61406 = 0.0;
for (; (k_61406 < 5.0); (k_61406 = (k_61406 + 1.0))) {
(void)({ const Value t139029 = P14_61398; ({ const Value t139030[] = {Value(((a2_61404 + 0.7) + (k_61406 * 0.55))), Value(0.95), Value(0.26), ({ const Value t139031[] = {({ Value t139033 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t139033, Jmod(({ double t139032 = e_61403; (t139032 + k_61406); }), 4.0)); })}; call(mat5_61399, undefined, t139031, uint32_t(1)); }), Value(false)}; invoke(t139029, NM(207), SITE(93031), t139030, uint32_t(5)); }); });
} }
if (less(get(L2_61401, NM(179), SITE(93032)), Value(0.01), 1)) {
(void)({ const Value t139034[] = {K_61394, P14_61398, listed({listed({Value((a2_61404 + 1.8)), Value(2.5)})}), G.WARM11_1907, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t139034, uint32_t(6)); });
}
}
} }
{ double e_61407 = 0.0;
for (; (e_61407 < 5.0); (e_61407 = (e_61407 + 1.0))) {
(void)({ const Value t139036[] = {K_61394, Value(({ double t139039 = ({ double t139037 = (num(get(i_61395, NM(81), SITE(93033))) - 15.0); (t139037 + (e_61407 * 7.0)); }); (t139039 + (2.0 * num(({ const Value t139038[] = {Value(e_61407)}; call(r_61397, undefined, t139038, uint32_t(1)); })))); })), Value((num(get(i_61395, NM(74), SITE(93034))) - 1.6)), Value(({ double t139040 = Jmod(num(get(i_61395, NM(72), SITE(93035))), 50.0); (t139040 + e_61407); })), made(SHAPE(175), {Value((truthy(double(i32(e_61407) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_61407, 2.0)) ? ({ 0.0; undefined; }) : TX(606))})}; call(G.farmer_1959, undefined, t139036, uint32_t(5)); });
} }
return undefined;
}
// treefern 69898
Value w10012(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t140718[] = {Value(4.0), ({ const Value t140719[] = {G.treefern_1993}; call(G.mid3_1941, undefined, t140719, uint32_t(1)); })}; call(G.set6_1924, undefined, t140718, uint32_t(2)); });
}
// pearlfarm 70565
Value w10027(const Call& c) { Globals& G = *now_; (void)c;     Value K_62113 = c[0]; Value i_62114 = c[1]; Value T4_62115 = c[2]; 
const Value t140944 = K_62113; needObject(t140944); Value c2_62116 = get(t140944, NM(99), SITE(94330)); const Value t140945 = T4_62115; needObject(t140945); Value r_62117 = get(t140945, NM(97), SITE(94331));
{ double j_62119 = 0.0;
for (; (j_62119 < 5.0); (j_62119 = (j_62119 + 1.0))) {
{
Value z_62120 = ({ Value t140947 = get(i_62114, NM(74), SITE(94332)); add(t140947, Value((j_62119 * 22.0))); }); double m3_62121 = ({ Value t140948 = get(K_62113, NM(154), SITE(94333)); (num(t140948) / num(add(z_62120, get(K_62113, NM(249), SITE(94334))))); }); Value y_62122 = ({ const Value t140949 = K_62113; ({ const Value t140950[] = {Value(0.0), z_62120}; invoke(t140949, NM(261), SITE(94335), t140950, uint32_t(2)); }); }); Value dark4_62123 = Value(array());
{ double e_62124 = (-26.0);
for (; (e_62124 <= 26.0); (e_62124 = (e_62124 + 1.0))) {
{
Value x_62125 = ({ const Value t140952 = K_62113; ({ const Value t140953[] = {({ Value t140955 = ({ Value t140954 = get(i_62114, NM(81), SITE(94336)); add(t140954, Value((e_62124 * 2.9))); }); add(t140955, Value((double(i32(j_62119) & i32(1.0)) * 1.4))); }), z_62120}; invoke(t140952, NM(260), SITE(94337), t140953, uint32_t(2)); }); });
if ((less(x_62125, Value((num(get(get(K_62113, NM(204), SITE(94338)), NM(0), SITE(94339))) - 4.0)), 1) && less(x_62125, add(get(K_62113, NM(264), SITE(94340)), Value(4.0)), 0))) {
(void)({ const Value t140956 = dark4_62123; ({ const Value t140957[] = {listed({x_62125, add(y_62122, Value((0.5 * std::sin(({ double t140959 = ({ double t140958 = (num(get(K_62113, NM(94), SITE(94341))) * 1.1); (t140958 + (e_62124 * 0.7)); }); (t140959 + j_62119); })))))})}; invoke(t140956, NM(5), SITE(94342), t140957, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t140960 = c2_62116; invoke(t140960, NM(132), SITE(94343), nullptr, uint32_t(0)); });
for (Walk t140961(dark4_62123); t140961.next();) { const Value t140962 = listOf(t140961.now()); Value x_62126 = element(t140962, 0.0); Value yy_62127 = element(t140962, 1.0);
{
(void)({ const Value t140963 = c2_62116; ({ const Value t140964[] = {add(add(x_62126, Value((0.42 * m3_62121))), Value(0.5)), yy_62127}; invoke(t140963, NM(139), SITE(94344), t140964, uint32_t(2)); }); });
(void)({ const Value t140965 = c2_62116; ({ const Value t140966[] = {x_62126, yy_62127, Value(((0.42 * m3_62121) + 0.5)), Value(0.0), Value(G.TAU37_1981)}; invoke(t140965, NM(146), SITE(94345), t140966, uint32_t(5)); }); });
}
}
(void)({ const Value t140969 = ({ const Value t140967 = T4_62115; ({ const Value t140968[] = {(truthy(double(i32(j_62119) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t140967, NM(197), SITE(94346), t140968, uint32_t(1)); }); }); set(c2_62116, NM(49), t140969, SITE(94347)); t140969; });
(void)({ const Value t140970 = c2_62116; invoke(t140970, NM(134), SITE(94348), nullptr, uint32_t(0)); });
}
} }
Value P14_62118 = ({ const Value t140971[] = {K_62113, ({ const Value t140972 = K_62113; ({ const Value t140973[] = {({ Value t140975 = get(i_62114, NM(81), SITE(94349)); add(t140975, Value(((num(({ const Value t140974[] = {Value(1.0)}; call(r_62117, undefined, t140974, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_62114, NM(74), SITE(94350))) - 8.0))}; invoke(t140972, NM(260), SITE(94351), t140973, uint32_t(2)); }); }), ({ const Value t140976 = K_62113; ({ const Value t140977[] = {Value(0.0), Value((num(get(i_62114, NM(74), SITE(94352))) - 8.0))}; invoke(t140976, NM(261), SITE(94353), t140977, uint32_t(2)); }); }), Value(({ Value t140979 = get(K_62113, NM(154), SITE(94354)); (num(t140979) / num(({ double t140978 = (num(get(i_62114, NM(74), SITE(94355))) - 8.0); add(Value(t140978), get(K_62113, NM(249), SITE(94356))); }))); })), get(T4_62115, NM(195), SITE(94357))}; call(G.pen4_1916, undefined, t140971, uint32_t(5)); });
(void)({ const double t140980 = 0.9; set(c2_62116, NM(135), Value(t140980), SITE(94358)); t140980; });
(void)({ const Value t140981[] = {K_62113, ({ const Value t140982 = P14_62118; ({ const Value t140983[] = {Value(0.0)}; invoke(t140982, NM(76), SITE(94359), t140983, uint32_t(1)); }); }), ({ const Value t140984 = P14_62118; ({ const Value t140985[] = {Value(0.0)}; invoke(t140984, NM(198), SITE(94360), t140985, uint32_t(1)); }); }), Value((9.0 * num(get(P14_62118, NM(191), SITE(94361))))), Value((1.6 * num(get(P14_62118, NM(191), SITE(94362)))))}; call(G.mirrorOf_1963, undefined, t140981, uint32_t(5)); });
(void)({ const Value t140986 = P14_62118; ({ const Value t140987[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t140988 = T4_62115; ({ const Value t140989[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t140988, NM(197), SITE(94363), t140989, uint32_t(1)); }); })}; invoke(t140986, NM(204), SITE(94364), t140987, uint32_t(5)); }); });
(void)({ const Value t140990 = P14_62118; ({ const Value t140991[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t140992 = T4_62115; ({ const Value t140993[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t140992, NM(197), SITE(94365), t140993, uint32_t(1)); }); })}; invoke(t140990, NM(204), SITE(94366), t140991, uint32_t(5)); }); });
(void)({ const Value t140994 = P14_62118; ({ const Value t140995[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t140996 = T4_62115; ({ const Value t140997[] = {({ Value t140999 = G.TIN2_1954; element(t140999, double(i32((num(({ const Value t140998[] = {Value(2.0)}; call(r_62117, undefined, t140998, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t140996, NM(197), SITE(94367), t140997, uint32_t(1)); }); })}; invoke(t140994, NM(203), SITE(94368), t140995, uint32_t(2)); }); });
(void)({ const Value t141000 = P14_62118; ({ const Value t141001[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t141002[] = {K_62113, Value(0.3), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141002, uint32_t(3)); })}; invoke(t141000, NM(204), SITE(94369), t141001, uint32_t(5)); }); });
if ((less(get(P14_62118, NM(191), SITE(94370)), Value(1.6), 1) && less(get(get(K_62113, NM(190), SITE(94371)), NM(179), SITE(94372)), Value(0.6), 0))) {
(void)({ const Value t141003 = K_62113; ({ const Value t141004[] = {add(({ Value t141006 = get(i_62114, NM(81), SITE(94373)); add(t141006, Value(((num(({ const Value t141005[] = {Value(1.0)}; call(r_62117, undefined, t141005, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_62114, NM(74), SITE(94374))) - 8.2)), ({ Obj* t141007 = object(3); copyInto(t141007, ({ const Value t141008 = K_62113; ({ const Value t141009[] = {get(i_62114, NM(72), SITE(94375))}; invoke(t141008, NM(323), SITE(94376), t141009, uint32_t(1)); }); })); t141007->put(NM(84), TX(608)); t141007->put(NM(85), Value(1.0)); Value{t141007}; })}; invoke(t141003, NM(96), SITE(94377), t141004, uint32_t(3)); }); });
}
if (less(get(get(K_62113, NM(190), SITE(94378)), NM(179), SITE(94379)), Value(0.01), 1)) {
(void)({ const Value t141010[] = {K_62113, P14_62118, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_1953, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t141010, uint32_t(6)); });
}
return undefined;
}
// function 70861
Value w10053(const Call& c) { (void)c;     Value e_62336 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_62336) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_62336) * 3.0))), Value(3.5)})});
}
// greattemple 70923
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value K_62385 = c[0]; Value i_62386 = c[1]; Value T4_62387 = c[2]; 
const Value t141863 = T4_62387; needObject(t141863); Value r_62388 = get(t141863, NM(97), SITE(94854)); Value P14_62389 = ({ const Value t141864[] = {K_62385, T4_62387}; call(G.P0_1986, undefined, t141864, uint32_t(2)); }); const Value t141865 = K_62385; needObject(t141865); Value L2_62390 = get(t141865, NM(190), SITE(94855)); Value w_62391 = ({ const Value t141866 = T4_62387; ({ const Value t141867[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t141866, NM(197), SITE(94856), t141867, uint32_t(1)); }); }); Value g_62392 = ({ const Value t141868 = T4_62387; ({ const Value t141869[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t141868, NM(197), SITE(94857), t141869, uint32_t(1)); }); }); Value dk_62393 = ({ const Value t141870[] = {K_62385, Value(0.5)}; call(G.shade5_1987, undefined, t141870, uint32_t(2)); }); double H5_62394 = (44.0 + (10.0 * num(({ const Value t141871[] = {Value(1.0)}; call(r_62388, undefined, t141871, uint32_t(1)); })))); double u_62395 = (H5_62394 / 52.0);
(void)({ const Value t141872 = P14_62389; ({ const Value t141873[] = {Value(((-46.0) * u_62395)), Value(0.0), Value((92.0 * u_62395)), Value(3.0), ({ const Value t141874 = T4_62387; ({ const Value t141875[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t141874, NM(197), SITE(94858), t141875, uint32_t(1)); }); })}; invoke(t141872, NM(204), SITE(94859), t141873, uint32_t(5)); }); });
{ double e_62397 = 0.0;
for (; (e_62397 < 12.0); (e_62397 = (e_62397 + 1.0))) {
(void)({ const Value t141877 = P14_62389; ({ const Value t141878[] = {Value((((-45.0) + (e_62397 * 8.2)) * u_62395)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t141879 = T4_62387; ({ const Value t141880[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t141879, NM(197), SITE(94860), t141880, uint32_t(1)); }); }), Value(false)}; invoke(t141877, NM(204), SITE(94861), t141878, uint32_t(6)); }); });
} }
Value st4_62396 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t141881(st4_62396); t141881.next();) { const Value t141882 = listOf(t141881.now()); Value a2_62398 = element(t141882, 0.0); Value y_62399 = element(t141882, 1.0); Value h4_62400 = element(t141882, 2.0);
{
(void)({ const Value t141883 = P14_62389; ({ const Value t141884[] = {Value(((-num(a2_62398)) * u_62395)), Value((num(y_62399) * u_62395)), Value(((2.0 * num(a2_62398)) * u_62395)), Value((num(h4_62400) * u_62395)), w_62391}; invoke(t141883, NM(204), SITE(94862), t141884, uint32_t(5)); }); });
(void)({ const Value t141885 = P14_62389; ({ const Value t141886[] = {listed({listed({listed({Value(((-num(a2_62398)) * u_62395)), Value((num(add(y_62399, h4_62400)) * u_62395))}), listed({Value((num(a2_62398) * u_62395)), Value((num(add(y_62399, h4_62400)) * u_62395))})})}), g_62392, Value(Jmax(1.0, (0.3 * num(get(T4_62387, NM(191), SITE(94863))))))}; invoke(t141885, NM(205), SITE(94864), t141886, uint32_t(3)); }); });
for (Walk t141887(listed({Value((-1.0)), Value(1.0)})); t141887.next();) { Value d_62401 = t141887.now();
(void)({ const Value t141888 = P14_62389; ({ const Value t141889[] = {listed({listed({Value(((num(d_62401) * num(a2_62398)) * u_62395)), Value((num(add(y_62399, h4_62400)) * u_62395))}), listed({Value(((num(d_62401) * (num(a2_62398) - 1.1)) * u_62395)), Value((num(add(add(y_62399, h4_62400), Value(3.4))) * u_62395))}), listed({Value(((num(d_62401) * (num(a2_62398) - 2.2)) * u_62395)), Value((num(add(y_62399, h4_62400)) * u_62395))})}), w_62391}; invoke(t141888, NM(203), SITE(94865), t141889, uint32_t(2)); }); });
}
}
}
for (Walk t141890(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t141890.next();) { Value a2_62402 = t141890.now();
{
(void)({ const Value t141891 = P14_62389; ({ const Value t141892[] = {listed({listed({Value(((num(a2_62402) - 5.0) * u_62395)), Value(0.0)}), listed({Value(((num(a2_62402) - 5.0) * u_62395)), Value((8.0 * u_62395))}), listed({Value((num(a2_62402) * u_62395)), Value(((truthy(a2_62402) ? 13.0 : 16.0) * u_62395))}), listed({Value((num(add(a2_62402, Value(5.0))) * u_62395)), Value((8.0 * u_62395))}), listed({Value((num(add(a2_62402, Value(5.0))) * u_62395)), Value(0.0)})}), w_62391}; invoke(t141891, NM(203), SITE(94866), t141892, uint32_t(2)); }); });
(void)({ const Value t141893 = P14_62389; ({ const Value t141894[] = {listed({listed({Value(((num(a2_62402) - 1.8) * u_62395)), Value(0.0)}), listed({Value(((num(a2_62402) - 1.8) * u_62395)), Value((4.4 * u_62395))}), listed({Value(((num(a2_62402) - 1.6) * u_62395)), Value((6.6 * u_62395)), Value((num(a2_62402) * u_62395)), Value((6.8 * u_62395))}), listed({Value((num(add(a2_62402, Value(1.6))) * u_62395)), Value((6.6 * u_62395)), Value((num(add(a2_62402, Value(1.8))) * u_62395)), Value((4.4 * u_62395))}), listed({Value((num(add(a2_62402, Value(1.8))) * u_62395)), Value(0.0)})}), dk_62393}; invoke(t141893, NM(456), SITE(94867), t141894, uint32_t(2)); }); });
}
}
(void)({ const Value t141895 = P14_62389; ({ const Value t141896[] = {listed({listed({Value(((-9.0) * u_62395)), Value((25.6 * u_62395))}), listed({Value(((-9.0) * u_62395)), Value((36.0 * u_62395)), Value(((-3.0) * u_62395)), Value((42.0 * u_62395))}), listed({Value(((-0.7) * u_62395)), Value((47.0 * u_62395))}), listed({Value(0.0), Value(H5_62394)}), listed({Value((0.7 * u_62395)), Value((47.0 * u_62395))}), listed({Value((3.0 * u_62395)), Value((42.0 * u_62395))}), listed({Value((9.0 * u_62395)), Value((36.0 * u_62395)), Value((9.0 * u_62395)), Value((25.6 * u_62395))})}), g_62392}; invoke(t141895, NM(456), SITE(94868), t141896, uint32_t(2)); }); });
(void)({ const Value t141897 = P14_62389; ({ const Value t141898[] = {({ const Value t141899 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t141900[] = {Value(function(w10061, "", 1, {Value(u_62395)}, 2))}; invoke(t141899, NM(41), SITE(94869), t141900, uint32_t(1)); }); }), ({ const Value t141901[] = {K_62385, Value(0.22)}; call(G.shade5_1987, undefined, t141901, uint32_t(2)); }), Value(0.8)}; invoke(t141897, NM(205), SITE(94870), t141898, uint32_t(3)); }); });
if (less(get(L2_62390, NM(179), SITE(94871)), Value(0.01), 1)) {
{
(void)({ const Value t141902[] = {K_62385, ({ const Value t141903 = P14_62389; ({ const Value t141904[] = {Value(0.0)}; invoke(t141903, NM(76), SITE(94872), t141904, uint32_t(1)); }); }), ({ const Value t141905 = P14_62389; ({ const Value t141906[] = {Value((24.0 * u_62395))}; invoke(t141905, NM(198), SITE(94873), t141906, uint32_t(1)); }); }), Value(((46.0 * u_62395) * num(get(T4_62387, NM(191), SITE(94874))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L2_62390, NM(179), SITE(94875)))))}; call(G.glow2_1917, undefined, t141902, uint32_t(6)); });
(void)({ Value t141910 = get(K_62385, NM(99), SITE(94878)); ({ const Value t141909 = ({ const Value t141907 = K_62385; ({ const Value t141908[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L2_62390, NM(179), SITE(94876)))))}; invoke(t141907, NM(188), SITE(94877), t141908, uint32_t(2)); }); }); set(t141910, NM(49), t141909, SITE(94879)); t141909; }); });
(void)({ const Value t141911 = get(K_62385, NM(99), SITE(94880)); ({ const Value t141912[] = {({ const Value t141913 = P14_62389; ({ const Value t141914[] = {Value(((-30.0) * u_62395))}; invoke(t141913, NM(76), SITE(94881), t141914, uint32_t(1)); }); }), ({ const Value t141915 = P14_62389; ({ const Value t141916[] = {Value((12.0 * u_62395))}; invoke(t141915, NM(198), SITE(94882), t141916, uint32_t(1)); }); }), Value(((60.0 * u_62395) * num(get(T4_62387, NM(191), SITE(94883))))), Value(((12.0 * u_62395) * num(get(T4_62387, NM(191), SITE(94884)))))}; invoke(t141911, NM(235), SITE(94885), t141912, uint32_t(4)); }); });
}
}
if (less(get(L2_62390, NM(222), SITE(94886)), Value(0.2), 1)) {
{
double d_62405 = (num(({ const Value t141917[] = {K_62385}; call(G.sunSide2_1920, undefined, t141917, uint32_t(1)); })) * u_62395);
(void)({ const Value t141918 = P14_62389; ({ const Value t141919[] = {listed({listed({Value((7.6 * d_62405)), Value((27.0 * u_62395))}), listed({Value((7.4 * d_62405)), Value((35.0 * u_62395)), Value((2.6 * d_62405)), Value((41.0 * u_62395))}), listed({Value((4.4 * d_62405)), Value((34.0 * u_62395)), Value((4.4 * d_62405)), Value((27.0 * u_62395))})}), ({ const Value t141920 = K_62385; ({ const Value t141921[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L2_62390, NM(222), SITE(94887)))))}; invoke(t141920, NM(188), SITE(94888), t141921, uint32_t(2)); }); }), Value(false)}; invoke(t141918, NM(456), SITE(94889), t141919, uint32_t(3)); }); });
}
}
return undefined;
}
// side7 72215
Value f10151(double d_63094, Value a2_63088) { 
return ({ const Value t143766 = global(NM(126), SITE(96001)); ({ const Value t143767[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10152, "", 2, {a2_63088, Value(d_63094)}, 2))}; invoke(t143766, NM(127), SITE(96002), t143767, uint32_t(2)); }); });
}
// ground 75271
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value d_64220 = c[0]; 
return ({ const Value t146631[] = {d_64220}; call(G.rice_1923, undefined, t146631, uint32_t(1)); });
}
// q2 76484
Value f10484(double v_64601, double x_64597, double y_64598) { 
double b_64602 = (M_PI * (1.0 - (v_64601 / 6.0)));
return listed({Value((x_64597 + (std::cos(b_64602) * 5.4))), Value(((y_64598 + 6.6) + (std::sin(b_64602) * 4.0)))});
}
// condos 76546
Value w10489(const Call& c) { Globals& G = *now_; (void)c;     Value K_64641 = c[0]; Value i_64642 = c[1]; Value T4_64643 = c[2]; 
const Value t147582 = T4_64643; needObject(t147582); Value r_64644 = get(t147582, NM(97), SITE(98213)); const Value t147583 = K_64641; needObject(t147583); Value c2_64645 = get(t147583, NM(99), SITE(98214)); Value css11_64646 = get(t147583, NM(188), SITE(98215)); Value L2_64647 = get(t147583, NM(190), SITE(98216)); Value m3_64648 = get(T4_64643, NM(191), SITE(98217)); Value P14_64649 = ({ const Value t147584[] = {K_64641, i_64642, T4_64643}; call(G.begin_2153, undefined, t147584, uint32_t(3)); }); Value l_64650 = Value(array());
{ double e_64651 = 0.0;
for (; (e_64651 < 11.0); (e_64651 = (e_64651 + 1.0))) {
{
double h4_64652 = ({ double t147587 = (26.0 + (92.0 * Jpow(num(({ const Value t147586[] = {get(i_64642, NM(72), SITE(98218)), Value(e_64651), Value(1.0)}; call(G.hash_29, undefined, t147586, uint32_t(3)); })), 1.4))); (t147587 * (1.0 - (0.05 * std::fabs((e_64651 - 5.0))))); }); double w_64653 = (14.0 + (12.0 * num(({ const Value t147588[] = {get(i_64642, NM(72), SITE(98219)), Value(e_64651), Value(2.0)}; call(G.hash_29, undefined, t147588, uint32_t(3)); })))); double x_64654 = ({ double t147590 = ((e_64651 - 5.5) * 21.0); (t147590 + (9.0 * num(({ const Value t147589[] = {get(i_64642, NM(72), SITE(98220)), Value(e_64651), Value(3.0)}; call(G.hash_29, undefined, t147589, uint32_t(3)); })))); });
(void)({ const Value t147591 = l_64650; ({ const Value t147592[] = {listed({({ const Value t147593[] = {get(i_64642, NM(72), SITE(98221)), Value(e_64651), Value(4.0)}; call(G.hash_29, undefined, t147593, uint32_t(3)); }), Value(x_64654), Value(w_64653), Value(h4_64652), Value(e_64651)})}; invoke(t147591, NM(5), SITE(98222), t147592, uint32_t(1)); }); });
}
} }
(void)({ const Value t147594 = l_64650; ({ const Value t147595[] = {Value(function(w10490, "", 2, {}, 2))}; invoke(t147594, NM(21), SITE(98223), t147595, uint32_t(1)); }); });
for (Walk t147596(l_64650); t147596.next();) { const Value t147597 = listOf(t147596.now()); Value k_64657 = element(t147597, 0.0); Value x_64658 = element(t147597, 1.0); Value w_64659 = element(t147597, 2.0); Value h4_64660 = element(t147597, 3.0); Value e_64661 = element(t147597, 4.0);
{
bool glass3_64662 = less(k_64657, Value(0.4), 0); Value q2_64663 = ({ const Value t147598 = T4_64643; ({ const Value t147599[] = {(glass3_64662 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t147600 = G.PASTEL_2146; element(t147600, Jmod(num(e_64661), 8.0)); }))}; invoke(t147598, NM(197), SITE(98224), t147599, uint32_t(1)); }); });
(void)({ const Value t147601 = P14_64649; ({ const Value t147602[] = {x_64658, Value((-2.0)), w_64659, add(h4_64660, Value(2.0)), q2_64663}; invoke(t147601, NM(204), SITE(98225), t147602, uint32_t(5)); }); });
if (less(k_64657, Value(0.7), 1)) {
(void)({ const Value t147603 = P14_64649; ({ const Value t147604[] = {add(x_64658, Value((num(w_64659) * 0.25))), h4_64660, Value((num(w_64659) * 0.5)), Value(5.0), q2_64663}; invoke(t147603, NM(204), SITE(98226), t147604, uint32_t(5)); }); });
} else {
if (less(k_64657, Value(0.5), 1)) {
(void)({ const Value t147605 = P14_64649; ({ const Value t147606[] = {listed({listed({x_64658, h4_64660}), listed({add(x_64658, Value((num(w_64659) * 0.5))), add(h4_64660, Value(9.0))}), listed({add(x_64658, w_64659), h4_64660})}), q2_64663}; invoke(t147605, NM(203), SITE(98227), t147606, uint32_t(2)); }); });
}
}
if (less(m3_64648, Value(0.5), 1)) {
(void)({ const Value t147607 = P14_64649; ({ const Value t147608[] = {({ const Value t147609 = global(NM(126), SITE(98228)); ({ const Value t147610[] = {made(SHAPE(9), {Value(Jmin(12.0, double(i32((num(h4_64660) / 6.0)) | i32(0.0))))}), Value(function(w10491, "", 2, {x_64658, w_64659}, 2))}; invoke(t147609, NM(127), SITE(98229), t147610, uint32_t(2)); }); }), ({ const Value t147611[] = {get(K_64641, NM(195), SITE(98230)), Value(0.28)}; call(css11_64646, undefined, t147611, uint32_t(2)); }), Value(0.7)}; invoke(t147607, NM(205), SITE(98231), t147608, uint32_t(3)); }); });
}
if (less(get(L2_64647, NM(179), SITE(98232)), Value(0.01), 1)) {
{
double n3_64666 = Jmin(46.0, double(i32(((num(h4_64660) * num(w_64659)) / 26.0)) | i32(0.0)));
{ double v_64667 = 0.0;
for (; (v_64667 < n3_64666); (v_64667 = (v_64667 + 1.0))) {
{
Value on13_64668 = ({ const Value t147613 = L2_64647; ({ const Value t147614[] = {({ const Value t147615[] = {e_64661, Value(v_64667), Value(1.0)}; call(G.hash_29, undefined, t147615, uint32_t(3)); }), ({ const Value t147616[] = {e_64661, Value(v_64667), Value(2.0)}; call(G.hash_29, undefined, t147616, uint32_t(3)); })}; invoke(t147613, NM(231), SITE(98233), t147614, uint32_t(2)); }); });
if (less(on13_64668, Value(0.03), 0)) {
continue;
}
(void)({ const Value t147619 = ({ const Value t147617[] = {(less(({ const Value t147618[] = {e_64661, Value(v_64667), Value(5.0)}; call(G.hash_29, undefined, t147618, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM14_2143), Value((0.85 * num(on13_64668)))}; call(css11_64646, undefined, t147617, uint32_t(2)); }); set(c2_64645, NM(49), t147619, SITE(98234)); t147619; });
(void)({ const Value t147620 = c2_64645; ({ const Value t147621[] = {({ const Value t147622 = P14_64649; ({ const Value t147623[] = {({ Value t147626 = add(x_64658, Value(1.5)); add(t147626, Value(({ double t147625 = (num(w_64659) - 3.0); (t147625 * num(({ const Value t147624[] = {e_64661, Value(v_64667), Value(3.0)}; call(G.hash_29, undefined, t147624, uint32_t(3)); }))); }))); })}; invoke(t147622, NM(76), SITE(98235), t147623, uint32_t(1)); }); }), ({ const Value t147627 = P14_64649; ({ const Value t147628[] = {Value((4.0 + ({ double t147630 = (num(h4_64660) - 6.0); (t147630 * num(({ const Value t147629[] = {e_64661, Value(v_64667), Value(4.0)}; call(G.hash_29, undefined, t147629, uint32_t(3)); }))); })))}; invoke(t147627, NM(198), SITE(98236), t147628, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t147620, NM(235), SITE(98237), t147621, uint32_t(4)); }); });
}
} }
if (less(k_64657, Value(0.5), 1)) {
(void)({ const Value t147631[] = {K_64641, P14_64649, listed({listed({listed({x_64658, h4_64660}), listed({add(x_64658, w_64659), h4_64660})})}), ({ Value t147633 = G.NEON3_1911; element(t147633, ({ Value t147632 = G.TUBES_2148; element(t147632, Jmod(num(e_64661), 7.0)); })); }), Value(1.2)}; call(G.tube4_1918, undefined, t147631, uint32_t(5)); });
}
}
}
}
}
(void)({ r_64644; undefined; });
return undefined;
}
// citrustower 76849
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value K_64842 = c[0]; Value i_64843 = c[1]; Value T4_64844 = c[2]; 
Value P14_64845 = ({ const Value t148422[] = {K_64842, i_64843, T4_64844}; call(G.begin_2153, undefined, t148422, uint32_t(3)); }); Value q2_64846 = ({ const Value t148423 = T4_64844; ({ const Value t148424[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t148423, NM(197), SITE(98696), t148424, uint32_t(1)); }); });
(void)({ const Value t148425 = P14_64845; ({ const Value t148426[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t148427 = T4_64844; ({ const Value t148428[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t148427, NM(197), SITE(98697), t148428, uint32_t(1)); }); })}; invoke(t148425, NM(204), SITE(98698), t148426, uint32_t(5)); }); });
(void)({ const Value t148429 = P14_64845; ({ const Value t148430[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_64846}; invoke(t148429, NM(204), SITE(98699), t148430, uint32_t(5)); }); });
(void)({ const Value t148431 = P14_64845; ({ const Value t148432[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t148433 = T4_64844; ({ const Value t148434[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t148433, NM(197), SITE(98700), t148434, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_64845, NM(191), SITE(98701))))))}; invoke(t148431, NM(205), SITE(98702), t148432, uint32_t(3)); }); });
(void)({ const Value t148435 = P14_64845; ({ const Value t148436[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t148437 = T4_64844; ({ const Value t148438[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t148437, NM(197), SITE(98703), t148438, uint32_t(1)); }); })}; invoke(t148435, NM(204), SITE(98704), t148436, uint32_t(5)); }); });
(void)({ const Value t148439 = P14_64845; ({ const Value t148440[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_64846}; invoke(t148439, NM(204), SITE(98705), t148440, uint32_t(5)); }); });
(void)({ const Value t148441 = P14_64845; ({ const Value t148442[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t148441, NM(205), SITE(98706), t148442, uint32_t(1)); }); });
(void)({ const Value t148443[] = {K_64842, P14_64845, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_64842, NM(94), SITE(98707))) * 2.0)))))}; call(G.lampRow_1966, undefined, t148443, uint32_t(5)); });
(void)({ const Value t148444[] = {K_64842, P14_64845, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148444, uint32_t(4)); });
return undefined;
}
// whitechapel 76860
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value K_64847 = c[0]; Value i_64848 = c[1]; Value T4_64849 = c[2]; 
const Value t148445 = T4_64849; needObject(t148445); Value r_64850 = get(t148445, NM(97), SITE(98708)); Value P14_64851 = ({ const Value t148446[] = {K_64847, i_64848, T4_64849}; call(G.begin_2153, undefined, t148446, uint32_t(3)); }); Value q2_64852 = ({ const Value t148447 = T4_64849; ({ const Value t148448[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t148447, NM(197), SITE(98709), t148448, uint32_t(1)); }); }); Value roof4_64853 = ({ const Value t148449 = T4_64849; ({ const Value t148450[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t148449, NM(197), SITE(98710), t148450, uint32_t(1)); }); });
(void)({ const Value t148451 = P14_64851; ({ const Value t148452[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_64852}; invoke(t148451, NM(204), SITE(98711), t148452, uint32_t(5)); }); });
(void)({ const Value t148453 = P14_64851; ({ const Value t148454[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_64853}; invoke(t148453, NM(203), SITE(98712), t148454, uint32_t(2)); }); });
(void)({ const Value t148455 = P14_64851; ({ const Value t148456[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_64852}; invoke(t148455, NM(204), SITE(98713), t148456, uint32_t(5)); }); });
(void)({ const Value t148457 = P14_64851; ({ const Value t148458[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_64853}; invoke(t148457, NM(203), SITE(98714), t148458, uint32_t(2)); }); });
(void)({ const Value t148459 = P14_64851; ({ const Value t148460[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_64852}; invoke(t148459, NM(204), SITE(98715), t148460, uint32_t(5)); }); });
(void)({ const Value t148461 = P14_64851; ({ const Value t148462[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_64853}; invoke(t148461, NM(203), SITE(98716), t148462, uint32_t(2)); }); });
(void)({ const Value t148463 = P14_64851; ({ const Value t148464[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t148463, NM(205), SITE(98717), t148464, uint32_t(1)); }); });
{ double e_64854 = 0.0;
for (; (e_64854 < 4.0); (e_64854 = (e_64854 + 1.0))) {
(void)({ const Value t148466 = P14_64851; ({ const Value t148467[] = {listed({listed({Value(((-1.6) + (e_64854 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_64854 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_64854 * 3.2))), Value(3.5), Value(((-0.4) + (e_64854 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_64854 * 3.2))), Value(1.2)})}), ({ const Value t148468[] = {K_64847, ({ const Value t148469[] = {Value(e_64854)}; call(r_64850, undefined, t148469, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_1915, undefined, t148468, uint32_t(3)); })}; invoke(t148466, NM(456), SITE(98718), t148467, uint32_t(2)); }); });
} }
(void)({ const Value t148470 = P14_64851; ({ const Value t148471[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t148472 = T4_64849; ({ const Value t148473[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t148472, NM(197), SITE(98719), t148473, uint32_t(1)); }); })}; invoke(t148470, NM(204), SITE(98720), t148471, uint32_t(5)); }); });
(void)({ Value t148476 = get(i_64848, NM(72), SITE(98721)); f2761(K_64847, P14_64851, Value(17.0), Value(11.0), t148476, ({ const Value t148474 = T4_64849; ({ const Value t148475[] = {listed({Value(82.0), Value(100.0), Value(64.0)})}; invoke(t148474, NM(197), SITE(98722), t148475, uint32_t(1)); }); }), TX(1907)); });
return undefined;
}
// cattle 77619
Value w10594(const Call& c) { (void)c;     Value K_65426 = c[0]; Value q2_65427 = c[1]; Value T4_65428 = c[2]; 
double n3_65429 = (3.0 + double(i32((num(({ const Value t150133 = T4_65428; ({ const Value t150134[] = {Value(1.0)}; invoke(t150133, NM(97), SITE(99796), t150134, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_65430 = 0.0;
for (; (j_65430 < n3_65429); (j_65430 = (j_65430 + 1.0))) {
{
Value X_65431 = ({ Value t150139 = ({ Value t150136 = get(q2_65427, NM(81), SITE(99797)); add(t150136, Value(((j_65430 - (n3_65429 / 2.0)) * 6.0))); }); add(t150139, Value((3.0 * num(({ const Value t150137 = T4_65428; ({ const Value t150138[] = {Value((30.0 + j_65430))}; invoke(t150137, NM(97), SITE(99798), t150138, uint32_t(1)); }); }))))); }); Value z_65432 = ({ Value t150142 = get(q2_65427, NM(74), SITE(99799)); add(t150142, Value((8.0 * num(({ const Value t150140 = T4_65428; ({ const Value t150141[] = {Value((20.0 + j_65430))}; invoke(t150140, NM(97), SITE(99800), t150141, uint32_t(1)); }); }))))); });
(void)({ const Value t150143 = K_65426; ({ const Value t150144[] = {TX(433), X_65431, z_65432, made(SHAPE(1673), {Value((less(({ const Value t150145 = T4_65428; ({ const Value t150146[] = {Value((4.0 + j_65430))}; invoke(t150145, NM(97), SITE(99801), t150146, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t150147 = (num(get(K_65426, NM(94), SITE(99802))) * 0.16); (t150147 + (j_65430 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t150149 = listed({TX(934), TX(1014), TX(7552), TX(7553)}); element(t150149, double(i32(num(({ Value t150148 = get(q2_65427, NM(78), SITE(99803)); add(t150148, Value(j_65430)); }))) & i32(3.0))); }), ({ Value t150150 = get(K_65426, NM(94), SITE(99804)); add(t150150, Value(j_65430)); })})}; invoke(t150143, NM(914), SITE(99805), t150144, uint32_t(4)); }); });
if (less(({ const Value t150151 = T4_65428; ({ const Value t150152[] = {Value((40.0 + j_65430))}; invoke(t150151, NM(97), SITE(99806), t150152, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150153 = K_65426; ({ const Value t150154[] = {TX(7284), add(X_65431, Value(1.6)), Value((num(z_65432) - 0.5)), made(SHAPE(1474), {Value(1.0), TX(7550)})}; invoke(t150153, NM(914), SITE(99807), t150154, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// season2 78117
Value w10625(const Call& c) { Globals& G = *now_; (void)c;     Value K_65578 = c[0]; 
Value d_65579 = ({ const Value t150624[] = {K_65578}; call(G.doyOf2_2220, undefined, t150624, uint32_t(1)); });
return Value(({ double t150627 = (1.0 - num(({ const Value t150625[] = {d_65579, Value(95.0), Value(112.0)}; call(G.ease_28, undefined, t150625, uint32_t(3)); }))); Jmax(t150627, num(({ const Value t150626[] = {d_65579, Value(285.0), Value(300.0)}; call(G.ease_28, undefined, t150626, uint32_t(3)); }))); }));
}
// glass 78136
Value w10630(const Call& c) { Globals& G = *now_; (void)c;     Value K_65595 = c[0]; Value h4_65596 = c[1]; 
return ({ const Value t150654 = K_65595; ({ const Value t150655[] = {({ const Value t150656 = K_65595; ({ const Value t150657[] = {({ const Value t150658 = get(K_65595, NM(190), SITE(100169)); ({ const Value t150659[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t150658, NM(229), SITE(100170), t150659, uint32_t(1)); }); }), G.WARM15_2210, Value(({ double t150660 = (0.75 * num(get(get(K_65595, NM(190), SITE(100171)), NM(179), SITE(100172)))); (t150660 * (less(h4_65596, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t150656, NM(189), SITE(100173), t150657, uint32_t(3)); }); })}; invoke(t150654, NM(188), SITE(100174), t150655, uint32_t(1)); }); });
}
// barnrow 79234
Value w10693(const Call& c) { Globals& G = *now_; (void)c;     Value K_66041 = c[0]; Value i_66042 = c[1]; Value T4_66043 = c[2]; 
Value P14_66044 = ({ const Value t151927[] = {K_66041, T4_66043}; call(G.P04_2217, undefined, t151927, uint32_t(2)); }); const Value t151928 = T4_66043; needObject(t151928); Value mat5_66045 = get(t151928, NM(197), SITE(100801)); Value r_66046 = get(t151928, NM(97), SITE(100802)); double k_66047 = Jmod(num(get(i_66042, NM(72), SITE(100803))), 3.0); Value wall4_66048 = ({ const Value t151929[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_66047)}; call(mat5_66045, undefined, t151929, uint32_t(1)); }); Value roof4_66049 = ({ const Value t151930[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_66047)}; call(mat5_66045, undefined, t151930, uint32_t(1)); }); Value trim_66050 = ({ const Value t151931[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_66047)}; call(mat5_66045, undefined, t151931, uint32_t(1)); });
(void)({ const Value t151932 = P14_66044; ({ const Value t151933[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_66048}; invoke(t151932, NM(204), SITE(100804), t151933, uint32_t(5)); }); });
(void)({ const Value t151934 = P14_66044; ({ const Value t151935[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_66049}; invoke(t151934, NM(203), SITE(100805), t151935, uint32_t(2)); }); });
for (Walk t151936(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t151936.next();) { Value x_66052 = t151936.now();
{
(void)({ const Value t151937 = P14_66044; ({ const Value t151938[] = {Value((num(x_66052) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_66048}; invoke(t151937, NM(204), SITE(100806), t151938, uint32_t(5)); }); });
(void)({ const Value t151939 = P14_66044; ({ const Value t151940[] = {listed({listed({listed({Value((num(x_66052) - 1.1)), Value(8.0)}), listed({add(x_66052, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_66052) - 1.1)), Value(8.6)}), listed({add(x_66052, Value(1.1)), Value(8.6)})})}), trim_66050, Value(1.0)}; invoke(t151939, NM(205), SITE(100807), t151940, uint32_t(3)); }); });
(void)({ const Value t151941 = P14_66044; ({ const Value t151942[] = {listed({listed({Value((num(x_66052) - 2.1)), Value(9.4)}), listed({x_66052, Value(11.3)}), listed({add(x_66052, Value(2.1)), Value(9.4)})}), roof4_66049}; invoke(t151941, NM(203), SITE(100808), t151942, uint32_t(2)); }); });
}
}
(void)({ const Value t151943 = P14_66044; ({ const Value t151944[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t151945[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_66045, undefined, t151945, uint32_t(1)); }), Value(1.2)}; invoke(t151943, NM(205), SITE(100809), t151944, uint32_t(3)); }); });
(void)({ const Value t151946 = P14_66044; ({ const Value t151947[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t151948 = K_66041; ({ const Value t151949[] = {({ const Value t151950 = K_66041; ({ const Value t151951[] = {({ const Value t151952 = get(K_66041, NM(190), SITE(100810)); ({ const Value t151953[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t151952, NM(229), SITE(100811), t151953, uint32_t(1)); }); }), G.WARM15_2210, Value((0.5 * num(get(get(K_66041, NM(190), SITE(100812)), NM(179), SITE(100813)))))}; invoke(t151950, NM(189), SITE(100814), t151951, uint32_t(3)); }); })}; invoke(t151948, NM(188), SITE(100815), t151949, uint32_t(1)); }); })}; invoke(t151946, NM(204), SITE(100816), t151947, uint32_t(5)); }); });
{ double e_66053 = 0.0;
for (; (e_66053 < 14.0); (e_66053 = (e_66053 + 1.0))) {
{
double x_66054 = ({ double t151955 = ((-30.6) + (e_66053 * 4.5)); (t151955 + ((e_66053 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_66054 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t151956 = P14_66044; ({ const Value t151957[] = {Value((x_66054 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_66050}; invoke(t151956, NM(204), SITE(100817), t151957, uint32_t(5)); }); });
(void)({ const Value t151958 = P14_66044; ({ const Value t151959[] = {Value((x_66054 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t151960[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_66045, undefined, t151960, uint32_t(1)); })}; invoke(t151958, NM(204), SITE(100818), t151959, uint32_t(5)); }); });
if (((less(({ const Value t151961[] = {Value(e_66053)}; call(r_66046, undefined, t151961, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_66041, NM(92), SITE(100819)), NM(93), SITE(100820)), Value(6.0), 1)) && less(get(get(K_66041, NM(92), SITE(100821)), NM(93), SITE(100822)), Value(20.0), 0))) {
{
Value n3_66055 = ({ const Value t151962[] = {({ Value t151964 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t151964, double(i32((num(({ const Value t151963[] = {Value((e_66053 + 20.0))}; call(r_66046, undefined, t151963, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_66045, undefined, t151962, uint32_t(1)); }); double d_66056 = (less(({ const Value t151965[] = {Value((e_66053 + 40.0))}; call(r_66046, undefined, t151965, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t151966 = P14_66044; ({ const Value t151967[] = {listed({listed({Value((x_66054 - (0.3 * d_66056))), Value(1.3)}), listed({Value((x_66054 - (0.1 * d_66056))), Value(2.3)}), listed({Value((x_66054 + (0.2 * d_66056))), Value(2.5)}), listed({Value((x_66054 + (0.8 * d_66056))), Value(1.9)}), listed({Value((x_66054 + (0.7 * d_66056))), Value(1.7)}), listed({Value((x_66054 + (0.3 * d_66056))), Value(1.8)}), listed({Value((x_66054 + (0.4 * d_66056))), Value(1.3)})}), n3_66055}; invoke(t151966, NM(203), SITE(100823), t151967, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t151968 = P14_66044; ({ const Value t151969[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_66050, Value(false)}; invoke(t151968, NM(204), SITE(100824), t151969, uint32_t(6)); }); });
(void)({ const Value t151970[] = {K_66041, P14_66044, ({ const Value t151971 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t151972[] = {Value(function(w10694, "", 1, {}, 2))}; invoke(t151971, NM(41), SITE(100825), t151972, uint32_t(1)); }); }), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151970, uint32_t(6)); });
(void)({ Value t151974 = get(i_66042, NM(72), SITE(100826)); f2761(K_66041, P14_66044, Value((-42.0)), Value(13.0), t151974, ({ const Value t151973[] = {G.OAK_2214}; call(mat5_66045, undefined, t151973, uint32_t(1)); }), TX(1907)); });
(void)({ Value t151976 = add(get(i_66042, NM(72), SITE(100827)), Value(3.0)); f2761(K_66041, P14_66044, Value(43.0), Value(15.0), t151976, ({ const Value t151975[] = {G.OAK_2214}; call(mat5_66045, undefined, t151975, uint32_t(1)); }), TX(1907)); });
Value t2_66051 = ({ const Value t151977[] = {K_66041, ({ const Value t151978 = P14_66044; ({ const Value t151979[] = {Value(0.0)}; invoke(t151978, NM(76), SITE(100828), t151979, uint32_t(1)); }); }), ({ const Value t151980 = P14_66044; ({ const Value t151981[] = {Value((-0.1))}; invoke(t151980, NM(198), SITE(100829), t151981, uint32_t(1)); }); }), get(P14_66044, NM(191), SITE(100830)), get(P14_66044, NM(196), SITE(100831))}; call(G.pen4_1916, undefined, t151977, uint32_t(5)); });
{ double e_66058 = 0.0;
for (; (e_66058 < 4.0); (e_66058 = (e_66058 + 1.0))) {
(void)({ const Value t151983 = t2_66051; ({ const Value t151984[] = {Value((33.8 + (e_66058 * 1.4))), Value((double(i32(e_66058) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t151985[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_66045, undefined, t151985, uint32_t(1)); })}; invoke(t151983, NM(204), SITE(100832), t151984, uint32_t(5)); }); });
} }
(void)({ const Value t151986 = K_66041; ({ const Value t151987[] = {add(get(i_66042, NM(81), SITE(100833)), Value(5.0)), Value((num(get(i_66042, NM(74), SITE(100834))) - 1.0)), ({ Obj* t151988 = object(3); copyInto(t151988, ({ const Value t151989 = K_66041; ({ const Value t151990[] = {get(i_66042, NM(72), SITE(100835))}; invoke(t151989, NM(323), SITE(100836), t151990, uint32_t(1)); }); })); t151988->put(NM(84), TX(608)); t151988->put(NM(85), Value(1.0)); Value{t151988}; })}; invoke(t151986, NM(96), SITE(100837), t151987, uint32_t(3)); }); });
(void)({ const Value t151991 = K_66041; ({ const Value t151992[] = {TX(958), add(get(i_66042, NM(81), SITE(100838)), Value(9.0)), Value((num(get(i_66042, NM(74), SITE(100839))) - 1.6)), made(SHAPE(1470), {Value((-1.0)), Value(0.0), ({ Value t151993 = listed({TX(6640), TX(6641), TX(7481)}); element(t151993, Jmod(num(get(i_66042, NM(72), SITE(100840))), 3.0)); }), TX(553), get(K_66041, NM(94), SITE(100841))})}; invoke(t151991, NM(914), SITE(100842), t151992, uint32_t(4)); }); });
return undefined;
}
// springpool 79327
Value w10701(const Call& c) { Globals& G = *now_; (void)c;     Value K_66104 = c[0]; Value i_66105 = c[1]; Value T4_66106 = c[2]; 
const Value t152137 = K_66104; needObject(t152137); Value c2_66107 = get(t152137, NM(99), SITE(100926)); Value L2_66108 = get(t152137, NM(190), SITE(100927)); Value css11_66109 = get(t152137, NM(188), SITE(100928)); Value mixc12_66110 = get(t152137, NM(189), SITE(100929)); const Value t152138 = T4_66106; needObject(t152138); Value r_66111 = get(t152138, NM(97), SITE(100930)); Value X_66112 = get(i_66105, NM(81), SITE(100931)); double zf_66113 = 122.0; double zn_66114 = 58.0; Value sd_66115 = get(get(K_66104, NM(90), SITE(100932)), NM(72), SITE(100933)); Value H5_66116 = ({ const Value t152139[] = {K_66104, X_66112}; call(G.levOf_2246, undefined, t152139, uint32_t(2)); }); Value at11_66117 = Value(function(w10702, "at11", 2, {K_66104, X_66112, H5_66116}, 2));
Value y02_66120 = element(({ const Value t152140[] = {Value(0.0), Value(zf_66113)}; call(at11_66117, undefined, t152140, uint32_t(2)); }), 1.0); Value y12_66121 = element(({ const Value t152141[] = {Value(0.0), Value(zn_66114)}; call(at11_66117, undefined, t152141, uint32_t(2)); }), 1.0); Value sky2_66122 = (truthy(get(L2_66108, NM(287), SITE(100937))) ? ({ const Value t152142[] = {get(L2_66108, NM(238), SITE(100934)), get(L2_66108, NM(38), SITE(100935)), Value(0.3)}; call(mixc12_66110, undefined, t152142, uint32_t(3)); }) : get(L2_66108, NM(238), SITE(100936)));
(void)f10704(1.06, c2_66107, at11_66117, sd_66115, i_66105, zn_66114, zf_66113);
(void)({ const Value t152145 = ({ const Value t152143 = T4_66106; ({ const Value t152144[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t152143, NM(197), SITE(100938), t152144, uint32_t(1)); }); }); set(c2_66107, NM(49), t152145, SITE(100939)); t152145; });
(void)({ const Value t152146 = c2_66107; invoke(t152146, NM(134), SITE(100940), nullptr, uint32_t(0)); });
(void)f10704(1.0, c2_66107, at11_66117, sd_66115, i_66105, zn_66114, zf_66113);
Value g_66123 = ({ const Value t152147 = c2_66107; ({ const Value t152148[] = {Value(0.0), y02_66120, Value(0.0), y12_66121}; invoke(t152147, NM(225), SITE(100941), t152148, uint32_t(4)); }); });
(void)({ const Value t152149 = g_66123; ({ const Value t152150[] = {Value(0.0), ({ const Value t152151[] = {({ const Value t152152[] = {({ const Value t152153[] = {({ const Value t152154 = L2_66108; ({ const Value t152155[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t152154, NM(229), SITE(100942), t152155, uint32_t(1)); }); }), sky2_66122, Value(0.22)}; call(mixc12_66110, undefined, t152153, uint32_t(3)); }), get(L2_66108, NM(62), SITE(100943)), Value(0.12)}; call(mixc12_66110, undefined, t152152, uint32_t(3)); })}; call(css11_66109, undefined, t152151, uint32_t(1)); })}; invoke(t152149, NM(226), SITE(100944), t152150, uint32_t(2)); }); });
(void)({ const Value t152156 = g_66123; ({ const Value t152157[] = {Value(1.0), ({ const Value t152158[] = {({ const Value t152159[] = {({ const Value t152160 = L2_66108; ({ const Value t152161[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t152160, NM(229), SITE(100945), t152161, uint32_t(1)); }); }), sky2_66122, Value(0.14)}; call(mixc12_66110, undefined, t152159, uint32_t(3)); })}; call(css11_66109, undefined, t152158, uint32_t(1)); })}; invoke(t152156, NM(226), SITE(100946), t152157, uint32_t(2)); }); });
(void)({ const Value t152162 = g_66123; set(c2_66107, NM(49), t152162, SITE(100947)); t152162; });
(void)({ const Value t152163 = c2_66107; invoke(t152163, NM(134), SITE(100948), nullptr, uint32_t(0)); });
const Value t152165 = listOf(({ const Value t152164[] = {Value(4.0), Value(88.0)}; call(at11_66117, undefined, t152164, uint32_t(2)); })); Value cx_66124 = element(t152165, 0.0); Value cy_66125 = element(t152165, 1.0); double m3_66126 = ({ Value t152166 = get(K_66104, NM(154), SITE(100949)); (num(t152166) / num(add(Value(88.0), get(K_66104, NM(249), SITE(100950))))); });
for (Walk t152167(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t152167.next();) { const Value t152168 = listOf(t152167.now()); Value k_66136 = element(t152168, 0.0); Value q2_66137 = element(t152168, 1.0); Value a2_66138 = element(t152168, 2.0);
{
(void)({ const Value t152169 = c2_66107; invoke(t152169, NM(132), SITE(100951), nullptr, uint32_t(0)); });
(void)({ const Value t152170 = c2_66107; ({ const Value t152171[] = {cx_66124, cy_66125, Value(((25.0 * num(k_66136)) * m3_66126)), Value(((({ double t152172 = ((4.6 * num(k_66136)) * m3_66126); (t152172 * (num(y12_66121) - num(y02_66120))); }) / (30.0 * m3_66126)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t152170, NM(133), SITE(100952), t152171, uint32_t(7)); }); });
(void)({ const Value t152177 = ({ const Value t152173[] = {({ const Value t152174[] = {({ const Value t152175 = L2_66108; ({ const Value t152176[] = {q2_66137}; invoke(t152175, NM(229), SITE(100953), t152176, uint32_t(1)); }); }), get(L2_66108, NM(62), SITE(100954)), Value(0.1)}; call(mixc12_66110, undefined, t152174, uint32_t(3)); }), a2_66138}; call(css11_66109, undefined, t152173, uint32_t(2)); }); set(c2_66107, NM(49), t152177, SITE(100955)); t152177; });
(void)({ const Value t152178 = c2_66107; invoke(t152178, NM(134), SITE(100956), nullptr, uint32_t(0)); });
}
}
{ double e_66139 = 0.0;
for (; (e_66139 < 7.0); (e_66139 = (e_66139 + 1.0))) {
{
const Value t152184 = listOf(({ const Value t152180[] = {Value(((num(({ const Value t152181[] = {Value(e_66139)}; call(r_66111, undefined, t152181, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t152182[] = {Value((zn_66114 + 12.0)), Value((zf_66113 - 16.0)), ({ const Value t152183[] = {Value((e_66139 + 10.0))}; call(r_66111, undefined, t152183, uint32_t(1)); })}; call(G.mix_26, undefined, t152182, uint32_t(3)); })}; call(at11_66117, undefined, t152180, uint32_t(2)); })); Value px3_66140 = element(t152184, 0.0); Value py2_66141 = element(t152184, 1.0);
(void)({ const Value t152187 = ({ const Value t152185[] = {({ const Value t152186[] = {get(L2_66108, NM(195), SITE(100957)), G.WHITE16_2209, Value((0.5 * num(get(L2_66108, NM(223), SITE(100958)))))}; call(mixc12_66110, undefined, t152186, uint32_t(3)); }), Value(((0.3 * num(get(L2_66108, NM(223), SITE(100959)))) + 0.05))}; call(css11_66109, undefined, t152185, uint32_t(2)); }); set(c2_66107, NM(49), t152187, SITE(100960)); t152187; });
(void)({ const Value t152188 = c2_66107; ({ const Value t152189[] = {add(px3_66140, Value((2.0 * std::sin(({ double t152190 = (num(get(K_66104, NM(94), SITE(100961))) * 0.7); (t152190 + e_66139); }))))), py2_66141, Value((9.0 + (9.0 * num(({ const Value t152191[] = {Value((e_66139 + 20.0))}; call(r_66111, undefined, t152191, uint32_t(1)); }))))), Value(0.9)}; invoke(t152188, NM(235), SITE(100962), t152189, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t152194 = (less(({ const Value t152192[] = {K_66104}; call(G.doyOf2_2220, undefined, t152192, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t152193[] = {K_66104}; call(G.doyOf2_2220, undefined, t152193, uint32_t(1)); }), Value(320.0), 1)); t152194 ? Value(t152194) : Value(double(i32(num(get(i_66105, NM(72), SITE(100963)))) & i32(1.0))); }))) {
{ double e_66142 = 0.0;
for (; (e_66142 < 3.0); (e_66142 = (e_66142 + 1.0))) {
{
double z_66143 = (74.0 + (e_66142 * 13.0)); const Value t152199 = listOf(({ const Value t152196[] = {({ Value t152198 = get(K_66104, NM(94), SITE(100964)); add(t152198, Value((num(({ const Value t152197[] = {Value((30.0 + e_66142))}; call(r_66111, undefined, t152197, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2186, undefined, t152196, uint32_t(3)); })); Value u_66144 = element(t152199, 0.0); Value dir_66145 = element(t152199, 1.0); const Value t152201 = listOf(({ const Value t152200[] = {add(Value(((-8.0) + (e_66142 * 11.0))), u_66144), Value(z_66143)}; call(at11_66117, undefined, t152200, uint32_t(2)); })); Value x_66146 = element(t152201, 0.0); Value y_66147 = element(t152201, 1.0);
(void)({ double t152203 = ({ Value t152202 = get(K_66104, NM(154), SITE(100965)); (num(t152202) / num(add(Value(z_66143), get(K_66104, NM(249), SITE(100966))))); }); f2838(K_66104, x_66146, y_66147, t152203, dir_66145, (1.0 - (0.28 * double((e_66142 == 2.0)))), T4_66106); });
}
} }
}
Value P14_66127 = ({ Arr* t152204 = array(4); t152204->push(K_66104); spread(t152204, ({ const Value t152205[] = {Value(26.0), Value(70.0)}; call(at11_66117, undefined, t152205, uint32_t(2)); })); t152204->push(Value(({ Value t152206 = get(K_66104, NM(154), SITE(100967)); (num(t152206) / num(add(Value(70.0), get(K_66104, NM(249), SITE(100968))))); }))); t152204->push(get(T4_66106, NM(195), SITE(100969))); const Value t152204r = call(G.pen4_1916, undefined, t152204->a, uint32_t(t152204->n)); keep(t152204); t152204r; });
(void)({ const Value t152207 = P14_66127; ({ const Value t152208[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t152209 = T4_66106; ({ const Value t152210[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t152209, NM(197), SITE(100970), t152210, uint32_t(1)); }); })}; invoke(t152207, NM(204), SITE(100971), t152208, uint32_t(5)); }); });
(void)({ const Value t152211 = P14_66127; ({ const Value t152212[] = {({ Arr* t152213 = array(5); t152213->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t152213->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t152213->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t152213, ({ const Value t152214[] = {P14_66127, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2257, undefined, t152214, uint32_t(6)); })); t152213->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t152213}; }), ({ const Value t152215 = T4_66106; ({ const Value t152216[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t152215, NM(197), SITE(100972), t152216, uint32_t(1)); }); }), Value(1.2)}; invoke(t152211, NM(205), SITE(100973), t152212, uint32_t(3)); }); });
if (truthy(({ const Value t152217[] = {K_66104}; call(G.day13_2222, undefined, t152217, uint32_t(1)); }))) {
{
{ double e_66148 = 0.0;
for (; (e_66148 < 4.0); (e_66148 = (e_66148 + 1.0))) {
(void)({ const Value t152219[] = {K_66104, P14_66127, Value(((-4.0) + (e_66148 * 2.7))), Value(0.7), ({ const Value t152220 = T4_66106; ({ const Value t152221[] = {({ Value t152223 = G.SHADE_2149; element(t152223, Jmod(num(({ double t152222 = e_66148; add(Value(t152222), get(i_66105, NM(72), SITE(100974))); })), 6.0)); })}; invoke(t152220, NM(197), SITE(100975), t152221, uint32_t(1)); }); }), ({ const Value t152224 = T4_66106; ({ const Value t152225[] = {({ Value t152226 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t152226, double(i32(e_66148) & i32(1.0))); })}; invoke(t152224, NM(197), SITE(100976), t152225, uint32_t(1)); }); }), Value(double(i32(e_66148) & i32(1.0)))}; call(G.body_2227, undefined, t152219, uint32_t(7)); });
} }
{ double e_66149 = 0.0;
for (; (e_66149 < 5.0); (e_66149 = (e_66149 + 1.0))) {
{
double z_66150 = (68.0 + (e_66149 * 8.0)); const Value t152231 = listOf(({ const Value t152228[] = {Value(({ double t152230 = ((-28.0) + (e_66149 * 9.0)); (t152230 + (2.0 * std::sin(({ double t152229 = (num(get(K_66104, NM(94), SITE(100977))) * 0.3); (t152229 + e_66149); })))); })), Value(z_66150)}; call(at11_66117, undefined, t152228, uint32_t(2)); })); Value x_66151 = element(t152231, 0.0); Value y_66152 = element(t152231, 1.0); double q2_66153 = ({ Value t152232 = get(K_66104, NM(154), SITE(100978)); (num(t152232) / num(add(Value(z_66150), get(K_66104, NM(249), SITE(100979))))); });
(void)({ const Value t152235 = ({ const Value t152233 = T4_66106; ({ const Value t152234[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t152233, NM(197), SITE(100980), t152234, uint32_t(1)); }); }); set(c2_66107, NM(49), t152235, SITE(100981)); t152235; });
(void)({ const Value t152236 = c2_66107; invoke(t152236, NM(132), SITE(100982), nullptr, uint32_t(0)); });
(void)({ const Value t152237 = c2_66107; ({ const Value t152238[] = {x_66151, Value((num(y_66152) - (0.2 * q2_66153))), Value((0.17 * q2_66153)), Value(0.0), Value(G.TAU40_2208)}; invoke(t152237, NM(146), SITE(100983), t152238, uint32_t(5)); }); });
(void)({ const Value t152239 = c2_66107; invoke(t152239, NM(134), SITE(100984), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_66149) & i32(1.0)))) {
{
(void)({ const Value t152243 = ({ const Value t152240 = T4_66106; ({ const Value t152241[] = {({ Value t152242 = G.SHADE_2149; element(t152242, Jmod(e_66149, 6.0)); })}; invoke(t152240, NM(197), SITE(100985), t152241, uint32_t(1)); }); }); set(c2_66107, NM(49), t152243, SITE(100986)); t152243; });
(void)({ const Value t152244 = c2_66107; invoke(t152244, NM(132), SITE(100987), nullptr, uint32_t(0)); });
(void)({ const Value t152245 = c2_66107; ({ const Value t152246[] = {add(x_66151, Value((0.8 * q2_66153))), y_66152, Value((0.62 * q2_66153)), Value((0.16 * q2_66153)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t152245, NM(133), SITE(100988), t152246, uint32_t(7)); }); });
(void)({ const Value t152247 = c2_66107; invoke(t152247, NM(134), SITE(100989), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// tank 82303
Value w10985(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67412 = c[0]; Value w_67413 = c[1]; Value h4_67414 = c[2]; Value sd_67415 = c[3]; 
double n3_67416 = (2.0 + Jmod(num(sd_67415), 2.0)); double W6_67417 = (num(w_67413) / n3_67416);
{ double i_67418 = 0.0;
for (; (i_67418 < n3_67416); (i_67418 = (i_67418 + 1.0))) {
{
double x_67419 = ({ double t155351 = ((-num(w_67413)) / 2.0); (t155351 + (W6_67417 * (i_67418 + 0.5))); }); double H5_67420 = (num(h4_67414) * (0.7 + (0.3 * num(({ const Value t155352[] = {sd_67415, Value(i_67418)}; call(G.hash_29, undefined, t155352, uint32_t(2)); }))))); Value q2_67421 = ({ Value t155353 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t155353, Jmod(num(add(sd_67415, Value(i_67418))), 3.0)); }); double R3_67422 = (W6_67417 * 0.44);
(void)({ const Value t155354 = B8_67412; ({ const Value t155355[] = {listed({listed({Value((x_67419 - R3_67422)), Value(0.0)}), listed({Value((x_67419 - R3_67422)), Value((H5_67420 - (R3_67422 * 0.5)))}), listed({Value((x_67419 - R3_67422)), Value(H5_67420), Value(x_67419), Value(H5_67420)}), listed({Value((x_67419 + R3_67422)), Value(H5_67420), Value((x_67419 + R3_67422)), Value((H5_67420 - (R3_67422 * 0.5)))}), listed({Value((x_67419 + R3_67422)), Value(0.0)})}), q2_67421}; invoke(t155354, NM(203), SITE(102769), t155355, uint32_t(2)); }); });
(void)({ const Value t155356 = B8_67412; ({ const Value t155357[] = {Value((x_67419 - R3_67422)), Value(0.0), Value((2.0 * R3_67422)), Value((H5_67420 - (R3_67422 * 0.3))), Value(0.4)}; invoke(t155356, NM(40), SITE(102770), t155357, uint32_t(5)); }); });
{ double y_67423 = (H5_67420 * 0.2);
for (; (y_67423 < (H5_67420 * 0.9)); (void)(y_67423 = (y_67423 + (H5_67420 * 0.22)))) {
(void)({ const Value t155359 = B8_67412; ({ const Value t155360[] = {listed({listed({Value((x_67419 - R3_67422)), Value(y_67423)}), listed({Value((x_67419 + R3_67422)), Value(y_67423)})}), null, Value(0.0), Value(0.5)}; invoke(t155359, NM(195), SITE(102771), t155360, uint32_t(4)); }); });
} }
(void)({ const Value t155361 = B8_67412; ({ const Value t155362[] = {listed({listed({Value(((x_67419 + R3_67422) + 0.6)), Value(0.0)}), listed({Value(((x_67419 + R3_67422) + 0.6)), Value((H5_67420 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t155361, NM(195), SITE(102772), t155362, uint32_t(3)); }); });
(void)({ const Value t155363 = B8_67412; ({ const Value t155364[] = {Value((x_67419 - (R3_67422 * 0.7))), Value((H5_67420 * 0.52)), Value((R3_67422 * 1.4)), Value((H5_67420 * 0.07)), (truthy(Jmod(num(sd_67415), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t155363, NM(204), SITE(102773), t155364, uint32_t(6)); }); });
}
} }
(void)({ const Value t155365 = B8_67412; ({ const Value t155366[] = {listed({listed({Value(((-num(w_67413)) / 2.0)), Value((num(h4_67414) * 0.3))}), listed({Value((num(w_67413) / 2.0)), Value((num(h4_67414) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t155365, NM(195), SITE(102774), t155366, uint32_t(3)); }); });
return undefined;
}
// tower 82806
Value w11045(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67748 = c[0]; 
for (Walk t156109(listed({Value((-0.7)), Value(0.7)})); t156109.next();) { Value x_67749 = t156109.now();
(void)({ const Value t156110 = B8_67748; ({ const Value t156111[] = {listed({listed({x_67749, Value(0.0)}), listed({Value((num(x_67749) * 0.8)), Value(7.4)})}), G.WHITE17_2377, Value(0.14)}; invoke(t156110, NM(195), SITE(103063), t156111, uint32_t(3)); }); });
}
{ double y_67750 = 0.4;
for (; (y_67750 < 7.2); (void)(y_67750 = (y_67750 + 0.4))) {
(void)({ const Value t156113 = B8_67748; ({ const Value t156114[] = {listed({listed({Value((-0.7)), Value(y_67750)}), listed({Value(0.7), Value(y_67750)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t156113, NM(195), SITE(103064), t156114, uint32_t(3)); }); });
} }
(void)({ const Value t156115 = B8_67748; ({ const Value t156116[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t156115, NM(204), SITE(103065), t156116, uint32_t(5)); }); });
(void)({ const Value t156117 = B8_67748; ({ const Value t156118[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE17_2377, Value(0.06)}; invoke(t156117, NM(195), SITE(103066), t156118, uint32_t(3)); }); });
(void)({ const Value t156119 = B8_67748; ({ const Value t156120[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE17_2377, Value(0.06)}; invoke(t156119, NM(195), SITE(103067), t156120, uint32_t(3)); }); });
return undefined;
}
// function 83255
Value w11093(const Call& c) { (void)c;   const Value s2_67933 = c.fn->held_()[0];  Value i_67934 = c[0]; 
return ({ const Value t156583[] = {({ const Value t156584 = s2_67933; ({ const Value t156585[] = {i_67934, add(i_67934, Value(2.0))}; invoke(t156584, NM(187), SITE(103408), t156585, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(103407)), undefined, t156583, uint32_t(2)); });
}
// look 83972
Value w11133(const Call& c) { (void)c;     Value id_68052 = c[0]; 
return ({ Obj* t156790 = object(8); copyInto(t156790, f2916(id_68052)); t156790->put(NM(107), Value(1.0)); t156790->put(NM(623), (truthy(Jmod(num(id_68052), 2.0)) ? TX(1314) : TX(7733))); t156790->put(NM(110), Value(0.0)); t156790->put(NM(103), (truthy(Jmod(num(id_68052), 2.0)) ? TX(7734) : TX(7735))); t156790->put(NM(115), Value(4.0)); t156790->put(NM(116), (truthy(Jmod(num(id_68052), 3.0)) ? TX(2047) : TX(7736))); t156790->put(NM(117), Value(0.0)); Value{t156790}; });
}
// ground 84004
Value w11142(const Call& c) { (void)c;      
return Value((-0.3));
}
// lamp5 85197
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68131 = c[0]; Value x_68132 = c[1]; Value y_68133 = c[2]; Value r_68134 = c[3]; Value col_68135 = c[4]; Value a2_68136 = c[5]; 
if (less(a2_68136, Value(0.004), 0)) {
return undefined;
}
Value g_68137 = ({ const Value t156890 = c2_68131; ({ const Value t156891[] = {x_68132, y_68133, Value(0.0), x_68132, y_68133, r_68134}; invoke(t156890, NM(236), SITE(103654), t156891, uint32_t(6)); }); });
(void)({ const Value t156892 = g_68137; ({ const Value t156893[] = {Value(0.0), ({ const Value t156894[] = {col_68135, a2_68136}; call(G.css_1312, undefined, t156894, uint32_t(2)); })}; invoke(t156892, NM(226), SITE(103655), t156893, uint32_t(2)); }); });
(void)({ const Value t156895 = g_68137; ({ const Value t156896[] = {Value(0.35), ({ const Value t156897[] = {col_68135, Value((num(a2_68136) * 0.32))}; call(G.css_1312, undefined, t156897, uint32_t(2)); })}; invoke(t156895, NM(226), SITE(103656), t156896, uint32_t(2)); }); });
(void)({ const Value t156898 = g_68137; ({ const Value t156899[] = {Value(1.0), ({ const Value t156900[] = {col_68135, Value(0.0)}; call(G.css_1312, undefined, t156900, uint32_t(2)); })}; invoke(t156898, NM(226), SITE(103657), t156899, uint32_t(2)); }); });
(void)({ const Value t156901 = g_68137; set(c2_68131, NM(49), t156901, SITE(103658)); t156901; });
(void)({ const Value t156902 = c2_68131; ({ const Value t156903[] = {Value((num(x_68132) - num(r_68134))), Value((num(y_68133) - num(r_68134))), Value((2.0 * num(r_68134))), Value((2.0 * num(r_68134)))}; invoke(t156902, NM(235), SITE(103659), t156903, uint32_t(4)); }); });
return undefined;
}
// gauge 85462
Value w11187(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68187 = c[0]; 
(void)({ const Value t157000[] = {B8_68187, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t157000, uint32_t(3)); });
(void)({ const Value t157001 = B8_68187; ({ const Value t157002[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t157001, NM(207), SITE(103709), t157002, uint32_t(5)); }); });
(void)({ const Value t157003 = B8_68187; ({ const Value t157004[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t157003, NM(207), SITE(103710), t157004, uint32_t(4)); }); });
Value c2_68188 = get(B8_68187, NM(99), SITE(103711));
{ double i_68189 = 0.0;
for (; (i_68189 <= 40.0); (i_68189 = (i_68189 + 1.0))) {
{
double a2_68190 = (M_PI * (1.25 - ((1.5 * i_68189) / 40.0))); double r_68191 = (truthy(Jmod(i_68189, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t157006 = B8_68187; ({ const Value t157007[] = {listed({listed({Value(((-1.6) + (std::cos(a2_68190) * r_68191))), Value((3.2 + (std::sin(a2_68190) * r_68191)))}), listed({Value(((-1.6) + (std::cos(a2_68190) * 1.36))), Value((3.2 + (std::sin(a2_68190) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_68189, 5.0)) ? 0.03 : 0.06))}; invoke(t157006, NM(195), SITE(103712), t157007, uint32_t(3)); }); });
}
} }
(void)({ const Value t157008 = c2_68188; invoke(t157008, NM(132), SITE(103713), nullptr, uint32_t(0)); });
(void)({ const Value t157009 = c2_68188; ({ const Value t157010[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t157009, NM(146), SITE(103714), t157010, uint32_t(5)); }); });
(void)({ const Value t157013 = ({ const Value t157011 = B8_68187; ({ const Value t157012[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t157011, NM(524), SITE(103715), t157012, uint32_t(1)); }); }); set(c2_68188, NM(131), t157013, SITE(103716)); t157013; });
(void)({ const double t157014 = 0.12; set(c2_68188, NM(135), Value(t157014), SITE(103717)); t157014; });
(void)({ const Value t157015 = c2_68188; invoke(t157015, NM(136), SITE(103718), nullptr, uint32_t(0)); });
(void)({ const Value t157016 = B8_68187; ({ const Value t157017[] = {TX(7739), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t157016, NM(60), SITE(103719), t157017, uint32_t(5)); }); });
for (Walk t157018(listed({listed({Value(0.0), TX(33)}), listed({Value(10.0), TX(7740)}), listed({Value(20.0), TX(7741)}), listed({Value(30.0), TX(7742)}), listed({Value(40.0), TX(7743)})})); t157018.next();) { const Value t157019 = listOf(t157018.now()); Value i_68192 = element(t157019, 0.0); Value t_68193 = element(t157019, 1.0);
{
double a2_68194 = (M_PI * (1.25 - ((1.5 * num(i_68192)) / 40.0)));
(void)({ const Value t157020 = B8_68187; ({ const Value t157021[] = {t_68193, Value(((-1.6) + (std::cos(a2_68194) * 0.9))), Value((3.12 + (std::sin(a2_68194) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t157020, NM(60), SITE(103720), t157021, uint32_t(6)); }); });
}
}
(void)({ const Value t157022 = B8_68187; ({ const Value t157023[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t157022, NM(195), SITE(103721), t157023, uint32_t(3)); }); });
(void)({ const Value t157024 = B8_68187; ({ const Value t157025[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t157024, NM(204), SITE(103722), t157025, uint32_t(6)); }); });
for (Walk t157026(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t157026.next();) { const Value t157027 = listOf(t157026.now()); Value x_68195 = element(t157027, 0.0); Value y_68196 = element(t157027, 1.0);
(void)({ const Value t157028 = B8_68187; ({ const Value t157029[] = {x_68195, y_68196, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t157028, NM(207), SITE(103723), t157029, uint32_t(5)); }); });
}
{ double e_68197 = 0.0;
for (; (e_68197 < 5.0); (e_68197 = (e_68197 + 1.0))) {
(void)({ const Value t157031 = B8_68187; ({ const Value t157032[] = {Value((1.95 + (e_68197 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t157033 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t157033, Jmod(e_68197, 3.0)); })}; invoke(t157031, NM(204), SITE(103724), t157032, uint32_t(5)); }); });
} }
(void)({ const Value t157034 = B8_68187; ({ const Value t157035[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t157034, NM(204), SITE(103725), t157035, uint32_t(5)); }); });
(void)({ const Value t157036[] = {B8_68187, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2499, undefined, t157036, uint32_t(4)); });
(void)({ const Value t157037[] = {B8_68187, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157037, uint32_t(2)); });
return undefined;
}
// function 86201
Value w11233(const Call& c) { (void)c;     Value x_68405 = c[0]; 
return listed({listed({x_68405, Value(11.0)}), listed({add(x_68405, Value(3.0)), Value(9.8)})});
}
// flat6 88052
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value X_69244 = c[0]; Value z_69245 = c[1]; Value base9_69246 = c[2]; Value k_69247 = c[3]; Value sd_69248 = c[4]; 
Value n3_69249 = ({ const Value t159896[] = {sd_69248, k_69247, X_69244, Value(((num(z_69245) * 0.42) + 230.0)), Value(((num(z_69245) * 0.15) + 70.0)), Value(((num(z_69245) * 0.05) + 22.0))}; call(G.N33_2603, undefined, t159896, uint32_t(6)); });
return Value(({ double t159903 = ({ double t159899 = ({ double t159898 = (num(base9_69246) - 0.3); (t159898 - (2.5 * num(({ const Value t159897[] = {z_69245, Value(70.0), Value(200.0)}; call(G.ease_28, undefined, t159897, uint32_t(3)); })))); }); (t159899 + ((Jmin(num(z_69245), 1600.0) * 0.006) * num(n3_69249))); }); (t159903 + (less(z_69245, Value(3000.0), 1) ? ({ double t159902 = (num(z_69245) * 0.05); (t159902 * num(({ const Value t159900[] = {({ const Value t159901[] = {n3_69249, Value((-0.3)), Value(0.7)}; call(G.ease_28, undefined, t159901, uint32_t(3)); })}; call(G.S11_2604, undefined, t159900, uint32_t(1)); }))); }) : 0.0)); }));
}
// species 88069
Value w11370(const Call& c) { (void)c;      
return listed({TX(7771), Value(0.7), Value(3.4)});
}
// eve3 88369
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value K_69334 = c[0]; 
return ({ const Value t160005 = K_69334; Value t160004 = get(t160005, NM(2844), SITE(105426)); if (t160004.none()) { t160004 = Value(({ Value t160007 = get(get(K_69334, NM(190), SITE(105428)), NM(179), SITE(105429)); Jmax(num(t160007), (0.9 * num(({ const Value t160006[] = {Value((-num(get(get(get(K_69334, NM(287), SITE(105430)), NM(222), SITE(105431)), NM(290), SITE(105432))))), Value((-0.13)), Value(0.03)}; call(G.ease_28, undefined, t160006, uint32_t(3)); })))); })); set(t160005, NM(2844), t160004, SITE(105427)); } t160004; });
}
// windows2 88370
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value K_69335 = c[0]; Value u_69336 = c[1]; Value p_69337 = c[2]; 
return Value(({ Value t160015 = ({ const Value t160008 = get(K_69335, NM(190), SITE(105433)); ({ const Value t160009[] = {u_69336, p_69337}; invoke(t160008, NM(231), SITE(105434), t160009, uint32_t(2)); }); }); Jmax(num(t160015), ((Jmod(num(get(get(K_69335, NM(92), SITE(105437)), NM(93), SITE(105438))), 24.0) > 12.0) ? ({ double t160014 = ({ Value t160013 = ({ const Value t160010[] = {({ const Value t160011[] = {K_69335}; call(G.eve3_2639, undefined, t160011, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_69336)))), Value((0.4 + (0.6 * num(u_69336))))}; call(G.ease_28, undefined, t160010, uint32_t(3)); }); (num(t160013) * num(({ const Value t160012[] = {get(get(K_69335, NM(190), SITE(105435)), NM(179), SITE(105436)), Value(0.75), Value(0.35)}; call(G.ease_28, undefined, t160012, uint32_t(3)); }))); }); (t160014 * (less(u_69336, add(p_69337, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// function 88481
Value w11419(const Call& c) { (void)c;   const Value x_69452 = c.fn->held_()[0]; const Value R3_69453 = c.fn->held_()[1]; const Value k_69456 = c.fn->held_()[2]; const Value y_69454 = c.fn->held_()[3];  Value d_69458 = c[0]; 
return listed({listed({listed({Value(({ Value t160248 = add(x_69452, Value((num(d_69458) * num(R3_69453)))); (num(t160248) - (0.5 * num(k_69456))); })), Value((num(y_69454) - 0.1))}), listed({({ Value t160249 = add(x_69452, Value((num(d_69458) * num(R3_69453)))); add(t160249, Value((0.5 * num(k_69456)))); }), add(y_69454, Value((1.3 * num(k_69456))))})}), listed({listed({({ Value t160250 = add(x_69452, Value((num(d_69458) * num(R3_69453)))); add(t160250, Value((0.5 * num(k_69456)))); }), Value((num(y_69454) - 0.1))}), listed({Value(({ Value t160251 = add(x_69452, Value((num(d_69458) * num(R3_69453)))); (num(t160251) - (0.5 * num(k_69456))); })), add(y_69454, Value((1.3 * num(k_69456))))})})});
}
// shine2 90284
Value w11510(const Call& c) { Globals& G = *now_; (void)c;     Value K_69945 = c[0]; Value X_69946 = c[1]; Value q2_69947 = c[2]; Value k_69948 = c[3]; 
return ({ const Value t161007[] = {K_69945, null, Value(function(w11511, "", 1, {X_69946, q2_69947, k_69948}, 2))}; call(G.alive_1366, undefined, t161007, uint32_t(3)); });
}
// farmhouse 91437
Value w11542(const Call& c) { Globals& G = *now_; (void)c;     Value K_70184 = c[0]; Value i_70185 = c[1]; Value T4_70186 = c[2]; 
(void)({ Value t161488 = ({ const Value t161487[] = {K_70184, T4_70186}; call(G.at6_2743, undefined, t161487, uint32_t(2)); }); f3455(K_70184, t161488, 0.0, get(i_70185, NM(72), SITE(106132)), undefined); });
if (less(({ const Value t161489 = T4_70186; ({ const Value t161490[] = {Value(1.0)}; invoke(t161489, NM(97), SITE(106133), t161490, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t161491[] = {K_70184, Value((num(get(i_70185, NM(81), SITE(106134))) - 9.0)), Value((num(get(i_70185, NM(74), SITE(106135))) - 3.0)), (less(({ const Value t161492 = T4_70186; ({ const Value t161493[] = {Value(2.0)}; invoke(t161492, NM(97), SITE(106136), t161493, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2203) : TX(2109)), Value(1.0), get(i_70185, NM(72), SITE(106137))}; call(G.park3_2746, undefined, t161491, uint32_t(6)); });
}
return undefined;
}
// kiln 91721
Value w11573(const Call& c) { Globals& G = *now_; (void)c;     Value K_70404 = c[0]; Value i_70405 = c[1]; Value T4_70406 = c[2]; 
Value P14_70407 = ({ const Value t162109[] = {K_70404, T4_70406}; call(G.at6_2743, undefined, t162109, uint32_t(2)); }); Value f3_70408 = ({ const Value t162110[] = {K_70404}; call(G.near6_1913, undefined, t162110, uint32_t(1)); }); Value s2_70409 = get(i_70405, NM(72), SITE(106471)); double n3_70410 = 6.0;
(void)({ const Value t162111 = P14_70407; ({ const Value t162112[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t162113[] = {listed({Value(88.0), Value(108.0), Value(62.0)})}; call(f3_70408, undefined, t162113, uint32_t(1)); })}; invoke(t162111, NM(456), SITE(106472), t162112, uint32_t(2)); }); });
(void)({ const Value t162114 = P14_70407; ({ const Value t162115[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t162116[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_70408, undefined, t162116, uint32_t(1)); }), Value(1.2)}; invoke(t162114, NM(205), SITE(106473), t162115, uint32_t(3)); }); });
{ double e_70411 = (n3_70410 - 1.0);
for (; (e_70411 >= 0.0); (e_70411 = (e_70411 - 1.0))) {
{
double a2_70412 = ((-9.0) + (e_70411 * 3.6)); double y_70413 = (e_70411 * 1.1);
(void)({ const Value t162118 = P14_70407; ({ const Value t162119[] = {listed({listed({Value((a2_70412 - 2.0)), Value((y_70413 - 1.0))}), listed({Value((a2_70412 - 2.0)), Value((y_70413 + 1.6)), Value((a2_70412 - 1.0)), Value((y_70413 + 2.4))}), listed({Value((a2_70412 + 0.4)), Value((y_70413 + 3.2)), Value((a2_70412 + 1.7)), Value((y_70413 + 2.2))}), listed({Value((a2_70412 + 2.6)), Value((y_70413 + 1.2)), Value((a2_70412 + 2.6)), Value((y_70413 - 1.0))})}), ({ const Value t162120[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_70408, undefined, t162120, uint32_t(1)); })}; invoke(t162118, NM(456), SITE(106474), t162119, uint32_t(2)); }); });
(void)({ const Value t162121 = P14_70407; ({ const Value t162122[] = {listed({listed({Value((a2_70412 - 0.5)), Value((y_70413 - 0.4))}), listed({Value((a2_70412 - 0.5)), Value((y_70413 + 0.8)), Value((a2_70412 + 0.2)), Value((y_70413 + 0.9))}), listed({Value((a2_70412 + 0.9)), Value((y_70413 + 0.8)), Value((a2_70412 + 0.9)), Value((y_70413 - 0.4))})}), ({ const Value t162123 = K_70404; ({ const Value t162124[] = {({ const Value t162125 = K_70404; ({ const Value t162126[] = {({ const Value t162127 = get(K_70404, NM(190), SITE(106475)); ({ const Value t162128[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t162127, NM(229), SITE(106476), t162128, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t162129 = T4_70406; ({ const Value t162130[] = {Value(1.0)}; invoke(t162129, NM(97), SITE(106477), t162130, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t162125, NM(189), SITE(106478), t162126, uint32_t(3)); }); })}; invoke(t162123, NM(188), SITE(106479), t162124, uint32_t(1)); }); })}; invoke(t162121, NM(456), SITE(106480), t162122, uint32_t(2)); }); });
}
} }
(void)({ const Value t162131 = P14_70407; ({ const Value t162132[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t162133[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_70408, undefined, t162133, uint32_t(1)); })}; invoke(t162131, NM(203), SITE(106481), t162132, uint32_t(2)); }); });
(void)({ const Value t162134 = P14_70407; ({ const Value t162135[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t162136[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70408, undefined, t162136, uint32_t(1)); }), Value(1.4)}; invoke(t162134, NM(205), SITE(106482), t162135, uint32_t(3)); }); });
(void)({ const Value t162137 = P14_70407; ({ const Value t162138[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t162139[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_70408, undefined, t162139, uint32_t(1)); })}; invoke(t162137, NM(204), SITE(106483), t162138, uint32_t(5)); }); });
(void)({ const Value t162140[] = {K_70404, P14_70407, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_70409, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_2688, undefined, t162140, uint32_t(9)); });
{ double y_70414 = 0.0;
for (; (y_70414 < 3.0); (y_70414 = (y_70414 + 1.0))) {
{
(void)({ const Value t162142 = P14_70407; ({ const Value t162143[] = {Value((-24.0)), Value((0.5 + (y_70414 * 0.9))), Value(9.0), Value(0.1), ({ const Value t162144[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_70408, undefined, t162144, uint32_t(1)); }), Value(false)}; invoke(t162142, NM(204), SITE(106484), t162143, uint32_t(6)); }); });
{ double e_70415 = 0.0;
for (; (e_70415 < 10.0); (e_70415 = (e_70415 + 1.0))) {
(void)({ const Value t162146 = P14_70407; ({ const Value t162147[] = {listed({listed({Value(((-23.7) + (e_70415 * 0.9))), Value((0.6 + (y_70414 * 0.9)))}), listed({Value(((-23.9) + (e_70415 * 0.9))), Value((1.0 + (y_70414 * 0.9))), Value(((-23.5) + (e_70415 * 0.9))), Value((1.15 + (y_70414 * 0.9)))}), listed({Value(((-23.2) + (e_70415 * 0.9))), Value((1.15 + (y_70414 * 0.9)))}), listed({Value(((-22.9) + (e_70415 * 0.9))), Value((1.0 + (y_70414 * 0.9))), Value(((-23.1) + (e_70415 * 0.9))), Value((0.6 + (y_70414 * 0.9)))})}), ({ const Value t162148[] = {({ Value t162151 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t162151, ({ const Value t162149[] = {add(Value(({ double t162150 = (e_70415 * 3.0); (t162150 + y_70414); })), s2_70409), Value(4.0)}; call(G.mod2_2693, undefined, t162149, uint32_t(2)); })); })}; call(f3_70408, undefined, t162148, uint32_t(1)); }), Value(false)}; invoke(t162146, NM(456), SITE(106485), t162147, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 92138
Value w11610(const Call& c) { (void)c;     Value __70700 = c[0]; Value e_70701 = c[1]; 
return listed({Value(((-13.0) + ((num(e_70701) * 13.0) / 6.0))), Value(f11609(Value(((-13.0) + ((num(e_70701) * 13.0) / 6.0)))))});
}
// towers 92565
Value w11652(const Call& c) { Globals& G = *now_; (void)c;     Value t_70958 = c[0]; 
return Value(Jmin(1.0, ({ double t163663 = ({ double t163661 = ({ double t163659 = (0.05 + (0.8 * num(({ const Value t163657[] = {t_70958, Value(8.4), Value(0.9)}; call(G.bump_2799, undefined, t163657, uint32_t(3)); })))); (t163659 + (0.8 * num(({ const Value t163658[] = {t_70958, Value(12.4), Value(0.8)}; call(G.bump_2799, undefined, t163658, uint32_t(3)); })))); }); (t163661 + (0.9 * num(({ const Value t163660[] = {t_70958, Value(18.4), Value(1.3)}; call(G.bump_2799, undefined, t163660, uint32_t(3)); })))); }); (t163663 + (0.3 * num(({ const Value t163662[] = {t_70958, Value(15.0), Value(3.0)}; call(G.bump_2799, undefined, t163662, uint32_t(3)); })))); })));
}
// function 93274
Value w11726(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71456 = c.fn->held_()[0]; const Value q2_71457 = c.fn->held_()[1]; const Value T4_71458 = c.fn->held_()[2];  Value X_71459 = c[0]; Value d_71460 = c[1]; Value u_71461 = c[2]; 
(void)({ const Value t165244 = K_71456; ({ const Value t165245[] = {X_71459, get(q2_71457, NM(74), SITE(108218)), ({ Obj* t165246 = object(5); copyInto(t165246, ({ const Value t165247 = K_71456; ({ const Value t165248[] = {get(q2_71457, NM(78), SITE(108219))}; invoke(t165247, NM(323), SITE(108220), t165248, uint32_t(1)); }); })); t165246->put(NM(102), TX(7911)); t165246->put(NM(103), TX(7911)); t165246->put(NM(85), d_71460); t165246->put(NM(79), ({ const Value t165249[] = {u_71461}; call(G.step2_2787, undefined, t165249, uint32_t(1)); })); Value{t165246}; })}; invoke(t165244, NM(96), SITE(108221), t165245, uint32_t(3)); }); });
Value P14_71462 = ({ const Value t165250[] = {K_71456, ({ const Value t165251 = K_71456; ({ const Value t165252[] = {X_71459, get(q2_71457, NM(74), SITE(108222))}; invoke(t165251, NM(260), SITE(108223), t165252, uint32_t(2)); }); }), ({ const Value t165253 = K_71456; ({ const Value t165254[] = {({ const Value t165255 = get(K_71456, NM(90), SITE(108224)); ({ const Value t165256[] = {X_71459}; invoke(t165255, NM(338), SITE(108225), t165256, uint32_t(1)); }); }), get(q2_71457, NM(74), SITE(108226))}; invoke(t165253, NM(261), SITE(108227), t165254, uint32_t(2)); }); }), get(T4_71458, NM(191), SITE(108228)), get(T4_71458, NM(196), SITE(108229)), d_71460}; call(G.pen5_2630, undefined, t165250, uint32_t(6)); });
(void)({ const Value t165257 = P14_71462; ({ const Value t165258[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t165260 = ({ const Value t165259[] = {K_71456}; call(G.near6_1913, undefined, t165259, uint32_t(1)); }); ({ const Value t165261[] = {({ Value t165263 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t165263, ({ const Value t165262[] = {get(q2_71457, NM(78), SITE(108230)), Value(3.0)}; call(G.mod2_2693, undefined, t165262, uint32_t(2)); })); })}; call(t165260, undefined, t165261, uint32_t(1)); }); })}; invoke(t165257, NM(456), SITE(108231), t165258, uint32_t(2)); }); });
(void)({ const Value t165264 = P14_71462; ({ const Value t165265[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_71458, NM(196), SITE(108232))}; invoke(t165264, NM(456), SITE(108233), t165265, uint32_t(3)); }); });
(void)({ const Value t165266 = P14_71462; ({ const Value t165267[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t165269 = ({ const Value t165268[] = {K_71456}; call(G.near6_1913, undefined, t165268, uint32_t(1)); }); ({ const Value t165270[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t165269, undefined, t165270, uint32_t(1)); }); })}; invoke(t165266, NM(203), SITE(108234), t165267, uint32_t(2)); }); });
return undefined;
}
// open6 93986
Value w11802(const Call& c) { Globals& G = *now_; (void)c;     Value w_71833 = c[0]; Value X_71834 = c[1]; 
if (!truthy(({ Value t166125; t166125 = ({ const Value t166126 = w_71833; if (t166126.none()) goto L166124; get(t166126, NM(83), SITE(108670)); }); L166124: t166125; }))) {
return Value(0.0);
}
Value m3_71835 = ({ const Value t166127 = G.VIEWS_2837; ({ const Value t166128[] = {w_71833}; invoke(t166127, NM(147), SITE(108671), t166128, uint32_t(1)); }); });
if (!truthy(m3_71835)) {
(void)({ const Value t166129 = G.VIEWS_2837; ({ const Value t166130[] = {w_71833, (m3_71835 = construct(global(NM(369), SITE(108672)), nullptr, uint32_t(0)))}; invoke(t166129, NM(150), SITE(108673), t166130, uint32_t(2)); }); });
}
double k_71836 = std::floor((num(X_71834) / 2000.0));
Value l_71837 = ({ const Value t166131 = m3_71835; ({ const Value t166132[] = {Value(k_71836)}; invoke(t166131, NM(147), SITE(108674), t166132, uint32_t(1)); }); });
if (!truthy(l_71837)) {
{
if (less(get(m3_71835, NM(148), SITE(108675)), Value(60.0), 1)) {
(void)({ const Value t166133 = m3_71835; invoke(t166133, NM(149), SITE(108676), nullptr, uint32_t(0)); });
}
(void)({ const Value t166134 = m3_71835; ({ const Value t166135[] = {Value(k_71836), (l_71837 = ({ const Value t166138 = ({ const Value t166136 = w_71833; ({ const Value t166137[] = {Value(((k_71836 * 2000.0) - 1100.0)), Value(((k_71836 * 2000.0) + 3100.0)), TX(18)}; invoke(t166136, NM(83), SITE(108677), t166137, uint32_t(3)); }); }); ({ const Value t166139[] = {Value(function(w11803, "", 1, {}, 2))}; invoke(t166138, NM(41), SITE(108678), t166139, uint32_t(1)); }); }))}; invoke(t166134, NM(150), SITE(108679), t166135, uint32_t(2)); }); });
}
}
double o_71838 = 0.0;
for (Walk t166140(l_71837); t166140.next();) { Value s2_71840 = t166140.now();
(void)(o_71838 = ({ double t166142 = o_71838; Jmax(t166142, (1.0 - num(({ const Value t166141[] = {Value(std::fabs((num(X_71834) - num(s2_71840)))), Value(330.0), Value(1050.0)}; call(G.ease_28, undefined, t166141, uint32_t(3)); })))); }));
}
return Value(o_71838);
}
// sheetOf 95165
Value w11875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72096 = c[0]; Value h4_72097 = c[1]; 
Value m3_72098 = ({ const Value t166591 = self; Value t166590 = get(t166591, NM(2291), SITE(108986)); if (!truthy(t166590)) { t166590 = construct(global(NM(369), SITE(108988)), nullptr, uint32_t(0)); set(t166591, NM(2291), t166590, SITE(108987)); } t166590; }); Value k_72099 = add(Value((num(w_72096) * 10000.0)), h4_72097);
Value c2_72100 = ({ const Value t166592 = m3_72098; ({ const Value t166593[] = {k_72099}; invoke(t166592, NM(147), SITE(108989), t166593, uint32_t(1)); }); });
if (truthy(c2_72100)) {
{
(void)({ const Value t166594 = m3_72098; ({ const Value t166595[] = {k_72099}; invoke(t166594, NM(471), SITE(108990), t166595, uint32_t(1)); }); });
(void)({ const Value t166596 = m3_72098; ({ const Value t166597[] = {k_72099, c2_72100}; invoke(t166596, NM(150), SITE(108991), t166597, uint32_t(2)); }); });
return c2_72100;
}
}
double sum5_72101 = (num(w_72096) * num(h4_72097));
for (Walk t166598(({ const Value t166599 = m3_72098; invoke(t166599, NM(1114), SITE(108992), nullptr, uint32_t(0)); })); t166598.next();) { Value q2_72102 = t166598.now();
(void)(sum5_72101 = ({ double t166601 = sum5_72101; (t166601 + ({ Value t166600 = get(get(q2_72102, NM(1461), SITE(108993)), NM(51), SITE(108994)); (num(t166600) * num(get(get(q2_72102, NM(1461), SITE(108995)), NM(338), SITE(108996)))); })); }));
}
for (Walk t166602(m3_72098); t166602.next();) { const Value t166603 = listOf(t166602.now()); Value n3_72103 = element(t166603, 0.0); Value q2_72104 = element(t166603, 1.0);
{
if ((sum5_72101 < 8000000.0)) {
break;
}
(void)(sum5_72101 = ({ double t166605 = sum5_72101; (t166605 - ({ Value t166604 = get(get(q2_72104, NM(1461), SITE(108997)), NM(51), SITE(108998)); (num(t166604) * num(get(get(q2_72104, NM(1461), SITE(108999)), NM(338), SITE(109000)))); })); }));
(void)({ Value t166608 = get(q2_72104, NM(1461), SITE(109003)); ({ const double t166607 = ({ const double t166606 = 1.0; set(get(q2_72104, NM(1461), SITE(109001)), NM(338), Value(t166606), SITE(109002)); t166606; }); set(t166608, NM(51), Value(t166607), SITE(109004)); t166607; }); });
(void)({ const Value t166609 = m3_72098; ({ const Value t166610[] = {n3_72103}; invoke(t166609, NM(471), SITE(109005), t166610, uint32_t(1)); }); });
}
}
(void)({ const Value t166611 = m3_72098; ({ const Value t166612[] = {k_72099, (c2_72100 = ({ const Value t166613[] = {w_72096, h4_72097}; call(G.sheet_2875, undefined, t166613, uint32_t(2)); }))}; invoke(t166611, NM(150), SITE(109006), t166612, uint32_t(2)); }); });
return c2_72100;
}
// tree 95185
Value w11876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_72105 = c[0]; Value pick7_72106 = c[1]; Value j_72107 = c[2]; Value dress7_72108 = c[3]; 
Value T4_72109 = get(self, NM(859), SITE(109007)); Value key7_72110 = add(add(add(name_72105, pick7_72106), j_72107), dress7_72108);
Value q2_72111 = ({ const Value t166614 = get(T4_72109, NM(41), SITE(109008)); ({ const Value t166615[] = {key7_72110}; invoke(t166614, NM(147), SITE(109009), t166615, uint32_t(1)); }); });
if (truthy(q2_72111)) {
{
(void)({ Value t166617 = q2_72111; ({ const Value t166616 = get(self, NM(2147), SITE(109010)); set(t166617, NM(2676), t166616, SITE(109011)); t166616; }); });
return q2_72111;
}
}
Value n3_72112 = undefined;
if (less(get(get(T4_72109, NM(41), SITE(109012)), NM(148), SITE(109013)), Value(64.0), 0)) {
(void)(n3_72112 = get(get(T4_72109, NM(41), SITE(109014)), NM(148), SITE(109015)));
} else {
{
Value old2_72113 = null;
for (Walk t166618(get(T4_72109, NM(41), SITE(109016))); t166618.next();) { const Value t166619 = listOf(t166618.now()); Value k_72114 = element(t166619, 0.0); Value e_72115 = element(t166619, 1.0);
if ((!truthy(old2_72113) || ({ Value t166620 = get(e_72115, NM(2676), SITE(109017)); less(t166620, get(element(old2_72113, 1.0), NM(2676), SITE(109018)), 0); }))) {
(void)(old2_72113 = listed({k_72114, e_72115}));
}
}
(void)(n3_72112 = get(element(old2_72113, 1.0), NM(86), SITE(109019)));
(void)({ const Value t166621 = get(T4_72109, NM(41), SITE(109020)); ({ const Value t166622[] = {element(old2_72113, 0.0)}; invoke(t166621, NM(471), SITE(109021), t166622, uint32_t(1)); }); });
(void)({ const bool t166623 = true; set(self, NM(1010), Value(t166623), SITE(109022)); t166623; });
}
}
(void)(q2_72111 = made(SHAPE(1786), {n3_72112, Value((Jmod(num(n3_72112), 8.0) / 8.0)), Value((double(i32(num(n3_72112)) >> (u32(3.0) & 31)) / 8.0)), Value((truthy(({ const Value t166624 = G.SMALL4_2874; ({ const Value t166625[] = {name_72105}; invoke(t166624, NM(10), SITE(109023), t166625, uint32_t(1)); }); })) ? 0.46 : 0.74)), get(self, NM(2147), SITE(109024)), name_72105, pick7_72106, j_72107}));
(void)({ const Value t166626 = get(T4_72109, NM(41), SITE(109025)); ({ const Value t166627[] = {key7_72110, q2_72111}; invoke(t166626, NM(150), SITE(109026), t166627, uint32_t(2)); }); });
(void)({ const Value t166628 = get(self, NM(2872), SITE(109027)); ({ const Value t166629[] = {q2_72111}; invoke(t166628, NM(5), SITE(109028), t166629, uint32_t(1)); }); });
return q2_72111;
}
// glowed 96738
Value f12042(Value f3_72971, Value q2_72972, Value fine_72964) { Globals& G = *now_; 
return ({ const Value t168002[] = {q2_72972, Value(({ double t168003 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_72971, NM(81), SITE(110037))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t168003 + (truthy(fine_72964) ? 0.0 : 0.1)); }))}; call(G.dim3_2958, undefined, t168002, uint32_t(2)); });
}
// function 96741
Value w12046(const Call& c) { (void)c;   const Value P14_72970 = c.fn->held_()[0]; Box* j_72973 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_72978 = c[0]; 
return element(({ Value t168011 = ({ const Value t168010[] = {f3_72978}; call(P14_72970, undefined, t168010, uint32_t(1)); }); element(t168011, add(j_72973->v, Value(1.0))); }), 1.0);
}
// function 96871
Value w12088(const Call& c) { (void)c;   const Value hits2_73170 = c.fn->held_()[0];  Value what_73171 = c[0]; Value e_73172 = c[1]; 
if ((!equal(what_73171, TX(1965)) && !equal(what_73171, TX(1278)))) {
(void)({ const Value t168301 = hits2_73170; ({ const Value t168302[] = {listed({what_73171, e_73172})}; invoke(t168301, NM(5), SITE(110148), t168302, uint32_t(1)); }); });
}
return undefined;
}
// function 97115
Value w12150(const Call& c) { (void)c;   const Value o_73504 = c.fn->held_()[0]; const Value e_73513 = c.fn->held_()[1];  Value f3_73518 = c[0]; 
return add(({ const Value t168753[] = {f3_73518}; call(o_73504, undefined, t168753, uint32_t(1)); }), e_73513);
}
// drop 97364
Value w12226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(93), SITE(110719)))) {
(void)({ const Value t169135 = get(get(self, NM(1122), SITE(110720)), NM(278), SITE(110721)); ({ const Value t169136[] = {get(self, NM(93), SITE(110722))}; invoke(t169135, NM(896), SITE(110723), t169136, uint32_t(1)); }); });
}
(void)({ const Value t169137 = null; set(self, NM(93), t169137, SITE(110724)); t169137; });
return undefined;
}
// middle 97988
Value w12285(const Call& c) { Globals& G = *now_; (void)c;     Value p_74153 = c[0]; 
double a2_74154 = 0.0; double x_74155 = 0.0;
{ double i_74156 = 0.0; double j_74157 = (num(lengthOf(p_74153, SITE(111187))) - 1.0);
for (; ({ double t169612 = i_74156; less(Value(t169612), lengthOf(p_74153, SITE(111188)), 0); }); (void)(j_74157 = ({ const double t169610 = i_74156; i_74156 = (t169610 + 1.0); t169610; }))) {
{
double k_74158 = ({ double t169615 = ({ Value t169613 = element(element(p_74153, j_74157), 0.0); (num(t169613) * num(element(element(p_74153, i_74156), 1.0))); }); (t169615 - ({ Value t169614 = element(element(p_74153, i_74156), 0.0); (num(t169614) * num(element(element(p_74153, j_74157), 1.0))); })); });
(void)(a2_74154 = (a2_74154 + k_74158));
(void)(x_74155 = ({ double t169617 = x_74155; (t169617 + (num(({ Value t169616 = element(element(p_74153, j_74157), 0.0); add(t169616, element(element(p_74153, i_74156), 0.0)); })) * k_74158)); }));
}
} }
return (less(({ const Value t169619[] = {Value(a2_74154)}; call(G.abs10_2978, undefined, t169619, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_74153, 0.0), 0.0) : Value(({ double t169618 = (x_74155 / 3.0); (t169618 / a2_74154); })));
}
// boards 98871
Value w12320(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3095;
}
// constructor 100038
Value w12374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_74451 = c[0]; Value world_74452 = c[1]; Value track3_74453 = c[2]; Value stamps_74454 = c[3]; Value s2_74455 = c[4]; 
(void)({ const Value t170317 = gl_74451; set(self, NM(278), t170317, SITE(111607)); t170317; });
(void)({ const Value t170318 = world_74452; set(self, NM(32), t170318, SITE(111608)); t170318; });
(void)({ const Value t170319 = track3_74453; set(self, NM(93), t170319, SITE(111609)); t170319; });
(void)({ const Value t170320 = stamps_74454; set(self, NM(92), t170320, SITE(111610)); t170320; });
(void)({ const Value t170321 = stamps_74454; ({ const Value t170322[] = {s2_74455, Value(function(w12375, "", 1, {stamps_74454}, 2))}; invoke(t170321, NM(2873), SITE(111611), t170322, uint32_t(2)); }); });
(void)({ const Value t170324 = ({ const Value t170323 = get(stamps_74454, NM(62), SITE(111612)); set(self, NM(2882), t170323, SITE(111613)); t170323; }); set(self, NM(62), t170324, SITE(111614)); t170324; });
(void)({ const Value t170325 = get(get(self, NM(62), SITE(111615)), NM(77), SITE(111616)); set(self, NM(77), t170325, SITE(111617)); t170325; });
(void)({ const Value t170326 = get(world_74452, NM(320), SITE(111618)); set(self, NM(301), t170326, SITE(111619)); t170326; });
(void)({ const double t170327 = 9000000000.0; set(self, NM(565), Value(t170327), SITE(111620)); t170327; });
(void)({ const Value t170328 = construct(global(NM(369), SITE(111621)), nullptr, uint32_t(0)); set(self, NM(173), t170328, SITE(111622)); t170328; });
(void)({ const Value t170329 = construct(global(NM(369), SITE(111623)), nullptr, uint32_t(0)); set(self, NM(263), t170329, SITE(111624)); t170329; });
(void)({ const Value t170330 = construct(global(NM(369), SITE(111625)), nullptr, uint32_t(0)); set(self, NM(583), t170330, SITE(111626)); t170330; });
(void)({ const Value t170331 = Value(array()); set(self, NM(1680), t170331, SITE(111627)); t170331; });
(void)({ const double t170332 = 0.0; set(self, NM(300), Value(t170332), SITE(111628)); t170332; });
(void)({ const double t170333 = 0.0; set(self, NM(20), Value(t170333), SITE(111629)); t170333; });
(void)({ const Value t170334 = construct(global(NM(369), SITE(111630)), nullptr, uint32_t(0)); set(self, NM(429), t170334, SITE(111631)); t170334; });
(void)({ const Value t170337 = (truthy(({ const Value t170336 = get(world_74452, NM(63), SITE(111632)); truthy(t170336) ? t170336 : Value(equal(get(get(world_74452, NM(62), SITE(111633)), NM(1), SITE(111634)), TX(40))); })) ? null : ({ const Value t170335[] = {self}; construct(G.Rails_2903, t170335, uint32_t(1)); })); set(self, NM(1037), t170337, SITE(111635)); t170337; });
(void)({ const Value t170341 = ({ const Value t170339 = stamps_74454; Value t170338 = get(t170339, NM(802), SITE(111636)); if (!truthy(t170338)) { t170338 = ({ const Value t170340[] = {gl_74451, stamps_74454}; construct(G.Close2_2954, t170340, uint32_t(2)); }); set(t170339, NM(802), t170338, SITE(111637)); } t170338; }); set(self, NM(802), t170341, SITE(111638)); t170341; });
(void)({ const Value t170345 = ((equal(get(get(world_74452, NM(62), SITE(111641)), NM(1), SITE(111642)), TX(40)) && !truthy(get(world_74452, NM(63), SITE(111643)))) ? ({ const Value t170343 = stamps_74454; Value t170342 = get(t170343, NM(291), SITE(111639)); if (!truthy(t170342)) { t170342 = ({ const Value t170344[] = {gl_74451, world_74452, stamps_74454}; construct(G.Moon_2975, t170344, uint32_t(3)); }); set(t170343, NM(291), t170342, SITE(111640)); } t170342; }) : null); set(self, NM(291), t170345, SITE(111644)); t170345; });
if (truthy(get(world_74452, NM(63), SITE(111645)))) {
(void)({ const Value t170349 = ({ const Value t170347 = stamps_74454; Value t170346 = get(t170347, NM(2933), SITE(111646)); if (!truthy(t170346)) { t170346 = ({ const Value t170348 = Value(function(w12376, "", 0, {gl_74451}, 2)); call(t170348, undefined, nullptr, uint32_t(0)); }); set(t170347, NM(2933), t170346, SITE(111647)); } t170346; }); set(self, NM(2933), t170349, SITE(111648)); t170349; });
}
return self;
}
// right 100132
Value w12387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74489 = c[0]; Value z_74490 = c[1]; 
Value h4_74491 = ({ const Value t170443 = self; ({ const Value t170444[] = {X_74489, z_74490}; invoke(t170443, NM(2938), SITE(111744), t170444, uint32_t(2)); }); });
return (truthy(get(get(self, NM(32), SITE(111746)), NM(63), SITE(111747))) ? ({ const Value t170445 = self; ({ const Value t170446[] = {X_74489, Value((num(z_74490) - 45.0)), h4_74491}; invoke(t170445, NM(2936), SITE(111745), t170446, uint32_t(3)); }); }) : h4_74491);
}
// inBri 100236
Value f12411(Value s2_74639, Value bri_74617) { 
return ({ const Value t170841 = bri_74617; ({ const Value t170842[] = {Value(function(w12412, "", 1, {s2_74639}, 2))}; invoke(t170841, NM(326), SITE(112086), t170842, uint32_t(1)); }); });
}
// want 101140
Value w12568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75583 = c[0]; Value most_75584 = c[1]; Value t172518 = c[2]; if (t172518.undef()) t172518 = Value(0.0); Value lead_75585 = t172518; 
Box* n3_75586 = box(Value(0.0));
Value ring5_75587 = Value(function(w12569, "ring5", 5, {Value(reinterpret_cast<uint64_t>(n3_75586), 0), most_75584, self}, 2));
Value S37_75588 = add(s2_75583, lead_75585);
(void)({ const Value t172519[] = {get(self, NM(173), SITE(113815)), Value(std::floor(({ double t172520 = (num(s2_75583) - 30.0); (t172520 / G.PIECE_3101); }))), Value(std::floor(({ Value t172521 = add(S37_75588, Value(700.0)); (num(t172521) / G.PIECE_3101); }))), Value(function(w12570, "", 1, {self}, 2)), Value(1.0)}; call(ring5_75587, undefined, t172519, uint32_t(5)); });
(void)({ const Value t172522[] = {get(self, NM(583), SITE(113816)), Value(std::floor(({ double t172523 = (num(s2_75583) - 30.0); (t172523 / G.WOOD3_3105); }))), Value(std::floor(({ Value t172524 = add(S37_75588, Value(900.0)); (num(t172524) / G.WOOD3_3105); }))), Value(function(w12571, "", 1, {self}, 2)), Value(1.0)}; call(ring5_75587, undefined, t172522, uint32_t(5)); });
double a2_75589 = std::floor(({ double t172525 = (num(s2_75583) - 30.0); (t172525 / G.PIECE_3101); })); double e_75590 = ({ double t172527 = std::ceil(({ Value t172526 = add(S37_75588, Value(G.SEE2_3102)); (num(t172526) / G.DEEP3_3103); })); (t172527 * G.DEEP3_3103); });
(void)({ const Value t172528[] = {get(self, NM(173), SITE(113817)), Value(a2_75589), Value(((e_75590 / G.PIECE_3101) - 1.0)), Value(function(w12572, "", 1, {self}, 2))}; call(ring5_75587, undefined, t172528, uint32_t(4)); });
(void)({ const Value t172529[] = {get(self, NM(263), SITE(113818)), Value(std::floor(({ Value t172530 = add(s2_75583, Value(G.SEE2_3102)); (num(t172530) / G.DEEP3_3103); }))), Value(std::floor(({ Value t172531 = add(S37_75588, Value(G.FAR8_3104)); (num(t172531) / G.DEEP3_3103); }))), Value(function(w12573, "", 1, {self}, 2))}; call(ring5_75587, undefined, t172529, uint32_t(4)); });
(void)({ const Value t172532[] = {get(self, NM(583), SITE(113819)), Value(std::floor(({ double t172533 = (num(s2_75583) - 30.0); (t172533 / G.WOOD3_3105); }))), Value(std::floor(({ Value t172534 = add(S37_75588, Value(G.TREES3_3106)); (num(t172534) / G.WOOD3_3105); }))), Value(function(w12574, "", 1, {self}, 2))}; call(ring5_75587, undefined, t172532, uint32_t(4)); });
return n3_75586->v;
}
// sheet5 101960
Value w12639(const Call& c) { (void)c;     Value w_75903 = c[0]; Value h4_75904 = c[1]; 
Value k_75905 = ({ const Value t173385 = global(NM(30), SITE(114635)); ({ const Value t173386[] = {TX(303)}; invoke(t173385, NM(591), SITE(114636), t173386, uint32_t(1)); }); });
(void)({ const Value t173387 = w_75903; set(k_75905, NM(51), t173387, SITE(114637)); t173387; });
(void)({ const Value t173388 = h4_75904; set(k_75905, NM(338), t173388, SITE(114638)); t173388; });
return ({ const Value t173389 = k_75905; ({ const Value t173390[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t173389, NM(592), SITE(114639), t173390, uint32_t(2)); }); });
}
// function 104639
Value w12809(const Call& c) { (void)c;   const Value P14_76347 = c.fn->held_()[0];   
for (Walk t175506(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t175506.next();) { Value x_76350 = t175506.now();
(void)f4025(P14_76347, x_76350, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// first 107388
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76865 = c[0]; 
(void)({ const Value t178471[] = {P14_76865, Value(0.0), Value(217.0)}; call(G.beacon2_3283, undefined, t178471, uint32_t(3)); });
return undefined;
}
// pillars 110016
Value w13148(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77612 = c[0]; Value s2_77613 = c[1]; Value a2_77614 = c[2]; Value b_77615 = c[3]; Value c2_77616 = c[4]; Value d_77617 = c[5]; Value t183499 = c[6]; if (t183499.undef()) t183499 = TX(1408); Value col_77618 = t183499; 

(void)({ const Value t183500 = P14_77612; ({ const Value t183501[] = {({ const Value t183502[] = {f13149(listed({listed({a2_77614, Value((-29.0))}), listed({b_77615, Value(46.0)}), listed({Value((num(b_77615) - 28.0)), Value(46.0)}), listed({Value((num(a2_77614) - 11.0)), Value((-29.0))})}), s2_77613)}; call(G.shut_3318, undefined, t183502, uint32_t(1)); }), col_77618}; invoke(t183500, NM(154), SITE(117892), t183501, uint32_t(2)); }); });
(void)({ const Value t183503 = P14_77612; ({ const Value t183504[] = {({ const Value t183505[] = {f13149(listed({listed({c2_77616, Value((-29.0))}), listed({d_77617, Value(46.0)}), listed({add(d_77617, Value(30.0)), Value(46.0)}), listed({add(c2_77616, Value(40.0)), Value((-29.0))})}), s2_77613)}; call(G.shut_3318, undefined, t183505, uint32_t(1)); }), col_77618}; invoke(t183503, NM(154), SITE(117893), t183504, uint32_t(2)); }); });
(void)({ const Value t183506 = P14_77612; ({ const Value t183507[] = {({ const Value t183508[] = {f13149(listed({listed({a2_77614, Value((-29.0))}), listed({b_77615, Value(46.0)}), listed({Value((num(b_77615) - 4.0)), Value(46.0)}), listed({Value((num(a2_77614) - 2.4)), Value((-29.0))})}), s2_77613)}; call(G.shut_3318, undefined, t183508, uint32_t(1)); }), Value((({ double t183509 = (num(a2_77614) * num(s2_77613)); Jmin(t183509, (num(b_77615) * num(s2_77613))); }) - 4.0)), Value((({ double t183510 = (num(a2_77614) * num(s2_77613)); Jmax(t183510, (num(b_77615) * num(s2_77613))); }) + 4.0)), listed({listed({Value(0.0), TX(2318), Value(0.18)}), listed({Value(1.0), TX(2318), Value(0.18)})})}; invoke(t183506, NM(1708), SITE(117894), t183507, uint32_t(4)); }); });
return undefined;
}
// lid3 113984
Value w13323(const Call& c) { (void)c;     Value P14_78552 = c[0]; Value d_78553 = c[1]; Value y02_78554 = c[2]; Value y12_78555 = c[3]; Value t190960 = c[4]; if (t190960.undef()) t190960 = TX(2304); Value col_78556 = t190960; Value t190961 = c[5]; if (t190961.undef()) t190961 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_78557 = t190961; 
(void)({ const Value t190962 = P14_78552; ({ const Value t190963[] = {d_78553, col_78556}; invoke(t190962, NM(154), SITE(120570), t190963, uint32_t(2)); }); });
(void)({ const Value t190964 = P14_78552; ({ const Value t190965[] = {d_78553, y02_78554, y12_78555, listed({listed({Value(0.0), lit6_78557, Value(0.0)}), listed({Value(1.0), lit6_78557, Value(0.75)})})}; invoke(t190964, NM(192), SITE(120571), t190965, uint32_t(4)); }); });
return undefined;
}
// front 115016
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78763 = c[0]; 
Value roof4_78764 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t192763 = P14_78763; ({ const Value t192764[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t192763, NM(513), SITE(121255), t192764, uint32_t(3)); }); });
(void)({ const Value t192765 = P14_78763; ({ const Value t192766[] = {TX(11081), TX(1408)}; invoke(t192765, NM(154), SITE(121256), t192766, uint32_t(2)); }); });
Value G14_78765 = ({ const Value t192767[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3400, undefined, t192767, uint32_t(1)); });
(void)({ const Value t192768[] = {P14_78763, G14_78765, Value(54.0), Value(160.0), made(SHAPE(594), {Value(0.4)})}; call(G.shell3_3404, undefined, t192768, uint32_t(5)); });
Value c2_78766 = ({ const Value t192769[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3400, undefined, t192769, uint32_t(1)); });
(void)({ const Value t192770 = P14_78763; ({ const Value t192771[] = {c2_78766, roof4_78764}; invoke(t192770, NM(154), SITE(121257), t192771, uint32_t(2)); }); });
(void)({ const Value t192772 = P14_78763; ({ const Value t192773[] = {c2_78766, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t192772, NM(192), SITE(121258), t192773, uint32_t(4)); }); });
(void)({ const Value t192774 = P14_78763; ({ const Value t192775[] = {c2_78766, Value(0.5), TX(1408), Value(0.8)}; invoke(t192774, NM(156), SITE(121259), t192775, uint32_t(4)); }); });
(void)({ const Value t192776[] = {P14_78763, ({ const Value t192777[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3400, undefined, t192777, uint32_t(1)); }), ({ const Value t192778[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3400, undefined, t192778, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t192776, uint32_t(6)); });
(void)({ const Value t192779 = P14_78763; ({ const Value t192780[] = {TX(11082), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t192779, NM(156), SITE(121260), t192780, uint32_t(4)); }); });
(void)({ const Value t192781 = P14_78763; ({ const Value t192782[] = {TX(11083), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t192781, NM(156), SITE(121261), t192782, uint32_t(4)); }); });
(void)({ const Value t192783 = P14_78763; ({ const Value t192784[] = {({ const Value t192785[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3402, undefined, t192785, uint32_t(5)); }), TX(1430)}; invoke(t192783, NM(154), SITE(121262), t192784, uint32_t(2)); }); });
(void)({ const Value t192786 = P14_78763; ({ const Value t192787[] = {({ const Value t192788[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3402, undefined, t192788, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t192786, NM(156), SITE(121263), t192787, uint32_t(4)); }); });
(void)({ const Value t192789 = P14_78763; ({ const Value t192790[] = {TX(11084), Value(0.5), TX(1407), Value(0.8)}; invoke(t192789, NM(156), SITE(121264), t192790, uint32_t(4)); }); });
Value w_78767 = TX(11085);
(void)({ const Value t192791 = P14_78763; ({ const Value t192792[] = {w_78767, TX(1430)}; invoke(t192791, NM(169), SITE(121265), t192792, uint32_t(2)); }); });
(void)({ const Value t192793[] = {P14_78763, w_78767, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.22), TX(1621), Value(0.25)}), listed({Value(0.5), TX(1339), Value(0.15)}), listed({Value(0.72), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; call(G.side4_3408, undefined, t192793, uint32_t(5)); });
(void)({ const Value t192794 = P14_78763; ({ const Value t192795[] = {w_78767, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.35), TX(1621), Value(0.1)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192794, NM(1710), SITE(121266), t192795, uint32_t(4)); }); });
(void)({ const Value t192796 = P14_78763; ({ const Value t192797[] = {w_78767, Value(0.5), TX(2299), Value(0.7)}; invoke(t192796, NM(1709), SITE(121267), t192797, uint32_t(4)); }); });
Value b_78768 = ({ const Value t192798[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3400, undefined, t192798, uint32_t(1)); });
(void)({ const Value t192799 = P14_78763; ({ const Value t192800[] = {b_78768, TX(1430)}; invoke(t192799, NM(154), SITE(121268), t192800, uint32_t(2)); }); });
(void)({ const Value t192801 = P14_78763; ({ const Value t192802[] = {b_78768, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.2), TX(1400), Value(0.5)}), listed({Value(0.32), TX(1339), Value(0.15)}), listed({Value(0.5), TX(1339), Value(0.05)}), listed({Value(0.68), TX(1339), Value(0.15)}), listed({Value(0.8), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t192801, NM(1708), SITE(121269), t192802, uint32_t(4)); }); });
(void)({ const Value t192803 = P14_78763; ({ const Value t192804[] = {b_78768, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(0.2), TX(1400), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t192803, NM(192), SITE(121270), t192804, uint32_t(4)); }); });
(void)({ const Value t192805 = P14_78763; ({ const Value t192806[] = {b_78768, Value(0.55), TX(2299), Value(0.8)}; invoke(t192805, NM(156), SITE(121271), t192806, uint32_t(4)); }); });
for (Walk t192807(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t192807.next();) { const Value t192808 = listOf(t192807.now()); Value a2_78772 = element(t192808, 0.0); Value c1_78773 = element(t192808, 1.0); Value y_78774 = element(t192808, 2.0);
(void)({ const Value t192809 = P14_78763; ({ const Value t192810[] = {glue({TX(2295), a2_78772, TX(11086), Value((num(a2_78772) - 1.0)), TX(11087), add(c1_78773, Value(1.0)), TX(9324), c1_78773, TX(25), y_78774}), Value(0.7), ((equal(a2_78772, Value(13.0)) || equal(a2_78772, Value(30.0))) ? TX(1339) : TX(1621)), Value(0.6)}; invoke(t192809, NM(1709), SITE(121272), t192810, uint32_t(4)); }); });
}
(void)({ const Value t192811 = P14_78763; ({ const Value t192812[] = {TX(11088), Value(0.5), TX(1339), Value(0.5)}; invoke(t192811, NM(156), SITE(121273), t192812, uint32_t(4)); }); });
(void)({ const Value t192813 = P14_78763; ({ const Value t192814[] = {TX(11089), Value(0.4), TX(1339), Value(0.5)}; invoke(t192813, NM(1709), SITE(121274), t192814, uint32_t(4)); }); });
Value f3_78769 = TX(11090); Value i_78770 = TX(11091);
(void)({ const Value t192815 = P14_78763; ({ const Value t192816[] = {f3_78769, TX(1407)}; invoke(t192815, NM(154), SITE(121275), t192816, uint32_t(2)); }); });
(void)({ const Value t192817 = P14_78763; ({ const Value t192818[] = {f3_78769, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t192817, NM(192), SITE(121276), t192818, uint32_t(4)); }); });
(void)({ const Value t192819 = P14_78763; ({ const Value t192820[] = {f3_78769, Value(0.4), TX(1408), Value(0.7)}; invoke(t192819, NM(156), SITE(121277), t192820, uint32_t(4)); }); });
(void)({ const Value t192821 = P14_78763; ({ const Value t192822[] = {i_78770, TX(1408)}; invoke(t192821, NM(154), SITE(121278), t192822, uint32_t(2)); }); });
for (Walk t192823(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t192823.next();) { const Value t192824 = listOf(t192823.now()); Value y_78775 = element(t192824, 0.0); Value x_78776 = element(t192824, 1.0);
{
(void)({ const Value t192825 = P14_78763; ({ const Value t192826[] = {glue({TX(2295), Value((-num(x_78776))), TX(25), y_78775, TX(2296), x_78776, TX(25), y_78775}), Value(1.0), TX(2336), Value(1.0)}; invoke(t192825, NM(156), SITE(121279), t192826, uint32_t(4)); }); });
(void)({ const Value t192827 = P14_78763; ({ const Value t192828[] = {glue({TX(2295), Value((-num(x_78776))), TX(25), Value((num(y_78775) - 0.5)), TX(2296), x_78776, TX(25), Value((num(y_78775) - 0.5))}), Value(0.3), TX(1408), Value(0.6)}; invoke(t192827, NM(156), SITE(121280), t192828, uint32_t(4)); }); });
}
}
(void)({ const Value t192829 = P14_78763; ({ const Value t192830[] = {TX(11092), Value(0.8), TX(2336), Value(0.9)}; invoke(t192829, NM(1709), SITE(121281), t192830, uint32_t(4)); }); });
(void)({ const Value t192831 = P14_78763; ({ const Value t192832[] = {TX(11093), TX(2317)}; invoke(t192831, NM(169), SITE(121282), t192832, uint32_t(2)); }); });
(void)({ const Value t192833 = P14_78763; ({ const Value t192834[] = {TX(11094), Value(0.4), TX(1408), Value(0.7)}; invoke(t192833, NM(1709), SITE(121283), t192834, uint32_t(4)); }); });
(void)({ const Value t192835[] = {P14_78763, Value(49.6), Value(81.4), Value(7.4), TX(166)}; call(G.glassRound_3410, undefined, t192835, uint32_t(5)); });
(void)({ const Value t192836 = P14_78763; ({ const Value t192837[] = {({ const Value t192838[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3403, undefined, t192838, uint32_t(3)); }), TX(1408), Value(0.5)}; invoke(t192836, NM(169), SITE(121284), t192837, uint32_t(3)); }); });
(void)({ const Value t192839 = P14_78763; ({ const Value t192840[] = {({ const Value t192841[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3403, undefined, t192841, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t192839, NM(169), SITE(121285), t192840, uint32_t(2)); }); });
(void)({ const Value t192842 = P14_78763; ({ const Value t192843[] = {TX(1711), ({ const Value t192844[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3403, undefined, t192844, uint32_t(3)); })}; invoke(t192842, NM(217), SITE(121286), t192843, uint32_t(2)); }); });
(void)({ const Value t192845 = P14_78763; ({ const Value t192846[] = {({ const Value t192847[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3403, undefined, t192847, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t192845, NM(1709), SITE(121287), t192846, uint32_t(4)); }); });
(void)({ const Value t192848 = P14_78763; ({ const Value t192849[] = {TX(11095), TX(1551), Value(0.5)}; invoke(t192848, NM(169), SITE(121288), t192849, uint32_t(3)); }); });
Value m3_78771 = TX(11096);
(void)({ const Value t192850 = P14_78763; ({ const Value t192851[] = {m3_78771, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t192850, NM(154), SITE(121289), t192851, uint32_t(2)); }); });
(void)({ const Value t192852 = P14_78763; ({ const Value t192853[] = {m3_78771, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t192852, NM(192), SITE(121290), t192853, uint32_t(4)); }); });
(void)({ const Value t192854 = P14_78763; ({ const Value t192855[] = {m3_78771, Value(0.45), TX(1408), Value(0.7)}; invoke(t192854, NM(156), SITE(121291), t192855, uint32_t(4)); }); });
(void)({ const Value t192856 = P14_78763; ({ const Value t192857[] = {({ const Value t192858[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3403, undefined, t192858, uint32_t(3)); }), TX(2317)}; invoke(t192856, NM(169), SITE(121292), t192857, uint32_t(2)); }); });
(void)({ const Value t192859 = P14_78763; ({ const Value t192860[] = {({ const Value t192861[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3403, undefined, t192861, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.7)}; invoke(t192859, NM(1709), SITE(121293), t192860, uint32_t(4)); }); });
(void)({ const Value t192862 = P14_78763; ({ const Value t192863[] = {TX(11097), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t192862, NM(169), SITE(121294), t192863, uint32_t(2)); }); });
(void)({ const Value t192864 = P14_78763; ({ const Value t192865[] = {TX(11097), Value(0.4), TX(1408), Value(0.7)}; invoke(t192864, NM(1709), SITE(121295), t192865, uint32_t(4)); }); });
(void)({ const Value t192866 = P14_78763; ({ const Value t192867[] = {({ const Value t192868[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3402, undefined, t192868, uint32_t(5)); }), TX(1408)}; invoke(t192866, NM(169), SITE(121296), t192867, uint32_t(2)); }); });
(void)({ const Value t192869 = P14_78763; ({ const Value t192870[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t192869, NM(542), SITE(121297), t192870, uint32_t(4)); }); });
return undefined;
}
// bonnet 117999
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79521 = c[0]; 
Value d_79522 = ({ const Value t198125[] = {TX(12156)}; call(G.shut_3318, undefined, t198125, uint32_t(1)); });
(void)({ const Value t198126 = P14_79521; ({ const Value t198127[] = {d_79522}; invoke(t198126, NM(154), SITE(123285), t198127, uint32_t(1)); }); });
(void)({ const Value t198128 = P14_79521; ({ const Value t198129[] = {d_79522, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198128, NM(192), SITE(123286), t198129, uint32_t(4)); }); });
(void)({ const Value t198130 = P14_79521; ({ const Value t198131[] = {({ const Value t198132[] = {TX(12157)}; call(G.run4_3319, undefined, t198132, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t198130, NM(156), SITE(123287), t198131, uint32_t(4)); }); });
(void)({ const Value t198133 = P14_79521; ({ const Value t198134[] = {({ const Value t198135[] = {TX(12158)}; call(G.run4_3319, undefined, t198135, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t198133, NM(156), SITE(123288), t198134, uint32_t(4)); }); });
return undefined;
}
// gap2 119273
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79862 = c[0]; Value L2_79863 = c[1]; Value X_79864 = c[2]; Value t200503 = c[3]; if (t200503.undef()) t200503 = Value(object()); const Value t200504 = t200503; needObject(t200504); Value t200505 = get(t200504, NM(2997), SITE(124112)); if (t200505.undef()) t200505 = Value(0.8); Value f0_79865 = t200505; Value t200506 = get(t200504, NM(2998), SITE(124113)); if (t200506.undef()) t200506 = Value(0.74); Value f1_79866 = t200506; Value t200507 = get(t200504, NM(586), SITE(124114)); if (t200507.undef()) t200507 = Value(10.0); Value e_79867 = t200507; Value t200508 = get(t200504, NM(97), SITE(124115)); if (t200508.undef()) t200508 = Value(14.0); Value r_79868 = t200508; Value t200509 = get(t200504, NM(1705), SITE(124116)); if (t200509.undef()) t200509 = Value(4.0); Value bow4_79869 = t200509; Value t200510 = get(t200504, NM(33), SITE(124117)); if (t200510.undef()) t200510 = Value(0.0); Value y_79870 = t200510; Value t200511 = get(t200504, NM(32), SITE(124118)); if (t200511.undef()) t200511 = Value(0.7); Value w_79871 = t200511; Value t200512 = get(t200504, NM(100), SITE(124119)); if (t200512.undef()) t200512 = Value(0.85); Value a2_79872 = t200512; 
double y12_79873 = (num(L2_79863) - num(e_79867)); double x02_79874 = (num(({ const Value t200513[] = {add(y_79870, Value(2.0))}; call(X_79864, undefined, t200513, uint32_t(1)); })) * num(f0_79865)); double x12_79875 = (num(({ const Value t200514[] = {Value((y12_79873 - num(r_79868)))}; call(X_79864, undefined, t200514, uint32_t(1)); })) * num(f1_79866));
(void)({ const Value t200515 = P14_79862; ({ const Value t200516[] = {glue({TX(2295), ({ const Value t200517[] = {Value(x02_79874)}; call(G.N5_3479, undefined, t200517, uint32_t(1)); }), TX(25), y_79870, TX(2312), ({ const Value t200518[] = {Value(x02_79874)}; call(G.N5_3479, undefined, t200518, uint32_t(1)); }), TX(25), ({ const Value t200519[] = {add(y_79870, Value(((y12_79873 - num(y_79870)) * 0.4)))}; call(G.N5_3479, undefined, t200519, uint32_t(1)); }), TX(183), ({ const Value t200520[] = {Value((x12_79875 * 1.01))}; call(G.N5_3479, undefined, t200520, uint32_t(1)); }), TX(25), ({ const Value t200521[] = {Value((y12_79873 - (num(r_79868) * 2.4)))}; call(G.N5_3479, undefined, t200521, uint32_t(1)); }), TX(183), ({ const Value t200522[] = {Value(x12_79875)}; call(G.N5_3479, undefined, t200522, uint32_t(1)); }), TX(25), ({ const Value t200523[] = {Value((y12_79873 - num(r_79868)))}; call(G.N5_3479, undefined, t200523, uint32_t(1)); }), TX(8002), ({ const Value t200524[] = {Value((x12_79875 * 0.985))}; call(G.N5_3479, undefined, t200524, uint32_t(1)); }), TX(25), ({ const Value t200525[] = {Value((y12_79873 - 1.0))}; call(G.N5_3479, undefined, t200525, uint32_t(1)); }), TX(183), ({ const Value t200526[] = {Value((x12_79875 - num(r_79868)))}; call(G.N5_3479, undefined, t200526, uint32_t(1)); }), TX(25), ({ const Value t200527[] = {Value(y12_79873)}; call(G.N5_3479, undefined, t200527, uint32_t(1)); }), TX(8002), ({ const Value t200528[] = {Value((x12_79875 * 0.4))}; call(G.N5_3479, undefined, t200528, uint32_t(1)); }), TX(25), ({ const Value t200529[] = {add(Value(y12_79873), bow4_79869)}; call(G.N5_3479, undefined, t200529, uint32_t(1)); }), TX(2344), ({ const Value t200530[] = {add(Value(y12_79873), bow4_79869)}; call(G.N5_3479, undefined, t200530, uint32_t(1)); })}), w_79871, TX(1408), a2_79872}; invoke(t200515, NM(1709), SITE(124120), t200516, uint32_t(4)); }); });
if (truthy(get(get(P14_79862, NM(80), SITE(124121)), NM(355), SITE(124122)))) {
{
double b_79876 = (num(w_79871) * 0.75);
(void)({ const Value t200531 = P14_79862; ({ const Value t200532[] = {glue({TX(2295), ({ const Value t200533[] = {Value((x02_79874 - b_79876))}; call(G.N5_3479, undefined, t200533, uint32_t(1)); }), TX(25), y_79870, TX(2312), ({ const Value t200534[] = {Value((x02_79874 - b_79876))}; call(G.N5_3479, undefined, t200534, uint32_t(1)); }), TX(25), ({ const Value t200535[] = {add(y_79870, Value(((y12_79873 - num(y_79870)) * 0.4)))}; call(G.N5_3479, undefined, t200535, uint32_t(1)); }), TX(183), ({ const Value t200536[] = {Value(((x12_79875 * 1.01) - b_79876))}; call(G.N5_3479, undefined, t200536, uint32_t(1)); }), TX(25), ({ const Value t200537[] = {Value((y12_79873 - (num(r_79868) * 2.4)))}; call(G.N5_3479, undefined, t200537, uint32_t(1)); }), TX(183), ({ const Value t200538[] = {Value((x12_79875 - b_79876))}; call(G.N5_3479, undefined, t200538, uint32_t(1)); }), TX(25), ({ const Value t200539[] = {Value((y12_79873 - num(r_79868)))}; call(G.N5_3479, undefined, t200539, uint32_t(1)); }), TX(8002), ({ const Value t200540[] = {Value(((x12_79875 * 0.985) - b_79876))}; call(G.N5_3479, undefined, t200540, uint32_t(1)); }), TX(25), ({ const Value t200541[] = {Value(((y12_79873 - 1.0) - b_79876))}; call(G.N5_3479, undefined, t200541, uint32_t(1)); }), TX(183), ({ const Value t200542[] = {Value((x12_79875 - num(r_79868)))}; call(G.N5_3479, undefined, t200542, uint32_t(1)); }), TX(25), ({ const Value t200543[] = {Value((y12_79873 - b_79876))}; call(G.N5_3479, undefined, t200543, uint32_t(1)); }), TX(8002), ({ const Value t200544[] = {Value((x12_79875 * 0.4))}; call(G.N5_3479, undefined, t200544, uint32_t(1)); }), TX(25), ({ const Value t200545[] = {Value((num(add(Value(y12_79873), bow4_79869)) - b_79876))}; call(G.N5_3479, undefined, t200545, uint32_t(1)); }), TX(2344), ({ const Value t200546[] = {Value((num(add(Value(y12_79873), bow4_79869)) - b_79876))}; call(G.N5_3479, undefined, t200546, uint32_t(1)); })}), Value(0.3), TX(1551), Value((truthy(({ const Value t200547[] = {P14_79862}; call(G.pale_3484, undefined, t200547, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t200531, NM(1709), SITE(124123), t200532, uint32_t(4)); }); });
}
}
return listed({Value(x12_79875), Value(y12_79873)});
}
// specOf 119869
Value w13585(const Call& c) { (void)c;     Value o_80255 = c[0]; Value land_80256 = c[1]; 
return (truthy(get(o_80255, NM(1365), SITE(124290))) ? listed({glue({TX(1417), get(o_80255, NM(107), SITE(124273)), TX(102), Value(Jmod(num(({ const Value t201482 = get(o_80255, NM(1), SITE(124274)); truthy(t201482) ? t201482 : Value(0.0); })), 60.0))}), made(SHAPE(1907), {get(o_80255, NM(107), SITE(124275)), Value(Jmod(num(({ const Value t201483 = get(o_80255, NM(1), SITE(124276)); truthy(t201483) ? t201483 : Value(0.0); })), 60.0))})}) : listed({({ const Value t201488 = listed({get(o_80255, NM(107), SITE(124277)), ({ const Value t201484 = get(o_80255, NM(525), SITE(124278)); truthy(t201484) ? t201484 : TX(26); }), get(o_80255, NM(229), SITE(124279)), ({ const Value t201485 = get(o_80255, NM(902), SITE(124280)); truthy(t201485) ? t201485 : TX(26); }), ({ const Value t201486 = get(o_80255, NM(533), SITE(124281)); truthy(t201486) ? t201486 : TX(26); }), ({ const Value t201487 = get(o_80255, NM(537), SITE(124282)); truthy(t201487) ? t201487 : TX(26); })}); ({ const Value t201489[] = {TX(470)}; invoke(t201488, NM(42), SITE(124283), t201489, uint32_t(1)); }); }), made(SHAPE(1908), {get(o_80255, NM(107), SITE(124284)), get(o_80255, NM(525), SITE(124285)), get(o_80255, NM(229), SITE(124286)), get(o_80255, NM(902), SITE(124287)), get(o_80255, NM(533), SITE(124288)), get(o_80255, NM(537), SITE(124289)), land_80256})}));
}
// function 120041
Value w13605(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_80326 = c[0]; 
return Value((!truthy(({ const Value t201706 = get(i_80326, NM(1660), SITE(124562)); !truthy(t201706) ? t201706 : Value(!truthy(get(i_80326, NM(825), SITE(124563)))); })) && ({ Value t201707 = get(i_80326, NM(76), SITE(124564)); less(t201707, Value((num(get(get(self, NM(524), SITE(124565)), NM(81), SITE(124566))) - 55.0)), 1); })));
}
// function 120766
Value w13694(const Call& c) { (void)c;     Value e_80693 = c[0]; 
return Value(equal(({ Value t202621; t202621 = ({ const Value t202623 = ({ const Value t202622 = e_80693; if (t202622.none()) goto L202620; get(t202622, NM(191), SITE(125403)); }); if (t202623.none()) goto L202620; get(t202623, NM(9), SITE(125404)); }); L202620: t202621; }), TX(7730)));
}
// at11 121510
Value f13735(Value q2_81085, Value e_81079) { 
return listed({Value(({ Value t203695 = get(q2_81085, NM(0), SITE(126283)); (num(t203695) - num(element(e_81079, 0.0))); })), Value(({ Value t203696 = get(q2_81085, NM(33), SITE(126284)); (num(t203696) - num(element(e_81079, 1.0))); })), Value(({ Value t203697 = get(q2_81085, NM(74), SITE(126285)); (num(t203697) - num(element(e_81079, 2.0))); }))});
}
// function 122274
Value w13811(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_81503 = c.fn->held_()[0]; const Value s2_81506 = c.fn->held_()[1]; const Value time_81511 = c.fn->held_()[2];   
return ({ const Value t205297 = get(self, NM(291), SITE(127738)); ({ const Value t205298[] = {st4_81503, s2_81506, time_81511}; invoke(t205297, NM(1914), SITE(127739), t205298, uint32_t(3)); }); });
}
// function 122677
Value w13854(const Call& c) { (void)c;     Value a2_81807 = c[0]; Value b_81808 = c[1]; 
return Value(({ Value t205821 = get(get(element(b_81808, 1.0), NM(80), SITE(128250)), NM(3119), SITE(128251)); (num(t205821) - num(get(get(element(a2_81807, 1.0), NM(80), SITE(128252)), NM(3119), SITE(128253)))); }));
}
// function 123301
Value w13928(const Call& c) { (void)c;   const Value gone2_82127 = c.fn->held_()[0];  Value c2_82129 = c[0]; 
return Value((equal(get(c2_82129, NM(107), SITE(128704)), TX(4721)) && !equal(c2_82129, gone2_82127)));
}
// function 123820
Value w13984(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_82485 = c.fn->held_()[0];  const Value t207167 = listOf(c[0]); Value b_82487 = element(t207167, 0.0); Value h4_82488 = element(t207167, 1.0); 
return element(({ const Value t207168 = self; ({ const Value t207169[] = {b_82487, h4_82488, o_82485}; invoke(t207168, NM(6), SITE(129441), t207169, uint32_t(3)); }); }), 1.0);
}
// U2 123894
Value f14003(Value t_82593, double k_82594, Value uf_82577, Value ut_82579, Value wf_82581, Value wt_82582, Value bow4_82584, Value vf_82578, double H5_82585) { Globals& G = *now_; 
return listed({({ Value t207360 = ({ Value t207359 = ({ const Value t207357[] = {uf_82577, ut_82579, t_82593}; call(G.mix9_3640, undefined, t207357, uint32_t(3)); }); add(t207359, Value((num(({ const Value t207358[] = {wf_82581, wt_82582, t_82593}; call(G.mix9_3640, undefined, t207358, uint32_t(3)); })) * (0.3 + (0.7 * k_82594))))); }); add(t207360, Value(((num(bow4_82584) * std::sin((M_PI * Jmin(1.0, num(t_82593))))) * (-1.0)))); }), add(vf_82578, Value((H5_82585 * num(t_82593))))});
}
// door 124341
Value w14042(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82735 = c[0]; 
(void)({ const Value t207934 = D9_82735; ({ const Value t207935[] = {TX(12805), TX(1408)}; invoke(t207934, NM(154), SITE(129836), t207935, uint32_t(2)); }); });
(void)({ const Value t207936 = D9_82735; ({ const Value t207937[] = {TX(12806), Value(0.7), TX(2336), Value(0.85)}; invoke(t207936, NM(156), SITE(129837), t207937, uint32_t(4)); }); });
(void)({ const Value t207938 = D9_82735; ({ const Value t207939[] = {({ const Value t207940 = D9_82735; ({ const Value t207941[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t207940, NM(204), SITE(129838), t207941, uint32_t(5)); }); }), TX(1408)}; invoke(t207938, NM(154), SITE(129839), t207939, uint32_t(2)); }); });
(void)({ const Value t207942 = D9_82735; ({ const Value t207943[] = {({ const Value t207944 = D9_82735; ({ const Value t207945[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t207944, NM(204), SITE(129840), t207945, uint32_t(5)); }); }), Value(0.5), TX(2336), Value(0.85)}; invoke(t207942, NM(306), SITE(129841), t207943, uint32_t(4)); }); });
(void)({ const Value t207946 = D9_82735; ({ const Value t207947[] = {({ const Value t207948 = D9_82735; ({ const Value t207949[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t207948, NM(204), SITE(129842), t207949, uint32_t(5)); }); }), TX(1407), Value(0.85), Value(1.2)}; invoke(t207946, NM(154), SITE(129843), t207947, uint32_t(4)); }); });
Value I2_82736 = TX(12807);
(void)({ const Value t207950 = D9_82735; ({ const Value t207951[] = {I2_82736, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t207950, NM(154), SITE(129844), t207951, uint32_t(2)); }); });
(void)({ const Value t207952 = D9_82735; ({ const Value t207953[] = {I2_82736, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207952, NM(192), SITE(129845), t207953, uint32_t(2)); }); });
(void)({ const Value t207954 = D9_82735; ({ const Value t207955[] = {TX(12808), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t207954, NM(154), SITE(129846), t207955, uint32_t(4)); }); });
(void)({ const Value t207956 = D9_82735; ({ const Value t207957[] = {TX(12809), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t207956, NM(156), SITE(129847), t207957, uint32_t(5)); }); });
for (Walk t207958(listed({Value(18.0), Value(22.0), Value(26.0)})); t207958.next();) { Value b_82737 = t207958.now();
(void)({ const Value t207959 = D9_82735; ({ const Value t207960[] = {({ const Value t207961 = D9_82735; ({ const Value t207962[] = {b_82737, Value(20.6), add(b_82737, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t207961, NM(204), SITE(129848), t207962, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t207959, NM(154), SITE(129849), t207960, uint32_t(4)); }); });
}
(void)({ const Value t207963[] = {D9_82735, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_3649, undefined, t207963, uint32_t(4)); });
return undefined;
}
// crank3 124737
Value w14072(const Call& c) { (void)c;     Value D9_82828 = c[0]; Value b_82829 = c[1]; Value h4_82830 = c[2]; Value x_82831 = c[3]; Value y_82832 = c[4]; Value t208471 = c[5]; if (t208471.undef()) t208471 = TX(2336); Value col_82833 = t208471; Value t208472 = c[6]; if (t208472.undef()) t208472 = TX(1408); Value tip2_82834 = t208472; 
(void)({ const Value t208473 = D9_82828; ({ const Value t208474[] = {({ const Value t208475 = D9_82828; ({ const Value t208476[] = {b_82829, h4_82830, Value(2.4)}; invoke(t208475, NM(40), SITE(130091), t208476, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208473, NM(154), SITE(130092), t208474, uint32_t(4)); }); });
(void)({ const Value t208477 = D9_82828; ({ const Value t208478[] = {({ const Value t208479 = D9_82828; ({ const Value t208480[] = {b_82829, h4_82830, Value(2.4)}; invoke(t208479, NM(40), SITE(130093), t208480, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208477, NM(306), SITE(130094), t208478, uint32_t(5)); }); });
(void)({ const Value t208481 = D9_82828; ({ const Value t208482[] = {listed({listed({b_82829, h4_82830}), listed({add(b_82829, x_82831), add(h4_82830, y_82832)})}), Value(1.8), col_82833, Value(1.0), Value(3.0)}; invoke(t208481, NM(156), SITE(130095), t208482, uint32_t(5)); }); });
(void)({ const Value t208483 = D9_82828; ({ const Value t208484[] = {listed({listed({Value((num(b_82829) - 0.3)), h4_82830}), listed({Value((num(add(b_82829, x_82831)) - 0.3)), add(h4_82830, y_82832)})}), Value(0.3), TX(1551), Value(0.3), Value(3.0)}; invoke(t208483, NM(156), SITE(130096), t208484, uint32_t(5)); }); });
(void)({ const Value t208485 = D9_82828; ({ const Value t208486[] = {({ const Value t208487 = D9_82828; ({ const Value t208488[] = {add(b_82829, x_82831), add(h4_82830, y_82832), Value(2.0)}; invoke(t208487, NM(40), SITE(130097), t208488, uint32_t(3)); }); }), tip2_82834, Value(1.0), Value(6.0)}; invoke(t208485, NM(154), SITE(130098), t208486, uint32_t(4)); }); });
(void)({ const Value t208489 = D9_82828; ({ const Value t208490[] = {({ const Value t208491 = D9_82828; ({ const Value t208492[] = {add(b_82829, x_82831), add(h4_82830, y_82832), Value(2.0)}; invoke(t208491, NM(40), SITE(130099), t208492, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208489, NM(306), SITE(130100), t208490, uint32_t(5)); }); });
return undefined;
}
// boxjack 126561
Value w14289(const Call& c) { Globals& G = *now_; (void)c;     Value p_83390 = c[0]; Value t210258 = c[1]; if (t210258.undef()) t210258 = Value(0.95); Value h4_83391 = t210258; 
(void)({ const Value t210259 = p_83390; ({ const Value t210260[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t210259, NM(281), SITE(131244), t210260, uint32_t(3)); }); });
for (Walk t210261(listed({Value((-1.0)), Value(1.0)})); t210261.next();) { Value d_83392 = t210261.now();
{
(void)({ const Value t210262 = p_83390; ({ const Value t210263[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_83392) * 0.3)), Value(0.07)})}), TX(13004), Value(0.045)}; invoke(t210262, NM(215), SITE(131245), t210263, uint32_t(3)); }); });
(void)({ const Value t210264 = p_83390; ({ const Value t210265[] = {Value((num(d_83392) * 0.3)), Value(0.035), Value(0.035), TX(197)}; invoke(t210264, NM(80), SITE(131246), t210265, uint32_t(4)); }); });
}
}
(void)({ const Value t210266 = p_83390; ({ const Value t210267[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(13004), Value(1.0), Value(0.01)}; invoke(t210266, NM(97), SITE(131247), t210267, uint32_t(7)); }); });
(void)({ const Value t210268 = p_83390; ({ const Value t210269[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_83391) - 0.86))), TX(13010)}; invoke(t210268, NM(97), SITE(131248), t210269, uint32_t(5)); }); });
(void)({ const Value t210270 = p_83390; ({ const Value t210271[] = {Value((-0.19)), Value((num(h4_83391) - 0.06)), Value(0.38), Value(0.045), TX(2404), Value(1.0), Value(0.01)}; invoke(t210270, NM(97), SITE(131249), t210271, uint32_t(7)); }); });
(void)({ const Value t210272 = p_83390; ({ const Value t210273[] = {listed({listed({Value((-0.18)), Value((num(h4_83391) - 0.02))}), listed({Value((-0.2)), add(h4_83391, Value(0.03))})}), TX(2404), Value(0.02)}; invoke(t210272, NM(156), SITE(131250), t210273, uint32_t(3)); }); });
(void)({ const Value t210274 = p_83390; ({ const Value t210275[] = {listed({listed({Value(0.18), Value((num(h4_83391) - 0.02))}), listed({Value(0.2), add(h4_83391, Value(0.03))})}), TX(2404), Value(0.02)}; invoke(t210274, NM(156), SITE(131251), t210275, uint32_t(3)); }); });
(void)({ const Value t210276 = p_83390; ({ const Value t210277[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL6_3709, Value(0.018)}; invoke(t210276, NM(215), SITE(131252), t210277, uint32_t(3)); }); });
return undefined;
}
// function 126635
Value w14298(const Call& c) { (void)c;   const Value s2_83414 = c.fn->held_()[0]; const Value p_83413 = c.fn->held_()[1];  Value n3_83417 = c[0]; Value i_83418 = c[1]; 
double X_83419 = (0.1 + (num(i_83418) * 0.083)); double L2_83420 = (0.11 + (num(n3_83417) * 0.0078));
if ((equal(n3_83417, Value(10.0)) && !truthy(get(s2_83414, NM(2030), SITE(131316))))) {
{
(void)({ const Value t210407 = get(p_83413, NM(0), SITE(131317)); ({ const Value t210408[] = {listed({Value(0.018), Value(0.014)})}; invoke(t210407, NM(1093), SITE(131318), t210408, uint32_t(1)); }); });
(void)({ const Value t210409 = p_83413; ({ const Value t210410[] = {listed({listed({Value((X_83419 - 0.025)), Value((0.7 - L2_83420))}), listed({Value((X_83419 - 0.025)), Value(0.72)}), listed({Value((X_83419 + 0.025)), Value(0.72)}), listed({Value((X_83419 + 0.025)), Value((0.7 - L2_83420))}), listed({Value((X_83419 - 0.025)), Value((0.7 - L2_83420))})}), TX(3752), Value(0.007)}; invoke(t210409, NM(156), SITE(131319), t210410, uint32_t(3)); }); });
(void)({ const Value t210411 = get(p_83413, NM(0), SITE(131320)); ({ const Value t210412[] = {Value(array())}; invoke(t210411, NM(1093), SITE(131321), t210412, uint32_t(1)); }); });
}
} else {
(void)({ const Value t210413 = p_83413; ({ const Value t210414[] = {Value(X_83419), Value((0.7 - L2_83420)), Value(function(w14299, "", 1, {Value(L2_83420), n3_83417}, 2))}; invoke(t210413, NM(404), SITE(131322), t210414, uint32_t(3)); }); });
}
(void)({ const Value t210415 = p_83413; ({ const Value t210416[] = {Value(toStr(n3_83417)), Value(X_83419), Value(0.33), Value(0.035), (equal(n3_83417, Value(10.0)) ? TX(13055) : TX(3749)), TX(34), Value(600.0)}; invoke(t210415, NM(93), SITE(131323), t210416, uint32_t(7)); }); });
return undefined;
}
// function 126786
Value w14314(const Call& c) { (void)c;   const Value p_83469 = c.fn->held_()[0]; const Value w_83472 = c.fn->held_()[1];  const Value t210632 = listOf(c[0]); Value t_83475 = element(t210632, 0.0); Value y_83476 = element(t210632, 1.0); Value z_83477 = element(t210632, 2.0); Value c2_83478 = element(t210632, 3.0); 
return ({ const Value t210633 = p_83469; ({ const Value t210634[] = {t_83475, Value((num(w_83472) / 2.0)), y_83476, z_83477, ({ const Value t210635 = c2_83478; truthy(t210635) ? t210635 : TX(13105); })}; invoke(t210633, NM(93), SITE(131445), t210634, uint32_t(5)); }); });
}
// function 127122
Value w14366(const Call& c) { Globals& G = *now_; (void)c;   const Value o_83601 = c.fn->held_()[0];  Value p3_83603 = c[0]; 
return ({ const Value t210960[] = {p3_83603, o_83601}; call(G.hung2_3784, undefined, t210960, uint32_t(2)); });
}
// sit 127842
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value o_83932 = c[0]; Value u_83933 = c[1]; 
(void)({ const Value t211609[] = {o_83932, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t211610 = (9.0 * std::sin((num(u_83933) * 3.4))); (t211610 * ((less(u_83933, Value(0.5), 1) && less(u_83933, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13229), TX(13229)}; call(G.pose2_3845, undefined, t211609, uint32_t(6)); });
(void)({ const double t211611 = 0.62; put(o_83932, Value(3.0), Value(t211611)); t211611; });
(void)({ const double t211612 = G.AN_3825; put(o_83932, Value(4.0), Value(t211612)); t211612; });
(void)({ const double t211613 = (34.0 * G.D5_3805); put(o_83932, Value(5.0), Value(t211613)); t211613; });
(void)({ const double t211614 = 0.44; put(o_83932, Value(6.0), Value(t211614)); t211614; });
(void)({ const double t211615 = G.AN_3825; put(o_83932, Value(7.0), Value(t211615)); t211615; });
(void)({ const double t211616 = (6.0 * G.D5_3805); put(o_83932, Value(8.0), Value(t211616)); t211616; });
return undefined;
}
// call_ 128740
Value f14507(double n3_84230) { Globals& G = *now_; 
return listed({({ const Value t212687[] = {TX(46)}; call(G.has5_3870, undefined, t212687, uint32_t(1)); }), ({ const Value t212688[] = {TX(46), Value(n3_84230)}; call(G.act_3867, undefined, t212688, uint32_t(2)); }), ({ const Value t212689[] = {TX(26)}; call(G.has5_3870, undefined, t212689, uint32_t(1)); })});
}
// front 130015
Value w14577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84817 = c[0]; Value v_84818 = c[1]; 
if ((!truthy(get(self, NM(395), SITE(134495))) || !truthy(get(self, NM(2927), SITE(134496))))) {
return undefined;
}
Value k_84819 = get(v_84818, NM(107), SITE(134497)); Value y_84820 = get(v_84818, NM(33), SITE(134498)); Value K_84821 = get(self, NM(956), SITE(134499));
(void)({ const Value t214580 = x_84817; invoke(t214580, NM(54), SITE(134500), nullptr, uint32_t(0)); });
(void)({ const Value t214581 = TX(70); set(x_84817, NM(129), t214581, SITE(134501)); t214581; });
if (less(get(self, NM(1211), SITE(134502)), Value(0.02), 1)) {
(void)({ const Value t214582 = self; ({ const Value t214583[] = {x_84817, v_84818}; invoke(t214582, NM(3244), SITE(134503), t214583, uint32_t(2)); }); });
}
(void)({ const Value t214584 = self; ({ const Value t214585[] = {x_84817, v_84818, Value(1.0)}; invoke(t214584, NM(2654), SITE(134504), t214585, uint32_t(3)); }); });
{ double i_84822 = 0.0;
for (; ({ double t214587 = i_84822; less(Value(t214587), lengthOf(get(self, NM(101), SITE(134505)), SITE(134506)), 0); }); (i_84822 = (i_84822 + 1.0))) {
if (truthy(({ const Value t214592 = get(({ Value t214588 = get(self, NM(101), SITE(134507)); element(t214588, i_84822); }), NM(2408), SITE(134508)); !truthy(t214592) ? t214592 : ({ const Value t214589 = self; ({ const Value t214590[] = {({ Value t214591 = get(self, NM(101), SITE(134509)); element(t214591, i_84822); })}; invoke(t214589, NM(3245), SITE(134510), t214590, uint32_t(1)); }); }); }))) {
(void)({ const Value t214593 = self; ({ const Value t214594[] = {x_84817, v_84818, ({ Value t214595 = get(self, NM(101), SITE(134511)); element(t214595, i_84822); })}; invoke(t214593, NM(817), SITE(134512), t214594, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t214596 = less(get(self, NM(3187), SITE(134513)), Value(0.02), 1); !t214596 ? Value(t214596) : get(self, NM(841), SITE(134514)); }))) {
(void)({ const Value t214597 = self; ({ const Value t214598[] = {x_84817, ({ const Value t214599 = v_84818; ({ const Value t214600[] = {get(self, NM(297), SITE(134515))}; invoke(t214599, NM(76), SITE(134516), t214600, uint32_t(1)); }); }), y_84820, k_84819}; invoke(t214597, NM(3246), SITE(134517), t214598, uint32_t(4)); }); });
}
{ double i_84823 = 0.0;
for (; ({ double t214602 = i_84823; less(Value(t214602), lengthOf(get(self, NM(101), SITE(134518)), SITE(134519)), 0); }); (i_84823 = (i_84823 + 1.0))) {
if (truthy(({ const Value t214607 = get(({ Value t214603 = get(self, NM(101), SITE(134520)); element(t214603, i_84823); }), NM(2408), SITE(134521)); !truthy(t214607) ? t214607 : Value(!truthy(({ const Value t214604 = self; ({ const Value t214605[] = {({ Value t214606 = get(self, NM(101), SITE(134522)); element(t214606, i_84823); })}; invoke(t214604, NM(3245), SITE(134523), t214605, uint32_t(1)); }); }))); }))) {
(void)({ const Value t214608 = self; ({ const Value t214609[] = {x_84817, v_84818, ({ Value t214610 = get(self, NM(101), SITE(134524)); element(t214610, i_84823); })}; invoke(t214608, NM(817), SITE(134525), t214609, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t214611 = get(self, NM(2106), SITE(134526)); !truthy(t214611) ? t214611 : get(self, NM(1377), SITE(134527)); }))) {
{
const Value t214612 = listOf(get(self, NM(1377), SITE(134528))); Value a2_84824 = element(t214612, 0.0); Value b_84825 = element(t214612, 1.0); Value c2_84826 = element(t214612, 2.0); Value d_84827 = element(t214612, 3.0); Value X_84828 = ({ const Value t214613 = v_84818; ({ const Value t214614[] = {a2_84824}; invoke(t214613, NM(76), SITE(134529), t214614, uint32_t(1)); }); }); double Y_84829 = (num(y_84820) - (num(b_84825) * num(k_84819))); Value U2_84830 = ({ const Value t214615 = v_84818; ({ const Value t214616[] = {c2_84826}; invoke(t214615, NM(76), SITE(134530), t214616, uint32_t(1)); }); }); double W6_84831 = (num(y_84820) - (num(d_84827) * num(k_84819))); double w_84832 = (0.2 * num(k_84819)); Value G14_84833 = ({ const Value t214617 = x_84817; ({ const Value t214618[] = {X_84828, Value(Y_84829), U2_84830, Value(W6_84831)}; invoke(t214617, NM(225), SITE(134531), t214618, uint32_t(4)); }); });
(void)({ const Value t214619 = G14_84833; ({ const Value t214620[] = {Value(0.0), TX(13270)}; invoke(t214619, NM(226), SITE(134532), t214620, uint32_t(2)); }); });
(void)({ const Value t214621 = G14_84833; ({ const Value t214622[] = {Value(1.0), TX(13271)}; invoke(t214621, NM(226), SITE(134533), t214622, uint32_t(2)); }); });
(void)({ const Value t214623 = G14_84833; set(x_84817, NM(49), t214623, SITE(134534)); t214623; });
(void)({ const Value t214624 = x_84817; invoke(t214624, NM(132), SITE(134535), nullptr, uint32_t(0)); });
(void)({ const Value t214625 = x_84817; ({ const Value t214626[] = {X_84828, Value((Y_84829 - (0.02 * num(k_84819))))}; invoke(t214625, NM(139), SITE(134536), t214626, uint32_t(2)); }); });
(void)({ const Value t214627 = x_84817; ({ const Value t214628[] = {U2_84830, Value((W6_84831 - w_84832))}; invoke(t214627, NM(138), SITE(134537), t214628, uint32_t(2)); }); });
(void)({ const Value t214629 = x_84817; ({ const Value t214630[] = {U2_84830, Value((W6_84831 + w_84832))}; invoke(t214629, NM(138), SITE(134538), t214630, uint32_t(2)); }); });
(void)({ const Value t214631 = x_84817; ({ const Value t214632[] = {X_84828, Value((Y_84829 + (0.02 * num(k_84819))))}; invoke(t214631, NM(138), SITE(134539), t214632, uint32_t(2)); }); });
(void)({ const Value t214633 = x_84817; invoke(t214633, NM(137), SITE(134540), nullptr, uint32_t(0)); });
(void)({ const Value t214634 = x_84817; invoke(t214634, NM(134), SITE(134541), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t214635 = self; ({ const Value t214636[] = {x_84817, v_84818}; invoke(t214635, NM(175), SITE(134542), t214636, uint32_t(2)); }); });
(void)({ const Value t214637 = self; ({ const Value t214638[] = {x_84817, v_84818}; invoke(t214637, NM(3098), SITE(134543), t214638, uint32_t(2)); }); });
(void)({ const Value t214639 = x_84817; invoke(t214639, NM(61), SITE(134544), nullptr, uint32_t(0)); });
return undefined;
}
// end 130879
Value w14637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t215799 = self; invoke(t215799, NM(730), SITE(135564), nullptr, uint32_t(0)); });
(void)({ Value t215801; t215801 = ({ const Value t215802 = get(self, NM(1353), SITE(135565)); if (t215802.none()) goto L215800; invoke(t215802, NM(82), SITE(135566), nullptr, uint32_t(0)); }); L215800: t215801; });
(void)({ const Value t215803 = null; set(self, NM(1353), t215803, SITE(135567)); t215803; });
(void)({ const double t215804 = 0.0; set(self, NM(107), Value(t215804), SITE(135568)); t215804; });
return undefined;
}
// function 131023
Value w14653(const Call& c) { (void)c;   const Value h4_85410 = c.fn->held_()[0];  Value n3_85412 = c[0]; 
return ({ const Value t216127[] = {({ const Value t216128 = h4_85410; ({ const Value t216129[] = {n3_85412, add(n3_85412, Value(2.0))}; invoke(t216128, NM(187), SITE(135955), t216129, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(135954)), undefined, t216127, uint32_t(2)); });
}
// tone 131024
Value w14654(const Call& c) { (void)c;   const Value r_85406 = c.fn->held_()[0];  Value c2_85413 = c[0]; 
return ({ const Value t216130 = get(r_85406, NM(233), SITE(135956)); ({ const Value t216131[] = {c2_85413}; invoke(t216130, NM(229), SITE(135957), t216131, uint32_t(1)); }); });
}
// get 131559
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value k_85667 = c[0]; Value d_85668 = c[1]; 
return ({ const Value t216877[] = {add(({ const Value t216878[] = {get(G.D7_3933, NM(907), SITE(136738))}; call(G.pre_3929, undefined, t216878, uint32_t(1)); }), k_85667), d_85668}; call(G.read4_3926, undefined, t216877, uint32_t(2)); });
}
// function 131596
Value w14725(const Call& c) { (void)c;   const Value id_85683 = c.fn->held_()[0];  Value p_85685 = c[0]; 
return Value(!equal(get(p_85685, NM(1), SITE(136794)), id_85683));
}
// function 131841
Value w14751(const Call& c) { (void)c;   Box* id_85711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last3_85716 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_85715 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_85728 = c.fn->held_()[3];  Value e_85750 = c[0]; 
if (({ Value t217118 = get(e_85750, NM(2220), SITE(136981)); !equal(t217118, id_85711->v); })) {
return undefined;
}
if ((({ Value t217119 = get(e_85750, NM(3306), SITE(136982)); (num(t217119) - num(last3_85716->v)); }) > 90.0)) {
(void)(vx_85715->v = Value(0.0));
}
(void)({ const Value t217120[] = {Value(true)}; call(end_85728, undefined, t217120, uint32_t(1)); });
return undefined;
}
// function 133249
Value w14908(const Call& c) { (void)c;     Value e_86215 = c[0]; 
return Value(({ double t219092 = (({ double t219091 = ({ Value t219088 = ({ const Value t219084 = e_86215; ({ const Value t219085[] = {TX(1708), TX(1654), TX(13486), TX(97)}; invoke(t219084, NM(6), SITE(138926), t219085, uint32_t(4)); }); }); (num(t219088) * num(({ const Value t219086 = e_86215; ({ const Value t219087[] = {Value((-3.0)), Value(3.0)}; invoke(t219086, NM(350), SITE(138927), t219087, uint32_t(2)); }); }))); }); (t219091 * num(({ const Value t219089 = e_86215; ({ const Value t219090[] = {Value(94.0), Value(202.0)}; invoke(t219089, NM(368), SITE(138928), t219090, uint32_t(2)); }); }))); }) * 0.8); (t219092 * double(less(get(e_86215, NM(155), SITE(138929)), Value(1500.0), 0))); }));
}
// function 133326
Value w14981(const Call& c) { Globals& G = *now_; (void)c;     Value e_86288 = c[0]; 
return Value((({ double t219650 = ({ Value t219647 = ({ const Value t219644[] = {e_86288, TX(13508), TX(13509)}; call(G.at9_3975, undefined, t219644, uint32_t(3)); }); (num(t219647) * num(({ const Value t219645 = e_86288; ({ const Value t219646[] = {Value((-1.0)), Value(4.0)}; invoke(t219645, NM(350), SITE(139200), t219646, uint32_t(2)); }); }))); }); (t219650 * num((equal(get(e_86288, NM(348), SITE(139202)), TX(13509)) ? Value(0.7) : ({ const Value t219648 = e_86288; ({ const Value t219649[] = {Value(270.0), Value(110.0)}; invoke(t219648, NM(368), SITE(139201), t219649, uint32_t(2)); }); })))); }) * 0.9));
}
// function 133336
Value w14990(const Call& c) { Globals& G = *now_; (void)c;     Value e_86297 = c[0]; 
return Value(({ double t219701 = ({ double t219699 = ({ double t219698 = ({ Value t219695 = ({ const Value t219693[] = {e_86297, TX(97), TX(7215), TX(13515), TX(1760), TX(13508)}; call(G.at9_3975, undefined, t219693, uint32_t(6)); }); (num(t219695) * num(({ Value t219694 = get(e_86297, NM(292), SITE(139221)); add(t219694, Value((0.6 * num(get(e_86297, NM(3415), SITE(139222)))))); }))); }); (t219698 * num(({ const Value t219696 = e_86297; ({ const Value t219697[] = {Value(235.0), Value(110.0)}; invoke(t219696, NM(368), SITE(139223), t219697, uint32_t(2)); }); }))); }); (t219699 * (truthy(get(e_86297, NM(1290), SITE(139224))) ? 1.5 : 0.5)); }); (t219701 * num(({ const Value t219700[] = {get(e_86297, NM(70), SITE(139225)), Value(12.0), Value(17.0)}; call(G.up3_3973, undefined, t219700, uint32_t(3)); }))); }));
}
// function 133401
Value w15050(const Call& c) { Globals& G = *now_; (void)c;     Value e_86357 = c[0]; 
return Value((({ double t220177 = ({ double t220176 = ({ double t220173 = ({ Value t220171 = ({ Value t220169 = ({ const Value t220165 = e_86357; ({ const Value t220166[] = {Value(900.0)}; invoke(t220165, NM(173), SITE(139431), t220166, uint32_t(1)); }); }); add(t220169, Value((0.5 * num(({ const Value t220167 = e_86357; ({ const Value t220168[] = {TX(97)}; invoke(t220167, NM(6), SITE(139432), t220168, uint32_t(1)); }); }))))); }); (num(t220171) * num(({ const Value t220170[] = {e_86357, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_3976, undefined, t220170, uint32_t(4)); }))); }); (t220173 * num(({ const Value t220172[] = {get(e_86357, NM(70), SITE(139433)), Value(14.0), Value(19.0)}; call(G.up3_3973, undefined, t220172, uint32_t(3)); }))); }); (t220176 * num(((equal(get(e_86357, NM(62), SITE(139435)), TX(10)) || equal(get(e_86357, NM(62), SITE(139436)), TX(11))) ? Value(1.0) : ({ const Value t220174 = e_86357; ({ const Value t220175[] = {Value(125.0), Value(262.0)}; invoke(t220174, NM(368), SITE(139434), t220175, uint32_t(2)); }); })))); }); (t220177 * ((equal(get(e_86357, NM(1789), SITE(139437)), Value(6.0)) || equal(get(e_86357, NM(1789), SITE(139438)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 133474
Value w15112(const Call& c) { (void)c;     Value e_86422 = c[0]; 
return Value(1.0);
}
// function 133541
Value w15130(const Call& c) { (void)c;     Value e_86445 = c[0]; 
return Value((({ double t220545 = ({ Value t220542 = ({ const Value t220538 = e_86445; ({ const Value t220539[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t220538, NM(6), SITE(139609), t220539, uint32_t(4)); }); }); (num(t220542) * num(({ const Value t220540 = e_86445; ({ const Value t220541[] = {Value((-3.0)), Value(2.0)}; invoke(t220540, NM(350), SITE(139610), t220541, uint32_t(2)); }); }))); }); (t220545 * num(({ const Value t220543 = e_86445; ({ const Value t220544[] = {Value(55.0), Value(250.0)}; invoke(t220543, NM(368), SITE(139611), t220544, uint32_t(2)); }); }))); }) * 0.8));
}
// between 133718
Value w15274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t221576 = listOf(c[0]); Value a2_86591 = element(t221576, 0.0); Value b_86592 = element(t221576, 1.0); 
return add(a2_86591, Value(({ double t221578 = (num(b_86592) - num(a2_86591)); (t221578 * num(({ const Value t221577 = self; invoke(t221577, NM(1274), SITE(140204), nullptr, uint32_t(0)); }))); })));
}
// takes 133872
Value w15291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86653 = c[0]; 
return ({ const Value t221870 = get(self, NM(80), SITE(140450)); ({ const Value t221871[] = {({ const Value t221872 = get(element(element(G.VOX_4001, v_86653), 7.0), NM(1011), SITE(140451)); truthy(t221872) ? t221872 : v_86653; })}; invoke(t221870, NM(3438), SITE(140452), t221871, uint32_t(1)); }); });
}
// cools 134163
Value w15336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86836 = c[0]; Value dt_86837 = c[1]; 
Value t_86838 = get(self, NM(93), SITE(141006));
if (truthy(get(o_86836, NM(2178), SITE(141007)))) {
{
(void)({ const double t222455 = Jmin(1.0, num(({ Value t222454 = ({ const Value t222453 = get(self, NM(1735), SITE(141008)); truthy(t222453) ? t222453 : Value(0.0); }); add(t222454, Value((num(dt_86837) / 90.0))); }))); set(self, NM(1735), Value(t222455), SITE(141009)); t222455; });
(void)({ const Value t222458 = ({ Value t222457 = add(t_86838, Value(7.0)); add(t222457, Value((6.0 * num(({ const Value t222456 = self; invoke(t222456, NM(1274), SITE(141010), nullptr, uint32_t(0)); }))))); }); set(self, NM(3448), t222458, SITE(141011)); t222458; });
return undefined;
}
}
if (!less(get(self, NM(1735), SITE(141012)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t222460 = Jmax(0.0, ({ Value t222459 = get(self, NM(1735), SITE(141013)); (num(t222459) - (num(dt_86837) / 190.0)); })); set(self, NM(1735), Value(t222460), SITE(141014)); t222460; });
if (((less(get(self, NM(497), SITE(141015)), Value(2.0), 0) || less(get(self, NM(1735), SITE(141016)), Value(0.12), 0)) || less(t_86838, ({ const Value t222461 = get(self, NM(3448), SITE(141017)); !t222461.none() ? t222461 : Value(0.0); }), 0))) {
return undefined;
}
Value k_86839 = ({ Value t222464 = ({ const Value t222462 = self; ({ const Value t222463[] = {TX(13562)}; invoke(t222462, NM(3444), SITE(141018), t222463, uint32_t(1)); }); }); element(t222464, (less(get(self, NM(1735), SITE(141019)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t222468 = ({ Value t222467 = add(t_86838, Value(15.0)); add(t222467, Value(({ double t222466 = (30.0 * (1.0 - num(get(self, NM(1735), SITE(141020))))); (t222466 * num(add(Value(1.0), ({ const Value t222465 = self; invoke(t222465, NM(1274), SITE(141021), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3448), t222468, SITE(141022)); t222468; });
if (truthy(k_86839)) {
{
(void)({ Value t222470; t222470 = ({ const Value t222471 = get(self, NM(80), SITE(141023)); const Value t222472 = get(t222471, NM(3372), SITE(141024)); if (t222472.none()) goto L222469; ({ const Value t222473[] = {k_86839, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1735), SITE(141025)))))))}; call(t222472, t222471, t222473, uint32_t(2)); }); }); L222469: t222470; });
(void)({ Value t222475; t222475 = ({ const Value t222476 = self; const Value t222477 = get(t222476, NM(1802), SITE(141026)); if (t222477.none()) goto L222474; ({ const Value t222478[] = {made(SHAPE(2100), {t_86838, k_86839})}; call(t222477, t222476, t222478, uint32_t(1)); }); }); L222474: t222475; });
}
}
return undefined;
}
// function 134255
Value w15340(const Call& c) { (void)c;     Value d_86868 = c[0]; 
return ({ const Value t222647 = get(d_86868, NM(1), SITE(141192)); ({ const Value t222648[] = {TX(13579)}; invoke(t222647, NM(325), SITE(141193), t222648, uint32_t(1)); }); });
}
// stopMusic 134776
Value w15402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223454 = c[0]; if (t223454.undef()) t223454 = Value(0.3); Value s2_87090 = t223454; 
Value m3_87091 = get(self, NM(907), SITE(141941));
if (!truthy(m3_87091)) {
return undefined;
}
(void)({ const Value t223455 = null; set(self, NM(907), t223455, SITE(141942)); t223455; });
(void)({ const bool t223456 = true; set(m3_87091, NM(1993), Value(t223456), SITE(141943)); t223456; });
(void)({ Value t223458; t223458 = ({ const Value t223459 = self; const Value t223460 = get(t223459, NM(1802), SITE(141944)); if (t223460.none()) goto L223457; ({ const Value t223461[] = {made(SHAPE(2133), {get(self, NM(93), SITE(141945)), get(m3_87091, NM(107), SITE(141946))})}; call(t223460, t223459, t223461, uint32_t(1)); }); }); L223457: t223458; });
if (truthy(get(m3_87091, NM(590), SITE(141947)))) {
{ try {
Value a2_87092 = get(get(self, NM(3375), SITE(141948)), NM(3376), SITE(141949));
(void)({ const Value t223463 = get(get(m3_87091, NM(590), SITE(141950)), NM(590), SITE(141951)); ({ const Value t223464[] = {Value(0.0), a2_87092, Value((num(s2_87090) / 3.0))}; invoke(t223463, NM(3378), SITE(141952), t223464, uint32_t(3)); }); });
(void)({ const Value t223465 = get(m3_87091, NM(814), SITE(141953)); ({ const Value t223466[] = {add(a2_87092, Value((num(s2_87090) * 1.6)))}; invoke(t223465, NM(912), SITE(141954), t223466, uint32_t(1)); }); });
}
 catch (Thrown& t223462) { (void)t223462; 
} }
}
return undefined;
}
// X 135977
Value w15554(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_87647 = c[0]; 
return ({ Value t225148 = get(self, NM(1027), SITE(143544)); add(t225148, Value((num(m3_87647) * num(get(get(self, NM(141), SITE(143545)), NM(107), SITE(143546)))))); });
}
// function 136217
Value w15578(const Call& c) { (void)c;   const Value n3_87745 = c.fn->held_()[0];  Value m3_87746 = c[0]; Value kw_87747 = c[1]; Value i_87748 = c[2]; 
Value v_87749 = (truthy(n3_87745) ? Value(({ double t225466 = ((num(kw_87747) * 30000.0) / M_PI); (t225466 / (num(i_87748) * 100.0)); })) : kw_87747);
return ((less(i_87748, Value(3.0), 1) && less(v_87749, element(m3_87746, 1.0), 1)) ? listed({Value((num(i_87748) * 100.0)), v_87749}) : m3_87746);
}
// function 136562
Value w15596(const Call& c) { (void)c;     Value q2_87911 = c[0]; 
return Value(less(element(q2_87911, 0.0), Value(300.0), 1));
}
// function 136894
Value w15611(const Call& c) { (void)c;   const Value b_88011 = c.fn->held_()[0]; const Value x_88002 = c.fn->held_()[1]; const Value k_88003 = c.fn->held_()[2];  Value h4_88036 = c[0]; Value n3_88037 = c[1]; 
for (Walk t226343(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t226343.next();) { const Value t226344 = listOf(t226343.now()); Value part_88038 = element(t226344, 0.0); Value al_88039 = element(t226344, 1.0);
{
(void)({ const Value t226346 = glue({TX(13673), Value(({ double t226345 = (num(al_88039) * num(add(n3_88037, Value(1.0)))); (t226345 * (0.85 - (0.3 * num(b_88011)))); })), TX(74)}); set(x_88002, NM(131), t226346, SITE(144563)); t226346; });
(void)({ const double t226347 = Jmax(0.7, (0.013 * num(k_88003))); set(x_88002, NM(135), Value(t226347), SITE(144564)); t226347; });
(void)({ const Value t226348 = x_88002; invoke(t226348, NM(132), SITE(144565), nullptr, uint32_t(0)); });
{ double i_88040 = 0.0;
for (; ({ double t226350 = i_88040; less(Value(t226350), lengthOf(h4_88036, SITE(144566)), 0); }); (void)(i_88040 = (i_88040 + 4.0))) {
{
const Value t226351 = listOf(listed({element(h4_88036, i_88040), element(h4_88036, (i_88040 + 1.0)), element(h4_88036, (i_88040 + 2.0)), element(h4_88036, (i_88040 + 3.0))})); Value a2_88041 = element(t226351, 0.0); Value c2_88042 = element(t226351, 1.0); Value w_88043 = element(t226351, 2.0); Value d_88044 = element(t226351, 3.0); double o_88045 = ((1.0 - num(part_88038)) / 2.0);
(void)({ const Value t226352 = x_88002; ({ const Value t226353[] = {add(a2_88041, Value((num(w_88043) * o_88045))), Value((num(c2_88042) - (num(d_88044) * o_88045)))}; invoke(t226352, NM(139), SITE(144567), t226353, uint32_t(2)); }); });
(void)({ const Value t226354 = x_88002; ({ const Value t226355[] = {add(a2_88041, Value((num(w_88043) * num(add(Value(o_88045), part_88038))))), Value((num(c2_88042) - (num(d_88044) * num(add(Value(o_88045), part_88038)))))}; invoke(t226354, NM(138), SITE(144568), t226355, uint32_t(2)); }); });
}
} }
(void)({ const Value t226356 = x_88002; invoke(t226356, NM(136), SITE(144569), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// PY 137183
double f15635(Value H6_88202, Value z_88203, Value yh_88163, double up6_88176, double f3_88172, double dz_88173) { 
return (num(yh_88163) - ({ double t226891 = ((num(H6_88202) - up6_88176) * f3_88172); (t226891 / num(add(z_88203, Value(dz_88173)))); }));
}
Value w15635(const Call& c) { (void)c; const Value yh_88163 = c.fn->held_()[0]; const double up6_88176 = num(c.fn->held_()[1]); const double f3_88172 = num(c.fn->held_()[2]); const double dz_88173 = num(c.fn->held_()[3]); return Value(f15635(c[0], c[1], yh_88163, up6_88176, f3_88172, dz_88173)); }
// function 137803
Value w15680(const Call& c) { (void)c;     Value l_88501 = c[0]; 
return get(l_88501, NM(195), SITE(145764));
}
// function 138670
Value w15787(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_88826 = c.fn->held_()[0];  Value c2_88831 = c[0]; 
return ({ const Value t228830 = self; ({ const Value t228831[] = {p_88826, c2_88831}; invoke(t228830, NM(1593), SITE(147289), t228831, uint32_t(2)); }); });
}
// function 138743
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value b_88860 = c[0]; 
return ({ const Value t228938 = get(b_88860, NM(3546), SITE(147407)); truthy(t228938) ? t228938 : Value(({ Value t228937 = get(b_88860, NM(470), SITE(147408)); less(t228937, Value(G.ON_4112), 1); })); });
}
// clamp27 138836
Value w15805(const Call& c) { (void)c;     Value x_88880 = c[0]; Value t229000 = c[1]; if (t229000.undef()) t229000 = Value(0.0); Value a2_88881 = t229000; Value t229001 = c[2]; if (t229001.undef()) t229001 = Value(1.0); Value b_88882 = t229001; 
return (less(x_88880, a2_88881, 0) ? a2_88881 : (less(x_88880, b_88882, 1) ? b_88882 : x_88880));
}
// known2 139784
Value w15869(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89017 = c[0]; Value d_89018 = c[1]; 
(void)({ const Value t229273 = ({ const Value t229272[] = {add(get(s2_89017, NM(18), SITE(147649)), d_89018), Value(0.0), Value(100.0)}; call(G.clamp28_4128, undefined, t229272, uint32_t(3)); }); set(s2_89017, NM(18), t229273, SITE(147650)); t229273; });
return undefined;
}
// lastRuns 139863
Value w15888(const Call& c) { (void)c;     Value car3_89059 = c[0]; Value t229332 = c[1]; if (t229332.undef()) t229332 = Value(2.0); Value dist_89060 = t229332; 
return ({ const Value t229337 = ({ const Value t229335 = ({ const Value t229333 = get(car3_89059, NM(1802), SITE(147710)); ({ const Value t229334[] = {Value(function(w15889, "", 1, {dist_89060, car3_89059}, 2))}; invoke(t229333, NM(4), SITE(147711), t229334, uint32_t(1)); }); }); ({ const Value t229336[] = {Value((-5.0))}; invoke(t229335, NM(187), SITE(147712), t229336, uint32_t(1)); }); }); ({ const Value t229338[] = {Value(function(w15890, "", 1, {}, 2))}; invoke(t229337, NM(41), SITE(147713), t229338, uint32_t(1)); }); });
}
// trial 141203
Value w16119(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89486 = c[0]; 
Value e_89487 = get(s2_89486, NM(1899), SITE(148755));
(void)({ const Value t230742[] = {({ const Value t230744 = ({ const Value t230743 = e_89487; !truthy(t230743) ? t230743 : Value(equal(get(e_89487, NM(1681), SITE(148756)), TX(3061))); }); !truthy(t230744) ? t230744 : Value(less(get(e_89487, NM(1958), SITE(148757)), Value(0.0), 1)); }), TX(14059)}; call(G.need2_4289, undefined, t230742, uint32_t(2)); });
(void)({ const Value t230745 = TX(3081); set(e_89487, NM(988), t230745, SITE(148758)); t230745; });
(void)({ const Value t230746 = TX(494); set(e_89487, NM(1681), t230746, SITE(148759)); t230746; });
return undefined;
}
// place4 142241
Value w16172(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89598 = c[0]; 
for (Walk t230962(listed({TX(3296), TX(3079), TX(13824)})); t230962.next();) { Value c2_89599 = t230962.now();
{
Value l_89600 = f4395(s2_89598, c2_89599); Value k_89601 = ({ const Value t230963 = l_89600; ({ const Value t230964[] = {Value(function(w16173, "", 1, {}, 2))}; invoke(t230963, NM(475), SITE(148967), t230964, uint32_t(1)); }); });
if (less(k_89601, Value(0.0), 3)) {
return glue({({ const Value t230965[] = {add(k_89601, Value(1.0))}; call(G.nth_4322, undefined, t230965, uint32_t(1)); }), TX(3203), get(element(G.CLASSES_4169, c2_89599), NM(18), SITE(148968))});
}
}
}
return TX(26);
}
// function 142410
Value w16241(const Call& c) { (void)c;     Value x_89746 = c[0]; 
return element(x_89746, 1.0);
}
// engine 142457
Value w16284(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89815 = c[0]; Value arg_89816 = c[1]; 
return ({ const Value t231955 = ({ const Value t231951 = G.W5_4348; ({ const Value t231952[] = {s2_89815, arg_89816}; invoke(t231951, NM(1793), SITE(150029), t231952, uint32_t(2)); }); }); truthy(t231955) ? t231955 : ({ const Value t231953 = G.V2_4347; ({ const Value t231954[] = {s2_89815}; invoke(t231953, NM(2079), SITE(150030), t231954, uint32_t(1)); }); }); });
}
// run 142521
Value w16330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t232219; t232219 = ({ const Value t232220 = get(get(get(self, NM(3283), SITE(150316)), NM(616), SITE(150317)), NM(2158), SITE(150318)); if (t232220.none()) goto L232218; get(t232220, NM(304), SITE(150319)); }); L232218: t232219; });
}
// tugs 143983
Value w16497(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90333 = c[0]; Value b_90334 = c[1]; 
Value l_90335 = Value(array());
{ double q2_90336 = (M_PI / 14.0);
for (; ({ double t233391 = q2_90336; (t233391 < (num(b_90334) - 0.3)); }); (void)(q2_90336 = ({ double t233389 = q2_90336; (t233389 + (G.TAU58_3700 / 7.0)); }))) {
if (less(Value(q2_90336), a2_90333, 3)) {
(void)({ const Value t233392 = l_90335; ({ const Value t233393[] = {Value(q2_90336)}; invoke(t233392, NM(5), SITE(151677), t233393, uint32_t(1)); }); });
}
} }
return l_90335;
}
// star 144063
Value w16537(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4449;
}
// on3 144075
Value w16545(const Call& c) { (void)c;     Value t_90365 = c[0]; Value a2_90366 = c[1]; Value b_90367 = c[2]; 
return Value((less(t_90365, a2_90366, 3) && less(t_90365, b_90367, 0)));
}
// wood3 144088
Value w16551(const Call& c) { (void)c;     Value p_90381 = c[0]; Value y_90382 = c[1]; 
return ({ const Value t233458 = p_90381; ({ const Value t233459[] = {Value((-0.1)), y_90382, Value(0.14), Value(0.035), TX(3762)}; invoke(t233458, NM(97), SITE(151744), t233459, uint32_t(5)); }); });
}
// function 145115
Value w16659(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90711 = c[0]; 
const Value t234260 = c2_90711; needObject(t234260); Value P14_90712 = get(t234260, NM(601), SITE(152291)); Value w_90713 = ({ const Value t234261[] = {TX(2706), get(P14_90712, NM(420), SITE(152292))}; construct(G.Way2_4405, t234261, uint32_t(2)); }); Value x_90714 = add(get(P14_90712, NM(97), SITE(152293)), Value(0.02));
(void)({ const Value t234266 = ({ const Value t234264 = ({ const Value t234262 = w_90713; ({ const Value t234263[] = {x_90714, Value(1.0)}; invoke(t234262, NM(886), SITE(152294), t234263, uint32_t(2)); }); }); ({ const Value t234265[] = {Value(1.0)}; invoke(t234264, NM(613), SITE(152295), t234265, uint32_t(1)); }); }); ({ const Value t234267[] = {TX(3792), Value(1.2), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t234266, NM(890), SITE(152296), t234267, uint32_t(3)); }); });
Value t0_90715 = get(w_90713, NM(93), SITE(152297));
(void)({ const Value t234278 = ({ const Value t234276 = ({ const Value t234274 = ({ const Value t234272 = ({ const Value t234270 = ({ const Value t234268 = w_90713; ({ const Value t234269[] = {TX(328), Value(2.4)}; invoke(t234268, NM(890), SITE(152298), t234269, uint32_t(2)); }); }); ({ const Value t234271[] = {TX(655), Value(2.4), made(SHAPE(95), {TX(606), TX(3783)})}; invoke(t234270, NM(890), SITE(152299), t234271, uint32_t(3)); }); }); ({ const Value t234273[] = {get(P14_90712, NM(420), SITE(152300)), Value(0.95), made(SHAPE(95), {TX(606), TX(3783)})}; invoke(t234272, NM(886), SITE(152301), t234273, uint32_t(3)); }); }); ({ const Value t234275[] = {Value(1.0)}; invoke(t234274, NM(613), SITE(152302), t234275, uint32_t(1)); }); }); ({ const Value t234277[] = {TX(743), Value(1.0)}; invoke(t234276, NM(890), SITE(152303), t234277, uint32_t(2)); }); }); invoke(t234278, NM(82), SITE(152304), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90713, NM(93), SITE(152305)), listed({listed({add(t0_90715, Value(2.6)), TX(2706), TX(14719)})}), listed({listed({t0_90715, TX(1187), Value(3.0), Value(0.8), add(t0_90715, Value(2.4))})}), Value(function(w16660, "at", 1, {w_90713, t0_90715, x_90714}, 2))});
}
// function 145201
Value w16692(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90776 = c.fn->held_()[0];  Value p2_90778 = c[0]; 
double f3_90779 = (less(t_90776, element(G.RING_4483, 0.0), 0) ? 9.0 : (less(t_90776, element(G.RING_4483, 1.0), 0) ? (num(t_90776) - num(element(G.RING_4483, 0.0))) : (num(t_90776) - num(element(G.RING_4483, 1.0)))));
(void)({ const Value t234482 = p2_90778; ({ const Value t234483[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(13105), Value(0.004)}; invoke(t234482, NM(156), SITE(152448), t234483, uint32_t(3)); }); });
{ double q2_90780 = 0.0;
for (; (q2_90780 < 14.0); (q2_90780 = (q2_90780 + 1.0))) {
(void)({ const Value t234485 = p2_90778; ({ const Value t234486[] = {Value(0.0), Value(0.0), Value(function(w16693, "", 1, {}, 2)), Value(({ double t234488 = (({ double t234487 = q2_90780; (t234487 * num(G.TAU68_4421)); }) / 14.0); (t234488 + (0.02 * std::sin((num(t_90776) * 40.0)))); }))}; invoke(t234485, NM(404), SITE(152449), t234486, uint32_t(4)); }); });
} }
(void)({ const Value t234489 = p2_90778; ({ const Value t234490[] = {Value(0.0), Value(0.0), Value(0.052), TX(3754)}; invoke(t234489, NM(80), SITE(152450), t234490, uint32_t(4)); }); });
(void)({ const Value t234491 = p2_90778; ({ const Value t234492[] = {Value(0.0), Value(0.0), Value(0.015), TX(3720), Value(0.0)}; invoke(t234491, NM(80), SITE(152451), t234492, uint32_t(5)); }); });
if ((f3_90779 < 0.6)) {
for (Walk t234493(listed({Value(0.09), Value(0.13), Value(0.17)})); t234493.next();) { Value e_90782 = t234493.now();
(void)({ const Value t234494 = p2_90778; ({ const Value t234495[] = {Value(0.0), Value(0.0), add(e_90782, Value((f3_90779 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(14731), Value((0.7 - f3_90779)), TX(74)}), Value(0.006)}; invoke(t234494, NM(146), SITE(152452), t234495, uint32_t(7)); }); });
}
}
return undefined;
}
// key5 145350
Value w16758(const Call& c) { (void)c;     Value s2_90820 = c[0]; 
return ({ const Value t234613 = listed({TX(2563), Value(Jround((num(({ const Value t234612 = get(s2_90820, NM(68), SITE(152537)); !t234612.none() ? t234612 : Value(14.0); })) * 3.0))), get(s2_90820, NM(463), SITE(152538)), get(s2_90820, NM(1309), SITE(152539)), get(s2_90820, NM(26), SITE(152540))}); invoke(t234613, NM(42), SITE(152541), nullptr, uint32_t(0)); });
}
// at 146698
Value w16893(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91178 = c.fn->held_()[0]; const Value t0_91180 = c.fn->held_()[1];  Value t_91181 = c[0]; 
return made(SHAPE(2353), {({ const Value t235667 = w_91178; ({ const Value t235668[] = {t_91181}; invoke(t235667, NM(6), SITE(153344), t235668, uint32_t(1)); }); }), made(SHAPE(2364), {({ const Value t235669[] = {t_91181, add(t0_91180, Value(0.2)), add(t0_91180, Value(3.5))}; call(G.on5_4517, undefined, t235669, uint32_t(3)); })})});
}
// at 146746
Value w16911(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91219 = c.fn->held_()[0]; const Value t0_91222 = c.fn->held_()[1]; const Value P14_91218 = c.fn->held_()[2];  Value t_91223 = c[0]; 
return made(SHAPE(2341), {({ const Value t235803 = w_91219; ({ const Value t235804[] = {t_91223}; invoke(t235803, NM(6), SITE(153441), t235804, uint32_t(1)); }); }), made(SHAPE(2367), {Value((truthy(({ const Value t235805[] = {t_91223, Value(1.6), add(t0_91222, Value(2.8))}; call(G.on5_4517, undefined, t235805, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t235808 = ({ const Value t235806[] = {t_91223, Value(1.2), Value(1.6)}; call(G.on5_4517, undefined, t235806, uint32_t(3)); }); truthy(t235808) ? t235808 : ({ const Value t235807[] = {t_91223, add(t0_91222, Value(2.5)), add(t0_91222, Value(2.8))}; call(G.on5_4517, undefined, t235807, uint32_t(3)); }); })}), (truthy(({ const Value t235809[] = {t_91223, add(t0_91222, Value(0.4)), add(t0_91222, Value(2.6))}; call(G.on5_4517, undefined, t235809, uint32_t(3)); })) ? listed({Value(function(w16912, "", 1, {P14_91218}, 2))}) : Value(array()))});
}
// function 147026
Value w16956(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91322 = c[0]; 
return ({ const Value t236157[] = {p3_91322, Value(0.56)}; call(G.sack2_3789, undefined, t236157, uint32_t(2)); });
}
// function 147106
Value w16971(const Call& c) { (void)c;   const Value u_91355 = c.fn->held_()[0];  Value p_91356 = c[0]; 
return ({ const Value t236250 = p_91356; ({ const Value t236251[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(14954), Value((0.5 * std::sin((num(u_91355) * M_PI)))), TX(74)}), Value(0.0)}; invoke(t236250, NM(80), SITE(153698), t236251, uint32_t(5)); }); });
}
// function 148837
Value w17106(const Call& c) { (void)c;   const Value t_91736 = c.fn->held_()[0]; const Value a2_91730 = c.fn->held_()[1]; const Value x_91738 = c.fn->held_()[2]; const bool run9_91739 = truthy(c.fn->held_()[3]);  Value p_91740 = c[0]; 
if (less(t_91736, Value(6.9), 0)) {
(void)({ const Value t236961 = p_91740; ({ const Value t236962[] = {add(a2_91730, Value(0.09)), Value(0.0), Value(function(w17107, "", 1, {}, 2))}; invoke(t236961, NM(404), SITE(154122), t236962, uint32_t(3)); }); });
}
if (less(t_91736, Value(12.0), 0)) {
(void)({ const Value t236963 = p_91740; ({ const Value t236964[] = {x_91738, Value(0.0), Value(function(w17108, "", 1, {t_91736, Value(run9_91739)}, 2)), Value(0.0), Value((less(t_91736, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t236963, NM(404), SITE(154123), t236964, uint32_t(6)); }); });
}
return undefined;
}
// function 149060
Value w17176(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91932 = c[0]; 
const Value t237451 = c2_91932; needObject(t237451); Value P14_91933 = get(t237451, NM(601), SITE(154517)); Value k_91934 = ({ const Value t237452[] = {TX(925), Value((num(get(P14_91933, NM(37), SITE(154518))) - 0.5))}; construct(G.Way2_4405, t237452, uint32_t(2)); }); Value h4_91935 = ({ const Value t237453[] = {TX(2707), get(P14_91933, NM(420), SITE(154519))}; construct(G.Way2_4405, t237453, uint32_t(2)); }); double a2_91936 = (num(get(P14_91933, NM(420), SITE(154520))) - 1.1);
(void)({ const Value t237456 = ({ const Value t237454 = k_91934; ({ const Value t237455[] = {Value(Jmin(a2_91936, num(get(P14_91933, NM(3691), SITE(154521))))), Value(1.25), made(SHAPE(2365), {TX(235), TX(15049), made(SHAPE(73), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t237454, NM(886), SITE(154522), t237455, uint32_t(3)); }); }); ({ const Value t237457[] = {Value(1.0)}; invoke(t237456, NM(613), SITE(154523), t237457, uint32_t(1)); }); });
Value t0_91937 = get(k_91934, NM(93), SITE(154524));
(void)({ const Value t237462 = ({ const Value t237460 = ({ const Value t237458 = k_91934; ({ const Value t237459[] = {TX(900), Value(5.0), made(SHAPE(95), {TX(235), TX(15049)})}; invoke(t237458, NM(890), SITE(154525), t237459, uint32_t(3)); }); }); ({ const Value t237461[] = {Value((num(get(P14_91933, NM(37), SITE(154526))) - 0.5)), Value(1.3), made(SHAPE(2365), {TX(235), TX(15049), made(SHAPE(73), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t237460, NM(886), SITE(154527), t237461, uint32_t(3)); }); }); ({ const Value t237463[] = {Value(1.0)}; invoke(t237462, NM(82), SITE(154528), t237463, uint32_t(1)); }); });
(void)({ const Value t237470 = ({ const Value t237468 = ({ const Value t237466 = ({ const Value t237464 = h4_91935; ({ const Value t237465[] = {Value((num(t0_91937) - 0.3))}; invoke(t237464, NM(903), SITE(154529), t237465, uint32_t(1)); }); }); ({ const Value t237467[] = {Value((-1.0))}; invoke(t237466, NM(613), SITE(154530), t237467, uint32_t(1)); }); }); ({ const Value t237469[] = {TX(922), Value(5.2)}; invoke(t237468, NM(890), SITE(154531), t237469, uint32_t(2)); }); }); invoke(t237470, NM(82), SITE(154532), nullptr, uint32_t(0)); });
return made(SHAPE(2368), {get(k_91934, NM(93), SITE(154533)), listed({listed({add(t0_91937, Value(0.1)), TX(925), TX(15050)}), listed({add(t0_91937, Value(3.0)), TX(2707), TX(15051)})}), Value(array()), TX(15052), Value(function(w17177, "at", 1, {h4_91935, k_91934}, 2))});
}
// frame 150158
Value w17339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t238903 = listOf(c[0]); Value m3_92353 = element(t238903, 0.0); Value y_92354 = element(t238903, 1.0); Value z_92355 = element(t238903, 2.0); 
Value V3_92356 = get(self, NM(2067), SITE(155881)); Value X_92357 = ({ const Value t238904 = V3_92356; ({ const Value t238905[] = {m3_92353}; invoke(t238904, NM(76), SITE(155882), t238905, uint32_t(1)); }); }); double Y_92358 = ({ Value t238906 = get(V3_92356, NM(33), SITE(155883)); (num(t238906) - (num(y_92354) * num(get(V3_92356, NM(107), SITE(155884))))); });
(void)(z_92355 = Value(({ Value t238908 = z_92355; Jmin(num(t238908), (({ Value t238907 = get(V3_92356, NM(32), SITE(155885)); (num(t238907) / num(get(V3_92356, NM(107), SITE(155886)))); }) / 3.4)); })));
return made(SHAPE(2417), {z_92355, ({ const Value t238909[] = {X_92357, Value(({ double t238910 = (num(get(V3_92356, NM(32), SITE(155887))) / 2.0); (t238910 / num(z_92355)); })), Value(({ Value t238912 = get(V3_92356, NM(32), SITE(155888)); (num(t238912) - ({ double t238911 = (num(get(V3_92356, NM(32), SITE(155889))) / 2.0); (t238911 / num(z_92355)); })); }))}; call(G.clamp41_4687, undefined, t238909, uint32_t(3)); }), ({ const Value t238913[] = {Value(Y_92358), Value(({ double t238914 = (num(get(V3_92356, NM(155), SITE(155890))) / 2.0); (t238914 / num(z_92355)); })), Value(({ Value t238916 = get(V3_92356, NM(155), SITE(155891)); (num(t238916) - ({ double t238915 = (num(get(V3_92356, NM(155), SITE(155892))) / 2.0); (t238915 / num(z_92355)); })); }))}; call(G.clamp41_4687, undefined, t238913, uint32_t(3)); })});
}
// function 150351
Value w17374(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92479 = c[0]; 
return f4676(p2_92479, G14_92437, Value(up6_92445), Value(false));
}
// cloth3 151615
Value w17597(const Call& c) { Globals& G = *now_; (void)c;     Value p_93069 = c[0]; Value u_93070 = c[1]; Value T4_93071 = c[2]; 
Value C3_93072 = TX(15238); Value xe_93073 = ({ const Value t240880[] = {Value(3.46), Value((-0.86)), u_93070}; call(G.mix31_4760, undefined, t240880, uint32_t(3)); }); double n3_93074 = 22.0; Value L2_93075 = Value(array());
if (less(u_93070, Value(0.985), 0)) {
{
double a0_93078 = (-0.8);
{ double i_93081 = 0.0;
for (; (i_93081 <= n3_93074); (i_93081 = (i_93081 + 1.0))) {
{
Value a2_93082 = ({ const Value t240882[] = {Value(a0_93078), xe_93073, Value((i_93081 / n3_93074))}; call(G.mix31_4760, undefined, t240882, uint32_t(3)); });
(void)({ const Value t240883 = L2_93075; ({ const Value t240884[] = {listed({a2_93082, ({ Value t240887 = add(({ const Value t240885[] = {({ const Value t240886[] = {a2_93082, Value((-0.72)), Value(3.36)}; call(G.clamp45_4759, undefined, t240886, uint32_t(3)); })}; call(G.topAt_4781, undefined, t240885, uint32_t(1)); }), Value(0.045)); add(t240887, Value(((i_93081 == n3_93074) ? (-0.03) : (0.012 * std::sin((num(a2_93082) * 7.0)))))); })})}; invoke(t240883, NM(5), SITE(157618), t240884, uint32_t(1)); }); });
}
} }
Value hand5_93079 = (less(u_93070, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_93070)))), Value(1.02)}) : null); Value low9_93080 = Value(array());
{ double i_93083 = n3_93074;
for (; (i_93083 >= 0.0); (i_93083 = (i_93083 - 1.0))) {
{
Value a2_93084 = ({ const Value t240889[] = {Value((a0_93078 - 0.04)), add(xe_93073, Value((0.07 * (1.0 - num(u_93070))))), Value((i_93083 / n3_93074))}; call(G.mix31_4760, undefined, t240889, uint32_t(3)); });
(void)({ const Value t240890 = low9_93080; ({ const Value t240891[] = {listed({a2_93084, Value(({ double t240892 = f17598(a2_93084, u_93070); (t240892 + ((less(u_93070, Value(0.0), 1) && (i_93083 > (n3_93074 - 3.0))) ? ((0.1 * ((i_93083 - n3_93074) + 3.0)) * num(u_93070)) : 0.0)); }))})}; invoke(t240890, NM(5), SITE(157619), t240891, uint32_t(1)); }); });
}
} }
(void)({ const Value t240893 = p_93069; ({ const Value t240894[] = {({ Arr* t240895 = array(3); spread(t240895, L2_93075); spread(t240895, low9_93080); spread(t240895, (truthy(hand5_93079) ? listed({listed({Value((-1.0)), Value(0.25)}), hand5_93079, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t240895}; }), ({ const Value t240896 = p_93069; ({ const Value t240897[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(15239)}), listed({Value(0.45), C3_93072}), listed({Value(1.0), TX(15240)})}; invoke(t240896, NM(192), SITE(157620), t240897, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t240893, NM(571), SITE(157621), t240894, uint32_t(4)); }); });
{ double i_93085 = 1.0;
for (; (i_93085 < 13.0); (i_93085 = (i_93085 + 1.0))) {
{
Value a2_93086 = ({ const Value t240899[] = {Value(a0_93078), xe_93073, Value((i_93085 / 13.0))}; call(G.mix31_4760, undefined, t240899, uint32_t(3)); }); Value y_93087 = ({ const Value t240900[] = {({ const Value t240901[] = {a2_93086, Value((-0.72)), Value(3.36)}; call(G.clamp45_4759, undefined, t240901, uint32_t(3)); })}; call(G.topAt_4781, undefined, t240900, uint32_t(1)); }); double w_93088 = (0.05 * std::sin((i_93085 * 2.7))); double e_93089 = (0.5 + (0.5 * std::sin((i_93085 * 4.1))));
(void)({ const Value t240902 = p_93069; ({ const Value t240903[] = {listed({listed({a2_93086, add(y_93087, Value(0.02))}), listed({add(a2_93086, Value(w_93088)), ({ const Value t240904[] = {y_93087, Value(0.2), Value(0.5)}; call(G.mix31_4760, undefined, t240904, uint32_t(3)); })}), listed({add(a2_93086, Value((w_93088 * 1.7))), Value((f17598(a2_93086, u_93070) + 0.02))})}), glue({TX(15241), Value((0.16 + (0.16 * e_93089))), TX(74)}), Value((0.018 + (0.014 * e_93089)))}; invoke(t240902, NM(156), SITE(157622), t240903, uint32_t(3)); }); });
(void)({ const Value t240905 = p_93069; ({ const Value t240906[] = {listed({listed({add(a2_93086, Value(0.05)), Value((num(y_93087) - 0.02))}), listed({add(add(a2_93086, Value(0.05)), Value(w_93088)), ({ const Value t240907[] = {y_93087, Value(0.2), Value(0.45)}; call(G.mix31_4760, undefined, t240907, uint32_t(3)); })})}), TX(15242), Value(0.02)}; invoke(t240905, NM(156), SITE(157623), t240906, uint32_t(3)); }); });
}
} }
(void)({ const Value t240908 = p_93069; ({ const Value t240909[] = {({ const Value t240910[] = {Value(a0_93078), xe_93073, Value(0.42)}; call(G.mix31_4760, undefined, t240910, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_93073) - a0_93078)) * 0.2))), Value(0.3), TX(15243), TX(15244), Value(0.0), Value(0.008)}; invoke(t240908, NM(97), SITE(157624), t240909, uint32_t(8)); }); });
if (truthy(hand5_93079)) {
for (Walk t240911(listed({Value(0.3), Value(0.6)})); t240911.next();) { Value q2_93090 = t240911.now();
(void)({ const Value t240912 = p_93069; ({ const Value t240913[] = {listed({listed({({ const Value t240914[] = {Value((-0.8)), element(hand5_93079, 0.0), q2_93090}; call(G.mix31_4760, undefined, t240914, uint32_t(3)); }), ({ const Value t240915[] = {Value(1.05), element(hand5_93079, 1.0), q2_93090}; call(G.mix31_4760, undefined, t240915, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_93090)))), Value(0.3)})}), TX(15245), Value(0.014)}; invoke(t240912, NM(156), SITE(157625), t240913, uint32_t(3)); }); });
}
}
}
}
if (less(u_93070, Value(0.03), 1)) {
{
double w_93091 = (0.16 + (0.36 * num(u_93070))); double h4_93092 = (0.1 + (0.3 * num(u_93070))); double x_93093 = (-0.93);
(void)({ const Value t240916 = get(p_93069, NM(0), SITE(157626)); invoke(t240916, NM(132), SITE(157627), nullptr, uint32_t(0)); });
(void)({ const Value t240917 = get(p_93069, NM(0), SITE(157628)); ({ const Value t240918[] = {Value((x_93093 - w_93091)), Value((-0.05))}; invoke(t240917, NM(139), SITE(157629), t240918, uint32_t(2)); }); });
{ double i_93094 = 0.0;
for (; (i_93094 <= 12.0); (i_93094 = (i_93094 + 1.0))) {
{
double e_93095 = (i_93094 / 12.0);
(void)({ const Value t240920 = get(p_93069, NM(0), SITE(157630)); ({ const Value t240921[] = {Value(((x_93093 - w_93091) + ((2.0 * w_93091) * e_93095))), Value(((-0.05) + ((Jpow(std::sin((e_93095 * M_PI)), 0.7) * h4_93092) * (1.0 + (0.16 * std::sin(((i_93094 * 2.3) + 1.0)))))))}; invoke(t240920, NM(138), SITE(157631), t240921, uint32_t(2)); }); });
}
} }
(void)({ const Value t240922 = get(p_93069, NM(0), SITE(157632)); invoke(t240922, NM(137), SITE(157633), nullptr, uint32_t(0)); });
(void)({ Value t240926 = get(p_93069, NM(0), SITE(157635)); ({ const Value t240925 = ({ const Value t240923 = p_93069; ({ const Value t240924[] = {Value(0.0), Value(h4_93092), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(15239)}), listed({Value(1.0), TX(15246)})}; invoke(t240923, NM(192), SITE(157634), t240924, uint32_t(6)); }); }); set(t240926, NM(49), t240925, SITE(157636)); t240925; }); });
(void)({ const Value t240927 = get(p_93069, NM(0), SITE(157637)); invoke(t240927, NM(134), SITE(157638), nullptr, uint32_t(0)); });
(void)({ const Value t240928 = p_93069; ({ const Value t240929[] = {Value(1.0), Value(0.012)}; invoke(t240928, NM(196), SITE(157639), t240929, uint32_t(2)); }); });
{ double i_93096 = 0.0;
for (; (i_93096 < 6.0); (i_93096 = (i_93096 + 1.0))) {
(void)({ const Value t240931 = p_93069; ({ const Value t240932[] = {listed({listed({Value(((x_93093 - (w_93091 * 0.8)) + ((i_93096 * w_93091) * 0.3))), Value(0.0)}), listed({Value(((x_93093 - (w_93091 * 0.6)) + ((i_93096 * w_93091) * 0.26))), Value((h4_93092 * (0.35 + (0.35 * Jpow(std::sin((i_93096 * 1.9)), 2.0)))))}), listed({Value(((x_93093 - (w_93091 * 0.3)) + ((i_93096 * w_93091) * 0.2))), Value((h4_93092 * 0.3))})}), TX(15247), Value(0.014)}; invoke(t240931, NM(156), SITE(157640), t240932, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// rng8 152188
Value w17670(const Call& c) { (void)c;     Box* s2_93423 = box(c[0]); 
return Value(function(w17671, "", 0, {Value(reinterpret_cast<uint64_t>(s2_93423), 0)}, 2));
}
// function 152222
Value w17675(const Call& c) { Globals& G = *now_; (void)c;   Box* was_93433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_93435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_93427 = c.fn->held_()[2]; const Value len_93434 = c.fn->held_()[3]; Box* tip2_93436 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_93439 = c[0]; Value i_93440 = c[1]; 
if (!truthy(q2_93439)) {
{
(void)(was_93433->v = null);
return undefined;
}
}
if (truthy(({ const bool t241804 = less(left_93435->v, Value(0.0), 2); !t241804 ? Value(t241804) : i_93440; }))) {
return undefined;
}
if (!truthy(was_93433->v)) {
(void)({ const Value t241805 = get(p_93427, NM(0), SITE(158141)); ({ Arr* t241806 = array(1); spread(t241806, q2_93439); const Value t241806r = invoke(t241805, NM(139), SITE(158142), t241806->a, uint32_t(t241806->n)); keep(t241806); t241806r; }); });
} else {
{
double v_93441 = Jmin(1.0, ({ Value t241808 = left_93435->v; (num(t241808) / num(({ const Value t241807 = element(len_93434, i_93440); truthy(t241807) ? t241807 : Value(1e-9); }))); })); Value e_93442 = listed({({ const Value t241809[] = {element(was_93433->v, 0.0), element(q2_93439, 0.0), Value(v_93441)}; call(G.mix34_4816, undefined, t241809, uint32_t(3)); }), ({ const Value t241810[] = {element(was_93433->v, 1.0), element(q2_93439, 1.0), Value(v_93441)}; call(G.mix34_4816, undefined, t241810, uint32_t(3)); })});
(void)({ const Value t241811 = get(p_93427, NM(0), SITE(158143)); ({ Arr* t241812 = array(1); spread(t241812, e_93442); const Value t241812r = invoke(t241811, NM(138), SITE(158144), t241812->a, uint32_t(t241812->n)); keep(t241812); t241812r; }); });
(void)(left_93435->v = Value(({ Value t241813 = left_93435->v; (num(t241813) - num(element(len_93434, i_93440))); })));
(void)(tip2_93436->v = e_93442);
}
}
(void)(was_93433->v = q2_93439);
return undefined;
}
// function 152837
Value w17729(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_93716 = c.fn->held_()[0];  Value p2_93720 = c[0]; 
(void)({ const Value t242727 = p2_93720; ({ const Value t242728[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t242729 = p2_93720; ({ const Value t242730[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(15435)}), listed({Value(0.5), TX(15436)}), listed({Value(1.0), TX(15437)})}; invoke(t242729, NM(192), SITE(159071), t242730, uint32_t(7)); }); })}; invoke(t242727, NM(571), SITE(159072), t242728, uint32_t(2)); }); });
(void)({ const Value t242731 = p2_93720; ({ const Value t242732[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(15438)}; invoke(t242731, NM(97), SITE(159073), t242732, uint32_t(5)); }); });
{ double i_93721 = 0.0;
for (; (i_93721 < 11.0); (i_93721 = (i_93721 + 1.0))) {
{
double a2_93722 = ({ double t242735 = ((-1.0) + (i_93721 * 0.2)); (t242735 + (0.02 * std::sin(({ double t242734 = (num(T4_93716) * 0.6); (t242734 + i_93721); })))); }); double l_93723 = (0.07 + (0.05 * num(({ const Value t242736[] = {Value(4.0), Value(i_93721)}; call(G.hash_29, undefined, t242736, uint32_t(2)); })))); Value e_93724 = listed({Value((std::sin(a2_93722) * l_93723)), Value((0.1 + (std::cos(a2_93722) * l_93723)))});
(void)({ const Value t242737 = p2_93720; ({ const Value t242738[] = {listed({listed({Value((std::sin(a2_93722) * 0.015)), Value(0.095)}), e_93724}), TX(15439), Value(0.006)}; invoke(t242737, NM(156), SITE(159074), t242738, uint32_t(3)); }); });
for (Walk t242739(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t242739.next();) { const Value t242740 = listOf(t242739.now()); Value u_93725 = element(t242740, 0.0); Value v_93726 = element(t242740, 1.0);
(void)({ const Value t242741 = p2_93720; ({ const Value t242742[] = {add(element(e_93724, 0.0), u_93725), add(element(e_93724, 1.0), v_93726), Value(0.0125), ({ Value t242743 = listed({TX(15440), TX(15441), TX(15442)}); element(t242743, Jmod(i_93721, 3.0)); }), Value(0.0)}; invoke(t242741, NM(80), SITE(159075), t242742, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 152976
Value w17749(const Call& c) { Globals& G = *now_; (void)c;   const Value e_93831 = c.fn->held_()[0];  Value p2_93833 = c[0]; 
return ({ const Value t242968[] = {p2_93833, made(SHAPE(2478), {Value(less(e_93831, Value(0.008), 0)), (less(e_93831, Value(0.008), 0) ? TX(15473) : TX(15207))})}; call(G.tractor_4778, undefined, t242968, uint32_t(2)); });
}
// note 152999
Value w17754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93844 = c[0]; Value top2_93845 = c[1]; 
(void)({ const Value t243010 = p_93844; ({ const Value t243011[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_93845) ? TX(15478) : TX(15479)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t243010, NM(97), SITE(159262), t243011, uint32_t(8)); }); });
if (!truthy(top2_93845)) {
return undefined;
}
(void)({ const Value t243012 = p_93844; ({ const Value t243013[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(15480), Value(0.002), Value(0.0012)}; invoke(t243012, NM(97), SITE(159263), t243013, uint32_t(8)); }); });
(void)({ const Value t243014 = p_93844; ({ const Value t243015[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(15481), TX(15482), Value(0.0012)}; invoke(t243014, NM(586), SITE(159264), t243015, uint32_t(7)); }); });
(void)({ const Value t243016 = p_93844; ({ const Value t243017[] = {Value(0.0), Value(0.003), Value(0.009), TX(15483), Value(0.0)}; invoke(t243016, NM(80), SITE(159265), t243017, uint32_t(5)); }); });
(void)({ const Value t243018 = p_93844; ({ const Value t243019[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(15483), Value(0.0)}; invoke(t243018, NM(586), SITE(159266), t243019, uint32_t(6)); }); });
(void)({ const Value t243020 = p_93844; ({ const Value t243021[] = {TX(4774), Value((-0.05)), Value((-0.008)), Value(0.026), TX(15484)}; invoke(t243020, NM(93), SITE(159267), t243021, uint32_t(5)); }); });
(void)({ const Value t243022 = p_93844; ({ const Value t243023[] = {TX(4774), Value(0.05), Value((-0.008)), Value(0.026), TX(15484)}; invoke(t243022, NM(93), SITE(159268), t243023, uint32_t(5)); }); });
return undefined;
}
// M6 153089
Value f17781(Value a3_93954, Value b2_93955, double up6_93927) { 
return ({ const Value t243186 = a3_93954; ({ const Value t243187[] = {Value(function(w17782, "", 2, {b2_93955, Value(up6_93927)}, 2))}; invoke(t243186, NM(41), SITE(159334), t243187, uint32_t(1)); }); });
}
// st3 153120
Value w17786(const Call& c) { Globals& G = *now_; (void)c;     Value t_93964 = c[0]; Value a2_93965 = c[1]; Value b_93966 = c[2]; 
return ({ const Value t243201[] = {Value(({ double t243202 = (num(t_93964) - num(a2_93965)); (t243202 / (num(b_93966) - num(a2_93965))); }))}; call(G.ease24_4842, undefined, t243201, uint32_t(1)); });
}
// function 153143
Value w17795(const Call& c) { (void)c;     Value a2_93981 = c[0]; Value q2_93982 = c[1]; 
return add(a2_93981, element(q2_93982, 1.0));
}
// make6 153746
Value f17867(double w_94221, double h4_94222) { 
Value c2_94230 = ({ const Value t244008 = global(NM(30), SITE(159936)); ({ const Value t244009[] = {TX(303)}; invoke(t244008, NM(591), SITE(159937), t244009, uint32_t(1)); }); });
(void)({ const double t244010 = w_94221; set(c2_94230, NM(51), Value(t244010), SITE(159938)); t244010; });
(void)({ const double t244011 = h4_94222; set(c2_94230, NM(338), Value(t244011), SITE(159939)); t244011; });
return c2_94230;
}
// splash 154009
Value w17902(const Call& c) { (void)c;     Value p_94418 = c[0]; Value t_94419 = c[1]; Value w_94420 = c[2]; Value n3_94421 = c[3]; Value t244361 = c[4]; if (t244361.undef()) t244361 = Value(5.0); Value seed2_94422 = t244361; 
{ double i_94423 = 0.0;
for (; less(Value(i_94423), n3_94421, 0); (i_94423 = (i_94423 + 1.0))) {
{
const Value t244363 = listOf(f46(t_94419, Value(2.1), Value(i_94423), seed2_94422)); Value u_94424 = element(t244363, 0.0); Value r_94425 = element(t244363, 1.0);
(void)({ const Value t244364 = p_94418; ({ const Value t244365[] = {Value((num(({ const Value t244366[] = {Value(1.0)}; call(r_94425, undefined, t244366, uint32_t(1)); })) * num(w_94420))), Value(((-0.02) - (0.24 * num(({ const Value t244367[] = {Value(2.0)}; call(r_94425, undefined, t244367, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_94424)))), Value((0.004 + (0.012 * num(u_94424)))), Value(0.0), glue({TX(15612), Value((0.42 * (1.0 - num(u_94424)))), TX(74)}), Value(0.006)}; invoke(t244364, NM(586), SITE(160169), t244365, uint32_t(7)); }); });
}
} }
return undefined;
}
// heardpump 154438
Value w17967(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94655 = c[0]; 
return made(SHAPE(2503), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4911, listed({listed({Value(0.4), TX(13599), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(13600), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(13601), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(6266), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w17968, "back", 3, {}, 2)), Value(function(w17969, "live", 2, {q2_94655}, 2))});
}
// back 154508
Value w17982(const Call& c) { Globals& G = *now_; (void)c;     Value p_94695 = c[0]; Value w_94696 = c[1]; Value h4_94697 = c[2]; 
return ({ const Value t245007[] = {p_94695, w_94696, Value(0.6), Value(2.1)}; call(G.counter_4912, undefined, t245007, uint32_t(4)); });
}
// function 154738
Value w18018(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94783 = c.fn->held_()[0];  Value p3_94790 = c[0]; 
return ({ const Value t245287[] = {p3_94790, made(SHAPE(2514), {t_94783, TX(847), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog2_3758, undefined, t245287, uint32_t(2)); });
}
// function 154911
Value w18050(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94863 = c[0]; 
(void)({ const Value t245539 = p2_94863; ({ const Value t245540[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t245539, NM(281), SITE(160622), t245540, uint32_t(3)); }); });
for (Walk t245541(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t245541.next();) { const Value t245542 = listOf(t245541.now()); Value a2_94864 = element(t245542, 0.0); Value b_94865 = element(t245542, 1.0);
(void)({ const Value t245543 = p2_94863; ({ const Value t245544[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_94864, b_94865})}), TX(2404), Value(0.03)}; invoke(t245543, NM(215), SITE(160623), t245544, uint32_t(3)); }); });
}
(void)({ const Value t245545 = p2_94863; ({ const Value t245546[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4193), G.INK21_4886, Value(0.02)}; invoke(t245545, NM(97), SITE(160624), t245546, uint32_t(7)); }); });
(void)({ const Value t245547 = p2_94863; ({ const Value t245548[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(2403)}; invoke(t245547, NM(80), SITE(160625), t245548, uint32_t(4)); }); });
(void)({ const Value t245549 = p2_94863; ({ const Value t245550[] = {Value(0.12), Value(1.58), Value(0.11), TX(2403)}; invoke(t245549, NM(80), SITE(160626), t245550, uint32_t(4)); }); });
(void)({ const Value t245551 = p2_94863; ({ const Value t245552[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(2464), Value(0.0)}; invoke(t245551, NM(80), SITE(160627), t245552, uint32_t(5)); }); });
(void)({ const Value t245553 = p2_94863; ({ const Value t245554[] = {Value(0.12), Value(1.58), Value(0.03), TX(2464), Value(0.0)}; invoke(t245553, NM(80), SITE(160628), t245554, uint32_t(5)); }); });
(void)({ const Value t245555 = p2_94863; ({ const Value t245556[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5191)}; invoke(t245555, NM(97), SITE(160629), t245556, uint32_t(5)); }); });
(void)({ const Value t245557 = p2_94863; ({ const Value t245558[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(4799)}; invoke(t245557, NM(97), SITE(160630), t245558, uint32_t(5)); }); });
return undefined;
}
// left 155194
Value f18095(Value p2_94992, double W6_94983, double H5_94984) { Globals& G = *now_; 
return ({ const Value t245923[] = {p2_94992, Value(W6_94983), Value(H5_94984), Value(10.0), Value(function(w18096, "", 1, {Value(W6_94983), Value(H5_94984)}, 2))}; call(G.page3_4917, undefined, t245923, uint32_t(5)); });
}
Value w18095(const Call& c) { (void)c; const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]); return Value(f18095(c[0], W6_94983, H5_94984)); }
// function 155856
Value w18241(const Call& c) { (void)c;     Value c2_95285 = c[0]; 
return get(c2_95285, NM(1852), SITE(161978));
}
// function 155915
Value w18265(const Call& c) { (void)c;     Value q2_95349 = c[0]; 
return glue({TX(16071), get(q2_95349, NM(6), SITE(162080)), TX(16072)});
}
// function 156948
Value w18408(const Call& c) { (void)c;      
return undefined;
}
// named 157768
Value w18573(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t248960 = ({ const Value t248958[] = {TX(4345)}; call(G.__4939, undefined, t248958, uint32_t(1)); }); ({ const Value t248959 = ({ const Value t248956[] = {({ Value t248957 = G.cars5_4944; element(t248957, get(G.S36_4966, NM(78), SITE(163766))); })}; call(G.called_3940, undefined, t248956, uint32_t(1)); }); set(t248960, NM(2172), t248959, SITE(163767)); t248959; }); });
return undefined;
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)w11, "roadshape.js:73 function"},
{(const void*)f51, "trains.js:11 r"}, {(const void*)w51, "trains.js:11 r"},
{(const void*)w185, "germanydom.js:26 function"},
{(const void*)f226, "germanyland.js:80 Yb"}, {(const void*)w226, "germanyland.js:80 Yb"},
{(const void*)w270, "road.js:121 function"},
{(const void*)w317, "road.js:26 function"},
{(const void*)f329, "road.js:37 beach4"},
{(const void*)w362, "road.js:181 function"},
{(const void*)f404, "roadfine.js:18 wheel"},
{(const void*)f421, "roadcars.js:75 at11"},
{(const void*)w430, "roadcars.js:99 function"},
{(const void*)w563, "figure.js:198 flute"},
{(const void*)w603, "fauna.js:182 function"},
{(const void*)f622, "fauna.js:213 at11"},
{(const void*)f660, "wildkin.js:96 legs"},
{(const void*)w696, "stationroom.js:70 drawRoom"},
{(const void*)f811, "restplace.js:75 table2"},
{(const void*)g950, "stationlocal.js:124 function"}, {(const void*)w950, "stationlocal.js:124 function"},
{(const void*)w1011, "stationlocal.js:161 function"},
{(const void*)w1124, "stationwild.js:56 function"},
{(const void*)g1153, "stationwild.js:63 function"}, {(const void*)w1153, "stationwild.js:63 function"},
{(const void*)g1207, "stationrest.js:59 function"}, {(const void*)w1207, "stationrest.js:59 function"},
{(const void*)w1219, "stationrest.js:63 function"},
{(const void*)g1255, "stationmoonrest.js:16 function"}, {(const void*)w1255, "stationmoonrest.js:16 function"},
{(const void*)g1259, "stationmoonrest.js:23 function"}, {(const void*)w1259, "stationmoonrest.js:23 function"},
{(const void*)w1358, "stationmoon.js:30 function"},
{(const void*)w1556, "carart.js:1301 function"},
{(const void*)f1758, "roadpaint.js:105 lit6"},
{(const void*)w1775, "cloudpaint.js:190 f3"},
{(const void*)f1883, "roadview.js:225 rainbow"},
{(const void*)w1948, "roadview.js:404 function"},
{(const void*)f1976, "roadview.js:452 sunk"},
{(const void*)w2008, "roadview.js:507 function"},
{(const void*)f2039, "roadview.js:578 lift6"},
{(const void*)f2060, "roadview.js:622 shadow3"},
{(const void*)f2071, "roadview.js:641 far_"},
{(const void*)f2227, "alpsland.js:41 sun"},
{(const void*)f2378, "nevadaland.js:164 stucco"},
{(const void*)w2481, "africaview.js:88 function"},
{(const void*)f2562, "asiaview.js:96 tint4"},
{(const void*)w2722, "africaplaces.js:104 function"},
{(const void*)f2802, "floridaplaces.js:61 stream3"},
{(const void*)f3002, "mooncity.js:147 litAt"},
{(const void*)w3085, "moonsky.js:11 before"},
{(const void*)f3092, "moonsky.js:24 due"},
{(const void*)w3335, "japantokyo.js:164 function"},
{(const void*)w3345, "japantokyo.js:175 function"},
{(const void*)f3395, "japantowns.js:28 machiya"},
{(const void*)w3414, "japansights.js:37 function"},
{(const void*)f3425, "japansights.js:52 templehall"}, {(const void*)w3425, "japansights.js:52 templehall"},
{(const void*)f3513, "stamps.js:64 leaf4"},
{(const void*)f3514, "stamps.js:64 sum5"},
{(const void*)f3558, "stop.js:54 parkedAt"},
{(const void*)f3714, "houses.js:32 col"},
{(const void*)f3736, "fans.js:10 h4"},
{(const void*)f3741, "fans.js:12 arm3"},
{(const void*)f3760, "loose.js:32 hash3"},
{(const void*)w3761, "loose.js:34 function"},
{(const void*)f3809, "meet.js:81 P14"},
{(const void*)f3830, "skin.js:18 sy"},
{(const void*)w3852, "skin.js:32 function"},
{(const void*)f3900, "solid.js:38 up6"},
{(const void*)f3930, "solid.js:61 pipe6"},
{(const void*)f3943, "solid.js:67 us_"},
{(const void*)w3953, "solid.js:70 f3"},
{(const void*)f3958, "solid.js:72 d"},
{(const void*)w4026, "traffic.js:26 lam"},
{(const void*)w4100, "moonview.js:28 function"},
{(const void*)f4136, "fork.js:24 edge5"},
{(const void*)w4266, "builder.js:88 function"},
{(const void*)f4304, "builder.js:15 dream2"},
{(const void*)f4466, "career.js:610 eventInfo"},
{(const void*)w4913, "shophome.js:71 function"},
{(const void*)f5023, "shopshed.js:223 x"},
{(const void*)w5121, "shoppaint.js:35 function"},
{(const void*)w5298, "shopdeal.js:115 function"},
{(const void*)f5309, "shopbig.js:22 home"},
{(const void*)w5315, "shopbig.js:31 view"},
{(const void*)w5344, "shopbig.js:70 function"},
{(const void*)f5421, "main.js:405 callCareer"}, {(const void*)w5421, "main.js:405 callCareer"},
{(const void*)w5442, "shim.js:2 getContext"},
{(const void*)w5562, "motion.js:111 whirlUp"},
{(const void*)w5596, "draw.js:45 fit"},
{(const void*)w5604, "draw.js:81 clear"},
{(const void*)w5785, "dials2.js:243 live"},
{(const void*)w5790, "dials2.js:255 live"},
{(const void*)w5851, "dials2.js:392 function"},
{(const void*)w5861, "dials2.js:417 function"},
{(const void*)w5957, "dials.js:180 live"},
{(const void*)w5977, "dials.js:247 X"},
{(const void*)w6031, "dials.js:345 back"},
{(const void*)w6080, "dials.js:396 function"},
{(const void*)w6091, "dials.js:406 function"},
{(const void*)w6132, "trains.js:8 n"},
{(const void*)w6142, "shadows.js:10 function"},
{(const void*)w6150, "many.js:27 function"},
{(const void*)w6155, "leafwork.js:14 span2"},
{(const void*)w6193, "form.js:55 plain"},
{(const void*)w6287, "germanchurches.js:17 function"},
{(const void*)w6302, "germanchurches.js:61 heartOf"},
{(const void*)w6357, "germanydom.js:101 day"},
{(const void*)w6409, "alpsview.js:77 waterfall"},
{(const void*)w6501, "germanysights.js:71 smock"},
{(const void*)w6515, "germanysights.js:97 conveyor"},
{(const void*)w6668, "germanylittles.js:7 umbrella"},
{(const void*)w6690, "germanylittles.js:50 beergarden"},
{(const void*)w6759, "road.js:7 function"},
{(const void*)w6761, "road.js:7 function"},
{(const void*)w6793, "roadcars.js:80 skis"},
{(const void*)w6821, "roadhorn.js:56 ask"},
{(const void*)w6922, "roadclose.js:88 halts"},
{(const void*)w6943, "roadroom.js:39 list"},
{(const void*)w7039, "massif.js:10 peak"},
{(const void*)w7108, "figure.js:72 up"},
{(const void*)w7174, "fauna.js:10 rgb"},
{(const void*)w7240, "roadside.js:33 shut"},
{(const void*)w7453, "stationwild.js:5 group2"},
{(const void*)w7464, "stationrest.js:31 function"},
{(const void*)g7620, "stationlife.js:96 wait"}, {(const void*)w7620, "stationlife.js:96 wait"},
{(const void*)w7821, "roadsky.js:40 come"},
{(const void*)w7847, "roadherd.js:15 constructor"},
{(const void*)f7943, "carart.js:1267 at11"},
{(const void*)w8063, "roadage.js:113 function"},
{(const void*)w8111, "cloudpaint.js:10 function"},
{(const void*)w8220, "weather.js:61 line"},
{(const void*)w8229, "weather.js:132 puddle"},
{(const void*)w8290, "wild.js:93 function"},
{(const void*)w8300, "wild.js:118 pieces"},
{(const void*)w8512, "alpssights.js:13 function"},
{(const void*)f8513, "alpssights.js:15 leaf4"},
{(const void*)w8531, "alpssights.js:44 woodbridge"},
{(const void*)w8558, "alpssights.js:89 liftstation"},
{(const void*)w8584, "alpsvillage.js:16 over5"},
{(const void*)w8693, "alpsregions.js:41 function"},
{(const void*)w8739, "alpslittles.js:64 passdogs"},
{(const void*)w8825, "nevadaview.js:39 pinyon"},
{(const void*)w8947, "nevadaland.js:6 golden"},
{(const void*)w8997, "nevadaland.js:121 function"},
{(const void*)w9008, "nevadaland.js:144 cells2"},
{(const void*)w9013, "nevadaland.js:144 function"},
{(const void*)w9171, "nevadasights.js:122 boneyard"},
{(const void*)w9340, "nevadalittles.js:155 ranger"},
{(const void*)w9378, "nevadacity.js:11 function"},
{(const void*)w9487, "africaplants.js:31 bare"},
{(const void*)w9521, "africahouses.js:39 P24"},
{(const void*)w9536, "africalittles.js:22 table6"},
{(const void*)w9553, "africalittles.js:37 each"},
{(const void*)w9754, "stalls.js:22 function"},
{(const void*)w9830, "africamarket.js:84 function"},
{(const void*)f9911, "asiaview.js:237 tw"},
{(const void*)w9932, "asiaview.js:287 bigmarket"},
{(const void*)w10012, "asiaplaces.js:18 treefern"},
{(const void*)w10027, "asiaplaces.js:155 pearlfarm"},
{(const void*)w10053, "asiaplaces.js:185 function"},
{(const void*)w10060, "asiaplaces.js:193 greattemple"},
{(const void*)f10151, "africaplaces.js:130 side7"},
{(const void*)w10409, "asia.js:70 ground"},
{(const void*)f10484, "floridaview.js:155 q2"},
{(const void*)w10489, "floridaview.js:163 condos"},
{(const void*)w10516, "floridaview.js:192 citrustower"},
{(const void*)w10517, "floridaview.js:193 whitechapel"},
{(const void*)w10594, "floridaview.js:279 cattle"},
{(const void*)w10625, "floridaplaces.js:9 season2"},
{(const void*)w10630, "floridaplaces.js:14 glass"},
{(const void*)w10693, "floridaplaces.js:188 barnrow"},
{(const void*)w10701, "floridaplaces.js:197 springpool"},
{(const void*)w10985, "moonstamp.js:72 tank"},
{(const void*)w11045, "moontown.js:67 tower"},
{(const void*)w11093, "mooncity.js:5 function"},
{(const void*)w11133, "mooncity.js:123 look"},
{(const void*)w11142, "mooncity.js:127 ground"},
{(const void*)w11171, "moonsky.js:62 lamp5"},
{(const void*)w11187, "moonlockview.js:22 gauge"},
{(const void*)w11233, "moonsights.js:16 function"},
{(const void*)w11367, "dream.js:15 flat6"},
{(const void*)w11370, "dream.js:21 species"},
{(const void*)w11404, "japankit.js:42 eve3"},
{(const void*)w11405, "japankit.js:44 windows2"},
{(const void*)w11419, "japankit.js:71 function"},
{(const void*)w11510, "japantokyo.js:216 shine2"},
{(const void*)w11542, "japanplaces.js:17 farmhouse"},
{(const void*)w11573, "japanplaces.js:44 kiln"},
{(const void*)w11610, "japanplaces.js:80 function"},
{(const void*)w11652, "japanlittles.js:40 towers"},
{(const void*)w11726, "japanlittles.js:117 function"},
{(const void*)w11802, "japan.js:18 open6"},
{(const void*)w11875, "stamps.js:39 sheetOf"},
{(const void*)w11876, "stamps.js:41 tree"},
{(const void*)f12042, "moon.js:64 glowed"},
{(const void*)w12046, "moon.js:65 function"},
{(const void*)w12088, "moon.js:96 function"},
{(const void*)w12150, "moon.js:140 function"},
{(const void*)w12226, "moon.js:176 drop"},
{(const void*)w12285, "form3.js:65 middle"},
{(const void*)w12320, "meet.js:1 boards"},
{(const void*)w12374, "scene.js:25 constructor"},
{(const void*)w12387, "scene.js:37 right"},
{(const void*)f12411, "scene.js:71 inBri"},
{(const void*)w12568, "scene.js:239 want"},
{(const void*)w12639, "solid.js:4 sheet5"},
{(const void*)w12809, "traffic.js:294 function"},
{(const void*)w13008, "traffic.js:653 first"},
{(const void*)w13148, "young.js:31 pillars"},
{(const void*)w13323, "icons.js:29 lid3"},
{(const void*)w13362, "icons.js:472 front"},
{(const void*)w13466, "cars2.js:246 bonnet"},
{(const void*)w13511, "hoods.js:9 gap2"},
{(const void*)w13585, "fleet.js:13 specOf"},
{(const void*)w13605, "maker.js:31 function"},
{(const void*)w13694, "moonview.js:61 function"},
{(const void*)f13735, "sunmap.js:22 at11"},
{(const void*)w13811, "view.js:49 function"},
{(const void*)w13854, "view.js:115 function"},
{(const void*)w13928, "clocks.js:221 function"},
{(const void*)w13984, "room.js:27 function"},
{(const void*)f14003, "room.js:48 U2"},
{(const void*)w14042, "street.js:36 door"},
{(const void*)w14072, "icons.js:3 crank3"},
{(const void*)w14289, "shopthings.js:94 boxjack"},
{(const void*)w14298, "shopthings.js:103 function"},
{(const void*)w14314, "shopthings.js:117 function"},
{(const void*)w14366, "shopwrecks.js:67 function"},
{(const void*)w14447, "scene.js:153 sit"},
{(const void*)f14507, "scene.js:382 call_"},
{(const void*)w14577, "scene.js:635 front"},
{(const void*)w14637, "ride.js:12 end"},
{(const void*)w14653, "ride.js:52 function"},
{(const void*)w14654, "ride.js:52 tone"},
{(const void*)w14713, "profile.js:8 get"},
{(const void*)w14725, "profile.js:16 function"},
{(const void*)w14751, "garage.js:43 function"},
{(const void*)w14908, "surroundlife.js:15 function"},
{(const void*)w14981, "surroundlife.js:91 function"},
{(const void*)w14990, "surroundlife.js:100 function"},
{(const void*)w15050, "surroundlife.js:164 function"},
{(const void*)w15112, "surroundlife.js:210 function"},
{(const void*)w15130, "surround.js:38 function"},
{(const void*)w15274, "surround.js:178 between"},
{(const void*)w15291, "surround.js:212 takes"},
{(const void*)w15336, "surround.js:271 cools"},
{(const void*)w15340, "surround.js:286 function"},
{(const void*)w15402, "station.js:130 stopMusic"},
{(const void*)w15554, "stage.js:22 X"},
{(const void*)w15578, "stage.js:74 function"},
{(const void*)w15596, "stage.js:118 function"},
{(const void*)w15611, "stage.js:153 function"},
{(const void*)f15635, "venue.js:39 PY"}, {(const void*)w15635, "venue.js:39 PY"},
{(const void*)w15680, "tour.js:4 function"},
{(const void*)w15787, "pad.js:24 function"},
{(const void*)w15799, "pad.js:41 function"},
{(const void*)w15805, "rumble.js:4 clamp27"},
{(const void*)w15869, "career.js:182 known2"},
{(const void*)w15888, "career.js:223 lastRuns"},
{(const void*)w16119, "career.js:583 trial"},
{(const void*)w16172, "career.js:833 place4"},
{(const void*)w16241, "career.js:915 function"},
{(const void*)w16284, "career.js:936 engine"},
{(const void*)w16330, "careerrun.js:19 run"},
{(const void*)w16497, "shopway.js:15 tugs"},
{(const void*)w16537, "shopollie.js:1 star"},
{(const void*)w16545, "shopunder.js:4 on3"},
{(const void*)w16551, "shopunder.js:10 wood3"},
{(const void*)w16659, "shopollie.js:177 function"},
{(const void*)w16692, "shopollie.js:184 function"},
{(const void*)w16758, "shopdrive.js:25 key5"},
{(const void*)w16893, "shophome.js:133 at"},
{(const void*)w16911, "shophome.js:138 at"},
{(const void*)w16956, "shopshed.js:52 function"},
{(const void*)w16971, "shopshed.js:59 function"},
{(const void*)w17106, "shoplife.js:20 function"},
{(const void*)w17176, "shoplife.js:39 function"},
{(const void*)w17339, "shop.js:55 frame"},
{(const void*)w17374, "shop.js:90 function"},
{(const void*)w17597, "firstplaces.js:47 cloth3"},
{(const void*)w17670, "firstevening.js:7 rng8"},
{(const void*)w17675, "firstevening.js:28 function"},
{(const void*)w17729, "firstevening.js:141 function"},
{(const void*)w17749, "firstevening.js:166 function"},
{(const void*)w17754, "firstevening.js:171 note"},
{(const void*)f17781, "firstevening.js:187 M6"},
{(const void*)w17786, "tin.js:7 st3"},
{(const void*)w17795, "tin.js:16 function"},
{(const void*)f17867, "lastweek.js:51 make6"},
{(const void*)w17902, "weekcard.js:29 splash"},
{(const void*)w17967, "weekcard.js:101 heardpump"},
{(const void*)w17982, "weekcard.js:108 back"},
{(const void*)w18018, "weekcard.js:131 function"},
{(const void*)w18050, "weekcard.js:151 function"},
{(const void*)f18095, "weekcard.js:184 left"}, {(const void*)w18095, "weekcard.js:184 left"},
{(const void*)w18241, "careerview.js:188 function"},
{(const void*)w18265, "careerview.js:222 function"},
{(const void*)w18408, "main.js:237 function"},
{(const void*)w18573, "main.js:402 named"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
