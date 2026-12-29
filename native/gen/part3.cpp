#include "game.hpp"
// function 522
Value w5(const Call& c) { (void)c;   const Value i_6230 = c.fn->held_()[0];  Value e_6231 = c[0]; 
return Value((({ Value t46 = get(i_6230, NM(0), SITE(20)); less(t46, add(e_6231, Value(260.0)), 0); }) && ({ Value t49 = ({ Value t48 = get(i_6230, NM(0), SITE(21)); add(t48, ({ const Value t47 = get(i_6230, NM(11), SITE(22)); truthy(t47) ? t47 : Value(0.0); })); }); less(t49, Value((num(e_6231) - 260.0)), 1); })));
}
// function 557
Value w8(const Call& c) { (void)c;   const Value seed2_6254 = c.fn->held_()[0]; const Value id_6255 = c.fn->held_()[1]; const Value top2_6250 = c.fn->held_()[2]; const Value L2_6256 = c.fn->held_()[3]; const Value out7_6258 = c.fn->held_()[4]; const Value land_6251 = c.fn->held_()[5];  Value q2_6261 = c[0]; Value i_6262 = c[1]; 
Value end_6264 = ({ const Value t78 = ({ Value t76; t76 = ({ const Value t77 = element(top2_6250, add(i_6262, Value(1.0))); if (t77.none()) goto L75; get(t77, NM(0), SITE(35)); }); L75: t76; }); !t78.none() ? t78 : L2_6256; });
if (((!equal(get(q2_6261, NM(18), SITE(36)), TX(6)) && !equal(get(q2_6261, NM(18), SITE(37)), TX(7))) && !equal(get(q2_6261, NM(18), SITE(38)), TX(8)))) {
{
(void)({ const Value t79 = out7_6258; ({ const Value t80[] = {q2_6261}; invoke(t79, NM(5), SITE(39), t80, uint32_t(1)); }); });
return undefined;
}
}
Value all6_6265 = (equal(get(q2_6261, NM(18), SITE(45)), TX(7)) ? listed({listed({TX(9), ({ const Value t81 = get(land_6251, NM(22), SITE(40)); !t81.none() ? t81 : Value((equal(get(land_6251, NM(1), SITE(43)), TX(12)) ? 0.6 : (equal(get(land_6251, NM(1), SITE(42)), TX(11)) ? 0.5 : (equal(get(land_6251, NM(1), SITE(41)), TX(10)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_6261, NM(18), SITE(44)), TX(6)) ? listed({listed({TX(13), Value(0.3)})}) : listed({listed({TX(14), Value(0.4)}), listed({TX(15), Value(0.3)}), listed({TX(16), Value(0.3)})})));
Value u_6266 = f9(0.0, seed2_6254, id_6255, i_6262); Value made4_6267 = (equal(get(q2_6261, NM(18), SITE(46)), TX(7)) ? TX(7) : TX(6));
for (Walk t82(all6_6265); t82.next();) { const Value t83 = listOf(t82.now()); Value k_6269 = element(t83, 0.0); Value p_6270 = element(t83, 1.0);
if (less((u_6266 = Value((num(u_6266) - num(p_6270)))), Value(0.0), 0)) {
{
(void)(made4_6267 = k_6269);
break;
}
}
}
(void)({ const Value t84 = out7_6258; ({ const Value t85[] = {({ Obj* t86 = object(3); copyInto(t86, q2_6261); t86->put(NM(20), made4_6267); t86->put(NM(19), ({ Value t87 = get(q2_6261, NM(19), SITE(47)); add(t87, Value((equal(made4_6267, TX(9)) ? 0.15 : (equal(made4_6267, TX(13)) ? (-0.08) : 0.0)))); })); Value{t86}; })}; invoke(t84, NM(5), SITE(48), t85, uint32_t(1)); }); });
if (equal(get(q2_6261, NM(18), SITE(49)), TX(6))) {
{ Value x_6271 = ({ Value t89 = add(get(q2_6261, NM(0), SITE(50)), Value(1200.0)); add(t89, Value((2500.0 * num(f9(1.0, seed2_6254, id_6255, i_6262))))); }); double k_6272 = 0.0;
for (; ({ Value t90 = x_6271; less(t90, Value((num(end_6264) - 900.0)), 0); }); (k_6272 = (k_6272 + 1.0))) {
{
double len_6273 = (180.0 + (700.0 * num(f9((10.0 + (2.0 * k_6272)), seed2_6254, id_6255, i_6262))));
if (less(f9((11.0 + (2.0 * k_6272)), seed2_6254, id_6255, i_6262), Value(0.45), 0)) {
(void)({ const Value t91 = out7_6258; ({ const Value t92[] = {made(SHAPE(1), {x_6271, TX(6), Value(0.14), TX(13)}), ({ Obj* t93 = object(5); t93->put(NM(0), add(x_6271, Value(len_6273))); copyInto(t93, q2_6261); t93->put(NM(0), add(x_6271, Value(len_6273))); t93->put(NM(20), made4_6267); t93->put(NM(19), get(q2_6261, NM(19), SITE(51))); Value{t93}; })}; invoke(t91, NM(5), SITE(52), t92, uint32_t(2)); }); });
}
(void)(x_6271 = ({ Value t94 = x_6271; add(t94, Value(((len_6273 + 1800.0) + (3500.0 * num(f9((12.0 + (2.0 * k_6272)), seed2_6254, id_6255, i_6262)))))); }));
}
} }
}
return undefined;
}
// h4 7321
Value f26(double e_6400, Value w_6368, Value side7_6372, double f3_6370, double j_6371) { Globals& G = *now_; 
return ({ const Value t258[] = {get(w_6368, NM(72), SITE(193)), Value(((5210.0 + e_6400) + (less(side7_6372, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_6370), Value(j_6371)}; call(G.hash_29, undefined, t258, uint32_t(4)); });
}
// function 8514
Value w124(const Call& c) { (void)c;   const Value o_7174 = c.fn->held_()[0];  Value R3_7194 = c[0]; 
return Value((truthy(({ const Value t1457 = o_7174; ({ const Value t1458[] = {R3_7194}; invoke(t1457, NM(10), SITE(935), t1458, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 9855
Value w167(const Call& c) { (void)c;     Value R3_7602 = c[0]; 
return Value((truthy(get(R3_7602, NM(17), SITE(1452))) ? 1.0 : 0.0));
}
// function 10419
Value w186(const Call& c) { (void)c;     Value __7744 = c[0]; Value e_7745 = c[1]; 
return listed({Value((38.0 + (num(e_7745) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// function 17109
Value w376(const Call& c) { (void)c;     Value R3_8845 = c[0]; 
return Value((truthy(get(R3_8845, NM(434), SITE(3111))) ? 1.0 : 0.0));
}
// wheel 17315
Value f404(Value c2_8991, Value o_8992, Value q2_8993, Value x_8994, Value r_8995, Value m3_8996, Value w_8997, Value T4_8998, Value metal_8999, Value roll4_9000) { Globals& G = *now_; 
Value al_9001 = get(c2_8991, NM(151), SITE(3191)); double turn4_9002 = ((-num(roll4_9000)) / num(r_8995)); Value sp_9003 = ({ const Value t4865[] = {Value(1.0), Value(((num(({ const Value t4866 = get(o_8992, NM(505), SITE(3192)); truthy(t4866) ? t4866 : Value(0.0); })) / num(r_8995)) / 0.75))}; call(G.min_535, undefined, t4865, uint32_t(2)); });
if (truthy(get(q2_8993, NM(313), SITE(3193)))) {
{
(void)({ const Value t4868 = ({ const Value t4867[] = {TX(197)}; call(T4_8998, undefined, t4867, uint32_t(1)); }); set(c2_8991, NM(131), t4868, SITE(3194)); t4868; });
(void)({ const Value t4870 = ({ const Value t4869[] = {Value(0.035), w_8997}; call(G.max_536, undefined, t4869, uint32_t(2)); }); set(c2_8991, NM(135), t4870, SITE(3195)); t4870; });
(void)({ const Value t4871 = c2_8991; invoke(t4871, NM(132), SITE(3196), nullptr, uint32_t(0)); });
(void)({ const Value t4872 = c2_8991; ({ const Value t4873[] = {x_8994, r_8995, Value((num(r_8995) - 0.018)), Value(0.0), Value(G.TAU11_534)}; invoke(t4872, NM(146), SITE(3197), t4873, uint32_t(5)); }); });
(void)({ const Value t4874 = c2_8991; invoke(t4874, NM(136), SITE(3198), nullptr, uint32_t(0)); });
if ((less(m3_8996, Value(7.0), 1) && less(sp_9003, Value(1.0), 0))) {
{
(void)({ const Value t4875 = metal_8999; set(c2_8991, NM(131), t4875, SITE(3199)); t4875; });
(void)({ const double t4876 = (num(w_8997) * 0.6); set(c2_8991, NM(135), Value(t4876), SITE(3200)); t4876; });
(void)({ const double t4878 = ({ double t4877 = (num(al_9001) * 0.5); (t4877 * (1.0 - num(sp_9003))); }); set(c2_8991, NM(151), Value(t4878), SITE(3201)); t4878; });
(void)({ const Value t4879 = c2_8991; invoke(t4879, NM(132), SITE(3202), nullptr, uint32_t(0)); });
{ double e_9010 = 0.0;
for (; (e_9010 < 9.0); (e_9010 = (e_9010 + 1.0))) {
{
double t_9011 = ((({ double t4881 = e_9010; (t4881 * G.TAU11_534); }) / 9.0) + turn4_9002);
(void)({ const Value t4882 = c2_8991; ({ const Value t4883[] = {x_8994, r_8995}; invoke(t4882, NM(139), SITE(3203), t4883, uint32_t(2)); }); });
(void)({ const Value t4884 = c2_8991; ({ const Value t4885[] = {add(x_8994, Value(((num(({ const Value t4886[] = {Value(t_9011)}; call(G.cos_540, undefined, t4886, uint32_t(1)); })) * num(r_8995)) * 0.95))), add(r_8995, Value(((num(({ const Value t4887[] = {Value(t_9011)}; call(G.sin_539, undefined, t4887, uint32_t(1)); })) * num(r_8995)) * 0.95)))}; invoke(t4884, NM(138), SITE(3204), t4885, uint32_t(2)); }); });
}
} }
(void)({ const Value t4888 = c2_8991; invoke(t4888, NM(136), SITE(3205), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4889 = al_9001; set(c2_8991, NM(151), t4889, SITE(3206)); t4889; });
return undefined;
}
}
(void)f405(r_8995, ({ const Value t4890[] = {TX(198)}; call(T4_8998, undefined, t4890, uint32_t(1)); }), c2_8991, x_8994, r_8995);
if (less(m3_8996, Value(7.0), 2)) {
return undefined;
}
(void)({ double t4892 = (num(r_8995) * 0.93); f405(Value(t4892), ({ const Value t4891[] = {TX(199)}; call(T4_8998, undefined, t4891, uint32_t(1)); }), c2_8991, x_8994, r_8995); });
Value deep4_9005 = ({ const Value t4898 = ({ const Value t4896 = ({ const Value t4895 = ({ const Value t4893 = get(q2_8993, NM(502), SITE(3207)); truthy(t4893) ? t4893 : get(q2_8993, NM(506), SITE(3208)); }); truthy(t4895) ? t4895 : Value((less(lengthOf(get(q2_8993, NM(32), SITE(3209)), SITE(3210)), Value(2.0), 1) && !({ Value t4894 = get(o_8992, NM(107), SITE(3211)); isIn(t4894, G.RIDER_558); }))); }); truthy(t4896) ? t4896 : Value((less(get(q2_8993, NM(401), SITE(3212)), Value(2.9), 1) && less(r_8995, Value(0.36), 1))); }); truthy(t4898) ? t4898 : Value((less(r_8995, Value(0.44), 3) && (({ Value t4897 = get(q2_8993, NM(507), SITE(3213)); (num(t4897) - num(get(q2_8993, NM(508), SITE(3214)))); }) > 5.8))); }); Value steel_9006 = ({ const Value t4899 = G.STEEL2_551; ({ const Value t4900[] = {get(o_8992, NM(107), SITE(3215))}; invoke(t4899, NM(10), SITE(3216), t4900, uint32_t(1)); }); }); Value moto2_9007 = get(q2_8993, NM(240), SITE(3217));
if (truthy(deep4_9005)) {
{
double R3_9012 = (num(r_8995) * (truthy(get(q2_8993, NM(502), SITE(3218))) ? 0.56 : 0.6));
(void)f405(Value(R3_9012), ({ const Value t4901[] = {(truthy(get(q2_8993, NM(502), SITE(3219))) ? TX(200) : TX(201))}; call(T4_8998, undefined, t4901, uint32_t(1)); }), c2_8991, x_8994, r_8995);
(void)f405(Value((R3_9012 * 0.8)), ({ const Value t4902[] = {TX(202)}; call(T4_8998, undefined, t4902, uint32_t(1)); }), c2_8991, x_8994, r_8995);
(void)f405(Value((R3_9012 * 0.52)), ({ const Value t4903[] = {TX(203)}; call(T4_8998, undefined, t4903, uint32_t(1)); }), c2_8991, x_8994, r_8995);
if (less(sp_9003, Value(1.0), 0)) {
{
(void)({ const double t4904 = (num(al_9001) * (1.0 - num(sp_9003))); set(c2_8991, NM(151), Value(t4904), SITE(3220)); t4904; });
(void)({ const Value t4906 = ({ const Value t4905[] = {TX(204)}; call(T4_8998, undefined, t4905, uint32_t(1)); }); set(c2_8991, NM(49), t4906, SITE(3221)); t4906; });
(void)({ const Value t4907 = c2_8991; invoke(t4907, NM(132), SITE(3222), nullptr, uint32_t(0)); });
{ double e_9013 = 0.0;
for (; (e_9013 < 8.0); (e_9013 = (e_9013 + 1.0))) {
{
double t_9014 = ((({ double t4909 = e_9013; (t4909 * G.TAU11_534); }) / 8.0) + turn4_9002); Value a2_9015 = add(x_8994, Value(((num(({ const Value t4910[] = {Value(t_9014)}; call(G.cos_540, undefined, t4910, uint32_t(1)); })) * R3_9012) * 0.4))); Value b_9016 = add(r_8995, Value(((num(({ const Value t4911[] = {Value(t_9014)}; call(G.sin_539, undefined, t4911, uint32_t(1)); })) * R3_9012) * 0.4)));
(void)({ const Value t4912 = c2_8991; ({ const Value t4913[] = {add(a2_9015, Value((R3_9012 * 0.07))), b_9016}; invoke(t4912, NM(139), SITE(3223), t4913, uint32_t(2)); }); });
(void)({ const Value t4914 = c2_8991; ({ const Value t4915[] = {a2_9015, b_9016, Value((R3_9012 * 0.07)), Value(0.0), Value(G.TAU11_534)}; invoke(t4914, NM(146), SITE(3224), t4915, uint32_t(5)); }); });
}
} }
(void)({ const Value t4916 = c2_8991; invoke(t4916, NM(134), SITE(3225), nullptr, uint32_t(0)); });
(void)({ const Value t4917 = al_9001; set(c2_8991, NM(151), t4917, SITE(3226)); t4917; });
}
}
(void)f405(Value((R3_9012 * 0.2)), ({ const Value t4918[] = {TX(205)}; call(T4_8998, undefined, t4918, uint32_t(1)); }), c2_8991, x_8994, r_8995);
}
} else {
if (truthy(steel_9006)) {
{
double R3_9017 = (num(r_8995) * 0.64);
(void)f405(Value(R3_9017), ({ const Value t4919[] = {TX(206)}; call(T4_8998, undefined, t4919, uint32_t(1)); }), c2_8991, x_8994, r_8995);
(void)f405(Value((R3_9017 * 0.86)), ({ const Value t4920[] = {TX(207)}; call(T4_8998, undefined, t4920, uint32_t(1)); }), c2_8991, x_8994, r_8995);
if (less(sp_9003, Value(1.0), 0)) {
{
(void)({ const double t4921 = (num(al_9001) * (1.0 - num(sp_9003))); set(c2_8991, NM(151), Value(t4921), SITE(3227)); t4921; });
(void)({ const Value t4923 = ({ const Value t4922[] = {TX(204)}; call(T4_8998, undefined, t4922, uint32_t(1)); }); set(c2_8991, NM(49), t4923, SITE(3228)); t4923; });
(void)({ const Value t4924 = c2_8991; invoke(t4924, NM(132), SITE(3229), nullptr, uint32_t(0)); });
{ double e_9018 = 0.0;
for (; (e_9018 < 10.0); (e_9018 = (e_9018 + 1.0))) {
{
double t_9019 = ((({ double t4926 = e_9018; (t4926 * G.TAU11_534); }) / 10.0) + turn4_9002); Value a2_9020 = add(x_8994, Value(((num(({ const Value t4927[] = {Value(t_9019)}; call(G.cos_540, undefined, t4927, uint32_t(1)); })) * R3_9017) * 0.68))); Value b_9021 = add(r_8995, Value(((num(({ const Value t4928[] = {Value(t_9019)}; call(G.sin_539, undefined, t4928, uint32_t(1)); })) * R3_9017) * 0.68)));
(void)({ const Value t4929 = c2_8991; ({ const Value t4930[] = {add(a2_9020, Value((R3_9017 * 0.1))), b_9021}; invoke(t4929, NM(139), SITE(3230), t4930, uint32_t(2)); }); });
(void)({ const Value t4931 = c2_8991; ({ const Value t4932[] = {a2_9020, b_9021, Value((R3_9017 * 0.1)), Value(0.0), Value(G.TAU11_534)}; invoke(t4931, NM(146), SITE(3231), t4932, uint32_t(5)); }); });
}
} }
(void)({ const Value t4933 = c2_8991; invoke(t4933, NM(134), SITE(3232), nullptr, uint32_t(0)); });
(void)({ const Value t4934 = al_9001; set(c2_8991, NM(151), t4934, SITE(3233)); t4934; });
}
}
(void)f405(Value((R3_9017 * 0.36)), ({ const Value t4935[] = {TX(208)}; call(T4_8998, undefined, t4935, uint32_t(1)); }), c2_8991, x_8994, r_8995);
}
} else {
{
double R3_9022 = (num(r_8995) * (truthy(moto2_9007) ? 0.7 : 0.68)); double n3_9023 = (truthy(moto2_9007) ? 6.0 : (less(({ const Value t4936[] = {Value(double(i32(num(get(o_8992, NM(1), SITE(3234)))) | i32(0.0))), Value(54.0)}; call(G.hash_29, undefined, t4936, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f405(Value(R3_9022), ({ const Value t4937[] = {TX(209)}; call(T4_8998, undefined, t4937, uint32_t(1)); }), c2_8991, x_8994, r_8995);
if (less(sp_9003, Value(0.0), 1)) {
{
(void)({ const double t4938 = (num(al_9001) * num(sp_9003)); set(c2_8991, NM(151), Value(t4938), SITE(3235)); t4938; });
(void)f405(Value(R3_9022), ({ const Value t4939[] = {TX(210)}; call(T4_8998, undefined, t4939, uint32_t(1)); }), c2_8991, x_8994, r_8995);
}
}
(void)({ const double t4940 = (num(al_9001) * (1.0 - num(sp_9003))); set(c2_8991, NM(151), Value(t4940), SITE(3236)); t4940; });
(void)({ const Value t4942 = ({ const Value t4941[] = {TX(211)}; call(T4_8998, undefined, t4941, uint32_t(1)); }); set(c2_8991, NM(131), t4942, SITE(3237)); t4942; });
(void)({ const double t4943 = (R3_9022 * ((n3_9023 > 6.0) ? 0.13 : 0.24)); set(c2_8991, NM(135), Value(t4943), SITE(3238)); t4943; });
(void)({ const Value t4944 = c2_8991; invoke(t4944, NM(132), SITE(3239), nullptr, uint32_t(0)); });
if (less(sp_9003, Value(1.0), 0)) {
{ double e_9024 = 0.0;
for (; (e_9024 < n3_9023); (e_9024 = (e_9024 + 1.0))) {
{
double t_9025 = ((({ double t4946 = e_9024; (t4946 * G.TAU11_534); }) / n3_9023) + turn4_9002);
(void)({ const Value t4947 = c2_8991; ({ const Value t4948[] = {add(x_8994, Value(((num(({ const Value t4949[] = {Value(t_9025)}; call(G.cos_540, undefined, t4949, uint32_t(1)); })) * R3_9022) * 0.15))), add(r_8995, Value(((num(({ const Value t4950[] = {Value(t_9025)}; call(G.sin_539, undefined, t4950, uint32_t(1)); })) * R3_9022) * 0.15)))}; invoke(t4947, NM(139), SITE(3240), t4948, uint32_t(2)); }); });
(void)({ const Value t4951 = c2_8991; ({ const Value t4952[] = {add(x_8994, Value(((num(({ const Value t4953[] = {Value(t_9025)}; call(G.cos_540, undefined, t4953, uint32_t(1)); })) * R3_9022) * 0.92))), add(r_8995, Value(((num(({ const Value t4954[] = {Value(t_9025)}; call(G.sin_539, undefined, t4954, uint32_t(1)); })) * R3_9022) * 0.92)))}; invoke(t4951, NM(138), SITE(3241), t4952, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t4955 = c2_8991; invoke(t4955, NM(136), SITE(3242), nullptr, uint32_t(0)); });
(void)({ const Value t4956 = al_9001; set(c2_8991, NM(151), t4956, SITE(3243)); t4956; });
(void)({ const double t4957 = (R3_9022 * 0.11); set(c2_8991, NM(135), Value(t4957), SITE(3244)); t4957; });
(void)({ const Value t4958 = c2_8991; invoke(t4958, NM(132), SITE(3245), nullptr, uint32_t(0)); });
(void)({ const Value t4959 = c2_8991; ({ const Value t4960[] = {x_8994, r_8995, Value((R3_9022 * 0.95)), Value(0.0), Value(G.TAU11_534)}; invoke(t4959, NM(146), SITE(3246), t4960, uint32_t(5)); }); });
(void)({ const Value t4961 = c2_8991; invoke(t4961, NM(136), SITE(3247), nullptr, uint32_t(0)); });
(void)f405(Value((R3_9022 * 0.2)), ({ const Value t4962[] = {TX(212)}; call(T4_8998, undefined, t4962, uint32_t(1)); }), c2_8991, x_8994, r_8995);
}
}
}
return undefined;
}
// function 17901
Value w430(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9171 = c.fn->held_()[0]; const Value o_9172 = c.fn->held_()[1]; const double m3_9175 = num(c.fn->held_()[2]); const double w_9186 = num(c.fn->held_()[3]); const Value night_2_9190 = c.fn->held_()[4];  Value e_9207 = c[0]; Value i_9208 = c[1]; 
return ({ const Value t5522[] = {c2_9171, o_9172, e_9207, i_9208, Value(m3_9175), Value(w_9186), night_2_9190}; call(G.carried_5295, undefined, t5522, uint32_t(7)); });
}
// function 22072
Value w490(const Call& c) { (void)c;   const Value kit5_9649 = c.fn->held_()[0]; const Value Rh_9664 = c.fn->held_()[1];   
return f493(kit5_9649, TX(308), listed({Value((num(element(Rh_9664, 0.0)) - 0.02)), element(Rh_9664, 1.0)}), false, undefined);
}
// edge5 24097
Value f634(double k_10304, bool fine_10222, Value al_10265, Value c2_10209, Value line8_10226, double lw_10225) { 
if (!fine_10222) {
return undefined;
}
(void)({ const double t9380 = (num(al_10265) * 0.7); set(c2_10209, NM(151), Value(t9380), SITE(6144)); t9380; });
(void)({ const Value t9381 = line8_10226; set(c2_10209, NM(131), t9381, SITE(6145)); t9381; });
(void)({ const double t9382 = (lw_10225 * k_10304); set(c2_10209, NM(135), Value(t9382), SITE(6146)); t9382; });
(void)({ const Value t9383 = c2_10209; invoke(t9383, NM(136), SITE(6147), nullptr, uint32_t(0)); });
(void)({ const Value t9384 = al_10265; set(c2_10209, NM(151), t9384, SITE(6148)); t9384; });
return undefined;
}
// wing2 24165
Value f636(bool far6_10317, double L2_10274, double rise_10277, Value S110_10280, Value a2_10243, Value flare_10247, Value ph1_10278, Value ph2_10279, Value w_10227, Value b_10244, Value F6_10282, Value q2_10215, Value S210_10281, Value c2_10209, bool near11_10223, Value back4_10236, bool fine_10222, Value tipc_10237, double lw_10225, Value al_10265, Value line8_10226, Value o_10214) { Globals& G = *now_; 
double e_10318 = (far6_10317 ? (-0.46) : 0.36); double l1_10319 = (L2_10274 * 0.45); double l2_10320 = ((L2_10274 * 0.55) * rise_10277); Value W6_10321 = listed({Value(({ Value t9469 = ({ Value t9468 = element(S110_10280, 0.0); add(t9468, Value((num(({ const Value t9467[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix_26, undefined, t9467, uint32_t(3)); })) * num(a2_10243)))); }); (num(t9469) - ((num(flare_10247) * 0.1) * L2_10274)); })), ({ Value t9473 = element(S110_10280, 1.0); add(t9473, Value((l1_10319 * num(({ Value t9472 = ({ const Value t9470[] = {ph1_10278}; call(G.sin3_688, undefined, t9470, uint32_t(1)); }); add(t9472, Value((num(({ const Value t9471[] = {ph1_10278}; call(G.cos3_689, undefined, t9471, uint32_t(1)); })) * e_10318))); }))))); })}); Value P1_10322 = listed({Value(({ Value t9474 = element(W6_10321, 0.0); (num(t9474) - (l2_10320 * ((0.42 + (0.3 * (1.0 - rise_10277))) - (num(flare_10247) * 0.1)))); })), ({ Value t9478 = element(W6_10321, 1.0); add(t9478, Value((l2_10320 * num(({ Value t9477 = ({ const Value t9475[] = {ph2_10279}; call(G.sin3_688, undefined, t9475, uint32_t(1)); }); add(t9477, Value((num(({ const Value t9476[] = {ph2_10279}; call(G.cos3_689, undefined, t9476, uint32_t(1)); })) * e_10318))); }))))); })});
Value G14_10323 = listed({({ const Value t9479[] = {element(S110_10280, 0.0), element(W6_10321, 0.0), w_10227}; call(G.mix_26, undefined, t9479, uint32_t(3)); }), ({ const Value t9480[] = {Value(({ Value t9481 = element(S110_10280, 1.0); (num(t9481) - (num(b_10244) * 0.2)); })), element(W6_10321, 1.0), w_10227}; call(G.mix_26, undefined, t9480, uint32_t(3)); })}); Value E2_10324 = listed({({ const Value t9482[] = {element(F6_10282, 0.0), element(P1_10322, 0.0), w_10227}; call(G.mix_26, undefined, t9482, uint32_t(3)); }), ({ const Value t9483[] = {element(F6_10282, 1.0), element(P1_10322, 1.0), w_10227}; call(G.mix_26, undefined, t9483, uint32_t(3)); })}); Value ch2_10325 = get(q2_10215, NM(795), SITE(6180)); Value t1_10326 = listed({({ const Value t9484[] = {element(S210_10281, 0.0), Value(({ Value t9485 = element(W6_10321, 0.0); (num(t9485) - (num(ch2_10325) * 0.95)); })), w_10227}; call(G.mix_26, undefined, t9484, uint32_t(3)); }), ({ const Value t9486[] = {element(S210_10281, 1.0), Value(({ Value t9487 = element(W6_10321, 1.0); (num(t9487) - ((l1_10319 * 0.02) * num(w_10227))); })), w_10227}; call(G.mix_26, undefined, t9486, uint32_t(3)); })}); Value t2_10327 = listed({({ const Value t9488[] = {element(F6_10282, 0.0), ({ const Value t9489[] = {Value(({ Value t9490 = element(W6_10321, 0.0); (num(t9490) - (num(ch2_10325) * 0.75)); })), Value(({ Value t9491 = element(P1_10322, 0.0); (num(t9491) - (num(ch2_10325) * 0.25)); })), Value(0.55)}; call(G.mix_26, undefined, t9489, uint32_t(3)); }), w_10227}; call(G.mix_26, undefined, t9488, uint32_t(3)); }), ({ const Value t9492[] = {add(element(F6_10282, 1.0), Value(0.01)), ({ const Value t9493[] = {element(W6_10321, 1.0), element(P1_10322, 1.0), Value(0.55)}; call(G.mix_26, undefined, t9493, uint32_t(3)); }), w_10227}; call(G.mix_26, undefined, t9492, uint32_t(3)); })}); Value root_10328 = listed({Value(({ Value t9494 = element(S210_10281, 0.0); (num(t9494) - ((num(ch2_10325) * 0.15) * num(w_10227))); })), element(S210_10281, 1.0)});
(void)({ const Value t9495 = c2_10209; invoke(t9495, NM(132), SITE(6181), nullptr, uint32_t(0)); });
(void)({ const Value t9496 = c2_10209; ({ Arr* t9497 = array(1); spread(t9497, S110_10280); const Value t9497r = invoke(t9496, NM(139), SITE(6182), t9497->a, uint32_t(t9497->n)); keep(t9497); t9497r; }); });
(void)({ const Value t9498[] = {c2_10209, ({ Value t9500 = ({ const Value t9499[] = {element(S110_10280, 0.0), element(G14_10323, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9499, uint32_t(3)); }); add(t9500, Value((0.06 * num(a2_10243)))); }), ({ const Value t9501[] = {element(S110_10280, 1.0), element(G14_10323, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9501, uint32_t(3)); }), G14_10323}; call(G.curveTo_738, undefined, t9498, uint32_t(4)); });
(void)({ const Value t9502[] = {c2_10209, ({ Value t9504 = ({ const Value t9503[] = {element(G14_10323, 0.0), element(E2_10324, 0.0), Value(0.4)}; call(G.mix_26, undefined, t9503, uint32_t(3)); }); add(t9504, Value(((num(ch2_10325) * 0.14) * num(w_10227)))); }), ({ const Value t9505[] = {element(G14_10323, 1.0), element(E2_10324, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9505, uint32_t(3)); }), E2_10324}; call(G.curveTo_738, undefined, t9502, uint32_t(4)); });
if (truthy(({ const Value t9506 = get(q2_10215, NM(796), SITE(6183)); !truthy(t9506) ? t9506 : Value(near11_10223); }))) {
{
Value d_10330 = listed({Value(({ Value t9507 = element(E2_10324, 0.0); (num(t9507) - num(element(G14_10323, 0.0))); })), Value(({ Value t9508 = element(E2_10324, 1.0); (num(t9508) - num(element(G14_10323, 1.0))); }))});
{ double i_10331 = 1.0;
for (; (i_10331 <= 4.0); (i_10331 = (i_10331 + 1.0))) {
{
double s2_10332 = (1.0 - (i_10331 * 0.16));
(void)({ const Value t9510 = c2_10209; ({ const Value t9511[] = {Value(({ double t9515 = ({ Value t9513 = element(E2_10324, 0.0); (num(t9513) - (({ double t9512 = (num(element(d_10330, 0.0)) * 0.2); (t9512 * i_10331); }) * 0.55)); }); (t9515 - ({ double t9514 = (num(ch2_10325) * 0.1); (t9514 * i_10331); })); })), Value(({ Value t9517 = element(E2_10324, 1.0); (num(t9517) - (({ double t9516 = (num(element(d_10330, 1.0)) * 0.2); (t9516 * i_10331); }) * 0.6)); }))}; invoke(t9510, NM(138), SITE(6184), t9511, uint32_t(2)); }); });
(void)({ const Value t9518 = c2_10209; ({ const Value t9519[] = {Value(({ Value t9522 = ({ Value t9520 = element(G14_10323, 0.0); add(t9520, Value((num(element(d_10330, 0.0)) * (s2_10332 + 0.1)))); }); (num(t9522) - ({ double t9521 = (num(ch2_10325) * 0.2); (t9521 * (i_10331 + 0.3)); })); })), ({ Value t9523 = element(G14_10323, 1.0); add(t9523, Value((num(element(d_10330, 1.0)) * (s2_10332 + 0.06)))); })}; invoke(t9518, NM(138), SITE(6185), t9519, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t9524[] = {c2_10209, Value(({ Value t9526 = ({ const Value t9525[] = {element(E2_10324, 0.0), element(t2_10327, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9525, uint32_t(3)); }); (num(t9526) - (num(ch2_10325) * 0.1)); })), ({ const Value t9527[] = {element(E2_10324, 1.0), element(t2_10327, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9527, uint32_t(3)); }), t2_10327}; call(G.curveTo_738, undefined, t9524, uint32_t(4)); });
(void)({ const Value t9528[] = {c2_10209, Value(({ Value t9530 = ({ const Value t9529[] = {element(t2_10327, 0.0), element(t1_10326, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9529, uint32_t(3)); }); (num(t9530) - (num(ch2_10325) * 0.12)); })), ({ const Value t9531[] = {element(t2_10327, 1.0), element(t1_10326, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9531, uint32_t(3)); }), t1_10326}; call(G.curveTo_738, undefined, t9528, uint32_t(4)); });
(void)({ const Value t9532[] = {c2_10209, Value(({ Value t9534 = ({ const Value t9533[] = {element(t1_10326, 0.0), element(root_10328, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9533, uint32_t(3)); }); (num(t9534) - (num(ch2_10325) * 0.06)); })), ({ const Value t9535[] = {element(t1_10326, 1.0), element(root_10328, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9535, uint32_t(3)); }), root_10328}; call(G.curveTo_738, undefined, t9532, uint32_t(4)); });
(void)({ const Value t9536 = c2_10209; invoke(t9536, NM(137), SITE(6186), nullptr, uint32_t(0)); });
Value col_10329 = (far6_10317 ? ({ const Value t9537[] = {back4_10236, TX(543), Value(0.28)}; call(G.blend2_702, undefined, t9537, uint32_t(3)); }) : back4_10236);
(void)f634(2.0, fine_10222, al_10265, c2_10209, line8_10226, lw_10225);
(void)({ const Value t9538 = col_10329; set(c2_10209, NM(49), t9538, SITE(6187)); t9538; });
(void)({ const Value t9539 = c2_10209; invoke(t9539, NM(134), SITE(6188), nullptr, uint32_t(0)); });
if (fine_10222) {
{
(void)({ const Value t9540 = c2_10209; invoke(t9540, NM(54), SITE(6189), nullptr, uint32_t(0)); });
(void)({ const Value t9541 = c2_10209; invoke(t9541, NM(254), SITE(6190), nullptr, uint32_t(0)); });
Value g_10333 = ({ const Value t9542 = c2_10209; ({ const Value t9543[] = {element(G14_10323, 0.0), element(G14_10323, 1.0), element(E2_10324, 0.0), element(E2_10324, 1.0)}; invoke(t9542, NM(225), SITE(6191), t9543, uint32_t(4)); }); });
(void)({ const Value t9544 = g_10333; ({ const Value t9545[] = {Value(0.0), ({ const Value t9546[] = {tipc_10237, col_10329, Value(1.0)}; call(G.blend2_702, undefined, t9546, uint32_t(3)); })}; invoke(t9544, NM(226), SITE(6192), t9545, uint32_t(2)); }); });
(void)({ const Value t9547 = g_10333; ({ const Value t9548[] = {Value(0.35), col_10329}; invoke(t9547, NM(226), SITE(6193), t9548, uint32_t(2)); }); });
(void)({ const Value t9549 = g_10333; ({ const Value t9550[] = {Value(0.62), (far6_10317 ? ({ const Value t9551[] = {tipc_10237, TX(543), Value(0.2)}; call(G.blend2_702, undefined, t9551, uint32_t(3)); }) : tipc_10237)}; invoke(t9549, NM(226), SITE(6194), t9550, uint32_t(2)); }); });
(void)({ const Value t9552 = g_10333; ({ const Value t9553[] = {Value(1.0), (far6_10317 ? ({ const Value t9554[] = {tipc_10237, TX(543), Value(0.2)}; call(G.blend2_702, undefined, t9554, uint32_t(3)); }) : tipc_10237)}; invoke(t9552, NM(226), SITE(6195), t9553, uint32_t(2)); }); });
if (less(w_10227, Value(0.3), 1)) {
{
(void)({ const Value t9555 = c2_10209; invoke(t9555, NM(132), SITE(6196), nullptr, uint32_t(0)); });
(void)({ const Value t9556 = c2_10209; ({ Arr* t9557 = array(1); spread(t9557, G14_10323); const Value t9557r = invoke(t9556, NM(139), SITE(6197), t9557->a, uint32_t(t9557->n)); keep(t9557); t9557r; }); });
(void)({ const Value t9558 = c2_10209; ({ const Value t9559[] = {add(({ Value t9561 = element(E2_10324, 0.0); add(t9561, Value((({ Value t9560 = element(E2_10324, 0.0); (num(t9560) - num(element(G14_10323, 0.0))); }) * 0.3))); }), ch2_10325), ({ Value t9563 = element(E2_10324, 1.0); add(t9563, Value((({ Value t9562 = element(E2_10324, 1.0); (num(t9562) - num(element(G14_10323, 1.0))); }) * 0.3))); })}; invoke(t9558, NM(138), SITE(6198), t9559, uint32_t(2)); }); });
(void)({ const Value t9564 = c2_10209; ({ const Value t9565[] = {Value(({ Value t9566 = element(E2_10324, 0.0); (num(t9566) - (num(ch2_10325) * 1.5)); })), element(E2_10324, 1.0)}; invoke(t9564, NM(138), SITE(6199), t9565, uint32_t(2)); }); });
(void)({ const Value t9567 = c2_10209; ({ const Value t9568[] = {Value(({ Value t9569 = element(G14_10323, 0.0); (num(t9569) - (num(ch2_10325) * 1.6)); })), element(G14_10323, 1.0)}; invoke(t9567, NM(138), SITE(6200), t9568, uint32_t(2)); }); });
(void)({ const Value t9570 = c2_10209; invoke(t9570, NM(137), SITE(6201), nullptr, uint32_t(0)); });
(void)({ const Value t9571 = g_10333; set(c2_10209, NM(49), t9571, SITE(6202)); t9571; });
(void)({ const Value t9572 = c2_10209; invoke(t9572, NM(134), SITE(6203), nullptr, uint32_t(0)); });
}
}
if ((near11_10223 && less(w_10227, Value(0.5), 1))) {
{
(void)({ const Value t9573 = TX(544); set(c2_10209, NM(131), t9573, SITE(6204)); t9573; });
(void)({ const double t9574 = (lw_10225 * 0.9); set(c2_10209, NM(135), Value(t9574), SITE(6205)); t9574; });
(void)({ const Value t9575 = c2_10209; invoke(t9575, NM(132), SITE(6206), nullptr, uint32_t(0)); });
{ double i_10334 = 1.0;
for (; (i_10334 < 6.0); (i_10334 = (i_10334 + 1.0))) {
{
double s2_10335 = (i_10334 / 6.0);
(void)({ const Value t9577 = c2_10209; ({ const Value t9578[] = {Value(({ Value t9580 = ({ const Value t9579[] = {element(G14_10323, 0.0), element(E2_10324, 0.0), Value(s2_10335)}; call(G.mix_26, undefined, t9579, uint32_t(3)); }); (num(t9580) - (num(ch2_10325) * 0.2)); })), ({ const Value t9581[] = {element(G14_10323, 1.0), element(E2_10324, 1.0), Value(s2_10335)}; call(G.mix_26, undefined, t9581, uint32_t(3)); })}; invoke(t9577, NM(139), SITE(6207), t9578, uint32_t(2)); }); });
(void)({ const Value t9582 = c2_10209; ({ const Value t9583[] = {Value(({ Value t9585 = ({ const Value t9584[] = {element(t1_10326, 0.0), element(E2_10324, 0.0), Value(s2_10335)}; call(G.mix_26, undefined, t9584, uint32_t(3)); }); (num(t9585) - (num(ch2_10325) * 0.2)); })), ({ const Value t9586[] = {element(t1_10326, 1.0), element(E2_10324, 1.0), Value(s2_10335)}; call(G.mix_26, undefined, t9586, uint32_t(3)); })}; invoke(t9582, NM(138), SITE(6208), t9583, uint32_t(2)); }); });
Value X_10336 = ({ const Value t9587[] = {element(S110_10280, 0.0), element(G14_10323, 0.0), Value(s2_10335)}; call(G.mix_26, undefined, t9587, uint32_t(3)); }); Value Y_10337 = ({ const Value t9588[] = {element(S110_10280, 1.0), element(G14_10323, 1.0), Value(s2_10335)}; call(G.mix_26, undefined, t9588, uint32_t(3)); });
(void)({ const Value t9589 = c2_10209; ({ const Value t9590[] = {Value((num(X_10336) - (num(ch2_10325) * 0.4))), Y_10337}; invoke(t9589, NM(139), SITE(6209), t9590, uint32_t(2)); }); });
(void)({ const Value t9591 = c2_10209; ({ const Value t9592[] = {Value((num(X_10336) - (num(ch2_10325) * 1.1))), Y_10337}; invoke(t9591, NM(138), SITE(6210), t9592, uint32_t(2)); }); });
}
} }
(void)({ const Value t9593 = c2_10209; invoke(t9593, NM(136), SITE(6211), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9595 = ({ const Value t9594 = get(q2_10215, NM(794), SITE(6212)); !truthy(t9594) ? t9594 : Value(near11_10223); }); !truthy(t9595) ? t9595 : Value(less(w_10227, Value(0.5), 1)); }))) {
{
(void)({ const Value t9596 = c2_10209; invoke(t9596, NM(132), SITE(6213), nullptr, uint32_t(0)); });
(void)({ const Value t9597 = c2_10209; ({ const Value t9598[] = {({ const Value t9599[] = {element(G14_10323, 0.0), element(E2_10324, 0.0), Value(0.9)}; call(G.mix_26, undefined, t9599, uint32_t(3)); }), ({ const Value t9600[] = {element(G14_10323, 1.0), element(E2_10324, 1.0), Value(0.9)}; call(G.mix_26, undefined, t9600, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU15_687)}; invoke(t9597, NM(146), SITE(6214), t9598, uint32_t(5)); }); });
(void)({ const Value t9601 = f631(TX(545), o_10214); set(c2_10209, NM(49), t9601, SITE(6215)); t9601; });
(void)({ const Value t9602 = c2_10209; invoke(t9602, NM(134), SITE(6216), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9603 = c2_10209; invoke(t9603, NM(61), SITE(6217), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// legs 24997
Value f660(double f3_10552, bool go4_10536, double ph_10537, Box* c2_10522, Value fine_10532, Value K_10527, Value base9_10530) { Globals& G = *now_; 
double d_10553 = (truthy(f3_10552) ? 0.06 : 0.0); Value a2_10555 = f661((truthy(f3_10552) ? 0.5 : 0.0), 0.07, go4_10536, f3_10552, ph_10537); Value h4_10556 = f661((truthy(f3_10552) ? 0.0 : 0.5), 0.08, go4_10536, f3_10552, ph_10537); Value W6_10557 = listed({add(Value((0.17 + d_10553)), element(a2_10555, 0.0)), add(Value(0.024), element(a2_10555, 1.0))}); Value F6_10558 = listed({add(Value(((-0.235) + d_10553)), element(h4_10556, 0.0)), add(Value(0.03), element(h4_10556, 1.0))}); Value el2_10559 = listed({Value(((0.055 + d_10553) + (num(element(a2_10555, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_10555, 1.0)) * 0.5)))}); Value kn_10560 = listed({Value((((-0.125) + d_10553) + (num(element(h4_10556, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_10556, 1.0)) * 0.4)))});
(void)({ const Value t10310 = c2_10522->v; invoke(t10310, NM(132), SITE(6601), nullptr, uint32_t(0)); });
(void)({ Value t10311 = c2_10522->v; Value t10312 = listed({listed({Value((0.13 + d_10553)), Value(0.185)}), listed({Value((0.09 + d_10553)), Value(0.15)}), el2_10559}); f588(t10311, t10312, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t10315 = c2_10522->v; Value t10316 = listed({el2_10559, listed({({ const Value t10313[] = {element(el2_10559, 0.0), element(W6_10557, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10313, uint32_t(3)); }), ({ const Value t10314[] = {element(el2_10559, 1.0), element(W6_10557, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10314, uint32_t(3)); })}), W6_10557}); f588(t10315, t10316, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t10317 = c2_10522->v; Value t10318 = listed({listed({Value(((-0.27) + d_10553)), Value(0.15)}), listed({Value(((-0.2) + d_10553)), Value(0.165)}), kn_10560}); f588(t10317, t10318, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t10321 = c2_10522->v; Value t10322 = listed({kn_10560, listed({({ const Value t10319[] = {element(kn_10560, 0.0), element(F6_10558, 0.0), Value(0.45)}; call(G.mix_26, undefined, t10319, uint32_t(3)); }), ({ const Value t10320[] = {element(kn_10560, 1.0), element(F6_10558, 1.0), Value(0.45)}; call(G.mix_26, undefined, t10320, uint32_t(3)); })}), F6_10558}); f588(t10321, t10322, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t10323 = c2_10522->v; Value t10324 = listed({F6_10558, listed({add(element(F6_10558, 0.0), Value(0.05)), Value((num(element(F6_10558, 1.0)) - 0.012))})}); f588(t10323, t10324, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_10532)) {
{
(void)({ const Value t10325 = K_10527; invoke(t10325, NM(306), SITE(6602), nullptr, uint32_t(0)); });
Value col_10564 = (truthy(f3_10552) ? ({ const Value t10326[] = {base9_10530, TX(438), Value(0.38)}; call(G.blend2_702, undefined, t10326, uint32_t(3)); }) : ({ const Value t10327[] = {base9_10530, TX(582), Value(0.12)}; call(G.blend2_702, undefined, t10327, uint32_t(3)); }));
(void)({ const Value t10328 = K_10527; ({ const Value t10329[] = {col_10564}; invoke(t10328, NM(134), SITE(6603), t10329, uint32_t(1)); }); });
(void)({ const Value t10330 = c2_10522->v; invoke(t10330, NM(132), SITE(6604), nullptr, uint32_t(0)); });
for (Walk t10331(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t10331.next();) { const Value t10332 = listOf(t10331.now()); Value e_10565 = element(t10332, 0.0); Value g_10566 = element(t10332, 1.0);
{
(void)({ const Value t10333 = c2_10522->v; ({ const Value t10334[] = {Value((num(element(W6_10557, 0.0)) - 0.004)), element(W6_10557, 1.0)}; invoke(t10333, NM(139), SITE(6605), t10334, uint32_t(2)); }); });
(void)({ const Value t10335 = c2_10522->v; ({ const Value t10336[] = {({ Value t10337 = element(W6_10557, 0.0); add(t10337, Value((num(e_10565) * 0.5))); }), add(element(W6_10557, 1.0), Value(0.012)), add(element(W6_10557, 0.0), e_10565), ({ const Value t10338[] = {Value(0.005), add(Value((num(element(W6_10557, 1.0)) - 0.02)), g_10566)}; call(G.max4_742, undefined, t10338, uint32_t(2)); })}; invoke(t10335, NM(322), SITE(6606), t10336, uint32_t(4)); }); });
}
}
for (Walk t10339(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t10339.next();) { const Value t10340 = listOf(t10339.now()); Value e_10567 = element(t10340, 0.0); Value g_10568 = element(t10340, 1.0);
{
(void)({ const Value t10341 = c2_10522->v; ({ const Value t10342[] = {add(element(F6_10558, 0.0), Value(0.04)), Value((num(element(F6_10558, 1.0)) - 0.01))}; invoke(t10341, NM(139), SITE(6607), t10342, uint32_t(2)); }); });
(void)({ const Value t10343 = c2_10522->v; ({ const Value t10344[] = {({ Value t10345 = element(F6_10558, 0.0); add(t10345, Value((num(e_10567) * 0.7))); }), add(element(F6_10558, 1.0), Value(0.012)), add(element(F6_10558, 0.0), e_10567), ({ const Value t10346[] = {Value(0.005), add(Value((num(element(F6_10558, 1.0)) - 0.024)), g_10568)}; call(G.max4_742, undefined, t10346, uint32_t(2)); })}; invoke(t10343, NM(322), SITE(6608), t10344, uint32_t(4)); }); });
}
}
(void)({ const Value t10347 = K_10527; ({ const Value t10348[] = {col_10564, Value(0.0095)}; invoke(t10347, NM(271), SITE(6609), t10348, uint32_t(2)); }); });
}
} else {
(void)({ const Value t10349 = K_10527; ({ const Value t10350[] = {(truthy(f3_10552) ? get(K_10527, NM(305), SITE(6610)) : base9_10530)}; invoke(t10349, NM(134), SITE(6611), t10350, uint32_t(1)); }); });
}
return undefined;
}
// function 26593
Value w717(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10901 = c.fn->held_()[0]; const Value p_10906 = c.fn->held_()[1]; const Value T4_10896 = c.fn->held_()[2]; const Value css11_10903 = c.fn->held_()[3]; const Value I2_10918 = c.fn->held_()[4]; const Value n3_10908 = c.fn->held_()[5]; const Value r_10916 = c.fn->held_()[6]; const Value heap5_10944 = c.fn->held_()[7]; const Value c2_10902 = c.fn->held_()[8]; const Value G14_10915 = c.fn->held_()[9];   
Value V3_11030 = ({ const Value t11745[] = {get(G.IN_865, NM(836), SITE(7516))}; call(box10_10901, undefined, t11745, uint32_t(1)); }); const Value t11746 = listOf(get(p_10906, NM(398), SITE(7517))); Value x_11031 = element(t11746, 0.0); Value e_11032 = element(t11746, 1.0); double w_11033 = (num(e_11032) - num(x_11031));
(void)({ const Value t11747 = V3_11030; ({ const Value t11748[] = {x_11031, Value(0.0), Value(w_11033), Value(1.32), f700(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11747, NM(227), SITE(7518), t11748, uint32_t(5)); }); });
(void)f713(V3_11030, add(x_11031, Value(0.03)), 0.1, (w_11033 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_10916, heap5_10944);
(void)f710(MISSING, heap5_10944, c2_10902, G14_10915, css11_10903, I2_10918, T4_10896, n3_10908);
(void)({ const Value t11749 = V3_11030; ({ const Value t11750[] = {({ const Value t11751 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t11752[] = {Value(function(w718, "", 1, {x_11031, Value(w_11033)}, 2))}; invoke(t11751, NM(41), SITE(7519), t11752, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t11749, NM(205), SITE(7520), t11750, uint32_t(3)); }); });
(void)({ const Value t11753 = V3_11030; ({ const Value t11754[] = {Value((num(x_11031) - 0.04)), Value(1.32), Value((w_11033 + 0.08)), Value(0.06), f700(get(T4_10896, NM(833), SITE(7521)), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11753, NM(227), SITE(7522), t11754, uint32_t(6)); }); });
return undefined;
}
// function 26932
Value w761(const Call& c) { (void)c;   const Value B8_11270 = c.fn->held_()[0]; const Value K_11268 = c.fn->held_()[1]; const bool m3_11273 = truthy(c.fn->held_()[2]); const Value x_11272 = c.fn->held_()[3];  Value p_11275 = c[0]; Value n3_11276 = c[1]; 
return ({ const Value t12194 = B8_11270; ({ const Value t12195[] = {({ const Value t12203 = ({ Value t12197; t12197 = ({ const Value t12198 = get(get(K_11268, NM(90), SITE(7835)), NM(62), SITE(7836)); const Value t12199 = get(t12198, NM(852), SITE(7837)); if (t12199.none()) goto L12196; ({ const Value t12200[] = {p_11275}; call(t12199, t12198, t12200, uint32_t(1)); }); }); L12196: t12197; }); !t12203.none() ? t12203 : ({ const Value t12201 = (m3_11273 ? Value((num(p_11275) * 1.9)) : p_11275); ({ const Value t12202[] = {Value(2.0)}; invoke(t12201, NM(145), SITE(7838), t12202, uint32_t(1)); }); }); }), x_11272, Value((4.55 - (num(n3_11276) * 0.72))), Value(0.62), ({ const Value t12204 = K_11268; ({ const Value t12205[] = {(truthy(n3_11276) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t12204, NM(188), SITE(7839), t12205, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t12194, NM(60), SITE(7840), t12195, uint32_t(7)); }); });
}
// function 28662
Value w930(const Call& c) { (void)c;     Value a2_11804 = c[0]; 
return ({ const Value t14450 = TX(813); set(a2_11804, NM(10), t14450, SITE(9238)); t14450; });
}
// n 28928
Value w978(const Call& c) { (void)c;     Value S37_11902 = c[0]; 
return ({ const Value t15031 = S37_11902; ({ const Value t15032[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15031, NM(887), SITE(9651), t15032, uint32_t(3)); }); });
}
// function 30754
static Sleeper g1207(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12423 = c[0]; 
Value l_12424 = listed({({ const Value t18886 = S37_12423; ({ const Value t18887[] = {TX(925), TX(35)}; invoke(t18886, NM(888), SITE(12209), t18887, uint32_t(2)); }); }), ({ const Value t18888 = S37_12423; ({ const Value t18889[] = {TX(702), TX(35)}; invoke(t18888, NM(888), SITE(12210), t18889, uint32_t(2)); }); }), ({ const Value t18890 = S37_12423; ({ const Value t18891[] = {TX(925), TX(35)}; invoke(t18890, NM(888), SITE(12211), t18891, uint32_t(2)); }); })});
(void)({ const Value t18892 = S37_12423; ({ const Value t18893[] = {TX(1201), Value((-24.0)), element(l_12424, 0.0)}; invoke(t18892, NM(870), SITE(12212), t18893, uint32_t(3)); }); });
{ double r_12426 = 0.0;
for (; (r_12426 < 5.0); (r_12426 = (r_12426 + 1.0))) {
{
Value at11_12427 = ({ Value t18897 = get(S37_12423, NM(0), SITE(12213)); add(t18897, ({ const Value t18895 = S37_12423; ({ const Value t18896[] = {Value((-2.5)), Value(2.5)}; invoke(t18895, NM(86), SITE(12214), t18896, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t18898 = S37_12423; ({ Arr* t18899 = array(1); spread(t18899, ({ const Value t18900 = l_12424; ({ const Value t18901[] = {Value(function(w1208, "", 2, {at11_12427, S37_12423}, 2))}; invoke(t18900, NM(41), SITE(12215), t18901, uint32_t(1)); }); })); const Value t18899r = invoke(t18898, NM(232), SITE(12216), t18899->a, uint32_t(t18899->n)); keep(t18899); t18899r; }); })});
if (truthy(({ const Value t18902 = S37_12423; ({ const Value t18903[] = {Value(0.5)}; invoke(t18902, NM(571), SITE(12217), t18903, uint32_t(1)); }); }))) {
(void)({ const Value t18904 = S37_12423; ({ const Value t18905[] = {TX(939), Value((-21.0)), element(l_12424, Jmod(r_12426, 3.0))}; invoke(t18904, NM(870), SITE(12218), t18905, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t18906 = S37_12423; ({ const Value t18907[] = {({ const Value t18908 = element(l_12424, Jmod(r_12426, 3.0)); ({ const Value t18909[] = {TX(931), Value(1.4)}; invoke(t18908, NM(890), SITE(12219), t18909, uint32_t(2)); }); }), ({ const Value t18910 = element(l_12424, Jmod((r_12426 + 1.0), 3.0)); ({ const Value t18911[] = {TX(712), Value(1.4)}; invoke(t18910, NM(890), SITE(12220), t18911, uint32_t(2)); }); })}; invoke(t18906, NM(232), SITE(12221), t18907, uint32_t(2)); }); })});
}
} }
Value m3_12425 = ({ const Value t18912 = S37_12423; ({ const Value t18913[] = {TX(867), TX(35)}; invoke(t18912, NM(888), SITE(12222), t18913, uint32_t(2)); }); });
(void)({ const Value t18914 = TX(940); set(m3_12425, NM(84), t18914, SITE(12223)); t18914; });
(void)({ const Value t18915 = m3_12425; ({ const Value t18916[] = {TX(1034), Value((-24.0))}; invoke(t18915, NM(935), SITE(12224), t18916, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18917 = m3_12425; ({ const Value t18918[] = {Value((num(get(S37_12423, NM(0), SITE(12225))) - 4.0)), get(S37_12423, NM(74), SITE(12226))}; invoke(t18917, NM(886), SITE(12227), t18918, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18919 = m3_12425; ({ const Value t18920[] = {TX(940), Value(1.6)}; invoke(t18919, NM(890), SITE(12228), t18920, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18921 = S37_12423; ({ Arr* t18922 = array(2); t18922->push(({ const Value t18923 = m3_12425; ({ const Value t18924[] = {Value((-1.0))}; invoke(t18923, NM(892), SITE(12229), t18924, uint32_t(1)); }); })); spread(t18922, ({ const Value t18925 = l_12424; ({ const Value t18926[] = {Value(function(w1209, "", 1, {}, 2))}; invoke(t18925, NM(41), SITE(12230), t18926, uint32_t(1)); }); })); const Value t18922r = invoke(t18921, NM(232), SITE(12231), t18922->a, uint32_t(t18922->n)); keep(t18922); t18922r; }); })});
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30759
Value w1208(const Call& c) { (void)c;   const Value at11_12427 = c.fn->held_()[0]; const Value S37_12423 = c.fn->held_()[1];  Value a2_12428 = c[0]; Value i_12429 = c[1]; 
return ({ const Value t18927 = a2_12428; ({ const Value t18928[] = {add(at11_12427, Value(((num(i_12429) - 1.0) * 0.9))), ({ Value t18929 = get(S37_12423, NM(74), SITE(12232)); add(t18929, Value(((num(i_12429) - 1.0) * 0.14))); }), made(SHAPE(179), {Value(true)})}; invoke(t18927, NM(886), SITE(12233), t18928, uint32_t(3)); }); });
}
// function 33278
static Sleeper g1377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12957 = c[0]; 
Value a2_12958 = ({ const Value t22183 = S37_12957; ({ const Value t22184[] = {TX(925), TX(35)}; invoke(t22183, NM(888), SITE(14349), t22184, uint32_t(2)); }); }); Value b_12959 = ({ const Value t22185 = S37_12957; ({ const Value t22186[] = {TX(652), TX(35)}; invoke(t22185, NM(888), SITE(14350), t22186, uint32_t(2)); }); }); Value c2_12960 = ({ const Value t22187 = S37_12957; ({ const Value t22188[] = {TX(891), null, made(SHAPE(185), {add(element(get(S37_12957, NM(288), SITE(14351)), 1.0), Value(1.0)), get(S37_12957, NM(74), SITE(14352))})}; invoke(t22187, NM(889), SITE(14353), t22188, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22189 = S37_12957; ({ const Value t22190[] = {({ const Value t22191 = a2_12958; ({ const Value t22192[] = {Value((num(get(S37_12957, NM(0), SITE(14354))) - 0.8)), get(S37_12957, NM(74), SITE(14355))}; invoke(t22191, NM(886), SITE(14356), t22192, uint32_t(2)); }); }), ({ const Value t22193 = b_12959; ({ const Value t22194[] = {Value((num(get(S37_12957, NM(0), SITE(14357))) - 1.9)), get(S37_12957, NM(74), SITE(14358))}; invoke(t22193, NM(886), SITE(14359), t22194, uint32_t(2)); }); })}; invoke(t22189, NM(232), SITE(14360), t22190, uint32_t(2)); }); })});
(void)({ const double t22196 = ({ const double t22195 = 1.0; set(b_12959, NM(85), Value(t22195), SITE(14361)); t22195; }); set(a2_12958, NM(85), Value(t22196), SITE(14362)); t22196; });
(void)({ const double t22197 = (-1.0); set(c2_12960, NM(85), Value(t22197), SITE(14363)); t22197; });
(void)(co_await Each{({ const Value t22198 = c2_12960; ({ const Value t22199[] = {add(get(S37_12957, NM(0), SITE(14364)), Value(1.6)), get(S37_12957, NM(74), SITE(14365)), made(SHAPE(169), {Value(1.0)})}; invoke(t22198, NM(886), SITE(14366), t22199, uint32_t(3)); }); })});
double t_12961 = 0.0;
Value x02_12962 = get(c2_12960, NM(0), SITE(14367));
while ((t_12961 < 1.0)) {
{
(void)(t_12961 = Jmin(1.0, ({ double t22200 = t_12961; (t22200 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t22201 = (num(x02_12962) - (1.7 * t_12961)); set(c2_12960, NM(0), Value(t22201), SITE(14368)); t22201; });
(void)({ const double t22203 = ({ double t22202 = ((4.0 * 1.35) * t_12961); (t22202 * (1.0 - t_12961)); }); set(c2_12960, NM(603), Value(t22203), SITE(14369)); t22203; });
}
}
(void)({ const double t22204 = 0.0; set(c2_12960, NM(603), Value(t22204), SITE(14370)); t22204; });
(void)({ const Value t22205 = S37_12957; ({ const Value t22206[] = {TX(967), Value((-22.0)), b_12959}; invoke(t22205, NM(870), SITE(14371), t22206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22207 = S37_12957; ({ const Value t22208[] = {({ const Value t22209 = a2_12958; ({ const Value t22210[] = {TX(955), Value(2.0)}; invoke(t22209, NM(890), SITE(14372), t22210, uint32_t(2)); }); }), ({ const Value t22211 = b_12959; ({ const Value t22212[] = {TX(907), Value(2.0)}; invoke(t22211, NM(890), SITE(14373), t22212, uint32_t(2)); }); })}; invoke(t22207, NM(232), SITE(14374), t22208, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22213 = a2_12958; ({ const Value t22214[] = {TX(770), Value(4.0)}; invoke(t22213, NM(890), SITE(14375), t22214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22215 = S37_12957; ({ const Value t22216[] = {({ const Value t22217 = c2_12960; ({ const Value t22218[] = {Value((num(element(get(S37_12957, NM(288), SITE(14376)), 0.0)) - 2.0)), get(S37_12957, NM(74), SITE(14377)), made(SHAPE(169), {Value(2.0)})}; invoke(t22217, NM(886), SITE(14378), t22218, uint32_t(3)); }); }), ({ const Value t22219 = Value(function(w1378, "", 0, {S37_12957, a2_12958}, 0)); call(t22219, undefined, nullptr, uint32_t(0)); }), ({ const Value t22220 = Value(function(w1379, "", 0, {S37_12957, b_12959}, 0)); call(t22220, undefined, nullptr, uint32_t(0)); })}; invoke(t22215, NM(232), SITE(14379), t22216, uint32_t(3)); }); })});
(void)({ const bool t22221 = true; set(c2_12960, NM(896), Value(t22221), SITE(14380)); t22221; });
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beside2 33468
Value f1401(Value L2_13051, Value a2_13052, Value x_13053, Value z_13054, Value sit2_13055) { Globals& G = *now_; if (missing(sit2_13055)) sit2_13055 = Value(false); 
const Value t22409 = listOf(({ const Value t22408 = f1387(a2_13052); truthy(t22408) ? t22408 : listed({Value(0.2), Value(0.15)}); })); Value w_13056 = element(t22409, 0.0); Value d_13057 = element(t22409, 1.0);
Value first3_13059 = f1402(x_13053, z_13054, L2_13051, a2_13052, sit2_13055, w_13056, d_13057);
if (!truthy(first3_13059)) {
return listed({x_13053, z_13054});
}
if ((equal(get(first3_13059, NM(18), SITE(14513)), TX(1316)) && !truthy(get(a2_13052, NM(914), SITE(14514))))) {
return listed({x_13053, z_13054});
}
Value P14_13060 = get(L2_13051, NM(897), SITE(14515)); double top2_13061 = (equal(get(P14_13060, NM(9), SITE(14516)), TX(18)) ? 27.8 : 24.2); double away3_13062 = ({ const double t22410 = Jsign((num(get(a2_13052, NM(0), SITE(14517))) - num(x_13053))); truthy(t22410) ? t22410 : 1.0; });
if (equal(get(first3_13059, NM(18), SITE(14518)), TX(641))) {
return f1401(L2_13051, a2_13052, x_13053, Value(24.45), sit2_13055);
}
for (Walk t22411(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t22411.next();) { Value r_13066 = t22411.now();
for (Walk t22412(listed({listed({Value(away3_13062), Value(0.0)}), listed({Value((-away3_13062)), Value(0.0)}), listed({Value((away3_13062 * 0.7)), Value((-0.45))}), listed({Value(((-away3_13062) * 0.7)), Value((-0.45))}), listed({Value((away3_13062 * 0.7)), Value(0.4)}), listed({Value(((-away3_13062) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t22412.next();) { const Value t22413 = listOf(t22412.now()); Value u_13067 = element(t22413, 0.0); Value v_13068 = element(t22413, 1.0);
{
Value X_13069 = add(x_13053, Value((num(u_13067) * num(r_13066)))); Value Z5_13070 = add(z_13054, Value((num(v_13068) * num(r_13066))));
if ((less(Z5_13070, ({ const Value t22414[] = {Value(top2_13061), z_13054}; call(G.max7_957, undefined, t22414, uint32_t(2)); }), 1) || less(Z5_13070, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1402(X_13069, Z5_13070, L2_13051, a2_13052, sit2_13055, w_13056, d_13057)) && !truthy(({ const Value t22415 = L2_13051; ({ const Value t22416[] = {X_13069, Z5_13070, X_13069, add(Z5_13070, Value(9.0))}; invoke(t22415, NM(909), SITE(14519), t22416, uint32_t(4)); }); }))) && !truthy(({ const Value t22417 = L2_13051; ({ const Value t22418[] = {X_13069, Z5_13070}; invoke(t22417, NM(949), SITE(14520), t22418, uint32_t(2)); }); }))) && !truthy(({ const Value t22419[] = {L2_13051, X_13069, Z5_13070}; call(G.ours_970, undefined, t22419, uint32_t(3)); })))) {
return listed({X_13069, Z5_13070});
}
}
}
}
return listed({x_13053, z_13054});
}
// function 36653
Value w1449(const Call& c) { (void)c;   const Value x_13383 = c.fn->held_()[0];  Value p_13387 = c[0]; 
return Value(less(element(p_13387, 0.0), x_13383, 0));
}
// lens3 42411
Value f1614(Value y2_14639, double h4_14640, Value L2_14641, Value ctx_14280, Value tone3_14298) { 
Value g_14642 = ({ const Value t26530 = ctx_14280; ({ const Value t26531[] = {Value(0.0), add(y2_14639, Value(h4_14640)), Value(0.0), Value((num(y2_14639) - h4_14640))}; invoke(t26530, NM(225), SITE(17614), t26531, uint32_t(4)); }); });
(void)({ const Value t26532 = L2_14641; ({ const Value t26533[] = {Value(function(w1615, "", 2, {g_14642, L2_14641, tone3_14298}, 2))}; invoke(t26532, NM(12), SITE(17615), t26533, uint32_t(1)); }); });
return g_14642;
}
// g 43781
double f1694(Value X_15243, Value t_15209) { 
return f1693(X_15243, 7.0, t_15209);
}
Value w1694(const Call& c) { (void)c; const Value t_15209 = c.fn->held_()[0]; return Value(f1694(c[0], t_15209)); }
// holes2 43842
Value f1705(double w_15320, Value a2_15321, Value b_15322, Value smear_15284, Value A_2_15302) { Globals& G = *now_; 
Value l_15323 = Value(array());
if (less(smear_15284, Value(5.0), 0)) {
{
{ double j_15324 = std::floor((num(a2_15321) / G.CELL7_1145));
for (; less(Value(({ double t27658 = j_15324; (t27658 * G.CELL7_1145); })), b_15322, 0); (j_15324 = (j_15324 + 1.0))) {
for (Walk t27659(({ const Value t27660 = A_2_15302; ({ const Value t27661[] = {Value(j_15324), Value(w_15320)}; invoke(t27660, NM(1126), SITE(18308), t27661, uint32_t(2)); }); })); t27659.next();) { Value g_15325 = t27659.now();
if ((less(element(g_15325, 1.0), a2_15321, 1) && less(element(g_15325, 0.0), b_15322, 0))) {
(void)({ const Value t27662 = l_15323; ({ const Value t27663[] = {g_15325}; invoke(t27662, NM(5), SITE(18309), t27663, uint32_t(1)); }); });
}
}
} }
}
}
return l_15323;
}
// top2 45942
double f1809(Value X_16501, double G14_16484, double zz_16482, Value H5_16463, Value z_16466, Value eye3_16485, Value land_16479) { Globals& G = *now_; 
double u_16502 = (num(X_16501) / G14_16484); double i_16503 = std::floor(u_16502); double t_16504 = (u_16502 - i_16503); double k2_16505 = ((t_16504 * t_16504) * (3.0 - (2.0 * t_16504)));
return ({ Value t29532 = ({ Value t29529 = add(add(({ const Value t29527[] = {f1808(i_16503, z_16466, H5_16463, land_16479, G14_16484, zz_16482), f1808((i_16503 + 1.0), z_16466, H5_16463, land_16479, G14_16484, zz_16482), Value(k2_16505)}; call(G.mix_26, undefined, t29527, uint32_t(3)); }), Value(34.0)), Value((zz_16482 * 0.008))); add(t29529, Value(((6.0 + (zz_16482 * 0.0012)) * num(({ const Value t29528[] = {get(H5_16463, NM(72), SITE(19307)), Value(3450.0), Value((num(X_16501) / 900.0)), z_16466}; call(G.noise_30, undefined, t29528, uint32_t(4)); }))))); }); Jmin(num(t29532), ({ double t29531 = ((num(eye3_16485) - 5.0) - (zz_16482 * 0.0035)); (t29531 + (400.0 * num(({ const Value t29530[] = {Value(zz_16482), Value(1100.0), Value(2600.0)}; call(G.ease_28, undefined, t29530, uint32_t(3)); })))); })); });
}
// col 48702
Value f1837(Value x_16769, Value out7_16770, double o_16771, Value SL__16772, Value az_16614, Value angle_16608, double D9_16607) { Globals& G = *now_; if (missing(SL__16772)) SL__16772 = G.SL_1345; 
double da_16773 = ({ double t30160 = std::fabs((num(az_16614) - num(({ const Value t30159[] = {x_16769}; call(angle_16608, undefined, t30159, uint32_t(1)); })))); Jmod(t30160, G.TAU28_1314); });
if ((da_16773 > M_PI)) {
(void)(da_16773 = ({ double t30161 = G.TAU28_1314; (t30161 - da_16773); }));
}
Value i_16774 = ({ const Value t30162[] = {G.VA_1306, Value((da_16773 / D9_16607)), G.W4_1327}; call(G.near4_1326, undefined, t30162, uint32_t(3)); });
{ double v_16775 = 0.0;
for (; ({ double t30164 = v_16775; less(Value(t30164), G.NV_1317, 0); }); (v_16775 = (v_16775 + 1.0))) {
{
double l_16776 = 0.0; double a2_16777 = 0.0; double b_16778 = 0.0;
{ double k_16779 = 0.0;
for (; (k_16779 < 4.0); (k_16779 = (k_16779 + 1.0))) {
{
Value w_16780 = ({ Value t30166 = G.W4_1327; element(t30166, k_16779); });
if (!truthy(w_16780)) {
continue;
}
double j_16781 = (({ double t30168 = (num(add(Value(({ double t30167 = v_16775; (t30167 * num(G.NA_1318)); })), i_16774)) - 1.0); (t30168 + k_16779); }) * 3.0);
(void)(l_16776 = ({ double t30169 = l_16776; (t30169 + (num(w_16780) * num(element(SL__16772, j_16781)))); }));
(void)(a2_16777 = ({ double t30170 = a2_16777; (t30170 + (num(w_16780) * num(element(SL__16772, (j_16781 + 1.0))))); }));
(void)(b_16778 = ({ double t30171 = b_16778; (t30171 + (num(w_16780) * num(element(SL__16772, (j_16781 + 2.0))))); }));
}
} }
(void)({ double t30173 = (o_16771 + (v_16775 * 3.0)); ({ const double t30172 = l_16776; put(out7_16770, Value(t30173), Value(t30172)); t30172; }); });
(void)({ double t30175 = ((o_16771 + (v_16775 * 3.0)) + 1.0); ({ const double t30174 = a2_16777; put(out7_16770, Value(t30175), Value(t30174)); t30174; }); });
(void)({ double t30177 = ((o_16771 + (v_16775 * 3.0)) + 2.0); ({ const double t30176 = b_16778; put(out7_16770, Value(t30177), Value(t30176)); t30176; }); });
}
} }
return undefined;
}
// function 48759
Value w1840(const Call& c) { Globals& G = *now_; (void)c;   const Value co__16675 = c.fn->held_()[0];  Value u_16812 = c[0]; 
return ({ Arr* t30191 = array(1); spread(t30191, f1838((({ double t30194 = Jround(({ Value t30193 = ({ const Value t30192[] = {u_16812}; call(G.clamp_25, undefined, t30192, uint32_t(1)); }); (num(t30193) * (G.TX_1343 - 1.0)); })); (t30194 * num(G.NV_1317)); }) * 3.0), Value(0.8), co__16675)); const Value t30191r = call(G.rgb2_1324, undefined, t30191->a, uint32_t(t30191->n)); keep(t30191); t30191r; });
}
// cone 49192
Value f1863(Value K_17043, Value x_17044, double y02_17045, double y12_17046, double w0_17047, double w1_17048, Value col_17049, double a2_17050) { 
if ((a2_17050 < 0.008)) {
return undefined;
}
const Value t30513 = K_17043; needObject(t30513); Value c2_17051 = get(t30513, NM(99), SITE(19710)); Value css11_17052 = get(t30513, NM(188), SITE(19711)); Value g_17053 = ({ const Value t30514 = c2_17051; ({ const Value t30515[] = {Value(0.0), Value(y02_17045), Value(0.0), Value(y12_17046)}; invoke(t30514, NM(225), SITE(19712), t30515, uint32_t(4)); }); });
double q2_17054 = ((a2_17050 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t30516 = g_17053; ({ const Value t30517[] = {Value(0.0), ({ const Value t30518[] = {col_17049, Value(((a2_17050 * 0.42) * q2_17054))}; call(css11_17052, undefined, t30518, uint32_t(2)); })}; invoke(t30516, NM(226), SITE(19713), t30517, uint32_t(2)); }); });
(void)({ const Value t30519 = g_17053; ({ const Value t30520[] = {Value(0.45), ({ const Value t30521[] = {col_17049, Value(((a2_17050 * 0.26) * q2_17054))}; call(css11_17052, undefined, t30521, uint32_t(2)); })}; invoke(t30519, NM(226), SITE(19714), t30520, uint32_t(2)); }); });
(void)({ const Value t30522 = g_17053; ({ const Value t30523[] = {Value(1.0), ({ const Value t30524[] = {col_17049, Value(((a2_17050 * 0.14) * q2_17054))}; call(css11_17052, undefined, t30524, uint32_t(2)); })}; invoke(t30522, NM(226), SITE(19715), t30523, uint32_t(2)); }); });
(void)({ const Value t30525 = g_17053; set(c2_17051, NM(49), t30525, SITE(19716)); t30525; });
double n3_17055 = ((a2_17050 > 0.04) ? 7.0 : 3.0);
{ double i_17056 = 1.0;
for (; (i_17056 <= n3_17055); (i_17056 = (i_17056 + 1.0))) {
{
double e_17057 = (i_17056 / n3_17055);
(void)({ const Value t30527 = c2_17051; invoke(t30527, NM(132), SITE(19717), nullptr, uint32_t(0)); });
(void)({ const Value t30528 = c2_17051; ({ const Value t30529[] = {Value((num(x_17044) - w0_17047)), Value(y02_17045)}; invoke(t30528, NM(139), SITE(19718), t30529, uint32_t(2)); }); });
(void)({ const Value t30530 = c2_17051; ({ const Value t30531[] = {add(x_17044, Value(w0_17047)), Value(y02_17045)}; invoke(t30530, NM(138), SITE(19719), t30531, uint32_t(2)); }); });
(void)({ const Value t30532 = c2_17051; ({ const Value t30533[] = {add(x_17044, Value((w1_17048 * e_17057))), Value(y12_17046)}; invoke(t30532, NM(138), SITE(19720), t30533, uint32_t(2)); }); });
(void)({ const Value t30534 = c2_17051; ({ const Value t30535[] = {Value((num(x_17044) - (w1_17048 * e_17057))), Value(y12_17046)}; invoke(t30534, NM(138), SITE(19721), t30535, uint32_t(2)); }); });
(void)({ const Value t30536 = c2_17051; invoke(t30536, NM(134), SITE(19722), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// across2 50718
Value f1892(Value z_17557, Value q2_17558, Value flat9_17559, Value al_17560, Box* ground4_17204, Box* c2_17118, Value box10_17119, Box* right_17149, Box* L2_17171, Box* w_17123, Box* sunX_17156, Box* airy2_17209, Value st4_17121, Box* here3_17142) { Globals& G = *now_; if (missing(q2_17558)) q2_17558 = ground4_17204->v; if (missing(flat9_17559)) flat9_17559 = Value(false); if (missing(al_17560)) al_17560 = Value(1.0); 
Value g_17561 = ({ const Value t32407 = c2_17118->v; ({ const Value t32408[] = {get(box10_17119, NM(0), SITE(21058)), Value(0.0), right_17149->v, Value(0.0)}; invoke(t32407, NM(225), SITE(21059), t32408, uint32_t(4)); }); }); double a2_17562 = f2113(z_17557, airy2_17209, L2_17171, st4_17121, here3_17142);
double lit__17563 = (less(get(L2_17171->v, NM(581), SITE(21061)), Value(0.01), 1) ? ({ double t32410 = (0.14 + (0.11 * num(({ const Value t32409[] = {z_17557, Value(60.0), Value(600.0)}; call(G.ease_28, undefined, t32409, uint32_t(3)); })))); (t32410 * num(get(L2_17171->v, NM(581), SITE(21060)))); }) : 0.0);
{ double i_17564 = 0.0;
for (; (i_17564 <= 4.0); (i_17564 = (i_17564 + 1.0))) {
{
double d_17565 = ({ double t32413 = (num(({ Value t32412 = get(box10_17119, NM(0), SITE(21062)); add(t32412, Value(((num(w_17123->v) * i_17564) / 4.0))); })) - num(sunX_17156->v)); (t32413 / (num(w_17123->v) * 0.42)); });
(void)({ const Value t32414 = g_17561; ({ const Value t32415[] = {Value((i_17564 / 4.0)), ({ const Value t32416[] = {({ const Value t32417[] = {({ const Value t32418[] = {q2_17558, (truthy(flat9_17559) ? get(L2_17171->v, NM(305), SITE(21063)) : ({ const Value t32419 = L2_17171->v; ({ const Value t32420[] = {Value((i_17564 / 4.0))}; invoke(t32419, NM(1287), SITE(21064), t32420, uint32_t(1)); }); })), Value(a2_17562)}; call(G.mixc_1313, undefined, t32418, uint32_t(3)); }), ({ const Value t32421 = L2_17171->v; ({ const Value t32422[] = {Value((i_17564 / 4.0))}; invoke(t32421, NM(317), SITE(21065), t32422, uint32_t(1)); }); }), Value((lit__17563 + ((0.16 * num(get(L2_17171->v, NM(1288), SITE(21066)))) * std::exp(((-d_17565) * d_17565)))))}; call(G.mixc_1313, undefined, t32417, uint32_t(3)); }), al_17560}; call(G.css_1312, undefined, t32416, uint32_t(2)); })}; invoke(t32414, NM(226), SITE(21067), t32415, uint32_t(2)); }); });
}
} }
return g_17561;
}
Value w1892(const Call& c) { (void)c; Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17119 = c.fn->held_()[2]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_17123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_17121 = c.fn->held_()[8]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1892(c[0], c[1], c[2], c[3], ground4_17204, c2_17118, box10_17119, right_17149, L2_17171, w_17123, sunX_17156, airy2_17209, st4_17121, here3_17142)); }
// H5 53498
double f2091(Value X_19056, Value world_17120) { 
return (num(({ const Value t36666 = world_17120; ({ const Value t36667[] = {X_19056}; invoke(t36666, NM(338), SITE(23506), t36667, uint32_t(1)); }); })) - 0.12);
}
// function 53681
Value w2210(const Call& c) { (void)c;   const Value c2_19566 = c.fn->held_()[0]; const Value x_19570 = c.fn->held_()[1]; const double a2_19575 = num(c.fn->held_()[2]); const Value b_19576 = c.fn->held_()[3]; const Value w_19572 = c.fn->held_()[4]; const double base9_19590 = num(c.fn->held_()[5]); Box* lo_19586 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span6_19589 = num(c.fn->held_()[7]); const Value h4_19573 = c.fn->held_()[8]; const Value air_19588 = c.fn->held_()[9];  Value q2_19614 = c[0]; Value i_19615 = c[1]; 
return ({ const Value t37394 = c2_19566; const Value t37395 = element(t37394, (truthy(i_19615) ? TX(87) : TX(88))); ({ const Value t37396[] = {f2206(element(q2_19614, 0.0), x_19570, a2_19575, b_19576, w_19572), Value(f2207(element(q2_19614, 1.0), base9_19590, lo_19586, span6_19589, h4_19573, air_19588))}; call(t37395, t37394, t37396, uint32_t(2)); }); });
}
// function 55328
Value w2237(const Call& c) { Globals& G = *now_; (void)c;   const Value looks_19766 = c.fn->held_()[0]; const double G14_19764 = num(c.fn->held_()[1]); const Value K_19756 = c.fn->held_()[2]; const Value f3_19759 = c.fn->held_()[3]; const Value dz_19760 = c.fn->held_()[4]; const Value sd_19763 = c.fn->held_()[5];  Value t_19772 = c[0]; Value j_19773 = c[1]; 
Value look7_19774 = element(looks_19766, j_19773); double g_19775 = Jround(((num(({ Value t37789 = get(t_19772, NM(81), SITE(24293)); add(t37789, get(t_19772, NM(82), SITE(24294))); })) / 2.0) / G14_19764)); double A3_19776 = (g_19775 * G14_19764);
if (truthy(({ const Value t37797 = ({ const Value t37794 = ({ const Value t37793 = ({ const Value t37792 = get(({ Value t37790 = get(K_19756, NM(344), SITE(24295)); element(t37790, get(K_19756, NM(345), SITE(24296))); }), NM(1470), SITE(24297)); truthy(t37792) ? t37792 : get(({ Value t37791 = get(K_19756, NM(344), SITE(24298)); element(t37791, get(K_19756, NM(347), SITE(24299))); }), NM(1470), SITE(24300)); }); truthy(t37793) ? t37793 : Value(less(Value(A3_19776), add(get(t_19772, NM(81), SITE(24301)), Value(90.0)), 2)); }); truthy(t37794) ? t37794 : Value(((A3_19776 + G14_19764) >= (num(get(t_19772, NM(82), SITE(24302))) - 110.0))); }); truthy(t37797) ? t37797 : Value(!truthy(({ const Value t37795 = K_19756; ({ const Value t37796[] = {Value((A3_19776 + (G14_19764 / 2.0))), Value(46.0)}; invoke(t37795, NM(269), SITE(24303), t37796, uint32_t(2)); }); }))); }))) {
return undefined;
}
Value kind3_19777 = ({ const Value t37798 = element(made(SHAPE(400), {TX(1736), TX(1737)}), look7_19774); truthy(t37798) ? t37798 : TX(1738); }); double zc_19778 = (equal(kind3_19777, TX(1737)) ? 74.0 : 92.0); double mc_19779 = (num(f3_19759) / num(add(Value(zc_19778), dz_19760))); Value S_2_19780 = made(SHAPE(401), {({ const Value t37799 = K_19756; ({ const Value t37800[] = {Value((A3_19776 + (equal(kind3_19777, TX(1737)) ? 22.0 : 8.0))), Value(zc_19778)}; invoke(t37799, NM(260), SITE(24304), t37800, uint32_t(2)); }); }), add(({ const Value t37801 = K_19756; ({ const Value t37802[] = {({ const Value t37803 = get(K_19756, NM(62), SITE(24305)); ({ const Value t37804[] = {Value((A3_19776 + 12.0)), Value(zc_19778)}; invoke(t37803, NM(6), SITE(24306), t37804, uint32_t(2)); }); }), Value(zc_19778)}; invoke(t37801, NM(261), SITE(24307), t37802, uint32_t(2)); }); }), Value(2.0)), Value(mc_19779), ({ const Value t37805[] = {K_19756}; call(G.near_332, undefined, t37805, uint32_t(1)); }), get(K_19756, NM(196), SITE(24308)), ({ const Value t37806 = K_19756; ({ const Value t37807[] = {get(K_19756, NM(336), SITE(24309))}; invoke(t37806, NM(188), SITE(24310), t37807, uint32_t(1)); }); }), Value(function(w2238, "r", 1, {sd_19763, Value(g_19775)}, 2)), Value(function(w2239, "lit", 0, {K_19756}, 2))});
if ((equal(kind3_19777, TX(1737)) ? (std::fabs((A3_19776 - num(get(K_19756, NM(81), SITE(24311))))) < 1100.0) : (({ Value t37808 = get(S_2_19780, NM(76), SITE(24312)); less(t37808, add(get(K_19756, NM(264), SITE(24313)), Value((40.0 * mc_19779))), 0); }) && ({ Value t37809 = get(S_2_19780, NM(76), SITE(24314)); less(t37809, Value((num(get(get(K_19756, NM(204), SITE(24315)), NM(0), SITE(24316))) - (170.0 * mc_19779))), 1); })))) {
(void)({ const Value t37811 = ({ const Value t37810 = element(G.sights3_1458, kind3_19777); truthy(t37810) ? t37810 : element(get(G.view2_427, NM(1326), SITE(24317)), kind3_19777); }); ({ const Value t37812[] = {K_19756, made(SHAPE(402), {Value(double(i32(g_19775) & i32(1023.0))), Value(zc_19778), Value(A3_19776)}), S_2_19780}; call(t37811, undefined, t37812, uint32_t(3)); }); });
}
return undefined;
}
// fill 57100
Value f2281(Value g_20075, Value col_20076, Value line8_20077, Value c2_20050) { 
(void)({ const Value t38327 = c2_20050; invoke(t38327, NM(132), SITE(24657), nullptr, uint32_t(0)); });
for (Walk t38328(g_20075); t38328.next();) { Value l_20078 = t38328.now();
(void)({ const Value t38329 = l_20078; ({ const Value t38330[] = {Value(function(w2282, "", 2, {c2_20050}, 2))}; invoke(t38329, NM(12), SITE(24658), t38330, uint32_t(1)); }); });
}
(void)({ const Value t38331 = col_20076; set(c2_20050, NM(49), t38331, SITE(24659)); t38331; });
(void)({ const Value t38332 = c2_20050; invoke(t38332, NM(134), SITE(24660), nullptr, uint32_t(0)); });
if (truthy(line8_20077)) {
{
(void)({ const Value t38333 = line8_20077; set(c2_20050, NM(131), t38333, SITE(24661)); t38333; });
(void)({ const double t38334 = 0.7; set(c2_20050, NM(135), Value(t38334), SITE(24662)); t38334; });
(void)({ const Value t38335 = c2_20050; invoke(t38335, NM(136), SITE(24663), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 58484
Value w2312(const Call& c) { Globals& G = *now_; (void)c;   const Value w_20267 = c.fn->held_()[0]; const double bare6_20264 = num(c.fn->held_()[1]);  Value v_20268 = c[0]; Value i_20269 = c[1]; 
return ({ const Value t38824[] = {v_20268, element(w_20267, i_20269), Value(bare6_20264)}; call(G.mix_26, undefined, t38824, uint32_t(3)); });
}
// r 66142
Value f2486(Value n3_21448, Value world_21426, Box* i_21443) { Globals& G = *now_; 
return ({ const Value t41335[] = {get(world_21426, NM(72), SITE(26444)), add(Value(2200.0), n3_21448), i_21443->v}; call(G.hash_29, undefined, t41335, uint32_t(3)); });
}
Value w2486(const Call& c) { (void)c; const Value world_21426 = c.fn->held_()[0]; Box* i_21443 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2486(c[0], world_21426, i_21443)); }
// function 66305
Value w2501(const Call& c) { (void)c;     Value R3_21595 = c[0]; 
return ({ const Value t41693 = get(R3_21595, NM(393), SITE(26694)); truthy(t41693) ? t41693 : Value(0.0); });
}
// path4 67589
Value f2556(double a0_22006, double a1_22007, double v0_22008, double v1_22009, Value c2_21960, Value l1_21989, Value r12_21990, Value l2_21991, Value r22_21992, Value ya_21993, Value yb_21994, Value yc_21995, Value yd_21996) { 
(void)({ const Value t42400 = c2_21960; invoke(t42400, NM(132), SITE(27153), nullptr, uint32_t(0)); });
(void)({ const Value t42401 = c2_21960; ({ Arr* t42402 = array(1); spread(t42402, f2555(a0_22006, v0_22008, l1_21989, r12_21990, l2_21991, r22_21992, ya_21993, yb_21994, yc_21995, yd_21996)); const Value t42402r = invoke(t42401, NM(139), SITE(27154), t42402->a, uint32_t(t42402->n)); keep(t42402); t42402r; }); });
(void)({ const Value t42403 = c2_21960; ({ Arr* t42404 = array(1); spread(t42404, f2555(a1_22007, v0_22008, l1_21989, r12_21990, l2_21991, r22_21992, ya_21993, yb_21994, yc_21995, yd_21996)); const Value t42404r = invoke(t42403, NM(138), SITE(27155), t42404->a, uint32_t(t42404->n)); keep(t42404); t42404r; }); });
(void)({ const Value t42405 = c2_21960; ({ Arr* t42406 = array(1); spread(t42406, f2555(a1_22007, v1_22009, l1_21989, r12_21990, l2_21991, r22_21992, ya_21993, yb_21994, yc_21995, yd_21996)); const Value t42406r = invoke(t42405, NM(138), SITE(27156), t42406->a, uint32_t(t42406->n)); keep(t42406); t42406r; }); });
(void)({ const Value t42407 = c2_21960; ({ Arr* t42408 = array(1); spread(t42408, f2555(a0_22006, v1_22009, l1_21989, r12_21990, l2_21991, r22_21992, ya_21993, yb_21994, yc_21995, yd_21996)); const Value t42408r = invoke(t42407, NM(138), SITE(27157), t42408->a, uint32_t(t42408->n)); keep(t42408); t42408r; }); });
(void)({ const Value t42409 = c2_21960; invoke(t42409, NM(137), SITE(27158), nullptr, uint32_t(0)); });
return undefined;
}
// function 70126
Value w2652(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_22840 = c.fn->held_()[0]; const Value y_22850 = c.fn->held_()[1]; const double h4_22847 = num(c.fn->held_()[2]); const double m3_22839 = num(c.fn->held_()[3]); const Value x_22849 = c.fn->held_()[4]; const double w_22848 = num(c.fn->held_()[5]); const Value ink_22841 = c.fn->held_()[6]; const Value sd_22837 = c.fn->held_()[7]; Box* i_22843 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_22825 = c.fn->held_()[9]; const Value L2_22833 = c.fn->held_()[10]; const Value css11_22834 = c.fn->held_()[11];  Value K2_22853 = c[0]; 
const Value t44181 = K2_22853; needObject(t44181); Value c3_22854 = get(t44181, NM(99), SITE(28228)); Value lit6_22855 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t44182 = 0.7; set(c3_22854, NM(135), Value(t44182), SITE(28229)); t44182; });
(void)({ const Value t44183 = element(q0_22840, double(i32((num(f2650(4.0, sd_22837, z_22825, i_22843)) * 4.0)) | i32(0.0))); set(c3_22854, NM(49), t44183, SITE(28230)); t44183; });
(void)({ const Value t44184 = c3_22854; invoke(t44184, NM(132), SITE(28231), nullptr, uint32_t(0)); });
double top2_22856 = (num(y_22850) - (h4_22847 * m3_22839));
if ((less(f2650(5.0, sd_22837, z_22825, i_22843), Value(0.25), 0) && (h4_22847 > 60.0))) {
{
(void)({ const Value t44185 = c3_22854; ({ const Value t44186[] = {x_22849, y_22850}; invoke(t44185, NM(139), SITE(28232), t44186, uint32_t(2)); }); });
(void)({ const Value t44187 = c3_22854; ({ const Value t44188[] = {x_22849, Value((top2_22856 + (8.0 * m3_22839)))}; invoke(t44187, NM(138), SITE(28233), t44188, uint32_t(2)); }); });
(void)({ const Value t44189 = c3_22854; ({ const Value t44190[] = {add(x_22849, Value(((w_22848 * m3_22839) * 0.3))), Value(top2_22856)}; invoke(t44189, NM(138), SITE(28234), t44190, uint32_t(2)); }); });
(void)({ const Value t44191 = c3_22854; ({ const Value t44192[] = {add(x_22849, Value((w_22848 * m3_22839))), Value(top2_22856)}; invoke(t44191, NM(138), SITE(28235), t44192, uint32_t(2)); }); });
(void)({ const Value t44193 = c3_22854; ({ const Value t44194[] = {add(x_22849, Value((w_22848 * m3_22839))), y_22850}; invoke(t44193, NM(138), SITE(28236), t44194, uint32_t(2)); }); });
}
} else {
if ((less(f2650(5.0, sd_22837, z_22825, i_22843), Value(0.5), 0) && (h4_22847 > 60.0))) {
{
(void)({ const Value t44195 = c3_22854; ({ const Value t44196[] = {x_22849, y_22850}; invoke(t44195, NM(139), SITE(28237), t44196, uint32_t(2)); }); });
(void)({ const Value t44197 = c3_22854; ({ const Value t44198[] = {x_22849, Value((top2_22856 + (14.0 * m3_22839)))}; invoke(t44197, NM(138), SITE(28238), t44198, uint32_t(2)); }); });
(void)({ const Value t44199 = c3_22854; ({ const Value t44200[] = {add(x_22849, Value(((w_22848 * m3_22839) * 0.18))), Value((top2_22856 + (14.0 * m3_22839)))}; invoke(t44199, NM(138), SITE(28239), t44200, uint32_t(2)); }); });
(void)({ const Value t44201 = c3_22854; ({ const Value t44202[] = {add(x_22849, Value(((w_22848 * m3_22839) * 0.18))), Value(top2_22856)}; invoke(t44201, NM(138), SITE(28240), t44202, uint32_t(2)); }); });
(void)({ const Value t44203 = c3_22854; ({ const Value t44204[] = {add(x_22849, Value(((w_22848 * m3_22839) * 0.82))), Value(top2_22856)}; invoke(t44203, NM(138), SITE(28241), t44204, uint32_t(2)); }); });
(void)({ const Value t44205 = c3_22854; ({ const Value t44206[] = {add(x_22849, Value(((w_22848 * m3_22839) * 0.82))), Value((top2_22856 + (14.0 * m3_22839)))}; invoke(t44205, NM(138), SITE(28242), t44206, uint32_t(2)); }); });
(void)({ const Value t44207 = c3_22854; ({ const Value t44208[] = {add(x_22849, Value((w_22848 * m3_22839))), Value((top2_22856 + (14.0 * m3_22839)))}; invoke(t44207, NM(138), SITE(28243), t44208, uint32_t(2)); }); });
(void)({ const Value t44209 = c3_22854; ({ const Value t44210[] = {add(x_22849, Value((w_22848 * m3_22839))), y_22850}; invoke(t44209, NM(138), SITE(28244), t44210, uint32_t(2)); }); });
}
} else {
(void)({ const Value t44211 = c3_22854; ({ const Value t44212[] = {x_22849, Value(top2_22856), Value((w_22848 * m3_22839)), Value((h4_22847 * m3_22839))}; invoke(t44211, NM(227), SITE(28245), t44212, uint32_t(4)); }); });
}
}
(void)({ const Value t44213 = c3_22854; invoke(t44213, NM(134), SITE(28246), nullptr, uint32_t(0)); });
if (((h4_22847 * m3_22839) > 9.0)) {
{
(void)({ const Value t44214 = ink_22841; set(c3_22854, NM(131), t44214, SITE(28247)); t44214; });
(void)({ const Value t44215 = c3_22854; invoke(t44215, NM(136), SITE(28248), nullptr, uint32_t(0)); });
}
}
double rows2_22857 = Jmin(16.0, double(i32(((h4_22847 * m3_22839) / 4.4)) | i32(0.0))); double cols_22858 = Jmin(5.0, double(i32(((w_22848 * m3_22839) / 3.4)) | i32(0.0)));
{ double e_22859 = 0.0;
for (; (e_22859 < rows2_22857); (e_22859 = (e_22859 + 1.0))) {
{ double k_22860 = 0.0;
for (; (k_22860 < cols_22858); (k_22860 = (k_22860 + 1.0))) {
{
Value v_22861 = ({ const Value t44218[] = {sd_22837, add(Value((num(i_22843->v) * 31.0)), z_22825), Value(e_22859), Value(k_22860)}; call(G.hash_29, undefined, t44218, uint32_t(4)); });
if (less(v_22861, Value(0.5), 0)) {
(void)({ const Value t44219 = element(lit6_22855, (less(v_22861, Value(0.34), 0) ? 0.0 : (less(v_22861, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t44220[] = {listed({add(x_22849, Value((((w_22848 * m3_22839) * (k_22860 + 0.5)) / cols_22858))), Value((top2_22856 + (((h4_22847 * m3_22839) * (e_22859 + 0.6)) / (rows2_22857 + 0.6))))})}; invoke(t44219, NM(5), SITE(28249), t44220, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_22847 > 120.0) && less(get(L2_22833, NM(179), SITE(28250)), Value(0.01), 1))) {
{
(void)({ const Value t44222 = ({ const Value t44221[] = {G.RED8_1985, get(L2_22833, NM(179), SITE(28251))}; call(css11_22834, undefined, t44221, uint32_t(2)); }); set(c3_22854, NM(49), t44222, SITE(28252)); t44222; });
(void)({ const Value t44223 = c3_22854; ({ const Value t44224[] = {Value((num(add(x_22849, Value(((w_22848 * m3_22839) / 2.0)))) - 0.8)), Value((top2_22856 - 1.4)), Value(1.6), Value(1.6)}; invoke(t44223, NM(235), SITE(28253), t44224, uint32_t(4)); }); });
}
}
if (less(get(L2_22833, NM(179), SITE(28254)), Value(0.01), 1)) {
for (Walk t44225(({ const Value t44227 = listed({G.WARM12_1983, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_1911, NM(775), SITE(28255))}); invoke(t44227, NM(3), SITE(28256), nullptr, uint32_t(0)); })); t44225.next();) { const Value t44226 = listOf(t44225.now()); Value e_22862 = element(t44226, 0.0); Value q2_22863 = element(t44226, 1.0);
{
(void)({ const Value t44228 = c3_22854; invoke(t44228, NM(132), SITE(28257), nullptr, uint32_t(0)); });
for (Walk t44229(element(lit6_22855, e_22862)); t44229.next();) { const Value t44230 = listOf(t44229.now()); Value x2_22864 = element(t44230, 0.0); Value y2_22865 = element(t44230, 1.0);
(void)({ const Value t44231 = c3_22854; ({ const Value t44232[] = {Value((num(x2_22864) - 0.6)), Value((num(y2_22865) - 0.6)), Value(1.25), Value(1.25)}; invoke(t44231, NM(227), SITE(28258), t44232, uint32_t(4)); }); });
}
(void)({ const Value t44237 = ({ const Value t44233[] = {q2_22863, Value(({ double t44236 = (0.8 * num(get(L2_22833, NM(179), SITE(28259)))); (t44236 * num(({ const Value t44234 = L2_22833; ({ const Value t44235[] = {Value(0.5), Value(0.5)}; invoke(t44234, NM(231), SITE(28260), t44235, uint32_t(2)); }); }))); }))}; call(css11_22834, undefined, t44233, uint32_t(2)); }); set(c3_22854, NM(49), t44237, SITE(28261)); t44237; });
(void)({ const Value t44238 = c3_22854; invoke(t44238, NM(134), SITE(28262), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_22825, Value(600.0), 0)) {
{
(void)({ const Value t44239 = c3_22854; invoke(t44239, NM(132), SITE(28263), nullptr, uint32_t(0)); });
for (Walk t44240(lit6_22855); t44240.next();) { Value l_22866 = t44240.now();
for (Walk t44241(l_22866); t44241.next();) { const Value t44242 = listOf(t44241.now()); Value x2_22867 = element(t44242, 0.0); Value y2_22868 = element(t44242, 1.0);
(void)({ const Value t44243 = c3_22854; ({ const Value t44244[] = {Value((num(x2_22867) - 0.7)), Value((num(y2_22868) - 0.6)), Value(1.4), Value(1.0)}; invoke(t44243, NM(227), SITE(28264), t44244, uint32_t(4)); }); });
}
}
(void)({ const Value t44246 = ({ const Value t44245[] = {G.BLACK11_1984, Value(0.22)}; call(css11_22834, undefined, t44245, uint32_t(2)); }); set(c3_22854, NM(49), t44246, SITE(28265)); t44246; });
(void)({ const Value t44247 = c3_22854; invoke(t44247, NM(134), SITE(28266), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 71976
Value w2714(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23410 = c.fn->held_()[0];  Value j_23426 = c[0]; 
return ({ const Value t45514[] = {get(get(K_23410, NM(90), SITE(28896)), NM(72), SITE(28897)), Value(2551.0), j_23426}; call(G.hash_29, undefined, t45514, uint32_t(3)); });
}
// shoals 75941
Value f2738(Value K_23582) { Globals& G = *now_; 
const Value t45844 = K_23582; needObject(t45844); Value c2_23583 = get(t45844, NM(99), SITE(29063)); Value css11_23584 = get(t45844, NM(188), SITE(29064)); Value mixc12_23585 = get(t45844, NM(189), SITE(29065)); Value L2_23586 = get(t45844, NM(190), SITE(29066)); Value PX_23587 = get(t45844, NM(260), SITE(29067)); Value PY_23588 = get(t45844, NM(261), SITE(29068)); Value f3_23589 = get(t45844, NM(154), SITE(29069)); Value dz_23590 = get(t45844, NM(249), SITE(29070)); Value box10_23591 = get(t45844, NM(204), SITE(29071)); Value right_23592 = get(t45844, NM(264), SITE(29072)); Value sd_23593 = get(get(K_23582, NM(90), SITE(29073)), NM(72), SITE(29074));
if (less(get(L2_23586, NM(223), SITE(29075)), Value(0.02), 0)) {
return undefined;
}
Value pale2_23594 = ({ const Value t45845[] = {({ const Value t45846 = L2_23586; ({ const Value t45847[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t45846, NM(229), SITE(29076), t45847, uint32_t(1)); }); }), get(L2_23586, NM(238), SITE(29077)), Value(0.25)}; call(mixc12_23585, undefined, t45845, uint32_t(3)); }); Value dark4_23595 = ({ const Value t45848[] = {({ const Value t45849 = L2_23586; ({ const Value t45850[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t45849, NM(229), SITE(29078), t45850, uint32_t(1)); }); }), get(L2_23586, NM(62), SITE(29079)), Value(0.2)}; call(mixc12_23585, undefined, t45848, uint32_t(3)); });
{ Box* e_23596 = box(Value(0.0));
for (bool t45851 = false;; t45851 = true) { if (t45851) { e_23596 = box(e_23596->v); (e_23596->v = Value((num(e_23596->v) + 1.0)));
 } if (!less(e_23596->v, Value(7.0), 0)) break;
{
double z_23597 = (150.0 * Jpow(1.42, num(e_23596->v))); double G14_23598 = (z_23597 * 0.95); double m3_23599 = (num(f3_23589) / num(add(Value(z_23597), dz_23590))); Value y_23600 = ({ const Value t45852[] = {Value(0.0), Value(z_23597)}; call(PY_23588, undefined, t45852, uint32_t(2)); });
if ((less(y_23600, get(K_23582, NM(258), SITE(29080)), 1) || less(y_23600, add(get(K_23582, NM(574), SITE(29081)), Value(2.0)), 0))) {
continue;
}
{ Box* i_23601 = box(Value(std::floor((((({ Value t45855 = get(box10_23591, NM(0), SITE(29082)); (num(t45855) - num(({ const Value t45854[] = {Value(0.0), Value(z_23597)}; call(PX_23587, undefined, t45854, uint32_t(2)); }))); }) / m3_23599) - G14_23598) / G14_23598))));
for (bool t45853 = false;; t45853 = true) { if (t45853) { i_23601 = box(i_23601->v); (i_23601->v = Value((num(i_23601->v) + 1.0)));
 } if (!({ Value t45857 = i_23601->v; less(t45857, Value(((((num(right_23592) - num(({ const Value t45856[] = {Value(0.0), Value(z_23597)}; call(PX_23587, undefined, t45856, uint32_t(2)); }))) / m3_23599) + G14_23598) / G14_23598)), 2); })) break;
{

if (less(f2739(0.0, sd_23593, e_23596, i_23601), Value(0.62), 1)) {
continue;
}
double X_23603 = (num(({ Value t45858 = i_23601->v; add(t45858, f2739(1.0, sd_23593, e_23596, i_23601)); })) * G14_23598); double a2_23604 = ({ double t45862 = ({ double t45861 = ({ Value t45859 = get(L2_23586, NM(223), SITE(29083)); (num(t45859) * (less(f2739(2.0, sd_23593, e_23596, i_23601), Value(0.55), 0) ? 0.3 : 0.26)); }); (t45861 * num(({ const Value t45860[] = {K_23582, Value(X_23603), TX(185)}; call(G.share3_2178, undefined, t45860, uint32_t(3)); }))); }); (t45862 * (1.0 - (0.5 * num(get(get(K_23582, NM(91), SITE(29084)), NM(159), SITE(29085)))))); });
if ((a2_23604 < 0.02)) {
continue;
}
Value x_23605 = ({ const Value t45863[] = {Value(X_23603), Value(z_23597)}; call(PX_23587, undefined, t45863, uint32_t(2)); }); double w_23606 = ((G14_23598 * m3_23599) * (0.3 + (0.4 * num(f2739(3.0, sd_23593, e_23596, i_23601))))); double h4_23607 = Jmax(1.0, ({ double t45865 = (num(({ const Value t45864[] = {Value(0.0), Value((z_23597 * 0.86))}; call(PY_23588, undefined, t45864, uint32_t(2)); })) - num(y_23600)); (t45865 * (0.5 + (0.7 * num(f2739(4.0, sd_23593, e_23596, i_23601))))); }));
(void)({ const Value t45867 = ({ const Value t45866[] = {(less(f2739(2.0, sd_23593, e_23596, i_23601), Value(0.55), 0) ? pale2_23594 : dark4_23595), Value(a2_23604)}; call(css11_23584, undefined, t45866, uint32_t(2)); }); set(c2_23583, NM(49), t45867, SITE(29086)); t45867; });
(void)({ const Value t45868 = c2_23583; invoke(t45868, NM(132), SITE(29087), nullptr, uint32_t(0)); });
(void)({ const Value t45869 = c2_23583; ({ const Value t45870[] = {x_23605, y_23600, Value(w_23606), Value(h4_23607), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t45869, NM(133), SITE(29088), t45870, uint32_t(7)); }); });
(void)({ const Value t45871 = c2_23583; ({ const Value t45872[] = {add(x_23605, Value((w_23606 * (0.5 - num(f2739(5.0, sd_23593, e_23596, i_23601)))))), add(y_23600, Value((h4_23607 * 0.5))), Value((w_23606 * 0.7)), Value((h4_23607 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t45871, NM(133), SITE(29089), t45872, uint32_t(7)); }); });
(void)({ const Value t45873 = c2_23583; invoke(t45873, NM(134), SITE(29090), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 77934
Value w2792(const Call& c) { (void)c;   const double a2_24106 = num(c.fn->held_()[0]); const double w_24107 = num(c.fn->held_()[1]);  Value __24123 = c[0]; Value e_24124 = c[1]; 
return Value(((a2_24106 - 0.5) + ((num(e_24124) * (w_24107 + 1.0)) / 4.0)));
}
// function 81730
Value w2865(const Call& c) { (void)c;   const Value q2_24717 = c.fn->held_()[0]; Box* k_24800 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_24801 = c[0]; 
return Value(({ double t48629 = ({ double t48626 = ({ double t48625 = ({ Value t48624 = ({ Value t48623 = get(q2_24717, NM(1547), SITE(30701)); element(t48623, k_24800->v); }); (num(t48624) - num(get(o_24801, NM(81), SITE(30702)))); }); (t48625 * num(get(o_24801, NM(85), SITE(30703)))); }); (t48626 - (num(get(o_24801, NM(11), SITE(30704))) / 2.0)); }); (t48629 < ({ double t48628 = (14.0 + (num(get(o_24801, NM(141), SITE(30705))) * 2.0)); (t48628 + (({ Value t48627 = get(o_24801, NM(141), SITE(30706)); (num(t48627) * num(get(o_24801, NM(141), SITE(30707)))); }) / 3.0)); })); }));
}
// function 83927
Value w2965(const Call& c) { (void)c;     Value p_25433 = c[0]; Value q2_25434 = c[1]; 
return Value(({ Value t49938 = element(q2_25434, 0.0); (num(t49938) - num(element(p_25433, 0.0))); }));
}
// folk 86013
Value f3141(Value q2_26717, double i_26718) { 
(void)({ const Value t52914 = q2_26717; Value t52913 = get(t52914, NM(96), SITE(33347)); if (!truthy(t52913)) { t52913 = Value(array()); set(t52914, NM(96), t52913, SITE(33348)); } t52913; });
return ({ const Value t52916 = get(q2_26717, NM(96), SITE(33349)); const Value t52917 = Value(i_26718); Value t52915 = element(t52916, t52917); if (!truthy(t52915)) { t52915 = ({ const Value t52918 = Value(function(w3142, "", 0, {q2_26717, Value(i_26718)}, 2)); call(t52918, undefined, nullptr, uint32_t(0)); }); put(t52916, t52917, t52915); } t52915; });
}
// at11 87394
Value f3201(double p_27163, Value q2_27164, double x_27153, double u_27159, double v_27160, Value y_27154) { 
return listed({Value(((x_27153 + (p_27163 * u_27159)) - (num(q2_27164) * v_27160))), ({ Value t53910 = add(y_27154, Value((p_27163 * v_27160))); add(t53910, Value((num(q2_27164) * u_27159))); })});
}
// function 89933
Value w3337(const Call& c) { (void)c;   const Value K_28150 = c.fn->held_()[0];  Value q2_28159 = c[0]; 
return ({ const Value t56164 = get(K_28150, NM(90), SITE(35216)); ({ const Value t56165[] = {q2_28159}; invoke(t56164, NM(338), SITE(35217), t56165, uint32_t(1)); }); });
}
// function 90642
Value w3406(const Call& c) { (void)c;   const Value G14_28653 = c.fn->held_()[0];  Value __28656 = c[0]; Value e_28657 = c[1]; 
return listed({listed({Value(((num(e_28657) * num(G14_28653)) / 8.0)), Value(0.0)}), listed({Value(((num(e_28657) * num(G14_28653)) / 8.0)), Value(1.2)})});
}
// rect 94929
Value w3501(const Call& c) { (void)c; Value self = c.self;  Box* cur_29370 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29367 = c.fn->held_()[1]; Box* subs_29369 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_29368 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_29442 = c[0]; Value y_29443 = c[1]; Value w_29444 = c[2]; Value h4_29445 = c[3]; 
(void)(cur_29370->v = null);
for (Walk t59641(listed({listed({x_29442, y_29443}), listed({add(x_29442, w_29444), y_29443}), listed({add(x_29442, w_29444), add(y_29443, h4_29445)}), listed({x_29442, add(y_29443, h4_29445)})})); t59641.next();) { const Value t59642 = listOf(t59641.now()); Value e_29446 = element(t59642, 0.0); Value g_29447 = element(t59642, 1.0);
(void)f3489(self, e_29446, g_29447, undefined, cur_29370, subs_29369, M6_29368);
}
(void)(cur_29370->v = null);
(void)({ const Value t59643 = get(own8_29367, NM(227), SITE(36947)); ({ const Value t59644[] = {self, x_29442, y_29443, w_29444, h4_29445}; invoke(t59643, NM(272), SITE(36948), t59644, uint32_t(5)); }); });
return undefined;
}
// function 96151
Value w3554(const Call& c) { Globals& G = *now_; (void)c;     Value x2_29858 = c[0]; 
return listed({x2_29858, Value(G.TZ_897)});
}
// function 98105
Value w3594(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30110 = c.fn->held_()[0]; const Value b_30111 = c.fn->held_()[1]; const Value c2_30112 = c.fn->held_()[2];  Value q2_30114 = c[0]; 
return ({ const bool t61042 = ((!equal(q2_30114, a2_30110) && !equal(q2_30114, b_30111)) && !equal(q2_30114, c2_30112)); !t61042 ? Value(t61042) : ({ const Value t61041[] = {listed({a2_30110, b_30111, c2_30112}), element(q2_30114, 0.0), element(q2_30114, 1.0)}; call(G.inside6_2982, undefined, t61041, uint32_t(3)); }); });
}
// function 98404
Value w3659(const Call& c) { (void)c;   Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_30429 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_30432 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_30440 = c[0]; Value h4_30441 = c[1]; Value b_30442 = c[2]; 
return listed({Value((num(b_30442) - num(B8_30149->v))), Value(({ double t61468 = (num(a2_30440) - num(x_30429->v)); Jhypot(t61468, (num(h4_30441) - num(y_30432->v))); }))});
}
// bare6 102185
Value f3902(Value z_31868, Value Ol_31799, Value len_31791) { Globals& G = *now_; 
return element(({ const Value t64156 = Ol_31799; ({ const Value t64157[] = {({ const Value t64158[] = {z_31868, Value(1.0), Value((num(len_31791) - 1.0))}; call(G.clamp_25, undefined, t64158, uint32_t(3)); })}; invoke(t64156, NM(6), SITE(40050), t64157, uint32_t(1)); }); }), 0.0);
}
// star 127036
Value f4152(Value p_33245, Value s2_33246) { Globals& G = *now_; if (missing(s2_33246)) s2_33246 = Value(object()); 
Value R3_33247 = ({ const Value t66418[] = {Value(17.0)}; call(G.rng_3780, undefined, t66418, uint32_t(1)); }); Value steel_33248 = ({ const Value t66419 = p_33245; ({ const Value t66420[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(2426)}), listed({Value(0.4), TX(2427)}), listed({Value(1.0), TX(2428)})}; invoke(t66419, NM(192), SITE(41143), t66420, uint32_t(7)); }); });
{ Box* q2_33249 = box(Value(0.0));
for (bool t66421 = false;; t66421 = true) { if (t66421) { q2_33249 = box(q2_33249->v); (q2_33249->v = Value((num(q2_33249->v) + 1.0)));
 } if (!less(q2_33249->v, Value(9.0), 0)) break;
(void)({ const Value t66422 = p_33245; ({ const Value t66423[] = {Value(0.0), Value(0.0), Value(function(w4153, "", 1, {Value(reinterpret_cast<uint64_t>(q2_33249), 0), steel_33248, s2_33246, R3_33247}, 2)), Value((({ Value t66424 = q2_33249->v; (num(t66424) * num(G.TAU59_3778)); }) / 9.0))}; invoke(t66422, NM(404), SITE(41144), t66423, uint32_t(4)); }); });
} }
(void)({ const Value t66425 = p_33245; ({ const Value t66426[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t66427 = p_33245; ({ const Value t66428[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(2429)}), listed({Value(1.0), TX(2426)})}; invoke(t66427, NM(192), SITE(41145), t66428, uint32_t(6)); }); })}; invoke(t66425, NM(80), SITE(41146), t66426, uint32_t(4)); }); });
(void)({ const Value t66429 = p_33245; ({ const Value t66430[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(2430), Value(0.013)}; invoke(t66429, NM(80), SITE(41147), t66430, uint32_t(6)); }); });
{ Box* n3_33258 = box(Value(0.0));
for (bool t66431 = false;; t66431 = true) { if (t66431) { n3_33258 = box(n3_33258->v); (n3_33258->v = Value((num(n3_33258->v) + 1.0)));
 } if (!less(n3_33258->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_33258->v), 9.0) > 3.0) || less(n3_33258->v, Value(9.0), 1))) {
(void)({ const Value t66432 = p_33245; ({ const Value t66433[] = {({ const Value t66435 = ({ const Value t66434[] = {Value(0.011)}; call(G.hex9_3786, undefined, t66434, uint32_t(1)); }); ({ const Value t66436[] = {Value(function(w4154, "", 1, {Value(reinterpret_cast<uint64_t>(n3_33258), 0)}, 2))}; invoke(t66435, NM(41), SITE(41148), t66436, uint32_t(1)); }); }), TX(2431), G.INK6_3779, Value(0.002)}; invoke(t66432, NM(571), SITE(41149), t66433, uint32_t(4)); }); });
}
} }
(void)({ const Value t66437[] = {p_33245, ({ const Value t66438 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t66439[] = {Value(function(w4155, "", 1, {}, 2))}; invoke(t66438, NM(41), SITE(41150), t66439, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_3787, undefined, t66437, uint32_t(3)); });
(void)({ const Value t66440 = p_33245; ({ const Value t66441[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t66442 = p_33245; ({ const Value t66443[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(2432)}), listed({Value(1.0), TX(2433)})}; invoke(t66442, NM(192), SITE(41151), t66443, uint32_t(6)); }); })}; invoke(t66440, NM(80), SITE(41152), t66441, uint32_t(4)); }); });
{ double n3_33263 = 0.0;
for (; (n3_33263 < 12.0); (n3_33263 = (n3_33263 + 1.0))) {
{
double a2_33264 = ({ Value t66445 = call(R3_33247, undefined, nullptr, uint32_t(0)); (num(t66445) * num(G.TAU59_3778)); });
(void)({ const Value t66446 = p_33245; ({ const Value t66447[] = {listed({listed({Value((std::cos(a2_33264) * 0.165)), Value((std::sin(a2_33264) * 0.165))}), listed({Value((std::cos((a2_33264 + 0.1)) * (0.18 + (num(call(R3_33247, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_33264 + 0.1)) * (0.18 + (num(call(R3_33247, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(2434), Value(0.003)}; invoke(t66446, NM(156), SITE(41153), t66447, uint32_t(3)); }); });
}
} }
(void)({ const Value t66448 = p_33245; ({ const Value t66449[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(2435), Value(0.0), Value(0.01)}; invoke(t66448, NM(97), SITE(41154), t66449, uint32_t(7)); }); });
(void)({ const Value t66450 = p_33245; ({ const Value t66451[] = {TX(2436), Value(0.0), TX(2435), Value(0.009)}; invoke(t66450, NM(755), SITE(41155), t66451, uint32_t(4)); }); });
if ((({ Value t66452 = get(p_33245, NM(107), SITE(41156)); (num(t66452) * num(get(G.Pen4_3714, NM(74), SITE(41157)))); }) > 190.0)) {
(void)({ const Value t66453 = p_33245; ({ const Value t66454[] = {TX(2437), Value(0.0), Value((-0.124)), Value(0.04), TX(2438), TX(34), Value(600.0)}; invoke(t66453, NM(93), SITE(41158), t66454, uint32_t(7)); }); });
}
(void)({ const Value t66455 = p_33245; ({ const Value t66456[] = {Value(0.0), Value(0.0), Value(function(w4156, "", 1, {}, 2)), Value((-0.3))}; invoke(t66455, NM(404), SITE(41159), t66456, uint32_t(4)); }); });
if (!equal(get(s2_33246, NM(1634), SITE(41160)), Value(0.0))) {
{
(void)({ const Value t66457 = p_33245; ({ const Value t66458[] = {Value(0.3), Value((-0.42)), Value(function(w4157, "", 1, {}, 2)), Value((-0.35))}; invoke(t66457, NM(404), SITE(41161), t66458, uint32_t(4)); }); });
(void)({ const Value t66459 = p_33245; ({ const Value t66460[] = {Value((-0.235)), Value((-0.5)), Value(function(w4158, "", 1, {}, 2)), Value(0.5)}; invoke(t66459, NM(404), SITE(41162), t66460, uint32_t(4)); }); });
(void)({ const Value t66461 = p_33245; ({ const Value t66462[] = {Value(0.13), Value((-0.6)), Value(function(w4159, "", 1, {}, 2)), Value((-0.3))}; invoke(t66461, NM(404), SITE(41163), t66462, uint32_t(4)); }); });
}
}
return undefined;
}
Value w4152(const Call& c) { (void)c;  return Value(f4152(c[0], c[1])); }
// function 127118
Value w4164(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_33272 = c.fn->held_()[0];  Value p2_33291 = c[0]; 
return ({ const Value t66564[] = {p2_33291, Value(0.05), Value(less(hot3_33272, Value(0.7), 1))}; call(G.spud_3788, undefined, t66564, uint32_t(3)); });
}
// function 130789
Value w4187(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_33499 = c.fn->held_()[0]; const Value s2_33502 = c.fn->held_()[1]; const double y02_33504 = num(c.fn->held_()[2]);  const Value t67136 = listOf(c[0]); Value X_33518 = element(t67136, 0.0); Value Y_33519 = element(t67136, 1.0); Value i_33520 = c[1]; 
return listed({Value(({ double t67140 = ({ double t67137 = (num(X_33518) * 0.98); (t67137 + (num(mid6_33499) * 0.02)); }); (t67140 + ((num(({ const Value t67138[] = {Value(({ double t67139 = (num(i_33520) * 3.0); (t67139 + (num(element(s2_33502, 4.0)) * 40.0)); }))}; call(G.rand_3900, undefined, t67138, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t67141[] = {Value(y02_33504), Y_33519, Value((0.45 + (0.22 * num(({ const Value t67142[] = {Value(({ double t67143 = (num(i_33520) * 5.0); (t67143 + (num(element(s2_33502, 3.0)) * 30.0)); }))}; call(G.rand_3900, undefined, t67142, uint32_t(1)); })))))}; call(G.mix14_3895, undefined, t67141, uint32_t(3)); })});
}
// untilStop 132185
Value f4228(Value ghost2_33727, Value finish2_33728, Value end_33729) { 
Value n3_33730 = ({ const Value t67556 = ghost2_33727; ({ const Value t67557[] = {Value(function(w4229, "", 1, {finish2_33728}, 2))}; invoke(t67556, NM(475), SITE(41750), t67557, uint32_t(1)); }); });
if (less(n3_33730, Value(0.0), 0)) {
(void)(n3_33730 = Value((num(lengthOf(ghost2_33727, SITE(41751))) - 1.0)));
}
Value pos_33731 = ({ const Value t67558 = ghost2_33727; ({ const Value t67559[] = {Value(0.0), add(n3_33730, Value(1.0))}; invoke(t67558, NM(187), SITE(41752), t67559, uint32_t(2)); }); });
Value p_33732 = element(pos_33731, n3_33730); double v_33733 = (({ Value t67560 = element(pos_33731, n3_33730); (num(t67560) - num(element(pos_33731, Jmax(0.0, (num(n3_33730) - 1.0))))); }) * 10.0);
double dec_33734 = Jmax(6.9, ({ double t67563 = ({ double t67561 = v_33733; (t67561 * v_33733); }); (t67563 / (2.0 * Jmax(5.0, ({ double t67562 = (num(end_33729) - 12.0); (t67562 - num(p_33732)); })))); }));
while (((v_33733 > 0.0) && less(lengthOf(pos_33731, SITE(41753)), Value(2400.0), 0))) {
{
(void)(v_33733 = Jmax(0.0, (v_33733 - (dec_33734 * 0.1))));
(void)(p_33732 = ({ Value t67564 = p_33732; add(t67564, Value((v_33733 * 0.1))); }));
(void)({ const Value t67565 = pos_33731; ({ const Value t67566[] = {p_33732}; invoke(t67565, NM(5), SITE(41754), t67566, uint32_t(1)); }); });
}
}
return pos_33731;
}
// function 135548
Value w4236(const Call& c) { (void)c;   const Value n3_33783 = c.fn->held_()[0]; const Value left_33781 = c.fn->held_()[1];  Value q3_33789 = c[0]; 
return Value(({ double t67650 = (num(element(n3_33783, get(q3_33789, NM(46), SITE(41809)))) * 2.0); less(Value(t67650), lengthOf(left_33781, SITE(41810)), 1); }));
}
// fell 139645
Value f4269(Value s2_33997, Value c2_33998, Value where_33999, Box* stamp3_33889, Box* note2_33882) { Globals& G = *now_; 
Value D9_34000 = ({ Value t67916 = G.DOOMED_162; element(t67916, get(c2_33998, NM(1818), SITE(42108))); });
(void)({ const double t67917 = 0.0; put(c2_33998, get(D9_34000, NM(478), SITE(42109)), Value(t67917)); t67917; });
Value d_34001 = get(get(s2_33997, NM(1815), SITE(42110)), NM(1818), SITE(42111));
if (truthy(d_34001)) {
(void)({ const Value t67918 = global(NM(2), SITE(42112)); ({ const Value t67919[] = {d_34001, made(SHAPE(625), {TX(2576), add(({ const Value t67920[] = {s2_33997}; call(stamp3_33889->v, undefined, t67920, uint32_t(1)); }), Value(1.0))})}; invoke(t67918, NM(400), SITE(42113), t67919, uint32_t(2)); }); });
}
(void)({ const Value t67921[] = {s2_33997, ({ const Value t67922 = element(get(D9_34000, NM(1819), SITE(42114)), where_33999); truthy(t67922) ? t67922 : get(get(D9_34000, NM(1819), SITE(42115)), NM(385), SITE(42116)); }), TX(2577)}; call(note2_33882->v, undefined, t67921, uint32_t(3)); });
return get(D9_34000, NM(1820), SITE(42117));
}
Value w4269(const Call& c) { (void)c; Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_33882 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4269(c[0], c[1], c[2], stamp3_33889, note2_33882)); }
// function 139750
Value w4280(const Call& c) { (void)c;   const Value s2_34021 = c.fn->held_()[0];  Value id_34043 = c[0]; 
return Value(less(get(element(get(s2_34021, NM(1841), SITE(42286)), id_34043), NM(156), SITE(42287)), Value(0.0), 1));
}
// function 139530
Value w4341(const Call& c) { (void)c;     Value x_34203 = c[0]; 
return Value(!equal(x_34203, TX(2566)));
}
// R3 140224
Value f4402(bool win3_34385, Value why_34386, double margin_34387) { Globals& G = *now_; if (missing(margin_34387)) margin_34387 = 0.0; 
return made(SHAPE(676), {Value(win3_34385), why_34386, Value((truthy(margin_34387) ? Jmax(0.001, num(({ const Value t69074[] = {Value(std::fabs(margin_34387))}; call(G.r3_4148, undefined, t69074, uint32_t(1)); }))) : 0.0))});
}
// eventInfo 141633
Value f4478(Value s2_34652, Value key7_34653) { Globals& G = *now_; 
const Value t69937 = listOf(({ const Value t69935 = key7_34653; ({ const Value t69936[] = {TX(102)}; invoke(t69935, NM(45), SITE(43945), t69936, uint32_t(1)); }); })); Value k_34654 = element(t69937, 0.0); Value x_34655 = element(t69937, 1.0); Value q2_34656 = made(SHAPE(701), {key7_34653, k_34654});
if (equal(k_34654, TX(2984))) {
return ({ Obj* t69938 = object(8); copyInto(t69938, q2_34656); t69938->put(NM(18), (equal(x_34655, TX(2987)) ? TX(2985) : TX(2986))); t69938->put(NM(223), TX(2988)); t69938->put(NM(1881), Value(G.FRIDAY_4198)); t69938->put(NM(1300), Value(2.0)); t69938->put(NM(1958), Value(6.0)); t69938->put(NM(930), Value(0.0)); t69938->put(NM(60), (equal(x_34655, TX(2987)) ? TX(2989) : TX(2990))); Value{t69938}; });
}
if (equal(k_34654, TX(511))) {
{
Value c2_34657 = element(G.CLASSES_4187, x_34655);
return ({ Obj* t69939 = object(15); copyInto(t69939, q2_34656); t69939->put(NM(1925), x_34655); t69939->put(NM(18), glue({TX(2991), Value((num(get(s2_34652, NM(1789), SITE(43946))) / 2.0)), TX(2680), get(c2_34657, NM(18), SITE(43947))})); t69939->put(NM(223), TX(2992)); t69939->put(NM(1881), get(c2_34657, NM(1881), SITE(43948))); t69939->put(NM(1959), get(c2_34657, NM(1959), SITE(43949))); t69939->put(NM(1882), get(c2_34657, NM(1882), SITE(43950))); t69939->put(NM(1300), Value(2.0)); t69939->put(NM(1958), Value(1.0)); t69939->put(NM(930), Value(4.0)); t69939->put(NM(1920), Value(true)); t69939->put(NM(1023), get(c2_34657, NM(1023), SITE(43951))); t69939->put(NM(587), get(c2_34657, NM(587), SITE(43952))); t69939->put(NM(603), get(c2_34657, NM(603), SITE(43953))); t69939->put(NM(60), glue({TX(2993), (less(get(c2_34657, NM(1023), SITE(43955)), Value(8.0), 0) ? TX(26) : add(({ const Value t69940[] = {get(c2_34657, NM(1023), SITE(43954))}; call(G.sec4_4152, undefined, t69940, uint32_t(1)); }), TX(2994))), (less(get(c2_34657, NM(587), SITE(43958)), Value(25.0), 0) ? ({ Value t69942 = add((less(get(c2_34657, NM(1023), SITE(43956)), Value(8.0), 0) ? TX(26) : TX(2680)), TX(2995)); add(t69942, ({ const Value t69941[] = {get(c2_34657, NM(587), SITE(43957))}; call(G.sec4_4152, undefined, t69941, uint32_t(1)); })); }) : TX(26)), TX(2624)})); Value{t69939}; });
}
}
if (equal(k_34654, TX(2928))) {
{
Value g_34658 = element(G.GROUPS2_4189, x_34655);
return ({ Obj* t69943 = object(13); copyInto(t69943, q2_34656); t69943->put(NM(1960), x_34655); t69943->put(NM(18), glue({TX(2996), get(g_34658, NM(18), SITE(43959))})); t69943->put(NM(223), TX(2992)); t69943->put(NM(1881), get(g_34658, NM(1881), SITE(43960))); t69943->put(NM(1882), get(g_34658, NM(1882), SITE(43961))); t69943->put(NM(1300), Value(2.0)); t69943->put(NM(1958), Value(1.0)); t69943->put(NM(930), Value(3.0)); t69943->put(NM(1363), get(g_34658, NM(1363), SITE(43962))); t69943->put(NM(1664), Value(true)); t69943->put(NM(603), get(g_34658, NM(603), SITE(43963))); t69943->put(NM(60), (equal(x_34655, TX(2999)) ? TX(2997) : glue({TX(2998), ({ const Value t69944[] = {Value((num(({ const Value t69945 = global(NM(39), SITE(43964)); ({ Arr* t69946 = array(1); spread(t69946, ({ const Value t69947 = get(g_34658, NM(1363), SITE(43965)); ({ const Value t69948[] = {Value(function(w4479, "", 1, {}, 2))}; invoke(t69947, NM(41), SITE(43966), t69948, uint32_t(1)); }); })); const Value t69946r = invoke(t69945, NM(251), SITE(43967), t69946->a, uint32_t(t69946->n)); keep(t69946); t69946r; }); })) * 0.985))}; call(G.sec4_4152, undefined, t69944, uint32_t(1)); }), TX(2624)}))); Value{t69943}; });
}
}
if (equal(k_34654, TX(3000))) {
return ({ Obj* t69949 = object(13); copyInto(t69949, q2_34656); t69949->put(NM(9), TX(2799)); t69949->put(NM(18), TX(3001)); t69949->put(NM(223), TX(2992)); t69949->put(NM(1881), Value(25.0)); t69949->put(NM(1882), listed({Value(200.0), Value(50.0), Value(0.0)})); t69949->put(NM(1300), Value(0.0)); t69949->put(NM(1958), Value(1.0)); t69949->put(NM(930), Value(2.0)); t69949->put(NM(1920), Value(true)); t69949->put(NM(59), Value(true)); t69949->put(NM(603), Value(3.0)); t69949->put(NM(60), TX(3002)); Value{t69949}; });
}
if (equal(k_34654, TX(2799))) {
return ({ Obj* t69950 = object(12); copyInto(t69950, q2_34656); t69950->put(NM(18), TX(3003)); t69950->put(NM(223), TX(2992)); t69950->put(NM(1881), Value(50.0)); t69950->put(NM(1882), listed({Value(1000.0), Value(350.0), Value(140.0)})); t69950->put(NM(1300), Value(0.0)); t69950->put(NM(1958), Value(0.0)); t69950->put(NM(930), Value(3.0)); t69950->put(NM(1920), Value(true)); t69950->put(NM(1286), Value(true)); t69950->put(NM(603), Value(5.0)); t69950->put(NM(60), TX(3004)); Value{t69950}; });
}
if (truthy(({ const bool t69951 = equal(k_34654, TX(3005)); !t69951 ? Value(t69951) : x_34655; }))) {
return ({ Obj* t69952 = object(14); copyInto(t69952, q2_34656); t69952->put(NM(18), TX(3006)); t69952->put(NM(223), TX(2992)); t69952->put(NM(1881), Value(600.0)); t69952->put(NM(1959), Value(150.0)); t69952->put(NM(1882), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t69952->put(NM(1300), Value(2.0)); t69952->put(NM(1958), Value(1.0)); t69952->put(NM(930), Value(6.0)); t69952->put(NM(1920), Value(true)); t69952->put(NM(1407), Value(0.62)); t69952->put(NM(603), Value(25.0)); t69952->put(NM(1961), Value(200.0)); t69952->put(NM(60), TX(3007)); Value{t69952}; });
}
if (equal(k_34654, TX(3005))) {
return ({ Obj* t69953 = object(14); copyInto(t69953, q2_34656); t69953->put(NM(18), TX(3008)); t69953->put(NM(223), TX(2992)); t69953->put(NM(1881), Value(250.0)); t69953->put(NM(1959), Value(75.0)); t69953->put(NM(1882), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t69953->put(NM(1300), Value(2.0)); t69953->put(NM(1958), Value(1.0)); t69953->put(NM(930), Value(5.0)); t69953->put(NM(1920), Value(true)); t69953->put(NM(1407), Value(0.8)); t69953->put(NM(603), Value(12.0)); t69953->put(NM(1961), Value(120.0)); t69953->put(NM(60), TX(3009)); Value{t69953}; });
}
if (equal(k_34654, TX(2278))) {
{
Value w_34660 = ({ Value t69955; t69955 = ({ const Value t69956 = element(G.LAND_4274, x_34655); if (t69956.none()) goto L69954; get(t69956, NM(1420), SITE(43968)); }); L69954: t69955; });
return ({ const Value t69967 = w_34660; !truthy(t69967) ? t69967 : ({ Obj* t69957 = object(16); copyInto(t69957, q2_34656); t69957->put(NM(9), TX(3005)); t69957->put(NM(1420), x_34655); t69957->put(NM(18), get(w_34660, NM(18), SITE(43969))); t69957->put(NM(223), TX(2992)); t69957->put(NM(1881), get(w_34660, NM(1881), SITE(43970))); t69957->put(NM(1882), ({ const Value t69959 = ({ Arr* t69958 = array(2); spread(t69958, get(w_34660, NM(1882), SITE(43971))); t69958->push(Value(0.0)); Value{t69958}; }); ({ const Value t69960[] = {Value(0.0), Value(5.0)}; invoke(t69959, NM(187), SITE(43972), t69960, uint32_t(2)); }); })); t69957->put(NM(1300), get(w_34660, NM(1300), SITE(43973))); t69957->put(NM(1958), Value(1.0)); t69957->put(NM(930), Value(4.0)); t69957->put(NM(1920), Value(true)); t69957->put(NM(1407), Value(0.95)); t69957->put(NM(603), Value(8.0)); t69957->put(NM(1463), get(w_34660, NM(1463), SITE(43974))); t69957->put(NM(1961), ({ const Value t69961[] = {Value((80.0 + (num(get(w_34660, NM(1463), SITE(43975))) * 0.45)))}; call(G.round52_4151, undefined, t69961, uint32_t(1)); })); t69957->put(NM(60), glue({get(w_34660, NM(60), SITE(43976)), TX(183), (equal(x_34655, G.here_4292) ? glue({get(w_34660, NM(1463), SITE(43977)), TX(3010)}) : (truthy(({ const Value t69966 = ({ const Value t69962 = listed({TX(12), TX(19)}); ({ const Value t69963[] = {x_34655}; invoke(t69962, NM(241), SITE(43982), t69963, uint32_t(1)); }); }); !truthy(t69966) ? t69966 : ({ const Value t69964 = listed({TX(12), TX(19)}); ({ const Value t69965[] = {G.here_4292}; invoke(t69964, NM(241), SITE(43983), t69965, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4274, x_34655), NM(18), SITE(43978)), TX(2680), get(w_34660, NM(1463), SITE(43979)), TX(3010)}) : glue({get(element(G.LAND_4274, x_34655), NM(18), SITE(43980)), TX(3011), get(w_34660, NM(1463), SITE(43981)), TX(1689)}))), TX(2624)})); Value{t69957}; }); });
}
}
if (equal(k_34654, TX(3012))) {
return ({ Obj* t69968 = object(9); copyInto(t69968, q2_34656); t69968->put(NM(18), TX(3013)); t69968->put(NM(223), TX(2992)); t69968->put(NM(1881), Value(150.0)); t69968->put(NM(1300), Value(num(x_34655))); t69968->put(NM(1958), Value(0.0)); t69968->put(NM(930), Value(0.0)); t69968->put(NM(1423), Value(2.0)); t69968->put(NM(60), glue({TX(3014), ({ Value t69969 = listed({TX(26), TX(26), TX(26), TX(3015), TX(3016)}); element(t69969, num(x_34655)); }), TX(3017)})); Value{t69968}; });
}
if (equal(k_34654, TX(2937))) {
return ({ Obj* t69970 = object(12); copyInto(t69970, q2_34656); t69970->put(NM(18), (truthy(({ const Value t69976 = ({ const Value t69971 = G.GROUPC_4325; ({ const Value t69972[] = {Value(num(x_34655))}; invoke(t69971, NM(241), SITE(43984), t69972, uint32_t(1)); }); }); !truthy(t69976) ? t69976 : ({ const Value t69973 = G.GROUPC_4325; ({ const Value t69974[] = {({ const Value t69975[] = {Value(num(x_34655))}; call(G.foeOf_4326, undefined, t69975, uint32_t(1)); })}; invoke(t69973, NM(241), SITE(43985), t69974, uint32_t(1)); }); }); })) ? TX(3018) : TX(3019))); t69970->put(NM(223), TX(2992)); t69970->put(NM(1881), Value(0.0)); t69970->put(NM(1300), Value(2.0)); t69970->put(NM(1958), Value(1.0)); t69970->put(NM(930), Value(1.0)); t69970->put(NM(1664), Value(true)); t69970->put(NM(878), Value(num(x_34655))); t69970->put(NM(1882), listed({Value(2000.0), Value(1000.0)})); t69970->put(NM(603), Value(8.0)); t69970->put(NM(60), glue({TX(3020), ({ const Value t69977[] = {Value(num(x_34655))}; call(G.carName_4167, undefined, t69977, uint32_t(1)); }), TX(3021), ({ const Value t69978[] = {({ const Value t69979[] = {Value(num(x_34655))}; call(G.foeOf_4326, undefined, t69979, uint32_t(1)); })}; call(G.carName_4167, undefined, t69978, uint32_t(1)); }), TX(3022)})); Value{t69970}; });
}
if (equal(k_34654, TX(3023))) {
{
Value g_34661 = ({ Value t69980 = get(s2_34652, NM(1825), SITE(43986)); element(t69980, num(x_34655)); });
if (!truthy(g_34661)) {
return null;
}
return ({ Obj* t69981 = object(10); copyInto(t69981, q2_34656); t69981->put(NM(18), glue({TX(3024), get(({ Value t69982 = G.RIVALS_4204; element(t69982, get(g_34661, NM(1682), SITE(43987))); }), NM(86), SITE(43988))})); t69981->put(NM(223), TX(2988)); t69981->put(NM(1881), Value(0.0)); t69981->put(NM(1300), get(g_34661, NM(1300), SITE(43989))); t69981->put(NM(1958), Value(0.0)); t69981->put(NM(930), Value(1.0)); t69981->put(NM(192), g_34661); t69981->put(NM(1664), Value(true)); t69981->put(NM(60), (truthy(get(g_34661, NM(775), SITE(43991))) ? TX(3025) : glue({({ const Value t69983[] = {get(g_34661, NM(1934), SITE(43990))}; call(G.money_4150, undefined, t69983, uint32_t(1)); }), TX(3026)}))); Value{t69981}; });
}
}
return null;
}
// recordRun 142169
Value f4531(Value s2_34857, Value e_34858, Value car3_34859, Value me_34860, Value dead2_34861) { Globals& G = *now_; 
({ const Value t70839 = e_34858; const Value t70841 = get(t70839, NM(1423), SITE(44933)); const double t70842 = (num(t70841) - 1.0); set(t70839, NM(1423), Value(t70842), SITE(44934)); t70842; });
if (truthy(dead2_34861)) {
{
(void)({ const Value t70843 = get(e_34858, NM(1904), SITE(44935)); ({ const Value t70844[] = {dead2_34861}; invoke(t70843, NM(5), SITE(44936), t70844, uint32_t(1)); }); });
(void)({ const bool t70845 = true; set(e_34858, NM(1820), Value(t70845), SITE(44937)); t70845; });
}
}
bool good_34862 = (!looseEqual(get(me_34860, NM(1919), SITE(44938)), null) && less(get(me_34860, NM(1438), SITE(44939)), Value(0.0), 3));
if (!truthy(get(e_34858, NM(431), SITE(44940)))) {
{
if ((good_34862 && ({ Value t70846 = get(me_34860, NM(1919), SITE(44941)); less(t70846, get(e_34858, NM(723), SITE(44942)), 0); }))) {
{
(void)({ const Value t70847 = get(me_34860, NM(1919), SITE(44943)); set(e_34858, NM(431), t70847, SITE(44944)); t70847; });
(void)({ const Value t70851 = glue({({ const Value t70848[] = {get(me_34860, NM(1919), SITE(44945)), Value(3.0)}; call(G.sec4_4152, undefined, t70848, uint32_t(2)); }), TX(3159), ({ const Value t70849[] = {get(e_34858, NM(723), SITE(44946)), Value(3.0)}; call(G.sec4_4152, undefined, t70849, uint32_t(2)); }), TX(3160), ({ const Value t70850[] = {Value((num(get(me_34860, NM(1919), SITE(44947))) * 1.01)), Value(3.0)}; call(G.sec4_4152, undefined, t70850, uint32_t(2)); }), TX(3161)}); set(e_34858, NM(1994), t70851, SITE(44948)); t70851; });
}
} else {
(void)({ const Value t70854 = (looseEqual(get(me_34860, NM(1919), SITE(44951)), null) ? TX(3085) : glue({({ const Value t70852[] = {get(me_34860, NM(1919), SITE(44949)), Value(3.0)}; call(G.sec4_4152, undefined, t70852, uint32_t(2)); }), TX(3159), ({ const Value t70853[] = {get(e_34858, NM(723), SITE(44950)), Value(3.0)}; call(G.sec4_4152, undefined, t70853, uint32_t(2)); }), TX(2624)})); set(e_34858, NM(1994), t70854, SITE(44952)); t70854; });
}
(void)({ const Value t70855 = ((less(get(e_34858, NM(1423), SITE(44953)), Value(0.0), 1) && !truthy(dead2_34861)) ? TX(3064) : TX(3088)); set(e_34858, NM(1681), t70855, SITE(44954)); t70855; });
if (truthy(({ const Value t70857 = get(e_34858, NM(431), SITE(44955)); !truthy(t70857) ? t70857 : ({ const bool t70856 = less(get(e_34858, NM(1423), SITE(44956)), Value(0.0), 2); t70856 ? Value(t70856) : dead2_34861; }); }))) {
{
(void)({ const Value t70858 = get(e_34858, NM(1904), SITE(44957)); ({ const Value t70859[] = {TX(3162)}; invoke(t70858, NM(5), SITE(44958), t70859, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_34862 && ({ Value t70860 = get(me_34860, NM(1919), SITE(44959)); less(t70860, Value((num(get(e_34858, NM(431), SITE(44960))) * 1.01)), 2); }))) {
{
double et_34863 = ({ Value t70861 = get(e_34858, NM(431), SITE(44961)); Jmin(num(t70861), num(get(me_34860, NM(1919), SITE(44962)))); });
(void)({ Value t70864 = get(s2_34857, NM(980), SITE(44964)); Value t70865 = glue({get(car3_34859, NM(78), SITE(44965)), TX(2624), get(e_34858, NM(1300), SITE(44966))}); ({ const Value t70863 = made(SHAPE(727), {({ const Value t70862[] = {Value(et_34863)}; call(G.r3_4148, undefined, t70862, uint32_t(1)); }), get(s2_34857, NM(368), SITE(44963))}); put(t70864, t70865, t70863); t70863; }); });
(void)({ const bool t70866 = true; set(e_34858, NM(1989), Value(t70866), SITE(44967)); t70866; });
(void)({ const Value t70867 = TX(3089); set(e_34858, NM(1681), t70867, SITE(44968)); t70867; });
(void)({ const Value t70870 = glue({({ const Value t70868[] = {get(me_34860, NM(1919), SITE(44969)), Value(3.0)}; call(G.sec4_4152, undefined, t70868, uint32_t(2)); }), TX(3163), ({ const Value t70869[] = {Value(et_34863), Value(3.0)}; call(G.sec4_4152, undefined, t70869, uint32_t(2)); }), TX(2624)}); set(e_34858, NM(1994), t70870, SITE(44970)); t70870; });
}
} else {
{
(void)({ const Value t70871 = TX(3088); set(e_34858, NM(1681), t70871, SITE(44971)); t70871; });
(void)({ const Value t70873 = (looseEqual(get(me_34860, NM(1919), SITE(44973)), null) ? TX(3164) : glue({({ const Value t70872[] = {get(me_34860, NM(1919), SITE(44972)), Value(3.0)}; call(G.sec4_4152, undefined, t70872, uint32_t(2)); }), TX(3165)})); set(e_34858, NM(1994), t70873, SITE(44974)); t70873; });
}
}
return undefined;
}
// function 145095
Value w4795(const Call& c) { Globals& G = *now_; (void)c;     Value p4_35750 = c[0]; 
return ({ const Value t73317[] = {p4_35750, Value(0.1), TX(3785)}; call(G.spanner_3748, undefined, t73317, uint32_t(3)); });
}
// at11 146511
Value f4881(Value id_36096, Value P14_36046) { 
return element(get(P14_36046, NM(6), SITE(47299)), id_36096);
}
// function 147185
Value w4949(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_36250 = c.fn->held_()[0];  Value p2_36252 = c[0]; 
if (equal(n3_36250, Value(0.0))) {
(void)({ const Value t74844 = p2_36252; ({ const Value t74845[] = {({ const Value t74846 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74847[] = {Value(function(w4950, "", 1, {}, 2))}; invoke(t74846, NM(41), SITE(47542), t74847, uint32_t(1)); }); }), TX(2431), G.INK14_4581, Value(0.004)}; invoke(t74844, NM(571), SITE(47543), t74845, uint32_t(4)); }); });
}
if (equal(n3_36250, Value(1.0))) {
{
(void)({ const Value t74848 = p2_36252; ({ const Value t74849[] = {Value(0.0), Value(0.0), Value(0.022), TX(2406), G.INK14_4581, Value(0.004)}; invoke(t74848, NM(80), SITE(47544), t74849, uint32_t(6)); }); });
(void)({ const Value t74850 = p2_36252; ({ const Value t74851[] = {Value(0.0), Value(0.0), Value(0.009), TX(4063), Value(0.0)}; invoke(t74850, NM(80), SITE(47545), t74851, uint32_t(5)); }); });
}
}
if (equal(n3_36250, Value(2.0))) {
{
(void)({ const Value t74852 = p2_36252; ({ const Value t74853[] = {Value(0.0), Value(0.0), Value(0.022), TX(2430), G.INK14_4581, Value(0.004)}; invoke(t74852, NM(80), SITE(47546), t74853, uint32_t(6)); }); });
(void)({ const Value t74854 = p2_36252; ({ const Value t74855[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4066), Value(0.007)}; invoke(t74854, NM(156), SITE(47547), t74855, uint32_t(3)); }); });
}
}
if (equal(n3_36250, Value(3.0))) {
{
(void)({ const Value t74856 = p2_36252; ({ const Value t74857[] = {Value(0.0), Value(0.0), Value(0.013), TX(4064), G.INK14_4581, Value(0.004)}; invoke(t74856, NM(80), SITE(47548), t74857, uint32_t(6)); }); });
for (Walk t74858(listed({Value((-1.0)), Value(1.0)})); t74858.next();) { Value d_36254 = t74858.now();
(void)({ const Value t74859 = p2_36252; ({ const Value t74860[] = {Value((num(d_36254) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4065), G.INK14_4581, Value(0.004)}; invoke(t74859, NM(586), SITE(47549), t74860, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 147788
Value w4993(const Call& c) { (void)c;     Value p2_36358 = c[0]; 
(void)({ const Value t75214 = p2_36358; ({ const Value t75215[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(3883)}; invoke(t75214, NM(571), SITE(47722), t75215, uint32_t(2)); }); });
return undefined;
}
// at 147987
Value w5043(const Call& c) { Globals& G = *now_; (void)c;   const double t0_36523 = num(c.fn->held_()[0]); const double t1_36524 = num(c.fn->held_()[1]); const Value X_36522 = c.fn->held_()[2]; const Value d_36519 = c.fn->held_()[3]; const Value G14_36521 = c.fn->held_()[4]; const double x02_36526 = num(c.fn->held_()[5]);  Value t_36529 = c[0]; 
bool run9_36530 = less(t_36529, Value(0.6), 1); Value u_36531 = ({ const Value t75426[] = {Value(((num(t_36529) - t0_36523) / (t1_36524 - t0_36523)))}; call(G.clamp37_4578, undefined, t75426, uint32_t(1)); }); double f3_36532 = (num(u_36531) * num(u_36531)); double sag_36533 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t75427[] = {Value((((num(t_36529) - t0_36523) + 0.5) / 0.4))}; call(G.clamp37_4578, undefined, t75427, uint32_t(1)); }))), 3.0)))); double up6_36534 = ({ Value t75432 = ({ const Value t75428[] = {Value(sag_36533), Value(G.UP_4606), ({ const Value t75429[] = {t_36529, Value(t0_36523), Value((t0_36523 + 0.5))}; call(G.S19_4582, undefined, t75429, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75428, uint32_t(3)); }); (num(t75432) - ({ double t75431 = ({ double t75430 = (0.012 * std::sin(((num(t_36529) - t0_36523) * 9.0))); (t75430 * std::exp(((-Jmax(0.0, (num(t_36529) - t0_36523))) * 1.8))); }); (t75431 * (less(t_36529, Value(t0_36523), 1) ? 1.0 : 0.0)); })); }); double j_36535 = (run9_36530 ? (0.013 * std::sin((num(t_36529) * 31.0))) : 0.0); Value y_36536 = ({ Value t75433 = listed({listed({Value(0.0), X_36522, TX(743)}), listed({Value((t0_36523 + 0.2)), X_36522, TX(907)}), listed({Value(9.0), X_36522, TX(48)}), listed({Value(10.4), X_36522, TX(969)})}); f4709(t_36529, TX(2704), t75433, made(SHAPE(171), {Value((-1.0))})); }); Value z_36537 = ({ Value t75434 = listed({listed({Value(0.0), add(X_36522, Value(0.85)), TX(922)}), listed({Value((t0_36523 + 0.4)), add(X_36522, Value(0.85)), TX(663)}), listed({Value(9.0), add(X_36522, Value(0.85)), TX(743)})}); f4709(t_36529, TX(2599), t75434, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(823), {made(SHAPE(824), {Value(run9_36530), Value(up6_36534), Value((less(t_36529, Value(t0_36523), 0) ? j_36535 : 0.0))}), listed({z_36537, y_36536}), (less(t_36529, Value(t0_36523), 0) ? listed({({ const Value t75435[] = {d_36519, G14_36521, Value(sag_36533), Value(0.0), Value(j_36535), made(SHAPE(825), {Value(run9_36530), t_36529, Value(less(t_36529, Value((t0_36523 - 0.5)), 1))})}; call(G.ghost_4607, undefined, t75435, uint32_t(6)); })}) : listed({({ const Value t75436[] = {d_36519, G14_36521, Value(up6_36534), Value(0.0), Value(0.0), made(SHAPE(815), {Value(1.0)})}; call(G.ghost_4607, undefined, t75436, uint32_t(6)); })})), (less(t_36529, Value(t0_36523), 0) ? Value(array()) : listed({Value(function(w5044, "", 1, {u_36531, G14_36521, Value(x02_36526), Value(f3_36532), Value(run9_36530), t_36529, Value(j_36535)}, 2))})), made(SHAPE(826), {Value(Jmin(num(t_36529), 5.0)), ({ const Value t75437[] = {t_36529, Value(6.0), Value(8.0)}; call(G.S19_4582, undefined, t75437, uint32_t(3)); })}), Value(function(w5046, "fx", 2, {Value(run9_36530), G14_36521, d_36519, t_36529, Value(t1_36524), Value(x02_36526)}, 2))});
}
// ditched 148113
Value f5092(Value c2_36666) { 
const Value t75685 = c2_36666; needObject(t75685); Value P14_36667 = get(t75685, NM(601), SITE(48081)); Value G14_36668 = get(t75685, NM(398), SITE(48082)); Value X_36669 = get(P14_36667, NM(0), SITE(48083)); double len_36670 = 13.0;

return made(SHAPE(797), {Value(len_36670), listed({Value(6.8)}), Value(function(w5094, "view", 1, {P14_36667}, 2)), listed({listed({Value(2.6), TX(2599), TX(4141)}), listed({Value(8.6), TX(3063), TX(4142)})}), listed({listed({Value(0.1), TX(4136), Value(0.0), Value(0.5), Value(len_36670)}), listed({Value(1.0), TX(4143), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4137), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1714), Value(0.0), Value(0.2), Value(len_36670)})}), Value(function(w5095, "at", 1, {P14_36667, X_36669}, 0))});
}
Value w5092(const Call& c) { (void)c;  return Value(f5092(c[0])); }
// function 148133
Value w5096(const Call& c) { (void)c;   const Value X_36669 = c.fn->held_()[0]; const bool second2_36678 = truthy(c.fn->held_()[1]); const double s2_36679 = num(c.fn->held_()[2]); const Value t_36677 = c.fn->held_()[3];  Value p_36690 = c[0]; 
return ({ const Value t75704 = p_36690; ({ const Value t75705[] = {X_36669, Value((-0.14)), Value(function(w5097, "", 1, {Value(second2_36678), Value(s2_36679), t_36677}, 2))}; invoke(t75704, NM(404), SITE(48093), t75705, uint32_t(3)); }); });
}
// function 148135
Value w5099(const Call& c) { (void)c;   const bool second2_36678 = truthy(c.fn->held_()[0]); const Value lx2_36682 = c.fn->held_()[1]; const Value t_36677 = c.fn->held_()[2]; const Value up6_36683 = c.fn->held_()[3]; const double s2_36679 = num(c.fn->held_()[4]); const Value P14_36667 = c.fn->held_()[5]; const Value wheels2_36681 = c.fn->held_()[6];  Value p_36693 = c[0]; 
if (second2_36678) {
(void)({ const Value t75709 = p_36693; ({ const Value t75710[] = {lx2_36682, Value(0.0), Value(function(w5100, "", 1, {t_36677, up6_36683, Value(s2_36679)}, 2))}; invoke(t75709, NM(404), SITE(48101), t75710, uint32_t(3)); }); });
}
(void)({ const Value t75711 = p_36693; ({ const Value t75712[] = {Value((num(get(P14_36667, NM(99), SITE(48102))) - 2.0)), Value(0.1), Value(function(w5101, "", 1, {}, 2))}; invoke(t75711, NM(404), SITE(48103), t75712, uint32_t(3)); }); });
for (Walk t75713(wheels2_36681); t75713.next();) { const Value t75714 = listOf(t75713.now()); Value x_36696 = element(t75714, 0.0); Value n3_36697 = element(t75714, 1.0);
(void)({ const Value t75715 = p_36693; ({ const Value t75716[] = {x_36696, Value(0.28), Value(function(w5102, "", 1, {}, 2)), Value(((-num(x_36696)) / 0.28))}; invoke(t75715, NM(404), SITE(48104), t75716, uint32_t(4)); }); });
}
{ Value a2_36699 = get(P14_36667, NM(37), SITE(48105));
for (; ({ Value t75718 = a2_36699; less(t75718, get(P14_36667, NM(264), SITE(48106)), 0); }); (void)(a2_36699 = add(a2_36699, Value(0.11)))) {
(void)({ const Value t75719 = p_36693; ({ const Value t75720[] = {listed({listed({a2_36699, Value((-0.06))}), listed({({ Value t75721 = a2_36699; add(t75721, Value((0.03 * std::sin((num(a2_36699) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_36699) * 17.0))))))})}), TX(4153), Value(0.014)}; invoke(t75719, NM(156), SITE(48107), t75720, uint32_t(3)); }); });
} }
return undefined;
}
// mostly 148146
Value f5103(Value c2_36700, Value d_36701) { 
const Value t75728 = c2_36700; needObject(t75728); Value P14_36702 = get(t75728, NM(601), SITE(48110)); Value G14_36703 = get(t75728, NM(398), SITE(48111)); bool v_36704 = !equal(get(d_36701, NM(107), SITE(48112)), TX(1268)); Value X_36705 = add(get(P14_36702, NM(97), SITE(48113)), Value(0.15)); double len_36706 = 11.2;
return made(SHAPE(797), {Value(len_36706), (v_36704 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5104, "view", 1, {Value(v_36704), X_36705}, 2)), ({ Arr* t75729 = array(3); t75729->push(listed({Value(0.4), TX(2599), TX(4154)})); spread(t75729, (v_36704 ? listed({listed({Value(4.5), TX(2599), TX(4155)})}) : Value(array()))); t75729->push(listed({Value((v_36704 ? 8.0 : 5.0)), TX(2618), TX(4156)})); Value{t75729}; }), listed({listed({Value(3.6), TX(932), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(932), Value(2.0), Value(0.6)})}), Value(function(w5105, "at", 1, {X_36705, Value(v_36704), d_36701, G14_36703}, 0))});
}
// function 148507
Value w5166(const Call& c) { (void)c;   const Value w_36968 = c.fn->held_()[0]; const Value G14_36966 = c.fn->held_()[1]; const Value n3_36967 = c.fn->held_()[2]; const Value c2_36965 = c.fn->held_()[3];  Value p2_36987 = c[0]; 
(void)({ const Value t76305 = p2_36987; ({ const Value t76306[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t76305, NM(281), SITE(48467), t76306, uint32_t(3)); }); });
(void)({ const Value t76307 = p2_36987; ({ const Value t76308[] = {Value(0.0), get(w_36968, NM(97), SITE(48468)), Value(function(w5167, "", 1, {G14_36966, n3_36967, c2_36965}, 2))}; invoke(t76307, NM(404), SITE(48469), t76308, uint32_t(3)); }); });
return undefined;
}
// talk2 149815
Value f5263(Value ctx_37374, Value st4_37375, Value id_37376) { Globals& G = *now_; 
Value q2_37377 = get(st4_37375, NM(1904), SITE(48809));
(void)({ const Value t76928[] = {G.soon_4690}; call(global(NM(1219), SITE(48810)), undefined, t76928, uint32_t(1)); });
if ((!truthy(q2_37377) || !truthy(ctx_37374))) {
return undefined;
}
(void)({ const Value t76929 = G.voice2_4688; ({ const Value t76930[] = {ctx_37374, get(st4_37375, NM(392), SITE(48811))}; invoke(t76929, NM(539), SITE(48812), t76930, uint32_t(2)); }); });
Value now3_37378 = call(G.clock3_4691, undefined, nullptr, uint32_t(0)); double rest5_37379 = (num(G.until_4689) - num(now3_37378)); double first3_37380 = Jmax(0.0, (-num(get(q2_37377, NM(93), SITE(48813)))));
if ((((rest5_37379 <= 0.0) || (rest5_37379 > 1.6)) || !truthy(get(get(G.voice2_4688, NM(171), SITE(48814)), NM(148), SITE(48815))))) {
(void)({ const Value t76931 = G.voice2_4688; invoke(t76931, NM(912), SITE(48816), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t76932 = ((rest5_37379 > first3_37380) && (rest5_37379 <= 1.6)); !t76932 ? Value(t76932) : get(get(G.voice2_4688, NM(171), SITE(48817)), NM(148), SITE(48818)); }))) {
{
(void)({ const double t76933 = Jmin(num(get(q2_37377, NM(93), SITE(48819))), ((-rest5_37379) - 0.12)); set(q2_37377, NM(93), Value(t76933), SITE(48820)); t76933; });
(void)(G.soon_4690 = ({ const Value t76934[] = {Value(function(w5265, "", 0, {st4_37375, q2_37377, id_37376}, 2)), Value(((rest5_37379 + 0.12) * 1000.0))}; call(global(NM(999), SITE(48821)), undefined, t76934, uint32_t(2)); }));
}
} else {
(void)f5264(first3_37380, id_37376, st4_37375, q2_37377);
}
return undefined;
}
// street8 151408
Value f5317(Value c2_37596, Value d_37597) { Globals& G = *now_; 
const Value t77388 = c2_37596; needObject(t77388); Value P14_37598 = get(t77388, NM(601), SITE(49213)); Value G14_37599 = get(t77388, NM(398), SITE(49214)); Value e_37600 = ({ const Value t77393 = ({ Value t77390; t77390 = ({ const Value t77392 = get(({ Value t77391 = G.ART_1119; element(t77391, get(G14_37599, NM(78), SITE(49215))); }), NM(1018), SITE(49216)); if (t77392.none()) goto L77389; element(t77392, 0.0); }); L77389: t77390; }); truthy(t77393) ? t77393 : made(SHAPE(70), {get(G14_37599, NM(509), SITE(49217)), Value(0.3)}); }); Value a2_37601 = ({ const Value t77394[] = {P14_37598, Value(1.9)}; call(G.spot5_4758, undefined, t77394, uint32_t(2)); }); Value b_37602 = ({ const Value t77396 = get(d_37597, NM(522), SITE(49218)); truthy(t77396) ? t77396 : ({ const Value t77395[] = {get(d_37597, NM(392), SITE(49219))}; call(G.HOST_4713, undefined, t77395, uint32_t(1)); }); }); double cut3_37603 = 1.9; double len_37604 = 6.4;
return made(SHAPE(806), {Value(len_37604), listed({Value(cut3_37603)}), listed({Value(0.62)}), Value((len_37604 - 0.1)), Value(function(w5318, "view", 1, {Value(cut3_37603), e_37600, G14_37599, a2_37601}, 2)), listed({listed({Value((cut3_37603 + 0.9)), TX(4053), TX(4126)})}), listed({listed({Value((cut3_37603 + 0.3)), TX(4093), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(946), Value(0.0), Value(0.1)})}), Value(function(w5319, "at", 1, {a2_37601, b_37602, Value(cut3_37603), e_37600}, 0))});
}
// function 158109
Value w5430(const Call& c) { (void)c;      
return f5428(TX(1146));
}
// no 9
Value f5453() { 
return undefined;
}
Value w5453(const Call& c) { (void)c;  return Value(f5453()); }
// noise 422
Value w5530(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_38252 = c[0]; Value k_38253 = c[1]; Value x_38254 = c[2]; 
double i_38255 = std::floor(num(x_38254));
return Value(((num(({ const Value t79875[] = {({ const Value t79876[] = {seed2_38252, k_38253, Value(i_38255)}; call(G.hash_29, undefined, t79876, uint32_t(3)); }), ({ const Value t79877[] = {seed2_38252, k_38253, Value((i_38255 + 1.0))}; call(G.hash_29, undefined, t79877, uint32_t(3)); }), ({ const Value t79878[] = {Value((num(x_38254) - i_38255))}; call(G.S_27, undefined, t79878, uint32_t(1)); })}; call(G.mix_26, undefined, t79875, uint32_t(3)); })) * 2.0) - 1.0));
}
// v 1142
Value w5586(const Call& c) { (void)c; Value self = c.self;    Value kmh_38699 = c[0]; Value t80722 = c[1]; if (t80722.undef()) t80722 = Value(0.0); Value d_38700 = t80722; 
return ({ const Value t80723 = Value((num(kmh_38699) * num(get(self, NM(107), SITE(52500))))); ({ const Value t80724[] = {d_38700}; invoke(t80723, NM(145), SITE(52501), t80724, uint32_t(1)); }); });
}
// of 1145
Value w5587(const Call& c) { (void)c; Value self = c.self;    Value kind3_38701 = c[0]; Value v_38702 = c[1]; 
const Value t80725 = listOf(element(get(self, NM(524), SITE(52502)), kind3_38701)); Value k_38703 = element(t80725, 0.0); Value t80726 = element(t80725, 2.0); if (t80726.undef()) t80726 = Value(0.0); Value p_38704 = t80726;
return add(Value((num(v_38702) * num(k_38703))), p_38704);
}
// function 1375
Value w5607(const Call& c) { (void)c;   const Value F6_38756 = c.fn->held_()[0];  Value id_38760 = c[0]; 
return ({ const Value t80947 = get(F6_38756, NM(596), SITE(52713)); ({ const Value t80948[] = {id_38760}; invoke(t80947, NM(2220), SITE(52714), t80948, uint32_t(1)); }); });
}
// function 1494
Value w5616(const Call& c) { (void)c;   const Value a2_38785 = c.fn->held_()[0]; Box* l_38783 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_38786 = c[0]; Value i_38787 = c[1]; 
if (equal(q2_38786, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_38788 = ({ const Value t81066 = element(a2_38785, (num(i_38787) - 1.0)); !t81066.none() ? t81066 : q2_38786; }); Value r_38789 = ({ const Value t81067 = element(a2_38785, add(i_38787, Value(1.0))); !t81067.none() ? t81067 : q2_38786; });
(void)({ Value t81069 = l_38783->v; ({ const double t81068 = (num(add(add(p_38788, Value((2.0 * num(q2_38786)))), r_38789)) / 4.0); put(t81069, i_38787, Value(t81068)); t81068; }); });
return undefined;
}
// topOf2 2069
Value f5711(Value km_39218, Value U2_39185) { 
return (f5710(U2_39185) ? Value((std::ceil(((num(km_39218) / 1.609) / 20.0)) * 20.0)) : km_39218);
}
// live 2592
Value w5752(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value clamp50_39176 = c.fn->held_()[1]; const Value fuel2_39180 = c.fn->held_()[2]; const Value water5_39179 = c.fn->held_()[3]; const Value oilP2_39177 = c.fn->held_()[4]; const Value volt2_39182 = c.fn->held_()[5]; const Value U2_39185 = c.fn->held_()[6]; const Value num22_39183 = c.fn->held_()[7]; const Value SANS3_39187 = c.fn->held_()[8];  Value p_39478 = c[0]; Value S37_39479 = c[1]; Value D9_39480 = c[2]; Value v_39481 = c[3]; 
Value t_39482 = get(v_39481, NM(93), SITE(53995)); Value R3_39483 = TX(5021); Value I2_39484 = TX(5022);
(void)({ const Value t82647 = p_39478; ({ const Value t82648[] = {Value((-105.0)), Value((-36.0)), ({ const Value t82649[] = {Value((320.0 - (100.0 * num(({ const Value t82650[] = {Value((1.0 - num(({ const Value t82651[] = {t_39482, D9_39480}; call(fuel2_39180, undefined, t82651, uint32_t(2)); }))))}; call(clamp50_39176, undefined, t82650, uint32_t(1)); })))))}; call(clk2_39174, undefined, t82649, uint32_t(1)); }), TX(915), Value(35.0), Value(2.0), R3_39483, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t82647, NM(522), SITE(53996), t82648, uint32_t(9)); }); });
(void)({ const Value t82652 = p_39478; ({ const Value t82653[] = {Value((-105.0)), Value((-36.0)), ({ const Value t82654[] = {Value((140.0 - (100.0 * num(({ const Value t82655[] = {({ const Value t82656[] = {t_39482}; call(water5_39179, undefined, t82656, uint32_t(1)); })}; call(clamp50_39176, undefined, t82655, uint32_t(1)); })))))}; call(clk2_39174, undefined, t82654, uint32_t(1)); }), TX(915), Value(35.0), Value(2.0), R3_39483, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t82652, NM(522), SITE(53997), t82653, uint32_t(9)); }); });
(void)({ const Value t82657 = p_39478; ({ const Value t82658[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(2480)}; invoke(t82657, NM(207), SITE(53998), t82658, uint32_t(4)); }); });
(void)({ const Value t82659 = p_39478; ({ const Value t82660[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4246)}; invoke(t82659, NM(306), SITE(53999), t82660, uint32_t(5)); }); });
(void)({ const Value t82661 = p_39478; ({ const Value t82662[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t82663[] = {t_39482}; call(oilP2_39177, undefined, t82663, uint32_t(1)); }), R3_39483}; invoke(t82661, NM(2438), SITE(54000), t82662, uint32_t(7)); }); });
(void)({ const Value t82664 = p_39478; ({ const Value t82665[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t82666[] = {t_39482}; call(volt2_39182, undefined, t82666, uint32_t(1)); }), R3_39483}; invoke(t82664, NM(2438), SITE(54001), t82665, uint32_t(7)); }); });
if (truthy(get(v_39481, NM(171), SITE(54002)))) {
(void)({ const Value t82667 = p_39478; ({ const Value t82668[] = {Value(toStr(Value(Jround(num(({ const Value t82669 = U2_39185; ({ const Value t82670[] = {TX(4573), ({ const Value t82671 = get(t_39482, NM(2179), SITE(54003)); !t82671.none() ? t82671 : Value(20.0); })}; invoke(t82669, NM(266), SITE(54004), t82670, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(4761), TX(5023), made(SHAPE(1027), {Value(3.0), Value(32.0)})}; invoke(t82667, NM(2440), SITE(54005), t82668, uint32_t(7)); }); });
}
(void)({ const Value t82672[] = {p_39478, get(v_39481, NM(867), SITE(54006)), Value(105.0), Value((-7.0)), Value(13.5), I2_39484, Value(34.0)}; call(num22_39183, undefined, t82672, uint32_t(7)); });
(void)({ const Value t82673 = p_39478; ({ const Value t82674[] = {get(v_39481, NM(57), SITE(54007)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t82675 = v_39481; ({ const Value t82676[] = {I2_39484, TX(5024)}; invoke(t82675, NM(196), SITE(54008), t82676, uint32_t(2)); }); }), ({ Obj* t82677 = object(2); copyInto(t82677, SANS3_39187); t82677->put(NM(2402), Value(20.0)); Value{t82677}; })}; invoke(t82673, NM(2432), SITE(54009), t82674, uint32_t(6)); }); });
for (Walk t82678(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t82680[] = {Value(((-128.0) + (256.0 * num(f5712(v_39481, f5708(D9_39480), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t82680, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t82681 = p_39478; ({ const Value t82682[] = {S37_39479, get(v_39481, NM(28), SITE(54010))}; invoke(t82681, NM(1353), SITE(54011), t82682, uint32_t(2)); }); }), Value(54.0)})})); t82678.next();) { const Value t82679 = listOf(t82678.now()); Value x_39485 = element(t82679, 0.0); Value y_39486 = element(t82679, 1.0); Value w_39487 = element(t82679, 2.0); Value L2_39488 = element(t82679, 3.0);
{
(void)({ const Value t82683 = p_39478; ({ const Value t82684[] = {x_39485, y_39486, w_39487, TX(4808), L2_39488, Value(4.0), R3_39483, Value(0.0)}; invoke(t82683, NM(522), SITE(54012), t82684, uint32_t(8)); }); });
(void)({ const Value t82685 = p_39478; ({ const Value t82686[] = {x_39485, y_39486, Value((truthy(x_39485) ? 7.4 : 10.0)), TX(2480)}; invoke(t82685, NM(207), SITE(54013), t82686, uint32_t(4)); }); });
(void)({ const Value t82687 = p_39478; ({ const Value t82688[] = {x_39485, y_39486, Value((truthy(x_39485) ? 7.4 : 10.0)), Value(1.0), TX(4246)}; invoke(t82687, NM(306), SITE(54014), t82688, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3186
Value w5799(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39180 = c.fn->held_()[0]; const Value clamp50_39176 = c.fn->held_()[1]; const Value water5_39179 = c.fn->held_()[2]; const Value clk2_39174 = c.fn->held_()[3]; const Value U2_39185 = c.fn->held_()[4];  Value p_39818 = c[0]; Value S37_39819 = c[1]; Value D9_39820 = c[2]; Value v_39821 = c[3]; 
Value t_39822 = get(v_39821, NM(93), SITE(54503)); Value I2_39823 = TX(5188); Value O2_39824 = TX(5189); const Value t83508 = listOf(get(self, NM(736), SITE(54504))); Value X_39825 = element(t83508, 0.0); Value Y_39826 = element(t83508, 1.0); Value q2_39827 = TX(5190);
(void)({ const Value t83509 = p_39818; ({ const Value t83510[] = {TX(4762), Value((-80.0)), Value((num(Y_39826) - 7.4)), Value(6.2), I2_39823, made(SHAPE(1051), {Value(1.0), Value(700.0)})}; invoke(t83509, NM(60), SITE(54505), t83510, uint32_t(6)); }); });
(void)({ const Value t83511 = p_39818; ({ const Value t83512[] = {TX(4763), Value(80.0), Value((num(Y_39826) - 7.4)), Value(6.2), I2_39823, made(SHAPE(1051), {Value(1.0), Value(700.0)})}; invoke(t83511, NM(60), SITE(54506), t83512, uint32_t(6)); }); });
for (Walk t83513(listed({listed({Value((-92.0)), ({ const Value t83515[] = {t_39822, D9_39820}; call(fuel2_39180, undefined, t83515, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t83516[] = {({ const Value t83517[] = {t_39822}; call(water5_39179, undefined, t83517, uint32_t(1)); })}; call(clamp50_39176, undefined, t83516, uint32_t(1)); })})})); t83513.next();) { const Value t83514 = listOf(t83513.now()); Value x_39831 = element(t83514, 0.0); Value f3_39832 = element(t83514, 1.0);
{ double i_39833 = 0.0;
for (; (i_39833 < 9.0); (i_39833 = (i_39833 + 1.0))) {
(void)({ const Value t83519 = p_39818; ({ const Value t83520[] = {add(x_39831, Value((i_39833 * 5.8))), Value((num(Y_39826) - 1.4)), Value(4.4), Value(8.0), (({ double t83522 = i_39833; (t83522 < Jround((num(({ const Value t83521[] = {f3_39832}; call(clamp50_39176, undefined, t83521, uint32_t(1)); })) * 9.0))); }) ? I2_39823 : q2_39827)}; invoke(t83519, NM(227), SITE(54507), t83520, uint32_t(5)); }); });
} }
}
(void)({ const Value t83523 = p_39818; ({ const Value t83524[] = {get(v_39821, NM(867), SITE(54508)), Value((-13.0)), Y_39826, Value(15.0), I2_39823, O2_39824, made(SHAPE(1027), {Value(3.0), Value(36.0)})}; invoke(t83523, NM(2440), SITE(54509), t83524, uint32_t(7)); }); });
(void)({ const Value t83525 = p_39818; ({ const Value t83526[] = {get(v_39821, NM(57), SITE(54510)), Value(20.0), Y_39826, Value(15.0), ({ const Value t83527 = v_39821; ({ const Value t83528[] = {I2_39823, TX(5191)}; invoke(t83527, NM(196), SITE(54511), t83528, uint32_t(2)); }); }), O2_39824, made(SHAPE(1026), {Value(14.0)})}; invoke(t83525, NM(2440), SITE(54512), t83526, uint32_t(7)); }); });
(void)({ const Value t83534 = listed({listed({TX(5103), ({ const Value t83529 = get(v_39821, NM(171), SITE(54513)); !truthy(t83529) ? t83529 : Value(!truthy(get(t_39822, NM(2178), SITE(54514)))); })}), listed({TX(5103), ({ const Value t83532 = ({ const Value t83530 = get(v_39821, NM(171), SITE(54515)); !truthy(t83530) ? t83530 : get(t_39822, NM(2178), SITE(54516)); }); !truthy(t83532) ? t83532 : Value(less(({ const Value t83531 = get(t_39822, NM(2421), SITE(54517)); truthy(t83531) ? t83531 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4829), ({ const Value t83533 = get(v_39821, NM(171), SITE(54518)); !truthy(t83533) ? t83533 : Value(!!truthy(get(t_39822, NM(2447), SITE(54519)))); })})}); ({ const Value t83535[] = {Value(function(w5800, "", 2, {p_39818}, 2))}; invoke(t83534, NM(12), SITE(54520), t83535, uint32_t(1)); }); });
(void)({ const Value t83536 = p_39818; ({ const Value t83537[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(358)}; invoke(t83536, NM(207), SITE(54521), t83537, uint32_t(4)); }); });
(void)({ const Value t83538 = p_39818; ({ const Value t83539[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_39821, NM(200), SITE(54522))) ? TX(4860) : TX(5192))}; invoke(t83538, NM(207), SITE(54523), t83539, uint32_t(4)); }); });
const Value t83540 = listOf(get(self, NM(65), SITE(54524))); Value a2_39828 = element(t83540, 0.0); Value b_39829 = element(t83540, 1.0); Value r_39830 = element(t83540, 2.0);
for (Walk t83541(listed({listed({a2_39828, ({ const Value t83543[] = {Value(((-134.0) + (268.0 * num(f5712(v_39821, 280.0, clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t83543, uint32_t(1)); }), Value((num(r_39830) - 5.0))}), listed({Value((-76.0)), ({ const Value t83544 = p_39818; ({ const Value t83545[] = {S37_39819, get(v_39821, NM(28), SITE(54525))}; invoke(t83544, NM(1353), SITE(54526), t83545, uint32_t(2)); }); }), Value(59.0)})})); t83541.next();) { const Value t83542 = listOf(t83541.now()); Value x_39837 = element(t83542, 0.0); Value w_39838 = element(t83542, 1.0); Value n3_39839 = element(t83542, 2.0);
{
(void)({ const Value t83546 = p_39818; ({ const Value t83547[] = {x_39837, Value((-12.0)), w_39838, TX(4808), n3_39839, Value(3.8), TX(5193), Value(12.0)}; invoke(t83546, NM(522), SITE(54527), t83547, uint32_t(8)); }); });
(void)({ const Value t83548 = p_39818; ({ const Value t83549[] = {x_39837, Value((-12.0)), Value(8.6), TX(4810)}; invoke(t83548, NM(207), SITE(54528), t83549, uint32_t(4)); }); });
(void)({ const Value t83550 = p_39818; ({ const Value t83551[] = {x_39837, Value((-12.0)), Value(8.6), Value(0.8), TX(5194)}; invoke(t83550, NM(306), SITE(54529), t83551, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3420
Value w5819(const Call& c) { (void)c;   const Value p_39980 = c.fn->held_()[0]; const Value v_39983 = c.fn->held_()[1]; const Value on13_39988 = c.fn->held_()[2];  const Value t83912 = listOf(c[0]); Value x_39989 = element(t83912, 0.0); Value y_39990 = element(t83912, 1.0); Value c2_39991 = element(t83912, 2.0); Value i_39992 = c[1]; 
(void)({ const Value t83913 = p_39980; ({ const Value t83914[] = {x_39989, y_39990, Value(8.6), TX(4244)}; invoke(t83913, NM(207), SITE(54733), t83914, uint32_t(4)); }); });
(void)({ const Value t83915 = p_39980; ({ const Value t83916[] = {x_39989, y_39990, Value(7.0), c2_39991, ({ const Value t83917 = get(v_39983, NM(186), SITE(54734)); truthy(t83917) ? t83917 : element(on13_39988, i_39992); }), TX(5253)}; invoke(t83915, NM(217), SITE(54735), t83916, uint32_t(6)); }); });
return undefined;
}
// function 3880
Value w5862(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value p_40260 = c.fn->held_()[1]; const Value W6_40263 = c.fn->held_()[2]; const Value dim6_40265 = c.fn->held_()[3];  const Value t84601 = listOf(c[0]); Value X_40275 = element(t84601, 0.0); Value y_40276 = element(t84601, 1.0); Value i_40277 = c[1]; 
{ double k_40278 = 0.0;
for (; (k_40278 <= 4.0); (k_40278 = (k_40278 + 1.0))) {
{
Value w_40279 = ({ const Value t84603[] = {Value(((-52.0) + (k_40278 * 26.0)))}; call(clk2_39174, undefined, t84603, uint32_t(1)); }); double c2_40280 = std::cos(num(w_40279)); double s2_40281 = std::sin(num(w_40279));
(void)({ const Value t84604 = p_40260; ({ const Value t84605[] = {((truthy(i_40277) ? (k_40278 == 0.0) : (k_40278 == 4.0)) ? TX(5348) : W6_40263), Value((truthy(Jmod(k_40278, 2.0)) ? 1.0 : 2.0)), add(X_40275, Value((c2_40280 * 24.0))), add(add(y_40276, Value(5.0)), Value((s2_40281 * 24.0))), add(X_40275, Value((c2_40280 * 18.5))), add(add(y_40276, Value(5.0)), Value((s2_40281 * 18.5)))}; invoke(t84604, NM(195), SITE(55118), t84605, uint32_t(6)); }); });
}
} }
(void)({ const Value t84606 = p_40260; ({ const Value t84607[] = {(truthy(i_40277) ? TX(4762) : TX(4765)), X_40275, add(y_40276, Value(17.0)), Value(6.0), dim6_40265}; invoke(t84606, NM(565), SITE(55119), t84607, uint32_t(5)); }); });
return undefined;
}
// clamp3 4652
Value w5892(const Call& c) { (void)c;     Value x_40456 = c[0]; Value t85001 = c[1]; if (t85001.undef()) t85001 = Value(0.0); Value a2_40457 = t85001; Value t85002 = c[2]; if (t85002.undef()) t85002 = Value(1.0); Value b_40458 = t85002; 
return (less(x_40456, a2_40457, 0) ? a2_40457 : (less(x_40456, b_40458, 1) ? b_40458 : x_40456));
}
// live 5855
Value w5996(const Call& c) { Globals& G = *now_; (void)c;     Value p_41114 = c[0]; Value S37_41115 = c[1]; Value D9_41116 = c[2]; Value v_41117 = c[3]; 
(void)({ const Value t86728 = p_41114; ({ const Value t86729[] = {get(v_41117, NM(57), SITE(56458)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t86730 = v_41117; ({ const Value t86731[] = {TX(5284), TX(5647)}; invoke(t86730, NM(196), SITE(56459), t86731, uint32_t(2)); }); }), ({ Obj* t86732 = object(2); copyInto(t86732, G.SANS_189); t86732->put(NM(2402), Value(17.0)); Value{t86732}; })}; invoke(t86728, NM(2432), SITE(56460), t86729, uint32_t(6)); }); });
(void)({ const Value t86733 = p_41114; ({ const Value t86734[] = {get(v_41117, NM(867), SITE(56461)), Value((-21.0)), Value(49.8), Value(11.5), TX(5284), ({ Obj* t86735 = object(2); copyInto(t86735, G.SANS_189); t86735->put(NM(2402), Value(34.0)); Value{t86735}; })}; invoke(t86733, NM(2432), SITE(56462), t86734, uint32_t(6)); }); });
(void)({ const Value t86736 = p_41114; ({ const Value t86737[] = {get(v_41117, NM(2441), SITE(56463)), Value((-21.0)), Value(60.0), Value(6.0), TX(5645), made(SHAPE(1028), {Value(1.0), Value(34.0)})}; invoke(t86736, NM(60), SITE(56464), t86737, uint32_t(6)); }); });
(void)({ const Value t86738 = p_41114; ({ const Value t86739[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86740[] = {get(v_41117, NM(93), SITE(56465))}; call(G.oilP_177, undefined, t86740, uint32_t(1)); }), TX(4979)}; invoke(t86738, NM(2438), SITE(56466), t86739, uint32_t(7)); }); });
(void)({ const Value t86741 = p_41114; ({ const Value t86742[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86743[] = {get(v_41117, NM(93), SITE(56467))}; call(G.water_179, undefined, t86743, uint32_t(1)); }), TX(4979)}; invoke(t86741, NM(2438), SITE(56468), t86742, uint32_t(7)); }); });
(void)({ const Value t86744 = p_41114; ({ const Value t86745[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86746[] = {get(v_41117, NM(93), SITE(56469)), D9_41116}; call(G.fuel_180, undefined, t86746, uint32_t(2)); }), TX(4979)}; invoke(t86744, NM(2438), SITE(56470), t86745, uint32_t(7)); }); });
(void)({ const Value t86747 = p_41114; ({ const Value t86748[] = {Value((-36.0)), Value(0.0), ({ const Value t86749 = p_41114; ({ const Value t86750[] = {S37_41115, get(v_41117, NM(28), SITE(56471))}; invoke(t86749, NM(1353), SITE(56472), t86750, uint32_t(2)); }); }), TX(4837), Value(66.0), Value(5.4), TX(5648), Value(16.0)}; invoke(t86747, NM(522), SITE(56473), t86748, uint32_t(8)); }); });
(void)({ const Value t86751 = p_41114; ({ const Value t86752[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5312)}; invoke(t86751, NM(207), SITE(56474), t86752, uint32_t(4)); }); });
(void)({ const Value t86753 = p_41114; ({ const Value t86754[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5157)}; invoke(t86753, NM(306), SITE(56475), t86754, uint32_t(5)); }); });
return undefined;
}
// setCar 7014
Value w6117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_41646 = c[0]; Value t88372 = c[1]; if (t88372.undef()) t88372 = Value(1.0); Value limiter_41647 = t88372; 
(void)({ const Value t88373 = car3_41646; set(self, NM(898), t88373, SITE(57539)); t88373; });
(void)({ const Value t88374 = limiter_41647; set(self, NM(2462), t88374, SITE(57540)); t88374; });
Value D9_41648 = ({ const Value t88381 = (truthy(get(self, NM(73), SITE(57543))) ? G.PLAIN_195 : ({ const Value t88380 = ({ const Value t88379 = ({ const Value t88375 = G.EXTRA_199; ({ const Value t88376[] = {Value(function(w6118, "", 1, {self}, 2))}; invoke(t88375, NM(326), SITE(57541), t88376, uint32_t(1)); }); }); truthy(t88379) ? t88379 : ({ Value t88378 = G.DIALS_197; element(t88378, ({ const Value t88377[] = {get(car3_41646, NM(78), SITE(57542))}; call(G.bodyOf_158, undefined, t88377, uint32_t(1)); })); }); }); truthy(t88380) ? t88380 : G.PLAIN_195; })); set(self, NM(755), t88381, SITE(57544)); t88381; }); Value red_41649 = get(car3_41646, NM(1749), SITE(57545));
Value major_41650 = ({ const Value t88387 = ({ Value t88383; t88383 = ({ const Value t88384 = D9_41648; const Value t88385 = get(t88384, NM(2454), SITE(57546)); if (t88385.none()) goto L88382; ({ const Value t88386[] = {red_41649}; call(t88385, t88384, t88386, uint32_t(1)); }); }); L88382: t88383; }); truthy(t88387) ? t88387 : Value((less(red_41649, Value(12500.0), 1) ? 2000.0 : (less(red_41649, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by2_41651 = ({ const Value t88388 = get(D9_41648, NM(1752), SITE(57547)); truthy(t88388) ? t88388 : Value((less(red_41649, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_41652 = (truthy(({ const bool t88391 = ({ Value t88390 = ({ const Value t88389[] = {get(car3_41646, NM(78), SITE(57548))}; call(G.bodyOf_158, undefined, t88389, uint32_t(1)); }); !equal(t88390, get(car3_41646, NM(78), SITE(57549))); }); !t88391 ? Value(t88391) : Value(Jmod(num(major_41650), num(by2_41651))); })) ? Value(100.0) : by2_41651); Value max13_41653 = ({ const Value t88397 = ({ Value t88393; t88393 = ({ const Value t88394 = D9_41648; const Value t88395 = get(t88394, NM(252), SITE(57550)); if (t88395.none()) goto L88392; ({ const Value t88396[] = {red_41649, limiter_41647}; call(t88395, t88394, t88396, uint32_t(2)); }); }); L88392: t88393; }); truthy(t88397) ? t88397 : Value((std::ceil(((num(red_41649) * Jmax(1.1, (num(limiter_41647) * 1.05))) / num(major_41650))) * num(major_41650))); }); Value sc_41654 = ({ const Value t88398 = get(D9_41648, NM(1153), SITE(57551)); truthy(t88398) ? t88398 : Value(object()); });
(void)({ const Value t88406 = ({ Obj* t88399 = object(11); t88399->put(NM(0), Value(0.0)); t88399->put(NM(33), Value(0.0)); t88399->put(NM(97), Value(80.0)); t88399->put(NM(2428), Value((-130.0))); t88399->put(NM(2429), Value(130.0)); copyInto(t88399, sc_41654); t88399->put(NM(411), ({ const Value t88405 = ({ Value t88401; t88401 = ({ const Value t88402 = sc_41654; const Value t88403 = get(t88402, NM(411), SITE(57552)); if (t88403.none()) goto L88400; ({ const Value t88404[] = {red_41649}; call(t88403, t88402, t88404, uint32_t(1)); }); }); L88400: t88401; }); truthy(t88405) ? t88405 : null; })); t88399->put(NM(2454), major_41650); t88399->put(NM(2435), mult_41652); t88399->put(NM(252), max13_41653); t88399->put(NM(1067), red_41649); Value{t88399}; }); set(self, NM(616), t88406, SITE(57553)); t88406; });
(void)({ const Value t88407 = max13_41653; set(self, NM(252), t88407, SITE(57554)); t88407; });
(void)({ const bool t88408 = true; set(get(self, NM(81), SITE(57555)), NM(2227), Value(t88408), SITE(57556)); t88408; });
(void)({ const double t88409 = 0.0; set(self, NM(393), Value(t88409), SITE(57557)); t88409; });
(void)({ const Value t88410 = get(self, NM(726), SITE(57558)); invoke(t88410, NM(149), SITE(57559), nullptr, uint32_t(0)); });
(void)({ const Value t88411 = get(self, NM(534), SITE(57560)); set(self, NM(295), t88411, SITE(57561)); t88411; });
(void)({ const Value t88412 = get(self, NM(73), SITE(57562)); set(self, NM(2463), t88412, SITE(57563)); t88412; });
return undefined;
}
// schnucken 9945
Value w6286(const Call& c) { (void)c;     Value K_42531 = c[0]; Value q2_42532 = c[1]; Value T4_42533 = c[2]; 
(void)({ const Value t90229 = K_42531; ({ const Value t90230[] = {q2_42532, TX(1218), made(SHAPE(1108), {Value((11.0 + double(i32((num(({ const Value t90231 = T4_42533; ({ const Value t90232[] = {Value(2.0)}; invoke(t90231, NM(97), SITE(58984), t90232, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(5966), TX(5967)}), listed({TX(5968), TX(5969)}), listed({TX(5970), TX(5967)})})})}; invoke(t90229, NM(1419), SITE(58985), t90230, uint32_t(3)); }); });
if (less(get(get(K_42531, NM(190), SITE(58986)), NM(321), SITE(58987)), Value((-3.0)), 1)) {
{
Value X_42534 = ({ Value t90235 = add(get(T4_42533, NM(76), SITE(58988)), Value(21.0)); add(t90235, Value((4.0 * num(({ const Value t90233 = T4_42533; ({ const Value t90234[] = {Value(3.0)}; invoke(t90233, NM(97), SITE(58989), t90234, uint32_t(1)); }); }))))); });
(void)({ const Value t90236 = K_42531; ({ const Value t90237[] = {X_42534, get(T4_42533, NM(74), SITE(58990)), made(SHAPE(1109), {TX(5971), TX(5972), TX(723), TX(290), Value(2.0), TX(5973), TX(915), TX(48), Value((-1.0))})}; invoke(t90236, NM(96), SITE(58991), t90237, uint32_t(3)); }); });
(void)({ const Value t90238 = K_42531; ({ const Value t90239[] = {TX(495), Value(({ double t90241 = (num(X_42534) - 3.0); (t90241 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t90240 = (num(get(K_42531, NM(94), SITE(58992))) * 0.07); add(Value(t90240), get(q2_42532, NM(78), SITE(58993))); }))))))); })), get(T4_42533, NM(74), SITE(58994)), made(SHAPE(1110), {TX(5974), Value((num(get(K_42531, NM(94), SITE(58995))) * 3.0))})}; invoke(t90238, NM(914), SITE(58996), t90239, uint32_t(4)); }); });
}
}
return undefined;
}
// chimney 12801
Value w6492(const Call& c) { (void)c;     Value P14_43862 = c[0]; Value a2_43863 = c[1]; Value h4_43864 = c[2]; Value w_43865 = c[3]; Value t94086 = c[4]; if (t94086.undef()) t94086 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_43866 = t94086; 
(void)({ const Value t94087 = P14_43862; ({ const Value t94088[] = {Value((num(a2_43863) - (num(w_43865) / 2.0))), Value(0.0), w_43865, h4_43864, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_43865) * 0.62))}; invoke(t94087, NM(215), SITE(61672), t94088, uint32_t(6)); }); });
{ double e_43867 = 0.0;
for (; (e_43867 < 3.0); (e_43867 = (e_43867 + 1.0))) {
{
double u_43868 = (0.8 + (e_43867 * 0.072)); double q2_43869 = ((num(w_43865) * (1.0 - (0.38 * u_43868))) / 2.0);
(void)({ const Value t94090 = P14_43862; ({ const Value t94091[] = {Value((num(a2_43863) - q2_43869)), Value((num(h4_43864) * u_43868)), Value((q2_43869 * 2.0)), Value((num(h4_43864) * 0.036)), bands_43866, Value(false)}; invoke(t94090, NM(204), SITE(61673), t94091, uint32_t(6)); }); });
}
} }
(void)({ const Value t94092 = P14_43862; ({ const Value t94093[] = {a2_43863, add(h4_43864, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t94092, NM(217), SITE(61674), t94093, uint32_t(6)); }); });
return undefined;
}
// interchange 13768
Value w6551(const Call& c) { Globals& G = *now_; (void)c;     Value K_44435 = c[0]; Value i_44436 = c[1]; Value T4_44437 = c[2]; 
Value P14_44438 = f89(K_44435, T4_44437, undefined); double D9_44439 = 8.4; double W6_44440 = 230.0;
(void)({ const Value t95811 = P14_44438; ({ const Value t95812[] = {listed({listed({Value(((-W6_44440) - 130.0)), Value((-1.0))}), listed({Value((-W6_44440)), Value((D9_44439 - 1.6))}), listed({Value(W6_44440), Value((D9_44439 - 1.6))}), listed({Value((W6_44440 + 130.0)), Value((-1.0))})}), get(T4_44437, NM(1106), SITE(62691)), Value(false)}; invoke(t95811, NM(203), SITE(62692), t95812, uint32_t(3)); }); });
(void)({ const Value t95813 = P14_44438; ({ const Value t95814[] = {listed({listed({Value(((-W6_44440) - 130.0)), Value((-0.6))}), listed({Value((-W6_44440)), Value(D9_44439)}), listed({Value(W6_44440), Value(D9_44439)}), listed({Value((W6_44440 + 130.0)), Value((-0.6))}), listed({Value((W6_44440 + 130.0)), Value((-2.0))}), listed({Value(W6_44440), Value((D9_44439 - 1.7))}), listed({Value((-W6_44440)), Value((D9_44439 - 1.7))}), listed({Value(((-W6_44440) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t95813, NM(203), SITE(62693), t95814, uint32_t(2)); }); });
(void)({ const Value t95815 = P14_44438; ({ const Value t95816[] = {listed({listed({Value((-60.0)), Value((D9_44439 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_44439 - 1.6))})}), ({ const Value t95817 = K_44435; ({ const Value t95818[] = {({ const Value t95819 = K_44435; ({ const Value t95820[] = {({ const Value t95821 = K_44435; ({ const Value t95822[] = {get(i_44436, NM(74), SITE(62694))}; invoke(t95821, NM(248), SITE(62695), t95822, uint32_t(1)); }); }), get(get(K_44435, NM(190), SITE(62696)), NM(62), SITE(62697)), Value(0.45)}; invoke(t95819, NM(189), SITE(62698), t95820, uint32_t(3)); }); })}; invoke(t95817, NM(188), SITE(62699), t95818, uint32_t(1)); }); }), Value(false)}; invoke(t95815, NM(203), SITE(62700), t95816, uint32_t(3)); }); });
for (Walk t95823(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t95823.next();) { Value a2_44442 = t95823.now();
(void)({ const Value t95824 = P14_44438; ({ const Value t95825[] = {Value((num(a2_44442) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_44439 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t95824, NM(204), SITE(62701), t95825, uint32_t(5)); }); });
}
(void)({ const Value t95826 = P14_44438; ({ const Value t95827[] = {listed({listed({listed({Value((-W6_44440)), Value((D9_44439 + 1.0))}), listed({Value(W6_44440), Value((D9_44439 + 1.0))})})}), get(P14_44438, NM(196), SITE(62702)), Value(0.8)}; invoke(t95826, NM(205), SITE(62703), t95827, uint32_t(3)); }); });

{ double e_44444 = 0.0;
for (; (e_44444 < 13.0); (e_44444 = (e_44444 + 1.0))) {
{
double d_44445 = (truthy(double(i32(e_44444) & i32(1.0))) ? 1.0 : (-1.0)); Value x_44446 = ({ const Value t95829[] = {K_44435, Value(1300.0), Value(({ double t95831 = ((Jmod(e_44444, 4.0) == 1.0) ? 23.0 : 31.0); (t95831 + (2.0 * num(({ const Value t95830[] = {get(i_44436, NM(72), SITE(62704)), Value(e_44444)}; call(G.hash_29, undefined, t95830, uint32_t(2)); })))); })), ({ const Value t95832[] = {get(i_44436, NM(72), SITE(62705)), Value((e_44444 + 9.0))}; call(G.hash_29, undefined, t95832, uint32_t(2)); }), Value(d_44445)}; call(G.run_268, undefined, t95829, uint32_t(5)); });
if ((std::fabs(num(x_44446)) > (W6_44440 + 120.0))) {
continue;
}
bool lorry_44447 = (Jmod(e_44444, 4.0) == 1.0); double b_44448 = f6552(x_44446, D9_44439, W6_44440);
if (lorry_44447) {
{
(void)({ const Value t95833 = P14_44438; ({ const Value t95834[] = {Value((num(x_44446) - 6.0)), Value((b_44448 + 1.0)), Value(12.0), Value(2.9), ({ Value t95835 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t95835, Jmod(double(i32(e_44444) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t95833, NM(204), SITE(62706), t95834, uint32_t(5)); }); });
(void)({ const Value t95836 = P14_44438; ({ const Value t95837[] = {((d_44445 > 0.0) ? add(x_44446, Value(6.4)) : Value((num(x_44446) - 8.6))), Value((b_44448 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t95836, NM(204), SITE(62707), t95837, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t95838 = P14_44438; ({ const Value t95839[] = {listed({listed({Value((num(x_44446) - 2.2)), Value((b_44448 + 0.3))}), listed({Value((num(x_44446) - 2.1)), Value((b_44448 + 0.9))}), listed({Value((num(x_44446) - 1.2)), Value((b_44448 + 1.45))}), listed({add(x_44446, Value(0.8)), Value((b_44448 + 1.45))}), listed({add(x_44446, Value(1.6)), Value((b_44448 + 0.95))}), listed({add(x_44446, Value(2.2)), Value((b_44448 + 0.8))}), listed({add(x_44446, Value(2.2)), Value((b_44448 + 0.3))})}), ({ Value t95840 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t95840, Jmod(e_44444, 4.0)); }), Value(less(get(T4_44437, NM(191), SITE(62708)), Value(1.4), 1))}; invoke(t95838, NM(203), SITE(62709), t95839, uint32_t(3)); }); });
}
}
(void)({ const Value t95841 = P14_44438; ({ const Value t95842[] = {add(x_44446, Value((d_44445 * (lorry_44447 ? 8.4 : 2.2)))), Value((b_44448 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t95841, NM(217), SITE(62710), t95842, uint32_t(6)); }); });
(void)({ const Value t95843 = P14_44438; ({ const Value t95844[] = {Value((num(x_44446) - (d_44445 * (lorry_44447 ? 6.0 : 2.2)))), Value((b_44448 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t95843, NM(217), SITE(62711), t95844, uint32_t(6)); }); });
}
} }
(void)({ const Value t95845 = P14_44438; ({ const Value t95846[] = {Value((-128.0)), Value(D9_44439), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t95845, NM(204), SITE(62712), t95846, uint32_t(5)); }); });
(void)({ const Value t95847 = P14_44438; ({ const Value t95848[] = {Value((-128.0)), Value((D9_44439 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t95847, NM(204), SITE(62713), t95848, uint32_t(5)); }); });
if (less(get(T4_44437, NM(191), SITE(62714)), Value(1.0), 1)) {
(void)({ const Value t95849 = P14_44438; ({ const Value t95850[] = {listed({listed({listed({Value((-126.0)), Value((D9_44439 + 6.6))}), listed({Value((-119.0)), Value((D9_44439 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_44439 + 5.4))}), listed({Value((-121.0)), Value((D9_44439 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t95849, NM(205), SITE(62715), t95850, uint32_t(3)); }); });
}
return undefined;
}
// pit 14055
Value w6578(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44605 = c[0]; Value X_44606 = c[1]; 
return ({ const Value t96410[] = {({ const Value t96411[] = {sd_44605, Value(1680.0), Value((num(X_44606) / 2900.0))}; call(G.noise_30, undefined, t96411, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_28, undefined, t96410, uint32_t(3)); });
}
// behind 14380
Value w6608(const Call& c) { (void)c;     Value name_44852 = c[0]; 
return Value(function(w6609, "", 3, {name_44852}, 2));
}
// function 14444
Value w6632(const Call& c) { (void)c;   const Value barns_44940 = c.fn->held_()[0]; const Value gate3_44942 = c.fn->held_()[1]; const Value pane9_44941 = c.fn->held_()[2];  const Value t97089 = listOf(c[0]); Value a2_44943 = element(t97089, 0.0); Value w_44944 = element(t97089, 1.0); Value H5_44945 = element(t97089, 2.0); Value R3_44946 = element(t97089, 3.0); Value e_44947 = c[1]; 
if (truthy(({ const Value t97090 = e_44947; !truthy(t97090) ? t97090 : barns_44940; }))) {
{
(void)({ const Value t97091 = gate3_44942; ({ const Value t97092[] = {listed({add(a2_44943, Value((num(w_44944) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_44944) * 0.4))), Value(Jmin(3.6, (num(H5_44945) - 0.8)))})}; invoke(t97091, NM(5), SITE(63447), t97092, uint32_t(1)); }); });
if (less(w_44944, Value(10.0), 1)) {
(void)({ const Value t97093 = pane9_44941; ({ const Value t97094[] = {listed({add(a2_44943, Value((num(w_44944) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_44943, Value((num(w_44944) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t97093, NM(5), SITE(63448), t97094, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_44948 = Jmax(2.0, Jround((num(w_44944) / 2.9))); double d_44949 = (num(w_44944) / n3_44948); double q2_44950 = double(i32((n3_44948 / 2.0)) | i32(0.0));
{ double g_44951 = 0.0;
for (; (g_44951 < n3_44948); (g_44951 = (g_44951 + 1.0))) {
{
Value u_44952 = add(a2_44943, Value((d_44949 * (g_44951 + 0.5))));
if ((g_44951 == q2_44950)) {
(void)({ const Value t97096 = gate3_44942; ({ const Value t97097[] = {listed({Value((num(u_44952) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t97096, NM(5), SITE(63449), t97097, uint32_t(1)); }); });
} else {
(void)({ const Value t97098 = pane9_44941; ({ const Value t97099[] = {listed({Value((num(u_44952) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t97098, NM(5), SITE(63450), t97099, uint32_t(1)); }); });
}
{ double b_44953 = 3.5;
for (; less(Value((b_44953 + 1.6)), H5_44945, 0); (void)(b_44953 = (b_44953 + 2.8))) {
(void)({ const Value t97101 = pane9_44941; ({ const Value t97102[] = {listed({Value((num(u_44952) - 0.5)), Value(b_44953), Value(1.0), Value(1.2)})}; invoke(t97101, NM(5), SITE(63451), t97102, uint32_t(1)); }); });
} }
}
} }
if (less(R3_44946, Value(3.6), 1)) {
(void)({ const Value t97103 = pane9_44941; ({ const Value t97104[] = {listed({Value((num(add(a2_44943, Value((num(w_44944) / 2.0)))) - 0.5)), add(H5_44945, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t97103, NM(5), SITE(63452), t97104, uint32_t(1)); }); });
}
return undefined;
}
// table 15360
Value w6683(const Call& c) { (void)c;     Value P14_45095 = c[0]; Value a2_45096 = c[1]; Value t97327 = c[2]; if (t97327.undef()) t97327 = Value(1.8); Value w_45097 = t97327; 
(void)({ const Value t97328 = P14_45095; ({ const Value t97329[] = {a2_45096, Value(0.7), w_45097, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t97328, NM(204), SITE(63637), t97329, uint32_t(5)); }); });
(void)({ const Value t97330 = P14_45095; ({ const Value t97331[] = {listed({listed({listed({add(a2_45096, Value(0.2)), Value(0.0)}), listed({add(a2_45096, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_45096, w_45097)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_45096, w_45097)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_45096) - 0.3)), Value(0.42)}), listed({add(a2_45096, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_45096, w_45097)) - 0.2)), Value(0.42)}), listed({add(add(a2_45096, w_45097), Value(0.3)), Value(0.42)})})}), get(P14_45095, NM(196), SITE(63638)), Value(Jmax(1.0, (0.06 * num(get(P14_45095, NM(191), SITE(63639))))))}; invoke(t97330, NM(205), SITE(63640), t97331, uint32_t(3)); }); });
return undefined;
}
// hopharvest 15618
Value w6705(const Call& c) { Globals& G = *now_; (void)c;     Value K_45243 = c[0]; Value q2_45244 = c[1]; Value T4_45245 = c[2]; 
Value doy_45246 = ({ const Value t97732[] = {K_45243}; call(G.doyOf_270, undefined, t97732, uint32_t(1)); }); Value P14_45247 = f89(K_45243, T4_45245, undefined); bool on13_45248 = (less(doy_45246, Value(236.0), 1) && less(doy_45246, Value(264.0), 0));
if ((on13_45248 && less(get(get(K_45243, NM(190), SITE(63885)), NM(321), SITE(63886)), Value((-2.0)), 1))) {
{
(void)({ const Value t97733 = K_45243; ({ const Value t97734[] = {made(SHAPE(1137), {TX(1653), get(q2_45244, NM(81), SITE(63887)), Value(1.0), Value(0.0), Value(4.2), TX(6109), Value(0.0), Value(1.0)}), get(q2_45244, NM(74), SITE(63888)), get(T4_45245, NM(1407), SITE(63889))}; invoke(t97733, NM(1442), SITE(63890), t97734, uint32_t(3)); }); });
(void)({ const Value t97735 = P14_45247; ({ const Value t97736[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t97735, NM(204), SITE(63891), t97736, uint32_t(5)); }); });
for (Walk t97737(listed({Value((-7.6)), Value((-4.0))})); t97737.next();) { Value a2_45249 = t97737.now();
(void)({ const Value t97738 = P14_45247; ({ const Value t97739[] = {a2_45249, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t97738, NM(207), SITE(63892), t97739, uint32_t(4)); }); });
}
(void)({ const Value t97740 = P14_45247; ({ const Value t97741[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t97740, NM(203), SITE(63893), t97741, uint32_t(2)); }); });
(void)({ const Value t97742[] = {K_45243, q2_45244, Value((-9.6)), made(SHAPE(1166), {TX(608), Value(1.0), Value(2.0), TX(6094)})}; call(G.one2_498, undefined, t97742, uint32_t(4)); });
(void)({ const Value t97743[] = {K_45243, q2_45244, Value(3.4), made(SHAPE(2), {TX(940), Value((-1.0))}), Value(1.0)}; call(G.one2_498, undefined, t97743, uint32_t(5)); });
}
} else {
{
(void)({ const Value t97744 = P14_45247; ({ const Value t97745[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t97744, NM(204), SITE(63894), t97745, uint32_t(5)); }); });
{ double e_45250 = 0.0;
for (; (e_45250 < 3.0); (e_45250 = (e_45250 + 1.0))) {
(void)({ const Value t97747 = P14_45247; ({ const Value t97748[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_45250 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_45250 * 0.3)))})})}), get(P14_45247, NM(196), SITE(63895)), Value(0.7)}; invoke(t97747, NM(205), SITE(63896), t97748, uint32_t(3)); }); });
} }
(void)({ const Value t97749 = P14_45247; ({ const Value t97750[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t97749, NM(205), SITE(63897), t97750, uint32_t(3)); }); });
}
}
return undefined;
}
// cranes 15688
Value w6712(const Call& c) { Globals& G = *now_; (void)c;     Value K_45285 = c[0]; Value q2_45286 = c[1]; Value T4_45287 = c[2]; 
Value doy_45288 = ({ const Value t97841[] = {K_45285}; call(G.doyOf_270, undefined, t97841, uint32_t(1)); });
double n3_45289 = (((less(doy_45288, Value(250.0), 1) && less(doy_45288, Value(320.0), 0)) || (less(doy_45288, Value(60.0), 1) && less(doy_45288, Value(95.0), 0))) ? 12.0 : 3.0); const Value t97842 = K_45285; needObject(t97842); Value c2_45290 = get(t97842, NM(99), SITE(63945));
{ double e_45291 = 0.0;
for (; (e_45291 < n3_45289); (e_45291 = (e_45291 + 1.0))) {
{
Value X_45292 = ({ Value t97847 = ({ Value t97844 = get(q2_45286, NM(81), SITE(63946)); add(t97844, Value(((e_45291 - (n3_45289 / 2.0)) * 3.0))); }); add(t97847, Value((2.0 * num(({ const Value t97845 = T4_45287; ({ const Value t97846[] = {Value(e_45291)}; invoke(t97845, NM(97), SITE(63947), t97846, uint32_t(1)); }); }))))); }); const Value t97850 = listOf(({ const Value t97848 = T4_45287; ({ const Value t97849[] = {X_45292}; invoke(t97848, NM(6), SITE(63948), t97849, uint32_t(1)); }); })); Value x_45293 = element(t97850, 0.0); Value y_45294 = element(t97850, 1.0); Value P14_45295 = ({ Value t97854 = ({ Obj* t97851 = object(3); copyInto(t97851, T4_45287); t97851->put(NM(0), x_45293); t97851->put(NM(33), y_45294); Value{t97851}; }); f89(K_45285, t97854, made(SHAPE(171), {Value((less(({ const Value t97852 = T4_45287; ({ const Value t97853[] = {Value((e_45291 + 20.0))}; invoke(t97852, NM(97), SITE(63949), t97853, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_45296 = ((std::sin(({ double t97855 = (num(get(K_45285, NM(94), SITE(63950))) * 0.3); (t97855 + (e_45291 * 2.2)); })) > 0.2) && !(e_45291 == 1.0));
(void)({ const Value t97856 = P14_45295; ({ const Value t97857[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t97856, NM(205), SITE(63951), t97857, uint32_t(3)); }); });
(void)({ const Value t97858 = P14_45295; ({ const Value t97859[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t97858, NM(208), SITE(63952), t97859, uint32_t(5)); }); });
(void)({ const Value t97860 = P14_45295; ({ const Value t97861[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t97860, NM(203), SITE(63953), t97861, uint32_t(3)); }); });
(void)({ const Value t97862 = P14_45295; ({ const Value t97863[] = {listed({(eat_45296 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t97862, NM(205), SITE(63954), t97863, uint32_t(3)); }); });
(void)({ const Value t97864 = P14_45295; ({ const Value t97865[] = {Value((eat_45296 ? 0.62 : 0.43)), Value((eat_45296 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t97864, NM(207), SITE(63955), t97865, uint32_t(5)); }); });
}
} }
(void)({ c2_45290; undefined; });
return undefined;
}
// disc 15739
Value w6717(const Call& c) { (void)c;   const Value P14_45315 = c.fn->held_()[0];  Value a2_45318 = c[0]; Value b_45319 = c[1]; Value r_45320 = c[2]; Value k_45321 = c[3]; Value s2_45322 = c[4]; 
return ({ const Value t97928 = P14_45315; ({ const Value t97929[] = {a2_45318, Value(((num(b_45319) * 0.25) + 0.5)), r_45320, k_45321, s2_45322}; invoke(t97928, NM(207), SITE(63985), t97929, uint32_t(5)); }); });
}
// dockAt 17237
Value w6779(const Call& c) { Globals& G = *now_; (void)c;     Value i_45627 = c[0]; Value n3_45628 = c[1]; 
return ({ Value t98735 = get(i_45627, NM(81), SITE(64483)); add(t98735, Value(({ double t98734 = (num(n3_45628) - ((num(get(G.STOP_527, NM(842), SITE(64484))) - 1.0) / 2.0)); (t98734 * num(get(G.STOP_527, NM(267), SITE(64485)))); }))); });
}
// step 18398
Value w6831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_45763 = c[0]; Value s2_45764 = c[1]; Value v_45765 = c[2]; Value here3_45766 = c[3]; const Value t99019 = c[4]; needObject(t99019); Value off3_45767 = get(t99019, NM(820), SITE(64666)); Value special_45768 = get(t99019, NM(1367), SITE(64667)); Value odd3_45769 = get(t99019, NM(2502), SITE(64668)); Value idler_45770 = get(t99019, NM(2503), SITE(64669)); 
const Value t99020 = self; needObject(t99020); Value Q_45771 = get(t99020, NM(1121), SITE(64670)); Value T4_45772 = get(t99020, NM(798), SITE(64671)); Value t_45773 = get(T4_45772, NM(94), SITE(64672)); double kmh_45774 = (num(v_45765) * 3.6); double me_45775 = (num(get(T4_45772, NM(11), SITE(64673))) / 2.0);
(void)({ const double t99022 = Jmax(0.0, ({ Value t99021 = get(self, NM(1874), SITE(64674)); (num(t99021) - (num(dt_45763) / 13.0)); })); set(self, NM(1874), Value(t99022), SITE(64675)); t99022; });
(void)({ const double t99024 = Jmax(0.0, ({ Value t99023 = get(self, NM(2051), SITE(64676)); (num(t99023) - (num(dt_45763) / 9.0)); })); set(self, NM(2051), Value(t99024), SITE(64677)); t99024; });
{ double i_45780 = (num(lengthOf(get(self, NM(1837), SITE(64678)), SITE(64679))) - 1.0);
for (; (i_45780 >= 0.0); (i_45780 = (i_45780 - 1.0))) {
{
Value q2_45781 = ({ Value t99026 = get(self, NM(1837), SITE(64680)); element(t99026, i_45780); });
if ((({ const Value t99027 = q2_45781; const Value t99029 = get(t99027, NM(93), SITE(64681)); const double t99030 = (num(t99029) - num(dt_45763)); set(t99027, NM(93), Value(t99030), SITE(64682)); t99030; }) <= 0.0)) {
{
(void)({ const Value t99031 = get(self, NM(1837), SITE(64683)); ({ const Value t99032[] = {Value(i_45780), Value(1.0)}; invoke(t99031, NM(284), SITE(64684), t99032, uint32_t(2)); }); });
if (truthy(({ const Value t99033 = get(T4_45772, NM(156), SITE(64685)); ({ const Value t99034[] = {get(q2_45781, NM(80), SITE(64686))}; invoke(t99033, NM(241), SITE(64687), t99034, uint32_t(1)); }); }))) {
(void)({ const Value t99035 = q2_45781; ({ const Value t99036[] = {get(q2_45781, NM(80), SITE(64688))}; invoke(t99035, NM(890), SITE(64689), t99036, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t99038 = self; Value t99037 = get(t99038, NM(2500), SITE(64690)); if (t99037.none()) { t99037 = Value(({ Value t99042 = ({ const Value t99039 = self; invoke(t99039, NM(1274), SITE(64692), nullptr, uint32_t(0)); }); (num(t99042) * num(({ const Value t99040 = self; ({ const Value t99041[] = {get(Q_45771, NM(867), SITE(64693))}; invoke(t99040, NM(822), SITE(64694), t99041, uint32_t(1)); }); }))); })); set(t99038, NM(2500), t99037, SITE(64691)); } t99037; });
(void)({ const Value t99044 = self; Value t99043 = get(t99044, NM(2499), SITE(64695)); if (t99043.none()) { t99043 = Value(({ Value t99048 = ({ const Value t99045 = self; invoke(t99045, NM(1274), SITE(64697), nullptr, uint32_t(0)); }); (num(t99048) * num(({ const Value t99046 = self; ({ const Value t99047[] = {get(Q_45771, NM(2504), SITE(64698))}; invoke(t99046, NM(822), SITE(64699), t99047, uint32_t(1)); }); }))); })); set(t99044, NM(2499), t99043, SITE(64696)); } t99043; });
(void)({ const Value t99050 = self; Value t99049 = get(t99050, NM(2498), SITE(64700)); if (t99049.none()) { t99049 = Value(0.0); set(t99050, NM(2498), t99049, SITE(64701)); } t99049; });
(void)({ const Value t99051 = self; const Value t99053 = get(t99051, NM(2498), SITE(64702)); const double t99054 = (num(t99053) - num(dt_45763)); set(t99051, NM(2498), Value(t99054), SITE(64703)); t99054; });
bool fast_45776 = ((less(Value(kmh_45774), get(get(Q_45771, NM(867), SITE(64704)), NM(2505), SITE(64705)), 1) && !truthy(off3_45767)) && !equal(get(here3_45766, NM(443), SITE(64706)), Value(0.0)));
if (fast_45776) {
(void)({ const Value t99055 = self; const Value t99057 = get(t99055, NM(2500), SITE(64707)); const double t99058 = (num(t99057) - num(dt_45763)); set(t99055, NM(2500), Value(t99058), SITE(64708)); t99058; });
}
Value known4_45777 = ({ const Value t99061 = ({ const Value t99060 = ({ const Value t99059 = special_45768; !truthy(t99059) ? t99059 : Value((kmh_45774 > 25.0)); }); !truthy(t99060) ? t99060 : Value((kmh_45774 < 190.0)); }); !truthy(t99061) ? t99061 : Value(!truthy(off3_45767)); });
if (truthy(known4_45777)) {
(void)({ const Value t99062 = self; const Value t99064 = get(t99062, NM(2499), SITE(64709)); const double t99065 = (num(t99064) - num(dt_45763)); set(t99062, NM(2499), Value(t99065), SITE(64710)); t99065; });
}
Value tear_45778 = ({ const Value t99068 = ({ const Value t99067 = ({ const Value t99066 = get(here3_45766, NM(66), SITE(64711)); !truthy(t99066) ? t99066 : Value(!truthy(off3_45767)); }); !truthy(t99067) ? t99067 : Value(less(get(here3_45766, NM(443), SITE(64712)), Value(0.0), 1)); }); !truthy(t99068) ? t99068 : Value((kmh_45774 > Jmax(75.0, (1.5 * num(get(here3_45766, NM(443), SITE(64713))))))); });
(void)({ const Value t99070 = self; Value t99069 = get(t99070, NM(2506), SITE(64714)); if (t99069.none()) { t99069 = Value((2.0 + (3.0 * num(({ const Value t99071 = self; invoke(t99071, NM(1274), SITE(64716), nullptr, uint32_t(0)); }))))); set(t99070, NM(2506), t99069, SITE(64715)); } t99069; });
if (truthy(tear_45778)) {
(void)({ const Value t99072 = self; const Value t99074 = get(t99072, NM(2506), SITE(64717)); const double t99075 = (num(t99074) - num(dt_45763)); set(t99072, NM(2506), Value(t99075), SITE(64718)); t99075; });
}
Value way2_45779 = ({ const Value t99077 = self; Value t99076 = get(t99077, NM(1204), SITE(64719)); if (t99076.none()) { t99076 = ({ const Value t99078[] = {get(get(Q_45771, NM(867), SITE(64721)), NM(2501), SITE(64722)), ({ const Value t99079 = self; invoke(t99079, NM(1274), SITE(64723), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99078, uint32_t(2)); }); set(t99077, NM(1204), t99076, SITE(64720)); } t99076; });
for (Walk t99080(get(T4_45772, NM(156), SITE(64724))); t99080.next();) { Value o_45782 = t99080.now();
{
if (truthy(({ const Value t99081 = get(o_45782, NM(497), SITE(64725)); truthy(t99081) ? t99081 : get(o_45782, NM(547), SITE(64726)); }))) {
continue;
}
double d_45783 = (num(get(o_45782, NM(81), SITE(64727))) - num(s2_45764)); double rel_45784 = (({ Value t99082 = get(o_45782, NM(141), SITE(64728)); (num(t99082) * num(get(o_45782, NM(85), SITE(64729)))); }) - num(v_45765)); double ttc_45785 = (((rel_45784 * d_45783) < 0.0) ? ((-d_45783) / rel_45784) : 99.0); Value was_45786 = ({ const Value t99083 = get(o_45782, NM(2507), SITE(64730)); !t99083.none() ? t99083 : Value(99.0); });
(void)({ const double t99084 = ttc_45785; set(o_45782, NM(2507), Value(t99084), SITE(64731)); t99084; });
if (truthy(({ const Value t99088 = ({ const Value t99085 = get(T4_45772, NM(2508), SITE(64732)); !truthy(t99085) ? t99085 : Value(less(v_45765, Value(3.0), 1)); }); !truthy(t99088) ? t99088 : Value(!truthy(({ const Value t99086 = G.SILENT_594; ({ const Value t99087[] = {get(o_45782, NM(107), SITE(64733))}; invoke(t99086, NM(10), SITE(64734), t99087, uint32_t(1)); }); }))); }))) {
{
bool first3_45788 = ((({ Value t99089 = get(o_45782, NM(2053), SITE(64735)); equal(t99089, ({ 0.0; undefined; })); }) && (ttc_45785 < 1.7)) && (less(get(o_45782, NM(85), SITE(64736)), Value(0.0), 0) ? (d_45783 > 0.0) : (d_45783 < 0.0)));
if ((first3_45788 || (((less(get(o_45782, NM(85), SITE(64737)), Value(0.0), 1) && (d_45783 < (-4.0))) && (d_45783 > ((-30.0) - (num(v_45765) * 0.5)))) && (({ const double t99092 = (num(({ const Value t99091 = get(o_45782, NM(2053), SITE(64738)); !t99091.none() ? t99091 : Value((0.4 + (2.0 * num(({ const Value t99090 = self; invoke(t99090, NM(1274), SITE(64739), nullptr, uint32_t(0)); }))))); })) - num(dt_45763)); set(o_45782, NM(2053), Value(t99092), SITE(64740)); t99092; }) < 0.0)))) {
{
(void)({ const double t99094 = (9.0 + (22.0 * num(({ const Value t99093 = self; invoke(t99093, NM(1274), SITE(64741), nullptr, uint32_t(0)); })))); set(o_45782, NM(2053), Value(t99094), SITE(64742)); t99094; });
(void)({ const Value t99095 = self; ({ const Value t99096[] = {o_45782, Value(true)}; invoke(t99095, NM(843), SITE(64743), t99096, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t99097 = off3_45767; truthy(t99097) ? t99097 : Value(less(t_45773, get(self, NM(1971), SITE(64744)), 0)); }))) {
continue;
}

if (truthy(({ const Value t99101 = ({ const Value t99099 = ({ const Value t99098 = tear_45778; !truthy(t99098) ? t99098 : Value(less(get(self, NM(2506), SITE(64745)), Value(0.0), 0)); }); !truthy(t99099) ? t99099 : Value(f6832(element(G.LEAD3_604, way2_45779), was_45786, ttc_45785)); }); !truthy(t99101) ? t99101 : Value((less(get(o_45782, NM(85), SITE(64746)), Value(0.0), 0) || less(({ const Value t99100 = self; invoke(t99100, NM(1274), SITE(64747), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t99102 = self; ({ const Value t99103[] = {o_45782, ({ const Value t99104 = self; ({ const Value t99105[] = {way2_45779}; invoke(t99104, NM(1286), SITE(64748), t99105, uint32_t(1)); }); }), TX(97)}; invoke(t99102, NM(2497), SITE(64749), t99103, uint32_t(3)); }); }))) {
{
(void)({ const double t99109 = ({ double t99108 = (4.0 + (9.0 * num(({ const Value t99106 = self; invoke(t99106, NM(1274), SITE(64750), nullptr, uint32_t(0)); })))); (t99108 * num(({ const Value t99107[] = {Value((90.0 / kmh_45774)), Value(0.5), Value(1.2)}; call(G.clamp_25, undefined, t99107, uint32_t(3)); }))); }); set(self, NM(2506), Value(t99109), SITE(64751)); t99109; });
(void)({ const Value t99110 = null; set(self, NM(1204), t99110, SITE(64752)); t99110; });
(void)({ const Value t99111 = add(t_45773, Value(2.5)); set(self, NM(1971), t99111, SITE(64753)); t99111; });
return undefined;
}
}
}
}
if (((((fast_45776 && less(get(self, NM(2500), SITE(64754)), Value(0.0), 0)) && f6832(element(G.LEAD3_604, way2_45779), was_45786, ttc_45785)) && (less(get(o_45782, NM(85), SITE(64755)), Value(0.0), 0) || less(({ const Value t99112 = self; invoke(t99112, NM(1274), SITE(64756), nullptr, uint32_t(0)); }), Value(0.3), 0))) && !truthy(get(here3_45766, NM(66), SITE(64757))))) {
{
if (truthy(({ const Value t99113 = self; ({ const Value t99114[] = {o_45782, way2_45779, TX(4708)}; invoke(t99113, NM(2497), SITE(64758), t99114, uint32_t(3)); }); }))) {
{
(void)({ const Value t99117 = ({ const Value t99115 = self; ({ const Value t99116[] = {get(Q_45771, NM(867), SITE(64759))}; invoke(t99115, NM(822), SITE(64760), t99116, uint32_t(1)); }); }); set(self, NM(2500), t99117, SITE(64761)); t99117; });
(void)({ const Value t99118 = null; set(self, NM(1204), t99118, SITE(64762)); t99118; });
(void)({ const Value t99119 = add(t_45773, Value(20.0)); set(self, NM(1971), t99119, SITE(64763)); t99119; });
return undefined;
}
}
}
}
if ((((((((less(get(self, NM(2498), SITE(64764)), Value(0.0), 0) && !fast_45776) && !equal(get(here3_45766, NM(443), SITE(64765)), Value(0.0))) && less(get(o_45782, NM(85), SITE(64766)), Value(0.0), 1)) && ((-rel_45784) > 30.0)) && (std::fabs(num(({ const Value t99120 = self; ({ const Value t99121[] = {o_45782}; invoke(t99120, NM(77), SITE(64767), t99121, uint32_t(1)); }); }))) < 4.0)) && f6832(Value(0.12), was_45786, ttc_45785)) && ({ Value t99123 = ({ const Value t99122 = self; invoke(t99122, NM(1274), SITE(64768), nullptr, uint32_t(0)); }); less(t99123, get(get(Q_45771, NM(802), SITE(64769)), NM(916), SITE(64770)), 0); }))) {
{
if (truthy(({ const Value t99124 = self; ({ const Value t99125[] = {o_45782, ({ const Value t99126[] = {({ const Value t99127 = get(get(Q_45771, NM(802), SITE(64771)), NM(2501), SITE(64772)); truthy(t99127) ? t99127 : get(Q_45771, NM(2501), SITE(64773)); }), ({ const Value t99128 = self; invoke(t99128, NM(1274), SITE(64774), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99126, uint32_t(2)); }), TX(4597)}; invoke(t99124, NM(2497), SITE(64775), t99125, uint32_t(3)); }); }))) {
{
(void)({ const Value t99131 = ({ const Value t99129 = self; ({ const Value t99130[] = {get(Q_45771, NM(802), SITE(64776))}; invoke(t99129, NM(822), SITE(64777), t99130, uint32_t(1)); }); }); set(self, NM(2498), t99131, SITE(64778)); t99131; });
(void)({ const Value t99132 = add(t_45773, Value(12.0)); set(self, NM(1971), t99132, SITE(64779)); t99132; });
return undefined;
}
}
}
}
if (truthy(({ const Value t99136 = ({ const Value t99134 = ({ const Value t99133 = known4_45777; !truthy(t99133) ? t99133 : Value(less(get(self, NM(2499), SITE(64780)), Value(0.0), 0)); }); !truthy(t99134) ? t99134 : Value(f6832(Value(0.7), was_45786, ttc_45785)); }); !truthy(t99136) ? t99136 : Value(less(({ const Value t99135 = self; invoke(t99135, NM(1274), SITE(64781), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t99137 = self; ({ const Value t99138[] = {o_45782, Value((less(({ const Value t99139 = self; invoke(t99139, NM(1274), SITE(64782), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_601 : G.TAP_598)), TX(6156)}; invoke(t99137, NM(2497), SITE(64783), t99138, uint32_t(3)); }); }))) {
{
if (less(({ const Value t99140 = self; invoke(t99140, NM(1274), SITE(64784), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t99141 = 0.8; set(o_45782, NM(180), Value(t99141), SITE(64785)); t99141; });
}
(void)({ const Value t99144 = ({ const Value t99142 = self; ({ const Value t99143[] = {get(Q_45771, NM(2504), SITE(64786))}; invoke(t99142, NM(822), SITE(64787), t99143, uint32_t(1)); }); }); set(self, NM(2499), t99144, SITE(64788)); t99144; });
(void)({ const Value t99145 = add(t_45773, Value(20.0)); set(self, NM(1971), t99145, SITE(64789)); t99145; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// function 22649
Value w7189(const Call& c) { (void)c;   const Value s2_47292 = c.fn->held_()[0];  Value i_47294 = c[0]; 
return ({ const Value t103285[] = {({ Value t103286 = element(s2_47292, i_47294); add(t103286, element(s2_47292, i_47294)); }), Value(16.0)}; call(global(NM(1075), SITE(69148)), undefined, t103285, uint32_t(2)); });
}
// keep 25702
Value w7250(const Call& c) { Globals& G = *now_; (void)c;     Value m3_47566 = c[0]; Value k_47567 = c[1]; Value f3_47568 = c[2]; 
Value v_47569 = ({ const Value t103727 = m3_47566; ({ const Value t103728[] = {k_47567}; invoke(t103727, NM(147), SITE(69377), t103728, uint32_t(1)); }); });
if (({ Value t103729 = v_47569; equal(t103729, ({ 0.0; undefined; })); })) {
{
if (({ Value t103730 = get(m3_47566, NM(148), SITE(69378)); less(t103730, Value(G.KEEP2_794), 1); })) {
(void)({ const Value t103731 = m3_47566; invoke(t103731, NM(149), SITE(69379), nullptr, uint32_t(0)); });
}
(void)({ const Value t103732 = m3_47566; ({ const Value t103733[] = {k_47567, (v_47569 = call(f3_47568, undefined, nullptr, uint32_t(0)))}; invoke(t103732, NM(150), SITE(69380), t103733, uint32_t(2)); }); });
}
}
return v_47569;
}
// shut 25729
Value w7254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47586 = c[0]; Value side7_47587 = c[1]; Value t103759 = c[2]; if (t103759.undef()) t103759 = Value(0.0); Value r_47588 = t103759; 
Value w_47589 = get(self, NM(32), SITE(69416)); Value l_47590 = ({ const Value t103760 = w_47589; ({ const Value t103761[] = {Value((({ double t103762 = (num(X_47586) - num(r_47588)); (t103762 - num(get(G.STOP_527, NM(127), SITE(69417)))); }) - 60.0)), add(({ Value t103763 = add(X_47586, r_47588); add(t103763, get(G.STOP_527, NM(127), SITE(69418))); }), Value(60.0))}; invoke(t103760, NM(83), SITE(69419), t103761, uint32_t(2)); }); });
for (Walk t103764(l_47590); t103764.next();) { Value i_47592 = t103764.now();
{
Value k_47593 = get(i_47592, NM(9), SITE(69420));
if (((((equal(k_47593, TX(41)) || equal(k_47593, TX(42))) || equal(k_47593, TX(43))) || equal(k_47593, TX(152))) || equal(k_47593, TX(636)))) {
{
if ((({ Value t103765 = add(X_47586, r_47588); less(t103765, get(i_47592, NM(81), SITE(69421)), 1); }) && ({ double t103766 = (num(X_47586) - num(r_47588)); less(Value(t103766), get(i_47592, NM(82), SITE(69422)), 0); }))) {
return k_47593;
}
}
} else {
if (equal(k_47593, TX(97))) {
{
if ((({ Value t103767 = add(X_47586, r_47588); less(t103767, get(i_47592, NM(81), SITE(69423)), 1); }) && ({ double t103769 = (num(X_47586) - num(r_47588)); less(Value(t103769), ({ const Value t103768 = get(i_47592, NM(82), SITE(69424)); !t103768.none() ? t103768 : get(i_47592, NM(81), SITE(69425)); }), 0); }))) {
return k_47593;
}
}
} else {
if ((equal(k_47593, TX(17)) || equal(k_47593, TX(18)))) {
{
if (truthy((less(side7_47587, Value(0.0), 1) ? Value(({ double t103770 = std::fabs((num(X_47586) - num(get(i_47592, NM(81), SITE(69426))))); less(Value(t103770), add(add(get(G.STOP_527, NM(127), SITE(69427)), Value(45.0)), r_47588), 0); })) : ({ const Value t103772 = get(i_47592, NM(454), SITE(69428)); !truthy(t103772) ? t103772 : Value(({ double t103771 = std::fabs((num(X_47586) - num(get(i_47592, NM(81), SITE(69429))))); less(Value(t103771), add(Value(60.0), r_47588), 0); })); })))) {
return k_47593;
}
}
} else {
if (equal(k_47593, TX(182))) {
{
if (({ double t103773 = std::fabs((num(X_47586) - num(get(i_47592, NM(81), SITE(69430))))); less(Value(t103773), add(Value(30.0), r_47588), 0); })) {
return k_47593;
}
}
}
}
}
}
}
}
Value C3_47591 = get(w_47589, NM(1362), SITE(69431));
if (truthy(({ Value t103775; t103775 = ({ const Value t103776 = C3_47591; if (t103776.none()) goto L103774; get(t103776, NM(794), SITE(69432)); }); L103774: t103775; }))) {
{
double n3_47594 = std::floor((num(X_47586) / 6000.0));
{ double j_47595 = (n3_47594 - 1.0);
for (; (j_47595 <= (n3_47594 + 1.0)); (j_47595 = (j_47595 + 1.0))) {
{
Value q2_47596 = ({ const Value t103778 = C3_47591; ({ const Value t103779[] = {Value(j_47595)}; invoke(t103778, NM(794), SITE(69433), t103779, uint32_t(1)); }); });
if (truthy(({ const Value t103781 = q2_47596; !truthy(t103781) ? t103781 : Value(({ double t103780 = std::fabs((num(get(q2_47596, NM(81), SITE(69434))) - num(X_47586))); less(Value(t103780), add(Value(34.0), r_47588), 0); })); }))) {
return TX(6211);
}
}
} }
}
}
if (truthy(({ const Value t103782 = lengthOf(l_47590, SITE(69435)); !truthy(t103782) ? t103782 : Value(equal(r_47588, Value(0.0))); }))) {
{
for (Walk t103783(l_47590); t103783.next();) { Value i_47597 = t103783.now();
if ((((equal(get(i_47597, NM(9), SITE(69436)), TX(159)) && less(side7_47587, Value(0.0), 0)) && less(get(i_47597, NM(74), SITE(69437)), Value(130.0), 0)) && (std::fabs((num(get(i_47597, NM(81), SITE(69438))) - num(X_47586))) < 26.0))) {
return TX(159);
}
}
}
}
return TX(26);
}
// slope 25940
Value w7296(const Call& c) { Globals& G = *now_; (void)c;     Value d_47769 = c[0]; Value u_47770 = c[1]; 
return Value(std::atan(({ Value t104156 = ({ const Value t104154[] = {add(d_47769, Value(0.5)), u_47770}; call(G.lat_821, undefined, t104154, uint32_t(2)); }); (num(t104156) - num(({ const Value t104155[] = {Value((num(d_47769) - 0.5)), u_47770}; call(G.lat_821, undefined, t104155, uint32_t(2)); }))); })));
}
// width 25955
Value w7297(const Call& c) { Globals& G = *now_; (void)c;     Value o_47771 = c[0]; 
return ({ const Value t104158 = o_47771; Value t104157 = get(t104158, NM(2614), SITE(69681)); if (t104157.none()) { t104157 = ({ const Value t104160 = ({ Value t104159 = G.WIDTH_826; element(t104159, get(o_47771, NM(107), SITE(69683))); }); truthy(t104160) ? t104160 : Value((less(get(o_47771, NM(11), SITE(69686)), Value(2.7), 0) ? 0.8 : (less(get(o_47771, NM(11), SITE(69685)), Value(5.4), 0) ? 1.8 : (less(get(o_47771, NM(11), SITE(69684)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t104158, NM(2614), t104157, SITE(69682)); } t104157; });
}
// function 32601
static Sleeper g7551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48587 = c.fn->held_()[0]; const Value i_48600 = c.fn->held_()[1]; const Value n3_48591 = c.fn->held_()[2]; const bool walks_48590 = truthy(c.fn->held_()[3]); const Value b_48599 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t107975 = S37_48587; ({ const Value t107976[] = {Value((num(i_48600) * 0.22))}; invoke(t107975, NM(822), SITE(72744), t107976, uint32_t(1)); }); })});
Value X_48601 = ({ Value t107980 = ({ Value t107977 = get(S37_48587, NM(0), SITE(72745)); add(t107977, Value(((num(i_48600) - ((num(n3_48591) - 1.0) / 2.0)) * 0.8))); }); add(t107980, ({ const Value t107978 = S37_48587; ({ const Value t107979[] = {Value((-0.15)), Value(0.15)}; invoke(t107978, NM(86), SITE(72746), t107979, uint32_t(2)); }); })); });
if (walks_48590) {
(void)(co_await Each{({ const Value t107981 = b_48599; ({ const Value t107982[] = {X_48601, get(b_48599, NM(74), SITE(72747)), made(SHAPE(169), {Value(0.8)})}; invoke(t107981, NM(886), SITE(72748), t107982, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t107983 = b_48599; ({ const Value t107984[] = {X_48601, Value(0.0), made(SHAPE(243), {Value(true)})}; invoke(t107983, NM(908), SITE(72749), t107984, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34439
Value w7716(const Call& c) { (void)c;   const Value E2_49090 = c.fn->held_()[0]; const double near11_49091 = num(c.fn->held_()[1]);  Value q2_49103 = c[0]; 
return (truthy(E2_49090) ? ({ Value t109928 = get(E2_49090, NM(81), SITE(74413)); add(t109928, Value(((num(q2_49103) - num(get(E2_49090, NM(81), SITE(74414)))) * near11_49091))); }) : q2_49103);
}
// bag 34849
Value w7790(const Call& c) { Globals& G = *now_; (void)c;     Value K_49478 = c[0]; Value a2_49479 = c[1]; Value x_49480 = c[2]; Value y_49481 = c[3]; Value m3_49482 = c[4]; Value t_49483 = c[5]; Value line8_49484 = c[6]; 
return ({ const Value t110544 = ({ const Value t110543[] = {K_49478, a2_49479, x_49480, y_49481, m3_49482, line8_49484}; call(G.pen2_997, undefined, t110543, uint32_t(6)); }); ({ const Value t110545[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t110546[] = {({ const Value t110547 = get(a2_49479, NM(121), SITE(74823)); truthy(t110547) ? t110547 : TX(344); })}; call(t_49483, undefined, t110546, uint32_t(1)); })}; invoke(t110544, NM(204), SITE(74824), t110545, uint32_t(5)); }); });
}
// cloudy 37854
Value w7912(const Call& c) { (void)c;     Value x_50200 = c[0]; Value w_50201 = c[1]; Value h4_50202 = c[2]; Value r_50203 = c[3]; Value cols_50204 = c[4]; Value n3_50205 = c[5]; Value s2_50206 = c[6]; 
{ double i_50207 = 0.0;
for (; less(Value(i_50207), n3_50205, 0); (i_50207 = (i_50207 + 1.0))) {
{
double X_50208 = (num(call(r_50203, undefined, nullptr, uint32_t(0))) * num(w_50201)); double Y_50209 = (num(call(r_50203, undefined, nullptr, uint32_t(0))) * num(h4_50202)); double R3_50210 = (num(add(s2_50206, Value((num(call(r_50203, undefined, nullptr, uint32_t(0))) * num(s2_50206))))) * num(h4_50202)); Value g_50211 = ({ const Value t112149 = x_50200; ({ const Value t112150[] = {Value(X_50208), Value(Y_50209), Value(0.0), Value(X_50208), Value(Y_50209), Value(R3_50210)}; invoke(t112149, NM(236), SITE(76004), t112150, uint32_t(6)); }); }); Value c2_50212 = element(cols_50204, ({ double t112151 = i_50207; Jmod(t112151, num(lengthOf(cols_50204, SITE(76005)))); }));
(void)({ const Value t112152 = g_50211; ({ const Value t112153[] = {Value(0.0), add(c2_50212, TX(6353))}; invoke(t112152, NM(226), SITE(76006), t112153, uint32_t(2)); }); });
(void)({ const Value t112154 = g_50211; ({ const Value t112155[] = {Value(1.0), add(c2_50212, TX(2264))}; invoke(t112154, NM(226), SITE(76007), t112155, uint32_t(2)); }); });
(void)({ const Value t112156 = g_50211; set(x_50200, NM(49), t112156, SITE(76008)); t112156; });
(void)({ const Value t112157 = x_50200; ({ const Value t112158[] = {Value((X_50208 - R3_50210)), Value((Y_50209 - R3_50210)), Value((2.0 * R3_50210)), Value((2.0 * R3_50210))}; invoke(t112157, NM(235), SITE(76009), t112158, uint32_t(4)); }); });
}
} }
return undefined;
}
// join 44249
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51234 = c[0]; Value b_51235 = c[1]; Value k_51236 = c[2]; 
Value h4_51237 = ({ const Value t114055[] = {Value((0.5 + ((0.5 * (num(a2_51234) - num(b_51235))) / num(k_51236))))}; call(G.clamp_25, undefined, t114055, uint32_t(1)); });
return ({ Value t114057 = add(b_51235, Value(((num(a2_51234) - num(b_51235)) * num(h4_51237)))); add(t114057, Value(({ double t114056 = (num(k_51236) * num(h4_51237)); (t114056 * (1.0 - num(h4_51237))); }))); });
}
// cas 44427
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51279 = c[0]; Value seed2_51280 = c[1]; Value r_51281 = c[2]; 
Value l_51282 = Value(array()); double foot7_51283 = 0.16;
double at11_51284 = (num(W6_51279) * num(({ const Value t114116[] = {Value(0.05), Value(0.12)}; call(r_51281, undefined, t114116, uint32_t(2)); })));
while (({ double t114117 = at11_51284; (t114117 < (num(W6_51279) * 0.9)); })) {
{
double g_51285 = ({ double t114120 = Jpow(num(({ const Value t114118[] = {Value(0.35), Value(1.5)}; call(r_51281, undefined, t114118, uint32_t(2)); })), 1.3); Jmin(t114120, ({ double t114119 = (num(W6_51279) * 0.93); (t114119 - at11_51284); })); }); Value k_51286 = ({ const Value t114121[] = {Value(0.45), Value(1.0)}; call(r_51281, undefined, t114121, uint32_t(2)); }); Value up6_51287 = ({ const Value t114122[] = {Value((-0.03)), Value(0.16)}; call(r_51281, undefined, t114122, uint32_t(2)); });
if ((g_51285 < 0.16)) {
break;
}
(void)({ const Value t114123[] = {l_51282, r_51281, Value(at11_51284), Value((at11_51284 + g_51285)), add(Value(foot7_51283), up6_51287), Value(({ Value t114125 = ({ const Value t114124[] = {Value(0.15), Value(0.24)}; call(r_51281, undefined, t114124, uint32_t(2)); }); (num(t114125) * (0.7 + (0.4 * num(k_51286)))); })), Value((std::ceil((g_51285 * 8.0)) + 3.0))}; call(G.bank2_1206, undefined, t114123, uint32_t(7)); });
double n3_51288 = (1.0 + double(i32((g_51285 * num(({ const Value t114126[] = {Value(1.0), Value(2.4)}; call(r_51281, undefined, t114126, uint32_t(2)); })))) | i32(0.0)));
{ double i_51289 = 0.0;
for (; (i_51289 < n3_51288); (i_51289 = (i_51289 + 1.0))) {
{
double x_51290 = ({ double t114131 = at11_51284; (t114131 + (g_51285 * num(({ const Value t114128[] = {Value((num(({ double t114130 = i_51289; add(Value(t114130), ({ const Value t114129[] = {Value(0.2), Value(0.8)}; call(r_51281, undefined, t114129, uint32_t(2)); })); })) / n3_51288)), Value(0.12), Value(0.88)}; call(G.clamp_25, undefined, t114128, uint32_t(3)); })))); }); double t_51291 = (Jpow(num(({ const Value t114132[] = {Value(0.2), Value(0.62)}; call(r_51281, undefined, t114132, uint32_t(2)); })), 1.2) * num(k_51286)); double wa_51292 = Jmin((g_51285 * 0.42), num(({ Value t114135 = ({ const Value t114133[] = {Value(0.09), Value(0.16)}; call(r_51281, undefined, t114133, uint32_t(2)); }); add(t114135, Value((t_51291 * num(({ const Value t114134[] = {Value(0.14), Value(0.26)}; call(r_51281, undefined, t114134, uint32_t(2)); }))))); })));
(void)({ Value t114139 = ({ const Value t114136[] = {W6_51279, Value(x_51290), Value(wa_51292)}; call(G.within_1205, undefined, t114136, uint32_t(3)); }); Value t114140 = add(Value(foot7_51283), up6_51287); Value t114141 = ({ const Value t114137[] = {Value(1.8), Value(3.2)}; call(r_51281, undefined, t114137, uint32_t(2)); }); f1770(l_51282, r_51281, t114139, t114140, Value(t_51291), wa_51292, t114141, ({ const Value t114138[] = {Value((-0.34)), Value((-0.05))}; call(r_51281, undefined, t114138, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_51281, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t114142 = l_51282; ({ const Value t114143[] = {listed({({ double t114145 = (at11_51284 + g_51285); add(Value(t114145), ({ const Value t114144[] = {Value(0.03), Value(0.1)}; call(r_51281, undefined, t114144, uint32_t(2)); })); }), ({ Value t114147 = add(Value(foot7_51283), up6_51287); add(t114147, ({ const Value t114146[] = {Value(0.02), Value(0.12)}; call(r_51281, undefined, t114146, uint32_t(2)); })); }), Value(0.0), ({ const Value t114148[] = {Value(0.02), Value(0.04)}; call(r_51281, undefined, t114148, uint32_t(2)); })})}; invoke(t114142, NM(5), SITE(77022), t114143, uint32_t(1)); }); });
}
(void)(at11_51284 = ({ double t114150 = at11_51284; (t114150 + (g_51285 + Jpow(num(({ const Value t114149[] = {Value(0.05), Value(0.7)}; call(r_51281, undefined, t114149, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_51282, made(SHAPE(1389), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1390), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// get 45431
Value w8207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_51854 = c[0]; Value kind3_51855 = c[1]; Value cw_51856 = c[2]; Value ch2_51857 = c[3]; Value seed2_51858 = c[4]; Value p_51859 = c[5]; Value seen2_51860 = c[6]; Value light4_51861 = c[7]; Value order3_51862 = c[8]; 
Value make6_51863 = Value(function(w8208, "make6", 2, {kind3_51855, cw_51856, ch2_51857, seed2_51858, p_51859, self}, 2));
Value q2_51864 = ({ const Value t114958 = ({ const Value t114955 = get(self, NM(413), SITE(77205)); ({ const Value t114956[] = {key7_51854}; invoke(t114955, NM(147), SITE(77206), t114956, uint32_t(1)); }); }); truthy(t114958) ? t114958 : ({ const Value t114957[] = {key7_51854, Value(0.0)}; call(make6_51863, undefined, t114957, uint32_t(2)); }); });
bool other2_51865 = ((((num(get(q2_51864, NM(581), SITE(77207))) / num(cw_51856)) < 0.6) || ((num(get(q2_51864, NM(581), SITE(77208))) / num(cw_51856)) > 2.2)) || !!truthy(({ const Value t114960 = get(q2_51864, NM(571), SITE(77209)); !truthy(t114960) ? t114960 : Value(({ Value t114959 = get(get(q2_51864, NM(571), SITE(77210)), NM(1146), SITE(77211)); !equal(t114959, get(p_51859, NM(1146), SITE(77212))); })); })));
if ((other2_51865 && !truthy(get(q2_51864, NM(642), SITE(77213))))) {
{
(void)({ const Value t114961 = self; ({ const Value t114962[] = {key7_51854, q2_51864}; invoke(t114961, NM(881), SITE(77214), t114962, uint32_t(2)); }); });
(void)(q2_51864 = ({ const Value t114963[] = {key7_51854, Value(0.0)}; call(make6_51863, undefined, t114963, uint32_t(2)); }));
}
} else {
if (other2_51865) {
{
Value e_51869 = get(q2_51864, NM(469), SITE(77215));
if (truthy(({ const Value t114967 = e_51869; !truthy(t114967) ? t114967 : ({ const bool t114966 = (!equal(get(e_51869, NM(581), SITE(77216)), cw_51856) && (((num(get(e_51869, NM(581), SITE(77217))) / num(cw_51856)) < 0.6) || ((num(get(e_51869, NM(581), SITE(77218))) / num(cw_51856)) > 2.2))); t114966 ? Value(t114966) : ({ const Value t114965 = get(e_51869, NM(571), SITE(77219)); !truthy(t114965) ? t114965 : Value(({ Value t114964 = get(get(e_51869, NM(571), SITE(77220)), NM(1146), SITE(77221)); !equal(t114964, get(p_51859, NM(1146), SITE(77222))); })); }); }); }))) {
{
(void)({ const Value t114968 = self; ({ const Value t114969[] = {get(e_51869, NM(167), SITE(77223)), e_51869}; invoke(t114968, NM(881), SITE(77224), t114969, uint32_t(2)); }); });
(void)({ const Value t114970 = null; set(q2_51864, NM(469), t114970, SITE(77225)); t114970; });
}
}
Value m3_51870 = ({ const Value t114972 = q2_51864; Value t114971 = get(t114972, NM(469), SITE(77226)); if (!truthy(t114971)) { t114971 = ({ const Value t114973[] = {add(TX(1579), key7_51854), get(q2_51864, NM(2363), SITE(77228))}; call(make6_51863, undefined, t114973, uint32_t(2)); }); set(t114972, NM(469), t114971, SITE(77227)); } t114971; });
if (truthy(({ const Value t114974 = self; ({ const Value t114975[] = {m3_51870, seen2_51860, light4_51861, Value(0.4)}; invoke(t114974, NM(492), SITE(77229), t114975, uint32_t(4)); }); }))) {
{
(void)({ const Value t114976 = get(self, NM(413), SITE(77230)); ({ const Value t114977[] = {get(m3_51870, NM(167), SITE(77231))}; invoke(t114976, NM(471), SITE(77232), t114977, uint32_t(1)); }); });
(void)({ const Value t114978 = key7_51854; set(m3_51870, NM(167), t114978, SITE(77233)); t114978; });
(void)({ const Value t114979 = get(self, NM(413), SITE(77234)); ({ const Value t114980[] = {key7_51854, m3_51870}; invoke(t114979, NM(150), SITE(77235), t114980, uint32_t(2)); }); });
(void)({ const Value t114981 = null; set(q2_51864, NM(469), t114981, SITE(77236)); t114981; });
if (truthy(get(q2_51864, NM(1210), SITE(77237)))) {
{
(void)({ const Value t114982 = self; ({ const Value t114983[] = {get(q2_51864, NM(1210), SITE(77238))}; invoke(t114982, NM(445), SITE(77239), t114983, uint32_t(1)); }); });
(void)({ const Value t114984 = null; set(q2_51864, NM(1210), t114984, SITE(77240)); t114984; });
}
}
(void)({ const Value t114985 = q2_51864; set(m3_51870, NM(1210), t114985, SITE(77241)); t114985; });
(void)(q2_51864 = m3_51870);
}
}
}
} else {
if (truthy(get(q2_51864, NM(469), SITE(77242)))) {
{
(void)({ const Value t114986 = self; ({ const Value t114987[] = {get(get(q2_51864, NM(469), SITE(77243)), NM(167), SITE(77244)), get(q2_51864, NM(469), SITE(77245))}; invoke(t114986, NM(881), SITE(77246), t114987, uint32_t(2)); }); });
(void)({ const Value t114988 = null; set(q2_51864, NM(469), t114988, SITE(77247)); t114988; });
}
}
}
}
return ({ const Value t114989 = self; ({ const Value t114990[] = {q2_51864, seen2_51860, light4_51861, order3_51862}; invoke(t114989, NM(492), SITE(77248), t114990, uint32_t(4)); }); });
}
// function 47378
Value w8327(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52475 = c.fn->held_()[0]; const Value z_52482 = c.fn->held_()[1];  Value col_52485 = c[0]; Value a2_52486 = c[1]; 
return ({ const Value t117328 = self; ({ const Value t117329[] = {K_52475, z_52482, col_52485, a2_52486}; invoke(t117328, NM(229), SITE(79343), t117329, uint32_t(4)); }); });
}
// mixc 48420
Value w8408(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53455 = c[0]; Value b_53456 = c[1]; Value t_53457 = c[2]; 
return listed({({ const Value t119039[] = {element(a2_53455, 0.0), element(b_53456, 0.0), t_53457}; call(G.mix_26, undefined, t119039, uint32_t(3)); }), ({ const Value t119040[] = {element(a2_53455, 1.0), element(b_53456, 1.0), t_53457}; call(G.mix_26, undefined, t119040, uint32_t(3)); }), ({ const Value t119041[] = {element(a2_53455, 2.0), element(b_53456, 2.0), t_53457}; call(G.mix_26, undefined, t119041, uint32_t(3)); })});
}
// lin1 48427
Value w8409(const Call& c) { (void)c;     Value v_53458 = c[0]; 
return Value((less((v_53458 = Value((num(v_53458) / 255.0))), Value(0.04045), 2) ? (num(v_53458) / 12.92) : Jpow((num(add(v_53458, Value(0.055))) / 1.055), 2.4)));
}
// constructor 48854
Value w8435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t119216 = 0.0; set(self, NM(100), Value(t119216), SITE(80792)); t119216; });
(void)({ const double t119217 = 0.0; set(self, NM(81), Value(t119217), SITE(80793)); t119217; });
(void)({ const double t119218 = 0.0; set(self, NM(93), Value(t119218), SITE(80794)); t119218; });
return self;
}
// oldfort 54251
Value w8555(const Call& c) { Globals& G = *now_; (void)c;     Value K_54311 = c[0]; Value i_54312 = c[1]; Value T4_54313 = c[2]; 
Value P14_54314 = f89(K_54311, T4_54313, made(SHAPE(1150), {({ const Value t120958 = K_54311; ({ const Value t120959[] = {Value(0.7), get(T4_54313, NM(191), SITE(81897))}; invoke(t120958, NM(349), SITE(81898), t120959, uint32_t(2)); }); }), Value((less(({ const Value t120960 = T4_54313; ({ const Value t120961[] = {Value(1.0)}; invoke(t120960, NM(97), SITE(81899), t120961, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_54315 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t120962 = P14_54314; ({ const Value t120963[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_54315}; invoke(t120962, NM(203), SITE(81900), t120963, uint32_t(2)); }); });
if (less(get(K_54311, NM(300), SITE(81901)), Value(0.3), 1)) {
(void)({ const Value t120964[] = {K_54311, P14_54314, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w8556, "", 1, {T4_54313}, 2))}; call(G.cap_422, undefined, t120964, uint32_t(4)); });
}
(void)({ const Value t120965 = P14_54314; ({ const Value t120966[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_54312, NM(72), SITE(81902)), made(SHAPE(1155), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t120965, NM(214), SITE(81903), t120966, uint32_t(10)); }); });
for (Walk t120967(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t120967.next();) { Value a2_54317 = t120967.now();
(void)({ const Value t120968 = P14_54314; ({ const Value t120969[] = {listed({listed({Value((num(a2_54317) - 4.0)), Value(11.0)}), listed({Value((num(a2_54317) - 3.0)), Value(14.0)}), listed({a2_54317, Value(15.0)}), listed({add(a2_54317, Value(3.0)), Value(14.0)}), listed({add(a2_54317, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t120968, NM(203), SITE(81904), t120969, uint32_t(2)); }); });
}
(void)({ const Value t120970 = P14_54314; ({ const Value t120971[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_54314, NM(196), SITE(81905)), Value(0.8)}; invoke(t120970, NM(205), SITE(81906), t120971, uint32_t(3)); }); });
(void)({ const Value t120972 = P14_54314; ({ const Value t120973[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t120972, NM(205), SITE(81907), t120973, uint32_t(3)); }); });
return undefined;
}
// liftstation 54492
Value w8572(const Call& c) { Globals& G = *now_; (void)c;     Value K_54472 = c[0]; Value i_54473 = c[1]; Value T4_54474 = c[2]; 
double dir_54475 = (less(({ const Value t121442 = T4_54474; ({ const Value t121443[] = {Value(1.0)}; invoke(t121442, NM(97), SITE(82167), t121443, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_54476 = f89(K_54472, T4_54474, made(SHAPE(1146), {Value(1.0), Value(dir_54475)})); const Value t121444 = K_54472; needObject(t121444); Value c2_54477 = get(t121444, NM(99), SITE(82168)); Value css11_54478 = get(t121444, NM(188), SITE(82169));
Value s0_54479 = ({ Value t121449 = get(i_54473, NM(81), SITE(82170)); add(t121449, Value(({ double t121448 = ({ Value t121447 = get(T4_54474, NM(76), SITE(82171)); (num(t121447) - num(({ const Value t121445 = K_54472; ({ const Value t121446[] = {get(i_54473, NM(81), SITE(82172)), get(i_54473, NM(74), SITE(82173))}; invoke(t121445, NM(260), SITE(82174), t121446, uint32_t(2)); }); }))); }); (t121448 / num(get(T4_54474, NM(191), SITE(82175)))); }))); }); double z1_54480 = Jmax(1200.0, (num(get(i_54473, NM(74), SITE(82176))) * 5.0)); double N8_54482 = 8.0; Value M6_54483 = ({ const Value t121450 = global(NM(126), SITE(82177)); ({ const Value t121451[] = {made(SHAPE(9), {Value((N8_54482 + 1.0))}), Value(function(w8574, "", 2, {Value(N8_54482), i_54473, Value(z1_54480), K_54472, s0_54479, Value(dir_54475)}, 2))}; invoke(t121450, NM(127), SITE(82178), t121451, uint32_t(2)); }); });
double top2_54484 = 1000000000.0;
for (Walk t121452(M6_54483); t121452.next();) { Value q2_54493 = t121452.now();
{
(void)(top2_54484 = ({ double t121453 = top2_54484; Jmin(t121453, num(get(q2_54493, NM(33), SITE(82179)))); }));
(void)({ const double t121454 = top2_54484; set(q2_54493, NM(161), Value(t121454), SITE(82180)); t121454; });
(void)({ const double t121455 = (equal(q2_54493, element(M6_54483, 0.0)) ? 9.8 : 13.0); set(q2_54493, NM(155), Value(t121455), SITE(82181)); t121455; });
(void)({ const double t121456 = (equal(q2_54493, element(M6_54483, 0.0)) ? 1.4 : 2.6); set(q2_54493, NM(32), Value(t121456), SITE(82182)); t121456; });
}
}

{
Value q2_54501 = element(M6_54483, N8_54482); double w_54502 = (9.0 * num(get(q2_54501, NM(191), SITE(82183)))); double h4_54503 = (5.0 * num(get(q2_54501, NM(191), SITE(82184))));
(void)({ const Value t121459 = ({ const Value t121457 = T4_54474; ({ const Value t121458[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t121457, NM(197), SITE(82185), t121458, uint32_t(1)); }); }); set(c2_54477, NM(49), t121459, SITE(82186)); t121459; });
(void)({ const Value t121460 = c2_54477; ({ const Value t121461[] = {Value((num(get(q2_54501, NM(0), SITE(82187))) - w_54502)), Value((num(get(q2_54501, NM(161), SITE(82188))) - h4_54503)), Value((2.0 * w_54502)), Value(h4_54503)}; invoke(t121460, NM(235), SITE(82189), t121461, uint32_t(4)); }); });
(void)({ const Value t121464 = ({ const Value t121462 = T4_54474; ({ const Value t121463[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t121462, NM(197), SITE(82190), t121463, uint32_t(1)); }); }); set(c2_54477, NM(49), t121464, SITE(82191)); t121464; });
(void)({ const Value t121465 = c2_54477; ({ const Value t121466[] = {Value((num(get(q2_54501, NM(0), SITE(82192))) - (w_54502 * 1.1))), Value((num(get(q2_54501, NM(161), SITE(82193))) - (h4_54503 * 1.5))), Value((2.2 * w_54502)), Value((h4_54503 * 0.55))}; invoke(t121465, NM(235), SITE(82194), t121466, uint32_t(4)); }); });
}
{ double e_54504 = (N8_54482 - 1.0);
for (; (e_54504 >= 0.0); (e_54504 = (e_54504 - 1.0))) {
{
Value q2_54505 = element(M6_54483, (e_54504 + 1.0));
if (((e_54504 + 1.0) < N8_54482)) {
{
(void)({ const Value t121468 = f8575(q2_54505, css11_54478, K_54472); set(c2_54477, NM(131), t121468, SITE(82195)); t121468; });
(void)({ const double t121469 = Jmax(0.8, (0.55 * num(get(q2_54505, NM(191), SITE(82196))))); set(c2_54477, NM(135), Value(t121469), SITE(82197)); t121469; });
(void)({ const Value t121470 = c2_54477; invoke(t121470, NM(132), SITE(82198), nullptr, uint32_t(0)); });
(void)({ const Value t121471 = c2_54477; ({ const Value t121472[] = {get(q2_54505, NM(0), SITE(82199)), get(q2_54505, NM(161), SITE(82200))}; invoke(t121471, NM(139), SITE(82201), t121472, uint32_t(2)); }); });
(void)({ const Value t121473 = c2_54477; ({ const Value t121474[] = {get(q2_54505, NM(0), SITE(82202)), Value(({ Value t121476 = get(q2_54505, NM(33), SITE(82203)); (num(t121476) - ({ Value t121475 = get(q2_54505, NM(155), SITE(82204)); (num(t121475) * num(get(q2_54505, NM(191), SITE(82205)))); })); }))}; invoke(t121473, NM(138), SITE(82206), t121474, uint32_t(2)); }); });
(void)({ const Value t121477 = c2_54477; ({ const Value t121478[] = {Value(({ Value t121480 = get(q2_54505, NM(0), SITE(82207)); (num(t121480) - ({ Value t121479 = get(q2_54505, NM(32), SITE(82208)); (num(t121479) * num(get(q2_54505, NM(191), SITE(82209)))); })); })), Value(({ Value t121482 = get(q2_54505, NM(33), SITE(82210)); (num(t121482) - ({ Value t121481 = get(q2_54505, NM(155), SITE(82211)); (num(t121481) * num(get(q2_54505, NM(191), SITE(82212)))); })); }))}; invoke(t121477, NM(139), SITE(82213), t121478, uint32_t(2)); }); });
(void)({ const Value t121483 = c2_54477; ({ const Value t121484[] = {({ Value t121486 = get(q2_54505, NM(0), SITE(82214)); add(t121486, Value(({ Value t121485 = get(q2_54505, NM(32), SITE(82215)); (num(t121485) * num(get(q2_54505, NM(191), SITE(82216)))); }))); }), Value(({ Value t121488 = get(q2_54505, NM(33), SITE(82217)); (num(t121488) - ({ Value t121487 = get(q2_54505, NM(155), SITE(82218)); (num(t121487) * num(get(q2_54505, NM(191), SITE(82219)))); })); }))}; invoke(t121483, NM(138), SITE(82220), t121484, uint32_t(2)); }); });
(void)({ const Value t121489 = c2_54477; invoke(t121489, NM(136), SITE(82221), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t121490 = f8575(element(M6_54483, e_54504), css11_54478, K_54472); set(c2_54477, NM(131), t121490, SITE(82222)); t121490; });
(void)({ const double t121491 = Jmax(0.6, (0.1 * num(get(element(M6_54483, e_54504), NM(191), SITE(82223))))); set(c2_54477, NM(135), Value(t121491), SITE(82224)); t121491; });
(void)({ const Value t121492 = c2_54477; invoke(t121492, NM(132), SITE(82225), nullptr, uint32_t(0)); });
for (Walk t121493(listed({Value((-1.0)), Value(1.0)})); t121493.next();) { Value o_54506 = t121493.now();
{ double g_54507 = 0.0;
for (; (g_54507 <= 8.0); (g_54507 = (g_54507 + 1.0))) {
(void)({ const Value t121495 = c2_54477; const Value t121496 = element(t121495, (truthy(g_54507) ? TX(87) : TX(88))); ({ Arr* t121497 = array(1); spread(t121497, ({ double t121498 = e_54504; f8576(t121498, (g_54507 / 8.0), o_54506, M6_54483); })); const Value t121497r = call(t121496, t121495, t121497->a, uint32_t(t121497->n)); keep(t121497); t121497r; }); });
} }
}
(void)({ const Value t121499 = c2_54477; invoke(t121499, NM(136), SITE(82226), nullptr, uint32_t(0)); });
if ((less(get(K_54472, NM(68), SITE(82227)), Value(8.0), 1) && less(get(K_54472, NM(68), SITE(82228)), Value(22.0), 0))) {
for (Walk t121500(listed({Value((-1.0)), Value(1.0)})); t121500.next();) { Value o_54508 = t121500.now();
{ double j_54509 = 1.0;
for (; (j_54509 >= 0.0); (j_54509 = (j_54509 - 1.0))) {
{
double v_54510 = Jmod((Jmod(({ double t121502 = ((num(o_54508) * num(get(K_54472, NM(94), SITE(82229)))) / 14.0); (t121502 + (j_54509 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t121503 = listOf(f8576(e_54504, v_54510, o_54508, M6_54483)); Value x_54511 = element(t121503, 0.0); Value y_54512 = element(t121503, 1.0); Value m3_54513 = ({ const Value t121504[] = {get(element(M6_54483, e_54504), NM(191), SITE(82230)), get(element(M6_54483, (e_54504 + 1.0)), NM(191), SITE(82231)), Value(v_54510)}; call(G.mix_26, undefined, t121504, uint32_t(3)); });
if (less(m3_54513, Value(0.12), 0)) {
continue;
}
(void)({ const Value t121505 = get(P14_54476, NM(196), SITE(82232)); set(c2_54477, NM(131), t121505, SITE(82233)); t121505; });
(void)({ const double t121506 = Jmax(0.6, (0.1 * num(m3_54513))); set(c2_54477, NM(135), Value(t121506), SITE(82234)); t121506; });
(void)({ const Value t121507 = c2_54477; invoke(t121507, NM(132), SITE(82235), nullptr, uint32_t(0)); });
(void)({ const Value t121508 = c2_54477; ({ const Value t121509[] = {x_54511, y_54512}; invoke(t121508, NM(139), SITE(82236), t121509, uint32_t(2)); }); });
(void)({ const Value t121510 = c2_54477; ({ const Value t121511[] = {x_54511, add(y_54512, Value((1.5 * num(m3_54513))))}; invoke(t121510, NM(138), SITE(82237), t121511, uint32_t(2)); }); });
(void)({ const Value t121512 = c2_54477; invoke(t121512, NM(136), SITE(82238), nullptr, uint32_t(0)); });
(void)({ const Value t121515 = ({ const Value t121513 = T4_54474; ({ const Value t121514[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t121513, NM(197), SITE(82239), t121514, uint32_t(1)); }); }); set(c2_54477, NM(49), t121515, SITE(82240)); t121515; });
(void)({ const Value t121516 = c2_54477; ({ const Value t121517[] = {Value((num(x_54511) - (1.1 * num(m3_54513)))), add(y_54512, Value((1.5 * num(m3_54513)))), Value((2.2 * num(m3_54513))), Value((2.3 * num(m3_54513)))}; invoke(t121516, NM(235), SITE(82241), t121517, uint32_t(4)); }); });
(void)({ const Value t121525 = ({ const Value t121518[] = {({ const Value t121519 = K_54472; ({ const Value t121520[] = {({ const Value t121521 = get(K_54472, NM(190), SITE(82242)); ({ const Value t121522[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t121521, NM(229), SITE(82243), t121522, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t121523 = get(K_54472, NM(190), SITE(82244)); ({ const Value t121524[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t121523, NM(171), SITE(82245), t121524, uint32_t(4)); }); }))))}; invoke(t121519, NM(189), SITE(82246), t121520, uint32_t(3)); }); })}; call(css11_54478, undefined, t121518, uint32_t(1)); }); set(c2_54477, NM(49), t121525, SITE(82247)); t121525; });
(void)({ const Value t121526 = c2_54477; ({ const Value t121527[] = {Value((num(x_54511) - (0.9 * num(m3_54513)))), add(y_54512, Value((1.8 * num(m3_54513)))), Value((1.8 * num(m3_54513))), Value((0.9 * num(m3_54513)))}; invoke(t121526, NM(235), SITE(82248), t121527, uint32_t(4)); }); });
if (less(m3_54513, Value(1.2), 1)) {
{
(void)({ const Value t121528 = get(T4_54474, NM(195), SITE(82249)); set(c2_54477, NM(131), t121528, SITE(82250)); t121528; });
(void)({ const double t121529 = 0.7; set(c2_54477, NM(135), Value(t121529), SITE(82251)); t121529; });
(void)({ const Value t121530 = c2_54477; ({ const Value t121531[] = {Value((num(x_54511) - (1.1 * num(m3_54513)))), add(y_54512, Value((1.5 * num(m3_54513)))), Value((2.2 * num(m3_54513))), Value((2.3 * num(m3_54513)))}; invoke(t121530, NM(332), SITE(82252), t121531, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t121532 = P14_54476; ({ const Value t121533[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t121532, NM(203), SITE(82253), t121533, uint32_t(2)); }); });
(void)({ const Value t121534 = P14_54476; ({ const Value t121535[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t121536 = K_54472; ({ const Value t121537[] = {({ const Value t121538 = K_54472; ({ const Value t121539[] = {({ const Value t121540 = get(K_54472, NM(190), SITE(82254)); ({ const Value t121541[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t121540, NM(229), SITE(82255), t121541, uint32_t(1)); }); }), G.WARM3_262, Value((0.5 * num(({ const Value t121542 = get(K_54472, NM(190), SITE(82256)); ({ const Value t121543[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t121542, NM(171), SITE(82257), t121543, uint32_t(4)); }); }))))}; invoke(t121538, NM(189), SITE(82258), t121539, uint32_t(3)); }); })}; invoke(t121536, NM(188), SITE(82259), t121537, uint32_t(1)); }); })}; invoke(t121534, NM(203), SITE(82260), t121535, uint32_t(2)); }); });
(void)({ const Value t121544 = P14_54476; ({ const Value t121545[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_54473, NM(72), SITE(82261)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t121544, NM(214), SITE(82262), t121545, uint32_t(10)); }); });
(void)({ const Value t121546 = P14_54476; ({ const Value t121547[] = {TX(6467), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t121546, NM(60), SITE(82263), t121547, uint32_t(5)); }); });
return undefined;
}
// prickly 56772
Value w8836(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123927[] = {Value(6.0), G.prickly_1582}; call(G.set3_1574, undefined, t123927, uint32_t(2)); });
}
// giant 57615
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value K_55908 = c[0]; Value i_55909 = c[1]; Value T4_55910 = c[2]; 
const Value t124919 = T4_55910; needObject(t124919); Value r_55911 = get(t124919, NM(97), SITE(84310)); Value P14_55912 = ({ const Value t124920[] = {K_55908, get(T4_55910, NM(76), SITE(84311)), add(get(T4_55910, NM(33), SITE(84312)), Value(1.0)), Value((num(get(T4_55910, NM(191), SITE(84313))) * 1.02)), get(T4_55910, NM(195), SITE(84314))}; call(G.pen3_1569, undefined, t124920, uint32_t(5)); }); Value mat5_55913 = ({ const Value t124921[] = {K_55908}; call(G.near5_1567, undefined, t124921, uint32_t(1)); }); const Value t124922 = K_55908; needObject(t124922); Value c2_55914 = get(t124922, NM(99), SITE(84315)); Value sh2_55915 = ({ const Value t124923[] = {({ Value t124925 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t124925, double(i32((num(({ const Value t124924[] = {Value(1.0)}; call(r_55911, undefined, t124924, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_55913, undefined, t124923, uint32_t(1)); }); Value jean_55916 = ({ const Value t124926[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_55913, undefined, t124926, uint32_t(1)); }); Value skin2_55917 = ({ const Value t124927[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_55913, undefined, t124927, uint32_t(1)); }); Value tan_55918 = ({ const Value t124928[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_55913, undefined, t124928, uint32_t(1)); });
(void)({ const double t124929 = 1.0; set(c2_55914, NM(135), Value(t124929), SITE(84316)); t124929; });
(void)({ const Value t124930 = P14_55912; ({ const Value t124931[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t124932[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_55913, undefined, t124932, uint32_t(1)); })}; invoke(t124930, NM(204), SITE(84317), t124931, uint32_t(5)); }); });
(void)({ const Value t124933 = P14_55912; ({ const Value t124934[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_55916}; invoke(t124933, NM(203), SITE(84318), t124934, uint32_t(2)); }); });
(void)({ const Value t124935 = P14_55912; ({ const Value t124936[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh2_55915}; invoke(t124935, NM(203), SITE(84319), t124936, uint32_t(2)); }); });
(void)({ const Value t124937 = P14_55912; ({ const Value t124938[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t124939[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_55913, undefined, t124939, uint32_t(1)); })}; invoke(t124937, NM(204), SITE(84320), t124938, uint32_t(5)); }); });
(void)({ const Value t124940 = P14_55912; ({ const Value t124941[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh2_55915, Value(Jmax(2.0, (0.62 * num(get(T4_55910, NM(191), SITE(84321))))))}; invoke(t124940, NM(205), SITE(84322), t124941, uint32_t(3)); }); });
(void)({ const Value t124942 = P14_55912; ({ const Value t124943[] = {Value(0.0), Value(7.5), Value(0.68), skin2_55917, Value(true)}; invoke(t124942, NM(207), SITE(84323), t124943, uint32_t(5)); }); });
(void)({ const Value t124944 = P14_55912; ({ const Value t124945[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_55918}; invoke(t124944, NM(203), SITE(84324), t124945, uint32_t(2)); }); });
if (less(({ const Value t124946[] = {Value(2.0)}; call(r_55911, undefined, t124946, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t124947 = P14_55912; ({ const Value t124948[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t124949[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_55913, undefined, t124949, uint32_t(1)); }), Value(true)}; invoke(t124947, NM(207), SITE(84325), t124948, uint32_t(5)); }); });
(void)({ const Value t124950 = P14_55912; ({ const Value t124951[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t124952[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_55913, undefined, t124952, uint32_t(1)); }), Value(true)}; invoke(t124950, NM(207), SITE(84326), t124951, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t124953 = P14_55912; ({ const Value t124954[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t124955[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_55913, undefined, t124955, uint32_t(1)); })}; invoke(t124953, NM(203), SITE(84327), t124954, uint32_t(2)); }); });
(void)({ const Value t124956 = P14_55912; ({ const Value t124957[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t124958[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_55913, undefined, t124958, uint32_t(1)); })}; invoke(t124956, NM(203), SITE(84328), t124957, uint32_t(2)); }); });
}
}
if (less(get(T4_55910, NM(191), SITE(84329)), Value(4.0), 1)) {
{
(void)({ const Value t124959 = P14_55912; ({ const Value t124960[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t124961 = K_55908; ({ const Value t124962[] = {G.BLACK7_1564, Value(0.7)}; invoke(t124961, NM(188), SITE(84330), t124962, uint32_t(2)); }); }), Value(1.0)}; invoke(t124959, NM(205), SITE(84331), t124960, uint32_t(3)); }); });
}
}
(void)({ const Value t124963 = P14_55912; ({ const Value t124964[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t124965[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_55913, undefined, t124965, uint32_t(1)); })}; invoke(t124963, NM(204), SITE(84332), t124964, uint32_t(5)); }); });
(void)({ const Value t124966 = P14_55912; ({ const Value t124967[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t124968[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_55913, undefined, t124968, uint32_t(1)); })}; invoke(t124966, NM(203), SITE(84333), t124967, uint32_t(2)); }); });
(void)({ const Value t124969 = P14_55912; ({ const Value t124970[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t124971 = K_55908; ({ const Value t124972[] = {({ const Value t124973 = K_55908; ({ const Value t124974[] = {({ const Value t124975 = get(K_55908, NM(190), SITE(84334)); ({ const Value t124976[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t124975, NM(229), SITE(84335), t124976, uint32_t(1)); }); }), G.WARM8_1563, Value((0.8 * num(get(get(K_55908, NM(190), SITE(84336)), NM(179), SITE(84337)))))}; invoke(t124973, NM(189), SITE(84338), t124974, uint32_t(3)); }); })}; invoke(t124971, NM(188), SITE(84339), t124972, uint32_t(1)); }); })}; invoke(t124969, NM(204), SITE(84340), t124970, uint32_t(5)); }); });
(void)({ const Value t124977 = P14_55912; ({ const Value t124978[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t124979[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_55913, undefined, t124979, uint32_t(1)); })}; invoke(t124977, NM(204), SITE(84341), t124978, uint32_t(5)); }); });
(void)({ const Value t124980 = P14_55912; ({ const Value t124981[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t124982[] = {K_55908, Value(0.1)}; call(G.pane2_1568, undefined, t124982, uint32_t(2)); })}; invoke(t124980, NM(204), SITE(84342), t124981, uint32_t(5)); }); });
(void)({ const Value t124983[] = {K_55908, P14_55912, (less(({ const Value t124984[] = {Value(2.0)}; call(r_55911, undefined, t124984, uint32_t(1)); }), Value(0.5), 0) ? TX(6655) : TX(6656)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_1566, NM(864), SITE(84343)), ({ const Value t124985[] = {K_55908, get(i_55909, NM(72), SITE(84344))}; call(G.flick_1573, undefined, t124985, uint32_t(2)); })}; call(G.neonText_1572, undefined, t124983, uint32_t(8)); });
(void)({ const Value t124986[] = {K_55908, Value((1.0 - num(({ const Value t124987[] = {K_55908, ({ const Value t124988[] = {Value(63.0)}; call(r_55911, undefined, t124988, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__1600, undefined, t124987, uint32_t(4)); })))), Value(function(w8877, "", 0, {K_55908, i_55909}, 2))}; call(G.shown_1601, undefined, t124986, uint32_t(3)); });
return undefined;
}
// hitcher 57936
Value w8925(const Call& c) { Globals& G = *now_; (void)c;     Value K_56158 = c[0]; Value q2_56159 = c[1]; Value T4_56160 = c[2]; 
Value P14_56161 = ({ const Value t125701[] = {K_56158, q2_56159, T4_56160}; call(G.straight_1605, undefined, t125701, uint32_t(3)); }); Value o_56162 = ({ const Value t125702 = K_56158; ({ const Value t125703[] = {get(q2_56159, NM(78), SITE(84882))}; invoke(t125702, NM(323), SITE(84883), t125703, uint32_t(1)); }); }); Value word3_56163 = ({ Value t125704 = listed({TX(6716), TX(6717), TX(6718), TX(6719), TX(6720)}); element(t125704, Jmod(num(get(q2_56159, NM(78), SITE(84884))), 5.0)); });
(void)({ const Value t125705 = K_56158; ({ const Value t125706[] = {get(q2_56159, NM(81), SITE(84885)), get(q2_56159, NM(74), SITE(84886)), ({ Obj* t125707 = object(5); copyInto(t125707, o_56162); t125707->put(NM(115), Value((less(({ const Value t125708 = T4_56160; ({ const Value t125709[] = {Value(2.0)}; invoke(t125708, NM(97), SITE(84887), t125709, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t125707->put(NM(116), ({ Value t125710 = G.HATS2_1606; element(t125710, Jmod(num(get(q2_56159, NM(78), SITE(84888))), 4.0)); })); t125707->put(NM(84), ((std::fabs(({ Value t125711 = get(q2_56159, NM(81), SITE(84889)); (num(t125711) - num(get(K_56158, NM(81), SITE(84890)))); })) < 70.0) ? TX(940) : TX(48))); t125707->put(NM(85), Value((-1.0))); Value{t125707}; })}; invoke(t125705, NM(96), SITE(84891), t125706, uint32_t(3)); }); });
(void)({ const Value t125712 = P14_56161; ({ const Value t125713[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t125714 = T4_56160; ({ const Value t125715[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t125714, NM(134), SITE(84892), t125715, uint32_t(1)); }); })}; invoke(t125712, NM(203), SITE(84893), t125713, uint32_t(2)); }); });
(void)({ const Value t125716 = P14_56161; ({ const Value t125717[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t125718 = T4_56160; ({ const Value t125719[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t125718, NM(134), SITE(84894), t125719, uint32_t(1)); }); })}; invoke(t125716, NM(203), SITE(84895), t125717, uint32_t(2)); }); });
(void)({ const Value t125720 = P14_56161; ({ const Value t125721[] = {word3_56163, Value(1.6), Value(0.14), Value(0.28), ({ const Value t125722 = K_56158; ({ const Value t125723[] = {G.BLACK7_1564, Value(0.85)}; invoke(t125722, NM(188), SITE(84896), t125723, uint32_t(2)); }); })}; invoke(t125720, NM(60), SITE(84897), t125721, uint32_t(5)); }); });
return undefined;
}
// Y 58321
Value w8956(const Call& c) { (void)c;   const Value P14_56329 = c.fn->held_()[0];  Value b_56339 = c[0]; 
return ({ const Value t126215 = P14_56329; ({ const Value t126216[] = {add(b_56339, Value(0.2))}; invoke(t126215, NM(198), SITE(85226), t126216, uint32_t(1)); }); });
}
// ponderosa 58475
Value w8990(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126435[] = {Value(6.0), G.jeffrey_1638}; call(G.set4_1633, undefined, t126435, uint32_t(2)); });
}
// radarhill 61243
Value w9189(const Call& c) { Globals& G = *now_; (void)c;     Value K_57464 = c[0]; Value i_57465 = c[1]; Value T4_57466 = c[2]; 
Value P14_57467 = ({ const Value t128729[] = {K_57464, T4_57466, made(SHAPE(1150), {({ const Value t128730 = K_57464; ({ const Value t128731[] = {Value(0.7), get(T4_57466, NM(191), SITE(86699))}; invoke(t128730, NM(349), SITE(86700), t128731, uint32_t(2)); }); }), Value((less(({ const Value t128732 = T4_57466; ({ const Value t128733[] = {Value(1.0)}; invoke(t128732, NM(97), SITE(86701), t128733, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128729, uint32_t(3)); });
(void)({ const Value t128734 = P14_57467; ({ const Value t128735[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t128736 = K_57464; ({ const Value t128737[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t128736, NM(245), SITE(86702), t128737, uint32_t(2)); }); })}; invoke(t128734, NM(203), SITE(86703), t128735, uint32_t(2)); }); });
(void)({ const Value t128738 = P14_57467; ({ const Value t128739[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t128738, NM(210), SITE(86704), t128739, uint32_t(2)); }); });
for (Walk t128740(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t128740.next();) { const Value t128741 = listOf(t128740.now()); Value a2_57469 = element(t128741, 0.0); Value b_57470 = element(t128741, 1.0); Value r_57471 = element(t128741, 2.0);
{
(void)({ const Value t128742 = P14_57467; ({ const Value t128743[] = {Value((num(a2_57469) - (num(r_57471) * 0.7))), Value((num(b_57470) - 3.0)), Value((num(r_57471) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t128742, NM(204), SITE(86705), t128743, uint32_t(5)); }); });
(void)({ const Value t128744 = P14_57467; ({ const Value t128745[] = {a2_57469, add(add(b_57470, Value((num(r_57471) * 0.7))), Value(2.0)), r_57471, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t128744, NM(207), SITE(86706), t128745, uint32_t(4)); }); });
Value l_57472 = Value(array());
{ double e_57473 = 1.0;
for (; (e_57473 < 4.0); (e_57473 = (e_57473 + 1.0))) {
(void)({ const Value t128747 = l_57472; ({ const Value t128748[] = {listed({listed({Value((num(a2_57469) - (num(r_57471) * std::sin((e_57473 * 0.785))))), ({ Value t128749 = add(add(b_57470, Value((num(r_57471) * 0.7))), Value(2.0)); add(t128749, Value((num(r_57471) * std::cos((e_57473 * 0.785))))); })}), listed({add(a2_57469, Value((num(r_57471) * std::sin((e_57473 * 0.785))))), ({ Value t128750 = add(add(b_57470, Value((num(r_57471) * 0.7))), Value(2.0)); add(t128750, Value((num(r_57471) * std::cos((e_57473 * 0.785))))); })})})}; invoke(t128747, NM(5), SITE(86707), t128748, uint32_t(1)); }); });
} }
(void)({ const Value t128751 = P14_57467; ({ const Value t128752[] = {l_57472, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t128751, NM(205), SITE(86708), t128752, uint32_t(3)); }); });
(void)({ const Value t128753 = P14_57467; ({ const Value t128754[] = {a2_57469, add(add(b_57470, Value((num(r_57471) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128753, NM(217), SITE(86709), t128754, uint32_t(4)); }); });
}
}
double w_57468 = std::cos((num(get(K_57464, NM(94), SITE(86710))) * 0.5));
(void)({ const Value t128755 = P14_57467; ({ const Value t128756[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_57467, NM(196), SITE(86711)), Value(1.2)}; invoke(t128755, NM(205), SITE(86712), t128756, uint32_t(3)); }); });
(void)({ const Value t128757 = P14_57467; ({ const Value t128758[] = {listed({listed({Value((46.0 - (6.0 * w_57468))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_57468))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_57468))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_57468))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t128757, NM(203), SITE(86713), t128758, uint32_t(2)); }); });
return undefined;
}
// mudspires 61404
Value w9206(const Call& c) { Globals& G = *now_; (void)c;     Value K_57567 = c[0]; Value i_57568 = c[1]; Value T4_57569 = c[2]; 
Value P14_57570 = ({ const Value t129012[] = {K_57567, T4_57569}; call(G.kit3_1717, undefined, t129012, uint32_t(2)); }); Value s2_57571 = get(i_57568, NM(72), SITE(86846));
for (Walk t129013(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t129013.next();) { const Value t129014 = listOf(t129013.now()); Value a2_57572 = element(t129014, 0.0); Value h4_57573 = element(t129014, 1.0); Value w_57574 = element(t129014, 2.0); Value e_57575 = element(t129014, 3.0);
{
Value l_57576 = listed({listed({Value((num(a2_57572) - (num(w_57574) * 0.72))), Value((-2.0))})}); Value c2_57577 = get(K_57567, NM(99), SITE(86847)); double n3_57578 = 7.0; double q0_57579 = (((num(({ const Value t129015[] = {s2_57571, e_57575}; call(G.hash_29, undefined, t129015, uint32_t(2)); })) - 0.5) * 0.2) * num(w_57574));
{ double q2_57581 = 0.0;
for (; (q2_57581 <= n3_57578); (q2_57581 = (q2_57581 + 1.0))) {
(void)({ const Value t129017 = l_57576; ({ const Value t129018[] = {listed({Value(({ Value t129021 = add(a2_57572, Value(((q0_57579 * q2_57581) / n3_57578))); (num(t129021) - ({ double t129020 = (num(w_57574) * (0.62 - (0.55 * Jpow((q2_57581 / n3_57578), 1.25)))); (t129020 * (0.93 + (0.16 * num(({ const Value t129019[] = {s2_57571, e_57575, Value(q2_57581)}; call(G.hash_29, undefined, t129019, uint32_t(3)); }))))); })); })), Value((num(h4_57573) * (q2_57581 / n3_57578)))})}; invoke(t129017, NM(5), SITE(86848), t129018, uint32_t(1)); }); });
} }
{ double q2_57582 = n3_57578;
for (; (q2_57582 >= 0.0); (q2_57582 = (q2_57582 - 1.0))) {
(void)({ const Value t129023 = l_57576; ({ const Value t129024[] = {listed({({ Value t129027 = add(a2_57572, Value(((q0_57579 * q2_57582) / n3_57578))); add(t129027, Value(({ double t129026 = (num(w_57574) * (0.62 - (0.55 * Jpow((q2_57582 / n3_57578), 1.25)))); (t129026 * (0.93 + (0.16 * num(({ const Value t129025[] = {s2_57571, e_57575, Value((q2_57582 + 20.0))}; call(G.hash_29, undefined, t129025, uint32_t(3)); }))))); }))); }), Value(({ double t129029 = (num(h4_57573) * (q2_57582 / n3_57578)); (t129029 * (0.97 + (0.05 * num(({ const Value t129028[] = {s2_57571, Value(q2_57582)}; call(G.hash_29, undefined, t129028, uint32_t(2)); }))))); }))})}; invoke(t129023, NM(5), SITE(86849), t129024, uint32_t(1)); }); });
} }
(void)({ const Value t129030 = l_57576; ({ const Value t129031[] = {listed({add(a2_57572, Value((num(w_57574) * 0.72))), Value((-2.0))})}; invoke(t129030, NM(5), SITE(86850), t129031, uint32_t(1)); }); });
(void)({ const Value t129032 = P14_57570; ({ const Value t129033[] = {l_57576, ({ const Value t129034 = K_57567; ({ const Value t129035[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t129034, NM(245), SITE(86851), t129035, uint32_t(2)); }); })}; invoke(t129032, NM(203), SITE(86852), t129033, uint32_t(2)); }); });
(void)({ const Value t129036 = c2_57577; invoke(t129036, NM(54), SITE(86853), nullptr, uint32_t(0)); });
(void)({ const Value t129037 = P14_57570; ({ const Value t129038[] = {l_57576}; invoke(t129037, NM(202), SITE(86854), t129038, uint32_t(1)); }); });
(void)({ const Value t129039 = c2_57577; invoke(t129039, NM(254), SITE(86855), nullptr, uint32_t(0)); });
{ double q2_57583 = 0.0;
for (; (q2_57583 < 5.0); (q2_57583 = (q2_57583 + 1.0))) {
{
double y_57584 = (num(h4_57573) * ({ double t129042 = (q2_57583 * 0.19); (t129042 + (0.07 * num(({ const Value t129041[] = {s2_57571, Value(q2_57583)}; call(G.hash_29, undefined, t129041, uint32_t(2)); })))); })); double y2_57585 = (y_57584 + (num(h4_57573) * (0.04 + (0.07 * num(({ const Value t129043[] = {s2_57571, e_57575, Value((q2_57583 + 40.0))}; call(G.hash_29, undefined, t129043, uint32_t(3)); }))))));
(void)({ const Value t129044 = P14_57570; ({ const Value t129045[] = {listed({listed({Value((num(a2_57572) - num(w_57574))), Value(y_57584)}), listed({Value((num(a2_57572) - (num(w_57574) * 0.2))), Value((y_57584 + 0.3))}), listed({add(a2_57572, Value((num(w_57574) * 0.3))), Value((y_57584 - 0.2))}), listed({add(a2_57572, w_57574), Value((y_57584 + 0.2))}), listed({add(a2_57572, w_57574), Value(y2_57585)}), listed({a2_57572, Value((y2_57585 + 0.4))}), listed({Value((num(a2_57572) - num(w_57574))), Value(y2_57585)})}), ({ const Value t129046 = K_57567; ({ const Value t129047[] = {({ const Value t129048 = get(K_57567, NM(190), SITE(86856)); ({ const Value t129049[] = {({ Value t129050 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t129050, double(i32(num(add(Value(q2_57583), e_57575))) & i32(3.0))); })}; invoke(t129048, NM(229), SITE(86857), t129049, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_57567, NM(190), SITE(86858)), NM(223), SITE(86859)))))))}; invoke(t129046, NM(188), SITE(86860), t129047, uint32_t(2)); }); }), Value(false)}; invoke(t129044, NM(203), SITE(86861), t129045, uint32_t(3)); }); });
}
} }
(void)({ const Value t129051 = P14_57570; ({ const Value t129052[] = {listed({listed({add(add(a2_57572, Value((num(w_57574) * 0.06))), Value(q0_57579)), Value((num(h4_57573) * 1.1))}), listed({add(a2_57572, w_57574), Value((num(h4_57573) * 1.1))}), listed({add(a2_57572, w_57574), Value((-2.0))}), listed({add(a2_57572, Value((num(w_57574) * 0.16))), Value((-2.0))}), listed({add(a2_57572, Value((num(w_57574) * 0.22))), Value((num(h4_57573) * 0.3))})}), Value(0.15)}; invoke(t129051, NM(210), SITE(86862), t129052, uint32_t(2)); }); });
(void)({ const Value t129053 = c2_57577; invoke(t129053, NM(61), SITE(86863), nullptr, uint32_t(0)); });
Value p_57580 = Value(array());
{ double q2_57586 = 0.0;
for (; (q2_57586 < 6.0); (q2_57586 = (q2_57586 + 1.0))) {
{
double u_57587 = ({ double t129056 = ((q2_57586 - 2.5) / 3.0); (t129056 + (0.2 * (num(({ const Value t129055[] = {s2_57571, e_57575, Value((q2_57586 + 60.0))}; call(G.hash_29, undefined, t129055, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t129057 = p_57580; ({ const Value t129058[] = {listed({listed({({ Value t129059 = add(a2_57572, Value(q0_57579)); add(t129059, Value(((u_57587 * num(w_57574)) * 0.06))); }), Value((num(h4_57573) * 0.88))}), listed({({ Value t129060 = add(a2_57572, Value((q0_57579 * 0.5))); add(t129060, Value(((u_57587 * num(w_57574)) * 0.32))); }), Value((num(h4_57573) * 0.44))}), listed({add(a2_57572, Value(((u_57587 * num(w_57574)) * 0.55))), Value(0.0)})})}; invoke(t129057, NM(5), SITE(86864), t129058, uint32_t(1)); }); });
}
} }
(void)({ const Value t129061 = P14_57570; ({ const Value t129062[] = {p_57580, ({ const Value t129063 = K_57567; ({ const Value t129064[] = {get(get(K_57567, NM(190), SITE(86865)), NM(62), SITE(86866)), Value(0.24)}; invoke(t129063, NM(188), SITE(86867), t129064, uint32_t(2)); }); }), Value(0.8)}; invoke(t129061, NM(205), SITE(86868), t129062, uint32_t(3)); }); });
if ((equal(e_57575, Value(2.0)) || equal(e_57575, Value(1.0)))) {
(void)({ const Value t129065[] = {K_57567, P14_57570, add(a2_57572, Value(q0_57579)), Value((num(h4_57573) - 0.5)), Value((num(w_57574) * 0.16)), Value((num(h4_57573) * 0.1)), add(s2_57571, e_57575), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block2_1728, undefined, t129065, uint32_t(8)); });
}
}
}
return undefined;
}
// canyonwalk 61962
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value K_57958 = c[0]; Value q2_57959 = c[1]; Value T4_57960 = c[2]; 
(void)({ const Value t129978[] = {K_57958, q2_57959, Value(2.0), Value(7.0), made(SHAPE(1514), {TX(60), Value(2.0), TX(6741)})}; call(G.walkers_1757, undefined, t129978, uint32_t(5)); });
return undefined;
}
// muletrain 61972
Value w9281(const Call& c) { Globals& G = *now_; (void)c;     Value K_57968 = c[0]; Value q2_57969 = c[1]; Value T4_57970 = c[2]; 
Value g_57971 = ({ const Value t129989[] = {K_57968, Value(130.0), Value(1.3), Value((num(({ const Value t129990 = T4_57970; ({ const Value t129991[] = {Value(1.0)}; invoke(t129990, NM(97), SITE(87495), t129991, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t129989, uint32_t(4)); }); Value P14_57972 = f89(K_57968, T4_57970, undefined);
{ double e_57973 = 0.0;
for (; (e_57973 < 5.0); (e_57973 = (e_57973 + 1.0))) {
{
double X_57974 = ({ Value t129995 = ({ Value t129993 = get(q2_57969, NM(81), SITE(87496)); add(t129993, get(g_57971, NM(0), SITE(87497))); }); (num(t129995) - (({ Value t129994 = get(g_57971, NM(85), SITE(87498)); (num(t129994) * e_57973); }) * 3.1)); }); const Value t129998 = listOf(({ const Value t129996 = T4_57970; ({ const Value t129997[] = {Value(X_57974)}; invoke(t129996, NM(6), SITE(87499), t129997, uint32_t(1)); }); })); Value x_57975 = element(t129998, 0.0); Value y_57976 = element(t129998, 1.0); Value Q_57977 = ({ Value t130000 = ({ Obj* t129999 = object(3); copyInto(t129999, T4_57970); t129999->put(NM(0), x_57975); t129999->put(NM(33), y_57976); Value{t129999}; }); f89(K_57968, t130000, made(SHAPE(171), {get(g_57971, NM(85), SITE(87500))})); });
(void)({ const Value t130001 = K_57968; ({ const Value t130002[] = {TX(752), Value(X_57974), get(q2_57969, NM(74), SITE(87501)), made(SHAPE(1515), {get(g_57971, NM(85), SITE(87502)), Value(({ double t130003 = (num(get(K_57968, NM(94), SITE(87503))) * 3.0); (t130003 + e_57973); })), Value(1.05), ({ Value t130004 = listed({TX(7040), TX(6678), TX(7041), TX(7042), TX(7043)}); element(t130004, e_57973); })})}; invoke(t130001, NM(914), SITE(87504), t130002, uint32_t(4)); }); });
if (truthy(e_57973)) {
{
(void)({ const Value t130005 = Q_57977; ({ const Value t130006[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t130007 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t130007, double(i32(e_57973) & i32(1.0))); })}; invoke(t130005, NM(204), SITE(87505), t130006, uint32_t(5)); }); });
(void)({ const Value t130008 = Q_57977; ({ const Value t130009[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t130008, NM(205), SITE(87506), t130009, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t130010 = Q_57977; ({ const Value t130011[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_57970, NM(191), SITE(87507))))))}; invoke(t130010, NM(205), SITE(87508), t130011, uint32_t(3)); }); });
(void)({ const Value t130012 = Q_57977; ({ const Value t130013[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_57970, NM(191), SITE(87509))))))}; invoke(t130012, NM(205), SITE(87510), t130013, uint32_t(3)); }); });
(void)({ const Value t130014 = Q_57977; ({ const Value t130015[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t130014, NM(207), SITE(87511), t130015, uint32_t(5)); }); });
(void)({ const Value t130016 = Q_57977; ({ const Value t130017[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t130016, NM(203), SITE(87512), t130017, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// mapreaders 62098
Value w9292(const Call& c) { Globals& G = *now_; (void)c;     Value K_58044 = c[0]; Value q2_58045 = c[1]; Value T4_58046 = c[2]; 
Value P14_58047 = f89(K_58044, T4_58046, undefined);
(void)({ const Value t130150[] = {K_58044, q2_58045, Value((-0.4)), made(SHAPE(1457), {Value(1.0), TX(46), TX(60)})}; call(G.one4_1743, undefined, t130150, uint32_t(4)); });
(void)({ const Value t130151[] = {K_58044, q2_58045, Value(0.7), made(SHAPE(1163), {Value((-1.0)), TX(608)}), Value(1.0)}; call(G.one4_1743, undefined, t130151, uint32_t(5)); });
(void)({ const Value t130152 = P14_58047; ({ const Value t130153[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t130152, NM(204), SITE(87600), t130153, uint32_t(5)); }); });
(void)({ const Value t130154 = P14_58047; ({ const Value t130155[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t130154, NM(204), SITE(87601), t130155, uint32_t(5)); }); });
(void)({ const Value t130156 = P14_58047; ({ const Value t130157[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t130156, NM(204), SITE(87602), t130157, uint32_t(5)); }); });
return undefined;
}
// boatramp 62255
Value w9308(const Call& c) { Globals& G = *now_; (void)c;     Value K_58133 = c[0]; Value q2_58134 = c[1]; Value T4_58135 = c[2]; 
if (!truthy(({ const Value t130412[] = {K_58133, q2_58134}; call(G.byWater_1738, undefined, t130412, uint32_t(2)); }))) {
return undefined;
}
Value P14_58136 = f89(K_58133, T4_58135, undefined);
(void)({ const Value t130413[] = {K_58133, q2_58134, Value((-4.6)), TX(1267), Value(5.4), ({ Value t130414 = G.PAINT2_1747; element(t130414, Jmod(std::fabs(num(get(q2_58134, NM(78), SITE(87753)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t130413, uint32_t(7)); });
(void)({ const Value t130415 = P14_58136; ({ const Value t130416[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_58136, NM(196), SITE(87754)), Value(1.4)}; invoke(t130415, NM(205), SITE(87755), t130416, uint32_t(3)); }); });
(void)({ const Value t130417 = P14_58136; ({ const Value t130418[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130417, NM(207), SITE(87756), t130418, uint32_t(4)); }); });
(void)({ const Value t130419 = P14_58136; ({ const Value t130420[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130419, NM(207), SITE(87757), t130420, uint32_t(4)); }); });
(void)({ const Value t130421 = P14_58136; ({ const Value t130422[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t130421, NM(203), SITE(87758), t130422, uint32_t(2)); }); });
(void)({ const Value t130423 = P14_58136; ({ const Value t130424[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t130425 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t130425, double(i32(num(get(q2_58134, NM(78), SITE(87759)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_58135, NM(191), SITE(87760))))))}; invoke(t130423, NM(205), SITE(87761), t130424, uint32_t(3)); }); });
(void)({ const Value t130426 = P14_58136; ({ const Value t130427[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t130426, NM(203), SITE(87762), t130427, uint32_t(2)); }); });
(void)({ const Value t130428 = P14_58136; ({ const Value t130429[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t130428, NM(204), SITE(87763), t130429, uint32_t(5)); }); });
(void)({ const Value t130430[] = {K_58133, q2_58134, Value(7.2), made(SHAPE(1163), {Value((-1.0)), TX(940)})}; call(G.one4_1743, undefined, t130430, uint32_t(4)); });
(void)({ const Value t130431[] = {K_58133, q2_58134, Value((-8.0)), made(SHAPE(1495), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t130431, uint32_t(5)); });
return undefined;
}
// at11 63231
Value f9414(double a2_58761, double b_58762, Value u_58763, double vx_58753, double vy_58754) { Globals& G = *now_; 
return listed({({ const Value t132178[] = {Value(a2_58761), Value(vx_58753), u_58763}; call(G.mix_26, undefined, t132178, uint32_t(3)); }), ({ const Value t132179[] = {Value(b_58762), Value(vy_58754), u_58763}; call(G.mix_26, undefined, t132179, uint32_t(3)); })});
}
// fruitstall 64969
Value w9606(const Call& c) { Globals& G = *now_; (void)c;     Value K_59624 = c[0]; Value q2_59625 = c[1]; Value T4_59626 = c[2]; 
Value P14_59627 = ({ const Value t133614[] = {K_59624, q2_59625, T4_59626}; call(G.straight2_1836, undefined, t133614, uint32_t(3)); }); Value wood4_59628 = ({ const Value t133615 = T4_59626; ({ const Value t133616[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t133615, NM(134), SITE(89577), t133616, uint32_t(1)); }); }); Value cl_59629 = ({ const Value t133617 = T4_59626; ({ const Value t133618[] = {({ Value t133621 = G.STRONG_1827; element(t133621, double(i32((num(({ const Value t133619 = T4_59626; ({ const Value t133620[] = {Value(2.0)}; invoke(t133619, NM(97), SITE(89578), t133620, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t133617, NM(134), SITE(89579), t133618, uint32_t(1)); }); });
if (less(({ const Value t133622 = T4_59626; ({ const Value t133623[] = {Value(3.0)}; invoke(t133622, NM(97), SITE(89580), t133623, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133624[] = {K_59624, P14_59627, Value(0.0), Value(3.6), Value(2.15), cl_59629}; call(G.shade4_1846, undefined, t133624, uint32_t(6)); });
} else {
(void)({ const Value t133625[] = {K_59624, P14_59627, Value(0.2), cl_59629}; call(G.parasol_1847, undefined, t133625, uint32_t(4)); });
}
(void)({ const Value t133626[] = {K_59624, P14_59627, T4_59626, Value(0.0), Value(3.0), wood4_59628}; call(G.table6_1845, undefined, t133626, uint32_t(6)); });
(void)({ const Value t133627[] = {T4_59626, P14_59627, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_1849, undefined, t133627, uint32_t(6)); });
{ double e_59630 = 0.0;
for (; (e_59630 < 3.0); (e_59630 = (e_59630 + 1.0))) {
{
(void)({ const Value t133629 = P14_59627; ({ const Value t133630[] = {Value(((-1.4) + (e_59630 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t133631 = T4_59626; ({ const Value t133632[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t133631, NM(134), SITE(89581), t133632, uint32_t(1)); }); })}; invoke(t133629, NM(204), SITE(89582), t133630, uint32_t(5)); }); });
(void)({ const Value t133633[] = {T4_59626, P14_59627, Value(((-1.38) + (e_59630 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_1849, undefined, t133633, uint32_t(7)); });
}
} }
(void)({ Value t133634 = add(get(q2_59625, NM(81), SITE(89583)), Value(0.5)); Value t133635 = add(get(q2_59625, NM(74), SITE(89584)), Value(0.6)); Value t133636 = get(q2_59625, NM(78), SITE(89585)); f2462(K_59624, t133634, t133635, t133636, made(SHAPE(532), {((Jmod(num(get(K_59624, NM(94), SITE(89586))), 9.0) < 2.0) ? TX(940) : TX(48))})); });
if (less(({ const Value t133637 = T4_59626; ({ const Value t133638[] = {Value(5.0)}; invoke(t133637, NM(97), SITE(89587), t133638, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t133639 = K_59624; ({ const Value t133640[] = {Value((num(get(q2_59625, NM(81), SITE(89588))) - 2.6)), get(q2_59625, NM(74), SITE(89589)), ({ Obj* t133641 = object(2); copyInto(t133641, ({ const Value t133642 = K_59624; ({ const Value t133643[] = {add(get(q2_59625, NM(78), SITE(89590)), Value(4.0))}; invoke(t133642, NM(323), SITE(89591), t133643, uint32_t(1)); }); })); t133641->put(NM(85), Value(1.0)); Value{t133641}; })}; invoke(t133639, NM(96), SITE(89592), t133640, uint32_t(3)); }); });
}
}
if (less(({ const Value t133644 = T4_59626; ({ const Value t133645[] = {Value(6.0)}; invoke(t133644, NM(97), SITE(89593), t133645, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t133646[] = {K_59624, q2_59625, made(SHAPE(1590), {TX(1270), add(get(q2_59625, NM(81), SITE(89594)), Value(6.4)), Value(5.0), TX(7202)})}; call(G.van_1850, undefined, t133646, uint32_t(3)); });
}
return undefined;
}
// function 65923
Value w9714(const Call& c) { (void)c;     Value a2_60239 = c[0]; 
return listed({listed({a2_60239, Value(0.0)}), listed({a2_60239, Value(4.4)})});
}
// rice 67366
Value w9864(const Call& c) { Globals& G = *now_; (void)c;     Value d_60818 = c[0]; Value t137305 = c[1]; if (t137305.undef()) t137305 = Value(0.0); Value shift_60819 = t137305; Value t137306 = c[2]; if (t137306.undef()) t137306 = Value(0.0); Value high4_60820 = t137306; 
Value a2_60821 = ({ Value t137307 = G.RICE_1922; element(t137307, element(f2549(Value(((num(d_60818) - 9.0) - num(shift_60819))), high4_60820), 0.0)); }); Value b_60822 = ({ Value t137308 = G.RICE_1922; element(t137308, element(f2549(Value((num(add(d_60818, Value(9.0))) - num(shift_60819))), high4_60820), 0.0)); }); Value m3_60823 = ({ const Value t137309 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t137310[] = {Value(function(w9865, "", 1, {a2_60821, b_60822}, 2))}; invoke(t137309, NM(41), SITE(91996), t137310, uint32_t(1)); }); });
return listed({({ const Value t137311[] = {element(m3_60823, 0.0), Value(98.0), Value(0.6)}; call(G.mix_26, undefined, t137311, uint32_t(3)); }), ({ const Value t137312[] = {element(m3_60823, 1.0), Value(124.0), Value(0.6)}; call(G.mix_26, undefined, t137312, uint32_t(3)); }), ({ const Value t137313[] = {element(m3_60823, 2.0), Value(62.0), Value(0.6)}; call(G.mix_26, undefined, t137313, uint32_t(3)); })});
}
// basketwomen 69357
Value w9990(const Call& c) { Globals& G = *now_; (void)c;     Value K_61871 = c[0]; Value q2_61872 = c[1]; Value T4_61873 = c[2]; 
double n3_61874 = (2.0 + double(i32((num(({ const Value t140219 = T4_61873; ({ const Value t140220[] = {Value(1.0)}; invoke(t140219, NM(97), SITE(93873), t140220, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_61875 = (less(({ const Value t140221 = T4_61873; ({ const Value t140222[] = {Value(2.0)}; invoke(t140221, NM(97), SITE(93874), t140222, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61876 = (Jmod(num(({ Value t140225 = get(K_61871, NM(94), SITE(93875)); add(t140225, Value((num(({ const Value t140223 = T4_61873; ({ const Value t140224[] = {Value(3.0)}; invoke(t140223, NM(97), SITE(93876), t140224, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_61877 = 0.0;
for (; (j_61877 < n3_61874); (j_61877 = (j_61877 + 1.0))) {
{
Value X_61878 = ({ Value t140227 = get(q2_61872, NM(81), SITE(93877)); add(t140227, Value((dir_61875 * (u_61876 - (j_61877 * 1.7))))); }); double k_61879 = ((j_61877 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t140228 = K_61871; ({ const Value t140229[] = {X_61878, get(q2_61872, NM(74), SITE(93878)), ({ Obj* t140230 = object(6); copyInto(t140230, ({ const Value t140231 = K_61871; ({ const Value t140232[] = {({ Value t140233 = get(q2_61872, NM(78), SITE(93879)); add(t140233, Value(j_61877)); })}; invoke(t140231, NM(323), SITE(93880), t140232, uint32_t(1)); }); })); t140230->put(NM(102), ({ Value t140234 = listed({TX(7313), TX(7314), TX(7315)}); element(t140234, Jmod(j_61877, 3.0)); })); t140230->put(NM(103), TX(7316)); t140230->put(NM(79), Value(((u_61876 * 4.0) + j_61877))); t140230->put(NM(85), Value(dir_61875)); t140230->put(NM(107), Value(k_61879)); Value{t140230}; })}; invoke(t140228, NM(96), SITE(93881), t140229, uint32_t(3)); }); });
const Value t140236 = listOf(({ const Value t140235[] = {K_61871, X_61878, get(q2_61872, NM(74), SITE(93882))}; call(G.foot4_1958, undefined, t140235, uint32_t(3)); })); Value x_61880 = element(t140236, 0.0); Value y_61881 = element(t140236, 1.0); Value m3_61882 = element(t140236, 2.0); Value P14_61883 = ({ const Value t140237[] = {K_61871, x_61880, y_61881, Value((num(m3_61882) * k_61879)), get(T4_61873, NM(196), SITE(93883)), Value(dir_61875)}; call(G.pen4_1916, undefined, t140237, uint32_t(6)); }); Value f3_61884 = get(T4_61873, NM(134), SITE(93884));
if (less(m3_61882, Value(3.0), 0)) {
continue;
}
(void)({ const Value t140238 = P14_61883; ({ const Value t140239[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t140240[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_61884, undefined, t140240, uint32_t(1)); })}; invoke(t140238, NM(203), SITE(93885), t140239, uint32_t(2)); }); });
(void)({ const Value t140241 = P14_61883; ({ const Value t140242[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t140243[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_61884, undefined, t140243, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_61882))))}; invoke(t140241, NM(205), SITE(93886), t140242, uint32_t(3)); }); });
(void)({ const Value t140244 = P14_61883; ({ const Value t140245[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t140246[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_61884, undefined, t140246, uint32_t(1)); })}; invoke(t140244, NM(203), SITE(93887), t140245, uint32_t(2)); }); });
(void)({ const Value t140247 = P14_61883; ({ const Value t140248[] = {({ const Value t140249[] = {({ Value t140250 = get(q2_61872, NM(78), SITE(93888)); add(t140250, Value(j_61877)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t140249, uint32_t(7)); }), ({ const Value t140251[] = {(truthy(double(i32(j_61877) & i32(1.0))) ? listed({Value(112.0), Value(150.0), Value(70.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_61884, undefined, t140251, uint32_t(1)); })}; invoke(t140247, NM(203), SITE(93889), t140248, uint32_t(2)); }); });
(void)({ const Value t140252 = P14_61883; ({ const Value t140253[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t140254[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_61884, undefined, t140254, uint32_t(1)); })}; invoke(t140252, NM(203), SITE(93890), t140253, uint32_t(2)); }); });
}
} }
return undefined;
}
// rainbow 70832
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value K_62364 = c[0]; Value i_62365 = c[1]; Value T4_62366 = c[2]; 
const Value t141652 = T4_62366; needObject(t141652); Value r_62367 = get(t141652, NM(97), SITE(94746)); Value P14_62368 = ({ const Value t141653[] = {K_62364, T4_62366, Value((less(({ const Value t141654[] = {Value(1.0)}; call(r_62367, undefined, t141654, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_1986, undefined, t141653, uint32_t(4)); }); const Value t141655 = K_62364; needObject(t141655); Value L2_62369 = get(t141655, NM(190), SITE(94747)); double rows2_62370 = 6.0; Value PAL_62371 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_62372 = Value(array());
(void)({ const Value t141656 = P14_62368; ({ const Value t141657[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t141658 = T4_62366; ({ const Value t141659[] = {listed({Value(82.0), Value(108.0), Value(60.0)})}; invoke(t141658, NM(197), SITE(94748), t141659, uint32_t(1)); }); })}; invoke(t141656, NM(456), SITE(94749), t141657, uint32_t(2)); }); });
{ Box* y_62373 = box(Value((rows2_62370 - 1.0)));
for (bool t141660 = false;; t141660 = true) { if (t141660) { y_62373 = box(y_62373->v); (y_62373->v = Value((num(y_62373->v) - 1.0)));
 } if (!less(y_62373->v, Value(0.0), 3)) break;
{
double w_62374 = (38.0 - (num(y_62373->v) * 4.6));
{ Box* a2_62375 = box(Value(((-w_62374) + (2.0 * num(({ const Value t141664[] = {add(y_62373->v, Value(2.0))}; call(r_62367, undefined, t141664, uint32_t(1)); }))))));
for (bool t141663 = false;; t141663 = true) { if (t141663) { a2_62375 = box(a2_62375->v); (void)(a2_62375->v = ({ Value t141662 = a2_62375->v; add(t141662, Value((5.4 + (1.8 * num(({ const Value t141661[] = {get(i_62365, NM(72), SITE(94750)), y_62373->v, Value(double(i32(num(a2_62375->v)) | i32(0.0)))}; call(G.hash_29, undefined, t141661, uint32_t(3)); })))))); }));
 } if (!less(a2_62375->v, Value((w_62374 - 4.0)), 0)) break;
{
double b_62377 = (({ double t141665 = (num(y_62373->v) * 4.1); (t141665 + (0.8 * num(f10064(1.0, i_62365, y_62373, a2_62375)))); }) - 1.0); double ww_62378 = (4.4 + (1.4 * num(f10064(2.0, i_62365, y_62373, a2_62375)))); double h4_62379 = (less(f10064(3.0, i_62365, y_62373, a2_62375), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t141666 = P14_62368; ({ const Value t141667[] = {a2_62375->v, Value(b_62377), Value(ww_62378), Value(h4_62379), ({ const Value t141668 = T4_62366; ({ const Value t141669[] = {element(PAL_62371, double(i32((num(f10064(4.0, i_62365, y_62373, a2_62375)) * 9.0)) | i32(0.0)))}; invoke(t141668, NM(197), SITE(94751), t141669, uint32_t(1)); }); })}; invoke(t141666, NM(204), SITE(94752), t141667, uint32_t(5)); }); });
if (less(f10064(5.0, i_62365, y_62373, a2_62375), Value(0.6), 0)) {
(void)({ const Value t141670 = P14_62368; ({ const Value t141671[] = {listed({listed({Value((num(a2_62375->v) - 0.4)), Value(((b_62377 + h4_62379) - 0.1))}), listed({add(a2_62375->v, Value(0.5)), Value(((b_62377 + h4_62379) + 1.3))}), listed({Value((num(add(a2_62375->v, Value(ww_62378))) - 0.5)), Value(((b_62377 + h4_62379) + 1.3))}), listed({add(add(a2_62375->v, Value(ww_62378)), Value(0.4)), Value(((b_62377 + h4_62379) - 0.1))})}), ({ const Value t141672 = T4_62366; ({ const Value t141673[] = {({ Value t141674 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t141674, double(i32((num(f10064(6.0, i_62365, y_62373, a2_62375)) * 3.0)) | i32(0.0))); })}; invoke(t141672, NM(197), SITE(94753), t141673, uint32_t(1)); }); })}; invoke(t141670, NM(203), SITE(94754), t141671, uint32_t(2)); }); });
} else {
(void)({ const Value t141675 = P14_62368; ({ const Value t141676[] = {Value((num(a2_62375->v) - 0.1)), Value((b_62377 + h4_62379)), Value((ww_62378 + 0.2)), Value(0.4), ({ const Value t141677 = T4_62366; ({ const Value t141678[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t141677, NM(197), SITE(94755), t141678, uint32_t(1)); }); })}; invoke(t141675, NM(204), SITE(94756), t141676, uint32_t(5)); }); });
}
(void)({ const Value t141679 = P14_62368; ({ const Value t141680[] = {add(a2_62375->v, Value(0.6)), Value(((b_62377 + 0.5) + ((h4_62379 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t141681[] = {K_62364, f10064(7.0, i_62365, y_62373, a2_62375), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141681, uint32_t(3)); })}; invoke(t141679, NM(204), SITE(94757), t141680, uint32_t(5)); }); });
(void)({ const Value t141682 = P14_62368; ({ const Value t141683[] = {Value((num(add(a2_62375->v, Value(ww_62378))) - 1.8)), Value((b_62377 + 0.5)), Value(1.0), Value(((h4_62379 > 4.0) ? 1.2 : 1.9)), ({ const Value t141684[] = {K_62364, f10064(8.0, i_62365, y_62373, a2_62375), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141684, uint32_t(3)); })}; invoke(t141682, NM(204), SITE(94758), t141683, uint32_t(5)); }); });
if (less(f10064(9.0, i_62365, y_62373, a2_62375), Value(0.16), 0)) {
(void)({ const Value t141685 = P14_62368; ({ const Value t141686[] = {({ const Value t141687[] = {Value(double(i32((num(a2_62375->v) * 3.0)) | i32(0.0))), add(add(a2_62375->v, Value(ww_62378)), Value(0.6)), Value((b_62377 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_1930, undefined, t141687, uint32_t(7)); }), ({ const Value t141688 = T4_62366; ({ const Value t141689[] = {listed({Value(78.0), Value(112.0), Value(58.0)})}; invoke(t141688, NM(197), SITE(94759), t141689, uint32_t(1)); }); })}; invoke(t141685, NM(203), SITE(94760), t141686, uint32_t(2)); }); });
}
if (less(f10064(10.0, i_62365, y_62373, a2_62375), Value(0.3), 0)) {
(void)({ const Value t141690 = l_62372; ({ const Value t141691[] = {listed({add(a2_62375->v, Value((ww_62378 * 0.5))), Value(((b_62377 + h4_62379) - 0.4))})}; invoke(t141690, NM(5), SITE(94761), t141691, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141692 = P14_62368; ({ const Value t141693[] = {listed({listed({listed({Value(((-3.0) + (num(y_62373->v) * 0.8))), Value(((num(y_62373->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_62373->v) * 0.8))), Value(((num(y_62373->v) * 4.1) + 2.1))})})}), ({ const Value t141694 = T4_62366; ({ const Value t141695[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t141694, NM(197), SITE(94762), t141695, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T4_62366, NM(191), SITE(94763))))))}; invoke(t141692, NM(205), SITE(94764), t141693, uint32_t(3)); }); });
}
} }
if (less(get(L2_62369, NM(179), SITE(94765)), Value(0.01), 1)) {
(void)({ const Value t141696[] = {K_62364, P14_62368, l_62372, G.WARM12_1983, Value(0.9), Value(2.4)}; call(G.lampRow_1966, undefined, t141696, uint32_t(6)); });
}
return undefined;
}
// function 72309
Value w10174(const Call& c) { (void)c;     Value __63219 = c[0]; Value e_63220 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_63220) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_63220) * 8.0))), Value(2.6)})});
}
// function 72516
Value w10194(const Call& c) { (void)c;   const Value K_63363 = c.fn->held_()[0]; const Value i_63364 = c.fn->held_()[1];   
{ double e_63381 = 0.0;
for (; (e_63381 < 4.0); (e_63381 = (e_63381 + 1.0))) {
(void)({ double t144503 = ({ double t144501 = (num(get(i_63364, NM(81), SITE(96404))) - 20.0); (t144501 + (e_63381 * 13.0)); }); double t144504 = (num(get(i_63364, NM(74), SITE(96405))) - 2.0); Value t144505 = ({ Value t144502 = get(i_63364, NM(72), SITE(96406)); add(t144502, Value(e_63381)); }); f2732(K_63363, Value(t144503), Value(t144504), t144505, Value((truthy(double(i32(e_63381) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// coralruins 72618
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value K_63441 = c[0]; Value i_63442 = c[1]; Value T4_63443 = c[2]; 
const Value t144745 = T4_63443; needObject(t144745); Value r_63444 = get(t144745, NM(97), SITE(96575)); Value P14_63445 = ({ const Value t144746[] = {K_63441, T4_63443, ({ const Value t144747[] = {T4_63443}; call(G.flip_2027, undefined, t144747, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144746, uint32_t(4)); }); Value st4_63446 = ({ const Value t144748 = T4_63443; ({ const Value t144749[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t144748, NM(197), SITE(96576), t144749, uint32_t(1)); }); }); Value dk_63447 = ({ const Value t144750 = K_63441; ({ const Value t144751[] = {({ const Value t144752 = K_63441; ({ const Value t144753[] = {G.BLACK12_2021, get(get(K_63441, NM(190), SITE(96577)), NM(62), SITE(96578)), Value(0.5)}; invoke(t144752, NM(189), SITE(96579), t144753, uint32_t(3)); }); }), Value(0.8)}; invoke(t144750, NM(188), SITE(96580), t144751, uint32_t(2)); }); });
(void)({ const Value t144754 = P14_63445; ({ const Value t144755[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_63446}; invoke(t144754, NM(203), SITE(96581), t144755, uint32_t(2)); }); });
for (Walk t144756(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t144756.next();) { const Value t144757 = listOf(t144756.now()); Value a2_63448 = element(t144757, 0.0); Value w_63449 = element(t144757, 1.0); Value h4_63450 = element(t144757, 2.0);
(void)({ const Value t144758 = P14_63445; ({ const Value t144759[] = {listed({listed({Value((num(a2_63448) - num(w_63449))), Value(0.0)}), listed({Value((num(a2_63448) - num(w_63449))), Value((num(h4_63450) - num(w_63449)))}), listed({Value((num(a2_63448) - (num(w_63449) * 0.7))), Value((num(h4_63450) - (num(w_63449) * 0.3)))}), listed({a2_63448, h4_63450}), listed({add(a2_63448, Value((num(w_63449) * 0.7))), Value((num(h4_63450) - (num(w_63449) * 0.3)))}), listed({add(a2_63448, w_63449), Value((num(h4_63450) - num(w_63449)))}), listed({add(a2_63448, w_63449), Value(0.0)})}), dk_63447}; invoke(t144758, NM(203), SITE(96582), t144759, uint32_t(2)); }); });
}
(void)({ const Value t144760 = P14_63445; ({ const Value t144761[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_63446}; invoke(t144760, NM(204), SITE(96583), t144761, uint32_t(5)); }); });
{ double e_63451 = 0.0;
for (; (e_63451 < 3.0); (e_63451 = (e_63451 + 1.0))) {
(void)({ const Value t144763 = P14_63445; ({ const Value t144764[] = {Value(20.7), Value((5.0 + (e_63451 * 0.8))), Value(0.2), ({ const Value t144765 = T4_63443; ({ const Value t144766[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t144765, NM(197), SITE(96584), t144766, uint32_t(1)); }); })}; invoke(t144763, NM(207), SITE(96585), t144764, uint32_t(4)); }); });
} }
(void)({ const Value t144767 = P14_63445; ({ const Value t144768[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_63446}; invoke(t144767, NM(203), SITE(96586), t144768, uint32_t(2)); }); });
for (Walk t144769(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t144769.next();) { const Value t144770 = listOf(t144769.now()); Value a2_63452 = element(t144770, 0.0); Value b_63453 = element(t144770, 1.0); Value w_63454 = element(t144770, 2.0);
(void)({ const Value t144771 = P14_63445; ({ const Value t144772[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_63452, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_63452, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_63452, b_63453})})}), ({ const Value t144773 = T4_63443; ({ const Value t144774[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t144773, NM(197), SITE(96587), t144774, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_63454) * num(get(P14_63445, NM(191), SITE(96588))))))}; invoke(t144771, NM(205), SITE(96589), t144772, uint32_t(3)); }); });
}
(void)({ double t144778 = ({ Value t144775 = get(i_63442, NM(81), SITE(96590)); (num(t144775) - (num(get(P14_63445, NM(85), SITE(96591))) * 11.0)); }); Value t144779 = add(get(i_63442, NM(74), SITE(96592)), Value(0.4)); double t144780 = double(i32(num(get(i_63442, NM(72), SITE(96593)))) & i32(7.0)); Value t144781 = get(T4_63443, NM(197), SITE(96594)); Value t144782 = ({ 0.0; undefined; }); f2458(K_63441, TX(7224), Value(t144778), t144779, Value(12.0), Value(t144780), t144781, t144782, ({ const Value t144776 = P14_63445; ({ const Value t144777[] = {Value(3.4)}; invoke(t144776, NM(198), SITE(96595), t144777, uint32_t(1)); }); })); });
{ double e_63455 = 0.0;
for (; (e_63455 < 6.0); (e_63455 = (e_63455 + 1.0))) {
(void)({ const Value t144784 = P14_63445; ({ const Value t144785[] = {({ const Value t144786[] = {({ Value t144787 = get(i_63442, NM(72), SITE(96596)); add(t144787, Value(e_63455)); }), Value(((-18.0) + (e_63455 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_1930, undefined, t144786, uint32_t(7)); }), ({ const Value t144788 = T4_63443; ({ const Value t144789[] = {listed({Value(96.0), Value(118.0), Value(60.0)})}; invoke(t144788, NM(197), SITE(96597), t144789, uint32_t(1)); }); }), Value(false)}; invoke(t144784, NM(203), SITE(96598), t144785, uint32_t(3)); }); });
} }
(void)({ r_63444; undefined; });
return undefined;
}
// function 73243
Value w10282(const Call& c) { (void)c;     Value q2_63888 = c[0]; 
return Value(!equal(element(q2_63888, 0.0), TX(7361)));
}
// mangrove 75894
Value w10468(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146963[] = {Value(5.0), ({ const Value t146964[] = {G.mangrove_2166}; call(G.mid3_1941, undefined, t146964, uint32_t(1)); })}; call(G.set6_1924, undefined, t146963, uint32_t(2)); });
}
// condos 76561
Value w10503(const Call& c) { Globals& G = *now_; (void)c;     Value K_64706 = c[0]; Value i_64707 = c[1]; Value T4_64708 = c[2]; 
const Value t147642 = T4_64708; needObject(t147642); Value r_64709 = get(t147642, NM(97), SITE(98256)); const Value t147643 = K_64706; needObject(t147643); Value c2_64710 = get(t147643, NM(99), SITE(98257)); Value css11_64711 = get(t147643, NM(188), SITE(98258)); Value L2_64712 = get(t147643, NM(190), SITE(98259)); Value m3_64713 = get(T4_64708, NM(191), SITE(98260)); Value P14_64714 = ({ const Value t147644[] = {K_64706, i_64707, T4_64708}; call(G.begin_2153, undefined, t147644, uint32_t(3)); }); Value l_64715 = Value(array());
{ double e_64716 = 0.0;
for (; (e_64716 < 11.0); (e_64716 = (e_64716 + 1.0))) {
{
double h4_64717 = ({ double t147647 = (26.0 + (92.0 * Jpow(num(({ const Value t147646[] = {get(i_64707, NM(72), SITE(98261)), Value(e_64716), Value(1.0)}; call(G.hash_29, undefined, t147646, uint32_t(3)); })), 1.4))); (t147647 * (1.0 - (0.05 * std::fabs((e_64716 - 5.0))))); }); double w_64718 = (14.0 + (12.0 * num(({ const Value t147648[] = {get(i_64707, NM(72), SITE(98262)), Value(e_64716), Value(2.0)}; call(G.hash_29, undefined, t147648, uint32_t(3)); })))); double x_64719 = ({ double t147650 = ((e_64716 - 5.5) * 21.0); (t147650 + (9.0 * num(({ const Value t147649[] = {get(i_64707, NM(72), SITE(98263)), Value(e_64716), Value(3.0)}; call(G.hash_29, undefined, t147649, uint32_t(3)); })))); });
(void)({ const Value t147651 = l_64715; ({ const Value t147652[] = {listed({({ const Value t147653[] = {get(i_64707, NM(72), SITE(98264)), Value(e_64716), Value(4.0)}; call(G.hash_29, undefined, t147653, uint32_t(3)); }), Value(x_64719), Value(w_64718), Value(h4_64717), Value(e_64716)})}; invoke(t147651, NM(5), SITE(98265), t147652, uint32_t(1)); }); });
}
} }
(void)({ const Value t147654 = l_64715; ({ const Value t147655[] = {Value(function(w10504, "", 2, {}, 2))}; invoke(t147654, NM(21), SITE(98266), t147655, uint32_t(1)); }); });
for (Walk t147656(l_64715); t147656.next();) { const Value t147657 = listOf(t147656.now()); Value k_64722 = element(t147657, 0.0); Value x_64723 = element(t147657, 1.0); Value w_64724 = element(t147657, 2.0); Value h4_64725 = element(t147657, 3.0); Value e_64726 = element(t147657, 4.0);
{
bool glass3_64727 = less(k_64722, Value(0.4), 0); Value q2_64728 = ({ const Value t147658 = T4_64708; ({ const Value t147659[] = {(glass3_64727 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t147660 = G.PASTEL_2146; element(t147660, Jmod(num(e_64726), 8.0)); }))}; invoke(t147658, NM(197), SITE(98267), t147659, uint32_t(1)); }); });
(void)({ const Value t147661 = P14_64714; ({ const Value t147662[] = {x_64723, Value((-2.0)), w_64724, add(h4_64725, Value(2.0)), q2_64728}; invoke(t147661, NM(204), SITE(98268), t147662, uint32_t(5)); }); });
if (less(k_64722, Value(0.7), 1)) {
(void)({ const Value t147663 = P14_64714; ({ const Value t147664[] = {add(x_64723, Value((num(w_64724) * 0.25))), h4_64725, Value((num(w_64724) * 0.5)), Value(5.0), q2_64728}; invoke(t147663, NM(204), SITE(98269), t147664, uint32_t(5)); }); });
} else {
if (less(k_64722, Value(0.5), 1)) {
(void)({ const Value t147665 = P14_64714; ({ const Value t147666[] = {listed({listed({x_64723, h4_64725}), listed({add(x_64723, Value((num(w_64724) * 0.5))), add(h4_64725, Value(9.0))}), listed({add(x_64723, w_64724), h4_64725})}), q2_64728}; invoke(t147665, NM(203), SITE(98270), t147666, uint32_t(2)); }); });
}
}
if (less(m3_64713, Value(0.5), 1)) {
(void)({ const Value t147667 = P14_64714; ({ const Value t147668[] = {({ const Value t147669 = global(NM(126), SITE(98271)); ({ const Value t147670[] = {made(SHAPE(9), {Value(Jmin(12.0, double(i32((num(h4_64725) / 6.0)) | i32(0.0))))}), Value(function(w10505, "", 2, {x_64723, w_64724}, 2))}; invoke(t147669, NM(127), SITE(98272), t147670, uint32_t(2)); }); }), ({ const Value t147671[] = {get(K_64706, NM(195), SITE(98273)), Value(0.28)}; call(css11_64711, undefined, t147671, uint32_t(2)); }), Value(0.7)}; invoke(t147667, NM(205), SITE(98274), t147668, uint32_t(3)); }); });
}
if (less(get(L2_64712, NM(179), SITE(98275)), Value(0.01), 1)) {
{
double n3_64731 = Jmin(46.0, double(i32(((num(h4_64725) * num(w_64724)) / 26.0)) | i32(0.0)));
{ double v_64732 = 0.0;
for (; (v_64732 < n3_64731); (v_64732 = (v_64732 + 1.0))) {
{
Value on13_64733 = ({ const Value t147673 = L2_64712; ({ const Value t147674[] = {({ const Value t147675[] = {e_64726, Value(v_64732), Value(1.0)}; call(G.hash_29, undefined, t147675, uint32_t(3)); }), ({ const Value t147676[] = {e_64726, Value(v_64732), Value(2.0)}; call(G.hash_29, undefined, t147676, uint32_t(3)); })}; invoke(t147673, NM(231), SITE(98276), t147674, uint32_t(2)); }); });
if (less(on13_64733, Value(0.03), 0)) {
continue;
}
(void)({ const Value t147679 = ({ const Value t147677[] = {(less(({ const Value t147678[] = {e_64726, Value(v_64732), Value(5.0)}; call(G.hash_29, undefined, t147678, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM14_2143), Value((0.85 * num(on13_64733)))}; call(css11_64711, undefined, t147677, uint32_t(2)); }); set(c2_64710, NM(49), t147679, SITE(98277)); t147679; });
(void)({ const Value t147680 = c2_64710; ({ const Value t147681[] = {({ const Value t147682 = P14_64714; ({ const Value t147683[] = {({ Value t147686 = add(x_64723, Value(1.5)); add(t147686, Value(({ double t147685 = (num(w_64724) - 3.0); (t147685 * num(({ const Value t147684[] = {e_64726, Value(v_64732), Value(3.0)}; call(G.hash_29, undefined, t147684, uint32_t(3)); }))); }))); })}; invoke(t147682, NM(76), SITE(98278), t147683, uint32_t(1)); }); }), ({ const Value t147687 = P14_64714; ({ const Value t147688[] = {Value((4.0 + ({ double t147690 = (num(h4_64725) - 6.0); (t147690 * num(({ const Value t147689[] = {e_64726, Value(v_64732), Value(4.0)}; call(G.hash_29, undefined, t147689, uint32_t(3)); }))); })))}; invoke(t147687, NM(198), SITE(98279), t147688, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t147680, NM(235), SITE(98280), t147681, uint32_t(4)); }); });
}
} }
if (less(k_64722, Value(0.5), 1)) {
(void)({ const Value t147691[] = {K_64706, P14_64714, listed({listed({listed({x_64723, h4_64725}), listed({add(x_64723, w_64724), h4_64725})})}), ({ Value t147693 = G.NEON3_1911; element(t147693, ({ Value t147692 = G.TUBES_2148; element(t147692, Jmod(num(e_64726), 7.0)); })); }), Value(1.2)}; call(G.tube4_1918, undefined, t147691, uint32_t(5)); });
}
}
}
}
}
(void)({ r_64709; undefined; });
return undefined;
}
// R3 77043
Value f10543(double x_65044, double d_65045, double h4_65046, Value f3_65047, Value P14_65039, Value b_65041) { 
(void)({ const Value t148944 = P14_65039; ({ const Value t148945[] = {listed({listed({Value((x_65044 - d_65045)), Value(0.0)}), listed({Value((x_65044 - d_65045)), Value((h4_65046 * 0.84))}), listed({Value((x_65044 - (d_65045 * 0.4))), Value((h4_65046 * 0.93))}), listed({Value(x_65044), Value(h4_65046)}), listed({Value((x_65044 + (d_65045 * 0.4))), Value((h4_65046 * 0.93))}), listed({Value((x_65044 + d_65045)), Value((h4_65046 * 0.84))}), listed({Value((x_65044 + d_65045)), Value(0.0)})}), f3_65047}; invoke(t148944, NM(203), SITE(99003), t148945, uint32_t(2)); }); });
(void)({ const Value t148946 = P14_65039; ({ const Value t148947[] = {listed({listed({Value((x_65044 - d_65045)), Value(0.0)}), listed({Value((x_65044 - (d_65045 * 2.1))), Value(0.0)}), listed({Value((x_65044 - d_65045)), Value((h4_65046 * 0.14))})}), b_65041}; invoke(t148946, NM(203), SITE(99004), t148947, uint32_t(2)); }); });
(void)({ const Value t148948 = P14_65039; ({ const Value t148949[] = {listed({listed({Value((x_65044 + d_65045)), Value(0.0)}), listed({Value((x_65044 + (d_65045 * 2.1))), Value(0.0)}), listed({Value((x_65044 + d_65045)), Value((h4_65046 * 0.14))})}), b_65041}; invoke(t148948, NM(203), SITE(99005), t148949, uint32_t(2)); }); });
(void)({ const Value t148950 = P14_65039; ({ const Value t148951[] = {Value((x_65044 - d_65045)), Value((h4_65046 * 0.4)), Value((d_65045 * 2.0)), Value((h4_65046 * 0.06)), b_65041, Value(false)}; invoke(t148950, NM(204), SITE(99006), t148951, uint32_t(6)); }); });
(void)({ const Value t148952 = P14_65039; ({ const Value t148953[] = {Value((x_65044 - d_65045)), Value((h4_65046 * 0.7)), Value(d_65045), Value((h4_65046 * 0.06)), b_65041, Value(false)}; invoke(t148952, NM(204), SITE(99007), t148953, uint32_t(6)); }); });
return undefined;
}
// panther 77600
Value w10602(const Call& c) { Globals& G = *now_; (void)c;     Value K_65457 = c[0]; Value q2_65458 = c[1]; Value T4_65459 = c[2]; 
const Value t150102 = listOf(({ const Value t150098[] = {({ Value t150101 = get(K_65457, NM(94), SITE(99770)); add(t150101, Value((60.0 * num(({ const Value t150099 = T4_65459; ({ const Value t150100[] = {Value(1.0)}; invoke(t150099, NM(97), SITE(99771), t150100, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2186, undefined, t150098, uint32_t(3)); })); Value at11_65460 = element(t150102, 0.0); Value dir_65461 = element(t150102, 1.0);
(void)({ const Value t150103 = K_65457; ({ const Value t150104[] = {TX(7553), add(get(q2_65458, NM(81), SITE(99772)), at11_65460), get(q2_65458, NM(74), SITE(99773)), made(SHAPE(1674), {dir_65461, Value((num(get(K_65457, NM(94), SITE(99774))) * 5.0)), TX(7554), Value(0.2)})}; invoke(t150103, NM(914), SITE(99775), t150104, uint32_t(4)); }); });
return undefined;
}
// w 79441
Value f10723(double y_66259, double H5_66257) { Globals& G = *now_; 
return ({ const Value t152472[] = {Value(4.4), Value(1.7), Value((y_66259 / H5_66257))}; call(G.mix_26, undefined, t152472, uint32_t(3)); });
}
// harvesters 79641
Value w10747(const Call& c) { Globals& G = *now_; (void)c;     Value K_66416 = c[0]; Value i_66417 = c[1]; Value T4_66418 = c[2]; 
Value P14_66419 = ({ const Value t152957[] = {K_66416, T4_66418}; call(G.P04_2217, undefined, t152957, uint32_t(2)); }); const Value t152958 = T4_66418; needObject(t152958); Value mat5_66420 = get(t152958, NM(197), SITE(101360)); Value r_66421 = get(t152958, NM(97), SITE(101361));
(void)({ const Value t152959 = P14_66419; ({ const Value t152960[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t152961[] = {listed({Value(110.0), Value(140.0), Value(66.0)})}; call(mat5_66420, undefined, t152961, uint32_t(1)); })}; invoke(t152959, NM(204), SITE(101362), t152960, uint32_t(5)); }); });
(void)({ const Value t152962 = P14_66419; ({ const Value t152963[] = {listed({({ const Value t152964 = global(NM(126), SITE(101363)); ({ const Value t152965[] = {made(SHAPE(9), {Value(27.0)}), Value(function(w10748, "", 2, {}, 2))}; invoke(t152964, NM(127), SITE(101364), t152965, uint32_t(2)); }); })}), ({ const Value t152966[] = {listed({Value(124.0), Value(154.0), Value(76.0)})}; call(mat5_66420, undefined, t152966, uint32_t(1)); }), Value(1.4)}; invoke(t152962, NM(205), SITE(101365), t152963, uint32_t(3)); }); });
(void)({ const Value t152967 = P14_66419; ({ const Value t152968[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t152969[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_66420, undefined, t152969, uint32_t(1)); }), Value(false)}; invoke(t152967, NM(203), SITE(101366), t152968, uint32_t(3)); }); });
double u_66422 = (8.0 + (5.0 * std::sin((num(get(K_66416, NM(94), SITE(101367))) * 0.05))));
(void)({ const Value t152970 = P14_66419; ({ const Value t152971[] = {Value((u_66422 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t152972[] = {listed({Value(92.0), Value(140.0), Value(82.0)})}; call(mat5_66420, undefined, t152972, uint32_t(1)); })}; invoke(t152970, NM(204), SITE(101368), t152971, uint32_t(5)); }); });
(void)({ const Value t152973 = P14_66419; ({ const Value t152974[] = {Value((u_66422 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t152975[] = {listed({Value(92.0), Value(140.0), Value(82.0)})}; call(mat5_66420, undefined, t152975, uint32_t(1)); })}; invoke(t152973, NM(204), SITE(101369), t152974, uint32_t(5)); }); });
(void)({ const Value t152976 = P14_66419; ({ const Value t152977[] = {Value((u_66422 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t152978[] = {K_66416, Value(0.3)}; call(G.glass_2225, undefined, t152978, uint32_t(2)); })}; invoke(t152976, NM(204), SITE(101370), t152977, uint32_t(5)); }); });
(void)({ const Value t152979 = P14_66419; ({ const Value t152980[] = {listed({listed({Value((u_66422 + 4.0)), Value(0.6)}), listed({Value((u_66422 + 6.6)), Value(0.1)}), listed({Value((u_66422 + 6.2)), Value(2.6)}), listed({Value((u_66422 + 4.0)), Value(3.2)})}), ({ const Value t152981[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_66420, undefined, t152981, uint32_t(1)); })}; invoke(t152979, NM(203), SITE(101371), t152980, uint32_t(2)); }); });
(void)({ const Value t152982 = P14_66419; ({ const Value t152983[] = {listed({listed({listed({Value((u_66422 - 3.6)), Value(3.0)}), listed({Value((u_66422 - 9.0)), Value(5.4)})})}), ({ const Value t152984[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_66420, undefined, t152984, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_66419, NM(191), SITE(101372))))))}; invoke(t152982, NM(205), SITE(101373), t152983, uint32_t(3)); }); });
(void)({ const Value t152985 = P14_66419; ({ const Value t152986[] = {Value((u_66422 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t152987[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_66420, undefined, t152987, uint32_t(1)); })}; invoke(t152985, NM(204), SITE(101374), t152986, uint32_t(5)); }); });
Value s2_66423 = ({ const bool t152990 = less(({ const Value t152988[] = {K_66416}; call(G.season2_2221, undefined, t152988, uint32_t(1)); }), Value(0.2), 1); !t152990 ? Value(t152990) : ({ const Value t152989[] = {K_66416}; call(G.day13_2222, undefined, t152989, uint32_t(1)); }); });
for (Walk t152991(listed({listed({Value((u_66422 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_66422 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t152991.next();) { const Value t152992 = listOf(t152991.now()); Value a2_66426 = element(t152992, 0.0); Value q2_66427 = element(t152992, 1.0);
{
(void)({ const Value t152993 = P14_66419; ({ const Value t152994[] = {Value((num(a2_66426) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t152995[] = {q2_66427}; call(mat5_66420, undefined, t152995, uint32_t(1)); })}; invoke(t152993, NM(204), SITE(101375), t152994, uint32_t(5)); }); });
(void)({ const Value t152996 = P14_66419; ({ const Value t152997[] = {listed({listed({Value((num(a2_66426) - 3.8)), Value(3.5)}), listed({a2_66426, Value(4.4)}), listed({add(a2_66426, Value(3.8)), Value(3.5)})}), ({ const Value t152998[] = {listed({Value(150.0), Value(146.0), Value(88.0)})}; call(mat5_66420, undefined, t152998, uint32_t(1)); })}; invoke(t152996, NM(203), SITE(101376), t152997, uint32_t(2)); }); });
for (Walk t152999(listed({Value((-2.0)), Value(2.0)})); t152999.next();) { Value x_66428 = t152999.now();
(void)({ const Value t153000 = P14_66419; ({ const Value t153001[] = {add(a2_66426, x_66428), Value(0.8), Value(0.8), ({ const Value t153002[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_66420, undefined, t153002, uint32_t(1)); })}; invoke(t153000, NM(207), SITE(101377), t153001, uint32_t(4)); }); });
}
}
}
if (truthy(s2_66423)) {
{
{ double e_66429 = 0.0;
for (; (e_66429 < 8.0); (e_66429 = (e_66429 + 1.0))) {
{
Value v_66430 = ({ Value t153004 = get(K_66416, NM(94), SITE(101378)); f45(t153004, 1.6, e_66429, Value(8.0), undefined); });
(void)({ const Value t153005 = P14_66419; ({ const Value t153006[] = {Value(((u_66422 - 9.0) - (num(v_66430) * 2.0))), Value((5.4 - ((num(v_66430) * num(v_66430)) * 1.6))), Value(0.12), ({ const Value t153007[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_66420, undefined, t153007, uint32_t(1)); }), Value(false)}; invoke(t153005, NM(207), SITE(101379), t153006, uint32_t(5)); }); });
}
} }
{ double e_66431 = 0.0;
for (; (e_66431 < 4.0); (e_66431 = (e_66431 + 1.0))) {
(void)({ Value t153018 = get(K_66416, NM(99), SITE(101380)); Value t153019 = ({ const Value t153009 = P14_66419; ({ const Value t153010[] = {Value(((u_66422 + 2.0) - (e_66431 * 3.0)))}; invoke(t153009, NM(76), SITE(101381), t153010, uint32_t(1)); }); }); Value t153020 = ({ const Value t153011 = P14_66419; ({ const Value t153012[] = {Value((1.6 + (e_66431 * 0.4)))}; invoke(t153011, NM(198), SITE(101382), t153012, uint32_t(1)); }); }); double t153021 = ({ double t153013 = (1.4 + (0.5 * e_66431)); (t153013 * num(get(P14_66419, NM(191), SITE(101383)))); }); Value t153022 = ({ const Value t153014 = K_66416; ({ const Value t153015[] = {({ const Value t153016 = get(K_66416, NM(190), SITE(101384)); ({ const Value t153017[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t153016, NM(229), SITE(101385), t153017, uint32_t(1)); }); }), get(get(K_66416, NM(190), SITE(101386)), NM(238), SITE(101387)), Value(0.3)}; invoke(t153014, NM(189), SITE(101388), t153015, uint32_t(3)); }); }); f52(t153018, t153019, t153020, t153021, t153022, Value(0.16), Value(e_66431)); });
} }
}
}
{ double e_66432 = 0.0;
for (; (e_66432 < 7.0); (e_66432 = (e_66432 + 1.0))) {
(void)({ const Value t153024 = K_66416; ({ const Value t153025[] = {TX(7295), Value(({ double t153028 = ({ double t153026 = (num(get(i_66417, NM(81), SITE(101389))) - 30.0); (t153026 + (e_66432 * 4.4)); }); (t153028 + (2.0 * num(({ const Value t153027[] = {Value(e_66432)}; call(r_66421, undefined, t153027, uint32_t(1)); })))); })), Value(({ Value t153030 = get(i_66417, NM(74), SITE(101390)); (num(t153030) - (2.0 * num(({ const Value t153029[] = {Value((e_66432 + 9.0))}; call(r_66421, undefined, t153029, uint32_t(1)); })))); })), made(SHAPE(1476), {Value((less(({ const Value t153031[] = {Value((e_66432 + 20.0))}; call(r_66421, undefined, t153031, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7561)})}; invoke(t153024, NM(914), SITE(101391), t153025, uint32_t(4)); }); });
} }
(void)({ const Value t153032 = K_66416; ({ const Value t153033[] = {made(SHAPE(415), {TX(1653), Value((num(add(get(i_66417, NM(81), SITE(101392)), Value(u_66422))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(970), Value(0.0), Value(1.0), Value(!truthy(s2_66423))}), Value((num(get(i_66417, NM(74), SITE(101393))) - 1.0)), Value(function(w10749, "", 1, {K_66416, i_66417}, 2))}; invoke(t153032, NM(1442), SITE(101394), t153033, uint32_t(3)); }); });
return undefined;
}
// function 79789
Value w10760(const Call& c) { (void)c;     Value __66504 = c[0]; Value e_66505 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_66505) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_66505) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_66505) * 0.5))), Value((-3.0))})});
}
// on 81973
Value w10961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_67266 = c[0]; Value t155019 = c[1]; if (t155019.undef()) t155019 = Value(1.0); Value a2_67267 = t155019; Value t155020 = c[2]; if (t155020.undef()) t155020 = Value(0.3); Value idle5_67268 = t155020; 
return ({ const Value t155021[] = {(truthy(get(self, NM(86), SITE(102616))) ? v_67266 : ({ const Value t155022[] = {G.GLASS3_2366, v_67266, idle5_67268}; call(G.mixc2_2356, undefined, t155022, uint32_t(3)); })), a2_67267}; call(G.css2_2355, undefined, t155021, uint32_t(2)); });
}
// r 82304
Value f10998(double q2_67476, Value sd_67469, Box* i_67471) { Globals& G = *now_; 
return ({ const Value t155409[] = {sd_67469, Value((9.0 + q2_67476)), i_67471->v}; call(G.hash_29, undefined, t155409, uint32_t(3)); });
}
// old 82514
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67641 = c[0]; Value w_67642 = c[1]; Value h4_67643 = c[2]; Value sd_67644 = c[3]; Value n3_67645 = c[4]; 
for (Walk t155705(listed({Value(0.0), Value(1.0)})); t155705.next();) { Value s2_67646 = t155705.now();
{
double W6_67648 = 7.0; double x_67649 = ((-7.1) + (num(s2_67646) * 7.15)); double H5_67650 = ({ double t155706 = (num(h4_67643) - 2.6); (t155706 - (num(f11025(1.0, sd_67644, s2_67646)) * 1.4)); }); Value wall4_67651 = ({ Value t155707 = G.PLASTER2_2387; element(t155707, std::floor((6.0 * num(f11025(2.0, sd_67644, s2_67646))))); }); Value roof4_67652 = ({ Value t155708 = G.ROOFS4_2388; element(t155708, std::floor((4.0 * num(f11025(3.0, sd_67644, s2_67646))))); }); bool timber2_67653 = less(f11025(4.0, sd_67644, s2_67646), Value(0.45), 0);
if (less(f11025(5.0, sd_67644, s2_67646), Value(0.55), 0)) {
(void)({ const Value t155709[] = {B8_67641, listed({listed({Value((x_67649 - 0.2)), Value(H5_67650)}), listed({Value((x_67649 + (W6_67648 / 2.0))), Value((H5_67650 + 3.6))}), listed({Value(((x_67649 + W6_67648) + 0.2)), Value(H5_67650)})}), roof4_67652}; call(G.tiles2_2386, undefined, t155709, uint32_t(3)); });
} else {
{
(void)({ const Value t155710 = B8_67641; ({ const Value t155711[] = {listed({listed({Value(x_67649), Value(H5_67650)}), listed({Value(x_67649), Value((H5_67650 + 1.0))}), listed({Value((x_67649 + 1.1)), Value((H5_67650 + 1.0))}), listed({Value((x_67649 + 1.1)), Value((H5_67650 + 2.0))}), listed({Value((x_67649 + 2.2)), Value((H5_67650 + 2.0))}), listed({Value((x_67649 + 2.2)), Value((H5_67650 + 3.0))}), listed({Value(((x_67649 + W6_67648) - 2.2)), Value((H5_67650 + 3.0))}), listed({Value(((x_67649 + W6_67648) - 2.2)), Value((H5_67650 + 2.0))}), listed({Value(((x_67649 + W6_67648) - 1.1)), Value((H5_67650 + 2.0))}), listed({Value(((x_67649 + W6_67648) - 1.1)), Value((H5_67650 + 1.0))}), listed({Value((x_67649 + W6_67648)), Value((H5_67650 + 1.0))}), listed({Value((x_67649 + W6_67648)), Value(H5_67650)})}), wall4_67651}; invoke(t155710, NM(203), SITE(102929), t155711, uint32_t(2)); }); });
}
}
(void)({ const Value t155712 = B8_67641; ({ const Value t155713[] = {Value(x_67649), Value(0.0), Value(W6_67648), Value(H5_67650), wall4_67651}; invoke(t155712, NM(204), SITE(102930), t155713, uint32_t(5)); }); });
(void)({ const Value t155714[] = {B8_67641, Value(((x_67649 + (W6_67648 / 2.0)) - 0.55)), Value((H5_67650 + 0.6)), Value(1.1), Value(1.2), G.WARM17_2357, Value(less(f11025(6.0, sd_67644, s2_67646), Value(0.5), 0))}; call(G.win2_2384, undefined, t155714, uint32_t(7)); });
double f3_67654 = Jmax(1.0, Jround(((H5_67650 - 3.6) / 2.9))); double hh_67655 = ((H5_67650 - 3.6) / f3_67654);
{ double i_67657 = 0.0;
for (; (i_67657 < f3_67654); (i_67657 = (i_67657 + 1.0))) {
{ double e_67658 = 0.0;
for (; (e_67658 < 3.0); (e_67658 = (e_67658 + 1.0))) {
{
double X_67659 = ((x_67649 + 0.75) + (e_67658 * 2.1)); double Y_67660 = (4.3 + (i_67657 * hh_67655));
(void)({ const Value t155717[] = {B8_67641, Value(X_67659), Value(Y_67660), Value(1.25), Value(1.5), G.WARM17_2357, Value(less(f11025(({ double t155718 = (20.0 + (i_67657 * 3.0)); (t155718 + e_67658); }), sd_67644, s2_67646), Value(0.62), 0))}; call(G.win2_2384, undefined, t155717, uint32_t(7)); });
if (!timber2_67653) {
for (Walk t155719(listed({Value((-0.55)), Value(1.32)})); t155719.next();) { Value q2_67661 = t155719.now();
(void)({ const Value t155720 = B8_67641; ({ const Value t155721[] = {add(Value(X_67659), q2_67661), Value((Y_67660 - 0.05)), Value(0.42), Value(1.6), ({ Value t155722 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t155722, std::floor((3.0 * num(f11025(7.0, sd_67644, s2_67646))))); }), Value(0.4)}; invoke(t155720, NM(204), SITE(102931), t155721, uint32_t(6)); }); });
}
}
if (less(f11025(({ double t155723 = (40.0 + (i_67657 * 3.0)); (t155723 + e_67658); }), sd_67644, s2_67646), Value(0.4), 0)) {
(void)({ const Value t155724 = B8_67641; ({ const Value t155725[] = {Value((X_67659 - 0.1)), Value((Y_67660 - 0.4)), Value(1.5), Value(0.45), add(sd_67644, Value(e_67658)), Value(1.3)}; invoke(t155724, NM(25), SITE(102932), t155725, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_67653) {
{
{ double i_67662 = 0.0;
for (; (i_67662 <= f3_67654); (i_67662 = (i_67662 + 1.0))) {
(void)({ const Value t155727 = B8_67641; ({ const Value t155728[] = {Value(x_67649), Value(((3.6 + (i_67662 * hh_67655)) - 0.1)), Value(W6_67648), Value(0.22), G.TIMBER_2389, Value(0.3)}; invoke(t155727, NM(204), SITE(102933), t155728, uint32_t(6)); }); });
} }
{ double e_67663 = 0.0;
for (; (e_67663 < 4.0); (e_67663 = (e_67663 + 1.0))) {
(void)({ const Value t155730 = B8_67641; ({ const Value t155731[] = {Value((x_67649 + (e_67663 * 2.27))), Value(3.6), Value(0.2), Value((H5_67650 - 3.6)), G.TIMBER_2389, Value(0.3)}; invoke(t155730, NM(204), SITE(102934), t155731, uint32_t(6)); }); });
} }
(void)({ const Value t155732 = B8_67641; ({ const Value t155733[] = {listed({listed({Value((x_67649 + 0.2)), Value(3.7)}), listed({Value((x_67649 + 2.0)), Value((3.6 + hh_67655))})}), G.TIMBER_2389, Value(0.18)}; invoke(t155732, NM(195), SITE(102935), t155733, uint32_t(3)); }); });
(void)({ const Value t155734 = B8_67641; ({ const Value t155735[] = {listed({listed({Value(((x_67649 + W6_67648) - 0.2)), Value(3.7)}), listed({Value(((x_67649 + W6_67648) - 2.0)), Value((3.6 + hh_67655))})}), G.TIMBER_2389, Value(0.18)}; invoke(t155734, NM(195), SITE(102936), t155735, uint32_t(3)); }); });
}
}
if (less(f11025(8.0, sd_67644, s2_67646), Value(0.5), 0)) {
{
(void)({ const Value t155736 = B8_67641; ({ const Value t155737[] = {Value(x_67649), Value(0.0), Value(W6_67648), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t155736, NM(204), SITE(102937), t155737, uint32_t(6)); }); });
{ double e_67664 = 0.0;
for (; (e_67664 < 3.0); (e_67664 = (e_67664 + 1.0))) {
{
double X_67665 = ((x_67649 + 0.5) + (e_67664 * 2.15));
(void)({ const Value t155739 = B8_67641; ({ const Value t155740[] = {listed({listed({Value(X_67665), Value(0.0)}), listed({Value(X_67665), Value(2.0)}), listed({Value(X_67665), Value(3.1), Value((X_67665 + 0.85)), Value(3.1)}), listed({Value((X_67665 + 1.7)), Value(3.1), Value((X_67665 + 1.7)), Value(2.0)}), listed({Value((X_67665 + 1.7)), Value(0.0)})}), ({ const Value t155741 = B8_67641; ({ const Value t155742[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t155741, NM(171), SITE(102938), t155742, uint32_t(3)); }); }), Value(0.6)}; invoke(t155739, NM(203), SITE(102939), t155740, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t155743 = B8_67641; ({ const Value t155744[] = {Value((x_67649 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t155745 = B8_67641; ({ const Value t155746[] = {G.WARM17_2357, Value(0.95), Value(0.45)}; invoke(t155745, NM(171), SITE(102940), t155746, uint32_t(3)); }); }), Value(0.7)}; invoke(t155743, NM(204), SITE(102941), t155744, uint32_t(6)); }); });
{ double e_67666 = 0.0;
for (; (e_67666 < 7.0); (e_67666 = (e_67666 + 1.0))) {
(void)({ const Value t155748 = B8_67641; ({ const Value t155749[] = {Value(((x_67649 + 0.7) + (e_67666 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f11025((60.0 + e_67666), sd_67644, s2_67646))))), ({ const Value t155750[] = {B8_67641, ({ Value t155751 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t155751, Jmod(e_67666, 4.0)); })}; call(G.dim_2383, undefined, t155750, uint32_t(2)); }), Value(0.0)}; invoke(t155748, NM(204), SITE(102942), t155749, uint32_t(6)); }); });
} }
(void)({ const Value t155752[] = {B8_67641, Value((x_67649 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2389}; call(G.door2_2385, undefined, t155752, uint32_t(5)); });
(void)({ const Value t155753 = B8_67641; ({ const Value t155754[] = {listed({listed({Value((x_67649 + 0.3)), Value(3.1)}), listed({Value((x_67649 + 0.1)), Value(2.6)}), listed({Value((x_67649 + 4.7)), Value(2.6)}), listed({Value((x_67649 + 4.5)), Value(3.1)})}), ({ Value t155755 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t155755, std::floor((3.0 * num(f11025(9.0, sd_67644, s2_67646))))); })}; invoke(t155753, NM(203), SITE(102943), t155754, uint32_t(2)); }); });
(void)({ const Value t155756 = B8_67641; ({ const Value t155757[] = {({ const Value t155758[] = {G.OLD_2391, add(Value((num(n3_67645) * 2.0)), s2_67646)}; call(G.nameAt_2390, undefined, t155758, uint32_t(2)); }), Value((x_67649 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B8_67641, NM(86), SITE(102944))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t155756, NM(60), SITE(102945), t155757, uint32_t(5)); }); });
}
}
(void)({ const Value t155759 = B8_67641; ({ const Value t155760[] = {listed({listed({Value((x_67649 + 6.7)), Value(3.0)}), listed({Value((x_67649 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t155759, NM(195), SITE(102946), t155760, uint32_t(3)); }); });
(void)({ const Value t155761 = B8_67641; ({ const Value t155762[] = {Value((x_67649 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t155763 = B8_67641; ({ const Value t155764[] = {G.WARM17_2357, Value(1.0), Value(0.7)}; invoke(t155763, NM(171), SITE(102947), t155764, uint32_t(3)); }); }), Value(0.5)}; invoke(t155761, NM(204), SITE(102948), t155762, uint32_t(6)); }); });
if (truthy(get(B8_67641, NM(86), SITE(102949)))) {
(void)({ const Value t155765 = B8_67641; ({ const Value t155766[] = {Value((x_67649 + 6.7)), Value(2.7), Value(2.0), G.WARM17_2357, Value(0.5)}; invoke(t155765, NM(280), SITE(102950), t155766, uint32_t(5)); }); });
}
}
}
return undefined;
}
// pong 83036
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67937 = c[0]; 
(void)({ const Value t156488 = E2_67937; ({ const Value t156489[] = {TX(7738), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t156488, NM(421), SITE(103336), t156489, uint32_t(5)); }); });
if (less(get(E2_67937, NM(891), SITE(103337)), Value(0.25), 0)) {
return undefined;
}
double T4_67938 = 1.1; Value b_67939 = ({ const Value t156490[] = {get(E2_67937, NM(93), SITE(103338)), Value(T4_67938)}; call(G.flight2_2399, undefined, t156490, uint32_t(2)); }); double l_67940 = double(i32(num(get(b_67939, NM(86), SITE(103339)))) & i32(1.0)); Value u_67941 = (truthy(l_67940) ? Value((1.0 - num(get(b_67939, NM(818), SITE(103340))))) : get(b_67939, NM(818), SITE(103341)));
(void)({ const Value t156491 = E2_67937; ({ const Value t156492[] = {Value(1.0), Value((-1.9)), made(SHAPE(1710), {TX(3647), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t156491, NM(877), SITE(103342), t156492, uint32_t(3)); }); });
(void)({ const Value t156493 = E2_67937; ({ const Value t156494[] = {Value(2.0), Value(1.9), made(SHAPE(1710), {TX(3647), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t156493, NM(877), SITE(103343), t156494, uint32_t(3)); }); });
(void)({ const Value t156495[] = {E2_67937, ({ const Value t156496[] = {Value((-1.5)), Value(1.5), u_67941}; call(G.mix_26, undefined, t156496, uint32_t(3)); }), add(Value(0.95), get(b_67939, NM(155), SITE(103344))), G.WHITE17_2377, Value(0.045)}; call(G.ball2_2402, undefined, t156495, uint32_t(5)); });
return undefined;
}
// place32 84928
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value w_68162 = c[0]; Value q2_68163 = c[1]; Value side7_68164 = c[2]; 
return ({ const Value t156908[] = {w_68162, ({ Value t156910 = (less(side7_68164, Value(0.0), 1) ? TX(38) : TX(1751)); add(t156910, Value(Jround(num(({ const Value t156909 = get(q2_68163, NM(100), SITE(103653)); !t156909.none() ? t156909 : get(q2_68163, NM(81), SITE(103654)); }))))); }), Value(function(w11166, "", 0, {q2_68163, w_68162, side7_68164}, 2))}; call(G.remember_2420, undefined, t156908, uint32_t(3)); });
}
// s2 84931
double f11168(Value X_68172, Value sum5_68167) { 
return (num(sum5_68167) - num(X_68172));
}
Value w11168(const Call& c) { (void)c; const Value sum5_68167 = c.fn->held_()[0]; return Value(f11168(c[0], sum5_68167)); }
// brushes 85628
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68318 = c[0]; Value w_68319 = c[1]; Value h4_68320 = c[2]; Value sd_68321 = c[3]; 
(void)({ const Value t157288[] = {B8_68318, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_2496, undefined, t157288, uint32_t(3)); });
for (Walk t157289(listed({Value((-3.6)), Value(3.6)})); t157289.next();) { Value x_68322 = t157289.now();
{
(void)({ const Value t157290 = B8_68318; ({ const Value t157291[] = {Value((num(x_68322) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t157290, NM(204), SITE(103844), t157291, uint32_t(6)); }); });
{ double y_68323 = 0.3;
for (; (y_68323 < 5.4); (void)(y_68323 = (y_68323 + 0.3))) {
(void)({ const Value t157293 = B8_68318; ({ const Value t157294[] = {Value((num(x_68322) - 0.8)), Value(y_68323), Value(1.6), Value(0.16), ({ Value t157295 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t157295, double(i32(std::floor((y_68323 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t157293, NM(204), SITE(103845), t157294, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t157296 = B8_68318; ({ const Value t157297[] = {TX(7763), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t157296, NM(60), SITE(103846), t157297, uint32_t(5)); }); });
(void)({ const Value t157298 = B8_68318; ({ const Value t157299[] = {(truthy(Jmod(num(sd_68321), 2.0)) ? TX(7764) : TX(7765)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t157298, NM(60), SITE(103847), t157299, uint32_t(5)); }); });
{ double e_68324 = 0.0;
for (; (e_68324 < 6.0); (e_68324 = (e_68324 + 1.0))) {
(void)({ const Value t157301 = B8_68318; ({ const Value t157302[] = {Value(((-1.7) + (e_68324 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t157301, NM(207), SITE(103848), t157302, uint32_t(5)); }); });
} }
(void)({ const Value t157303[] = {B8_68318, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2495, undefined, t157303, uint32_t(2)); });
return undefined;
}
// p 85818
Value f11219(Value z_68356, Value h4_68357, Value d_68358, Value K_68352, Value X_68353, Value G14_68354) { if (missing(d_68358)) d_68358 = Value(0.0); 
return listed({({ const Value t157353 = K_68352; ({ const Value t157354[] = {add(X_68353, d_68358), z_68356}; invoke(t157353, NM(260), SITE(103877), t157354, uint32_t(2)); }); }), ({ const Value t157355 = K_68352; ({ const Value t157356[] = {add(G14_68354, h4_68357), z_68356}; invoke(t157355, NM(261), SITE(103878), t157356, uint32_t(2)); }); })});
}
Value w11219(const Call& c) { (void)c; const Value K_68352 = c.fn->held_()[0]; const Value X_68353 = c.fn->held_()[1]; const Value G14_68354 = c.fn->held_()[2]; return Value(f11219(c[0], c[1], c[2], K_68352, X_68353, G14_68354)); }
// function 86886
Value w11291(const Call& c) { (void)c;   const Value T4_68802 = c.fn->held_()[0];  Value q2_68807 = c[0]; 
return ({ const Value t158747 = T4_68802; ({ const Value t158748[] = {q2_68807}; invoke(t158747, NM(601), SITE(104679), t158748, uint32_t(1)); }); });
}
// hopper 87750
Value w11349(const Call& c) { Globals& G = *now_; (void)c;     Value K_69126 = c[0]; Value q2_69127 = c[1]; Value T4_69128 = c[2]; 
const Value t159501 = q2_69127; needObject(t159501); Value r_69129 = get(t159501, NM(97), SITE(105129)); const Value t159506 = listOf(({ const Value t159502[] = {({ Value t159504 = get(K_69126, NM(94), SITE(105130)); add(t159504, Value((300.0 * num(({ const Value t159503[] = {Value(1.0)}; call(r_69129, undefined, t159503, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t159505[] = {Value(2.0)}; call(r_69129, undefined, t159505, uint32_t(1)); })))))}; call(G.turn2_2577, undefined, t159502, uint32_t(3)); })); Value u_69130 = element(t159506, 0.0); Value dir_69131 = element(t159506, 1.0);
(void)({ const Value t159507[] = {K_69126, add(get(q2_69127, NM(81), SITE(105131)), u_69130), get(q2_69127, NM(74), SITE(105132)), ({ Obj* t159508 = object(3); t159508->put(NM(85), dir_69131); t159508->put(NM(1), Value(((num(get(q2_69127, NM(78), SITE(105133))) * 7.0) + 1.0))); copyInto(t159508, ({ const Value t159509[] = {K_69126, get(q2_69127, NM(81), SITE(105134)), ({ const Value t159510[] = {Value(3.0)}; call(r_69129, undefined, t159510, uint32_t(1)); })}; call(G.leap2_2585, undefined, t159509, uint32_t(3)); })); Value{t159508}; })}; call(G.who_2584, undefined, t159507, uint32_t(4)); });
if (less(({ const Value t159511[] = {Value(4.0)}; call(r_69129, undefined, t159511, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t159512[] = {K_69126, Value(({ Value t159513 = add(get(q2_69127, NM(81), SITE(105135)), u_69130); (num(t159513) - (num(dir_69131) * 2.6)); })), get(q2_69127, NM(74), SITE(105136)), ({ Obj* t159514 = object(3); t159514->put(NM(85), dir_69131); t159514->put(NM(1), Value(((num(get(q2_69127, NM(78), SITE(105137))) * 7.0) + 2.0))); copyInto(t159514, ({ const Value t159515[] = {K_69126, get(q2_69127, NM(81), SITE(105138)), add(({ const Value t159516[] = {Value(5.0)}; call(r_69129, undefined, t159516, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2585, undefined, t159515, uint32_t(3)); })); Value{t159514}; })}; call(G.who_2584, undefined, t159512, uint32_t(4)); });
}
(void)({ T4_69128; undefined; });
return undefined;
}
// function 89842
Value w11511(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69969 = c.fn->held_()[0]; const Value P14_69970 = c.fn->held_()[1]; const Value G14_69973 = c.fn->held_()[2]; const double n3_69975 = num(c.fn->held_()[3]); const Value X_69974 = c.fn->held_()[4]; const Value r_69971 = c.fn->held_()[5];   
return ({ const Value t161034[] = {K_69969, P14_69970, Value(0.0), Value((num(G14_69973) * 0.48)), Value((n3_69975 + 1.0)), X_69974, made(SHAPE(1755), {Value((7.0 + double(i32((num(({ const Value t161035[] = {Value(3.0)}; call(r_69971, undefined, t161035, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_2716, undefined, t161034, uint32_t(7)); });
}
// kiln 91736
Value w11587(const Call& c) { Globals& G = *now_; (void)c;     Value K_70469 = c[0]; Value i_70470 = c[1]; Value T4_70471 = c[2]; 
Value P14_70472 = ({ const Value t162169[] = {K_70469, T4_70471}; call(G.at6_2743, undefined, t162169, uint32_t(2)); }); Value f3_70473 = ({ const Value t162170[] = {K_70469}; call(G.near6_1913, undefined, t162170, uint32_t(1)); }); Value s2_70474 = get(i_70470, NM(72), SITE(106514)); double n3_70475 = 6.0;
(void)({ const Value t162171 = P14_70472; ({ const Value t162172[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t162173[] = {listed({Value(88.0), Value(108.0), Value(62.0)})}; call(f3_70473, undefined, t162173, uint32_t(1)); })}; invoke(t162171, NM(456), SITE(106515), t162172, uint32_t(2)); }); });
(void)({ const Value t162174 = P14_70472; ({ const Value t162175[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t162176[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_70473, undefined, t162176, uint32_t(1)); }), Value(1.2)}; invoke(t162174, NM(205), SITE(106516), t162175, uint32_t(3)); }); });
{ double e_70476 = (n3_70475 - 1.0);
for (; (e_70476 >= 0.0); (e_70476 = (e_70476 - 1.0))) {
{
double a2_70477 = ((-9.0) + (e_70476 * 3.6)); double y_70478 = (e_70476 * 1.1);
(void)({ const Value t162178 = P14_70472; ({ const Value t162179[] = {listed({listed({Value((a2_70477 - 2.0)), Value((y_70478 - 1.0))}), listed({Value((a2_70477 - 2.0)), Value((y_70478 + 1.6)), Value((a2_70477 - 1.0)), Value((y_70478 + 2.4))}), listed({Value((a2_70477 + 0.4)), Value((y_70478 + 3.2)), Value((a2_70477 + 1.7)), Value((y_70478 + 2.2))}), listed({Value((a2_70477 + 2.6)), Value((y_70478 + 1.2)), Value((a2_70477 + 2.6)), Value((y_70478 - 1.0))})}), ({ const Value t162180[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_70473, undefined, t162180, uint32_t(1)); })}; invoke(t162178, NM(456), SITE(106517), t162179, uint32_t(2)); }); });
(void)({ const Value t162181 = P14_70472; ({ const Value t162182[] = {listed({listed({Value((a2_70477 - 0.5)), Value((y_70478 - 0.4))}), listed({Value((a2_70477 - 0.5)), Value((y_70478 + 0.8)), Value((a2_70477 + 0.2)), Value((y_70478 + 0.9))}), listed({Value((a2_70477 + 0.9)), Value((y_70478 + 0.8)), Value((a2_70477 + 0.9)), Value((y_70478 - 0.4))})}), ({ const Value t162183 = K_70469; ({ const Value t162184[] = {({ const Value t162185 = K_70469; ({ const Value t162186[] = {({ const Value t162187 = get(K_70469, NM(190), SITE(106518)); ({ const Value t162188[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t162187, NM(229), SITE(106519), t162188, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t162189 = T4_70471; ({ const Value t162190[] = {Value(1.0)}; invoke(t162189, NM(97), SITE(106520), t162190, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t162185, NM(189), SITE(106521), t162186, uint32_t(3)); }); })}; invoke(t162183, NM(188), SITE(106522), t162184, uint32_t(1)); }); })}; invoke(t162181, NM(456), SITE(106523), t162182, uint32_t(2)); }); });
}
} }
(void)({ const Value t162191 = P14_70472; ({ const Value t162192[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t162193[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_70473, undefined, t162193, uint32_t(1)); })}; invoke(t162191, NM(203), SITE(106524), t162192, uint32_t(2)); }); });
(void)({ const Value t162194 = P14_70472; ({ const Value t162195[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t162196[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70473, undefined, t162196, uint32_t(1)); }), Value(1.4)}; invoke(t162194, NM(205), SITE(106525), t162195, uint32_t(3)); }); });
(void)({ const Value t162197 = P14_70472; ({ const Value t162198[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t162199[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_70473, undefined, t162199, uint32_t(1)); })}; invoke(t162197, NM(204), SITE(106526), t162198, uint32_t(5)); }); });
(void)({ const Value t162200[] = {K_70469, P14_70472, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_70474, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_2688, undefined, t162200, uint32_t(9)); });
{ double y_70479 = 0.0;
for (; (y_70479 < 3.0); (y_70479 = (y_70479 + 1.0))) {
{
(void)({ const Value t162202 = P14_70472; ({ const Value t162203[] = {Value((-24.0)), Value((0.5 + (y_70479 * 0.9))), Value(9.0), Value(0.1), ({ const Value t162204[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_70473, undefined, t162204, uint32_t(1)); }), Value(false)}; invoke(t162202, NM(204), SITE(106527), t162203, uint32_t(6)); }); });
{ double e_70480 = 0.0;
for (; (e_70480 < 10.0); (e_70480 = (e_70480 + 1.0))) {
(void)({ const Value t162206 = P14_70472; ({ const Value t162207[] = {listed({listed({Value(((-23.7) + (e_70480 * 0.9))), Value((0.6 + (y_70479 * 0.9)))}), listed({Value(((-23.9) + (e_70480 * 0.9))), Value((1.0 + (y_70479 * 0.9))), Value(((-23.5) + (e_70480 * 0.9))), Value((1.15 + (y_70479 * 0.9)))}), listed({Value(((-23.2) + (e_70480 * 0.9))), Value((1.15 + (y_70479 * 0.9)))}), listed({Value(((-22.9) + (e_70480 * 0.9))), Value((1.0 + (y_70479 * 0.9))), Value(((-23.1) + (e_70480 * 0.9))), Value((0.6 + (y_70479 * 0.9)))})}), ({ const Value t162208[] = {({ Value t162211 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t162211, ({ const Value t162209[] = {add(Value(({ double t162210 = (e_70480 * 3.0); (t162210 + y_70479); })), s2_70474), Value(4.0)}; call(G.mod2_2693, undefined, t162209, uint32_t(2)); })); })}; call(f3_70473, undefined, t162208, uint32_t(1)); }), Value(false)}; invoke(t162206, NM(456), SITE(106528), t162207, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// cats 92707
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value K_71084 = c[0]; Value q2_71085 = c[1]; Value T4_71086 = c[2]; 
double n3_71087 = (1.0 + double(i32((num(({ const Value t163959 = T4_71086; ({ const Value t163960[] = {Value(1.0)}; invoke(t163959, NM(97), SITE(107432), t163960, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C3_71088 = listed({TX(7864), TX(68), TX(1976), TX(6684), TX(7865)});
{ Box* e_71090 = box(Value(0.0));
for (bool t163961 = false;; t163961 = true) { if (t163961) { e_71090 = box(e_71090->v); (e_71090->v = Value((num(e_71090->v) + 1.0)));
 } if (!less(e_71090->v, Value(n3_71087), 0)) break;
{
bool w_71091 = less(({ const Value t163962 = T4_71086; ({ const Value t163963[] = {add(Value(3.0), e_71090->v)}; invoke(t163962, NM(97), SITE(107433), t163963, uint32_t(1)); }); }), Value(0.35), 0);
if (w_71091) {
(void)({ const Value t163964[] = {K_71084, get(q2_71085, NM(81), SITE(107434)), get(q2_71085, NM(74), SITE(107435)), ({ double t163965 = (num(get(q2_71085, NM(78), SITE(107436))) * 3.0); add(Value(t163965), e_71090->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w11678, "", 3, {K_71084, q2_71085, C3_71088, Value(reinterpret_cast<uint64_t>(e_71090), 0)}, 2))}; call(G.goes_2747, undefined, t163964, uint32_t(8)); });
} else {
(void)({ const Value t163966 = K_71084; ({ const Value t163967[] = {TX(1253), ({ Value t163968 = get(q2_71085, NM(81), SITE(107437)); add(t163968, Value(((num(e_71090->v) - (n3_71087 / 2.0)) * 0.9))); }), get(q2_71085, NM(74), SITE(107438)), made(SHAPE(1476), {Value((less(({ const Value t163969 = T4_71086; ({ const Value t163970[] = {add(Value(6.0), e_71090->v)}; invoke(t163969, NM(97), SITE(107439), t163970, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C3_71088, ({ const Value t163971[] = {({ Value t163972 = get(q2_71085, NM(78), SITE(107440)); add(t163972, e_71090->v); }), Value(5.0)}; call(G.mod2_2693, undefined, t163971, uint32_t(2)); }))})}; invoke(t163966, NM(914), SITE(107441), t163967, uint32_t(4)); }); });
}
}
} }
Value P14_71089 = ({ const Value t163973[] = {K_71084, T4_71086}; call(G.at7_2782, undefined, t163973, uint32_t(2)); });
(void)({ const Value t163974 = P14_71089; ({ const Value t163975[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t163977 = ({ const Value t163976[] = {K_71084}; call(G.near6_1913, undefined, t163976, uint32_t(1)); }); ({ const Value t163978[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t163977, undefined, t163978, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_71089, NM(191), SITE(107442))))))}; invoke(t163974, NM(205), SITE(107443), t163975, uint32_t(3)); }); });
return undefined;
}
// function 92711
Value w11678(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71084 = c.fn->held_()[0]; const Value q2_71085 = c.fn->held_()[1]; const Value C3_71088 = c.fn->held_()[2]; Box* e_71090 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_71092 = c[0]; Value d_71093 = c[1]; Value u_71094 = c[2]; 
return ({ const Value t163979 = K_71084; ({ const Value t163980[] = {TX(891), X_71092, get(q2_71085, NM(74), SITE(107444)), made(SHAPE(1459), {d_71093, Value((num(u_71094) * 9.0)), element(C3_71088, ({ const Value t163981[] = {({ Value t163982 = get(q2_71085, NM(78), SITE(107445)); add(t163982, e_71090->v); }), Value(5.0)}; call(G.mod2_2693, undefined, t163981, uint32_t(2)); }))})}; invoke(t163979, NM(914), SITE(107446), t163980, uint32_t(4)); }); });
}
// nobori 93095
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value K_71379 = c[0]; Value q2_71380 = c[1]; Value T4_71381 = c[2]; 
Value P14_71382 = ({ const Value t164880[] = {K_71379, T4_71381}; call(G.at7_2782, undefined, t164880, uint32_t(2)); }); double n3_71383 = (3.0 + double(i32((num(({ const Value t164881 = T4_71381; ({ const Value t164882[] = {Value(1.0)}; invoke(t164881, NM(97), SITE(107976), t164882, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_71384 = ({ Value t164886 = listed({listed({TX(7903), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t164883[] = {K_71379}; call(G.dayOf2_2627, undefined, t164883, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t164884[] = {K_71379}; call(G.dayOf2_2627, undefined, t164884, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(7904), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(7905), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(7906), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(7907), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(7908), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2074), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t164886, ({ const Value t164885[] = {get(q2_71380, NM(78), SITE(107977)), Value(6.0)}; call(G.mod2_2693, undefined, t164885, uint32_t(2)); })); });
{ double e_71385 = 0.0;
for (; (e_71385 < n3_71383); (e_71385 = (e_71385 + 1.0))) {
(void)({ double t164888 = ((e_71385 - (n3_71383 / 2.0)) * 1.5); Value t164889 = element(l_71384, 1.0); Value t164890 = element(l_71384, 0.0); f3435(K_71379, P14_71382, t164888, 2.7, t164889, t164890, get(q2_71380, NM(78), SITE(107978))); });
} }
return undefined;
}
// share5 96572
Value w12016(const Call& c) { Globals& G = *now_; (void)c;     Value t_72843 = c[0]; Value s2_72844 = c[1]; 
double v_72845 = G.BORE_2964;
for (Walk t167705(get(t_72843, NM(1348), SITE(109812))); t167705.next();) { Value h4_72846 = t167705.now();
(void)(v_72845 = ({ double t167711 = v_72845; Jmax(t167711, num(({ const Value t167706[] = {Value(G.BORE_2964), ({ Value t167707 = G.SHARE2_2963; element(t167707, get(h4_72846, NM(9), SITE(109813))); }), Value(({ Value t167710 = ({ const Value t167708[] = {Value((num(s2_72844) - num(get(h4_72846, NM(100), SITE(109814))))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t167708, uint32_t(3)); }); (num(t167710) * num(({ const Value t167709[] = {Value((num(get(h4_72846, NM(169), SITE(109815))) - num(s2_72844))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t167709, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t167706, uint32_t(3)); }))); }));
}
return Value(v_72845);
}
// function 97035
Value w12140(const Call& c) { Globals& G = *now_; (void)c;   const Value p_73438 = c.fn->held_()[0]; const Value q2_73439 = c.fn->held_()[1];  Value o_73453 = c[0]; 
return ({ const Value t168642[] = {Value(({ double t168644 = (num(o_73453) - num(element(p_73438, 4.0))); (t168644 / ({ Value t168643 = element(q2_73439, 4.0); (num(t168643) - num(element(p_73438, 4.0))); })); }))}; call(G.clamp_25, undefined, t168642, uint32_t(1)); });
}
// crane 97142
Value w12167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73596 = c[0]; Value h4_73597 = c[1]; Value Q_73598 = c[2]; Value l_73599 = c[3]; const Value t168816 = c[4]; needObject(t168816); Value z_73600 = get(t168816, NM(74), SITE(110461)); Value H5_73601 = get(t168816, NM(176), SITE(110462)); Value a2_73602 = c[5]; Value b_73603 = c[6]; 
const Value t168817 = k_73596; needObject(t168817); Value L2_73604 = get(t168817, NM(190), SITE(110463)); Value F6_73605 = get(t168817, NM(247), SITE(110464)); Value pt_73606 = get(t168817, NM(2905), SITE(110465)); Value band5_73607 = get(t168817, NM(537), SITE(110466)); Value sc_73608 = get(t168817, NM(1153), SITE(110467)); Value o_73609 = Value(function(w12168, "o", 1, {Q_73598, z_73600, self}, 2)); Value st4_73610 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at11_73611 = Value(function(w12169, "at11", 3, {pt_73606}, 2)); Value m3_73612 = ({ const Value t168818 = l_73599; ({ const Value t168819[] = {Value(function(w12170, "", 1, {h4_73597}, 2))}; invoke(t168818, NM(4), SITE(110468), t168819, uint32_t(1)); }); });
if (less(lengthOf(m3_73612, SITE(110469)), Value(2.0), 0)) {
return undefined;
}
double e_73613 = (less(H5_73601, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t168820[] = {m3_73612, Value(function(w12171, "", 1, {o_73609, Value(e_73613)}, 2)), Value((num(H5_73601) - e_73613)), Value(function(w12172, "", 1, {o_73609, Value(e_73613)}, 2)), add(H5_73601, Value(e_73613)), st4_73610, get(self, NM(2913), SITE(110470))}; call(band5_73607, undefined, t168820, uint32_t(7)); });
(void)({ const Value t168821[] = {m3_73612, Value(function(w12173, "", 1, {o_73609, Value(e_73613)}, 2)), Value((num(H5_73601) - e_73613)), Value(function(w12174, "", 1, {o_73609, Value(e_73613)}, 2)), add(H5_73601, Value(e_73613)), st4_73610, get(self, NM(2913), SITE(110471))}; call(band5_73607, undefined, t168821, uint32_t(7)); });
(void)({ const Value t168822[] = {m3_73612, Value(function(w12175, "", 1, {o_73609, Value(e_73613)}, 2)), Value((num(H5_73601) - e_73613)), Value(function(w12176, "", 1, {o_73609, Value(e_73613)}, 2)), Value((num(H5_73601) - e_73613)), ({ const Value t168823[] = {st4_73610, Value(0.5)}; call(G.dim3_2958, undefined, t168823, uint32_t(2)); }), get(self, NM(2913), SITE(110472))}; call(band5_73607, undefined, t168822, uint32_t(7)); });
{ double s2_73625 = (std::ceil((num(a2_73602) / 64.0)) * 64.0);
for (; less(Value(s2_73625), b_73603, 0); (void)(s2_73625 = (s2_73625 + 64.0))) {
if ((({ double t168825 = s2_73625; less(Value(t168825), add(get(h4_73597, NM(100), SITE(110473)), Value(26.0)), 1); }) && ({ double t168826 = s2_73625; (t168826 < (num(get(h4_73597, NM(169), SITE(110474))) - 26.0)); }))) {
(void)({ const Value t168827 = sc_73608; ({ const Value t168828[] = {L2_73604, ({ const Value t168829[] = {Value(s2_73625)}; call(F6_73605, undefined, t168829, uint32_t(1)); }), at11_73611, ({ const Value t168830[] = {({ const Value t168831[] = {Value(s2_73625)}; call(F6_73605, undefined, t168831, uint32_t(1)); })}; call(o_73609, undefined, t168830, uint32_t(1)); }), Value((e_73613 * 1.5)), H5_73601, Value((e_73613 * 1.5)), st4_73610, Value((-0.4)), get(self, NM(2913), SITE(110475))}; invoke(t168827, NM(849), SITE(110476), t168828, uint32_t(10)); }); });
}
} }
{ double i_73626 = std::floor((num(a2_73602) / 230.0));
for (; less(Value(((i_73626 + 0.5) * 230.0)), b_73603, 0); (i_73626 = (i_73626 + 1.0))) {
{
double s2_73627 = ({ double t168834 = ((i_73626 + 0.5) * 230.0); (t168834 + (74.0 * std::sin((num(({ const Value t168833[] = {get(Q_73598, NM(72), SITE(110477)), Value(7670.0), Value(double(i32(num(z_73600)) | i32(0.0))), Value(i_73626)}; call(G.hash_29, undefined, t168833, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_73627), a2_73602, 0) || less(Value(s2_73627), b_73603, 3)) || less(Value(s2_73627), add(get(h4_73597, NM(100), SITE(110478)), Value(30.0)), 0)) || (s2_73627 > (num(get(h4_73597, NM(169), SITE(110479))) - 30.0)))) {
continue;
}
Value p_73628 = ({ const Value t168835[] = {Value(s2_73627)}; call(F6_73605, undefined, t168835, uint32_t(1)); }); double dn_73629 = (num(H5_73601) * (0.35 + (0.3 * num(({ const Value t168836[] = {get(Q_73598, NM(72), SITE(110480)), Value(7671.0), Value(i_73626)}; call(G.hash_29, undefined, t168836, uint32_t(3)); })))));
(void)({ const Value t168837 = sc_73608; ({ const Value t168838[] = {L2_73604, p_73628, at11_73611, ({ const Value t168839[] = {p_73628}; call(o_73609, undefined, t168839, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H5_73601) - 1.4)), get(self, NM(2913), SITE(110481))}; invoke(t168837, NM(849), SITE(110482), t168838, uint32_t(10)); }); });
for (Walk t168840(listed({Value((-2.0)), Value(2.0)})); t168840.next();) { Value q2_73630 = t168840.now();
(void)({ const Value t168841 = sc_73608; ({ const Value t168842[] = {L2_73604, p_73628, at11_73611, add(({ const Value t168843[] = {p_73628}; call(o_73609, undefined, t168843, uint32_t(1)); }), q2_73630), Value(0.16), Value(dn_73629), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H5_73601) - 1.4) - dn_73629)), get(self, NM(2913), SITE(110483))}; invoke(t168841, NM(849), SITE(110484), t168842, uint32_t(10)); }); });
}
(void)({ const Value t168844 = sc_73608; ({ const Value t168845[] = {L2_73604, p_73628, at11_73611, ({ const Value t168846[] = {p_73628}; call(o_73609, undefined, t168846, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t168847 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t168847, Jmod(std::fabs(i_73626), 3.0)); }), Value(((num(H5_73601) - 4.2) - dn_73629)), get(self, NM(2913), SITE(110485))}; invoke(t168844, NM(849), SITE(110486), t168845, uint32_t(10)); }); });
}
} }
return undefined;
}
// woods 100227
Value w12414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74634 = c[0]; Value z_74635 = c[1]; Value h4_74636 = c[2]; Value side7_74637 = c[3]; 
Value w_74638 = get(self, NM(32), SITE(111880)); const Value t170626 = listOf(({ const Value t170624 = w_74638; ({ const Value t170625[] = {X_74634}; invoke(t170624, NM(373), SITE(111881), t170625, uint32_t(1)); }); })); Value a2_74639 = element(t170626, 0.0); Value b_74640 = element(t170626, 1.0); Value t_74641 = element(t170626, 2.0); Value A3_74642 = element(get(get(self, NM(62), SITE(111882)), NM(344), SITE(111883)), a2_74639); Value B8_74643 = element(get(get(self, NM(62), SITE(111884)), NM(344), SITE(111885)), b_74640);
Box* k_74644 = box(Value(0.0));

(void)f12415(A3_74642, Value((1.0 - num(t_74641))), side7_74637, w_74638, X_74634, z_74635, h4_74636, k_74644);
(void)f12415(B8_74643, t_74641, side7_74637, w_74638, X_74634, z_74635, h4_74636, k_74644);
return Value(({ Value t170628 = k_74644->v; (num(t170628) * num(({ const Value t170627[] = {z_74635, Value(78.0), Value(130.0)}; call(G.ease_28, undefined, t170627, uint32_t(3)); }))); }));
}
// function 100250
Value w12422(const Call& c) { (void)c;     Value i_74701 = c[0]; 
return Value((equal(get(i_74701, NM(9), SITE(112123)), TX(17)) || (equal(get(i_74701, NM(9), SITE(112124)), TX(18)) && ({ Value t170898 = get(i_74701, NM(72), SITE(112125)); !equal(t170898, ({ 0.0; undefined; })); }))));
}
// W6 100367
Value f12444(Value e_74797, Value a2_74791, Value b_74792, Value step3_74664) { 
return listed({({ double t170983 = Jmod(num(get(a2_74791, NM(81), SITE(112228))), 4000.0); add(Value(t170983), (equal(e_74797, b_74792) ? step3_74664 : Value(0.0))); }), Value((equal(e_74797, b_74792) ? (0.5 * num(get(b_74792, NM(734), SITE(112229)))) : (0.5 * num(get(a2_74791, NM(734), SITE(112230))))))});
}
// pts3 100592
Value f12493(double x02_75006, double x12_75007, double d_75008) { 
Value l_75009 = listed({Value(x02_75006)});
{ double X_75010 = ((std::floor(((x02_75006 / d_75008) + 0.000001)) * d_75008) + d_75008);
for (; (X_75010 < (x12_75007 - 0.01)); (void)(X_75010 = (X_75010 + d_75008))) {
(void)({ const Value t171486 = l_75009; ({ const Value t171487[] = {Value(X_75010)}; invoke(t171486, NM(5), SITE(112631), t171487, uint32_t(1)); }); });
} }
(void)({ const Value t171488 = l_75009; ({ const Value t171489[] = {Value(x12_75007)}; invoke(t171488, NM(5), SITE(112632), t171489, uint32_t(1)); }); });
return l_75009;
}
// function 100860
Value w12538(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_75239 = c.fn->held_()[0];  Value p2_75298 = c[0]; Value o_75299 = c[1]; Value X_75300 = c[2]; 
return ({ const Value t172128 = self; ({ const Value t172129[] = {({ Obj* t172130 = object(2); copyInto(t172130, p2_75298); t172130->put(NM(81), X_75300); Value{t172130}; }), get(i_75239, NM(77), SITE(113392)), Value(std::fabs(num(o_75299))), ({ const Value t172131 = self; ({ const Value t172132[] = {p2_75298, o_75299}; invoke(t172131, NM(2887), SITE(113393), t172132, uint32_t(2)); }); })}; invoke(t172128, NM(726), SITE(113394), t172129, uint32_t(4)); }); });
}
// function 101182
Value w12588(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_75670 = c[0]; 
return ({ const Value t172620 = self; ({ const Value t172621[] = {k_75670}; invoke(t172620, NM(2962), SITE(113877), t172621, uint32_t(1)); }); });
}
// box 101697
Value w12643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75920 = c[0]; 
Value q2_75921 = ({ const Value t173373 = G.boxes2_3141; ({ const Value t173374[] = {d_75920}; invoke(t173373, NM(147), SITE(114653), t173374, uint32_t(1)); }); });
if (({ Value t173375 = q2_75921; !equal(t173375, ({ 0.0; undefined; })); })) {
return q2_75921;
}
double W6_75922 = 170.0; double H5_75923 = 220.0; Value k_75924 = ({ const Value t173381 = ({ Value t173376 = G.probe2_3140; if (!truthy(t173376)) { t173376 = ({ const Value t173377 = Value(function(w12644, "", 1, {Value(W6_75922), Value(H5_75923)}, 2)); ({ const Value t173378[] = {({ const Value t173379 = global(NM(30), SITE(114654)); ({ const Value t173380[] = {TX(303)}; invoke(t173379, NM(591), SITE(114655), t173380, uint32_t(1)); }); })}; call(t173377, undefined, t173378, uint32_t(1)); }); }); G.probe2_3140 = t173376; } t173376; }); set(self, NM(704), t173381, SITE(114656)); t173381; });
(void)({ const Value t173382 = k_75924; ({ const Value t173383[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t173382, NM(1008), SITE(114657), t173383, uint32_t(6)); }); });
(void)({ const Value t173384 = k_75924; ({ const Value t173385[] = {Value(0.0), Value(0.0), Value(W6_75922), Value(H5_75923)}; invoke(t173384, NM(1687), SITE(114658), t173385, uint32_t(4)); }); });
(void)({ const Value t173386 = k_75924; ({ const Value t173387[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W6_75922 / 2.0)), Value(0.0)}; invoke(t173386, NM(1008), SITE(114659), t173387, uint32_t(6)); }); });
(void)({ const Value t173388 = TX(1341); set(k_75924, NM(49), t173388, SITE(114660)); t173388; });
(void)({ const Value t173389 = k_75924; ({ const Value t173390[] = {element(({ const Value t173391[] = {d_75920}; call(G.path3_3142, undefined, t173391, uint32_t(1)); }), 0.0)}; invoke(t173389, NM(134), SITE(114661), t173390, uint32_t(1)); }); });
Value e_75925 = get(({ const Value t173392 = k_75924; ({ const Value t173393[] = {Value(0.0), Value(0.0), Value(W6_75922), Value(H5_75923)}; invoke(t173392, NM(1009), SITE(114662), t173393, uint32_t(4)); }); }), NM(594), SITE(114663));
double x02_75926 = W6_75922; double x12_75927 = (-1.0); double y02_75928 = H5_75923; double y12_75929 = (-1.0);
{ double y_75931 = 0.0;
for (; (y_75931 < H5_75923); (y_75931 = (y_75931 + 1.0))) {
{ double x_75932 = 0.0;
for (; (x_75932 < W6_75922); (x_75932 = (x_75932 + 1.0))) {
if (less(element(e_75925, ((({ double t173396 = (y_75931 * W6_75922); (t173396 + x_75932); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t173397 = x_75932; (t173397 < x02_75926); })) {
(void)(x02_75926 = x_75932);
}
if (({ double t173398 = x_75932; (t173398 > x12_75927); })) {
(void)(x12_75927 = x_75932);
}
if (({ double t173399 = y_75931; (t173399 < y02_75928); })) {
(void)(y02_75928 = y_75931);
}
if (({ double t173400 = y_75931; (t173400 > y12_75929); })) {
(void)(y12_75929 = y_75931);
}
}
}
} }
} }
(void)(q2_75921 = ((x12_75927 < 0.0) ? null : listed({Value(((x02_75926 - (W6_75922 / 2.0)) * 2.0)), Value((y02_75928 * 2.0)), Value((((x12_75927 + 1.0) - (W6_75922 / 2.0)) * 2.0)), Value(((y12_75929 + 1.0) * 2.0))})));
(void)({ const Value t173401 = G.boxes2_3141; ({ const Value t173402[] = {d_75920, q2_75921}; invoke(t173401, NM(150), SITE(114664), t173402, uint32_t(2)); }); });
return q2_75921;
}
// livery 103277
Value w12713(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76158 = c[0]; Value s2_76159 = c[1]; Value t173939 = c[2]; if (t173939.undef()) t173939 = get(get(P14_76158, NM(80), SITE(114833)), NM(533), SITE(114834)); Value k_76160 = t173939; 
return ({ const Value t173940[] = {P14_76158, ({ const Value t173941[] = {s2_76159}; call(G.shell2_3167, undefined, t173941, uint32_t(1)); }), Value(function(w12714, "", 0, {k_76160, P14_76158}, 2))}; call(G.inside7_3169, undefined, t173940, uint32_t(3)); });
}
// nose 103729
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76257 = c[0]; 
(void)({ const Value t174385 = P14_76257; ({ const Value t174386[] = {({ const Value t174387[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3162, undefined, t174387, uint32_t(4)); }), TX(1408), Value(0.28)}; invoke(t174385, NM(154), SITE(114964), t174386, uint32_t(3)); }); });
Value c2_76258 = ({ const Value t174388[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3161, undefined, t174388, uint32_t(8)); });
(void)({ const Value t174389 = P14_76257; ({ const Value t174390[] = {c2_76258, TX(1430)}; invoke(t174389, NM(154), SITE(114965), t174390, uint32_t(2)); }); });
(void)({ const Value t174391 = P14_76257; ({ const Value t174392[] = {c2_76258, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(0.3), G.SH_3170, Value(0.0)})})}; invoke(t174391, NM(192), SITE(114966), t174392, uint32_t(4)); }); });
(void)({ const Value t174393 = P14_76257; ({ const Value t174394[] = {c2_76258, Value(0.6), TX(2299), Value(0.6)}; invoke(t174393, NM(156), SITE(114967), t174394, uint32_t(4)); }); });
Value a2_76259 = ({ const Value t174395[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_3164, undefined, t174395, uint32_t(7)); });
(void)({ const Value t174396 = P14_76257; ({ const Value t174397[] = {a2_76259, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.14), TX(1430)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t174396, NM(192), SITE(114968), t174397, uint32_t(4)); }); });
(void)({ const Value t174398 = P14_76257; ({ const Value t174399[] = {({ const Value t174400[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_3164, undefined, t174400, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(1.0), TX(1408), Value(0.25)})})}; invoke(t174398, NM(192), SITE(114969), t174399, uint32_t(4)); }); });
(void)({ const Value t174401 = P14_76257; ({ const Value t174402[] = {a2_76259, Value(0.5), TX(2299), Value(0.5)}; invoke(t174401, NM(156), SITE(114970), t174402, uint32_t(4)); }); });
(void)({ const Value t174403[] = {P14_76257, ({ const Value t174404[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3162, undefined, t174404, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one5_3205, undefined, t174403, uint32_t(5)); });
(void)({ Value t174405 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4056(P14_76257, t174405, TX(35), made(SHAPE(1865), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t174406 = P14_76257; ({ const Value t174407[] = {({ const Value t174408[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174408, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174406, NM(192), SITE(114971), t174407, uint32_t(4)); }); });
(void)({ const Value t174409[] = {P14_76257, Value(90.0)}; call(G.vanface_3215, undefined, t174409, uint32_t(2)); });
(void)({ const Value t174410[] = {P14_76257, ({ const Value t174411[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174411, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3187, undefined, t174410, uint32_t(4)); });
(void)({ const Value t174412[] = {P14_76257, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t174412, uint32_t(9)); });
(void)({ const Value t174413[] = {P14_76257, Value(38.0), Value(70.0), TX(2304), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_5903, undefined, t174413, uint32_t(7)); });
(void)({ const Value t174414[] = {P14_76257, Value(56.0), TX(1685)}; call(G.plate3_5904, undefined, t174414, uint32_t(3)); });
(void)({ const Value t174415 = P14_76257; ({ const Value t174416[] = {({ const Value t174417[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3162, undefined, t174417, uint32_t(5)); }), TX(1410)}; invoke(t174415, NM(169), SITE(114972), t174416, uint32_t(2)); }); });
return undefined;
}
// face 104644
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76411 = c[0]; 
(void)({ const Value t175531 = P14_76411; ({ const Value t175532[] = {({ const Value t175533[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3162, undefined, t175533, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175531, NM(154), SITE(115279), t175532, uint32_t(3)); }); });
return undefined;
}
// back 105142
Value w12861(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76495 = c[0]; 
(void)f4069(P14_76495, 1.0);
(void)({ const Value t175996[] = {P14_76495, Value(100.0), Value(125.0)}; call(G.deck2_3246, undefined, t175996, uint32_t(3)); });
for (Walk t175997(listed({Value(58.0)})); t175997.next();) { Value x_76496 = t175997.now();
{
Value r_76497 = ({ const Value t175998[] = {listed({Value((num(x_76496) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_76496, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_76496, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_76496) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3161, undefined, t175998, uint32_t(4)); });
(void)({ const Value t175999 = P14_76495; ({ const Value t176000[] = {r_76497, Value(5.0), TX(2304), Value(1.0)}; invoke(t175999, NM(1709), SITE(115405), t176000, uint32_t(4)); }); });
{ double y_76498 = 128.0;
for (; (y_76498 < 194.0); (void)(y_76498 = (y_76498 + 11.0))) {
(void)({ const Value t176002 = P14_76495; ({ const Value t176003[] = {glue({TX(2295), Value((num(x_76496) - 31.0)), TX(25), Value(y_76498), TX(2296), add(x_76496, Value(31.0)), TX(25), Value(y_76498)}), Value(3.4), TX(2304), Value(1.0)}; invoke(t176002, NM(1709), SITE(115406), t176003, uint32_t(4)); }); });
} }
(void)({ const Value t176004 = P14_76495; ({ const Value t176005[] = {r_76497, Value(0.8), TX(2318), Value(0.5)}; invoke(t176004, NM(1709), SITE(115407), t176005, uint32_t(4)); }); });
}
}
(void)({ const Value t176006 = P14_76495; ({ const Value t176007[] = {({ const Value t176008[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3162, undefined, t176008, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t176006, NM(169), SITE(115408), t176007, uint32_t(2)); }); });
{ double i_76499 = 0.0;
for (; (i_76499 < 4.0); (i_76499 = (i_76499 + 1.0))) {
(void)({ const Value t176010 = P14_76495; ({ const Value t176011[] = {({ const Value t176012[] = {listed({Value(110.0), Value((130.0 + (i_76499 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_76499 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_76499 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_76499 * 13.0)))})}; call(G.pp_3161, undefined, t176012, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t176010, NM(169), SITE(115409), t176011, uint32_t(2)); }); });
} }
(void)f4060(P14_76495, 104.0, made(SHAPE(1870), {Value(0.0)}));
return undefined;
}
// back 105317
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76512 = c[0]; 
(void)({ const Value t176042 = P14_76512; ({ const Value t176043[] = {({ const Value t176044[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3162, undefined, t176044, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t176042, NM(154), SITE(115416), t176043, uint32_t(2)); }); });
(void)({ const Value t176045 = P14_76512; ({ const Value t176046[] = {({ const Value t176047[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3162, undefined, t176047, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t176045, NM(156), SITE(115417), t176046, uint32_t(4)); }); });
for (Walk t176048(listed({Value(40.0), Value(78.0)})); t176048.next();) { Value x_76513 = t176048.now();
(void)({ const Value t176049 = P14_76512; ({ const Value t176050[] = {glue({TX(2295), x_76513, TX(8173), x_76513, TX(8174)}), Value(0.8), TX(2299), Value(0.4)}; invoke(t176049, NM(1709), SITE(115418), t176050, uint32_t(4)); }); });
}
(void)({ const Value t176051 = P14_76512; ({ const Value t176052[] = {({ const Value t176053[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3163, undefined, t176053, uint32_t(4)); }), TX(2318)}; invoke(t176051, NM(154), SITE(115419), t176052, uint32_t(2)); }); });
(void)({ const Value t176054 = P14_76512; ({ const Value t176055[] = {({ const Value t176056[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3162, undefined, t176056, uint32_t(4)); }), TX(1408)}; invoke(t176054, NM(154), SITE(115420), t176055, uint32_t(2)); }); });
(void)({ const Value t176057 = P14_76512; ({ const Value t176058[] = {({ const Value t176059[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3163, undefined, t176059, uint32_t(3)); }), TX(2304)}; invoke(t176057, NM(169), SITE(115421), t176058, uint32_t(2)); }); });
(void)f4073(P14_76512, 96.0, made(SHAPE(593), {Value(0.0)}));
(void)({ const Value t176060 = P14_76512; ({ const Value t176061[] = {TX(8175), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t176060, NM(156), SITE(115422), t176061, uint32_t(4)); }); });
(void)({ const Value t176062 = P14_76512; ({ const Value t176063[] = {TX(8176), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t176062, NM(156), SITE(115423), t176063, uint32_t(4)); }); });
(void)({ const Value t176064[] = {P14_76512, Value(104.0), Value(364.0)}; call(G.tops_3241, undefined, t176064, uint32_t(3)); });
return undefined;
}
// back 107565
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76963 = c[0]; 
(void)({ const Value t178709 = P14_76963; ({ const Value t178710[] = {({ const Value t178711[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3162, undefined, t178711, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.6)}; invoke(t178709, NM(156), SITE(116278), t178710, uint32_t(4)); }); });
(void)({ const Value t178712[] = {P14_76963, ({ const Value t178713[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3162, undefined, t178713, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one5_3205, undefined, t178712, uint32_t(5)); });
(void)({ const Value t178714 = P14_76963; ({ const Value t178715[] = {({ const Value t178716[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3162, undefined, t178716, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t178714, NM(154), SITE(116279), t178715, uint32_t(2)); }); });
(void)({ const Value t178717 = P14_76963; ({ const Value t178718[] = {({ const Value t178719[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3163, undefined, t178719, uint32_t(4)); }), TX(2318)}; invoke(t178717, NM(154), SITE(116280), t178718, uint32_t(2)); }); });
(void)({ const Value t178720 = P14_76963; ({ const Value t178721[] = {({ const Value t178722[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3163, undefined, t178722, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178720, NM(192), SITE(116281), t178721, uint32_t(4)); }); });
(void)({ const Value t178723 = P14_76963; ({ const Value t178724[] = {({ const Value t178725[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3162, undefined, t178725, uint32_t(4)); }), TX(1408)}; invoke(t178723, NM(154), SITE(116282), t178724, uint32_t(2)); }); });
(void)({ const Value t178726[] = {P14_76963, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3225, undefined, t178726, uint32_t(6)); });
(void)({ const Value t178727[] = {P14_76963, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3225, undefined, t178727, uint32_t(6)); });
(void)({ const Value t178728[] = {P14_76963, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3284, undefined, t178728, uint32_t(5)); });
(void)({ const Value t178729[] = {P14_76963, Value(108.0), Value(82.0)}; call(G.moontail_3282, undefined, t178729, uint32_t(3)); });
return undefined;
}
// ov2 109974
Value w13146(const Call& c) { (void)c;     Value x_77591 = c[0]; Value y_77592 = c[1]; Value a2_77593 = c[2]; Value t183448 = c[3]; if (t183448.undef()) t183448 = a2_77593; Value b_77594 = t183448; 
return glue({TX(2295), Value((num(x_77591) - num(a2_77593))), TX(25), y_77592, TX(8018), a2_77593, TX(25), b_77594, TX(6193), Value((2.0 * num(a2_77593))), TX(8019), a2_77593, TX(25), b_77594, TX(6193), Value(((-2.0) * num(a2_77593))), TX(8020)});
}
// bonnet 111146
Value w13204(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77914 = c[0]; 
Value b_77915 = ({ const Value t185916[] = {TX(9739)}; call(G.shut_3318, undefined, t185916, uint32_t(1)); });
(void)({ const Value t185917 = P14_77914; ({ const Value t185918[] = {b_77915, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t185917, NM(192), SITE(118725), t185918, uint32_t(4)); }); });
(void)({ const Value t185919 = P14_77914; ({ const Value t185920[] = {({ const Value t185921[] = {TX(9740)}; call(G.run4_3319, undefined, t185921, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t185919, NM(156), SITE(118726), t185920, uint32_t(4)); }); });
(void)({ const Value t185922 = P14_77914; ({ const Value t185923[] = {({ const Value t185924[] = {TX(9741)}; call(G.run4_3319, undefined, t185924, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t185922, NM(156), SITE(118727), t185923, uint32_t(4)); }); });
(void)({ const Value t185925 = P14_77914; ({ const Value t185926[] = {({ const Value t185927[] = {TX(9742)}; call(G.run4_3319, undefined, t185927, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185925, NM(156), SITE(118728), t185926, uint32_t(4)); }); });
(void)({ const Value t185928 = P14_77914; ({ const Value t185929[] = {({ const Value t185930[] = {TX(9743)}; call(G.run4_3319, undefined, t185930, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185928, NM(156), SITE(118729), t185929, uint32_t(4)); }); });
return undefined;
}
// function 113524
Value w13301(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_78408 = c.fn->held_()[0];  const Value t190220 = listOf(c[0]); Value c2_78410 = element(t190220, 0.0); Value x_78411 = element(t190220, 1.0); Value i_78412 = c[1]; 
(void)({ const Value t190221 = P14_78408; ({ const Value t190222[] = {glue({TX(2295), x_78411, TX(10580)}), Value(0.5), TX(2318), Value(0.7)}; invoke(t190221, NM(156), SITE(120285), t190222, uint32_t(4)); }); });
(void)({ const Value t190223 = P14_78408; ({ const Value t190224[] = {({ const Value t190225[] = {x_78411, Value(((-22.2) - (Jmod(num(i_78412), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box6_3371, undefined, t190225, uint32_t(5)); }), c2_78410}; invoke(t190223, NM(154), SITE(120286), t190224, uint32_t(2)); }); });
return undefined;
}
// draw 115144
Value w13380(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78858 = c[0]; 
Value d_78859 = TX(11132);
(void)({ const Value t193025 = P14_78858; ({ const Value t193026[] = {d_78859, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t193025, NM(154), SITE(121375), t193026, uint32_t(2)); }); });
(void)({ const Value t193027 = P14_78858; ({ const Value t193028[] = {d_78859, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t193027, NM(192), SITE(121376), t193028, uint32_t(4)); }); });
(void)({ const Value t193029 = P14_78858; ({ const Value t193030[] = {d_78859, Value(0.45), TX(1408), Value(0.8)}; invoke(t193029, NM(156), SITE(121377), t193030, uint32_t(4)); }); });
(void)({ const Value t193031[] = {P14_78858, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3413, undefined, t193031, uint32_t(5)); });
Value p_78860 = TX(11133);
(void)({ const Value t193032 = P14_78858; ({ const Value t193033[] = {p_78860, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t193032, NM(154), SITE(121378), t193033, uint32_t(2)); }); });
(void)({ const Value t193034 = P14_78858; ({ const Value t193035[] = {p_78860, Value(0.35), TX(1408), Value(0.8)}; invoke(t193034, NM(156), SITE(121379), t193035, uint32_t(4)); }); });
{ double i_78861 = (-3.0);
for (; (i_78861 < 4.0); (i_78861 = (i_78861 + 1.0))) {
(void)({ const Value t193037 = P14_78858; ({ const Value t193038[] = {glue({TX(2295), Value(((-2.6) + (i_78861 * 0.3))), TX(25), Value((i_78861 * 0.9)), TX(2296), Value((4.0 - (std::fabs(i_78861) * 0.4))), TX(25), Value(((i_78861 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t193037, NM(156), SITE(121380), t193038, uint32_t(4)); }); });
} }
return undefined;
}
// bonnet 115654
Value w13395(const Call& c) { (void)c;     Value P14_78971 = c[0]; 
Value d_78972 = TX(11310);
(void)({ const Value t193895 = P14_78971; ({ const Value t193896[] = {d_78972, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t193895, NM(192), SITE(121718), t193896, uint32_t(4)); }); });
(void)({ const Value t193897 = P14_78971; ({ const Value t193898[] = {d_78972, Value(0.35), TX(2299), Value(0.6)}; invoke(t193897, NM(156), SITE(121719), t193898, uint32_t(4)); }); });
(void)({ const Value t193899 = P14_78971; ({ const Value t193900[] = {TX(11311), Value(0.8), TX(1339), Value(0.6)}; invoke(t193899, NM(156), SITE(121720), t193900, uint32_t(4)); }); });
(void)({ const Value t193901 = P14_78971; ({ const Value t193902[] = {TX(11312), Value(0.8), TX(1339), Value(0.6)}; invoke(t193901, NM(156), SITE(121721), t193902, uint32_t(4)); }); });
(void)({ const Value t193903 = P14_78971; ({ const Value t193904[] = {TX(11313), Value(1.0), TX(1408), Value(0.9)}; invoke(t193903, NM(156), SITE(121722), t193904, uint32_t(4)); }); });
return undefined;
}
// T4 115807
Value f13407(double d_79051) { 
return glue({TX(2295), Value((14.4 - d_79051)), TX(25), Value((77.0 + d_79051)), TX(2312), Value((13.8 - d_79051)), TX(25), Value(74.6), TX(183), Value((13.8 - d_79051)), TX(25), Value(72.6), TX(183), Value((14.4 - d_79051)), TX(25), Value((71.6 - d_79051)), TX(11349), Value((71.4 - d_79051)), TX(11350), Value((71.2 - d_79051)), TX(11351), Value((69.6 - d_79051)), TX(11344), Value((69.4 - d_79051)), TX(2296), Value((79.6 + d_79051)), TX(25), Value((69.6 - d_79051)), TX(2312), Value((80.8 + d_79051)), TX(11352), Value((81.4 + d_79051)), TX(10440), Value((81.2 + d_79051)), TX(25), Value((77.4 + d_79051)), TX(10460), Value((78.0 + d_79051)), TX(11353), Value((78.0 + d_79051)), TX(2380), Value((77.2 + d_79051)), TX(11354), Value((77.1 + d_79051)), TX(2297)});
}
// p 116407
Value f13427(Value r_79214, double t_79215, double c2_79210, double s2_79211) { 
return glue({({ const Value t195255 = Value(((num(r_79214) * c2_79210) - (t_79215 * s2_79211))); ({ const Value t195256[] = {Value(2.0)}; invoke(t195255, NM(145), SITE(122244), t195256, uint32_t(1)); }); }), TX(25), ({ const Value t195257 = Value(((num(r_79214) * s2_79211) + (t_79215 * c2_79210))); ({ const Value t195258[] = {Value(2.0)}; invoke(t195257, NM(145), SITE(122245), t195258, uint32_t(1)); }); })});
}
// bonnet 117014
Value w13442(const Call& c) { (void)c;     Value P14_79371 = c[0]; 
(void)({ const Value t196283 = P14_79371; ({ const Value t196284[] = {TX(11240), TX(1408)}; invoke(t196283, NM(154), SITE(122653), t196284, uint32_t(2)); }); });
Value N8_79372 = TX(11790);
(void)({ const Value t196285 = P14_79371; ({ const Value t196286[] = {N8_79372, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.5), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t196285, NM(192), SITE(122654), t196286, uint32_t(4)); }); });
(void)({ const Value t196287 = P14_79371; ({ const Value t196288[] = {TX(11791), Value(0.4), TX(2299), Value(0.55)}; invoke(t196287, NM(156), SITE(122655), t196288, uint32_t(4)); }); });
(void)({ const Value t196289 = P14_79371; ({ const Value t196290[] = {TX(11792), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t196289, NM(192), SITE(122656), t196290, uint32_t(4)); }); });
(void)({ const Value t196291 = P14_79371; ({ const Value t196292[] = {TX(11793), TX(1408)}; invoke(t196291, NM(154), SITE(122657), t196292, uint32_t(2)); }); });
(void)({ const Value t196293 = P14_79371; ({ const Value t196294[] = {TX(11794), Value(1.6), TX(1408), Value(1.0)}; invoke(t196293, NM(156), SITE(122658), t196294, uint32_t(4)); }); });
(void)({ const Value t196295 = P14_79371; ({ const Value t196296[] = {TX(11795), Value(0.4), TX(2318), Value(0.6)}; invoke(t196295, NM(156), SITE(122659), t196296, uint32_t(4)); }); });
return undefined;
}
// function 117029
Value w13445(const Call& c) { (void)c;   const Value s2_79376 = c.fn->held_()[0];  const Value t196402 = listOf(c[0]); Value x_79380 = element(t196402, 0.0); Value y_79381 = element(t196402, 1.0); 
return glue({Value((num(s2_79376) * num(x_79380))), TX(25), y_79381});
}
// lens 117338
Value w13455(const Call& c) { (void)c;     Value P14_79471 = c[0]; Value d_79472 = c[1]; Value y02_79473 = c[2]; Value y12_79474 = c[3]; 
return ({ const Value t196821 = P14_79471; ({ const Value t196822[] = {d_79472, y02_79473, y12_79474, listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t196821, NM(1710), SITE(122865), t196822, uint32_t(4)); }); });
}
// air 119970
Value f13612(Value o_80359, Value F6_80357) { 
for (Keys t201630(F6_80357); t201630.next();) { Value k_80360 = t201630.now();
(void)({ const Value t201631 = element(F6_80357, k_80360); put(o_80359, k_80360, t201631); t201631; });
}
return o_80359;
}
Value w13612(const Call& c) { (void)c; const Value F6_80357 = c.fn->held_()[0]; return Value(f13612(c[0], F6_80357)); }
// at 119979
Value w13613(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80361 = c[0]; 
if (truthy(({ const Value t201633 = get(q2_80361, NM(2871), SITE(124425)); !truthy(t201633) ? t201633 : Value(({ Value t201632 = element(get(q2_80361, NM(2871), SITE(124426)), 0.0); !equal(t201632, get(self, NM(2333), SITE(124427))); })); }))) {
{
(void)({ const Value t201634 = element(get(q2_80361, NM(2871), SITE(124428)), 0.0); set(self, NM(2333), t201634, SITE(124429)); t201634; });
(void)({ const Value t201635 = get(self, NM(1405), SITE(124430)); ({ const Value t201636[] = {element(get(q2_80361, NM(2871), SITE(124431)), 1.0)}; invoke(t201635, NM(2871), SITE(124432), t201636, uint32_t(1)); }); });
(void)({ Value t201638; t201638 = ({ const Value t201639 = get(self, NM(2108), SITE(124433)); if (t201639.none()) goto L201637; invoke(t201639, NM(881), SITE(124434), nullptr, uint32_t(0)); }); L201637: t201638; });
(void)({ const Value t201640 = null; set(self, NM(2108), t201640, SITE(124435)); t201640; });
(void)({ const Value t201641 = construct(global(NM(369), SITE(124436)), nullptr, uint32_t(0)); set(self, NM(2290), t201641, SITE(124437)); t201641; });
}
}
(void)({ const Value t201642 = q2_80361; set(self, NM(524), t201642, SITE(124438)); t201642; });
if (truthy(({ const Value t201643 = get(q2_80361, NM(91), SITE(124439)); !truthy(t201643) ? t201643 : Value(!truthy(get(self, NM(1115), SITE(124440)))); }))) {
(void)({ const Value t201644 = self; ({ const Value t201645[] = {q2_80361}; invoke(t201644, NM(465), SITE(124441), t201645, uint32_t(1)); }); });
}
return undefined;
}
// warm 120460
Value w13662(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm12_3907;
}
// function 121004
Value w13727(const Call& c) { (void)c;     Value a2_80930 = c[0]; Value b_80931 = c[1]; 
return Value(({ Value t203069 = get(b_80931, NM(81), SITE(125696)); (num(t203069) - num(get(a2_80930, NM(81), SITE(125697)))); }));
}
// THROW 121357
Value w13745(const Call& c) { (void)c;     Value attr_81101 = c[0]; Value body3_81102 = c[1]; Value cut3_81103 = c[2]; 
return listed({glue({TX(12627), attr_81101, TX(12633), body3_81102, TX(12634)}), glue({TX(12635), cut3_81103, TX(12636)})});
}
// snowy 122074
Value w13805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81475 = c[0]; Value L2_81476 = c[1]; Value here3_81477 = c[2]; 
Value W6_81478 = (equal(get(get(get(self, NM(32), SITE(127073)), NM(62), SITE(127074)), NM(1), SITE(127075)), TX(40)) ? Value(0.0) : ({ const Value t204572 = get(K_81475, NM(300), SITE(127072)); truthy(t204572) ? t204572 : Value(0.0); }));
if (less(W6_81478, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_81479 = ({ const Value t204573 = listed({Value(204.0), Value(214.0), Value(223.0)}); ({ const Value t204574[] = {Value(function(w13806, "", 2, {here3_81477}, 2))}; invoke(t204573, NM(41), SITE(127076), t204574, uint32_t(1)); }); }); Value a2_81480 = ({ const Value t204575 = K_81475; ({ const Value t204576[] = {get(L2_81476, NM(62), SITE(127077)), S37_81479, Value(({ double t204578 = (0.22 + (0.16 * num(({ const Value t204577 = get(L2_81476, NM(291), SITE(127078)); truthy(t204577) ? t204577 : Value(0.0); })))); (t204578 + (0.62 * num(get(L2_81476, NM(223), SITE(127079))))); }))}; invoke(t204575, NM(189), SITE(127080), t204576, uint32_t(3)); }); }); Value b_81481 = ({ const Value t204579 = K_81475; ({ const Value t204580[] = {get(L2_81476, NM(38), SITE(127081)), get(L2_81476, NM(238), SITE(127082)), Value(0.6)}; invoke(t204579, NM(189), SITE(127083), t204580, uint32_t(3)); }); });
return ({ Arr* t204581 = array(2); spread(t204581, ({ const Value t204584 = ({ const Value t204582 = K_81475; ({ const Value t204583[] = {a2_81480, b_81481, Value((0.34 * (1.0 - num(get(L2_81476, NM(223), SITE(127084))))))}; invoke(t204582, NM(189), SITE(127085), t204583, uint32_t(3)); }); }); ({ const Value t204585[] = {Value(function(w13807, "", 1, {}, 2))}; invoke(t204584, NM(41), SITE(127086), t204585, uint32_t(1)); }); })); t204581->push(Value(Jmin(1.0, num(W6_81478)))); Value{t204581}; });
}
// draw 122192
Value w13819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_81568 = c[0]; Value box10_81569 = c[1]; Value st4_81570 = c[2]; 
const Value t204766 = box10_81569; needObject(t204766); Value w_81571 = get(t204766, NM(32), SITE(127175)); Value h4_81572 = get(t204766, NM(155), SITE(127176)); Value s2_81573 = get(st4_81570, NM(81), SITE(127177)); Value gl_81574 = get(self, NM(278), SITE(127178)); Value g_81575 = get(gl_81574, NM(192), SITE(127179)); Value T4_81576 = get(self, NM(1405), SITE(127180)); Value W6_81577 = get(self, NM(32), SITE(127181)); Value time_81578 = ({ const Value t204767 = get(st4_81570, NM(94), SITE(127182)); truthy(t204767) ? t204767 : Value(0.0); }); Value dt_81579 = ({ const Value t204768[] = {Value((num(time_81578) - num(get(self, NM(1276), SITE(127183))))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t204768, uint32_t(3)); });
(void)({ const Value t204769 = time_81578; set(self, NM(1276), t204769, SITE(127184)); t204769; });
if (truthy(({ const Value t204770 = gl_81574; invoke(t204770, NM(1091), SITE(127185), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_81580 = (std::fabs((num(s2_81573) - num(({ const Value t204771 = get(self, NM(1205), SITE(127186)); !t204771.none() ? t204771 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t204772 = s2_81573; set(self, NM(1205), t204772, SITE(127187)); t204772; });
if (less(time_81578, Value((num(({ const Value t204773 = get(self, NM(1094), SITE(127188)); !t204773.none() ? t204773 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t204774(({ const Value t204775[] = {self}; call(G.sc0_3591, undefined, t204775, uint32_t(1)); })); t204774.next();) { Value q2_81641 = t204774.now();
{
(void)({ const double t204776 = (-9.0); set(q2_81641, NM(1209), Value(t204776), SITE(127189)); t204776; });
if (truthy(get(q2_81641, NM(896), SITE(127190)))) {
(void)({ const double t204777 = (-9.0); set(q2_81641, NM(896), Value(t204777), SITE(127191)); t204777; });
}
}
}
}
(void)({ const Value t204778 = time_81578; set(self, NM(1094), t204778, SITE(127192)); t204778; });
if (truthy(({ const Value t204782 = ({ const Value t204781 = ({ const Value t204779 = T4_81576; ({ const Value t204780[] = {s2_81573}; invoke(t204779, NM(173), SITE(127193), t204780, uint32_t(1)); }); }); truthy(t204781) ? t204781 : Value(jumped_81580); }); truthy(t204782) ? t204782 : Value(!truthy(get(get(self, NM(1698), SITE(127194)), NM(2333), SITE(127195)))); }))) {
{
({ const Value t204783 = get(self, NM(1698), SITE(127196)); const Value t204785 = get(t204783, NM(2333), SITE(127197)); const double t204786 = (num(t204785) + 1.0); set(t204783, NM(2333), Value(t204786), SITE(127198)); t204786; });
(void)({ const Value t204787 = get(self, NM(1698), SITE(127199)); invoke(t204787, NM(149), SITE(127200), nullptr, uint32_t(0)); });
(void)({ const Value t204788 = listed({get(get(self, NM(1698), SITE(127201)), NM(2333), SITE(127202)), get(T4_81576, NM(324), SITE(127203))}); set(self, NM(1980), t204788, SITE(127204)); t204788; });
(void)({ const Value t204789 = get(self, NM(287), SITE(127205)); invoke(t204789, NM(2871), SITE(127206), nullptr, uint32_t(0)); });
(void)({ const Value t204790 = null; set(self, NM(819), t204790, SITE(127207)); t204790; });
}
}
bool cock_81581 = equal(get(st4_81570, NM(772), SITE(127208)), TX(12659)); bool hood_81582 = equal(get(st4_81570, NM(772), SITE(127209)), TX(12660)); bool in__81583 = (cock_81581 || hood_81582);
if (truthy(({ const Value t204791 = get(st4_81570, NM(757), SITE(127210)); !truthy(t204791) ? t204791 : Value(!truthy(get(st4_81570, NM(474), SITE(127211)))); }))) {
{
if ((!truthy(get(self, NM(956), SITE(127212))) || jumped_81580)) {
(void)({ const Value t204792 = self; ({ const Value t204793[] = {({ Obj* t204794 = object(2); copyInto(t204794, st4_81570); t204794->put(NM(6), Value(0.5)); Value{t204794}; }), get(({ const Value t204795 = T4_81576; ({ const Value t204796[] = {s2_81573, Value(object())}; invoke(t204795, NM(6), SITE(127213), t204796, uint32_t(2)); }); }), NM(100), SITE(127214))}; invoke(t204792, NM(3073), SITE(127215), t204793, uint32_t(2)); }); });
}
(void)({ const Value t204797 = get(self, NM(947), SITE(127216)); ({ const Value t204798[] = {self, get(self, NM(956), SITE(127217)), st4_81570}; invoke(t204797, NM(370), SITE(127218), t204798, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(32), SITE(127219)), NM(63), SITE(127220)))) {
(void)({ const Value t204799 = get(self, NM(1387), SITE(127221)); ({ const Value t204800[] = {self, get(self, NM(956), SITE(127222)), st4_81570}; invoke(t204799, NM(370), SITE(127223), t204800, uint32_t(3)); }); });
}
}
}
Value hd_81584 = ({ const bool t204804 = hood_81582; !t204804 ? Value(t204804) : ({ Value t204802; t204802 = get(({ const Value t204803 = get(get(self, NM(947), SITE(127224)), NM(815), SITE(127225)); if (t204803.none()) goto L204801; get(t204803, NM(571), SITE(127226)); }), NM(1696), SITE(127227)); L204801: t204802; }); });
if (truthy(({ Value t204806; t204806 = ({ const Value t204807 = hd_81584; if (t204807.none()) goto L204805; get(t204807, NM(377), SITE(127228)); }); L204805: t204806; }))) {
{
Value q2_81642 = ({ const Value t204808[] = {hd_81584, Value((({ double t204811 = ((1.0 - num(({ const Value t204809 = get(st4_81570, NM(3074), SITE(127229)); !t204809.none() ? t204809 : Value((less(w_81571, h4_81572, 1) ? 0.36 : 0.4)); }))) * num(h4_81572)); (t204811 / (num(({ const Value t204810 = get(st4_81570, NM(154), SITE(127230)); !t204810.none() ? t204810 : Value((less(w_81571, h4_81572, 1) ? (num(h4_81572) * 0.86) : (num(w_81571) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand4_3157, undefined, t204808, uint32_t(2)); });
(void)(hd_81584 = made(SHAPE(589), {element(q2_81642, 0.0), Value((num(element(q2_81642, 1.0)) - 0.34))}));
}
}
Value back4_81585 = (cock_81581 ? Value((-0.1)) : (hood_81582 ? (truthy(hd_81584) ? get(hd_81584, NM(74), SITE(127231)) : Value((-1.0))) : ({ double t204814 = (6.4 - (0.9 * num(({ const Value t204812 = get(st4_81570, NM(173), SITE(127232)); truthy(t204812) ? t204812 : Value(0.0); })))); add(Value(t204814), ({ const Value t204813 = get(st4_81570, NM(508), SITE(127233)); truthy(t204813) ? t204813 : Value(0.0); })); }))); Value side7_81586 = ({ Value t204822 = (truthy(get(st4_81570, NM(757), SITE(127237))) ? get(get(self, NM(947), SITE(127234)), NM(77), SITE(127235)) : ({ const Value t204815 = get(st4_81570, NM(77), SITE(127236)); truthy(t204815) ? t204815 : Value(0.0); })); add(t204822, (cock_81581 ? Value(({ Value t204817 = ({ const Value t204816 = get(st4_81570, NM(512), SITE(127238)); truthy(t204816) ? t204816 : Value(0.0); }); (num(t204817) * (truthy(get(self, NM(37), SITE(127239))) ? (-1.0) : 1.0)); })) : ({ const Value t204821 = ({ Value t204819; t204819 = ({ const Value t204820 = hd_81584; if (t204820.none()) goto L204818; get(t204820, NM(0), SITE(127240)); }); L204818: t204819; }); truthy(t204821) ? t204821 : Value(0.0); }))); }); Value me_81587 = ({ const Value t204823 = T4_81576; ({ const Value t204824[] = {s2_81573, Value(object())}; invoke(t204823, NM(6), SITE(127241), t204824, uint32_t(2)); }); }); Value at11_81588 = ({ const Value t204825 = T4_81576; ({ const Value t204826[] = {Value((num(s2_81573) - num(back4_81585))), Value(object())}; invoke(t204825, NM(6), SITE(127242), t204826, uint32_t(2)); }); }); Value ahead2_81589 = ({ const Value t204827 = T4_81576; ({ const Value t204828[] = {add(s2_81573, Value(28.0)), Value(object())}; invoke(t204827, NM(6), SITE(127243), t204828, uint32_t(2)); }); }); Value up6_81590 = (cock_81581 ? ({ const Value t204829 = get(st4_81570, NM(401), SITE(127244)); truthy(t204829) ? t204829 : Value(1.12); }) : (hood_81582 ? ({ const Value t204830 = get(st4_81570, NM(3075), SITE(127245)); truthy(t204830) ? t204830 : (truthy(hd_81584) ? add(get(hd_81584, NM(33), SITE(127246)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t204831 = get(st4_81570, NM(614), SITE(127247)); truthy(t204831) ? t204831 : Value(0.0); })))); double gr_81591 = (({ Value t204836 = ({ const Value t204832 = W6_81577; ({ const Value t204833[] = {add(s2_81573, Value(40.0))}; invoke(t204832, NM(338), SITE(127248), t204833, uint32_t(1)); }); }); (num(t204836) - num(({ const Value t204834 = W6_81577; ({ const Value t204835[] = {Value((num(s2_81573) - 6.0))}; invoke(t204834, NM(338), SITE(127249), t204835, uint32_t(1)); }); }))); }) / 46.0); Value want_81592 = (in__81583 ? ({ Value t204837 = get(me_81587, NM(100), SITE(127250)); add(t204837, Value((truthy(get(st4_81570, NM(757), SITE(127253))) ? (num(get(get(self, NM(947), SITE(127251)), NM(335), SITE(127252))) * 0.5) : 0.0))); }) : ({ const Value t204838[] = {get(me_81587, NM(100), SITE(127254)), get(ahead2_81589, NM(100), SITE(127255)), Value(0.6)}; call(G.mix_26, undefined, t204838, uint32_t(3)); }));
(void)({ const Value t204842 = (({ Value t204841 = get(st4_81570, NM(3076), SITE(127260)); !equal(t204841, ({ 0.0; undefined; })); }) ? get(st4_81570, NM(3076), SITE(127256)) : (equal(get(self, NM(819), SITE(127259)), null) ? want_81592 : ({ Value t204840 = get(self, NM(819), SITE(127257)); add(t204840, Value(({ double t204839 = (num(want_81592) - num(get(self, NM(819), SITE(127258)))); (t204839 * (1.0 - std::exp(((-num(dt_81579)) * (in__81583 ? 9.0 : 5.0))))); }))); }))); set(self, NM(819), t204842, SITE(127261)); t204842; });
(void)({ const Value t204846 = ((({ Value t204845 = get(self, NM(2800), SITE(127264)); equal(t204845, ({ 0.0; undefined; })); }) || jumped_81580) ? Value(gr_81591) : ({ Value t204844 = get(self, NM(2800), SITE(127262)); add(t204844, Value(({ double t204843 = (gr_81591 - num(get(self, NM(2800), SITE(127263)))); (t204843 * (1.0 - std::exp(((-num(dt_81579)) * 3.0)))); }))); })); set(self, NM(2800), t204846, SITE(127265)); t204846; });
Value yard2_81593 = (truthy(get(st4_81570, NM(757), SITE(127267))) ? ({ const Value t204847 = get(st4_81570, NM(820), SITE(127266)); truthy(t204847) ? t204847 : Value(0.0); }) : Value(0.0)); Value off3_81594 = (in__81583 ? side7_81586 : Value(({ double t204848 = ((num(side7_81586) - num(yard2_81593)) * 0.82); (t204848 + (num(yard2_81593) * 1.05)); }))); Value eye3_81595 = ({ const Value t204857 = listed({({ Value t204849 = get(at11_81588, NM(0), SITE(127268)); add(t204849, Value((std::cos(num(get(at11_81588, NM(100), SITE(127269)))) * num(off3_81594)))); }), ({ Value t204855 = ({ Value t204853 = add(Value(({ Value t204851 = get(at11_81588, NM(33), SITE(127270)); Jmax(num(t204851), ({ Value t204850 = get(me_81587, NM(33), SITE(127271)); (num(t204850) - (gr_81591 * num(back4_81585))); })); })), up6_81590); add(t204853, ({ const Value t204852 = get(st4_81570, NM(124), SITE(127272)); truthy(t204852) ? t204852 : Value(0.0); })); }); add(t204855, (truthy(({ const bool t204854 = in__81583; !t204854 ? Value(t204854) : get(st4_81570, NM(757), SITE(127275)); })) ? get(get(self, NM(947), SITE(127273)), NM(3061), SITE(127274)) : Value(0.0))); }), ({ Value t204856 = get(at11_81588, NM(74), SITE(127276)); add(t204856, Value((std::sin(num(get(at11_81588, NM(100), SITE(127277)))) * num(off3_81594)))); })}); set(self, NM(772), t204857, SITE(127278)); t204857; }); Value J4_81596 = ({ const Value t204860 = ({ const Value t204858 = self; ({ const Value t204859[] = {st4_81570, Value(cock_81581), Value(hood_81582), back4_81585, off3_81594, up6_81590}; invoke(t204858, NM(351), SITE(127279), t204859, uint32_t(6)); }); }); set(self, NM(2689), t204860, SITE(127280)); t204860; }); const Value t204861 = listOf(eye3_81595); Value ex_81597 = element(t204861, 0.0); Value ey_81598 = element(t204861, 1.0); Value ez_81599 = element(t204861, 2.0); Value pitch_81600 = ({ double t204864 = ({ double t204863 = (std::atan(num(get(self, NM(2800), SITE(127281)))) * 0.9); (t204863 + (truthy(({ const bool t204862 = in__81583; !t204862 ? Value(t204862) : get(st4_81570, NM(757), SITE(127284)); })) ? (num(get(get(self, NM(947), SITE(127282)), NM(608), SITE(127283))) * 0.7) : 0.0)); }); add(Value(t204864), (truthy(J4_81596) ? get(J4_81596, NM(143), SITE(127285)) : Value(0.0))); }); double hy2_81601 = (num(({ const Value t204865 = get(st4_81570, NM(3074), SITE(127286)); !t204865.none() ? t204865 : Value((less(w_81571, h4_81572, 1) ? 0.36 : 0.4)); })) * num(h4_81572)); Value f3_81602 = ({ const Value t204871 = get(st4_81570, NM(154), SITE(127287)); !t204871.none() ? t204871 : Value(({ double t204870 = ({ double t204868 = (less(w_81571, h4_81572, 1) ? (num(h4_81572) * 0.86) : (num(w_81571) * 0.76)); (t204868 * (1.0 - (0.15 * num(({ const Value t204866[] = {Value(std::fabs(num(({ const Value t204867 = get(st4_81570, NM(141), SITE(127288)); truthy(t204867) ? t204867 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_28, undefined, t204866, uint32_t(3)); }))))); }); (t204870 * (1.0 + (0.28 * num(({ const Value t204869 = get(st4_81570, NM(173), SITE(127289)); truthy(t204869) ? t204869 : Value(0.0); }))))); })); }); Value yaw_81603 = ({ Value t204872 = get(self, NM(819), SITE(127290)); add(t204872, (truthy(J4_81596) ? get(J4_81596, NM(819), SITE(127291)) : Value(0.0))); });
(void)({ const Value t204873 = listed({Value(std::sin(num(yaw_81603))), Value(0.0), Value((-std::cos(num(yaw_81603))))}); set(self, NM(2226), t204873, SITE(127292)); t204873; });
(void)({ const Value t204874 = listed({Value(std::cos(num(yaw_81603))), Value(0.0), Value(std::sin(num(yaw_81603)))}); set(self, NM(1438), t204874, SITE(127293)); t204874; });
if ((!truthy(get(self, NM(956), SITE(127294))) || jumped_81580)) {
(void)({ const Value t204875 = self; ({ const Value t204876[] = {({ Obj* t204877 = object(2); copyInto(t204877, st4_81570); t204877->put(NM(6), Value(0.5)); Value{t204877}; }), yaw_81603}; invoke(t204875, NM(3073), SITE(127295), t204876, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(86), SITE(127296))), 2.0) == 0.0)) {
(void)({ const Value t204878 = self; ({ const Value t204879[] = {({ Obj* t204880 = object(2); copyInto(t204880, st4_81570); t204880->put(NM(6), Value(0.5)); Value{t204880}; }), yaw_81603}; invoke(t204878, NM(3073), SITE(127297), t204879, uint32_t(2)); }); });
}
Value K_81604 = get(self, NM(956), SITE(127298)); Value L2_81605 = get(K_81604, NM(190), SITE(127299)); Value here3_81606 = get(K_81604, NM(91), SITE(127300));
({ const Value t204881 = self; const Value t204883 = get(t204881, NM(86), SITE(127301)); const double t204884 = (num(t204883) + 1.0); set(t204881, NM(86), Value(t204884), SITE(127302)); t204884; });
Value sc_81607 = get(self, NM(1698), SITE(127303)); Value lit6_81608 = ({ const Value t204885[] = {({ const Value t204886 = L2_81605; ({ const Value t204887[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t204886, NM(229), SITE(127304), t204887, uint32_t(1)); }); })}; call(G.unit_3592, undefined, t204885, uint32_t(1)); });
if (truthy(({ const Value t204889 = ({ const Value t204888 = get(self, NM(1980), SITE(127305)); truthy(t204888) ? t204888 : Value((Jmod(num(get(self, NM(86), SITE(127306))), 6.0) == 1.0)); }); truthy(t204889) ? t204889 : get(st4_81570, NM(497), SITE(127307)); }))) {
{
Value q2_81643 = ({ const Value t204890 = self; ({ const Value t204891[] = {st4_81570}; invoke(t204890, NM(1040), SITE(127308), t204891, uint32_t(1)); }); });
(void)({ const Value t204892 = sc_81607; ({ const Value t204893[] = {({ Obj* t204894 = object(8); copyInto(t204894, q2_81643); t204894->put(NM(94), time_81578); t204894->put(NM(300), get(K_81604, NM(300), SITE(127309))); t204894->put(NM(301), get(K_81604, NM(301), SITE(127310))); t204894->put(NM(565), get(K_81604, NM(201), SITE(127311))); t204894->put(NM(180), lit6_81608); t204894->put(NM(179), get(L2_81605, NM(179), SITE(127312))); t204894->put(NM(2871), get(self, NM(1980), SITE(127313))); Value{t204894}; })}; invoke(t204892, NM(6), SITE(127314), t204893, uint32_t(1)); }); });
(void)({ const Value t204895 = null; set(self, NM(1980), t204895, SITE(127315)); t204895; });
}
}
Value dpr2_81609 = ({ const Value t204896 = get(st4_81570, NM(2308), SITE(127316)); truthy(t204896) ? t204896 : Value(Jmin(2.0, (num(get(get(c2_81568, NM(1461), SITE(127317)), NM(51), SITE(127318))) / Jmax(1.0, num(w_81571))))); }); double PW2_81610 = Jround((num(w_81571) * num(dpr2_81609))); double PH2_81611 = Jround((num(h4_81572) * num(dpr2_81609)));
if ((!equal(get(get(self, NM(596), SITE(127319)), NM(51), SITE(127320)), Value(PW2_81610)) || !equal(get(get(self, NM(596), SITE(127321)), NM(338), SITE(127322)), Value(PH2_81611)))) {
{
(void)({ const double t204897 = PW2_81610; set(get(self, NM(596), SITE(127323)), NM(51), Value(t204897), SITE(127324)); t204897; });
(void)({ const double t204898 = PH2_81611; set(get(self, NM(596), SITE(127325)), NM(338), Value(t204898), SITE(127326)); t204898; });
}
}
(void)({ const Value t204899 = g_81575; ({ const Value t204900[] = {Value(0.0), Value(0.0), Value(PW2_81610), Value(PH2_81611)}; invoke(t204899, NM(2977), SITE(127327), t204900, uint32_t(4)); }); });
(void)({ const Value t204901 = get(self, NM(287), SITE(127328)); ({ const Value t204902[] = {w_81571, h4_81572, f3_81602, dpr2_81609}; invoke(t204901, NM(148), SITE(127329), t204902, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3077), SITE(127330))) || !truthy(element(get(get(self, NM(287), SITE(127331)), NM(107), SITE(127332)), 0.0))) || jumped_81580)) {
(void)({ const Value t204903 = get(self, NM(287), SITE(127333)); ({ const Value t204904[] = {({ Obj* t204905 = object(2); copyInto(t204905, st4_81570); t204905->put(NM(11), Value(4.5)); Value{t204905}; }), yaw_81603, dt_81579}; invoke(t204903, NM(370), SITE(127334), t204904, uint32_t(3)); }); });
}
if (truthy(({ const Value t204906 = get(st4_81570, NM(757), SITE(127335)); !truthy(t204906) ? t204906 : get(st4_81570, NM(898), SITE(127336)); }))) {
(void)({ const Value t204907 = get(self, NM(1698), SITE(127337)); ({ const Value t204908[] = {get(get(st4_81570, NM(898), SITE(127338)), NM(167), SITE(127339)), get(get(st4_81570, NM(898), SITE(127340)), NM(2072), SITE(127341))}; invoke(t204907, NM(898), SITE(127342), t204908, uint32_t(2)); }); });
}
if (truthy(get(st4_81570, NM(497), SITE(127343)))) {
(void)({ const Value t204909 = self; ({ const Value t204910[] = {get(st4_81570, NM(497), SITE(127344))}; invoke(t204909, NM(3078), SITE(127345), t204910, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_81570, NM(474), SITE(127346)))) {
(void)({ const Value t204911 = sc_81607; ({ const Value t204912[] = {Value((truthy(({ const bool t204913 = jumped_81580; t204913 ? Value(t204913) : get(self, NM(3077), SITE(127347)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3077), SITE(127348))) ? 11.0 : 5.0))}; invoke(t204911, NM(370), SITE(127349), t204912, uint32_t(3)); }); });
}
}
(void)({ const Value t204914 = null; set(gl_81574, NM(907), t204914, SITE(127350)); t204914; });
(void)({ const Value t204915 = get(self, NM(287), SITE(127351)); ({ const Value t204916[] = {gl_81574, get(sc_81607, NM(1283), SITE(127352)), get(st4_81570, NM(497), SITE(127353))}; invoke(t204915, NM(2272), SITE(127354), t204916, uint32_t(3)); }); });
(void)({ const Value t204917 = g_81575; ({ const Value t204918[] = {Value(0.0), Value(0.0), Value(PW2_81610), Value(PH2_81611)}; invoke(t204917, NM(2977), SITE(127355), t204918, uint32_t(4)); }); });
if (jumped_81580) {
{
(void)({ const Value t204920 = ({ const Value t204919 = global(NM(997), SITE(127356)); invoke(t204919, NM(907), SITE(127357), nullptr, uint32_t(0)); }); set(self, NM(127), t204920, SITE(127358)); t204920; });
(void)({ const bool t204921 = true; set(self, NM(3077), Value(t204921), SITE(127359)); t204921; });
}
}
if (truthy(({ const bool t204931 = !truthy(get(st4_81570, NM(497), SITE(127360))); !t204931 ? Value(t204931) : ({ const bool t204930 = !truthy(({ const Value t204922 = sc_81607; ({ const Value t204923[] = {s2_81573, Value((truthy(get(self, NM(3077), SITE(127361))) ? 700.0 : 40.0))}; invoke(t204922, NM(1690), SITE(127362), t204923, uint32_t(2)); }); })); t204930 ? Value(t204930) : ({ Value t204925; t204925 = ({ const Value t204926 = get(self, NM(291), SITE(127363)); if (t204926.none()) goto L204924; ({ const Value t204927[] = {s2_81573, Value(({ Value t204929 = ({ const Value t204928 = global(NM(997), SITE(127364)); invoke(t204928, NM(907), SITE(127365), nullptr, uint32_t(0)); }); (num(t204929) - num(get(self, NM(127), SITE(127366)))); }))}; invoke(t204926, NM(1550), SITE(127367), t204927, uint32_t(2)); }); }); L204924: t204925; }); }); }))) {
return null;
}
if (truthy(({ const Value t204938 = ({ const Value t204935 = ({ const Value t204932 = get(self, NM(3077), SITE(127368)); !truthy(t204932) ? t204932 : Value(!truthy(get(st4_81570, NM(497), SITE(127369)))); }); !truthy(t204935) ? t204935 : Value(!truthy(({ const Value t204933 = sc_81607; ({ const Value t204934[] = {s2_81573}; invoke(t204933, NM(825), SITE(127370), t204934, uint32_t(1)); }); }))); }); !truthy(t204938) ? t204938 : Value((({ Value t204937 = ({ const Value t204936 = global(NM(997), SITE(127371)); invoke(t204936, NM(907), SITE(127372), nullptr, uint32_t(0)); }); (num(t204937) - num(get(self, NM(127), SITE(127373)))); }) < 5000.0)); }))) {
return null;
}
(void)({ const bool t204939 = false; set(self, NM(3077), Value(t204939), SITE(127374)); t204939; });
Value hor_81612 = ({ const Value t204940[] = {get(L2_81605, NM(238), SITE(127375))}; call(G.unit_3592, undefined, t204940, uint32_t(1)); }); double F6_81613 = ((2.0 * num(f3_81602)) / num(w_81571)); Value roll4_81614 = ({ Value t204944 = ({ Value t204943 = ({ const Value t204941 = get(st4_81570, NM(516), SITE(127376)); truthy(t204941) ? t204941 : Value(0.0); }); add(t204943, Value((truthy(({ const bool t204942 = in__81583; !t204942 ? Value(t204942) : get(st4_81570, NM(757), SITE(127379)); })) ? (num(get(get(self, NM(947), SITE(127377)), NM(516), SITE(127378))) * 0.5) : 0.0))); }); add(t204944, (truthy(J4_81596) ? get(J4_81596, NM(516), SITE(127380)) : Value(0.0))); }); Value view10_81615 = ({ const Value t204945[] = {made(SHAPE(1948), {yaw_81603, pitch_81600, roll4_81614, Value(F6_81613), Value((num(w_81571) / num(h4_81572))), Value((1.0 - ((2.0 * hy2_81601) / num(h4_81572)))), Value((in__81583 ? 0.15 : 0.5))})}; call(G.lens2_5939, undefined, t204945, uint32_t(1)); }); double yh_81616 = (hy2_81601 + (std::tan(num(pitch_81600)) * num(f3_81602))); Value sunAz_81617 = get(get(get(K_81604, NM(287), SITE(127381)), NM(222), SITE(127382)), NM(293), SITE(127383)); Value white1_81618 = ({ const Value t204946[] = {({ const Value t204947 = L2_81605; ({ const Value t204948[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t204947, NM(229), SITE(127384), t204948, uint32_t(1)); }); })}; call(G.unit_3592, undefined, t204946, uint32_t(1)); }); Value M6_81619 = ({ const Value t204949[] = {get(W6_81577, NM(62), SITE(127385))}; call(G.marksOf_50, undefined, t204949, uint32_t(1)); }); Value road6_81620 = get(({ const Value t204950 = W6_81577; ({ const Value t204951[] = {s2_81573, get(st4_81570, NM(93), SITE(127386))}; invoke(t204950, NM(6), SITE(127387), t204951, uint32_t(2)); }); }), NM(385), SITE(127388)); Value kind3_81621 = (equal(road6_81620, TX(161)) ? TX(161) : (equal(road6_81620, TX(97)) ? TX(97) : TX(4))); Value dash_81622 = element(M6_81619, kind3_81621); double glowK_81623 = ({ double t204955 = (num(get(L2_81605, NM(1288), SITE(127389))) * 0.9); (t204955 + ({ double t204954 = (0.25 * num(({ const Value t204952 = get(L2_81605, NM(246), SITE(127390)); truthy(t204952) ? t204952 : Value(0.0); }))); (t204954 * (1.0 - num(({ const Value t204953[] = {get(K_81604, NM(289), SITE(127391)), Value(12.0), Value(40.0)}; call(G.ease_28, undefined, t204953, uint32_t(3)); })))); })); });
(void)({ const double t204956 = 0.0; set(gl_81574, NM(2342), Value(t204956), SITE(127392)); t204956; });
(void)({ const Value t204957 = null; set(gl_81574, NM(907), t204957, SITE(127393)); t204957; });
if (truthy(get(st4_81570, NM(757), SITE(127394)))) {
{
(void)({ const bool t204958 = (cock_81581 || (hood_81582 && !truthy(hd_81584))); set(self, NM(3067), Value(t204958), SITE(127395)); t204958; });
(void)({ const Value t204959 = self; ({ const Value t204960[] = {TX(12662), Value(function(w13820, "", 0, {K_81604, s2_81573, st4_81570, self}, 2))}; invoke(t204959, NM(265), SITE(127396), t204960, uint32_t(2)); }); });
}
} else {
(void)({ const double t204961 = 0.0; set(get(get(self, NM(947), SITE(127397)), NM(156), SITE(127398)), NM(7), Value(t204961), SITE(127399)); t204961; });
}
(void)({ const Value t204962 = get(self, NM(222), SITE(127400)); ({ const Value t204963[] = {self, K_81604, L2_81605, s2_81573, ({ const Value t204964 = get(K_81604, NM(95), SITE(127401)); truthy(t204964) ? t204964 : get(here3_81606, NM(209), SITE(127402)); })}; invoke(t204962, NM(351), SITE(127403), t204963, uint32_t(5)); }); });
Value lamps3_81624 = ({ const Value t204965 = self; ({ const Value t204966[] = {K_81604, s2_81573, st4_81570, dt_81579, made(SHAPE(1949), {me_81587, side7_81586, Value(gr_81591)})}; invoke(t204965, NM(3080), SITE(127404), t204966, uint32_t(5)); }); });
(void)({ const Value t204967 = g_81575; ({ const Value t204968[] = {Value(0.0), Value(0.0), Value(PW2_81610), Value(PH2_81611)}; invoke(t204967, NM(2977), SITE(127405), t204968, uint32_t(4)); }); });
(void)({ const Value t204985 = ({ Obj* t204969 = object(17); t204969->put(NM(288), view10_81615); t204969->put(NM(180), ({ const Value t204970 = self; ({ const Value t204971[] = {L2_81605}; invoke(t204970, NM(3081), SITE(127406), t204971, uint32_t(1)); }); })); t204969->put(NM(3082), ({ const Value t204972 = self; ({ const Value t204973[] = {K_81604, L2_81605, here3_81606}; invoke(t204972, NM(856), SITE(127407), t204973, uint32_t(3)); }); })); t204969->put(NM(337), ({ Arr* t204974 = array(2); spread(t204974, hor_81612); t204974->push(Value(Jmax(30.0, num(get(here3_81606, NM(157), SITE(127408)))))); Value{t204974}; })); t204969->put(NM(3025), ({ Arr* t204975 = array(2); spread(t204975, ({ const Value t204976[] = {({ const Value t204977 = get(L2_81605, NM(280), SITE(127409)); truthy(t204977) ? t204977 : get(L2_81605, NM(238), SITE(127410)); })}; call(G.unit_3592, undefined, t204976, uint32_t(1)); })); t204975->push(Value((0.55 * num(get(L2_81605, NM(223), SITE(127411)))))); Value{t204975}; })); t204969->put(NM(280), listed({Value(std::sin(num(sunAz_81617))), Value((-std::cos(num(sunAz_81617)))), Value(glowK_81623), Value(0.0)})); t204969->put(NM(94), time_81578); t204969->put(NM(212), (truthy(get(W6_81577, NM(63), SITE(127419))) ? listed({Value((0.62 * num(({ const Value t204978[] = {get(L2_81605, NM(179), SITE(127412)), Value(0.15), Value(0.7)}; call(G.ease_28, undefined, t204978, uint32_t(3)); })))), Value(((num(get(get(W6_81577, NM(63), SITE(127413)), NM(81), SITE(127414))) - 40.0) - num(s2_81573))), Value((num(({ Value t204979 = get(get(W6_81577, NM(63), SITE(127415)), NM(81), SITE(127416)); add(t204979, get(get(W6_81577, NM(63), SITE(127417)), NM(82), SITE(127418))); })) - num(s2_81573)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t204969->put(NM(3028), white1_81618); t204969->put(NM(287), ({ const Value t204980[] = {({ const Value t204981 = L2_81605; ({ const Value t204982[] = {Value(0.0), Value(5.0)}; invoke(t204981, NM(287), SITE(127420), t204982, uint32_t(2)); }); })}; call(G.unit_3592, undefined, t204980, uint32_t(1)); })); t204969->put(NM(38), ({ const Value t204983[] = {get(L2_81605, NM(38), SITE(127421))}; call(G.unit_3592, undefined, t204983, uint32_t(1)); })); t204969->put(NM(207), ({ const Value t204984[] = {get(L2_81605, NM(207), SITE(127422))}; call(G.unit_3592, undefined, t204984, uint32_t(1)); })); t204969->put(NM(240), Value(1.0)); t204969->put(NM(3024), Value(1.0)); t204969->put(NM(1693), Value(1.0)); copyInto(t204969, get(get(self, NM(222), SITE(127423)), NM(3046), SITE(127424))); copyInto(t204969, lamps3_81624); Value{t204969}; }); set(gl_81574, NM(3027), t204985, SITE(127425)); t204985; });
(void)({ const Value t204986 = null; set(gl_81574, NM(907), t204986, SITE(127426)); t204986; });
(void)({ Value t204988 = get(gl_81574, NM(3027), SITE(127429)); ({ const Value t204987 = get(get(gl_81574, NM(3027), SITE(127427)), NM(180), SITE(127428)); set(t204988, NM(3023), t204987, SITE(127430)); t204987; }); });
(void)({ const Value t204989 = get(self, NM(86), SITE(127431)); set(gl_81574, NM(2334), t204989, SITE(127432)); t204989; });
{
Value t_81644 = ({ const bool t204990 = hood_81582; !t204990 ? Value(t204990) : get(gl_81574, NM(3083), SITE(127433)); }); Value on13_81645 = ({ const Value t204993 = ({ const Value t204992 = t_81644; !truthy(t204992) ? t204992 : Value((({ Value t204991 = get(self, NM(86), SITE(127434)); (num(t204991) - num(get(t_81644, NM(6), SITE(127435)))); }) < 4.0)); }); !truthy(t204993) ? t204993 : Value(!truthy(get(self, NM(291), SITE(127436)))); });
(void)({ const Value t204994 = (truthy(on13_81645) ? listed({Value(1.0), Value((1.0 - ((yh_81616 - (0.004 * num(h4_81572))) / num(h4_81572)))), Value(Jmax(0.0, std::log2((PW2_81610 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE4_3598); set(self, NM(3084), t204994, SITE(127437)); t204994; });
if (truthy(on13_81645)) {
(void)({ const Value t204995 = gl_81574; ({ const Value t204996[] = {t_81644, Value(5.0)}; invoke(t204995, NM(887), SITE(127438), t204996, uint32_t(2)); }); });
}
}
(void)({ Value t204998; t204998 = ({ const Value t204999 = get(self, NM(291), SITE(127439)); if (t204999.none()) goto L204997; ({ const Value t205000[] = {get(gl_81574, NM(3027), SITE(127440)), K_81604, st4_81570, s2_81573}; invoke(t204999, NM(233), SITE(127441), t205000, uint32_t(4)); }); }); L204997: t204998; });
(void)({ const Value t205001 = g_81575; ({ Arr* t205002 = array(2); spread(t205002, hor_81612); t205002->push(Value(1.0)); const Value t205002r = invoke(t205001, NM(3051), SITE(127442), t205002->a, uint32_t(t205002->n)); keep(t205002); t205002r; }); });
(void)({ const Value t205003 = g_81575; ({ const Value t205004[] = {get(g_81575, NM(2978), SITE(127443))}; invoke(t205003, NM(2980), SITE(127444), t205004, uint32_t(1)); }); });
(void)({ const Value t205005 = g_81575; ({ const Value t205006[] = {Value(true)}; invoke(t205005, NM(1677), SITE(127445), t205006, uint32_t(1)); }); });
(void)({ const Value t205007 = g_81575; ({ const Value t205008[] = {Value(0.0)}; invoke(t205007, NM(3085), SITE(127446), t205008, uint32_t(1)); }); });
(void)({ const Value t205009 = g_81575; ({ const Value t205010[] = {Value(({ double t205012 = ({ Value t205011 = get(g_81575, NM(3056), SITE(127447)); double(i32(num(t205011)) | i32(num(get(g_81575, NM(3057), SITE(127448))))); }); double(i32(t205012) | i32(num(get(g_81575, NM(3086), SITE(127449))))); }))}; invoke(t205009, NM(149), SITE(127450), t205010, uint32_t(1)); }); });
(void)({ const Value t205013 = get(self, NM(287), SITE(127451)); ({ const Value t205014[] = {gl_81574, made(SHAPE(1950), {yaw_81603, f3_81602, w_81571, h4_81572, Value(yh_81616), roll4_81614, Value((1.0 - ((2.0 * hy2_81601) / num(h4_81572)))), hor_81612, Value((1.0 - num(({ const Value t205015[] = {get(here3_81606, NM(157), SITE(127452)), Value(5000.0), Value(16000.0)}; call(G.ease_28, undefined, t205015, uint32_t(3)); })))), time_81578, get(L2_81605, NM(179), SITE(127453))})}; invoke(t205013, NM(271), SITE(127454), t205014, uint32_t(2)); }); });
(void)({ const Value t205016 = g_81575; ({ const Value t205017[] = {get(g_81575, NM(1675), SITE(127455))}; invoke(t205016, NM(1676), SITE(127456), t205017, uint32_t(1)); }); });
(void)({ const Value t205018 = g_81575; ({ const Value t205019[] = {get(g_81575, NM(2991), SITE(127457)), get(g_81575, NM(2992), SITE(127458))}; invoke(t205018, NM(3033), SITE(127459), t205019, uint32_t(2)); }); });
Value inside9_81625 = get(K_81604, NM(95), SITE(127460));
(void)({ const Value t205020 = g_81575; ({ const Value t205021[] = {get(g_81575, NM(2981), SITE(127461))}; invoke(t205020, NM(1676), SITE(127462), t205021, uint32_t(1)); }); });
(void)({ const Value t205022 = g_81575; ({ const Value t205023[] = {get(g_81575, NM(3048), SITE(127463))}; invoke(t205022, NM(3049), SITE(127464), t205023, uint32_t(1)); }); });
(void)({ const Value t205024 = g_81575; ({ const Value t205025[] = {get(g_81575, NM(1675), SITE(127465))}; invoke(t205024, NM(2980), SITE(127466), t205025, uint32_t(1)); }); });
Value O2_81626 = Value(function(w13821, "O2", 1, {ex_81597, ey_81598, ez_81599}, 2));
(void)({ const Value t205026 = gl_81574; ({ const Value t205027[] = {TX(2289), made(SHAPE(1951), {view10_81615})}; invoke(t205026, NM(568), SITE(127467), t205027, uint32_t(2)); }); });
Value near11_81627 = ({ const Value t205032 = ({ const Value t205030 = ({ Arr* t205028 = array(1); spread(t205028, ({ const Value t205029 = get(sc_81607, NM(173), SITE(127468)); invoke(t205029, NM(1114), SITE(127469), nullptr, uint32_t(0)); })); Value{t205028}; }); ({ const Value t205031[] = {Value(function(w13822, "", 1, {s2_81573, back4_81585}, 2))}; invoke(t205030, NM(4), SITE(127470), t205031, uint32_t(1)); }); }); ({ const Value t205033[] = {Value(function(w13823, "", 2, {}, 2))}; invoke(t205032, NM(21), SITE(127471), t205033, uint32_t(1)); }); }); Value wide4_81628 = Value(array()); Value once3_81629 = ({ const Value t205034 = get(sc_81607, NM(1313), SITE(127472)); truthy(t205034) ? t205034 : get(st4_81570, NM(497), SITE(127473)); });
for (Walk t205035(({ const Value t205036 = get(sc_81607, NM(173), SITE(127474)); invoke(t205036, NM(1114), SITE(127475), nullptr, uint32_t(0)); })); t205035.next();) { Value q2_81650 = t205035.now();
(void)({ const double t205037 = 1.0; set(q2_81650, NM(1693), Value(t205037), SITE(127476)); t205037; });
}
for (Walk t205038(({ const Value t205039 = get(sc_81607, NM(263), SITE(127477)); invoke(t205039, NM(1114), SITE(127478), nullptr, uint32_t(0)); })); t205038.next();) { Value q2_81651 = t205038.now();
{
bool all6_81652 = true;
{ double k_81654 = 0.0;
for (; ({ double t205042 = k_81654; (t205042 < ({ double t205041 = G.DEEP3_3103; (t205041 / G.PIECE_3101); })); }); (k_81654 = (k_81654 + 1.0))) {
if ((!truthy(({ const Value t205043 = get(sc_81607, NM(173), SITE(127479)); ({ const Value t205044[] = {Value(({ double t205047 = ({ double t205046 = ({ Value t205045 = get(q2_81651, NM(107), SITE(127480)); (num(t205045) * G.DEEP3_3103); }); (t205046 / G.PIECE_3101); }); (t205047 + k_81654); }))}; invoke(t205043, NM(10), SITE(127481), t205044, uint32_t(1)); }); })) && ({ double t205052 = ({ double t205051 = (({ double t205050 = ({ double t205049 = ({ Value t205048 = get(q2_81651, NM(107), SITE(127482)); (num(t205048) * G.DEEP3_3103); }); (t205049 / G.PIECE_3101); }); (t205050 + k_81654); }) + 1.0); (t205051 * G.PIECE_3101); }); (t205052 > (num(s2_81573) - 40.0)); }))) {
(void)(all6_81652 = false);
}
} }
(void)({ const Value t205054 = q2_81651; Value t205053 = get(t205054, NM(1209), SITE(127483)); if (t205053.none()) { t205053 = (truthy(once3_81629) ? Value((-9.0)) : time_81578); set(t205054, NM(1209), t205053, SITE(127484)); } t205053; });
if (all6_81652) {
(void)({ const Value t205056 = q2_81651; Value t205055 = get(t205056, NM(896), SITE(127485)); if (t205055.none()) { t205055 = (truthy(once3_81629) ? Value((-9.0)) : time_81578); set(t205056, NM(896), t205055, SITE(127486)); } t205055; });
}
Value f4_81653 = (({ Value t205058 = get(q2_81651, NM(896), SITE(127488)); equal(t205058, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t205057[] = {Value(((num(time_81578) - num(get(q2_81651, NM(896), SITE(127487)))) / 1.2))}; call(G.clamp_25, undefined, t205057, uint32_t(1)); }));
if (less(f4_81653, Value(1.0), 3)) {
{
if (truthy(get(q2_81651, NM(359), SITE(127489)))) {
(void)({ const Value t205059 = get(sc_81607, NM(263), SITE(127490)); ({ const Value t205060[] = {get(q2_81651, NM(107), SITE(127491))}; invoke(t205059, NM(471), SITE(127492), t205060, uint32_t(1)); }); });
}
continue;
}
}
{ double k_81655 = 0.0;
for (; ({ double t205063 = k_81655; (t205063 < ({ double t205062 = G.DEEP3_3103; (t205062 / G.PIECE_3101); })); }); (k_81655 = (k_81655 + 1.0))) {
{
Value n3_81656 = ({ const Value t205064 = get(sc_81607, NM(173), SITE(127493)); ({ const Value t205065[] = {Value(({ double t205068 = ({ double t205067 = ({ Value t205066 = get(q2_81651, NM(107), SITE(127494)); (num(t205066) * G.DEEP3_3103); }); (t205067 / G.PIECE_3101); }); (t205068 + k_81655); }))}; invoke(t205064, NM(147), SITE(127495), t205065, uint32_t(1)); }); });
if (truthy(n3_81656)) {
(void)({ const Value t205069 = f4_81653; set(n3_81656, NM(1693), t205069, SITE(127496)); t205069; });
}
}
} }
(void)({ const Value t205072 = (less(f4_81653, Value(0.0), 1) ? Value((-num(f4_81653))) : (({ Value t205071 = get(q2_81651, NM(896), SITE(127498)); !equal(t205071, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t205070[] = {Value(((num(time_81578) - num(get(q2_81651, NM(1209), SITE(127497)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp_25, undefined, t205070, uint32_t(3)); }))); set(q2_81651, NM(1693), t205072, SITE(127499)); t205072; });
(void)({ const Value t205073 = wide4_81628; ({ const Value t205074[] = {q2_81651}; invoke(t205073, NM(5), SITE(127500), t205074, uint32_t(1)); }); });
}
}
(void)({ const bool t205075 = false; set(sc_81607, NM(1313), Value(t205075), SITE(127501)); t205075; });
Value wood4_81630 = ({ const Value t205080 = ({ const Value t205078 = ({ Arr* t205076 = array(1); spread(t205076, ({ const Value t205077 = get(sc_81607, NM(583), SITE(127502)); invoke(t205077, NM(1114), SITE(127503), nullptr, uint32_t(0)); })); Value{t205076}; }); ({ const Value t205079[] = {Value(function(w13824, "", 1, {s2_81573, back4_81585}, 2))}; invoke(t205078, NM(4), SITE(127504), t205079, uint32_t(1)); }); }); ({ const Value t205081[] = {Value(function(w13825, "", 2, {}, 2))}; invoke(t205080, NM(21), SITE(127505), t205081, uint32_t(1)); }); });
{ Value i_81660 = lengthOf(near11_81627, SITE(127506));
for (; truthy(({ const double t205083 = num(i_81660); i_81660 = Value((t205083 - 1.0)); t205083; })); ) {
{
Value q2_81661 = element(near11_81627, i_81660);
(void)({ const Value t205084 = gl_81574; ({ const Value t205085[] = {TX(2292), f13821(q2_81661, ex_81597, ey_81598, ez_81599)}; invoke(t205084, NM(150), SITE(127507), t205085, uint32_t(2)); }); });
(void)({ const Value t205086 = gl_81574; ({ const Value t205087[] = {TX(2290), get(q2_81661, NM(1693), SITE(127508))}; invoke(t205086, NM(150), SITE(127509), t205087, uint32_t(2)); }); });
(void)({ const Value t205088 = gl_81574; ({ const Value t205089[] = {get(q2_81661, NM(62), SITE(127510))}; invoke(t205088, NM(271), SITE(127511), t205089, uint32_t(1)); }); });
for (Walk t205090(get(q2_81661, NM(413), SITE(127512))); t205090.next();) { Value i2_81662 = t205090.now();
if (truthy(({ Value t205092; t205092 = ({ const Value t205093 = i2_81662; if (t205093.none()) goto L205091; get(t205093, NM(213), SITE(127513)); }); L205091: t205092; }))) {
(void)({ const Value t205094 = gl_81574; ({ const Value t205095[] = {get(i2_81662, NM(213), SITE(127514))}; invoke(t205094, NM(271), SITE(127515), t205095, uint32_t(1)); }); });
}
}
}
} }
for (Walk t205096(wide4_81628); t205096.next();) { Value q2_81663 = t205096.now();
{
(void)({ const Value t205097 = gl_81574; ({ const Value t205098[] = {TX(2292), f13821(q2_81663, ex_81597, ey_81598, ez_81599)}; invoke(t205097, NM(150), SITE(127516), t205098, uint32_t(2)); }); });
(void)({ const Value t205099 = gl_81574; ({ const Value t205100[] = {TX(2290), get(q2_81663, NM(1693), SITE(127517))}; invoke(t205099, NM(150), SITE(127518), t205100, uint32_t(2)); }); });
(void)({ const Value t205101 = gl_81574; ({ const Value t205102[] = {get(q2_81663, NM(62), SITE(127519))}; invoke(t205101, NM(271), SITE(127520), t205102, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(291), SITE(127521)))) {
(void)({ const Value t205103 = self; ({ const Value t205104[] = {TX(1553), Value(function(w13826, "", 0, {st4_81570, s2_81573, time_81578, self}, 2))}; invoke(t205103, NM(265), SITE(127522), t205104, uint32_t(2)); }); });
}
if (truthy(({ const bool t205107 = (!truthy(get(W6_81577, NM(63), SITE(127523))) && !truthy(get(self, NM(291), SITE(127524)))); !t205107 ? Value(t205107) : ({ const Value t205105 = self; ({ const Value t205106[] = {TX(12663), Value(function(w13827, "", 0, {K_81604, s2_81573, time_81578, self}, 2))}; invoke(t205105, NM(265), SITE(127525), t205106, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t205108 = gl_81574; ({ const Value t205109[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t205108, NM(150), SITE(127526), t205109, uint32_t(2)); }); });
(void)({ const Value t205110 = gl_81574; ({ const Value t205111[] = {TX(2290), Value(1.0)}; invoke(t205110, NM(150), SITE(127527), t205111, uint32_t(2)); }); });
(void)({ const Value t205112 = gl_81574; ({ const Value t205113[] = {TX(2289), get(get(get(self, NM(3058), SITE(127528)), NM(190), SITE(127529)), NM(154), SITE(127530)), Value((num(get(get(get(self, NM(3058), SITE(127531)), NM(190), SITE(127532)), NM(86), SITE(127533))) * 6.0))}; invoke(t205112, NM(757), SITE(127534), t205113, uint32_t(3)); }); });
}
}
(void)({ const Value t205114 = gl_81574; ({ const Value t205115[] = {TX(2610), made(SHAPE(1952), {({ Value t205117 = G.NAMED_3593; element(t205117, (equal(kind3_81621, TX(97)) ? ({ const Value t205116 = get(M6_81619, NM(1124), SITE(127535)); truthy(t205116) ? t205116 : get(M6_81619, NM(523), SITE(127536)); }) : get(M6_81619, NM(523), SITE(127537)))); }), ({ Value t205121 = G.NAMED_3593; element(t205121, ({ const Value t205120 = ({ const Value t205119 = ({ const bool t205118 = equal(kind3_81621, TX(97)); !t205118 ? Value(t205118) : get(M6_81619, NM(1124), SITE(127538)); }); truthy(t205119) ? t205119 : get(M6_81619, NM(946), SITE(127539)); }); truthy(t205120) ? t205120 : get(M6_81619, NM(523), SITE(127540)); })); }), Value((truthy(get(M6_81619, NM(1123), SITE(127541))) ? 1.0 : 0.0)), ({ Value t205122 = G.NAMED_3593; element(t205122, get(M6_81619, NM(160), SITE(127542))); }), listed({element(dash_81622, 0.0), element(dash_81622, 1.0), element(dash_81622, 0.0), element(dash_81622, 1.0)}), ({ const Value t205123 = get(here3_81606, NM(463), SITE(127543)); truthy(t205123) ? t205123 : Value(0.0); }), Value((num(get(K_81604, NM(300), SITE(127544))) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t205114, NM(568), SITE(127545), t205115, uint32_t(2)); }); });
for (Walk t205124(({ Arr* t205125 = array(2); spread(t205125, near11_81627); spread(t205125, wide4_81628); Value{t205125}; })); t205124.next();) { Value q2_81664 = t205124.now();
{
(void)({ const Value t205126 = gl_81574; ({ const Value t205127[] = {TX(2292), f13821(q2_81664, ex_81597, ey_81598, ez_81599)}; invoke(t205126, NM(150), SITE(127546), t205127, uint32_t(2)); }); });
(void)({ const Value t205128 = gl_81574; ({ const Value t205129[] = {TX(2290), get(q2_81664, NM(1693), SITE(127547))}; invoke(t205128, NM(150), SITE(127548), t205129, uint32_t(2)); }); });
if (truthy(get(q2_81664, NM(385), SITE(127549)))) {
(void)({ const Value t205130 = gl_81574; ({ const Value t205131[] = {get(q2_81664, NM(385), SITE(127550))}; invoke(t205130, NM(271), SITE(127551), t205131, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205132 = g_81575; ({ const Value t205133[] = {get(g_81575, NM(1675), SITE(127552))}; invoke(t205132, NM(1676), SITE(127553), t205133, uint32_t(1)); }); });
{
double cover3_81665 = (1.0 - (0.9 * num(({ const Value t205134[] = {Value(((num(get(K_81604, NM(300), SITE(127554))) * 1.4) - 0.2))}; call(G.clamp_25, undefined, t205134, uint32_t(1)); }))));
if ((cover3_81665 > 0.1)) {
{
(void)({ const Value t205135 = g_81575; ({ const Value t205136[] = {get(g_81575, NM(3091), SITE(127555)), get(g_81575, NM(3092), SITE(127556)), get(g_81575, NM(2993), SITE(127557)), get(g_81575, NM(2991), SITE(127558))}; invoke(t205135, NM(2994), SITE(127559), t205136, uint32_t(4)); }); });
(void)({ const Value t205137 = g_81575; ({ const Value t205138[] = {Value(false)}; invoke(t205137, NM(1677), SITE(127560), t205138, uint32_t(1)); }); });
(void)({ const Value t205139 = g_81575; ({ const Value t205140[] = {get(g_81575, NM(3093), SITE(127561))}; invoke(t205139, NM(1676), SITE(127562), t205140, uint32_t(1)); }); });
(void)({ const Value t205141 = g_81575; ({ const Value t205142[] = {Value((-1.0)), Value((-2.0))}; invoke(t205141, NM(3094), SITE(127563), t205142, uint32_t(2)); }); });
double run9_81666 = (num(({ const Value t205143 = get(st4_81570, NM(141), SITE(127564)); truthy(t205143) ? t205143 : Value(0.0); })) * 0.01);
(void)({ const Value t205144 = gl_81574; ({ const Value t205145[] = {TX(8003), made(SHAPE(1953), {listed({Value((1.0 / (num(f3_81602) * num(dpr2_81609)))), Value((std::sin(num(get(me_81587, NM(100), SITE(127565)))) * run9_81666)), Value(((-std::cos(num(get(me_81587, NM(100), SITE(127566))))) * run9_81666)), Value((3.912 / Jmax(30.0, num(get(here3_81606, NM(157), SITE(127567))))))}), Value(cover3_81665)})}; invoke(t205144, NM(568), SITE(127568), t205145, uint32_t(2)); }); });
for (Walk t205146(near11_81627); t205146.next();) { Value q2_81667 = t205146.now();
if (truthy(({ const Value t205148 = get(q2_81667, NM(2257), SITE(127569)); !truthy(t205148) ? t205148 : Value(({ Value t205147 = get(q2_81667, NM(81), SITE(127570)); less(t205147, add(s2_81573, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t205149 = gl_81574; ({ const Value t205150[] = {TX(2292), f13821(q2_81667, ex_81597, ey_81598, ez_81599)}; invoke(t205149, NM(150), SITE(127571), t205150, uint32_t(2)); }); });
(void)({ const Value t205151 = gl_81574; ({ const Value t205152[] = {get(q2_81667, NM(2257), SITE(127572))}; invoke(t205151, NM(271), SITE(127573), t205152, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205153 = g_81575; ({ const Value t205154[] = {get(g_81575, NM(3093), SITE(127574))}; invoke(t205153, NM(2980), SITE(127575), t205154, uint32_t(1)); }); });
(void)({ const Value t205155 = g_81575; ({ const Value t205156[] = {Value(true)}; invoke(t205155, NM(1677), SITE(127576), t205156, uint32_t(1)); }); });
(void)({ const Value t205157 = g_81575; ({ const Value t205158[] = {get(g_81575, NM(2991), SITE(127577)), get(g_81575, NM(2992), SITE(127578))}; invoke(t205157, NM(3033), SITE(127579), t205158, uint32_t(2)); }); });
}
}
}
if (truthy(get(W6_81577, NM(63), SITE(127580)))) {
{
(void)f3791(self, st4_81570);
(void)f3796(self, st4_81570);
}
}
for (Walk t205159(({ const Value t205161 = get(st4_81570, NM(3096), SITE(127581)); truthy(t205161) ? t205161 : Value(array()); })); t205159.next();) { const Value t205160 = listOf(t205159.now()); Value w2_81668 = element(t205160, 0.0); Value q2_81669 = element(t205160, 1.0);
(void)({ const Value t205162 = w2_81668; ({ const Value t205163[] = {self, q2_81669, L2_81605, Value((((num(s2_81573) - num(get(q2_81669, NM(6), SITE(127582)))) - num(back4_81585)) - 3.0))}; invoke(t205162, NM(980), SITE(127583), t205163, uint32_t(4)); }); });
}
(void)({ const Value t205164 = self; ({ const Value t205165[] = {near11_81627, (truthy(inside9_81625) ? Value(array()) : ({ const Value t205168 = ({ Arr* t205166 = array(1); spread(t205166, ({ const Value t205167 = get(sc_81607, NM(305), SITE(127584)); invoke(t205167, NM(1114), SITE(127585), nullptr, uint32_t(0)); })); Value{t205166}; }); ({ const Value t205169[] = {Value(function(w13828, "", 1, {s2_81573}, 2))}; invoke(t205168, NM(4), SITE(127586), t205169, uint32_t(1)); }); })), K_81604, L2_81605, lit6_81608, O2_81626, Value((G.SEE2_3102 * 0.98)), ({ const Value t205171 = ({ const Value t205170 = inside9_81625; truthy(t205170) ? t205170 : get(self, NM(291), SITE(127587)); }); truthy(t205171) ? t205171 : get(here3_81606, NM(209), SITE(127588)); })}; invoke(t205164, NM(944), SITE(127589), t205165, uint32_t(8)); }); });
if (truthy(get(st4_81570, NM(757), SITE(127590)))) {
(void)({ const Value t205172 = self; ({ const Value t205173[] = {TX(12664), Value(function(w13829, "", 0, {K_81604, L2_81605, self}, 2))}; invoke(t205172, NM(265), SITE(127591), t205173, uint32_t(2)); }); });
}
for (Walk t205174(({ const Value t205176 = get(st4_81570, NM(3096), SITE(127592)); truthy(t205176) ? t205176 : Value(array()); })); t205174.next();) { const Value t205175 = listOf(t205174.now()); Value w2_81671 = element(t205175, 0.0); Value q2_81672 = element(t205175, 1.0);
(void)({ const Value t205177 = w2_81671; ({ const Value t205178[] = {self, q2_81672}; invoke(t205177, NM(2655), SITE(127593), t205178, uint32_t(2)); }); });
}
(void)({ const Value t205179 = g_81575; ({ const Value t205180[] = {get(g_81575, NM(1675), SITE(127594))}; invoke(t205179, NM(1676), SITE(127595), t205180, uint32_t(1)); }); });
(void)({ const Value t205181 = Value(array()); set(self, NM(436), t205181, SITE(127596)); t205181; });
{
Value on13_81673 = ({ const Value t205182[] = {get(L2_81605, NM(179), SITE(127597)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t205182, uint32_t(3)); });
if (less(on13_81673, Value(0.02), 1)) {
{
for (Walk t205183(near11_81627); t205183.next();) { Value q2_81674 = t205183.now();
if (((num(get(q2_81674, NM(81), SITE(127598))) - num(s2_81573)) < 260.0)) {
{
for (Walk t205184(get(q2_81674, NM(218), SITE(127599))); t205184.next();) { Value l_81675 = t205184.now();
if (truthy(get(l_81675, NM(1629), SITE(127600)))) {
(void)({ const Value t205185 = get(self, NM(436), SITE(127601)); ({ const Value t205186[] = {listed({Value((num(({ Value t205187 = element(get(l_81675, NM(571), SITE(127602)), 0.0); add(t205187, get(q2_81674, NM(0), SITE(127603))); })) - num(ex_81597))), Value((num(({ Value t205188 = element(get(l_81675, NM(571), SITE(127604)), 1.0); add(t205188, get(q2_81674, NM(33), SITE(127605))); })) - num(ey_81598))), Value((num(({ Value t205189 = element(get(l_81675, NM(571), SITE(127606)), 2.0); add(t205189, get(q2_81674, NM(74), SITE(127607))); })) - num(ez_81599))), Value((num(on13_81673) * Jmin(1.0, (num(get(l_81675, NM(100), SITE(127608))) / 0.7)))), get(l_81675, NM(99), SITE(127609))})}; invoke(t205185, NM(5), SITE(127610), t205186, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
if (truthy(get(st4_81570, NM(1003), SITE(127611)))) {
{
Value q2_81676 = ({ const Value t205190 = T4_81576; ({ const Value t205191[] = {s2_81573, Value(object())}; invoke(t205190, NM(6), SITE(127612), t205191, uint32_t(2)); }); });
(void)({ const Value t205192 = self; ({ const Value t205193[] = {get(get(st4_81570, NM(1003), SITE(127613)), NM(1724), SITE(127614)), listed({({ Value t205194 = get(q2_81676, NM(0), SITE(127615)); add(t205194, Value((std::cos(num(get(q2_81676, NM(100), SITE(127616)))) * num(side7_81586)))); }), get(q2_81676, NM(33), SITE(127617)), ({ Value t205195 = get(q2_81676, NM(74), SITE(127618)); add(t205195, Value((std::sin(num(get(q2_81676, NM(100), SITE(127619)))) * num(side7_81586)))); })}), ({ Value t205197 = get(q2_81676, NM(100), SITE(127620)); add(t205197, ({ const Value t205196 = get(get(st4_81570, NM(1003), SITE(127621)), NM(100), SITE(127622)); truthy(t205196) ? t205196 : Value(0.0); })); }), Value(std::atan(gr_81591)), Value(0.0), listed({get(K_81604, NM(1134), SITE(127623)), ({ const Value t205198 = get(get(st4_81570, NM(1003), SITE(127624)), NM(510), SITE(127625)); truthy(t205198) ? t205198 : Value(0.0); }), get(K_81604, NM(1134), SITE(127626))}), K_81604, L2_81605}; invoke(t205192, NM(31), SITE(127627), t205193, uint32_t(8)); }); });
}
}
(void)({ const Value t205199 = gl_81574; ({ const Value t205200[] = {TX(2248), made(SHAPE(570), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t205199, NM(568), SITE(127628), t205200, uint32_t(2)); }); });

bool glowing_81632 = less(get(L2_81605, NM(179), SITE(127629)), Value(0.03), 1);
if (!truthy(inside9_81625)) {
{
(void)f13832(Value(function(w13833, "", 1, {gl_81574, sc_81607, s2_81573, eye3_81595, lit6_81608, self}, 2)), glowing_81632, g_81575);
(void)({ const Value t205201 = gl_81574; ({ const Value t205202[] = {TX(490), listed({Value(0.0), Value(0.0)})}; invoke(t205201, NM(150), SITE(127630), t205202, uint32_t(2)); }); });
}
}
(void)({ const Value t205203 = gl_81574; ({ const Value t205204[] = {TX(12624), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t205203, NM(150), SITE(127631), t205204, uint32_t(2)); }); });
(void)({ const Value t205205 = gl_81574; ({ const Value t205206[] = {TX(12625), listed({Value(1.0), Value(0.0), Value((G.TREES3_3106 * 0.96)), Value(0.0)})}; invoke(t205205, NM(150), SITE(127632), t205206, uint32_t(2)); }); });
if (truthy(get(sc_81607, NM(2354), SITE(127633)))) {
{
(void)({ const Value t205207 = gl_81574; ({ const Value t205208[] = {({ const Value t205209 = get(sc_81607, NM(1283), SITE(127634)); ({ const Value t205210[] = {get(sc_81607, NM(2354), SITE(127635))}; invoke(t205209, NM(147), SITE(127636), t205210, uint32_t(1)); }); })}; invoke(t205207, NM(887), SITE(127637), t205208, uint32_t(1)); }); });
for (Walk t205211(wood4_81630); t205211.next();) { Value q2_81687 = t205211.now();
{
(void)({ const Value t205212 = g_81575; ({ const Value t205213[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_81687, NM(81), SITE(127638))) - num(s2_81573)) < 160.0))}; invoke(t205212, NM(3097), SITE(127639), t205213, uint32_t(4)); }); });
(void)({ const Value t205214 = gl_81574; ({ const Value t205215[] = {TX(2292), f13821(q2_81687, ex_81597, ey_81598, ez_81599)}; invoke(t205214, NM(150), SITE(127640), t205215, uint32_t(2)); }); });
(void)({ const Value t205216 = gl_81574; ({ const Value t205217[] = {get(q2_81687, NM(859), SITE(127641))}; invoke(t205216, NM(271), SITE(127642), t205217, uint32_t(1)); }); });
}
}
(void)({ const Value t205218 = g_81575; ({ const Value t205219[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205218, NM(3097), SITE(127643), t205219, uint32_t(4)); }); });
}
}
(void)({ Value t205221; t205221 = ({ const Value t205222 = get(self, NM(291), SITE(127644)); if (t205222.none()) goto L205220; ({ const Value t205223[] = {near11_81627, wide4_81628, O2_81626}; invoke(t205222, NM(305), SITE(127645), t205223, uint32_t(3)); }); }); L205220: t205221; });
if (truthy(get(self, NM(291), SITE(127646)))) {
{
(void)({ const Value t205224 = gl_81574; ({ const Value t205225[] = {TX(2248)}; invoke(t205224, NM(568), SITE(127647), t205225, uint32_t(1)); }); });
(void)({ const Value t205226 = gl_81574; ({ const Value t205227[] = {TX(12625), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), Value(0.0)})}; invoke(t205226, NM(150), SITE(127648), t205227, uint32_t(2)); }); });
}
}
(void)f13832(Value(function(w13836, "", 1, {gl_81574, near11_81627, s2_81573, O2_81626, lit6_81608, ex_81597, ey_81598, ez_81599}, 2)), glowing_81632, g_81575);
(void)({ const Value t205228 = gl_81574; ({ const Value t205229[] = {TX(12625), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), Value(0.0)})}; invoke(t205228, NM(150), SITE(127649), t205229, uint32_t(2)); }); });
(void)({ Value t205231; t205231 = ({ const Value t205232 = get(self, NM(291), SITE(127650)); if (t205232.none()) goto L205230; ({ const Value t205233[] = {near11_81627, wide4_81628, O2_81626}; invoke(t205232, NM(3098), SITE(127651), t205233, uint32_t(3)); }); }); L205230: t205231; });
(void)({ const Value t205234 = gl_81574; ({ const Value t205235[] = {TX(2248)}; invoke(t205234, NM(568), SITE(127652), t205235, uint32_t(1)); }); });
if (truthy(({ const Value t205236 = get(st4_81570, NM(757), SITE(127653)); !truthy(t205236) ? t205236 : Value(!truthy(get(W6_81577, NM(63), SITE(127654)))); }))) {
{
(void)({ const Value t205237 = gl_81574; ({ const Value t205238[] = {TX(12624), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t205237, NM(150), SITE(127655), t205238, uint32_t(2)); }); });
Value yard3_81693 = ({ const Value t205241 = ({ const Value t205239 = self; ({ const Value t205240[] = {TX(2672), Value(function(w13838, "", 0, {K_81604, st4_81570, s2_81573, self}, 2))}; invoke(t205239, NM(265), SITE(127656), t205240, uint32_t(2)); }); }); truthy(t205241) ? t205241 : Value(array()); }); Value alive2_81694 = ({ const Value t205244 = ({ const Value t205242 = self; ({ const Value t205243[] = {TX(3797), Value(function(w13839, "", 0, {K_81604, st4_81570, s2_81573, self}, 2))}; invoke(t205242, NM(265), SITE(127657), t205243, uint32_t(2)); }); }); truthy(t205244) ? t205244 : Value(array()); });
(void)({ const Value t205245 = self; ({ const Value t205246[] = {TX(1714), Value(function(w13840, "", 0, {K_81604, s2_81573, yard3_81693, alive2_81694, self}, 2))}; invoke(t205245, NM(265), SITE(127658), t205246, uint32_t(2)); }); });
(void)({ const Value t205247 = self; ({ const Value t205248[] = {TX(1671), Value(function(w13841, "", 0, {K_81604, st4_81570, s2_81573, self}, 2))}; invoke(t205247, NM(265), SITE(127659), t205248, uint32_t(2)); }); });
}
}
Value fwd_81634 = listed({Value(std::sin(num(get(me_81587, NM(100), SITE(127660))))), Value(0.0), Value((-std::cos(num(get(me_81587, NM(100), SITE(127661))))))}); Value rgt_81635 = listed({Value(std::cos(num(get(me_81587, NM(100), SITE(127662))))), Value(0.0), Value(std::sin(num(get(me_81587, NM(100), SITE(127663)))))}); double gust2_81636 = (truthy(get(here3_81606, NM(427), SITE(127665))) ? 0.0 : (truthy(get(here3_81606, NM(209), SITE(127664))) ? 0.5 : 1.0)); Value wind_81637 = ({ const Value t205249 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t205250[] = {Value(function(w13842, "", 1, {Value(gust2_81636), here3_81606, fwd_81634, rgt_81635}, 2))}; invoke(t205249, NM(41), SITE(127666), t205250, uint32_t(1)); }); }); Value v_81638 = ({ const Value t205251 = get(st4_81570, NM(141), SITE(127667)); truthy(t205251) ? t205251 : Value(0.0); });
(void)({ const Value t205252 = gl_81574; ({ const Value t205253[] = {TX(1568), made(SHAPE(1954), {Value(0.0), Value(150.0), ({ const Value t205254 = wind_81637; ({ const Value t205255[] = {Value(function(w13843, "", 1, {}, 2))}; invoke(t205254, NM(41), SITE(127668), t205255, uint32_t(1)); }); })})}; invoke(t205252, NM(568), SITE(127669), t205253, uint32_t(2)); }); });
for (Walk t205256(near11_81627); t205256.next();) { Value q2_81697 = t205256.now();
if (truthy(({ const Value t205258 = get(q2_81697, NM(802), SITE(127670)); !truthy(t205258) ? t205258 : Value(({ Value t205257 = get(q2_81697, NM(81), SITE(127671)); less(t205257, add(s2_81573, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t205259 = gl_81574; ({ const Value t205260[] = {get(q2_81697, NM(3019), SITE(127672))}; invoke(t205259, NM(887), SITE(127673), t205260, uint32_t(1)); }); });
(void)({ const Value t205261 = gl_81574; ({ const Value t205262[] = {TX(2292), f13821(q2_81697, ex_81597, ey_81598, ez_81599)}; invoke(t205261, NM(150), SITE(127674), t205262, uint32_t(2)); }); });
(void)({ const Value t205263 = gl_81574; ({ const Value t205264[] = {get(q2_81697, NM(802), SITE(127675))}; invoke(t205263, NM(271), SITE(127676), t205264, uint32_t(1)); }); });
}
}
}
if (truthy(get(W6_81577, NM(63), SITE(127677)))) {
{
(void)({ const Value t205265 = gl_81574; ({ const Value t205266[] = {TX(2282), made(SHAPE(1955), {Value(0.0), ({ const Value t205270 = ({ Value t205268; t205268 = ({ const Value t205269 = get(st4_81570, NM(63), SITE(127678)); if (t205269.none()) goto L205267; get(t205269, NM(2149), SITE(127679)); }); L205267: t205268; }); !t205270.none() ? t205270 : Value(0.2); })})}; invoke(t205265, NM(568), SITE(127680), t205266, uint32_t(2)); }); });
for (Walk t205271(near11_81627); t205271.next();) { Value q2_81698 = t205271.now();
if (truthy(({ const Value t205272 = get(q2_81698, NM(1670), SITE(127681)); !truthy(t205272) ? t205272 : get(q2_81698, NM(3020), SITE(127682)); }))) {
{
(void)({ const Value t205273 = gl_81574; ({ const Value t205274[] = {get(q2_81698, NM(3020), SITE(127683))}; invoke(t205273, NM(887), SITE(127684), t205274, uint32_t(1)); }); });
(void)({ const Value t205275 = gl_81574; ({ const Value t205276[] = {TX(2292), f13821(q2_81698, ex_81597, ey_81598, ez_81599)}; invoke(t205275, NM(150), SITE(127685), t205276, uint32_t(2)); }); });
(void)({ const Value t205277 = gl_81574; ({ const Value t205278[] = {get(q2_81698, NM(1670), SITE(127686))}; invoke(t205277, NM(271), SITE(127687), t205278, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t205279 = get(st4_81570, NM(757), SITE(127688)); !truthy(t205279) ? t205279 : Value(!truthy(get(st4_81570, NM(474), SITE(127689)))); }))) {
(void)({ const Value t205280 = self; ({ const Value t205281[] = {K_81604, L2_81605, st4_81570, s2_81573, side7_81586, wind_81637, time_81578}; invoke(t205280, NM(3099), SITE(127690), t205281, uint32_t(7)); }); });
}
double px3_81639 = (1.0 / (num(f3_81602) * num(dpr2_81609)));
(void)({ const Value t205282 = get(self, NM(1819), SITE(127691)); ({ const Value t205283[] = {self, K_81604, L2_81605, made(SHAPE(1956), {eye3_81595, listed({Value((num(element(fwd_81634, 0.0)) * num(v_81638))), Value((num(v_81638) * gr_81591)), Value((num(element(fwd_81634, 2.0)) * num(v_81638)))}), wind_81637, dt_81579, Value(px3_81639), get(self, NM(2226), SITE(127692)), Value((num(add(get(me_81587, NM(33), SITE(127693)), Value(0.02))) - num(ey_81598))), Value(gr_81591)})}; invoke(t205282, NM(271), SITE(127694), t205283, uint32_t(4)); }); });
(void)({ const Value t205284 = g_81575; ({ const Value t205285[] = {get(g_81575, NM(3030), SITE(127695))}; invoke(t205284, NM(2980), SITE(127696), t205285, uint32_t(1)); }); });
(void)({ const double t205286 = 0.0; set(self, NM(3071), Value(t205286), SITE(127697)); t205286; });
(void)({ const bool t205287 = !in__81583; set(self, NM(3068), Value(t205287), SITE(127698)); t205287; });
{
double k_81699 = (truthy(get(st4_81570, NM(757), SITE(127700))) ? ({ double t205289 = (0.17 * num(({ const Value t205288[] = {v_81638, Value(50.0), Value(90.0)}; call(G.ease_28, undefined, t205288, uint32_t(3)); }))); (t205289 * num(get(L2_81605, NM(179), SITE(127699)))); }) : 0.0);
(void)({ const double t205290 = k_81699; set(self, NM(356), Value(t205290), SITE(127701)); t205290; });
(void)({ const Value t205291 = ((k_81699 > 0.004) ? listed({Value(((num(element(fwd_81634, 0.0)) * num(v_81638)) * k_81699)), Value(((num(v_81638) * gr_81591) * k_81699)), Value(((num(element(fwd_81634, 2.0)) * num(v_81638)) * k_81699))}) : null); set(self, NM(792), t205291, SITE(127702)); t205291; });
}
(void)({ const Value t205292 = self; ({ const Value t205293[] = {near11_81627, K_81604, L2_81605, s2_81573, time_81578}; invoke(t205292, NM(26), SITE(127703), t205293, uint32_t(5)); }); });
(void)({ Value t205295; t205295 = ({ const Value t205296 = get(self, NM(291), SITE(127704)); if (t205296.none()) goto L205294; invoke(t205296, NM(1437), SITE(127705), nullptr, uint32_t(0)); }); L205294: t205295; });
if (truthy(get(W6_81577, NM(63), SITE(127706)))) {
(void)f3798(self, st4_81570);
}
for (Walk t205297(({ const Value t205299 = get(st4_81570, NM(3096), SITE(127707)); truthy(t205299) ? t205299 : Value(array()); })); t205297.next();) { const Value t205298 = listOf(t205297.now()); Value w2_81700 = element(t205298, 0.0); Value q2_81701 = element(t205298, 1.0);
(void)({ const Value t205300 = w2_81700; ({ const Value t205301[] = {self, q2_81701}; invoke(t205300, NM(3100), SITE(127708), t205301, uint32_t(2)); }); });
}
for (Walk t205302(({ const Value t205304 = get(get(self, NM(3058), SITE(127709)), NM(218), SITE(127710)); truthy(t205304) ? t205304 : Value(array()); })); t205302.next();) { const Value t205303 = listOf(t205302.now()); Value p_81702 = element(t205303, 0.0); Value c3_81703 = element(t205303, 1.0); Value a2_81704 = element(t205303, 2.0);
(void)({ const Value t205305 = self; ({ const Value t205306[] = {({ const Value t205307 = p_81702; ({ const Value t205308[] = {Value(function(w13844, "", 2, {self}, 2))}; invoke(t205307, NM(41), SITE(127711), t205308, uint32_t(1)); }); }), Value((1.1 + (({ Value t205309 = element(p_81702, 0.0); Jhypot(num(t205309), num(element(p_81702, 2.0))); }) * 0.006))), c3_81703, Value((num(a2_81704) * num(get(get(self, NM(3058), SITE(127712)), NM(179), SITE(127713)))))}; invoke(t205305, NM(794), SITE(127714), t205306, uint32_t(4)); }); });
}
if (truthy(get(st4_81570, NM(757), SITE(127715)))) {
(void)({ const Value t205310 = get(self, NM(947), SITE(127716)); ({ const Value t205311[] = {self, K_81604, L2_81605, time_81578}; invoke(t205310, NM(280), SITE(127717), t205311, uint32_t(4)); }); });
}
(void)({ const Value t205312 = g_81575; ({ const Value t205313[] = {Value(false)}; invoke(t205312, NM(1677), SITE(127718), t205313, uint32_t(1)); }); });
(void)({ const Value t205314 = g_81575; ({ const Value t205315[] = {get(g_81575, NM(2991), SITE(127719)), get(g_81575, NM(3032), SITE(127720))}; invoke(t205314, NM(3033), SITE(127721), t205315, uint32_t(2)); }); });
(void)({ const Value t205316 = gl_81574; ({ const Value t205317[] = {TX(12623)}; invoke(t205316, NM(568), SITE(127722), t205317, uint32_t(1)); }); });
(void)({ const Value t205318 = g_81575; ({ const Value t205319[] = {element(get(get(get(get(gl_81574, NM(571), SITE(127723)), NM(280), SITE(127724)), NM(818), SITE(127725)), NM(6), SITE(127726)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t205318, NM(1678), SITE(127727), t205319, uint32_t(4)); }); });
(void)({ const Value t205320 = gl_81574; ({ const Value t205321[] = {TX(12623), get(self, NM(3069), SITE(127728)), get(self, NM(3071), SITE(127729))}; invoke(t205320, NM(757), SITE(127730), t205321, uint32_t(3)); }); });
(void)({ const Value t205322 = g_81575; ({ const Value t205323[] = {Value(true)}; invoke(t205322, NM(1677), SITE(127731), t205323, uint32_t(1)); }); });
(void)({ const Value t205324 = g_81575; ({ const Value t205325[] = {get(g_81575, NM(2991), SITE(127732)), get(g_81575, NM(2992), SITE(127733))}; invoke(t205324, NM(3033), SITE(127734), t205325, uint32_t(2)); }); });
(void)({ const Value t205326 = self; ({ const Value t205327[] = {gl_81574, g_81575, made(SHAPE(1957), {v_81638, f3_81602, w_81571, h4_81572, Value(yh_81616), Value(gr_81591), up6_81590, Value((num(get(me_81587, NM(100), SITE(127735))) - num(yaw_81603))), ({ const Value t205329 = ({ const bool t205328 = !cock_81581; !t205328 ? Value(t205328) : get(st4_81570, NM(757), SITE(127736)); }); !truthy(t205329) ? t205329 : get(get(self, NM(947), SITE(127737)), NM(815), SITE(127738)); }), ({ const bool t205330 = hood_81582; !t205330 ? Value(t205330) : hd_81584; }), K_81604, L2_81605})}; invoke(t205326, NM(304), SITE(127739), t205327, uint32_t(3)); }); });
if (truthy(get(W6_81577, NM(63), SITE(127740)))) {
{
(void)f3801(self, st4_81570, lit6_81608);
if (!in__81583) {
(void)f3804(self, st4_81570, lit6_81608);
}
}
}
for (Walk t205331(({ const Value t205333 = get(st4_81570, NM(3096), SITE(127741)); truthy(t205333) ? t205333 : Value(array()); })); t205331.next();) { const Value t205332 = listOf(t205331.now()); Value w2_81707 = element(t205332, 0.0); Value q2_81708 = element(t205332, 1.0);
{
(void)({ const Value t205334 = w2_81707; ({ const Value t205335[] = {self, q2_81708, time_81578, Value(in__81583)}; invoke(t205334, NM(773), SITE(127742), t205335, uint32_t(4)); }); });
if (!cock_81581) {
(void)({ const Value t205336 = w2_81707; ({ const Value t205337[] = {self, q2_81708, lit6_81608}; invoke(t205336, NM(538), SITE(127743), t205337, uint32_t(3)); }); });
}
}
}
(void)({ const Value t205338 = g_81575; ({ const Value t205339[] = {null}; invoke(t205338, NM(2982), SITE(127744), t205339, uint32_t(1)); }); });
(void)({ Value t205341; t205341 = ({ const Value t205342 = g_81575; const Value t205343 = get(t205342, NM(3101), SITE(127745)); if (t205343.none()) goto L205340; ({ const Value t205344[] = {get(g_81575, NM(2975), SITE(127746)), listed({get(g_81575, NM(3102), SITE(127747)), get(g_81575, NM(3103), SITE(127748))})}; call(t205343, t205342, t205344, uint32_t(2)); }); }); L205340: t205341; });
(void)({ Value t205347 = get(self, NM(596), SITE(127751)); ({ const Value t205346 = add(({ const Value t205345 = get(get(self, NM(596), SITE(127749)), NM(951), SITE(127750)); truthy(t205345) ? t205345 : Value(0.0); }), Value(1.0)); set(t205347, NM(951), t205346, SITE(127752)); t205346; }); });
if (truthy(({ const Value t205348 = get(st4_81570, NM(240), SITE(127753)); truthy(t205348) ? t205348 : Value(less(get(st4_81570, NM(570), SITE(127754)), Value(0.001), 2)); }))) {
(void)({ const Value t205349 = g_81575; invoke(t205349, NM(2338), SITE(127755), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t205350 = c2_81568; invoke(t205350, NM(54), SITE(127756), nullptr, uint32_t(0)); });
if (({ Value t205351 = get(st4_81570, NM(570), SITE(127757)); !equal(t205351, ({ 0.0; undefined; })); })) {
(void)({ const Value t205352 = get(st4_81570, NM(570), SITE(127758)); set(c2_81568, NM(151), t205352, SITE(127759)); t205352; });
}
(void)({ const bool t205353 = true; set(c2_81568, NM(1161), Value(t205353), SITE(127760)); t205353; });
if (truthy(get(self, NM(37), SITE(127761)))) {
{
(void)({ const Value t205354 = c2_81568; ({ const Value t205355[] = {add(Value((2.0 * num(get(box10_81569, NM(0), SITE(127762))))), w_81571), Value(0.0)}; invoke(t205354, NM(153), SITE(127763), t205355, uint32_t(2)); }); });
(void)({ const Value t205356 = c2_81568; ({ const Value t205357[] = {Value((-1.0)), Value(1.0)}; invoke(t205356, NM(128), SITE(127764), t205357, uint32_t(2)); }); });
}
}
(void)({ const Value t205358 = c2_81568; ({ const Value t205359[] = {get(self, NM(596), SITE(127765)), get(box10_81569, NM(0), SITE(127766)), get(box10_81569, NM(33), SITE(127767)), w_81571, h4_81572}; invoke(t205358, NM(152), SITE(127768), t205359, uint32_t(5)); }); });
(void)({ const Value t205360 = c2_81568; invoke(t205360, NM(61), SITE(127769), nullptr, uint32_t(0)); });
}
}
Value mixc12_81640 = get(K_81604, NM(189), SITE(127770));
return made(SHAPE(1958), {here3_81606, get(K_81604, NM(300), SITE(127771)), Value((num(w_81571) / 2.0)), Value((num(h4_81572) * 0.8)), Value((num(f3_81602) / num(back4_81585))), Value(false), null, L2_81605, Value(({ Value t205361 = get(K_81604, NM(1134), SITE(127772)); Jmax(num(t205361), num(get(K_81604, NM(1338), SITE(127773)))); })), get(K_81604, NM(1337), SITE(127774)), Value(function(w13845, "tone", 1, {}, 2)), TX(281), f3_81602, Value(yh_81616), Value(hy2_81601), get(gl_81574, NM(2342), SITE(127775)), mixc12_81640});
}
// v 122818
Value w13886(const Call& c) { (void)c;     Value t_81930 = c[0]; 
return ({ const Value t205997 = get(t_81930, NM(28), SITE(128384)); truthy(t205997) ? t205997 : Value(0.0); });
}
// function 123865
Value w13995(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t207221 = listOf(c[0]); Value u_82542 = element(t207221, 0.0); Value v_82543 = element(t207221, 1.0); Value c2_82544 = element(t207221, 2.0); 
return listed({Value((num(u_82542) * num(get(self, NM(81), SITE(129483))))), v_82543, c2_82544});
}
// door 124116
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82754 = c[0]; 
(void)({ const Value t207678 = D9_82754; ({ const Value t207679[] = {({ const Value t207680 = D9_82754; ({ const Value t207681[] = {Value(0.0), Value(60.0)}; invoke(t207680, NM(1175), SITE(129732), t207681, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t207678, NM(192), SITE(129733), t207679, uint32_t(2)); }); });
(void)({ const Value t207682 = D9_82754; ({ const Value t207683[] = {TX(12768), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t207682, NM(154), SITE(129734), t207683, uint32_t(2)); }); });
(void)({ const Value t207684 = D9_82754; ({ const Value t207685[] = {TX(12769), Value(0.4), TX(1408), Value(0.7)}; invoke(t207684, NM(156), SITE(129735), t207685, uint32_t(4)); }); });
(void)({ const Value t207686 = D9_82754; ({ const Value t207687[] = {({ const Value t207688 = D9_82754; ({ const Value t207689[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t207688, NM(204), SITE(129736), t207689, uint32_t(5)); }); }), TX(1408)}; invoke(t207686, NM(154), SITE(129737), t207687, uint32_t(2)); }); });
(void)({ const Value t207690 = D9_82754; ({ const Value t207691[] = {({ const Value t207692 = D9_82754; ({ const Value t207693[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t207692, NM(204), SITE(129738), t207693, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.3)}; invoke(t207690, NM(154), SITE(129739), t207691, uint32_t(4)); }); });
Value I2_82755 = TX(12770);
(void)({ const Value t207694 = D9_82754; ({ const Value t207695[] = {I2_82755, Value(0.4), TX(1408), Value(0.6)}; invoke(t207694, NM(306), SITE(129740), t207695, uint32_t(4)); }); });
(void)({ const Value t207696 = D9_82754; ({ const Value t207697[] = {I2_82755, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t207696, NM(192), SITE(129741), t207697, uint32_t(2)); }); });
(void)({ const Value t207698 = D9_82754; ({ const Value t207699[] = {TX(12771), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t207698, NM(154), SITE(129742), t207699, uint32_t(4)); }); });
(void)({ const Value t207700 = D9_82754; ({ const Value t207701[] = {TX(12772), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t207700, NM(156), SITE(129743), t207701, uint32_t(5)); }); });
(void)({ const Value t207702 = D9_82754; ({ const Value t207703[] = {TX(12773), Value(0.5), TX(1408), Value(0.6)}; invoke(t207702, NM(156), SITE(129744), t207703, uint32_t(4)); }); });
(void)({ const Value t207704[] = {D9_82754, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_3649, undefined, t207704, uint32_t(5)); });
return undefined;
}
// crank3 124788
Value w14087(const Call& c) { (void)c;     Value D9_82895 = c[0]; Value b_82896 = c[1]; Value h4_82897 = c[2]; Value x_82898 = c[3]; Value y_82899 = c[4]; Value t208544 = c[5]; if (t208544.undef()) t208544 = TX(2336); Value col_82900 = t208544; Value t208545 = c[6]; if (t208545.undef()) t208545 = TX(1408); Value tip2_82901 = t208545; 
(void)({ const Value t208546 = D9_82895; ({ const Value t208547[] = {({ const Value t208548 = D9_82895; ({ const Value t208549[] = {b_82896, h4_82897, Value(2.4)}; invoke(t208548, NM(40), SITE(130142), t208549, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208546, NM(154), SITE(130143), t208547, uint32_t(4)); }); });
(void)({ const Value t208550 = D9_82895; ({ const Value t208551[] = {({ const Value t208552 = D9_82895; ({ const Value t208553[] = {b_82896, h4_82897, Value(2.4)}; invoke(t208552, NM(40), SITE(130144), t208553, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208550, NM(306), SITE(130145), t208551, uint32_t(5)); }); });
(void)({ const Value t208554 = D9_82895; ({ const Value t208555[] = {listed({listed({b_82896, h4_82897}), listed({add(b_82896, x_82898), add(h4_82897, y_82899)})}), Value(1.8), col_82900, Value(1.0), Value(3.0)}; invoke(t208554, NM(156), SITE(130146), t208555, uint32_t(5)); }); });
(void)({ const Value t208556 = D9_82895; ({ const Value t208557[] = {listed({listed({Value((num(b_82896) - 0.3)), h4_82897}), listed({Value((num(add(b_82896, x_82898)) - 0.3)), add(h4_82897, y_82899)})}), Value(0.3), TX(1551), Value(0.3), Value(3.0)}; invoke(t208556, NM(156), SITE(130147), t208557, uint32_t(5)); }); });
(void)({ const Value t208558 = D9_82895; ({ const Value t208559[] = {({ const Value t208560 = D9_82895; ({ const Value t208561[] = {add(b_82896, x_82898), add(h4_82897, y_82899), Value(2.0)}; invoke(t208560, NM(40), SITE(130148), t208561, uint32_t(3)); }); }), tip2_82901, Value(1.0), Value(6.0)}; invoke(t208558, NM(154), SITE(130149), t208559, uint32_t(4)); }); });
(void)({ const Value t208562 = D9_82895; ({ const Value t208563[] = {({ const Value t208564 = D9_82895; ({ const Value t208565[] = {add(b_82896, x_82898), add(h4_82897, y_82899), Value(2.0)}; invoke(t208564, NM(40), SITE(130150), t208565, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208562, NM(306), SITE(130151), t208563, uint32_t(5)); }); });
return undefined;
}
// door 124925
Value w14096(const Call& c) { (void)c;     Value D9_82924 = c[0]; 
(void)({ const Value t208707 = D9_82924; ({ const Value t208708[] = {({ const Value t208709 = D9_82924; ({ const Value t208710[] = {Value(0.0), Value(60.0)}; invoke(t208709, NM(1175), SITE(130218), t208710, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), TX(1408), Value(0.42)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t208707, NM(192), SITE(130219), t208708, uint32_t(2)); }); });
Value I2_82925 = TX(12840);
(void)({ const Value t208711 = D9_82924; ({ const Value t208712[] = {I2_82925, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t208711, NM(154), SITE(130220), t208712, uint32_t(2)); }); });
(void)({ const Value t208713 = D9_82924; ({ const Value t208714[] = {I2_82925, listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.7), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t208713, NM(192), SITE(130221), t208714, uint32_t(2)); }); });
(void)({ const Value t208715 = D9_82924; ({ const Value t208716[] = {I2_82925, Value(0.5), TX(1408), Value(0.8)}; invoke(t208715, NM(306), SITE(130222), t208716, uint32_t(4)); }); });
(void)({ const Value t208717 = D9_82924; ({ const Value t208718[] = {TX(12910), Value(0.5), TX(1408), Value(0.7)}; invoke(t208717, NM(156), SITE(130223), t208718, uint32_t(4)); }); });
(void)({ const Value t208719 = D9_82924; ({ const Value t208720[] = {TX(12911), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t208719, NM(156), SITE(130224), t208720, uint32_t(4)); }); });
(void)({ const Value t208721 = D9_82924; ({ const Value t208722[] = {({ const Value t208723 = D9_82924; ({ const Value t208724[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t208723, NM(204), SITE(130225), t208724, uint32_t(5)); }); }), TX(1408)}; invoke(t208721, NM(154), SITE(130226), t208722, uint32_t(2)); }); });
(void)({ const Value t208725 = D9_82924; ({ const Value t208726[] = {TX(12912), Value(1.4), TX(2317), Value(1.0), Value(2.0)}; invoke(t208725, NM(156), SITE(130227), t208726, uint32_t(5)); }); });
(void)({ const Value t208727 = D9_82924; ({ const Value t208728[] = {TX(12913), Value(1.2), TX(1408), Value(1.0), Value(3.0)}; invoke(t208727, NM(156), SITE(130228), t208728, uint32_t(5)); }); });
return undefined;
}
// Y 125877
double f14175(Value d_83242, Value cy_83206, Value fy2_83232, double w_83238, Value k_83204) { 
return (num(cy_83206) - (num(add(fy2_83232, Value((std::sin(w_83238) * num(d_83242))))) * num(k_83204)));
}
// extras 127006
Value w14364(const Call& c) { (void)c;      
return undefined;
}
// function 127013
Value w14369(const Call& c) { (void)c;   const Value p_83636 = c.fn->held_()[0]; const Value r_83638 = c.fn->held_()[1];  const Value t210974 = listOf(c[0]); Value x_83639 = element(t210974, 0.0); Value y_83640 = element(t210974, 1.0); Value n3_83641 = c[1]; 
return ({ const Value t210975 = p_83636; ({ const Value t210976[] = {x_83639, y_83640, Value(function(w14370, "", 1, {n3_83641, r_83638}, 2))}; invoke(t210975, NM(404), SITE(131649), t210976, uint32_t(3)); }); });
}
// function 127287
Value w14396(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_83720 = c.fn->held_()[0];  Value p2_83724 = c[0]; 
return ({ const Value t211143[] = {p2_83724, Value((num(h4_83720) * 0.085))}; call(G.spud_3788, undefined, t211143, uint32_t(2)); });
}
// scratch 127741
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value o_83926 = c[0]; Value u_83927 = c[1]; 
(void)({ const Value t211477[] = {o_83926, Value(G.STAND2_3835), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t211478[] = {u_83927}; call(G.ease9_3818, undefined, t211478, uint32_t(1)); }))))), TX(743), TX(761)}; call(G.pose2_3851, undefined, t211477, uint32_t(6)); });
(void)({ const Value t211479 = o_83926; const Value t211480 = Value(11.0); const Value t211481 = element(t211479, t211480); const Value t211482 = add(t211481, Value(({ double t211484 = (0.025 * std::sin((num(u_83927) * 19.0))); (t211484 * num(({ const Value t211483[] = {Value(((num(u_83927) * 3.0) - 0.8))}; call(G.ease9_3818, undefined, t211483, uint32_t(1)); }))); }))); put(t211479, t211480, t211482); t211482; });
(void)({ const Value t211485 = o_83926; const Value t211486 = Value(12.0); const Value t211487 = element(t211485, t211486); const Value t211488 = add(t211487, Value((0.02 * std::cos((num(u_83927) * 19.0))))); put(t211485, t211486, t211488); t211488; });
return undefined;
}
// kneel 127779
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value o_83945 = c[0]; Value u_83946 = c[1]; 
(void)({ const Value t211538[] = {o_83945, Value(0.5), Value(16.0), Value(24.0), TX(13237), TX(166)}; call(G.pose2_3851, undefined, t211538, uint32_t(6)); });
(void)({ const double t211539 = 0.28; put(o_83945, Value(3.0), Value(t211539)); t211539; });
(void)({ const double t211540 = (-0.3); put(o_83945, Value(6.0), Value(t211540)); t211540; });
(void)({ const double t211541 = 0.165; put(o_83945, Value(7.0), Value(t211541)); t211541; });
(void)({ const double t211542 = ((-62.0) * G.D5_3811); put(o_83945, Value(8.0), Value(t211542)); t211542; });
(void)({ const Value t211543 = o_83945; const Value t211544 = Value(11.0); const Value t211545 = element(t211543, t211544); const Value t211546 = add(t211545, Value((0.05 * std::sin((num(u_83946) * 2.2))))); put(t211543, t211544, t211546); t211546; });
return undefined;
}
// sit 127903
Value w14463(const Call& c) { Globals& G = *now_; (void)c;     Value o_84001 = c[0]; Value u_84002 = c[1]; 
(void)({ const Value t211689[] = {o_84001, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t211690 = (9.0 * std::sin((num(u_84002) * 3.4))); (t211690 * ((less(u_84002, Value(0.5), 1) && less(u_84002, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13241), TX(13241)}; call(G.pose2_3851, undefined, t211689, uint32_t(6)); });
(void)({ const double t211691 = 0.62; put(o_84001, Value(3.0), Value(t211691)); t211691; });
(void)({ const double t211692 = G.AN_3831; put(o_84001, Value(4.0), Value(t211692)); t211692; });
(void)({ const double t211693 = (34.0 * G.D5_3811); put(o_84001, Value(5.0), Value(t211693)); t211693; });
(void)({ const double t211694 = 0.44; put(o_84001, Value(6.0), Value(t211694)); t211694; });
(void)({ const double t211695 = G.AN_3831; put(o_84001, Value(7.0), Value(t211695)); t211695; });
(void)({ const double t211696 = (6.0 * G.D5_3811); put(o_84001, Value(8.0), Value(t211696)); t211696; });
return undefined;
}
// settles 128656
Value w14507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_84186 = c[0]; Value h4_84187 = c[1]; 
return Value((((less(h4_84187, Value(0.35), 1) && (std::sin(((num(kmh_84186) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t212284 = listed({TX(1209), TX(3600), TX(7993)}); ({ const Value t212285[] = {get(self, NM(9), SITE(132564))}; invoke(t212284, NM(241), SITE(132565), t212285, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_84186) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_84187)))) : (-1.0)));
}
// driver 128725
Value w14513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84218 = c[0]; Value layer_84219 = c[1]; 
Value a2_84220 = ({ const Value t212416 = ({ const Value t212415[] = {TX(4129), x_84218, layer_84219}; construct(G.Actor2_3859, t212415, uint32_t(3)); }); set(self, NM(1621), t212416, SITE(132675)); t212416; }); Value coat3_84221 = (equal(element(({ const Value t212417 = get(self, NM(990), SITE(132677)); truthy(t212417) ? t212417 : TX(26); }), 0.0), TX(1325)) ? get(self, NM(990), SITE(132676)) : TX(527)); double n3_84222 = ({ double t212418 = (num(get(self, NM(78), SITE(132678))) * 7.0); Jmod(t212418, num(lengthOf(G.SUITS2_3856, SITE(132679)))); }); Value s2_84223 = ({ const Value t212423 = ({ const Value t212421 = ({ const Value t212419 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t212420[] = {Value(function(w14514, "", 1, {Value(n3_84222)}, 2))}; invoke(t212419, NM(41), SITE(132680), t212420, uint32_t(1)); }); }); ({ const Value t212422[] = {Value(function(w14515, "", 1, {coat3_84221}, 2))}; invoke(t212421, NM(326), SITE(132681), t212422, uint32_t(1)); }); }); truthy(t212423) ? t212423 : element(G.SUITS2_3856, 2.0); });
(void)({ const Value t212426 = ({ const Value t212425 = ({ Obj* t212424 = object(3); copyInto(t212424, get(G.LOOKS3_3855, NM(1072), SITE(132682))); t212424->put(NM(134), element(s2_84223, 0.0)); t212424->put(NM(305), element(s2_84223, 1.0)); Value{t212424}; }); set(a2_84220, NM(351), t212425, SITE(132683)); t212425; }); set(a2_84220, NM(799), t212426, SITE(132684)); t212426; });
if (truthy(get(self, NM(838), SITE(132685)))) {
(void)({ const bool t212427 = false; set(a2_84220, NM(1015), Value(t212427), SITE(132686)); t212427; });
}
(void)({ const Value t212428 = get(self, NM(101), SITE(132687)); ({ const Value t212429[] = {a2_84220}; invoke(t212428, NM(5), SITE(132688), t212429, uint32_t(1)); }); });
return a2_84220;
}
// one 129878
Value w14586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84833 = c[0]; Value v_84834 = c[1]; Value a2_84835 = c[2]; 
Value T4_84836 = get(self, NM(248), SITE(134346)); Value B8_84837 = get(a2_84835, NM(799), SITE(134347));
(void)({ const Value t214400 = (truthy(({ const Value t214399 = T4_84836; truthy(t214399) ? t214399 : get(self, NM(3241), SITE(134352)); })) ? ({ Obj* t214393 = object(3); copyInto(t214393, B8_84837); t214393->put(NM(195), ({ const Value t214394 = get(self, NM(3241), SITE(134348)); truthy(t214394) ? t214394 : G.EDGE2_3854; })); copyInto(t214393, (truthy(T4_84836) ? ({ const Value t214395 = global(NM(2), SITE(134349)); ({ const Value t214396[] = {({ const Value t214397 = listed({TX(638), TX(6451), TX(729), TX(13274), TX(13275), TX(4366)}); ({ const Value t214398[] = {Value(function(w14587, "", 1, {T4_84836, B8_84837}, 2))}; invoke(t214397, NM(41), SITE(134350), t214398, uint32_t(1)); }); })}; invoke(t214395, NM(1053), SITE(134351), t214396, uint32_t(1)); }); }) : Value(0.0))); Value{t214393}; }) : B8_84837); set(a2_84835, NM(351), t214400, SITE(134353)); t214400; });
Value X_84838 = ({ const Value t214401 = v_84834; ({ const Value t214402[] = {get(a2_84835, NM(0), SITE(134354))}; invoke(t214401, NM(76), SITE(134355), t214402, uint32_t(1)); }); }); Value k_84839 = get(v_84834, NM(107), SITE(134356)); double late_84840 = ({ Value t214404 = get(a2_84835, NM(1143), SITE(134357)); (num(t214404) - num(({ const Value t214403 = get(a2_84835, NM(822), SITE(134358)); truthy(t214403) ? t214403 : Value(0.0); }))); });
if (((less(X_84838, Value((-40.0)), 0) || less(X_84838, add(get(v_84834, NM(32), SITE(134359)), Value(40.0)), 1)) || (late_84840 < 0.0))) {
return undefined;
}
if (truthy(get(a2_84835, NM(3172), SITE(134360)))) {
(void)({ const Value t214406 = ({ const Value t214405[] = {Value((late_84840 / num(get(a2_84835, NM(3172), SITE(134361)))))}; call(G.clamp18_3816, undefined, t214405, uint32_t(1)); }); set(a2_84835, NM(570), t214406, SITE(134362)); t214406; });
}
if (truthy(({ const Value t214409 = ({ const Value t214408 = get(a2_84835, NM(949), SITE(134363)); !truthy(t214408) ? t214408 : Value(({ Value t214407 = get(a2_84835, NM(1143), SITE(134364)); less(t214407, get(a2_84835, NM(949), SITE(134365)), 0); })); }); !truthy(t214409) ? t214409 : Value(!truthy(get(a2_84835, NM(2410), SITE(134366)))); }))) {
return undefined;
}
(void)({ const Value t214410 = x_84833; invoke(t214410, NM(54), SITE(134367), nullptr, uint32_t(0)); });
if (truthy(({ const Value t214412 = get(a2_84835, NM(949), SITE(134368)); !truthy(t214412) ? t214412 : Value(({ Value t214411 = get(a2_84835, NM(1143), SITE(134369)); less(t214411, get(a2_84835, NM(949), SITE(134370)), 0); })); }))) {
{
Value d_84842 = get(self, NM(826), SITE(134371)); Value ox_84843 = ({ const Value t214413 = v_84834; ({ const Value t214414[] = {get(self, NM(297), SITE(134372))}; invoke(t214413, NM(76), SITE(134373), t214414, uint32_t(1)); }); });
(void)({ const Value t214415 = x_84833; invoke(t214415, NM(132), SITE(134374), nullptr, uint32_t(0)); });
if (truthy(({ const Value t214416 = get(self, NM(841), SITE(134375)); !truthy(t214416) ? t214416 : get(a2_84835, NM(2410), SITE(134376)); }))) {
{
(void)({ const Value t214417 = self; ({ const Value t214418[] = {x_84833, ox_84843, get(v_84834, NM(33), SITE(134377)), k_84839}; invoke(t214417, NM(1052), SITE(134378), t214418, uint32_t(4)); }); });
if (({ Value t214419 = get(a2_84835, NM(1143), SITE(134379)); less(t214419, Value((num(get(a2_84835, NM(949), SITE(134380))) * 0.7)), 1); })) {
(void)({ const Value t214420 = x_84833; ({ const Value t214421[] = {add(ox_84843, Value((num(element(d_84842, 0.0)) * num(k_84839)))), Value(({ Value t214422 = get(v_84834, NM(33), SITE(134381)); (num(t214422) - (num(add(element(d_84842, 2.0), Value(0.02))) * num(k_84839))); })), Value((({ Value t214423 = element(d_84842, 1.0); (num(t214423) - num(element(d_84842, 0.0))); }) * num(k_84839))), Value((num(element(d_84842, 2.0)) * num(k_84839)))}; invoke(t214420, NM(227), SITE(134382), t214421, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t214424 = x_84833; ({ const Value t214425[] = {add(ox_84843, Value((num(element(d_84842, 0.0)) * num(k_84839)))), Value(({ Value t214426 = get(v_84834, NM(33), SITE(134383)); (num(t214426) - (num(element(d_84842, 3.0)) * num(k_84839))); })), Value((({ Value t214427 = element(d_84842, 1.0); (num(t214427) - num(element(d_84842, 0.0))); }) * num(k_84839))), Value((({ Value t214429 = element(d_84842, 3.0); (num(t214429) - num((({ Value t214428 = get(a2_84835, NM(1143), SITE(134384)); less(t214428, Value((num(get(a2_84835, NM(949), SITE(134385))) * 0.75)), 1); }) ? Value(0.0) : element(d_84842, 2.0)))); }) * num(k_84839)))}; invoke(t214424, NM(227), SITE(134386), t214425, uint32_t(4)); }); });
}
(void)({ const Value t214430 = x_84833; invoke(t214430, NM(254), SITE(134387), nullptr, uint32_t(0)); });
}
}
(void)f4177(x_84833, X_84838, get(v_84834, NM(33), SITE(134388)), k_84839, a2_84835);
(void)({ const Value t214431 = x_84833; invoke(t214431, NM(61), SITE(134389), nullptr, uint32_t(0)); });
return undefined;
}
// broken 131228
Value w14688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85529 = c[0]; Value rival_85530 = c[1]; Value dt_85531 = c[2]; Value s2_85532 = c[3]; 
Value sc_85533 = get(self, NM(2108), SITE(136124)); Value a2_85534 = ({ Value t216298 = G.ART_1119; element(t216298, get(self, NM(9), SITE(136125))); }); Value g_85535 = get(sc_85533, NM(2929), SITE(136126)); Value W6_85536 = ({ const Value t216300 = self; Value t216299 = get(t216300, NM(1412), SITE(136127)); if (!truthy(t216299)) { t216299 = construct(get(self, NM(3280), SITE(136129)), nullptr, uint32_t(0)); set(t216300, NM(1412), t216299, SITE(136128)); } t216299; }); Value l_85537 = Value(array());
if (truthy(({ const Value t216301 = get(sc_85533, NM(395), SITE(136130)); !truthy(t216301) ? t216301 : g_85535; }))) {
{
Value coat3_85548 = get(({ const Value t216302[] = {get(self, NM(9), SITE(136131))}; call(G.worn_1078, undefined, t216302, uint32_t(1)); }), NM(99), SITE(136132)); Value k_85549 = add(add(get(self, NM(9), SITE(136133)), TX(470)), coat3_85548);
if (!equal(({ Value t216304; t216304 = ({ const Value t216305 = get(W6_85536, NM(99), SITE(136134)); if (t216305.none()) goto L216303; get(t216305, NM(1), SITE(136135)); }); L216303: t216304; }), k_85549)) {
(void)({ const Value t216306 = W6_85536; ({ const Value t216307[] = {({ Obj* t216308 = object(2); copyInto(t216308, ({ Value t216309 = get(self, NM(9), SITE(136136)); Value t216310 = get(sc_85533, NM(9), SITE(136137)); f14689(t216309, t216310, get(sc_85533, NM(368), SITE(136138)), coat3_85548, k_85549); })); t216308->put(NM(1805), Value(({ Value t216312 = get(get(sc_85533, NM(99), SITE(136139)), NM(1805), SITE(136140)); (num(t216312) - (num(({ Value t216311 = get(g_85535, NM(507), SITE(136141)); add(t216311, get(g_85535, NM(509), SITE(136142))); })) / 2.0)); }))); Value{t216308}; })}; invoke(t216306, NM(898), SITE(136143), t216307, uint32_t(1)); }); });
}
(void)({ const Value t216313 = W6_85536; ({ const Value t216314[] = {sc_85533, Value(({ Value t216319 = ({ Value t216316 = get(sc_85533, NM(297), SITE(136144)); add(t216316, Value((num(({ Value t216315 = get(g_85535, NM(507), SITE(136145)); add(t216315, get(g_85535, NM(509), SITE(136146))); })) / 2.0))); }); (num(t216319) - ({ Value t216318 = ({ const Value t216317 = get(t_85529, NM(1680), SITE(136147)); truthy(t216317) ? t216317 : Value(0.0); }); (num(t216318) - (num(lengthOf(a2_85534, SITE(136148))) / 2.0)); })); })), dt_85531}; invoke(t216313, NM(2408), SITE(136149), t216314, uint32_t(3)); }); });
(void)({ const Value t216320 = l_85537; ({ const Value t216321[] = {listed({W6_85536, made(SHAPE(2038), {s2_85532, Value(0.0)})})}; invoke(t216320, NM(5), SITE(136150), t216321, uint32_t(1)); }); });
}
}
Value V3_85539 = ({ const Value t216323 = self; Value t216322 = get(t216323, NM(3282), SITE(136151)); if (!truthy(t216322)) { t216322 = construct(get(self, NM(3280), SITE(136153)), nullptr, uint32_t(0)); set(t216323, NM(3282), t216322, SITE(136152)); } t216322; });
if (truthy(({ const Value t216327 = ({ const Value t216325 = rival_85530; !truthy(t216325) ? t216325 : Value(({ Value t216324 = get(rival_85530, NM(1820), SITE(136154)); !equal(t216324, ({ 0.0; undefined; })); })); }); !truthy(t216327) ? t216327 : Value(({ Value t216326 = get(rival_85530, NM(1680), SITE(136155)); less(t216326, get(rival_85530, NM(1820), SITE(136156)), 3); })); }))) {
{
Value i_85550 = get(rival_85530, NM(9), SITE(136157)); Value A3_85551 = element(G.ART_1119, i_85550); Value k_85552 = add(i_85550, get(rival_85530, NM(18), SITE(136158)));
if (!equal(({ Value t216329; t216329 = ({ const Value t216330 = get(V3_85539, NM(99), SITE(136159)); if (t216330.none()) goto L216328; get(t216330, NM(1), SITE(136160)); }); L216328: t216329; }), k_85552)) {
(void)({ const Value t216331 = V3_85539; ({ const Value t216332[] = {({ Obj* t216333 = object(2); copyInto(t216333, ({ Value t216337 = (equal(i_85550, Value(5.0)) ? TX(7996) : (less(lengthOf(A3_85551, SITE(136161)), Value(2.6), 0) ? TX(1209) : TX(2311))); f14689(i_85550, t216337, Value(2000.0), ({ Value t216335; t216335 = ({ const Value t216336 = get(rival_85530, NM(990), SITE(136162)); if (t216336.none()) goto L216334; get(t216336, NM(99), SITE(136163)); }); L216334: t216335; }), k_85552); })); t216333->put(NM(1805), Value((num(lengthOf(A3_85551, SITE(136164))) * 0.22))); Value{t216333}; })}; invoke(t216331, NM(898), SITE(136165), t216332, uint32_t(1)); }); });
}
Value v_85553 = ({ const Value t216341 = ({ Value t216339; t216339 = ({ const Value t216340 = get(self, NM(3283), SITE(136166)); if (t216340.none()) goto L216338; get(t216340, NM(141), SITE(136167)); }); L216338: t216339; }); truthy(t216341) ? t216341 : Value(0.0); });
if (!truthy(get(V3_85539, NM(171), SITE(136168)))) {
{
(void)({ const Value t216342 = V3_85539; ({ const Value t216343[] = {made(SHAPE(2039), {TX(1091), Value(Jmax(20.0, (num(v_85553) * 3.6))), add(i_85550, Value(1.0))})}; invoke(t216342, NM(900), SITE(136169), t216343, uint32_t(1)); }); });
(void)({ const double t216345 = ({ Value t216344 = get(rival_85530, NM(1680), SITE(136170)); (num(t216344) - (num(lengthOf(A3_85551, SITE(136171))) / 2.0)); }); set(V3_85539, NM(127), Value(t216345), SITE(136172)); t216345; });
}
}
(void)({ const Value t216346 = V3_85539; ({ const Value t216347[] = {Value(({ double t216349 = ({ Value t216348 = get(rival_85530, NM(1680), SITE(136173)); (num(t216348) - (num(lengthOf(A3_85551, SITE(136174))) / 2.0)); }); (t216349 - num(get(V3_85539, NM(127), SITE(136175)))); })), v_85553}; invoke(t216346, NM(455), SITE(136176), t216347, uint32_t(2)); }); });
(void)({ const Value t216350 = V3_85539; ({ const Value t216351[] = {dt_85531}; invoke(t216350, NM(370), SITE(136177), t216351, uint32_t(1)); }); });
(void)({ const Value t216352 = V3_85539; set(rival_85530, NM(1412), t216352, SITE(136178)); t216352; });
(void)({ const Value t216353 = l_85537; ({ const Value t216354[] = {listed({V3_85539, made(SHAPE(2038), {add(s2_85532, get(V3_85539, NM(127), SITE(136179))), Value((-3.7))})})}; invoke(t216353, NM(5), SITE(136180), t216354, uint32_t(1)); }); });
}
} else {
if (truthy(get(V3_85539, NM(171), SITE(136181)))) {
(void)({ const Value t216355 = V3_85539; invoke(t216355, NM(149), SITE(136182), nullptr, uint32_t(0)); });
}
}
return l_85537;
}
// function 131581
Value w14712(const Call& c) { (void)c;     Value c2_85715 = c[0]; 
return Value(equal(get(get(c2_85715, NM(1175), SITE(136771)), NM(3290), SITE(136772)), Value(5.0)));
}
// function 131597
Value w14722(const Call& c) { (void)c;     Value c2_85726 = c[0]; 
return get(c2_85726, NM(78), SITE(136787));
}
// rename 131653
Value w14741(const Call& c) { (void)c; Value self = c.self;    Value name_85752 = c[0]; 
Value n3_85753 = ({ const Value t217007 = ({ const Value t217006 = ({ const Value t217005 = name_85752; truthy(t217005) ? t217005 : TX(26); }); invoke(t217006, NM(1025), SITE(136841), nullptr, uint32_t(0)); }); ({ const Value t217008[] = {Value(0.0), Value(18.0)}; invoke(t217007, NM(187), SITE(136842), t217008, uint32_t(2)); }); });
if (truthy(n3_85753)) {
{
(void)({ const Value t217009 = n3_85753; set(get(self, NM(907), SITE(136843)), NM(18), t217009, SITE(136844)); t217009; });
(void)({ const Value t217010 = self; invoke(t217010, NM(54), SITE(136845), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(907), SITE(136846)), NM(18), SITE(136847));
}
// constructor 131781
Value w14754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85770 = c[0]; Value app_85771 = c[1]; 
(void)({ const Value t217083 = el2_85770; set(self, NM(290), t217083, SITE(136912)); t217083; });
(void)({ const Value t217084 = app_85771; set(self, NM(3285), t217084, SITE(136913)); t217084; });
(void)({ const Value t217085 = TX(13340); set(el2_85770, NM(2213), t217085, SITE(136914)); t217085; });
(void)({ const Value t217086 = get(el2_85770, NM(3298), SITE(136915)); set(self, NM(83), t217086, SITE(136916)); t217086; });
(void)({ const Value t217087 = get(el2_85770, NM(2225), SITE(136917)); set(self, NM(204), t217087, SITE(136918)); t217087; });
(void)({ Value t217089 = get(self, NM(83), SITE(136919)); ({ const Value t217088 = Value(function(w14755, "", 1, {app_85771, self}, 2)); set(t217089, NM(3299), t217088, SITE(136920)); t217088; }); });
(void)({ const Value t217090 = self; invoke(t217090, NM(3300), SITE(136921), nullptr, uint32_t(0)); });
return self;
}
// function 131925
Value w14774(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_85825 = c.fn->held_()[0]; const Value i_85823 = c.fn->held_()[1];  Value g_85837 = c[0]; 
return ({ Value t217344 = (truthy(get(g_85837, NM(515), SITE(137188))) ? glue({TX(13408), get(g_85837, NM(515), SITE(137187)), TX(13409)}) : TX(26)); add(t217344, ({ const Value t217342 = ({ const Value t217340 = get(g_85837, NM(1363), SITE(137189)); ({ const Value t217341[] = {Value(function(w14775, "", 1, {best2_85825, i_85823, self}, 2))}; invoke(t217340, NM(41), SITE(137190), t217341, uint32_t(1)); }); }); ({ const Value t217343[] = {TX(26)}; invoke(t217342, NM(42), SITE(137191), t217343, uint32_t(1)); }); })); });
}
// function 131934
Value w14778(const Call& c) { Globals& G = *now_; (void)c;   const Value i_85823 = c.fn->held_()[0];  Value p_85847 = c[0]; Value n3_85848 = c[1]; 
return glue({TX(13429), n3_85848, TX(13430), ({ const Value t217361[] = {get(p_85847, NM(86), SITE(137219))}; call(G.h_3951, undefined, t217361, uint32_t(1)); }), TX(13407), Value(equal(p_85847, ({ const Value t217362[] = {i_85823}; call(G.worn_1078, undefined, t217362, uint32_t(1)); }))), TX(4447), (equal(p_85847, ({ const Value t217363[] = {i_85823}; call(G.worn_1078, undefined, t217363, uint32_t(1)); })) ? TX(2241) : TX(26)), TX(4410), ({ const Value t217364[] = {p_85847}; call(G.chip2_3953, undefined, t217364, uint32_t(1)); }), TX(4448)});
}
// function 133314
Value w14924(const Call& c) { (void)c;     Value e_86285 = c[0]; 
return Value(({ double t219151 = ({ double t219150 = ({ Value t219147 = ({ const Value t219143 = e_86285; ({ const Value t219144[] = {TX(1708), TX(1654), TX(97), TX(13498)}; invoke(t219143, NM(6), SITE(138978), t219144, uint32_t(4)); }); }); (num(t219147) * ({ double t219146 = ({ double t219145 = (num(get(e_86285, NM(3416), SITE(138979))) * 1.5); (t219145 + (num(get(e_86285, NM(3417), SITE(138980))) * 2.0)); }); (t219146 + (0.22 * num(get(e_86285, NM(223), SITE(138981))))); })); }); (t219150 * (0.25 + (0.75 * num(({ const Value t219148 = e_86285; ({ const Value t219149[] = {Value(248.0), Value(180.0)}; invoke(t219148, NM(368), SITE(138982), t219149, uint32_t(2)); }); }))))); }); (t219151 * double(less(get(e_86285, NM(155), SITE(138983)), Value(1900.0), 0))); }));
}
// function 133331
Value w14941(const Call& c) { Globals& G = *now_; (void)c;     Value e_86302 = c[0]; 
return Value(({ double t219302 = ({ double t219301 = ({ double t219299 = ({ Value t219296 = ({ const Value t219294[] = {e_86302, TX(13499), TX(13502)}; call(G.at9_3983, undefined, t219294, uint32_t(3)); }); (num(t219296) * num(({ Value t219295 = get(e_86302, NM(292), SITE(139057)); add(t219295, Value((0.7 * num(get(e_86302, NM(3417), SITE(139058)))))); }))); }); (t219299 * num(({ const Value t219297 = e_86302; ({ const Value t219298[] = {Value(105.0), Value(190.0)}; invoke(t219297, NM(368), SITE(139059), t219298, uint32_t(2)); }); }))); }); (t219301 * num(({ const Value t219300[] = {get(e_86302, NM(70), SITE(139060)), Value(8.0), Value(13.0)}; call(G.up3_3981, undefined, t219300, uint32_t(3)); }))); }); (t219302 * (truthy(get(e_86302, NM(1290), SITE(139061))) ? 1.5 : 0.9)); }));
}
// function 133463
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value e_86424 = c[0]; 
return Value(({ Value t220205 = ({ const Value t220202 = e_86424; ({ const Value t220203[] = {TX(13551), Value(1600.0)}; invoke(t220202, NM(2053), SITE(139478), t220203, uint32_t(2)); }); }); (num(t220205) * num(({ const Value t220204[] = {e_86424}; call(G.work_3986, undefined, t220204, uint32_t(1)); }))); }));
}
// function 133483
Value w15083(const Call& c) { Globals& G = *now_; (void)c;     Value e_86444 = c[0]; 
return Value((num(({ const Value t220368[] = {e_86444, TX(148), TX(13558), TX(1942)}; call(G.at9_3983, undefined, t220368, uint32_t(4)); })) * 0.7));
}
// function 133625
Value w15165(const Call& c) { (void)c;     Value e_86534 = c[0]; 
return Value((({ double t220753 = ({ Value t220750 = ({ const Value t220747 = e_86534; ({ const Value t220748[] = {TX(1708), TX(1654)}; invoke(t220747, NM(6), SITE(139734), t220748, uint32_t(2)); }); }); (num(t220750) * num(({ Value t220749 = get(e_86534, NM(292), SITE(139735)); add(t220749, get(e_86534, NM(3417), SITE(139736))); }))); }); (t220753 * num(({ const Value t220751 = e_86534; ({ const Value t220752[] = {Value(120.0), Value(235.0)}; invoke(t220751, NM(368), SITE(139737), t220752, uint32_t(2)); }); }))); }) * 0.4));
}
// function 133660
Value w15197(const Call& c) { (void)c;     Value e_86566 = c[0]; 
return Value(({ Value t221000 = ({ const Value t220996 = e_86566; ({ const Value t220997[] = {TX(97), TX(168), TX(7230), TX(1654)}; invoke(t220996, NM(6), SITE(139873), t220997, uint32_t(4)); }); }); (num(t221000) * num(({ const Value t220998 = e_86566; ({ const Value t220999[] = {Value((-2.0)), Value(3.0)}; invoke(t220998, NM(350), SITE(139874), t220999, uint32_t(2)); }); }))); }));
}
// function 133688
Value w15224(const Call& c) { (void)c;     Value e_86593 = c[0]; 
return Value(({ Value t221160 = ({ const Value t221156 = e_86593; ({ const Value t221157[] = {TX(168), TX(97), TX(7391), TX(13183)}; invoke(t221156, NM(6), SITE(139965), t221157, uint32_t(4)); }); }); (num(t221160) * num(({ Value t221159 = ({ double t221158 = (num(get(e_86593, NM(3416), SITE(139966))) * 2.0); add(Value(t221158), get(e_86593, NM(3417), SITE(139967))); }); add(t221159, Value((0.3 * num(get(e_86593, NM(223), SITE(139968)))))); }))); }));
}
// function 133735
Value w15275(const Call& c) { (void)c;     Value e_86644 = c[0]; 
return ({ const Value t221529 = e_86644; ({ const Value t221530[] = {TX(185)}; invoke(t221529, NM(6), SITE(140170), t221530, uint32_t(1)); }); });
}
// spl 133854
Value w15306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86702 = c[0]; Value x_86703 = c[1]; Value z_86704 = c[2]; Value t221809 = c[3]; if (t221809.undef()) t221809 = Value(0.0); Value h4_86705 = t221809; 
Value e_86706 = get(self, NM(586), SITE(140373)); double d_86707 = Jmax(5.0, Jhypot({(num(x_86703) - num(get(self, NM(1680), SITE(140374)))), num(z_86704), num(h4_86705)})); double low9_86708 = (less(h4_86705, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t221818 = ({ double t221816 = ({ double t221815 = (num(L2_86702) - (20.0 * std::log10(d_86707))); (t221815 - (low9_86708 * Jmin(9.0, (d_86707 * (truthy(({ const Value t221814 = ({ const Value t221810 = get(e_86706, NM(3427), SITE(140375)); ({ const Value t221811[] = {TX(1708)}; invoke(t221810, NM(10), SITE(140376), t221811, uint32_t(1)); }); }); truthy(t221814) ? t221814 : ({ const Value t221812 = get(e_86706, NM(3427), SITE(140377)); ({ const Value t221813[] = {TX(7391)}; invoke(t221812, NM(10), SITE(140378), t221813, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t221816 - (truthy(get(e_86706, NM(3430), SITE(140379))) ? (Jmin(7.0, (1.5 + (d_86707 * 0.008))) * low9_86708) : 0.0)); }); (t221818 - (3.0 * num(({ const Value t221817[] = {Value(((num(get(e_86706, NM(237), SITE(140380))) - 4.0) / 8.0))}; call(G.lim4_4002, undefined, t221817, uint32_t(1)); })))); }));
}
// pick 134833
Value w15411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H5_87141 = ({ const Value t223494 = self; Value t223493 = get(t223494, NM(1784), SITE(141976)); if (!truthy(t223493)) { t223493 = Value(object()); set(t223494, NM(1784), t223493, SITE(141977)); } t223493; }); Value L2_87142 = ({ const Value t223497 = ({ const Value t223495 = global(NM(2), SITE(141978)); ({ const Value t223496[] = {get(self, NM(3461), SITE(141979))}; invoke(t223495, NM(415), SITE(141980), t223496, uint32_t(1)); }); }); ({ const Value t223498[] = {Value(function(w15412, "", 1, {self}, 2))}; invoke(t223497, NM(4), SITE(141981), t223498, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_87142, SITE(141982)))) {
return null;
}
Value old2_87143 = ({ const Value t223499 = L2_87142; ({ const Value t223500[] = {Value(function(w15413, "", 1, {H5_87141}, 2))}; invoke(t223499, NM(4), SITE(141983), t223500, uint32_t(1)); }); }); double base9_87144 = num((truthy(lengthOf(old2_87143, SITE(141987))) ? ({ const Value t223501 = global(NM(39), SITE(141984)); ({ Arr* t223502 = array(1); spread(t223502, ({ const Value t223503 = old2_87143; ({ const Value t223504[] = {Value(function(w15414, "", 1, {H5_87141}, 2))}; invoke(t223503, NM(41), SITE(141985), t223504, uint32_t(1)); }); })); const Value t223502r = invoke(t223501, NM(251), SITE(141986), t223502->a, uint32_t(t223502->n)); keep(t223502); t223502r; }); }) : Value(0.0)));
for (Walk t223505(L2_87142); t223505.next();) { Value k2_87155 = t223505.now();
(void)({ const Value t223507 = H5_87141; const Value t223508 = k2_87155; Value t223506 = element(t223507, t223508); if (!truthy(t223506)) { t223506 = listed({Value(base9_87144), Value(0.0)}); put(t223507, t223508, t223506); } t223506; });
}
double few_87145 = num(({ const Value t223509 = global(NM(39), SITE(141988)); ({ Arr* t223510 = array(1); spread(t223510, ({ const Value t223511 = L2_87142; ({ const Value t223512[] = {Value(function(w15415, "", 1, {H5_87141}, 2))}; invoke(t223511, NM(41), SITE(141989), t223512, uint32_t(1)); }); })); const Value t223510r = invoke(t223509, NM(251), SITE(141990), t223510->a, uint32_t(t223510->n)); keep(t223510); t223510r; }); })); Value late_87146 = ({ const Value t223518 = ({ const Value t223516 = ({ const Value t223514 = ({ Arr* t223513 = array(1); spread(t223513, L2_87142); Value{t223513}; }); ({ const Value t223515[] = {Value(function(w15416, "", 1, {H5_87141}, 2))}; invoke(t223514, NM(4), SITE(141991), t223515, uint32_t(1)); }); }); ({ const Value t223517[] = {Value(function(w15417, "", 2, {H5_87141}, 2))}; invoke(t223516, NM(21), SITE(141992), t223517, uint32_t(1)); }); }); ({ const Value t223519[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L2_87142, SITE(141993))) / 3.0)) | i32(0.0))))}; invoke(t223518, NM(187), SITE(141994), t223519, uint32_t(2)); }); }); Value F6_87147 = ({ const Value t223520 = L2_87142; ({ const Value t223521[] = {Value(function(w15418, "", 1, {H5_87141, Value(few_87145)}, 2))}; invoke(t223520, NM(4), SITE(141995), t223521, uint32_t(1)); }); }); Value G14_87148 = ({ const Value t223522 = F6_87147; ({ const Value t223523[] = {Value(function(w15419, "", 1, {late_87146}, 2))}; invoke(t223522, NM(4), SITE(141996), t223523, uint32_t(1)); }); }); Value N8_87149 = ({ const Value t223524 = F6_87147; ({ const Value t223525[] = {Value(function(w15420, "", 1, {late_87146}, 2))}; invoke(t223524, NM(4), SITE(141997), t223525, uint32_t(1)); }); });
Value from3_87150 = (truthy(lengthOf(G14_87148, SITE(141999))) ? G14_87148 : (truthy(lengthOf(N8_87149, SITE(141998))) ? N8_87149 : F6_87147)); Value k_87151 = element(from3_87150, double(i32(({ Value t223527 = ({ const Value t223526 = self; invoke(t223526, NM(1274), SITE(142000), nullptr, uint32_t(0)); }); (num(t223527) * num(lengthOf(from3_87150, SITE(142001)))); })) | i32(0.0)));
(void)({ const Value t223530 = listed({Value((few_87145 + 1.0)), ({ const Value t223529 = add(({ const Value t223528 = get(H5_87141, NM(6), SITE(142002)); truthy(t223528) ? t223528 : Value(0.0); }), Value(1.0)); set(H5_87141, NM(6), t223529, SITE(142003)); t223529; })}); put(H5_87141, k_87151, t223530); t223530; });
(void)({ Value t223532; t223532 = ({ const Value t223533 = self; const Value t223534 = get(t223533, NM(2651), SITE(142004)); if (t223534.none()) goto L223531; ({ const Value t223535[] = {H5_87141}; call(t223534, t223533, t223535, uint32_t(1)); }); }); L223531: t223532; });
return k_87151;
}
// fetch 134974
Value w15435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_87210 = c[0]; 
Value b_87211 = ({ const Value t223718 = get(self, NM(2744), SITE(142202)); ({ const Value t223719[] = {id_87210}; invoke(t223718, NM(147), SITE(142203), t223719, uint32_t(1)); }); });
if (truthy(b_87211)) {
{
(void)({ const Value t223720 = get(self, NM(2744), SITE(142204)); ({ const Value t223721[] = {id_87210}; invoke(t223720, NM(471), SITE(142205), t223721, uint32_t(1)); }); });
(void)({ const Value t223722 = get(self, NM(2744), SITE(142206)); ({ const Value t223723[] = {id_87210, b_87211}; invoke(t223722, NM(150), SITE(142207), t223723, uint32_t(2)); }); });
return b_87211;
}
}
(void)(b_87211 = ({ const Value t223730 = ({ const Value t223728 = ({ const Value t223726 = ({ const Value t223724[] = {({ const Value t223725[] = {glue({TX(13616), id_87210, TX(13493)}), TX(12613)}; construct(global(NM(3011), SITE(142209)), t223725, uint32_t(2)); })}; call(global(NM(1213), SITE(142208)), undefined, t223724, uint32_t(1)); }); ({ const Value t223727[] = {Value(function(w15436, "", 1, {}, 2))}; invoke(t223726, NM(1224), SITE(142210), t223727, uint32_t(1)); }); }); ({ const Value t223729[] = {Value(function(w15437, "", 0, {}, 2))}; invoke(t223728, NM(2313), SITE(142211), t223729, uint32_t(1)); }); }); ({ const Value t223731[] = {Value(function(w15438, "", 1, {id_87210, self}, 2))}; invoke(t223730, NM(1224), SITE(142212), t223731, uint32_t(1)); }); }));
(void)({ const Value t223732 = get(self, NM(2744), SITE(142213)); ({ const Value t223733[] = {id_87210, b_87211}; invoke(t223732, NM(150), SITE(142214), t223733, uint32_t(2)); }); });
if (less(get(get(self, NM(2744), SITE(142215)), NM(148), SITE(142216)), Value(90.0), 1)) {
(void)({ const Value t223734 = get(self, NM(2744), SITE(142217)); ({ const Value t223735[] = {get(({ const Value t223737 = ({ const Value t223736 = get(self, NM(2744), SITE(142218)); invoke(t223736, NM(415), SITE(142219), nullptr, uint32_t(0)); }); invoke(t223737, NM(469), SITE(142220), nullptr, uint32_t(0)); }), NM(470), SITE(142221))}; invoke(t223734, NM(471), SITE(142222), t223735, uint32_t(1)); }); });
}
return b_87211;
}
// wide 135326
Value w15465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_87350 = c[0]; Value buf2_87351 = c[1]; const Value t224232 = listOf(c[2]); Value i_87352 = element(t224232, 0.0); Value o_87353 = element(t224232, 1.0); Value dr_87354 = c[3]; 
Value c2_87355 = get(self, NM(3377), SITE(142739)); Value g_87356 = ({ const Value t224233 = c2_87355; invoke(t224233, NM(3396), SITE(142740), nullptr, uint32_t(0)); }); Value f3_87357 = ({ const Value t224234 = c2_87355; invoke(t224234, NM(3397), SITE(142741), nullptr, uint32_t(0)); }); Value f22_87358 = ({ const Value t224235 = c2_87355; invoke(t224235, NM(3397), SITE(142742), nullptr, uint32_t(0)); }); double L2_87359 = (num(o_87353) - num(i_87352)); Value S37_87360 = Value(array()); Value a2_87361 = add(i_87352, Value((num(({ const Value t224236 = self; invoke(t224236, NM(1274), SITE(142743), nullptr, uint32_t(0)); })) * L2_87359)));
(void)({ const double t224237 = 0.0; set(get(g_87356, NM(590), SITE(142744)), NM(470), Value(t224237), SITE(142745)); t224237; });
(void)({ const Value t224239 = ({ const Value t224238 = TX(13494); set(f22_87358, NM(67), t224238, SITE(142746)); t224238; }); set(f3_87357, NM(67), t224239, SITE(142747)); t224239; });
(void)({ Value t224242 = get(f3_87357, NM(1121), SITE(142750)); ({ const double t224241 = ({ const double t224240 = (-6.02); set(get(f22_87358, NM(1121), SITE(142748)), NM(470), Value(t224240), SITE(142749)); t224240; }); set(t224242, NM(470), Value(t224241), SITE(142751)); t224241; }); });
(void)({ Value t224245 = get(f3_87357, NM(3398), SITE(142754)); ({ const double t224244 = ({ const double t224243 = 16000.0; set(get(f22_87358, NM(3398), SITE(142752)), NM(470), Value(t224243), SITE(142753)); t224243; }); set(t224245, NM(470), Value(t224244), SITE(142755)); t224244; }); });
(void)({ const Value t224246 = f3_87357; ({ const Value t224247[] = {f22_87358}; invoke(t224246, NM(3388), SITE(142756), t224247, uint32_t(1)); }); });
(void)({ const Value t224248 = f22_87358; ({ const Value t224249[] = {g_87356}; invoke(t224248, NM(3388), SITE(142757), t224249, uint32_t(1)); }); });
Value n3_87362 = ({ const Value t224254 = dr_87354; !truthy(t224254) ? t224254 : ({ Value t224251; t224251 = ({ const Value t224252 = c2_87355; const Value t224253 = get(t224252, NM(3406), SITE(142758)); if (t224253.none()) goto L224250; call(t224253, t224252, nullptr, uint32_t(0)); }); L224250: t224251; }); });
if (truthy(n3_87362)) {
{
(void)({ const Value t224255 = g_87356; ({ const Value t224256[] = {n3_87362}; invoke(t224255, NM(3388), SITE(142759), t224256, uint32_t(1)); }); });
(void)({ const Value t224257 = n3_87362; ({ const Value t224258[] = {get(self, NM(2012), SITE(142760))}; invoke(t224257, NM(3388), SITE(142761), t224258, uint32_t(1)); }); });
}
} else {
(void)({ const Value t224259 = g_87356; ({ const Value t224260[] = {get(self, NM(2012), SITE(142762))}; invoke(t224259, NM(3388), SITE(142763), t224260, uint32_t(1)); }); });
}
Box* h4_87363 = box(null);
if (equal(({ Value t224262; t224262 = ({ const Value t224263 = dr_87354; if (t224263.none()) goto L224261; get(t224263, NM(107), SITE(142764)); }); L224261: t224262; }), TX(3494))) {
{
(void)(h4_87363->v = ({ const Value t224264 = c2_87355; invoke(t224264, NM(3397), SITE(142765), nullptr, uint32_t(0)); }));
(void)({ const Value t224265 = TX(13618); set(h4_87363->v, NM(67), t224265, SITE(142766)); t224265; });
(void)({ const double t224266 = 1250.0; set(get(h4_87363->v, NM(3398), SITE(142767)), NM(470), Value(t224266), SITE(142768)); t224266; });
(void)({ const double t224267 = 0.9; set(get(h4_87363->v, NM(1121), SITE(142769)), NM(470), Value(t224267), SITE(142770)); t224267; });
(void)({ const Value t224268 = h4_87363->v; ({ const Value t224269[] = {f3_87357}; invoke(t224268, NM(3388), SITE(142771), t224269, uint32_t(1)); }); });
}
}
for (Walk t224270((truthy(dr_87354) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t224270.next();) { Value side7_87364 = t224270.now();
{
Value s2_87365 = ({ const Value t224271 = c2_87355; invoke(t224271, NM(3401), SITE(142772), nullptr, uint32_t(0)); });
(void)({ const Value t224272 = buf2_87351; set(s2_87365, NM(1626), t224272, SITE(142773)); t224272; });
(void)({ const bool t224273 = true; set(s2_87365, NM(905), Value(t224273), SITE(142774)); t224273; });
(void)({ const Value t224274 = i_87352; set(s2_87365, NM(3410), t224274, SITE(142775)); t224274; });
(void)({ const Value t224275 = o_87353; set(s2_87365, NM(3411), t224275, SITE(142776)); t224275; });
(void)({ Value t224281 = get(s2_87365, NM(3402), SITE(142782)); ({ const Value t224280 = (truthy(dr_87354) ? get(dr_87354, NM(1552), SITE(142777)) : Value(({ double t224279 = (1.0 + (num(side7_87364) * 0.02)); (t224279 * num((equal(get(b_87350, NM(107), SITE(142781)), TX(798)) ? Value(1.0) : ({ const Value t224277 = b_87350; Value t224276 = get(t224277, NM(1983), SITE(142778)); if (t224276.none()) { t224276 = Value((0.94 + (0.12 * num(({ const Value t224278 = self; invoke(t224278, NM(1274), SITE(142780), nullptr, uint32_t(0)); }))))); set(t224277, NM(1983), t224276, SITE(142779)); } t224276; })))); }))); set(t224281, NM(470), t224280, SITE(142783)); t224280; }); });
if (truthy(({ const Value t224282 = dr_87354; truthy(t224282) ? t224282 : Value(!truthy(get(c2_87355, NM(3406), SITE(142784)))); }))) {
(void)({ const Value t224283 = s2_87365; ({ const Value t224284[] = {({ const Value t224285 = h4_87363->v; truthy(t224285) ? t224285 : f3_87357; })}; invoke(t224283, NM(3388), SITE(142785), t224284, uint32_t(1)); }); });
} else {
{
Value p_87366 = ({ const Value t224286 = c2_87355; invoke(t224286, NM(3406), SITE(142786), nullptr, uint32_t(0)); });
(void)({ const Value t224287 = side7_87364; set(get(p_87366, NM(707), SITE(142787)), NM(470), t224287, SITE(142788)); t224287; });
Value w_87367 = ({ const Value t224288 = c2_87355; invoke(t224288, NM(3396), SITE(142789), nullptr, uint32_t(0)); });
(void)({ const double t224289 = 0.7; set(get(w_87367, NM(590), SITE(142790)), NM(470), Value(t224289), SITE(142791)); t224289; });
(void)({ const Value t224290 = s2_87365; ({ const Value t224291[] = {p_87366}; invoke(t224290, NM(3388), SITE(142792), t224291, uint32_t(1)); }); });
(void)({ const Value t224292 = p_87366; ({ const Value t224293[] = {w_87367}; invoke(t224292, NM(3388), SITE(142793), t224293, uint32_t(1)); }); });
(void)({ const Value t224294 = w_87367; ({ const Value t224295[] = {f3_87357}; invoke(t224294, NM(3388), SITE(142794), t224295, uint32_t(1)); }); });
(void)({ const Value t224298 = ({ const Value t224297 = b_87350; Value t224296 = get(t224297, NM(1384), SITE(142795)); if (!truthy(t224296)) { t224296 = Value(array()); set(t224297, NM(1384), t224296, SITE(142796)); } t224296; }); ({ const Value t224299[] = {w_87367}; invoke(t224298, NM(5), SITE(142797), t224299, uint32_t(1)); }); });
}
}
(void)({ const Value t224300 = s2_87365; ({ const Value t224301[] = {Value(0.0), add(i_87352, Value(Jmod(({ double t224302 = (num(a2_87361) - num(i_87352)); (t224302 + (less(side7_87364, Value(0.0), 1) ? (L2_87359 * 0.47) : 0.0)); }), L2_87359)))}; invoke(t224300, NM(900), SITE(142798), t224301, uint32_t(2)); }); });
(void)({ const Value t224303 = S37_87360; ({ const Value t224304[] = {s2_87365}; invoke(t224303, NM(5), SITE(142799), t224304, uint32_t(1)); }); });
}
}
(void)({ const Value t224305 = made(SHAPE(234), {Value(function(w15466, "stop", 1, {S37_87360}, 2))}); set(b_87350, NM(814), t224305, SITE(142800)); t224305; });
(void)({ Value t224307 = element(S37_87360, 0.0); ({ const Value t224306 = Value(function(w15468, "", 0, {g_87356, f3_87357, f22_87358, n3_87362, Value(reinterpret_cast<uint64_t>(h4_87363), 0)}, 2)); set(t224307, NM(3408), t224306, SITE(142801)); t224306; }); });
(void)({ const Value t224308 = g_87356; set(b_87350, NM(590), t224308, SITE(142802)); t224308; });
(void)({ const Value t224309 = made(SHAPE(2145), {f3_87357, f22_87358, n3_87362, element(S37_87360, 0.0)}); set(b_87350, NM(3498), t224309, SITE(142803)); t224309; });
return undefined;
}
// db3 135532
Value w15484(const Call& c) { (void)c;     Value v_87472 = c[0]; 
return Value(Jpow(10.0, (num(v_87472) / 20.0)));
}
// function 135606
Value w15496(const Call& c) { (void)c;   const Value r_87487 = c.fn->held_()[0];  Value k_87494 = c[0]; 
return element(r_87487, k_87494);
}
// function 135905
Value w15550(const Call& c) { (void)c;     Value c2_87664 = c[0]; 
return (equal(Value(kindOf(c2_87664)), TX(1581)) ? c2_87664 : get(c2_87664, NM(1), SITE(143505)));
}
// function 136628
Value w15613(const Call& c) { (void)c;     Value q2_87980 = c[0]; 
return Value((({ Value t226054 = element(q2_87980, 1.0); !equal(t226054, ({ 0.0; undefined; })); }) && less(element(q2_87980, 0.0), Value(300.0), 1)));
}
// say5 137813
Value w15697(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_88553 = c.fn->held_()[0];  Value k_88563 = c[0]; Value x_88564 = c[1]; Value t227698 = c[2]; if (t227698.undef()) t227698 = Value(0.0); Value near11_88565 = t227698; 
Value w_88566 = element(get(self, NM(1904), SITE(145830)), k_88563);
if (((equal(w_88566, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_88566) - num(x_88564)))), near11_88565, 1)) || (equal(x_88564, Value(0.0)) && !equal(w_88566, Value(0.0))))) {
{
(void)({ const Value t227699 = x_88564; put(get(self, NM(1904), SITE(145831)), k_88563, t227699); t227699; });
(void)({ const Value t227700[] = {k_88563, x_88564}; call(send2_88553, undefined, t227700, uint32_t(2)); });
}
}
return undefined;
}
// clamp25 137887
Value w15701(const Call& c) { (void)c;     Value x_88576 = c[0]; Value t227701 = c[1]; if (t227701.undef()) t227701 = Value(0.0); Value a2_88577 = t227701; Value t227702 = c[2]; if (t227702.undef()) t227702 = Value(1.0); Value b_88578 = t227702; 
return (less(x_88576, a2_88577, 0) ? a2_88577 : (less(x_88576, b_88578, 1) ? b_88578 : x_88576));
}
// function 139383
Value w15860(const Call& c) { (void)c;     Value n3_89094 = c[0]; Value x_89095 = c[1]; 
return add(n3_89094, get(x_89095, NM(452), SITE(147904)));
}
// foreign 139959
Value w15885(const Call& c) { (void)c;     Value e_89151 = c[0]; Value car3_89152 = c[1]; 
return Value(!!truthy(({ const Value t229614 = ({ const Value t229613 = get(car3_89152, NM(1842), SITE(147921)); truthy(t229613) ? t229613 : ({ Value t229611; t229611 = ({ const Value t229612 = e_89151; if (t229612.none()) goto L229610; get(t229612, NM(14), SITE(147922)); }); L229610: t229611; }); }); truthy(t229614) ? t229614 : Value(!less(get(car3_89152, NM(1), SITE(147923)), Value(0.0), 3)); })));
}
// coatFor 140140
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_89205 = c[0]; Value i_89206 = c[1]; Value id_89207 = c[2]; 
Value q2_89208 = ({ const Value t229703[] = {seed2_89205, id_89207, Value(1.0)}; call(G.die_4228, undefined, t229703, uint32_t(3)); }); Value r_89209 = ({ const Value t229704[] = {seed2_89205, id_89207, Value(2.0)}; call(G.die_4228, undefined, t229704, uint32_t(3)); }); Value l_89210 = ({ const Value t229708 = ({ Value t229706; t229706 = ({ const Value t229707 = element(G.PAINTS_1068, i_89206); if (t229707.none()) goto L229705; lengthOf(t229707, SITE(147991)); }); L229705: t229706; }); truthy(t229708) ? t229708 : Value(1.0); });
return (less(q2_89208, Value(0.86), 0) ? Value(std::floor(({ double t229709 = (((num(r_89209) * num(r_89209)) * 0.55) * num(l_89210)); (t229709 + ((num(r_89209) * 0.45) * num(l_89210))); }))) : (less(q2_89208, Value(0.97), 0) ? get(({ Value t229710 = G.PLAIN3_1072; element(t229710, std::floor((num(r_89209) * num(lengthOf(G.PLAIN3_1072, SITE(147992)))))); }), NM(99), SITE(147993)) : (less(r_89209, Value(0.7), 0) ? TX(2581) : TX(13841))));
}
// labour 140307
Value w15961(const Call& c) { (void)c;     Value car3_89291 = c[0]; 
return Value((less(({ const Value t229866 = get(car3_89291, NM(1863), SITE(148114)); truthy(t229866) ? t229866 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t229865 = get(car3_89291, NM(1863), SITE(148113)); truthy(t229865) ? t229865 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// function 140319
Value w15973(const Call& c) { (void)c;     Value q2_89309 = c[0]; 
return Value(!truthy(({ const Value t229901 = regex(TX(13850), ""); ({ const Value t229902[] = {get(q2_89309, NM(820), SITE(148143))}; invoke(t229901, NM(186), SITE(148144), t229902, uint32_t(1)); }); })));
}
// win 140635
Value w15991(const Call& c) { (void)c;      
return made(SHAPE(2236), {TX(1387), Value(1.0), TX(13864)});
}
// beat 140636
Value w15992(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89343 = c[0]; 
Value cls_89344 = ({ const Value t229982[] = {s2_89343}; call(G.classFor_4296, undefined, t229982, uint32_t(1)); }); Value l_89345 = ({ const Value t229985 = ({ const Value t229983 = global(NM(2), SITE(148198)); ({ const Value t229984[] = {G.RIVALS_4204}; invoke(t229983, NM(415), SITE(148199), t229984, uint32_t(1)); }); }); ({ const Value t229986[] = {Value(function(w15993, "", 1, {cls_89344}, 2))}; invoke(t229985, NM(4), SITE(148200), t229986, uint32_t(1)); }); }); Value id_89346 = ({ const Value t229987[] = {s2_89343, l_89345}; call(G.pick4_4155, undefined, t229987, uint32_t(2)); });
return made(SHAPE(2238), {TX(2941), id_89346, Value(2.0), glue({TX(3233), get(element(G.RIVALS_4204, id_89346), NM(86), SITE(148201)), TX(13865)})});
}
// text 140707
Value w16036(const Call& c) { (void)c;      
return TX(13894);
}
// function 140714
Value w16064(const Call& c) { (void)c;     Value x_89396 = c[0]; 
return Value(!truthy(get(x_89396, NM(1763), SITE(148284))));
}
// final 141165
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89560 = c[0]; Value id_89561 = c[1]; Value fd_89562 = c[2]; Value t230650 = c[3]; if (t230650.undef()) t230650 = TX(2704); Value who4_89563 = t230650; 
(void)({ const Value t230651[] = {s2_89560}; call(G.free2_4308, undefined, t230651, uint32_t(1)); });
Value c2_89564 = ({ const Value t230652[] = {s2_89560, id_89561}; call(G.own7_4244, undefined, t230652, uint32_t(2)); }); Value p_89565 = ({ const Value t230653[] = {({ Value t230655; t230655 = ({ const Value t230656 = c2_89564; if (t230656.none()) goto L230654; get(t230656, NM(78), SITE(148699)); }); L230654: t230655; }), who4_89563}; call(G.finalPrice_4314, undefined, t230653, uint32_t(2)); });
(void)({ const Value t230657[] = {({ const Value t230666 = ({ const Value t230664 = ({ const Value t230661 = ({ const Value t230658 = c2_89564; !truthy(t230658) ? t230658 : Value(!truthy(get(c2_89564, NM(1804), SITE(148700)))); }); !truthy(t230661) ? t230661 : Value(({ Value t230660 = get(c2_89564, NM(892), SITE(148701)); less(t230660, ({ const Value t230659[] = {s2_89560}; call(G.stamp2_4243, undefined, t230659, uint32_t(1)); }), 2); })); }); !truthy(t230664) ? t230664 : ({ const Value t230662 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t230663[] = {Value(num(fd_89562))}; invoke(t230662, NM(241), SITE(148702), t230663, uint32_t(1)); }); }); }); !truthy(t230666) ? t230666 : Value(({ Value t230665 = get(c2_89564, NM(1811), SITE(148703)); !equal(t230665, Value(num(fd_89562))); })); }), TX(13996)}; call(G.need2_4307, undefined, t230657, uint32_t(2)); });
(void)({ const Value t230667[] = {s2_89560, p_89565}; call(G.cash_4310, undefined, t230667, uint32_t(2)); });
if (equal(who4_89563, TX(2704))) {
(void)({ const Value t230668[] = {s2_89560}; call(G.evening_4309, undefined, t230668, uint32_t(1)); });
}
(void)({ double t230669 = (-num(p_89565)); f4391(s2_89560, Value(t230669), (equal(who4_89563, TX(2704)) ? TX(2745) : TX(2758))); });
(void)({ const double t230670 = num(fd_89562); set(c2_89564, NM(1811), Value(t230670), SITE(148704)); t230670; });
return undefined;
}
// pays 142570
Value w16217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89775 = c[0]; Value v_89776 = c[1]; 
return Value(Jround((num(v_89776) * num(({ Value t231389 = G.LEVELPAY_4190; element(t231389, get(s2_89775, NM(395), SITE(149313))); })))));
}
// function 142739
Value w16294(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89944 = c[0]; 
return get(element(G.GEAR_4245, k2_89944), NM(18), SITE(150240));
}
// constructor 142835
Value w16367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_90059 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_90060 = c[0]; 
(void)({ const Value t232626 = app_90060; set(self, NM(3285), t232626, SITE(150633)); t232626; });
(void)({ const Value t232627 = self; set(_Runs_90059->v, NM(907), t232627, SITE(150634)); t232627; });
(void)({ const Value t232628[] = {Value(function(w16368, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2199), SITE(150635)), undefined, t232628, uint32_t(2)); });
return self;
}
// hit2 142959
Value w16389(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_90107 = c.fn->held_()[0];  Value k_90122 = c[0]; 
if (truthy(({ const Value t232843 = get(r_90107, NM(1791), SITE(150931)); ({ const Value t232844[] = {k_90122}; invoke(t232843, NM(10), SITE(150932), t232844, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t232845 = get(r_90107, NM(1791), SITE(150933)); ({ const Value t232846[] = {k_90122}; invoke(t232845, NM(432), SITE(150934), t232846, uint32_t(1)); }); });
Value x_90123 = ({ Value t232848; t232848 = ({ const Value t232849 = get(get(r_90107, NM(1577), SITE(150935)), NM(1831), SITE(150936)); if (t232849.none()) goto L232847; ({ const Value t232850[] = {Value(function(w16390, "", 1, {k_90122}, 2))}; invoke(t232849, NM(326), SITE(150937), t232850, uint32_t(1)); }); }); L232847: t232848; });
if (truthy(x_90123)) {
{
(void)({ const bool t232851 = true; set(x_90123, NM(2201), Value(t232851), SITE(150938)); t232851; });
(void)({ const Value t232852 = get(self, NM(3285), SITE(150939)); ({ const Value t232853[] = {get(x_90123, NM(93), SITE(150940)), TX(4575), Value(6000.0)}; invoke(t232852, NM(935), SITE(150941), t232853, uint32_t(3)); }); });
}
}
return undefined;
}
// function 143979
Value w16498(const Call& c) { (void)c;     Value p_90404 = c[0]; 
return element(p_90404, 0.0);
}
// sparks2 144044
Value w16500(const Call& c) { (void)c;     Value x_90412 = c[0]; Value X_90413 = c[1]; Value Y_90414 = c[2]; Value k_90415 = c[3]; Value t_90416 = c[4]; Value n3_90417 = c[5]; Value t233627 = c[6]; if (t233627.undef()) t233627 = Value(0.9); Value reach5_90418 = t233627; 
(void)({ const Value t233628 = TX(70); set(x_90412, NM(130), t233628, SITE(151798)); t233628; });
{ double i_90419 = 0.0;
for (; less(Value(i_90419), n3_90417, 0); (i_90419 = (i_90419 + 1.0))) {
{
const Value t233630 = listOf(f46(t_90416, Value(2.3), Value(i_90419), Value(5.0))); Value u_90420 = element(t233630, 0.0); Value r_90421 = element(t233630, 1.0); double vx_90422 = (((num(({ const Value t233631[] = {Value(1.0)}; call(r_90421, undefined, t233631, uint32_t(1)); })) - 0.5) * 2.4) * num(reach5_90418)); double vy_90423 = (num(({ const Value t233632[] = {Value(2.0)}; call(r_90421, undefined, t233632, uint32_t(1)); })) * 1.6); double a2_90424 = (vx_90422 * num(u_90420)); double b_90425 = ({ double t233633 = (vy_90423 * num(u_90420)); (t233633 - ((2.6 * num(u_90420)) * num(u_90420))); }); double d_90426 = 0.03;
(void)({ const Value t233634 = glue({TX(1465), Value(double(i32((200.0 - (90.0 * num(u_90420)))) | i32(0.0))), TX(25), Value(double(i32((110.0 - (80.0 * num(u_90420)))) | i32(0.0))), TX(25), Value((1.0 - num(u_90420))), TX(74)}); set(x_90412, NM(131), t233634, SITE(151799)); t233634; });
(void)({ const double t233635 = Jmax(1.0, (0.014 * num(k_90415))); set(x_90412, NM(135), Value(t233635), SITE(151800)); t233635; });
(void)({ const Value t233636 = x_90412; invoke(t233636, NM(132), SITE(151801), nullptr, uint32_t(0)); });
(void)({ const Value t233637 = x_90412; ({ const Value t233638[] = {add(X_90413, Value((a2_90424 * num(k_90415)))), Value((num(Y_90414) - (b_90425 * num(k_90415))))}; invoke(t233637, NM(139), SITE(151802), t233638, uint32_t(2)); }); });
(void)({ const Value t233639 = x_90412; ({ const Value t233640[] = {add(X_90413, Value(((a2_90424 + (vx_90422 * d_90426)) * num(k_90415)))), Value((num(Y_90414) - ((b_90425 + ((vy_90423 - (5.2 * num(u_90420))) * d_90426)) * num(k_90415))))}; invoke(t233639, NM(138), SITE(151803), t233640, uint32_t(2)); }); });
(void)({ const Value t233641 = x_90412; invoke(t233641, NM(136), SITE(151804), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// constructor 144309
Value w16541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_90514 = c[0]; Value x_90515 = c[1]; Value t233813 = c[2]; if (t233813.undef()) t233813 = Value(object()); Value o_90516 = t233813; 
(void)({ const Value t233814 = who4_90514; set(self, NM(877), t233814, SITE(152002)); t233814; });
(void)({ const Value t233815 = x_90515; set(self, NM(0), t233815, SITE(152003)); t233815; });
(void)({ const Value t233817 = ({ const Value t233816 = get(o_90516, NM(6), SITE(152004)); truthy(t233816) ? t233816 : Value(0.0); }); set(self, NM(93), t233817, SITE(152005)); t233817; });
(void)({ const Value t233818 = o_90516; set(self, NM(80), t233818, SITE(152006)); t233818; });
(void)({ const Value t233820 = (truthy(({ const bool t233819 = less(get(self, NM(93), SITE(152007)), Value(0.0), 1); !t233819 ? Value(t233819) : get(o_90516, NM(919), SITE(152008)); })) ? listed({listed({Value(0.0), x_90515, TX(48), made(SHAPE(815), {Value(1.0)})})}) : Value(array())); set(self, NM(107), t233820, SITE(152009)); t233820; });
if ((less(get(self, NM(93), SITE(152010)), Value(0.0), 1) && !truthy(get(o_90516, NM(919), SITE(152011))))) {
(void)({ const Value t233821 = get(self, NM(107), SITE(152012)); ({ const Value t233822[] = {listed({Value(0.0), x_90515, TX(48)})}; invoke(t233821, NM(5), SITE(152013), t233822, uint32_t(1)); }); });
}
return self;
}
// plan 144378
Value w16573(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6068;
}
// function 145566
Value w16746(const Call& c) { (void)c;      
return Value(1.0);
}
// function 145996
Value w16804(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90999 = c.fn->held_()[0]; const Value P14_91001 = c.fn->held_()[1]; const double L2_91004 = num(c.fn->held_()[2]); const double u_91000 = num(c.fn->held_()[3]);  Value p_91007 = c[0]; 
return ({ const Value t235074 = p_91007; ({ const Value t235075[] = {({ Value t235076 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t235076, Jmod(std::floor((num(get(c2_90999, NM(93), SITE(152911))) / 27.0)), 5.0)); }), ({ const Value t235077[] = {Value((num(get(P14_91001, NM(37), SITE(152912))) - 2.6)), add(add(get(P14_91001, NM(37), SITE(152913)), Value(L2_91004)), Value(1.0)), Value(u_91000)}; call(G.mix23_4510, undefined, t235077, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1983), {Value(0.0), Value(1.0), Value((u_91000 * 60.0))})}; invoke(t235074, NM(898), SITE(152914), t235075, uint32_t(5)); }); });
}
// function 146280
Value w16853(const Call& c) { (void)c;   const Value p_91142 = c.fn->held_()[0];  const Value t235468 = listOf(c[0]); Value a2_91143 = element(t235468, 0.0); Value c2_91144 = element(t235468, 1.0); Value q2_91145 = element(t235468, 2.0); Value n3_91146 = c[1]; 
(void)({ const Value t235469 = p_91142; ({ const Value t235470[] = {a2_91143, Value(0.175), Value(0.18), Value(0.19), TX(5161), Value(1.0), Value(0.01)}; invoke(t235469, NM(97), SITE(153223), t235470, uint32_t(7)); }); });
(void)({ const Value t235471 = p_91142; ({ const Value t235472[] = {a2_91143, Value(0.225), Value(0.18), Value(0.09), c2_91144, Value(0.0)}; invoke(t235471, NM(97), SITE(153224), t235472, uint32_t(6)); }); });
(void)({ const Value t235473 = p_91142; ({ const Value t235474[] = {q2_91145, add(a2_91143, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_91146, Value(1.0)) ? TX(3846) : TX(3891))}; invoke(t235473, NM(93), SITE(153225), t235474, uint32_t(5)); }); });
return undefined;
}
// at 147064
Value w16950(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91387 = c.fn->held_()[0]; const Value t0_91390 = c.fn->held_()[1]; const Value P14_91386 = c.fn->held_()[2];  Value t_91391 = c[0]; 
return made(SHAPE(2344), {({ const Value t236214 = w_91387; ({ const Value t236215[] = {t_91391}; invoke(t236214, NM(6), SITE(153761), t236215, uint32_t(1)); }); }), made(SHAPE(2370), {Value((truthy(({ const Value t236216[] = {t_91391, Value(1.6), add(t0_91390, Value(2.8))}; call(G.on5_4535, undefined, t236216, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t236219 = ({ const Value t236217[] = {t_91391, Value(1.2), Value(1.6)}; call(G.on5_4535, undefined, t236217, uint32_t(3)); }); truthy(t236219) ? t236219 : ({ const Value t236218[] = {t_91391, add(t0_91390, Value(2.5)), add(t0_91390, Value(2.8))}; call(G.on5_4535, undefined, t236218, uint32_t(3)); }); })}), (truthy(({ const Value t236220[] = {t_91391, add(t0_91390, Value(0.4)), add(t0_91390, Value(2.6))}; call(G.on5_4535, undefined, t236220, uint32_t(3)); })) ? listed({Value(function(w16951, "", 1, {P14_91386}, 2))}) : Value(array()))});
}
// on6 147114
Value w16972(const Call& c) { (void)c;     Value t_91425 = c[0]; Value a2_91426 = c[1]; Value b_91427 = c[2]; 
return Value((less(t_91425, a2_91426, 3) && less(t_91425, b_91427, 0)));
}
// function 147625
Value w17038(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91644 = c.fn->held_()[0];   
Value g_91645 = get(({ Value t236969 = G.ART_1119; element(t236969, get(G14_91644, NM(78), SITE(154188))); }), NM(228), SITE(154189)); Value l_91646 = ({ const Value t236975 = ({ const Value t236974 = ({ const Value t236972 = (truthy(({ const Value t236970 = global(NM(126), SITE(154190)); ({ const Value t236971[] = {g_91645}; invoke(t236970, NM(1505), SITE(154191), t236971, uint32_t(1)); }); })) ? g_91645 : listed({g_91645})); ({ const Value t236973[] = {Value(function(w17039, "", 1, {}, 2))}; invoke(t236972, NM(41), SITE(154192), t236973, uint32_t(1)); }); }); invoke(t236974, NM(605), SITE(154193), nullptr, uint32_t(0)); }); ({ const Value t236976[] = {Value(function(w17042, "", 1, {G14_91644}, 2))}; invoke(t236975, NM(4), SITE(154194), t236976, uint32_t(1)); }); });
if ((!equal(get(G14_91644, NM(9), SITE(154195)), TX(2311)) || !truthy(lengthOf(l_91646, SITE(154196))))) {
return listed({Value((num(get(get(G14_91644, NM(330), SITE(154197)), NM(0), SITE(154198))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot7_91647 = ({ const Value t236977 = l_91646; ({ const Value t236978[] = {Value(function(w17043, "", 2, {}, 2))}; invoke(t236977, NM(473), SITE(154199), t236978, uint32_t(1)); }); }); double top2_91648 = num(({ const Value t236979 = global(NM(39), SITE(154200)); ({ Arr* t236980 = array(1); spread(t236980, ({ const Value t236981 = l_91646; ({ const Value t236982[] = {Value(function(w17044, "", 1, {}, 2))}; invoke(t236981, NM(41), SITE(154201), t236982, uint32_t(1)); }); })); const Value t236980r = invoke(t236979, NM(252), SITE(154202), t236980->a, uint32_t(t236980->n)); keep(t236980); t236980r; }); })); Value head5_91649 = ({ const Value t236985 = ({ const Value t236983 = l_91646; ({ const Value t236984[] = {Value(function(w17045, "", 1, {Value(top2_91648)}, 2))}; invoke(t236983, NM(4), SITE(154203), t236984, uint32_t(1)); }); }); ({ const Value t236986[] = {Value(function(w17046, "", 2, {}, 2))}; invoke(t236985, NM(473), SITE(154204), t236986, uint32_t(1)); }); }); double a2_91650 = ({ double t236989 = ({ Value t236987 = element(head5_91649, 1.0); (num(t236987) - num(element(foot7_91647, 1.0))); }); std::atan2(t236989, ({ Value t236988 = element(foot7_91647, 0.0); (num(t236988) - num(element(head5_91649, 0.0))); })); });
return listed({Value((num(element(foot7_91647, 0.0)) - 0.06)), add(element(foot7_91647, 1.0), Value(0.13)), Value(a2_91650)});
}
// paint 148810
Value w17131(const Call& c) { (void)c;     Value c2_91880 = c[0]; 
return f5126(c2_91880);
}
// at 149234
Value w17170(const Call& c) { (void)c;   const Value h4_91969 = c.fn->held_()[0]; const Value w_91968 = c.fn->held_()[1];  Value q2_91971 = c[0]; 
return made(SHAPE(2354), {({ const Value t237541 = h4_91969; ({ const Value t237542[] = {q2_91971}; invoke(t237541, NM(6), SITE(154573), t237542, uint32_t(1)); }); }), listed({({ const Value t237543 = w_91968; ({ const Value t237544[] = {q2_91971}; invoke(t237543, NM(6), SITE(154574), t237544, uint32_t(1)); }); })})});
}
// function 149418
Value w17225(const Call& c) { (void)c;     Value c2_92135 = c[0]; 
return get(get(c2_92135, NM(398), SITE(154937)), NM(898), SITE(154938));
}
// gain 149634
Value w17278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t238170 = ({ double t238169 = Jpow(num(get(self, NM(395), SITE(155092))), 1.5); (t238169 * num(get(self, NM(2188), SITE(155093)))); }); (t238170 * G.LEVEL7_4679); }));
}
// out 150038
Value w17328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92378 = c[0]; 
if (!equal(({ Value t238638; t238638 = ({ const Value t238639 = get(self, NM(3708), SITE(155489)); if (t238639.none()) goto L238637; get(t238639, NM(3387), SITE(155490)); }); L238637: t238638; }), c2_92378)) {
{
(void)({ const Value t238641 = ({ const Value t238640 = c2_92378; invoke(t238640, NM(3396), SITE(155491), nullptr, uint32_t(0)); }); set(self, NM(3708), t238641, SITE(155492)); t238641; });
(void)({ const Value t238642 = get(self, NM(3708), SITE(155493)); ({ const Value t238643[] = {get(c2_92378, NM(3386), SITE(155494))}; invoke(t238642, NM(3388), SITE(155495), t238643, uint32_t(1)); }); });
(void)({ const Value t238644 = Value(object()); set(self, NM(1348), t238644, SITE(155496)); t238644; });
(void)({ Value t238647 = get(get(self, NM(3708), SITE(155499)), NM(590), SITE(155500)); ({ const double t238646 = ({ Value t238645 = get(self, NM(590), SITE(155497)); (num(t238645) * num(get(self, NM(3474), SITE(155498)))); }); set(t238647, NM(470), Value(t238646), SITE(155501)); t238646; }); });
}
}
Value kind3_92379 = ({ const Value t238648[] = {get(self, NM(392), SITE(155502))}; call(G.echoOf_4685, undefined, t238648, uint32_t(1)); });
Value h4_92380 = element(get(self, NM(1348), SITE(155503)), kind3_92379);
if (!truthy(h4_92380)) {
{
(void)(h4_92380 = ({ Value t238651 = get(self, NM(1348), SITE(155505)); ({ const Value t238650 = made(SHAPE(2417), {({ const Value t238649 = c2_92378; invoke(t238649, NM(3396), SITE(155504), nullptr, uint32_t(0)); })}); put(t238651, kind3_92379, t238650); t238650; }); }));
(void)({ const Value t238652 = get(h4_92380, NM(319), SITE(155506)); ({ const Value t238653[] = {get(self, NM(3708), SITE(155507))}; invoke(t238652, NM(3388), SITE(155508), t238653, uint32_t(1)); }); });
if (truthy(get(c2_92378, NM(3502), SITE(155509)))) {
{
Value I2_92381 = f5257(kind3_92379, get(c2_92378, NM(3499), SITE(155510)), undefined); Value b_92382 = ({ const Value t238654 = c2_92378; ({ const Value t238655[] = {Value(2.0), lengthOf(element(I2_92381, 0.0), SITE(155511)), get(c2_92378, NM(3499), SITE(155512))}; invoke(t238654, NM(3500), SITE(155513), t238655, uint32_t(3)); }); }); Value v_92383 = ({ const Value t238656 = c2_92378; invoke(t238656, NM(3502), SITE(155514), nullptr, uint32_t(0)); }); Value f3_92384 = ({ Value t238659 = h4_92380; ({ const Value t238658 = ({ const Value t238657 = c2_92378; invoke(t238657, NM(3397), SITE(155515), nullptr, uint32_t(0)); }); set(t238659, NM(463), t238658, SITE(155516)); t238658; }); });
double m3_92385 = Jround((num(get(c2_92378, NM(3499), SITE(155517))) / 12000.0));
Box* e_92386 = box(Value(0.0));
(void)({ const Value t238660 = I2_92381; ({ const Value t238661[] = {Value(function(w17329, "", 2, {b_92382, Value(m3_92385), Value(reinterpret_cast<uint64_t>(e_92386), 0)}, 2))}; invoke(t238660, NM(12), SITE(155518), t238661, uint32_t(1)); }); });
(void)({ const bool t238662 = false; set(v_92383, NM(3503), Value(t238662), SITE(155519)); t238662; });
(void)({ const Value t238663 = b_92382; set(v_92383, NM(1626), t238663, SITE(155520)); t238663; });
(void)({ const Value t238664 = TX(13495); set(f3_92384, NM(67), t238664, SITE(155521)); t238664; });
(void)({ const double t238665 = 160.0; set(get(f3_92384, NM(3398), SITE(155522)), NM(470), Value(t238665), SITE(155523)); t238665; });
(void)({ const Value t238666 = f3_92384; ({ const Value t238667[] = {v_92383}; invoke(t238666, NM(3388), SITE(155524), t238667, uint32_t(1)); }); });
(void)({ const Value t238668 = v_92383; ({ const Value t238669[] = {get(h4_92380, NM(319), SITE(155525))}; invoke(t238668, NM(3388), SITE(155526), t238669, uint32_t(1)); }); });
(void)({ Value t238671 = get(get(h4_92380, NM(319), SITE(155527)), NM(590), SITE(155528)); ({ const double t238670 = (1.0 / std::sqrt(num(add(Value(1.0), e_92386->v)))); set(t238671, NM(470), Value(t238670), SITE(155529)); t238670; }); });
}
}
}
}
return h4_92380;
}
// silence 150221
Value w17341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t238874(({ Arr* t238875 = array(1); spread(t238875, get(self, NM(1323), SITE(155746))); Value{t238875}; })); t238874.next();) { Value v_92434 = t238874.now();
(void)({ const Value t238876 = self; ({ const Value t238877[] = {v_92434, Value(0.05)}; invoke(t238876, NM(881), SITE(155747), t238877, uint32_t(2)); }); });
}
(void)({ const Value t238878 = Value(object()); set(self, NM(1416), t238878, SITE(155748)); t238878; });
return undefined;
}
// bonnet 150804
Value w17434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92720 = c[0]; Value V3_92721 = c[1]; Value G14_92722 = c[2]; Value rudy_92723 = c[3]; Value R3_92724 = c[4]; 
Value L2_92725 = get(get(get(self, NM(898), SITE(156914)), NM(1153), SITE(156915)), NM(841), SITE(156916)); Value q2_92726 = ({ const Value t240027 = L2_92725; !truthy(t240027) ? t240027 : (truthy(get(G14_92722, NM(525), SITE(156919))) ? get(L2_92725, NM(742), SITE(156917)) : get(L2_92725, NM(1696), SITE(156918))); });
if ((!truthy(q2_92726) || less(lengthOf(q2_92726, SITE(156920)), Value(3.0), 0))) {
return undefined;
}
double w_92727 = ({ Value t240030 = element(({ const Value t240028 = q2_92726; ({ const Value t240029[] = {Value((-1.0))}; invoke(t240028, NM(6), SITE(156921), t240029, uint32_t(1)); }); }), 0.0); (num(t240030) - num(element(element(q2_92726, 0.0), 0.0))); }); Value m3_92728 = (truthy(R3_92724) ? get(get(self, NM(418), SITE(156922)), NM(1703), SITE(156923)) : (truthy(rudy_92723) ? Value((num(get(get(get(get(self, NM(418), SITE(156924)), NM(6), SITE(156925)), NM(1458), SITE(156926)), NM(0), SITE(156927))) - 0.02)) : add(get(get(get(get(self, NM(418), SITE(156928)), NM(6), SITE(156929)), NM(600), SITE(156930)), NM(0), SITE(156931)), Value(0.1))));
(void)({ const Value t240031 = p_92720; ({ const Value t240032[] = {({ const Value t240033 = V3_92721; ({ const Value t240034[] = {m3_92728}; invoke(t240033, NM(76), SITE(156932), t240034, uint32_t(1)); }); }), ({ Value t240035 = get(V3_92721, NM(799), SITE(156933)); add(t240035, Value((0.05 * num(get(V3_92721, NM(107), SITE(156934)))))); }), Value(function(w17435, "", 1, {Value(w_92727), self}, 2))}; invoke(t240031, NM(6), SITE(156935), t240032, uint32_t(3)); }); });
return undefined;
}
// function 150939
Value w17470(const Call& c) { (void)c;   const Value c2_92795 = c.fn->held_()[0];  Value q2_92802 = c[0]; 
return Value(({ Value t240278 = get(q2_92802, NM(78), SITE(157154)); equal(t240278, get(c2_92795, NM(78), SITE(157155))); }));
}
// function 150960
Value w17477(const Call& c) { (void)c;   const Value next3_92810 = c.fn->held_()[0];  Value c3_92821 = c[0]; 
return Value((!truthy(get(c3_92821, NM(1842), SITE(157215))) && !truthy(({ const Value t240337 = get(next3_92810, NM(1363), SITE(157216)); ({ const Value t240338[] = {Value(function(w17478, "", 1, {c3_92821}, 2))}; invoke(t240337, NM(8), SITE(157217), t240338, uint32_t(1)); }); }))));
}
// engine 151011
Value w17491(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_92834 = c.fn->held_()[0]; const Value c2_92840 = c.fn->held_()[1];  Value on13_92856 = c[0]; 
return ({ Value t240431; t240431 = ({ const Value t240432 = get(self, NM(3285), SITE(157293)); const Value t240433 = get(t240432, NM(1859), SITE(157294)); if (t240433.none()) goto L240430; ({ const Value t240434[] = {(truthy(on13_92856) ? f4511(next3_92834, c2_92840) : null)}; call(t240433, t240432, t240434, uint32_t(1)); }); }); L240430: t240431; });
}
// scene2 151242
Value w17531(const Call& c) { Globals& G = *now_; (void)c;     Value d_92964 = c[0]; Value play_92965 = c[1]; Value t240653 = c[2]; if (t240653.undef()) t240653 = Value(15.4); Value hour_92966 = t240653; 
return made(SHAPE(2450), {TX(2058), (equal(get(d_92964, NM(82), SITE(157499)), TX(4274)) ? TX(1823) : get(({ Value t240654 = G.SELLERS_4734; element(t240654, get(d_92964, NM(127), SITE(157497))); }), NM(897), SITE(157498))), get(d_92964, NM(78), SITE(157500)), get(d_92964, NM(990), SITE(157501)), get(d_92964, NM(1789), SITE(157502)), get(d_92964, NM(1311), SITE(157503)), Value(0.0), hour_92966, play_92965});
}
// S35 151380
Value w17551(const Call& c) { Globals& G = *now_; (void)c;     Value t_93000 = c[0]; Value a2_93001 = c[1]; Value b_93002 = c[2]; 
return ({ const Value t240687[] = {Value(({ double t240688 = (num(t_93000) - num(a2_93001)); (t240688 / (num(b_93002) - num(a2_93001))); }))}; call(G.ease22_4750, undefined, t240687, uint32_t(1)); });
}
// step 151653
Value w17585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_93088 = c[0]; 
if (!truthy(({ const Value t240886 = self; invoke(t240886, NM(1193), SITE(157677), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_93089 = get(self, NM(304), SITE(157678)); Value a2_93090 = get(r_93089, NM(818), SITE(157679));
(void)({ const Value t240887[] = {dt_93088}; call(superGet(HOMECLASS, NM(370), false, self), self, t240887, uint32_t(1)); });
if (truthy(({ const Value t240890 = ({ const Value t240888 = get(r_93089, NM(912), SITE(157680)); !truthy(t240888) ? t240888 : Value(less(a2_93090, get(r_93089, NM(912), SITE(157681)), 0)); }); !truthy(t240890) ? t240890 : Value(({ Value t240889 = get(r_93089, NM(818), SITE(157682)); less(t240889, get(r_93089, NM(912), SITE(157683)), 3); })); }))) {
(void)({ Value t240892; t240892 = ({ const Value t240893 = get(self, NM(3374), SITE(157684)); const Value t240894 = get(t240893, NM(1780), SITE(157685)); if (t240894.none()) goto L240891; ({ const Value t240895[] = {Value(false)}; call(t240894, t240893, t240895, uint32_t(1)); }); }); L240891: t240892; });
}
return undefined;
}
// function 152564
Value w17721(const Call& c) { (void)c;   const Value a2_93618 = c.fn->held_()[0]; const Value n3_93624 = c.fn->held_()[1]; const Value z_93620 = c.fn->held_()[2]; const Value b_93619 = c.fn->held_()[3];  Value q2_93625 = c[0]; 
return ({ const Value t242243 = q2_93625; !truthy(t242243) ? t242243 : listed({({ Value t242241 = add(a2_93618, Value((({ double t242240 = ({ Value t242239 = ({ double t242238 = (num(n3_93624) * 0.74); add(Value(t242238), element(q2_93625, 0.0)); }); (num(t242239) - (less(n3_93624, Value(1.0), 1) ? 0.22 : 0.0)); }); (t242240 - (less(n3_93624, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_93620)))); add(t242241, Value(((num(element(q2_93625, 1.0)) * num(z_93620)) * 0.18))); }), add(b_93619, Value((num(({ Value t242242 = element(q2_93625, 1.0); add(t242242, Value((0.05 * std::sin((num(n3_93624) * 3.0))))); })) * num(z_93620))))}); });
}
// engine 152784
Value w17741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_93667 = get(self, NM(1805), SITE(158763));
if ((!truthy(e_93667) || !equal(get(self, NM(171), SITE(158764)), TX(2786)))) {
return undefined;
}
Value t_93668 = get(self, NM(93), SITE(158765)); Value go4_93669 = ({ const Value t242544 = get(get(self, NM(3285), SITE(158766)), NM(900), SITE(158767)); invoke(t242544, NM(1423), SITE(158768), nullptr, uint32_t(0)); }); Value want_93670 = ({ const bool t242553 = !truthy(go4_93669); !t242553 ? Value(t242553) : ({ const Value t242552 = ({ const Value t242545 = G.TRY2_4803; ({ const Value t242546[] = {Value(function(w17742, "", 1, {t_93668}, 2))}; invoke(t242545, NM(8), SITE(158769), t242546, uint32_t(1)); }); }); truthy(t242552) ? t242552 : Value((less(t_93668, Value(G.START3_4804), 3) && ({ ({ const Value t242548 = e_93667; Value t242547 = get(t242548, NM(2563), SITE(158770)); if (t242547.none()) { t242547 = ({ const Value t242549 = global(NM(997), SITE(158772)); invoke(t242549, NM(907), SITE(158773), nullptr, uint32_t(0)); }); set(t242548, NM(2563), t242547, SITE(158771)); } t242547; }); ((({ Value t242551 = ({ const Value t242550 = global(NM(997), SITE(158774)); invoke(t242550, NM(907), SITE(158775), nullptr, uint32_t(0)); }); (num(t242551) - num(get(e_93667, NM(2563), SITE(158776)))); }) < 6000.0)); }))); }); });
if (!equal(want_93670, get(e_93667, NM(171), SITE(158777)))) {
{
(void)({ const Value t242554 = want_93670; set(e_93667, NM(171), t242554, SITE(158778)); t242554; });
(void)({ const Value t242555 = get(get(self, NM(3285), SITE(158779)), NM(900), SITE(158780)); ({ const Value t242556[] = {want_93670}; invoke(t242555, NM(335), SITE(158781), t242556, uint32_t(1)); }); });
}
}
return undefined;
}
// function 153816
Value w17874(const Call& c) { (void)c;   const Value w_94272 = c.fn->held_()[0]; const Value h4_94273 = c.fn->held_()[1];  Value __94277 = c[0]; Value j_94278 = c[1]; 
return listed({Value(({ double t244060 = (num(w_94272) / 2.0); (t244060 - ((num(add(j_94278, Value(1.0))) * num(w_94272)) / 13.0)); })), Value(({ double t244061 = (-num(h4_94273)); (t244061 + (truthy(Jmod(num(j_94278), 2.0)) ? 0.004 : 0.0)); }))});
}
// j 154061
double f17904(double i_94385, Value n3_94376, Value W6_94380) { Globals& G = *now_; 
return (((num(({ const Value t244369[] = {Value(i_94385), n3_94376, Value(7.0)}; call(G.hash_29, undefined, t244369, uint32_t(3)); })) - 0.5) * num(W6_94380)) * 0.12);
}
// bar2 154415
Value w17955(const Call& c) { (void)c;     Value p_94670 = c[0]; Value w_94671 = c[1]; Value y02_94672 = c[2]; 
(void)({ const Value t244924 = p_94670; ({ const Value t244925[] = {Value((-0.1)), Value((num(y02_94672) - 0.1)), add(w_94671, Value(0.2)), Value(((0.99 - num(y02_94672)) + 0.06)), ({ const Value t244926 = p_94670; ({ const Value t244927[] = {Value(0.0), y02_94672, Value(0.0), Value(0.95), listed({Value(0.0), TX(15690)}), listed({Value(1.0), TX(15691)})}; invoke(t244926, NM(192), SITE(160533), t244927, uint32_t(6)); }); }), Value(0.0)}; invoke(t244924, NM(97), SITE(160534), t244925, uint32_t(6)); }); });
{ double a2_94673 = 0.5;
for (; less(Value(a2_94673), w_94671, 0); (void)(a2_94673 = (a2_94673 + 0.72))) {
(void)({ const Value t244929 = p_94670; ({ const Value t244930[] = {listed({listed({Value(a2_94673), y02_94672}), listed({Value(a2_94673), Value(0.93)})}), TX(15692), Value(0.012)}; invoke(t244929, NM(156), SITE(160535), t244930, uint32_t(3)); }); });
} }
(void)({ const Value t244931 = p_94670; ({ const Value t244932[] = {Value((-0.1)), Value(0.93), add(w_94671, Value(0.2)), Value(0.06), ({ const Value t244933 = p_94670; ({ const Value t244934[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(15693)}), listed({Value(1.0), TX(15694)})}; invoke(t244933, NM(192), SITE(160536), t244934, uint32_t(6)); }); })}; invoke(t244931, NM(97), SITE(160537), t244932, uint32_t(5)); }); });
return undefined;
}
// heardpump 154758
Value w18006(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94823 = c[0]; 
return made(SHAPE(2507), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4929, listed({listed({Value(0.4), TX(13611), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(13612), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(13613), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(6277), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w18007, "back", 3, {}, 2)), Value(function(w18008, "live", 2, {q2_94823}, 2))});
}
// school 155265
Value w18092(const Call& c) { (void)c;     Value q2_95042 = c[0]; 
return made(SHAPE(2524), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(15837), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(13573), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(914), Value((-13.0)), Value(0.6)})}), Value(function(w18093, "back", 3, {}, 2)), Value(function(w18095, "live", 2, {}, 2))});
}
// function 155372
Value w18111(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95098 = c[0]; 
{ double i_95099 = 0.0;
for (; (i_95099 < 2.0); (i_95099 = (i_95099 + 1.0))) {
(void)({ const Value t246149 = p2_95098; ({ const Value t246150[] = {Value((-0.05)), Value((0.008 * i_95099)), Value(0.1), Value(0.01), TX(15870), G.INK21_4904, Value(0.0), Value(0.004)}; invoke(t246149, NM(97), SITE(161004), t246150, uint32_t(8)); }); });
} }
return undefined;
}
// near10 155655
Value w18164(const Call& c) { (void)c;     Value v_95234 = c[0]; 
return ({ const Value t246510 = Value((less(v_95234, Value(1000.0), 3) ? (Jround((num(v_95234) / 1000.0)) * 1000.0) : (less(v_95234, Value(100.0), 3) ? (Jround((num(v_95234) / 10.0)) * 10.0) : Jround(num(v_95234))))); ({ const Value t246511[] = {TX(1693)}; invoke(t246510, NM(1424), SITE(161244), t246511, uint32_t(1)); }); });
}
// function 156185
Value w18287(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95460 = c.fn->held_()[0];  Value c2_95465 = c[0]; 
return glue({TX(16055), get(c2_95465, NM(1921), SITE(162302)), TX(4447), ((std::fabs((num(get(c2_95465, NM(1921), SITE(162303))) - num(q2_95460))) < 0.005) ? TX(2241) : TX(26)), TX(4410), ({ const Value t247517[] = {element(({ const Value t247518 = get(c2_95465, NM(1844), SITE(162304)); ({ const Value t247519[] = {TX(25)}; invoke(t247518, NM(45), SITE(162305), t247519, uint32_t(1)); }); }), 0.0)}; call(G.h3_4949, undefined, t247517, uint32_t(1)); }), TX(13359), ({ const Value t247520 = get(c2_95465, NM(1921), SITE(162306)); ({ const Value t247521[] = {Value(2.0)}; invoke(t247520, NM(145), SITE(162307), t247521, uint32_t(1)); }); }), TX(16056)});
}
// function 156428
Value w18358(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95611 = c[0]; 
return Value(({ Value t247958 = get(c2_95611, NM(78), SITE(162773)); equal(t247958, get(G.S36_4984, NM(78), SITE(162774))); }));
}
// function 157293
Value w18446(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5099, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5083, undefined, nullptr, uint32_t(0));
return undefined;
}
// raceLine 157575
Value w18491(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_4984, NM(2158), SITE(163421)), NM(385), SITE(163422))) ? TX(16275) : glue({get(({ Value t248656 = G.DIST2_110; element(t248656, get(G.S36_4984, NM(1300), SITE(163419))); }), NM(18), SITE(163420)), TX(16276)}));
}
// function 157580
Value w18495(const Call& c) { (void)c;     Value n3_95741 = c[0]; Value v_95742 = c[1]; 
return (truthy(({ const Value t248674 = global(NM(126), SITE(163431)); ({ const Value t248675[] = {n3_95741}; invoke(t248674, NM(1505), SITE(163432), t248675, uint32_t(1)); }); })) ? n3_95741 : listed({v_95742, n3_95741}));
}
// padRow 157631
Value w18532(const Call& c) { Globals& G = *now_; (void)c;     Value side7_95799 = c[0]; 
return ({ const Value t248898 = ({ const Value t248896 = element(G.PLACES5_4123, side7_95799); ({ const Value t248897[] = {Value(function(w18533, "", 1, {}, 2))}; invoke(t248896, NM(41), SITE(163691), t248897, uint32_t(1)); }); }); ({ const Value t248899[] = {TX(26)}; invoke(t248898, NM(42), SITE(163692), t248899, uint32_t(1)); }); });
}
// controls 157714
Value w18562(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249083[] = {made(SHAPE(2566), {({ Obj* t249084 = object(2); copyInto(t249084, G.CONTROLS_4982); copyInto(t249084, ({ const Value t249085[] = {get(G.S36_4984, NM(2221), SITE(163820)), G.TOUCH_5142}; call(G.only_5143, undefined, t249085, uint32_t(2)); })); Value{t249084}; })})}; call(G.put4_5140, undefined, t249083, uint32_t(1)); });
(void)({ const Value t249086 = G.store4_3941; ({ const Value t249087[] = {TX(82), Value(object())}; invoke(t249086, NM(150), SITE(163821), t249087, uint32_t(2)); }); });
(void)f5436();
(void)f5418();
return undefined;
}
// open8 158244
Value w18652(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249552 = get(G.S36_4984, NM(2198), SITE(164239)); !truthy(t249552) ? t249552 : Value(!truthy(get(({ const Value t249551[] = {TX(4370)}; call(G.__4957, undefined, t249551, uint32_t(1)); }), NM(919), SITE(164240)))); });
}
// on 158280
Value w18666(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad_5175, NM(171), SITE(164279));
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)w5, "roadshape.js:52 function"},
{(const void*)w8, "roadshape.js:70 function"},
{(const void*)f26, "townfolk.js:29 h4"},
{(const void*)w124, "germanykit.js:64 function"},
{(const void*)w167, "germanyview.js:113 function"},
{(const void*)w186, "germanydom.js:26 function"},
{(const void*)w376, "road.js:192 function"},
{(const void*)f404, "roadfine.js:18 wheel"},
{(const void*)w430, "roadcars.js:99 function"},
{(const void*)w490, "figure.js:167 function"},
{(const void*)f634, "fauna.js:280 edge5"},
{(const void*)f636, "fauna.js:287 wing2"},
{(const void*)f660, "wildkin.js:96 legs"},
{(const void*)w717, "stationroom.js:97 function"},
{(const void*)w761, "roadstop.js:72 function"},
{(const void*)w930, "stationlocal.js:120 function"},
{(const void*)w978, "stationlocal.js:140 n"},
{(const void*)g1207, "stationrest.js:59 function"}, {(const void*)w1207, "stationrest.js:59 function"},
{(const void*)w1208, "stationrest.js:59 function"},
{(const void*)g1377, "stationmoon.js:34 function"}, {(const void*)w1377, "stationmoon.js:34 function"},
{(const void*)f1401, "stationway.js:42 beside2"},
{(const void*)w1449, "carlines.js:79 function"},
{(const void*)f1614, "carart.js:1458 lens3"},
{(const void*)f1694, "roadpaint.js:47 g"}, {(const void*)w1694, "roadpaint.js:47 g"},
{(const void*)f1705, "roadpaint.js:60 holes2"},
{(const void*)f1809, "clouds.js:257 top2"},
{(const void*)f1837, "light.js:103 col"},
{(const void*)w1840, "light.js:109 function"},
{(const void*)f1863, "lightview.js:28 cone"},
{(const void*)f1892, "roadview.js:307 across2"}, {(const void*)w1892, "roadview.js:307 across2"},
{(const void*)f2091, "roadview.js:690 H5"},
{(const void*)w2210, "roadview.js:730 function"},
{(const void*)w2237, "alpsland.js:67 function"},
{(const void*)f2281, "nevadaview.js:124 fill"},
{(const void*)w2312, "nevadaland.js:35 function"},
{(const void*)f2486, "africaview.js:97 r"}, {(const void*)w2486, "africaview.js:97 r"},
{(const void*)w2501, "africaview.js:129 function"},
{(const void*)f2556, "asiaview.js:85 path4"},
{(const void*)w2652, "asiaplaces.js:72 function"},
{(const void*)w2714, "africaplaces.js:93 function"},
{(const void*)f2738, "floridaview.js:65 shoals"},
{(const void*)w2792, "floridaview.js:343 function"},
{(const void*)w2865, "moonlock.js:59 function"},
{(const void*)w2965, "mooncity.js:113 function"},
{(const void*)f3141, "moonlockview.js:107 folk"},
{(const void*)f3201, "dreamview.js:95 at11"},
{(const void*)w3337, "japantokyo.js:166 function"},
{(const void*)w3406, "japantowns.js:40 function"},
{(const void*)w3501, "mould.js:18 rect"},
{(const void*)w3554, "stop.js:33 function"},
{(const void*)w3594, "form3.js:83 function"},
{(const void*)w3659, "form3.js:117 function"},
{(const void*)f3902, "solid.js:39 bare6"},
{(const void*)f4152, "shopwrecks.js:14 star"}, {(const void*)w4152, "shopwrecks.js:14 star"},
{(const void*)w4164, "shopwrecks.js:42 function"},
{(const void*)w4187, "crash.js:130 function"},
{(const void*)f4228, "rival.js:22 untilStop"},
{(const void*)w4236, "radio.js:22 function"},
{(const void*)f4269, "builder.js:62 fell"}, {(const void*)w4269, "builder.js:62 fell"},
{(const void*)w4280, "builder.js:90 function"},
{(const void*)w4341, "builder.js:46 function"},
{(const void*)f4402, "career.js:246 R3"},
{(const void*)f4478, "career.js:610 eventInfo"},
{(const void*)f4531, "career.js:741 recordRun"},
{(const void*)w4795, "shopollie.js:94 function"},
{(const void*)f4881, "shophome.js:53 at11"},
{(const void*)w4949, "shopshed.js:26 function"},
{(const void*)w4993, "shopshed.js:166 function"},
{(const void*)w5043, "shopshed.js:231 at"},
{(const void*)f5092, "shopshed.js:275 ditched"}, {(const void*)w5092, "shopshed.js:275 ditched"},
{(const void*)w5096, "shopshed.js:280 function"},
{(const void*)w5099, "shopshed.js:280 function"},
{(const void*)f5103, "shopshed.js:283 mostly"},
{(const void*)w5166, "shopacts.js:39 function"},
{(const void*)f5263, "shopvoice.js:76 talk2"},
{(const void*)f5317, "shopbig.js:13 street8"},
{(const void*)w5430, "main.js:407 function"},
{(const void*)f5453, "shim.js:2 no"}, {(const void*)w5453, "shim.js:2 no"},
{(const void*)w5530, "noise.js:7 noise"},
{(const void*)w5586, "units.js:18 v"},
{(const void*)w5587, "units.js:19 of"},
{(const void*)w5607, "draw.js:38 function"},
{(const void*)w5616, "draw.js:78 function"},
{(const void*)f5711, "dials2.js:10 topOf2"},
{(const void*)w5752, "dials2.js:115 live"},
{(const void*)w5799, "dials2.js:243 live"},
{(const void*)w5819, "dials2.js:294 function"},
{(const void*)w5862, "dials2.js:390 function"},
{(const void*)w5892, "dials.js:6 clamp3"},
{(const void*)w5996, "dials.js:256 live"},
{(const void*)w6117, "dials.js:428 setCar"},
{(const void*)w6286, "germanyview.js:126 schnucken"},
{(const void*)w6492, "germanysights.js:7 chimney"},
{(const void*)w6551, "germanysights.js:131 interchange"},
{(const void*)w6578, "germanyland.js:7 pit"},
{(const void*)w6608, "germanyland.js:51 behind"},
{(const void*)w6632, "germanyland.js:74 function"},
{(const void*)w6683, "germanylittles.js:8 table"},
{(const void*)w6705, "germanylittles.js:52 hopharvest"},
{(const void*)w6712, "germanylittles.js:65 cranes"},
{(const void*)w6717, "germanylittles.js:71 disc"},
{(const void*)w6779, "road.js:245 dockAt"},
{(const void*)w6831, "roadhorn.js:28 step"},
{(const void*)w7189, "fauna.js:10 function"},
{(const void*)w7250, "roadside.js:26 keep"},
{(const void*)w7254, "roadside.js:33 shut"},
{(const void*)w7296, "roadyard.js:15 slope"},
{(const void*)w7297, "roadyard.js:21 width"},
{(const void*)g7551, "stationplays.js:106 function"}, {(const void*)w7551, "stationplays.js:106 function"},
{(const void*)w7716, "stationlife.js:183 function"},
{(const void*)w7790, "stationlife.js:256 bag"},
{(const void*)w7912, "paint.js:73 cloudy"},
{(const void*)w8135, "cloudpaint.js:27 join"},
{(const void*)w8140, "cloudpaint.js:82 cas"},
{(const void*)w8207, "clouds.js:129 get"},
{(const void*)w8327, "wild.js:139 function"},
{(const void*)w8408, "light.js:10 mixc"},
{(const void*)w8409, "light.js:14 lin1"},
{(const void*)w8435, "light.js:154 constructor"},
{(const void*)w8555, "alpssights.js:59 oldfort"},
{(const void*)w8572, "alpssights.js:89 liftstation"},
{(const void*)w8836, "nevadaview.js:39 prickly"},
{(const void*)w8876, "nevadaview.js:219 giant"},
{(const void*)w8925, "nevadaview.js:276 hitcher"},
{(const void*)w8956, "nevadaview.js:340 Y"},
{(const void*)w8990, "nevadaland.js:31 ponderosa"},
{(const void*)w9189, "nevadasights.js:127 radarhill"},
{(const void*)w9206, "nevadasights.js:144 mudspires"},
{(const void*)w9279, "nevadalittles.js:64 canyonwalk"},
{(const void*)w9281, "nevadalittles.js:68 muletrain"},
{(const void*)w9292, "nevadalittles.js:84 mapreaders"},
{(const void*)w9308, "nevadalittles.js:103 boatramp"},
{(const void*)f9414, "nevadacity.js:65 at11"},
{(const void*)w9606, "africalittles.js:64 fruitstall"},
{(const void*)w9714, "africaview.js:65 function"},
{(const void*)w9864, "asiaview.js:30 rice"},
{(const void*)w9990, "asiaview.js:354 basketwomen"},
{(const void*)w10063, "asiaplaces.js:181 rainbow"},
{(const void*)w10174, "africaplaces.js:138 function"},
{(const void*)w10194, "africaplaces.js:160 function"},
{(const void*)w10204, "africaplaces.js:172 coralruins"},
{(const void*)w10282, "africa.js:56 function"},
{(const void*)w10468, "floridaview.js:31 mangrove"},
{(const void*)w10503, "floridaview.js:163 condos"},
{(const void*)f10543, "floridaview.js:208 R3"},
{(const void*)w10602, "floridaview.js:272 panther"},
{(const void*)f10723, "floridaplaces.js:206 w"},
{(const void*)w10747, "floridaplaces.js:224 harvesters"},
{(const void*)w10760, "floridaplaces.js:235 function"},
{(const void*)w10961, "moonstamp.js:12 on"},
{(const void*)f10998, "moonstamp.js:70 r"},
{(const void*)w11024, "moontown.js:30 old"},
{(const void*)w11088, "moontown.js:105 pong"},
{(const void*)w11165, "mooncity.js:239 place32"},
{(const void*)f11168, "mooncity.js:240 s2"}, {(const void*)w11168, "mooncity.js:240 s2"},
{(const void*)w11210, "moonlockview.js:31 brushes"},
{(const void*)f11219, "moonlockview.js:73 p"}, {(const void*)w11219, "moonlockview.js:73 p"},
{(const void*)w11291, "moonstation.js:72 function"},
{(const void*)w11349, "dreamview.js:136 hopper"},
{(const void*)w11511, "japantokyo.js:153 function"},
{(const void*)w11587, "japanplaces.js:44 kiln"},
{(const void*)w11677, "japanlittles.js:59 cats"},
{(const void*)w11678, "japanlittles.js:59 function"},
{(const void*)w11719, "japanlittles.js:96 nobori"},
{(const void*)w12016, "moon.js:19 share5"},
{(const void*)w12140, "moon.js:121 function"},
{(const void*)w12167, "moon.js:143 crane"},
{(const void*)w12414, "scene.js:62 woods"},
{(const void*)w12422, "scene.js:70 function"},
{(const void*)f12444, "scene.js:84 W6"},
{(const void*)f12493, "scene.js:125 pts3"},
{(const void*)w12538, "scene.js:176 function"},
{(const void*)w12588, "scene.js:242 function"},
{(const void*)w12643, "pen.js:31 box"},
{(const void*)w12713, "traffic.js:113 livery"},
{(const void*)w12749, "traffic.js:187 nose"},
{(const void*)w12820, "traffic.js:293 face"},
{(const void*)w12861, "traffic.js:371 back"},
{(const void*)w12868, "traffic.js:401 back"},
{(const void*)w13039, "traffic.js:667 back"},
{(const void*)w13146, "young.js:14 ov2"},
{(const void*)w13204, "young.js:421 bonnet"},
{(const void*)w13301, "street.js:416 function"},
{(const void*)w13380, "icons.js:512 draw"},
{(const void*)w13395, "icons.js:707 bonnet"},
{(const void*)f13407, "cars3.js:55 T4"},
{(const void*)f13427, "cars3.js:215 p"},
{(const void*)w13442, "cars3.js:377 bonnet"},
{(const void*)w13445, "cars3.js:381 function"},
{(const void*)w13455, "cars2.js:3 lens"},
{(const void*)f13612, "maker.js:18 air"}, {(const void*)w13612, "maker.js:18 air"},
{(const void*)w13613, "maker.js:20 at"},
{(const void*)w13662, "ride.js:1 warm"},
{(const void*)w13727, "moonview.js:99 function"},
{(const void*)w13745, "gl.js:61 THROW"},
{(const void*)w13805, "view.js:10 snowy"},
{(const void*)w13819, "view.js:28 draw"},
{(const void*)w13886, "clocks.js:22 v"},
{(const void*)w13995, "room.js:25 function"},
{(const void*)w14040, "young.js:27 door"},
{(const void*)w14087, "icons.js:3 crank3"},
{(const void*)w14096, "icons.js:42 door"},
{(const void*)f14175, "glass.js:23 Y"},
{(const void*)w14364, "shopwrecks.js:4 extras"},
{(const void*)w14369, "shopwrecks.js:8 function"},
{(const void*)w14396, "shopwrecks.js:91 function"},
{(const void*)w14437, "scene.js:127 scratch"},
{(const void*)w14444, "scene.js:134 kneel"},
{(const void*)w14463, "scene.js:153 sit"},
{(const void*)w14507, "scene.js:331 settles"},
{(const void*)w14513, "scene.js:355 driver"},
{(const void*)w14586, "scene.js:608 one"},
{(const void*)w14688, "strip.js:26 broken"},
{(const void*)w14712, "order.js:4 function"},
{(const void*)w14722, "order.js:15 function"},
{(const void*)w14741, "profile.js:16 rename"},
{(const void*)w14754, "garage.js:20 constructor"},
{(const void*)w14774, "garage.js:48 function"},
{(const void*)w14778, "garage.js:53 function"},
{(const void*)w14924, "surroundlife.js:12 function"},
{(const void*)w14941, "surroundlife.js:29 function"},
{(const void*)w15063, "surroundlife.js:158 function"},
{(const void*)w15083, "surroundlife.js:178 function"},
{(const void*)w15165, "surround.js:54 function"},
{(const void*)w15197, "surround.js:88 function"},
{(const void*)w15224, "surround.js:116 function"},
{(const void*)w15275, "surround.js:163 function"},
{(const void*)w15306, "surround.js:194 spl"},
{(const void*)w15411, "station.js:125 pick"},
{(const void*)w15435, "station.js:151 fetch"},
{(const void*)w15465, "station.js:210 wide"},
{(const void*)w15484, "radio.js:18 db3"},
{(const void*)w15496, "radio.js:35 function"},
{(const void*)w15550, "announcer.js:66 function"},
{(const void*)w15613, "stage.js:117 function"},
{(const void*)w15697, "roadfeel.js:11 say5"},
{(const void*)w15701, "tour.js:18 clamp25"},
{(const void*)w15860, "builder.js:10 function"},
{(const void*)w15885, "career.js:77 foreign"},
{(const void*)w15917, "career.js:200 coatFor"},
{(const void*)w15961, "career.js:293 labour"},
{(const void*)w15973, "career.js:300 function"},
{(const void*)w15991, "career.js:422 win"},
{(const void*)w15992, "career.js:423 beat"},
{(const void*)w16036, "career.js:455 text"},
{(const void*)w16064, "career.js:462 function"},
{(const void*)w16127, "career.js:542 final"},
{(const void*)w16217, "career.js:838 pays"},
{(const void*)w16294, "career.js:918 function"},
{(const void*)w16367, "careerrun.js:18 constructor"},
{(const void*)w16389, "careerrun.js:52 hit2"},
{(const void*)w16498, "shopcar.js:40 function"},
{(const void*)w16500, "shopcar.js:55 sparks2"},
{(const void*)w16541, "shopway.js:21 constructor"},
{(const void*)w16573, "shopollie.js:1 plan"},
{(const void*)w16746, "shopollie.js:191 function"},
{(const void*)w16804, "shopdrive.js:58 function"},
{(const void*)w16853, "shophome.js:30 function"},
{(const void*)w16950, "shophome.js:138 at"},
{(const void*)w16972, "shopshed.js:5 on6"},
{(const void*)w17038, "shopshed.js:101 function"},
{(const void*)w17131, "shopacts.js:170 paint"},
{(const void*)w17170, "shoplife.js:26 at"},
{(const void*)w17225, "shoplife.js:43 function"},
{(const void*)w17278, "shopvoice.js:34 gain"},
{(const void*)w17328, "shopsound.js:39 out"},
{(const void*)w17341, "shopsound.js:67 silence"},
{(const void*)w17434, "shop.js:107 bonnet"},
{(const void*)w17470, "shopview.js:26 function"},
{(const void*)w17477, "shopview.js:34 function"},
{(const void*)w17491, "shopview.js:48 engine"},
{(const void*)w17531, "shopdeal.js:59 scene2"},
{(const void*)w17551, "shopbig.js:4 S35"},
{(const void*)w17585, "shopfilm.js:29 step"},
{(const void*)w17721, "firstevening.js:32 function"},
{(const void*)w17741, "firstevening.js:74 engine"},
{(const void*)w17874, "tin.js:98 function"},
{(const void*)f17904, "lastweek.js:48 j"},
{(const void*)w17955, "weekcard.js:48 bar2"},
{(const void*)w18006, "weekcard.js:101 heardpump"},
{(const void*)w18092, "weekcard.js:156 school"},
{(const void*)w18111, "weekcard.js:168 function"},
{(const void*)w18164, "careerview.js:11 near10"},
{(const void*)w18287, "careerview.js:191 function"},
{(const void*)w18358, "main.js:51 function"},
{(const void*)w18446, "main.js:245 function"},
{(const void*)w18491, "main.js:293 raceLine"},
{(const void*)w18495, "main.js:294 function"},
{(const void*)w18532, "main.js:321 padRow"},
{(const void*)w18562, "main.js:348 controls"},
{(const void*)w18652, "main.js:428 open8"},
{(const void*)w18666, "main.js:437 on"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
