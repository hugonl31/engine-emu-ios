#include "game.hpp"
// lineTo 10308
Value w110(const Call& c) { (void)c; Value self = c.self;  const Value own8_7794 = c.fn->held_()[0]; Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7840 = c[0]; Value y_7841 = c[1]; 
(void)f105(self, x_7840, y_7841, undefined, cur_7797, subs_7796, M7_7795);
(void)({ const Value t1078 = get(own8_7794, NM(165), SITE(729)); ({ const Value t1079[] = {self, x_7840, y_7841}; invoke(t1078, NM(226), SITE(730), t1079, uint32_t(3)); }); });
return undefined;
}
// fill 10789
Value w164(const Call& c) { (void)c;   const Value K_8206 = c.fn->held_()[0]; const Value o_8207 = c.fn->held_()[1];  Value q2_8235 = c[0]; 
return ({ const Value t1772 = K_8206; ({ const Value t1773[] = {({ const Value t1774 = K_8206; ({ const Value t1775[] = {({ const Value t1776 = K_8206; ({ const Value t1777[] = {get(o_8207, NM(108), SITE(1131)), ({ const Value t1778 = get(K_8206, NM(171), SITE(1132)); ({ const Value t1779[] = {q2_8235}; invoke(t1778, NM(267), SITE(1133), t1779, uint32_t(1)); }); })}; invoke(t1776, NM(284), SITE(1134), t1777, uint32_t(2)); }); }), get(get(K_8206, NM(171), SITE(1135)), NM(78), SITE(1136)), Value((0.35 * num(get(get(K_8206, NM(171), SITE(1137)), NM(203), SITE(1138)))))}; invoke(t1774, NM(234), SITE(1139), t1775, uint32_t(3)); }); })}; invoke(t1772, NM(233), SITE(1140), t1773, uint32_t(1)); }); });
}
// function 11559
Value w188(const Call& c) { Globals& G = *now_; (void)c;   const Value u_8486 = c.fn->held_()[0]; const Value b_8407 = c.fn->held_()[1]; const Value c2_8408 = c.fn->held_()[2];  Value p_8487 = c[0]; Value i_8488 = c[1]; 
Value y_8489 = ({ Value t2270 = ({ const Value t2267[] = {element(p_8487, 3.0), element(p_8487, 1.0), u_8486}; call(G.mix3_223, undefined, t2267, uint32_t(3)); }); add(t2270, Value((1.2 * num(({ const Value t2268[] = {get(b_8407, NM(110), SITE(1512)), Value(3110.0), Value(({ Value t2269 = element(p_8487, 4.0); (num(t2269) / (num(get(b_8407, NM(197), SITE(1513))) * 0.3)); }))}; call(G.noise_227, undefined, t2268, uint32_t(3)); }))))); }); Value x_8490 = ({ const Value t2271[] = {element(p_8487, 2.0), element(p_8487, 0.0), u_8486}; call(G.mix3_223, undefined, t2271, uint32_t(3)); });
(void)({ const Value t2272 = c2_8408; const Value t2273 = element(t2272, (truthy(i_8488) ? TX(102) : TX(103))); ({ const Value t2274[] = {x_8490, y_8489}; call(t2273, t2272, t2274, uint32_t(2)); }); });
return undefined;
}
// function 12694
Value w221(const Call& c) { (void)c;     Value q2_8777 = c[0]; 
return Value(less(element(q2_8777, 1.0), Value(10.0), 0));
}
// fronts2 17183
Value f295(Value K_9380) { Globals& G = *now_; 
(void)({ const Value t4202[] = {K_9380}; call(G.squares_530, undefined, t4202, uint32_t(1)); });
const Value t4203 = K_9380; needObject(t4203); Value world_9381 = get(t4203, NM(119), SITE(2650)); Value items_9382 = get(t4203, NM(197), SITE(2651)); Value f3_9383 = get(t4203, NM(181), SITE(2652)); Value dz_9384 = get(t4203, NM(285), SITE(2653)); double z_9385 = 60.0; double m3_9386 = (num(f3_9383) / num(add(Value(z_9385), dz_9384))); Value sd_9387 = get(world_9381, NM(106), SITE(2654)); double G16_9388 = 60.0; double a2_9389 = std::floor(((({ Value t4205 = get(K_9380, NM(77), SITE(2655)); (num(t4205) - (({ Value t4204 = get(K_9380, NM(77), SITE(2656)); (num(t4204) - num(get(K_9380, NM(117), SITE(2657)))); }) * 1.4)); }) - 40.0) / G16_9388)); double b_9390 = std::ceil((num(({ Value t4207 = get(K_9380, NM(77), SITE(2658)); add(t4207, Value((({ Value t4206 = get(K_9380, NM(118), SITE(2659)); (num(t4206) - num(get(K_9380, NM(77), SITE(2660)))); }) * 1.4))); })) / G16_9388));
{ Box* g_9391 = box(Value(a2_9389));
for (bool t4208 = false;; t4208 = true) { if (t4208) { g_9391 = box(g_9391->v); (g_9391->v = Value((num(g_9391->v) + 1.0)));
 } if (!less(g_9391->v, Value(b_9390), 2)) break;
{
double A3_9392 = (num(g_9391->v) * G16_9388); Value t_9393 = ({ const Value t4209[] = {K_9380, Value(A3_9392), Value((A3_9392 + G16_9388))}; call(G.homeAt_310, undefined, t4209, uint32_t(3)); });
if ((!truthy(t_9393) || !truthy(({ const Value t4210 = K_9380; ({ const Value t4211[] = {Value((A3_9392 + (G16_9388 / 2.0))), Value(46.0)}; invoke(t4210, NM(305), SITE(2661), t4211, uint32_t(2)); }); })))) {
continue;
}
double mid5_9394 = Jround(((num(({ Value t4212 = get(t_9393, NM(77), SITE(2662)); add(t4212, get(t_9393, NM(75), SITE(2663))); })) / 2.0) / G16_9388)); Value look7_9395 = ({ const Value t4213[] = {world_9381, Value((A3_9392 + (G16_9388 / 2.0))), g_9391->v}; call(G.lookOf2_609, undefined, t4213, uint32_t(3)); }); bool dense_9397 = (((equal(look7_9395, TX(156)) || equal(look7_9395, TX(166))) || equal(look7_9395, TX(39))) || equal(look7_9395, TX(116))); bool heart2_9398 = ((!equal(look7_9395, TX(156)) && !equal(look7_9395, TX(116))) && equal(g_9391->v, Value(mid5_9394)));
if (heart2_9398) {
{
if (!truthy(get(K_9380, NM(388), SITE(2664)))) {
(void)f292(K_9380, t_9393);
}
if ((({ Value t4216 = ({ const Value t4214 = K_9380; ({ const Value t4215[] = {Value((A3_9392 + 46.0)), Value(z_9385)}; invoke(t4214, NM(296), SITE(2665), t4215, uint32_t(2)); }); }); less(t4216, Value((num(get(get(K_9380, NM(82), SITE(2666)), NM(7), SITE(2667))) - 40.0)), 1); }) && equal(look7_9395, TX(39)))) {
(void)({ const Value t4217[] = {K_9380, Value((A3_9392 + 47.0)), Value(z_9385), f296(9.0, sd_9387, g_9391)}; call(G.fountain_625, undefined, t4217, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_9395, TX(39)) && ({ Value t4218 = g_9391->v; equal(t4218, Value((std::floor((num(add(get(t_9393, NM(77), SITE(2668)), Value(120.0))) / G16_9388)) + 1.0))); }))) {
{
(void)({ const Value t4219[] = {K_9380, Value((A3_9392 + 8.0)), Value(z_9385), Value(m3_9386), f296(2.0, sd_9387, g_9391)}; call(G.gate_626, undefined, t4219, uint32_t(5)); });
continue;
}
}
double at14_9399 = (A3_9392 + (dense_9397 ? 0.0 : (4.0 * num(f296(3.0, sd_9387, g_9391))))); Box* e_9400 = box(Value(0.0));
while ((at14_9399 < ((A3_9392 + G16_9388) - 8.0))) {
{
Value r_9402 = Value(function(w297, "r", 1, {sd_9387, Value(reinterpret_cast<uint64_t>(g_9391), 0), Value(reinterpret_cast<uint64_t>(e_9400), 0)}, 2)); Value range3_9403 = element(G.FLOORS_621, look7_9395); Value fl_9404 = ({ Value t4222 = element(range3_9403, 0.0); add(t4222, Value(double(i32(({ Value t4221 = f297(Value(1.0), sd_9387, g_9391, e_9400); (num(t4221) * (({ Value t4220 = element(range3_9403, 1.0); (num(t4220) - num(element(range3_9403, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_9405 = ({ double t4226 = ((A3_9392 + G16_9388) - at14_9399); Jmin(t4226, num(({ Value t4225 = (equal(look7_9395, TX(156)) ? Value(15.0) : (equal(look7_9395, TX(39)) ? Value(7.5) : (equal(look7_9395, TX(116)) ? element(({ Value t4223 = G.DOM__617; element(t4223, double(i32((num(f297(Value(14.0), sd_9387, g_9391, e_9400)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t4225, Value(({ double t4224 = (equal(look7_9395, TX(156)) ? 6.0 : (equal(look7_9395, TX(116)) ? 3.0 : 5.0)); (t4224 * num(f297(Value(2.0), sd_9387, g_9391, e_9400))); }))); }))); }); double w_9406 = ((dense_9397 && ((((A3_9392 + G16_9388) - at14_9399) - w0_9405) < 3.0)) ? ((A3_9392 + G16_9388) - at14_9399) : w0_9405); Value x_9407 = ({ const Value t4227 = K_9380; ({ const Value t4228[] = {Value(at14_9399), Value(z_9385)}; invoke(t4227, NM(296), SITE(2669), t4228, uint32_t(2)); }); }); Value y_9408 = add(({ const Value t4229 = K_9380; ({ const Value t4230[] = {({ const Value t4231 = world_9381; ({ const Value t4232[] = {Value((at14_9399 + (w_9406 / 2.0)))}; invoke(t4231, NM(40), SITE(2670), t4232, uint32_t(1)); }); }), Value(z_9385)}; invoke(t4229, NM(297), SITE(2671), t4230, uint32_t(2)); }); }), Value(2.0));
if ((w_9406 < 6.2)) {
break;
}
(e_9400->v = Value((num(e_9400->v) + 1.0)));
double gap3_9409 = (dense_9397 ? (less(f297(Value(3.0), sd_9387, g_9391, e_9400), Value(0.07), 0) ? 7.0 : 0.0) : (less(f297(Value(3.0), sd_9387, g_9391, e_9400), Value(0.55), 0) ? (2.0 + (6.0 * num(f297(Value(4.0), sd_9387, g_9391, e_9400)))) : 0.0)); double here3_9410 = at14_9399;
(void)(at14_9399 = (at14_9399 + (w_9406 + gap3_9409)));
if ((less(x_9407, add(get(K_9380, NM(300), SITE(2672)), Value(10.0)), 1) || ({ Value t4233 = add(x_9407, Value((w_9406 * m3_9386))); less(t4233, Value((num(get(get(K_9380, NM(82), SITE(2673)), NM(7), SITE(2674))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_9397 && less(f297(Value(5.0), sd_9387, g_9391, e_9400), Value(0.1), 0))) {
continue;
}
Value seed2_9411 = add(Value(({ double t4234 = (num(g_9391->v) * 31.0); (t4234 + (num(e_9400->v) * 7.0)); })), sd_9387);
if (equal(look7_9395, TX(116))) {
{
Value kind3_9413 = element(({ Value t4235 = G.DOM__617; element(t4235, double(i32((num(f297(Value(14.0), sd_9387, g_9391, e_9400)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t4236 = items_9382; ({ const Value t4237[] = {Value(function(w298, "", 1, {Value(here3_9410), Value(w_9406)}, 2))}; invoke(t4236, NM(55), SITE(2675), t4237, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_9413, TX(167))) {
{
(void)f190(K_9380, x_9407, y_9408, Value(m3_9386), made(SHAPE(38), {Value(((w_9406 > 11.0) ? 8.6 : w_9406)), Value(3.0), seed2_9411, ({ double t4238 = (num(g_9391->v) * 5.0); add(Value(t4238), e_9400->v); })}));
continue;
}
}
if ((equal(kind3_9413, TX(168)) || equal(kind3_9413, TX(169)))) {
{
Value P14_9415 = f126(K_9380, made(SHAPE(33), {x_9407, y_9408, Value(m3_9386), ({ const Value t4239[] = {K_9380}; call(G.near_464, undefined, t4239, uint32_t(1)); }), get(K_9380, NM(239), SITE(2676)), r_9402}), undefined);
if (equal(kind3_9413, TX(168))) {
{
(void)({ double t4240 = (13.0 + (6.0 * num(f297(Value(9.0), sd_9387, g_9391, e_9400)))); f226(P14_9415, 0.0, (w_9406 + 0.03), t4240, double(i32(num(seed2_9411)) & i32(1023.0)), Value(m3_9386), Value(true)); });
(void)f291(K_9380, P14_9415, w_9406, num(({ double t4241 = (num(g_9391->v) * 5.0); add(Value(t4241), e_9400->v); })), r_9402);
}
} else {
{
(void)({ double t4243 = (13.0 + (5.0 * num(f297(Value(9.0), sd_9387, g_9391, e_9400)))); Value t4244 = ({ Value t4242 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t4242, double(i32((num(f297(Value(10.0), sd_9387, g_9391, e_9400)) * 6.0)) | i32(0.0))); }); f224(P14_9415, 0.0, (w_9406 + 0.03), t4243, t4244, double(i32(num(seed2_9411)) & i32(4095.0)), Value(m3_9386)); });
(void)f291(K_9380, P14_9415, w_9406, num(({ double t4245 = (num(g_9391->v) * 5.0); add(Value(t4245), e_9400->v); })), r_9402);
}
}
continue;
}
}
(void)f280(K_9380, x_9407, y_9408, m3_9386, made(SHAPE(39), {TX(156), Value((w_9406 + 0.03)), fl_9404, seed2_9411, ({ double t4246 = (num(g_9391->v) * 5.0); add(Value(t4246), e_9400->v); }), G.STREET_619, ({ Value t4247 = get(G.FORM_620, NM(389), SITE(2677)); element(t4247, double(i32((num(f297(Value(7.0), sd_9387, g_9391, e_9400)) * 4.0)) | i32(0.0))); }), Value(less(f297(Value(8.0), sd_9387, g_9391, e_9400), Value(0.7), 0))}));
continue;
}
}
if (((((equal(look7_9395, TX(167)) || equal(look7_9395, TX(39))) || equal(look7_9395, TX(170))) || equal(look7_9395, TX(171))) && ({ Value t4248 = f297(Value(6.0), sd_9387, g_9391, e_9400); less(t4248, element(made(SHAPE(40), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_9395), 0); }))) {
{
(void)f190(K_9380, x_9407, y_9408, Value(m3_9386), made(SHAPE(41), {Value(((dense_9397 && (w_9406 < 10.5)) ? w_9406 : Jmin((w_9406 - 0.2), (6.6 + (4.0 * num(f297(Value(1.0), sd_9387, g_9391, e_9400))))))), Value(((equal(look7_9395, TX(39)) || less(f297(Value(16.0), sd_9387, g_9391, e_9400), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_9411, ({ double t4249 = (num(g_9391->v) * 5.0); add(Value(t4249), e_9400->v); }), Value(equal(look7_9395, TX(171)))}));
continue;
}
}
(void)f280(K_9380, x_9407, y_9408, m3_9386, made(SHAPE(42), {look7_9395, Value((w_9406 + (dense_9397 ? 0.03 : (-0.2)))), fl_9404, seed2_9411, ({ double t4250 = (num(g_9391->v) * 5.0); add(Value(t4250), e_9400->v); }), ({ Value t4252 = element(G.FORM_620, look7_9395); element(t4252, double(i32(({ Value t4251 = f297(Value(7.0), sd_9387, g_9391, e_9400); (num(t4251) * num(lengthOf(element(G.FORM_620, look7_9395), SITE(2678)))); })) | i32(0.0))); }), Value(({ Value t4254 = f297(Value(8.0), sd_9387, g_9391, e_9400); less(t4254, ({ const Value t4253 = element(made(SHAPE(43), {Value(0.62), Value(0.55), Value(0.5)}), look7_9395); truthy(t4253) ? t4253 : Value(0.36); }), 0); }))}));
if (((gap3_9409 > 3.0) && less(f297(Value(9.0), sd_9387, g_9391, e_9400), Value(0.7), 0))) {
{
Value P14_9416 = f126(K_9380, made(SHAPE(33), {x_9407, y_9408, Value(m3_9386), ({ const Value t4255[] = {K_9380}; call(G.near_464, undefined, t4255, uint32_t(1)); }), get(K_9380, NM(239), SITE(2679)), r_9402}), undefined);
(void)({ const Value t4256 = P14_9416; ({ const Value t4257[] = {Value((w_9406 + (gap3_9409 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f297(Value(1.0), sd_9387, g_9391, e_9400))))), TX(82), e_9400->v}; invoke(t4256, NM(261), SITE(2680), t4257, uint32_t(5)); }); });
}
}
(void)({ here3_9410; undefined; });
}
}
}
} }
return undefined;
}
Value w295(const Call& c) { (void)c;  return Value(f295(c[0])); }
// function 19329
Value w342(const Call& c) { (void)c;   const Value seen2_9542 = c.fn->held_()[0];  Value q2_9729 = c[0]; 
return ({ const Value t4927 = seen2_9542; ({ const Value t4928[] = {element(q2_9729, 0.0)}; invoke(t4927, NM(57), SITE(3075), t4928, uint32_t(1)); }); });
}
// function 19083
Value w401(const Call& c) { (void)c;   const Value j_9898 = c.fn->held_()[0]; const Value key7_9899 = c.fn->held_()[1]; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5140 = ({ Value t5137; t5137 = ({ const Value t5139 = f397(j_9898, key7_9899, listed({f396(Value((num(j_9898) - 1.0)), key7_9899, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430), ({ double t5138 = (num(j_9898) - 1.0); f397(Value(t5138), key7_9899, listed({f396(Value((num(j_9898) - 2.0)), key7_9899, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430)}), seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430); })}), seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430); if (t5139.none()) goto L5136; get(t5139, NM(110), SITE(3246)); }); L5136: t5137; }); !t5140.none() ? t5140 : Value((-1.0)); });
}
// function 20215
Value w475(const Call& c) { (void)c;   const Value o_10310 = c.fn->held_()[0];  Value e_10312 = c[0]; 
return add(element(e_10312, 0.0), o_10310);
}
// function 25089
Value w524(const Call& c) { (void)c;     Value q2_10865 = c[0]; 
return q2_10865;
}
// bread 25665
Value w569(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7822 = (num(x_10991) - 0.03); f555(Value(t7822), y_10992, 0.16, 0.055, ({ const Value t7821[] = {TX(352)}; call(tint4_10983, undefined, t7821, uint32_t(1)); }), undefined, area5_10986); });
}
// shovel 25726
Value w585(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t7891 = listed({listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.5))}), listed({add(x_10991, Value(0.18)), Value(0.22)})}); f556(t7891, 0.032, ({ const Value t7890[] = {TX(368)}; call(tint4_10983, undefined, t7890, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7892[] = {listed({listed({add(x_10991, Value(0.1)), Value(0.24)}), listed({add(x_10991, Value(0.25)), Value(0.26)}), listed({add(x_10991, Value(0.29)), Value(0.06)}), listed({add(x_10991, Value(0.2)), Value(0.0)}), listed({add(x_10991, Value(0.11)), Value(0.05)})}), ({ const Value t7893[] = {TX(81)}; call(tint4_10983, undefined, t7893, uint32_t(1)); })}; call(area5_10986, undefined, t7892, uint32_t(2)); });
return undefined;
}
// hammer 25815
Value w610(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7985 = listed({listed({Value((num(x_10991) - 0.02)), Value((num(y_10992) - 0.04))}), listed({add(x_10991, Value(0.16)), add(y_10992, Value(0.2))})}); f556(t7985, 0.03, ({ const Value t7984[] = {TX(393)}; call(tint4_10983, undefined, t7984, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7987 = listed({listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.23))}), listed({add(x_10991, Value(0.22)), add(y_10992, Value(0.14))})}); f556(t7987, 0.07, ({ const Value t7986[] = {TX(81)}; call(tint4_10983, undefined, t7986, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// tray 25852
Value w621(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t8029 = (num(x_10991) - 0.1); Value t8030 = add(y_10992, Value(0.03)); f555(Value(t8029), t8030, 0.4, 0.03, ({ const Value t8028[] = {TX(81)}; call(tint4_10983, undefined, t8028, uint32_t(1)); }), undefined, area5_10986); });
for (Walk t8031(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t8031.next();) { Value a2_11040 = t8031.now();
(void)({ Value t8033 = add(x_10991, a2_11040); Value t8034 = add(y_10992, Value(0.06)); f555(t8033, t8034, 0.06, 0.1, ({ const Value t8032[] = {TX(404)}; call(tint4_10983, undefined, t8032, uint32_t(1)); }), Value(false), area5_10986); });
}
return undefined;
}
// R3 26253
Value w654(const Call& c) { (void)c;   const Value px0_11123 = c.fn->held_()[0]; const Value py0_11124 = c.fn->held_()[1]; const Value ct_11125 = c.fn->held_()[2]; const Value st4_11126 = c.fn->held_()[3]; const double drop3_11119 = num(c.fn->held_()[4]); const double bob_11117 = num(c.fn->held_()[5]);  Value X_11166 = c[0]; Value Y_11167 = c[1]; 
double u_11168 = (num(X_11166) - num(px0_11123)); double v_11169 = (num(Y_11167) - num(py0_11124));
return listed({Value(({ Value t8585 = add(px0_11123, Value((u_11168 * num(ct_11125)))); (num(t8585) - (v_11169 * num(st4_11126))); })), Value(((num(({ Value t8586 = add(py0_11124, Value((u_11168 * num(st4_11126)))); add(t8586, Value((v_11169 * num(ct_11125)))); })) - drop3_11119) + bob_11117))});
}
// set7 29403
Value f758(Value q2_12089, Value me_12091, Value mid5_12082) { Globals& G = *now_; 
(void)({ const Value t12010 = get(q2_12089, NM(77), SITE(7717)); set(me_12091, NM(7), t12010, SITE(7718)); t12010; });
(void)({ const Value t12012 = ({ const Value t12011[] = {Value((num(get(q2_12089, NM(77), SITE(7719))) - num(mid5_12082))), get(q2_12089, NM(853), SITE(7720))}; call(G.lat_1007, undefined, t12011, uint32_t(2)); }); set(me_12091, NM(8), t12012, SITE(7721)); t12012; });
Value a2_12098 = ({ Value t12016 = get(q2_12089, NM(602), SITE(7722)); add(t12016, (({ Value t12015 = ({ const Value t12014[] = {Value((num(get(q2_12089, NM(77), SITE(7725))) - num(mid5_12082)))}; call(G.abs4_994, undefined, t12014, uint32_t(1)); }); less(t12015, Value((num(get(G.STOP_674, NM(504), SITE(7726))) - 2.0)), 1); }) ? ({ const Value t12013[] = {Value((num(get(q2_12089, NM(77), SITE(7723))) - num(mid5_12082))), get(q2_12089, NM(853), SITE(7724))}; call(G.slope_1011, undefined, t12013, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t12018 = ({ const Value t12017[] = {a2_12098}; call(G.cos5_996, undefined, t12017, uint32_t(1)); }); set(me_12091, NM(128), t12018, SITE(7727)); t12018; });
(void)({ const Value t12020 = ({ const Value t12019[] = {a2_12098}; call(G.sin5_995, undefined, t12019, uint32_t(1)); }); set(me_12091, NM(77), t12020, SITE(7728)); t12020; });
return undefined;
}
// near13 30888
Value f840(Value X_12597, Value i_12571) { Globals& G = *now_; 
return ({ const Value t13208[] = {Value((num(X_12597) - num(get(i_12571, NM(77), SITE(8506)))))}; call(G.tarmac_1009, undefined, t13208, uint32_t(1)); });
}
Value w840(const Call& c) { (void)c; const Value i_12571 = c.fn->held_()[0]; return Value(f840(c[0], i_12571)); }
// n 31798
Value w959(const Call& c) { (void)c;     Value S37_12992 = c[0]; 
return ({ const Value t14676 = S37_12992; ({ const Value t14677[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14676, NM(919), SITE(9338), t14677, uint32_t(3)); }); });
}
// function 32516
Value w1081(const Call& c) { (void)c;   const Value S37_13241 = c.fn->held_()[0]; const Value KIMONO_12855 = c.fn->held_()[1];  Value i_13243 = c[0]; 
return ({ const Value t16301 = S37_13241; ({ const Value t16302[] = {({ const Value t16303 = S37_13241; ({ const Value t16304[] = {TX(886), made(SHAPE(211), {element(KIMONO_12855, Jmod(num(({ double t16307 = (num(i_13243) * 2.0); add(Value(t16307), ({ const Value t16305 = S37_13241; ({ const Value t16306[] = {Value(0.0), Value(1.0)}; invoke(t16305, NM(919), SITE(10453), t16306, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_12855, Jmod(num(({ double t16310 = (num(i_13243) * 2.0); add(Value(t16310), ({ const Value t16308 = S37_13241; ({ const Value t16309[] = {Value(0.0), Value(1.0)}; invoke(t16308, NM(919), SITE(10454), t16309, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t16303, NM(909), SITE(10455), t16304, uint32_t(2)); }); }), TX(12)}; invoke(t16301, NM(920), SITE(10456), t16302, uint32_t(2)); }); });
}
// function 32930
static Sleeper g1133(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13365 = c[0]; 
Value v_13366 = (co_await Each{({ const Value t17234 = S37_13365; ({ const Value t17235[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17234, NM(930), SITE(11037), t17235, uint32_t(1)); }); })});
if (!truthy(v_13366)) {
co_return undefined;
}
Value a2_13367 = ({ const Value t17236 = v_13366; ({ const Value t17237[] = {TX(684)}; invoke(t17236, NM(924), SITE(11038), t17237, uint32_t(1)); }); });
(void)({ const Value t17238 = S37_13365; ({ const Value t17239[] = {({ const Value t17240 = a2_13367; ({ const Value t17241[] = {Value(16.0)}; invoke(t17240, NM(360), SITE(11039), t17241, uint32_t(1)); }); })}; invoke(t17238, NM(317), SITE(11040), t17239, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17242 = S37_13365; ({ const Value t17243[] = {Value(9.0)}; invoke(t17242, NM(856), SITE(11041), t17243, uint32_t(1)); }); })});
Value off3_13368 = ({ const Value t17244 = S37_13365; ({ const Value t17245[] = {TX(1128), v_13366, Value((-12.0))}; invoke(t17244, NM(937), SITE(11042), t17245, uint32_t(3)); }); }); Value b_13369 = ({ const Value t17246 = S37_13365; ({ const Value t17247[] = {TX(1129), get(v_13366, NM(7), SITE(11043)), Value((num(get(v_13366, NM(108), SITE(11044))) - 0.1)), made(SHAPE(236), {Value(((num(get(v_13366, NM(58), SITE(11045))) / 2.0) - 0.3))})}; invoke(t17246, NM(927), SITE(11046), t17247, uint32_t(4)); }); }); Value n3_13370 = ({ const Value t17248 = S37_13365; ({ const Value t17249[] = {TX(684), ({ const Value t17250 = S37_13365; ({ const Value t17251[] = {TX(12), TX(9)}; invoke(t17250, NM(919), SITE(11047), t17251, uint32_t(2)); }); })}; invoke(t17248, NM(920), SITE(11048), t17249, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17252 = n3_13370; ({ const Value t17253[] = {Value((num(get(v_13366, NM(533), SITE(11049))) - 1.5)), get(v_13366, NM(84), SITE(11050))}; invoke(t17252, NM(918), SITE(11051), t17253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17254 = n3_13370; ({ const Value t17255[] = {TX(780), Value(4.0)}; invoke(t17254, NM(922), SITE(11052), t17255, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17256 = n3_13370; ({ const Value t17257[] = {TX(792), Value(2.0)}; invoke(t17256, NM(922), SITE(11053), t17257, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17258 = S37_13365; ({ const Value t17259[] = {Value(function(w1134, "", 0, {a2_13367}, 2)), Value(40.0)}; invoke(t17258, NM(935), SITE(11054), t17259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17260 = a2_13367; ({ const Value t17261[] = {add(get(v_13366, NM(7), SITE(11055)), Value(0.6)), get(v_13366, NM(84), SITE(11056)), made(SHAPE(191), {Value(true)})}; invoke(t17260, NM(918), SITE(11057), t17261, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17262 = a2_13367; ({ const Value t17263[] = {TX(470), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t17262, NM(922), SITE(11058), t17263, uint32_t(3)); }); })});
(void)call(off3_13368, undefined, nullptr, uint32_t(0));
(void)({ const bool t17264 = true; set(b_13369, NM(928), Value(t17264), SITE(11059)); t17264; });
(void)({ const Value t17265 = S37_13365; ({ const Value t17266[] = {TX(1130), Value((-14.0)), v_13366}; invoke(t17265, NM(902), SITE(11060), t17266, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17267 = S37_13365; ({ const Value t17268[] = {({ const Value t17269 = a2_13367; ({ const Value t17270[] = {TX(792), Value(2.0)}; invoke(t17269, NM(922), SITE(11061), t17270, uint32_t(2)); }); }), ({ const Value t17271 = n3_13370; ({ const Value t17272[] = {TX(941), Value(2.0)}; invoke(t17271, NM(922), SITE(11062), t17272, uint32_t(2)); }); })}; invoke(t17267, NM(270), SITE(11063), t17268, uint32_t(2)); }); })});
(void)({ const Value t17273 = S37_13365; ({ const Value t17274[] = {({ const Value t17275 = n3_13370; invoke(t17275, NM(924), SITE(11064), nullptr, uint32_t(0)); })}; invoke(t17273, NM(317), SITE(11065), t17274, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17276 = v_13366; ({ const Value t17277[] = {a2_13367}; invoke(t17276, NM(931), SITE(11066), t17277, uint32_t(1)); }); })});
(void)({ const Value t17278 = v_13366; invoke(t17278, NM(932), SITE(11067), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17279 = S37_13365; ({ const Value t17280[] = {Value(1.4)}; invoke(t17279, NM(856), SITE(11068), t17280, uint32_t(1)); }); })});
(void)({ const Value t17281 = v_13366; invoke(t17281, NM(933), SITE(11069), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34084
static Sleeper g1262(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13661 = c.fn->held_()[0]; const Value i_13662 = c.fn->held_()[1]; const Value l_13657 = c.fn->held_()[2]; const Value S37_13655 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t19499 = a2_13661; ({ const Value t19500[] = {Value(({ double t19501 = (num(get(G.WC_1085, NM(861), SITE(12600))) - 1.1); (t19501 - (num(i_13662) * 0.75)); })), get(G.Z_1127, NM(341), SITE(12601))}; invoke(t19499, NM(918), SITE(12602), t19500, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_13663 = lengthOf(({ const Value t19503 = l_13657; ({ const Value t19504[] = {Value(function(w1263, "", 1, {a2_13661}, 2))}; invoke(t19503, NM(52), SITE(12603), t19504, uint32_t(1)); }); }), SITE(12604));
if (!truthy(k_13663)) {
break;
}
(void)(co_await Each{({ const Value t19505 = a2_13661; ({ const Value t19506[] = {({ const Value t19507 = S37_13655; ({ const Value t19508[] = {TX(60), TX(708), TX(59), TX(941)}; invoke(t19507, NM(919), SITE(12605), t19508, uint32_t(4)); }); }), ({ const Value t19509 = S37_13655; ({ const Value t19510[] = {Value(2.0), Value(4.0)}; invoke(t19509, NM(115), SITE(12606), t19510, uint32_t(2)); }); })}; invoke(t19505, NM(922), SITE(12607), t19506, uint32_t(2)); }); })});
double to_13664 = (({ double t19511 = (num(get(G.WC_1085, NM(861), SITE(12608))) - 1.1); (t19511 - (num(k_13663) * 0.75)); }) + 0.75);
if (((to_13664 - num(get(a2_13661, NM(7), SITE(12609)))) > 0.3)) {
(void)(co_await Each{({ const Value t19512 = a2_13661; ({ const Value t19513[] = {Value(to_13664), get(G.Z_1127, NM(341), SITE(12610))}; invoke(t19512, NM(918), SITE(12611), t19513, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t19514[] = {S37_13655, a2_13661, ({ const Value t19515 = S37_13655; ({ const Value t19516[] = {Value(9.0), Value(18.0)}; invoke(t19515, NM(115), SITE(12612), t19516, uint32_t(2)); }); })}; call(G.toilet_6068, undefined, t19514, uint32_t(3)); })});
(void)({ const bool t19517 = true; set(a2_13661, NM(860), Value(t19517), SITE(12613)); t19517; });
(void)({ const Value t19518 = a2_13661; const Value t19520 = get(t19518, NM(7), SITE(12614)); const Value t19521 = add(t19520, Value(0.1)); set(t19518, NM(7), t19521, SITE(12615)); t19521; });
(void)(co_await Each{({ const Value t19522 = a2_13661; ({ const Value t19523[] = {add(get(a2_13661, NM(7), SITE(12616)), Value(0.8)), get(G.Z_1127, NM(111), SITE(12617))}; invoke(t19522, NM(918), SITE(12618), t19523, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19524 = a2_13661; ({ const Value t19525[] = {Value(1.0)}; invoke(t19524, NM(924), SITE(12619), t19525, uint32_t(1)); }); })});
co_return undefined;
}
Value w1262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34131
Value w1267(const Call& c) { (void)c;   const Value S37_13672 = c.fn->held_()[0];  Value __13674 = c[0]; Value i_13675 = c[1]; 
return ({ const Value t19608 = S37_13672; ({ const Value t19609[] = {({ const Value t19610 = S37_13672; ({ const Value t19611[] = {TX(672), TX(886), TX(39), TX(718)}; invoke(t19610, NM(919), SITE(12671), t19611, uint32_t(4)); }); }), TX(12)}; invoke(t19608, NM(920), SITE(12672), t19609, uint32_t(2)); }); });
}
// function 36666
Value w1437(const Call& c) { (void)c;     Value a2_14207 = c[0]; 
return ({ const Value t22925 = a2_14207; ({ const Value t22926[] = {Value(1.0)}; invoke(t22925, NM(924), SITE(14826), t22926, uint32_t(1)); }); });
}
// side7 36863
Value f1472(Value q2_14309) { Globals& G = *now_; 
return (less(q2_14309, Value((num(({ Value t23250 = get(G.H_1154, NM(95), SITE(15037)); add(t23250, get(G.H_1154, NM(96), SITE(15038))); })) / 2.0)), 0) ? get(G.H_1154, NM(95), SITE(15035)) : get(G.H_1154, NM(96), SITE(15036)));
}
// function 44667
Value w1620(const Call& c) { (void)c;     Value e_15530 = c[0]; 
return element(e_15530, 0.0);
}
// function 44695
Value w1629(const Call& c) { (void)c;     Value f3_15550 = c[0]; 
return Value((!equal(get(f3_15550, NM(56), SITE(16959)), TX(1434)) && !equal(get(f3_15550, NM(56), SITE(16960)), TX(1435))));
}
// wheel5 45687
Value f1685(Value w_15891, Value n3_15892, Value o_15568, Value ctx_15563, Value roll4_15590, Value dir_15572, Value p_15571, Value lv_15576, double W8_15588, double u_15589, Value base10_15591, Value P14_15580, Value rubber_15603, Value ink_15582, Value tone3_15581, double fin2_15578, Value a2_15569, bool bare6_15579, bool tiny_15587) { Globals& G = *now_; 
if (truthy(({ const bool t27206 = (less(n3_15892, Value(0.0), 1) && equal(n3_15892, get(o_15568, NM(1122), SITE(18037)))); t27206 ? Value(t27206) : ({ Value t27203; t27203 = ({ const Value t27204 = get(o_15568, NM(854), SITE(18038)); if (t27204.none()) goto L27202; ({ const Value t27205[] = {n3_15892}; invoke(t27204, NM(277), SITE(18039), t27205, uint32_t(1)); }); }); L27202: t27203; }); }))) {
return undefined;
}
bool burst_15893 = equal(n3_15892, get(o_15568, NM(637), SITE(18040))); double low9_15894 = (burst_15893 ? (Jmax(0.0, (({ Value t27207 = get(w_15891, NM(126), SITE(18041)); (num(t27207) - num(get(w_15891, NM(206), SITE(18042)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t27208 = ctx_15563; invoke(t27208, NM(31), SITE(18043), nullptr, uint32_t(0)); });
(void)({ const Value t27209 = ctx_15563; ({ const Value t27210[] = {Value((num(get(w_15891, NM(7), SITE(18044))) * 100.0)), Value(((num(get(w_15891, NM(126), SITE(18045))) * 100.0) - low9_15894))}; invoke(t27209, NM(180), SITE(18046), t27210, uint32_t(2)); }); });
double R3_15895 = (num(get(w_15891, NM(126), SITE(18047))) * 100.0); double r_15896 = (num(get(w_15891, NM(206), SITE(18048))) * 100.0);
(void)({ const Value t27211 = ctx_15563; invoke(t27211, NM(159), SITE(18049), nullptr, uint32_t(0)); });
if (burst_15893) {
{
double N8_15907 = 26.0; double q2_15908 = (num((truthy(n3_15892) ? ({ const Value t27212 = get(o_15568, NM(1123), SITE(18050)); !t27212.none() ? t27212 : roll4_15590; }) : roll4_15590)) * num(dir_15572)); double floor9_15909 = (low9_15894 - R3_15895);
{ double m3_15913 = 0.0;
for (; (m3_15913 < N8_15907); (m3_15913 = (m3_15913 + 1.0))) {
{
double e_15914 = ((-q2_15908) + (({ double t27214 = m3_15913; (t27214 * G.TAU22_1286); }) / N8_15907)); double l2_15915 = (r_15896 + ((R3_15895 - r_15896) * ((Jmod(m3_15913, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1686(m3_15913))))));
(void)({ const Value t27215 = ctx_15563; ({ const Value t27216[] = {Value((std::cos(e_15914) * l2_15915)), Value(Jmax(floor9_15909, (std::sin(e_15914) * l2_15915)))}; invoke(t27215, NM(165), SITE(18051), t27216, uint32_t(2)); }); });
}
} }
(void)({ const Value t27217 = ctx_15563; invoke(t27217, NM(164), SITE(18052), nullptr, uint32_t(0)); });
(void)({ const Value t27218 = ctx_15563; ({ const Value t27219[] = {Value(((-r_15896) * 1.02)), Value(floor9_15909)}; invoke(t27218, NM(166), SITE(18053), t27219, uint32_t(2)); }); });
(void)({ const Value t27220 = ctx_15563; ({ const Value t27221[] = {Value(((-r_15896) * 1.06)), Value((floor9_15909 + 5.5)), Value(((-r_15896) * 0.7)), Value((floor9_15909 + 6.0))}; invoke(t27220, NM(212), SITE(18054), t27221, uint32_t(4)); }); });
(void)({ const Value t27222 = ctx_15563; ({ const Value t27223[] = {Value((r_15896 * 0.7)), Value((floor9_15909 + 6.0))}; invoke(t27222, NM(165), SITE(18055), t27223, uint32_t(2)); }); });
(void)({ const Value t27224 = ctx_15563; ({ const Value t27225[] = {Value((r_15896 * 1.06)), Value((floor9_15909 + 5.5)), Value((r_15896 * 1.02)), Value(floor9_15909)}; invoke(t27224, NM(212), SITE(18056), t27225, uint32_t(4)); }); });
(void)({ const Value t27226 = ctx_15563; invoke(t27226, NM(164), SITE(18057), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t27228 = ({ const Value t27227 = get(element(get(p_15571, NM(1084), SITE(18058)), n3_15892), NM(1071), SITE(18059)); !truthy(t27227) ? t27227 : Value(equal(get(w_15891, NM(56), SITE(18060)), TX(1569))); }); !truthy(t27228) ? t27228 : lv_15576; }))) {
{
(void)({ const Value t27229 = ctx_15563; invoke(t27229, NM(31), SITE(18061), nullptr, uint32_t(0)); });
(void)({ const Value t27230 = ctx_15563; ({ const Value t27231[] = {Value(((-num(roll4_15590)) * num(dir_15572)))}; invoke(t27230, NM(556), SITE(18062), t27231, uint32_t(1)); }); });
(void)({ const Value t27232[] = {ctx_15563, Value(R3_15895)}; call(G.knobs_1313, undefined, t27232, uint32_t(2)); });
(void)({ const Value t27233 = ctx_15563; invoke(t27233, NM(38), SITE(18063), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t27234 = ctx_15563; ({ const Value t27235[] = {Value(0.0), Value(0.0), Value(Jmax(r_15896, (R3_15895 - ((W8_15588 / u_15589) / 2.0)))), Value(0.0), Value(G.TAU22_1286)}; invoke(t27234, NM(175), SITE(18064), t27235, uint32_t(5)); }); });
}
}
Value see3_15897 = get(element(get(p_15571, NM(1084), SITE(18065)), n3_15892), NM(1071), SITE(18066));
if (truthy(see3_15897)) {
{
(void)({ const Value t27236 = ctx_15563; ({ const Value t27237[] = {Value((r_15896 - 0.4)), Value(0.0)}; invoke(t27236, NM(166), SITE(18067), t27237, uint32_t(2)); }); });
(void)({ const Value t27238 = ctx_15563; ({ const Value t27239[] = {Value(0.0), Value(0.0), Value((r_15896 - 0.4)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27238, NM(175), SITE(18068), t27239, uint32_t(5)); }); });
}
}
(void)({ const Value t27240 = G.TYRE_1290; set(ctx_15563, NM(25), t27240, SITE(18069)); t27240; });
(void)({ const Value t27241 = base10_15591; set(ctx_15563, NM(45), t27241, SITE(18070)); t27241; });
(void)({ const Value t27242 = ctx_15563; ({ const Value t27243[] = {(truthy(see3_15897) ? TX(207) : TX(1570))}; invoke(t27242, NM(161), SITE(18071), t27243, uint32_t(1)); }); });
(void)({ const Value t27245 = (truthy(P14_15580) ? ({ const Value t27244[] = {Value(R3_15895)}; call(rubber_15603, undefined, t27244, uint32_t(1)); }) : ink_15582); set(ctx_15563, NM(158), t27245, SITE(18072)); t27245; });
(void)f1635(Value((W8_15588 * 0.85)), Value(0.8), u_15589, ctx_15563, base10_15591);
(void)({ const Value t27246 = ctx_15563; invoke(t27246, NM(163), SITE(18073), nullptr, uint32_t(0)); });
(void)({ const Value t27249 = (truthy(P14_15580) ? ({ const Value t27247[] = {({ const Value t27248[] = {get(P14_15580, NM(206), SITE(18074)), TX(1492), Value(0.25)}; call(G.mix5_1318, undefined, t27248, uint32_t(3)); })}; call(tone3_15581, undefined, t27247, uint32_t(1)); }) : ink_15582); set(ctx_15563, NM(158), t27249, SITE(18075)); t27249; });
if (truthy(({ const Value t27252 = ({ const Value t27251 = ({ const Value t27250 = P14_15580; !truthy(t27250) ? t27250 : lv_15576; }); !truthy(t27251) ? t27251 : Value(!burst_15893); }); !truthy(t27252) ? t27252 : Value(((R3_15895 - r_15896) > 2.0)); }))) {
{
Value g_15916 = ({ const Value t27253 = ctx_15563; ({ const Value t27254[] = {Value(0.0), Value(0.0), Value(r_15896), Value(0.0), Value(0.0), Value(R3_15895)}; invoke(t27253, NM(42), SITE(18076), t27254, uint32_t(6)); }); });
for (Walk t27255(listed({listed({Value(0.0), TX(1571)}), listed({Value(0.12), TX(1543)}), listed({Value(0.42), TX(1572)}), listed({Value(0.66), TX(233)}), listed({Value(0.8), TX(244)}), listed({Value(0.9), TX(1573)}), listed({Value(1.0), TX(1534)})})); t27255.next();) { const Value t27256 = listOf(t27255.now()); Value t_15917 = element(t27256, 0.0); Value h4_15918 = element(t27256, 1.0);
(void)({ const Value t27257 = g_15916; ({ const Value t27258[] = {t_15917, ({ const Value t27259[] = {h4_15918}; call(tone3_15581, undefined, t27259, uint32_t(1)); })}; invoke(t27257, NM(43), SITE(18077), t27258, uint32_t(2)); }); });
}
(void)({ const Value t27260 = ctx_15563; invoke(t27260, NM(159), SITE(18078), nullptr, uint32_t(0)); });
(void)({ const Value t27261 = ctx_15563; ({ const Value t27262[] = {Value(0.0), Value(0.0), Value((R3_15895 - 0.4)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27261, NM(175), SITE(18079), t27262, uint32_t(5)); }); });
(void)({ const Value t27263 = ctx_15563; ({ const Value t27264[] = {Value(r_15896), Value(0.0)}; invoke(t27263, NM(166), SITE(18080), t27264, uint32_t(2)); }); });
(void)({ const Value t27265 = ctx_15563; ({ const Value t27266[] = {Value(0.0), Value(0.0), Value(r_15896), Value(0.0), Value(G.TAU22_1286)}; invoke(t27265, NM(175), SITE(18081), t27266, uint32_t(5)); }); });
(void)({ const double t27268 = ({ double t27267 = (num(base10_15591) * (equal(lv_15576, Value(2.0)) ? 1.0 : 0.8)); (t27267 * (truthy(see3_15897) ? 0.8 : 1.0)); }); set(ctx_15563, NM(45), Value(t27268), SITE(18082)); t27268; });
(void)({ const Value t27269 = g_15916; set(ctx_15563, NM(25), t27269, SITE(18083)); t27269; });
(void)({ const Value t27270 = ctx_15563; ({ const Value t27271[] = {TX(207)}; invoke(t27270, NM(161), SITE(18084), t27271, uint32_t(1)); }); });
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t27272 = ctx_15563; invoke(t27272, NM(159), SITE(18085), nullptr, uint32_t(0)); });
(void)({ const Value t27273 = ctx_15563; ({ const Value t27274[] = {Value(0.0), Value(0.0), Value((r_15896 + ((R3_15895 - r_15896) * 0.72))), Value(0.0), Value(G.TAU22_1286)}; invoke(t27273, NM(175), SITE(18086), t27274, uint32_t(5)); }); });
(void)f1635(Value(0.7), Value((0.3 * fin2_15578)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t27276 = ({ const Value t27275[] = {TX(1574)}; call(tone3_15581, undefined, t27275, uint32_t(1)); }); set(ctx_15563, NM(158), t27276, SITE(18087)); t27276; });
(void)({ const Value t27277 = ctx_15563; invoke(t27277, NM(163), SITE(18088), nullptr, uint32_t(0)); });
(void)({ const Value t27280 = ({ const Value t27278[] = {({ const Value t27279[] = {get(P14_15580, NM(206), SITE(18089)), TX(1492), Value(0.25)}; call(G.mix5_1318, undefined, t27279, uint32_t(3)); })}; call(tone3_15581, undefined, t27278, uint32_t(1)); }); set(ctx_15563, NM(158), t27280, SITE(18090)); t27280; });
}
}
}
}
if (truthy(({ const Value t27282 = ({ const bool t27281 = equal(get(w_15891, NM(56), SITE(18091)), TX(1575)); !t27281 ? Value(t27281) : P14_15580; }); !truthy(t27282) ? t27282 : Value(!burst_15893); }))) {
{
(void)({ const Value t27283 = ctx_15563; invoke(t27283, NM(159), SITE(18092), nullptr, uint32_t(0)); });
(void)({ const Value t27284 = ctx_15563; ({ const Value t27285[] = {Value(0.0), Value(0.0), Value((((R3_15895 * 0.86) + r_15896) / 2.0)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27284, NM(175), SITE(18093), t27285, uint32_t(5)); }); });
(void)({ const double t27286 = ((R3_15895 * 0.86) - r_15896); set(ctx_15563, NM(162), Value(t27286), SITE(18094)); t27286; });
(void)({ const Value t27287 = base10_15591; set(ctx_15563, NM(45), t27287, SITE(18095)); t27287; });
(void)({ const Value t27289 = ({ const Value t27288[] = {TX(1576)}; call(tone3_15581, undefined, t27288, uint32_t(1)); }); set(ctx_15563, NM(158), t27289, SITE(18096)); t27289; });
(void)({ const Value t27290 = ctx_15563; invoke(t27290, NM(163), SITE(18097), nullptr, uint32_t(0)); });
(void)({ const Value t27293 = ({ const Value t27291[] = {({ const Value t27292[] = {get(P14_15580, NM(206), SITE(18098)), TX(1492), Value(0.25)}; call(G.mix5_1318, undefined, t27292, uint32_t(3)); })}; call(tone3_15581, undefined, t27291, uint32_t(1)); }); set(ctx_15563, NM(158), t27293, SITE(18099)); t27293; });
}
} else {
if (truthy(({ const Value t27295 = ({ const bool t27294 = equal(get(w_15891, NM(56), SITE(18100)), TX(1575)); !t27294 ? Value(t27294) : lv_15576; }); !truthy(t27295) ? t27295 : Value(!burst_15893); }))) {
{
(void)({ const Value t27296 = ctx_15563; invoke(t27296, NM(159), SITE(18101), nullptr, uint32_t(0)); });
(void)({ const Value t27297 = ctx_15563; ({ const Value t27298[] = {Value(0.0), Value(0.0), Value((((R3_15895 * 0.86) + r_15896) / 2.0)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27297, NM(175), SITE(18102), t27298, uint32_t(5)); }); });
(void)({ const double t27299 = ((R3_15895 * 0.86) - r_15896); set(ctx_15563, NM(162), Value(t27299), SITE(18103)); t27299; });
(void)({ const double t27300 = (num(base10_15591) * 0.2); set(ctx_15563, NM(45), Value(t27300), SITE(18104)); t27300; });
(void)({ const Value t27301 = ctx_15563; invoke(t27301, NM(163), SITE(18105), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t27304 = ({ const Value t27303 = ({ const bool t27302 = equal(get(w_15891, NM(56), SITE(18106)), TX(1569)); !t27302 ? Value(t27302) : lv_15576; }); !truthy(t27303) ? t27303 : Value(!burst_15893); }); !truthy(t27304) ? t27304 : Value(!truthy(see3_15897)); }))) {
{
(void)({ const Value t27305 = ctx_15563; invoke(t27305, NM(31), SITE(18107), nullptr, uint32_t(0)); });
(void)({ const Value t27306 = ctx_15563; ({ const Value t27307[] = {Value(((-num(roll4_15590)) * num(dir_15572)))}; invoke(t27306, NM(556), SITE(18108), t27307, uint32_t(1)); }); });
(void)({ const Value t27308 = ctx_15563; invoke(t27308, NM(159), SITE(18109), nullptr, uint32_t(0)); });
(void)({ const Value t27309 = ctx_15563; ({ const Value t27310[] = {Value(0.0), Value(0.0), Value((R3_15895 - 1.0)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27309, NM(175), SITE(18110), t27310, uint32_t(5)); }); });
(void)({ const Value t27311 = ctx_15563; ({ const Value t27312[] = {listed({Value(2.2), Value(3.4)})}; invoke(t27311, NM(1124), SITE(18111), t27312, uint32_t(1)); }); });
(void)({ const double t27313 = 2.6; set(ctx_15563, NM(162), Value(t27313), SITE(18112)); t27313; });
(void)({ const Value t27314 = TX(666); set(ctx_15563, NM(157), t27314, SITE(18113)); t27314; });
(void)({ const double t27315 = (num(base10_15591) * 0.45); set(ctx_15563, NM(45), Value(t27315), SITE(18114)); t27315; });
(void)({ const Value t27316 = ctx_15563; invoke(t27316, NM(163), SITE(18115), nullptr, uint32_t(0)); });
(void)({ const Value t27317 = ctx_15563; invoke(t27317, NM(38), SITE(18116), nullptr, uint32_t(0)); });
}
}
bool lead_15898 = (less(n3_15892, Value(0.0), 1) && equal(n3_15892, Value((num(lengthOf(get(a2_15569, NM(583), SITE(18117)), SITE(18118))) - 1.0)))); Value angle_15899 = ((lead_15898 && ({ Value t27319 = get(o_15568, NM(1123), SITE(18123)); !equal(t27319, ({ 0.0; undefined; })); })) ? get(o_15568, NM(1123), SITE(18119)) : Value(({ double t27318 = (num(roll4_15590) * num(get(element(get(a2_15569, NM(583), SITE(18120)), 0.0), NM(126), SITE(18121)))); (t27318 / num(get(w_15891, NM(126), SITE(18122)))); })));
(void)({ Value t27321; t27321 = ({ const Value t27322 = G.drawCar_6124; const Value t27323 = get(t27322, NM(1125), SITE(18124)); if (t27323.none()) goto L27320; ({ const Value t27324[] = {n3_15892, angle_15899, (lead_15898 ? ({ const Value t27325 = get(o_15568, NM(1126), SITE(18125)); !t27325.none() ? t27325 : get(o_15568, NM(1127), SITE(18126)); }) : get(o_15568, NM(1127), SITE(18127)))}; call(t27323, t27322, t27324, uint32_t(3)); }); }); L27320: t27321; });
(void)({ const Value t27326 = ctx_15563; ({ const Value t27327[] = {Value(((-num(angle_15899)) * num(dir_15572)))}; invoke(t27326, NM(556), SITE(18128), t27327, uint32_t(1)); }); });
if (truthy(({ const Value t27328 = see3_15897; !truthy(t27328) ? t27328 : P14_15580; }))) {
{
(void)({ Value t27331 = element(get(p_15571, NM(1084), SITE(18129)), n3_15892); Value t27332 = ({ const Value t27330 = (lead_15898 ? ({ const Value t27329 = get(o_15568, NM(1126), SITE(18130)); !t27329.none() ? t27329 : get(o_15568, NM(1127), SITE(18131)); }) : get(o_15568, NM(1127), SITE(18132))); truthy(t27330) ? t27330 : Value(0.0); }); f1672(t27331, r_15896, t27332, (num(angle_15899) * num(dir_15572)), ctx_15563, tone3_15581, u_15589, base10_15591, lv_15576, fin2_15578, P14_15580); });
(void)({ const Value t27333 = ctx_15563; invoke(t27333, NM(38), SITE(18133), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t27334 = ctx_15563; ({ const Value t27335[] = {Value(r_15896), Value(r_15896)}; invoke(t27334, NM(155), SITE(18134), t27335, uint32_t(2)); }); });
double l_15900 = (1.0 / (u_15589 * r_15896)); Value metal_15901 = ({ const Value t27336 = P14_15580; !truthy(t27336) ? t27336 : (truthy(get(P14_15580, NM(1041), SITE(18137))) ? get(P14_15580, NM(206), SITE(18135)) : get(P14_15580, NM(206), SITE(18136))); });
if (((r_15896 * u_15589) > 1.6)) {
{
(void)({ const Value t27337 = ctx_15563; invoke(t27337, NM(159), SITE(18138), nullptr, uint32_t(0)); });
(void)({ const Value t27338 = ctx_15563; ({ const Value t27339[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t27338, NM(175), SITE(18139), t27339, uint32_t(5)); }); });
(void)({ const double t27340 = ((equal(lv_15576, Value(2.0)) ? 0.9 : 0.8) * l_15900); set(ctx_15563, NM(162), Value(t27340), SITE(18140)); t27340; });
(void)({ const double t27341 = (num(base10_15591) * 0.7); set(ctx_15563, NM(45), Value(t27341), SITE(18141)); t27341; });
(void)({ const Value t27342 = ctx_15563; invoke(t27342, NM(163), SITE(18142), nullptr, uint32_t(0)); });
}
}
Value sp_15902 = element(get(p_15571, NM(1084), SITE(18143)), n3_15892); bool fine_15903 = (equal(lv_15576, Value(2.0)) || ((r_15896 * u_15589) > G.NEAR2_1285));
if (truthy(({ const Value t27344 = ({ const Value t27343 = P14_15580; !truthy(t27343) ? t27343 : element(sp_15902, 2.0); }); !truthy(t27344) ? t27344 : Value(fine_15903); }))) {
(void)f1668(sp_15902, metal_15901, roll4_15590, dir_15572, base10_15591, ctx_15563, o_15568, tone3_15581, lv_15576, fin2_15578, P14_15580);
} else {
if (truthy(({ const Value t27346 = ({ const Value t27345 = P14_15580; !truthy(t27345) ? t27345 : Value(fine_15903); }); !truthy(t27346) ? t27346 : get(sp_15902, NM(1070), SITE(18144)); }))) {
(void)f1665(sp_15902, metal_15901, l_15900, ({ const Value t27348 = (lead_15898 ? ({ const Value t27347 = get(o_15568, NM(1126), SITE(18145)); !t27347.none() ? t27347 : get(o_15568, NM(1127), SITE(18146)); }) : get(o_15568, NM(1127), SITE(18147))); truthy(t27348) ? t27348 : Value(0.0); }), ctx_15563, tone3_15581, base10_15591, o_15568, roll4_15590, dir_15572);
} else {
if (truthy(({ const Value t27349 = P14_15580; !truthy(t27349) ? t27349 : Value(fine_15903); }))) {
{
(void)({ const Value t27350 = ctx_15563; invoke(t27350, NM(159), SITE(18148), nullptr, uint32_t(0)); });
(void)({ const Value t27351 = ctx_15563; ({ const Value t27352[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t27351, NM(175), SITE(18149), t27352, uint32_t(5)); }); });
(void)({ const Value t27355 = ({ const Value t27353[] = {({ const Value t27354[] = {TX(209), metal_15901, Value(0.16)}; call(G.mix5_1318, undefined, t27354, uint32_t(3)); })}; call(tone3_15581, undefined, t27353, uint32_t(1)); }); set(ctx_15563, NM(25), t27355, SITE(18150)); t27355; });
(void)({ const Value t27356 = base10_15591; set(ctx_15563, NM(45), t27356, SITE(18151)); t27356; });
(void)({ const Value t27357 = ctx_15563; invoke(t27357, NM(161), SITE(18152), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t27359 = ({ const Value t27358 = P14_15580; !truthy(t27358) ? t27358 : element(sp_15902, 2.0); }); !truthy(t27359) ? t27359 : Value(fine_15903); }))) {
} else {
if (truthy(({ const Value t27360 = element(sp_15902, 2.0); !truthy(t27360) ? t27360 : Value(fine_15903); }))) {
{
(void)({ const Value t27361 = ctx_15563; invoke(t27361, NM(159), SITE(18153), nullptr, uint32_t(0)); });
(void)({ const Value t27362 = ctx_15563; ({ const Value t27363[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t27362, NM(175), SITE(18154), t27363, uint32_t(5)); }); });
(void)({ const Value t27364 = base10_15591; set(ctx_15563, NM(45), t27364, SITE(18155)); t27364; });
(void)({ const Value t27365 = (bare6_15579 ? TX(1443) : G.RIM_1292); set(ctx_15563, NM(25), t27365, SITE(18156)); t27365; });
(void)({ const Value t27366 = ctx_15563; invoke(t27366, NM(161), SITE(18157), nullptr, uint32_t(0)); });
if ((!bare6_15579 && less(element(sp_15902, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t27367 = G.VOID_1291; set(ctx_15563, NM(25), t27367, SITE(18158)); t27367; });
(void)({ const Value t27368 = ctx_15563; ({ const Value t27369[] = {element(sp_15902, 0.0)}; invoke(t27368, NM(161), SITE(18159), t27369, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t27373 = ({ const Value t27371 = ({ const Value t27370 = P14_15580; !truthy(t27370) ? t27370 : element(sp_15902, 2.0); }); !truthy(t27371) ? t27371 : Value(fine_15903); }); !truthy(t27373) ? t27373 : Value(!truthy((lead_15898 ? ({ const Value t27372 = get(o_15568, NM(1126), SITE(18160)); !t27372.none() ? t27372 : get(o_15568, NM(1127), SITE(18161)); }) : get(o_15568, NM(1127), SITE(18162))))); }))) {
(void)({ const Value t27374 = TX(1528); set(ctx_15563, NM(158), t27374, SITE(18163)); t27374; });
}
(void)({ const double t27375 = ((equal(lv_15576, Value(2.0)) ? 0.8 : 0.75) * l_15900); set(ctx_15563, NM(162), Value(t27375), SITE(18164)); t27375; });
double strong_15904 = (num(base10_15591) * (truthy(lv_15576) ? (truthy(element(sp_15902, 2.0)) ? 0.8 : 0.7) : (tiny_15587 ? 0.4 : 0.55))); Value blur3_15905 = ({ const Value t27377 = (lead_15898 ? ({ const Value t27376 = get(o_15568, NM(1126), SITE(18165)); !t27376.none() ? t27376 : get(o_15568, NM(1127), SITE(18166)); }) : get(o_15568, NM(1127), SITE(18167))); truthy(t27377) ? t27377 : Value(0.0); });
double small11_15906 = (truthy(({ const Value t27381 = ({ const Value t27380 = P14_15580; !truthy(t27380) ? t27380 : Value(!fine_15903); }); !truthy(t27381) ? t27381 : Value(((r_15896 * u_15589) > 1.6)); })) ? (truthy(({ const Value t27378 = regex(TX(1578), ""); ({ const Value t27379[] = {get(w_15891, NM(56), SITE(18170))}; invoke(t27378, NM(210), SITE(18171), t27379, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_15891, NM(56), SITE(18169)), TX(1577)) ? 2.0 : (truthy(get(sp_15902, NM(1070), SITE(18168))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t27383 = ({ const Value t27382 = P14_15580; !truthy(t27382) ? t27382 : Value(fine_15903); }); !truthy(t27383) ? t27383 : get(sp_15902, NM(1070), SITE(18172)); }))) {
} else {
if (truthy(blur3_15905)) {
{
(void)({ const Value t27384 = ctx_15563; invoke(t27384, NM(159), SITE(18173), nullptr, uint32_t(0)); });
(void)({ const Value t27385 = ctx_15563; ({ const Value t27386[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU22_1286)}; invoke(t27385, NM(175), SITE(18174), t27386, uint32_t(5)); }); });
(void)({ const Value t27387 = ink_15582; set(ctx_15563, NM(25), t27387, SITE(18175)); t27387; });
(void)({ const double t27388 = ((num(base10_15591) * 0.13) * num(blur3_15905)); set(ctx_15563, NM(45), Value(t27388), SITE(18176)); t27388; });
(void)({ const Value t27389 = ctx_15563; invoke(t27389, NM(161), SITE(18177), nullptr, uint32_t(0)); });
(void)({ const Value t27390 = ctx_15563; invoke(t27390, NM(159), SITE(18178), nullptr, uint32_t(0)); });
for (Walk t27391(listed({Value(0.34), Value(0.66)})); t27391.next();) { Value q2_15919 = t27391.now();
{
(void)({ const Value t27392 = ctx_15563; ({ const Value t27393[] = {q2_15919, Value(0.0)}; invoke(t27392, NM(166), SITE(18179), t27393, uint32_t(2)); }); });
(void)({ const Value t27394 = ctx_15563; ({ const Value t27395[] = {Value(0.0), Value(0.0), q2_15919, Value(0.0), Value(G.TAU22_1286)}; invoke(t27394, NM(175), SITE(18180), t27395, uint32_t(5)); }); });
}
}
(void)({ const double t27396 = ((strong_15904 * 0.34) * num(blur3_15905)); set(ctx_15563, NM(45), Value(t27396), SITE(18181)); t27396; });
(void)({ const Value t27397 = ctx_15563; invoke(t27397, NM(163), SITE(18182), nullptr, uint32_t(0)); });
if (less(blur3_15905, Value(0.99), 0)) {
for (Walk t27398(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t27398.next();) { const Value t27399 = listOf(t27398.now()); Value a3_15920 = element(t27399, 0.0); Value q2_15921 = element(t27399, 1.0);
{
(void)({ const Value t27400 = ctx_15563; invoke(t27400, NM(31), SITE(18183), nullptr, uint32_t(0)); });
(void)({ const Value t27401 = ctx_15563; ({ const Value t27402[] = {Value(((num(a3_15920) * num(dir_15572)) * num(blur3_15905)))}; invoke(t27401, NM(556), SITE(18184), t27402, uint32_t(1)); }); });
(void)({ const double t27404 = ({ double t27403 = (strong_15904 * (1.0 - num(blur3_15905))); (t27403 * num((truthy(a3_15920) ? q2_15921 : Value((1.0 - (0.4 * num(blur3_15905))))))); }); set(ctx_15563, NM(45), Value(t27404), SITE(18185)); t27404; });
(void)({ const Value t27405 = ctx_15563; ({ const Value t27406[] = {element(sp_15902, (fine_15903 ? 0.0 : 1.0))}; invoke(t27405, NM(163), SITE(18186), t27406, uint32_t(1)); }); });
(void)({ const Value t27407 = ctx_15563; invoke(t27407, NM(38), SITE(18187), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t27410 = P14_15580; !truthy(t27410) ? t27410 : ({ const Value t27409 = ({ const Value t27408 = element(sp_15902, 4.0); !truthy(t27408) ? t27408 : Value(fine_15903); }); truthy(t27409) ? t27409 : Value(small11_15906); }); }))) {
{
(void)({ const double t27411 = strong_15904; set(ctx_15563, NM(45), Value(t27411), SITE(18188)); t27411; });
(void)({ const Value t27412 = ctx_15563; ({ const Value t27413[] = {element(sp_15902, (fine_15903 ? 0.0 : 1.0))}; invoke(t27412, NM(163), SITE(18189), t27413, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_15906)) {
{
bool L3_15922 = (small11_15906 == 1.0);
for (Walk t27414((L3_15922 ? listed({listed({Value(0.93), TX(1579)}), listed({Value(0.62), TX(1550)}), listed({Value(0.5), TX(1580)}), listed({Value(0.2), TX(1581)})}) : ((small11_15906 == 3.0) ? listed({listed({Value(0.98), TX(1582)}), listed({Value(0.8), TX(1550)}), listed({Value(0.2), TX(1582)})}) : listed({listed({Value(0.95), TX(217)}), listed({Value(0.6), TX(1579)})})))); t27414.next();) { const Value t27415 = listOf(t27414.now()); Value q2_15923 = element(t27415, 0.0); Value h4_15924 = element(t27415, 1.0);
{
(void)({ const Value t27416 = ctx_15563; invoke(t27416, NM(159), SITE(18190), nullptr, uint32_t(0)); });
(void)({ const Value t27417 = ctx_15563; ({ const Value t27418[] = {Value(0.0), Value(0.0), q2_15923, Value(0.0), Value(G.TAU22_1286)}; invoke(t27417, NM(175), SITE(18191), t27418, uint32_t(5)); }); });
(void)({ const Value t27420 = ({ const Value t27419[] = {h4_15924}; call(tone3_15581, undefined, t27419, uint32_t(1)); }); set(ctx_15563, NM(25), t27420, SITE(18192)); t27420; });
(void)({ const Value t27421 = base10_15591; set(ctx_15563, NM(45), t27421, SITE(18193)); t27421; });
(void)({ const Value t27422 = ctx_15563; invoke(t27422, NM(161), SITE(18194), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t27426 = ({ const Value t27425 = ({ const Value t27423 = regex(TX(1578), ""); ({ const Value t27424[] = {get(w_15891, NM(56), SITE(18195))}; invoke(t27423, NM(210), SITE(18196), t27424, uint32_t(1)); }); }); !truthy(t27425) ? t27425 : P14_15580; }); !truthy(t27426) ? t27426 : Value(fine_15903); }))) {
(void)({ bool t27427 = equal(get(w_15891, NM(56), SITE(18197)), TX(1583)); f1680(t27427, l_15900, (num(angle_15899) * num(dir_15572)), blur3_15905, ctx_15563, tone3_15581, base10_15591); });
}
if (truthy(({ const Value t27429 = ({ const bool t27428 = equal(get(w_15891, NM(56), SITE(18198)), TX(1577)); !t27428 ? Value(t27428) : P14_15580; }); !truthy(t27429) ? t27429 : Value(fine_15903); }))) {
{
Value g_15925 = ({ const Value t27430 = ctx_15563; ({ const Value t27431[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t27430, NM(42), SITE(18199), t27431, uint32_t(6)); }); });
(void)({ const Value t27432 = g_15925; ({ const Value t27433[] = {Value(0.0), ({ const Value t27434[] = {TX(1584)}; call(tone3_15581, undefined, t27434, uint32_t(1)); })}; invoke(t27432, NM(43), SITE(18200), t27433, uint32_t(2)); }); });
(void)({ const Value t27435 = g_15925; ({ const Value t27436[] = {Value(0.42), ({ const Value t27437[] = {TX(1585)}; call(tone3_15581, undefined, t27437, uint32_t(1)); })}; invoke(t27435, NM(43), SITE(18201), t27436, uint32_t(2)); }); });
(void)({ const Value t27438 = g_15925; ({ const Value t27439[] = {Value(0.8), ({ const Value t27440[] = {TX(1586)}; call(tone3_15581, undefined, t27440, uint32_t(1)); })}; invoke(t27438, NM(43), SITE(18202), t27439, uint32_t(2)); }); });
(void)({ const Value t27441 = g_15925; ({ const Value t27442[] = {Value(1.0), ({ const Value t27443[] = {TX(1580)}; call(tone3_15581, undefined, t27443, uint32_t(1)); })}; invoke(t27441, NM(43), SITE(18203), t27442, uint32_t(2)); }); });
(void)({ const Value t27444 = base10_15591; set(ctx_15563, NM(45), t27444, SITE(18204)); t27444; });
(void)({ const Value t27445 = g_15925; set(ctx_15563, NM(25), t27445, SITE(18205)); t27445; });
(void)({ const Value t27446 = ctx_15563; invoke(t27446, NM(159), SITE(18206), nullptr, uint32_t(0)); });
(void)({ const Value t27447 = ctx_15563; ({ const Value t27448[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU22_1286)}; invoke(t27447, NM(175), SITE(18207), t27448, uint32_t(5)); }); });
(void)({ const Value t27449 = ctx_15563; invoke(t27449, NM(161), SITE(18208), nullptr, uint32_t(0)); });
(void)({ const Value t27450 = TX(1557); set(ctx_15563, NM(158), t27450, SITE(18209)); t27450; });
(void)({ const double t27451 = (0.8 * l_15900); set(ctx_15563, NM(162), Value(t27451), SITE(18210)); t27451; });
(void)({ const Value t27452 = ctx_15563; invoke(t27452, NM(163), SITE(18211), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27453 = ctx_15563; invoke(t27453, NM(38), SITE(18212), nullptr, uint32_t(0)); });
return undefined;
}
Value w1685(const Call& c) { (void)c; const Value o_15568 = c.fn->held_()[0]; const Value ctx_15563 = c.fn->held_()[1]; const Value roll4_15590 = c.fn->held_()[2]; const Value dir_15572 = c.fn->held_()[3]; const Value p_15571 = c.fn->held_()[4]; const Value lv_15576 = c.fn->held_()[5]; const double W8_15588 = num(c.fn->held_()[6]); const double u_15589 = num(c.fn->held_()[7]); const Value base10_15591 = c.fn->held_()[8]; const Value P14_15580 = c.fn->held_()[9]; const Value rubber_15603 = c.fn->held_()[10]; const Value ink_15582 = c.fn->held_()[11]; const Value tone3_15581 = c.fn->held_()[12]; const double fin2_15578 = num(c.fn->held_()[13]); const Value a2_15569 = c.fn->held_()[14]; const bool bare6_15579 = truthy(c.fn->held_()[15]); const bool tiny_15587 = truthy(c.fn->held_()[16]); return Value(f1685(c[0], c[1], o_15568, ctx_15563, roll4_15590, dir_15572, p_15571, lv_15576, W8_15588, u_15589, base10_15591, P14_15580, rubber_15603, ink_15582, tone3_15581, fin2_15578, a2_15569, bare6_15579, tiny_15587)); }
// function 48368
Value w1736(const Call& c) { (void)c;   const Value z_16728 = c.fn->held_()[0]; const Value f3_16621 = c.fn->held_()[1]; const Value dz_16622 = c.fn->held_()[2]; const Value r_16723 = c.fn->held_()[3]; const double id_16747 = num(c.fn->held_()[4]); const double seed2_16748 = num(c.fn->held_()[5]); const Value stay_16635 = c.fn->held_()[6]; const Value X_16745 = c.fn->held_()[7]; const double m3_16729 = num(c.fn->held_()[8]); const Value carX_16628 = c.fn->held_()[9]; const double at14_16742 = num(c.fn->held_()[10]); const double dr_16733 = num(c.fn->held_()[11]); const Value s2_16623 = c.fn->held_()[12]; const double come_16746 = num(c.fn->held_()[13]); const Value yh_16620 = c.fn->held_()[14]; const Value box10_16617 = c.fn->held_()[15]; const double soon2_16640 = num(c.fn->held_()[16]); const Value right_16618 = c.fn->held_()[17]; const Value here3_16626 = c.fn->held_()[18]; const double clear2_16633 = num(c.fn->held_()[19]); const Value L3_16616 = c.fn->held_()[20]; const Value H6_16629 = c.fn->held_()[21]; const Value K_16614 = c.fn->held_()[22]; const Value cx_16631 = c.fn->held_()[23]; const Value rain2_16634 = c.fn->held_()[24]; Box* SPOT2_16649 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_16644 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16625 = c.fn->held_()[27]; const Value c2_16615 = c.fn->held_()[28];  Value q2_16765 = c[0]; Value n3_16766 = c[1]; 
if (less(element(q2_16765, 2.0), Value(0.0), 1)) {
(void)f1735(q2_16765, n3_16766, z_16728, f3_16621, dz_16622, r_16723, id_16747, seed2_16748, stay_16635, X_16745, m3_16729, carX_16628, at14_16742, dr_16733, s2_16623, come_16746, yh_16620, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, rain2_16634, SPOT2_16649, drawn2_16644, time_16625, c2_16615);
}
return undefined;
}
// function 53009
Value w1852(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_17598 = c.fn->held_()[0]; const double s0_17599 = num(c.fn->held_()[1]); const Value c2_17522 = c.fn->held_()[2]; const Value PX_17523 = c.fn->held_()[3]; const Value PY_17524 = c.fn->held_()[4]; const Value H6_17532 = c.fn->held_()[5];  const Value t30447 = listOf(c[0]); Value x_17600 = element(t30447, 0.0); Value o_17601 = element(t30447, 1.0); Value i_17602 = c[1]; 
Value X_17603 = add(x_17600, Value((({ double t30449 = (num(x_17600) - num(get(m3_17598, NM(95), SITE(19820)))); (t30449 < (({ Value t30448 = get(m3_17598, NM(96), SITE(19821)); (num(t30448) - num(get(m3_17598, NM(95), SITE(19822)))); }) / 2.0)); }) ? (-s0_17599) : s0_17599))); Value z_17604 = add(Value(G.OURS_230), o_17601);
(void)({ const Value t30450 = c2_17522; const Value t30451 = element(t30450, (truthy(i_17602) ? TX(102) : TX(103))); ({ const Value t30452[] = {({ const Value t30453[] = {X_17603, z_17604}; call(PX_17523, undefined, t30453, uint32_t(2)); }), ({ const Value t30454[] = {({ const Value t30455[] = {X_17603}; call(H6_17532, undefined, t30455, uint32_t(1)); }), z_17604}; call(PY_17524, undefined, t30454, uint32_t(2)); })}; call(t30451, t30450, t30452, uint32_t(2)); }); });
return undefined;
}
// function 53278
Value w1916(const Call& c) { (void)c;     Value q2_17888 = c[0]; 
return Value((f1905(q2_17888) - 0.5));
}
// end 56128
Value f2018(double q2_19213, Value b_19205, double lean5_19206, Box* land_18591, Box* PX_18609, Box* PY_18610, Box* WX_18631, Box* f3_18594, Box* dz_18586, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
Value z_19214 = element(G.Z3_1696, q2_19213); double X_19215 = ({ double t34322 = (num(({ Value t34321 = get(b_19205, NM(77), SITE(22108)); add(t34321, get(b_19205, NM(75), SITE(22109))); })) / 2.0); (t34322 + (num(z_19214) * lean5_19206)); });
return (({ Value t34328 = ({ const Value t34326 = land_18591->v; ({ const Value t34327[] = {Value(X_19215), z_19214}; invoke(t34326, NM(306), SITE(22112), t34327, uint32_t(2)); }); }); less(t34328, Value((num(get(b_19205, NM(451), SITE(22113))) * 0.45)), 0); }) ? null : listed({f2216(Value(X_19215), z_19214, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(element(({ const Value t34323 = land_18591->v; ({ const Value t34324[] = {Value(X_19215), z_19214, Value((700.0 + q2_19213))}; invoke(t34323, NM(40), SITE(22110), t34324, uint32_t(3)); }); }), 0.0), Value(0.5)), z_19214, yh_18606, H0_18603, f3_18594, dz_18586)), Value(({ double t34325 = ((8.0 * num((truthy(WX_18631->v) ? get(WX_18631->v, NM(1413), SITE(22111)) : Value(1.0)))) * num(f3_18594->v)); (t34325 / num(add(z_19214, dz_18586->v))); }))}));
}
// rested 57171
Value f2081(Value a2_19738, Value b_19739, Value side7_19740, Box* land_18591, Box* L3_18630, Box* white2_18624, Box* here3_18601, Box* bare6_18621, Box* autumn2_18620, Box* sunEl_18613, Box* doy_18619) { 
Value out11_19741 = Value(array());
for (Walk t35902(({ const Value t35904 = get(land_18591->v, NM(84), SITE(23036)); ({ const Value t35905[] = {a2_19738, b_19739, side7_19740}; invoke(t35904, NM(1430), SITE(23037), t35905, uint32_t(3)); }); })); t35902.next();) { const Value t35903 = t35902.now(); needObject(t35903); Value q2_19742 = get(t35903, NM(554), SITE(23035));
if (truthy(({ const Value t35909 = q2_19742; !truthy(t35909) ? t35909 : ({ const bool t35908 = !truthy(get(q2_19742, NM(907), SITE(23038))); t35908 ? Value(t35908) : ({ const Value t35906 = q2_19742; ({ const Value t35907[] = {made(SHAPE(390), {get(L3_18630->v, NM(203), SITE(23039)), white2_18624->v, here3_18601->v, Value((1.0 - num(bare6_18621->v))), autumn2_18620->v, sunEl_18613->v, doy_18619->v})}; invoke(t35906, NM(907), SITE(23040), t35907, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t35910 = out11_19741; ({ const Value t35911[] = {q2_19742}; invoke(t35910, NM(2), SITE(23041), t35911, uint32_t(1)); }); });
}
}
return out11_19741;
}
Value w2081(const Call& c) { (void)c; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2081(c[0], c[1], c[2], land_18591, L3_18630, white2_18624, here3_18601, bare6_18621, autumn2_18620, sunEl_18613, doy_18619)); }
// picnic2 58364
Value f2169(double x_20346, Value y_20347, Value a2_20348, Box* c2_18573) { Globals& G = *now_; 
(void)({ Value t37578 = c2_18573->v; ({ const Value t37577 = ({ const Value t37576[] = {G.WHITE8_1702, a2_20348}; call(G.css2_1628, undefined, t37576, uint32_t(2)); }); set(t37578, NM(158), t37577, SITE(24026)); t37577; }); });
(void)({ const double t37579 = 1.2; set(c2_18573->v, NM(162), Value(t37579), SITE(24027)); t37579; });
(void)({ const Value t37580 = c2_18573->v; invoke(t37580, NM(159), SITE(24028), nullptr, uint32_t(0)); });
(void)({ const Value t37581 = c2_18573->v; ({ const Value t37582[] = {Value((x_20346 - 4.0)), Value((num(y_20347) - 2.0))}; invoke(t37581, NM(166), SITE(24029), t37582, uint32_t(2)); }); });
(void)({ const Value t37583 = c2_18573->v; ({ const Value t37584[] = {Value((x_20346 + 4.0)), Value((num(y_20347) - 2.0))}; invoke(t37583, NM(165), SITE(24030), t37584, uint32_t(2)); }); });
(void)({ const Value t37585 = c2_18573->v; ({ const Value t37586[] = {Value((x_20346 - 6.0)), add(y_20347, Value(1.4))}; invoke(t37585, NM(166), SITE(24031), t37586, uint32_t(2)); }); });
(void)({ const Value t37587 = c2_18573->v; ({ const Value t37588[] = {Value((x_20346 + 6.0)), add(y_20347, Value(1.4))}; invoke(t37587, NM(165), SITE(24032), t37588, uint32_t(2)); }); });
(void)({ const Value t37589 = c2_18573->v; ({ const Value t37590[] = {Value((x_20346 - 2.4)), Value((num(y_20347) - 2.0))}; invoke(t37589, NM(166), SITE(24033), t37590, uint32_t(2)); }); });
(void)({ const Value t37591 = c2_18573->v; ({ const Value t37592[] = {Value((x_20346 - 4.4)), add(y_20347, Value(5.0))}; invoke(t37591, NM(165), SITE(24034), t37592, uint32_t(2)); }); });
(void)({ const Value t37593 = c2_18573->v; ({ const Value t37594[] = {Value((x_20346 + 2.4)), Value((num(y_20347) - 2.0))}; invoke(t37593, NM(166), SITE(24035), t37594, uint32_t(2)); }); });
(void)({ const Value t37595 = c2_18573->v; ({ const Value t37596[] = {Value((x_20346 + 4.4)), add(y_20347, Value(5.0))}; invoke(t37595, NM(165), SITE(24036), t37596, uint32_t(2)); }); });
(void)({ const Value t37597 = c2_18573->v; invoke(t37597, NM(163), SITE(24037), nullptr, uint32_t(0)); });
return undefined;
}
// function 58862
Value w2206(const Call& c) { Globals& G = *now_; (void)c;   Box* j_20635 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G16_20520 = num(c.fn->held_()[1]);  Value i_20642 = c[0]; 
return Value(({ double t38468 = std::fabs(({ double t38467 = (num(add(j_20635->v, Value(0.5))) * G16_20520); (t38467 - num(get(i_20642, NM(77), SITE(24558)))); })); less(Value(t38468), add(get(G.STOP_674, NM(100), SITE(24559)), Value(G16_20520)), 0); }));
}
// function 59132
Value w2351(const Call& c) { (void)c;   const Value q2_21318 = c.fn->held_()[0]; const double own8_21270 = num(c.fn->held_()[1]); const double past_21271 = num(c.fn->held_()[2]); const double per_21259 = num(c.fn->held_()[3]);  Value o_21319 = c[0]; 
return Value(((equal(o_21319, q2_21318) || !truthy(({ Value t39348; t39348 = ({ const Value t39349 = get(o_21319, NM(122), SITE(25194)); if (t39349.none()) goto L39347; get(t39349, NM(101), SITE(25195)); }); L39347: t39348; }))) || !(({ Value t39350 = get(o_21319, NM(77), SITE(25196)); less(t39350, get(q2_21318, NM(77), SITE(25197)), 0); }) ? f2348(o_21319, q2_21318, own8_21270, past_21271, per_21259) : f2348(q2_21318, o_21319, own8_21270, past_21271, per_21259))));
}
// function 64551
Value w2520(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22425 = c.fn->held_()[0]; const Value d_22426 = c.fn->held_()[1];  Value P14_22427 = c[0]; Value r_22428 = c[1]; Value i_22429 = c[2]; Value X_22430 = c[3]; Value Q2_22431 = c[4]; Value K2_22432 = c[5]; Value on13_22433 = c[6]; 
Value k_22434 = ({ const Value t41564[] = {K2_22432, i_22429}; call(G.kindOf3_1994, undefined, t41564, uint32_t(2)); }); Value C5_22435 = ({ Value t41566 = G.NEON2_1889; element(t41566, ({ Value t41565 = G.COLS2_1922; element(t41565, Jmod((Jmod(num(i_22429), 6.0) + 6.0), 6.0)); })); }); Value D9_22436 = ({ Value t41568 = G.NEON2_1889; element(t41568, ({ Value t41567 = G.COLS2_1922; element(t41567, Jmod((Jmod(((num(i_22429) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_22437 = ({ const Value t41569[] = {K2_22432}; call(G.near5_1890, undefined, t41569, uint32_t(1)); });
if (less(k_22434, Value(0.24), 0)) {
{
double w_22438 = 21.0; double h4_22439 = 5.2; Value q2_22440 = ({ Value t41571 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t41571, double(i32((num(({ const Value t41570[] = {Value(1.0)}; call(r_22428, undefined, t41570, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t41572 = P14_22427; ({ const Value t41573[] = {Value(0.0), Value(0.0), Value(w_22438), Value(h4_22439), q2_22440}; invoke(t41572, NM(82), SITE(26581), t41573, uint32_t(5)); }); });
{ double e_22441 = 0.0;
for (; (e_22441 < 3.0); (e_22441 = (e_22441 + 1.0))) {
{
double a2_22442 = (0.5 + (e_22441 * 7.0)); Value n3_22443 = ({ Value t41576 = G.SMALL3_1989; element(t41576, Jmod((Jmod(({ double t41575 = (num(i_22429) * 3.0); (t41575 + e_22441); }), 10.0) + 10.0), 10.0)); }); Value cc_22444 = ({ Value t41578 = G.NEON2_1889; element(t41578, ({ Value t41577 = G.COLS2_1922; element(t41577, Jmod((Jmod(num(add(i_22429, Value(e_22441))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t41579 = P14_22427; ({ const Value t41580[] = {Value(a2_22442), Value(0.5), Value(5.9), Value(2.4), ({ const Value t41581 = K2_22432; ({ const Value t41582[] = {({ const Value t41583 = K2_22432; ({ const Value t41584[] = {({ const Value t41585 = L3_22425; ({ const Value t41586[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t41585, NM(267), SITE(26582), t41586, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t41587 = L3_22425; ({ const Value t41588[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41587, NM(101), SITE(26583), t41588, uint32_t(4)); }); }))))}; invoke(t41583, NM(234), SITE(26584), t41584, uint32_t(3)); }); })}; invoke(t41581, NM(233), SITE(26585), t41582, uint32_t(1)); }); })}; invoke(t41579, NM(82), SITE(26586), t41580, uint32_t(5)); }); });
(void)({ const Value t41589[] = {K2_22432, P14_22427, Value(a2_22442), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(36), {n3_22443, Value(({ double t41590 = (num(i_22429) * 3.0); (t41590 + e_22441); })), ({ const Value t41591 = L3_22425; ({ const Value t41592[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41591, NM(101), SITE(26587), t41592, uint32_t(4)); }); })})}; call(G.goods_5970, undefined, t41589, uint32_t(7)); });
(void)({ const Value t41593 = P14_22427; ({ const Value t41594[] = {listed({listed({listed({Value((a2_22442 + 2.0)), Value(0.5)}), listed({Value((a2_22442 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_22442 + 4.0)), Value(0.5)}), listed({Value((a2_22442 + 4.0)), Value(2.9)})})}), get(P14_22427, NM(239), SITE(26588)), Value(0.8)}; invoke(t41593, NM(246), SITE(26589), t41594, uint32_t(3)); }); });
(void)({ const Value t41595 = P14_22427; ({ const Value t41596[] = {Value((a2_22442 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t41595, NM(82), SITE(26590), t41596, uint32_t(5)); }); });
(void)({ const Value t41597[] = {K2_22432, Q2_22431, n3_22443, Value((a2_22442 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_22443, SITE(26591)))))), cc_22444, ((e_22441 == 1.0) ? on13_22433 : Value(1.0))}; call(G.neonText_1895, undefined, t41597, uint32_t(8)); });
}
} }
(void)({ const Value t41598 = P14_22427; ({ const Value t41599[] = {Value((-0.2)), Value(h4_22439), Value((w_22438 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t41598, NM(82), SITE(26592), t41599, uint32_t(5)); }); });
}
} else {
if (less(k_22434, Value(0.42), 0)) {
{
double h4_22445 = (11.0 + (3.0 * num(({ const Value t41600[] = {Value(2.0)}; call(r_22428, undefined, t41600, uint32_t(1)); })))); double w_22446 = 7.4; Value q2_22447 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t41601 = P14_22427; ({ const Value t41602[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_22445 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41601, NM(82), SITE(26593), t41602, uint32_t(5)); }); });
(void)({ const Value t41603 = P14_22427; ({ const Value t41604[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_22445 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41603, NM(82), SITE(26594), t41604, uint32_t(5)); }); });
(void)({ const Value t41605 = P14_22427; ({ const Value t41606[] = {Value((10.0 - (w_22446 / 2.0))), Value((h4_22445 - 6.4)), Value(w_22446), Value(6.4), q2_22447}; invoke(t41605, NM(82), SITE(26595), t41606, uint32_t(5)); }); });
Value n3_22448 = ({ const Value t41607[] = {i_22429}; call(G.signName_1992, undefined, t41607, uint32_t(1)); });
(void)({ const Value t41608[] = {K2_22432, Q2_22431, n3_22448, Value(10.0), Value((h4_22445 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_22448, SITE(26596)))))), C5_22435, on13_22433}; call(G.neonText_1895, undefined, t41608, uint32_t(8)); });
(void)({ const Value t41609 = P14_22427; ({ const Value t41610[] = {Value(((10.0 - (w_22446 / 2.0)) + 0.4)), Value((h4_22445 - 5.9)), Value((w_22446 - 0.8)), Value(3.0), ({ const Value t41611 = K2_22432; ({ const Value t41612[] = {({ const Value t41613 = K2_22432; ({ const Value t41614[] = {({ const Value t41615 = L3_22425; ({ const Value t41616[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t41615, NM(267), SITE(26597), t41616, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_22426)))}; invoke(t41613, NM(234), SITE(26598), t41614, uint32_t(3)); }); })}; invoke(t41611, NM(233), SITE(26599), t41612, uint32_t(1)); }); })}; invoke(t41609, NM(82), SITE(26600), t41610, uint32_t(5)); }); });
(void)({ const Value t41617 = P14_22427; ({ const Value t41618[] = {({ Value t41620 = listed({TX(1923), TX(1924), TX(1925), TX(1926)}); element(t41620, double(i32((num(({ const Value t41619[] = {Value(3.0)}; call(r_22428, undefined, t41619, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_22445 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t41617, NM(37), SITE(26601), t41618, uint32_t(5)); }); });
(void)({ const Value t41621 = P14_22427; ({ const Value t41622[] = {({ Value t41624 = listed({TX(1927), TX(1928), TX(1929), TX(1930)}); element(t41624, double(i32((num(({ const Value t41623[] = {Value(4.0)}; call(r_22428, undefined, t41623, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_22445 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t41621, NM(37), SITE(26602), t41622, uint32_t(5)); }); });
(void)({ const Value t41625[] = {K2_22432, Q2_22431, listed({listed({listed({Value((10.0 - (w_22446 / 2.0))), Value((h4_22445 - 6.4))}), listed({Value((10.0 - (w_22446 / 2.0))), Value(h4_22445)}), listed({Value((10.0 + (w_22446 / 2.0))), Value(h4_22445)}), listed({Value((10.0 + (w_22446 / 2.0))), Value((h4_22445 - 6.4))}), listed({Value((10.0 - (w_22446 / 2.0))), Value((h4_22445 - 6.4))})})}), D9_22436, Value(1.6)}; call(G.tube3_1894, undefined, t41625, uint32_t(5)); });
(void)({ const Value t41626[] = {K2_22432, P14_22427, Value(function(w2521, "", 2, {Value(w_22446), Value(h4_22445)}, 2))}; call(G.alive_1682, undefined, t41626, uint32_t(3)); });
(void)({ const Value t41627 = P14_22427; ({ const Value t41628[] = {Value(2.0), Value(0.0), Value(1.4), TX(88), Value(double(i32(num(i_22429)) & i32(3.0)))}; invoke(t41627, NM(261), SITE(26603), t41628, uint32_t(5)); }); });
(void)({ const Value t41629[] = {P14_22427, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_22429)) & i32(15.0)))}; call(G.palm_1773, undefined, t41629, uint32_t(5)); });
(void)({ const Value t41630[] = {P14_22427, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_22429, Value(5.0)))) & i32(15.0)))}; call(G.palm_1773, undefined, t41630, uint32_t(5)); });
}
} else {
if (less(k_22434, Value(0.56), 0)) {
{
(void)({ const Value t41631 = P14_22427; ({ const Value t41632[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41631, NM(82), SITE(26604), t41632, uint32_t(5)); }); });
(void)({ const Value t41633 = P14_22427; ({ const Value t41634[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t41635 = P14_22427; ({ const Value t41636[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t41635, NM(249), SITE(26605), t41636, uint32_t(1)); }); })}; invoke(t41633, NM(245), SITE(26606), t41634, uint32_t(2)); }); });
(void)({ const Value t41637 = P14_22427; ({ const Value t41638[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41637, NM(245), SITE(26607), t41638, uint32_t(2)); }); });
(void)({ const Value t41639 = P14_22427; ({ const Value t41640[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41639, NM(82), SITE(26608), t41640, uint32_t(5)); }); });
(void)({ const Value t41641 = P14_22427; ({ const Value t41642[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t41643 = P14_22427; ({ const Value t41644[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t41643, NM(249), SITE(26609), t41644, uint32_t(1)); }); })}; invoke(t41641, NM(245), SITE(26610), t41642, uint32_t(2)); }); });
(void)({ const Value t41645 = P14_22427; ({ const Value t41646[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t41645, NM(245), SITE(26611), t41646, uint32_t(2)); }); });
(void)({ const Value t41647 = P14_22427; ({ const Value t41648[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_22429)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t41647, NM(254), SITE(26612), t41648, uint32_t(10)); }); });
(void)({ const Value t41649 = P14_22427; ({ const Value t41650[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_22429)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t41649, NM(254), SITE(26613), t41650, uint32_t(10)); }); });
Value h4_22452 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t41651[] = {K2_22432, Q2_22431, listed({h4_22452}), get(G.NEON2_1889, NM(808), SITE(26614)), Value(1.7)}; call(G.tube3_1894, undefined, t41651, uint32_t(5)); });
(void)({ const Value t41652 = P14_22427; ({ const Value t41653[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41652, NM(82), SITE(26615), t41653, uint32_t(5)); }); });
(void)({ const Value t41654 = P14_22427; ({ const Value t41655[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t41654, NM(82), SITE(26616), t41655, uint32_t(5)); }); });
(void)({ const Value t41656[] = {K2_22432, Q2_22431, TX(1931), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_1889, NM(808), SITE(26617)), on13_22433}; call(G.neonText_1895, undefined, t41656, uint32_t(8)); });
(void)({ const Value t41657 = P14_22427; ({ const Value t41658[] = {Value(15.0), Value(0.0), Value(1.1), TX(88), Value(1.0)}; invoke(t41657, NM(261), SITE(26618), t41658, uint32_t(5)); }); });
}
} else {
if (less(k_22434, Value(0.7), 0)) {
{
double n3_22453 = 5.0; double h4_22454 = (2.9 * n3_22453);
{ double e_22455 = 0.0;
for (; (e_22455 < n3_22453); (e_22455 = (e_22455 + 1.0))) {
{
(void)({ const Value t41660 = P14_22427; ({ const Value t41661[] = {Value(1.0), Value((e_22455 * 2.9)), Value(21.0), Value(2.9), ({ const Value t41662 = K2_22432; ({ const Value t41663[] = {({ const Value t41664 = K2_22432; ({ const Value t41665[] = {({ const Value t41666 = L3_22425; ({ const Value t41667[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t41666, NM(267), SITE(26619), t41667, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t41668 = L3_22425; ({ const Value t41669[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t41668, NM(101), SITE(26620), t41669, uint32_t(4)); }); }))))}; invoke(t41664, NM(234), SITE(26621), t41665, uint32_t(3)); }); })}; invoke(t41662, NM(233), SITE(26622), t41663, uint32_t(1)); }); })}; invoke(t41660, NM(82), SITE(26623), t41661, uint32_t(5)); }); });
(void)({ const Value t41670 = P14_22427; ({ const Value t41671[] = {Value(0.8), Value(((e_22455 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t41670, NM(82), SITE(26624), t41671, uint32_t(5)); }); });
if (truthy(e_22455)) {
{
{ double q2_22456 = 0.0;
for (; (q2_22456 < 6.0); (q2_22456 = (q2_22456 + 1.0))) {
if (less(({ const Value t41673[] = {i_22429, Value(e_22455), Value(q2_22456)}; call(G.hash_226, undefined, t41673, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t41674 = P14_22427; ({ const Value t41675[] = {listed({listed({Value((2.0 + (q2_22456 * 3.5))), Value(((e_22455 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_22456 * 3.5))), Value(((e_22455 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_22456 * 3.5))), Value(((e_22455 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_22456 * 3.5))), Value(((e_22455 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_22456 * 3.5))), Value(((e_22455 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_22456 * 3.5))), Value(((e_22455 * 2.9) + 0.1))})}), ({ Value t41677 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t41677, double(i32((num(({ const Value t41676[] = {i_22429, Value(e_22455), Value((q2_22456 + 9.0))}; call(G.hash_226, undefined, t41676, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t41674, NM(245), SITE(26625), t41675, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t41678 = P14_22427; ({ const Value t41679[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t41678, NM(82), SITE(26626), t41679, uint32_t(5)); }); });
(void)({ const Value t41680 = P14_22427; ({ const Value t41681[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_22454 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t41680, NM(82), SITE(26627), t41681, uint32_t(5)); }); });
(void)({ const Value t41682 = P14_22427; ({ const Value t41683[] = {Value(22.2), Value((h4_22454 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t41682, NM(82), SITE(26628), t41683, uint32_t(5)); }); });
(void)({ const Value t41684 = P14_22427; ({ const Value t41685[] = {TX(1440), Value(23.0), Value((h4_22454 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t41684, NM(37), SITE(26629), t41685, uint32_t(5)); }); });
}
} else {
if (less(k_22434, Value(0.82), 0)) {
{
(void)({ const Value t41686 = P14_22427; ({ const Value t41687[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t41686, NM(82), SITE(26630), t41687, uint32_t(5)); }); });
(void)({ const Value t41688 = P14_22427; ({ const Value t41689[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t41690 = K2_22432; ({ const Value t41691[] = {({ const Value t41692 = K2_22432; ({ const Value t41693[] = {get(L3_22425, NM(274), SITE(26631)), ({ const Value t41694 = L3_22425; ({ const Value t41695[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t41694, NM(267), SITE(26632), t41695, uint32_t(1)); }); }), Value(0.6)}; invoke(t41692, NM(234), SITE(26633), t41693, uint32_t(3)); }); })}; invoke(t41690, NM(233), SITE(26634), t41691, uint32_t(1)); }); })}; invoke(t41688, NM(245), SITE(26635), t41689, uint32_t(2)); }); });
(void)({ const Value t41696[] = {K2_22432, P14_22427, Value(function(w2523, "", 2, {L3_22425, d_22426, i_22429}, 2))}; call(G.alive_1682, undefined, t41696, uint32_t(3)); });
(void)({ const Value t41697[] = {P14_22427, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_22429)) & i32(15.0)))}; call(G.palm_1773, undefined, t41697, uint32_t(5)); });
(void)({ const Value t41698[] = {P14_22427, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22429, Value(3.0)))) & i32(15.0)))}; call(G.palm_1773, undefined, t41698, uint32_t(5)); });
}
} else {
if (less(k_22434, Value(0.92), 0)) {
{
(void)({ const Value t41699 = P14_22427; ({ const Value t41700[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t41699, NM(82), SITE(26636), t41700, uint32_t(5)); }); });
{ double f3_22468 = 0.0;
for (; (f3_22468 < 2.0); (f3_22468 = (f3_22468 + 1.0))) {
{ double e_22469 = 0.0;
for (; (e_22469 < 5.0); (e_22469 = (e_22469 + 1.0))) {
{
(void)({ const Value t41703 = P14_22427; ({ const Value t41704[] = {Value((0.8 + (e_22469 * 3.9))), Value(((f3_22468 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t41705 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t41705, double(i32(num(i_22429)) & i32(1.0))); })}; invoke(t41703, NM(82), SITE(26637), t41704, uint32_t(5)); }); });
(void)({ const Value t41706 = P14_22427; ({ const Value t41707[] = {Value((2.2 + (e_22469 * 3.9))), Value(((f3_22468 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t41709 = ({ double t41708 = (double(i32(num(i_22429)) & i32(127.0)) * 9.0); (t41708 + (f3_22468 * 5.0)); }); (t41709 + e_22469); }))}; invoke(t41706, NM(254), SITE(26638), t41707, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t41710 = P14_22427; ({ const Value t41711[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t41710, NM(82), SITE(26639), t41711, uint32_t(5)); }); });
(void)({ const Value t41712 = P14_22427; ({ const Value t41713[] = {({ const Value t41714 = global(NM(154), SITE(26640)); ({ const Value t41715[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w2525, "", 2, {}, 2))}; invoke(t41714, NM(100), SITE(26641), t41715, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t41712, NM(246), SITE(26642), t41713, uint32_t(3)); }); });
(void)({ const Value t41716 = P14_22427; ({ const Value t41717[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t41716, NM(82), SITE(26643), t41717, uint32_t(5)); }); });
(void)({ const Value t41718 = P14_22427; ({ const Value t41719[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t41718, NM(82), SITE(26644), t41719, uint32_t(5)); }); });
(void)({ const Value t41720 = P14_22427; ({ const Value t41721[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t41720, NM(82), SITE(26645), t41721, uint32_t(5)); }); });
(void)({ const Value t41722[] = {K2_22432, Q2_22431, TX(1886), Value(21.4), Value(8.6), Value(1.0), C5_22435, on13_22433}; call(G.neonText_1895, undefined, t41722, uint32_t(8)); });
(void)({ const Value t41723[] = {K2_22432, Q2_22431, (less(({ const Value t41724[] = {Value(5.0)}; call(r_22428, undefined, t41724, uint32_t(1)); }), Value(0.5), 0) ? TX(1932) : TX(1933)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_1889, NM(1097), SITE(26646))}; call(G.neonText_1895, undefined, t41723, uint32_t(7)); });
}
} else {
{
(void)({ const Value t41725 = P14_22427; ({ const Value t41726[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t41725, NM(82), SITE(26647), t41726, uint32_t(5)); }); });
{ double e_22472 = 0.0;
for (; (e_22472 < 5.0); (e_22472 = (e_22472 + 1.0))) {
(void)({ const Value t41728 = P14_22427; ({ const Value t41729[] = {Value((2.0 + (e_22472 * 4.4))), Value(0.2), Value(1.3), TX(88), Value(e_22472)}; invoke(t41728, NM(261), SITE(26648), t41729, uint32_t(5)); }); });
} }
(void)({ const Value t41730[] = {P14_22427, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_22429)) & i32(15.0)))}; call(G.palm_1773, undefined, t41730, uint32_t(5)); });
(void)({ const Value t41731[] = {P14_22427, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_22429, Value(2.0)))) & i32(15.0)))}; call(G.palm_1773, undefined, t41731, uint32_t(5)); });
(void)({ const Value t41732[] = {P14_22427, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22429, Value(7.0)))) & i32(15.0)))}; call(G.palm_1773, undefined, t41732, uint32_t(5)); });
(void)({ const Value t41733 = P14_22427; ({ const Value t41734[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t41733, NM(82), SITE(26649), t41734, uint32_t(5)); }); });
(void)({ const Value t41735[] = {K2_22432, P14_22427, Value(function(w2526, "", 2, {i_22429}, 2))}; call(G.alive_1682, undefined, t41735, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// road2 71891
Value w2658(const Call& c) { Globals& G = *now_; (void)c;     Value K_23378 = c[0]; const Value t43799 = c[1]; needObject(t43799); Value A3_23379 = get(t43799, NM(1385), SITE(27918)); Value N8_23380 = get(t43799, NM(172), SITE(27919)); Value M7_23381 = get(t43799, NM(1302), SITE(27920)); Value X02_23382 = get(t43799, NM(117), SITE(27921)); Value dX_23383 = get(t43799, NM(1299), SITE(27922)); Value P14_23384 = get(t43799, NM(633), SITE(27923)); 
const Value t43800 = K_23378; needObject(t43800); Value c2_23385 = get(t43800, NM(128), SITE(27924)); Value css12_23386 = get(t43800, NM(233), SITE(27925)); Value mixc16_23387 = get(t43800, NM(234), SITE(27926)); Value L3_23388 = get(t43800, NM(171), SITE(27927)); Value PX_23389 = get(t43800, NM(296), SITE(27928)); Value PY_23390 = get(t43800, NM(297), SITE(27929)); Value world_23391 = get(t43800, NM(119), SITE(27930)); Value sandy2_23392 = get(K_23378, NM(364), SITE(27931)); Value wet7_23393 = get(get(K_23378, NM(120), SITE(27932)), NM(488), SITE(27933)); Value base10_23394 = ({ const Value t43801[] = {sandy2_23392, get(L3_23388, NM(78), SITE(27934)), Value((0.25 * num(get(L3_23388, NM(203), SITE(27935)))))}; call(mixc16_23387, undefined, t43801, uint32_t(3)); }); Value X12_23395 = add(X02_23382, Value((num(M7_23381) * num(dX_23383)))); Value sd_23396 = get(world_23391, NM(106), SITE(27936));
(void)({ N8_23380; undefined; });
Value has9_23398 = ({ const Value t43804 = get(({ Value t43802 = get(K_23378, NM(372), SITE(27937)); element(t43802, get(K_23378, NM(373), SITE(27938))); }), NM(466), SITE(27939)); truthy(t43804) ? t43804 : get(({ Value t43803 = get(K_23378, NM(372), SITE(27940)); element(t43803, get(K_23378, NM(375), SITE(27941))); }), NM(466), SITE(27942)); });
if (truthy(has9_23398)) {
{
Value a2_23405 = null;

{ double i_23421 = 0.0;
for (; less(Value(i_23421), M7_23381, 2); (void)(i_23421 = (i_23421 + 2.0))) {
{
Value X_23422 = add(X02_23382, Value((i_23421 * num(dX_23383)))); bool g_23423 = f2659(X_23422, world_23391, K_23378);
if ((g_23423 && equal(a2_23405, null))) {
(void)(a2_23405 = X_23422);
}
if ((!g_23423 && !equal(a2_23405, null))) {
{
(void)f2661(a2_23405, X_23422, dX_23383, c2_23385, X02_23382, M7_23381, PX_23389, A3_23379, K_23378, css12_23386, mixc16_23387, base10_23394, L3_23388, sd_23396, PY_23390, world_23391);
(void)(a2_23405 = null);
}
}
}
} }
if (!equal(a2_23405, null)) {
(void)f2661(a2_23405, X12_23395, dX_23383, c2_23385, X02_23382, M7_23381, PX_23389, A3_23379, K_23378, css12_23386, mixc16_23387, base10_23394, L3_23388, sd_23396, PY_23390, world_23391);
}
}
}
double dryness_23400 = ({ double t43809 = (truthy(({ const Value t43808 = get(({ Value t43806 = get(K_23378, NM(372), SITE(27943)); element(t43806, get(K_23378, NM(373), SITE(27944))); }), NM(478), SITE(27945)); truthy(t43808) ? t43808 : get(({ Value t43807 = get(K_23378, NM(372), SITE(27946)); element(t43807, get(K_23378, NM(375), SITE(27947))); }), NM(478), SITE(27948)); })) ? 1.0 : 0.55); (t43809 * (1.0 - (0.7 * num(wet7_23393)))); });
for (Walk t43810(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t43810.next();) { const Value t43811 = listOf(t43810.now()); Value side7_23424 = element(t43811, 0.0); Value off3_23425 = element(t43811, 1.0); Value w0_23426 = element(t43811, 2.0);
{
(void)({ const Value t43812 = c2_23385; invoke(t43812, NM(159), SITE(27949), nullptr, uint32_t(0)); });
Value l_23427 = Value(array());
{ double X_23428 = (std::floor((num(X02_23382) / 3.0)) * 3.0);
for (; ({ double t43814 = X_23428; less(Value(t43814), add(X12_23395, Value(3.0)), 2); }); (void)(X_23428 = (X_23428 + 3.0))) {
{
double k_23429 = double(i32(num(({ const Value t43815[] = {Value(((X_23428 - num(X02_23382)) / num(dX_23383))), Value(0.0), M7_23381}; call(G.clamp4_222, undefined, t43815, uint32_t(3)); }))) | i32(0.0)); double q2_23430 = (Jmax(0.0, ({ double t43818 = (0.35 + (0.9 * num(({ const Value t43816[] = {sd_23396, Value((less(side7_23424, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_23428 / 26.0))}; call(G.noise_227, undefined, t43816, uint32_t(3)); })))); (t43818 + (0.8 * Jmax(0.0, num(({ const Value t43817[] = {sd_23396, Value(1835.0), Value((X_23428 / 210.0))}; call(G.noise_227, undefined, t43817, uint32_t(3)); }))))); })) * dryness_23400); Value z_23431 = (less(side7_23424, Value(0.0), 1) ? add(element(A3_23379, k_23429), w0_23426) : off3_23425);
(void)({ const Value t43819 = l_23427; ({ const Value t43820[] = {listed({Value(X_23428), z_23431, Value(q2_23430)})}; invoke(t43819, NM(2), SITE(27950), t43820, uint32_t(1)); }); });
}
} }
(void)({ const Value t43821 = l_23427; ({ const Value t43822[] = {Value(function(w2662, "", 2, {c2_23385, PX_23389, PY_23390, world_23391}, 2))}; invoke(t43821, NM(21), SITE(27951), t43822, uint32_t(1)); }); });
{ double i_23435 = (num(lengthOf(l_23427, SITE(27952))) - 1.0);
for (; (i_23435 >= 0.0); (i_23435 = (i_23435 - 1.0))) {
{
const Value t43824 = listOf(element(l_23427, i_23435)); Value X_23436 = element(t43824, 0.0); Value z_23437 = element(t43824, 1.0); Value q2_23438 = element(t43824, 2.0);
(void)({ const Value t43825 = c2_23385; ({ const Value t43826[] = {({ const Value t43827[] = {X_23436, Value((num(z_23437) - (num(side7_23424) * num(add(Value((num(q2_23438) * 1.3)), w0_23426)))))}; call(PX_23389, undefined, t43827, uint32_t(2)); }), f2660(X_23436, Value((num(z_23437) - (num(side7_23424) * num(add(Value((num(q2_23438) * 1.3)), w0_23426))))), PY_23390, world_23391)}; invoke(t43825, NM(165), SITE(27953), t43826, uint32_t(2)); }); });
}
} }
(void)({ const Value t43828 = c2_23385; invoke(t43828, NM(164), SITE(27954), nullptr, uint32_t(0)); });
(void)({ const Value t43830 = ({ const Value t43829[] = {base10_23394, Value(0.82)}; call(css12_23386, undefined, t43829, uint32_t(2)); }); set(c2_23385, NM(25), t43830, SITE(27955)); t43830; });
(void)({ const Value t43831 = c2_23385; invoke(t43831, NM(161), SITE(27956), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t43834 = ({ const Value t43833 = get(({ Value t43832 = get(K_23378, NM(372), SITE(27957)); element(t43832, get(K_23378, NM(373), SITE(27958))); }), NM(478), SITE(27959)); !truthy(t43833) ? t43833 : Value(less(get(get(K_23378, NM(120), SITE(27960)), NM(319), SITE(27961)), Value(4.4), 1)); }); !truthy(t43834) ? t43834 : Value(less(wet7_23393, Value(0.2), 0)); }))) {
{
(void)({ const Value t43838 = ({ const Value t43835[] = {({ const Value t43836[] = {base10_23394, G.WHITE10_2149, Value(0.2)}; call(mixc16_23387, undefined, t43836, uint32_t(3)); }), Value((0.16 * num(({ const Value t43837[] = {Value(((num(get(get(K_23378, NM(120), SITE(27962)), NM(319), SITE(27963))) - 4.0) / 4.0))}; call(G.clamp4_222, undefined, t43837, uint32_t(1)); }))))}; call(css12_23386, undefined, t43835, uint32_t(2)); }); set(c2_23385, NM(158), t43838, SITE(27964)); t43838; });
(void)({ const double t43839 = 1.6; set(c2_23385, NM(162), Value(t43839), SITE(27965)); t43839; });
(void)({ const Value t43840 = c2_23385; invoke(t43840, NM(159), SITE(27966), nullptr, uint32_t(0)); });
{ double e_23439 = 0.0;
for (; (e_23439 < 14.0); (e_23439 = (e_23439 + 1.0))) {
{
double v_23440 = (({ double t43843 = Jsign(({ const double t43842 = (-num(get(get(K_23378, NM(120), SITE(27967)), NM(273), SITE(27968)))); truthy(t43842) ? t43842 : (-1.0); })); (t43843 * num(get(get(K_23378, NM(120), SITE(27969)), NM(319), SITE(27970)))); }) * 1.6); double L__23441 = (num(X12_23395) - num(X02_23382)); Value X_23442 = add(X02_23382, Value(Jmod((Jmod(({ double t43844 = ((e_23439 * 7.77) * 13.0); (t43844 + (num(get(K_23378, NM(123), SITE(27971))) * v_23440)); }), L__23441) + L__23441), L__23441))); double z_23443 = (25.5 + (9.0 * num(({ const Value t43845[] = {Value(e_23439), Value(5.0)}; call(G.hash_226, undefined, t43845, uint32_t(2)); }))));
{ double q2_23444 = 0.0;
for (; (q2_23444 <= 6.0); (q2_23444 = (q2_23444 + 1.0))) {
(void)({ const Value t43847 = c2_23385; const Value t43848 = element(t43847, (truthy(q2_23444) ? TX(102) : TX(103))); ({ const Value t43849[] = {({ const Value t43850[] = {add(X_23442, Value((q2_23444 * 1.2))), Value((z_23443 + (0.5 * std::sin(({ double t43852 = ({ double t43851 = q2_23444; (t43851 + e_23439); }); (t43852 + (num(get(K_23378, NM(123), SITE(27972))) * 2.0)); })))))}; call(PX_23389, undefined, t43850, uint32_t(2)); }), Value((num(f2660(X_23442, Value(z_23443), PY_23390, world_23391)) - 1.0))}; call(t43848, t43847, t43849, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t43853 = c2_23385; invoke(t43853, NM(163), SITE(27973), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 73131
Value w2707(const Call& c) { (void)c;     Value q2_23770 = c[0]; 
return Value((truthy(get(q2_23770, NM(1552), SITE(28388))) ? 1.0 : 0.0));
}
// f3 75056
Value f2770(Value q2_24286, double d_24287, Value K_24266) { Globals& G = *now_; if (missing(d_24287)) d_24287 = 0.3; 
return ({ const Value t45682 = K_24266; ({ const Value t45683[] = {({ const Value t45684 = K_24266; ({ const Value t45685[] = {({ const Value t45686 = get(K_24266, NM(171), SITE(29087)); ({ const Value t45687[] = {q2_24286}; invoke(t45686, NM(267), SITE(29088), t45687, uint32_t(1)); }); }), G.BLACK11_2233, Value(d_24287)}; invoke(t45684, NM(234), SITE(29089), t45685, uint32_t(3)); }); })}; invoke(t45682, NM(233), SITE(29090), t45683, uint32_t(1)); }); });
}
// r 75673
Value f2801(double e_24618, Value sd_24604, Value z_24592, Box* i_24610) { Globals& G = *now_; 
return ({ const Value t46297[] = {sd_24604, add(add(Value(2340.0), z_24592), Value(e_24618)), i_24610->v}; call(G.hash_226, undefined, t46297, uint32_t(3)); });
}
// function 77373
Value w2849(const Call& c) { (void)c;     Value q2_25050 = c[0]; 
return ({ const Value t47254 = get(q2_25050, NM(1577), SITE(29949)); truthy(t47254) ? t47254 : Value(0.0); });
}
// function 77646
Value w2874(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_25279 = c.fn->held_()[0]; const Value draw4_25260 = c.fn->held_()[1]; const Value r_25282 = c.fn->held_()[2]; Box* i_25280 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G16_25259 = num(c.fn->held_()[4]); const double X_25281 = num(c.fn->held_()[5]);  Value K2_25288 = c[0]; Value P14_25289 = c[1]; 
(void)({ const double t47763 = 0.9; set(get(K2_25288, NM(128), SITE(30181)), NM(162), Value(t47763), SITE(30182)); t47763; });
(void)({ const Value t47764 = ink_25279; set(get(K2_25288, NM(128), SITE(30183)), NM(158), t47764, SITE(30184)); t47764; });
(void)({ const Value t47765[] = {K2_25288, P14_25289, r_25282, ({ const Value t47766[] = {K2_25288}; call(G.near6_2238, undefined, t47766, uint32_t(1)); }), i_25280->v, Value(G16_25259), Value(X_25281)}; call(draw4_25260, undefined, t47765, uint32_t(7)); });
return undefined;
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
// t 89204
Value f3071(Value q2_27032, Value K_27022, Value n3_27030) { Globals& G = *now_; 
Value v_27033 = ({ const Value t51656[] = {q2_27032}; call(G.hx5_2739, undefined, t51656, uint32_t(1)); });
return ({ const Value t51657 = K_27022; ({ const Value t51658[] = {({ const Value t51659 = K_27022; ({ const Value t51660[] = {({ const Value t51661 = K_27022; ({ const Value t51662[] = {({ const Value t51663 = get(K_27022, NM(171), SITE(32536)); ({ const Value t51664[] = {v_27033}; invoke(t51663, NM(267), SITE(32537), t51664, uint32_t(1)); }); }), listed({Value(((num(element(v_27033, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_27033, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_27033, 2.0)) * 0.68) + 3.0))}), n3_27030}; invoke(t51661, NM(234), SITE(32538), t51662, uint32_t(3)); }); }), get(get(K_27022, NM(171), SITE(32539)), NM(78), SITE(32540)), Value(0.06)}; invoke(t51659, NM(234), SITE(32541), t51660, uint32_t(3)); }); })}; invoke(t51657, NM(233), SITE(32542), t51658, uint32_t(1)); }); });
}
Value w3071(const Call& c) { (void)c; const Value K_27022 = c.fn->held_()[0]; const Value n3_27030 = c.fn->held_()[1]; return Value(f3071(c[0], K_27022, n3_27030)); }
// function 89489
Value w3102(const Call& c) { (void)c;   const double X_27201 = num(c.fn->held_()[0]); const Value K_27113 = c.fn->held_()[1]; const Value Q2_27114 = c.fn->held_()[2]; const double z_27203 = num(c.fn->held_()[3]); const Value r_27200 = c.fn->held_()[4]; const Value busy3_27120 = c.fn->held_()[5];   
{ double e_27211 = 0.0;
for (; (e_27211 < 2.0); (e_27211 = (e_27211 + 1.0))) {
{
double x_27212 = ((X_27201 + (e_27211 * 3.0)) - 1.5);
(void)f3121(K_27113, Q2_27114, x_27212, z_27203, less(({ const Value t52088[] = {Value((5.0 + e_27211))}; call(r_27200, undefined, t52088, uint32_t(1)); }), busy3_27120, 0));
}
} }
return undefined;
}
// gems 89901
Value f3159(double z_27478, double cell3_27479, double a2_27480, double b_27481, double share6_27482, Value K_27432, Value Q2_27433) { 
return f3045(K_27432, Q2_27433, Value(z_27478), made(SHAPE(488), {TX(2107), Value(cell3_27479), Value(share6_27482), listed({Value(a2_27480), Value(b_27481)}), Value(8.0)}));
}
// picture2 90634
Value f3246(Value E2_28011, Value key7_28012, double w_28013, double h4_28014, Value draw4_28015) { Globals& G = *now_; 
Value q2_28016 = ({ const Value t54041 = G.pics2_2795; ({ const Value t54042[] = {key7_28012}; invoke(t54041, NM(176), SITE(33988), t54042, uint32_t(1)); }); });
if (!truthy(q2_28016)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_2795, NM(177), SITE(33989)), Value(14.0), 1)) {
(void)({ const Value t54043 = G.pics2_2795; ({ const Value t54044[] = {get(({ const Value t54046 = ({ const Value t54045 = G.pics2_2795; invoke(t54045, NM(442), SITE(33990), nullptr, uint32_t(0)); }); invoke(t54046, NM(494), SITE(33991), nullptr, uint32_t(0)); }), NM(495), SITE(33992))}; invoke(t54043, NM(496), SITE(33993), t54044, uint32_t(1)); }); });
}
double D9_28017 = Jmin(3.0, Jmax(1.0, num(({ const Value t54047 = get(global(NM(1111), SITE(33994)), NM(1112), SITE(33995)); truthy(t54047) ? t54047 : Value(1.0); })))); Value el2_28018 = ({ const Value t54048 = global(NM(5), SITE(33996)); ({ const Value t54049[] = {TX(18)}; invoke(t54048, NM(39), SITE(33997), t54049, uint32_t(1)); }); });
(void)({ const double t54050 = std::ceil((w_28013 * D9_28017)); set(el2_28018, NM(27), Value(t54050), SITE(33998)); t54050; });
(void)({ const double t54051 = std::ceil((h4_28014 * D9_28017)); set(el2_28018, NM(40), Value(t54051), SITE(33999)); t54051; });
Value g_28019 = ({ const Value t54052 = el2_28018; ({ const Value t54053[] = {TX(19)}; invoke(t54052, NM(41), SITE(34000), t54053, uint32_t(1)); }); });
if (!truthy(g_28019)) {
return null;
}
(void)({ const Value t54054 = g_28019; ({ const Value t54055[] = {Value(D9_28017), Value(D9_28017)}; invoke(t54054, NM(155), SITE(34001), t54055, uint32_t(2)); }); });
(void)({ const Value t54056 = g_28019; ({ const Value t54057[] = {Value((w_28013 / 2.0)), Value((h4_28014 / 2.0))}; invoke(t54056, NM(180), SITE(34002), t54057, uint32_t(2)); }); });
(void)({ const Value t54058 = TX(82); set(g_28019, NM(156), t54058, SITE(34003)); t54058; });
(void)({ const Value t54059[] = {g_28019}; call(draw4_28015, undefined, t54059, uint32_t(1)); });
(void)({ const Value t54060 = G.pics2_2795; ({ const Value t54061[] = {key7_28012, (q2_28016 = el2_28018)}; invoke(t54060, NM(179), SITE(34004), t54061, uint32_t(2)); }); });
}
}
return q2_28016;
}
// plan2 94965
Value f3423(Value K_29494, Value rows3_29495, Value key7_29496, Value before2_29497, Value twins_29498) { Globals& G = *now_; 
const Value t57124 = K_29494; needObject(t57124); Value world_29499 = get(t57124, NM(119), SITE(35865)); Value sd_29500 = get(world_29499, NM(106), SITE(35866)); double L0_29501 = (num(get(get(K_29494, NM(82), SITE(35867)), NM(7), SITE(35868))) - 80.0); double nb_29502 = std::ceil(({ double t57125 = (num(add(get(K_29494, NM(300), SITE(35869)), Value(160.0))) - L0_29501); (t57125 / G.BIN2_3038); })); Value hide_29503 = ({ const Value t57129 = before2_29497; truthy(t57129) ? t57129 : ({ const Value t57127 = ({ const Value t57126[] = {Value(nb_29502)}; construct(global(NM(510), SITE(35870)), t57126, uint32_t(1)); }); ({ const Value t57128[] = {Value(100000.0)}; invoke(t57127, NM(161), SITE(35871), t57128, uint32_t(1)); }); }); }); Value out10_29504 = Value(object());
if ((!truthy(before2_29497) && equal(get(G.NOTE_3025, NM(119), SITE(35872)), world_29499))) {
for (Walk t57130(get(G.NOTE_3025, NM(183), SITE(35873))); t57130.next();) { const Value t57131 = listOf(t57130.now()); Value X_29515 = element(t57131, 0.0); Value w_29516 = element(t57131, 1.0); Value top2_29517 = element(t57131, 2.0); Value Z6_29518 = element(t57131, 3.0);
(void)({ Value t57140 = ({ const Value t57132 = K_29494; ({ const Value t57133[] = {X_29515, Z6_29518}; invoke(t57132, NM(296), SITE(35874), t57133, uint32_t(2)); }); }); Value t57141 = ({ const Value t57134 = K_29494; ({ const Value t57135[] = {add(X_29515, w_29516), Z6_29518}; invoke(t57134, NM(296), SITE(35875), t57135, uint32_t(2)); }); }); f3424(t57140, t57141, add(({ const Value t57136 = K_29494; ({ const Value t57137[] = {add(({ const Value t57138 = world_29499; ({ const Value t57139[] = {X_29515}; invoke(t57138, NM(40), SITE(35876), t57139, uint32_t(1)); }); }), top2_29517), Z6_29518}; invoke(t57136, NM(297), SITE(35877), t57137, uint32_t(2)); }); }), Value(2.0)), L0_29501, nb_29502, hide_29503); });
}
}
for (Walk t57142(rows3_29495); t57142.next();) { Value z_29519 = t57142.now();
{
Value l_29520 = ({ const Value t57143 = Value(array()); put(out10_29504, z_29519, t57143); t57143; }); Value G16_29521 = element(G.GRID_3037, z_29519); double m3_29522 = ({ Value t57144 = get(K_29494, NM(181), SITE(35878)); (num(t57144) / num(add(z_29519, get(K_29494, NM(285), SITE(35879))))); });
{ Box* i_29523 = box(Value((std::floor((({ Value t57149 = get(K_29494, NM(77), SITE(35880)); (num(t57149) - ((({ Value t57148 = ({ const Value t57146 = K_29494; ({ const Value t57147[] = {get(K_29494, NM(77), SITE(35881)), z_29519}; invoke(t57146, NM(296), SITE(35882), t57147, uint32_t(2)); }); }); (num(t57148) - num(get(get(K_29494, NM(82), SITE(35883)), NM(7), SITE(35884)))); }) + 60.0) / m3_29522)); }) / num(G16_29521))) - 1.0)));
for (bool t57145 = false;; t57145 = true) { if (t57145) { i_29523 = box(i_29523->v); (i_29523->v = Value((num(i_29523->v) + 1.0)));
 } if (!({ Value t57154 = i_29523->v; less(t57154, Value(std::ceil((num(({ Value t57153 = get(K_29494, NM(77), SITE(35885)); add(t57153, Value((({ Value t57152 = add(get(K_29494, NM(300), SITE(35886)), Value(60.0)); (num(t57152) - num(({ const Value t57150 = K_29494; ({ const Value t57151[] = {get(K_29494, NM(77), SITE(35887)), z_29519}; invoke(t57150, NM(296), SITE(35888), t57151, uint32_t(2)); }); }))); }) / m3_29522))); })) / num(G16_29521)))), 2); })) break;
{
Value r_29524 = Value(function(w3426, "r", 1, {sd_29500, z_29519, Value(reinterpret_cast<uint64_t>(i_29523), 0)}, 2)); double X_29525 = (num(({ Value t57155 = i_29523->v; add(t57155, Value((0.16 * num(f3426(Value(20.0), sd_29500, z_29519, i_29523))))); })) * num(G16_29521)); Value on13_29526 = ({ const Value t57156 = world_29499; ({ const Value t57157[] = {Value(X_29525), Value(function(w3427, "", 1, {key7_29496}, 2))}; invoke(t57156, NM(302), SITE(35889), t57157, uint32_t(2)); }); });
if (((less(on13_29526, Value(0.1), 0) || less(f3426(Value(0.0), sd_29500, z_29519, i_29523), Value(0.93), 1)) || (less(({ const Value t57158 = world_29499; ({ const Value t57159[] = {Value(X_29525), Value(function(w3428, "", 1, {}, 2))}; invoke(t57158, NM(302), SITE(35890), t57159, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t57160 = get(K_29494, NM(78), SITE(35891)); ({ const Value t57161[] = {Value((X_29525 + 8.0)), z_29519}; invoke(t57160, NM(53), SITE(35892), t57161, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_29519, Value(260.0)) && (equal(get(get(({ const Value t57162 = world_29499; ({ const Value t57163[] = {Value(X_29525)}; invoke(t57162, NM(87), SITE(35893), t57163, uint32_t(1)); }); }), NM(90), SITE(35894)), NM(91), SITE(35895)), TX(2207)) || equal(get(get(({ const Value t57164 = world_29499; ({ const Value t57165[] = {Value(X_29525)}; invoke(t57164, NM(87), SITE(35896), t57165, uint32_t(1)); }); }), NM(90), SITE(35897)), NM(91), SITE(35898)), TX(1911))))) {
continue;
}
double cl_29527 = (equal(key7_29496, TX(2206)) ? (0.34 + (0.8 * num(({ const Value t57166[] = {({ const Value t57167[] = {sd_29500, add(Value(4390.0), z_29519), Value((X_29525 / 520.0))}; call(G.noise_227, undefined, t57167, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_225, undefined, t57166, uint32_t(3)); })))) : 1.0); Value ch2_29528 = ({ const Value t57168 = world_29499; ({ const Value t57169[] = {Value(X_29525)}; invoke(t57168, NM(87), SITE(35899), t57169, uint32_t(1)); }); }); Value lk_29529 = get(get(ch2_29528, NM(90), SITE(35900)), NM(91), SITE(35901)); double mid5_29530 = (num(({ Value t57170 = get(ch2_29528, NM(98), SITE(35902)); add(t57170, get(ch2_29528, NM(75), SITE(35903))); })) / 2.0); double gap3_29531 = (truthy(get(get(ch2_29528, NM(90), SITE(35904)), NM(1640), SITE(35905))) ? (22.0 + (num(z_29519) * 0.13)) : 0.0);
if (truthy(({ const Value t57172 = ({ const double t57171 = gap3_29531; !truthy(t57171) ? Value(t57171) : Value((std::fabs(((X_29525 + (num(G16_29521) / 2.0)) - mid5_29530)) < gap3_29531)); }); !truthy(t57172) ? t57172 : Value(less(z_29519, Value(1000.0), 0)); }))) {
continue;
}
double big3_29532 = (((equal(lk_29529, TX(2208)) || equal(lk_29529, TX(2209))) || equal(lk_29529, TX(1906))) ? 0.5 : ((equal(lk_29529, TX(1911)) || equal(lk_29529, TX(2207))) ? 1.0 : 1.15)); double tall2_29533 = Jpow(num(f3426(Value(1.0), sd_29500, z_29519, i_29523)), 2.0); double h4_29534 = ({ double t57173 = Jmax(9.0, ((((less(z_29519, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3426(Value(2.0), sd_29500, z_29519, i_29523)))) + (100.0 * tall2_29533)) : (less(z_29519, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3426(Value(2.0), sd_29500, z_29519, i_29523)))) + (170.0 * tall2_29533)) : ((50.0 + (70.0 * num(f3426(Value(2.0), sd_29500, z_29519, i_29523)))) + (190.0 * tall2_29533)))) * big3_29532) * cl_29527) * Jmin(1.25, num(on13_29526)))); (t57173 * (equal(lk_29529, TX(1906)) ? 0.5 : 1.0)); }); double w_29535 = ({ double t57174 = (num(G16_29521) * 0.96); Jmin(t57174, ((h4_29534 > 90.0) ? (26.0 + (16.0 * num(f3426(Value(3.0), sd_29500, z_29519, i_29523)))) : (15.0 + (22.0 * num(f3426(Value(3.0), sd_29500, z_29519, i_29523)))))); }); Value x_29536 = ({ const Value t57175 = K_29494; ({ const Value t57176[] = {Value(X_29525), z_29519}; invoke(t57175, NM(296), SITE(35906), t57176, uint32_t(2)); }); }); double W8_29537 = (w_29535 * m3_29522); double H6_29538 = (h4_29534 * m3_29522);
if ((less(x_29536, add(get(K_29494, NM(300), SITE(35907)), Value(60.0)), 1) || ({ Value t57177 = add(x_29536, Value(W8_29537)); less(t57177, Value((num(get(get(K_29494, NM(82), SITE(35908)), NM(7), SITE(35909))) - 60.0)), 0); }))) {
continue;
}
Value y_29539 = add(({ const Value t57178 = K_29494; ({ const Value t57179[] = {({ const Value t57180 = get(K_29494, NM(78), SITE(35910)); ({ const Value t57181[] = {({ const Value t57182[] = {Value((X_29525 + (w_29535 / 2.0))), Value(({ Value t57186 = get(K_29494, NM(77), SITE(35911)); (num(t57186) - (({ Value t57185 = ({ const Value t57183 = K_29494; ({ const Value t57184[] = {get(K_29494, NM(77), SITE(35912)), z_29519}; invoke(t57183, NM(296), SITE(35913), t57184, uint32_t(2)); }); }); (num(t57185) - num(get(get(K_29494, NM(82), SITE(35914)), NM(7), SITE(35915)))); }) / m3_29522)); })), ({ Value t57190 = get(K_29494, NM(77), SITE(35916)); add(t57190, Value((({ Value t57189 = get(K_29494, NM(300), SITE(35917)); (num(t57189) - num(({ const Value t57187 = K_29494; ({ const Value t57188[] = {get(K_29494, NM(77), SITE(35918)), z_29519}; invoke(t57187, NM(296), SITE(35919), t57188, uint32_t(2)); }); }))); }) / m3_29522))); })}; call(G.clamp4_222, undefined, t57182, uint32_t(3)); }), z_29519}; invoke(t57180, NM(53), SITE(35920), t57181, uint32_t(2)); }); }), z_29519}; invoke(t57178, NM(297), SITE(35921), t57179, uint32_t(2)); }); }), Value(3.0)); double t_29540 = (num(y_29539) - H6_29538); bool glass3_29541 = ((h4_29534 > 70.0) ? less(f3426(Value(4.0), sd_29500, z_29519, i_29523), Value(0.72), 0) : less(f3426(Value(4.0), sd_29500, z_29519, i_29523), Value(0.16), 0)); double u_29542 = double(i32((num(f3426(Value(5.0), sd_29500, z_29519, i_29523)) * 7.0)) | i32(0.0)); Value kind3_29543 = (glass3_29541 ? TX(2210) : (less(f3426(Value(6.0), sd_29500, z_29519, i_29523), Value(0.4), 0) ? TX(2211) : (less(f3426(Value(6.0), sd_29500, z_29519, i_29523), Value(0.7), 0) ? TX(2212) : TX(2213)))); double cw_29544 = ((glass3_29541 ? 3.0 : (equal(kind3_29543, TX(2213)) ? 6.4 : 3.2)) * m3_29522); double cr_29545 = ((glass3_29541 ? 4.0 : 3.2) * m3_29522);
double D9_29546 = (less(z_29519, Value(600.0), 0) ? Jmin(w_29535, 20.0) : 0.0); Value lx2_29547 = ({ const Value t57191 = K_29494; ({ const Value t57192[] = {Value(X_29525), add(z_29519, Value(D9_29546))}; invoke(t57191, NM(296), SITE(35922), t57192, uint32_t(2)); }); }); Value rx_29548 = ({ const Value t57193 = K_29494; ({ const Value t57194[] = {Value((X_29525 + w_29535)), add(z_29519, Value(D9_29546))}; invoke(t57193, NM(296), SITE(35923), t57194, uint32_t(2)); }); }); Value twin_29549 = (truthy(({ const Value t57198 = ({ const bool t57197 = equal(z_29519, Value(900.0)); !t57197 ? Value(t57197) : twins_29498; }); !truthy(t57198) ? t57198 : Value(!truthy(get(K_29494, NM(388), SITE(35925)))); })) ? ({ const Value t57195 = twins_29498; ({ const Value t57196[] = {Value(function(w3429, "", 1, {Value(reinterpret_cast<uint64_t>(i_29523), 0), Value(W8_29537)}, 2))}; invoke(t57195, NM(355), SITE(35924), t57196, uint32_t(1)); }); }) : null); double low9_29550 = ({ Value t57200 = f3425((Jmin(num(x_29536), num(lx2_29547)) - 1.0), (Jmax(num(add(x_29536, Value(W8_29537))), num(rx_29548)) + 1.0), K_29494, L0_29501, nb_29502, hide_29503); Jmin(num(t57200), num((truthy(twin_29549) ? ({ const Value t57199[] = {twin_29549, Value(m3_29522)}; call(G.roofOf_3039, undefined, t57199, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t57202 = (low9_29550 <= (t_29540 - (18.0 * m3_29522))); t57202 ? Value(t57202) : ({ const Value t57201 = twin_29549; !truthy(t57201) ? t57201 : Value((low9_29550 <= t_29540)); }); }))) {
continue;
}
Value form2_29551 = ((h4_29534 > 80.0) ? f3426(Value(7.0), sd_29500, z_29519, i_29523) : Value(1.0));
(void)({ const Value t57203 = l_29520; ({ const Value t57204[] = {made(SHAPE(525), {r_29524, i_29523->v, Value(X_29525), lk_29529, Value(w_29535), Value(h4_29534), x_29536, Value(W8_29537), Value(H6_29538), y_29539, Value(t_29540), Value(glass3_29541), Value(u_29542), kind3_29543, Value(cw_29544), Value(cr_29545), form2_29551, Value(Jmin(num(y_29539), (low9_29550 + 1.0)))})}; invoke(t57203, NM(2), SITE(35926), t57204, uint32_t(1)); }); });
}
} }
for (Walk t57205(l_29520); t57205.next();) { Value q2_29556 = t57205.now();
(void)({ Value t57208 = get(q2_29556, NM(7), SITE(35927)); Value t57209 = ({ Value t57206 = get(q2_29556, NM(7), SITE(35928)); add(t57206, get(q2_29556, NM(770), SITE(35929))); }); f3424(t57208, t57209, ({ const Value t57207[] = {q2_29556, Value(m3_29522)}; call(G.roofOf_3039, undefined, t57207, uint32_t(2)); }), L0_29501, nb_29502, hide_29503); });
}
}
}
return made(SHAPE(526), {out10_29504, hide_29503});
}
// function 94979
Value w3428(const Call& c) { (void)c;     Value q2_29554 = c[0]; 
return Value((truthy(get(q2_29554, NM(459), SITE(35931))) ? 1.0 : 0.0));
}
// function 95047
Value w3437(const Call& c) { (void)c;   const Value c2_29566 = c.fn->held_()[0];   
return ({ const Value t57400 = c2_29566; invoke(t57400, NM(161), SITE(36061), nullptr, uint32_t(0)); });
}
// r 95356
Value f3463(double n4_29857, Value s2_29843) { Globals& G = *now_; 
return ({ const Value t58066[] = {s2_29843, Value(n4_29857), Value(33.0)}; call(G.hash_226, undefined, t58066, uint32_t(3)); });
}
// wall4 95603
double f3498(Value X_30037, double H6_29997, Value a0_30020, Value b0_30021) { 
return ((f3495(X_30037, H6_29997, a0_30020, b0_30021) < 5.2) ? 0.0 : (f3495(X_30037, H6_29997, a0_30020, b0_30021) - 1.6));
}
Value w3498(const Call& c) { (void)c; const double H6_29997 = num(c.fn->held_()[0]); const Value a0_30020 = c.fn->held_()[1]; const Value b0_30021 = c.fn->held_()[2]; return Value(f3498(c[0], H6_29997, a0_30020, b0_30021)); }
// function 95974
Value w3536(const Call& c) { (void)c;   const Value q2_30315 = c.fn->held_()[0];  Value e_30316 = c[0]; 
return ({ const Value t59215 = q2_30315; ({ const Value t59216[] = {e_30316}; invoke(t59215, NM(277), SITE(36887), t59216, uint32_t(1)); }); });
}
// lanterngate 96596
Value f3583(Value K_30637, Value i_30638, Value T4_30639) { Globals& G = *now_; 
Value P14_30640 = ({ const Value t60200[] = {K_30637, T4_30639}; call(G.at6_3072, undefined, t60200, uint32_t(2)); }); Value s2_30641 = get(i_30638, NM(106), SITE(37331));
(void)f3550(K_30637, P14_30640, 0.0, 11.6, made(SHAPE(554), {Value(1.0), TX(2310), TX(2311), s2_30641}));
for (Walk t60201(listed({Value((-1.0)), Value(1.0)})); t60201.next();) { Value d_30643 = t60201.now();
{
(void)({ const Value t60202[] = {K_30637, P14_30640, Value((num(d_30643) * 9.0)), Value(2.4)}; call(G.lantern_3066, undefined, t60202, uint32_t(4)); });
}
}
Value t_30642 = ({ const Value t60203[] = {K_30637}; call(G.hourOf_2954, undefined, t60203, uint32_t(1)); });
if ((less(t_30642, Value(6.0), 1) && less(t_30642, Value(22.0), 0))) {
{
{ double e_30644 = 0.0;
for (; (e_30644 < 5.0); (e_30644 = (e_30644 + 1.0))) {
(void)({ const Value t60205[] = {K_30637, get(i_30638, NM(77), SITE(37332)), Value(({ double t60206 = (num(get(i_30638, NM(108), SITE(37333))) - 0.7); (t60206 - (0.2 * Jmod(e_30644, 3.0))); })), Value(({ double t60207 = (num(s2_30641) * 5.0); (t60207 + e_30644); })), Value(24.0), Value((0.7 + (0.1 * e_30644))), ((Jmod(e_30644, 3.0) == 0.0) ? made(SHAPE(553), {TX(2312)}) : Value(object()))}; call(G.goes_3076, undefined, t60205, uint32_t(7)); });
} }
(void)({ const Value t60208[] = {K_30637, add(get(i_30638, NM(77), SITE(37334)), Value(7.0)), Value((num(get(i_30638, NM(108), SITE(37335))) - 0.7)), Value(2.0), s2_30641, Value(5.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3074, undefined, t60208, uint32_t(7)); });
}
}
return undefined;
}
Value w3583(const Call& c) { (void)c;  return Value(f3583(c[0], c[1], c[2])); }
// function 96645
Value w3588(const Call& c) { (void)c;   const double a2_30681 = num(c.fn->held_()[0]); const double w_30676 = num(c.fn->held_()[1]);  Value __30685 = c[0]; Value k_30686 = c[1]; 
return listed({listed({Value((a2_30681 + 0.2)), Value((0.4 + (num(k_30686) * 0.4)))}), listed({Value(((a2_30681 + w_30676) - 0.2)), Value((0.4 + (num(k_30686) * 0.4)))})});
}
// function 104998
Value w3881(const Call& c) { (void)c;   const Value q2_32988 = c.fn->held_()[0]; const Value r_32989 = c.fn->held_()[1];  Value v_32992 = c[0]; 
return Value((({ double t64442 = (num(element(q2_32988, 1.0)) - num(v_32992)); (t64442 * (num(element(r_32989, 1.0)) - num(v_32992))); }) < 0.0));
}
// function 107043
Value w3924(const Call& c) { (void)c;   const Value r_33409 = c.fn->held_()[0];  const Value t65348 = listOf(c[0]); Value x_33417 = element(t65348, 0.0); Value y_33418 = element(t65348, 1.0); 
return Value((((less(x_33417, get(r_33409, NM(222), SITE(39979)), 1) && less(x_33417, get(r_33409, NM(223), SITE(39980)), 0)) && less(y_33418, Value((num(get(r_33409, NM(224), SITE(39981))) - 0.1)), 1)) && less(y_33418, get(r_33409, NM(225), SITE(39982)), 0)));
}
// function 107792
Value w4028(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_33930 = num(c.fn->held_()[1]);   
return Value((num(B12_33600->v) - o_33930));
}
// function 108092
Value w4068(const Call& c) { (void)c;     Value s2_34168 = c[0]; Value i_34169 = c[1]; 
(void)({ const Value t66591 = i_34169; set(s2_34168, NM(1730), t66591, SITE(41144)); t66591; });
return undefined;
}
// function 108716
Value w4129(const Call& c) { Globals& G = *now_; (void)c;   const double j_34582 = num(c.fn->held_()[0]); const double m3_34583 = num(c.fn->held_()[1]);  Value e_34587 = c[0]; 
return Value(double(i32(num(({ Value t67246 = element(element(G.HEAT_3485, j_34582), e_34587); add(t67246, Value((({ Value t67245 = element(element(G.HEAT_3485, (j_34582 + 1.0)), e_34587); (num(t67245) - num(element(element(G.HEAT_3485, j_34582), e_34587))); }) * m3_34583))); }))) | i32(0.0)));
}
// own8 109401
bool f4190(Value X_34890, double a2_34767, Value b_34768) { 
return (less(X_34890, Value(a2_34767), 3) && less(X_34890, b_34768, 0));
}
// draw 112983
Value w4370(const Call& c) { (void)c;   const Value o_36002 = c.fn->held_()[0]; const Value wear4_36009 = c.fn->held_()[1]; const Value p_36008 = c.fn->held_()[2]; const Value K_36003 = c.fn->held_()[3];  Value c2_36030 = c[0]; Value k_36031 = c[1]; 
return ({ Value t69566 = ({ Obj* t69562 = object(24); copyInto(t69562, get(o_36002, NM(112), SITE(43103))); t69562->put(NM(543), wear4_36009); t69562->put(NM(135), get(o_36002, NM(56), SITE(43104))); t69562->put(NM(555), get(o_36002, NM(555), SITE(43105))); t69562->put(NM(77), Value(0.0)); t69562->put(NM(114), Value(1.0)); t69562->put(NM(542), Value(1.0)); t69562->put(NM(284), Value(function(w4371, "tone", 1, {}, 2))); t69562->put(NM(48), f4368(p_36008, 0.5)); t69562->put(NM(558), TX(1559)); t69562->put(NM(188), f4368(p_36008, 0.3)); t69562->put(NM(161), ({ const Value t69564 = ({ const bool t69563 = equal(get(o_36002, NM(56), SITE(43106)), TX(1969)); !t69563 ? Value(t69563) : get(o_36002, NM(1790), SITE(43107)); }); truthy(t69564) ? t69564 : p_36008; })); t69562->put(NM(561), ({ const Value t69565 = get(o_36002, NM(1790), SITE(43108)); truthy(t69565) ? t69565 : p_36008; })); t69562->put(NM(203), TX(2500)); t69562->put(NM(266), TX(2501)); t69562->put(NM(4), Value(1.1)); t69562->put(NM(247), Value(false)); t69562->put(NM(535), Value(false)); t69562->put(NM(574), Value(false)); t69562->put(NM(572), Value(false)); t69562->put(NM(530), Value(0.0)); t69562->put(NM(123), Value(0.0)); t69562->put(NM(326), Value(0.0)); t69562->put(NM(93), Value(true)); Value{t69562}; }); Value t69567 = Value(function(w4372, "", 1, {K_36003, k_36031}, 2)); Value t69568 = Value(function(w4373, "", 1, {k_36031}, 2)); double t69569 = (100.0 * num(k_36031)); f479(c2_36030, t69566, t69567, t69568, t69569, Value(function(w4374, "", 0, {}, 2))); });
}
// inside 113036
Value w4382(const Call& c) { Globals& G = *now_; (void)c;   const double H6_36044 = num(c.fn->held_()[0]); const double k_36042 = num(c.fn->held_()[1]); const double W8_36043 = num(c.fn->held_()[2]); const Value d_36045 = c.fn->held_()[3];  Value y_36076 = c[0]; Value x_36077 = c[1]; Value dir_36078 = c[2]; 
double r_36079 = Jround(((H6_36044 - 2.0) - (num(y_36076) * k_36042)));
if (((r_36079 < 0.0) || (r_36079 >= H6_36044))) {
return x_36077;
}
{ double q2_36080 = 0.0;
for (; (q2_36080 < 18.0); (void)(q2_36080 = (q2_36080 + (1.0 / k_36042)))) {
{
Value i_36081 = ({ const Value t69634[] = {Value(Jround(((num(add(x_36077, Value((num(dir_36078) * q2_36080)))) * k_36042) + 4.0))), Value(0.0), Value((W8_36043 - 1.0))}; call(G.clamp4_222, undefined, t69634, uint32_t(3)); });
if (less(element(d_36045, add(Value((r_36079 * W8_36043)), i_36081)), Value(150.0), 1)) {
return add(x_36077, Value((num(dir_36078) * q2_36080)));
}
}
} }
return x_36077;
}
// function 113385
Value w4444(const Call& c) { (void)c;   const double kS_36114 = num(c.fn->held_()[0]); const double S37_36106 = num(c.fn->held_()[1]); const double sideY_36115 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]);  Value p_36459 = c[0]; 
return ({ Value t70812 = element(p_36459, 2.0); f4420(t70812, element(p_36459, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
// function 113590
Value w4498(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36682 = c.fn->held_()[0]; const double X_36679 = num(c.fn->held_()[1]); const Value w0_36680 = c.fn->held_()[2]; const Value p_36677 = c.fn->held_()[3]; const Value w1_36681 = c.fn->held_()[4];  const Value t71003 = listOf(c[0]); Value z_36701 = element(t71003, 0.0); Value t_36702 = element(t71003, 1.0); Value i_36703 = c[1]; 
Value u_36704 = element(l_36682, Jmax(0.0, (num(i_36703) - 1.0))); Value v_36705 = element(l_36682, ({ double t71004 = (num(lengthOf(l_36682, SITE(43864))) - 1.0); Jmin(t71004, num(add(i_36703, Value(1.0)))); })); double k_36706 = ({ double t71007 = ({ Value t71005 = element(v_36705, 1.0); (num(t71005) - num(element(u_36704, 1.0))); }); (t71007 / Jmax(0.1, ({ Value t71006 = element(v_36705, 0.0); (num(t71006) - num(element(u_36704, 0.0))); }))); }); Value o_36707 = listed({listed({listed({add(Value(X_36679), w0_36680), get(p_36677, NM(8), SITE(43865)), z_36701}), ({ const Value t71008[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_3622, undefined, t71008, uint32_t(1)); })})});
{ double e_36708 = 0.0;
for (; (e_36708 <= 6.0); (e_36708 = (e_36708 + 1.0))) {
{
double A3_36709 = (((e_36708 / 6.0) * M_PI) / 2.0);
(void)({ const Value t71010 = o_36707; ({ const Value t71011[] = {listed({listed({Value(({ double t71013 = ({ Value t71012 = add(Value(X_36679), w1_36681); (num(t71012) - num(get(p_36677, NM(126), SITE(43866)))); }); (t71013 + (num(get(p_36677, NM(126), SITE(43867))) * std::cos(A3_36709))); })), Value(({ double t71015 = ({ double t71014 = (num(t_36702) - 1.0); (t71014 - num(get(p_36677, NM(126), SITE(43868)))); }); (t71015 + (num(get(p_36677, NM(126), SITE(43869))) * std::sin(A3_36709))); })), z_36701}), ({ const Value t71016[] = {listed({Value(std::cos(A3_36709)), Value(std::sin(A3_36709)), Value(((-k_36706) * std::sin(A3_36709)))})}; call(G.norm2_3622, undefined, t71016, uint32_t(1)); })})}; invoke(t71010, NM(2), SITE(43870), t71011, uint32_t(1)); }); });
}
} }
(void)({ const Value t71017 = o_36707; ({ const Value t71018[] = {listed({listed({Value((X_36679 + ((num(w1_36681) - num(get(p_36677, NM(126), SITE(43871)))) * 0.5))), Value((num(t_36702) - 0.25)), z_36701}), ({ const Value t71019[] = {listed({Value(0.05), Value(1.0), Value((-k_36706))})}; call(G.norm2_3622, undefined, t71019, uint32_t(1)); })}), listed({listed({Value(X_36679), t_36702, z_36701}), ({ const Value t71020[] = {listed({Value(0.0), Value(1.0), Value((-k_36706))})}; call(G.norm2_3622, undefined, t71020, uint32_t(1)); })})}; invoke(t71017, NM(2), SITE(43872), t71018, uint32_t(2)); }); });
{ double e_36710 = (num(lengthOf(o_36707, SITE(43873))) - 2.0);
for (; (e_36710 >= 0.0); (e_36710 = (e_36710 - 1.0))) {
(void)({ const Value t71022 = o_36707; ({ const Value t71023[] = {listed({listed({Value(((2.0 * X_36679) - num(element(element(element(o_36707, e_36710), 0.0), 0.0)))), element(element(element(o_36707, e_36710), 0.0), 1.0), z_36701}), listed({Value((-num(element(element(element(o_36707, e_36710), 1.0), 0.0)))), element(element(element(o_36707, e_36710), 1.0), 1.0), element(element(element(o_36707, e_36710), 1.0), 2.0)})})}; invoke(t71022, NM(2), SITE(43874), t71023, uint32_t(1)); }); });
} }
return o_36707;
}
// out_ 113735
Value w4515(const Call& c) { (void)c;     Value a2_36882 = c[0]; Value b_36883 = c[1]; Value d_36884 = c[2]; Value n4_36885 = c[3]; 
Value e_36886 = ({ const Value t71061 = b_36883; ({ const Value t71062[] = {Value(function(w4516, "", 2, {a2_36882}, 2))}; invoke(t71061, NM(16), SITE(43891), t71062, uint32_t(1)); }); }); Value f3_36887 = ({ const Value t71063 = d_36884; ({ const Value t71064[] = {Value(function(w4517, "", 2, {a2_36882}, 2))}; invoke(t71063, NM(16), SITE(43892), t71064, uint32_t(1)); }); });
return Value((({ double t71078 = ({ double t71073 = ({ double t71068 = ({ double t71067 = ({ Value t71065 = element(e_36886, 1.0); (num(t71065) * num(element(f3_36887, 2.0))); }); (t71067 - ({ Value t71066 = element(e_36886, 2.0); (num(t71066) * num(element(f3_36887, 1.0))); })); }); (t71068 * num(element(n4_36885, 0.0))); }); (t71073 + ({ double t71072 = ({ double t71071 = ({ Value t71069 = element(e_36886, 2.0); (num(t71069) * num(element(f3_36887, 0.0))); }); (t71071 - ({ Value t71070 = element(e_36886, 0.0); (num(t71070) * num(element(f3_36887, 2.0))); })); }); (t71072 * num(element(n4_36885, 1.0))); })); }); (t71078 + ({ double t71077 = ({ double t71076 = ({ Value t71074 = element(e_36886, 0.0); (num(t71074) * num(element(f3_36887, 1.0))); }); (t71076 - ({ Value t71075 = element(e_36886, 1.0); (num(t71075) * num(element(f3_36887, 0.0))); })); }); (t71077 * num(element(n4_36885, 2.0))); })); }) >= 0.0));
}
// lamps3 113855
Value f4542(Value l_37049, double dir_37050, Value V3_36150, Value len2_36112, Value E2_36100) { 
return ({ const Value t71133 = l_37049; ({ const Value t71134[] = {Value(function(w4543, "", 1, {Value(dir_37050), V3_36150, len2_36112, E2_36100}, 2))}; invoke(t71133, NM(16), SITE(43911), t71134, uint32_t(1)); }); });
}
// free 113863
Value w4550(const Call& c) { (void)c;   const Value gl_36098 = c.fn->held_()[0]; const Value tex2_36152 = c.fn->held_()[1];   
(void)({ const Value t71146 = gl_36098; ({ const Value t71147[] = {tex2_36152}; invoke(t71146, NM(928), SITE(43930), t71147, uint32_t(1)); }); });
return undefined;
}
// front 114694
Value w4583(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37186 = c.fn->held_()[0]; const Value low9_37190 = c.fn->held_()[1]; const Value s2_37187 = c.fn->held_()[2];  Value P14_37194 = c[0]; 
for (Walk t71555(({ const Value t71556 = get(q2_37186, NM(1815), SITE(44116)); truthy(t71556) ? t71556 : get(q2_37186, NM(122), SITE(44117)); })); t71555.next();) { Value t_37195 = t71555.now();
(void)({ const Value t71557 = P14_37194; ({ Arr* t71558 = array(1); spread(t71558, t_37195); const Value t71558r = invoke(t71557, NM(539), SITE(44118), t71558->a, uint32_t(t71558->n)); keep(t71558); t71558r; }); });
}
if (truthy(element(({ const Value t71559 = get(q2_37186, NM(1815), SITE(44119)); truthy(t71559) ? t71559 : get(q2_37186, NM(122), SITE(44120)); }), 0.0))) {
(void)({ const Value t71560[] = {P14_37194, Value(({ Value t71563 = element(element(({ const Value t71561 = get(q2_37186, NM(1815), SITE(44121)); truthy(t71561) ? t71561 : get(q2_37186, NM(122), SITE(44122)); }), 0.0), 0.0); (num(t71563) - (num(element(element(({ const Value t71562 = get(q2_37186, NM(1815), SITE(44123)); truthy(t71562) ? t71562 : get(q2_37186, NM(122), SITE(44124)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t71564 = get(q2_37186, NM(423), SITE(44125)); !t71564.none() ? t71564 : Value((num(low9_37190) - 8.0)); }), ({ const Value t71565 = get(q2_37186, NM(1290), SITE(44126)); !t71565.none() ? t71565 : Value(12.0); })}; call(G.below_3642, undefined, t71560, uint32_t(4)); });
}
(void)({ Value t71567; t71567 = ({ const Value t71568 = q2_37186; const Value t71569 = get(t71568, NM(457), SITE(44127)); if (t71569.none()) goto L71566; ({ const Value t71570[] = {P14_37194, Value(0.0)}; call(t71569, t71568, t71570, uint32_t(2)); }); }); L71566: t71567; });
(void)({ const Value t71571 = P14_37194; ({ const Value t71572[] = {({ const Value t71573[] = {s2_37187}; call(G.shell2_3633, undefined, t71573, uint32_t(1)); }), get(q2_37186, NM(173), SITE(44128))}; invoke(t71571, NM(181), SITE(44129), t71572, uint32_t(2)); }); });
(void)({ const Value t71574[] = {P14_37194, ({ const Value t71575[] = {s2_37187}; call(G.shell2_3633, undefined, t71575, uint32_t(1)); }), Value(function(w4584, "", 0, {q2_37186, P14_37194}, 2))}; call(G.inside9_3635, undefined, t71574, uint32_t(3)); });
(void)f4551(P14_37194, s2_37187, ({ const Value t71576 = get(q2_37186, NM(135), SITE(44130)); !t71576.none() ? t71576 : Value(0.35); }));
(void)({ const Value t71577 = q2_37186; ({ const Value t71578[] = {P14_37194}; invoke(t71577, NM(532), SITE(44131), t71578, uint32_t(1)); }); });
if (truthy(get(q2_37186, NM(1668), SITE(44132)))) {
(void)({ Arr* t71579 = array(4); t71579->push(P14_37194); spread(t71579, ({ const Value t71580 = get(q2_37186, NM(1668), SITE(44133)); ({ const Value t71581[] = {Value(0.0), Value(4.0)}; invoke(t71580, NM(211), SITE(44134), t71581, uint32_t(2)); }); })); t71579->push(Value(false)); t71579->push(element(get(q2_37186, NM(1668), SITE(44135)), 4.0)); const Value t71579r = call(G.bigear_3673, undefined, t71579->a, uint32_t(t71579->n)); keep(t71579); t71579r; });
}
if (!equal(get(q2_37186, NM(206), SITE(44136)), Value(0.0))) {
(void)({ const Value t71582 = P14_37194; ({ const Value t71583[] = {({ const Value t71584[] = {s2_37187}; call(G.shell2_3633, undefined, t71584, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t71582, NM(183), SITE(44137), t71583, uint32_t(4)); }); });
}
(void)({ Value t71586; t71586 = ({ const Value t71587 = q2_37186; const Value t71588 = get(t71587, NM(479), SITE(44138)); if (t71588.none()) goto L71585; ({ const Value t71589[] = {P14_37194, Value(0.0)}; call(t71588, t71587, t71589, uint32_t(2)); }); }); L71585: t71586; });
return undefined;
}
// most 131808
double f4640(Value l_37535, Value pad3_37536, Value room8_37524) { 
return Jmax(1.0, ({ Value t72523 = lengthOf(l_37535, SITE(44561)); Jmin(num(t72523), std::floor(({ Value t72522 = add(room8_37524, Value(6.0)); (num(t72522) / num(add(add(({ const Value t72518 = global(NM(14), SITE(44562)); ({ Arr* t72519 = array(1); spread(t72519, ({ const Value t72520 = l_37535; ({ const Value t72521[] = {Value(function(w4641, "", 1, {}, 2))}; invoke(t72520, NM(16), SITE(44563), t72521, uint32_t(1)); }); })); const Value t72519r = invoke(t72518, NM(288), SITE(44564), t72519->a, uint32_t(t72519->n)); keep(t72519); t72519r; }); }), pad3_37536), Value(6.0)))); }))); }));
}
// P14 137175
Value w4695(const Call& c) { (void)c;   const Value B12_37840 = c.fn->held_()[0]; const double turn5_37844 = num(c.fn->held_()[1]); const Value cx_37843 = c.fn->held_()[2]; const Value f3_37841 = c.fn->held_()[3]; const Value box10_37838 = c.fn->held_()[4]; const Value hy2_37842 = c.fn->held_()[5];  Value X_37853 = c[0]; Value h4_37854 = c[1]; Value z_37855 = c[2]; 
double Z6_37856 = Jmax(0.12, num(z_37855)); Value a2_37857 = add(X_37853, Value(((num(z_37855) - (num(get(B12_37840, NM(53), SITE(45092))) * 0.55)) * turn5_37844)));
return listed({add(cx_37843, Value(((num(a2_37857) / Z6_37856) * num(f3_37841)))), ({ Value t73253 = add(get(box10_37838, NM(8), SITE(45093)), hy2_37842); add(t73253, Value((((num(get(B12_37840, NM(635), SITE(45094))) - num(h4_37854)) / Z6_37856) * num(f3_37841)))); })});
}
// turned2 150316
double f4801(Value beta_38535, Value gamma_38536, Value angle_38537) { Globals& G = *now_; 
double b_38538 = (num(beta_38535) * G.RAD11_4538); double g_38539 = (num(gamma_38536) * G.RAD11_4538); double x_38540 = (std::cos(b_38538) * std::sin(g_38539)); double y_38541 = (-std::sin(b_38538)); double a2_38542 = (num(angle_38537) * G.RAD11_4538);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_38540 * std::cos(a2_38542)) - (y_38541 * std::sin(a2_38542)))))) / G.RAD11_4538);
}
// function 151261
Value w4897(const Call& c) { (void)c;     Value x2_38915 = c[0]; 
return get(x2_38915, NM(531), SITE(46795));
}
// function 153228
Value w5005(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39272 = c.fn->held_()[0];  Value c2_39279 = c[0]; 
return ({ const Value t76287 = ({ const Value t76285[] = {get(c2_39279, NM(110), SITE(47578))}; call(G.roadable_4691, undefined, t76285, uint32_t(1)); }); !truthy(t76287) ? t76287 : ({ const Value t76286[] = {s2_39272, c2_39279}; call(G.ready6_4716, undefined, t76286, uint32_t(2)); }); });
}
// function 154765
Value w5099(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39567 = c.fn->held_()[0]; const Value s2_39562 = c.fn->held_()[1];  Value id_39591 = c[0]; 
return ({ const Value t77465 = ({ const Value t77461 = get(q2_39567, NM(1391), SITE(48665)); ({ const Value t77462[] = {get(element(G.RIVALS_4668, id_39591), NM(110), SITE(48666))}; invoke(t77461, NM(277), SITE(48667), t77462, uint32_t(1)); }); }); !truthy(t77465) ? t77465 : Value(({ Value t77464 = get(element(get(s2_39562, NM(1951), SITE(48668)), id_39591), NM(924), SITE(48669)); less(t77464, ({ const Value t77463[] = {s2_39562}; call(G.stamp2_4718, undefined, t77463, uint32_t(1)); }), 2); })); });
}
// memory 155151
Value f5132(Value s2_39734, Value id_39735, Value won_39736, Value car3_39737, Value e_39738) { Globals& G = *now_; 
Value m3_39739 = element(get(s2_39734, NM(1951), SITE(49346)), id_39735);
if (truthy(won_39736)) {
{
({ const Value t78056 = m3_39739; const Value t78058 = get(t78056, NM(183), SITE(49347)); const double t78059 = (num(t78058) + 1.0); set(t78056, NM(183), Value(t78059), SITE(49348)); t78059; });
(void)({ const Value t78060 = (less(get(m3_39739, NM(336), SITE(49350)), Value(0.0), 1) ? add(get(m3_39739, NM(336), SITE(49349)), Value(1.0)) : Value(1.0)); set(m3_39739, NM(336), t78060, SITE(49351)); t78060; });
(void)({ const double t78061 = Jmin(5.0, num(add(get(m3_39739, NM(2042), SITE(49352)), Value(1.0)))); set(m3_39739, NM(2042), Value(t78061), SITE(49353)); t78061; });
}
} else {
{
({ const Value t78062 = m3_39739; const Value t78064 = get(t78062, NM(4), SITE(49354)); const double t78065 = (num(t78064) + 1.0); set(t78062, NM(4), Value(t78065), SITE(49355)); t78065; });
(void)({ const double t78066 = (less(get(m3_39739, NM(336), SITE(49357)), Value(0.0), 0) ? (num(get(m3_39739, NM(336), SITE(49356))) - 1.0) : (-1.0)); set(m3_39739, NM(336), Value(t78066), SITE(49358)); t78066; });
(void)({ const double t78068 = Jmax(0.0, ({ Value t78067 = get(m3_39739, NM(2042), SITE(49359)); (num(t78067) - (less(get(m3_39739, NM(336), SITE(49360)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_39739, NM(2042), Value(t78068), SITE(49361)); t78068; });
}
}
if (truthy(({ const Value t78070 = ({ const Value t78069 = get(get(e_39738, NM(1983), SITE(49362)), NM(2052), SITE(49363)); !truthy(t78069) ? t78069 : Value(!truthy(get(e_39738, NM(2108), SITE(49364)))); }); !truthy(t78070) ? t78070 : element(G.RIVALS_4668, id_39735); }))) {
(void)({ const Value t78077 = ({ const Value t78071[] = {Value(({ double t78076 = ({ Value t78073 = get(get(e_39738, NM(1983), SITE(49365)), NM(2052), SITE(49366)); (num(t78073) * num(element(get(({ Value t78072 = G.T3_4620; element(t78072, get(element(G.RIVALS_4668, id_39735), NM(110), SITE(49367))); }), NM(1861), SITE(49368)), 0.0))); }); (t78076 / num(({ Value t78075 = get(({ Value t78074 = G.T3_4620; element(t78074, get(element(G.RIVALS_4668, id_39735), NM(110), SITE(49369))); }), NM(1861), SITE(49370)); element(t78075, get(e_39738, NM(1337), SITE(49371))); }))); }))}; call(G.r2_4601, undefined, t78071, uint32_t(1)); }); set(m3_39739, NM(1125), t78077, SITE(49372)); t78077; });
}
Value t_39740 = get(({ const Value t78078 = get(e_39738, NM(1913), SITE(49373)); ({ const Value t78079[] = {Value((-1.0))}; invoke(t78078, NM(53), SITE(49374), t78079, uint32_t(1)); }); }), NM(2052), SITE(49375));
if (truthy(({ const Value t78080 = t_39740; !truthy(t78080) ? t78080 : Value(equal(get(e_39738, NM(1337), SITE(49376)), Value(0.0))); }))) {
(void)({ Value t78088 = get(s2_39734, NM(329), SITE(49383)); Value t78089 = get(car3_39737, NM(110), SITE(49384)); ({ const double t78087 = ({ Value t78086 = ({ const Value t78082 = ({ Value t78081 = get(s2_39734, NM(329), SITE(49377)); element(t78081, get(car3_39737, NM(110), SITE(49378))); }); !t78082.none() ? t78082 : Value(99.0); }); Jmin(num(t78086), ({ double t78085 = (num(t_39740) / num(element(get(({ Value t78083 = G.T3_4620; element(t78083, get(car3_39737, NM(110), SITE(49379))); }), NM(1861), SITE(49380)), 0.0))); (t78085 * num(element(get(({ Value t78084 = G.T3_4620; element(t78084, get(car3_39737, NM(110), SITE(49381))); }), NM(1861), SITE(49382)), 2.0))); })); }); put(t78088, t78089, Value(t78087)); t78087; }); });
}
return undefined;
}
// function 155331
Value w5145(const Call& c) { (void)c;     Value l_39786 = c[0]; 
return Value(equal(get(l_39786, NM(1019), SITE(49699)), TX(3025)));
}
// put6 156537
Value f5242(Value id_40121, double x_40122, double y_40123, Value on13_40124, Value more7_40125, Value W8_40119) { Globals& G = *now_; 
const Value t79470 = listOf(({ const Value t79469 = ({ const Value t79468 = ({ Value t79461; t79461 = ({ const Value t79462 = more7_40125; if (t79462.none()) goto L79460; get(t79462, NM(177), SITE(50600)); }); L79460: t79461; }); truthy(t79468) ? t79468 : ({ Value t79467 = G.SIZE3_4893; element(t79467, ({ const Value t79466 = ({ Value t79464; t79464 = ({ const Value t79465 = more7_40125; if (t79465.none()) goto L79463; get(t79465, NM(2168), SITE(50601)); }); L79463: t79464; }); truthy(t79466) ? t79466 : id_40121; })); }); }); truthy(t79469) ? t79469 : listed({Value(0.3), Value(0.3)}); })); Value w_40126 = element(t79470, 0.0); Value h5_40127 = element(t79470, 1.0);
(void)({ const Value t79471 = W8_40119; ({ const Value t79472[] = {({ Obj* t79473 = object(7); t79473->put(NM(49), id_40121); t79473->put(NM(7), Value(x_40122)); t79473->put(NM(8), Value(y_40123)); t79473->put(NM(4), w_40126); t79473->put(NM(182), h5_40127); t79473->put(NM(101), on13_40124); copyInto(t79473, more7_40125); Value{t79473}; })}; invoke(t79471, NM(2), SITE(50602), t79472, uint32_t(1)); }); });
return undefined;
}
// bury 156741
Value f5287(Value m3_40232, double y_40233, Value f3_40234, double rot_40235, double sc_40236, Value p_40218, Value X_40221, Value g_40222, Value k_40220) { if (missing(rot_40235)) rot_40235 = 0.0; if (missing(sc_40236)) sc_40236 = 1.0; 
return ({ const Value t79732 = p_40218; ({ const Value t79733[] = {({ const Value t79734[] = {m3_40232}; call(X_40221, undefined, t79734, uint32_t(1)); }), add(g_40222, Value((y_40233 * num(k_40220)))), Value(function(w5288, "", 1, {f3_40234, Value(rot_40235), Value(sc_40236)}, 2))}; invoke(t79732, NM(53), SITE(50754), t79733, uint32_t(3)); }); });
}
// function 157234
Value w5307(const Call& c) { (void)c;     Value q2_40331 = c[0]; 
return listed({get(q2_40331, NM(49), SITE(50911)), q2_40331});
}
// function 157630
Value w5348(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40473 = c[0]; 
return ({ const Value t80197[] = {p2_40473}; call(G.silencer_1520, undefined, t80197, uint32_t(1)); });
}
// function 158200
Value w5400(const Call& c) { (void)c;   const Value d_40644 = c.fn->held_()[0];  Value q2_40653 = c[0]; 
return Value((num(q2_40653) * (0.2 + (0.8 * num(d_40644)))));
}
// function 159052
Value w5475(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1]; const Value s2_40808 = c.fn->held_()[2];  Value p2_40928 = c[0]; 
(void)({ const Value t81478 = p2_40928; ({ const Value t81479[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t81478, NM(315), SITE(51723), t81479, uint32_t(3)); }); });
(void)({ const Value t81480 = p2_40928; ({ const Value t81481[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t81482[] = {TX(4168)}; call(dim12_40819, undefined, t81482, uint32_t(1)); })}; invoke(t81480, NM(221), SITE(51724), t81481, uint32_t(2)); }); });
(void)({ const Value t81483 = p2_40928; ({ const Value t81484[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t81485[] = {TX(4169)}; call(dim12_40819, undefined, t81485, uint32_t(1)); })}; invoke(t81483, NM(221), SITE(51725), t81484, uint32_t(2)); }); });
(void)({ const Value t81486 = p2_40928; ({ const Value t81487[] = {Value(0.1), Value(0.08), Value(0.08), TX(1710)}; invoke(t81486, NM(112), SITE(51726), t81487, uint32_t(4)); }); });
(void)({ const Value t81488 = p2_40928; ({ const Value t81489[] = {get(D9_40817, NM(1186), SITE(51727)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t81490[] = {TX(4158)}; call(dim12_40819, undefined, t81490, uint32_t(1)); })}; invoke(t81488, NM(122), SITE(51728), t81489, uint32_t(5)); }); });
(void)({ const Value t81491 = p2_40928; ({ const Value t81492[] = {(truthy(get(s2_40808, NM(2219), SITE(51729))) ? TX(4170) : TX(4171)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t81493[] = {TX(4158)}; call(dim12_40819, undefined, t81493, uint32_t(1)); })}; invoke(t81491, NM(122), SITE(51730), t81492, uint32_t(5)); }); });
return undefined;
}
// function 164492
Value w5914(const Call& c) { (void)c;   const Value G16_42460 = c.fn->held_()[0]; const Value d_42458 = c.fn->held_()[1]; const Value t_42477 = c.fn->held_()[2];  Value p2_42487 = c[0]; 
return f5883(p2_42487, G16_42460, get(d_42458, NM(235), SITE(53770)), t_42477);
}
// function 164546
Value w5929(const Call& c) { Globals& G = *now_; (void)c;   const Value d_42509 = c.fn->held_()[0];  Value l_42515 = c[0]; 
return ({ const Value t84815 = element(l_42515, 2.0); !truthy(t84815) ? t84815 : Value(!truthy(({ const Value t84814 = get(d_42509, NM(552), SITE(53833)); !truthy(t84814) ? t84814 : Value(({ Value t84813 = element(l_42515, 1.0); equal(t84813, ({ const Value t84812[] = {get(d_42509, NM(419), SITE(53834))}; call(G.HOST_5219, undefined, t84812, uint32_t(1)); })); })); }))); });
}
// street8 164548
Value f5930(Value c2_42516, Value d_42517) { Globals& G = *now_; 
const Value t84816 = c2_42516; needObject(t84816); Value P14_42518 = get(t84816, NM(633), SITE(53835)); Value G16_42519 = get(t84816, NM(425), SITE(53836)); Value e_42520 = ({ const Value t84821 = ({ Value t84818; t84818 = ({ const Value t84820 = get(({ Value t84819 = G.ART_1315; element(t84819, get(G16_42519, NM(110), SITE(53837))); }), NM(1049), SITE(53838)); if (t84820.none()) goto L84817; element(t84820, 0.0); }); L84817: t84818; }); truthy(t84821) ? t84821 : made(SHAPE(79), {get(G16_42519, NM(534), SITE(53839)), Value(0.3)}); }); Value a2_42521 = ({ const Value t84822[] = {P14_42518, Value(1.9)}; call(G.spot5_5264, undefined, t84822, uint32_t(2)); }); Value b_42522 = ({ const Value t84824 = get(d_42517, NM(552), SITE(53840)); truthy(t84824) ? t84824 : ({ const Value t84823[] = {get(d_42517, NM(419), SITE(53841))}; call(G.HOST_5219, undefined, t84823, uint32_t(1)); }); }); double cut3_42523 = 1.9; double len2_42524 = 6.4;
return made(SHAPE(894), {Value(len2_42524), listed({Value(cut3_42523)}), listed({Value(0.62)}), Value((len2_42524 - 0.1)), Value(function(w5931, "view", 1, {Value(cut3_42523), e_42520, G16_42519, a2_42521}, 2)), listed({listed({Value((cut3_42523 + 0.9)), TX(4339), TX(4411)})}), listed({listed({Value((cut3_42523 + 0.3)), TX(4379), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(965), Value(0.0), Value(0.1)})}), Value(function(w5932, "at", 1, {a2_42521, b_42522, Value(cut3_42523), e_42520}, 0))});
}
// function 164663
Value w5963(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42631 = c.fn->held_()[0]; const double B12_42627 = num(c.fn->held_()[1]); const Value d_42620 = c.fn->held_()[2];  Value p3_42652 = c[0]; 
return ({ const Value t84966[] = {p3_42652, Value(0.46), made(SHAPE(1023), {Value(less(t_42631, Value(B12_42627), 1)), Value(toStr(get(d_42620, NM(115), SITE(53926))))})}; call(G.trophy_5262, undefined, t84966, uint32_t(3)); });
}
// function 172610
Value w6016(const Call& c) { (void)c;   const Value d_42881 = c.fn->held_()[0];  Value r_42888 = c[0]; Value k_42889 = c[1]; 
return Value((((num(element(get(d_42881, NM(1), SITE(54419)), k_42889)) * num(r_42888)) * M_PI) / 30000.0));
}
// function 12
Value w6106(const Call& c) { (void)c;   const Value no_43183 = c.fn->held_()[0];   
return made(SHAPE(1077), {Value(false), no_43183, no_43183});
}
// tank 29
Value w6117(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_191;
}
// num 76
Value w6125(const Call& c) { (void)c; Value self = c.self;    Value kind3_43199 = c[0]; Value v_43200 = c[1]; Value t87411 = c[2]; if (t87411.undef()) t87411 = Value(0.0); Value d_43201 = t87411; 
return ({ const Value t87418 = ({ const Value t87414 = ({ const Value t87412 = self; ({ const Value t87413[] = {kind3_43199, v_43200}; invoke(t87412, NM(302), SITE(56522), t87413, uint32_t(2)); }); }); ({ const Value t87415[] = {({ const Value t87416 = self; ({ const Value t87417[] = {kind3_43199, d_43201}; invoke(t87416, NM(2437), SITE(56523), t87417, uint32_t(2)); }); })}; invoke(t87414, NM(174), SITE(56524), t87415, uint32_t(1)); }); }); ({ const Value t87419[] = {regex(TX(5033), ""), TX(2)}; invoke(t87418, NM(1537), SITE(56525), t87419, uint32_t(2)); }); });
}
// spot6 1128
Value f6265(Value i_43781, Value clk2_43698, Value mix40_43699, Value a0_43754, Value a1_43755, double n3_43769, Value x_43750, Value r_43752, Value q2_43760, Value y_43751) { 
Value a2_43782 = ({ const Value t88694[] = {({ const Value t88695[] = {a0_43754, a1_43755, Value((num(i_43781) / n3_43769))}; call(mix40_43699, undefined, t88695, uint32_t(3)); })}; call(clk2_43698, undefined, t88694, uint32_t(1)); });
return listed({add(x_43750, Value(((std::cos(num(a2_43782)) * num(r_43752)) * num(q2_43760)))), add(y_43751, Value(((std::sin(num(a2_43782)) * num(r_43752)) * num(q2_43760))))});
}
// back 2539
Value w6376(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value SANS3_43712 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2];  Value p_44556 = c[0]; Value S37_44557 = c[1]; Value D9_44558 = c[2]; 
Value W8_44559 = TX(5628);
(void)({ const Value t90767 = p_44556; ({ const Value t90768[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t90769 = p_44556; ({ const Value t90770[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5629), TX(5626), TX(5184)}; invoke(t90769, NM(1062), SITE(58927), t90770, uint32_t(7)); }); }), TX(5630), Value(1.2)}; invoke(t90767, NM(82), SITE(58928), t90768, uint32_t(8)); }); });
(void)({ const Value t90771 = p_44556; ({ const Value t90772[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t90773 = p_44556; ({ const Value t90774[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5631), TX(5632), TX(5633)}; invoke(t90773, NM(1062), SITE(58929), t90774, uint32_t(7)); }); }), TX(5634), Value(0.6)}; invoke(t90771, NM(82), SITE(58930), t90772, uint32_t(8)); }); });
{ double x_44565 = (-160.0);
for (; (x_44565 < 170.0); (void)(x_44565 = (x_44565 + 20.0))) {
{
(void)({ const Value t90776 = p_44556; ({ const Value t90777[] = {Value(x_44565), Value(89.0), Value(2.2), TX(4107)}; invoke(t90776, NM(231), SITE(58931), t90777, uint32_t(4)); }); });
(void)({ const Value t90778 = p_44556; ({ const Value t90779[] = {Value((x_44565 - 0.5)), Value(88.4), Value(1.1), TX(1631)}; invoke(t90778, NM(231), SITE(58932), t90779, uint32_t(4)); }); });
}
} }
for (Walk t90780(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t90780.next();) { const Value t90781 = listOf(t90780.now()); Value a2_44566 = element(t90781, 0.0); Value b_44567 = element(t90781, 1.0);
(void)({ const Value t90782 = p_44556; ({ const Value t90783[] = {a2_44566, b_44567, Value(3.8), Value((num(a2_44566) - num(b_44567)))}; invoke(t90782, NM(2523), SITE(58933), t90783, uint32_t(4)); }); });
}
(void)({ const Value t90784 = p_44556; ({ const Value t90785[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t90786 = p_44556; ({ const Value t90787[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5635), TX(1546)}; invoke(t90786, NM(1062), SITE(58934), t90787, uint32_t(6)); }); })}; invoke(t90784, NM(231), SITE(58935), t90785, uint32_t(4)); }); });
(void)({ const Value t90788 = p_44556; ({ const Value t90789[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5194)}; invoke(t90788, NM(231), SITE(58936), t90789, uint32_t(4)); }); });
(void)({ const Value t90790 = p_44556; ({ const Value t90791[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5636), TX(5491)}; invoke(t90790, NM(683), SITE(58937), t90791, uint32_t(5)); }); });
(void)({ const Value t90792 = p_44556; ({ const Value t90793[] = {S37_44557, get(S37_44557, NM(1097), SITE(58938)), get(S37_44557, NM(288), SITE(58939)), Value(84.0), Value(5.0), TX(5605)}; invoke(t90792, NM(901), SITE(58940), t90793, uint32_t(6)); }); });
(void)({ const Value t90794 = p_44556; ({ const Value t90795[] = {S37_44557, Value(84.0), made(SHAPE(1138), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W8_44559, W8_44559, TX(5637)}), Value(5.0), TX(5437)})}; invoke(t90794, NM(2509), SITE(58941), t90795, uint32_t(3)); }); });
(void)({ const Value t90796 = p_44556; ({ const Value t90797[] = {S37_44557, Value(57.0), Value(17.0), W8_44559, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.54), Value(0.15), Value(1.0)}), TX(5534)})}; invoke(t90796, NM(2510), SITE(58942), t90797, uint32_t(5)); }); });
(void)({ const Value t90798 = p_44556; ({ const Value t90799[] = {add(TX(5226), get(S37_44557, NM(2511), SITE(58943))), Value((-66.0)), Value(34.0), Value(7.0), TX(5637), made(SHAPE(1115), {Value(54.0)})}; invoke(t90798, NM(596), SITE(58944), t90799, uint32_t(6)); }); });
(void)({ const Value t90800 = p_44556; ({ const Value t90801[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t90802 = p_44556; ({ const Value t90803[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5635), TX(1546)}; invoke(t90802, NM(1062), SITE(58945), t90803, uint32_t(6)); }); })}; invoke(t90800, NM(231), SITE(58946), t90801, uint32_t(4)); }); });
(void)({ const Value t90804 = p_44556; ({ const Value t90805[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5194)}; invoke(t90804, NM(231), SITE(58947), t90805, uint32_t(4)); }); });
(void)({ const Value t90806 = p_44556; ({ const Value t90807[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5636), TX(5491)}; invoke(t90806, NM(683), SITE(58948), t90807, uint32_t(5)); }); });
{ double k_44568 = 0.0;
for (; (k_44568 <= 20.0); (k_44568 = (k_44568 + 1.0))) {
{
Value w_44569 = ({ const Value t90809[] = {Value(((-120.0) + (12.0 * k_44568)))}; call(clk2_43698, undefined, t90809, uint32_t(1)); }); double c2_44570 = std::cos(num(w_44569)); double s2_44571 = std::sin(num(w_44569)); bool b_44572 = (Jmod(k_44568, 5.0) == 0.0);
(void)({ const Value t90810 = p_44556; ({ const Value t90811[] = {((k_44568 > 12.0) ? TX(5605) : W8_44559), Value((b_44572 ? 2.8 : 1.2)), Value((98.0 + (c2_44570 * 48.0))), Value(((-22.0) + (s2_44571 * 48.0))), Value((98.0 + (c2_44570 * (b_44572 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_44571 * (b_44572 ? 39.0 : 43.0))))}; invoke(t90810, NM(48), SITE(58949), t90811, uint32_t(6)); }); });
if ((Jmod(k_44568, 10.0) == 0.0)) {
(void)({ const Value t90812 = p_44556; ({ const Value t90813[] = {Value(toStr(Value((k_44568 / 10.0)))), Value((98.0 + (c2_44570 * 26.0))), Value(((-22.0) + (s2_44571 * 26.0))), Value(13.0), W8_44559, ({ Obj* t90814 = object(2); copyInto(t90814, SANS3_43712); t90814->put(NM(2461), Value(20.0)); Value{t90814}; })}; invoke(t90812, NM(2508), SITE(58950), t90813, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90815 = p_44556; ({ const Value t90816[] = {TX(3035), Value(98.0), Value(6.0), Value(7.0), TX(5637)}; invoke(t90815, NM(596), SITE(58951), t90816, uint32_t(5)); }); });
(void)f6377(TX(5638), 7.0, (-86.0), 54.0, p_44556);
(void)f6377(TX(5133), 124.0, (-86.0), 30.0, p_44556);
(void)({ const Value t90817 = p_44556; ({ const Value t90818[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5639), TX(5640), Value(1.4)}; invoke(t90817, NM(82), SITE(58952), t90818, uint32_t(8)); }); });
(void)({ const Value t90819 = p_44556; ({ const Value t90820[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5639), TX(5640), Value(1.4)}; invoke(t90819, NM(82), SITE(58953), t90820, uint32_t(8)); }); });
(void)({ const Value t90821 = p_44556; ({ const Value t90822[] = {get(U2_43709, NM(115), SITE(58954)), Value(113.0), Value(66.0), Value(6.0), TX(5641), made(SHAPE(1123), {Value(5.0), Value(18.0)})}; invoke(t90821, NM(596), SITE(58955), t90822, uint32_t(6)); }); });
return undefined;
}
// max 2837
Value w6403(const Call& c) { (void)c;     Value r_44752 = c[0]; 
return Value((std::ceil(((num(r_44752) * 1.1) / 1000.0)) * 1000.0));
}
// function 3032
Value w6424(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44874 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value O2_44879 = c.fn->held_()[3]; const Value hub2_44880 = c.fn->held_()[4];  Value f3_44881 = c[0]; Value i_44882 = c[1]; 
const Value t91565 = listOf(element(get(self, NM(1154), SITE(59382)), i_44882)); Value x_44883 = element(t91565, 0.0); Value y_44884 = element(t91565, 1.0);
(void)({ const Value t91566 = p_44874; ({ const Value t91567[] = {x_44883, add(y_44884, Value(9.0)), ({ const Value t91568[] = {Value(((-58.0) + (116.0 * num(({ const Value t91569[] = {f3_44881, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91569, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91568, uint32_t(1)); }), TX(5180), Value(21.0), Value(3.0), O2_44879, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91566, NM(552), SITE(59383), t91567, uint32_t(9)); }); });
(void)({ const Value t91570 = p_44874; ({ const Value t91571[] = {x_44883, add(y_44884, Value(9.0)), Value(5.0), hub2_44880}; invoke(t91570, NM(231), SITE(59384), t91571, uint32_t(4)); }); });
return undefined;
}
// function 4002
Value w6468(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45150 = c.fn->held_()[1]; const Value py2_45151 = c.fn->held_()[2]; const Value h4_45152 = c.fn->held_()[3]; const Value on13_45153 = c.fn->held_()[4]; const Value o_45155 = c.fn->held_()[5];   
return ({ const Value t92096 = self; ({ const Value t92097[] = {s2_45149->v, px3_45150, py2_45151, h4_45152, on13_45153, null, ({ Obj* t92098 = object(2); copyInto(t92098, o_45155); t92098->put(NM(2532), Value(1.0)); Value{t92098}; })}; invoke(t92096, NM(2516), SITE(59708), t92097, uint32_t(7)); }); });
}
// wood 4489
Value w6531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45541 = c[0]; Value t_45542 = c[1]; Value w_45543 = c[2]; Value h4_45544 = c[3]; 
(void)({ const Value t92718 = get(self, NM(7), SITE(60130)); invoke(t92718, NM(159), SITE(60131), nullptr, uint32_t(0)); });
(void)({ const Value t92719 = get(self, NM(7), SITE(60132)); ({ const Value t92720[] = {l_45541, t_45542, w_45543, h4_45544}; invoke(t92719, NM(214), SITE(60133), t92720, uint32_t(4)); }); });
return undefined;
}
// crackle 4493
Value w6532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 5352
Value w6605(const Call& c) { (void)c;     Value q2_45895 = c[0]; Value i_45896 = c[1]; 
return add(q2_45895, Value((truthy(double(i32(num(i_45896)) & i32(1.0))) ? 3.0 : 2.0)));
}
// live 5524
Value w6614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45966 = c[0]; Value S37_45967 = c[1]; Value D9_45968 = c[2]; Value v_45969 = c[3]; 
Value f3_45970 = ({ const Value t94262[] = {Value(({ Value t94263 = get(v_45969, NM(0), SITE(61093)); (num(t94263) / num(get(S37_45967, NM(288), SITE(61094)))); }))}; call(G.clamp2_98, undefined, t94262, uint32_t(1)); }); double R3_45971 = ({ Value t94264 = get(S37_45967, NM(1097), SITE(61095)); (num(t94264) / num(get(S37_45967, NM(288), SITE(61096)))); });
for (Walk t94265(listed({Value((-1.0)), Value(1.0)})); t94265.next();) { Value m3_45973 = t94265.now();
{
(void)({ const Value t94266 = self; ({ const Value t94267[] = {p_45966, m3_45973, Value(0.0), Value(Jmin(num(f3_45970), R3_45971)), (({ Value t94268 = get(v_45969, NM(0), SITE(61097)); less(t94268, Value((num(get(S37_45967, NM(1097), SITE(61098))) * 0.92)), 1); }) ? TX(6092) : TX(6093))}; invoke(t94266, NM(581), SITE(61099), t94267, uint32_t(5)); }); });
if (less(f3_45970, Value(R3_45971), 1)) {
(void)({ const Value t94269 = self; ({ const Value t94270[] = {p_45966, m3_45973, Value(R3_45971), f3_45970, TX(5993)}; invoke(t94269, NM(581), SITE(61100), t94270, uint32_t(5)); }); });
}
const Value t94273 = listOf(({ const Value t94271 = self; ({ const Value t94272[] = {f3_45970, m3_45973}; invoke(t94271, NM(53), SITE(61101), t94272, uint32_t(2)); }); })); Value a2_45974 = element(t94273, 0.0); Value b_45975 = element(t94273, 1.0);
(void)({ const Value t94274 = p_45966; ({ const Value t94275[] = {TX(265), Value(2.0), a2_45974, b_45975, add(a2_45974, Value((num(m3_45973) * 5.0))), ({ Value t94276 = add(b_45975, Value(7.0)); add(t94276, Value((num(f3_45970) * 20.0))); })}; invoke(t94274, NM(48), SITE(61102), t94275, uint32_t(6)); }); });
}
}
(void)({ const Value t94277 = p_45966; ({ const Value t94278[] = {get(v_45969, NM(35), SITE(61103)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t94279 = v_45969; ({ const Value t94280[] = {TX(6094), TX(6095)}; invoke(t94279, NM(239), SITE(61104), t94280, uint32_t(2)); }); }), made(SHAPE(1156), {Value(600.0), Value(50.0)})}; invoke(t94277, NM(37), SITE(61105), t94278, uint32_t(6)); }); });
(void)({ const Value t94281[] = {p_45966, get(v_45969, NM(899), SITE(61106)), Value(0.0), Value((-30.0)), Value(46.0), TX(265), Value(72.0)}; call(G.num2_135, undefined, t94281, uint32_t(7)); });
(void)({ const Value t94282 = p_45966; ({ const Value t94283[] = {get(v_45969, NM(2517), SITE(61107)), Value(0.0), Value((-3.0)), Value(9.6), TX(6091)}; invoke(t94282, NM(37), SITE(61108), t94283, uint32_t(5)); }); });
Value t_45972 = get(v_45969, NM(122), SITE(61109));
for (Walk t94284(listed({listed({Value((-1.0)), ({ const Value t94286[] = {t_45972, D9_45968}; call(G.fuel_119, undefined, t94286, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t94287[] = {t_45972}; call(G.water_118, undefined, t94287, uint32_t(1)); }), Value(less(get(t_45972, NM(2515), SITE(61110)), Value(108.0), 1))})})); t94284.next();) { const Value t94285 = listOf(t94284.now()); Value q2_45976 = element(t94285, 0.0); Value a2_45977 = element(t94285, 1.0); Value hot3_45978 = element(t94285, 2.0);
{ double i_45979 = 0.0;
for (; (i_45979 < 6.0); (i_45979 = (i_45979 + 1.0))) {
(void)({ const Value t94289 = p_45966; ({ const Value t94290[] = {Value(({ double t94293 = ({ double t94292 = ((num(q2_45976) * 92.0) - 9.0); (t94292 + ({ double t94291 = (5.0 - i_45979); (t94291 * (less(q2_45976, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t94293 + (less(q2_45976, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_45979 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_45979 / 6.0)), a2_45977, 0) ? (truthy(hot3_45978) ? TX(1449) : TX(6093)) : TX(6096))}; invoke(t94289, NM(214), SITE(61111), t94290, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 6270
Value w6703(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46323 = c.fn->held_()[0]; const double x_46332 = num(c.fn->held_()[1]); const Value g_46328 = c.fn->held_()[2]; const Value G16_46327 = c.fn->held_()[3];  const Value t95385 = listOf(c[0]); Value n3_46334 = element(t95385, 0.0); Value s2_46335 = element(t95385, 1.0); Value q2_46336 = element(t95385, 2.0); Value i_46337 = c[1]; 
double y_46338 = ((-51.0) + (num(i_46337) * 32.5));
(void)({ const Value t95386 = p_46323; ({ const Value t95387[] = {n3_46334, Value((x_46332 - 27.0)), Value(y_46338), Value(7.6), g_46328, made(SHAPE(1187), {TX(5620), TX(12), Value(500.0), Value(29.0)})}; invoke(t95386, NM(37), SITE(61847), t95387, uint32_t(6)); }); });
(void)({ const Value t95388 = p_46323; ({ const Value t95389[] = {s2_46335, Value((x_46332 + 27.0)), Value(y_46338), Value(8.4), G16_46327, made(SHAPE(1187), {TX(5620), TX(9), Value(700.0), Value(22.0)})}; invoke(t95388, NM(37), SITE(61848), t95389, uint32_t(6)); }); });
(void)({ const Value t95390 = p_46323; ({ const Value t95391[] = {Value((x_46332 - 27.0)), Value((y_46338 + 8.0)), Value(54.0), Value(5.0), TX(6294)}; invoke(t95390, NM(214), SITE(61849), t95391, uint32_t(5)); }); });
(void)({ const Value t95392 = p_46323; ({ const Value t95393[] = {Value((x_46332 - 27.0)), Value((y_46338 + 8.0)), Value((54.0 * num(({ const Value t95394[] = {q2_46336}; call(G.clamp2_98, undefined, t95394, uint32_t(1)); })))), Value(5.0), G16_46327}; invoke(t95392, NM(214), SITE(61850), t95393, uint32_t(5)); }); });
return undefined;
}
// put6 6801
double f6747(Value i_46598, Value p2_46599, Value few_46593, bool on13_46588, Value all6_46587, Value x_46584, double y_46591) { 
if (truthy(({ const Value t96106 = few_46593; !truthy(t96106) ? t96106 : Value(!truthy(({ const bool t96105 = on13_46588; !t96105 ? Value(t96105) : ({ const Value t96104 = element(i_46598, 1.0); truthy(t96104) ? t96104 : all6_46587; }); }))); }))) {
return 0.0;
}
(void)({ const Value t96109 = (truthy(({ const bool t96108 = on13_46588; !t96108 ? Value(t96108) : ({ const Value t96107 = element(i_46598, 1.0); truthy(t96107) ? t96107 : all6_46587; }); })) ? element(i_46598, 2.0) : TX(6327)); set(x_46584, NM(25), t96109, SITE(62566)); t96109; });
(void)({ const Value t96110 = x_46584; ({ const Value t96111[] = {element(i_46598, 0.0), p2_46599, Value(y_46591)}; invoke(t96110, NM(29), SITE(62567), t96111, uint32_t(3)); }); });
return 1.0;
}
// small 7428
Value w6824(const Call& c) { Globals& G = *now_; (void)c;     Value i_46889 = c[0]; Value C5_46890 = c[1]; 
Value q2_46891 = ({ const Value t96589 = G.minor_188; ({ const Value t96590[] = {i_46889}; invoke(t96589, NM(176), SITE(62981), t96590, uint32_t(1)); }); });
if (!truthy(q2_46891)) {
{
Value D9_46892 = ({ const Value t96591[] = {i_46889, C5_46890}; call(G.chief_194, undefined, t96591, uint32_t(2)); });
(void)({ const Value t96592 = G.minor_188; ({ const Value t96593[] = {i_46889, (q2_46891 = ({ const Value t96597 = ({ const Value t96595 = ({ const Value t96594[] = {i_46889}; call(G.norm_183, undefined, t96594, uint32_t(1)); }); ({ const Value t96596[] = {Value(function(w6825, "", 2, {D9_46892}, 2))}; invoke(t96595, NM(52), SITE(62982), t96596, uint32_t(1)); }); }); ({ const Value t96598[] = {Value(function(w6826, "", 1, {}, 2))}; invoke(t96597, NM(16), SITE(62983), t96598, uint32_t(1)); }); }))}; invoke(t96592, NM(179), SITE(62984), t96593, uint32_t(2)); }); });
}
}
return q2_46891;
}
// keep4 8046
Value f6896(Value k_47281, Value f3_47282) { 
Value o_47283 = ({ const Value t97590 = element(global(NM(2281), SITE(63987)), k_47281); ({ const Value t97591[] = {global(NM(2281), SITE(63988))}; invoke(t97590, NM(1798), SITE(63989), t97591, uint32_t(1)); }); });
(void)({ Value t97593 = global(NM(2281), SITE(63990)); ({ const Value t97592 = Value(function(w6897, "", 0, {o_47283, f3_47282}, 2)); put(t97593, k_47281, t97592); t97592; }); });
return undefined;
}
// tracksOf 8635
Value w6979(const Call& c) { (void)c;     Value q2_47522 = c[0]; 
return Value((2.0 * ({ double t98242 = Jround(num(add(get(q2_47522, NM(115), SITE(64521)), Value(0.3)))); (t98242 + Jround(num(add(get(q2_47522, NM(235), SITE(64522)), Value(0.3))))); })));
}
// streak 8643
Value w6980(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47523 = c[0]; Value l_47524 = c[1]; Value e_47525 = c[2]; Value n3_47526 = c[3]; 
return (less(l_47524, n3_47526, 0) ? add(Value(({ double t98244 = G.OURS_230; (t98244 + ({ double t98243 = G.LANE_229; (t98243 * Jmin(num(l_47524), (num(get(q2_47523, NM(115), SITE(64523))) - 1.0))); })); })), e_47525) : add(({ Value t98248 = ({ const Value t98245[] = {q2_47523}; call(G.base_236, undefined, t98245, uint32_t(1)); }); add(t98248, Value(({ double t98247 = G.LANE_229; (t98247 * ({ double t98246 = (num(l_47524) - num(n3_47526)); Jmin(t98246, Jmax(0.0, (num(get(q2_47523, NM(235), SITE(64524))) - 1.0))); })); }))); }), e_47525));
}
// event 8719
Value w6991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_47553 = c[0]; Value t98313 = c[1]; if (t98313.undef()) t98313 = Value(0.0); Value a2_47554 = t98313; 
Value t_47555 = ({ const Value t98314 = get(self, NM(122), SITE(64568)); truthy(t98314) ? t98314 : Value(object()); });
if ((equal(e_47553, Value(1.0)) && (less(get(t_47555, NM(2646), SITE(64569)), Value(0.5), 1) || less(get(t_47555, NM(236), SITE(64570)), Value(0.12), 1)))) {
(void)({ const Value t98315 = self; ({ const Value t98316[] = {({ const Value t98317[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t98318 = get(t_47555, NM(236), SITE(64571)); truthy(t98318) ? t98318 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_222, undefined, t98317, uint32_t(3)); })}; invoke(t98315, NM(858), SITE(64572), t98316, uint32_t(1)); }); });
} else {
if (equal(e_47553, Value(24.0))) {
(void)({ const Value t98319 = self; ({ const Value t98320[] = {Value(3.4)}; invoke(t98319, NM(858), SITE(64573), t98320, uint32_t(1)); }); });
} else {
if ((equal(e_47553, Value(5.0)) || equal(e_47553, Value(6.0)))) {
(void)({ const Value t98321 = self; ({ const Value t98322[] = {Value(2.8)}; invoke(t98321, NM(858), SITE(64574), t98322, uint32_t(1)); }); });
} else {
if (equal(e_47553, Value(20.0))) {
(void)({ const Value t98323 = self; ({ const Value t98324[] = {Value(2.2)}; invoke(t98323, NM(858), SITE(64575), t98324, uint32_t(1)); }); });
} else {
if (equal(e_47553, Value(3.0))) {
(void)({ const Value t98325 = self; ({ const Value t98326[] = {Value(1.0)}; invoke(t98325, NM(858), SITE(64576), t98326, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_47554; undefined; });
return undefined;
}
// translate 11034
Value w7107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48231 = c[0]; Value y_48232 = c[1]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99433 = get(G.P2_406, NM(180), SITE(65452)); ({ const Value t99434[] = {self, x_48231, y_48232}; invoke(t99433, NM(226), SITE(65453), t99434, uint32_t(3)); }); });
return undefined;
}
// partOf 11114
Value w7116(const Call& c) { Globals& G = *now_; (void)c;     Value a2_48251 = c[0]; Value b_48252 = c[1]; Value d_48253 = c[2]; Value e_48254 = c[3]; Value f3_48255 = c[4]; 
if (!truthy(G.c_408)) {
return call(f3_48255, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_408, NM(312), SITE(65474)), Value(true))) {
{
Value o_48257 = G.c_408; Value was2_48258 = listed({get(o_48257, NM(2655), SITE(65475)), get(o_48257, NM(2656), SITE(65476)), get(o_48257, NM(2657), SITE(65477)), get(o_48257, NM(2658), SITE(65478))});
(void)({ const Value t99456 = a2_48251; set(o_48257, NM(2655), t99456, SITE(65479)); t99456; });
(void)({ const Value t99457 = b_48252; set(o_48257, NM(2656), t99457, SITE(65480)); t99457; });
(void)({ const Value t99458 = d_48253; set(o_48257, NM(2657), t99458, SITE(65481)); t99458; });
(void)({ const Value t99459 = e_48254; set(o_48257, NM(2658), t99459, SITE(65482)); t99459; });
(void)call(f3_48255, undefined, nullptr, uint32_t(0));
(void)({ const Value t99460 = was2_48258; const Value t99461 = listOf(t99460); ({ const Value t99462 = element(t99461, 0.0); set(o_48257, NM(2655), t99462, SITE(65483)); t99462; }); ({ const Value t99463 = element(t99461, 1.0); set(o_48257, NM(2656), t99463, SITE(65484)); t99463; }); ({ const Value t99464 = element(t99461, 2.0); set(o_48257, NM(2657), t99464, SITE(65485)); t99464; }); ({ const Value t99465 = element(t99461, 3.0); set(o_48257, NM(2658), t99465, SITE(65486)); t99465; }); t99460; });
return undefined;
}
}
Value was_48256 = listed({G.x0_409, G.y0_410, G.x1_411, G.y1_412});
(void)(G.x0_409 = a2_48251);
(void)(G.y0_410 = b_48252);
(void)(G.x1_411 = d_48253);
(void)(G.y1_412 = e_48254);
(void)call(f3_48255, undefined, nullptr, uint32_t(0));
(void)({ const Value t99466 = was_48256; const Value t99467 = listOf(t99466); G.x0_409 = element(t99467, 0.0); G.y0_410 = element(t99467, 1.0); G.x1_411 = element(t99467, 2.0); G.y1_412 = element(t99467, 3.0); t99466; });
return undefined;
}
// draw 12361
Value w7216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48855 = c[0]; Value r_48856 = c[1]; Value s2_48857 = c[2]; 
(void)({ const Value t100875 = P14_48855; ({ const Value t100876[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED3_482}; invoke(t100875, NM(82), SITE(66477), t100876, uint32_t(5)); }); });
(void)({ const Value t100877 = P14_48855; ({ const Value t100878[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t100879 = P14_48855; ({ const Value t100880[] = {G.SLATE2_487}; invoke(t100879, NM(249), SITE(66478), t100880, uint32_t(1)); }); })}; invoke(t100877, NM(245), SITE(66479), t100878, uint32_t(2)); }); });
{ double e_48858 = 0.0;
for (; (e_48858 < 3.0); (e_48858 = (e_48858 + 1.0))) {
{
double a2_48859 = (13.0 + (e_48858 * 11.0));
(void)({ const Value t100882 = P14_48855; ({ const Value t100883[] = {listed({listed({Value(a2_48859), Value((-2.0))}), listed({Value(a2_48859), Value(13.0)}), listed({Value((a2_48859 + 4.6)), Value(21.5)}), listed({Value((a2_48859 + 9.2)), Value(13.0)}), listed({Value((a2_48859 + 9.2)), Value((-2.0))})}), G.RED3_482}; invoke(t100882, NM(245), SITE(66480), t100883, uint32_t(2)); }); });
(void)({ const Value t100884 = P14_48855; ({ const Value t100885[] = {listed({listed({listed({Value(a2_48859), Value(13.0)}), listed({Value((a2_48859 + 4.6)), Value(21.5)}), listed({Value((a2_48859 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48855, NM(235), SITE(66481))))))}; invoke(t100884, NM(246), SITE(66482), t100885, uint32_t(3)); }); });
(void)({ const Value t100886[] = {P14_48855, listed({listed({Value((a2_48859 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_497}; call(G.gothic_496, undefined, t100886, uint32_t(3)); });
(void)({ const Value t100887[] = {P14_48855, Value((a2_48859 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_48857, Value(e_48858)), Value(0.3)}; call(G.win_491, undefined, t100887, uint32_t(9)); });
}
} }
(void)({ const Value t100888 = P14_48855; ({ const Value t100889[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED3_482}; invoke(t100888, NM(82), SITE(66483), t100889, uint32_t(5)); }); });
for (Walk t100890(listed({Value(12.0), Value(24.0), Value(35.0)})); t100890.next();) { Value b_48860 = t100890.now();
(void)({ const Value t100891 = P14_48855; ({ const Value t100892[] = {listed({listed({listed({Value(0.0), b_48860}), listed({Value(10.0), b_48860})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_48855, NM(235), SITE(66484))))))}; invoke(t100891, NM(246), SITE(66485), t100892, uint32_t(3)); }); });
}
(void)({ const Value t100893[] = {P14_48855, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_497}; call(G.gothic_496, undefined, t100893, uint32_t(3)); });
(void)({ const Value t100894[] = {P14_48855, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_493, undefined, t100894, uint32_t(4)); });
(void)({ const Value t100895 = P14_48855; ({ const Value t100896[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t100897 = P14_48855; ({ const Value t100898[] = {G.COPPER_486}; invoke(t100897, NM(249), SITE(66486), t100898, uint32_t(1)); }); })}; invoke(t100895, NM(245), SITE(66487), t100896, uint32_t(2)); }); });
for (Walk t100899(listed({Value((-0.4)), Value(8.2)})); t100899.next();) { Value a2_48861 = t100899.now();
{
(void)({ const Value t100900 = P14_48855; ({ const Value t100901[] = {a2_48861, Value(33.0), Value(2.2), Value(5.0), G.RED3_482}; invoke(t100900, NM(82), SITE(66488), t100901, uint32_t(5)); }); });
(void)({ const Value t100902[] = {P14_48855, a2_48861, Value(38.0), Value(2.2), Value(6.4), G.COPPER_486, Value(0.2)}; call(G.tri_490, undefined, t100902, uint32_t(7)); });
}
}
(void)({ const Value t100903[] = {P14_48855, Value(5.0), Value(63.0)}; call(G.cross_492, undefined, t100903, uint32_t(3)); });
return undefined;
}
// Y 13476
double f7296(Value b_49328, Value y_49317, Value m3_49318) { 
return (num(y_49317) - (num(b_49328) * num(m3_49318)));
}
// skislope 13743
Value w7326(const Call& c) { Globals& G = *now_; (void)c;     Value K_49514 = c[0]; Value i_49515 = c[1]; Value T4_49516 = c[2]; 
const Value t102564 = K_49514; needObject(t102564); Value c2_49517 = get(t102564, NM(128), SITE(67571)); Value css12_49518 = get(t102564, NM(233), SITE(67572)); Value L3_49519 = get(t102564, NM(171), SITE(67573)); Value z_49520 = get(i_49515, NM(108), SITE(67574)); double up6_49521 = (less(({ const Value t102565 = T4_49516; ({ const Value t102566[] = {Value(1.0)}; invoke(t102565, NM(126), SITE(67575), t102566, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_49522 = (num(z_49520) * 2.1); double w_49523 = 26.0; Value pts3_49525 = ({ const Value t102570 = ({ Arr* t102567 = array(1); spread(t102567, ({ const Value t102569 = ({ const Value t102568[] = {Value(13.0)}; call(global(NM(154), SITE(67576)), undefined, t102568, uint32_t(1)); }); invoke(t102569, NM(442), SITE(67577), nullptr, uint32_t(0)); })); Value{t102567}; }); ({ const Value t102571[] = {Value(function(w7328, "", 1, {z_49520, Value(z2_49522), i_49515, Value(up6_49521), K_49514, Value(w_49523)}, 2))}; invoke(t102570, NM(16), SITE(67578), t102571, uint32_t(1)); }); });
if ((({ Value t102576 = ({ const Value t102572 = global(NM(14), SITE(67579)); ({ Arr* t102573 = array(1); spread(t102573, ({ const Value t102574 = pts3_49525; ({ const Value t102575[] = {Value(function(w7329, "", 1, {}, 2))}; invoke(t102574, NM(16), SITE(67580), t102575, uint32_t(1)); }); })); const Value t102573r = invoke(t102572, NM(287), SITE(67581), t102573->a, uint32_t(t102573->n)); keep(t102573); t102573r; }); }); less(t102576, add(get(K_49514, NM(300), SITE(67582)), Value(40.0)), 1); }) || ({ Value t102581 = ({ const Value t102577 = global(NM(14), SITE(67583)); ({ Arr* t102578 = array(1); spread(t102578, ({ const Value t102579 = pts3_49525; ({ const Value t102580[] = {Value(function(w7330, "", 1, {}, 2))}; invoke(t102579, NM(16), SITE(67584), t102580, uint32_t(1)); }); })); const Value t102578r = invoke(t102577, NM(288), SITE(67585), t102578->a, uint32_t(t102578->n)); keep(t102578); t102578r; }); }); less(t102581, Value((num(get(get(K_49514, NM(82), SITE(67586)), NM(7), SITE(67587))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_49532 = 1.0;
for (; (e_49532 < 13.0); (e_49532 = (e_49532 + 1.0))) {
(void)({ Value t102586 = element(pts3_49525, e_49532); ({ const double t102585 = ({ Value t102584 = element(element(pts3_49525, e_49532), 1.0); Jmin(num(t102584), ({ Value t102583 = element(element(pts3_49525, (e_49532 - 1.0)), 1.0); (num(t102583) - (1.2 * num(get(T4_49516, NM(235), SITE(67588))))); })); }); put(t102586, Value(1.0), Value(t102585)); t102585; }); });
} }
(void)({ const Value t102587 = c2_49517; invoke(t102587, NM(159), SITE(67589), nullptr, uint32_t(0)); });
(void)({ const Value t102588 = pts3_49525; ({ const Value t102589[] = {Value(function(w7331, "", 2, {c2_49517}, 2))}; invoke(t102588, NM(21), SITE(67590), t102589, uint32_t(1)); }); });
(void)({ const Value t102592 = ({ const Value t102591 = ({ const Value t102590 = pts3_49525; invoke(t102590, NM(211), SITE(67591), nullptr, uint32_t(0)); }); invoke(t102591, NM(201), SITE(67592), nullptr, uint32_t(0)); }); ({ const Value t102593[] = {Value(function(w7332, "", 1, {c2_49517}, 2))}; invoke(t102592, NM(21), SITE(67593), t102593, uint32_t(1)); }); });
(void)({ const Value t102594 = c2_49517; invoke(t102594, NM(164), SITE(67594), nullptr, uint32_t(0)); });
(void)({ const Value t102600 = (less(get(K_49514, NM(332), SITE(67599)), Value(0.3), 1) ? ({ const Value t102595[] = {({ const Value t102596 = K_49514; ({ const Value t102597[] = {get(L3_49519, NM(78), SITE(67595)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_49519, NM(263), SITE(67596))))))}; invoke(t102596, NM(234), SITE(67597), t102597, uint32_t(3)); }); }), Value(0.95)}; call(css12_49518, undefined, t102595, uint32_t(2)); }) : ({ const Value t102598 = T4_49516; ({ const Value t102599[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t102598, NM(240), SITE(67598), t102599, uint32_t(2)); }); })); set(c2_49517, NM(25), t102600, SITE(67600)); t102600; });
(void)({ const Value t102601 = c2_49517; invoke(t102601, NM(161), SITE(67601), nullptr, uint32_t(0)); });
if ((less(get(K_49514, NM(332), SITE(67602)), Value(0.3), 0) && ({ Value t102602 = get(K_49514, NM(243), SITE(67603)); less(t102602, add(get(get(K_49514, NM(120), SITE(67604)), NM(40), SITE(67605)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_49514, NM(332), SITE(67606)), Value(0.3), 1)) {
{
{ double j_49536 = 0.0;
for (; (j_49536 < 9.0); (j_49536 = (j_49536 + 1.0))) {
if (({ Value t102606 = get(L3_49519, NM(352), SITE(67607)); less(t102606, Value((1.0 - (5.0 * num(({ const Value t102604 = T4_49516; ({ const Value t102605[] = {Value(6.0), Value(j_49536)}; invoke(t102604, NM(126), SITE(67608), t102605, uint32_t(2)); }); }))))), 1); })) {
{
double u_49537 = (1.0 - Jmod(num(({ double t102612 = ({ Value t102609 = get(K_49514, NM(123), SITE(67609)); (num(t102609) / (26.0 + (14.0 * num(({ const Value t102607 = T4_49516; ({ const Value t102608[] = {Value(3.0), Value(j_49536)}; invoke(t102607, NM(126), SITE(67610), t102608, uint32_t(2)); }); }))))); }); add(Value(t102612), ({ const Value t102610 = T4_49516; ({ const Value t102611[] = {Value(4.0), Value(j_49536)}; invoke(t102610, NM(126), SITE(67611), t102611, uint32_t(2)); }); })); })), 1.0)); double e_49538 = Jmin(11.0, double(i32((u_49537 * 12.0)) | i32(0.0))); double g_49539 = ((u_49537 * 12.0) - e_49538); Value a2_49540 = element(pts3_49525, e_49538); Value b_49541 = element(pts3_49525, (e_49538 + 1.0)); double wob_49542 = (std::sin(({ double t102613 = (num(get(K_49514, NM(123), SITE(67612))) * 2.2); (t102613 + (j_49536 * 2.0)); })) * 0.34); Value x_49543 = ({ Value t102616 = ({ const Value t102614[] = {element(a2_49540, 0.0), element(b_49541, 0.0), Value(g_49539)}; call(G.mix3_223, undefined, t102614, uint32_t(3)); }); add(t102616, Value((wob_49542 * num(({ const Value t102615[] = {element(a2_49540, 2.0), element(b_49541, 2.0), Value(g_49539)}; call(G.mix3_223, undefined, t102615, uint32_t(3)); }))))); }); Value y_49544 = ({ const Value t102617[] = {element(a2_49540, 1.0), element(b_49541, 1.0), Value(g_49539)}; call(G.mix3_223, undefined, t102617, uint32_t(3)); }); double s2_49545 = Jmax(1.4, ((1.7 * num(get(T4_49516, NM(235), SITE(67613)))) * (1.0 - (0.45 * u_49537))));
(void)({ const Value t102623 = ({ const Value t102618[] = {({ const Value t102619 = L3_49519; ({ const Value t102620[] = {({ const Value t102621[] = {({ Value t102622 = get(get(get(get(K_49514, NM(119), SITE(67614)), NM(78), SITE(67615)), NM(129), SITE(67616)), NM(137), SITE(67617)); element(t102622, Jmod(j_49536, 9.0)); })}; call(G.hex_547, undefined, t102621, uint32_t(1)); })}; invoke(t102619, NM(267), SITE(67618), t102620, uint32_t(1)); }); })}; call(css12_49518, undefined, t102618, uint32_t(1)); }); set(c2_49517, NM(25), t102623, SITE(67619)); t102623; });
(void)({ const Value t102624 = c2_49517; ({ const Value t102625[] = {Value((num(x_49543) - (s2_49545 * 0.25))), Value((num(y_49544) - s2_49545)), Value((s2_49545 * 0.5)), Value((s2_49545 * 0.8))}; invoke(t102624, NM(44), SITE(67620), t102625, uint32_t(4)); }); });
(void)({ const Value t102627 = ({ const Value t102626[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_49518, undefined, t102626, uint32_t(1)); }); set(c2_49517, NM(158), t102627, SITE(67621)); t102627; });
(void)({ const double t102628 = 0.7; set(c2_49517, NM(162), Value(t102628), SITE(67622)); t102628; });
(void)({ const Value t102629 = c2_49517; invoke(t102629, NM(159), SITE(67623), nullptr, uint32_t(0)); });
(void)({ const Value t102630 = c2_49517; ({ const Value t102631[] = {Value((num(x_49543) - (s2_49545 * 0.6))), add(y_49544, Value(((wob_49542 * s2_49545) * 0.5)))}; invoke(t102630, NM(166), SITE(67624), t102631, uint32_t(2)); }); });
(void)({ const Value t102632 = c2_49517; ({ const Value t102633[] = {add(x_49543, Value((s2_49545 * 0.6))), Value((num(y_49544) - ((wob_49542 * s2_49545) * 0.5)))}; invoke(t102632, NM(165), SITE(67625), t102633, uint32_t(2)); }); });
(void)({ const Value t102634 = c2_49517; invoke(t102634, NM(163), SITE(67626), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// function 15655
Value w7432(const Call& c) { (void)c;     Value e_50365 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_50365)}), listed({Value(12.8), add(Value(12.8), e_50365)})});
}
// elevated 15811
Value w7440(const Call& c) { Globals& G = *now_; (void)c;     Value K_50442 = c[0]; Value i_50443 = c[1]; Value T4_50444 = c[2]; 
Value P14_50445 = f126(K_50442, T4_50444, made(SHAPE(1240), {Value(1.0)})); Value g_50446 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W8_50447 = 190.0; Value l_50448 = Value(array()); Value z_50449 = get(i_50443, NM(108), SITE(69661));
{ double a2_50451 = (-W8_50447);
for (; (a2_50451 <= W8_50447); (void)(a2_50451 = (a2_50451 + 16.0))) {
(void)({ const Value t105558 = l_50448; ({ const Value t105559[] = {listed({listed({Value(a2_50451), Value((truthy(get(get(K_50442, NM(121), SITE(69662)), NM(1342), SITE(69663))) ? (-50.0) : 0.0))}), listed({Value(a2_50451), Value(5.2)})}), listed({listed({Value((a2_50451 - 2.4)), Value(5.2)}), listed({Value(a2_50451), Value(3.4)}), listed({Value((a2_50451 + 2.4)), Value(5.2)})})}; invoke(t105558, NM(2), SITE(69664), t105559, uint32_t(2)); }); });
} }
(void)({ const Value t105560 = P14_50445; ({ const Value t105561[] = {l_50448, g_50446, Value(Jmax(1.4, (0.5 * num(get(T4_50444, NM(235), SITE(69665))))))}; invoke(t105560, NM(246), SITE(69666), t105561, uint32_t(3)); }); });
Value x_50450 = ({ const Value t105562[] = {K_50442, Value(1500.0), Value(11.0), ({ const Value t105563 = T4_50444; ({ const Value t105564[] = {Value(1.0)}; invoke(t105563, NM(126), SITE(69667), t105564, uint32_t(1)); }); }), Value((less(({ const Value t105565 = T4_50444; ({ const Value t105566[] = {Value(2.0)}; invoke(t105565, NM(126), SITE(69668), t105566, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_400, undefined, t105562, uint32_t(5)); });
{ double e_50452 = 0.0;
for (; (e_50452 < 6.0); (e_50452 = (e_50452 + 1.0))) {
{
Value a2_50453 = add(x_50450, Value(((e_50452 - 3.0) * 13.2)));
if ((std::fabs(num(a2_50453)) > (W8_50447 + 60.0))) {
continue;
}
(void)({ const Value t105568 = P14_50445; ({ const Value t105569[] = {a2_50453, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t105568, NM(82), SITE(69669), t105569, uint32_t(5)); }); });
(void)({ const Value t105570 = P14_50445; ({ const Value t105571[] = {add(a2_50453, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(427), {Value(1.0)})}; invoke(t105570, NM(254), SITE(69670), t105571, uint32_t(10)); }); });
(void)({ const Value t105572 = P14_50445; ({ const Value t105573[] = {a2_50453, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t105572, NM(82), SITE(69671), t105573, uint32_t(6)); }); });
(void)({ const Value t105574 = P14_50445; ({ const Value t105575[] = {add(a2_50453, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t105574, NM(248), SITE(69672), t105575, uint32_t(6)); }); });
}
} }
(void)({ const Value t105576 = P14_50445; ({ const Value t105577[] = {Value((-W8_50447)), Value(5.2), Value((W8_50447 * 2.0)), Value(1.7), g_50446}; invoke(t105576, NM(82), SITE(69673), t105577, uint32_t(5)); }); });
(void)({ const Value t105578 = P14_50445; ({ const Value t105579[] = {listed({listed({Value((-W8_50447)), Value(5.2)}), listed({Value(W8_50447), Value(5.2)})}), listed({listed({Value((-W8_50447)), Value(6.9)}), listed({Value(W8_50447), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t105578, NM(256), SITE(69674), t105579, uint32_t(5)); }); });
(void)({ z_50449; undefined; });
return undefined;
}
// paddle 15948
Value w7452(const Call& c) { Globals& G = *now_; (void)c;     Value K_50542 = c[0]; Value i_50543 = c[1]; Value T4_50544 = c[2]; 
Value A3_50545 = ({ const Value t105803[] = {K_50542, i_50543, T4_50544, Value(4.0), Value(520.0)}; call(G.afloat_576, undefined, t105803, uint32_t(5)); });
if (!truthy(A3_50545)) {
return undefined;
}
Value P14_50546 = ({ Value t105804 = get(A3_50545, NM(830), SITE(69810)); f126(K_50542, t105804, made(SHAPE(183), {get(A3_50545, NM(114), SITE(69811))})); });
(void)({ const Value t105805[] = {K_50542, P14_50546, Value((-31.0)), Value(34.0)}; call(G.wake2_575, undefined, t105805, uint32_t(4)); });
(void)({ const Value t105806 = P14_50546; ({ const Value t105807[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t105806, NM(245), SITE(69812), t105807, uint32_t(2)); }); });
(void)({ const Value t105808 = P14_50546; ({ const Value t105809[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_50545, NM(235), SITE(69813))))))}; invoke(t105808, NM(246), SITE(69814), t105809, uint32_t(3)); }); });
(void)({ const Value t105810 = P14_50546; ({ const Value t105811[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t105810, NM(82), SITE(69815), t105811, uint32_t(5)); }); });
(void)({ const Value t105812 = P14_50546; ({ const Value t105813[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_50543, NM(106), SITE(69816)), made(SHAPE(427), {Value(1.0)})}; invoke(t105812, NM(254), SITE(69817), t105813, uint32_t(10)); }); });
(void)({ const Value t105814 = P14_50546; ({ const Value t105815[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t105814, NM(82), SITE(69818), t105815, uint32_t(5)); }); });
(void)({ const Value t105816 = P14_50546; ({ const Value t105817[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P14_50546, NM(239), SITE(69819)), Value(0.8)}; invoke(t105816, NM(246), SITE(69820), t105817, uint32_t(3)); }); });
(void)({ const Value t105818 = P14_50546; ({ const Value t105819[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t105818, NM(245), SITE(69821), t105819, uint32_t(2)); }); });
(void)({ const Value t105820 = P14_50546; ({ const Value t105821[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t105820, NM(245), SITE(69822), t105821, uint32_t(2)); }); });
Value l_50547 = Value(array());
{ double e_50548 = 0.0;
for (; (e_50548 < 7.0); (e_50548 = (e_50548 + 1.0))) {
{
double u_50549 = ((e_50548 / 6.0) * M_PI);
(void)({ const Value t105823 = l_50547; ({ const Value t105824[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_50549) * 4.2))), Value((1.2 + (std::sin(u_50549) * 3.6)))})})}; invoke(t105823, NM(2), SITE(69823), t105824, uint32_t(1)); }); });
}
} }
(void)({ const Value t105825 = P14_50546; ({ const Value t105826[] = {l_50547, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t105825, NM(246), SITE(69824), t105826, uint32_t(3)); }); });
(void)({ const Value t105827 = P14_50546; ({ const Value t105828[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t105827, NM(82), SITE(69825), t105828, uint32_t(5)); }); });
(void)({ const Value t105829 = P14_50546; ({ const Value t105830[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t105829, NM(82), SITE(69826), t105830, uint32_t(5)); }); });
(void)({ const Value t105831 = P14_50546; ({ const Value t105832[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t105831, NM(82), SITE(69827), t105832, uint32_t(6)); }); });
(void)({ const Value t105833 = P14_50546; ({ const Value t105834[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t105833, NM(260), SITE(69828), t105834, uint32_t(8)); }); });
{ double e_50550 = 0.0;
for (; (e_50550 < 13.0); (e_50550 = (e_50550 + 1.0))) {
if (((less(({ const Value t105836 = T4_50544; ({ const Value t105837[] = {Value(5.0), Value(e_50550)}; invoke(t105836, NM(126), SITE(69829), t105837, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_50542, NM(120), SITE(69830)), NM(103), SITE(69831)), Value(0.1), 0)) && less(get(get(K_50542, NM(171), SITE(69832)), NM(352), SITE(69833)), Value((-3.0)), 1))) {
(void)({ const Value t105838 = P14_50546; ({ const Value t105839[] = {Value(((-23.0) + (e_50550 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t105840 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t105840, Jmod(e_50550, 4.0)); }), Value(false)}; invoke(t105838, NM(82), SITE(69834), t105839, uint32_t(6)); }); });
}
} }
(void)({ const Value t105841 = P14_50546; ({ const Value t105842[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P14_50546, NM(239), SITE(69835)), Value(0.8)}; invoke(t105841, NM(246), SITE(69836), t105842, uint32_t(3)); }); });
(void)({ const Value t105843[] = {K_50542, P14_50546, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_405, undefined, t105843, uint32_t(5)); });
return undefined;
}
// warm3 17797
Value w7593(const Call& c) { (void)c;     Value K_51311 = c[0]; 
return Value(less(get(get(K_51311, NM(120), SITE(71008)), NM(104), SITE(71009)), Value(11.0), 1));
}
// cyclists 17976
Value w7614(const Call& c) { Globals& G = *now_; (void)c;     Value K_51436 = c[0]; Value q2_51437 = c[1]; Value T4_51438 = c[2]; 
if (((less(get(get(K_51436, NM(171), SITE(71190)), NM(352), SITE(71191)), Value((-3.0)), 0) || less(get(get(K_51436, NM(120), SITE(71192)), NM(103), SITE(71193)), Value(0.3), 1)) || less(get(get(K_51436, NM(120), SITE(71194)), NM(104), SITE(71195)), Value(3.0), 0))) {
return undefined;
}
Value g_51439 = ({ const Value t108037[] = {K_51436, Value(110.0), Value(4.4), Value((num(({ const Value t108038 = T4_51438; ({ const Value t108039[] = {Value(1.0)}; invoke(t108038, NM(126), SITE(71196), t108039, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108037, uint32_t(4)); });
{ double e_51440 = 0.0;
for (; ({ double t108043 = e_51440; (t108043 < (3.0 + double(i32((num(({ const Value t108041 = T4_51438; ({ const Value t108042[] = {Value(2.0)}; invoke(t108041, NM(126), SITE(71197), t108042, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_51440 = (e_51440 + 1.0))) {
(void)({ const Value t108044[] = {K_51436, q2_51437, Value(({ Value t108047 = ({ Value t108045 = get(q2_51437, NM(77), SITE(71198)); add(t108045, get(g_51439, NM(7), SITE(71199))); }); (num(t108047) - (({ Value t108046 = get(g_51439, NM(114), SITE(71200)); (num(t108046) * e_51440); }) * 3.4)); })), get(g_51439, NM(114), SITE(71201)), ({ Value t108048 = get(g_51439, NM(80), SITE(71202)); add(t108048, Value(e_51440)); }), Value(({ double t108049 = e_51440; (t108049 + double(i32(num(get(q2_51437, NM(110), SITE(71203)))) & i32(3.0))); }))}; call(G.cyc_645, undefined, t108044, uint32_t(6)); });
} }
return undefined;
}
// pickWay 20817
Value w7742(const Call& c) { Globals& G = *now_; (void)c;     Value w_51996 = c[0]; Value r_51997 = c[1]; 
{ double i_51998 = 0.0;
for (; (i_51998 < 4.0); (i_51998 = (i_51998 + 1.0))) {
if (less((r_51997 = Value(({ Value t109397 = r_51997; (num(t109397) - num(element(w_51996, i_51998))); }))), Value(0.0), 0)) {
return Value(i_51998);
}
} }
return Value(G.SHORT3_750);
}
// function 21001
Value w7761(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52075 = c.fn->held_()[0];  Value o_52080 = c[0]; 
return Value(((((((num(get(o_52080, NM(77), SITE(72303))) - num(s2_52075)) < 130.0) && ((num(get(o_52080, NM(77), SITE(72304))) - num(s2_52075)) > (-70.0))) && !truthy(({ const Value t109687 = G.SILENT_745; ({ const Value t109688[] = {get(o_52080, NM(135), SITE(72305))}; invoke(t109687, NM(57), SITE(72306), t109688, uint32_t(1)); }); }))) && !truthy(get(o_52080, NM(523), SITE(72307)))) && !truthy(get(o_52080, NM(578), SITE(72308)))));
}
// function 21489
Value w7800(const Call& c) { (void)c;   const Value s2_52225 = c.fn->held_()[0];  Value o_52243 = c[0]; 
return Value((less(get(o_52243, NM(77), SITE(72821)), s2_52225, 0) && ({ Value t110168 = get(o_52243, NM(77), SITE(72822)); less(t110168, Value((num(s2_52225) - 130.0)), 1); })));
}
// lean 22248
Value w7876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_52605 = c[0]; 
Value T4_52606 = get(self, NM(830), SITE(73815)); Value me_52607 = ({ const Value t111084[] = {T4_52606}; call(G.mine_790, undefined, t111084, uint32_t(1)); }); Value v_52608 = get(T4_52606, NM(167), SITE(73816));
Box* need3_52609 = box(Value(0.0)); Box* when_52610 = box(Value(9.0)); Box* who4_52611 = box(null);
if (less(v_52608, Value(3.0), 1)) {
for (Walk t111085(get(T4_52606, NM(183), SITE(73817))); t111085.next();) { Value o_52616 = t111085.now();
{
if (truthy(get(o_52616, NM(523), SITE(73818)))) {
continue;
}
double u_52617 = (num(v_52608) - ({ Value t111086 = get(o_52616, NM(167), SITE(73819)); (num(t111086) * num(get(o_52616, NM(114), SITE(73820)))); })); double d_52618 = ({ Value t111087 = get(o_52616, NM(77), SITE(73821)); (num(t111087) - num(get(T4_52606, NM(77), SITE(73822)))); }); double far7_52619 = (less(get(o_52616, NM(114), SITE(73823)), Value(0.0), 1) ? G.SOON2_794 : 1.7);
if ((((u_52617 < 0.5) || (d_52618 < ({ double t111088 = ((-num(get(o_52616, NM(58), SITE(73824)))) / 2.0); (t111088 - num(get(me_52607, NM(182), SITE(73825)))); }))) || (({ double t111089 = (d_52618 - (num(get(o_52616, NM(58), SITE(73826))) / 2.0)); (t111089 - num(get(me_52607, NM(182), SITE(73827)))); }) > (u_52617 * far7_52619)))) {
continue;
}
(void)({ const Value t111090 = f503(T4_52606, o_52616, G.B_795); ({ const Value t111091[] = {Value(function(w7877, "", 2, {me_52607, Value(u_52617), Value(far7_52619), o_52616, want_52605, T4_52606, Value(reinterpret_cast<uint64_t>(when_52610), 0), Value(reinterpret_cast<uint64_t>(need3_52609), 0), Value(reinterpret_cast<uint64_t>(who4_52611), 0), self}, 2))}; invoke(t111090, NM(21), SITE(73828), t111091, uint32_t(1)); }); });
}
}
}
if (!truthy(who4_52611->v)) {
{
if ((({ const Value t111092 = self; const Value t111094 = get(t111092, NM(871), SITE(73829)); const double t111095 = (num(t111094) - num(get(T4_52606, NM(2753), SITE(73830)))); set(t111092, NM(871), Value(t111095), SITE(73831)); t111095; }) < 0.0)) {
(void)({ const double t111096 = 0.0; set(self, NM(2700), Value(t111096), SITE(73832)); t111096; });
}
}
} else {
{
(void)({ const Value t111097 = who4_52611->v; set(self, NM(909), t111097, SITE(73833)); t111097; });
if (!truthy(get(self, NM(2700), SITE(73834)))) {
({ const Value t111098 = self; const Value t111100 = get(t111098, NM(2750), SITE(73835)); const double t111101 = (num(t111100) + 1.0); set(t111098, NM(2750), Value(t111101), SITE(73836)); t111101; });
}
(void)({ const Value t111102 = need3_52609->v; set(self, NM(2700), t111102, SITE(73837)); t111102; });
(void)({ const double t111103 = 0.25; set(self, NM(871), Value(t111103), SITE(73838)); t111103; });
(void)({ const bool t111104 = true; set(T4_52606, NM(949), Value(t111104), SITE(73839)); t111104; });
}
}
if (!truthy(get(self, NM(2700), SITE(73840)))) {
return want_52605;
}
const Value t111107 = listOf(({ const Value t111105 = self; ({ const Value t111106[] = {(less(when_52610->v, Value(9.0), 0) ? add(when_52610->v, Value(0.1)) : Value(0.3))}; invoke(t111105, NM(419), SITE(73841), t111106, uint32_t(1)); }); })); Value lo_52612 = element(t111107, 0.0); Value hi_52613 = element(t111107, 1.0); Value y_52614 = ({ const Value t111108[] = {({ Value t111112 = (less(when_52610->v, Value(9.0), 0) ? ({ const Value t111109 = self; ({ const Value t111110[] = {when_52610->v}; invoke(t111109, NM(105), SITE(73842), t111110, uint32_t(1)); }); }) : Value((-num(({ const Value t111111[] = {get(T4_52606, NM(467), SITE(73843)), want_52605}; call(G.oursAt_238, undefined, t111111, uint32_t(2)); }))))); add(t111112, get(self, NM(2700), SITE(73844))); }), lo_52612, hi_52613}; call(G.clamp4_222, undefined, t111108, uint32_t(3)); }); double a2_52615 = ({ double t111113 = (-num(y_52614)); (t111113 / G.LANE2_792); });
return ((a2_52615 < 0.0) ? Value(((-num(y_52614)) / 2.4)) : ({ const Value t111114 = get(T4_52606, NM(552), SITE(73845)); ({ const Value t111115[] = {Value(a2_52615)}; invoke(t111114, NM(924), SITE(73846), t111115, uint32_t(1)); }); }));
}
// constructor 22572
Value w7916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52843 = c[0]; 
(void)({ const Value t111550 = T4_52843; set(self, NM(830), t111550, SITE(74225)); t111550; });
(void)({ const bool t111551 = false; set(self, NM(101), Value(t111551), SITE(74226)); t111551; });
(void)({ const double t111552 = 0.0; set(self, NM(183), Value(t111552), SITE(74227)); t111552; });
(void)({ const Value t111553 = null; set(self, NM(135), t111553, SITE(74228)); t111553; });
(void)({ const double t111554 = 1.0; set(self, NM(115), Value(t111554), SITE(74229)); t111554; });
(void)({ const Value t111555 = null; set(self, NM(554), t111555, SITE(74230)); t111555; });
(void)({ const Value t111556 = made(SHAPE(1344), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2278), t111556, SITE(74231)); t111556; });
(void)({ const Value t111557 = null; set(self, NM(303), t111557, SITE(74232)); t111557; });
(void)({ const double t111558 = 0.0; set(self, NM(2217), Value(t111558), SITE(74233)); t111558; });
(void)({ const Value t111559 = null; set(self, NM(1271), t111559, SITE(74234)); t111559; });
(void)({ const Value t111561 = ({ const Value t111560[] = {T4_52843}; construct(G.Strips_807, t111560, uint32_t(1)); }); set(self, NM(601), t111561, SITE(74235)); t111561; });
(void)({ Value t111563 = get(self, NM(601), SITE(74236)); ({ const Value t111562 = Value(function(w7917, "", 1, {self}, 2)); set(t111563, NM(2439), t111562, SITE(74237)); t111562; }); });
(void)({ const Value t111565 = ({ const Value t111564[] = {Value((G.SEE_809 + 1.0))}; construct(global(NM(510), SITE(74238)), t111564, uint32_t(1)); }); set(self, NM(1433), t111565, SITE(74239)); t111565; });
(void)({ const Value t111566 = construct(global(NM(396), SITE(74240)), nullptr, uint32_t(0)); set(self, NM(1699), t111566, SITE(74241)); t111566; });
(void)({ const Value t111567 = null; set(self, NM(576), t111567, SITE(74242)); t111567; });
(void)({ const bool t111568 = false; set(self, NM(382), Value(t111568), SITE(74243)); t111568; });
(void)({ const double t111569 = 0.0; set(self, NM(2736), Value(t111569), SITE(74244)); t111569; });
(void)({ const Value t111570 = null; set(self, NM(1913), t111570, SITE(74245)); t111570; });
return self;
}
// broad 23668
Value w8007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53367 = c[0]; 
return Value((num(({ Value t113186 = add(({ const Value t113180[] = {o_53367}; call(G.halfOf_800, undefined, t113180, uint32_t(1)); }), Value(0.05)); add(t113186, Value(({ double t113185 = (num(get(o_53367, NM(58), SITE(75942))) / 2.0); (t113185 * std::fabs(std::sin(num(({ const Value t113184 = ({ Value t113182; t113182 = ({ const Value t113183 = get(o_53367, NM(608), SITE(75943)); if (t113183.none()) goto L113181; get(t113183, NM(602), SITE(75944)); }); L113181: t113182; }); truthy(t113184) ? t113184 : Value(0.0); }))))); }))); })) / 3.7));
}
// thumb 24862
Value w8053(const Call& c) { Globals& G = *now_; (void)c;     Value t_53748 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.48), Value((-0.04))}), G.E_860, Value((0.1 * num(({ const Value t114578[] = {Value((num(t_53748) * 4.0))}; call(G.sin2_846, undefined, t114578, uint32_t(1)); }))))});
}
// write 25001
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value t_53838 = c[0]; 
return made(SHAPE(1367), {listed({Value((0.3 + (0.02 * num(({ const Value t114730[] = {Value((num(t_53838) * 14.0))}; call(G.sin2_846, undefined, t114730, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// trundle 25063
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value t_53883 = c[0]; 
return made(SHAPE(1372), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t114803[] = {Value((num(t_53883) * 6.0))}; call(G.sin2_846, undefined, t114803, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// own2 28965
Value w8226(const Call& c) { (void)c;     Value o_54162 = c[0]; 
Value q2_54163 = glue({({ const Value t115276 = get(o_54162, NM(49), SITE(77927)); !t115276.none() ? t115276 : TX(2); }), get(o_54162, NM(130), SITE(77928)), get(o_54162, NM(131), SITE(77929)), get(o_54162, NM(133), SITE(77930))});
double h4_54164 = 7.0;
{ double i_54165 = 0.0;
for (; ({ double t115278 = i_54165; less(Value(t115278), lengthOf(q2_54163, SITE(77931)), 0); }); (i_54165 = (i_54165 + 1.0))) {
(void)(h4_54164 = double(i32(num(({ double t115281 = (h4_54164 * 31.0); add(Value(t115281), ({ const Value t115279 = q2_54163; ({ const Value t115280[] = {Value(i_54165)}; invoke(t115279, NM(150), SITE(77932), t115280, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_54164) >> (u32(0.0) & 31)), 997.0));
}
// signOff 29084
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54182 = c[0]; Value side7_54183 = c[1]; Value rail3_54184 = c[2]; 
return (truthy(rail3_54184) ? add(({ const Value t115294[] = {q2_54182, side7_54183}; call(G.railOff_983, undefined, t115294, uint32_t(2)); }), Value(0.5)) : add(({ const Value t115295[] = {q2_54182, side7_54183}; call(G.postOff_984, undefined, t115295, uint32_t(2)); }), Value(0.2)));
}
// fits 29232
Value w8258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54303 = c[0]; Value side7_54304 = c[1]; 
Value w_54305 = get(self, NM(4), SITE(78095)); Value R3_54306 = ({ Value t115500 = get(G.BAY_972, NM(345), SITE(78096)); add(t115500, get(G.BAY_972, NM(336), SITE(78097))); }); Value c2_54307 = ({ const Value t115501 = w_54305; ({ const Value t115502[] = {X_54303}; invoke(t115501, NM(87), SITE(78098), t115502, uint32_t(1)); }); });
if (truthy(({ const Value t115508 = ({ const Value t115505 = ({ const Value t115504 = ({ const Value t115503 = get(w_54305, NM(92), SITE(78099)); truthy(t115503) ? t115503 : get(self, NM(325), SITE(78100)); }); truthy(t115504) ? t115504 : Value(((num(X_54303) - num(get(c2_54307, NM(98), SITE(78101)))) < 400.0)); }); truthy(t115505) ? t115505 : Value(((num(get(c2_54307, NM(75), SITE(78102))) - num(X_54303)) < 400.0)); }); truthy(t115508) ? t115508 : ({ const Value t115506 = self; ({ const Value t115507[] = {X_54303, side7_54304, add(R3_54306, Value(25.0))}; invoke(t115506, NM(382), SITE(78103), t115507, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_54308 = ({ const Value t115509 = w_54305; ({ const Value t115510[] = {X_54303}; invoke(t115509, NM(116), SITE(78104), t115510, uint32_t(1)); }); });
if (truthy(({ const Value t115515 = ({ const Value t115512 = ({ const bool t115511 = (less(get(q2_54308, NM(505), SITE(78105)), Value(0.02), 1) || less(get(q2_54308, NM(115), SITE(78106)), Value(2.1), 1)); t115511 ? Value(t115511) : get(get(c2_54307, NM(90), SITE(78107)), NM(99), SITE(78108)); }); truthy(t115512) ? t115512 : get(get(c2_54307, NM(90), SITE(78109)), NM(127), SITE(78110)); }); truthy(t115515) ? t115515 : Value((std::fabs(num(element(({ const Value t115513 = c2_54307; ({ const Value t115514[] = {Value((num(X_54303) - num(get(c2_54307, NM(98), SITE(78111)))))}; invoke(t115513, NM(438), SITE(78112), t115514, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t115516(({ const Value t115517 = w_54305; ({ const Value t115518[] = {Value((num(X_54303) - 300.0)), add(X_54303, Value(300.0))}; invoke(t115517, NM(74), SITE(78113), t115518, uint32_t(2)); }); })); t115516.next();) { Value i_54309 = t115516.now();
if ((((((((equal(get(i_54309, NM(56), SITE(78114)), TX(172)) && less(get(i_54309, NM(108), SITE(78115)), Value(130.0), 0)) || equal(get(i_54309, NM(56), SITE(78116)), TX(176))) && less(side7_54304, Value(0.0), 0)) && ({ double t115519 = std::fabs((num(get(i_54309, NM(77), SITE(78117))) - num(X_54303))); less(Value(t115519), add(R3_54306, Value(30.0)), 0); })) || ((((equal(get(i_54309, NM(56), SITE(78118)), TX(195)) || equal(get(i_54309, NM(56), SITE(78119)), TX(176))) || equal(get(i_54309, NM(56), SITE(78120)), TX(173))) || equal(get(i_54309, NM(56), SITE(78121)), TX(175))) && ({ double t115520 = std::fabs((num(get(i_54309, NM(77), SITE(78122))) - num(X_54303))); less(Value(t115520), add(R3_54306, Value(8.0)), 0); }))) || (equal(get(i_54309, NM(56), SITE(78123)), TX(56)) && ({ double t115521 = std::fabs(((num(get(i_54309, NM(77), SITE(78124))) - 45.0) - num(X_54303))); less(Value(t115521), add(R3_54306, Value(8.0)), 0); }))) || (equal(get(i_54309, NM(56), SITE(78125)), TX(47)) && ({ double t115522 = std::fabs(((num(get(i_54309, NM(77), SITE(78126))) - 130.0) - num(X_54303))); less(Value(t115522), add(R3_54306, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t115523(({ const Value t115524 = w_54305; ({ const Value t115525[] = {X_54303, add(X_54303, Value(2300.0))}; invoke(t115524, NM(74), SITE(78127), t115525, uint32_t(2)); }); })); t115523.next();) { Value i_54310 = t115523.now();
if (truthy(({ const Value t115527 = (equal(get(i_54310, NM(56), SITE(78130)), TX(40)) ? ({ const Value t115526[] = {get(w_54305, NM(78), SITE(78128))}; call(G.boardsOf_678, undefined, t115526, uint32_t(1)); }) : (equal(get(i_54310, NM(56), SITE(78129)), TX(41)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t115528[] = {Value(function(w8259, "", 1, {i_54310, X_54303, R3_54306}, 2))}; invoke(t115527, NM(55), SITE(78131), t115528, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t115529 = w_54305; ({ const Value t115530[] = {Value((num(X_54303) - 60.0)), add(X_54303, Value(460.0))}; invoke(t115529, NM(405), SITE(78132), t115530, uint32_t(2)); }); }), SITE(78133)))) {
return Value(false);
}
for (Walk t115531(listed({Value((-num(R3_54306))), Value(((-num(R3_54306)) / 2.0)), Value(0.0), Value((num(R3_54306) / 2.0)), R3_54306})); t115531.next();) { Value e_54312 = t115531.now();
{
Value s2_54313 = add(X_54303, e_54312); Value H6_54314 = ({ const Value t115532 = w_54305; ({ const Value t115533[] = {s2_54313}; invoke(t115532, NM(40), SITE(78134), t115533, uint32_t(1)); }); }); Value p_54315 = ({ const Value t115534 = w_54305; ({ const Value t115535[] = {s2_54313}; invoke(t115534, NM(116), SITE(78135), t115535, uint32_t(1)); }); });
if (truthy(({ const bool t115544 = (({ Value t115536 = get(p_54315, NM(49), SITE(78136)); !equal(t115536, get(q2_54308, NM(49), SITE(78137))); }) || (std::fabs(({ Value t115541 = ({ const Value t115537 = w_54305; ({ const Value t115538[] = {add(s2_54313, Value(5.0))}; invoke(t115537, NM(40), SITE(78138), t115538, uint32_t(1)); }); }); (num(t115541) - num(({ const Value t115539 = w_54305; ({ const Value t115540[] = {Value((num(s2_54313) - 5.0))}; invoke(t115539, NM(40), SITE(78139), t115540, uint32_t(1)); }); }))); })) > 0.7)); t115544 ? Value(t115544) : ({ const Value t115542 = self; ({ const Value t115543[] = {s2_54313, side7_54304}; invoke(t115542, NM(488), SITE(78140), t115543, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t115545(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t115545.next();) { const Value t115546 = listOf(t115545.now()); Value z_54316 = element(t115546, 0.0); Value up6_54317 = element(t115546, 1.0);
if (less(Value(std::fabs((num(H6_54314) - num(({ const Value t115547 = self; ({ const Value t115548[] = {s2_54313, z_54316, side7_54304}; invoke(t115547, NM(364), SITE(78141), t115548, uint32_t(3)); }); }))))), up6_54317, 1)) {
return Value(false);
}
}
for (Walk t115549(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t115549.next();) { Value d_54318 = t115549.now();
if (truthy(({ const Value t115550 = self; ({ const Value t115551[] = {Value(std::floor(({ Value t115552 = add(s2_54313, d_54318); (num(t115552) / G.STEP3_975); }))), side7_54304}; invoke(t115550, NM(101), SITE(78142), t115551, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t115558 = less(side7_54304, Value(0.0), 0); !t115558 ? Value(t115558) : ({ Value t115554; t115554 = lengthOf(({ const Value t115555 = get(self, NM(78), SITE(78143)); const Value t115556 = get(t115555, NM(1356), SITE(78144)); if (t115556.none()) goto L115553; ({ const Value t115557[] = {Value(((num(X_54303) - num(R3_54306)) - 5.0)), add(add(X_54303, R3_54306), Value(5.0))}; call(t115556, t115555, t115557, uint32_t(2)); }); }), SITE(78145)); L115553: t115554; }); }))) {
return Value(false);
}
return Value(true);
}
// past 30688
bool f8394(Value q2_54785, Value hit2_54756, Value g_54735) { 
return (!truthy(get(q2_54785, NM(858), SITE(79600))) || ({ Value t117244 = get(q2_54785, NM(470), SITE(79601)); less(t117244, Value(({ double t117243 = ({ double t117242 = (truthy(hit2_54756) ? ({ Value t117241 = ({ Value t117240 = get(get(hit2_54756, NM(82), SITE(79602)), NM(7), SITE(79603)); add(t117240, get(get(hit2_54756, NM(82), SITE(79604)), NM(95), SITE(79605))); }); (num(t117241) - num(get(g_54735, NM(77), SITE(79606)))); }) : 5.0); (t117242 + (num(get(g_54735, NM(58), SITE(79607))) / 2.0)); }); (t117243 + (truthy(get(get(q2_54785, NM(858), SITE(79608)), NM(341), SITE(79609))) ? 4.0 : 1.0)); })), 1); }));
}
// function 31271
Value w8433(const Call& c) { (void)c;   const Value S37_54916 = c.fn->held_()[0];  Value q2_54922 = c[0]; 
return ((equal(get(get(S37_54916, NM(939), SITE(79910)), NM(78), SITE(79911)), TX(34)) && (std::fabs(num(q2_54922)) < 5.0)) ? Value(({ double t117600 = (less(q2_54922, Value(0.0), 0) ? (-1.0) : 1.0); (t117600 * num(({ const Value t117598 = S37_54916; ({ const Value t117599[] = {Value(5.5), Value(10.0)}; invoke(t117598, NM(115), SITE(79909), t117599, uint32_t(2)); }); }))); })) : q2_54922);
}
// own3 36894
Value w8581(const Call& c) { (void)c;     Value a2_55338 = c[0]; Value b_55339 = c[1]; 
return Value(({ Value t120217 = get(a2_55338, NM(601), SITE(81775)); equal(t120217, get(b_55339, NM(601), SITE(81776))); }));
}
// run 37720
Value w8664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55634 = c[0]; Value gen_55635 = c[1]; 
(void)({ const Value t121245 = get(self, NM(2848), SITE(82698)); ({ const Value t121246[] = {S37_55634}; invoke(t121245, NM(2), SITE(82699), t121246, uint32_t(1)); }); });
(void)({ const Value t121247 = get(self, NM(122), SITE(82700)); set(S37_55634, NM(100), t121247, SITE(82701)); t121247; });
Value q2_55636 = made(SHAPE(1455), {gen_55635, Value(false)});
if (!truthy(get(({ const Value t121248 = gen_55635; invoke(t121248, NM(494), SITE(82702), nullptr, uint32_t(0)); }), NM(860), SITE(82703)))) {
(void)({ const Value t121249 = get(S37_55634, NM(1495), SITE(82704)); ({ const Value t121250[] = {q2_55636}; invoke(t121249, NM(2), SITE(82705), t121250, uint32_t(1)); }); });
}
(void)({ Value t121252; t121252 = ({ const Value t121253 = self; const Value t121254 = get(t121253, NM(1913), SITE(82706)); if (t121254.none()) goto L121251; ({ const Value t121255[] = {made(SHAPE(1463), {get(self, NM(122), SITE(82707)), get(get(S37_55634, NM(890), SITE(82708)), NM(49), SITE(82709)), get(get(S37_55634, NM(890), SITE(82710)), NM(126), SITE(82711))})}; call(t121254, t121253, t121255, uint32_t(1)); }); }); L121251: t121252; });
return undefined;
}
// function 37837
Value w8687(const Call& c) { (void)c;     Value S37_55692 = c[0]; 
return Value(less(get(get(S37_55692, NM(890), SITE(82877)), NM(126), SITE(82878)), Value(1.0), 1));
}
// function 37918
Value w8711(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55753 = c.fn->held_()[0]; const Value h4_55757 = c.fn->held_()[1]; const Value z_55754 = c.fn->held_()[2];  Value b_55759 = c[0]; 
return Value(((({ Value t121597 = get(get(b_55759, NM(95), SITE(83056)), NM(111), SITE(83057)); equal(t121597, ({ 0.0; undefined; })); }) && ({ Value t121599 = ({ const Value t121598[] = {Value((num(get(get(b_55759, NM(95), SITE(83058)), NM(7), SITE(83059))) - num(x_55753)))}; call(G.abs7_1164, undefined, t121598, uint32_t(1)); }); less(t121599, add(get(b_55759, NM(4), SITE(83060)), h4_55757), 0); })) && ({ Value t121601 = ({ const Value t121600[] = {Value((num(get(get(b_55759, NM(95), SITE(83061)), NM(108), SITE(83062))) - num(z_55754)))}; call(G.abs7_1164, undefined, t121600, uint32_t(1)); }); less(t121601, add(get(b_55759, NM(217), SITE(83063)), Value(0.22)), 0); })));
}
// draw 41429
Value w8917(const Call& c) { (void)c;     Value x_56942 = c[0]; Value w_56943 = c[1]; Value h4_56944 = c[2]; 
Value g_56945 = ({ const Value t123954 = x_56942; ({ const Value t123955[] = {Value(0.0), Value(0.0), Value(0.0), h4_56944}; invoke(t123954, NM(265), SITE(84713), t123955, uint32_t(4)); }); });
(void)({ const Value t123956 = listed({listed({TX(6889), Value(0.0)}), listed({TX(6890), Value(0.34)}), listed({TX(6891), Value(0.47)}), listed({TX(6892), Value(0.53)}), listed({TX(6893), Value(0.75)}), listed({TX(6894), Value(1.0)})}); ({ const Value t123957[] = {Value(function(w8918, "", 1, {g_56945}, 2))}; invoke(t123956, NM(21), SITE(84714), t123957, uint32_t(1)); }); });
(void)({ const Value t123958 = g_56945; set(x_56942, NM(25), t123958, SITE(84715)); t123958; });
(void)({ const Value t123959 = x_56942; ({ const Value t123960[] = {Value(0.0), Value(0.0), w_56943, h4_56944}; invoke(t123959, NM(44), SITE(84716), t123960, uint32_t(4)); }); });
return undefined;
}
// split2 41711
Value w8939(const Call& c) { (void)c;     Value t_57032 = c[0]; 
return ({ const Value t124163 = ({ const Value t124161 = ({ const Value t124159 = ({ const Value t124156 = Value(array()); ({ const Value t124157[] = {({ const Value t124158 = t_57032; truthy(t124158) ? t124158 : Value(array()); })}; invoke(t124156, NM(386), SITE(84801), t124157, uint32_t(1)); }); }); ({ const Value t124160[] = {Value(function(w8940, "", 1, {}, 2))}; invoke(t124159, NM(472), SITE(84802), t124160, uint32_t(1)); }); }); ({ const Value t124162[] = {Value(function(w8941, "", 1, {}, 2))}; invoke(t124161, NM(16), SITE(84803), t124162, uint32_t(1)); }); }); ({ const Value t124164[] = {global(NM(501), SITE(84804))}; invoke(t124163, NM(52), SITE(84805), t124164, uint32_t(1)); }); });
}
// function 44720
Value w8968(const Call& c) { (void)c;     const Value t124374 = listOf(c[0]); Value x_57143 = element(t124374, 0.0); Value y_57144 = element(t124374, 1.0); 
return made(SHAPE(79), {Value((num(x_57143) / 100.0)), Value((num(y_57144) / 100.0))});
}
// function 44755
Value w8984(const Call& c) { (void)c;   const Value h4_57170 = c.fn->held_()[0];  Value n3_57171 = c[0]; 
return ({ const Value t124448[] = {({ const Value t124449 = h4_57170; ({ const Value t124450[] = {n3_57171, add(n3_57171, Value(2.0))}; invoke(t124449, NM(211), SITE(84982), t124450, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84981)), undefined, t124448, uint32_t(2)); });
}
// brick 46161
Value w9045(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1557;
}
// look 46310
Value w9114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57305 = c[0]; Value t124723 = c[1]; if (t124723.undef()) t124723 = Value(1.0); Value side7_57306 = t124723; 
Value n3_57307 = ({ const Value t124724[] = {Value((num(s2_57305) / G.STEP5_1341))}; call(G.floor4_1344, undefined, t124724, uint32_t(1)); }); double k_57308 = ({ double t124725 = (num(n3_57307) * 2.0); (t124725 + (less(side7_57306, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t124726 = self; ({ const Value t124727[] = {get(self, NM(171), SITE(85136)), Value(k_57308), Value(function(w9115, "", 0, {n3_57307, side7_57306, self}, 2)), Value(1500.0)}; invoke(t124726, NM(638), SITE(85137), t124727, uint32_t(4)); }); });
}
// function 46312
Value w9115(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_57307 = c.fn->held_()[0]; const Value side7_57306 = c.fn->held_()[1];   
double x_57309 = ({ double t124728 = (num(n3_57307) * G.STEP5_1341); (t124728 + (G.STEP5_1341 / 2.0)); }); Value w_57310 = get(self, NM(4), SITE(85138)); double q2_57311 = (less(side7_57306, Value(0.0), 0) ? 370.0 : 0.0); Value i_57312 = ({ const Value t124729 = self; ({ const Value t124730[] = {Value((x_57309 + q2_57311))}; invoke(t124729, NM(2641), SITE(85139), t124730, uint32_t(1)); }); }); Value h4_57313 = Value(function(w9116, "h4", 1, {side7_57306, i_57312, self}, 2)); Value N8_57314 = ({ const Value t124731 = self; ({ const Value t124732[] = {Value(x_57309)}; invoke(t124731, NM(1361), SITE(85140), t124732, uint32_t(1)); }); }); Value over21_57315 = ({ const Value t124733 = get(N8_57314, NM(1781), SITE(85141)); ({ const Value t124734[] = {Value(function(w9117, "", 1, {Value(x_57309)}, 2))}; invoke(t124733, NM(355), SITE(85142), t124734, uint32_t(1)); }); }); Value bri_57316 = ({ const bool t124737 = !truthy(over21_57315); !t124737 ? Value(t124737) : ({ const Value t124735 = get(N8_57314, NM(2858), SITE(85143)); ({ const Value t124736[] = {Value(function(w9118, "", 1, {Value(x_57309)}, 2))}; invoke(t124735, NM(355), SITE(85144), t124736, uint32_t(1)); }); }); }); Value t0_57317 = ({ const Value t124738 = w_57310; ({ const Value t124739[] = {Value(x_57309)}; invoke(t124738, NM(66), SITE(85145), t124739, uint32_t(1)); }); }); Value made4_57318 = (truthy(over21_57315) ? TX(29) : t0_57317);
Value kind3_57319 = undefined;
Value key7_57320 = ({ Value t124744 = add(add((truthy(over21_57315) ? add(TX(6928), ({ const Value t124740[] = {get(over21_57315, NM(77), SITE(85146))}; call(G.round5_1345, undefined, t124740, uint32_t(1)); })) : (truthy(bri_57316) ? add(TX(572), ({ const Value t124741[] = {get(bri_57316, NM(77), SITE(85147))}; call(G.round5_1345, undefined, t124741, uint32_t(1)); })) : i_57312)), made4_57318), side7_57306); add(t124744, ((equal(made4_57318, TX(28)) || equal(made4_57318, TX(194))) ? get(({ const Value t124742 = w_57310; ({ const Value t124743[] = {Value(x_57309)}; invoke(t124742, NM(406), SITE(85148), t124743, uint32_t(1)); }); }), NM(64), SITE(85149)) : TX(2))); }); Value was_57321 = get(self, NM(1271), SITE(85150));
if (equal(({ Value t124746; t124746 = ({ const Value t124747 = was_57321; if (t124747.none()) goto L124745; get(t124747, NM(193), SITE(85151)); }); L124745: t124746; }), key7_57320)) {
return was_57321;
}
if (truthy(over21_57315)) {
(void)(kind3_57319 = TX(2114));
} else {
if ((equal(made4_57318, TX(28)) || equal(made4_57318, TX(194)))) {
(void)(kind3_57319 = made4_57318);
} else {
if (truthy(bri_57316)) {
(void)(kind3_57319 = TX(1601));
} else {
if (equal(made4_57318, TX(32))) {
(void)(kind3_57319 = TX(32));
} else {
if (equal(made4_57318, TX(30))) {
(void)(kind3_57319 = TX(1751));
} else {
{
Value u_57329 = ({ const Value t124748[] = {Value(2.0)}; call(h4_57313, undefined, t124748, uint32_t(1)); });
(void)(kind3_57319 = TX(1421));
for (Walk t124749(({ const Value t124751 = global(NM(50), SITE(85152)); ({ const Value t124752[] = {({ const Value t124753 = element(G.LEAN2_1354, made4_57318); truthy(t124753) ? t124753 : get(get(self, NM(988), SITE(85153)), NM(588), SITE(85154)); })}; invoke(t124751, NM(51), SITE(85155), t124752, uint32_t(1)); }); })); t124749.next();) { const Value t124750 = listOf(t124749.now()); Value a2_57330 = element(t124750, 0.0); Value p_57331 = element(t124750, 1.0);
if (less((u_57329 = Value((num(u_57329) - num(p_57331)))), Value(0.0), 0)) {
{
(void)(kind3_57319 = a2_57330);
break;
}
}
}
}
}
}
}
}
}
Value H6_57322 = ({ Value t124754 = G.HOW3_1353; element(t124754, kind3_57319); }); Value C5_57323 = ({ const Value t124756 = ({ Value t124755 = G.CONC_1351; element(t124755, get(self, NM(49), SITE(85156))); }); truthy(t124756) ? t124756 : get(G.CONC_1351, NM(536), SITE(85157)); }); Value tone3_57324 = ((equal(kind3_57319, TX(28)) || equal(kind3_57319, TX(194))) ? ({ const Value t124757[] = {({ const Value t124758[] = {get(w_57310, NM(78), SITE(85158)), ({ const Value t124759 = w_57310; ({ const Value t124760[] = {Value(x_57309)}; invoke(t124759, NM(406), SITE(85159), t124760, uint32_t(1)); }); })}; call(G.soilOf_256, undefined, t124758, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t124761[] = {Value(3.0)}; call(h4_57313, undefined, t124761, uint32_t(1)); })))))}; call(G.times_1356, undefined, t124757, uint32_t(2)); }) : ((equal(kind3_57319, TX(32)) || equal(kind3_57319, TX(1751))) ? ({ const Value t124762[] = {C5_57323, ({ const Value t124763[] = {Value(3.0)}; call(h4_57313, undefined, t124763, uint32_t(1)); })}; call(G.pick3_1355, undefined, t124762, uint32_t(2)); }) : ({ const Value t124764[] = {({ const Value t124769 = ({ Value t124768 = get(self, NM(830), SITE(85160)); element(t124768, ({ const Value t124767 = ({ Value t124766 = made(SHAPE(1506), {TX(6929), TX(6929), TX(1421), (less(({ const Value t124765[] = {Value(9.0)}; call(h4_57313, undefined, t124765, uint32_t(1)); }), Value(0.4), 0) ? TX(4928) : TX(1421))}); element(t124766, kind3_57319); }); truthy(t124767) ? t124767 : kind3_57319; })); }); truthy(t124769) ? t124769 : get(get(self, NM(830), SITE(85161)), NM(464), SITE(85162)); }), ({ const Value t124770[] = {Value(3.0)}; call(h4_57313, undefined, t124770, uint32_t(1)); })}; call(G.pick3_1355, undefined, t124764, uint32_t(2)); }))); double k0_57325 = (equal(kind3_57319, TX(2114)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t124771[] = {Value(4.0)}; call(h4_57313, undefined, t124771, uint32_t(1)); })))));
return ({ const Value t124779 = made(SHAPE(1507), {key7_57320, i_57312, made4_57318, kind3_57319, ({ const Value t124772[] = {tone3_57324, Value(k0_57325)}; call(G.times_1356, undefined, t124772, uint32_t(2)); }), ({ const Value t124773[] = {({ Value t124775 = get(H6_57322, NM(267), SITE(85163)); add(t124775, Value(((num(({ const Value t124774[] = {Value(5.0)}; call(h4_57313, undefined, t124774, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t124773, uint32_t(3)); }), Value(({ Value t124777 = get(H6_57322, NM(539), SITE(85164)); (num(t124777) * (0.8 + (0.4 * num(({ const Value t124776[] = {Value(6.0)}; call(h4_57313, undefined, t124776, uint32_t(1)); }))))); })), get(H6_57322, NM(1590), SITE(85165)), Value((truthy(get(get(self, NM(988), SITE(85166)), NM(189), SITE(85167))) ? (0.5 + (0.5 * num(({ const Value t124778[] = {Value(7.0)}; call(h4_57313, undefined, t124778, uint32_t(1)); })))) : 0.0))}); set(self, NM(1271), t124779, SITE(85168)); t124779; });
}
// get 47950
Value w9279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_58399 = c[0]; Value kind3_58400 = c[1]; Value cw_58401 = c[2]; Value ch2_58402 = c[3]; Value seed2_58403 = c[4]; Value p_58404 = c[5]; Value seen2_58405 = c[6]; Value light4_58406 = c[7]; Value order3_58407 = c[8]; 
Value make6_58408 = Value(function(w9280, "make6", 2, {kind3_58400, cw_58401, ch2_58402, seed2_58403, p_58404, self}, 2));
Value q2_58409 = ({ const Value t126472 = ({ const Value t126469 = get(self, NM(440), SITE(85657)); ({ const Value t126470[] = {key7_58399}; invoke(t126469, NM(176), SITE(85658), t126470, uint32_t(1)); }); }); truthy(t126472) ? t126472 : ({ const Value t126471[] = {key7_58399, Value(0.0)}; call(make6_58408, undefined, t126471, uint32_t(2)); }); });
bool other2_58410 = ((((num(get(q2_58409, NM(619), SITE(85659))) / num(cw_58401)) < 0.6) || ((num(get(q2_58409, NM(619), SITE(85660))) / num(cw_58401)) > 2.2)) || !!truthy(({ const Value t126474 = get(q2_58409, NM(221), SITE(85661)); !truthy(t126474) ? t126474 : Value(({ Value t126473 = get(get(q2_58409, NM(221), SITE(85662)), NM(1139), SITE(85663)); !equal(t126473, get(p_58404, NM(1139), SITE(85664))); })); })));
if ((other2_58410 && !truthy(get(q2_58409, NM(675), SITE(85665))))) {
{
(void)({ const Value t126475 = self; ({ const Value t126476[] = {key7_58399, q2_58409}; invoke(t126475, NM(913), SITE(85666), t126476, uint32_t(2)); }); });
(void)(q2_58409 = ({ const Value t126477[] = {key7_58399, Value(0.0)}; call(make6_58408, undefined, t126477, uint32_t(2)); }));
}
} else {
if (other2_58410) {
{
Value e_58414 = get(q2_58409, NM(494), SITE(85667));
if (truthy(({ const Value t126481 = e_58414; !truthy(t126481) ? t126481 : ({ const bool t126480 = (!equal(get(e_58414, NM(619), SITE(85668)), cw_58401) && (((num(get(e_58414, NM(619), SITE(85669))) / num(cw_58401)) < 0.6) || ((num(get(e_58414, NM(619), SITE(85670))) / num(cw_58401)) > 2.2))); t126480 ? Value(t126480) : ({ const Value t126479 = get(e_58414, NM(221), SITE(85671)); !truthy(t126479) ? t126479 : Value(({ Value t126478 = get(get(e_58414, NM(221), SITE(85672)), NM(1139), SITE(85673)); !equal(t126478, get(p_58404, NM(1139), SITE(85674))); })); }); }); }))) {
{
(void)({ const Value t126482 = self; ({ const Value t126483[] = {get(e_58414, NM(193), SITE(85675)), e_58414}; invoke(t126482, NM(913), SITE(85676), t126483, uint32_t(2)); }); });
(void)({ const Value t126484 = null; set(q2_58409, NM(494), t126484, SITE(85677)); t126484; });
}
}
Value m3_58415 = ({ const Value t126486 = q2_58409; Value t126485 = get(t126486, NM(494), SITE(85678)); if (!truthy(t126485)) { t126485 = ({ const Value t126487[] = {add(TX(1752), key7_58399), get(q2_58409, NM(2645), SITE(85680))}; call(make6_58408, undefined, t126487, uint32_t(2)); }); set(t126486, NM(494), t126485, SITE(85679)); } t126485; });
if (truthy(({ const Value t126488 = self; ({ const Value t126489[] = {m3_58415, seen2_58405, light4_58406, Value(0.4)}; invoke(t126488, NM(517), SITE(85681), t126489, uint32_t(4)); }); }))) {
{
(void)({ const Value t126490 = get(self, NM(440), SITE(85682)); ({ const Value t126491[] = {get(m3_58415, NM(193), SITE(85683))}; invoke(t126490, NM(496), SITE(85684), t126491, uint32_t(1)); }); });
(void)({ const Value t126492 = key7_58399; set(m3_58415, NM(193), t126492, SITE(85685)); t126492; });
(void)({ const Value t126493 = get(self, NM(440), SITE(85686)); ({ const Value t126494[] = {key7_58399, m3_58415}; invoke(t126493, NM(179), SITE(85687), t126494, uint32_t(2)); }); });
(void)({ const Value t126495 = null; set(q2_58409, NM(494), t126495, SITE(85688)); t126495; });
if (truthy(get(q2_58409, NM(1205), SITE(85689)))) {
{
(void)({ const Value t126496 = self; ({ const Value t126497[] = {get(q2_58409, NM(1205), SITE(85690))}; invoke(t126496, NM(470), SITE(85691), t126497, uint32_t(1)); }); });
(void)({ const Value t126498 = null; set(q2_58409, NM(1205), t126498, SITE(85692)); t126498; });
}
}
(void)({ const Value t126499 = q2_58409; set(m3_58415, NM(1205), t126499, SITE(85693)); t126499; });
(void)(q2_58409 = m3_58415);
}
}
}
} else {
if (truthy(get(q2_58409, NM(494), SITE(85694)))) {
{
(void)({ const Value t126500 = self; ({ const Value t126501[] = {get(get(q2_58409, NM(494), SITE(85695)), NM(193), SITE(85696)), get(q2_58409, NM(494), SITE(85697))}; invoke(t126500, NM(913), SITE(85698), t126501, uint32_t(2)); }); });
(void)({ const Value t126502 = null; set(q2_58409, NM(494), t126502, SITE(85699)); t126502; });
}
}
}
}
return ({ const Value t126503 = self; ({ const Value t126504[] = {q2_58409, seen2_58405, light4_58406, order3_58407}; invoke(t126503, NM(517), SITE(85700), t126504, uint32_t(4)); }); });
}
// course 48688
Value w9312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58553 = c[0]; Value rate_58554 = c[1]; 
double w_58555 = ({ double t126960 = (num(dt_58553) / 3600.0); (t126960 * num(({ const Value t126959[] = {rate_58554, Value(6.0), Value(16.0)}; call(G.clamp4_222, undefined, t126959, uint32_t(3)); }))); });
(void)({ const Value t126961 = self; const Value t126963 = get(t126961, NM(2890), SITE(86205)); const Value t126964 = add(t126963, Value(w_58555)); set(t126961, NM(2890), t126964, SITE(86206)); t126964; });
if (({ Value t126965 = get(self, NM(2890), SITE(86207)); less(t126965, get(self, NM(494), SITE(86208)), 0); })) {
{
if ((((equal(get(self, NM(939), SITE(86209)), TX(6936)) || equal(get(self, NM(939), SITE(86210)), TX(6937))) && !truthy(({ const Value t126966 = self; ({ const Value t126967[] = {get(self, NM(939), SITE(86211))}; invoke(t126966, NM(2749), SITE(86212), t126967, uint32_t(1)); }); }))) && less(get(self, NM(853), SITE(86213)), Value(1.0), 3))) {
(void)({ const double t126969 = ({ Value t126968 = get(self, NM(494), SITE(86214)); Jmin(num(t126968), num(add(get(self, NM(2890), SITE(86215)), Value(0.4)))); }); set(self, NM(494), Value(t126969), SITE(86216)); t126969; });
}
return undefined;
}
}
Value k_58556 = ({ const Value t126970 = self; invoke(t126970, NM(2467), SITE(86217), nullptr, uint32_t(0)); }); Value c2_58557 = ({ const Value t126971 = element(G.COURSE_1456, k_58556); truthy(t126971) ? t126971 : get(G.COURSE_1456, NM(2899), SITE(86218)); }); double come_58558 = ({ double t126974 = ({ Value t126973 = get(c2_58557, NM(2822), SITE(86219)); (num(t126973) * (0.8 + (0.5 * num(({ const Value t126972 = self; invoke(t126972, NM(1269), SITE(86220), nullptr, uint32_t(0)); }))))); }); (t126974 * ((equal(get(self, NM(939), SITE(86221)), TX(6936)) || equal(get(self, NM(939), SITE(86222)), TX(6937))) ? 0.8 : 1.0)); });
(void)({ const Value t126980 = ({ Value t126979 = ({ Value t126975 = add(get(self, NM(2890), SITE(86223)), Value(come_58558)); add(t126975, get(c2_58557, NM(95), SITE(86224))); }); add(t126979, Value(({ double t126978 = ({ Value t126976 = get(c2_58557, NM(96), SITE(86225)); (num(t126976) - num(get(c2_58557, NM(95), SITE(86226)))); }); (t126978 * num(({ const Value t126977 = self; invoke(t126977, NM(1269), SITE(86227), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(494), t126980, SITE(86228)); t126980; });
(void)({ const Value t126981 = self; ({ const Value t126982[] = {k_58556, Value(((come_58558 * 3600.0) / num(({ const Value t126983[] = {rate_58554, Value(6.0), Value(16.0)}; call(G.clamp4_222, undefined, t126983, uint32_t(3)); }))))}; invoke(t126981, NM(363), SITE(86229), t126982, uint32_t(2)); }); });
return undefined;
}
// at14 49565
Value w9378(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58891 = c.fn->held_()[0]; const Value y_58892 = c.fn->held_()[1];  Value X_58916 = c[0]; 
return add(({ const Value t128338 = K_58891; ({ const Value t128339[] = {({ const Value t128340 = self; ({ const Value t128341[] = {K_58891, add(get(y_58892, NM(83), SITE(87394)), X_58916), get(y_58892, NM(108), SITE(87395))}; invoke(t128340, NM(364), SITE(87396), t128341, uint32_t(3)); }); }), get(y_58892, NM(108), SITE(87397))}; invoke(t128338, NM(297), SITE(87398), t128339, uint32_t(2)); }); }), Value(1.0));
}
// begin 50203
Value w9428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_59178 = c[0]; Value L3_59179 = c[1]; Value time_59180 = c[2]; Value s2_59181 = c[3]; 
Value dt_59182 = (equal(get(self, NM(123), SITE(88074)), null) ? Value(0.0) : ({ const Value t129226[] = {Value((num(time_59180) - num(get(self, NM(123), SITE(88073))))), Value(0.0), Value(0.2)}; call(G.clamp4_222, undefined, t129226, uint32_t(3)); }));
if ((less(dt_59182, Value(0.0), 1) && less(dt_59182, Value(0.2), 0))) {
{
(void)({ const Value t129230 = ({ Value t129229 = ({ const Value t129227 = get(self, NM(958), SITE(88075)); !t129227.none() ? t129227 : Value((1.0 / 60.0)); }); add(t129229, Value(((num(dt_59182) - num(({ const Value t129228 = get(self, NM(958), SITE(88076)); !t129228.none() ? t129228 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(958), t129230, SITE(88077)); t129230; });
(void)({ const Value t129233 = ({ const Value t129231[] = {({ Value t129232 = get(self, NM(895), SITE(88078)); add(t129232, Value(((less(get(self, NM(958), SITE(88079)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_59182)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_222, undefined, t129231, uint32_t(3)); }); set(self, NM(895), t129233, SITE(88080)); t129233; });
}
}
(void)({ const Value t129234 = dt_59182; set(self, NM(2413), t129234, SITE(88081)); t129234; });
(void)({ const Value t129235 = time_59180; set(self, NM(123), t129235, SITE(88082)); t129235; });
(void)({ const Value t129236 = s2_59181; set(self, NM(77), t129236, SITE(88083)); t129236; });
(void)({ const Value t129237 = here3_59178; set(self, NM(120), t129237, SITE(88084)); t129237; });
(void)({ const Value t129238 = L3_59179; set(self, NM(171), t129238, SITE(88085)); t129238; });
(void)({ const Value t129239 = self; const Value t129241 = get(t129239, NM(1192), SITE(88086)); const Value t129242 = add(t129241, Value((num(get(here3_59178, NM(273), SITE(88087))) * num(dt_59182)))); set(t129239, NM(1192), t129242, SITE(88088)); t129242; });
(void)({ const Value t129243 = self; const Value t129245 = get(t129243, NM(1930), SITE(88089)); const Value t129246 = add(t129245, Value((num(dt_59182) * (less(get(here3_59178, NM(889), SITE(88092)), Value(0.5), 1) ? (1.3 + ({ double t129247 = (1.1 * num(get(here3_59178, NM(889), SITE(88090)))); (t129247 * num(get(here3_59178, NM(1181), SITE(88091)))); })) : 8.5)))); set(t129243, NM(1930), t129246, SITE(88093)); t129246; });
Value day17_59183 = get(L3_59179, NM(263), SITE(88094)); double r_59184 = ({ Value t129248 = get(here3_59178, NM(103), SITE(88095)); (num(t129248) * (1.0 - num(get(here3_59178, NM(889), SITE(88096))))); }); double sn_59185 = ({ Value t129249 = get(here3_59178, NM(103), SITE(88097)); (num(t129249) * num(get(here3_59178, NM(889), SITE(88098)))); });
Value heavy_59186 = ({ const Value t129250[] = {here3_59178}; call(G.heavyOf_1486, undefined, t129250, uint32_t(1)); }); Value sand3_59187 = get(here3_59178, NM(189), SITE(88099)); Value fog_59188 = ({ const Value t129251[] = {get(here3_59178, NM(1147), SITE(88100)), Value(0.15), Value(0.8)}; call(G.ease_225, undefined, t129251, uint32_t(3)); });
(void)({ const Value t129252 = heavy_59186; set(self, NM(593), t129252, SITE(88101)); t129252; });
(void)({ const Value t129253 = fog_59188; set(self, NM(836), t129253, SITE(88102)); t129253; });
(void)({ day17_59183; undefined; });
(void)({ r_59184; undefined; });
(void)({ sand3_59187; undefined; });
(void)({ const Value t129254 = get(here3_59178, NM(665), SITE(88103)); set(self, NM(2932), t129254, SITE(88104)); t129254; });
(void)({ const double t129258 = ({ double t129257 = Jpow(num(({ const Value t129255[] = {Value((({ double t129256 = std::fabs(num(get(here3_59178, NM(273), SITE(88105)))); Jmax(t129256, (0.5 * num(get(here3_59178, NM(319), SITE(88106))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_222, undefined, t129255, uint32_t(3)); })), 1.3); (t129257 * (less(get(here3_59178, NM(273), SITE(88107)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2268), Value(t129258), SITE(88108)); t129258; });
(void)({ const double t129259 = sn_59185; set(self, NM(2933), Value(t129259), SITE(88109)); t129259; });
(void)({ const Value t129261 = ({ const Value t129260 = get(here3_59178, NM(1169), SITE(88110)); truthy(t129260) ? t129260 : Value(0.0); }); set(self, NM(1169), t129261, SITE(88111)); t129261; });
{
Value q2_59189 = get(get(get(get(self, NM(4), SITE(88112)), NM(410), SITE(88113)), NM(364), SITE(88114)), NM(252), SITE(88115));
(void)({ const double t129263 = (1.0 + (num(({ const Value t129262[] = {q2_59189, Value(2.0), Value(22.0)}; call(G.ease_225, undefined, t129262, uint32_t(3)); })) * 0.9)); set(self, NM(1413), Value(t129263), SITE(88116)); t129263; });
(void)({ const double t129265 = (1.1 * num(({ const Value t129264[] = {q2_59189, Value(2.0), Value(24.0)}; call(G.ease_225, undefined, t129264, uint32_t(3)); }))); set(self, NM(380), Value(t129265), SITE(88117)); t129265; });
}
(void)({ const Value t129266 = get(self, NM(1041), SITE(88118)); ({ const Value t129267[] = {dt_59182, here3_59178}; invoke(t129266, NM(2410), SITE(88119), t129267, uint32_t(2)); }); });
(void)({ const bool t129268 = true; set(self, NM(1273), Value(t129268), SITE(88120)); t129268; });
return undefined;
}
// function 50648
Value w9466(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_59533 = c.fn->held_()[0]; const double X_59570 = num(c.fn->held_()[1]);   
const Value t129979 = K_59533; needObject(t129979); Value c3_59571 = get(t129979, NM(128), SITE(88755)); Value was_59572 = get(c3_59571, NM(45), SITE(88756));
(void)({ const double t129981 = (num(was_59572) * num(({ const Value t129980[] = {get(get(get(self, NM(770), SITE(88757)), NM(364), SITE(88758)), NM(252), SITE(88759)), Value(3.0), Value(7.0)}; call(G.ease_225, undefined, t129980, uint32_t(3)); }))); set(c3_59571, NM(45), Value(t129981), SITE(88760)); t129981; });
(void)({ const Value t129982 = self; ({ const Value t129983[] = {K_59533, Value(X_59570)}; invoke(t129982, NM(379), SITE(88761), t129983, uint32_t(2)); }); });
(void)({ const Value t129984 = was_59572; set(c3_59571, NM(45), t129984, SITE(88762)); t129984; });
return undefined;
}
// dot3 50941
Value f9483(Value x_59907, Value y_59908, double r_59909, Value c2_59869) { Globals& G = *now_; 
(void)({ const Value t130547 = c2_59869; ({ const Value t130548[] = {add(x_59907, Value(r_59909)), y_59908}; invoke(t130547, NM(166), SITE(89233), t130548, uint32_t(2)); }); });
(void)({ const Value t130549 = c2_59869; ({ const Value t130550[] = {x_59907, y_59908, Value(r_59909), Value(0.0), Value(G.TAU27_1480)}; invoke(t130549, NM(175), SITE(89234), t130550, uint32_t(5)); }); });
return undefined;
}
// bolts 51891
Value w9599(const Call& c) { (void)c;     Value p_60406 = c[0]; Value l_60407 = c[1]; Value r_60408 = c[2]; 
return ({ const Value t131724 = l_60407; ({ const Value t131725[] = {Value(function(w9600, "", 2, {p_60406, r_60408}, 2))}; invoke(t131724, NM(21), SITE(89929), t131725, uint32_t(1)); }); });
}
// key 52105
Value w9624(const Call& c) { (void)c;     Value s2_60478 = c[0]; 
return ({ const Value t131849 = listed({TX(3334), Value(Jround(num(get(s2_60478, NM(102), SITE(90006)))))}); invoke(t131849, NM(17), SITE(90007), nullptr, uint32_t(0)); });
}
// soilOf2 52322
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value land_60571 = c[0]; Value region2_60572 = c[1]; 
return ({ Value t132074; t132074 = ({ const Value t132075 = element(G.SOIL_1595, land_60571); if (t132075.none()) goto L132073; element(t132075, region2_60572); }); L132073: t132074; });
}
// fill 54194
Value w9737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_60998 = c[0]; Value x_60999 = c[1]; Value y_61000 = c[2]; Value turn5_61001 = c[3]; Value paint4_61002 = c[4]; 
const Value t132876 = e_60998; needObject(t132876); Value X_61003 = get(t132876, NM(83), SITE(90670)); Value d_61004 = get(self, NM(217), SITE(90671));
(void)({ const Value t132877 = self; const Value t132879 = get(t132877, NM(12), SITE(90672)); const double t132880 = (num(t132879) - (({ Value t132881 = get(e_60998, NM(770), SITE(90673)); (num(t132881) * num(get(e_60998, NM(200), SITE(90674)))); }) + 40000.0)); set(t132877, NM(12), Value(t132880), SITE(90675)); t132880; });
({ const Value t132882 = self; const Value t132884 = get(t132882, NM(66), SITE(90676)); const double t132885 = (num(t132884) + 1.0); set(t132882, NM(66), Value(t132885), SITE(90677)); t132885; });
(void)({ const Value t132886 = get(self, NM(2956), SITE(90678)); set(e_60998, NM(2956), t132886, SITE(90679)); t132886; });
(void)({ const Value t132887 = get(self, NM(115), SITE(90680)); set(e_60998, NM(53), t132887, SITE(90681)); t132887; });
(void)({ const Value t132888 = X_61003; invoke(t132888, NM(31), SITE(90682), nullptr, uint32_t(0)); });
(void)({ const Value t132889 = X_61003; ({ const Value t132890[] = {d_61004, Value(0.0), Value(0.0), d_61004, Value(({ Value t132891 = get(e_60998, NM(2958), SITE(90683)); (num(t132891) - (num(x_60999) * num(d_61004))); })), Value(({ Value t132892 = get(e_60998, NM(2959), SITE(90684)); (num(t132892) - (num(y_61000) * num(d_61004))); }))}; invoke(t132889, NM(1039), SITE(90685), t132890, uint32_t(6)); }); });
(void)({ const Value t132893 = TX(82); set(X_61003, NM(156), t132893, SITE(90686)); t132893; });
(void)({ const Value t132894 = TX(666); set(X_61003, NM(157), t132894, SITE(90687)); t132894; });
{ Finally fin_132895([&] {
(void)({ const Value t132896 = X_61003; invoke(t132896, NM(38), SITE(90688), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t132897 = f170(X_61003, Value(function(w9738, "", 0, {turn5_61001, X_61003, paint4_61002}, 2))); set(e_60998, NM(499), t132897, SITE(90689)); t132897; });
return Value(!truthy(get(e_60998, NM(499), SITE(90690))));
}
}
}
// brink 54487
Value w9745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61028 = c[0]; Value z_61029 = c[1]; 
if (less(z_61029, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_61030 = get(self, NM(4), SITE(90738)); Value RG_61031 = get(self, NM(372), SITE(90739)); Value c2_61032 = ({ const Value t132958 = w_61030; ({ const Value t132959[] = {X_61028}; invoke(t132958, NM(87), SITE(90740), t132959, uint32_t(1)); }); }); double left_61033 = (num(X_61028) - num(get(c2_61032, NM(98), SITE(90741)))); double right_61034 = (num(get(c2_61032, NM(75), SITE(90742))) - num(X_61028)); bool own8_61035 = !!truthy(get(element(RG_61031, get(c2_61032, NM(89), SITE(90743))), NM(127), SITE(90744)));
if ((Jmin(left_61033, right_61034) > 2400.0)) {
return Value((own8_61035 ? 10000.0 : 0.0));
}
bool l_61036 = (left_61033 < right_61034); double d_61037 = (l_61036 ? left_61033 : right_61034); Value o_61038 = ({ const Value t132960 = w_61030; ({ const Value t132961[] = {(l_61036 ? Value((num(get(c2_61032, NM(98), SITE(90745))) - 1.0)) : add(get(c2_61032, NM(75), SITE(90746)), Value(1.0)))}; invoke(t132960, NM(87), SITE(90747), t132961, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_61031, get(o_61038, NM(89), SITE(90748))), NM(127), SITE(90749))) == own8_61035)) {
return Value((own8_61035 ? 10000.0 : 0.0));
}
double id_61039 = Jround(num((l_61036 ? get(c2_61032, NM(98), SITE(90750)) : get(c2_61032, NM(75), SITE(90751))))); Value sd_61040 = get(w_61030, NM(106), SITE(90752)); double e_61041 = ({ double t132968 = ({ double t132965 = (((own8_61035 ? d_61037 : (-d_61037)) - 46.0) - (26.0 * num(({ const Value t132962[] = {sd_61040, Value(1700.0), Value((id_61039 + (num(z_61029) / 60.0)))}; call(G.noise_227, undefined, t132962, uint32_t(3)); })))); (t132965 - ({ double t132964 = (num(z_61029) * 0.3); (t132964 * num(({ const Value t132963[] = {sd_61040, Value(1701.0), Value((id_61039 + (std::log(num(z_61029)) * 2.3)))}; call(G.noise_227, undefined, t132963, uint32_t(3)); }))); })); }); (t132968 - ({ double t132967 = Jmin(9.0, (num(z_61029) * 0.06)); (t132967 * num(({ const Value t132966[] = {sd_61040, Value(1702.0), Value((num(X_61028) / (3.0 + (num(z_61029) * 0.04))))}; call(G.noise_227, undefined, t132966, uint32_t(3)); }))); })); });
return Value(((e_61041 <= 0.0) ? 0.0 : ({ double t132970 = Jmax(500.0, (num(z_61029) * 1.6)); (t132970 * num(({ const Value t132969[] = {Value(e_61041), Value(0.0), Value((40.0 + (num(z_61029) * 0.1)))}; call(G.ease_225, undefined, t132969, uint32_t(3)); }))); })));
}
// liveOf 54927
Value w9797(const Call& c) { Globals& G = *now_; (void)c;     Value w_61349 = c[0]; 
return ({ const Value t133572[] = {w_61349}; call(G.landOf_1738, undefined, t133572, uint32_t(1)); });
}
// river3 59259
Value w9805(const Call& c) { (void)c;     Value K_61382 = c[0]; 
return ({ const Value t133658 = get(({ Value t133656 = get(K_61382, NM(372), SITE(91152)); element(t133656, get(K_61382, NM(373), SITE(91153))); }), NM(421), SITE(91154)); truthy(t133658) ? t133658 : get(({ Value t133657 = get(K_61382, NM(372), SITE(91155)); element(t133657, get(K_61382, NM(375), SITE(91156))); }), NM(421), SITE(91157)); });
}
// bell3 59343
Value w9816(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61477 = c[0]; Value a2_61478 = c[1]; Value b_61479 = c[2]; Value h4_61480 = c[3]; Value w_61481 = c[4]; Value s2_61482 = c[5]; Value t133795 = c[6]; if (t133795.undef()) t133795 = Value(0.0); Value kind3_61483 = t133795; Value t133796 = c[7]; if (t133796.undef()) t133796 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_61484 = t133796; 
(void)({ const Value t133797 = P14_61477; ({ const Value t133798[] = {a2_61478, b_61479, w_61481, h4_61480, q2_61484}; invoke(t133797, NM(82), SITE(91236), t133798, uint32_t(5)); }); });
(void)({ const Value t133799 = P14_61477; ({ const Value t133800[] = {listed({listed({listed({a2_61478, add(b_61479, Value((num(h4_61480) * 0.4)))}), listed({add(a2_61478, w_61481), add(b_61479, Value((num(h4_61480) * 0.4)))})}), listed({listed({a2_61478, add(b_61479, Value((num(h4_61480) * 0.7)))}), listed({add(a2_61478, w_61481), add(b_61479, Value((num(h4_61480) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t133799, NM(246), SITE(91237), t133800, uint32_t(3)); }); });
(void)({ const Value t133801 = P14_61477; ({ const Value t133802[] = {add(a2_61478, Value((num(w_61481) * 0.28))), add(b_61479, Value((num(h4_61480) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_61481) * 0.44)), Value((num(h4_61480) * 0.13)), s2_61482, made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t133801, NM(254), SITE(91238), t133802, uint32_t(10)); }); });
(void)({ const Value t133803 = P14_61477; ({ const Value t133804[] = {add(a2_61478, Value((num(w_61481) * 0.36))), add(b_61479, Value((num(h4_61480) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_61481) * 0.28)), Value((num(h4_61480) * 0.09)), add(s2_61482, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.0)})}; invoke(t133803, NM(254), SITE(91239), t133804, uint32_t(10)); }); });
if (equal(kind3_61483, Value(0.0))) {
(void)({ const Value t133805 = P14_61477; ({ const Value t133806[] = {listed({listed({Value((num(a2_61478) - 0.5)), add(b_61479, h4_61480)}), listed({add(a2_61478, Value((num(w_61481) / 2.0))), ({ Value t133807 = add(b_61479, h4_61480); add(t133807, Value((num(w_61481) * 0.55))); })}), listed({add(add(a2_61478, w_61481), Value(0.5)), add(b_61479, h4_61480)})}), ({ const Value t133808 = P14_61477; ({ const Value t133809[] = {G.TERRA_1765}; invoke(t133808, NM(249), SITE(91240), t133809, uint32_t(1)); }); })}; invoke(t133805, NM(245), SITE(91241), t133806, uint32_t(2)); }); });
} else {
if (equal(kind3_61483, Value(1.0))) {
{
(void)({ const Value t133810 = P14_61477; ({ const Value t133811[] = {add(a2_61478, Value((num(w_61481) * 0.12))), add(b_61479, h4_61480), Value((num(w_61481) * 0.76)), Value((num(w_61481) * 0.5)), q2_61484}; invoke(t133810, NM(82), SITE(91242), t133811, uint32_t(5)); }); });
(void)({ const Value t133812 = P14_61477; ({ const Value t133813[] = {listed({listed({a2_61478, ({ Value t133814 = add(b_61479, h4_61480); add(t133814, Value((num(w_61481) * 0.5))); })}), listed({add(a2_61478, Value((num(w_61481) * 0.1))), ({ Value t133815 = add(b_61479, h4_61480); add(t133815, Value((num(w_61481) * 0.95))); })}), listed({add(a2_61478, Value((num(w_61481) / 2.0))), ({ Value t133816 = add(b_61479, h4_61480); add(t133816, Value((num(w_61481) * 1.3))); })}), listed({add(a2_61478, Value((num(w_61481) * 0.9))), ({ Value t133817 = add(b_61479, h4_61480); add(t133817, Value((num(w_61481) * 0.95))); })}), listed({add(a2_61478, w_61481), ({ Value t133818 = add(b_61479, h4_61480); add(t133818, Value((num(w_61481) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t133812, NM(245), SITE(91243), t133813, uint32_t(2)); }); });
}
} else {
(void)({ const Value t133819 = P14_61477; ({ const Value t133820[] = {listed({listed({Value((num(a2_61478) - 0.3)), add(b_61479, h4_61480)}), listed({add(a2_61478, Value((num(w_61481) / 2.0))), ({ Value t133821 = add(b_61479, h4_61480); add(t133821, Value((num(h4_61480) * 0.55))); })}), listed({add(add(a2_61478, w_61481), Value(0.3)), add(b_61479, h4_61480)})}), ({ const Value t133822 = P14_61477; ({ const Value t133823[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t133822, NM(249), SITE(91244), t133823, uint32_t(1)); }); })}; invoke(t133819, NM(245), SITE(91245), t133820, uint32_t(2)); }); });
}
}
return undefined;
}
// borgo 59420
Value w9821(const Call& c) { Globals& G = *now_; (void)c;     Value K_61532 = c[0]; Value i_61533 = c[1]; Value T4_61534 = c[2]; 
Value A3_61535 = (truthy(({ const Value t133941[] = {K_61532}; call(G.river3_1763, undefined, t133941, uint32_t(1)); })) ? ({ const Value t133940[] = {K_61532, i_61533, T4_61534, Value(12.0)}; call(G.across_1769, undefined, t133940, uint32_t(4)); }) : made(SHAPE(1581), {T4_61534}));
if (!truthy(A3_61535)) {
return undefined;
}
Value P14_61536 = ({ const Value t133942[] = {K_61532, get(A3_61535, NM(830), SITE(91300)), made(SHAPE(183), {Value((less(({ const Value t133943 = T4_61534; ({ const Value t133944[] = {Value(1.0)}; invoke(t133943, NM(126), SITE(91301), t133944, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t133942, uint32_t(3)); }); double n3_61537 = (11.0 + double(i32((num(({ const Value t133945 = T4_61534; ({ const Value t133946[] = {Value(2.0)}; invoke(t133945, NM(126), SITE(91302), t133946, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_61538 = 3.0;
for (; (q2_61538 >= 0.0); (q2_61538 = (q2_61538 - 1.0))) {
{
double k_61539 = (n3_61537 - (q2_61538 * 2.0));
{ double e_61540 = 0.0;
for (; (e_61540 < k_61539); (e_61540 = (e_61540 + 1.0))) {
{
double a2_61541 = ({ double t133952 = ((e_61540 - (k_61539 / 2.0)) * 11.4); (t133952 + (5.0 * num(({ const Value t133949 = T4_61534; ({ const Value t133950[] = {Value(({ double t133951 = (q2_61538 * 20.0); (t133951 + e_61540); }))}; invoke(t133949, NM(126), SITE(91303), t133950, uint32_t(1)); }); })))); }); double b_61542 = ({ double t133955 = (q2_61538 * 8.5); (t133955 + (2.5 * num(({ const Value t133953 = T4_61534; ({ const Value t133954[] = {Value((40.0 + e_61540)), Value(q2_61538)}; invoke(t133953, NM(126), SITE(91304), t133954, uint32_t(2)); }); })))); });
if (less(({ const Value t133956 = T4_61534; ({ const Value t133957[] = {Value((60.0 + e_61540)), Value(q2_61538)}; invoke(t133956, NM(126), SITE(91305), t133957, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t133958[] = {P14_61536, Value((a2_61541 + 4.0)), Value(b_61542), Value(13.0), Value(double(i32(e_61540) & i32(3.0)))}; call(G.cypress_1772, undefined, t133958, uint32_t(5)); });
continue;
}
}
(void)({ const Value t133959[] = {P14_61536, Value(a2_61541), Value((b_61542 - (5.0 * double((q2_61538 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t133960 = T4_61534; ({ const Value t133961[] = {Value((80.0 + e_61540)), Value(q2_61538)}; invoke(t133960, NM(126), SITE(91306), t133961, uint32_t(2)); }); }))))), Value(({ double t133964 = (2.0 + double(i32((num(({ const Value t133962 = T4_61534; ({ const Value t133963[] = {Value((90.0 + e_61540)), Value(q2_61538)}; invoke(t133962, NM(126), SITE(91307), t133963, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t133964 + ((q2_61538 > 0.0) ? 1.0 : 0.0)); })), ({ Value t133966 = ({ Value t133965 = get(i_61533, NM(106), SITE(91308)); add(t133965, Value((e_61540 * 7.0))); }); add(t133966, Value((q2_61538 * 41.0))); }), made(SHAPE(1582), {Value(((q2_61538 == 0.0) && less(get(T4_61534, NM(235), SITE(91309)), Value(0.8), 1)))})}; call(G.casa_1775, undefined, t133959, uint32_t(7)); });
}
} }
if ((q2_61538 == 2.0)) {
(void)({ const Value t133967[] = {P14_61536, Value((6.0 + (20.0 * (num(({ const Value t133968 = T4_61534; ({ const Value t133969[] = {Value(4.0)}; invoke(t133968, NM(126), SITE(91310), t133969, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_61533, NM(106), SITE(91311)), Value(double(i32((num(({ const Value t133970 = T4_61534; ({ const Value t133971[] = {Value(5.0)}; invoke(t133970, NM(126), SITE(91312), t133971, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1776, undefined, t133967, uint32_t(7)); });
}
}
} }
(void)({ const Value t133972 = P14_61536; ({ const Value t133973[] = {Value(((-n3_61537) * 6.0)), Value((-1.6)), Value((n3_61537 * 12.4)), Value(2.0), G.STONE2_1766}; invoke(t133972, NM(82), SITE(91313), t133973, uint32_t(5)); }); });
{ double e_61543 = 0.0;
for (; truthy(({ const bool t133975 = (e_61543 < 7.0); !t133975 ? Value(t133975) : get(A3_61535, NM(90), SITE(91314)); })); (e_61543 = (e_61543 + 1.0))) {
{
double a2_61544 = (((-n3_61537) * 5.6) + ((e_61543 * n3_61537) * 1.8));
(void)({ const Value t133976 = P14_61536; ({ const Value t133977[] = {listed({listed({Value(a2_61544), Value((-1.5))}), listed({Value((a2_61544 + 0.6)), Value((-2.6))}), listed({Value((a2_61544 + 5.0)), Value((-2.6))}), listed({Value((a2_61544 + 6.0)), Value((-1.4))})}), ({ Value t133978 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t133978, Jmod(e_61543, 3.0)); }), Value(false)}; invoke(t133976, NM(245), SITE(91315), t133977, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_61535, NM(90), SITE(91316)))) {
(void)({ const Value t133979[] = {K_61532, P14_61536, Value(((-n3_61537) * 6.0)), Value((n3_61537 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_405, undefined, t133979, uint32_t(6)); });
}
return undefined;
}
// function 60590
Value w9946(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_62281 = c.fn->held_()[0];  Value K_62282 = c[0]; Value n3_62283 = c[1]; Value z_62284 = c[2]; Value i0_62285 = c[3]; Value N8_62286 = c[4]; Value x02_62287 = c[5]; Value dx_62288 = c[6]; Value SP_62289 = c[7]; Value Y_62290 = c[8]; 
(void)({ const Value t135986[] = {K_62282, n3_62283, z_62284, i0_62285, N8_62286, x02_62287, dx_62288, SP_62289, Y_62290}; call(first3_62281, undefined, t135986, uint32_t(9)); });
Value sd_62291 = get(get(K_62282, NM(119), SITE(92587)), NM(106), SITE(92588)); const Value t135987 = K_62282; needObject(t135987); Value c2_62292 = get(t135987, NM(128), SITE(92589)); Value css12_62293 = get(t135987, NM(233), SITE(92590)); double m3_62294 = ({ Value t135988 = get(K_62282, NM(181), SITE(92591)); (num(t135988) / num(add(z_62284, get(K_62282, NM(285), SITE(92592))))); });
if (truthy(({ const Value t135990 = ({ const Value t135989[] = {K_62282, TX(1595)}; call(G.has3_1822, undefined, t135989, uint32_t(2)); }); !truthy(t135990) ? t135990 : Value((equal(z_62284, Value(900.0)) || equal(z_62284, Value(1800.0)))); }))) {
(void)f157(K_62282, n3_62283, z_62284, i0_62285, N8_62286, x02_62287, dx_62288, SP_62289, Y_62290, made(SHAPE(1284), {Value(function(w9947, "share", 2, {K_62282, sd_62291, n3_62283}, 2)), Value((equal(z_62284, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_62284, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t135992 = ({ const Value t135991[] = {K_62282, TX(1608)}; call(G.has3_1822, undefined, t135991, uint32_t(2)); }); !truthy(t135992) ? t135992 : Value(equal(z_62284, Value(1800.0))); }))) {
(void)f157(K_62282, n3_62283, z_62284, i0_62285, N8_62286, x02_62287, dx_62288, SP_62289, Y_62290, made(SHAPE(1284), {Value(function(w9949, "share", 1, {sd_62291, K_62282}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t135995 = ({ const Value t135994 = ({ const Value t135993[] = {K_62282, TX(1608)}; call(G.has3_1822, undefined, t135993, uint32_t(2)); }); !truthy(t135994) ? t135994 : Value(less(get(K_62282, NM(332), SITE(92593)), Value(0.5), 0)); }); !truthy(t135995) ? t135995 : Value((((equal(z_62284, Value(260.0)) || equal(z_62284, Value(480.0))) || equal(z_62284, Value(900.0))) || equal(z_62284, Value(1800.0)))); }))) {
{
double G16_62301 = (num(z_62284) * 0.2); double a2_62302 = (std::floor(((num(i0_62285) * num(dx_62288)) / G16_62301)) - 1.0); double b_62303 = (std::ceil(((num(add(i0_62285, N8_62286)) * num(dx_62288)) / G16_62301)) + 1.0); Value y02_62304 = ({ Value t135996 = get(get(K_62282, NM(82), SITE(92594)), NM(8), SITE(92595)); add(t135996, get(get(K_62282, NM(82), SITE(92596)), NM(182), SITE(92597))); });
(void)({ const Value t135997 = c2_62292; invoke(t135997, NM(159), SITE(92598), nullptr, uint32_t(0)); });
double any2_62305 = 0.0;
{ Box* g_62306 = box(Value(a2_62302));
for (bool t135998 = false;; t135998 = true) { if (t135998) { g_62306 = box(g_62306->v); (g_62306->v = Value((num(g_62306->v) + 1.0)));
 } if (!less(g_62306->v, Value(b_62303), 2)) break;
{
double X_62308 = (num(({ Value t135999 = g_62306->v; add(t135999, f9951(1.0, sd_62291, g_62306, n3_62283)); })) * G16_62301);
if ((less(f9951(0.0, sd_62291, g_62306, n3_62283), Value(0.5), 1) || less(({ const Value t136000 = get(K_62282, NM(119), SITE(92599)); ({ const Value t136001[] = {Value(X_62308), Value(function(w9952, "", 1, {}, 2))}; invoke(t136000, NM(302), SITE(92600), t136001, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_62309 = ({ const Value t136002 = K_62282; ({ const Value t136003[] = {Value(X_62308), z_62284}; invoke(t136002, NM(296), SITE(92601), t136003, uint32_t(2)); }); }); Value y_62310 = ({ Value t136008 = ({ const Value t136004 = K_62282; ({ const Value t136005[] = {({ const Value t136006 = get(K_62282, NM(78), SITE(92602)); ({ const Value t136007[] = {Value(X_62308), z_62284}; invoke(t136006, NM(53), SITE(92603), t136007, uint32_t(2)); }); }), z_62284}; invoke(t136004, NM(297), SITE(92604), t136005, uint32_t(2)); }); }); add(t136008, Value(((num(z_62284) * (0.02 + (0.045 * num(f9951(2.0, sd_62291, g_62306, n3_62283))))) * m3_62294))); }); double w_62311 = ((num(z_62284) * (0.03 + (0.05 * num(f9951(3.0, sd_62291, g_62306, n3_62283))))) * m3_62294); double h4_62312 = (w_62311 * (0.1 + (0.1 * num(f9951(4.0, sd_62291, g_62306, n3_62283)))));
if ((less(y_62310, y02_62304, 1) || (h4_62312 < 0.8))) {
continue;
}
(void)(any2_62305 = 1.0);
{ double e_62315 = 0.0;
for (; (e_62315 <= 9.0); (e_62315 = (e_62315 + 1.0))) {
{
double t_62316 = ({ double t136010 = (e_62315 / 9.0); (t136010 * G.TAU7_392); }); double k_62317 = (0.8 + (0.35 * num(({ const Value t136011[] = {sd_62291, g_62306->v, Value(Jmod(e_62315, 9.0))}; call(G.hash_226, undefined, t136011, uint32_t(3)); }))));
(void)({ const Value t136012 = c2_62292; const Value t136013 = element(t136012, (truthy(e_62315) ? TX(102) : TX(103))); ({ const Value t136014[] = {add(add(x_62309, Value(((std::cos(t_62316) * w_62311) * k_62317))), Value((h4_62312 * std::sin(t_62316)))), add(y_62310, Value(((std::sin(t_62316) * h4_62312) * k_62317)))}; call(t136013, t136012, t136014, uint32_t(2)); }); });
}
} }
(void)({ const Value t136015 = c2_62292; invoke(t136015, NM(164), SITE(92605), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_62305)) {
{
(void)({ const Value t136021 = ({ const Value t136016[] = {({ const Value t136017 = K_62282; ({ const Value t136018[] = {z_62284, ({ const Value t136019 = get(K_62282, NM(171), SITE(92606)); ({ const Value t136020[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t136019, NM(267), SITE(92607), t136020, uint32_t(1)); }); })}; invoke(t136017, NM(284), SITE(92608), t136018, uint32_t(2)); }); }), Value(0.85)}; call(css12_62293, undefined, t136016, uint32_t(2)); }); set(c2_62292, NM(25), t136021, SITE(92609)); t136021; });
(void)({ const Value t136022 = c2_62292; invoke(t136022, NM(161), SITE(92610), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t136024 = ({ const Value t136023[] = {K_62282, TX(7258)}; call(G.has3_1822, undefined, t136023, uint32_t(2)); }); !truthy(t136024) ? t136024 : Value((((equal(z_62284, Value(260.0)) || equal(z_62284, Value(480.0))) || equal(z_62284, Value(900.0))) || equal(z_62284, Value(1800.0)))); }))) {
{
Value l_62318 = Value(array()); double gap3_62319 = (num(element(made(SHAPE(1589), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_62284)) * m3_62294); double rows3_62320 = (equal(z_62284, Value(260.0)) ? 5.0 : 7.0);
{ double q2_62321 = 0.0;
for (; (q2_62321 < rows3_62320); (q2_62321 = (q2_62321 + 1.0))) {
{
double G16_62322 = 14.0;
bool on13_62323 = false;
{ double i_62324 = 0.0;
for (; less(Value(i_62324), N8_62286, 0); (i_62324 = (i_62324 + 1.0))) {
{
double X_62325 = (num(add(i0_62285, Value(i_62324))) * num(dx_62288)); double g_62326 = std::floor((num(add(i0_62285, Value(i_62324))) / G16_62322)); bool yes_62327 = (less(({ const Value t136027[] = {sd_62291, Value((1680.0 + q2_62321)), Value(g_62326), n3_62283}; call(G.hash_226, undefined, t136027, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t136028 = get(K_62282, NM(119), SITE(92611)); ({ const Value t136029[] = {Value(X_62325), Value(function(w9953, "", 1, {}, 2))}; invoke(t136028, NM(302), SITE(92612), t136029, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_62327) {
{
(void)(on13_62323 = false);
continue;
}
}
Value x_62328 = add(x02_62287, Value((i_62324 * num(SP_62289)))); Value y_62329 = ({ Value t136034 = ({ Value t136032 = element(Y_62290, i_62324); add(t136032, Value((gap3_62319 * ({ double t136031 = (q2_62321 + 0.6); (t136031 + (0.3 * num(({ const Value t136030[] = {sd_62291, Value(1685.0), Value(g_62326), Value(q2_62321)}; call(G.hash_226, undefined, t136030, uint32_t(4)); })))); })))); }); add(t136034, Value((1.6 * num(({ const Value t136033[] = {sd_62291, Value((1690.0 + q2_62321)), Value((X_62325 / (num(z_62284) * 0.1)))}; call(G.noise_227, undefined, t136033, uint32_t(3)); }))))); });
(void)({ const Value t136035 = l_62318; ({ const Value t136036[] = {listed({x_62328, y_62329, Value(on13_62323)})}; invoke(t136035, NM(2), SITE(92613), t136036, uint32_t(1)); }); });
(void)(on13_62323 = true);
}
} }
}
} }
(void)({ const Value t136037 = c2_62292; invoke(t136037, NM(159), SITE(92614), nullptr, uint32_t(0)); });
for (Walk t136038(l_62318); t136038.next();) { const Value t136039 = listOf(t136038.now()); Value x_62331 = element(t136039, 0.0); Value y_62332 = element(t136039, 1.0); Value on13_62333 = element(t136039, 2.0);
(void)({ const Value t136040 = c2_62292; const Value t136041 = element(t136040, (truthy(on13_62333) ? TX(102) : TX(103))); ({ const Value t136042[] = {x_62331, y_62332}; call(t136041, t136040, t136042, uint32_t(2)); }); });
}
(void)({ const Value t136050 = ({ const Value t136043[] = {({ const Value t136044 = K_62282; ({ const Value t136045[] = {z_62284, ({ const Value t136046 = K_62282; ({ const Value t136047[] = {({ const Value t136048 = get(K_62282, NM(171), SITE(92615)); ({ const Value t136049[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t136048, NM(267), SITE(92616), t136049, uint32_t(1)); }); }), Value(0.5)}; invoke(t136046, NM(281), SITE(92617), t136047, uint32_t(2)); }); })}; invoke(t136044, NM(284), SITE(92618), t136045, uint32_t(2)); }); }), Value(0.62)}; call(css12_62293, undefined, t136043, uint32_t(2)); }); set(c2_62292, NM(158), t136050, SITE(92619)); t136050; });
(void)({ const double t136051 = Jmax(0.7, (1.1 * m3_62294)); set(c2_62292, NM(162), Value(t136051), SITE(92620)); t136051; });
(void)({ const Value t136052 = c2_62292; invoke(t136052, NM(163), SITE(92621), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t136054 = ({ const Value t136053[] = {K_62282, TX(7258)}; call(G.has3_1822, undefined, t136053, uint32_t(2)); }); !truthy(t136054) ? t136054 : Value((equal(z_62284, Value(260.0)) || equal(z_62284, Value(150.0)))); }))) {
for (Walk t136055(({ const Value t136057 = (equal(z_62284, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t136057, NM(51), SITE(92622), nullptr, uint32_t(0)); })); t136055.next();) { const Value t136056 = listOf(t136055.now()); Value e_62334 = element(t136056, 0.0); Value zz_62335 = element(t136056, 1.0);
(void)f160(K_62282, made(SHAPE(1283), {zz_62335, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_62335) / 46.0)) | i32(0.0)))), Value(function(w9954, "has", 1, {}, 2)), G.strip_1826}));
}
}
if (truthy(({ const Value t136059 = ({ const Value t136058[] = {K_62282, TX(7258)}; call(G.has3_1822, undefined, t136058, uint32_t(2)); }); !truthy(t136059) ? t136059 : Value((equal(z_62284, Value(95.0)) || equal(z_62284, Value(68.0)))); }))) {
for (Walk t136060((equal(z_62284, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t136060.next();) { Value zz_62337 = t136060.now();
(void)f160(K_62282, made(SHAPE(1283), {zz_62337, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_62284, Value(68.0)) ? 1.0 : 0.0))), Value(function(w9955, "has", 1, {}, 2)), G.strip_1826}));
}
}
if (truthy(({ const Value t136062 = ({ const Value t136061[] = {K_62282, TX(2378)}; call(G.has3_1822, undefined, t136061, uint32_t(2)); }); !truthy(t136062) ? t136062 : Value(((equal(z_62284, Value(480.0)) || equal(z_62284, Value(900.0))) || equal(z_62284, Value(1800.0)))); }))) {
{
Value d_62340 = Value(array()); Value D9_62341 = Value(array());
{ double i_62347 = 0.0;
for (; less(Value(i_62347), N8_62286, 0); (i_62347 = (i_62347 + 1.0))) {
{
double X_62348 = (num(add(i0_62285, Value(i_62347))) * num(dx_62288)); Value w_62349 = f9956(X_62348, K_62282); double v_62350 = (truthy(w_62349) ? Jmax(0.0, (num(add(({ Value t136066 = ({ const Value t136064[] = {sd_62291, add(Value(1700.0), n3_62283), Value((X_62348 / (num(z_62284) * 0.34)))}; call(G.noise_227, undefined, t136064, uint32_t(3)); }); add(t136066, Value((0.5 * num(({ const Value t136065[] = {sd_62291, add(Value(1705.0), n3_62283), Value((X_62348 / (num(z_62284) * 0.1)))}; call(G.noise_227, undefined, t136065, uint32_t(3)); }))))); }), w_62349)) - 0.42)) : 0.0);
(void)({ const Value t136067 = d_62340; ({ const Value t136068[] = {Value(v_62350)}; invoke(t136067, NM(2), SITE(92623), t136068, uint32_t(1)); }); });
(void)({ const Value t136069 = D9_62341; ({ const Value t136070[] = {Value(((((Jmin(1.0, (v_62350 * 1.7)) * (0.72 + (0.5 * num(({ const Value t136071[] = {sd_62291, add(Value(1707.0), n3_62283), Value((X_62348 / (num(z_62284) * 0.07)))}; call(G.noise_227, undefined, t136071, uint32_t(3)); }))))) * num(z_62284)) * 0.07) * m3_62294))}; invoke(t136069, NM(2), SITE(92624), t136070, uint32_t(1)); }); });
}
} }
Value base10_62342 = ({ const Value t136072 = K_62282; ({ const Value t136073[] = {({ const Value t136074 = get(K_62282, NM(171), SITE(92625)); ({ const Value t136075[] = {(truthy(({ const Value t136080[] = {K_62282, TX(7259)}; call(G.has3_1822, undefined, t136080, uint32_t(2)); })) ? ({ const Value t136076 = K_62282; ({ const Value t136077[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_62282, NM(280), SITE(92626))) * 0.7))}; invoke(t136076, NM(234), SITE(92627), t136077, uint32_t(3)); }); }) : ({ const Value t136078 = K_62282; ({ const Value t136079[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_62282, NM(280), SITE(92628))) * 0.35))}; invoke(t136078, NM(234), SITE(92629), t136079, uint32_t(3)); }); }))}; invoke(t136074, NM(267), SITE(92630), t136075, uint32_t(1)); }); }), Value(0.45)}; invoke(t136072, NM(281), SITE(92631), t136073, uint32_t(2)); }); }); double R3_62343 = (equal(z_62284, Value(480.0)) ? 5.0 : (equal(z_62284, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_62353 = box(Value(0.0));
for (bool t136081 = false;; t136081 = true) { if (t136081) { e_62353 = box(e_62353->v); (e_62353->v = Value((num(e_62353->v) + 1.0)));
 } if (!less(e_62353->v, Value(R3_62343), 0)) break;
{
double a2_62354 = (-1.0);

(void)({ const Value t136082 = c2_62292; invoke(t136082, NM(159), SITE(92632), nullptr, uint32_t(0)); });
{ double i_62359 = 0.0;
for (; less(Value(i_62359), N8_62286, 2); (i_62359 = (i_62359 + 1.0))) {
{
if ((f9959(i_62359, N8_62286, d_62340, e_62353) && (a2_62354 < 0.0))) {
(void)(a2_62354 = i_62359);
}
if ((f9959(i_62359, N8_62286, d_62340, e_62353) || (a2_62354 < 0.0))) {
continue;
}
if ((({ double t136084 = i_62359; (t136084 - a2_62354); }) > 2.0)) {
{
(void)({ const Value t136085 = c2_62292; ({ const Value t136086[] = {add(x02_62287, Value((a2_62354 * num(SP_62289)))), f9960(a2_62354, Y_62290, D9_62341, e_62353, R3_62343)}; invoke(t136085, NM(166), SITE(92633), t136086, uint32_t(2)); }); });
{ double q2_62360 = (a2_62354 + 1.0);
for (; ({ double t136088 = q2_62360; (t136088 < i_62359); }); (q2_62360 = (q2_62360 + 1.0))) {
(void)({ const Value t136089 = c2_62292; ({ const Value t136090[] = {add(x02_62287, Value(((q2_62360 - 0.5) * num(SP_62289)))), Value(({ double t136093 = (num(({ Value t136091 = f9960(q2_62360, Y_62290, D9_62341, e_62353, R3_62343); add(t136091, f9960((q2_62360 - 1.0), Y_62290, D9_62341, e_62353, R3_62343)); })) / 2.0); (t136093 - (1.6 * ({ double t136092 = q2_62360; f9958(t136092, num(e_62353->v), d_62340, sd_62291, i0_62285, m3_62294); }))); })), add(x02_62287, Value((q2_62360 * num(SP_62289)))), Value(({ Value t136095 = f9960(q2_62360, Y_62290, D9_62341, e_62353, R3_62343); (num(t136095) - (0.2 * ({ double t136094 = q2_62360; f9958(t136094, num(e_62353->v), d_62340, sd_62291, i0_62285, m3_62294); }))); }))}; invoke(t136089, NM(212), SITE(92634), t136090, uint32_t(4)); }); });
} }
{ double q2_62361 = (i_62359 - 1.0);
for (; ({ double t136097 = q2_62361; (t136097 >= a2_62354); }); (q2_62361 = (q2_62361 - 1.0))) {
(void)({ const Value t136098 = c2_62292; ({ const Value t136099[] = {add(x02_62287, Value((q2_62361 * num(SP_62289)))), ({ Value t136102 = ({ Value t136100 = f9960(q2_62361, Y_62290, D9_62341, e_62353, R3_62343); add(t136100, Value((num(element(D9_62341, q2_62361)) / R3_62343))); }); add(t136102, Value(((0.5 + (2.4 * num(({ const Value t136101[] = {sd_62291, Value(1708.0), add(i0_62285, Value(q2_62361)), e_62353->v}; call(G.hash_226, undefined, t136101, uint32_t(4)); })))) * m3_62294))); })}; invoke(t136098, NM(165), SITE(92635), t136099, uint32_t(2)); }); });
} }
(void)({ const Value t136103 = c2_62292; invoke(t136103, NM(164), SITE(92636), nullptr, uint32_t(0)); });
}
}
(void)(a2_62354 = (-1.0));
}
} }
(void)({ const Value t136110 = ({ const Value t136104[] = {({ const Value t136105 = K_62282; ({ const Value t136106[] = {z_62284, ({ const Value t136107 = K_62282; ({ const Value t136108[] = {base10_62342, (truthy(double(i32(num(e_62353->v)) & i32(1.0))) ? G.BLACK2_395 : G.WHITE2_393), Value((truthy(double(i32(num(e_62353->v)) & i32(1.0))) ? 0.1 : ({ double t136109 = (0.035 * (R3_62343 - num(e_62353->v))); (t136109 * num(get(get(K_62282, NM(171), SITE(92637)), NM(263), SITE(92638)))); })))}; invoke(t136107, NM(234), SITE(92639), t136108, uint32_t(3)); }); })}; invoke(t136105, NM(284), SITE(92640), t136106, uint32_t(2)); }); })}; call(css12_62293, undefined, t136104, uint32_t(1)); }); set(c2_62292, NM(25), t136110, SITE(92641)); t136110; });
(void)({ const Value t136111[] = {Value(function(w9961, "", 0, {c2_62292}, 2))}; call(G.plain_440, undefined, t136111, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t136113 = ({ const Value t136112[] = {K_62282, TX(7259)}; call(G.has3_1822, undefined, t136112, uint32_t(2)); }); !truthy(t136113) ? t136113 : Value(equal(z_62284, Value(53.0))); }))) {
(void)f160(K_62282, made(SHAPE(1239), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w9962, "has", 1, {}, 2)), G.shore_1825}));
}
return undefined;
}
// middle 60779
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value world_62403 = c[0]; Value t_62404 = c[1]; 
if (truthy(get(t_62404, NM(94), SITE(92720)))) {
return null;
}
Value look7_62405 = ({ const Value t136229[] = {world_62403, Value((num(({ Value t136230 = get(t_62404, NM(77), SITE(92721)); add(t136230, get(t_62404, NM(75), SITE(92722))); })) / 2.0))}; call(G.lookOf4_1831, undefined, t136229, uint32_t(2)); }); bool chalet2_62406 = equal(look7_62405, TX(1879)); double G16_62407 = (chalet2_62406 ? 15.5 : 60.0); double g_62408 = Jround(((num(({ Value t136231 = get(t_62404, NM(77), SITE(92723)); add(t136231, get(t_62404, NM(75), SITE(92724))); })) / 2.0) / G16_62407)); double A3_62409 = (g_62408 * G16_62407); Value l_62410 = ({ const Value t136232 = world_62403; ({ const Value t136233[] = {Value((A3_62409 - 3000.0)), Value((A3_62409 + 3000.0))}; invoke(t136232, NM(74), SITE(92725), t136233, uint32_t(2)); }); });
if (chalet2_62406) {
{
const Value t136234 = listOf(f29(world_62403, t_62404)); Value a2_62413 = element(t136234, 0.0); Value b_62414 = element(t136234, 1.0);
return (truthy(({ const bool t136236 = (less(Value(A3_62409), a2_62413, 1) && less(Value(A3_62409), b_62414, 0)); !t136236 ? Value(t136236) : ({ const Value t136235[] = {l_62410, Value((A3_62409 + 7.0)), Value(22.0)}; call(G.clear_313, undefined, t136235, uint32_t(3)); }); })) ? made(SHAPE(1590), {TX(7260), Value(1.0), Value(A3_62409), Value(94.0), Value(std::fabs(g_62408))}) : null);
}
}
if (truthy(({ const Value t136242 = ({ const Value t136240 = ({ const Value t136239 = get(get(({ const Value t136237 = world_62403; ({ const Value t136238[] = {Value(A3_62409)}; invoke(t136237, NM(87), SITE(92726), t136238, uint32_t(1)); }); }), NM(90), SITE(92727)), NM(1510), SITE(92728)); truthy(t136239) ? t136239 : Value(less(Value(A3_62409), add(get(t_62404, NM(77), SITE(92729)), Value(90.0)), 2)); }); truthy(t136240) ? t136240 : Value(((A3_62409 + G16_62407) >= (num(get(t_62404, NM(75), SITE(92730))) - 110.0))); }); truthy(t136242) ? t136242 : Value(!truthy(({ const Value t136241[] = {l_62410, Value((A3_62409 + (G16_62407 / 2.0))), Value(46.0)}; call(G.clear_313, undefined, t136241, uint32_t(3)); }))); }))) {
return null;
}
Value what_62411 = ({ const Value t136243 = element(made(SHAPE(1591), {TX(7261), TX(1874)}), look7_62405); truthy(t136243) ? t136243 : TX(7260); }); bool lift6_62412 = equal(what_62411, TX(1874));
return made(SHAPE(1592), {what_62411, Value((A3_62409 + (lift6_62412 ? 22.0 : 8.0))), Value((lift6_62412 ? 74.0 : 92.0)), Value(double(i32(g_62408) & i32(1023.0))), Value(g_62408)});
}
// r 61402
Value f10033(double a2_62639, double b_62640, double t_62635, double up6_62634) { 
return listed({Value(((0.5 + (a2_62639 * std::cos(t_62635))) - (b_62640 * std::sin(t_62635)))), Value(((up6_62634 + ((a2_62639 * std::sin(t_62635)) * 0.8)) + ((b_62640 * std::cos(t_62635)) * 0.8)))});
}
// area 62072
Value w10099(const Call& c) { (void)c;   const Value c2_62880 = c.fn->held_()[0]; const Value X_62881 = c.fn->held_()[1]; const Value Y_62882 = c.fn->held_()[2]; const Value ink_62878 = c.fn->held_()[3]; const Value x_62875 = c.fn->held_()[4]; const Value m3_62877 = c.fn->held_()[5]; const Value dir_62879 = c.fn->held_()[6]; const Value y_62876 = c.fn->held_()[7];  Value l_62885 = c[0]; Value f3_62886 = c[1]; Value t137219 = c[2]; if (t137219.undef()) t137219 = Value(true); Value s2_62887 = t137219; 
(void)({ const Value t137220 = c2_62880; invoke(t137220, NM(159), SITE(93355), nullptr, uint32_t(0)); });
{ double i_62888 = 0.0;
for (; ({ double t137222 = i_62888; less(Value(t137222), lengthOf(l_62885, SITE(93356)), 0); }); (i_62888 = (i_62888 + 1.0))) {
(void)({ const Value t137223 = c2_62880; const Value t137224 = element(t137223, (truthy(i_62888) ? TX(102) : TX(103))); ({ const Value t137225[] = {f10097(element(element(l_62885, i_62888), 0.0), x_62875, m3_62877, dir_62879), Value(f10098(element(element(l_62885, i_62888), 1.0), y_62876, m3_62877))}; call(t137224, t137223, t137225, uint32_t(2)); }); });
} }
(void)({ const Value t137226 = c2_62880; invoke(t137226, NM(164), SITE(93357), nullptr, uint32_t(0)); });
(void)({ const Value t137227 = f3_62886; set(c2_62880, NM(25), t137227, SITE(93358)); t137227; });
(void)({ const Value t137228 = c2_62880; invoke(t137228, NM(161), SITE(93359), nullptr, uint32_t(0)); });
if (truthy(s2_62887)) {
{
(void)({ const Value t137229 = ink_62878; set(c2_62880, NM(158), t137229, SITE(93360)); t137229; });
(void)({ const Value t137230 = c2_62880; invoke(t137230, NM(163), SITE(93361), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// head3 62226
Value w10120(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63014 = c[0]; Value x_63015 = c[1]; Value y_63016 = c[2]; Value r_63017 = c[3]; Value n3_63018 = c[4]; 
Value l_63019 = Value(array());
{ double e_63020 = 0.0;
for (; less(Value(e_63020), n3_63018, 0); (e_63020 = (e_63020 + 1.0))) {
{
double a2_63021 = ({ double t137416 = (e_63020 / num(n3_63018)); (t137416 * G.TAU34_1884); }); double k_63022 = (num(r_63017) * ({ double t137418 = (truthy(double(i32(e_63020) & i32(1.0))) ? 0.8 : 1.04); (t137418 + (0.14 * (num(({ const Value t137417[] = {s2_63014, Value(e_63020), n3_63018}; call(G.hash_226, undefined, t137417, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t137419 = l_63019; ({ const Value t137420[] = {listed({add(x_63015, Value((std::cos(a2_63021) * k_63022))), Value(Jmax(0.02, num(add(y_63016, Value(((std::sin(a2_63021) * k_63022) * 0.8))))))})}; invoke(t137419, NM(2), SITE(93453), t137420, uint32_t(1)); }); });
}
} }
return l_63019;
}
// function 63797
Value w10247(const Call& c) { (void)c;     Value a2_63750 = c[0]; 
return listed({listed({a2_63750, Value(0.0)}), listed({a2_63750, Value(2.7)})});
}
// species 64807
Value w10337(const Call& c) { (void)c;     Value r_64092 = c[0]; 
return (less(r_64092, Value(0.74), 0) ? listed({TX(7719), Value(3.6), Value(9.5)}) : (less(r_64092, Value(0.86), 0) ? listed({TX(7541), Value(1.0), Value(2.2)}) : (less(r_64092, Value(0.94), 0) ? listed({TX(7542), Value(0.8), Value(1.7)}) : listed({TX(7720), Value(2.0), Value(4.0)}))));
}
// oldlodge 66614
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value K_64789 = c[0]; Value i_64790 = c[1]; Value T4_64791 = c[2]; 
Value o_64792 = ({ const Value t142046[] = {K_64789, i_64790, T4_64791, Value(18.0)}; call(G.across_1769, undefined, t142046, uint32_t(4)); });
if (!truthy(o_64792)) {
return undefined;
}
Value P14_64793 = ({ const Value t142047[] = {K_64789, get(o_64792, NM(830), SITE(96300)), made(SHAPE(1274), {Value(Jmax(1.0, (0.9 / num(get(get(o_64792, NM(830), SITE(96301)), NM(235), SITE(96302)))))), Value((less(({ const Value t142048 = T4_64791; ({ const Value t142049[] = {Value(1.0)}; invoke(t142048, NM(126), SITE(96303), t142049, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142047, uint32_t(3)); }); Value wood4_64794 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t142050(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t142050.next();) { const Value t142051 = listOf(t142050.now()); Value a2_64795 = element(t142051, 0.0); Value w_64796 = element(t142051, 1.0); Value h4_64797 = element(t142051, 2.0);
{
(void)({ const Value t142052 = P14_64793; ({ const Value t142053[] = {a2_64795, Value((-1.0)), w_64796, h4_64797, Value(8.0), wood4_64794, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t142052, NM(151), SITE(96304), t142053, uint32_t(9)); }); });
(void)({ const Value t142054 = P14_64793; ({ const Value t142055[] = {add(a2_64795, Value(2.0)), Value(1.4), Value(double(i32((num(w_64796) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_64790, NM(106), SITE(96305)), a2_64795)}; invoke(t142054, NM(254), SITE(96306), t142055, uint32_t(9)); }); });
}
}
for (Walk t142056(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t142056.next();) { Value a2_64798 = t142056.now();
{
(void)({ const Value t142057 = P14_64793; ({ const Value t142058[] = {a2_64798, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t142057, NM(82), SITE(96307), t142058, uint32_t(5)); }); });
if (less(get(get(K_64789, NM(120), SITE(96308)), NM(104), SITE(96309)), Value(8.0), 0)) {
(void)({ const Value t142059 = P14_64793; ({ const Value t142060[] = {add(a2_64798, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t142059, NM(260), SITE(96310), t142060, uint32_t(7)); }); });
}
}
}
(void)({ const Value t142061 = P14_64793; ({ const Value t142062[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t142061, NM(82), SITE(96311), t142062, uint32_t(5)); }); });
{ double e_64799 = 0.0;
for (; (e_64799 < 9.0); (e_64799 = (e_64799 + 1.0))) {
(void)({ const Value t142064 = P14_64793; ({ const Value t142065[] = {Value(((-66.0) + (e_64799 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t142066[] = {get(i_64790, NM(106), SITE(96312)), Value(e_64799)}; call(G.hash_226, undefined, t142066, uint32_t(2)); }))))), TX(105), Value(e_64799)}; invoke(t142064, NM(261), SITE(96313), t142065, uint32_t(5)); }); });
} }
(void)({ const Value t142067 = P14_64793; ({ const Value t142068[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142067, NM(82), SITE(96314), t142068, uint32_t(5)); }); });
(void)({ const Value t142069[] = {K_64789, P14_64793, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_405, undefined, t142069, uint32_t(6)); });
return undefined;
}
// boulders 67388
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value K_65320 = c[0]; Value q2_65321 = c[1]; Value T4_65322 = c[2]; 
Value P14_65323 = f126(K_65320, T4_65322, undefined); double n3_65324 = (3.0 + double(i32((num(({ const Value t143413 = T4_65322; ({ const Value t143414[] = {Value(1.0)}; invoke(t143413, NM(126), SITE(97153), t143414, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_65325 = ({ Value t143416; t143416 = ({ const Value t143417 = get(K_65320, NM(57), SITE(97154)); if (t143417.none()) goto L143415; get(t143417, NM(3000), SITE(97155)); }); L143415: t143416; }); Value c2_65326 = (truthy(g_65325) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t143418 = K_65320; ({ const Value t143419[] = {({ const Value t143420 = get(K_65320, NM(171), SITE(97156)); ({ const Value t143421[] = {({ const Value t143426 = ({ Value t143423; t143423 = ({ const Value t143425 = ({ Value t143424 = get(K_65320, NM(372), SITE(97157)); element(t143424, get(get(K_65320, NM(120), SITE(97158)), NM(376), SITE(97159))); }); if (t143425.none()) goto L143422; get(t143425, NM(339), SITE(97160)); }); L143422: t143423; }); truthy(t143426) ? t143426 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t143420, NM(267), SITE(97161), t143421, uint32_t(1)); }); }), Value(0.2)}; invoke(t143418, NM(281), SITE(97162), t143419, uint32_t(2)); }); }));
(void)({ const Value t143427 = T4_65322; ({ const Value t143428[] = {get(T4_65322, NM(7), SITE(97163)), get(T4_65322, NM(8), SITE(97164)), Value(3.4)}; invoke(t143427, NM(315), SITE(97165), t143428, uint32_t(3)); }); });
{ double e_65327 = 0.0;
for (; (e_65327 < n3_65324); (e_65327 = (e_65327 + 1.0))) {
(void)({ const Value t143430[] = {P14_65323, ({ double t143433 = (((e_65327 - (n3_65324 / 2.0)) + 0.5) * 2.0); add(Value(t143433), ({ const Value t143431 = T4_65322; ({ const Value t143432[] = {Value((e_65327 + 3.0))}; invoke(t143431, NM(126), SITE(97166), t143432, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_65327, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t143434 = T4_65322; ({ const Value t143435[] = {Value((e_65327 + 9.0))}; invoke(t143434, NM(126), SITE(97167), t143435, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t143436 = T4_65322; ({ const Value t143437[] = {Value((e_65327 + 15.0))}; invoke(t143436, NM(126), SITE(97168), t143437, uint32_t(1)); }); }))))), ({ Value t143438 = get(q2_65321, NM(110), SITE(97169)); add(t143438, Value(e_65327)); }), c2_65326}; call(G.rockOf_2079, undefined, t143430, uint32_t(7)); });
} }
(void)({ const Value t143439[] = {P14_65323, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t143440 = T4_65322; ({ const Value t143441[] = {Value(30.0)}; invoke(t143440, NM(126), SITE(97170), t143441, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_65321, NM(110), SITE(97171)), Value(40.0)), c2_65326}; call(G.rockOf_2079, undefined, t143439, uint32_t(7)); });
return undefined;
}
// cottontail 67427
Value w10562(const Call& c) { Globals& G = *now_; (void)c;     Value K_65347 = c[0]; Value q2_65348 = c[1]; 
(void)({ const Value t143484[] = {K_65347, q2_65348, TX(720), Value(2.0), Value(2.4), made(SHAPE(1659), {listed({TX(7798), TX(7799)}), Value(0.8), Value(1.0)})}; call(G.flock_2078, undefined, t143484, uint32_t(6)); });
return undefined;
}
// yardsale 67730
Value w10596(const Call& c) { Globals& G = *now_; (void)c;     Value K_65529 = c[0]; Value q2_65530 = c[1]; Value T4_65531 = c[2]; 
Value P14_65532 = f126(K_65529, T4_65531, undefined);
(void)({ const Value t143883[] = {P14_65532, Value((-3.4)), Value(2.4)}; call(G.table5_2076, undefined, t143883, uint32_t(3)); });
(void)({ const Value t143884[] = {P14_65532, Value(0.2), Value(2.4)}; call(G.table5_2076, undefined, t143884, uint32_t(3)); });
{ double e_65533 = 0.0;
for (; (e_65533 < 9.0); (e_65533 = (e_65533 + 1.0))) {
(void)({ const Value t143886 = P14_65532; ({ const Value t143887[] = {Value(({ double t143888 = ((-3.3) + (Jmod(e_65533, 5.0) * 0.46)); (t143888 + ((e_65533 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t143889[] = {Value(e_65533), get(q2_65530, NM(110), SITE(97446))}; call(G.hash_226, undefined, t143889, uint32_t(2)); }))))), ({ Value t143890 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t143890, Jmod(e_65533, 5.0)); }), Value(false)}; invoke(t143886, NM(82), SITE(97447), t143887, uint32_t(6)); }); });
} }
(void)({ const Value t143891 = P14_65532; ({ const Value t143892[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P14_65532, NM(239), SITE(97448)), Value(1.0)}; invoke(t143891, NM(246), SITE(97449), t143892, uint32_t(3)); }); });
{ double e_65534 = 0.0;
for (; (e_65534 < 5.0); (e_65534 = (e_65534 + 1.0))) {
(void)({ const Value t143894 = P14_65532; ({ const Value t143895[] = {Value((3.6 + (e_65534 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t143896 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t143896, e_65534); }), Value(false)}; invoke(t143894, NM(82), SITE(97450), t143895, uint32_t(6)); }); });
} }
(void)({ const Value t143897[] = {P14_65532, TX(7823), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_2074, undefined, t143897, uint32_t(7)); });
if (truthy(({ const Value t143898[] = {K_65529}; call(G.out5_2065, undefined, t143898, uint32_t(1)); }))) {
{ double e_65535 = 0.0;
for (; (e_65535 < 4.0); (e_65535 = (e_65535 + 1.0))) {
(void)({ const Value t143900[] = {K_65529, q2_65530, ({ Value t143901 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t143901, e_65535); }), made(SHAPE(1606), {Value((truthy(double(i32(e_65535) & i32(1.0))) ? (-1.0) : 1.0)), ((e_65535 == 1.0) ? TX(625) : TX(61)), ((e_65535 == 3.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_65535)}; call(G.one4_2068, undefined, t143900, uint32_t(5)); });
} }
}
return undefined;
}
// function 68950
Value w10725(const Call& c) { (void)c;   const double a2_66313 = num(c.fn->held_()[0]); const double w_66314 = num(c.fn->held_()[1]);  Value __66316 = c[0]; Value e_66317 = c[1]; 
return listed({listed({Value(a2_66313), Value((3.0 + (num(e_66317) * 0.5)))}), listed({Value((a2_66313 + w_66314)), Value((3.0 + (num(e_66317) * 0.5)))})});
}
// plain2 69327
Value w10745(const Call& c) { (void)c;     const Value t146222 = c[0]; needObject(t146222); Value t146223 = get(t146222, NM(197), SITE(98891)); if (t146223.undef()) t146223 = Value(420.0); Value near13_66407 = t146223; Value t146224 = get(t146222, NM(337), SITE(98892)); if (t146224.undef()) t146224 = Value(1000.0); Value far7_66408 = t146224; Value t146225 = get(t146222, NM(2156), SITE(98893)); if (t146225.undef()) t146225 = Value(0.016); Value fan3_66409 = t146225; Value t146226 = get(t146222, NM(4), SITE(98894)); if (t146226.undef()) t146226 = Value(9000.0); Value w_66410 = t146226; Value t146227 = get(t146222, NM(65), SITE(98895)); if (t146227.undef()) t146227 = Value(1.0); Value rough_66411 = t146227; Value t146228 = get(t146222, NM(84), SITE(98896)); if (t146228.undef()) t146228 = Value(0.0); Value side7_66412 = t146228; Value t146229 = get(t146222, NM(3013), SITE(98897)); if (t146229.undef()) t146229 = Value(0.0); Value crag2_66413 = t146229; 
return Value(function(w10746, "", 5, {side7_66412, rough_66411, fan3_66409, crag2_66413, near13_66407, far7_66408, w_66410}, 2));
}
// each 70300
Value w10852(const Call& c) { (void)c;   const Value K_66845 = c.fn->held_()[0]; const Value l_66849 = c.fn->held_()[1]; const Value T4_66847 = c.fn->held_()[2];  Value j_66852 = c[0]; 
return made(SHAPE(1716), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_66845, NM(123), SITE(99073))) * 0.7)), j_66852)))))), Value((equal(element(l_66849, j_66852), TX(1041)) ? (0.86 + (0.22 * num(({ const Value t146780 = T4_66847; ({ const Value t146781[] = {add(Value(20.0), j_66852)}; invoke(t146780, NM(126), SITE(99074), t146781, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t146782 = T4_66847; ({ const Value t146783[] = {add(Value(20.0), j_66852)}; invoke(t146782, NM(126), SITE(99075), t146783, uint32_t(1)); }); }))))))});
}
// each 70316
Value w10860(const Call& c) { (void)c;     Value j_66869 = c[0]; Value r_66870 = c[1]; 
return made(SHAPE(1723), {Value(!(Jmod(num(j_66869), 5.0) == 0.0))});
}
// function 70344
Value w10867(const Call& c) { (void)c;   const Value T4_66896 = c.fn->held_()[0]; const Value K_66894 = c.fn->held_()[1]; const Value q2_66895 = c.fn->held_()[2]; const Value P14_66897 = c.fn->held_()[3];  const Value t146863 = listOf(c[0]); Value a2_66900 = element(t146863, 0.0); Value b_66901 = element(t146863, 1.0); Value j_66902 = c[1]; 
return ({ const bool t146871 = less(({ const Value t146864 = T4_66896; ({ const Value t146865[] = {add(Value(9.0), j_66902)}; invoke(t146864, NM(126), SITE(99131), t146865, uint32_t(1)); }); }), Value(0.85), 0); !t146871 ? Value(t146871) : ({ const Value t146866 = K_66894; ({ const Value t146867[] = {TX(7949), add(get(q2_66895, NM(77), SITE(99132)), a2_66900), get(q2_66895, NM(108), SITE(99133)), made(SHAPE(1726), {Value((truthy(double(i32(num(j_66902)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t146868 = P14_66897; ({ const Value t146869[] = {b_66901}; invoke(t146868, NM(241), SITE(99134), t146869, uint32_t(1)); }); }), Value(((std::sin(({ double t146870 = (num(get(K_66894, NM(123), SITE(99135))) * 0.5); (t146870 + (num(j_66902) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t146866, NM(946), SITE(99136), t146867, uint32_t(4)); }); }); });
}
// lodge 71049
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value K_67421 = c[0]; Value i_67422 = c[1]; Value T4_67423 = c[2]; 
if (!truthy(({ const Value t148328[] = {K_67421, i_67422, Value((-44.0)), Value(44.0)}; call(G.wide2_2182, undefined, t148328, uint32_t(4)); }))) {
return undefined;
}
Value P14_67424 = ({ const Value t148329[] = {K_67421, i_67422, T4_67423}; call(G.at5_2181, undefined, t148329, uint32_t(3)); }); Value th2_67425 = ({ const Value t148330 = T4_67423; ({ const Value t148331[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t148330, NM(240), SITE(100065), t148331, uint32_t(1)); }); }); Value wood4_67426 = ({ const Value t148332 = T4_67423; ({ const Value t148333[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t148332, NM(240), SITE(100066), t148333, uint32_t(1)); }); }); Value n3_67427 = ({ const Value t148334[] = {K_67421, get(i_67422, NM(106), SITE(100067))}; call(G.lamp4_2145, undefined, t148334, uint32_t(2)); });
for (Walk t148335(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t148335.next();) { Value x_67428 = t148335.now();
{
(void)({ const Value t148336 = P14_67424; ({ const Value t148337[] = {Value((num(x_67428) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_67426}; invoke(t148336, NM(82), SITE(100068), t148337, uint32_t(5)); }); });
(void)({ const Value t148338 = P14_67424; ({ const Value t148339[] = {listed({listed({Value((num(x_67428) - 2.5)), Value(0.5)}), listed({Value((num(x_67428) - 2.6)), Value(2.4)}), listed({x_67428, Value(3.7)}), listed({add(x_67428, Value(2.6)), Value(2.4)}), listed({add(x_67428, Value(2.5)), Value(0.5)})}), ({ const Value t148340 = K_67421; ({ const Value t148341[] = {({ const Value t148342 = K_67421; ({ const Value t148343[] = {({ const Value t148344 = K_67421; ({ const Value t148345[] = {({ const Value t148346 = get(K_67421, NM(171), SITE(100069)); ({ const Value t148347[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t148346, NM(267), SITE(100070), t148347, uint32_t(1)); }); }), get(get(K_67421, NM(171), SITE(100071)), NM(78), SITE(100072)), Value((0.16 * (1.0 - num(n3_67427))))}; invoke(t148344, NM(234), SITE(100073), t148345, uint32_t(3)); }); }), G.WARM10_2150, Value((0.55 * num(n3_67427)))}; invoke(t148342, NM(234), SITE(100074), t148343, uint32_t(3)); }); })}; invoke(t148340, NM(233), SITE(100075), t148341, uint32_t(1)); }); })}; invoke(t148338, NM(245), SITE(100076), t148339, uint32_t(2)); }); });
(void)({ const Value t148348 = P14_67424; ({ const Value t148349[] = {listed({listed({Value((num(x_67428) - 0.6)), Value(0.5)}), listed({x_67428, Value(2.6)}), listed({add(x_67428, Value(0.6)), Value(0.5)})}), ({ const Value t148350 = T4_67423; ({ const Value t148351[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t148350, NM(240), SITE(100077), t148351, uint32_t(1)); }); })}; invoke(t148348, NM(245), SITE(100078), t148349, uint32_t(2)); }); });
}
}
(void)({ const Value t148352 = P14_67424; ({ const Value t148353[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_67426}; invoke(t148352, NM(82), SITE(100079), t148353, uint32_t(5)); }); });
(void)({ const Value t148354 = P14_67424; ({ const Value t148355[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t148356 = K_67421; ({ const Value t148357[] = {({ const Value t148358 = K_67421; ({ const Value t148359[] = {({ const Value t148360 = K_67421; ({ const Value t148361[] = {({ const Value t148362 = get(K_67421, NM(171), SITE(100080)); ({ const Value t148363[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t148362, NM(267), SITE(100081), t148363, uint32_t(1)); }); }), get(get(K_67421, NM(171), SITE(100082)), NM(78), SITE(100083)), Value((0.16 * (1.0 - num(n3_67427))))}; invoke(t148360, NM(234), SITE(100084), t148361, uint32_t(3)); }); }), G.WARM10_2150, Value((0.75 * num(n3_67427)))}; invoke(t148358, NM(234), SITE(100085), t148359, uint32_t(3)); }); })}; invoke(t148356, NM(233), SITE(100086), t148357, uint32_t(1)); }); })}; invoke(t148354, NM(82), SITE(100087), t148355, uint32_t(5)); }); });
(void)({ const Value t148364 = P14_67424; ({ const Value t148365[] = {({ const Value t148366 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t148367[] = {Value(function(w10970, "", 1, {}, 2))}; invoke(t148366, NM(16), SITE(100088), t148367, uint32_t(1)); }); }), wood4_67426, Value(Jmax(1.3, (0.24 * num(get(P14_67424, NM(235), SITE(100089))))))}; invoke(t148364, NM(246), SITE(100090), t148365, uint32_t(3)); }); });
(void)({ const Value t148368 = P14_67424; ({ const Value t148369[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_67425}; invoke(t148368, NM(245), SITE(100091), t148369, uint32_t(2)); }); });
(void)({ const Value t148370 = P14_67424; ({ const Value t148371[] = {({ const Value t148372 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t148373[] = {Value(function(w10971, "", 1, {}, 2))}; invoke(t148372, NM(16), SITE(100092), t148373, uint32_t(1)); }); }), ({ const Value t148374[] = {K_67421}; call(G.SKIRT_2178, undefined, t148374, uint32_t(1)); }), Value(0.8)}; invoke(t148370, NM(246), SITE(100093), t148371, uint32_t(3)); }); });
{ double j_67431 = 0.0;
for (; (j_67431 < 4.0); (j_67431 = (j_67431 + 1.0))) {
(void)({ const Value t148376 = K_67421; ({ const Value t148377[] = {Value(({ double t148378 = (num(get(i_67422, NM(77), SITE(100094))) - 9.0); (t148378 + (j_67431 * 5.0)); })), Value((num(get(i_67422, NM(108), SITE(100095))) - 1.0)), ({ Obj* t148379 = object(5); copyInto(t148379, ({ const Value t148380 = K_67421; ({ const Value t148381[] = {Value(Jmod(num(({ Value t148382 = get(i_67422, NM(106), SITE(100096)); add(t148382, Value(j_67431)); })), 71.0))}; invoke(t148380, NM(353), SITE(100097), t148381, uint32_t(1)); }); })); t148379->put(NM(113), TX(866)); t148379->put(NM(538), TX(928)); t148379->put(NM(143), Value((truthy(double(i32(j_67431) & i32(1.0))) ? 2.0 : 0.0))); t148379->put(NM(144), TX(1977)); Value{t148379}; })}; invoke(t148376, NM(125), SITE(100098), t148377, uint32_t(3)); }); });
} }
(void)({ const Value t148383 = K_67421; ({ const Value t148384[] = {made(SHAPE(434), {TX(237), add(get(i_67422, NM(77), SITE(100099)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(1975), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67422, NM(108), SITE(100100))) - 2.0)), get(get(K_67421, NM(119), SITE(100101)), NM(40), SITE(100102))}; invoke(t148383, NM(1476), SITE(100103), t148384, uint32_t(3)); }); });
if (less(n3_67427, Value(0.01), 1)) {
for (Walk t148385(listed({Value((-15.0)), Value(15.0)})); t148385.next();) { Value x_67432 = t148385.now();
(void)({ const Value t148386[] = {K_67421, ({ const Value t148387 = P14_67424; ({ const Value t148388[] = {x_67432}; invoke(t148387, NM(83), SITE(100104), t148388, uint32_t(1)); }); }), ({ const Value t148389 = P14_67424; ({ const Value t148390[] = {Value(2.2)}; invoke(t148389, NM(241), SITE(100105), t148390, uint32_t(1)); }); }), Value((3.0 * num(get(P14_67424, NM(235), SITE(100106))))), G.WARM10_2150, Value((0.5 * num(n3_67427)))}; call(G.glow_1893, undefined, t148386, uint32_t(6)); });
}
}
(void)({ double t148391 = (num(get(i_67422, NM(77), SITE(100107))) - 18.5); Value t148392 = get(i_67422, NM(108), SITE(100108)); Value t148393 = get(i_67422, NM(106), SITE(100109)); f2608(K_67421, TX(73), Value(t148391), t148392, Value(9.0), t148393, get(T4_67423, NM(240), SITE(100110)), undefined, undefined); });
return undefined;
}
// hand7 72316
Value f11078(double x_67964, double y_67965, double k_67966, Value q2_67967, Value P14_67961, Value S37_67960, Value mat5_67962) { 
(void)({ const Value t150053 = P14_67961; ({ const Value t150054[] = {listed({listed({listed({Value(x_67964), Value((y_67965 + (0.55 * k_67966)))}), listed({Value(x_67964), Value((y_67965 + (0.8 * k_67966)))})})}), get(S37_67960, NM(239), SITE(101232)), Value(1.4)}; invoke(t150053, NM(246), SITE(101233), t150054, uint32_t(3)); }); });
{ double e_67968 = 0.0;
for (; (e_67968 < 3.0); (e_67968 = (e_67968 + 1.0))) {
(void)({ const Value t150056 = P14_67961; ({ const Value t150057[] = {listed({listed({Value(((x_67964 - (0.3 * k_67966)) + (e_67968 * 0.02))), Value(((y_67965 + (0.42 * k_67966)) - ((e_67968 * 0.22) * k_67966)))}), listed({Value((x_67964 - (0.24 * k_67966))), Value(((y_67965 + (0.2 * k_67966)) - ((e_67968 * 0.22) * k_67966)))}), listed({Value(x_67964), Value(((y_67965 + (0.1 * k_67966)) - ((e_67968 * 0.22) * k_67966)))}), listed({Value((x_67964 + (0.24 * k_67966))), Value(((y_67965 + (0.2 * k_67966)) - ((e_67968 * 0.22) * k_67966)))}), listed({Value((x_67964 + (0.3 * k_67966))), Value(((y_67965 + (0.42 * k_67966)) - ((e_67968 * 0.22) * k_67966)))}), listed({Value(x_67964), Value(((y_67965 + (0.56 * k_67966)) - ((e_67968 * 0.22) * k_67966)))})}), ({ const Value t150058[] = {q2_67967}; call(mat5_67962, undefined, t150058, uint32_t(1)); }), Value((e_67968 < 2.0))}; invoke(t150056, NM(245), SITE(101234), t150057, uint32_t(3)); }); });
} }
return undefined;
}
// waterfall 73828
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value K_68497 = c[0]; Value i_68498 = c[1]; Value T4_68499 = c[2]; 
const Value t151322 = T4_68499; needObject(t151322); Value r_68500 = get(t151322, NM(126), SITE(101967)); Value P14_68501 = ({ const Value t151323[] = {K_68497, get(T4_68499, NM(83), SITE(101968)), add(get(T4_68499, NM(8), SITE(101969)), Value(1.0)), get(T4_68499, NM(235), SITE(101970)), get(T4_68499, NM(48), SITE(101971))}; call(G.pen5_2241, undefined, t151323, uint32_t(5)); }); const Value t151324 = K_68497; needObject(t151324); Value c2_68502 = get(t151324, NM(128), SITE(101972)); Value css12_68503 = get(t151324, NM(233), SITE(101973)); Value L3_68504 = get(t151324, NM(171), SITE(101974)); Value time_68505 = get(t151324, NM(123), SITE(101975)); double H6_68506 = (24.0 + (12.0 * num(({ const Value t151325[] = {Value(1.0)}; call(r_68500, undefined, t151325, uint32_t(1)); })))); Value st4_68507 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t151326[] = {Value(2.0)}; call(r_68500, undefined, t151326, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t151327[] = {Value(3.0)}; call(r_68500, undefined, t151327, uint32_t(1)); }))))), Value(1.0)}); double W8_68508 = (30.0 + (12.0 * num(({ const Value t151328[] = {Value(4.0)}; call(r_68500, undefined, t151328, uint32_t(1)); })))); Value face4_68509 = ({ const Value t151329 = T4_68499; ({ const Value t151330[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t151329, NM(240), SITE(101976), t151330, uint32_t(1)); }); }); Value wood4_68510 = ({ const Value t151331 = T4_68499; ({ const Value t151332[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t151331, NM(240), SITE(101977), t151332, uint32_t(1)); }); }); Value wood22_68511 = ({ const Value t151333 = T4_68499; ({ const Value t151334[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t151333, NM(240), SITE(101978), t151334, uint32_t(1)); }); }); Value out10_68512 = listed({listed({Value(((-W8_68508) * 1.5)), Value((-1.0))})}); double full_68513 = (0.6 + (0.4 * num(get(get(K_68497, NM(120), SITE(101979)), NM(488), SITE(101980)))));
{ double e_68516 = 0.0;
for (; (e_68516 <= 12.0); (e_68516 = (e_68516 + 1.0))) {
{
double u_68517 = (((e_68516 / 12.0) * 2.0) - 1.0);
(void)({ const Value t151336 = out10_68512; ({ const Value t151337[] = {listed({Value(((u_68517 * W8_68508) * (1.25 - (0.3 * (1.0 - std::fabs(u_68517)))))), Value(((H6_68506 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_68517), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t151338[] = {Value((10.0 + e_68516))}; call(r_68500, undefined, t151338, uint32_t(1)); })) - 0.5)))))})}; invoke(t151336, NM(2), SITE(101981), t151337, uint32_t(1)); }); });
}
} }
(void)({ const Value t151339 = out10_68512; ({ const Value t151340[] = {listed({Value((W8_68508 * 1.5)), Value((-1.0))})}; invoke(t151339, NM(2), SITE(101982), t151340, uint32_t(1)); }); });
(void)({ const double t151341 = 0.8; set(get(K_68497, NM(128), SITE(101983)), NM(162), Value(t151341), SITE(101984)); t151341; });
(void)({ const Value t151342 = P14_68501; ({ const Value t151343[] = {out10_68512, face4_68509}; invoke(t151342, NM(245), SITE(101985), t151343, uint32_t(2)); }); });
{ double e_68518 = 0.0;
for (; (e_68518 < 9.0); (e_68518 = (e_68518 + 1.0))) {
{
double a2_68519 = (((num(({ const Value t151345[] = {Value((30.0 + e_68518))}; call(r_68500, undefined, t151345, uint32_t(1)); })) - 0.5) * W8_68508) * 1.7); double h4_68520 = (H6_68506 * (0.2 + (0.5 * num(({ const Value t151346[] = {Value((40.0 + e_68518))}; call(r_68500, undefined, t151346, uint32_t(1)); })))));
(void)({ const Value t151347 = P14_68501; ({ const Value t151348[] = {listed({listed({listed({Value(a2_68519), Value(h4_68520)}), listed({Value((a2_68519 + (1.5 * (num(({ const Value t151349[] = {Value((50.0 + e_68518))}; call(r_68500, undefined, t151349, uint32_t(1)); })) - 0.5)))), Value((h4_68520 - (H6_68506 * 0.2)))})})}), ({ const Value t151350[] = {G.BLACK11_2233, Value(0.28)}; call(css12_68503, undefined, t151350, uint32_t(2)); }), Value(1.0)}; invoke(t151347, NM(246), SITE(101986), t151348, uint32_t(3)); }); });
}
} }
{ double e_68521 = 0.0;
for (; (e_68521 < 15.0); (e_68521 = (e_68521 + 1.0))) {
{
double u_68522 = (((e_68521 / 14.0) * 2.0) - 1.0); Value b_68523 = element(out10_68512, (1.0 + Jround(((u_68522 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_68523, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t151352 = P14_68501; ({ const Value t151353[] = {({ const Value t151354[] = {({ Value t151355 = get(i_68498, NM(106), SITE(101987)); add(t151355, Value(e_68521)); }), element(b_68523, 0.0), Value((Jmax(1.5, num(element(b_68523, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t151356[] = {Value((60.0 + e_68521))}; call(r_68500, undefined, t151356, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t151357[] = {Value((80.0 + e_68521))}; call(r_68500, undefined, t151357, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2255, undefined, t151354, uint32_t(7)); }), (truthy(double(i32(e_68521) & i32(1.0))) ? wood4_68510 : wood22_68511), Value(false)}; invoke(t151352, NM(245), SITE(101988), t151353, uint32_t(3)); }); });
}
} }
Value x02_68514 = ({ const Value t151358 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t151359[] = {Value(function(w11207, "", 2, {r_68500}, 2))}; invoke(t151358, NM(16), SITE(101989), t151359, uint32_t(1)); }); }); Value w_68515 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_68526 = 0.0;
for (; (e_68526 < 3.0); (e_68526 = (e_68526 + 1.0))) {
{
Value a2_68527 = element(x02_68514, e_68526); double top2_68528 = ((H6_68506 * (1.0 - num(element(st4_68507, e_68526)))) - 0.3); double bot_68529 = Jmax(0.0, (H6_68506 * (1.0 - num(element(st4_68507, (e_68526 + 1.0)))))); double q2_68530 = (num(element(w_68515, e_68526)) * full_68513);
(void)({ const Value t151361 = P14_68501; ({ const Value t151362[] = {listed({listed({Value((num(a2_68527) - (q2_68530 * 0.42))), Value(top2_68528)}), listed({add(a2_68527, Value((q2_68530 * 0.42))), Value(top2_68528)}), listed({add(a2_68527, Value((q2_68530 * 0.56))), Value(bot_68529)}), listed({Value((num(a2_68527) - (q2_68530 * 0.56))), Value(bot_68529)})}), ({ const Value t151363[] = {({ const Value t151364 = K_68497; ({ const Value t151365[] = {get(L3_68504, NM(274), SITE(101990)), G.WHITE12_2231, Value((0.3 + (0.5 * num(get(L3_68504, NM(263), SITE(101991))))))}; invoke(t151364, NM(234), SITE(101992), t151365, uint32_t(3)); }); }), Value(0.92)}; call(css12_68503, undefined, t151363, uint32_t(2)); }), Value(false)}; invoke(t151361, NM(245), SITE(101993), t151362, uint32_t(3)); }); });
Value l_68531 = Value(array());
{ double g_68532 = 0.0;
for (; (g_68532 < 7.0); (g_68532 = (g_68532 + 1.0))) {
{
double u_68533 = (((g_68532 + 0.5) / 7.0) - 0.5); double v_68534 = Jmod(num(({ double t151368 = (num(time_68505) * 0.55); add(Value(t151368), ({ const Value t151367[] = {Value(g_68532), Value(e_68526)}; call(G.hash_226, undefined, t151367, uint32_t(2)); })); })), 1.0);
(void)({ const Value t151369 = l_68531; ({ const Value t151370[] = {listed({listed({add(a2_68527, Value(((u_68533 * q2_68530) * 0.9))), ({ const Value t151371[] = {Value(top2_68528), Value(bot_68529), Value(v_68534)}; call(G.mix3_223, undefined, t151371, uint32_t(3)); })}), listed({add(a2_68527, Value((u_68533 * q2_68530))), ({ const Value t151372[] = {Value(top2_68528), Value(bot_68529), Value(Jmin(1.0, (v_68534 + 0.22)))}; call(G.mix3_223, undefined, t151372, uint32_t(3)); })})})}; invoke(t151369, NM(2), SITE(101994), t151370, uint32_t(1)); }); });
}
} }
(void)({ const Value t151373 = P14_68501; ({ const Value t151374[] = {l_68531, ({ const Value t151375[] = {({ const Value t151376 = K_68497; ({ const Value t151377[] = {get(L3_68504, NM(274), SITE(101995)), ({ const Value t151378 = face4_68509; !truthy(t151378) ? t151378 : get(L3_68504, NM(78), SITE(101996)); }), Value(0.3)}; invoke(t151376, NM(234), SITE(101997), t151377, uint32_t(3)); }); }), Value(0.4)}; call(css12_68503, undefined, t151375, uint32_t(2)); }), Value(0.8)}; invoke(t151373, NM(246), SITE(101998), t151374, uint32_t(3)); }); });
(void)({ const Value t151379 = P14_68501; ({ const Value t151380[] = {({ const Value t151381[] = {({ double t151382 = e_68526; add(Value(t151382), get(i_68498, NM(106), SITE(101999))); }), a2_68527, Value((bot_68529 + 0.1)), Value((q2_68530 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2255, undefined, t151381, uint32_t(7)); }), ({ const Value t151383[] = {({ const Value t151384 = K_68497; ({ const Value t151385[] = {get(L3_68504, NM(274), SITE(102000)), G.WHITE12_2231, Value((0.4 + (0.4 * num(get(L3_68504, NM(263), SITE(102001))))))}; invoke(t151384, NM(234), SITE(102002), t151385, uint32_t(3)); }); }), Value(0.75)}; call(css12_68503, undefined, t151383, uint32_t(2)); }), Value(false)}; invoke(t151379, NM(245), SITE(102003), t151380, uint32_t(3)); }); });
if ((e_68526 < 2.0)) {
{
(void)({ const Value t151386 = P14_68501; ({ const Value t151387[] = {({ const Value t151388[] = {({ double t151389 = (e_68526 * 7.0); add(Value(t151389), get(i_68498, NM(106), SITE(102004))); }), Value(((num(a2_68527) - q2_68530) - 2.2)), Value((bot_68529 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t151388, uint32_t(7)); }), wood4_68510, Value(false)}; invoke(t151386, NM(245), SITE(102005), t151387, uint32_t(3)); }); });
(void)({ const Value t151390 = P14_68501; ({ const Value t151391[] = {({ const Value t151392[] = {({ double t151393 = (e_68526 * 9.0); add(Value(t151393), get(i_68498, NM(106), SITE(102006))); }), add(add(a2_68527, Value(q2_68530)), Value(2.0)), Value((bot_68529 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t151392, uint32_t(7)); }), wood22_68511, Value(false)}; invoke(t151390, NM(245), SITE(102007), t151391, uint32_t(3)); }); });
}
}
}
} }
{ double e_68535 = 0.0;
for (; (e_68535 < 4.0); (e_68535 = (e_68535 + 1.0))) {
{
Value u_68536 = f58(time_68505, 0.07, e_68535, Value(4.0), undefined);
(void)({ const Value t151398 = ({ const Value t151395[] = {({ const Value t151396 = K_68497; ({ const Value t151397[] = {get(L3_68504, NM(274), SITE(102008)), G.WHITE12_2231, Value((0.5 * num(get(L3_68504, NM(263), SITE(102009)))))}; invoke(t151396, NM(234), SITE(102010), t151397, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_68536) * M_PI))))}; call(css12_68503, undefined, t151395, uint32_t(2)); }); set(c2_68502, NM(25), t151398, SITE(102011)); t151398; });
(void)({ const Value t151399 = c2_68502; invoke(t151399, NM(159), SITE(102012), nullptr, uint32_t(0)); });
(void)({ const Value t151400 = c2_68502; ({ const Value t151401[] = {({ const Value t151402 = P14_68501; ({ const Value t151403[] = {({ Value t151404 = add(element(x02_68514, 2.0), Value(2.0)); add(t151404, Value((num(u_68536) * 9.0))); })}; invoke(t151402, NM(83), SITE(102013), t151403, uint32_t(1)); }); }), ({ const Value t151405 = P14_68501; ({ const Value t151406[] = {Value((1.5 + (num(u_68536) * 5.0)))}; invoke(t151405, NM(241), SITE(102014), t151406, uint32_t(1)); }); }), Value(({ double t151407 = (3.0 + (num(u_68536) * 6.0)); (t151407 * num(get(T4_68499, NM(235), SITE(102015)))); })), Value(({ double t151408 = (2.0 + (num(u_68536) * 3.0)); (t151408 * num(get(T4_68499, NM(235), SITE(102016)))); })), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t151400, NM(160), SITE(102017), t151401, uint32_t(7)); }); });
(void)({ const Value t151409 = c2_68502; invoke(t151409, NM(161), SITE(102018), nullptr, uint32_t(0)); });
}
} }
{ double e_68537 = 0.0;
for (; (e_68537 < 7.0); (e_68537 = (e_68537 + 1.0))) {
(void)({ const Value t151411 = P14_68501; ({ const Value t151412[] = {({ const Value t151413[] = {({ double t151414 = (e_68537 + 40.0); add(Value(t151414), get(i_68498, NM(106), SITE(102019))); }), Value((((((e_68537 / 6.0) * 2.0) - 1.0) * W8_68508) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t151415[] = {Value((90.0 + e_68537))}; call(r_68500, undefined, t151415, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t151416[] = {Value((100.0 + e_68537))}; call(r_68500, undefined, t151416, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2255, undefined, t151413, uint32_t(7)); }), (truthy(double(i32(e_68537) & i32(1.0))) ? wood22_68511 : wood4_68510), Value(false)}; invoke(t151411, NM(245), SITE(102020), t151412, uint32_t(3)); }); });
} }
return undefined;
}
// treefern 75454
Value w11317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69495 = c[0]; 
Value m3_69496 = listed({({ const Value t154336[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2252, undefined, t154336, uint32_t(6)); })});
{ double i_69498 = 0.0;
for (; (i_69498 < 9.0); (i_69498 = (i_69498 + 1.0))) {
{
Value a2_69499 = ({ Value t154340 = ({ const Value t154338[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_69498 / 8.0))}; call(G.mix3_223, undefined, t154338, uint32_t(3)); }); add(t154340, Value((0.12 * (num(({ const Value t154339[] = {s2_69495, Value(i_69498)}; call(G.hash_226, undefined, t154339, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154341 = m3_69496; ({ const Value t154342[] = {({ const Value t154343[] = {Value(0.0), Value(0.72), a2_69499, Value((0.44 + (0.08 * num(({ const Value t154344[] = {s2_69495, Value(i_69498), Value(2.0)}; call(G.hash_226, undefined, t154344, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_69499)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2256, undefined, t154343, uint32_t(7)); })}; invoke(t154341, NM(2), SITE(104011), t154342, uint32_t(1)); }); });
}
} }
Value g_69497 = ({ const Value t154345[] = {m3_69496}; call(G.many3_2251, undefined, t154345, uint32_t(1)); });
(void)({ const Value t154346 = element(m3_69496, 0.0); set(g_69497, NM(209), t154346, SITE(104012)); t154346; });
return g_69497;
}
// function 75469
Value w11322(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_69500 = c.fn->held_()[0];  Value j_69503 = c[0]; 
return listed({Value((num(({ Value t154356 = add(j_69503, Value(0.5)); add(t154356, Value((0.3 * (num(({ const Value t154355[] = {sd_69500, Value(2300.0), j_69503}; call(G.hash_226, undefined, t154355, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t154357[] = {sd_69500, Value(2301.0), j_69503}; call(G.hash_226, undefined, t154357, uint32_t(3)); })))))});
}
// tapper 76995
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value K_70243 = c[0]; Value q2_70244 = c[1]; Value T4_70245 = c[2]; 
Value f3_70246 = get(T4_70245, NM(161), SITE(105312)); const Value t156559 = K_70243; needObject(t156559); Value L3_70247 = get(t156559, NM(171), SITE(105313)); const Value t156561 = listOf(({ const Value t156560[] = {K_70243, get(q2_70244, NM(77), SITE(105314)), get(q2_70244, NM(108), SITE(105315))}; call(G.foot4_2283, undefined, t156560, uint32_t(3)); })); Value x_70248 = element(t156561, 0.0); Value y_70249 = element(t156561, 1.0); Value m3_70250 = element(t156561, 2.0); Value P14_70251 = ({ const Value t156562[] = {K_70243, x_70248, y_70249, m3_70250, get(T4_70245, NM(239), SITE(105316))}; call(G.pen5_2241, undefined, t156562, uint32_t(5)); });
(void)({ const Value t156563 = K_70243; ({ const Value t156564[] = {get(q2_70244, NM(77), SITE(105317)), get(q2_70244, NM(108), SITE(105318)), ({ Obj* t156565 = object(4); copyInto(t156565, ({ const Value t156566 = K_70243; ({ const Value t156567[] = {get(q2_70244, NM(110), SITE(105319))}; invoke(t156566, NM(353), SITE(105320), t156567, uint32_t(1)); }); })); t156565->put(NM(113), TX(625)); t156565->put(NM(114), Value(1.0)); t156565->put(NM(143), Value(1.0)); Value{t156565}; })}; invoke(t156563, NM(125), SITE(105321), t156564, uint32_t(3)); }); });
(void)({ const Value t156568 = P14_70251; ({ const Value t156569[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t156570[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_70246, undefined, t156570, uint32_t(1)); })}; invoke(t156568, NM(245), SITE(105322), t156569, uint32_t(2)); }); });
(void)({ const Value t156571 = P14_70251; ({ const Value t156572[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t156573[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_70246, undefined, t156573, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_70250))))}; invoke(t156571, NM(246), SITE(105323), t156572, uint32_t(3)); }); });
{ double e_70252 = 0.0;
for (; (e_70252 < 6.0); (e_70252 = (e_70252 + 1.0))) {
(void)({ const Value t156575 = P14_70251; ({ const Value t156576[] = {Value(((-1.7) + (e_70252 * 1.0))), Value(({ double t156579 = (9.9 + (1.5 * std::sin((((e_70252 + 0.5) / 6.0) * M_PI)))); (t156579 + (0.4 * num(({ const Value t156577 = T4_70245; ({ const Value t156578[] = {Value((20.0 + e_70252))}; invoke(t156577, NM(126), SITE(105324), t156578, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t156580 = T4_70245; ({ const Value t156581[] = {Value((30.0 + e_70252))}; invoke(t156580, NM(126), SITE(105325), t156581, uint32_t(1)); }); }))))), ({ const Value t156582[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_70246, undefined, t156582, uint32_t(1)); }), Value(false)}; invoke(t156575, NM(231), SITE(105326), t156576, uint32_t(5)); }); });
} }
(void)({ const Value t156583 = P14_70251; ({ const Value t156584[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t156585[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_70246, undefined, t156585, uint32_t(1)); }), Value(1.4)}; invoke(t156583, NM(246), SITE(105327), t156584, uint32_t(3)); }); });
(void)({ const Value t156586 = P14_70251; ({ const Value t156587[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t156588[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_70246, undefined, t156588, uint32_t(1)); })}; invoke(t156586, NM(82), SITE(105328), t156587, uint32_t(5)); }); });
(void)({ const Value t156589 = P14_70251; ({ const Value t156590[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t156591[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_70246, undefined, t156591, uint32_t(1)); })}; invoke(t156589, NM(245), SITE(105329), t156590, uint32_t(2)); }); });
if (less(({ const Value t156592 = T4_70245; ({ const Value t156593[] = {Value(1.0)}; invoke(t156592, NM(126), SITE(105330), t156593, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156594 = K_70243; ({ const Value t156595[] = {made(SHAPE(434), {TX(1160), Value((num(get(q2_70244, NM(77), SITE(105331))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t156597 = G.BIKES_2295; element(t156597, ({ double t156596 = Jmod(num(get(q2_70244, NM(110), SITE(105332))), 7.0); (t156596 + ((Jmod(num(get(q2_70244, NM(110), SITE(105333))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_70244, NM(108), SITE(105334)), ({ const Value t156598[] = {K_70243, q2_70244}; call(G.verge3_2338, undefined, t156598, uint32_t(2)); })}; invoke(t156594, NM(1476), SITE(105335), t156595, uint32_t(3)); }); });
}
if (less(get(L3_70247, NM(203), SITE(105336)), Value(0.01), 1)) {
{
(void)({ const Value t156599[] = {K_70243, ({ const Value t156600 = P14_70251; ({ const Value t156601[] = {Value(0.55)}; invoke(t156600, NM(83), SITE(105337), t156601, uint32_t(1)); }); }), ({ const Value t156602 = P14_70251; ({ const Value t156603[] = {Value(1.3)}; invoke(t156602, NM(241), SITE(105338), t156603, uint32_t(1)); }); }), Value((1.9 * num(m3_70250))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L3_70247, NM(203), SITE(105339)))))}; call(G.glow2_2242, undefined, t156599, uint32_t(6)); });
(void)({ const Value t156604[] = {K_70243, P14_70251, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2292, undefined, t156604, uint32_t(6)); });
}
}
return undefined;
}
// function 77202
Value w11427(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70376 = c.fn->held_()[0]; const Value P14_70377 = c.fn->held_()[1];  const Value t156919 = listOf(c[0]); Value x_70380 = element(t156919, 0.0); Value y_70381 = element(t156919, 1.0); 
return listed({Value(({ double t156921 = (num(x_70380) * (-num(({ const Value t156920[] = {K_70376}; call(G.sunSide2_2245, undefined, t156920, uint32_t(1)); })))); (t156921 * num(get(P14_70377, NM(114), SITE(105564)))); })), y_70381});
}
// u 77753
double f11454(double y_70539) { 
return (2.7 - (0.06 * y_70539));
}
// granaries 78115
Value w11489(const Call& c) { Globals& G = *now_; (void)c;     Value K_70809 = c[0]; Value i_70810 = c[1]; Value T4_70811 = c[2]; 
const Value t158079 = T4_70811; needObject(t158079); Value r_70812 = get(t158079, NM(126), SITE(106157)); Value P14_70813 = ({ const Value t158080[] = {K_70809, T4_70811, ({ const Value t158081[] = {T4_70811}; call(G.flip_2353, undefined, t158081, uint32_t(1)); })}; call(G.P02_2350, undefined, t158080, uint32_t(3)); }); Value hat3_70814 = ({ const Value t158082 = T4_70811; ({ const Value t158083[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t158082, NM(240), SITE(106158), t158083, uint32_t(1)); }); });
{ Box* e_70815 = box(Value(0.0));
for (bool t158084 = false;; t158084 = true) { if (t158084) { e_70815 = box(e_70815->v); (e_70815->v = Value((num(e_70815->v) + 1.0)));
 } if (!less(e_70815->v, Value(4.0), 0)) break;
{
Value Q2_70816 = ({ const Value t158085[] = {K_70809, ({ const Value t158086 = P14_70813; ({ const Value t158087[] = {Value(((-26.0) + (num(e_70815->v) * 17.0)))}; invoke(t158086, NM(83), SITE(106159), t158087, uint32_t(1)); }); }), ({ const Value t158088 = P14_70813; ({ const Value t158089[] = {Value(0.0)}; invoke(t158088, NM(241), SITE(106160), t158089, uint32_t(1)); }); }), get(T4_70811, NM(235), SITE(106161)), get(T4_70811, NM(48), SITE(106162))}; call(G.pen5_2241, undefined, t158085, uint32_t(5)); });
(void)({ Value t158094 = get(T4_70811, NM(240), SITE(106163)); Value t158095 = Value(function(w11490, "", 1, {r_70812, Value(reinterpret_cast<uint64_t>(e_70815), 0)}, 2)); double t158096 = (7.0 + (2.0 * num(({ const Value t158090[] = {e_70815->v}; call(r_70812, undefined, t158090, uint32_t(1)); })))); Value t158097 = add(Value(3.0), ({ const Value t158091[] = {add(e_70815->v, Value(5.0))}; call(r_70812, undefined, t158091, uint32_t(1)); })); f2855(K_70809, Q2_70816, t158094, t158095, Value(t158096), t158097, ({ Value t158093 = G.MUD_2367; element(t158093, double(i32((num(({ const Value t158092[] = {add(e_70815->v, Value(10.0))}; call(r_70812, undefined, t158092, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_70818 = 0.0;
for (; (e_70818 < 8.0); (e_70818 = (e_70818 + 1.0))) {
{
double a2_70819 = ({ double t158100 = ((-30.0) + (e_70818 * 8.4)); (t158100 + (2.0 * num(({ const Value t158099[] = {Value((e_70818 + 20.0))}; call(r_70812, undefined, t158099, uint32_t(1)); })))); }); double h4_70820 = (2.6 + (1.4 * num(({ const Value t158101[] = {Value((e_70818 + 30.0))}; call(r_70812, undefined, t158101, uint32_t(1)); })))); double w_70821 = (1.3 + (0.3 * num(({ const Value t158102[] = {Value((e_70818 + 40.0))}; call(r_70812, undefined, t158102, uint32_t(1)); }))));
(void)({ const Value t158103 = P14_70813; ({ const Value t158104[] = {listed({listed({listed({Value((a2_70819 - (w_70821 * 0.7))), Value(0.0)}), listed({Value((a2_70819 - (w_70821 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_70819 + (w_70821 * 0.7))), Value(0.0)}), listed({Value((a2_70819 + (w_70821 * 0.7))), Value(0.5)})})}), ({ const Value t158105 = T4_70811; ({ const Value t158106[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t158105, NM(240), SITE(106164), t158106, uint32_t(1)); }); }), Value(1.6)}; invoke(t158103, NM(246), SITE(106165), t158104, uint32_t(3)); }); });
(void)({ const Value t158107 = P14_70813; ({ const Value t158108[] = {listed({listed({Value((a2_70819 - w_70821)), Value(0.4)}), listed({Value((a2_70819 - (w_70821 * 1.15))), Value((h4_70820 * 0.7)), Value((a2_70819 - (w_70821 * 0.8))), Value(h4_70820)}), listed({Value((a2_70819 + (w_70821 * 0.8))), Value(h4_70820)}), listed({Value((a2_70819 + (w_70821 * 1.15))), Value((h4_70820 * 0.7)), Value((a2_70819 + w_70821)), Value(0.4)})}), ({ const Value t158109 = T4_70811; ({ const Value t158110[] = {({ Value t158112 = G.MUD_2367; element(t158112, double(i32((num(({ const Value t158111[] = {Value((e_70818 + 50.0))}; call(r_70812, undefined, t158111, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t158109, NM(240), SITE(106166), t158110, uint32_t(1)); }); })}; invoke(t158107, NM(481), SITE(106167), t158108, uint32_t(2)); }); });
(void)({ const Value t158113 = P14_70813; ({ const Value t158114[] = {listed({listed({Value((a2_70819 - (w_70821 * 1.3))), Value((h4_70820 - 0.3))}), listed({Value(a2_70819), Value((h4_70820 + 2.1))}), listed({Value((a2_70819 + (w_70821 * 1.3))), Value((h4_70820 - 0.3))})}), hat3_70814}; invoke(t158113, NM(245), SITE(106168), t158114, uint32_t(2)); }); });
(void)({ const Value t158115 = P14_70813; ({ const Value t158116[] = {Value((a2_70819 - 0.25)), Value((h4_70820 * 0.6)), Value(0.5), Value(0.5), ({ const Value t158117[] = {K_70809, Value(0.5)}; call(G.shade6_2352, undefined, t158117, uint32_t(2)); })}; invoke(t158115, NM(82), SITE(106169), t158116, uint32_t(5)); }); });
}
} }
(void)({ Value t158119 = ({ Value t158118 = get(i_70810, NM(77), SITE(106170)); add(t158118, Value((num(get(P14_70813, NM(114), SITE(106171))) * 36.0))); }); Value t158120 = add(get(i_70810, NM(108), SITE(106172)), Value(1.0)); double t158121 = double(i32(num(get(i_70810, NM(106), SITE(106173)))) & i32(7.0)); f2608(K_70809, TX(73), t158119, t158120, Value(8.0), Value(t158121), get(T4_70811, NM(240), SITE(106174)), undefined, undefined); });
(void)({ const Value t158122[] = {K_70809, ({ const Value t158123[] = {K_70809, get(i_70810, NM(106), SITE(106175))}; call(G.day10_2144, undefined, t158123, uint32_t(2)); }), Value(function(w11491, "", 0, {K_70809, i_70810}, 2))}; call(G.show_2146, undefined, t158122, uint32_t(3)); });
return undefined;
}
// longhorns 78539
Value w11535(const Call& c) { Globals& G = *now_; (void)c;     Value K_71105 = c[0]; Value q2_71106 = c[1]; Value T4_71107 = c[2]; 
double dir_71108 = (less(({ const Value t159020 = T4_71107; ({ const Value t159021[] = {Value(1.0)}; invoke(t159020, NM(126), SITE(106777), t159021, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159023 = listOf(({ const Value t159022[] = {K_71105, T4_71107, Value(0.7), Value(36.0)}; call(G.pace2_2378, undefined, t159022, uint32_t(4)); })); Value u_71109 = element(t159023, 0.0); Value a2_71110 = element(t159023, 1.0); double n3_71111 = (4.0 + double(i32((num(({ const Value t159024 = T4_71107; ({ const Value t159025[] = {Value(2.0)}; invoke(t159024, NM(126), SITE(106778), t159025, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t159026[] = {K_71105, a2_71110, Value(function(w11536, "", 0, {Value(n3_71111), K_71105, q2_71106, Value(dir_71108), u_71109, T4_71107}, 2))}; call(G.faded_2379, undefined, t159026, uint32_t(3)); });
return undefined;
}
// dry 78907
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value d_71322 = c[0]; 
return Value(((0.16 * num(({ const Value t159383[] = {d_71322}; call(G.green2_2384, undefined, t159383, uint32_t(1)); }))) - 0.42));
}
// kinds 80280
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value R3_71512 = c[0]; 
return ({ Value t159878 = G.POOL_2431; element(t159878, (equal(get(R3_71512, NM(91), SITE(107261)), TX(39)) ? TX(2) : ({ const Value t159877 = get(R3_71512, NM(91), SITE(107259)); truthy(t159877) ? t159877 : (equal(get(R3_71512, NM(64), SITE(107260)), TX(8138)) ? TX(52) : TX(2)); }))); });
}
// baldcypress 81493
Value w11761(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160549[] = {Value(5.0), ({ const Value t160550[] = {G.baldcypress_2491}; call(G.mid3_2266, undefined, t160550, uint32_t(1)); })}; call(G.set6_2249, undefined, t160549, uint32_t(2)); });
}
// turn 81867
Value w11776(const Call& c) { (void)c;     Value t_71911 = c[0]; Value v_71912 = c[1]; Value half5_71913 = c[2]; 
double T4_71914 = ((2.0 * num(half5_71913)) / num(v_71912)); double q2_71915 = Jmod((Jmod((num(t_71911) / T4_71914), 2.0) + 2.0), 2.0);
return ((q2_71915 < 1.0) ? listed({Value((((q2_71915 * 2.0) - 1.0) * num(half5_71913))), Value(1.0)}) : listed({Value(((3.0 - (q2_71915 * 2.0)) * num(half5_71913))), Value((-1.0))}));
}
// shades 82794
Value w11848(const Call& c) { Globals& G = *now_; (void)c;     Value K_72547 = c[0]; Value q2_72548 = c[1]; Value T4_72549 = c[2]; 
const Value t162763 = T4_72549; needObject(t162763); Value r_72550 = get(t162763, NM(126), SITE(108889)); Value m3_72551 = get(t162763, NM(235), SITE(108890)); Value f3_72552 = get(T4_72549, NM(161), SITE(108891)); Value two7_72553 = ({ Value t162765 = G.SHADE_2475; element(t162765, double(i32((num(({ const Value t162764[] = {Value(1.0)}; call(r_72550, undefined, t162764, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_72554 = ({ const Value t162766[] = {K_72547, T4_72549}; call(G.small6_2480, undefined, t162766, uint32_t(2)); });
{ double j_72556 = 0.0;
for (; (j_72556 < 7.0); (j_72556 = (j_72556 + 1.0))) {
{
double a2_72557 = ((-9.0) + (j_72556 * 3.0)); Value col_72558 = (less(({ const Value t162771[] = {Value(2.0)}; call(r_72550, undefined, t162771, uint32_t(1)); }), Value(0.6), 0) ? two7_72553 : ({ Value t162770 = G.SHADE_2475; element(t162770, Jmod(({ double t162769 = j_72556; (t162769 + double(i32((num(({ const Value t162768[] = {Value(3.0)}; call(r_72550, undefined, t162768, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t162772[] = {Value((10.0 + j_72556))}; call(r_72550, undefined, t162772, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t162773 = T4_72549; ({ const Value t162774[] = {({ const Value t162775 = P14_72554; ({ const Value t162776[] = {Value((a2_72557 + 0.8))}; invoke(t162775, NM(83), SITE(108892), t162776, uint32_t(1)); }); }), get(T4_72549, NM(8), SITE(108893)), Value(1.3)}; invoke(t162773, NM(315), SITE(108894), t162774, uint32_t(3)); }); });
(void)({ const Value t162777[] = {P14_72554, Value((a2_72557 - 0.7)), ({ const Value t162778[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72552, undefined, t162778, uint32_t(1)); }), Value(true)}; call(G.lounger_2515, undefined, t162777, uint32_t(4)); });
(void)({ const Value t162779[] = {P14_72554, Value((a2_72557 + 1.5)), ({ const Value t162780[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72552, undefined, t162780, uint32_t(1)); }), Value(less(({ const Value t162781[] = {Value((20.0 + j_72556))}; call(r_72550, undefined, t162781, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2515, undefined, t162779, uint32_t(4)); });
(void)({ const Value t162782[] = {K_72547, P14_72554, Value(a2_72557), Value(2.1), ({ const Value t162783[] = {col_72558}; call(f3_72552, undefined, t162783, uint32_t(1)); })}; call(G.parasol2_2516, undefined, t162782, uint32_t(5)); });
if (less(({ const Value t162784[] = {Value((30.0 + j_72556))}; call(r_72550, undefined, t162784, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t162785 = P14_72554; ({ const Value t162786[] = {Value((a2_72557 + 0.3)), Value(0.92), Value(0.13), ({ const Value t162787[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_72552, undefined, t162787, uint32_t(1)); }), Value(false)}; invoke(t162785, NM(231), SITE(108895), t162786, uint32_t(5)); }); });
(void)({ const Value t162788 = P14_72554; ({ const Value t162789[] = {listed({listed({listed({Value((a2_72557 - 1.4)), Value(0.42)}), listed({Value((a2_72557 - 0.4)), Value(0.46)}), listed({Value((a2_72557 + 0.2)), Value(0.8)})})}), ({ const Value t162790[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_72552, undefined, t162790, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_72551))))}; invoke(t162788, NM(246), SITE(108896), t162789, uint32_t(3)); }); });
(void)({ const Value t162791 = P14_72554; ({ const Value t162792[] = {listed({listed({listed({Value((a2_72557 - 0.7)), Value(0.46)}), listed({Value((a2_72557 - 0.3)), Value(0.48)})})}), ({ const Value t162793[] = {({ Value t162794 = G.SHADE_2475; element(t162794, Jmod(((j_72556 * 2.0) + 1.0), 6.0)); })}; call(f3_72552, undefined, t162793, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_72551))))}; invoke(t162791, NM(246), SITE(108897), t162792, uint32_t(3)); }); });
}
}
}
} }
double n3_72555 = double(i32((3.0 + (num(({ const Value t162795[] = {Value(5.0)}; call(r_72550, undefined, t162795, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_72559 = 0.0;
for (; (j_72559 < n3_72555); (j_72559 = (j_72559 + 1.0))) {
(void)({ const Value t162797[] = {K_72547, Value(({ double t162801 = ({ double t162799 = (num(get(q2_72548, NM(77), SITE(108898))) - 14.0); (t162799 + (30.0 * num(({ const Value t162798[] = {Value((40.0 + j_72559))}; call(r_72550, undefined, t162798, uint32_t(1)); })))); }); (t162801 + std::sin(({ double t162800 = (num(get(K_72547, NM(123), SITE(108899))) * 0.2); (t162800 + j_72559); }))); })), Value((124.0 + (30.0 * num(({ const Value t162802[] = {Value((50.0 + j_72559))}; call(r_72550, undefined, t162802, uint32_t(1)); }))))), Value(j_72559)}; call(G.swimmer_2517, undefined, t162797, uint32_t(4)); });
} }
return undefined;
}
// keydeer 83031
Value w11874(const Call& c) { Globals& G = *now_; (void)c;     Value K_72755 = c[0]; Value q2_72756 = c[1]; Value T4_72757 = c[2]; 
double n3_72758 = (1.0 + double(i32((num(({ const Value t163278 = T4_72757; ({ const Value t163279[] = {Value(1.0)}; invoke(t163278, NM(126), SITE(109248), t163279, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72760 = 0.0;
for (; (j_72760 < n3_72758); (j_72760 = (j_72760 + 1.0))) {
(void)({ const Value t163281 = K_72755; ({ const Value t163282[] = {TX(1827), ({ Value t163283 = get(q2_72756, NM(77), SITE(109249)); add(t163283, Value((j_72760 * 1.8))); }), ({ Value t163284 = get(q2_72756, NM(108), SITE(109250)); add(t163284, Value((0.4 * j_72760))); }), made(SHAPE(1816), {Value((less(({ const Value t163285 = T4_72757; ({ const Value t163286[] = {Value((4.0 + j_72760))}; invoke(t163285, NM(126), SITE(109251), t163286, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163287 = (num(get(K_72755, NM(123), SITE(109252))) * 0.3); (t163287 + (j_72760 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8300), Value(({ double t163288 = (num(get(K_72755, NM(123), SITE(109253))) * 2.0); (t163288 + j_72760); }))})}; invoke(t163281, NM(946), SITE(109254), t163282, uint32_t(4)); }); });
} }
Value P14_72759 = ({ const Value t163289[] = {K_72755, T4_72757}; call(G.small6_2480, undefined, t163289, uint32_t(2)); });
(void)({ const Value t163290 = P14_72759; ({ const Value t163291[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t163292 = T4_72757; ({ const Value t163293[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t163292, NM(161), SITE(109255), t163293, uint32_t(1)); }); }), Value(1.6)}; invoke(t163290, NM(246), SITE(109256), t163291, uint32_t(3)); }); });
(void)({ const Value t163294 = P14_72759; ({ const Value t163295[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t163296 = T4_72757; ({ const Value t163297[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t163296, NM(161), SITE(109257), t163297, uint32_t(1)); }); })}; invoke(t163294, NM(245), SITE(109258), t163295, uint32_t(2)); }); });
(void)({ const Value t163298 = P14_72759; ({ const Value t163299[] = {TX(8301), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t163300 = K_72755; ({ const Value t163301[] = {G.BLACK14_2470}; invoke(t163300, NM(233), SITE(109259), t163301, uint32_t(1)); }); })}; invoke(t163298, NM(37), SITE(109260), t163299, uint32_t(5)); }); });
return undefined;
}
// oakgate 84902
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value K_73567 = c[0]; Value i_73568 = c[1]; Value T4_73569 = c[2]; 
Value P14_73570 = ({ const Value t165674[] = {K_73567, T4_73569}; call(G.P04_2543, undefined, t165674, uint32_t(2)); }); Value mat5_73571 = get(T4_73569, NM(240), SITE(110646)); Value br_73572 = ({ const Value t165675[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_73571, undefined, t165675, uint32_t(1)); }); Value w_73573 = ({ const Value t165676[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_73571, undefined, t165676, uint32_t(1)); });
for (Walk t165677(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t165677.next();) { const Value t165678 = listOf(t165677.now()); Value x_73574 = element(t165678, 0.0); Value z_73575 = element(t165678, 1.0); Value h4_73576 = element(t165678, 2.0);
{
Value zz_73577 = add(get(i_73568, NM(108), SITE(110647)), z_73575); Value Q2_73578 = ({ const Value t165679[] = {K_73567, ({ const Value t165680 = K_73567; ({ const Value t165681[] = {add(get(i_73568, NM(77), SITE(110648)), x_73574), zz_73577}; invoke(t165680, NM(296), SITE(110649), t165681, uint32_t(2)); }); }), add(({ const Value t165682 = K_73567; ({ const Value t165683[] = {({ const Value t165684 = get(K_73567, NM(78), SITE(110650)); ({ const Value t165685[] = {add(get(i_73568, NM(77), SITE(110651)), x_73574), zz_73577}; invoke(t165684, NM(53), SITE(110652), t165685, uint32_t(2)); }); }), zz_73577}; invoke(t165682, NM(297), SITE(110653), t165683, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t165686 = get(K_73567, NM(181), SITE(110654)); (num(t165686) / num(add(zz_73577, get(K_73567, NM(285), SITE(110655))))); })), get(T4_73569, NM(48), SITE(110656))}; call(G.pen5_2241, undefined, t165679, uint32_t(5)); });
(void)({ double t165696 = double(i32(num(({ Value t165687 = get(i_73568, NM(106), SITE(110657)); add(t165687, Value((num(x_73574) * 3.0))); }))) | i32(0.0)); f2912(K_73567, Q2_73578, Value(0.0), h4_73576, Value(t165696), ({ const Value t165688 = K_73567; ({ const Value t165689[] = {({ const Value t165690 = K_73567; ({ const Value t165691[] = {({ const Value t165692 = K_73567; ({ const Value t165693[] = {zz_73577, ({ const Value t165694 = get(K_73567, NM(171), SITE(110658)); ({ const Value t165695[] = {G.OAK_2540}; invoke(t165694, NM(267), SITE(110659), t165695, uint32_t(1)); }); })}; invoke(t165692, NM(284), SITE(110660), t165693, uint32_t(2)); }); }), get(get(K_73567, NM(171), SITE(110661)), NM(78), SITE(110662)), Value((0.3 * (1.0 - num(get(get(K_73567, NM(171), SITE(110663)), NM(263), SITE(110664))))))}; invoke(t165690, NM(234), SITE(110665), t165691, uint32_t(3)); }); })}; invoke(t165688, NM(233), SITE(110666), t165689, uint32_t(1)); }); }), TX(2050)); });
}
}
(void)({ const Value t165697 = P14_73570; ({ const Value t165698[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t165699[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_73571, undefined, t165699, uint32_t(1)); }), Value(false)}; invoke(t165697, NM(245), SITE(110667), t165698, uint32_t(3)); }); });
for (Walk t165700(listed({Value((-1.0)), Value(1.0)})); t165700.next();) { Value d_73579 = t165700.now();
{
(void)({ const Value t165701 = P14_73570; ({ const Value t165702[] = {listed({listed({Value((num(d_73579) * 4.6)), Value(0.0)}), listed({Value((num(d_73579) * 4.6)), Value(1.8)}), listed({Value((num(d_73579) * 9.0)), Value(1.7), Value((num(d_73579) * 13.0)), Value(1.0)}), listed({Value((num(d_73579) * 13.0)), Value(0.0)})}), br_73572}; invoke(t165701, NM(481), SITE(110668), t165702, uint32_t(2)); }); });
(void)({ const Value t165703 = P14_73570; ({ const Value t165704[] = {Value(((num(d_73579) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_73572}; invoke(t165703, NM(82), SITE(110669), t165704, uint32_t(5)); }); });
(void)({ const Value t165705 = P14_73570; ({ const Value t165706[] = {Value(((num(d_73579) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_73573}; invoke(t165705, NM(82), SITE(110670), t165706, uint32_t(5)); }); });
(void)({ const Value t165707 = P14_73570; ({ const Value t165708[] = {Value((num(d_73579) * 5.0)), Value(4.0), Value(0.42), w_73573}; invoke(t165707, NM(231), SITE(110671), t165708, uint32_t(4)); }); });
(void)({ const Value t165709 = P14_73570; ({ const Value t165710[] = {({ Arr* t165711 = array(4); t165711->push(listed({listed({Value((num(d_73579) * 4.1)), Value(0.2)}), listed({Value((num(d_73579) * 4.1)), Value(2.6)})})); t165711->push(listed({listed({Value((num(d_73579) * 4.1)), Value(2.6)}), listed({Value((num(d_73579) * 1.2)), Value(3.0)})})); t165711->push(listed({listed({Value((num(d_73579) * 4.1)), Value(0.4)}), listed({Value((num(d_73579) * 1.2)), Value(0.4)})})); spread(t165711, ({ const Value t165712 = global(NM(154), SITE(110672)); ({ const Value t165713[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12004, "", 2, {d_73579}, 2))}; invoke(t165712, NM(100), SITE(110673), t165713, uint32_t(2)); }); })); Value{t165711}; }), ({ const Value t165714[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_73571, undefined, t165714, uint32_t(1)); }), Value(1.1)}; invoke(t165709, NM(246), SITE(110674), t165710, uint32_t(3)); }); });
}
}
(void)({ const Value t165715 = P14_73570; ({ const Value t165716[] = {({ Value t165717 = listed({TX(8356), TX(8357), TX(8358), TX(8359)}); element(t165717, Jmod(num(get(i_73568, NM(106), SITE(110675))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_73573}; invoke(t165715, NM(37), SITE(110676), t165716, uint32_t(5)); }); });
(void)({ const Value t165718[] = {K_73567, P14_73570, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165718, uint32_t(6)); });
return undefined;
}
// manatees 85537
Value w12073(const Call& c) { Globals& G = *now_; (void)c;     Value K_74041 = c[0]; Value q2_74042 = c[1]; Value T4_74043 = c[2]; 
double n3_74044 = (1.0 + double(i32((num(({ const Value t167239 = T4_74043; ({ const Value t167240[] = {Value(1.0)}; invoke(t167239, NM(126), SITE(111488), t167240, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74045 = 0.0;
for (; (e_74045 < n3_74044); (e_74045 = (e_74045 + 1.0))) {
{
Value z_74046 = ({ Value t167242 = get(q2_74042, NM(108), SITE(111489)); add(t167242, Value((e_74045 * 3.2))); }); const Value t167247 = listOf(({ const Value t167243[] = {({ Value t167246 = get(K_74041, NM(123), SITE(111490)); add(t167246, Value((num(({ const Value t167244 = T4_74043; ({ const Value t167245[] = {Value((e_74045 + 4.0))}; invoke(t167244, NM(126), SITE(111491), t167245, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2512, undefined, t167243, uint32_t(3)); })); Value u_74047 = element(t167247, 0.0); Value dir_74048 = element(t167247, 1.0); Value X_74049 = ({ Value t167248 = add(get(q2_74042, NM(77), SITE(111492)), u_74047); add(t167248, Value((e_74045 * 3.0))); });
(void)({ Value t167255 = ({ const Value t167249 = K_74041; ({ const Value t167250[] = {X_74049, z_74046}; invoke(t167249, NM(296), SITE(111493), t167250, uint32_t(2)); }); }); Value t167256 = ({ const Value t167251 = K_74041; ({ const Value t167252[] = {({ const Value t167253[] = {K_74041, X_74049}; call(G.levOf_2572, undefined, t167253, uint32_t(2)); }), z_74046}; invoke(t167251, NM(297), SITE(111494), t167252, uint32_t(2)); }); }); double t167257 = ({ Value t167254 = get(K_74041, NM(181), SITE(111495)); (num(t167254) / num(add(z_74046, get(K_74041, NM(285), SITE(111496))))); }); f2987(K_74041, t167255, t167256, t167257, dir_74048, ((e_74045 == 1.0) ? 0.55 : 1.0), T4_74043); });
}
} }
return undefined;
}
// function 86753
Value w12185(const Call& c) { Globals& G = *now_; (void)c;     Value e_74487 = c[0]; 
return ({ const Value t168301 = ({ const Value t168300[] = {e_74487}; call(G.night6_2619, undefined, t168300, uint32_t(1)); }); !truthy(t168301) ? t168301 : Value(less(get(get(e_74487, NM(120), SITE(112104)), NM(103), SITE(112105)), Value(0.05), 0)); });
}
// place3 87143
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value g_74528 = c[0]; Value t_74529 = c[1]; 
double q2_74530 = (num(t_74529) - num(get(g_74528, NM(122), SITE(112161))));
return listed({({ Value t168350 = get(g_74528, NM(83), SITE(112162)); add(t168350, Value((num(get(g_74528, NM(7), SITE(112163))) * q2_74530))); }), Value(Jmax(0.0, ({ double t168351 = (num(get(g_74528, NM(8), SITE(112164))) * q2_74530); (t168351 - (((G.G7_2636 / 2.0) * q2_74530) * q2_74530)); })))});
}
// text 87685
Value w12265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_74775 = c[0]; Value x_74776 = c[1]; Value y_74777 = c[2]; Value h4_74778 = c[3]; Value v_74779 = c[4]; Value t168743 = c[5]; if (t168743.undef()) t168743 = Value(700.0); Value w_74780 = t168743; Value t168744 = c[6]; if (t168744.undef()) t168744 = TX(11); Value al_74781 = t168744; 
const Value t168745 = self; needObject(t168745); Value c2_74782 = get(t168745, NM(128), SITE(112444));
(void)({ const Value t168746 = c2_74782; invoke(t168746, NM(31), SITE(112445), nullptr, uint32_t(0)); });
(void)({ const Value t168747 = c2_74782; ({ const Value t168748[] = {x_74776, y_74777}; invoke(t168747, NM(180), SITE(112446), t168748, uint32_t(2)); }); });
(void)({ const Value t168749 = c2_74782; ({ const Value t168750[] = {Value(1.0), Value((-1.0))}; invoke(t168749, NM(155), SITE(112447), t168750, uint32_t(2)); }); });
(void)({ const Value t168751 = glue({w_74780, TX(197), h4_74778, TX(5037)}); set(c2_74782, NM(24), t168751, SITE(112448)); t168751; });
(void)({ const Value t168752 = al_74781; set(c2_74782, NM(28), t168752, SITE(112449)); t168752; });
if (truthy(get(self, NM(115), SITE(112450)))) {
{
(void)({ const Value t168754 = ({ const Value t168753[] = {v_74779, Value(0.8)}; call(G.css3_2681, undefined, t168753, uint32_t(2)); }); set(c2_74782, NM(33), t168754, SITE(112451)); t168754; });
(void)({ const double t168755 = 5.0; set(c2_74782, NM(34), Value(t168755), SITE(112452)); t168755; });
}
}
(void)({ const Value t168758 = ({ const Value t168756 = self; ({ const Value t168757[] = {v_74779, Value(1.0), Value(0.8)}; invoke(t168756, NM(101), SITE(112453), t168757, uint32_t(3)); }); }); set(c2_74782, NM(25), t168758, SITE(112454)); t168758; });
(void)({ const Value t168759 = c2_74782; ({ const Value t168760[] = {t_74775, Value(0.0), Value(0.0)}; invoke(t168759, NM(29), SITE(112455), t168760, uint32_t(3)); }); });
(void)({ const Value t168761 = c2_74782; invoke(t168761, NM(38), SITE(112456), nullptr, uint32_t(0)); });
return undefined;
}
// r 88197
Value f12322(double i_75131, Value sd_75118, Box* s2_75121) { Globals& G = *now_; 
return ({ const Value t169454[] = {add(sd_75118, Value((num(s2_75121->v) * 11.0))), Value(63.0), Value(i_75131)}; call(G.hash_226, undefined, t169454, uint32_t(3)); });
}
// sport 88279
Value w12331(const Call& c) { (void)c;     Value r_75167 = c[0]; 
return Value((8.0 + (2.4 * num(r_75167))));
}
// goal 88352
Value w12340(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75201 = c[0]; Value w_75202 = c[1]; 
(void)({ const Value t169627 = B12_75201; ({ const Value t169628[] = {listed({listed({Value(((-num(w_75202)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_75202)) / 2.0)), Value(2.44)}), listed({Value((num(w_75202) / 2.0)), Value(2.44)}), listed({Value((num(w_75202) / 2.0)), Value(0.0)})}), G.WHITE17_2703, Value(0.12)}; invoke(t169627, NM(48), SITE(112798), t169628, uint32_t(3)); }); });
{ double x_75203 = ((-num(w_75202)) / 2.0);
for (; ({ double t169630 = x_75203; (t169630 <= (num(w_75202) / 2.0)); }); (void)(x_75203 = (x_75203 + 0.3))) {
(void)({ const Value t169631 = B12_75201; ({ const Value t169632[] = {listed({listed({Value(x_75203), Value(0.0)}), listed({Value(x_75203), Value(2.44)})}), G.WHITE17_2703, Value(0.02), Value(0.5)}; invoke(t169631, NM(48), SITE(112799), t169632, uint32_t(4)); }); });
} }
{ double y_75204 = 0.3;
for (; (y_75204 < 2.4); (void)(y_75204 = (y_75204 + 0.3))) {
(void)({ const Value t169634 = B12_75201; ({ const Value t169635[] = {listed({listed({Value(((-num(w_75202)) / 2.0)), Value(y_75204)}), listed({Value((num(w_75202) / 2.0)), Value(y_75204)})}), G.WHITE17_2703, Value(0.02), Value(0.5)}; invoke(t169634, NM(48), SITE(112800), t169635, uint32_t(4)); }); });
} }
return undefined;
}
// class 88591
Value w12375(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75338 = c[0]; 
if ((!truthy(get(E2_75338, NM(263), SITE(113032))) || less(get(E2_75338, NM(923), SITE(113033)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t169994 = E2_75338; ({ const Value t169995[] = {Value(1.0), Value((-2.2)), made(SHAPE(1840), {TX(470), Value(1.0), Value(0.0)})}; invoke(t169994, NM(909), SITE(113034), t169995, uint32_t(3)); }); });
{ double k_75339 = 0.0;
for (; (k_75339 < 6.0); (k_75339 = (k_75339 + 1.0))) {
(void)({ const Value t169997[] = {E2_75338, Value((2.0 + k_75339)), Value(((-0.8) + (k_75339 * 0.62))), made(SHAPE(1850), {({ Value t169998 = listed({TX(60), TX(790), TX(58), TX(60), TX(790), TX(920)}); element(t169998, k_75339); }), Value((-1.0)), TX(837)})}; call(G.kid2_2729, undefined, t169997, uint32_t(4)); });
} }
return undefined;
}
// gauge 91087
Value w12494(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75679 = c[0]; 
(void)({ const Value t170633[] = {B12_75679, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170633, uint32_t(3)); });
(void)({ const Value t170634 = B12_75679; ({ const Value t170635[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t170634, NM(231), SITE(113490), t170635, uint32_t(5)); }); });
(void)({ const Value t170636 = B12_75679; ({ const Value t170637[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t170636, NM(231), SITE(113491), t170637, uint32_t(4)); }); });
Value c2_75680 = get(B12_75679, NM(128), SITE(113492));
{ double i_75681 = 0.0;
for (; (i_75681 <= 40.0); (i_75681 = (i_75681 + 1.0))) {
{
double a2_75682 = (M_PI * (1.25 - ((1.5 * i_75681) / 40.0))); double r_75683 = (truthy(Jmod(i_75681, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t170639 = B12_75679; ({ const Value t170640[] = {listed({listed({Value(((-1.6) + (std::cos(a2_75682) * r_75683))), Value((3.2 + (std::sin(a2_75682) * r_75683)))}), listed({Value(((-1.6) + (std::cos(a2_75682) * 1.36))), Value((3.2 + (std::sin(a2_75682) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_75681, 5.0)) ? 0.03 : 0.06))}; invoke(t170639, NM(48), SITE(113493), t170640, uint32_t(3)); }); });
}
} }
(void)({ const Value t170641 = c2_75680; invoke(t170641, NM(159), SITE(113494), nullptr, uint32_t(0)); });
(void)({ const Value t170642 = c2_75680; ({ const Value t170643[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t170642, NM(175), SITE(113495), t170643, uint32_t(5)); }); });
(void)({ const Value t170646 = ({ const Value t170644 = B12_75679; ({ const Value t170645[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t170644, NM(554), SITE(113496), t170645, uint32_t(1)); }); }); set(c2_75680, NM(158), t170646, SITE(113497)); t170646; });
(void)({ const double t170647 = 0.12; set(c2_75680, NM(162), Value(t170647), SITE(113498)); t170647; });
(void)({ const Value t170648 = c2_75680; invoke(t170648, NM(163), SITE(113499), nullptr, uint32_t(0)); });
(void)({ const Value t170649 = B12_75679; ({ const Value t170650[] = {TX(8511), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t170649, NM(37), SITE(113500), t170650, uint32_t(5)); }); });
for (Walk t170651(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(8512)}), listed({Value(20.0), TX(8513)}), listed({Value(30.0), TX(8514)}), listed({Value(40.0), TX(8515)})})); t170651.next();) { const Value t170652 = listOf(t170651.now()); Value i_75684 = element(t170652, 0.0); Value t_75685 = element(t170652, 1.0);
{
double a2_75686 = (M_PI * (1.25 - ((1.5 * num(i_75684)) / 40.0)));
(void)({ const Value t170653 = B12_75679; ({ const Value t170654[] = {t_75685, Value(((-1.6) + (std::cos(a2_75686) * 0.9))), Value((3.12 + (std::sin(a2_75686) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t170653, NM(37), SITE(113501), t170654, uint32_t(6)); }); });
}
}
(void)({ const Value t170655 = B12_75679; ({ const Value t170656[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t170655, NM(48), SITE(113502), t170656, uint32_t(3)); }); });
(void)({ const Value t170657 = B12_75679; ({ const Value t170658[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t170657, NM(82), SITE(113503), t170658, uint32_t(6)); }); });
for (Walk t170659(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t170659.next();) { const Value t170660 = listOf(t170659.now()); Value x_75687 = element(t170660, 0.0); Value y_75688 = element(t170660, 1.0);
(void)({ const Value t170661 = B12_75679; ({ const Value t170662[] = {x_75687, y_75688, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t170661, NM(231), SITE(113504), t170662, uint32_t(5)); }); });
}
{ double e_75689 = 0.0;
for (; (e_75689 < 5.0); (e_75689 = (e_75689 + 1.0))) {
(void)({ const Value t170664 = B12_75679; ({ const Value t170665[] = {Value((1.95 + (e_75689 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t170666 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t170666, Jmod(e_75689, 3.0)); })}; invoke(t170664, NM(82), SITE(113505), t170665, uint32_t(5)); }); });
} }
(void)({ const Value t170667 = B12_75679; ({ const Value t170668[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t170667, NM(82), SITE(113506), t170668, uint32_t(5)); }); });
(void)({ const Value t170669[] = {B12_75679, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2825, undefined, t170669, uint32_t(4)); });
(void)({ const Value t170670[] = {B12_75679, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170670, uint32_t(2)); });
return undefined;
}
// sunmast 91858
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value K_75916 = c[0]; Value i_75917 = c[1]; Value T4_75918 = c[2]; 
Value P14_75919 = ({ const Value t171220[] = {K_75916, i_75917, T4_75918}; call(G.begin2_2900, undefined, t171220, uint32_t(3)); }); Value mat5_75920 = ({ const Value t171221[] = {K_75916, T4_75918}; call(G.matOf_2917, undefined, t171221, uint32_t(2)); }); double n3_75921 = (3.0 + Jmod(num(get(i_75917, NM(106), SITE(113795))), 3.0));
{ double e_75922 = 0.0;
for (; (e_75922 < n3_75921); (e_75922 = (e_75922 + 1.0))) {
{
double x_75923 = ((e_75922 - ((n3_75921 - 1.0) / 2.0)) * 27.0); double h4_75924 = (24.0 + (5.0 * num(({ const Value t171223[] = {get(i_75917, NM(106), SITE(113796)), Value(e_75922)}; call(G.hash_226, undefined, t171223, uint32_t(2)); })))); double a2_75925 = (0.35 + (0.65 * std::fabs(std::cos(({ double t171227 = ({ Value t171226 = get(get(get(K_75916, NM(321), SITE(113797)), NM(262), SITE(113798)), NM(327), SITE(113799)); (num(t171226) - num(({ const Value t171224 = get(K_75916, NM(119), SITE(113800)); ({ const Value t171225[] = {get(i_75917, NM(77), SITE(113801))}; invoke(t171224, NM(411), SITE(113802), t171225, uint32_t(1)); }); }))); }); (t171227 + (e_75922 * 0.04)); }))))); double w_75926 = (4.4 * a2_75925);
(void)({ const Value t171228 = P14_75919; ({ const Value t171229[] = {listed({listed({listed({Value((x_75923 - 3.4)), Value(0.0)}), listed({Value(x_75923), Value(4.0)})}), listed({listed({Value((x_75923 + 3.4)), Value(0.0)}), listed({Value(x_75923), Value(4.0)})}), listed({listed({Value(x_75923), Value(0.0)}), listed({Value(x_75923), Value((h4_75924 + 1.4))})})}), ({ const Value t171230[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_75920, undefined, t171230, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_75919, NM(235), SITE(113803))))))}; invoke(t171228, NM(246), SITE(113804), t171229, uint32_t(3)); }); });
(void)({ const Value t171231 = P14_75919; ({ const Value t171232[] = {Value((x_75923 - w_75926)), Value(5.4), Value((2.0 * w_75926)), Value((h4_75924 - 5.4)), ({ const Value t171233[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_75920, undefined, t171233, uint32_t(1)); })}; invoke(t171231, NM(82), SITE(113805), t171232, uint32_t(5)); }); });
Value l_75927 = listed({listed({listed({Value(x_75923), Value(5.4)}), listed({Value(x_75923), Value(h4_75924)})})});
{ double y_75928 = 8.0;
for (; (y_75928 < h4_75924); (void)(y_75928 = (y_75928 + 3.0))) {
(void)({ const Value t171235 = l_75927; ({ const Value t171236[] = {listed({listed({Value((x_75923 - w_75926)), Value(y_75928)}), listed({Value((x_75923 + w_75926)), Value(y_75928)})})}; invoke(t171235, NM(2), SITE(113806), t171236, uint32_t(1)); }); });
} }
(void)({ const Value t171237 = P14_75919; ({ const Value t171238[] = {l_75927, ({ const Value t171239[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_75920, undefined, t171239, uint32_t(1)); }), Value(0.7)}; invoke(t171237, NM(246), SITE(113807), t171238, uint32_t(3)); }); });
if (less(get(get(K_75916, NM(171), SITE(113808)), NM(282), SITE(113809)), Value(0.1), 1)) {
{
(void)({ const Value t171240 = get(K_75916, NM(128), SITE(113810)); const Value t171242 = get(t171240, NM(45), SITE(113811)); const double t171243 = (num(t171242) * (0.3 * num(get(get(K_75916, NM(171), SITE(113812)), NM(282), SITE(113813))))); set(t171240, NM(45), Value(t171243), SITE(113814)); t171243; });
(void)({ const Value t171244 = P14_75919; ({ const Value t171245[] = {listed({listed({Value((x_75923 - w_75926)), Value(9.0)}), listed({Value((x_75923 + w_75926)), Value(14.0)}), listed({Value((x_75923 + w_75926)), Value(19.0)}), listed({Value((x_75923 - w_75926)), Value(14.0)})}), ({ const Value t171246[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_75920, undefined, t171246, uint32_t(1)); }), Value(false)}; invoke(t171244, NM(245), SITE(113815), t171245, uint32_t(3)); }); });
(void)({ const Value t171247 = get(K_75916, NM(128), SITE(113816)); const Value t171249 = get(t171247, NM(45), SITE(113817)); const double t171250 = (num(t171249) / (0.3 * num(get(get(K_75916, NM(171), SITE(113818)), NM(282), SITE(113819))))); set(t171247, NM(45), Value(t171250), SITE(113820)); t171250; });
}
}
(void)({ const Value t171251[] = {K_75916, P14_75919, Value(x_75923), Value((h4_75924 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_75922 * 0.7))}; call(G.blinker_2918, undefined, t171251, uint32_t(7)); });
}
} }
return undefined;
}
// pickOf 92218
Value w12561(const Call& c) { Globals& G = *now_; (void)c;     Value i_76056 = c[0]; Value l_76057 = c[1]; Value t171701 = c[2]; if (t171701.undef()) t171701 = Value(0.0); Value n3_76058 = t171701; 
return element(l_76057, std::floor(({ Value t171704 = ({ const Value t171702[] = {({ const Value t171703 = get(i_76056, NM(106), SITE(114102)); truthy(t171703) ? t171703 : Value(1.0); }), add(Value(8800.0), n3_76058)}; call(G.hash_226, undefined, t171702, uint32_t(2)); }); (num(t171704) * num(lengthOf(l_76057, SITE(114103)))); })));
}
// leaves 92226
Value w12562(const Call& c) { Globals& G = *now_; (void)c;     Value K_76059 = c[0]; Value P14_76060 = c[1]; Value x02_76061 = c[2]; Value x12_76062 = c[3]; Value y_76063 = c[4]; Value h4_76064 = c[5]; Value sd_76065 = c[6]; Value mat5_76066 = c[7]; Value t171705 = c[8]; if (t171705.undef()) t171705 = Value(0.0); Value n3_76067 = t171705; 
const Value t171706 = K_76059; needObject(t171706); Value c2_76068 = get(t171706, NM(128), SITE(114104));
(void)({ Value t171707 = n3_76067; if (!truthy(t171707)) { t171707 = Value(Jround((((num(x12_76062) - num(x02_76061)) / num(h4_76064)) * 1.7))); n3_76067 = t171707; } t171707; });
{ double e_76069 = 0.0;
for (; (e_76069 < 3.0); (e_76069 = (e_76069 + 1.0))) {
{
(void)({ const Value t171709 = c2_76068; invoke(t171709, NM(159), SITE(114105), nullptr, uint32_t(0)); });
{ double i_76070 = e_76069;
for (; ({ double t171711 = i_76070; less(Value(t171711), n3_76067, 0); }); (void)(i_76070 = (i_76070 + 3.0))) {
{
Value X_76071 = ({ const Value t171712[] = {x02_76061, x12_76062, Value(({ double t171715 = ({ double t171714 = i_76070; (t171714 + (0.5 * num(({ const Value t171713[] = {sd_76065, Value(i_76070)}; call(G.hash_226, undefined, t171713, uint32_t(2)); })))); }); (t171715 / num(n3_76067)); }))}; call(G.mix3_223, undefined, t171712, uint32_t(3)); }); double r_76072 = (num(h4_76064) * (0.4 + (0.35 * num(({ const Value t171716[] = {sd_76065, Value(i_76070), Value(1.0)}; call(G.hash_226, undefined, t171716, uint32_t(3)); }))))); Value Y_76073 = ({ Value t171719 = add(y_76063, Value((r_76072 * 0.55))); add(t171719, Value(({ double t171718 = (num(h4_76064) * 0.5); (t171718 * num(({ const Value t171717[] = {sd_76065, Value(i_76070), Value(2.0)}; call(G.hash_226, undefined, t171717, uint32_t(3)); }))); }))); });
(void)({ const Value t171720 = c2_76068; ({ const Value t171721[] = {({ Value t171724 = ({ const Value t171722 = P14_76060; ({ const Value t171723[] = {X_76071}; invoke(t171722, NM(83), SITE(114106), t171723, uint32_t(1)); }); }); add(t171724, Value((r_76072 * num(get(P14_76060, NM(235), SITE(114107)))))); }), ({ const Value t171725 = P14_76060; ({ const Value t171726[] = {Y_76073}; invoke(t171725, NM(241), SITE(114108), t171726, uint32_t(1)); }); })}; invoke(t171720, NM(166), SITE(114109), t171721, uint32_t(2)); }); });
(void)({ const Value t171727 = c2_76068; ({ const Value t171728[] = {({ const Value t171729 = P14_76060; ({ const Value t171730[] = {X_76071}; invoke(t171729, NM(83), SITE(114110), t171730, uint32_t(1)); }); }), ({ const Value t171731 = P14_76060; ({ const Value t171732[] = {Y_76073}; invoke(t171731, NM(241), SITE(114111), t171732, uint32_t(1)); }); }), Value((r_76072 * num(get(P14_76060, NM(235), SITE(114112))))), Value(0.0), Value(G.TAU51_2855)}; invoke(t171727, NM(175), SITE(114113), t171728, uint32_t(5)); }); });
}
} }
(void)({ const Value t171735 = ({ const Value t171733[] = {({ Value t171734 = G.LEAF4_2863; element(t171734, e_76069); })}; call(mat5_76066, undefined, t171733, uint32_t(1)); }); set(c2_76068, NM(25), t171735, SITE(114114)); t171735; });
(void)({ const Value t171736 = c2_76068; invoke(t171736, NM(161), SITE(114115), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// oldrover 93422
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K_76602 = c[0]; Value q2_76603 = c[1]; 
(void)({ const Value t173198 = K_76602; ({ const Value t173199[] = {made(SHAPE(476), {TX(2202), get(q2_76603, NM(110), SITE(114959)), get(q2_76603, NM(77), SITE(114960)), Value((less(({ const Value t173200 = q2_76603; ({ const Value t173201[] = {Value(1.0)}; invoke(t173200, NM(126), SITE(114961), t173201, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8532), Value(0.0), Value(1.0), Value(true)}), get(q2_76603, NM(108), SITE(114962)), Value(function(w12649, "", 1, {q2_76603, K_76602}, 2))}; invoke(t173198, NM(1476), SITE(114963), t173199, uint32_t(3)); }); });
if (less(({ const Value t173202 = q2_76603; ({ const Value t173203[] = {Value(2.0)}; invoke(t173202, NM(126), SITE(114964), t173203, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t173204[] = {K_76602, add(get(q2_76603, NM(77), SITE(114965)), Value(3.4)), get(q2_76603, NM(108), SITE(114966)), made(SHAPE(1288), {Value((-1.0)), TX(625)})}; call(G.who_2910, undefined, t173204, uint32_t(4)); });
}
return undefined;
}
// function 94261
Value w12746(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77090 = c.fn->held_()[0];  Value i_77091 = c[0]; 
return ({ const Value t174118[] = {add(s2_77090, i_77091), Value(((((num(i_77091) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t174119[] = {s2_77090, i_77091}; call(G.hash_226, undefined, t174119, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2255, undefined, t174118, uint32_t(7)); });
}
// way 94808
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value time_77223 = c[0]; Value v_77224 = c[1]; Value len2_77225 = c[2]; Value t174404 = c[3]; if (t174404.undef()) t174404 = Value(0.0); Value off3_77226 = t174404; Value t174405 = c[4]; if (t174405.undef()) t174405 = Value(6.0); Value r_77227 = t174405; 
double u_77228 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_77223) * num(v_77224))), off3_77226)), num(len2_77225))), len2_77225)), num(len2_77225));
return listed({Value((u_77228 - (num(len2_77225) / 2.0))), ({ const Value t174406[] = {Value(u_77228), Value(0.0), len2_77225, r_77227}; call(G.fadeAt_3015, undefined, t174406, uint32_t(4)); })});
}
// drivingrange 97189
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value K_77753 = c[0]; Value i_77754 = c[1]; Value T4_77755 = c[2]; 
Value P14_77756 = ({ const Value t175359[] = {K_77753, T4_77755}; call(G.at6_3072, undefined, t175359, uint32_t(2)); }); Value q2_77757 = get(T4_77755, NM(240), SITE(116048)); Value l_77758 = Value(array()); Value net4_77759 = Value(array());
{ double e_77760 = (-5.0);
for (; (e_77760 <= 5.0); (e_77760 = (e_77760 + 1.0))) {
(void)({ const Value t175361 = l_77758; ({ const Value t175362[] = {listed({listed({Value((e_77760 * 13.0)), Value(0.0)}), listed({Value((e_77760 * 13.0)), Value((28.0 - (({ double t175363 = (0.3 * e_77760); (t175363 * e_77760); }) * 0.4)))})})}; invoke(t175361, NM(2), SITE(116049), t175362, uint32_t(1)); }); });
} }
{ double y_77761 = 4.0;
for (; (y_77761 < 28.0); (void)(y_77761 = (y_77761 + 4.0))) {
(void)({ const Value t175365 = net4_77759; ({ const Value t175366[] = {listed({listed({Value((-65.0)), Value(y_77761)}), listed({Value(65.0), Value(y_77761)})})}; invoke(t175365, NM(2), SITE(116050), t175366, uint32_t(1)); }); });
} }
{ double e_77762 = (-20.0);
for (; (e_77762 <= 20.0); (e_77762 = (e_77762 + 1.0))) {
(void)({ const Value t175368 = net4_77759; ({ const Value t175369[] = {listed({listed({Value((e_77762 * 3.25)), Value(0.0)}), listed({Value((e_77762 * 3.25)), Value(27.4)})})}; invoke(t175368, NM(2), SITE(116051), t175369, uint32_t(1)); }); });
} }
(void)({ const Value t175370 = P14_77756; ({ const Value t175371[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t175372 = K_77753; ({ const Value t175373[] = {({ const Value t175374 = K_77753; ({ const Value t175375[] = {get(i_77754, NM(108), SITE(116052)), ({ const Value t175376 = get(K_77753, NM(171), SITE(116053)); ({ const Value t175377[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t175376, NM(267), SITE(116054), t175377, uint32_t(1)); }); })}; invoke(t175374, NM(284), SITE(116055), t175375, uint32_t(2)); }); }), Value(0.28)}; invoke(t175372, NM(233), SITE(116056), t175373, uint32_t(2)); }); }), Value(false)}; invoke(t175370, NM(82), SITE(116057), t175371, uint32_t(6)); }); });
(void)({ const Value t175378 = P14_77756; ({ const Value t175379[] = {net4_77759, ({ const Value t175380 = K_77753; ({ const Value t175381[] = {({ const Value t175382 = K_77753; ({ const Value t175383[] = {get(i_77754, NM(108), SITE(116058)), ({ const Value t175384 = get(K_77753, NM(171), SITE(116059)); ({ const Value t175385[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t175384, NM(267), SITE(116060), t175385, uint32_t(1)); }); })}; invoke(t175382, NM(284), SITE(116061), t175383, uint32_t(2)); }); }), Value(0.35)}; invoke(t175380, NM(233), SITE(116062), t175381, uint32_t(2)); }); }), Value(0.6)}; invoke(t175378, NM(246), SITE(116063), t175379, uint32_t(3)); }); });
(void)({ const Value t175386 = P14_77756; ({ const Value t175387[] = {l_77758, ({ const Value t175388[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_77757, undefined, t175388, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_77756, NM(235), SITE(116064))))))}; invoke(t175386, NM(246), SITE(116065), t175387, uint32_t(3)); }); });
(void)({ const Value t175389 = P14_77756; ({ const Value t175390[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t175391[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_77757, undefined, t175391, uint32_t(1)); })}; invoke(t175389, NM(82), SITE(116066), t175390, uint32_t(5)); }); });
(void)({ const Value t175392 = P14_77756; ({ const Value t175393[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t175394[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_77757, undefined, t175394, uint32_t(1)); }), Value(false)}; invoke(t175392, NM(82), SITE(116067), t175393, uint32_t(6)); }); });
(void)({ const Value t175395 = P14_77756; ({ const Value t175396[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t175397[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_77757, undefined, t175397, uint32_t(1)); }), Value(false)}; invoke(t175395, NM(82), SITE(116068), t175396, uint32_t(6)); }); });
(void)({ const Value t175398 = P14_77756; ({ const Value t175399[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t175400[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_77757, undefined, t175400, uint32_t(1)); }), Value(false)}; invoke(t175398, NM(82), SITE(116069), t175399, uint32_t(6)); }); });
(void)({ const Value t175401 = P14_77756; ({ const Value t175402[] = {TX(8582), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t175403[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_77757, undefined, t175403, uint32_t(1)); })}; invoke(t175401, NM(37), SITE(116070), t175402, uint32_t(5)); }); });
if (((less(({ const Value t175404[] = {K_77753}; call(G.eve3_2965, undefined, t175404, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t175405[] = {K_77753}; call(G.hourOf_2954, undefined, t175405, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t175406[] = {K_77753}; call(G.hourOf_2954, undefined, t175406, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t175407(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t175407.next();) { Value a2_77763 = t175407.now();
(void)({ const Value t175408 = T4_77755; ({ const Value t175409[] = {({ const Value t175410 = P14_77756; ({ const Value t175411[] = {a2_77763}; invoke(t175410, NM(83), SITE(116071), t175411, uint32_t(1)); }); }), ({ const Value t175412 = P14_77756; ({ const Value t175413[] = {Value(9.0)}; invoke(t175412, NM(241), SITE(116072), t175413, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t175408, NM(204), SITE(116073), t175409, uint32_t(4)); }); });
}
}
return undefined;
}
// X 97232
double f12869(double x_77796, double k_77794) { 
return (x_77796 * k_77794);
}
// mirror 98291
Value w12969(const Call& c) { Globals& G = *now_; (void)c;     Value K_78477 = c[0]; Value q2_78478 = c[1]; Value T4_78479 = c[2]; 
Value P14_78480 = ({ const Value t177420[] = {K_78477, T4_78479}; call(G.at7_3111, undefined, t177420, uint32_t(2)); }); Value f3_78481 = ({ const Value t177421[] = {K_78477}; call(G.near6_2238, undefined, t177421, uint32_t(1)); }); Value o_78482 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two7_78483 = (less(({ const Value t177422 = T4_78479; ({ const Value t177423[] = {Value(1.0)}; invoke(t177422, NM(126), SITE(117103), t177423, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t177424 = P14_78480; ({ const Value t177425[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t177426[] = {o_78482}; call(f3_78481, undefined, t177426, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_78480, NM(235), SITE(117104))))))}; invoke(t177424, NM(246), SITE(117105), t177425, uint32_t(3)); }); });
{ double e_78484 = 0.0;
for (; (e_78484 < two7_78483); (e_78484 = (e_78484 + 1.0))) {
{
double a2_78485 = ((two7_78483 == 1.0) ? 0.0 : (truthy(e_78484) ? 0.42 : (-0.42)));
(void)({ const Value t177428 = P14_78480; ({ const Value t177429[] = {Value(a2_78485), Value(2.9), Value(0.42), ({ const Value t177430[] = {o_78482}; call(f3_78481, undefined, t177430, uint32_t(1)); })}; invoke(t177428, NM(231), SITE(117106), t177429, uint32_t(4)); }); });
(void)({ const Value t177431 = P14_78480; ({ const Value t177432[] = {Value(a2_78485), Value(2.9), Value(0.35), ({ const Value t177433 = K_78477; ({ const Value t177434[] = {({ const Value t177435 = K_78477; ({ const Value t177436[] = {get(get(K_78477, NM(171), SITE(117107)), NM(274), SITE(117108)), ({ const Value t177437 = get(K_78477, NM(171), SITE(117109)); ({ const Value t177438[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t177437, NM(267), SITE(117110), t177438, uint32_t(1)); }); }), Value(0.4)}; invoke(t177435, NM(234), SITE(117111), t177436, uint32_t(3)); }); })}; invoke(t177433, NM(233), SITE(117112), t177434, uint32_t(1)); }); }), Value(false)}; invoke(t177431, NM(231), SITE(117113), t177432, uint32_t(5)); }); });
(void)({ const Value t177439 = P14_78480; ({ const Value t177440[] = {listed({listed({Value((a2_78485 - 0.33)), Value(2.8)}), listed({Value((a2_78485 + 0.33)), Value(2.86)}), listed({Value((a2_78485 + 0.2)), Value(2.62)}), listed({Value((a2_78485 - 0.2)), Value(2.6)})}), ({ const Value t177441 = K_78477; ({ const Value t177442[] = {({ const Value t177443 = K_78477; ({ const Value t177444[] = {get(get(K_78477, NM(171), SITE(117114)), NM(78), SITE(117115)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t177443, NM(234), SITE(117116), t177444, uint32_t(3)); }); })}; invoke(t177441, NM(233), SITE(117117), t177442, uint32_t(1)); }); }), Value(false)}; invoke(t177439, NM(245), SITE(117118), t177440, uint32_t(3)); }); });
}
} }
(void)({ const Value t177445 = P14_78480; ({ const Value t177446[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t177447[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_78481, undefined, t177447, uint32_t(1)); })}; invoke(t177445, NM(82), SITE(117119), t177446, uint32_t(5)); }); });
return undefined;
}
// r 98897
Value f13035(double n4_78943, Value q2_78923, Box* j_78928, double k_78930) { Globals& G = *now_; 
return ({ const Value t178889[] = {({ double t178890 = (num(get(q2_78923, NM(110), SITE(117996))) * 13.0); add(Value(t178890), j_78928->v); }), Value(k_78930), Value(n4_78943)}; call(G.hash_226, undefined, t178889, uint32_t(3)); });
}
// photographers 99097
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value K_79085 = c[0]; Value q2_79086 = c[1]; Value T4_79087 = c[2]; 
double n3_79088 = (1.0 + double(i32((num(({ const Value t179254 = T4_79087; ({ const Value t179255[] = {Value(1.0)}; invoke(t179254, NM(126), SITE(118161), t179255, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_79089 = ({ const Value t179256[] = {K_79085, T4_79087}; call(G.at7_3111, undefined, t179256, uint32_t(2)); }); Value f3_79090 = ({ const Value t179257[] = {K_79085}; call(G.near6_2238, undefined, t179257, uint32_t(1)); });
{ double j_79091 = 0.0;
for (; (j_79091 < n3_79088); (j_79091 = (j_79091 + 1.0))) {
{
double a2_79092 = (j_79091 * 1.7);
(void)({ const Value t179259 = P14_79089; ({ const Value t179260[] = {listed({listed({listed({Value((a2_79092 + 0.4)), Value(0.0)}), listed({Value((a2_79092 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_79092 + 0.8)), Value(0.0)}), listed({Value((a2_79092 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_79092 + 0.6)), Value(0.0)}), listed({Value((a2_79092 + 0.6)), Value(1.3)})})}), ({ const Value t179261[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_79090, undefined, t179261, uint32_t(1)); }), Value(1.0)}; invoke(t179259, NM(246), SITE(118162), t179260, uint32_t(3)); }); });
(void)({ const Value t179262 = P14_79089; ({ const Value t179263[] = {Value((a2_79092 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t179264[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_79090, undefined, t179264, uint32_t(1)); })}; invoke(t179262, NM(82), SITE(118163), t179263, uint32_t(5)); }); });
(void)({ const Value t179265 = P14_79089; ({ const Value t179266[] = {Value((a2_79092 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t179267[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_79090, undefined, t179267, uint32_t(1)); })}; invoke(t179265, NM(82), SITE(118164), t179266, uint32_t(5)); }); });
(void)({ const Value t179268 = K_79085; ({ const Value t179269[] = {add(get(q2_79086, NM(77), SITE(118165)), Value(a2_79092)), get(q2_79086, NM(108), SITE(118166)), ({ Obj* t179270 = object(6); copyInto(t179270, ({ const Value t179271 = K_79085; ({ const Value t179272[] = {({ Value t179273 = get(q2_79086, NM(110), SITE(118167)); add(t179273, Value(j_79091)); })}; invoke(t179271, NM(353), SITE(118168), t179272, uint32_t(1)); }); })); t179270->put(NM(113), TX(657)); t179270->put(NM(114), Value(1.0)); t179270->put(NM(57), TX(72)); t179270->put(NM(143), Value(1.0)); t179270->put(NM(144), TX(8699)); Value{t179270}; })}; invoke(t179268, NM(125), SITE(118169), t179269, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99202
Value w13072(const Call& c) { (void)c;   const Value P14_79167 = c.fn->held_()[0]; const Value f3_79168 = c.fn->held_()[1];   
(void)({ const Value t179484 = P14_79167; ({ const Value t179485[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t179486[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_79168, undefined, t179486, uint32_t(1)); }), Value(1.6)}; invoke(t179484, NM(246), SITE(118294), t179485, uint32_t(3)); }); });
return undefined;
}
// during 99618
Value w13103(const Call& c) { (void)c;     Value a2_79285 = c[0]; Value b_79286 = c[1]; Value t179746 = c[2]; if (t179746.undef()) t179746 = Value(function(w13104, "f3", 0, {}, 2)); Value f3_79287 = t179746; 
return Value(function(w13105, "", 1, {a2_79285, b_79286, f3_79287}, 2));
}
// SHORE2 99670
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79363 = c[0]; Value X_79364 = c[1]; 
return Value(({ double t179817 = (92.0 + (14.0 * num(({ const Value t179815[] = {sd_79363, Value(620.0), Value((num(X_79364) / 420.0))}; call(G.noise_227, undefined, t179815, uint32_t(3)); })))); (t179817 + (5.0 * num(({ const Value t179816[] = {sd_79363, Value(621.0), Value((num(X_79364) / 120.0))}; call(G.noise_227, undefined, t179816, uint32_t(3)); })))); }));
}
// snow 99718
Value w13126(const Call& c) { Globals& G = *now_; (void)c;     Value d_79399 = c[0]; 
Value l_79400 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_79401 = 1.0;
for (; ({ double t179862 = i_79401; less(Value(t179862), lengthOf(l_79400, SITE(118463)), 0); }); (i_79401 = (i_79401 + 1.0))) {
if (less(d_79399, element(element(l_79400, i_79401), 0.0), 2)) {
return ({ const Value t179863[] = {element(element(l_79400, (i_79401 - 1.0)), 1.0), element(element(l_79400, i_79401), 1.0), Value(({ double t179865 = (num(d_79399) - num(element(element(l_79400, (i_79401 - 1.0)), 0.0))); (t179865 / ({ Value t179864 = element(element(l_79400, i_79401), 0.0); (num(t179864) - num(element(element(l_79400, (i_79401 - 1.0)), 0.0))); })); }))}; call(G.mix3_223, undefined, t179863, uint32_t(3)); });
}
} }
return Value(320.0);
}
// constructor 100501
Value w13162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_79504 = c[0]; Value world_79505 = c[1]; Value seed2_79506 = c[2]; Value opt_79507 = c[3]; 
(void)({ const Value t180066 = gl_79504; set(self, NM(312), t180066, SITE(118613)); t180066; });
(void)({ const Value t180067 = world_79505; set(self, NM(790), t180067, SITE(118614)); t180067; });
(void)({ const Value t180071 = ({ Value t180070 = ({ const Value t180068 = seed2_79506; !t180068.none() ? t180068 : get(world_79505, NM(106), SITE(118615)); }); f303(t180070, ({ Obj* t180069 = object(4); t180069->put(NM(78), get(world_79505, NM(78), SITE(118616))); t180069->put(NM(263), get(world_79505, NM(351), SITE(118617))); t180069->put(NM(395), get(world_79505, NM(395), SITE(118618))); copyInto(t180069, opt_79507); Value{t180069}; })); }); set(self, NM(4), t180071, SITE(118619)); t180071; });
(void)({ Value t180073 = get(self, NM(4), SITE(118621)); ({ const Value t180072 = get(world_79505, NM(410), SITE(118620)); set(t180073, NM(410), t180072, SITE(118622)); t180072; }); });
(void)({ const Value t180075 = ({ const Value t180074[] = {Value(512.0), Value(384.0)}; call(G.sheet_3198, undefined, t180074, uint32_t(2)); }); set(self, NM(91), t180075, SITE(118623)); t180075; });
(void)({ const Value t180076 = construct(global(NM(396), SITE(118624)), nullptr, uint32_t(0)); set(self, NM(30), t180076, SITE(118625)); t180076; });
(void)({ const Value t180077 = Value(array()); set(self, NM(3083), t180077, SITE(118626)); t180077; });
(void)({ const double t180078 = 20.0; set(self, NM(123), Value(t180078), SITE(118627)); t180078; });
(void)({ const Value t180080 = made(SHAPE(1926), {construct(global(NM(396), SITE(118628)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t180079[] = {Value(G.TREE_3196), Value(G.TREE_3196)}; call(G.sheet_3198, undefined, t180079, uint32_t(2)); })}); set(self, NM(219), t180080, SITE(118629)); t180080; });
(void)({ const double t180081 = 0.0; set(self, NM(847), Value(t180081), SITE(118630)); t180081; });
(void)({ Value t180083 = get(self, NM(4), SITE(118631)); ({ const Value t180082 = Value(function(w13163, "", 1, {self}, 2)); set(t180083, NM(490), t180082, SITE(118632)); t180082; }); });
(void)({ const Value t180086 = ({ const Value t180084 = gl_79504; ({ const Value t180085[] = {Value(2048.0), Value(2048.0)}; invoke(t180084, NM(1321), SITE(118633), t180085, uint32_t(2)); }); }); set(self, NM(2636), t180086, SITE(118634)); t180086; });
(void)({ const bool t180087 = false; set(self, NM(1041), Value(t180087), SITE(118635)); t180087; });
(void)({ const bool t180088 = false; set(self, NM(923), Value(t180088), SITE(118636)); t180088; });
return self;
}
// constructor 101396
Value w13221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_79748 = c[0]; 
(void)({ const Value t180469 = scene3_79748; set(self, NM(128), t180469, SITE(118953)); t180469; });
(void)({ const Value t180470 = construct(global(NM(396), SITE(118954)), nullptr, uint32_t(0)); set(self, NM(235), t180470, SITE(118955)); t180470; });
return self;
}
// sheet 103423
Value w13358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80663 = c[0]; Value d_80664 = c[1]; Value w_80665 = c[2]; Value deep4_80666 = c[3]; Value c2_80667 = c[4]; Value t182004 = c[5]; if (t182004.undef()) t182004 = Value(2.3); Value y_80668 = t182004; 
(void)({ const Value t182005 = self; ({ const Value t182006[] = {add(X_80663, Value((num(w_80665) / 2.0))), d_80664}; invoke(t182005, NM(53), SITE(119807), t182006, uint32_t(2)); }); });
Value h4_80669 = listed({y_80668, add(y_80668, Value((0.25 * num(({ const Value t182007 = self; invoke(t182007, NM(126), SITE(119808), nullptr, uint32_t(0)); }))))), add(y_80668, Value(0.5)), add(y_80668, Value(0.35))}); Value bam_80670 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t182008 = self; ({ const Value t182009[] = {X_80663, d_80664, Value(0.0), element(h4_80669, 0.0), Value(0.07), bam_80670}; invoke(t182008, NM(460), SITE(119809), t182009, uint32_t(6)); }); });
(void)({ const Value t182010 = self; ({ const Value t182011[] = {add(X_80663, w_80665), d_80664, Value(0.0), element(h4_80669, 1.0), Value(0.07), bam_80670}; invoke(t182010, NM(460), SITE(119810), t182011, uint32_t(6)); }); });
(void)({ const Value t182012 = self; ({ const Value t182013[] = {X_80663, add(d_80664, deep4_80666), Value(0.0), element(h4_80669, 3.0), Value(0.07), bam_80670}; invoke(t182012, NM(460), SITE(119811), t182013, uint32_t(6)); }); });
(void)({ const Value t182014 = self; ({ const Value t182015[] = {add(X_80663, w_80665), add(d_80664, deep4_80666), Value(0.0), element(h4_80669, 2.0), Value(0.07), bam_80670}; invoke(t182014, NM(460), SITE(119812), t182015, uint32_t(6)); }); });
double m3_80671 = (({ Value t182016 = element(h4_80669, 0.0); Jmin(num(t182016), num(element(h4_80669, 1.0))); }) - 0.22);
(void)({ const Value t182017 = self; ({ const Value t182018[] = {listed({listed({Value((num(X_80663) - 0.15)), element(h4_80669, 0.0), Value((num(d_80664) - 0.1))}), listed({add(X_80663, Value((num(w_80665) / 2.0))), Value(m3_80671), Value((num(d_80664) - 0.15))}), listed({add(X_80663, Value((num(w_80665) / 2.0))), Value((m3_80671 + 0.3)), add(d_80664, deep4_80666)}), listed({Value((num(X_80663) - 0.15)), element(h4_80669, 3.0), add(d_80664, deep4_80666)})}), c2_80667, Value(3.0), Value(1.0)}; invoke(t182017, NM(644), SITE(119813), t182018, uint32_t(4)); }); });
(void)({ const Value t182019 = self; ({ const Value t182020[] = {listed({listed({add(X_80663, Value((num(w_80665) / 2.0))), Value(m3_80671), Value((num(d_80664) - 0.15))}), listed({add(add(X_80663, w_80665), Value(0.15)), element(h4_80669, 1.0), Value((num(d_80664) - 0.1))}), listed({add(add(X_80663, w_80665), Value(0.15)), element(h4_80669, 2.0), add(d_80664, deep4_80666)}), listed({add(X_80663, Value((num(w_80665) / 2.0))), Value((m3_80671 + 0.3)), add(d_80664, deep4_80666)})}), ({ const Value t182021[] = {c2_80667, Value(0.92)}; call(G.dim6_3307, undefined, t182021, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182019, NM(644), SITE(119814), t182020, uint32_t(4)); }); });
(void)({ const Value t182022 = self; ({ const Value t182023[] = {listed({listed({Value((num(X_80663) - 0.15)), Value((num(element(h4_80669, 0.0)) - 0.22)), Value((num(d_80664) - 0.1))}), listed({add(X_80663, Value((num(w_80665) / 2.0))), Value((m3_80671 - 0.16)), Value((num(d_80664) - 0.15))}), listed({add(X_80663, Value((num(w_80665) / 2.0))), Value(m3_80671), Value((num(d_80664) - 0.15))}), listed({Value((num(X_80663) - 0.15)), element(h4_80669, 0.0), Value((num(d_80664) - 0.1))})}), ({ const Value t182024[] = {c2_80667, Value(0.8)}; call(G.dim6_3307, undefined, t182024, uint32_t(2)); })}; invoke(t182022, NM(644), SITE(119815), t182023, uint32_t(2)); }); });
(void)({ const Value t182025 = self; ({ const Value t182026[] = {listed({listed({add(X_80663, Value((num(w_80665) / 2.0))), Value((m3_80671 - 0.16)), Value((num(d_80664) - 0.15))}), listed({add(add(X_80663, w_80665), Value(0.15)), Value((num(element(h4_80669, 1.0)) - 0.2)), Value((num(d_80664) - 0.1))}), listed({add(add(X_80663, w_80665), Value(0.15)), element(h4_80669, 1.0), Value((num(d_80664) - 0.1))}), listed({add(X_80663, Value((num(w_80665) / 2.0))), Value(m3_80671), Value((num(d_80664) - 0.15))})}), ({ const Value t182027[] = {c2_80667, Value(0.76)}; call(G.dim6_3307, undefined, t182027, uint32_t(2)); })}; invoke(t182025, NM(644), SITE(119816), t182026, uint32_t(2)); }); });
return undefined;
}
// build 104015
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value K_81040 = c[0]; Value X_81041 = c[1]; Value near13_81042 = c[2]; Value s2_81043 = c[3]; 
Value n3_81044 = get(K_81040, NM(115), SITE(120232));
(void)({ const Value t182899 = K_81040; ({ const Value t182900[] = {add(X_81041, Value(12.0)), Value(1.0)}; invoke(t182899, NM(53), SITE(120233), t182900, uint32_t(2)); }); });
(void)({ const double t182901 = (0.3 + (0.7 * num(near13_81042))); set(K_81040, NM(524), Value(t182901), SITE(120234)); t182901; });
(void)({ const Value t182902 = K_81040; ({ const Value t182903[] = {X_81041, add(X_81041, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t182902, NM(1689), SITE(120235), t182903, uint32_t(4)); }); });
(void)({ const double t182904 = 1.0; set(K_81040, NM(524), Value(t182904), SITE(120236)); t182904; });
if (((less(s2_81043, Value(0.0), 0) && (equal(n3_81044, Value(0.0)) || equal(n3_81044, Value(1.0)))) || (less(s2_81043, Value(0.0), 1) && equal(n3_81044, Value(1.0))))) {
{
(void)({ const Value t182905 = K_81040; ({ const Value t182906[] = {add(X_81041, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t182905, NM(626), SITE(120237), t182906, uint32_t(5)); }); });
if (equal(n3_81044, Value(0.0))) {
(void)({ const Value t182907 = K_81040; ({ const Value t182908[] = {add(X_81041, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t182907, NM(3113), SITE(120238), t182908, uint32_t(3)); }); });
}
}
} else {
{
Value x_81045 = X_81041;
if (equal(n3_81044, Value((less(s2_81043, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t182909 = K_81040; ({ const Value t182910[] = {add(x_81045, Value(6.0)), Value(7.0)}; invoke(t182909, NM(53), SITE(120239), t182910, uint32_t(2)); }); });
for (Walk t182911(listed({Value(0.4), Value(5.0), Value(9.6)})); t182911.next();) { Value a2_81046 = t182911.now();
(void)({ const Value t182912 = K_81040; ({ const Value t182913[] = {add(x_81045, a2_81046), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3308, NM(209), SITE(120240))}; invoke(t182912, NM(460), SITE(120241), t182913, uint32_t(6)); }); });
}
(void)({ const Value t182914 = K_81040; ({ const Value t182915[] = {Value((num(x_81045) - 0.8)), add(x_81045, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t182914, NM(418), SITE(120242), t182915, uint32_t(7)); }); });
(void)({ const Value t182916 = K_81040; ({ const Value t182917[] = {Value((num(x_81045) - 0.8)), add(x_81045, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t182918[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim6_3307, undefined, t182918, uint32_t(2)); })}; invoke(t182916, NM(418), SITE(120243), t182917, uint32_t(7)); }); });
(void)({ const Value t182919 = K_81040; ({ const Value t182920[] = {add(x_81045, Value(0.6)), add(x_81045, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t182919, NM(82), SITE(120244), t182920, uint32_t(7)); }); });
(void)({ const Value t182921 = K_81040; ({ const Value t182922[] = {add(x_81045, Value(0.6)), add(x_81045, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t182921, NM(341), SITE(120245), t182922, uint32_t(6)); }); });
{ double i_81047 = 0.0;
for (; (i_81047 < 6.0); (i_81047 = (i_81047 + 1.0))) {
{
(void)({ const Value t182924 = K_81040; ({ const Value t182925[] = {({ Value t182926 = add(x_81045, Value(1.2)); add(t182926, Value((i_81047 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3308, NM(1699), SITE(120246))}; invoke(t182924, NM(460), SITE(120247), t182925, uint32_t(6)); }); });
(void)({ const Value t182927 = K_81040; ({ const Value t182928[] = {({ Value t182929 = add(x_81045, Value(1.2)); add(t182929, Value((i_81047 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t182927, NM(1659), SITE(120248), t182928, uint32_t(4)); }); });
}
} }
{ double i_81048 = 0.0;
for (; (i_81048 < 12.0); (i_81048 = (i_81048 + 1.0))) {
(void)({ const Value t182931 = K_81040; ({ const Value t182932[] = {({ Value t182933 = add(x_81045, Value(1.0)); add(t182933, Value((i_81048 * 0.7))); }), ({ Value t182934 = add(x_81045, Value(1.16)); add(t182934, Value((i_81048 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t182935 = K_81040; ({ const Value t182936[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t182935, NM(919), SITE(120249), t182936, uint32_t(1)); }); })}; invoke(t182931, NM(341), SITE(120250), t182932, uint32_t(6)); }); });
} }
(void)({ const Value t182937 = K_81040; ({ const Value t182938[] = {add(x_81045, Value(0.6)), add(x_81045, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3308, NM(621), SITE(120251))}; invoke(t182937, NM(341), SITE(120252), t182938, uint32_t(6)); }); });
(void)({ const Value t182939 = K_81040; ({ const Value t182940[] = {add(x_81045, Value(0.2)), add(x_81045, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3308, NM(257), SITE(120253)), Value(2.0)}; invoke(t182939, NM(341), SITE(120254), t182940, uint32_t(7)); }); });
(void)({ const Value t182941 = get(K_81040, NM(258), SITE(120255)); ({ const Value t182942[] = {made(SHAPE(1942), {add(x_81045, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t182941, NM(2), SITE(120256), t182942, uint32_t(1)); }); });
(void)(x_81045 = add(x_81045, Value(13.0)));
}
}
if (equal(n3_81044, Value((less(s2_81043, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t182943 = K_81040; ({ const Value t182944[] = {add(x_81045, Value(3.0)), Value(10.0)}; invoke(t182943, NM(53), SITE(120257), t182944, uint32_t(2)); }); });
for (Walk t182945(listed({Value(0.0), Value(2.6)})); t182945.next();) { Value a2_81049 = t182945.now();
for (Walk t182946(listed({Value(10.0), Value(12.4)})); t182946.next();) { Value d_81050 = t182946.now();
{
(void)({ const Value t182947 = K_81040; ({ const Value t182948[] = {Value((num(add(add(x_81045, Value(1.6)), a2_81049)) - 0.08)), Value(0.0), d_81050, ({ Value t182949 = add(x_81045, Value(1.8)); add(t182949, Value((num(a2_81049) * 0.8))); }), Value(2.6), d_81050, Value(0.1), get(G.C2_3308, NM(332), SITE(120258))}; invoke(t182947, NM(576), SITE(120259), t182948, uint32_t(8)); }); });
(void)({ const Value t182950 = K_81040; ({ const Value t182951[] = {add(add(x_81045, Value(1.7)), a2_81049), d_81050, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3308, NM(332), SITE(120260))}; invoke(t182950, NM(460), SITE(120261), t182951, uint32_t(6)); }); });
}
}
}
(void)({ const Value t182952 = K_81040; ({ const Value t182953[] = {add(x_81045, Value(1.2)), add(x_81045, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3308, NM(332), SITE(120262))}; invoke(t182952, NM(82), SITE(120263), t182953, uint32_t(7)); }); });
(void)({ const Value t182954 = K_81040; ({ const Value t182955[] = {add(x_81045, Value(1.7)), add(x_81045, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t182954, NM(82), SITE(120264), t182955, uint32_t(7)); }); });
(void)({ const Value t182956 = K_81040; ({ const Value t182957[] = {add(x_81045, Value(2.1)), add(x_81045, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3308, NM(266), SITE(120265))}; invoke(t182956, NM(341), SITE(120266), t182957, uint32_t(6)); }); });
(void)({ const Value t182958 = K_81040; ({ const Value t182959[] = {add(x_81045, Value(1.2)), add(x_81045, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t182958, NM(418), SITE(120267), t182959, uint32_t(7)); }); });
(void)({ const Value t182960 = K_81040; ({ const Value t182961[] = {add(x_81045, Value(4.9)), Value(2.6), Value(9.6), add(x_81045, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3308, NM(332), SITE(120268))}; invoke(t182960, NM(576), SITE(120269), t182961, uint32_t(8)); }); });
(void)(x_81045 = add(x_81045, Value(9.0)));
}
}
while (({ Value t182962 = x_81045; less(t182962, add(X_81041, Value(24.0)), 0); })) {
{
Value q2_81051 = ({ const Value t182963 = K_81040; invoke(t182963, NM(126), SITE(120270), nullptr, uint32_t(0)); });
if (({ Value t182965 = ({ const Value t182964 = K_81040; invoke(t182964, NM(126), SITE(120271), nullptr, uint32_t(0)); }); less(t182965, Value((0.35 + (0.65 * num(near13_81042)))), 1); })) {
{
(void)(x_81045 = add(x_81045, Value(6.0)));
continue;
}
}
if (less(q2_81051, Value(0.3), 0)) {
{
(void)({ const Value t182966 = K_81040; ({ const Value t182967[] = {add(x_81045, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t182968 = K_81040; invoke(t182968, NM(126), SITE(120272), nullptr, uint32_t(0)); }))))), ({ const Value t182969 = K_81040; ({ const Value t182970[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t182969, NM(919), SITE(120273), t182970, uint32_t(1)); }); })}; invoke(t182966, NM(1693), SITE(120274), t182967, uint32_t(3)); }); });
(void)({ const Value t182971 = K_81040; ({ const Value t182972[] = {add(x_81045, Value(0.7)), Value(6.0)}; invoke(t182971, NM(3110), SITE(120275), t182972, uint32_t(2)); }); });
(void)({ const Value t182973 = K_81040; ({ const Value t182974[] = {add(x_81045, Value(2.0)), Value(6.0)}; invoke(t182973, NM(3110), SITE(120276), t182974, uint32_t(2)); }); });
(void)(x_81045 = add(x_81045, Value(3.6)));
}
} else {
if (less(q2_81051, Value(0.5), 0)) {
{
(void)({ const Value t182975 = K_81040; ({ const Value t182976[] = {x_81045, Value(8.0), ({ const Value t182977 = K_81040; ({ const Value t182978[] = {G.CARS2_3311}; invoke(t182977, NM(919), SITE(120277), t182978, uint32_t(1)); }); }), Value(3.0)}; invoke(t182975, NM(1698), SITE(120278), t182976, uint32_t(4)); }); });
(void)(x_81045 = add(x_81045, Value(6.0)));
}
} else {
if (less(q2_81051, Value(0.68), 0)) {
{
(void)({ const Value t182979 = K_81040; ({ const Value t182980[] = {x_81045, Value(5.4), ({ const Value t182981 = K_81040; ({ const Value t182982[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t182981, NM(919), SITE(120279), t182982, uint32_t(1)); }); })}; invoke(t182979, NM(1690), SITE(120280), t182980, uint32_t(3)); }); });
(void)(x_81045 = add(x_81045, Value(7.0)));
}
} else {
if (less(q2_81051, Value(0.84), 0)) {
{
(void)({ const Value t182983 = K_81040; ({ const Value t182984[] = {x_81045, Value(9.0), ({ const Value t182985 = K_81040; ({ const Value t182986[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t182985, NM(919), SITE(120281), t182986, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t182983, NM(1694), SITE(120282), t182984, uint32_t(5)); }); });
(void)({ const Value t182987 = K_81040; ({ const Value t182988[] = {x_81045, Value(9.0)}; invoke(t182987, NM(53), SITE(120283), t182988, uint32_t(2)); }); });
(void)({ const Value t182989 = K_81040; ({ const Value t182990[] = {add(x_81045, Value(0.4)), add(x_81045, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t182989, NM(82), SITE(120284), t182990, uint32_t(7)); }); });
(void)(x_81045 = add(x_81045, Value(6.0)));
}
} else {
{
(void)({ const Value t182991 = K_81040; ({ const Value t182992[] = {x_81045, Value(6.0), Value(3.4), ({ const Value t182993 = K_81040; ({ const Value t182994[] = {G.TENTS_3309}; invoke(t182993, NM(919), SITE(120285), t182994, uint32_t(1)); }); })}; invoke(t182991, NM(1695), SITE(120286), t182992, uint32_t(4)); }); });
(void)({ const Value t182995 = K_81040; ({ const Value t182996[] = {add(x_81045, Value(0.8)), Value(7.0)}; invoke(t182995, NM(3110), SITE(120287), t182996, uint32_t(2)); }); });
(void)({ const Value t182997 = K_81040; ({ const Value t182998[] = {add(x_81045, Value(1.9)), Value(7.0)}; invoke(t182997, NM(3110), SITE(120288), t182998, uint32_t(2)); }); });
(void)(x_81045 = add(x_81045, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_81052 = 0.0;
for (; (i_81052 < 2.0); (i_81052 = (i_81052 + 1.0))) {
if (less(({ const Value t183000 = K_81040; invoke(t183000, NM(126), SITE(120289), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t183001 = K_81040; ({ const Value t183002[] = {({ Value t183004 = add(X_81041, Value(4.0)); add(t183004, Value((22.0 * num(({ const Value t183003 = K_81040; invoke(t183003, NM(126), SITE(120290), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t183005 = K_81040; invoke(t183005, NM(126), SITE(120291), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t183006 = K_81040; invoke(t183006, NM(126), SITE(120292), nullptr, uint32_t(0)); })))))}; invoke(t183001, NM(3114), SITE(120293), t183002, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_81044), 2.0) == 0.0)) {
(void)({ const Value t183007 = K_81040; ({ const Value t183008[] = {Value((num(X_81041) - 2.5)), Value(1.4), Value(9.0)}; invoke(t183007, NM(894), SITE(120294), t183008, uint32_t(3)); }); });
}
return undefined;
}
// build 104090
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value K_81053 = c[0]; Value X_81054 = c[1]; Value near13_81055 = c[2]; Value s2_81056 = c[3]; 
Value n3_81057 = get(K_81053, NM(115), SITE(120295));
(void)({ const Value t183009 = K_81053; ({ const Value t183010[] = {add(X_81054, Value(12.0)), Value(1.0)}; invoke(t183009, NM(53), SITE(120296), t183010, uint32_t(2)); }); });
(void)({ const double t183011 = (0.15 + (0.85 * num(near13_81055))); set(K_81053, NM(524), Value(t183011), SITE(120297)); t183011; });
(void)({ const Value t183012 = K_81053; ({ const Value t183013[] = {X_81054, add(X_81054, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t183012, NM(1689), SITE(120298), t183013, uint32_t(4)); }); });
if (less(near13_81055, Value(0.5), 1)) {
(void)({ const Value t183014 = K_81053; ({ const Value t183015[] = {X_81054, add(X_81054, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t183014, NM(1689), SITE(120299), t183015, uint32_t(5)); }); });
}
(void)({ const double t183016 = 1.0; set(K_81053, NM(524), Value(t183016), SITE(120300)); t183016; });
Value x_81058 = add(X_81054, Value(1.0));
double m3_81059 = Jmod((Jmod(num(n3_81057), 5.0) + 5.0), 5.0);
if (less(near13_81055, Value(0.25), 1)) {
while (({ Value t183017 = x_81058; less(t183017, add(X_81054, Value(23.0)), 0); })) {
{
Value q2_81060 = ({ const Value t183018 = K_81053; invoke(t183018, NM(126), SITE(120301), nullptr, uint32_t(0)); });
if (less(q2_81060, Value(0.22), 0)) {
{
(void)({ const Value t183019 = K_81053; ({ const Value t183020[] = {x_81058, Value(4.4), ({ const Value t183021 = K_81053; ({ const Value t183022[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t183021, NM(919), SITE(120302), t183022, uint32_t(1)); }); })}; invoke(t183019, NM(1690), SITE(120303), t183020, uint32_t(3)); }); });
(void)(x_81058 = add(x_81058, Value(7.0)));
}
} else {
if (less(q2_81060, Value(0.5), 0)) {
{
(void)({ const Value t183023 = K_81053; ({ const Value t183024[] = {x_81058, add(Value(4.0), ({ const Value t183025 = K_81053; invoke(t183025, NM(126), SITE(120304), nullptr, uint32_t(0)); })), ({ const Value t183026 = K_81053; ({ const Value t183027[] = {G.CARS2_3311}; invoke(t183026, NM(919), SITE(120305), t183027, uint32_t(1)); }); }), Value(less(({ const Value t183028 = K_81053; invoke(t183028, NM(126), SITE(120306), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t183023, NM(930), SITE(120307), t183024, uint32_t(4)); }); });
(void)(x_81058 = add(x_81058, Value(5.2)));
}
} else {
if (less(q2_81060, Value(0.66), 0)) {
{
(void)({ const Value t183029 = K_81053; ({ const Value t183030[] = {x_81058, Value(4.0)}; invoke(t183029, NM(53), SITE(120308), t183030, uint32_t(2)); }); });
{ double i_81061 = 0.0;
for (; (i_81061 < 3.0); (i_81061 = (i_81061 + 1.0))) {
{
(void)({ const Value t183032 = K_81053; ({ const Value t183033[] = {({ Value t183034 = x_81058; add(t183034, Value((i_81061 * 1.05))); }), ({ Value t183035 = add(x_81058, Value(1.0)); add(t183035, Value((i_81061 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t183036 = K_81053; ({ const Value t183037[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t183036, NM(919), SITE(120309), t183037, uint32_t(1)); }); })}; invoke(t183032, NM(82), SITE(120310), t183033, uint32_t(7)); }); });
(void)({ const Value t183038 = K_81053; ({ const Value t183039[] = {({ Value t183040 = add(x_81058, Value(0.1)); add(t183040, Value((i_81061 * 1.05))); }), ({ Value t183041 = add(x_81058, Value(0.9)); add(t183041, Value((i_81061 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t183038, NM(341), SITE(120311), t183039, uint32_t(7)); }); });
}
} }
(void)({ const Value t183042 = get(K_81053, NM(258), SITE(120312)); ({ const Value t183043[] = {made(SHAPE(1942), {add(x_81058, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t183042, NM(2), SITE(120313), t183043, uint32_t(1)); }); });
(void)(x_81058 = add(x_81058, Value(4.0)));
}
} else {
{
(void)(x_81058 = add(x_81058, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_81056, Value(0.0), 1) && ((m3_81059 == 1.0) || (m3_81059 == 2.0)))) {
{
(void)({ const Value t183044 = K_81053; ({ const Value t183045[] = {add(X_81054, Value(12.0)), Value(9.0)}; invoke(t183044, NM(53), SITE(120314), t183045, uint32_t(2)); }); });
Value c2_81062 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t183046 = K_81053; ({ const Value t183047[] = {Value((num(X_81054) - 4.0)), add(X_81054, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_81062}; invoke(t183046, NM(82), SITE(120315), t183047, uint32_t(7)); }); });
(void)({ const Value t183048 = K_81053; ({ const Value t183049[] = {Value((num(X_81054) - 4.2)), add(X_81054, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t183050[] = {get(G.C2_3308, NM(1699), SITE(120316)), Value(0.8)}; call(G.dim6_3307, undefined, t183050, uint32_t(2)); })}; invoke(t183048, NM(418), SITE(120317), t183049, uint32_t(7)); }); });
{ double i_81063 = 0.0;
for (; (i_81063 < 3.0); (i_81063 = (i_81063 + 1.0))) {
{
(void)({ const Value t183052 = K_81053; ({ const Value t183053[] = {({ Value t183054 = add(X_81054, Value(1.0)); add(t183054, Value((i_81063 * 9.5))); }), ({ Value t183055 = add(X_81054, Value(6.0)); add(t183055, Value((i_81063 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_81063 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t183052, NM(341), SITE(120318), t183053, uint32_t(6)); }); });
(void)({ const Value t183056 = K_81053; ({ const Value t183057[] = {({ Value t183058 = add(X_81054, Value(7.3)); add(t183058, Value((i_81063 * 9.5))); }), ({ Value t183059 = add(X_81054, Value(9.0)); add(t183059, Value((i_81063 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3308, NM(266), SITE(120319))}; invoke(t183056, NM(341), SITE(120320), t183057, uint32_t(6)); }); });
}
} }
(void)({ Value t183060 = add(X_81054, Value(11.6)); f3823(K_81053, t183060, 5.0, 8.94, (m3_81059 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_81056, Value(0.0), 0) && (m3_81059 == 3.0))) {
{
(void)({ const Value t183061 = K_81053; ({ const Value t183062[] = {add(X_81054, Value(12.0)), Value(10.0)}; invoke(t183061, NM(53), SITE(120321), t183062, uint32_t(2)); }); });
(void)f3822(K_81053, add(X_81054, Value(1.0)), 12.0);
}
} else {
{ double i_81064 = 0.0;
for (; (i_81064 < 2.0); (i_81064 = (i_81064 + 1.0))) {
{
double a2_81065 = ({ double t183064 = (num(X_81054) - 3.0); (t183064 + (i_81064 * 16.5)); }); double h4_81066 = (2.0 + double(i32((num(({ const Value t183065 = K_81053; invoke(t183065, NM(126), SITE(120322), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t183066 = K_81053; ({ const Value t183067[] = {Value((a2_81065 + 6.0)), Value(9.0)}; invoke(t183066, NM(53), SITE(120323), t183067, uint32_t(2)); }); });
{ double j_81067 = 0.0;
for (; (j_81067 < h4_81066); (j_81067 = (j_81067 + 1.0))) {
if (less(({ const Value t183069 = K_81053; invoke(t183069, NM(126), SITE(120324), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t183070 = K_81053; ({ const Value t183071[] = {Value(a2_81065), Value(9.5), Value((j_81067 * 2.6)), ({ const Value t183072 = K_81053; ({ const Value t183073[] = {G.BOXES2_3310}; invoke(t183072, NM(919), SITE(120325), t183073, uint32_t(1)); }); }), Value(6.0)}; invoke(t183070, NM(1700), SITE(120326), t183071, uint32_t(5)); }); });
(void)({ const Value t183074 = K_81053; ({ const Value t183075[] = {Value((a2_81065 + 6.15)), Value(9.5), Value((j_81067 * 2.6)), ({ const Value t183076 = K_81053; ({ const Value t183077[] = {G.BOXES2_3310}; invoke(t183076, NM(919), SITE(120327), t183077, uint32_t(1)); }); }), Value(6.0)}; invoke(t183074, NM(1700), SITE(120328), t183075, uint32_t(5)); }); });
}
} else {
(void)({ const Value t183078 = K_81053; ({ const Value t183079[] = {Value(a2_81065), Value(9.5), Value((j_81067 * 2.6)), ({ const Value t183080 = K_81053; ({ const Value t183081[] = {G.BOXES2_3310}; invoke(t183080, NM(919), SITE(120329), t183081, uint32_t(1)); }); })}; invoke(t183078, NM(1700), SITE(120330), t183079, uint32_t(4)); }); });
}
} }
if ((h4_81066 < 5.0)) {
{ double j_81068 = 0.0;
for (; (j_81068 < (h4_81066 + 1.0)); (j_81068 = (j_81068 + 1.0))) {
(void)({ const Value t183083 = K_81053; ({ const Value t183084[] = {Value((a2_81065 + 1.0)), Value((a2_81065 + 13.2)), Value((j_81068 * 2.6)), Value(((j_81068 * 2.6) + 2.59)), Value(12.4), ({ const Value t183085[] = {({ const Value t183086 = K_81053; ({ const Value t183087[] = {G.BOXES2_3310}; invoke(t183086, NM(919), SITE(120331), t183087, uint32_t(1)); }); }), Value(0.8)}; call(G.dim6_3307, undefined, t183085, uint32_t(2)); })}; invoke(t183083, NM(341), SITE(120332), t183084, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_81057), 2.0) == 0.0)) {
{
(void)({ const Value t183088 = K_81053; ({ const Value t183089[] = {Value((num(X_81054) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(1949), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t183088, NM(894), SITE(120333), t183089, uint32_t(4)); }); });
}
}
return undefined;
}
// put6 106936
Value w13786(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D9_82872 = c.fn->held_()[0]; const Value V3_82868 = c.fn->held_()[1];  Value key7_82882 = c[0]; Value A3_82883 = c[1]; Value B12_82884 = c[2]; Value C5_82885 = c[3]; Value E2_82886 = c[4]; Value t186273 = c[5]; if (t186273.undef()) t186273 = Value(1.0); Value sh3_82887 = t186273; Value t186274 = c[6]; if (t186274.undef()) t186274 = Value((-1.0)); Value m0_82888 = t186274; Value t186275 = c[7]; if (t186275.undef()) t186275 = Value(1.0); Value m1_82889 = t186275; 
Value d_82890 = ({ const Value t186276 = D9_82872; ({ const Value t186277[] = {key7_82882}; invoke(t186276, NM(176), SITE(122497), t186277, uint32_t(1)); }); });
if (({ Value t186281 = ({ Value t186279; t186279 = ({ const Value t186280 = d_82890; if (t186280.none()) goto L186278; get(t186280, NM(7), SITE(122498)); }); L186278: t186279; }); equal(t186281, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_82891 = ({ Value t186282 = add(get(d_82890, NM(7), SITE(122499)), Value(0.5)); (num(t186282) / num(get(self, NM(3147), SITE(122500)))); }); double u1_82892 = ({ double t186284 = (num(({ Value t186283 = get(d_82890, NM(7), SITE(122501)); add(t186283, get(d_82890, NM(770), SITE(122502))); })) - 0.5); (t186284 / num(get(self, NM(3147), SITE(122503)))); }); double v0_82893 = ({ double t186286 = (num(({ Value t186285 = get(d_82890, NM(8), SITE(122504)); add(t186285, get(d_82890, NM(200), SITE(122505))); })) - 0.5); (t186286 / num(get(self, NM(3148), SITE(122506)))); }); double v1_82894 = ({ Value t186287 = add(get(d_82890, NM(8), SITE(122507)), Value(0.5)); (num(t186287) / num(get(self, NM(3148), SITE(122508)))); });
for (Walk t186288(listed({listed({A3_82883, m0_82888, Value(v0_82893)}), listed({B12_82884, m1_82889, Value(v0_82893)}), listed({C5_82885, m1_82889, Value(v1_82894)}), listed({A3_82883, m0_82888, Value(v0_82893)}), listed({C5_82885, m1_82889, Value(v1_82894)}), listed({E2_82886, m0_82888, Value(v1_82894)})})); t186288.next();) { const Value t186289 = listOf(t186288.now()); Value p_82897 = element(t186289, 0.0); Value u_82898 = element(t186289, 1.0); Value v_82899 = element(t186289, 2.0);
(void)({ const Value t186290 = V3_82868; ({ const Value t186291[] = {element(p_82897, 0.0), element(p_82897, 1.0), element(p_82897, 2.0), Value(f13787(u_82898, u0_82891, u1_82892)), v_82899, Value(0.0), sh3_82887}; invoke(t186290, NM(2), SITE(122509), t186291, uint32_t(7)); }); });
}
return undefined;
}
// ease6 108375
Value w13864(const Call& c) { Globals& G = *now_; (void)c;     Value x_83111 = c[0]; 
(void)(x_83111 = ({ const Value t186595[] = {x_83111}; call(G.clamp12_3444, undefined, t186595, uint32_t(1)); }));
return Value(({ double t186597 = ({ Value t186596 = x_83111; (num(t186596) * num(x_83111)); }); (t186597 * (3.0 - (2.0 * num(x_83111)))); }));
}
// ditch 110261
Value w13932(const Call& c) { (void)c;     Value w_83382 = c[0]; Value X_83383 = c[1]; 
return Value(((equal(get(get(w_83382, NM(78), SITE(123183)), NM(49), SITE(123184)), TX(33)) && !truthy(get(w_83382, NM(92), SITE(123185)))) && (less(({ const Value t187268 = w_83382; ({ const Value t187269[] = {X_83383, Value(function(w13933, "", 1, {}, 2))}; invoke(t187268, NM(302), SITE(123186), t187269, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t187270 = w_83382; ({ const Value t187271[] = {X_83383, Value(function(w13934, "", 1, {}, 2))}; invoke(t187270, NM(302), SITE(123187), t187271, uint32_t(2)); }); }), Value(0.6), 1))));
}
// function 110892
Value w14021(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83658 = c.fn->held_()[0]; const Value sm_83765 = c.fn->held_()[1];  Value v_83833 = c[0]; 
return Value((num(v_83833) * (0.93 + (0.1 * num(({ const Value t188362[] = {get(w_83658, NM(106), SITE(124210)), Value(83.0), Value(double(i32(num(sm_83765)) | i32(0.0)))}; call(G.hash_226, undefined, t188362, uint32_t(3)); }))))));
}
// function 110992
Value w14056(const Call& c) { (void)c;   const Value p_83919 = c.fn->held_()[0];  Value q2_83925 = c[0]; 
return Value((({ Value t188440 = get(p_83919, NM(77), SITE(124326)); less(t188440, Value((num(get(q2_83925, NM(95), SITE(124327))) - 0.1)), 1); }) && ({ Value t188441 = get(p_83919, NM(77), SITE(124328)); less(t188441, add(get(q2_83925, NM(96), SITE(124329)), Value(0.1)), 0); })));
}
// function 111165
Value w14085(const Call& c) { (void)c;   Box* X_84107 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_84109 = c[0]; 
return Value((({ Value t188829 = X_84107->v; less(t188829, get(t_84109, NM(77), SITE(124598)), 1); }) && ({ Value t188830 = X_84107->v; less(t188830, get(t_84109, NM(75), SITE(124599)), 0); })));
}
// add10 111399
Value f14138(Value o_84440, Value out10_84422) { 
return ({ const Value t189462 = get(out10_84422, NM(440), SITE(125166)); ({ const Value t189463[] = {o_84440}; invoke(t189462, NM(2), SITE(125167), t189463, uint32_t(1)); }); });
}
// paint 112168
Value w14234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85092 = c[0]; 
Value m3_85093 = ({ const Value t190776 = self; ({ const Value t190777[] = {q2_85092}; invoke(t190776, NM(3209), SITE(126690), t190777, uint32_t(1)); }); });
Value r_85094 = undefined;
do {
(void)(r_85094 = ({ const Value t190778 = m3_85093; invoke(t190778, NM(494), SITE(126691), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_85094, NM(860), SITE(126692))));
return get(r_85094, NM(495), SITE(126693));
}
// path3 112536
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value d_85247 = c[0]; 
Value p_85248 = ({ const Value t191319 = G.kept10_3603; ({ const Value t191320[] = {d_85247}; invoke(t191319, NM(176), SITE(127297), t191320, uint32_t(1)); }); });
if (!truthy(p_85248)) {
{
if (less(get(G.kept10_3603, NM(177), SITE(127298)), Value(4000.0), 1)) {
(void)({ const Value t191321 = G.kept10_3603; invoke(t191321, NM(178), SITE(127299), nullptr, uint32_t(0)); });
}
Value a2_85249 = ({ const Value t191322[] = {d_85247}; construct(global(NM(369), SITE(127300)), t191322, uint32_t(1)); }); Value b_85250 = construct(global(NM(369), SITE(127301)), nullptr, uint32_t(0));
(void)({ const Value t191323 = b_85250; ({ const Value t191324[] = {a2_85249, G.M6_3602}; invoke(t191323, NM(2678), SITE(127302), t191324, uint32_t(2)); }); });
Value both_85251 = ({ const Value t191325[] = {a2_85249}; construct(global(NM(369), SITE(127303)), t191325, uint32_t(1)); });
(void)({ const Value t191326 = both_85251; ({ const Value t191327[] = {b_85250}; invoke(t191326, NM(2678), SITE(127304), t191327, uint32_t(1)); }); });
(void)({ const Value t191328 = G.kept10_3603; ({ const Value t191329[] = {d_85247, (p_85248 = listed({a2_85249, both_85251, b_85250}))}; invoke(t191328, NM(179), SITE(127305), t191329, uint32_t(2)); }); });
}
}
return p_85248;
}
// constructor 112563
Value w14266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_85265 = c[0]; Value t191353 = c[1]; if (t191353.undef()) t191353 = Value(object()); Value o_85266 = t191353; 
(void)({ const Value t191354 = c2_85265; set(self, NM(128), t191354, SITE(127320)); t191354; });
(void)({ const Value t191355 = o_85266; set(self, NM(112), t191355, SITE(127321)); t191355; });
(void)({ const bool t191356 = false; set(self, NM(314), Value(t191356), SITE(127322)); t191356; });
(void)({ const bool t191357 = false; set(self, NM(1166), Value(t191357), SITE(127323)); t191357; });
(void)({ const Value t191358 = null; set(self, NM(133), t191358, SITE(127324)); t191358; });
Value b_85267 = ({ const Value t191359 = get(o_85266, NM(6), SITE(127325)); truthy(t191359) ? t191359 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t191366 = ({ Obj* t191360 = object(7); copyInto(t191360, G.INKS_3610); t191360->put(NM(6), b_85267); t191360->put(NM(1056), ({ const Value t191361 = get(o_85266, NM(1056), SITE(127326)); truthy(t191361) ? t191361 : get(G.INKS_3610, NM(3237), SITE(127327)); })); t191360->put(NM(127), ({ const Value t191362[] = {b_85267, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc11_3609, undefined, t191362, uint32_t(3)); })); t191360->put(NM(203), ({ const Value t191363[] = {b_85267, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc11_3609, undefined, t191363, uint32_t(3)); })); t191360->put(NM(271), ({ const Value t191364[] = {b_85267, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc11_3609, undefined, t191364, uint32_t(3)); })); t191360->put(NM(239), ({ const Value t191365[] = {b_85267, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc11_3609, undefined, t191365, uint32_t(3)); })); Value{t191360}; }); set(self, NM(135), t191366, SITE(127328)); t191366; });
(void)({ const Value t191368 = ({ const Value t191367 = TX(82); set(c2_85265, NM(157), t191367, SITE(127329)); t191367; }); set(c2_85265, NM(156), t191368, SITE(127330)); t191368; });
return self;
}
// ov 113906
Value w14317(const Call& c) { Globals& G = *now_; (void)c;     Value x_85459 = c[0]; Value y_85460 = c[1]; Value a2_85461 = c[2]; Value t191672 = c[3]; if (t191672.undef()) t191672 = a2_85461; Value b_85462 = t191672; 
return glue({TX(1643), ({ const Value t191673[] = {Value((num(x_85459) - num(a2_85461)))}; call(G.N4_3625, undefined, t191673, uint32_t(1)); }), TX(1), ({ const Value t191674[] = {y_85460}; call(G.N4_3625, undefined, t191674, uint32_t(1)); }), TX(8825), ({ const Value t191675[] = {a2_85461}; call(G.N4_3625, undefined, t191675, uint32_t(1)); }), TX(1), ({ const Value t191676[] = {b_85462}; call(G.N4_3625, undefined, t191676, uint32_t(1)); }), TX(2595), ({ const Value t191677[] = {Value((2.0 * num(a2_85461)))}; call(G.N4_3625, undefined, t191677, uint32_t(1)); }), TX(8826), ({ const Value t191678[] = {a2_85461}; call(G.N4_3625, undefined, t191678, uint32_t(1)); }), TX(1), ({ const Value t191679[] = {b_85462}; call(G.N4_3625, undefined, t191679, uint32_t(1)); }), TX(2595), ({ const Value t191680[] = {Value(((-2.0) * num(a2_85461)))}; call(G.N4_3625, undefined, t191680, uint32_t(1)); }), TX(8827)});
}
// function 115300
Value w14420(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85751 = c.fn->held_()[0];   
(void)({ const Value t193077 = P14_85751; ({ const Value t193078[] = {({ const Value t193079[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3628, undefined, t193079, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t193077, NM(181), SITE(127902), t193078, uint32_t(2)); }); });
for (Walk t193080(listed({Value(22.0), Value(70.0)})); t193080.next();) { Value x_85753 = t193080.now();
for (Walk t193081(listed({Value((-1.0)), Value(1.0)})); t193081.next();) { Value k_85754 = t193081.now();
(void)({ const Value t193082 = P14_85751; ({ const Value t193083[] = {({ const Value t193084[] = {Value(((num(k_85754) * num(x_85753)) - 13.0)), Value(232.0), Value(((num(k_85754) * num(x_85753)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3628, undefined, t193084, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t193082, NM(181), SITE(127903), t193083, uint32_t(3)); }); });
}
}
(void)({ const Value t193085 = P14_85751; ({ const Value t193086[] = {({ const Value t193087[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3628, undefined, t193087, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t193085, NM(181), SITE(127904), t193086, uint32_t(3)); }); });
return undefined;
}
// lid 115824
Value w14464(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85838 = c[0]; 
(void)({ const Value t193681 = P14_85838; ({ const Value t193682[] = {({ const Value t193683[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3628, undefined, t193683, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193681, NM(181), SITE(128073), t193682, uint32_t(3)); }); });
return undefined;
}
// nose 117135
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86076 = c[0]; 
(void)({ const Value t194867 = P14_86076; ({ const Value t194868[] = {({ const Value t194869[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3628, undefined, t194869, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194867, NM(181), SITE(128426), t194868, uint32_t(3)); }); });
(void)f4601(P14_86076, made(SHAPE(2072), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(2562), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2532), listed({Value(42.0), Value(106.0), TX(2532)}), ({ const Value t194870[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3713, undefined, t194870, uint32_t(5)); }), Value(1.0)}));
for (Walk t194871(listed({Value(30.0), Value(60.0), Value(90.0)})); t194871.next();) { Value x_86077 = t194871.now();
(void)({ const Value t194872 = P14_86076; ({ const Value t194873[] = {({ const Value t194874[] = {Value((num(x_86077) - 5.0)), Value(374.0), add(x_86077, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3628, undefined, t194874, uint32_t(5)); }), TX(1426)}; invoke(t194872, NM(96), SITE(128427), t194873, uint32_t(2)); }); });
}
return undefined;
}
// lid 117467
Value w14590(const Call& c) { (void)c;     Value P14_86135 = c[0]; 
(void)({ const Value t195309 = P14_86135; ({ const Value t195310[] = {TX(9050), TX(2562), Value(0.9)}; invoke(t195309, NM(181), SITE(128565), t195310, uint32_t(3)); }); });
return undefined;
}
// function 118941
Value w14710(const Call& c) { (void)c;     const Value t197039 = listOf(c[0]); Value x_86433 = element(t197039, 0.0); Value y_86434 = element(t197039, 1.0); 
return glue({x_86433, TX(1), y_86434});
}
// rear 119320
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86523 = c[0]; 
Value B12_86524 = ({ const Value t197819[] = {G.S62_3766, TX(9344)}; call(G.hull4_3759, undefined, t197819, uint32_t(2)); });
(void)({ const Value t197820 = P14_86523; ({ const Value t197821[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t197820, NM(539), SITE(129393), t197821, uint32_t(3)); }); });
(void)({ const Value t197822 = P14_86523; ({ const Value t197823[] = {({ const Value t197824[] = {TX(9345)}; call(G.m_3758, undefined, t197824, uint32_t(1)); }), TX(1424)}; invoke(t197822, NM(181), SITE(129394), t197823, uint32_t(2)); }); });
(void)({ const Value t197825 = P14_86523; ({ const Value t197826[] = {B12_86524}; invoke(t197825, NM(181), SITE(129395), t197826, uint32_t(1)); }); });
(void)({ const Value t197827[] = {P14_86523, B12_86524, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_3762, undefined, t197827, uint32_t(6)); });
if (!truthy(get(get(P14_86523, NM(112), SITE(129396)), NM(978), SITE(129397)))) {
(void)({ const Value t197828 = P14_86523; ({ const Value t197829[] = {({ const Value t197830[] = {TX(9346)}; call(G.s_3757, undefined, t197830, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t197828, NM(1806), SITE(129398), t197829, uint32_t(4)); }); });
}
Value G16_86525 = ({ const Value t197831[] = {TX(9347)}; call(G.m_3758, undefined, t197831, uint32_t(1)); });
(void)({ const Value t197832 = P14_86523; ({ const Value t197833[] = {G16_86525, TX(1424)}; invoke(t197832, NM(181), SITE(129399), t197833, uint32_t(2)); }); });
(void)({ const Value t197834 = P14_86523; ({ const Value t197835[] = {({ const Value t197836[] = {TX(9348)}; call(G.m_3758, undefined, t197836, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t197834, NM(236), SITE(129400), t197835, uint32_t(4)); }); });
(void)({ const Value t197837 = P14_86523; ({ const Value t197838[] = {G16_86525, Value(0.4), TX(2505), Value(0.6)}; invoke(t197837, NM(183), SITE(129401), t197838, uint32_t(4)); }); });
(void)({ const Value t197839 = P14_86523; ({ const Value t197840[] = {({ const Value t197841[] = {TX(9349)}; call(G.s_3757, undefined, t197841, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.55)}; invoke(t197839, NM(183), SITE(129402), t197840, uint32_t(4)); }); });
(void)({ const Value t197842 = P14_86523; ({ const Value t197843[] = {({ const Value t197844[] = {TX(9350)}; call(G.s_3757, undefined, t197844, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.22)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t197842, NM(1806), SITE(129403), t197843, uint32_t(4)); }); });
(void)({ const Value t197845 = P14_86523; ({ const Value t197846[] = {({ const Value t197847[] = {TX(9351)}; call(G.s_3757, undefined, t197847, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197845, NM(1805), SITE(129404), t197846, uint32_t(4)); }); });
(void)({ const Value t197848 = P14_86523; ({ const Value t197849[] = {({ const Value t197850[] = {TX(9352)}; call(G.m_3758, undefined, t197850, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.28)}), listed({Value(0.4), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t197848, NM(236), SITE(129405), t197849, uint32_t(4)); }); });
(void)({ const Value t197851 = P14_86523; ({ const Value t197852[] = {({ const Value t197853[] = {TX(9353)}; call(G.m_3758, undefined, t197853, uint32_t(1)); }), TX(1416), Value(0.22)}; invoke(t197851, NM(181), SITE(129406), t197852, uint32_t(3)); }); });
(void)({ const Value t197854 = P14_86523; ({ const Value t197855[] = {({ const Value t197856[] = {TX(9353)}; call(G.m_3758, undefined, t197856, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197854, NM(183), SITE(129407), t197855, uint32_t(4)); }); });
(void)({ const Value t197857 = P14_86523; ({ const Value t197858[] = {({ const Value t197859[] = {TX(9354)}; call(G.m_3758, undefined, t197859, uint32_t(1)); }), TX(1424)}; invoke(t197857, NM(181), SITE(129408), t197858, uint32_t(2)); }); });
{ double i_86527 = 0.0;
for (; (i_86527 < 8.0); (i_86527 = (i_86527 + 1.0))) {
(void)({ const Value t197861 = P14_86523; ({ const Value t197862[] = {({ const Value t197863[] = {glue({TX(9355), Value((77.6 + (i_86527 * 1.34))), TX(2557), Value((78.8 + (i_86527 * 1.4))), TX(9356), Value((77.6 + (i_86527 * 1.34)))})}; call(G.s_3757, undefined, t197863, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t197861, NM(183), SITE(129409), t197862, uint32_t(4)); }); });
} }
(void)({ const Value t197864 = P14_86523; ({ const Value t197865[] = {TX(1421), ({ const Value t197866[] = {TX(9357)}; call(G.m_3758, undefined, t197866, uint32_t(1)); }), TX(8816)}; invoke(t197864, NM(257), SITE(129410), t197865, uint32_t(3)); }); });
Value L3_86526 = ({ const Value t197867[] = {TX(9358)}; call(G.m_3758, undefined, t197867, uint32_t(1)); });
(void)({ const Value t197868 = P14_86523; ({ const Value t197869[] = {L3_86526, TX(1424)}; invoke(t197868, NM(181), SITE(129411), t197869, uint32_t(2)); }); });
(void)({ const Value t197870 = P14_86523; ({ const Value t197871[] = {TX(1857), ({ const Value t197872[] = {TX(9359)}; call(G.s_3757, undefined, t197872, uint32_t(1)); })}; invoke(t197870, NM(257), SITE(129412), t197871, uint32_t(2)); }); });
(void)({ const Value t197873 = P14_86523; ({ const Value t197874[] = {TX(46), ({ const Value t197875[] = {TX(9360)}; call(G.s_3757, undefined, t197875, uint32_t(1)); })}; invoke(t197873, NM(257), SITE(129413), t197874, uint32_t(2)); }); });
(void)({ const Value t197876 = P14_86523; ({ const Value t197877[] = {TX(160), ({ const Value t197878[] = {TX(9361)}; call(G.s_3757, undefined, t197878, uint32_t(1)); })}; invoke(t197876, NM(257), SITE(129414), t197877, uint32_t(2)); }); });
(void)({ const Value t197879 = P14_86523; ({ const Value t197880[] = {TX(9362), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t197879, NM(181), SITE(129415), t197880, uint32_t(2)); }); });
(void)({ const Value t197881 = P14_86523; ({ const Value t197882[] = {TX(2524), ({ const Value t197883[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_3761, undefined, t197883, uint32_t(5)); })}; invoke(t197881, NM(257), SITE(129416), t197882, uint32_t(2)); }); });
(void)({ const Value t197884 = P14_86523; ({ const Value t197885[] = {L3_86526, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1575), Value(0.0)}), listed({Value(0.9), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.25)})})}; invoke(t197884, NM(236), SITE(129417), t197885, uint32_t(4)); }); });
{ double y_86528 = 55.4;
for (; (y_86528 < 63.0); (void)(y_86528 = (y_86528 + 0.95))) {
(void)({ const Value t197887 = P14_86523; ({ const Value t197888[] = {glue({TX(9363), Value(y_86528), TX(9364)}), Value(0.16), TX(1424), Value(0.32)}; invoke(t197887, NM(183), SITE(129418), t197888, uint32_t(4)); }); });
} }
(void)({ const Value t197889 = P14_86523; ({ const Value t197890[] = {TX(9365), Value(0.6), TX(1424), Value(0.9)}; invoke(t197889, NM(1805), SITE(129419), t197890, uint32_t(4)); }); });
(void)({ const Value t197891 = P14_86523; ({ const Value t197892[] = {L3_86526, Value(0.4), TX(2505), Value(0.7)}; invoke(t197891, NM(183), SITE(129420), t197892, uint32_t(4)); }); });
(void)({ const Value t197893 = P14_86523; ({ const Value t197894[] = {({ const Value t197895[] = {TX(9366)}; call(G.s_3757, undefined, t197895, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197893, NM(1805), SITE(129421), t197894, uint32_t(4)); }); });
(void)({ const Value t197896[] = {P14_86523, B12_86524, Value(45.0), Value(55.0), TX(1355), Value(0.42)}; call(G.band3_3763, undefined, t197896, uint32_t(6)); });
(void)({ const Value t197897 = P14_86523; ({ const Value t197898[] = {({ const Value t197899[] = {TX(9367)}; call(G.m_3758, undefined, t197899, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t197897, NM(236), SITE(129422), t197898, uint32_t(4)); }); });
(void)({ const Value t197900 = P14_86523; ({ const Value t197901[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t197900, NM(573), SITE(129423), t197901, uint32_t(4)); }); });
(void)({ const Value t197902 = P14_86523; ({ const Value t197903[] = {TX(9368), Value(0.35), TX(2505), Value(0.45)}; invoke(t197902, NM(183), SITE(129424), t197903, uint32_t(4)); }); });
(void)({ const Value t197904 = P14_86523; ({ const Value t197905[] = {({ const Value t197906[] = {TX(9369)}; call(G.s_3757, undefined, t197906, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197904, NM(1805), SITE(129425), t197905, uint32_t(4)); }); });
(void)({ const Value t197907 = P14_86523; ({ const Value t197908[] = {({ const Value t197909[] = {TX(9370)}; call(G.m_3758, undefined, t197909, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t197907, NM(236), SITE(129426), t197908, uint32_t(4)); }); });
(void)({ const Value t197910 = P14_86523; ({ const Value t197911[] = {({ const Value t197912[] = {TX(9371)}; call(G.s_3757, undefined, t197912, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197910, NM(96), SITE(129427), t197911, uint32_t(2)); }); });
(void)({ const Value t197913 = P14_86523; ({ const Value t197914[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t197913, NM(743), SITE(129428), t197914, uint32_t(4)); }); });
(void)({ const Value t197915 = P14_86523; ({ const Value t197916[] = {({ const Value t197917[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring3_3760, undefined, t197917, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t197915, NM(1805), SITE(129429), t197916, uint32_t(4)); }); });
return undefined;
}
// bonnet 121674
Value w14826(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87235 = c[0]; 
Value b_87236 = ({ const Value t202632[] = {TX(10251)}; call(G.shut_3784, undefined, t202632, uint32_t(1)); });
(void)({ const Value t202633 = P14_87235; ({ const Value t202634[] = {b_87236, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202633, NM(236), SITE(131055), t202634, uint32_t(4)); }); });
(void)({ const Value t202635 = P14_87235; ({ const Value t202636[] = {({ const Value t202637[] = {TX(10252)}; call(G.run4_3785, undefined, t202637, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202635, NM(183), SITE(131056), t202636, uint32_t(4)); }); });
(void)({ const Value t202638 = P14_87235; ({ const Value t202639[] = {({ const Value t202640[] = {TX(10253)}; call(G.run4_3785, undefined, t202640, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202638, NM(183), SITE(131057), t202639, uint32_t(4)); }); });
(void)({ const Value t202641 = P14_87235; ({ const Value t202642[] = {({ const Value t202643[] = {TX(10254)}; call(G.run4_3785, undefined, t202643, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202641, NM(183), SITE(131058), t202642, uint32_t(4)); }); });
for (Walk t202644(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t202644.next();) { Value y_87237 = t202644.now();
(void)({ const Value t202645 = P14_87235; ({ const Value t202646[] = {glue({TX(10255), y_87237, TX(10256)}), Value(0.45), TX(1424), Value(0.8)}; invoke(t202645, NM(183), SITE(131059), t202646, uint32_t(4)); }); });
}
return undefined;
}
// w 122822
Value f14866(Value d_87408, double y02_87409, double y12_87410, Value P14_87405) { 
(void)({ const Value t205128 = P14_87405; ({ const Value t205129[] = {d_87408, TX(1854)}; invoke(t205128, NM(181), SITE(131878), t205129, uint32_t(2)); }); });
(void)({ const Value t205130 = P14_87405; ({ const Value t205131[] = {d_87408, Value(y02_87409), Value(y12_87410), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t205130, NM(236), SITE(131879), t205131, uint32_t(4)); }); });
(void)({ const Value t205132 = P14_87405; ({ const Value t205133[] = {d_87408, Value(0.5), TX(1424), Value(0.8)}; invoke(t205132, NM(183), SITE(131880), t205133, uint32_t(4)); }); });
return undefined;
}
// rear 128041
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88749 = c[0]; 
Value D9_88750 = ({ const Value t214075[] = {G.B42_3915}; call(G.sym_3833, undefined, t214075, uint32_t(1)); });
(void)({ const Value t214076 = P14_88749; ({ const Value t214077[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t214076, NM(539), SITE(135327), t214077, uint32_t(3)); }); });
(void)({ const Value t214078[] = {P14_88749, Value(122.0), Value(13.0), Value(34.0)}; call(G.under7_3839, undefined, t214078, uint32_t(4)); });
(void)({ const Value t214079 = P14_88749; ({ const Value t214080[] = {D9_88750}; invoke(t214079, NM(181), SITE(135328), t214080, uint32_t(1)); }); });
(void)({ const Value t214081[] = {P14_88749, D9_88750, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3837, undefined, t214081, uint32_t(5)); });
(void)({ const Value t214082[] = {P14_88749, D9_88750, Value(76.0), Value(84.0), Value(90.0), TX(1355), Value(0.4)}; call(G.band4_3838, undefined, t214082, uint32_t(7)); });
(void)({ const Value t214083 = P14_88749; ({ const Value t214084[] = {TX(12525), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t214083, NM(96), SITE(135329), t214084, uint32_t(2)); }); });
(void)({ const Value t214085 = P14_88749; ({ const Value t214086[] = {TX(12526), Value(0.5), TX(2505), Value(0.5)}; invoke(t214085, NM(1805), SITE(135330), t214086, uint32_t(4)); }); });
Value V3_88751 = TX(12527);
(void)({ const Value t214087 = P14_88749; ({ const Value t214088[] = {V3_88751, TX(1424)}; invoke(t214087, NM(96), SITE(135331), t214088, uint32_t(2)); }); });
(void)({ const Value t214089 = P14_88749; ({ const Value t214090[] = {V3_88751, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t214089, NM(1806), SITE(135332), t214090, uint32_t(4)); }); });
(void)({ const Value t214091 = P14_88749; ({ const Value t214092[] = {V3_88751, Value(0.7), TX(1424), Value(0.95)}; invoke(t214091, NM(1805), SITE(135333), t214092, uint32_t(4)); }); });
{ double y_88756 = 91.0;
for (; (y_88756 < 107.0); (void)(y_88756 = (y_88756 + 2.6))) {
(void)({ const Value t214094 = P14_88749; ({ const Value t214095[] = {glue({TX(1643), Value((12.0 - ((y_88756 - 89.0) * 0.16))), TX(1), Value(y_88756), TX(2502), Value((53.0 - ((y_88756 - 90.0) * 0.62))), TX(1), Value((y_88756 + 0.3))}), Value(0.2), TX(1424), Value(0.5)}; invoke(t214094, NM(1805), SITE(135334), t214095, uint32_t(4)); }); });
} }
Value K_88752 = TX(12528);
(void)({ const Value t214096 = P14_88749; ({ const Value t214097[] = {K_88752}; invoke(t214096, NM(181), SITE(135335), t214097, uint32_t(1)); }); });
(void)({ const Value t214098 = P14_88749; ({ const Value t214099[] = {K_88752, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214098, NM(236), SITE(135336), t214099, uint32_t(4)); }); });
(void)({ const Value t214100 = P14_88749; ({ const Value t214101[] = {TX(12529), Value(0.4), TX(2505), Value(0.6)}; invoke(t214100, NM(183), SITE(135337), t214101, uint32_t(4)); }); });
for (Walk t214102(listed({Value(95.0), Value(102.4)})); t214102.next();) { Value y_88757 = t214102.now();
(void)({ const Value t214103 = P14_88749; ({ const Value t214104[] = {glue({TX(12530), y_88757, TX(12531), y_88757, TX(12532), add(y_88757, Value(4.6)), TX(12533), add(y_88757, Value(4.6)), TX(2503)}), TX(1424), Value(0.92)}; invoke(t214103, NM(181), SITE(135338), t214104, uint32_t(3)); }); });
}
Value J4_88753 = TX(12534);
(void)({ const Value t214105 = P14_88749; ({ const Value t214106[] = {J4_88753, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214105, NM(181), SITE(135339), t214106, uint32_t(2)); }); });
{ double x_88758 = (-23.0);
for (; (x_88758 < 24.0); (void)(x_88758 = (x_88758 + 1.8))) {
(void)({ const Value t214108 = P14_88749; ({ const Value t214109[] = {glue({TX(1643), Value(x_88758), TX(12535), Value((x_88758 * 1.03)), TX(12536)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t214108, NM(183), SITE(135340), t214109, uint32_t(4)); }); });
} }
(void)({ const Value t214110 = P14_88749; ({ const Value t214111[] = {J4_88753, Value(0.4), TX(2505), Value(0.7)}; invoke(t214110, NM(183), SITE(135341), t214111, uint32_t(4)); }); });
for (Walk t214112(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t214112.next();) { const Value t214113 = listOf(t214112.now()); Value a2_88759 = element(t214113, 0.0); Value b_88760 = element(t214113, 1.0);
(void)({ const Value t214114 = P14_88749; ({ const Value t214115[] = {glue({TX(1643), a2_88759, TX(12537), b_88760, TX(12538), Value((num(b_88760) - 1.0)), TX(12539), add(a2_88759, Value(1.0)), TX(12540)}), TX(1424), Value(0.85)}; invoke(t214114, NM(96), SITE(135342), t214115, uint32_t(3)); }); });
}
(void)({ const Value t214116 = P14_88749; ({ const Value t214117[] = {TX(12541), Value(0.55), TX(2505), Value(0.7)}; invoke(t214116, NM(183), SITE(135343), t214117, uint32_t(4)); }); });
Value G16_88754 = ({ const Value t214118[] = {TX(12542)}; call(G.sym_3833, undefined, t214118, uint32_t(1)); });
(void)({ const Value t214119 = P14_88749; ({ const Value t214120[] = {G16_88754, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t214119, NM(181), SITE(135344), t214120, uint32_t(2)); }); });
(void)({ const Value t214121 = P14_88749; ({ const Value t214122[] = {G16_88754, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t214121, NM(236), SITE(135345), t214122, uint32_t(4)); }); });
{ double y_88761 = 64.0;
for (; (y_88761 < 80.0); (void)(y_88761 = (y_88761 + 1.5))) {
(void)({ const Value t214124 = P14_88749; ({ const Value t214125[] = {glue({TX(12543), Value(y_88761), TX(11877), Value(y_88761)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t214124, NM(183), SITE(135346), t214125, uint32_t(4)); }); });
} }
{ double x_88762 = 6.0;
for (; (x_88762 < 47.0); (void)(x_88762 = (x_88762 + 8.0))) {
(void)({ const Value t214127 = P14_88749; ({ const Value t214128[] = {glue({TX(1643), Value(x_88762), TX(12544), Value(x_88762), TX(12545)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t214127, NM(1805), SITE(135347), t214128, uint32_t(4)); }); });
} }
(void)({ const Value t214129 = P14_88749; ({ const Value t214130[] = {G16_88754, Value(0.5), TX(2505), Value(0.8)}; invoke(t214129, NM(183), SITE(135348), t214130, uint32_t(4)); }); });
for (Walk t214131(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(46)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1857)})})); t214131.next();) { const Value t214132 = listOf(t214131.now()); Value x_88763 = element(t214132, 0.0); Value col_88764 = element(t214132, 1.0); Value on13_88765 = element(t214132, 2.0);
{
(void)({ const Value t214133 = P14_88749; ({ const Value t214134[] = {({ const Value t214135[] = {x_88763, Value(71.6), Value(7.9)}; call(G.ell_3835, undefined, t214135, uint32_t(3)); }), TX(1424)}; invoke(t214133, NM(96), SITE(135349), t214134, uint32_t(2)); }); });
(void)({ const Value t214136 = P14_88749; ({ const Value t214137[] = {on13_88765, ({ const Value t214138[] = {x_88763, Value(71.6), Value(7.3)}; call(G.ell_3835, undefined, t214138, uint32_t(3)); }), col_88764}; invoke(t214136, NM(257), SITE(135350), t214137, uint32_t(3)); }); });
if (equal(on13_88765, TX(1857))) {
(void)({ const Value t214139 = P14_88749; ({ const Value t214140[] = {TX(46), ({ const Value t214141[] = {x_88763, Value(71.6), Value(3.4)}; call(G.ell_3835, undefined, t214141, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t214139, NM(257), SITE(135351), t214140, uint32_t(3)); }); });
}
(void)({ const Value t214142 = P14_88749; ({ const Value t214143[] = {({ const Value t214144[] = {x_88763, Value(71.6), Value(7.3)}; call(G.ell_3835, undefined, t214144, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t214142, NM(1806), SITE(135352), t214143, uint32_t(4)); }); });
(void)({ const Value t214145 = P14_88749; ({ const Value t214146[] = {({ const Value t214147[] = {x_88763, Value(71.6), Value(7.3)}; call(G.ell_3835, undefined, t214147, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t214145, NM(1805), SITE(135353), t214146, uint32_t(4)); }); });
(void)({ const Value t214148 = P14_88749; ({ const Value t214149[] = {({ const Value t214150[] = {x_88763, Value(71.6), Value(4.6)}; call(G.ell_3835, undefined, t214150, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.4)}; invoke(t214148, NM(1805), SITE(135354), t214149, uint32_t(4)); }); });
(void)({ const Value t214151 = P14_88749; ({ const Value t214152[] = {({ const Value t214153[] = {Value((num(x_88763) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3835, undefined, t214153, uint32_t(4)); }), TX(1575), Value(0.3)}; invoke(t214151, NM(96), SITE(135355), t214152, uint32_t(3)); }); });
}
}
(void)({ const Value t214154 = P14_88749; ({ const Value t214155[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t214154, NM(573), SITE(135356), t214155, uint32_t(4)); }); });
for (Walk t214156(listed({Value(57.6), Value(52.0)})); t214156.next();) { Value y_88766 = t214156.now();
{
for (Walk t214157(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t214157.next();) { const Value t214158 = listOf(t214157.now()); Value a2_88767 = element(t214158, 0.0); Value b_88768 = element(t214158, 1.0);
{
(void)({ const Value t214159 = P14_88749; ({ const Value t214160[] = {glue({TX(1643), add(a2_88767, Value(1.0)), TX(1), Value((num(y_88766) - 1.5)), TX(2502), Value((num(b_88768) - (less(y_88766, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_88766) - 1.5)), TX(2526), add(b_88768, Value(0.6)), TX(1), Value((num(y_88766) - 0.6)), TX(197), add(b_88768, Value(0.6)), TX(1), add(y_88766, Value(0.8)), TX(197), Value((num(b_88768) - 0.4)), TX(1), add(y_88766, Value(1.5)), TX(2502), add(a2_88767, Value(1.0)), TX(1), add(y_88766, Value(1.5)), TX(2526), Value((num(a2_88767) - 0.4)), TX(1), add(y_88766, Value(0.8)), TX(197), Value((num(a2_88767) - 0.4)), TX(1), Value((num(y_88766) - 0.8)), TX(197), add(a2_88767, Value(1.0)), TX(1), Value((num(y_88766) - 1.5)), TX(2503)}), TX(1424), Value(0.94)}; invoke(t214159, NM(96), SITE(135357), t214160, uint32_t(3)); }); });
(void)({ const Value t214161 = P14_88749; ({ const Value t214162[] = {glue({TX(1643), add(a2_88767, Value(1.0)), TX(1), Value((num(y_88766) - 1.7)), TX(2502), Value((num(b_88768) - 1.0)), TX(1), Value((num(y_88766) - 1.7))}), Value(0.35), TX(1355), Value(0.7)}; invoke(t214161, NM(1805), SITE(135358), t214162, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t214163 = P14_88749; ({ const Value t214164[] = {TX(2524), ({ const Value t214165[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_3836, undefined, t214165, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t214163, NM(257), SITE(135359), t214164, uint32_t(3)); }); });
(void)({ const Value t214166 = P14_88749; ({ const Value t214167[] = {({ const Value t214168[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_3836, undefined, t214168, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t214166, NM(181), SITE(135360), t214167, uint32_t(2)); }); });
(void)({ const Value t214169 = P14_88749; ({ const Value t214170[] = {({ const Value t214171[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box7_3836, undefined, t214171, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t214169, NM(96), SITE(135361), t214170, uint32_t(2)); }); });
(void)({ const Value t214172 = P14_88749; ({ const Value t214173[] = {({ const Value t214174[] = {TX(12546)}; call(G.sym_3833, undefined, t214174, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t214172, NM(236), SITE(135362), t214173, uint32_t(4)); }); });
Value U2_88755 = ({ const Value t214175[] = {TX(12547)}; call(G.sym_3833, undefined, t214175, uint32_t(1)); });
(void)({ const Value t214176 = P14_88749; ({ const Value t214177[] = {U2_88755, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t214176, NM(181), SITE(135363), t214177, uint32_t(2)); }); });
(void)({ const Value t214178 = P14_88749; ({ const Value t214179[] = {U2_88755, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.9)})})}; invoke(t214178, NM(236), SITE(135364), t214179, uint32_t(4)); }); });
(void)({ const Value t214180 = P14_88749; ({ const Value t214181[] = {U2_88755, Value(0.5), TX(2505), Value(0.8)}; invoke(t214180, NM(183), SITE(135365), t214181, uint32_t(4)); }); });
for (Walk t214182(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t214182.next();) { Value x_88769 = t214182.now();
(void)({ const Value t214183 = P14_88749; ({ const Value t214184[] = {x_88769, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t214183, NM(743), SITE(135366), t214184, uint32_t(5)); }); });
}
for (Walk t214185(listed({Value(6.0), Value(38.0)})); t214185.next();) { Value x_88770 = t214185.now();
(void)({ const Value t214186 = P14_88749; ({ const Value t214187[] = {glue({TX(1643), x_88770, TX(11967), x_88770, TX(12548)}), Value(0.8), TX(1424), Value(0.9)}; invoke(t214186, NM(1805), SITE(135367), t214187, uint32_t(4)); }); });
}
(void)({ const Value t214188 = P14_88749; ({ const Value t214189[] = {TX(12549), Value(0.4), TX(2505), Value(0.28)}; invoke(t214188, NM(1805), SITE(135368), t214189, uint32_t(4)); }); });
return undefined;
}
// function 130795
Value w15233(const Call& c) { (void)c;   const Value X_89639 = c.fn->held_()[0]; const Value L3_89638 = c.fn->held_()[1];  const Value t219288 = listOf(c[0]); Value x_89647 = element(t219288, 0.0); Value d_89648 = element(t219288, 1.0); 
return listed({Value(Jmin(num(x_89647), (num(({ const Value t219289[] = {Value((num(L3_89638) - num(d_89648)))}; call(X_89639, undefined, t219289, uint32_t(1)); })) * 0.97))), Value((num(L3_89638) - num(d_89648)))});
}
// light 132210
Value w15428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_90444 = c[0]; Value K_90445 = c[1]; Value st4_90446 = c[2]; Value s2_90447 = c[3]; 
Value t_90448 = ({ const Value t220986 = ({ const Value t220984 = self; ({ const Value t220985[] = {s2_90447}; invoke(t220984, NM(453), SITE(138376), t220985, uint32_t(1)); }); }); set(self, NM(122), t220986, SITE(138377)); t220986; }); Value day17_90449 = ({ const Value t220987[] = {Value(Jmod((Jmod(num(get(st4_90446, NM(122), SITE(138378))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2741, undefined, t220987, uint32_t(1)); });
if (!truthy(t_90448)) {
return undefined;
}
(void)({ const Value t220990 = ({ const Value t220988 = self; ({ const Value t220989[] = {t_90448, st4_90446}; invoke(t220988, NM(1290), SITE(138379), t220989, uint32_t(2)); }); }); set(sh3_90444, NM(3269), t220990, SITE(138380)); t220990; });
(void)({ const Value t220991 = day17_90449; set(sh3_90444, NM(3270), t220991, SITE(138381)); t220991; });
Value inn_90450 = ({ const Value t220992[] = {get(self, NM(4), SITE(138382)), s2_90447}; call(G.underAt_2665, undefined, t220992, uint32_t(2)); });
if (!truthy(inn_90450)) {
return undefined;
}
Value H6_90451 = get(t_90448, NM(76), SITE(138383));
Value a2_90452 = element(H6_90451, 0.0); Value b_90453 = element(H6_90451, 0.0); Value k_90454 = Value(0.0);
{ double i_90457 = 0.0;
for (; ({ double t220994 = i_90457; less(Value(t220994), lengthOf(H6_90451, SITE(138384)), 0); }); (i_90457 = (i_90457 + 1.0))) {
{
if (less(s2_90447, get(element(H6_90451, i_90457), NM(95), SITE(138385)), 3)) {
{
(void)(a2_90452 = (b_90453 = element(H6_90451, i_90457)));
(void)(k_90454 = Value(0.0));
if (truthy(({ const bool t220995 = less(s2_90447, get(element(H6_90451, i_90457), NM(96), SITE(138386)), 1); !t220995 ? Value(t220995) : element(H6_90451, (i_90457 + 1.0)); }))) {
{
(void)(b_90453 = element(H6_90451, (i_90457 + 1.0)));
(void)(k_90454 = ({ const Value t220996[] = {s2_90447, get(element(H6_90451, i_90457), NM(96), SITE(138387)), Value((num(get(element(H6_90451, (i_90457 + 1.0)), NM(95), SITE(138388))) - 60.0))}; call(G.ease_225, undefined, t220996, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_90455 = ({ const Value t221000 = ({ const Value t220997[] = {({ const Value t220998[] = {get(a2_90452, NM(56), SITE(138389)), day17_90449}; call(G.fogAt_3391, undefined, t220998, uint32_t(2)); }), ({ const Value t220999[] = {get(b_90453, NM(56), SITE(138390)), day17_90449}; call(G.fogAt_3391, undefined, t220999, uint32_t(2)); }), k_90454}; call(G.mixc12_4023, undefined, t220997, uint32_t(3)); }); ({ const Value t221001[] = {Value(function(w15429, "", 1, {}, 2))}; invoke(t221000, NM(16), SITE(138391), t221001, uint32_t(1)); }); }); double thick_90456 = ({ Value t221004 = ({ const Value t221002[] = {s2_90447, get(t_90448, NM(77), SITE(138392)), add(get(t_90448, NM(77), SITE(138393)), Value(30.0))}; call(G.ease_225, undefined, t221002, uint32_t(3)); }); (num(t221004) * num(({ const Value t221003[] = {Value((num(get(t_90448, NM(75), SITE(138394))) - num(s2_90447))), Value(0.0), Value(120.0)}; call(G.ease_225, undefined, t221003, uint32_t(3)); }))); });
(void)({ const Value t221006 = ({ Arr* t221005 = array(2); spread(t221005, f3_90455); t221005->push(Value((5600.0 / Jmax(0.02, thick_90456)))); Value{t221005}; }); set(sh3_90444, NM(365), t221006, SITE(138395)); t221006; });
(void)({ const Value t221008 = ({ Arr* t221007 = array(2); spread(t221007, f3_90455); t221007->push(Value(0.0)); Value{t221007}; }); set(sh3_90444, NM(3271), t221008, SITE(138396)); t221008; });
(void)({ const Value t221009 = f3_90455; set(sh3_90444, NM(321), t221009, SITE(138397)); t221009; });
(void)({ const Value t221010 = listed({element(get(sh3_90444, NM(314), SITE(138398)), 0.0), element(get(sh3_90444, NM(314), SITE(138399)), 1.0), Value(0.0), Value(0.0)}); set(sh3_90444, NM(314), t221010, SITE(138400)); t221010; });
return undefined;
}
// place 133224
Value w15495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90984 = c[0]; Value K_90985 = c[1]; Value s2_90986 = c[2]; Value own8_90987 = c[3]; 
Value w_90988 = get(A3_90984, NM(4), SITE(139609)); Value t_90989 = get(A3_90984, NM(1433), SITE(139610)); Value l_90990 = get(self, NM(183), SITE(139611));
(void)({ const double t222427 = 0.0; set(l_90990, NM(54), Value(t222427), SITE(139612)); t222427; });
Value land_90991 = get(get(w_90988, NM(78), SITE(139613)), NM(49), SITE(139614)); Value H6_90992 = Value(function(w15496, "H6", 1, {w_90988}, 2));
Value rolls_90993 = Value(function(w15497, "rolls", 1, {self}, 2));
for (Walk t222428(get(get(self, NM(830), SITE(139615)), NM(183), SITE(139616))); t222428.next();) { Value o_90999 = t222428.now();
{
double d_91000 = (num(get(o_90999, NM(77), SITE(139617))) - num(s2_90986));
if (((d_91000 < (-14.0)) || (d_91000 > 1500.0))) {
continue;
}
(void)({ const Value t222429[] = {o_90999}; call(rolls_90993, undefined, t222429, uint32_t(1)); });
const Value t222431 = listOf(({ const Value t222430[] = {o_90999, land_90991}; call(G.keyOf_4073, undefined, t222430, uint32_t(2)); })); Value key7_91001 = element(t222431, 0.0); Value spec_91002 = element(t222431, 1.0);
Value parts4_91003 = ({ const Value t222432 = get(A3_90984, NM(1668), SITE(139618)); ({ const Value t222433[] = {key7_91001, spec_91002}; invoke(t222432, NM(930), SITE(139619), t222433, uint32_t(2)); }); });
if (!truthy(parts4_91003)) {
continue;
}
Value aside6_91004 = ({ double t222440 = (-(num(({ const Value t222434 = w_90988; ({ const Value t222435[] = {get(o_90999, NM(77), SITE(139620)), get(o_90999, NM(53), SITE(139621)), get(o_90999, NM(114), SITE(139622))}; invoke(t222434, NM(108), SITE(139623), t222435, uint32_t(3)); }); })) - 30.0)); add(Value(t222440), ({ const Value t222439 = ({ Value t222437; t222437 = get(({ const Value t222438 = get(o_90999, NM(1440), SITE(139624)); if (t222438.none()) goto L222436; get(t222438, NM(221), SITE(139625)); }), NM(84), SITE(139626)); L222436: t222437; }); truthy(t222439) ? t222439 : Value(0.0); })); }); Value bad_91005 = ({ Value t222442; t222442 = ({ const Value t222443 = get(o_90999, NM(1440), SITE(139627)); if (t222443.none()) goto L222441; get(t222443, NM(221), SITE(139628)); }); L222441: t222442; }); Value own__91006 = ({ const Value t222445 = o_90999; Value t222444 = get(t222445, NM(3309), SITE(139629)); if (!truthy(t222444)) { t222444 = Value(object()); set(t222445, NM(3309), t222444, SITE(139630)); } t222444; }); Value st4_91007 = ({ const Value t222446[] = {o_90999, Value(function(w15498, "", 0, {o_90999, H6_90992}, 2))}; call(G.sure_4072, undefined, t222446, uint32_t(2)); });
if (!truthy(st4_91007)) {
continue;
}
if (({ Value t222447 = get(own__91006, NM(123), SITE(139631)); !equal(t222447, get(self, NM(123), SITE(139632))); })) {
{
(void)({ const Value t222448 = get(self, NM(123), SITE(139633)); set(own__91006, NM(123), t222448, SITE(139634)); t222448; });
(void)({ Value t222459 = get(o_90999, NM(77), SITE(139635)); Value t222460 = get(o_90999, NM(114), SITE(139636)); double t222461 = (0.28 * num(get(element(parts4_91003, 0.0), NM(58), SITE(139637)))); Value t222462 = get(self, NM(2413), SITE(139638)); double t222463 = ({ double t222453 = ({ double t222452 = Jpow(num(({ const Value t222449 = get(o_90999, NM(167), SITE(139639)); truthy(t222449) ? t222449 : Value(0.0); })), 2.0); (t222452 * num(get(({ const Value t222450 = t_90989; ({ const Value t222451[] = {get(o_90999, NM(77), SITE(139640)), Value(object())}; invoke(t222450, NM(53), SITE(139641), t222451, uint32_t(2)); }); }), NM(135), SITE(139642)))); }); (t222453 * num(get(o_90999, NM(114), SITE(139643)))); }); Value t222464 = ({ const Value t222454 = get(o_90999, NM(95), SITE(139644)); truthy(t222454) ? t222454 : Value(0.0); }); Value t222465 = (truthy(get(o_90999, NM(1393), SITE(139649))) ? ({ const Value t222455 = G.BIKES2_4068; ({ const Value t222456[] = {get(o_90999, NM(135), SITE(139645))}; invoke(t222455, NM(57), SITE(139646), t222456, uint32_t(1)); }); }) : ({ const Value t222457 = G.TWO2_4069; ({ const Value t222458[] = {get(o_90999, NM(135), SITE(139647))}; invoke(t222457, NM(57), SITE(139648), t222458, uint32_t(1)); }); })); f501(own__91006, t222459, aside6_91004, t222460, t222461, t222462, t222463, t222464, t222465, element(parts4_91003, 1.0)); });
if (truthy(get(o_90999, NM(2755), SITE(139650)))) {
{
(void)({ const Value t222466 = own__91006; const Value t222468 = get(t222466, NM(544), SITE(139651)); const Value t222469 = add(t222468, Value(({ double t222470 = (0.09 * num(get(o_90999, NM(2755), SITE(139652)))); (t222470 * num(get(o_90999, NM(114), SITE(139653)))); }))); set(t222466, NM(544), t222469, SITE(139654)); t222469; });
(void)({ const double t222471 = 0.0; set(o_90999, NM(2755), Value(t222471), SITE(139655)); t222471; });
}
}
Value g_91008 = get(o_90999, NM(608), SITE(139656));
if (truthy(({ const Value t222473 = g_91008; !truthy(t222473) ? t222473 : Value(({ Value t222472 = get(g_91008, NM(53), SITE(139657)); equal(t222472, get(get(self, NM(830), SITE(139658)), NM(123), SITE(139659))); })); }))) {
{
(void)({ const Value t222474 = get(g_91008, NM(602), SITE(139660)); set(own__91006, NM(602), t222474, SITE(139661)); t222474; });
(void)({ const Value t222475 = get(g_91008, NM(603), SITE(139662)); set(own__91006, NM(603), t222475, SITE(139663)); t222475; });
(void)({ const Value t222476 = get(g_91008, NM(534), SITE(139664)); set(own__91006, NM(534), t222476, SITE(139665)); t222476; });
}
}
}
}
(void)({ const Value t222477 = parts4_91003; ({ const Value t222478[] = {Value(function(w15499, "", 2, {st4_91007, o_90999, t_90989, aside6_91004, own__91006, l_90990, s2_90986, bad_91005}, 2))}; invoke(t222477, NM(21), SITE(139666), t222478, uint32_t(1)); }); });
}
}
Value G16_90994 = (truthy(({ const bool t222480 = ({ Value t222479 = get(get(self, NM(830), SITE(139669)), NM(183), SITE(139670)); equal(t222479, ({ 0.0; undefined; })); }); t222480 ? Value(t222480) : get(w_90988, NM(92), SITE(139671)); })) ? null : get(get(K_90985, NM(78), SITE(139667)), NM(1399), SITE(139668))); Value here3_90995 = ({ const Value t222485 = G16_90994; !truthy(t222485) ? t222485 : ({ const Value t222483 = ({ const Value t222481 = w_90988; ({ const Value t222482[] = {Value((num(s2_90986) - 260.0)), add(s2_90986, Value(900.0))}; invoke(t222481, NM(74), SITE(139672), t222482, uint32_t(2)); }); }); ({ const Value t222484[] = {Value(function(w15500, "", 1, {}, 2))}; invoke(t222483, NM(52), SITE(139673), t222484, uint32_t(1)); }); }); });
if (truthy(here3_90995)) {
for (Walk t222486(here3_90995); t222486.next();) { Value i_91017 = t222486.now();
for (Walk t222487(({ Arr* t222488 = array(2); spread(t222488, f3916(w_90988, i_91017)); spread(t222488, (equal(get(G16_90994, NM(110), SITE(139675)), i_91017) ? get(G16_90994, NM(183), SITE(139674)) : Value(array()))); Value{t222488}; })); t222487.next();) { Value o_91018 = t222487.now();
{
double d_91019 = (num(get(o_91018, NM(77), SITE(139676))) - num(s2_90986));
if (((d_91019 < (-14.0)) || (d_91019 > 900.0))) {
continue;
}
(void)({ const Value t222489[] = {o_91018}; call(rolls_90993, undefined, t222489, uint32_t(1)); });
const Value t222493 = listOf(({ const Value t222491 = o_91018; Value t222490 = get(t222491, NM(3304), SITE(139677)); if (!truthy(t222490)) { t222490 = ({ const Value t222492[] = {o_91018, land_90991}; call(G.specOf_3987, undefined, t222492, uint32_t(2)); }); set(t222491, NM(3304), t222490, SITE(139678)); } t222490; })); Value key7_91020 = element(t222493, 0.0); Value spec_91021 = element(t222493, 1.0); Value parts4_91022 = ({ const Value t222494 = get(A3_90984, NM(1668), SITE(139679)); ({ const Value t222495[] = {key7_91020, spec_91021}; invoke(t222494, NM(930), SITE(139680), t222495, uint32_t(2)); }); });
if (!truthy(parts4_91022)) {
continue;
}
bool still12_91023 = ((less(get(o_91018, NM(854), SITE(139681)), Value(20.0), 1) && equal(get(o_91018, NM(122), SITE(139682)), Value(99.0))) && !truthy(get(o_91018, NM(2823), SITE(139683)))); Value st4_91024 = ({ const Value t222496[] = {o_91018, Value(function(w15501, "", 0, {o_91018, H6_90992}, 2))}; call(G.sure_4072, undefined, t222496, uint32_t(2)); }); Value lie2_91025 = (still12_91023 ? Value(0.0) : ({ const Value t222497[] = {Value(({ Value t222498 = get(o_91018, NM(77), SITE(139684)); (num(t222498) - num(get(i_91017, NM(77), SITE(139685)))); })), get(o_91018, NM(854), SITE(139686))}; call(G.slope_1011, undefined, t222497, uint32_t(2)); }));
if (truthy(st4_91024)) {
(void)({ const Value t222499 = parts4_91022; ({ const Value t222500[] = {Value(function(w15502, "", 2, {st4_91024, Value(still12_91023), o_91018, t_90989, i_91017, l_90990, s2_90986, H6_90992, lie2_91025, w_90988}, 2))}; invoke(t222499, NM(21), SITE(139687), t222500, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_90988, NM(92), SITE(139688)))) {
(void)({ const Value t222501 = self; ({ const Value t222502[] = {A3_90984, K_90985, s2_90986, H6_90992}; invoke(t222501, NM(1362), SITE(139689), t222502, uint32_t(4)); }); });
}
(void)({ const Value t222503 = l_90990; ({ const Value t222504[] = {Value(function(w15503, "", 2, {}, 2))}; invoke(t222503, NM(67), SITE(139690), t222504, uint32_t(1)); }); });
if (truthy(own8_90987)) {
{
Value W8_91034 = get(own8_90987, NM(1440), SITE(139691)); Value b_91035 = ({ Value t222506; t222506 = ({ const Value t222507 = W8_91034; if (t222507.none()) goto L222505; get(t222507, NM(221), SITE(139692)); }); L222505: t222506; }); Value gone2_91036 = (truthy(({ const Value t222516 = ({ const Value t222515 = ({ const Value t222514 = W8_91034; !truthy(t222514) ? t222514 : ({ Value t222512; t222512 = ({ const Value t222513 = get(W8_91034, NM(509), SITE(139697)); if (t222513.none()) goto L222511; get(t222513, NM(1982), SITE(139698)); }); L222511: t222512; }); }); !truthy(t222515) ? t222515 : get(get(W8_91034, NM(509), SITE(139699)), NM(1659), SITE(139700)); }); !truthy(t222516) ? t222516 : Value(equal(get(get(W8_91034, NM(128), SITE(139701)), NM(56), SITE(139702)), TX(1226))); })) ? ({ const Value t222508 = get(A3_90984, NM(1668), SITE(139693)); ({ const Value t222509[] = {add(get(own8_90987, NM(193), SITE(139694)), TX(1395)), ({ Obj* t222510 = object(2); copyInto(t222510, get(own8_90987, NM(2211), SITE(139695))); t222510->put(NM(540), Value(true)); Value{t222510}; })}; invoke(t222508, NM(930), SITE(139696), t222509, uint32_t(2)); }); }) : null); Value left_91037 = (truthy(({ const Value t222523 = get(own8_90987, NM(1448), SITE(139707)); !truthy(t222523) ? t222523 : ({ const Value t222522 = get(({ Value t222520 = G.ART_1315; element(t222520, get(get(own8_90987, NM(2211), SITE(139708)), NM(1393), SITE(139709))); }), NM(371), SITE(139710)); truthy(t222522) ? t222522 : get(({ Value t222521 = G.ART_1315; element(t222521, get(get(own8_90987, NM(2211), SITE(139711)), NM(1393), SITE(139712))); }), NM(1092), SITE(139713)); }); })) ? ({ const Value t222517 = get(A3_90984, NM(1668), SITE(139703)); ({ const Value t222518[] = {add(get(own8_90987, NM(193), SITE(139704)), TX(1395)), ({ Obj* t222519 = object(2); copyInto(t222519, get(own8_90987, NM(2211), SITE(139705))); t222519->put(NM(540), Value(true)); Value{t222519}; })}; invoke(t222517, NM(930), SITE(139706), t222518, uint32_t(2)); }); }) : null); Value parts4_91038 = ({ const Value t222527 = ({ const Value t222524 = gone2_91036; truthy(t222524) ? t222524 : left_91037; }); truthy(t222527) ? t222527 : ({ const Value t222525 = get(A3_90984, NM(1668), SITE(139714)); ({ const Value t222526[] = {get(own8_90987, NM(193), SITE(139715)), get(own8_90987, NM(2211), SITE(139716))}; invoke(t222525, NM(930), SITE(139717), t222526, uint32_t(2)); }); }); });
if (truthy(({ const Value t222529 = ({ const Value t222528 = W8_91034; !truthy(t222528) ? t222528 : Value(equal(get(get(W8_91034, NM(128), SITE(139718)), NM(56), SITE(139719)), TX(1226))); }); !truthy(t222529) ? t222529 : get(own8_90987, NM(2605), SITE(139720)); }))) {
(void)({ const Value t222530 = get(A3_90984, NM(1668), SITE(139721)); ({ const Value t222531[] = {add(get(own8_90987, NM(193), SITE(139722)), TX(1395)), ({ Obj* t222532 = object(2); copyInto(t222532, get(own8_90987, NM(2211), SITE(139723))); t222532->put(NM(540), Value(true)); Value{t222532}; })}; invoke(t222530, NM(930), SITE(139724), t222531, uint32_t(2)); }); });
}
Value at14_91039 = ({ const Value t222533 = t_90989; ({ const Value t222534[] = {s2_90986, Value(object())}; invoke(t222533, NM(53), SITE(139725), t222534, uint32_t(2)); }); }); double g_91040 = std::atan((({ Value t222535 = f15496(add(s2_90986, Value(1.5)), w_90988); (num(t222535) - num(f15496(Value((num(s2_90986) - 1.5)), w_90988))); }) / 3.0));
(void)({ const Value t222588 = ({ const Value t222587 = parts4_91038; !truthy(t222587) ? t222587 : made(SHAPE(2150), {null, element(parts4_91038, 0.0), Value(0.0), ({ Value t222537; t222537 = ({ const Value t222538 = W8_91034; if (t222538.none()) goto L222536; ({ const Value t222539[] = {element(parts4_91038, 0.0)}; invoke(t222538, NM(3310), SITE(139726), t222539, uint32_t(1)); }); }); L222536: t222537; }), ({ Value t222546 = get(at14_91039, NM(7), SITE(139727)); add(t222546, Value(({ double t222545 = std::cos(num(get(at14_91039, NM(95), SITE(139728)))); (t222545 * num(({ Value t222544 = get(self, NM(84), SITE(139729)); add(t222544, ({ const Value t222543 = ({ Value t222541; t222541 = ({ const Value t222542 = b_91035; if (t222542.none()) goto L222540; get(t222542, NM(84), SITE(139730)); }); L222540: t222541; }); truthy(t222543) ? t222543 : Value(0.0); })); }))); }))); }), ({ Value t222554 = ({ Value t222553 = ({ Value t222548 = get(at14_91039, NM(8), SITE(139731)); add(t222548, ({ const Value t222547 = get(own8_90987, NM(635), SITE(139732)); truthy(t222547) ? t222547 : Value(0.0); })); }); add(t222553, ({ const Value t222552 = ({ Value t222550; t222550 = ({ const Value t222551 = b_91035; if (t222551.none()) goto L222549; get(t222551, NM(635), SITE(139733)); }); L222549: t222550; }); truthy(t222552) ? t222552 : Value(0.0); })); }); add(t222554, get(self, NM(3306), SITE(139734))); }), ({ Value t222561 = get(at14_91039, NM(108), SITE(139735)); add(t222561, Value(({ double t222560 = std::sin(num(get(at14_91039, NM(95), SITE(139736)))); (t222560 * num(({ Value t222559 = get(self, NM(84), SITE(139737)); add(t222559, ({ const Value t222558 = ({ Value t222556; t222556 = ({ const Value t222557 = b_91035; if (t222557.none()) goto L222555; get(t222557, NM(84), SITE(139738)); }); L222555: t222556; }); truthy(t222558) ? t222558 : Value(0.0); })); }))); }))); }), ({ Value t222569 = ({ Value t222564 = ({ Value t222562 = get(at14_91039, NM(95), SITE(139739)); add(t222562, get(self, NM(363), SITE(139740))); }); add(t222564, ({ const Value t222563 = get(own8_90987, NM(1994), SITE(139741)); truthy(t222563) ? t222563 : Value(0.0); })); }); add(t222569, ({ const Value t222568 = ({ Value t222566; t222566 = ({ const Value t222567 = b_91035; if (t222567.none()) goto L222565; get(t222567, NM(602), SITE(139742)); }); L222565: t222566; }); truthy(t222568) ? t222568 : Value(0.0); })); }), ({ Value t222576 = ({ Value t222571 = add(Value(g_91040), get(self, NM(604), SITE(139743))); add(t222571, ({ const Value t222570 = get(own8_90987, NM(169), SITE(139744)); truthy(t222570) ? t222570 : Value(0.0); })); }); add(t222576, ({ const Value t222575 = ({ Value t222573; t222573 = ({ const Value t222574 = b_91035; if (t222574.none()) goto L222572; get(t222574, NM(169), SITE(139745)); }); L222572: t222573; }); truthy(t222575) ? t222575 : Value(0.0); })); }), ({ Value t222584 = ({ Value t222579 = ({ Value t222577 = get(self, NM(544), SITE(139746)); add(t222577, get(self, NM(3305), SITE(139747))); }); add(t222579, ({ const Value t222578 = get(own8_90987, NM(544), SITE(139748)); truthy(t222578) ? t222578 : Value(0.0); })); }); add(t222584, ({ const Value t222583 = ({ Value t222581; t222581 = ({ const Value t222582 = b_91035; if (t222582.none()) goto L222580; get(t222582, NM(544), SITE(139749)); }); L222580: t222581; }); truthy(t222583) ? t222583 : Value(0.0); })); }), ({ const Value t222585 = get(own8_90987, NM(535), SITE(139750)); truthy(t222585) ? t222585 : Value(0.0); }), Value(!!truthy(get(own8_90987, NM(533), SITE(139751)))), ({ const Value t222586 = get(own8_90987, NM(204), SITE(139752)); truthy(t222586) ? t222586 : Value(0.0); })}); }); set(self, NM(846), t222588, SITE(139753)); t222588; });
}
} else {
(void)({ const Value t222589 = null; set(self, NM(846), t222589, SITE(139754)); t222589; });
}
(void)({ const Value t222590 = get(A3_90984, NM(1668), SITE(139755)); invoke(t222590, NM(2222), SITE(139756), nullptr, uint32_t(0)); });
return undefined;
}
// before 133915
Value w15547(const Call& c) { (void)c;     Value q2_91350 = c[0]; 
return ({ Obj* t223249 = object(14); copyInto(t223249, q2_91350); t223249->put(NM(438), ({ 0.0; undefined; })); t223249->put(NM(324), Value(14.0)); t223249->put(NM(345), Value(0.0)); t223249->put(NM(186), Value(1.0)); t223249->put(NM(365), Value(0.1)); t223249->put(NM(103), Value(0.0)); t223249->put(NM(488), Value(0.0)); t223249->put(NM(189), Value(0.0)); t223249->put(NM(428), Value(0.0)); t223249->put(NM(325), Value(0.0)); t223249->put(NM(332), Value(0.0)); t223249->put(NM(184), Value(900.0)); t223249->put(NM(250), Value(0.0)); Value{t223249}; });
}
// matrix 134020
Value w15570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_91397 = c[0]; 
double k__91398 = ({ double t223415 = (0.3 * num(({ const Value t223413 = get(L3_91397, NM(619), SITE(140468)); truthy(t223413) ? t223413 : Value(0.0); }))); (t223415 * (1.0 - (0.8 * num(({ const Value t223414 = get(L3_91397, NM(635), SITE(140469)); truthy(t223414) ? t223414 : Value(0.0); }))))); }); Value S37_91399 = (truthy(get(L3_91397, NM(314), SITE(140473))) ? ({ const Value t223416 = get(L3_91397, NM(274), SITE(140470)); ({ const Value t223417[] = {Value(function(w15571, "", 2, {L3_91397}, 2))}; invoke(t223416, NM(16), SITE(140471), t223417, uint32_t(1)); }); }) : get(L3_91397, NM(274), SITE(140472))); Value z_91401 = f15572(listed({Value(0.0), Value(0.0), Value(0.0)}), L3_91397, k__91398, S37_91399); Value m3_91402 = ({ const Value t223419 = self; Value t223418 = get(t223419, NM(204), SITE(140474)); if (!truthy(t223418)) { t223418 = ({ const Value t223420[] = {Value(16.0)}; construct(global(NM(510), SITE(140476)), t223420, uint32_t(1)); }); set(t223419, NM(204), t223418, SITE(140475)); } t223418; });
(void)({ const Value t223421 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t223422[] = {Value(function(w15574, "", 2, {z_91401, m3_91402, L3_91397, Value(k__91398), S37_91399}, 2))}; invoke(t223421, NM(21), SITE(140477), t223422, uint32_t(1)); }); });
{ double k_91412 = 0.0;
for (; (k_91412 < 3.0); (k_91412 = (k_91412 + 1.0))) {
(void)({ double t223425 = (12.0 + k_91412); ({ const double t223424 = (num(element(z_91401, k_91412)) / 255.0); put(m3_91402, Value(t223425), Value(t223424)); t223424; }); });
} }
(void)({ const double t223426 = 1.0; put(m3_91402, Value(15.0), Value(t223426)); t223426; });
return m3_91402;
}
// shine 134033
Value w15575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91413 = c[0]; Value r_91414 = c[1]; Value c2_91415 = c[2]; Value a2_91416 = c[3]; 
Value e_91417 = get(self, NM(805), SITE(140481)); double x_91418 = ({ Value t223439 = element(p_91413, 0.0); (num(t223439) - num(element(e_91417, 0.0))); }); double y_91419 = ({ Value t223440 = element(p_91413, 1.0); (num(t223440) - num(element(e_91417, 1.0))); }); double z_91420 = ({ Value t223441 = element(p_91413, 2.0); (num(t223441) - num(element(e_91417, 2.0))); }); double k_91421 = (1.0 - Jmin(0.12, (0.9 / ({ const double t223442 = Jhypot({x_91418, y_91419, z_91420}); truthy(t223442) ? t223442 : 1.0; }))));
(void)({ const Value t223443 = self; ({ const Value t223444[] = {listed({add(element(e_91417, 0.0), Value((x_91418 * k_91421))), add(element(e_91417, 1.0), Value((y_91419 * k_91421))), add(element(e_91417, 2.0), Value((z_91420 * k_91421)))}), Value((num(r_91414) * k_91421)), c2_91415, a2_91416}; invoke(t223443, NM(826), SITE(140482), t223444, uint32_t(4)); }); });
return undefined;
}
// function 134314
Value w15593(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91490 = c.fn->held_()[0];   
return f4221(self, st4_91490);
}
// function 134765
Value w15643(const Call& c) { (void)c;     Value a2_91864 = c[0]; Value b_91865 = c[1]; 
return Value(({ Value t224929 = element(a2_91864, 0.0); (num(t224929) - num(element(b_91865, 0.0))); }));
}
// function 134879
Value w15655(const Call& c) { (void)c;     Value t_91947 = c[0]; 
const Value t225084 = listOf(({ const Value t225082 = ({ const Value t225080 = ({ const Value t225078 = t_91947; ({ const Value t225079[] = {TX(1396), TX(2)}; invoke(t225078, NM(1537), SITE(141955), t225079, uint32_t(2)); }); }); ({ const Value t225081[] = {TX(1)}; invoke(t225080, NM(20), SITE(141956), t225081, uint32_t(1)); }); }); ({ const Value t225083[] = {global(NM(1043), SITE(141957))}; invoke(t225082, NM(16), SITE(141958), t225083, uint32_t(1)); }); })); Value x_91948 = element(t225084, 0.0); Value y_91949 = element(t225084, 1.0);
return listed({x_91948, y_91949, ({ const Value t225085 = t_91947; ({ const Value t225086[] = {TX(1396)}; invoke(t225085, NM(1059), SITE(141959), t225086, uint32_t(1)); }); })});
}
// function 137129
Value w15855(const Call& c) { (void)c;   const Value x_92754 = c.fn->held_()[0];  Value a2_92780 = c[0]; Value b_92781 = c[1]; Value r_92782 = c[2]; Value s2_92783 = c[3]; 
if (less(r_92782, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t228186 = x_92754; ({ const Value t228187[] = {add(a2_92780, Value((num(r_92782) * std::cos((-2.9))))), add(b_92781, Value((num(s2_92783) * std::sin((-2.9)))))}; invoke(t228186, NM(166), SITE(143865), t228187, uint32_t(2)); }); });
(void)({ const Value t228188 = x_92754; ({ const Value t228189[] = {a2_92780, b_92781, r_92782, s2_92783, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t228188, NM(160), SITE(143866), t228189, uint32_t(7)); }); });
return undefined;
}
// stand 137694
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value o_92970 = c[0]; Value u_92971 = c[1]; 
return ({ const Value t228448[] = {o_92970, Value(G.STAND2_4228), Value((1.0 + (std::sin((num(u_92971) * 1.4)) * 0.5))), Value(2.0), TX(2111), TX(41)}; call(G.pose2_4244, undefined, t228448, uint32_t(6)); });
}
// speed 140381
Value w16084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_94094 = get(self, NM(235), SITE(147070));
return Value((truthy(m3_94094) ? ({ Value t232109 = get(m3_94094, NM(2648), SITE(147071)); Jhypot(num(t232109), num(get(m3_94094, NM(3492), SITE(147072)))); }) : 0.0));
}
// clocks 141077
Value w16135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_94538 = c[0]; 
Value i_94539 = get(self, NM(930), SITE(147913));
if (!truthy(({ Value t233058; t233058 = ({ const Value t233059 = element(G.ENDS_3971, i_94539); if (t233059.none()) goto L233057; get(t233059, NM(1451), SITE(147914)); }); L233057: t233058; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_94540 = ({ const Value t233060[] = {box10_94538}; call(G.scaleOf_4299, undefined, t233060, uint32_t(1)); }); Value m3_94541 = ({ const Value t233061[] = {i_94539, box10_94538, k_94540}; call(G.aside4_4157, undefined, t233061, uint32_t(3)); }); Value D9_94542 = ({ const Value t233062[] = {i_94539, get(element(G.ENDS_3971, i_94539), NM(1451), SITE(147915))}; call(G.chief_194, undefined, t233062, uint32_t(2)); }); Value l_94543 = ({ const Value t233064 = ({ const Value t233063[] = {i_94539}; call(G.reach_186, undefined, t233063, uint32_t(1)); }); truthy(t233064) ? t233064 : listed({get(D9_94542, NM(7), SITE(147916)), get(D9_94542, NM(7), SITE(147917))}); });
return listed({Value(f16136(({ Value t233066 = element(l_94543, 0.0); Jmin(num(t233066), ({ Value t233065 = get(D9_94542, NM(7), SITE(147918)); (num(t233065) - num(get(D9_94542, NM(126), SITE(147919)))); })); }), box10_94538, m3_94541, k_94540)), Value(f16136(({ Value t233068 = element(l_94543, 1.0); Jmax(num(t233068), num(({ Value t233067 = get(D9_94542, NM(7), SITE(147920)); add(t233067, get(D9_94542, NM(126), SITE(147921))); }))); }), box10_94538, m3_94541, k_94540))});
}
// base8 141901
Value w16201(const Call& c) { Globals& G = *now_; (void)c;     Value i_94917 = c[0]; 
return Value(({ const double t234394 = (num(({ Value t234392; t234392 = ({ const Value t234393 = element(G.BOOK_4312, i_94917); if (t234393.none()) goto L234391; get(t234393, NM(88), SITE(149277)); }); L234391: t234392; })) / 1000.0); truthy(t234394) ? t234394 : 0.0; }));
}
// read4 141937
Value w16217(const Call& c) { (void)c;     Value k_94934 = c[0]; Value d_94935 = c[1]; 
{ try {
return ({ const Value t234421 = ({ const Value t234417 = global(NM(2598), SITE(149302)); ({ const Value t234418[] = {({ const Value t234419 = global(NM(3538), SITE(149303)); ({ const Value t234420[] = {k_94934}; invoke(t234419, NM(3539), SITE(149304), t234420, uint32_t(1)); }); })}; invoke(t234417, NM(3540), SITE(149305), t234418, uint32_t(1)); }); }); !t234421.none() ? t234421 : d_94935; });
}
 catch (Thrown& t234416) { (void)t234416; 
return d_94935;
} }
}
// crossing 142593
Value w16309(const Call& c) { (void)c;     Value g_95160 = c[0]; Value finish2_95161 = c[1]; 
{ double k_95162 = 1.0;
for (; ({ double t235125 = k_95162; less(Value(t235125), lengthOf(g_95160, SITE(150032)), 0); }); (k_95162 = (k_95162 + 1.0))) {
if (less(element(g_95160, k_95162), finish2_95161, 3)) {
return Value((({ double t235128 = (k_95162 - 1.0); (t235128 + ({ double t235127 = (num(finish2_95161) - num(element(g_95160, (k_95162 - 1.0)))); (t235127 / ({ Value t235126 = element(g_95160, k_95162); (num(t235126) - num(element(g_95160, (k_95162 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// function 143339
Value w16363(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t236017 = listOf(c[0]); Value s2_95317 = element(t236017, 0.0); Value n3_95318 = element(t236017, 1.0); 
return Value(less(lengthOf(({ const Value t236018 = get(self, NM(3581), SITE(150826)); ({ const Value t236019[] = {Value(function(w16364, "", 1, {s2_95317, self}, 2))}; invoke(t236018, NM(52), SITE(150827), t236019, uint32_t(1)); }); }), SITE(150828)), n3_95318, 3));
}
// function 143768
Value w16465(const Call& c) { Globals& G = *now_; (void)c;     Value e_95547 = c[0]; 
return Value(({ double t237031 = ({ double t237029 = ({ Value t237026 = ({ Value t237023 = ({ const Value t237019[] = {e_95547, TX(1909)}; call(G.at12_4391, undefined, t237019, uint32_t(2)); }); add(t237023, Value(({ Value t237022 = ({ const Value t237020[] = {e_95547, TX(1907)}; call(G.at12_4391, undefined, t237020, uint32_t(2)); }); (num(t237022) * (truthy(({ const Value t237021 = get(e_95547, NM(1620), SITE(151679)); truthy(t237021) ? t237021 : get(e_95547, NM(1328), SITE(151680)); })) ? 1.0 : 0.3)); }))); }); (num(t237026) * num(({ Value t237025 = ({ Value t237024 = get(e_95547, NM(326), SITE(151681)); add(t237024, Value((0.7 * num(get(e_95547, NM(3664), SITE(151682)))))); }); add(t237025, Value((truthy(get(e_95547, NM(1328), SITE(151684))) ? (0.3 * num(get(e_95547, NM(263), SITE(151683)))) : 0.0))); }))); }); (t237029 * num(({ const Value t237027 = e_95547; ({ const Value t237028[] = {Value(25.0), Value(190.0)}; invoke(t237027, NM(395), SITE(151685), t237028, uint32_t(2)); }); }))); }); (t237031 * num(({ const Value t237030[] = {get(e_95547, NM(104), SITE(151686)), Value(2.0), Value(8.0)}; call(G.up3_4389, undefined, t237030, uint32_t(3)); }))); }));
}
// function 143847
Value w16537(const Call& c) { (void)c;     Value e_95619 = c[0]; 
return Value(({ double t237493 = ({ double t237492 = ({ Value t237489 = ({ const Value t237485 = e_95619; ({ const Value t237486[] = {TX(3334), TX(182)}; invoke(t237485, NM(53), SITE(151909), t237486, uint32_t(2)); }); }); (num(t237489) * num(({ const Value t237487 = e_95619; ({ const Value t237488[] = {Value(0.0), Value(5.0)}; invoke(t237487, NM(377), SITE(151910), t237488, uint32_t(2)); }); }))); }); (t237492 * num(add(({ const Value t237490 = e_95619; ({ const Value t237491[] = {Value(262.0), Value(335.0)}; invoke(t237490, NM(395), SITE(151911), t237491, uint32_t(2)); }); }), Value(0.1)))); }); (t237493 * (truthy(get(e_95619, NM(3665), SITE(151912))) ? 1.2 : 0.6)); }));
}
// function 144058
Value w16685(const Call& c) { (void)c;     Value e_95775 = c[0]; 
return Value((({ double t238442 = ({ bool t238439 = equal(get(e_95775, NM(376), SITE(152354)), TX(7907)); (double(t238439) * num(({ const Value t238437 = e_95775; ({ const Value t238438[] = {Value((-3.0)), Value(2.0)}; invoke(t238437, NM(377), SITE(152355), t238438, uint32_t(2)); }); }))); }); (t238442 * num(({ const Value t238440 = e_95775; ({ const Value t238441[] = {Value(105.0), Value(245.0)}; invoke(t238440, NM(395), SITE(152356), t238441, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144100
Value w16724(const Call& c) { (void)c;     Value e_95814 = c[0]; 
return Value(({ Value t238685 = ({ const Value t238681 = e_95814; ({ const Value t238682[] = {TX(182), TX(52), TX(8156), TX(3334)}; invoke(t238681, NM(53), SITE(152490), t238682, uint32_t(4)); }); }); (num(t238685) * num(({ Value t238684 = ({ double t238683 = (num(get(e_95814, NM(3663), SITE(152491))) * 2.0); add(Value(t238683), get(e_95814, NM(3664), SITE(152492))); }); add(t238684, Value((0.3 * num(get(e_95814, NM(263), SITE(152493)))))); }))); }));
}
// worth 144355
Value w16811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95948 = c[0]; 
Value V3_95949 = element(G.VOX_4417, v_95948); Value e_95950 = get(self, NM(216), SITE(153046)); Value m3_95951 = element(V3_95949, 7.0);
if ((!truthy(({ const Value t239484 = element(V3_95949, 0.0); ({ const Value t239485[] = {get(e_95950, NM(78), SITE(153047))}; invoke(t239484, NM(277), SITE(153048), t239485, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t239486 = self; ({ const Value t239487[] = {v_95948}; invoke(t239486, NM(2808), SITE(153049), t239487, uint32_t(1)); }); }), SITE(153050))))) {
return Value(0.0);
}
Value w_95952 = ({ const Value t239488 = V3_95949; const Value t239489 = element(t239488, Value(6.0)); ({ const Value t239490[] = {e_95950}; call(t239489, t239488, t239490, uint32_t(1)); }); });
if (!less(w_95952, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_95953 = ({ const Value t239491[] = {Value((num(get(e_95950, NM(103), SITE(153051))) * 2.2))}; call(G.lim4_4410, undefined, t239491, uint32_t(1)); });
(void)(w_95952 = Value(({ Value t239493 = w_95952; (num(t239493) * (1.0 - (num(wet7_95953) * (1.0 - num(({ const Value t239492 = get(m3_95951, NM(103), SITE(153052)); !t239492.none() ? t239492 : Value(1.0); })))))); })));
if (less(get(e_95950, NM(243), SITE(153053)), Value(0.2), 1)) {
(void)(w_95952 = Value((num(w_95952) * 0.35)));
}
if (truthy(({ const Value t239494 = get(e_95950, NM(3677), SITE(153054)); !truthy(t239494) ? t239494 : Value(equal(get(m3_95951, NM(3687), SITE(153055)), Value(1.0))); }))) {
(void)(w_95952 = Value((num(w_95952) * 0.35)));
}
(void)(w_95952 = Value(({ Value t239497 = w_95952; (num(t239497) * (1.0 - ({ Value t239496 = ({ const Value t239495[] = {Value(((num(get(e_95950, NM(273), SITE(153056))) - 7.0) / 6.0))}; call(G.lim4_4410, undefined, t239495, uint32_t(1)); }); (num(t239496) * (truthy(get(m3_95951, NM(3687), SITE(153057))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_95952)));
}
// function 144529
Value w16840(const Call& c) { (void)c;   const Value v_96057 = c.fn->held_()[0];  Value r_96061 = c[0]; 
return Value(equal(get(r_96061, NM(167), SITE(153439)), v_96057));
}
// function 144606
Value w16851(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_96116 = c[0]; 
return Value((equal(get(i_96116, NM(85), SITE(153562)), TX(2388)) && (({ double t240023 = ({ Value t240022 = get(i_96116, NM(77), SITE(153563)); (num(t240022) - num(get(self, NM(1755), SITE(153564)))); }); Jhypot(t240023, num(get(i_96116, NM(108), SITE(153565)))); }) < 1500.0)));
}
// function 145131
Value w16904(const Call& c) { (void)c;     Value p_96336 = c[0]; 
return Value(!equal(get(p_96336, NM(2093), SITE(154386)), TX(204)));
}
// tune 145212
Value w16910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_96356 = c[0]; 
bool close3_96357 = less(get(self, NM(197), SITE(154455)), Value(0.02), 1); Value soon2_96358 = ({ const bool t240976 = close3_96357; t240976 ? Value(t240976) : ({ const Value t240974 = listed({TX(206), TX(205), TX(2748), TX(26), TX(204), TX(656), TX(657), TX(658)}); ({ const Value t240975[] = {state4_96356}; invoke(t240974, NM(277), SITE(154456), t240975, uint32_t(1)); }); }); }); Value m3_96359 = get(self, NM(939), SITE(154457));
if (less(get(self, NM(2331), SITE(154458)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t240980 = ({ const bool t240977 = !truthy(m3_96359); !t240977 ? Value(t240977) : soon2_96358; }); !truthy(t240980) ? t240980 : Value(({ Value t240979 = get(self, NM(122), SITE(154459)); less(t240979, ({ const Value t240978 = get(self, NM(3722), SITE(154460)); !t240978.none() ? t240978 : Value((-1.0)); }), 1); })); }))) {
{
Value k_96360 = ({ const Value t240981 = self; invoke(t240981, NM(919), SITE(154461), nullptr, uint32_t(0)); });
if (!truthy(k_96360)) {
return undefined;
}
Value l_96361 = ({ const Value t240982 = get(element(get(self, NM(3707), SITE(154462)), k_96360), NM(431), SITE(154463)); truthy(t240982) ? t240982 : listed({Value(0.0)}); });
(void)({ const Value t240985 = made(SHAPE(2333), {k_96360, (truthy(get(self, NM(1328), SITE(154466))) ? Value(0.0) : element(l_96361, double(i32(({ Value t240984 = ({ const Value t240983 = self; invoke(t240983, NM(1269), SITE(154464), nullptr, uint32_t(0)); }); (num(t240984) * num(lengthOf(l_96361, SITE(154465)))); })) | i32(0.0)))), Value(true)}); set(self, NM(939), t240985, SITE(154467)); t240985; });
(void)({ const bool t240986 = false; set(self, NM(1328), Value(t240986), SITE(154468)); t240986; });
if (truthy(({ const Value t240987 = self; invoke(t240987, NM(3629), SITE(154469), nullptr, uint32_t(0)); }))) {
(void)({ const Value t240988 = self; ({ const Value t240989[] = {add(TX(14117), k_96360)}; invoke(t240988, NM(1208), SITE(154470), t240989, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t240990 = m3_96359; !truthy(t240990) ? t240990 : Value(close3_96357); }))) {
{
(void)({ const Value t240991 = null; set(self, NM(928), t240991, SITE(154471)); t240991; });
if (truthy(get(m3_96359, NM(856), SITE(154472)))) {
{
if (truthy(({ const Value t240993 = get(self, NM(182), SITE(154473)); !truthy(t240993) ? t240993 : Value(!truthy(({ const Value t240992 = self; invoke(t240992, NM(790), SITE(154474), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t240994 = false; set(m3_96359, NM(856), Value(t240994), SITE(154475)); t240994; });
(void)({ const Value t240995 = get(self, NM(122), SITE(154476)); set(m3_96359, NM(100), t240995, SITE(154477)); t240995; });
(void)({ const double t240999 = ({ Value t240998 = ({ Value t240997 = get(self, NM(122), SITE(154478)); add(t240997, get(({ Value t240996 = get(self, NM(3707), SITE(154479)); element(t240996, get(m3_96359, NM(135), SITE(154480))); }), NM(77), SITE(154481))); }); (num(t240998) - num(get(m3_96359, NM(53), SITE(154482)))); }); set(m3_96359, NM(504), Value(t240999), SITE(154483)); t240999; });
(void)({ Value t241001; t241001 = ({ const Value t241002 = self; const Value t241003 = get(t241002, NM(1913), SITE(154484)); if (t241003.none()) goto L241000; ({ const Value t241004[] = {made(SHAPE(2334), {get(self, NM(122), SITE(154485)), get(m3_96359, NM(135), SITE(154486)), get(m3_96359, NM(53), SITE(154487))})}; call(t241003, t241002, t241004, uint32_t(1)); }); }); L241000: t241001; });
(void)({ const Value t241005 = self; ({ const Value t241006[] = {m3_96359}; invoke(t241005, NM(915), SITE(154488), t241006, uint32_t(1)); }); });
}
} else {
if (({ Value t241007 = get(self, NM(122), SITE(154489)); less(t241007, add(get(m3_96359, NM(504), SITE(154490)), Value(1.4)), 1); })) {
{
(void)({ const Value t241008 = null; set(self, NM(939), t241008, SITE(154491)); t241008; });
(void)({ const bool t241009 = true; set(self, NM(1328), Value(t241009), SITE(154492)); t241009; });
}
}
}
}
} else {
if (truthy(({ const Value t241011 = ({ const Value t241010 = m3_96359; !truthy(t241010) ? t241010 : Value(!close3_96357); }); !truthy(t241011) ? t241011 : Value(!truthy(get(m3_96359, NM(856), SITE(154493)))); }))) {
{
(void)({ const Value t241013 = self; Value t241012 = get(t241013, NM(928), SITE(154494)); if (t241012.none()) { t241012 = get(self, NM(122), SITE(154496)); set(t241013, NM(928), t241012, SITE(154495)); } t241012; });
if ((({ Value t241014 = get(self, NM(122), SITE(154497)); (num(t241014) - num(get(self, NM(928), SITE(154498)))); }) > 2.5)) {
{
(void)({ const Value t241015 = self; ({ const Value t241016[] = {Value(0.5)}; invoke(t241015, NM(3712), SITE(154499), t241016, uint32_t(1)); }); });
(void)({ const Value t241017 = null; set(self, NM(928), t241017, SITE(154500)); t241017; });
}
}
}
}
}
}
return undefined;
}
// function 145838
Value w16979(const Call& c) { (void)c;   Box* r_96617 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_96652 = c[0]; Value n3_96653 = c[1]; 
double y_96654 = 0.0;
{ double i_96655 = 0.0;
for (; less(Value(i_96655), n3_96653, 0); (i_96655 = (i_96655 + 1.0))) {
(void)({ double t241955 = i_96655; ({ const double t241954 = (y_96654 = ({ double t241953 = y_96654; (t241953 + (0.32 * ({ double t241952 = f16974(r_96617); (t241952 - y_96654); }))); })); put(x_96652, Value(t241955), Value(t241954)); t241954; }); });
} }
return undefined;
}
// function 146316
Value w17041(const Call& c) { (void)c;   const Value files_96856 = c.fn->held_()[0]; const Value n3_96863 = c.fn->held_()[1];  Value e_96864 = c[0]; 
return ({ const Value t242653 = global(NM(2281), SITE(156048)); ({ const Value t242654[] = {TX(14130), element(files_96856, n3_96863), e_96864}; invoke(t242653, NM(36), SITE(156049), t242654, uint32_t(3)); }); });
}
// function 146325
Value w17044(const Call& c) { (void)c;      
return null;
}
// best 146884
Value w17144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_97166 = ({ const Value t243515 = ({ const Value t243513 = listed({get(self, NM(2194), SITE(156850)), get(self, NM(1271), SITE(156851))}); ({ const Value t243514[] = {Value(function(w17145, "", 1, {}, 2))}; invoke(t243513, NM(16), SITE(156852), t243514, uint32_t(1)); }); }); ({ const Value t243516[] = {Value(function(w17146, "", 1, {}, 2))}; invoke(t243515, NM(355), SITE(156853), t243516, uint32_t(1)); }); });
if ((!truthy(l_97166) || !truthy(get(self, NM(2098), SITE(156854))))) {
return null;
}
Value B12_97167 = ({ const Value t243517 = listed({Value(0.0), Value(1.0)}); ({ const Value t243518[] = {Value(function(w17148, "", 1, {l_97166}, 2))}; invoke(t243517, NM(16), SITE(156855), t243518, uint32_t(1)); }); }); Value own8_97168 = ({ const Value t243519[] = {get(self, NM(2098), SITE(156856))}; call(G.peaks_49, undefined, t243519, uint32_t(1)); });
return (truthy(({ const Value t243520 = B12_97167; ({ const Value t243521[] = {Value(function(w17150, "", 2, {own8_97168}, 2))}; invoke(t243520, NM(304), SITE(156857), t243521, uint32_t(1)); }); })) ? own8_97168 : B12_97167);
}
// hose 147399
Value w17175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97404 = c[0]; Value before2_97405 = c[1]; 
const Value t244205 = get(self, NM(167), SITE(157326)); needObject(t244205); Value k_97406 = get(t244205, NM(135), SITE(157327)); Value X_97407 = get(t244205, NM(83), SITE(157328)); Value g_97408 = get(get(self, NM(167), SITE(157329)), NM(8), SITE(157330)); Value A3_97409 = ({ Value t244206 = G.ART_1315; element(t244206, get(self, NM(110), SITE(157331))); }); Value E2_97410 = ({ Value t244208; t244208 = ({ const Value t244209 = get(A3_97409, NM(1049), SITE(157332)); if (t244209.none()) goto L244207; element(t244209, 0.0); }); L244207: t244208; });
if ((!truthy(E2_97410) || equal(get(get(self, NM(1989), SITE(157333)), NM(56), SITE(157334)), TX(8798)))) {
return undefined;
}
bool tall2_97411 = less(get(E2_97410, NM(8), SITE(157335)), Value(1.6), 1); bool side7_97412 = (!tall2_97411 && ({ Value t244210 = get(E2_97410, NM(7), SITE(157336)); less(t244210, add(get(A3_97409, NM(534), SITE(157337)), Value(0.5)), 1); })); double shake_97413 = (({ double t244211 = std::sin((num(get(self, NM(123), SITE(157338))) * 47.0)); (t244211 * num(get(self, NM(570), SITE(157339)))); }) * 0.5); double r_97415 = Jmax(5.0, (0.17 * num(k_97406)));
if (truthy(({ const Value t244212[] = {get(self, NM(110), SITE(157340))}; call(G.stubs_1590, undefined, t244212, uint32_t(1)); }))) {
{
if (truthy(before2_97405)) {
return undefined;
}
Value l_97427 = ({ const Value t244213[] = {get(self, NM(110), SITE(157341))}; call(G.pipesOf2_1589, undefined, t244213, uint32_t(1)); }); Value m3_97428 = ({ const Value t244214[] = {Value((num(({ Value t244217 = get(element(l_97427, 0.0), NM(7), SITE(157342)); add(t244217, get(({ const Value t244215 = l_97427; ({ const Value t244216[] = {Value((-1.0))}; invoke(t244215, NM(53), SITE(157343), t244216, uint32_t(1)); }); }), NM(7), SITE(157344))); })) / 2.0))}; call(X_97407, undefined, t244214, uint32_t(1)); }); double y2_97429 = (num(g_97408) - (1.36 * num(k_97406))); double b2_97430 = ({ double t244221 = ((({ Value t244220 = get(({ const Value t244218 = l_97427; ({ const Value t244219[] = {Value((-1.0))}; invoke(t244218, NM(53), SITE(157345), t244219, uint32_t(1)); }); }), NM(7), SITE(157346)); (num(t244220) - num(get(element(l_97427, 0.0), NM(7), SITE(157347)))); }) / 2.0) * num(k_97406)); (t244221 + (0.16 * num(k_97406))); });
(void)f17176(Value(function(w17178, "", 0, {x_97404, m3_97428, Value(y2_97429), k_97406, Value(shake_97413)}, 2)), (r_97415 * 1.3), x_97404, k_97406);
(void)({ const Value t244222 = TX(3889); set(x_97404, NM(25), t244222, SITE(157348)); t244222; });
(void)({ const Value t244223 = G.INK7_4469; set(x_97404, NM(158), t244223, SITE(157349)); t244223; });
(void)({ const double t244224 = 1.0; set(x_97404, NM(162), Value(t244224), SITE(157350)); t244224; });
(void)({ const Value t244225 = x_97404; invoke(t244225, NM(159), SITE(157351), nullptr, uint32_t(0)); });
(void)({ const Value t244226 = x_97404; ({ const Value t244227[] = {Value((num(m3_97428) - b2_97430)), Value(y2_97429)}; invoke(t244226, NM(166), SITE(157352), t244227, uint32_t(2)); }); });
(void)({ const Value t244228 = x_97404; ({ const Value t244229[] = {Value((num(m3_97428) - b2_97430)), Value((y2_97429 - (0.06 * num(k_97406))))}; invoke(t244228, NM(165), SITE(157353), t244229, uint32_t(2)); }); });
(void)({ const Value t244230 = x_97404; ({ const Value t244231[] = {Value((num(m3_97428) - (0.14 * num(k_97406)))), Value((y2_97429 - (0.36 * num(k_97406))))}; invoke(t244230, NM(165), SITE(157354), t244231, uint32_t(2)); }); });
(void)({ const Value t244232 = x_97404; ({ const Value t244233[] = {add(m3_97428, Value((0.14 * num(k_97406)))), Value((y2_97429 - (0.36 * num(k_97406))))}; invoke(t244232, NM(165), SITE(157355), t244233, uint32_t(2)); }); });
(void)({ const Value t244234 = x_97404; ({ const Value t244235[] = {add(m3_97428, Value(b2_97430)), Value((y2_97429 - (0.06 * num(k_97406))))}; invoke(t244234, NM(165), SITE(157356), t244235, uint32_t(2)); }); });
(void)({ const Value t244236 = x_97404; ({ const Value t244237[] = {add(m3_97428, Value(b2_97430)), Value(y2_97429)}; invoke(t244236, NM(165), SITE(157357), t244237, uint32_t(2)); }); });
(void)({ const Value t244238 = x_97404; invoke(t244238, NM(164), SITE(157358), nullptr, uint32_t(0)); });
(void)({ const Value t244239 = x_97404; invoke(t244239, NM(161), SITE(157359), nullptr, uint32_t(0)); });
(void)({ const Value t244240 = x_97404; invoke(t244240, NM(163), SITE(157360), nullptr, uint32_t(0)); });
(void)({ const Value t244241 = TX(14181); set(x_97404, NM(25), t244241, SITE(157361)); t244241; });
(void)({ const Value t244242 = x_97404; ({ const Value t244243[] = {Value((num(m3_97428) - b2_97430)), Value((y2_97429 - (0.06 * num(k_97406)))), Value((2.0 * b2_97430)), Value((0.06 * num(k_97406)))}; invoke(t244242, NM(44), SITE(157362), t244243, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_97412), before2_97405)) {
return undefined;
}
if (side7_97412) {
{
double d_97431 = (({ Value t244244 = get(E2_97410, NM(7), SITE(157363)); less(t244244, add(get(element(get(A3_97409, NM(583), SITE(157364)), 0.0), NM(126), SITE(157365)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_97432 = ({ Value t244246 = ({ const Value t244245[] = {get(E2_97410, NM(7), SITE(157366))}; call(X_97407, undefined, t244245, uint32_t(1)); }); (num(t244246) - ((0.1 * d_97431) * num(k_97406))); }); double y2_97433 = (num(g_97408) - (num(get(E2_97410, NM(8), SITE(157367))) * num(k_97406)));
(void)f17176(Value(function(w17179, "", 0, {x_97404, Value(a3_97432), Value(d_97431), k_97406, Value(y2_97433), Value(shake_97413), g_97408}, 2)), (r_97415 * 0.85), x_97404, k_97406);
(void)f17177(Value(a3_97432), y2_97433, ((d_97431 > 0.0) ? 0.0 : M_PI), x_97404, k_97406, r_97415);
(void)({ const Value t244247 = TX(13763); set(x_97404, NM(25), t244247, SITE(157368)); t244247; });
(void)({ const Value t244248 = G.INK7_4469; set(x_97404, NM(158), t244248, SITE(157369)); t244248; });
(void)({ const Value t244249 = x_97404; invoke(t244249, NM(159), SITE(157370), nullptr, uint32_t(0)); });
(void)({ const Value t244250 = x_97404; ({ const Value t244251[] = {Value((a3_97432 - (((d_97431 > 0.0) ? 0.5 : (-0.22)) * num(k_97406)))), Value((num(g_97408) - (0.05 * num(k_97406)))), Value((0.28 * num(k_97406))), Value((0.06 * num(k_97406)))}; invoke(t244250, NM(214), SITE(157371), t244251, uint32_t(4)); }); });
(void)({ const Value t244252 = x_97404; invoke(t244252, NM(161), SITE(157372), nullptr, uint32_t(0)); });
(void)({ const Value t244253 = x_97404; invoke(t244253, NM(163), SITE(157373), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_97411) {
{
Value a3_97434 = ({ const Value t244254[] = {get(E2_97410, NM(7), SITE(157374))}; call(X_97407, undefined, t244254, uint32_t(1)); }); double y2_97435 = (num(g_97408) - (num(add(get(E2_97410, NM(8), SITE(157375)), Value(0.14))) * num(k_97406)));
(void)f17176(Value(function(w17180, "", 0, {x_97404, a3_97434, Value(y2_97435), k_97406, Value(shake_97413)}, 2)), (r_97415 * 1.3), x_97404, k_97406);
(void)f17177(a3_97434, y2_97435, ((-M_PI) / 2.0), x_97404, k_97406, r_97415);
return undefined;
}
}
double a2_97417 = ({ Value t244257 = ({ const Value t244255[] = {Value(({ Value t244256 = get(E2_97410, NM(7), SITE(157376)); Jmin(num(t244256), num(get(A3_97409, NM(534), SITE(157377)))); }))}; call(X_97407, undefined, t244255, uint32_t(1)); }); (num(t244257) - (0.1 * num(k_97406))); }); double y_97418 = (num(g_97408) - (num(get(E2_97410, NM(8), SITE(157378))) * num(k_97406))); double b_97419 = (a2_97417 - (0.72 * num(k_97406)));
(void)f17176(Value(function(w17181, "", 0, {x_97404, Value(a2_97417), k_97406, Value(y_97418), Value(b_97419), Value(shake_97413)}, 2)), r_97415, x_97404, k_97406);
(void)({ const Value t244258 = G.STEEL9_4472; set(x_97404, NM(158), t244258, SITE(157379)); t244258; });
(void)({ const double t244259 = Jmax(1.2, (0.035 * num(k_97406))); set(x_97404, NM(162), Value(t244259), SITE(157380)); t244259; });
(void)({ const Value t244260 = x_97404; invoke(t244260, NM(159), SITE(157381), nullptr, uint32_t(0)); });
(void)({ const Value t244261 = x_97404; ({ const Value t244262[] = {Value((a2_97417 - (0.17 * num(k_97406)))), Value((y_97418 + (0.05 * num(k_97406))))}; invoke(t244261, NM(166), SITE(157382), t244262, uint32_t(2)); }); });
(void)({ const Value t244263 = x_97404; ({ const Value t244264[] = {Value((a2_97417 - (0.17 * num(k_97406)))), Value((num(g_97408) - 1.0))}; invoke(t244263, NM(165), SITE(157383), t244264, uint32_t(2)); }); });
(void)({ const Value t244265 = x_97404; ({ const Value t244266[] = {Value((a2_97417 - (0.32 * num(k_97406)))), Value((num(g_97408) - 1.0))}; invoke(t244265, NM(166), SITE(157384), t244266, uint32_t(2)); }); });
(void)({ const Value t244267 = x_97404; ({ const Value t244268[] = {Value((a2_97417 - (0.02 * num(k_97406)))), Value((num(g_97408) - 1.0))}; invoke(t244267, NM(165), SITE(157385), t244268, uint32_t(2)); }); });
(void)({ const Value t244269 = x_97404; invoke(t244269, NM(163), SITE(157386), nullptr, uint32_t(0)); });
(void)f17177(Value(a2_97417), y_97418, 0.0, x_97404, k_97406, r_97415);
return undefined;
}
// function 147913
Value w17211(const Call& c) { (void)c;     Value v_97594 = c[0]; 
return ({ const Value t244954 = ({ const Value t244952 = Value(num(v_97594)); ({ const Value t244953[] = {Value(16.0)}; invoke(t244952, NM(986), SITE(157940), t244953, uint32_t(1)); }); }); ({ const Value t244955[] = {Value(2.0), TX(10)}; invoke(t244954, NM(987), SITE(157941), t244955, uint32_t(2)); }); });
}
// clouds 148079
Value w17241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97717 = c[0]; 
const Value t245268 = K_97717; needObject(t245268); Value c2_97718 = get(t245268, NM(128), SITE(158241)); Value box10_97719 = get(t245268, NM(82), SITE(158242)); Value right_97720 = get(t245268, NM(300), SITE(158243)); Value L3_97721 = get(t245268, NM(171), SITE(158244)); Value yh_97722 = get(t245268, NM(612), SITE(158245)); Value here3_97723 = get(t245268, NM(120), SITE(158246)); double H6_97724 = (num(yh_97722) - num(get(box10_97719, NM(8), SITE(158247)))); double n3_97725 = 9.0; Value body3_97726 = ({ const Value t245269[] = {({ const Value t245270[] = {get(L3_97721, NM(274), SITE(158248)), get(L3_97721, NM(13), SITE(158249)), Value(0.35)}; call(G.mixc2_1629, undefined, t245270, uint32_t(3)); }), G.WHITE30_4481, Value((0.3 * num(get(L3_97721, NM(263), SITE(158250)))))}; call(G.mixc2_1629, undefined, t245269, uint32_t(3)); }); double a2_97727 = ({ double t245273 = (0.55 * num(({ const Value t245271[] = {get(here3_97723, NM(186), SITE(158251)), Value(0.02), Value(0.5)}; call(G.ease_225, undefined, t245271, uint32_t(3)); }))); (t245273 * (1.0 - (0.6 * num(({ const Value t245272[] = {get(here3_97723, NM(186), SITE(158252)), Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t245272, uint32_t(3)); }))))); });
if ((a2_97727 < 0.02)) {
return undefined;
}
{ double i_97728 = 0.0;
for (; (i_97728 < n3_97725); (i_97728 = (i_97728 + 1.0))) {
{
if (({ Value t245276 = ({ const Value t245275[] = {Value(5.0), Value(31.0), Value(i_97728)}; call(G.hash_226, undefined, t245275, uint32_t(3)); }); less(t245276, add(Value(0.25), get(here3_97723, NM(186), SITE(158253))), 1); })) {
continue;
}
double G16_97729 = (num(get(box10_97719, NM(4), SITE(158254))) * 1.9); double sp_97730 = (0.4 + (0.6 * num(({ const Value t245277[] = {Value(5.0), Value(32.0), Value(i_97728)}; call(G.hash_226, undefined, t245277, uint32_t(3)); })))); Value x_97731 = ({ double t245286 = ({ double t245285 = Jmod((Jmod(({ double t245284 = ({ double t245283 = (num(({ const Value t245278[] = {Value(5.0), Value(33.0), Value(i_97728)}; call(G.hash_226, undefined, t245278, uint32_t(3)); })) * G16_97729); (t245283 + (num(({ const Value t245281 = ({ const Value t245280 = self; Value t245279 = get(t245280, NM(928), SITE(158255)); if (!truthy(t245279)) { t245279 = construct(G.Gone_335, nullptr, uint32_t(0)); set(t245280, NM(928), t245279, SITE(158256)); } t245279; }); ({ const Value t245282[] = {TX(1268), Value((num(get(here3_97723, NM(319), SITE(158257))) * 0.5))}; invoke(t245281, NM(363), SITE(158258), t245282, uint32_t(2)); }); })) * sp_97730)); }); (t245284 - ((num(get(K_97717, NM(77), SITE(158259))) * 0.02) * sp_97730)); }), G16_97729) + G16_97729), G16_97729); (t245285 - (num(get(box10_97719, NM(4), SITE(158260))) * 0.45)); }); add(Value(t245286), get(box10_97719, NM(7), SITE(158261))); }); Value y_97732 = ({ Value t245288 = get(box10_97719, NM(8), SITE(158262)); add(t245288, Value((H6_97724 * (0.12 + (0.6 * num(({ const Value t245287[] = {Value(5.0), Value(34.0), Value(i_97728)}; call(G.hash_226, undefined, t245287, uint32_t(3)); }))))))); }); double r_97733 = ({ Value t245290 = get(box10_97719, NM(4), SITE(158263)); (num(t245290) * (0.09 + (0.13 * num(({ const Value t245289[] = {Value(5.0), Value(35.0), Value(i_97728)}; call(G.hash_226, undefined, t245289, uint32_t(3)); }))))); });
{ double e_97734 = 0.0;
for (; (e_97734 < 5.0); (e_97734 = (e_97734 + 1.0))) {
{
Value q2_97735 = ({ const Value t245292[] = {Value(i_97728), Value(36.0), Value(e_97734)}; call(G.hash_226, undefined, t245292, uint32_t(3)); });
(void)({ Value t245293 = add(x_97731, Value((((e_97734 - 2.0) * r_97733) * 0.5))); double t245294 = (num(y_97732) - ((r_97733 * 0.1) * num(q2_97735))); double t245295 = (r_97733 * (0.45 + (0.4 * num(q2_97735)))); double t245296 = (r_97733 * (0.1 + (0.1 * num(q2_97735)))); f1760(c2_97718, t245293, Value(t245294), Value(t245295), Value(t245296), body3_97726, Value((a2_97727 * (0.5 + (0.4 * num(q2_97735)))))); });
}
} }
}
} }
(void)({ right_97720; undefined; });
return undefined;
}
// function 148299
Value w17274(const Call& c) { (void)c;      
return Value(0.0);
}
// yo 148539
Value f17304(double o_98149, Value far7_98129, double y02_98125, Value near13_98128) { 
return ((o_98149 < (-3.7)) ? add(far7_98129, Value((((o_98149 + 3.7) * (num(far7_98129) - y02_98125)) / 3.25))) : add(near13_98128, Value(((o_98149 * (num(near13_98128) - num(far7_98129))) / 3.7))));
}
// id 149333
Value w17365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t247067 = G.LANDS_3187; element(t247067, get(get(self, NM(179), SITE(159862)), NM(78), SITE(159863))); }), NM(49), SITE(159864));
}
// function 149343
Value w17369(const Call& c) { (void)c;     Value a2_98481 = c[0]; Value b_98482 = c[1]; 
return Value(({ Value t247096 = get(a2_98481, NM(77), SITE(159892)); (num(t247096) - num(get(b_98482, NM(77), SITE(159893)))); }));
}
// function 150100
Value w17452(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  Box* wedge2_98737 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value inside12_98731 = c.fn->held_()[1]; Box* X_98817 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value y2_98810 = c.fn->held_()[3]; const Value W8_98814 = c.fn->held_()[4]; const Value soft9_98727 = c.fn->held_()[5]; const Value x_98704 = c.fn->held_()[6]; const double n3_98816 = num(c.fn->held_()[7]); const double e_98729 = num(c.fn->held_()[8]); Box* pour_98743 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_98744 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_98746 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double free4_98815 = num(c.fn->held_()[12]);  const Value t248498 = listOf(c[0]); Value s2_98824 = element(t248498, 0.0); Value bright3_98825 = element(t248498, 2.0); Value sign4_98826 = element(t248498, 3.0); Value k_98827 = c[1]; 
if (truthy(({ const Value t248503 = ({ const bool t248499 = equal(sign4_98826, wedge2_98737->v); !t248499 ? Value(t248499) : inside12_98731; }); !truthy(t248503) ? t248503 : ({ const Value t248500 = get(self, NM(1475), SITE(161748)); ({ const Value t248501[] = {X_98817->v, Value((num(y2_98810) - 10.0)), ({ Value t248502 = X_98817->v; add(t248502, element(W8_98814, k_98827)); }), add(y2_98810, Value(1.0))}; invoke(t248500, NM(1290), SITE(161749), t248501, uint32_t(4)); }); }); }))) {
(void)(s2_98824 = TX(2));
}
(void)({ const Value t248504 = (equal(Value(kindOf(bright3_98825)), TX(100)) ? bright3_98825 : (truthy(bright3_98825) ? get(G.C_30, NM(37), SITE(161750)) : soft9_98727)); set(x_98704, NM(25), t248504, SITE(161751)); t248504; });
if (equal(k_98827, Value(n3_98816))) {
{
(void)({ const Value t248505 = TX(9); set(x_98704, NM(28), t248505, SITE(161752)); t248505; });
(void)({ const Value t248506 = x_98704; ({ const Value t248507[] = {s2_98824, Value(e_98729), y2_98810}; invoke(t248506, NM(29), SITE(161753), t248507, uint32_t(3)); }); });
(void)({ const Value t248508 = TX(12); set(x_98704, NM(28), t248508, SITE(161754)); t248508; });
}
} else {
{
if (truthy(({ const Value t248509 = sign4_98826; !truthy(t248509) ? t248509 : s2_98824; }))) {
(void)({ const Value t248510[] = {X_98817->v, y2_98810}; call(sign4_98826, undefined, t248510, uint32_t(2)); });
}
if (truthy(({ const Value t248511 = pour_98743->v; !truthy(t248511) ? t248511 : Value(equal(s2_98824, fuel2_98744->v)); }))) {
{
(void)({ const Value t248512[] = {X_98817->v, y2_98810}; call(level2_98746->v, undefined, t248512, uint32_t(2)); });
(void)({ const Value t248513 = TX(14307); set(x_98704, NM(25), t248513, SITE(161755)); t248513; });
}
}
(void)({ const Value t248514 = x_98704; ({ const Value t248515[] = {s2_98824, ({ Value t248516 = X_98817->v; add(t248516, Value((truthy(sign4_98826) ? 16.0 : 0.0))); }), y2_98810}; invoke(t248514, NM(29), SITE(161756), t248515, uint32_t(3)); }); });
}
}
(void)(X_98817->v = ({ Value t248517 = X_98817->v; add(t248517, add(element(W8_98814, k_98827), Value((free4_98815 / n3_98816)))); }));
return undefined;
}
// codes 150568
Value w17496(const Call& c) { (void)c;     Value s2_98982 = c[0]; 
return (truthy(s2_98982) ? ({ const Value t248927 = s2_98982; ({ const Value t248928[] = {TX(1)}; invoke(t248927, NM(20), SITE(162060), t248928, uint32_t(1)); }); }) : Value(array()));
}
// then 151923
Value w17672(const Call& c) { (void)c;     Value x_99227 = c[0]; Value k_99228 = c[1]; 
return (equal(k_99228, TX(13724)) ? listed({listed({TX(2451), TX(14832), TX(180)})}) : listed({listed({TX(2451), TX(14833), TX(14834)})}));
}
// none 152066
Value w17722(const Call& c) { (void)c;     Value x_99272 = c[0]; 
(void)({ const Value t249466 = TX(2783); set(get(x_99272, NM(181), SITE(162593)), NM(445), t249466, SITE(162594)); t249466; });
return TX(15003);
}
// lines 152207
Value w17750(const Call& c) { (void)c;      
return listed({listed({TX(2451), TX(15118), TX(15119)}), listed({TX(2), TX(15120)}), listed({TX(2451), TX(15121), TX(1355)})});
}
// function 152440
Value w17837(const Call& c) { (void)c;     Value x_99389 = c[0]; 
return ({ const Value t249575 = ({ Value t249573; t249573 = ({ const Value t249574 = get(x_99389, NM(181), SITE(162829)); if (t249574.none()) goto L249572; get(t249574, NM(74), SITE(162830)); }); L249572: t249573; }); truthy(t249575) ? t249575 : Value(less(get(x_99389, NM(115), SITE(162831)), Value(19.0), 1)); });
}
// function 152927
Value w17889(const Call& c) { (void)c;     Value x_99491 = c[0]; 
return element(x_99491, 1.0);
}
// labour 153170
Value w17959(const Call& c) { (void)c;     Value car3_99633 = c[0]; 
return Value((less(({ const Value t249974 = get(car3_99633, NM(1973), SITE(163077)); truthy(t249974) ? t249974 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t249973 = get(car3_99633, NM(1973), SITE(163076)); truthy(t249973) ? t249973 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// useLands 153445
Value w18002(const Call& c) { Globals& G = *now_; (void)c;     Value l_99693 = c[0]; Value now4_99694 = c[1]; 
Value k_99695 = ({ const Value t250115 = ({ Arr* t250110 = array(1); spread(t250110, ({ const Value t250111[] = {({ const Value t250113 = ({ const Value t250112 = l_99693; truthy(t250112) ? t250112 : Value(array()); }); ({ const Value t250114[] = {G.landOf3_4751}; invoke(t250113, NM(16), SITE(163187), t250114, uint32_t(1)); }); })}; construct(global(NM(454), SITE(163188)), t250111, uint32_t(1)); })); Value{t250110}; }); ({ const Value t250116[] = {Value(function(w18003, "", 1, {}, 2))}; invoke(t250115, NM(52), SITE(163189), t250116, uint32_t(1)); }); });
if (truthy(lengthOf(k_99695, SITE(163190)))) {
(void)(G.lands2_4775 = k_99695);
}
(void)(G.here_4776 = ({ const Value t250117[] = {now4_99694}; call(G.landOf3_4751, undefined, t250117, uint32_t(1)); }));
return undefined;
}
// title 153615
Value w18072(const Call& c) { (void)c;      
return TX(15419);
}
// function 153758
Value w18107(const Call& c) { (void)c;   const Value id_99794 = c.fn->held_()[0];  Value x_99796 = c[0]; 
return Value(({ Value t250288 = get(x_99796, NM(49), SITE(163329)); equal(t250288, Value(num(id_99794))); }));
}
// function 153760
Value w18109(const Call& c) { (void)c;     Value x_99798 = c[0]; 
return get(x_99798, NM(181), SITE(163332));
}
// broke 154152
Value w18157(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99963 = c[0]; 
(void)({ const Value t250944[] = {s2_99963}; call(G.free2_4792, undefined, t250944, uint32_t(1)); });
(void)({ const Value t250945[] = {({ const Value t250946[] = {s2_99963}; call(G.hopeless_4802, undefined, t250946, uint32_t(1)); }), TX(15533)}; call(G.need2_4791, undefined, t250945, uint32_t(2)); });
Value keep4_99964 = element(({ const Value t250949 = ({ const Value t250947 = get(s2_99963, NM(1391), SITE(163776)); ({ const Value t250948[] = {Value(function(w18158, "", 1, {}, 2))}; invoke(t250947, NM(52), SITE(163777), t250948, uint32_t(1)); }); }); ({ const Value t250950[] = {Value(function(w18159, "", 2, {}, 2))}; invoke(t250949, NM(67), SITE(163778), t250950, uint32_t(1)); }); }), 0.0);
(void)({ const Value t250953 = ({ const Value t250951 = get(s2_99963, NM(1391), SITE(163779)); ({ const Value t250952[] = {Value(function(w18160, "", 1, {keep4_99964}, 2))}; invoke(t250951, NM(52), SITE(163780), t250952, uint32_t(1)); }); }); set(s2_99963, NM(1391), t250953, SITE(163781)); t250953; });
(void)({ const Value t250954 = null; set(s2_99963, NM(1960), t250954, SITE(163782)); t250954; });
if (truthy(get(s2_99963, NM(1083), SITE(163783)))) {
(void)({ Value t250956 = get(s2_99963, NM(1083), SITE(163784)); ({ const Value t250955 = Value(array()); set(t250956, NM(1970), t250955, SITE(163785)); t250955; }); });
}
if (less(get(s2_99963, NM(885), SITE(163786)), Value(0.0), 0)) {
(void)f4981(s2_99963, Value((-num(get(s2_99963, NM(885), SITE(163787))))), TX(3023));
}
(void)({ const Value t250957[] = {s2_99963, Value((-20.0))}; call(G.known2_4685, undefined, t250957, uint32_t(2)); });
(void)({ Value t250960 = get(s2_99963, NM(1926), SITE(163788)); ({ const Value t250959 = add(({ const Value t250958[] = {s2_99963}; call(G.stamp2_4718, undefined, t250958, uint32_t(1)); }), Value(40.0)); set(t250960, NM(3893), t250959, SITE(163789)); t250959; }); });
(void)({ Value t250963 = get(s2_99963, NM(1926), SITE(163792)); ({ const Value t250962 = add(({ const Value t250961 = get(get(s2_99963, NM(1926), SITE(163790)), NM(1931), SITE(163791)); truthy(t250961) ? t250961 : Value(0.0); }), Value(1.0)); set(t250963, NM(1931), t250962, SITE(163793)); t250962; }); });
(void)({ const Value t250964[] = {s2_99963, TX(15534), TX(2754)}; call(G.note_4681, undefined, t250964, uint32_t(3)); });
return undefined;
}
// landSeed 154587
Value w18217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100098 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t251495[] = {({ const Value t251496 = get(s2_100098, NM(106), SITE(164256)); truthy(t251496) ? t251496 : Value(1.0); }), Value(881.0)}; call(G.hash_226, undefined, t251495, uint32_t(2)); })) * 999999.0))));
}
// tick 156056
Value w18457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253349 = get(self, NM(3526), SITE(166174)); needObject(t253349); Value S37_100588 = get(t253349, NM(601), SITE(166175)); Value host4_100589 = get(t253349, NM(2192), SITE(166176)); Value r_100590 = get(S37_100588, NM(1784), SITE(166177)); Value t_100591 = get(host4_100589, NM(939), SITE(166178));
if ((!truthy(r_100590) || ({ Value t253350 = get(t_100591, NM(2378), SITE(166179)); equal(t253350, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t253351 = self; ({ const Value t253352[] = {r_100590, t_100591}; invoke(t253351, NM(2278), SITE(166180), t253352, uint32_t(2)); }); });
if ((less(get(t_100591, NM(2322), SITE(166181)), Value(0.0), 1) && less(get(t_100591, NM(1830), SITE(166182)), Value(5.0), 1))) {
{
({ const Value t253353 = r_100590; const Value t253355 = get(t253353, NM(115), SITE(166183)); const double t253356 = (num(t253355) + 1.0); set(t253353, NM(115), Value(t253356), SITE(166184)); t253356; });
if (({ Value t253357 = get(t_100591, NM(0), SITE(166185)); less(t253357, Value((num(get(t_100591, NM(1845), SITE(166186))) * 0.82)), 1); })) {
({ const Value t253358 = r_100590; const Value t253360 = get(t253358, NM(1307), SITE(166187)); const double t253361 = (num(t253360) + 1.0); set(t253358, NM(1307), Value(t253361), SITE(166188)); t253361; });
}
}
}
if (truthy(({ const bool t253364 = ((!truthy(get(r_100590, NM(2386), SITE(166189))) && !truthy(get(r_100590, NM(2340), SITE(166190)))) && less(get(t_100591, NM(1756), SITE(166191)), Value(1.0), 0)); !t253364 ? Value(t253364) : ({ const Value t253362 = self; ({ const Value t253363[] = {r_100590, t_100591}; invoke(t253362, NM(479), SITE(166192), t253363, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t253365 = true; set(r_100590, NM(2386), Value(t253365), SITE(166193)); t253365; });
(void)({ const Value t253366 = get(self, NM(3526), SITE(166194)); ({ const Value t253367[] = {TX(16167), TX(4967), Value(9000.0)}; invoke(t253366, NM(967), SITE(166195), t253367, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_100590, NM(412), SITE(166196))) && !truthy(get(r_100590, NM(2891), SITE(166197)))) && !truthy(get(r_100590, NM(2340), SITE(166198)))) && less(get(t_100591, NM(1756), SITE(166199)), Value(1.0), 3)) && (({ Value t253369 = ({ const Value t253368 = global(NM(1028), SITE(166200)); invoke(t253368, NM(939), SITE(166201), nullptr, uint32_t(0)); }); (num(t253369) - num(get(S37_100588, NM(2325), SITE(166202)))); }) > 600.0))) {
{
(void)({ const bool t253370 = true; set(r_100590, NM(2891), Value(t253370), SITE(166203)); t253370; });
(void)({ Value t253372; t253372 = ({ const Value t253373 = r_100590; const Value t253374 = get(t253373, NM(2788), SITE(166204)); if (t253374.none()) goto L253371; call(t253374, t253373, nullptr, uint32_t(0)); }); L253371: t253372; });
}
}
if (truthy(({ const Value t253377 = get(r_100590, NM(1903), SITE(166205)); !truthy(t253377) ? t253377 : Value((({ Value t253376 = ({ const Value t253375 = global(NM(1028), SITE(166206)); invoke(t253375, NM(939), SITE(166207), nullptr, uint32_t(0)); }); (num(t253376) - num(get(S37_100588, NM(2325), SITE(166208)))); }) > 1500.0)); }))) {
(void)({ const Value t253378 = self; ({ const Value t253379[] = {r_100590, t_100591}; invoke(t253378, NM(1973), SITE(166209), t253379, uint32_t(2)); }); });
}
return undefined;
}
// function 157842
Value w18688(const Call& c) { (void)c;   const Value s2_101107 = c.fn->held_()[0];  Value p2_101110 = c[0]; 
(void)({ const Value t254726 = p2_101110; ({ const Value t254727[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16290)}; invoke(t254726, NM(126), SITE(167564), t254727, uint32_t(5)); }); });
(void)({ const Value t254728 = p2_101110; ({ const Value t254729[] = {get(s2_101107, NM(1813), SITE(167565)), Value(0.0), Value((-0.012)), Value(0.045), TX(4299)}; invoke(t254728, NM(122), SITE(167566), t254729, uint32_t(5)); }); });
return undefined;
}
// at 158696
Value w18814(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101459 = c.fn->held_()[0]; const Value t0_101460 = c.fn->held_()[1];  Value t_101461 = c[0]; 
return made(SHAPE(2592), {({ const Value t255621 = w_101459; ({ const Value t255622[] = {t_101461}; invoke(t255621, NM(53), SITE(168224), t255622, uint32_t(1)); }); }), made(SHAPE(2593), {TX(3950), ({ const Value t255623[] = {t_101461, add(t0_101460, Value(0.6)), add(t0_101460, Value(5.0))}; call(G.on4_4952, undefined, t255623, uint32_t(3)); })})});
}
// LOW 158721
Value w18830(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_5045);
}
// state 158757
Value w18861(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_5033;
}
// function 159227
Value w18895(const Call& c) { (void)c;     Value c2_101551 = c[0]; 
if (truthy(({ const Value t255830 = ({ const Value t255828 = listed({TX(1966), TX(3316)}); ({ const Value t255829[] = {get(get(c2_101551, NM(633), SITE(168434)), NM(929), SITE(168435))}; invoke(t255828, NM(277), SITE(168436), t255829, uint32_t(1)); }); }); truthy(t255830) ? t255830 : get(get(c2_101551, NM(77), SITE(168437)), NM(488), SITE(168438)); }))) {
return undefined;
}
{ Box* n3_101552 = box(Value(0.0));
for (bool t255831 = false;; t255831 = true) { if (t255831) { n3_101552 = box(n3_101552->v); (n3_101552->v = Value((num(n3_101552->v) + 1.0)));
 } if (!less(n3_101552->v, Value(4.0), 0)) break;
{
Value u_101553 = ({ Value t255832 = get(c2_101551, NM(122), SITE(168439)); f58(t255832, 0.08, num(n3_101552->v), Value(4.0), undefined); });
(void)({ const Value t255833 = get(c2_101551, NM(221), SITE(168440)); ({ const Value t255834[] = {({ const Value t255835 = c2_101551; ({ const Value t255836[] = {add(get(get(c2_101551, NM(633), SITE(168441)), NM(12), SITE(168442)), Value(0.55))}; invoke(t255835, NM(83), SITE(168443), t255836, uint32_t(1)); }); }), Value(({ Value t255838 = get(get(c2_101551, NM(2206), SITE(168444)), NM(88), SITE(168445)); (num(t255838) - ({ double t255837 = (1.95 + (num(u_101553) * 1.5)); (t255837 * num(get(get(c2_101551, NM(2206), SITE(168446)), NM(135), SITE(168447)))); })); })), Value(function(w18896, "", 1, {u_101553, c2_101551, Value(reinterpret_cast<uint64_t>(n3_101552), 0)}, 2))}; invoke(t255833, NM(53), SITE(168448), t255834, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 159918
Value w18964(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101733 = c.fn->held_()[0];  Value p_101734 = c[0]; 
return ({ const Value t256398[] = {p_101734, get(c2_101733, NM(122), SITE(168790)), get(c2_101733, NM(77), SITE(168791))}; call(G.boiler_5054, undefined, t256398, uint32_t(3)); });
}
// still 160380
Value w19057(const Call& c) { Globals& G = *now_; (void)c;     Value x_101929 = c[0]; Value V3_101930 = c[1]; Value P14_101931 = c[2]; Value s2_101932 = c[3]; Value shop2_101933 = c[4]; 
const Value t256961 = V3_101930; needObject(t256961); Value k_101934 = get(t256961, NM(135), SITE(169216)); Value X_101935 = get(t256961, NM(83), SITE(169217)); Value g_101936 = get(t256961, NM(8), SITE(169218)); Value w_101937 = get(t256961, NM(4), SITE(169219)); Value h4_101938 = get(t256961, NM(182), SITE(169220)); Value B12_101939 = get(V3_101930, NM(88), SITE(169221)); Value R3_101940 = ({ const Value t256962[] = {Value(23.0)}; call(G.rng6_5090, undefined, t256962, uint32_t(1)); }); Value p_101941 = ({ const Value t256963[] = {x_101929, k_101934}; construct(G.Pen2_1496, t256963, uint32_t(2)); }); double L3_101942 = ({ Value t256964 = get(P14_101931, NM(128), SITE(169222)); (num(t256964) - G.HALL3_5096); }); Value E2_101943 = ({ Value t256965 = get(P14_101931, NM(128), SITE(169223)); add(t256965, Value(G.HALL3_5096)); }); Value day17_101944 = ({ const Value t256966[] = {get(s2_101932, NM(102), SITE(169224))}; call(G.dayOf4_4888, undefined, t256966, uint32_t(1)); }); bool truck3_101945 = equal(get(get(shop2_101933, NM(554), SITE(169225)), NM(1929), SITE(169226)), TX(1285)); Value out10_101946 = glue({TX(2404), Value(double(i32(num(({ const Value t256967[] = {Value(16.0), Value(150.0), day17_101944}; call(G.mix25_5083, undefined, t256967, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t256968[] = {Value(22.0), Value(178.0), day17_101944}; call(G.mix25_5083, undefined, t256968, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t256969[] = {Value(34.0), Value(190.0), day17_101944}; call(G.mix25_5083, undefined, t256969, uint32_t(3)); }))) | i32(0.0))), TX(21)});
(void)({ const Value t256970 = TX(16552); set(x_101929, NM(25), t256970, SITE(169227)); t256970; });
(void)({ const Value t256971 = x_101929; ({ const Value t256972[] = {Value(0.0), Value(0.0), w_101937, h4_101938}; invoke(t256971, NM(44), SITE(169228), t256972, uint32_t(4)); }); });
(void)({ const Value t256973 = out10_101946; set(x_101929, NM(25), t256973, SITE(169229)); t256973; });
(void)({ const Value t256974 = x_101929; ({ const Value t256975[] = {Value(({ Value t256977 = ({ const Value t256976[] = {Value(L3_101942)}; call(X_101935, undefined, t256976, uint32_t(1)); }); (num(t256977) - (0.6 * num(k_101934))); })), Value(0.0), Value((((num(E2_101943) - L3_101942) + 1.2) * num(k_101934))), B12_101939}; invoke(t256974, NM(44), SITE(169230), t256975, uint32_t(4)); }); });
(void)({ const Value t256978 = p_101941; ({ const Value t256979[] = {({ const Value t256980[] = {Value(L3_101942)}; call(X_101935, undefined, t256980, uint32_t(1)); }), B12_101939, Value(function(w19058, "", 1, {E2_101943, Value(L3_101942), R3_101940, Value(truck3_101945), day17_101944, shop2_101933}, 2))}; invoke(t256978, NM(53), SITE(169231), t256979, uint32_t(3)); }); });
(void)({ const Value t256981 = p_101941; ({ const Value t256982[] = {({ const Value t256983[] = {get(P14_101931, NM(128), SITE(169232))}; call(X_101935, undefined, t256983, uint32_t(1)); }), B12_101939, Value(function(w19064, "", 1, {Value(truck3_101945), shop2_101933}, 2))}; invoke(t256981, NM(53), SITE(169233), t256982, uint32_t(3)); }); });
Value G16_101947 = ({ const Value t256984 = x_101929; ({ const Value t256985[] = {Value(0.0), B12_101939, Value(0.0), g_101936}; invoke(t256984, NM(265), SITE(169234), t256985, uint32_t(4)); }); });
(void)({ const Value t256986 = G16_101947; ({ const Value t256987[] = {Value(0.0), TX(16553)}; invoke(t256986, NM(43), SITE(169235), t256987, uint32_t(2)); }); });
(void)({ const Value t256988 = G16_101947; ({ const Value t256989[] = {Value(1.0), TX(16554)}; invoke(t256988, NM(43), SITE(169236), t256989, uint32_t(2)); }); });
(void)({ const Value t256990 = G16_101947; set(x_101929, NM(25), t256990, SITE(169237)); t256990; });
(void)({ const Value t256991 = x_101929; ({ const Value t256992[] = {({ const Value t256993[] = {Value(L3_101942)}; call(X_101935, undefined, t256993, uint32_t(1)); }), B12_101939, Value(((num(E2_101943) - L3_101942) * num(k_101934))), Value((num(g_101936) - num(B12_101939)))}; invoke(t256991, NM(44), SITE(169238), t256992, uint32_t(4)); }); });
{ double n3_101984 = 0.0;
for (; (n3_101984 < 160.0); (n3_101984 = (n3_101984 + 1.0))) {
{
(void)({ const Value t256995 = (less(call(R3_101940, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16555) : TX(16556)); set(x_101929, NM(25), t256995, SITE(169239)); t256995; });
(void)({ const Value t256996 = x_101929; ({ const Value t256997[] = {({ Value t257000 = ({ const Value t256998[] = {Value(L3_101942)}; call(X_101935, undefined, t256998, uint32_t(1)); }); add(t257000, Value((({ Value t256999 = call(R3_101940, undefined, nullptr, uint32_t(0)); (num(t256999) * (num(E2_101943) - L3_101942)); }) * num(k_101934)))); }), add(B12_101939, Value(({ Value t257001 = call(R3_101940, undefined, nullptr, uint32_t(0)); (num(t257001) * (num(g_101936) - num(B12_101939))); }))), Value(5.0), Value(1.2)}; invoke(t256996, NM(44), SITE(169240), t256997, uint32_t(4)); }); });
}
} }
(void)({ const Value t257002 = TX(16557); set(x_101929, NM(25), t257002, SITE(169241)); t257002; });
(void)({ const Value t257003 = x_101929; ({ const Value t257004[] = {Value(0.0), g_101936, w_101937, Value((num(h4_101938) - num(g_101936)))}; invoke(t257003, NM(44), SITE(169242), t257004, uint32_t(4)); }); });
(void)({ const Value t257005 = TX(16558); set(x_101929, NM(25), t257005, SITE(169243)); t257005; });
(void)({ const Value t257006 = x_101929; ({ const Value t257007[] = {({ const Value t257008[] = {Value(L3_101942)}; call(X_101935, undefined, t257008, uint32_t(1)); }), g_101936, Value(((num(E2_101943) - L3_101942) * num(k_101934))), Value(1.0)}; invoke(t257006, NM(44), SITE(169244), t257007, uint32_t(4)); }); });
(void)({ const Value t257009 = p_101941; ({ const Value t257010[] = {({ const Value t257011[] = {get(P14_101931, NM(128), SITE(169245))}; call(X_101935, undefined, t257011, uint32_t(1)); }), g_101936, Value(function(w19072, "", 1, {shop2_101933, Value(truck3_101945)}, 2))}; invoke(t257009, NM(53), SITE(169246), t257010, uint32_t(3)); }); });
return undefined;
}
// function 160482
Value w19068(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101978 = c[0]; 
return ({ const Value t257181[] = {p3_101978, Value(0.7)}; call(G.sack_1579, undefined, t257181, uint32_t(2)); });
}
// function 162400
Value w19250(const Call& c) { (void)c;   const double x_102479 = num(c.fn->held_()[0]); const Value r_102468 = c.fn->held_()[1]; const Value G16_102467 = c.fn->held_()[2]; const Value a2_102469 = c.fn->held_()[3]; const Value c2_102465 = c.fn->held_()[4];  Value p_102481 = c[0]; 
(void)({ const Value t258194 = p_102481; ({ const Value t258195[] = {Value(x_102479), Value(0.0), Value(function(w19251, "", 1, {}, 2))}; invoke(t258194, NM(431), SITE(169995), t258195, uint32_t(3)); }); });
(void)({ const Value t258196 = p_102481; ({ const Value t258197[] = {Value(x_102479), r_102468, Value(function(w19252, "", 1, {G16_102467, Value(x_102479), a2_102469, r_102468, c2_102465}, 2))}; invoke(t258196, NM(431), SITE(169996), t258197, uint32_t(3)); }); });
return undefined;
}
// at 162610
Value w19312(const Call& c) { (void)c;   const Value w_102662 = c.fn->held_()[0];  Value t_102663 = c[0]; 
return made(SHAPE(2584), {({ const Value t258686 = w_102662; ({ const Value t258687[] = {t_102663}; invoke(t258686, NM(53), SITE(170389), t258687, uint32_t(1)); }); })});
}
// function 162810
Value w19357(const Call& c) { (void)c;   const Value file2_102733 = c.fn->held_()[0];  Value r_102737 = c[0]; 
if (!truthy(get(r_102737, NM(1215), SITE(170546)))) {
throw Thrown{({ Value t258852 = add(file2_102733, TX(197)); add(t258852, get(r_102737, NM(2635), SITE(170547))); })};
}
return ({ const Value t258853 = r_102737; invoke(t258853, NM(3630), SITE(170548), nullptr, uint32_t(0)); });
}
// open 163097
Value w19381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_102805 = c[0]; Value t259097 = c[1]; if (t259097.undef()) t259097 = null; Value only2_102806 = t259097; 
(void)({ const Value t259098 = room8_102805; set(self, NM(419), t259098, SITE(170763)); t259098; });
Value c2_102807 = get(self, NM(1992), SITE(170764));
if ((!truthy(c2_102807) || !truthy(get(self, NM(627), SITE(170765))))) {
return get(self, NM(3968), SITE(170766));
}
if (!equal(get(self, NM(1964), SITE(170767)), c2_102807)) {
{
(void)({ const Value t259099 = c2_102807; set(self, NM(1964), t259099, SITE(170768)); t259099; });
(void)({ const Value t259100 = get(self, NM(3966), SITE(170769)); invoke(t259100, NM(178), SITE(170770), nullptr, uint32_t(0)); });
(void)({ const Value t259101 = get(self, NM(524), SITE(170771)); invoke(t259101, NM(178), SITE(170772), nullptr, uint32_t(0)); });
(void)({ const Value t259102 = construct(global(NM(454), SITE(170773)), nullptr, uint32_t(0)); set(self, NM(2102), t259102, SITE(170774)); t259102; });
}
}
Value id_102808 = (truthy(only2_102806) ? ({ const Value t259105 = ({ const Value t259104 = ({ Arr* t259103 = array(1); spread(t259103, only2_102806); Value{t259103}; }); invoke(t259104, NM(67), SITE(170775), nullptr, uint32_t(0)); }); invoke(t259105, NM(17), SITE(170776), nullptr, uint32_t(0)); }) : room8_102805);
if (truthy(({ const Value t259110 = ({ const Value t259106 = get(self, NM(524), SITE(170777)); ({ const Value t259107[] = {id_102808}; invoke(t259106, NM(57), SITE(170778), t259107, uint32_t(1)); }); }); truthy(t259110) ? t259110 : Value(({ Value t259109 = get(self, NM(1559), SITE(170779)); less(t259109, ({ const Value t259108 = global(NM(511), SITE(170780)); invoke(t259108, NM(939), SITE(170781), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3968), SITE(170782));
}
(void)({ const Value t259111 = get(self, NM(524), SITE(170783)); ({ const Value t259112[] = {id_102808}; invoke(t259111, NM(232), SITE(170784), t259112, uint32_t(1)); }); });
return ({ const Value t259117 = ({ const Value t259115 = ({ const Value t259113 = self; ({ const Value t259114[] = {c2_102807, room8_102805, only2_102806}; invoke(t259113, NM(570), SITE(170785), t259114, uint32_t(3)); }); }); ({ const Value t259116[] = {Value(function(w19382, "", 1, {id_102808, self}, 2))}; invoke(t259115, NM(2596), SITE(170786), t259116, uint32_t(1)); }); }); set(self, NM(3968), t259117, SITE(170787)); t259117; });
}
// function 163591
Value w19446(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_102997 = c.fn->held_()[0];   
return ({ Value t259916 = get(s2_102997, NM(122), SITE(171554)); add(t259916, get(self, NM(3977), SITE(171555))); });
}
// things 163629
Value w19455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V3_103015 = get(self, NM(2206), SITE(171607));
if (!truthy(V3_103015)) {
return Value(array());
}
Value l_103016 = ({ const Value t259963 = ({ const Value t259961 = get(get(self, NM(445), SITE(171608)), NM(440), SITE(171609)); ({ const Value t259962[] = {Value(function(w19456, "", 1, {}, 2))}; invoke(t259961, NM(52), SITE(171610), t259962, uint32_t(1)); }); }); ({ const Value t259964[] = {Value(function(w19457, "", 1, {V3_103015}, 2))}; invoke(t259963, NM(16), SITE(171611), t259964, uint32_t(1)); }); });
if (truthy(({ Value t259966; t259966 = ({ const Value t259968 = ({ Value t259967 = G.PLACE5_5129; element(t259967, get(self, NM(419), SITE(171612))); }); if (t259968.none()) goto L259965; get(t259968, NM(1361), SITE(171613)); }); L259965: t259966; }))) {
(void)({ const Value t259969 = l_103016; ({ Arr* t259970 = array(1); spread(t259970, ({ const Value t259972 = ({ Value t259971 = G.PLACE5_5129; element(t259971, get(self, NM(419), SITE(171614))); }); ({ const Value t259973[] = {self}; invoke(t259972, NM(1361), SITE(171615), t259973, uint32_t(1)); }); })); const Value t259970r = invoke(t259969, NM(2), SITE(171616), t259970->a, uint32_t(t259970->n)); keep(t259970); t259970r; }); });
}
if (equal(get(self, NM(419), SITE(171617)), TX(2884))) {
{
const Value t259978 = listOf(({ const Value t259977 = ({ Value t259975; t259975 = ({ const Value t259976 = get(self, NM(179), SITE(171618)); if (t259976.none()) goto L259974; get(t259976, NM(3920), SITE(171619)); }); L259974: t259975; }); truthy(t259977) ? t259977 : listed({get(get(self, NM(445), SITE(171620)), NM(1548), SITE(171621)), Value(2.0)}); })); Value a2_103019 = element(t259978, 0.0); Value b_103020 = element(t259978, 1.0);
(void)({ const Value t259979 = l_103016; ({ const Value t259980[] = {made(SHAPE(2578), {TX(16731), Value(({ Value t259983 = ({ const Value t259981 = V3_103015; ({ const Value t259982[] = {a2_103019}; invoke(t259981, NM(83), SITE(171622), t259982, uint32_t(1)); }); }); (num(t259983) - (0.12 * num(get(V3_103015, NM(135), SITE(171623))))); })), Value(({ Value t259985 = get(V3_103015, NM(88), SITE(171624)); (num(t259985) - ({ Value t259984 = add(b_103020, Value(0.12)); (num(t259984) * num(get(V3_103015, NM(135), SITE(171625)))); })); })), Value((0.24 * num(get(V3_103015, NM(135), SITE(171626))))), Value((0.3 * num(get(V3_103015, NM(135), SITE(171627)))))}), made(SHAPE(2578), {TX(629), ({ const Value t259986 = V3_103015; ({ const Value t259987[] = {add(element(get(get(self, NM(445), SITE(171628)), NM(374), SITE(171629)), 1.0), Value(0.2))}; invoke(t259986, NM(83), SITE(171630), t259987, uint32_t(1)); }); }), ({ Value t259988 = get(V3_103015, NM(8), SITE(171631)); add(t259988, Value((0.3 * num(get(V3_103015, NM(135), SITE(171632)))))); }), Value((1.3 * num(get(V3_103015, NM(135), SITE(171633))))), Value((1.1 * num(get(V3_103015, NM(135), SITE(171634)))))}), made(SHAPE(2578), {TX(6583), ({ const Value t259989 = V3_103015; ({ const Value t259990[] = {element(get(get(self, NM(445), SITE(171635)), NM(374), SITE(171636)), 0.0)}; invoke(t259989, NM(83), SITE(171637), t259990, uint32_t(1)); }); }), ({ Value t259991 = get(V3_103015, NM(8), SITE(171638)); add(t259991, Value((0.1 * num(get(V3_103015, NM(135), SITE(171639)))))); }), Value((3.3 * num(get(V3_103015, NM(135), SITE(171640))))), Value((1.4 * num(get(V3_103015, NM(135), SITE(171641)))))})}; invoke(t259979, NM(2), SITE(171642), t259980, uint32_t(3)); }); });
(void)({ const Value t259992 = get(get(self, NM(445), SITE(171643)), NM(258), SITE(171644)); ({ const Value t259993[] = {Value(function(w19458, "", 2, {l_103016, V3_103015}, 2))}; invoke(t259992, NM(21), SITE(171645), t259993, uint32_t(1)); }); });
}
}
return ({ const Value t259994 = l_103016; ({ const Value t259995[] = {Value(function(w19459, "", 1, {V3_103015}, 2))}; invoke(t259994, NM(52), SITE(171646), t259995, uint32_t(1)); }); });
}
// constructor 164031
Value w19527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_103268 = c[0]; 
(void)({ const Value t260765 = app_103268; set(self, NM(3526), t260765, SITE(172416)); t260765; });
Value box10_103269 = ({ const Value t260768 = ({ const Value t260766 = global(NM(5), SITE(172417)); ({ const Value t260767[] = {TX(16766)}; invoke(t260766, NM(39), SITE(172418), t260767, uint32_t(1)); }); }); set(self, NM(82), t260768, SITE(172419)); t260768; });
(void)({ const Value t260769 = TX(16767); set(box10_103269, NM(2347), t260769, SITE(172420)); t260769; });
(void)({ const Value t260770 = TX(16768); set(box10_103269, NM(2351), t260770, SITE(172421)); t260770; });
(void)({ const Value t260773 = ({ const Value t260771 = box10_103269; ({ const Value t260772[] = {TX(13840)}; invoke(t260771, NM(2369), SITE(172422), t260772, uint32_t(1)); }); }); set(self, NM(3992), t260773, SITE(172423)); t260773; });
(void)({ const Value t260776 = ({ const Value t260774 = box10_103269; ({ const Value t260775[] = {TX(2396)}; invoke(t260774, NM(2369), SITE(172424), t260775, uint32_t(1)); }); }); set(self, NM(2088), t260776, SITE(172425)); t260776; });
(void)({ const Value t260779 = ({ const Value t260777 = box10_103269; ({ const Value t260778[] = {TX(18)}; invoke(t260777, NM(2369), SITE(172426), t260778, uint32_t(1)); }); }); set(self, NM(128), t260779, SITE(172427)); t260779; });
Value snd_103270 = ({ const Value t260781 = ({ const Value t260780[] = {get(app_103268, NM(522), SITE(172428))}; construct(G.ShopSound_5210, t260780, uint32_t(1)); }); set(self, NM(902), t260781, SITE(172429)); t260781; });
(void)({ const Value t260783 = ({ const Value t260782[] = {get(self, NM(128), SITE(172430)), made(SHAPE(2678), {Value(function(w19528, "load", 0, {app_103268}, 2)), Value(function(w19529, "save", 1, {app_103268}, 2)), Value(function(w19530, "engineOf", 1, {}, 2)), Value(function(w19531, "sound", 0, {snd_103270}, 2)), Value(function(w19532, "hold", 0, {snd_103270}, 2)), Value(function(w19533, "tick", 1, {snd_103270}, 2))})}; construct(G.Shop_5223, t260782, uint32_t(2)); }); set(self, NM(360), t260783, SITE(172431)); t260783; });
(void)({ Value t260785; t260785 = ({ const Value t260787 = ({ const Value t260786 = get(global(NM(1111), SITE(172432)), NM(5), SITE(172433)); if (t260786.none()) goto L260784; get(t260786, NM(3993), SITE(172434)); }); if (t260787.none()) goto L260784; const Value t260788 = get(t260787, NM(2354), SITE(172435)); if (t260788.none()) goto L260784; ({ const Value t260789[] = {TX(16769), Value(function(w19534, "", 0, {self}, 2))}; call(t260788, t260787, t260789, uint32_t(2)); }); }); L260784: t260785; });
(void)({ Value t260791 = get(self, NM(360), SITE(172436)); ({ const Value t260790 = Value(function(w19535, "", 1, {app_103268, self}, 2)); set(t260791, NM(2549), t260790, SITE(172437)); t260790; }); });
(void)({ Value t260793 = get(get(self, NM(360), SITE(172438)), NM(2192), SITE(172439)); ({ const Value t260792 = Value(function(w19536, "", 0, {app_103268}, 2)); set(t260793, NM(2103), t260792, SITE(172440)); t260792; }); });
(void)({ const Value t260794 = get(self, NM(3992), SITE(172441)); ({ const Value t260795[] = {TX(4408), Value(function(w19537, "", 1, {self}, 2))}; invoke(t260794, NM(2354), SITE(172442), t260795, uint32_t(2)); }); });
return self;
}
// see2 164383
Value w19606(const Call& c) { (void)c;     Value G16_103460 = c[0]; Value m3_103461 = c[1]; Value t_103462 = c[2]; Value u_103463 = c[3]; 
return made(SHAPE(2686), {listed({Value(function(w19607, "", 1, {G16_103460, m3_103461, u_103463}, 2))}), listed({Value(function(w19608, "", 1, {G16_103460, m3_103461, t_103462}, 2))})});
}
// function 164929
Value w19683(const Call& c) { (void)c;   const Value id_103625 = c.fn->held_()[0];  Value l2_103627 = c[0]; 
return Value(({ Value t261754 = get(l2_103627, NM(49), SITE(173278)); equal(t261754, Value(num(id_103625))); }));
}
// function 165427
Value w19758(const Call& c) { (void)c;   const Value a2_103985 = c.fn->held_()[0];  Value p2_103989 = c[0]; 
for (Walk t262513(listed({Value((-0.6)), Value(0.6)})); t262513.next();) { Value s2_103990 = t262513.now();
(void)({ const Value t262514 = p2_103989; ({ const Value t262515[] = {add(a2_103985, s2_103990), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t262514, NM(314), SITE(173651), t262515, uint32_t(6)); }); });
}
return undefined;
}
// reach 166842
Value w19932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104715 = c[0]; Value a2_104716 = c[1]; 
const Value t264459 = listOf(({ const Value t264458 = ({ Value t264457 = G.SLEEVE_5382; element(t264457, get(a2_104716, NM(909), SITE(175262))); }); truthy(t264458) ? t264458 : G.YOU_5383; })); Value cloth4_104717 = element(t264459, 0.0); Value cuff2_104718 = element(t264459, 1.0); Value skin3_104719 = (equal(get(a2_104716, NM(909), SITE(175263)), TX(3568)) ? TX(6926) : TX(4142)); bool oil3_104720 = equal(cloth4_104717, TX(17161));
if (equal(get(a2_104716, NM(499), SITE(175264)), TX(72))) {
(void)({ const Value t264460 = self; ({ const Value t264461[] = {p_104715, Value((num(get(a2_104716, NM(7), SITE(175265))) - 0.03)), Value((num(get(a2_104716, NM(8), SITE(175266))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t264460, NM(147), SITE(175267), t264461, uint32_t(5)); }); });
}
if (equal(get(a2_104716, NM(499), SITE(175268)), TX(2020))) {
(void)({ const Value t264462 = self; ({ const Value t264463[] = {p_104715, Value((num(get(a2_104716, NM(7), SITE(175269))) - 0.03)), Value((num(get(a2_104716, NM(8), SITE(175270))) - 0.06))}; invoke(t264462, NM(941), SITE(175271), t264463, uint32_t(3)); }); });
}
if (equal(get(a2_104716, NM(499), SITE(175272)), TX(4622))) {
{
(void)({ const Value t264464 = p_104715; ({ const Value t264465[] = {Value((num(get(a2_104716, NM(7), SITE(175273))) - 0.004)), Value((num(get(a2_104716, NM(8), SITE(175274))) - 0.008)), Value(0.0125), TX(4282)}; invoke(t264464, NM(112), SITE(175275), t264465, uint32_t(4)); }); });
(void)({ const Value t264466 = p_104715; ({ const Value t264467[] = {Value((num(get(a2_104716, NM(7), SITE(175276))) - 0.004)), Value((num(get(a2_104716, NM(8), SITE(175277))) - 0.008)), Value(0.0085), Value(0.0), TX(17172), Value(0.0014)}; invoke(t264466, NM(112), SITE(175278), t264467, uint32_t(6)); }); });
}
}
(void)({ const Value t264468 = p_104715; ({ const Value t264469[] = {get(a2_104716, NM(7), SITE(175279)), get(a2_104716, NM(8), SITE(175280)), Value(function(w19933, "", 1, {skin3_104719, Value(oil3_104720), cloth4_104717, cuff2_104718, a2_104716}, 2)), Value(0.3)}; invoke(t264468, NM(431), SITE(175281), t264469, uint32_t(4)); }); });
return undefined;
}
// function 167011
Value w19956(const Call& c) { (void)c;     Value p2_104800 = c[0]; 
return ({ const Value t264767 = p2_104800; ({ const Value t264768[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264767, NM(315), SITE(175489), t264768, uint32_t(4)); }); });
}
// function 167030
Value w19962(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104818 = num(c.fn->held_()[0]); const Value tip2_104817 = c.fn->held_()[1]; const double H6_104819 = num(c.fn->held_()[2]); const double r_104820 = num(c.fn->held_()[3]); const Value q2_104810 = c.fn->held_()[4]; const Value arm3_104811 = c.fn->held_()[5];  Value p2_104823 = c[0]; 
return ({ const Value t264804 = p2_104823; ({ const Value t264805[] = {Value(((-W8_104818) * num(tip2_104817))), Value(0.0), Value(function(w19963, "", 1, {Value(W8_104818), Value(H6_104819), Value(r_104820), q2_104810, tip2_104817, arm3_104811, self}, 2))}; invoke(t264804, NM(431), SITE(175509), t264805, uint32_t(3)); }); });
}
// function 167873
Value w20068(const Call& c) { Globals& G = *now_; (void)c;   const Value w_105304 = c.fn->held_()[0]; const Value h4_105305 = c.fn->held_()[1]; const Value c2_105306 = c.fn->held_()[2];  Value p2_105308 = c[0]; 
(void)({ const Value t265967 = p2_105308; ({ const Value t265968[] = {Value(0.0), Value(0.0), w_105304, h4_105305, c2_105306, G.INK20_5413, Value(0.004)}; invoke(t265967, NM(126), SITE(176127), t265968, uint32_t(7)); }); });
(void)({ const Value t265969[] = {(truthy(get(p2_105308, NM(431), SITE(176128))) ? p2_105308 : p2_105308), Value(0.03), Value((num(h4_105305) - 0.06)), Value((num(w_105304) - 0.07)), Value(4.0)}; call(G.lines3_5447, undefined, t265969, uint32_t(5)); });
(void)({ const Value t265970 = p2_105308; ({ const Value t265971[] = {Value((num(w_105304) / 2.0)), Value((num(h4_105305) - 0.015)), Value(0.012), TX(16859), Value(0.0)}; invoke(t265970, NM(112), SITE(176129), t265971, uint32_t(5)); }); });
return undefined;
}
// heardrival 167894
Value w20075(const Call& c) { (void)c;     Value q2_105317 = c[0]; 
return made(SHAPE(2734), {TX(661), Value(9.4), Value(8.0), listed({TX(3316), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4403), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4593), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(732), Value((-15.0)), Value(0.3)})}), Value(function(w20076, "live", 2, {q2_105317}, 2))});
}
// live 168031
Value w20103(const Call& c) { Globals& G = *now_; (void)c;     Value p_105384 = c[0]; Value t_105385 = c[1]; 
Value u_105386 = ({ const Value t266116[] = {t_105385, Value(2.6), Value(3.6)}; call(G.st3_5370, undefined, t266116, uint32_t(3)); }); Value v_105387 = ({ const Value t266117[] = {t_105385, Value(4.0), Value(4.8)}; call(G.st3_5370, undefined, t266117, uint32_t(3)); }); Value x_105388 = ({ const Value t266118[] = {Value(3.05), Value(2.35), u_105386}; call(G.mix38_5415, undefined, t266118, uint32_t(3)); });
(void)({ const Value t266119[] = {p_105384, x_105388, TX(17376), made(SHAPE(2747), {t_105385, Value((less(t_105385, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_105385, Value(2.5), 0) ? made(SHAPE(1367), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_105385, Value(5.0), 0) ? made(SHAPE(1367), {listed({({ const Value t266120[] = {Value(0.3), Value(0.46), v_105387}; call(G.mix38_5415, undefined, t266120, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1378), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t266121[] = {Value((num(t_105385) * 5.0))}; call(G.sin9_5418, undefined, t266121, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t266122[] = {Value((num(t_105385) * 2.0))}; call(G.sin9_5418, undefined, t266122, uint32_t(1)); }))))})))})}; call(G.man2_5423, undefined, t266119, uint32_t(4)); });
(void)({ const Value t266123[] = {p_105384, Value(5.0), Value(0.6)}; call(G.bar2_5442, undefined, t266123, uint32_t(3)); });
(void)({ const Value t266124[] = {p_105384, Value(0.75)}; call(G.till_5443, undefined, t266124, uint32_t(2)); });
if (less(t_105385, Value(2.5), 0)) {
(void)({ const Value t266125[] = {p_105384, Value(3.5), Value(1.09), TX(1738)}; call(G.cup3_5433, undefined, t266125, uint32_t(4)); });
} else {
if (less(t_105385, Value(4.8), 0)) {
(void)({ const Value t266126[] = {p_105384, Value((num(x_105388) - num(({ const Value t266127[] = {Value(0.32), Value(0.48), v_105387}; call(G.mix38_5415, undefined, t266127, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_105387))))), TX(1738)}; call(G.cup3_5433, undefined, t266126, uint32_t(4)); });
}
}
Value c2_105389 = (less(t_105385, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t266128(({ Arr* t266129 = array(2); spread(t266129, c2_105389); t266129->push(Value(1.66)); Value{t266129}; })); t266128.next();) { Value a2_105390 = t266128.now();
(void)({ const Value t266130[] = {p_105384, a2_105390, Value(0.99), TX(1738)}; call(G.cup3_5433, undefined, t266130, uint32_t(4)); });
}
for (Walk t266131(({ Arr* t266132 = array(2); spread(t266132, c2_105389); t266132->push(Value(1.66)); Value{t266132}; })); t266131.next();) { Value a2_105391 = t266131.now();
(void)({ const Value t266133[] = {p_105384, t_105385, a2_105391, Value(1.12)}; call(G.steam3_5431, undefined, t266133, uint32_t(4)); });
}
return undefined;
}
// live 168162
Value w20119(const Call& c) { Globals& G = *now_; (void)c;     Value p_105435 = c[0]; Value t_105436 = c[1]; 
(void)({ const Value t266274[] = {p_105435, Value(1.9), TX(721), ({ Obj* t266275 = object(3); t266275->put(NM(122), t_105436); t266275->put(NM(114), Value(1.0)); copyInto(t266275, (less(t_105436, Value(1.8), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t266276[] = {Value((num(t_105436) * 11.0))}; call(G.sin9_5418, undefined, t266276, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_105436, Value(5.4), 0) ? made(SHAPE(551), {TX(731)}) : made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.34), Value((0.02 + ({ double t266278 = (0.05 * Jmax(0.0, num(({ const Value t266277[] = {Value(((num(t_105436) - 5.4) * 6.0))}; call(G.sin9_5418, undefined, t266277, uint32_t(1)); })))); (t266278 * (less(t_105436, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t266275}; })}; call(G.man2_5423, undefined, t266274, uint32_t(4)); });
(void)({ const Value t266279[] = {p_105435, Value(5.0), Value(0.6)}; call(G.bar2_5442, undefined, t266279, uint32_t(3)); });
(void)({ const Value t266280[] = {p_105435, Value(2.55)}; call(G.till_5443, undefined, t266280, uint32_t(2)); });
(void)({ const Value t266281 = p_105435; ({ const Value t266282[] = {Value(4.1), Value(0.99), Value(function(w20120, "", 1, {}, 2))}; invoke(t266281, NM(431), SITE(176273), t266282, uint32_t(3)); }); });
return undefined;
}
// shed3 169368
Value w20291(const Call& c) { Globals& G = *now_; (void)c;     Value p_105985 = c[0]; Value w_105986 = c[1]; Value h4_105987 = c[2]; Value wet7_105988 = c[3]; 
(void)({ const Value t267653[] = {p_105985, Value((-0.1)), add(w_105986, Value(0.2)), add(h4_105987, Value(0.2)), TX(17601), Value(0.26)}; call(G.planks3_5444, undefined, t267653, uint32_t(6)); });
(void)({ const Value t267654 = p_105985; ({ const Value t267655[] = {Value((-0.1)), Value((-2.0)), add(w_105986, Value(0.2)), Value(2.0), ({ const Value t267656 = p_105985; ({ const Value t267657[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17602)}), listed({Value(1.0), TX(17603)})}; invoke(t267656, NM(236), SITE(176893), t267657, uint32_t(6)); }); }), Value(0.0)}; invoke(t267654, NM(126), SITE(176894), t267655, uint32_t(6)); }); });
{ double i_105989 = 0.0;
for (; (i_105989 < 6.0); (i_105989 = (i_105989 + 1.0))) {
(void)({ const Value t267659 = p_105985; ({ const Value t267660[] = {Value((num(({ const Value t267661[] = {Value(i_105989), Value(1.0)}; call(G.hash_226, undefined, t267661, uint32_t(2)); })) * num(w_105986))), Value(((-0.1) - (0.25 * num(({ const Value t267662[] = {Value(i_105989), Value(2.0)}; call(G.hash_226, undefined, t267662, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(17604), Value(0.0)}; invoke(t267659, NM(216), SITE(176895), t267660, uint32_t(6)); }); });
} }
(void)({ const Value t267663 = p_105985; ({ const Value t267664[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_105988) ? ({ const Value t267665 = p_105985; ({ const Value t267666[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17605)}), listed({Value(1.0), TX(17606)})}; invoke(t267665, NM(236), SITE(176896), t267666, uint32_t(6)); }); }) : ({ const Value t267667 = p_105985; ({ const Value t267668[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17607)}), listed({Value(0.4), TX(17608)}), listed({Value(1.0), TX(17609)})}; invoke(t267667, NM(236), SITE(176897), t267668, uint32_t(7)); }); })), TX(7020), Value(0.0), Value(0.07)}; invoke(t267663, NM(126), SITE(176898), t267664, uint32_t(8)); }); });
(void)({ const Value t267669 = p_105985; ({ const Value t267670[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_105988) ? TX(17610) : TX(17611)), Value(0.0)}; invoke(t267669, NM(126), SITE(176899), t267670, uint32_t(6)); }); });
(void)({ const Value t267671 = p_105985; ({ const Value t267672[] = {Value(2.15), Value(1.3), Value(function(w20292, "", 1, {}, 2))}; invoke(t267671, NM(431), SITE(176900), t267672, uint32_t(3)); }); });
(void)({ const Value t267673 = p_105985; ({ const Value t267674[] = {Value(2.0), Value(0.0), Value(function(w20293, "", 1, {}, 2))}; invoke(t267673, NM(431), SITE(176901), t267674, uint32_t(3)); }); });
(void)({ const Value t267675 = p_105985; ({ const Value t267676[] = {Value(4.05), Value(0.0), Value(function(w20294, "", 1, {}, 2))}; invoke(t267675, NM(431), SITE(176902), t267676, uint32_t(3)); }); });
(void)({ const Value t267677 = p_105985; ({ const Value t267678[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(17612)}; invoke(t267677, NM(126), SITE(176903), t267678, uint32_t(5)); }); });
(void)({ const Value t267679 = p_105985; ({ const Value t267680[] = {TX(3837), Value(4.78), Value(2.36), Value(0.16), TX(3823)}; invoke(t267679, NM(122), SITE(176904), t267680, uint32_t(5)); }); });
(void)({ const Value t267681 = p_105985; ({ const Value t267682[] = {TX(17613), Value(4.78), Value(2.14), Value(0.11), TX(17179)}; invoke(t267681, NM(122), SITE(176905), t267682, uint32_t(5)); }); });
(void)({ const Value t267683 = p_105985; ({ const Value t267684[] = {TX(17614), Value(4.78), Value(1.98), Value(0.11), TX(17179)}; invoke(t267683, NM(122), SITE(176906), t267684, uint32_t(5)); }); });
return undefined;
}
// function 169598
Value w20333(const Call& c) { (void)c;     Value p_106087 = c[0]; Value w_106088 = c[1]; Value h4_106089 = c[2]; Value q2_106090 = c[3]; 
(void)({ const Value t267950 = p_106087; ({ const Value t267951[] = {Value((-0.1)), Value((-0.2)), add(w_106088, Value(0.2)), add(h4_106089, Value(0.3)), ({ const Value t267952 = p_106087; ({ const Value t267953[] = {Value(0.0), Value(0.0), w_106088, h4_106089, listed({Value(0.0), TX(17654)}), listed({Value(0.5), TX(17591)}), listed({Value(1.0), TX(17655)})}; invoke(t267952, NM(236), SITE(177060), t267953, uint32_t(7)); }); }), Value(0.0)}; invoke(t267950, NM(126), SITE(177061), t267951, uint32_t(6)); }); });
(void)({ const Value t267954 = p_106087; ({ const Value t267955[] = {Value((-0.1)), Value((num(h4_106089) * 0.86)), add(w_106088, Value(0.2)), Value(0.006), TX(3768), Value(0.0)}; invoke(t267954, NM(126), SITE(177062), t267955, uint32_t(6)); }); });
Value post2_106091 = ({ const Value t267956 = q2_106090; ({ const Value t267957[] = {TX(639), TX(1333)}; invoke(t267956, NM(4017), SITE(177063), t267957, uint32_t(2)); }); }); Value f3_106092 = ({ const Value t267961 = ({ Value t267959; t267959 = ({ const Value t267960 = get(q2_106090, NM(302), SITE(177064)); if (t267960.none()) goto L267958; get(t267960, NM(181), SITE(177065)); }); L267958: t267959; }); truthy(t267961) ? t267961 : Value(object()); }); Value d_106093 = ({ const Value t267965 = ({ Value t267963; t267963 = ({ const Value t267964 = get(q2_106090, NM(302), SITE(177066)); if (t267964.none()) goto L267962; get(t267964, NM(217), SITE(177067)); }); L267962: t267963; }); truthy(t267965) ? t267965 : Value(object()); });
(void)({ const Value t267966 = p_106087; ({ const Value t267967[] = {Value(0.1), Value(0.03), Value(function(w20334, "", 1, {post2_106091, q2_106090, d_106093}, 2)), Value((-0.03))}; invoke(t267966, NM(431), SITE(177068), t267967, uint32_t(4)); }); });
if (truthy(post2_106091)) {
{
(void)({ const Value t267968 = p_106087; ({ const Value t267969[] = {Value(0.42), Value(0.2), Value(function(w20335, "", 1, {}, 2)), Value(0.03)}; invoke(t267968, NM(431), SITE(177069), t267969, uint32_t(4)); }); });
(void)({ const Value t267970 = p_106087; ({ const Value t267971[] = {Value(0.4), Value(0.03), Value(function(w20336, "", 1, {}, 2)), Value((-0.02))}; invoke(t267970, NM(431), SITE(177070), t267971, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t267972 = p_106087; ({ const Value t267973[] = {Value(0.44), Value(0.06), Value(function(w20337, "", 1, {q2_106090}, 2)), Value(0.04)}; invoke(t267972, NM(431), SITE(177071), t267973, uint32_t(4)); }); });
(void)({ const Value t267974 = p_106087; ({ const Value t267975[] = {Value(0.5), Value(0.33), Value(function(w20339, "", 1, {}, 2)), Value((-0.05))}; invoke(t267974, NM(431), SITE(177072), t267975, uint32_t(4)); }); });
}
}
return undefined;
}
// back 169668
Value w20346(const Call& c) { Globals& G = *now_; (void)c;     Value p_106119 = c[0]; Value w_106120 = c[1]; Value h4_106121 = c[2]; 
(void)({ const Value t268089[] = {p_106119, w_106120, h4_106121, made(SHAPE(2781), {listed({TX(4729), TX(17675)}), listed({TX(17676), TX(17677)}), TX(17678), TX(17679), Value(0.7), Value(0.2)})}; call(G.strip3_5505, undefined, t268089, uint32_t(4)); });
(void)({ const Value t268090[] = {p_106119, Value(4.5), Value(0.42)}; call(G.eye3_5482, undefined, t268090, uint32_t(3)); });
(void)({ const Value t268091[] = {p_106119, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_5483, undefined, t268091, uint32_t(4)); });
(void)({ const Value t268092[] = {p_106119, w_106120, Value((-0.42)), TX(17627), TX(17628), Value(30.0)}; call(G.grass2_5476, undefined, t268092, uint32_t(6)); });
return undefined;
}
// live 169915
Value w20387(const Call& c) { Globals& G = *now_; (void)c;     Value p_106207 = c[0]; Value t_106208 = c[1]; Value q3_106209 = c[2]; 
(void)({ const Value t268426 = q3_106209; ({ const Value t268427[] = {p_106207, t_106208, TX(2973), Value(1.65), made(SHAPE(551), {TX(60)})}; invoke(t268426, NM(1977), SITE(177253), t268427, uint32_t(5)); }); });
(void)({ const Value t268428 = p_106207; ({ const Value t268429[] = {Value(3.2), Value(0.0), Value(function(w20388, "", 1, {}, 2))}; invoke(t268428, NM(431), SITE(177254), t268429, uint32_t(3)); }); });
(void)({ const Value t268430[] = {p_106207, t_106208, Value(3.22), Value(0.86)}; call(G.steam3_5431, undefined, t268430, uint32_t(4)); });
(void)({ const Value t268431 = q3_106209; ({ const Value t268432[] = {p_106207, t_106208, TX(2776), Value(4.05), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268431, NM(1977), SITE(177255), t268432, uint32_t(5)); }); });
Value a2_106210 = ({ const Value t268433 = q3_106209; ({ const Value t268434[] = {p_106207, t_106208, TX(14616), Value(6.7), made(SHAPE(2796), {Value((-1.0)), TX(17756), TX(17756), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t268433, NM(1977), SITE(177256), t268434, uint32_t(6)); }); });
if (!equal(a2_106210, null)) {
{
(void)({ const Value t268435 = p_106207; ({ const Value t268436[] = {a2_106210, Value(0.0), Value(function(w20390, "", 1, {}, 2))}; invoke(t268435, NM(431), SITE(177257), t268436, uint32_t(3)); }); });
}
}
return undefined;
}
// wetpits 169964
Value w20396(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(6957), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1760), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20397, "back", 3, {}, 2)), Value(function(w20398, "live", 3, {}, 2)), Value(function(w20399, "over", 1, {}, 2))});
}
// function 170071
Value w20418(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106279 = c[0]; 
return ({ const Value t268634[] = {p2_106279, made(SHAPE(771), {Value(0.0)})}; call(G.compressor_1525, undefined, t268634, uint32_t(2)); });
}
// live 170510
Value w20484(const Call& c) { Globals& G = *now_; (void)c;     Value p_106472 = c[0]; Value t_106473 = c[1]; Value q3_106474 = c[2]; 
bool right_106475 = equal(get(q3_106474, NM(919), SITE(177579)), TX(9)); double y_106476 = (num(get(q3_106474, NM(200), SITE(177580))) / 2.0); Value u_106477 = (right_106475 ? ({ const Value t269164[] = {q3_106474, t_106473, Value(0.9), Value(1.4)}; call(G.since_5516, undefined, t269164, uint32_t(4)); }) : Value(0.0)); double mn_106478 = (47.0 - (7.0 * num(u_106477))); double r_106479 = 0.235;
(void)({ const Value t269165 = p_106472; ({ const Value t269166[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t269165, NM(315), SITE(177581), t269166, uint32_t(4)); }); });
(void)({ const Value t269167[] = {p_106472, Value(0.38), Value(y_106476), Value(r_106479), Value(9.0), Value(mn_106478), made(SHAPE(2770), {TX(17298), (truthy(get(q3_106474, NM(523), SITE(177582))) ? Value(12.0) : add(t_106473, Value(4.0)))})}; call(G.clockface_5487, undefined, t269167, uint32_t(7)); });
(void)({ const Value t269168 = p_106472; ({ const Value t269169[] = {Value(0.3), Value((y_106476 + 0.1)), Value(0.1), Value(0.05), TX(7051), Value(0.0)}; invoke(t269168, NM(216), SITE(177583), t269169, uint32_t(6)); }); });
double a2_106480 = ((mn_106478 * num(G.TAU86_5467)) / 60.0);
if (right_106475) {
(void)({ double t269173 = ((0.38 + ((num(({ const Value t269170[] = {Value(a2_106480)}; call(G.sin11_5471, undefined, t269170, uint32_t(1)); })) * r_106479) * 0.55)) + 0.157); double t269174 = ((y_106476 + ((num(({ const Value t269171[] = {Value(a2_106480)}; call(G.cos10_5472, undefined, t269171, uint32_t(1)); })) * r_106479) * 0.55)) - 0.115); f5993(p_106472, TX(470), Value(t269173), Value(t269174), Value((-0.62)), 1.05, ({ Obj* t269172 = object(2); copyInto(t269172, get(G.CUFF_5520, NM(2059), SITE(177584))); t269172->put(NM(114), Value((-1.0))); Value{t269172}; })); });
} else {
(void)({ const Value t269175[] = {p_106472, t_106473, Value(0.66), Value((y_106476 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_5465, undefined, t269175, uint32_t(6)); });
}
return undefined;
}
// bracket 170753
Value w20537(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106640 = c[0]; 
return ({ const Value t269603[] = {Value(0.74), Value(0.0), Value(function(w20538, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(1911), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(3937), Value((-16.0)), Value(0.5)})}), Value(function(w20539, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269603, uint32_t(4)); });
}
// bolts 171033
Value w20597(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106830 = c[0]; 
return ({ const Value t270030[] = {Value(0.9), Value(0.0), Value(function(w20598, "", 3, {}, 2)), made(SHAPE(2835), {(less(({ Value t270032; t270032 = ({ const Value t270033 = get(q2_106830, NM(302), SITE(177986)); if (t270033.none()) goto L270031; get(t270033, NM(115), SITE(177987)); }); L270031: t270032; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t270035; t270035 = ({ const Value t270036 = get(q2_106830, NM(302), SITE(177988)); if (t270036.none()) goto L270034; get(t270036, NM(115), SITE(177989)); }); L270034: t270035; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t270038; t270038 = ({ const Value t270039 = get(q2_106830, NM(302), SITE(177990)); if (t270039.none()) goto L270037; get(t270039, NM(115), SITE(177991)); }); L270037: t270038; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(17718), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(6957), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4408), Value((-8.0)), Value(0.5)})})), Value(function(w20599, "live", 3, {}, 2)), (less(({ Value t270041; t270041 = ({ const Value t270042 = get(q2_106830, NM(302), SITE(177992)); if (t270042.none()) goto L270040; get(t270042, NM(115), SITE(177993)); }); L270040: t270041; }), Value(20.0), 1) ? null : Value(function(w20602, "", 3, {}, 2)))})}; call(G.FLAT2_5511, undefined, t270030, uint32_t(4)); });
}
// all 171603
Value w20696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_107122 = 0.0;
(void)({ const bool t270888 = true; set(self, NM(1194), Value(t270888), SITE(178647)); t270888; });
while (truthy(({ const Value t270890 = lengthOf(get(self, NM(246), SITE(178648)), SITE(178649)); !truthy(t270890) ? t270890 : Value((({ const double t270889 = n3_107122; n3_107122 = (t270889 + 1.0); t270889; }) < 60.0)); }))) {
{
Value told5_107123 = get(self, NM(2340), SITE(178650));
(void)({ const Value t270891 = self; invoke(t270891, NM(494), SITE(178651), nullptr, uint32_t(0)); });
if (!equal(told5_107123, get(self, NM(2340), SITE(178652)))) {
break;
}
}
}
(void)({ const bool t270892 = false; set(self, NM(1194), Value(t270892), SITE(178653)); t270892; });
(void)({ Value t270894; t270894 = ({ const Value t270895 = get(get(self, NM(3526), SITE(178654)), NM(2158), SITE(178655)); if (t270895.none()) goto L270893; invoke(t270895, NM(944), SITE(178656), nullptr, uint32_t(0)); }); L270893: t270894; });
return undefined;
}
// function 172151
Value w20787(const Call& c) { (void)c;     Value q2_107276 = c[0]; 
return element(q2_107276, 1.0);
}
// function 172331
Value w20868(const Call& c) { Globals& G = *now_; (void)c;     const Value t272285 = listOf(c[0]); Value n3_107467 = element(t272285, 0.0); Value y_107468 = element(t272285, 1.0); 
return glue({TX(18326), (truthy(y_107468) ? TX(2415) : TX(2)), TX(4798), ({ const Value t272286[] = {n3_107467}; call(G.h3_5544, undefined, t272286, uint32_t(1)); }), TX(4801)});
}
// here 172357
Value w20891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107504 = c[0]; 
Value who4_107505 = ({ const Value t272391 = ({ Value t272390 = made(SHAPE(1031), {TX(2880)}); element(t272390, get(get(self, NM(360), SITE(180269)), NM(419), SITE(180270))); }); truthy(t272391) ? t272391 : get(get(self, NM(360), SITE(180271)), NM(419), SITE(180272)); }); Value heard_107506 = ({ const Value t272392 = get(v_107504, NM(1956), SITE(180273)); ({ const Value t272393[] = {Value(function(w20892, "", 1, {}, 2))}; invoke(t272392, NM(355), SITE(180274), t272393, uint32_t(1)); }); }); Value l_107508 = Value(array());
if (!truthy(heard_107506)) {
return TX(2);
}
for (Walk t272394(get(v_107504, NM(1956), SITE(180275))); t272394.next();) { Value g_107519 = t272394.now();
for (Walk t272395(get(g_107519, NM(1953), SITE(180276))); t272395.next();) { Value c2_107520 = t272395.now();
if (truthy(({ const Value t272396 = get(c2_107520, NM(922), SITE(180277)); !truthy(t272396) ? t272396 : Value(equal(f20893(get(c2_107520, NM(922), SITE(180278))), who4_107505)); }))) {
{
Value k_107521 = element(get(c2_107520, NM(922), SITE(180279)), 0.0);
(void)({ const Value t272397 = l_107508; ({ const Value t272398[] = {({ Obj* t272399 = object(3); copyInto(t272399, c2_107520); t272399->put(NM(476), (!equal(k_107521, TX(625)) ? get(c2_107520, NM(476), SITE(180280)) : (equal(who4_107505, TX(2880)) ? ({ const Value t272400 = get(c2_107520, NM(476), SITE(180281)); ({ const Value t272401[] = {regex(TX(18359), ""), TX(2)}; invoke(t272400, NM(1537), SITE(180282), t272401, uint32_t(2)); }); }) : (truthy(({ const Value t272402 = regex(TX(18361), ""); ({ const Value t272403[] = {get(c2_107520, NM(476), SITE(180283))}; invoke(t272402, NM(210), SITE(180284), t272403, uint32_t(1)); }); })) ? TX(18360) : TX(2))))); t272399->put(NM(1954), (equal(k_107521, TX(625)) ? get(g_107519, NM(1939), SITE(180285)) : (equal(k_107521, TX(4533)) ? glue({element(({ const Value t272404 = get(c2_107520, NM(1954), SITE(180286)); ({ const Value t272405[] = {TX(1)}; invoke(t272404, NM(20), SITE(180287), t272405, uint32_t(1)); }); }), 0.0), TX(18362)}) : (equal(k_107521, TX(4532)) ? element(({ const Value t272406 = get(c2_107520, NM(1954), SITE(180288)); ({ const Value t272407[] = {TX(3538)}; invoke(t272406, NM(20), SITE(180289), t272407, uint32_t(1)); }); }), 0.0) : (equal(k_107521, TX(2865)) ? glue({TX(18363), element(({ const Value t272408 = get(g_107519, NM(37), SITE(180290)); ({ const Value t272409[] = {TX(2801)}; invoke(t272408, NM(20), SITE(180291), t272409, uint32_t(1)); }); }), 0.0)}) : get(c2_107520, NM(1954), SITE(180292))))))); Value{t272399}; })}; invoke(t272397, NM(2), SITE(180293), t272398, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t272412 = ({ const Value t272410 = get(heard_107506, NM(1953), SITE(180294)); ({ const Value t272411[] = {Value(function(w20894, "", 1, {who4_107505}, 2))}; invoke(t272410, NM(52), SITE(180295), t272411, uint32_t(1)); }); }); set(heard_107506, NM(1953), t272412, SITE(180296)); t272412; });
if (equal(who4_107505, TX(2880))) {
(void)({ const Value t272415 = ({ const Value t272413 = get(v_107504, NM(1956), SITE(180297)); ({ const Value t272414[] = {Value(function(w20895, "", 1, {}, 2))}; invoke(t272413, NM(52), SITE(180298), t272414, uint32_t(1)); }); }); set(v_107504, NM(1956), t272415, SITE(180299)); t272415; });
}
(void)({ const Value t272416 = l_107508; ({ const Value t272417[] = {Value(function(w20896, "", 2, {}, 2))}; invoke(t272416, NM(67), SITE(180300), t272417, uint32_t(1)); }); });
Value name_107509 = ({ Value t272419; t272419 = element(({ const Value t272421 = ({ const Value t272420 = element(G.HANDS_4649, who4_107505); if (t272420.none()) goto L272418; get(t272420, NM(64), SITE(180301)); }); ({ const Value t272422[] = {TX(197)}; invoke(t272421, NM(20), SITE(180302), t272422, uint32_t(1)); }); }), 0.0); L272418: t272419; }); Value head6_107510 = (equal(who4_107505, TX(2880)) ? TX(18364) : glue({TX(18365), name_107509, TX(18366)})); Value text2_107511 = get(heard_107506, NM(37), SITE(180303)); Value risk_107512 = ({ Arr* t272423 = array(1); spread(t272423, ({ const Value t272424[] = {({ const Value t272427 = ({ const Value t272425 = l_107508; ({ const Value t272426[] = {Value(function(w20897, "", 1, {}, 2))}; invoke(t272425, NM(52), SITE(180304), t272426, uint32_t(1)); }); }); ({ const Value t272428[] = {Value(function(w20898, "", 1, {}, 2))}; invoke(t272427, NM(16), SITE(180305), t272428, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180306)), t272424, uint32_t(1)); })); Value{t272423}; }); Value once3_107513 = (!equal(who4_107505, TX(2880)) ? get(element(G.HANDS_4649, who4_107505), NM(48), SITE(180307)) : (equal(lengthOf(risk_107512, SITE(180308)), Value(1.0)) ? element(risk_107512, 0.0) : TX(2))); Value mine5_107514 = (truthy(({ const bool t272432 = equal(who4_107505, TX(2880)); !t272432 ? Value(t272432) : once3_107513; })) ? glue({TX(18367), ({ const Value t272429 = element(once3_107513, 0.0); invoke(t272429, NM(1980), SITE(180309), nullptr, uint32_t(0)); }), ({ const Value t272430 = once3_107513; ({ const Value t272431[] = {Value(1.0)}; invoke(t272430, NM(211), SITE(180310), t272431, uint32_t(1)); }); })}) : once3_107513);
if (truthy(({ const bool t272433 = equal(who4_107505, TX(2880)); !t272433 ? Value(t272433) : once3_107513; }))) {
{
for (Walk t272434(l_107508); t272434.next();) { Value c2_107528 = t272434.now();
if (equal(get(c2_107528, NM(476), SITE(180311)), once3_107513)) {
(void)({ const Value t272435 = TX(2); set(c2_107528, NM(476), t272435, SITE(180312)); t272435; });
}
}
}
}
Value first3_107515 = ({ const Value t272436 = l_107508; ({ const Value t272437[] = {Value(0.0), Value(5.0)}; invoke(t272436, NM(211), SITE(180313), t272437, uint32_t(2)); }); }); Value more7_107516 = ({ const Value t272438 = l_107508; ({ const Value t272439[] = {Value(5.0)}; invoke(t272438, NM(211), SITE(180314), t272439, uint32_t(1)); }); });
(void)({ const Value t272440 = TX(2); set(heard_107506, NM(37), t272440, SITE(180315)); t272440; });
(void)({ const Value t272441 = TX(18368); set(heard_107506, NM(1939), t272441, SITE(180316)); t272441; });
return glue({TX(18369), ({ const Value t272442[] = {head6_107510}; call(G.h3_5544, undefined, t272442, uint32_t(1)); }), TX(18197), ({ const Value t272443[] = {text2_107511}; call(G.h3_5544, undefined, t272443, uint32_t(1)); }), TX(2649), (truthy(({ const Value t272445 = lengthOf(l_107508, SITE(180317)); !truthy(t272445) ? t272445 : mine5_107514; })) ? glue({TX(2707), ({ const Value t272444[] = {mine5_107514}; call(G.h3_5544, undefined, t272444, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t272447 = lengthOf(l_107508, SITE(180318)); truthy(t272447) ? t272447 : Value(equal(who4_107505, TX(2880))); })) ? TX(2) : glue({TX(18370), ({ const Value t272446[] = {name_107509}; call(G.h3_5544, undefined, t272446, uint32_t(1)); }), TX(18371)})), ({ const Value t272450 = ({ const Value t272448 = first3_107515; ({ const Value t272449[] = {Value(function(w20899, "", 1, {self}, 2))}; invoke(t272448, NM(16), SITE(180319), t272449, uint32_t(1)); }); }); ({ const Value t272451[] = {TX(2)}; invoke(t272450, NM(17), SITE(180320), t272451, uint32_t(1)); }); }), (truthy(lengthOf(more7_107516, SITE(180323))) ? ({ const Value t272452 = self; ({ const Value t272453[] = {glue({TX(18372), who4_107505}), TX(18373), Value(toStr(lengthOf(more7_107516, SITE(180321)))), TX(2), Value(function(w20900, "", 0, {more7_107516, self}, 2)), Value(true)}; invoke(t272452, NM(4042), SITE(180322), t272453, uint32_t(6)); }); }) : TX(2)), TX(2694)});
}
// function 172367
Value w20898(const Call& c) { (void)c;     Value c2_107527 = c[0]; 
return get(c2_107527, NM(476), SITE(180338));
}
// function 172700
Value w20951(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6023();
(void)call(G.keepTank_5606, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 173150
Value w20984(const Call& c) { Globals& G = *now_; (void)c;     Value e_107660 = c[0]; 
if (!truthy(call(G.ended_5626, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_107661 = !truthy(get(({ const Value t273124[] = {TX(4762)}; call(G.__5557, undefined, t273124, uint32_t(1)); }), NM(952), SITE(180936)));
if (truthy(({ const bool t273127 = up6_107661; !t273127 ? Value(t273127) : ({ const Value t273125 = get(e_107660, NM(3548), SITE(180937)); ({ const Value t273126[] = {TX(18467)}; invoke(t273125, NM(3549), SITE(180938), t273126, uint32_t(1)); }); }); }))) {
{
(void)f6038(false);
(void)(G.swallow_5628 = ({ const Value t273128 = global(NM(1028), SITE(180939)); invoke(t273128, NM(939), SITE(180940), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t273129 = get(e_107660, NM(3548), SITE(180941)); ({ const Value t273130[] = {TX(18468)}; invoke(t273129, NM(3549), SITE(180942), t273130, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_107662 = ({ const Value t273131 = get(e_107660, NM(3548), SITE(180943)); ({ const Value t273132[] = {TX(18469)}; invoke(t273131, NM(3549), SITE(180944), t273132, uint32_t(1)); }); });
if (truthy(({ const Value t273133 = pedal2_107662; !truthy(t273133) ? t273133 : Value(!up6_107661); }))) {
return undefined;
}
(void)f6038(!up6_107661);
(void)({ const Value t273134 = e_107660; invoke(t273134, NM(2357), SITE(180945), nullptr, uint32_t(0)); });
if (truthy(pedal2_107662)) {
(void)({ const Value t273135 = e_107660; invoke(t273135, NM(3572), SITE(180946), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_5627 = ({ const Value t273136 = global(NM(1028), SITE(180947)); invoke(t273136, NM(939), SITE(180948), nullptr, uint32_t(0)); }));
}
return undefined;
}
// noLamps 173672
Value w21042(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_5599 || (!less(get(get(G.host3_5565, NM(939), SITE(181330)), NM(1394), SITE(181331)), Value(0.0), 1) && ({ ({ const Value t273516[] = {TX(18482), TX(2), Value(1400.0)}; call(G.say3_6976, undefined, t273516, uint32_t(3)); }); (true); }))));
}
// lampDown 173673
Value w21043(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5705, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t273517 = 1.0; set(G.lamps2_5704, NM(428), Value(t273517), SITE(181332)); t273517; });
}
return undefined;
}
// togDemo 174062
Value w21117(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_5584, NM(1019), SITE(181649)), TX(2787))) {
{
Value t_107788 = get(G.host3_5565, NM(939), SITE(181650));
if (truthy(({ Value t273817; t273817 = ({ const Value t273818 = get(G.tour_5829, NM(2416), SITE(181651)); if (t273818.none()) goto L273816; get(t273818, NM(1379), SITE(181652)); }); L273816: t273817; }))) {
return ({ const Value t273819 = get(G.tour_5829, NM(2416), SITE(181653)); invoke(t273819, NM(178), SITE(181654), nullptr, uint32_t(0)); });
}
Value no_107789 = (less(get(t_107788, NM(2381), SITE(181655)), Value(0.0), 1) ? TX(2) : ({ const Value t273820[] = {t_107788}; call(G.noCruise_5763, undefined, t273820, uint32_t(1)); }));
if (truthy(no_107789)) {
return ({ const Value t273821[] = {no_107789, TX(2), Value(2400.0)}; call(G.say3_6976, undefined, t273821, uint32_t(3)); });
}
return ({ const Value t273822 = G.host3_5565; ({ const Value t273823[] = {TX(4894), made(SHAPE(61), {Value((less(get(t_107788, NM(2381), SITE(181659)), Value(0.0), 1) ? 0.0 : ({ Value t273826 = ({ const Value t273824 = G.U_21; ({ const Value t273825[] = {get(t_107788, NM(1830), SITE(181656))}; invoke(t273824, NM(167), SITE(181657), t273825, uint32_t(1)); }); }); (num(t273826) / num(get(G.U_21, NM(135), SITE(181658)))); })))})}; invoke(t273822, NM(2318), SITE(181660), t273823, uint32_t(2)); }); });
}
}
(void)({ Value t273828 = G.S36_5584; ({ const bool t273827 = !truthy(get(G.S36_5584, NM(2324), SITE(181661))); set(t273828, NM(2324), Value(t273827), SITE(181662)); t273827; }); });
if (truthy(({ const Value t273829 = get(G.S36_5584, NM(2324), SITE(181663)); !truthy(t273829) ? t273829 : Value(!less(get(get(G.host3_5565, NM(939), SITE(181664)), NM(2322), SITE(181665)), Value(0.0), 1)); }))) {
(void)({ const Value t273830 = G.host3_5565; ({ const Value t273831[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t273830, NM(2318), SITE(181666), t273831, uint32_t(2)); }); });
}
(void)({ const Value t273832 = G.host3_5565; ({ const Value t273833[] = {TX(2732), made(SHAPE(1052), {Value(2.0), Value(num(get(G.S36_5584, NM(2324), SITE(181667))))})}; invoke(t273832, NM(2318), SITE(181668), t273833, uint32_t(2)); }); });
(void)f6064();
return undefined;
}
// controls 174367
Value w21224(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274401 = ({ const Value t274395 = ({ const Value t274393 = global(NM(50), SITE(182198)); ({ const Value t274394[] = {G.CONTROLS_5582}; invoke(t274393, NM(442), SITE(182199), t274394, uint32_t(1)); }); }); ({ const Value t274396[] = {Value(function(w21225, "", 1, {}, 2))}; invoke(t274395, NM(304), SITE(182200), t274396, uint32_t(1)); }); }); !truthy(t274401) ? t274401 : Value(!truthy(lengthOf(({ const Value t274397 = global(NM(50), SITE(182201)); ({ const Value t274398[] = {({ const Value t274399 = G.store4_4339; ({ const Value t274400[] = {TX(93), Value(object())}; invoke(t274399, NM(176), SITE(182202), t274400, uint32_t(2)); }); })}; invoke(t274397, NM(442), SITE(182203), t274398, uint32_t(1)); }); }), SITE(182204)))); });
}
// wake4 175228
Value w21370(const Call& c) { Globals& G = *now_; (void)c;     Value t_108050 = c[0]; 
return (less(get(t_108050, NM(1402), SITE(182750)), Value((-2.0)), 0) ? TX(4998) : ((less(get(t_108050, NM(2378), SITE(182748)), Value(0.0), 2) && equal(get(G.S36_5584, NM(1019), SITE(182749)), TX(2787))) ? (less(get(t_108050, NM(1830), SITE(182735)), Value(2.0), 0) ? TX(14273) : G.DRY3_5874) : (truthy(({ const bool t275007 = less(get(t_108050, NM(1830), SITE(182747)), Value(8.0), 1); !t275007 ? Value(t275007) : call(G.live2_5671, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_108050, NM(1394), SITE(182737)), Value(0.0), 1) ? (less(get(t_108050, NM(35), SITE(182736)), Value(0.0), 1) ? TX(18957) : TX(18958)) : TX(18959)) : (truthy(({ const Value t275006 = ({ const Value t275004 = ({ const Value t275003 = call(G.easy_5737, undefined, nullptr, uint32_t(0)); !truthy(t275003) ? t275003 : Value(!less(get(t_108050, NM(2391), SITE(182744)), Value(0.0), 1)); }); !truthy(t275004) ? t275004 : Value(less(get(t_108050, NM(2378), SITE(182745)), Value(0.0), 1)); }); !truthy(t275006) ? t275006 : Value(!truthy(({ const Value t275005[] = {get(t_108050, NM(35), SITE(182746))}; call(G.stuckIn_5873, undefined, t275005, uint32_t(1)); }))); })) ? (truthy(({ const Value t275000 = call(G.live2_5671, undefined, nullptr, uint32_t(0)); !truthy(t275000) ? t275000 : Value(less(get(t_108050, NM(1394), SITE(182738)), Value(0.0), 1)); })) ? TX(18960) : TX(18961)) : (!less(get(t_108050, NM(1394), SITE(182743)), Value(0.0), 1) ? (truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))) ? TX(18962) : TX(18963)) : (less(get(t_108050, NM(2378), SITE(182742)), Value(0.0), 2) ? TX(18964) : ({ const Value t275002 = ({ const Value t275001[] = {get(t_108050, NM(35), SITE(182739))}; call(G.stuckIn_5873, undefined, t275001, uint32_t(1)); }); truthy(t275002) ? t275002 : (less(get(t_108050, NM(2391), SITE(182741)), Value(0.0), 1) ? (less(get(t_108050, NM(2323), SITE(182740)), Value(45.0), 0) ? TX(18965) : TX(18966)) : TX(18967)); })))))));
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)w110, "mould.js:22 lineTo"},
{(const void*)w164, "germanykit.js:65 fill"},
{(const void*)w188, "waterface.js:43 function"},
{(const void*)w221, "germanydom.js:26 function"},
{(const void*)f295, "germanyland.js:144 fronts2"}, {(const void*)w295, "germanyland.js:144 fronts2"},
{(const void*)w342, "road.js:138 function"},
{(const void*)w401, "road.js:51 function"},
{(const void*)w475, "roadcars.js:75 function"},
{(const void*)w524, "figure.js:146 function"},
{(const void*)w569, "figure.js:207 bread"},
{(const void*)w585, "figure.js:210 shovel"},
{(const void*)w610, "figure.js:212 hammer"},
{(const void*)w621, "figure.js:212 tray"},
{(const void*)w654, "fauna.js:138 R3"},
{(const void*)f758, "roadyard.js:43 set7"},
{(const void*)f840, "restplace.js:20 near13"}, {(const void*)w840, "restplace.js:20 near13"},
{(const void*)w959, "stationlocal.js:85 n"},
{(const void*)w1081, "stationlocal.js:160 function"},
{(const void*)g1133, "stationwild.js:28 function"}, {(const void*)w1133, "stationwild.js:28 function"},
{(const void*)g1262, "stationrest.js:51 function"}, {(const void*)w1262, "stationrest.js:51 function"},
{(const void*)w1267, "stationrest.js:54 function"},
{(const void*)w1437, "stationmoon.js:30 function"},
{(const void*)f1472, "stationway.js:30 side7"},
{(const void*)w1620, "carart.js:1297 function"},
{(const void*)w1629, "carart.js:1301 function"},
{(const void*)f1685, "carart.js:1443 wheel5"}, {(const void*)w1685, "carart.js:1443 wheel5"},
{(const void*)w1736, "clouds.js:220 function"},
{(const void*)w1852, "roadpaint.js:30 function"},
{(const void*)w1916, "roadpaint.js:83 function"},
{(const void*)f2018, "roadview.js:362 end"},
{(const void*)f2081, "roadview.js:480 rested"}, {(const void*)w2081, "roadview.js:480 rested"},
{(const void*)f2169, "roadview.js:655 picnic2"},
{(const void*)w2206, "roadview.js:740 function"},
{(const void*)w2351, "roadview.js:799 function"},
{(const void*)w2520, "nevadaland.js:157 function"},
{(const void*)w2658, "africaview.js:141 road2"},
{(const void*)w2707, "asiaview.js:83 function"},
{(const void*)f2770, "asiaview.js:377 f3"},
{(const void*)f2801, "asiaplaces.js:71 r"},
{(const void*)w2849, "africaplaces.js:52 function"},
{(const void*)w2874, "africaplaces.js:108 function"},
{(const void*)f2906, "floridaview.js:106 pools"},
{(const void*)f3071, "mooncity.js:63 t"}, {(const void*)w3071, "mooncity.js:63 t"},
{(const void*)w3102, "mooncity.js:108 function"},
{(const void*)f3159, "mooncity.js:164 gems"},
{(const void*)f3246, "moonsky.js:30 picture2"},
{(const void*)f3423, "japantokyo.js:46 plan2"},
{(const void*)w3428, "japantokyo.js:51 function"},
{(const void*)w3437, "japantokyo.js:62 function"},
{(const void*)f3463, "japantokyo.js:135 r"},
{(const void*)f3498, "japantokyo.js:174 wall4"}, {(const void*)w3498, "japantokyo.js:174 wall4"},
{(const void*)w3536, "japantokyo.js:231 function"},
{(const void*)f3583, "japansights.js:50 lanterngate"}, {(const void*)w3583, "japansights.js:50 lanterngate"},
{(const void*)w3588, "japansights.js:56 function"},
{(const void*)w3881, "mend.js:19 function"},
{(const void*)w3924, "form3.js:21 function"},
{(const void*)w4028, "form3.js:131 function"},
{(const void*)w4068, "houses.js:13 function"},
{(const void*)w4129, "loose.js:35 function"},
{(const void*)f4190, "meet.js:17 own8"},
{(const void*)w4370, "solid.js:12 draw"},
{(const void*)w4382, "solid.js:20 inside"},
{(const void*)w4444, "solid.js:69 function"},
{(const void*)w4498, "solid.js:97 function"},
{(const void*)w4515, "solid.js:130 out_"},
{(const void*)f4542, "solid.js:149 lamps3"},
{(const void*)w4550, "solid.js:152 free"},
{(const void*)w4583, "traffic.js:153 front"},
{(const void*)f4640, "rows.js:8 most"},
{(const void*)w4695, "fork.js:13 P14"},
{(const void*)f4801, "tilt.js:5 turned2"},
{(const void*)w4897, "builder.js:51 function"},
{(const void*)w5005, "career.js:350 function"},
{(const void*)w5099, "career.js:718 function"},
{(const void*)f5132, "career.js:802 memory"},
{(const void*)w5145, "career.js:845 function"},
{(const void*)f5242, "shoprudy.js:10 put6"},
{(const void*)f5287, "shoprudy.js:48 bury"},
{(const void*)w5307, "shopmarta.js:13 function"},
{(const void*)w5348, "shopunder.js:39 function"},
{(const void*)w5400, "shopollie.js:89 function"},
{(const void*)w5475, "shopdrive.js:49 function"},
{(const void*)w5914, "shopdeal.js:100 function"},
{(const void*)w5929, "shopbig.js:12 function"},
{(const void*)f5930, "shopbig.js:13 street8"},
{(const void*)w5963, "shopbig.js:54 function"},
{(const void*)w6016, "main.js:50 function"},
{(const void*)w6106, "shim.js:2 function"},
{(const void*)w6117, "clocks.js:1 tank"},
{(const void*)w6125, "units.js:22 num"},
{(const void*)f6265, "dials2.js:15 spot6"},
{(const void*)w6376, "dials2.js:309 back"},
{(const void*)w6403, "dials2.js:368 max"},
{(const void*)w6424, "dials2.js:413 function"},
{(const void*)w6468, "dials.js:58 function"},
{(const void*)w6531, "dials.js:148 wood"},
{(const void*)w6532, "dials.js:148 crackle"},
{(const void*)w6605, "dials.js:318 function"},
{(const void*)w6614, "dials.js:340 live"},
{(const void*)w6703, "dials.js:453 function"},
{(const void*)f6747, "dials.js:575 put6"},
{(const void*)w6824, "clocks.js:210 small"},
{(const void*)f6896, "report.js:16 keep4"},
{(const void*)w6979, "roadshape.js:84 tracksOf"},
{(const void*)w6980, "motion.js:14 streak"},
{(const void*)w6991, "motion.js:41 event"},
{(const void*)w7107, "form.js:43 translate"},
{(const void*)w7116, "form.js:54 partOf"},
{(const void*)w7216, "germanchurches.js:26 draw"},
{(const void*)f7296, "alpsview.js:33 Y"},
{(const void*)w7326, "alpsview.js:71 skislope"},
{(const void*)w7432, "germanysights.js:77 function"},
{(const void*)w7440, "germanysights.js:92 elevated"},
{(const void*)w7452, "germanysights.js:106 paddle"},
{(const void*)w7593, "germanylittles.js:4 warm3"},
{(const void*)w7614, "germanylittles.js:38 cyclists"},
{(const void*)w7742, "roadhorn.js:13 pickWay"},
{(const void*)w7761, "roadhorn.js:66 function"},
{(const void*)w7800, "roadfast.js:60 function"},
{(const void*)w7876, "roadsolid.js:50 lean"},
{(const void*)w7916, "roadhand.js:11 constructor"},
{(const void*)w8007, "traffic.js:70 broad"},
{(const void*)w8053, "figure.js:22 thumb"},
{(const void*)w8125, "figure.js:95 write"},
{(const void*)w8162, "figure.js:133 trundle"},
{(const void*)w8226, "roadbeasts.js:61 own2"},
{(const void*)w8235, "roadside.js:15 signOff"},
{(const void*)w8258, "roadside.js:67 fits"},
{(const void*)f8394, "roadstop.js:159 past"},
{(const void*)w8433, "stationlocal.js:16 function"},
{(const void*)w8581, "stationway.js:34 own3"},
{(const void*)w8664, "stationlife.js:139 run"},
{(const void*)w8687, "stationlife.js:168 function"},
{(const void*)w8711, "stationlife.js:189 function"},
{(const void*)w8917, "paint.js:82 draw"},
{(const void*)w8939, "carpipes.js:18 split2"},
{(const void*)w8968, "carart.js:1311 function"},
{(const void*)w8984, "carart.js:1330 function"},
{(const void*)w9045, "shopthings.js:1 brick"},
{(const void*)w9114, "roadage.js:57 look"},
{(const void*)w9115, "roadage.js:58 function"},
{(const void*)w9279, "clouds.js:129 get"},
{(const void*)w9312, "weather.js:84 course"},
{(const void*)w9378, "wild.js:83 at14"},
{(const void*)w9428, "weatherview.js:32 begin"},
{(const void*)w9466, "weatherview.js:111 function"},
{(const void*)f9483, "weatherview.js:172 dot3"},
{(const void*)w9599, "shopwrecks.js:8 bolts"},
{(const void*)w9624, "shopwrecks.js:83 key"},
{(const void*)w9654, "roadcut.js:9 soilOf2"},
{(const void*)w9737, "stills.js:32 fill"},
{(const void*)w9745, "roadview.js:51 brink"},
{(const void*)w9797, "roadview.js:142 liveOf"},
{(const void*)w9805, "alpssights.js:4 river3"},
{(const void*)w9816, "alpssights.js:22 bell3"},
{(const void*)w9821, "alpssights.js:31 borgo"},
{(const void*)w9946, "alpsland.js:22 function"},
{(const void*)w9970, "alpsland.js:69 middle"},
{(const void*)f10033, "alpslittles.js:47 r"},
{(const void*)w10099, "nevadaview.js:12 area"},
{(const void*)w10120, "nevadaview.js:36 head3"},
{(const void*)w10247, "nevadaview.js:342 function"},
{(const void*)w10337, "nevadaregions.js:17 species"},
{(const void*)w10469, "nevadasights.js:110 oldlodge"},
{(const void*)w10558, "nevadalittles.js:46 boulders"},
{(const void*)w10562, "nevadalittles.js:52 cottontail"},
{(const void*)w10596, "nevadalittles.js:98 yardsale"},
{(const void*)w10725, "nevadacity.js:101 function"},
{(const void*)w10745, "nevada.js:7 plain2"},
{(const void*)w10852, "africalittles.js:33 each"},
{(const void*)w10860, "africalittles.js:37 each"},
{(const void*)w10867, "africalittles.js:41 function"},
{(const void*)w10969, "africaview.js:32 lodge"},
{(const void*)f11078, "africamarket.js:12 hand7"},
{(const void*)w11206, "asiaview.js:207 waterfall"},
{(const void*)w11317, "asiaplaces.js:17 treefern"},
{(const void*)w11322, "asiaplaces.js:23 function"},
{(const void*)w11408, "asiaplaces.js:239 tapper"},
{(const void*)w11427, "africaplaces.js:8 function"},
{(const void*)f11454, "africaplaces.js:128 u"},
{(const void*)w11489, "africaplaces.js:166 granaries"},
{(const void*)w11535, "africaplaces.js:223 longhorns"},
{(const void*)w11580, "africa.js:62 dry"},
{(const void*)w11663, "asiabazaar.js:54 kinds"},
{(const void*)w11761, "floridaview.js:31 baldcypress"},
{(const void*)w11776, "floridaview.js:128 turn"},
{(const void*)w11848, "floridaview.js:228 shades"},
{(const void*)w11874, "floridaview.js:253 keydeer"},
{(const void*)w12003, "floridaplaces.js:192 oakgate"},
{(const void*)w12073, "floridaplaces.js:254 manatees"},
{(const void*)w12185, "florida.js:81 function"},
{(const void*)w12208, "grains.js:17 place3"},
{(const void*)w12265, "moonstamp.js:30 text"},
{(const void*)f12322, "moontown.js:39 r"},
{(const void*)w12331, "moontown.js:45 sport"},
{(const void*)w12340, "moontown.js:57 goal"},
{(const void*)w12375, "moontown.js:97 class"},
{(const void*)w12494, "moonlockview.js:22 gauge"},
{(const void*)w12542, "moonsights.js:20 sunmast"},
{(const void*)w12561, "moonstation.js:6 pickOf"},
{(const void*)w12562, "moonstation.js:15 leaves"},
{(const void*)w12648, "dreamview.js:146 oldrover"},
{(const void*)w12746, "japankit.js:98 function"},
{(const void*)w12770, "japankit.js:189 way"},
{(const void*)w12863, "japanplaces.js:31 drivingrange"},
{(const void*)f12869, "japanplaces.js:35 X"},
{(const void*)w12969, "japanlittles.js:53 mirror"},
{(const void*)f13035, "japanlittles.js:116 r"},
{(const void*)w13059, "japanlittles.js:140 photographers"},
{(const void*)w13072, "japanlittles.js:152 function"},
{(const void*)w13103, "japan.js:5 during"},
{(const void*)w13118, "japan.js:25 SHORE2"},
{(const void*)w13126, "japan.js:43 snow"},
{(const void*)w13162, "stamps.js:11 constructor"},
{(const void*)w13221, "rails.js:9 constructor"},
{(const void*)w13358, "sites.js:113 sheet"},
{(const void*)w13418, "sites.js:200 build"},
{(const void*)w13420, "sites.js:206 build"},
{(const void*)w13786, "moon.js:238 put6"},
{(const void*)w13864, "lineup.js:5 ease6"},
{(const void*)w13932, "wetland.js:6 ditch"},
{(const void*)w14021, "scene.js:116 function"},
{(const void*)w14056, "scene.js:135 function"},
{(const void*)w14085, "scene.js:166 function"},
{(const void*)f14138, "scene.js:221 add10"},
{(const void*)w14234, "sky.js:11 paint"},
{(const void*)w14260, "pen.js:13 path3"},
{(const void*)w14266, "pen.js:22 constructor"},
{(const void*)w14317, "traffic.js:10 ov"},
{(const void*)w14420, "traffic.js:237 function"},
{(const void*)w14464, "traffic.js:293 lid"},
{(const void*)w14565, "traffic.js:476 nose"},
{(const void*)w14590, "traffic.js:515 lid"},
{(const void*)w14710, "eight.js:15 function"},
{(const void*)w14725, "eight.js:168 rear"},
{(const void*)w14826, "young.js:186 bonnet"},
{(const void*)f14866, "young.js:591 w"},
{(const void*)w15088, "cars3.js:338 rear"},
{(const void*)w15233, "hoods.js:87 function"},
{(const void*)w15428, "moonview.js:53 light"},
{(const void*)w15495, "others.js:36 place"},
{(const void*)w15547, "hall.js:6 before"},
{(const void*)w15570, "view.js:18 matrix"},
{(const void*)w15575, "view.js:22 shine"},
{(const void*)w15593, "view.js:61 function"},
{(const void*)w15643, "view.js:143 function"},
{(const void*)w15655, "room.js:10 function"},
{(const void*)w15855, "glass.js:21 function"},
{(const void*)w15899, "scene.js:127 stand"},
{(const void*)w16084, "crash.js:43 speed"},
{(const void*)w16135, "ride.js:46 clocks"},
{(const void*)w16201, "carbook.js:16 base8"},
{(const void*)w16217, "profile.js:2 read4"},
{(const void*)w16309, "rival.js:19 crossing"},
{(const void*)w16363, "crowd.js:227 function"},
{(const void*)w16465, "surroundlife.js:54 function"},
{(const void*)w16537, "surroundlife.js:130 function"},
{(const void*)w16685, "surround.js:75 function"},
{(const void*)w16724, "surround.js:116 function"},
{(const void*)w16811, "surround.js:213 worth"},
{(const void*)w16840, "surround.js:246 function"},
{(const void*)w16851, "surround.js:262 function"},
{(const void*)w16904, "station.js:98 function"},
{(const void*)w16910, "station.js:117 tune"},
{(const void*)w16979, "station.js:227 function"},
{(const void*)w17041, "announcer.js:62 function"},
{(const void*)w17044, "announcer.js:64 function"},
{(const void*)w17144, "stage.js:75 best"},
{(const void*)w17175, "stage.js:142 hose"},
{(const void*)w17211, "venue.js:43 function"},
{(const void*)w17241, "venue.js:93 clouds"},
{(const void*)w17274, "venue.js:128 function"},
{(const void*)f17304, "venue.js:166 yo"},
{(const void*)w17365, "tour.js:22 id"},
{(const void*)w17369, "tour.js:26 function"},
{(const void*)w17452, "tour.js:198 function"},
{(const void*)w17496, "pad.js:11 codes"},
{(const void*)w17672, "story.js:246 then"},
{(const void*)w17722, "story.js:322 none"},
{(const void*)w17750, "story.js:367 lines"},
{(const void*)w17837, "story.js:518 function"},
{(const void*)w17889, "career.js:189 function"},
{(const void*)w17959, "career.js:313 labour"},
{(const void*)w18002, "career.js:416 useLands"},
{(const void*)w18072, "career.js:499 title"},
{(const void*)w18107, "career.js:552 function"},
{(const void*)w18109, "career.js:552 function"},
{(const void*)w18157, "career.js:591 broke"},
{(const void*)w18217, "career.js:664 landSeed"},
{(const void*)w18457, "careerrun.js:54 tick"},
{(const void*)w18688, "shopollie.js:39 function"},
{(const void*)w18814, "shopollie.js:188 at"},
{(const void*)w18830, "shophome.js:1 LOW"},
{(const void*)w18861, "shopdrive.js:1 state"},
{(const void*)w18895, "shopdrive.js:66 function"},
{(const void*)w18964, "shophome.js:92 function"},
{(const void*)w19057, "shopshed.js:41 still"},
{(const void*)w19068, "shopshed.js:52 function"},
{(const void*)w19250, "shoplife.js:28 function"},
{(const void*)w19312, "shoplife.js:47 at"},
{(const void*)w19357, "shopvoice.js:46 function"},
{(const void*)w19381, "shopsound.js:25 open"},
{(const void*)w19446, "shop.js:48 function"},
{(const void*)w19455, "shop.js:57 things"},
{(const void*)w19527, "shopview.js:16 constructor"},
{(const void*)w19606, "shopdeal.js:60 see2"},
{(const void*)w19683, "shopfilm.js:55 function"},
{(const void*)w19758, "firstplaces.js:121 function"},
{(const void*)w19932, "tin.js:60 reach"},
{(const void*)w19956, "tin.js:104 function"},
{(const void*)w19962, "tin.js:109 function"},
{(const void*)w20068, "weekcard.js:94 function"},
{(const void*)w20075, "weekcard.js:97 heardrival"},
{(const void*)w20103, "weekcard.js:116 live"},
{(const void*)w20119, "weekcard.js:127 live"},
{(const void*)w20291, "storyart.js:59 shed3"},
{(const void*)w20333, "storyart.js:91 function"},
{(const void*)w20346, "storyart.js:95 back"},
{(const void*)w20387, "storyart.js:119 live"},
{(const void*)w20396, "storyart.js:121 wetpits"},
{(const void*)w20418, "storyart.js:131 function"},
{(const void*)w20484, "storyart.js:171 live"},
{(const void*)w20537, "storyart.js:192 bracket"},
{(const void*)w20597, "storyart.js:213 bolts"},
{(const void*)w20696, "storyview.js:54 all"},
{(const void*)w20787, "careerview.js:146 function"},
{(const void*)w20868, "careerview.js:241 function"},
{(const void*)w20891, "careerview.js:254 here"},
{(const void*)w20898, "careerview.js:258 function"},
{(const void*)w20951, "main.js:81 function"},
{(const void*)w20984, "main.js:173 function"},
{(const void*)w21042, "main.js:272 noLamps"},
{(const void*)w21043, "main.js:272 lampDown"},
{(const void*)w21117, "main.js:323 togDemo"},
{(const void*)w21224, "main.js:412 controls"},
{(const void*)w21370, "main.js:545 wake4"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
