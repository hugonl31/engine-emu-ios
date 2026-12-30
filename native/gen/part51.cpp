#include "game.hpp"
// lampsFor 9150
double f24(Value w_7175, Value s2_7176) { Globals& G = *now_; 
Value n3_7177 = null;
for (Walk t233(({ const Value t234 = w_7175; ({ const Value t235[] = {Value((num(s2_7176) - 40.0)), add(s2_7176, Value(420.0)), TX(47)}; invoke(t234, NM(74), SITE(153), t235, uint32_t(3)); }); })); t233.next();) { Value t_7179 = t233.now();
if ((!truthy(n3_7177) || ({ Value t236 = get(n3_7177, NM(75), SITE(154)); less(t236, Value((num(s2_7176) - 15.0)), 0); }))) {
(void)(n3_7177 = t_7179);
}
}
Value c2_7178 = (truthy(({ const Value t239 = ({ const Value t237 = n3_7177; !truthy(t237) ? t237 : Value(!truthy(get(n3_7177, NM(76), SITE(155)))); }); !truthy(t239) ? t239 : Value(!truthy(({ const Value t238[] = {n3_7177}; call(G.warm_291, undefined, t238, uint32_t(1)); }))); })) ? G.COOL_289 : G.WARM2_288);
{ double i_7180 = 0.0;
for (; (i_7180 < 3.0); (i_7180 = (i_7180 + 1.0))) {
(void)({ Value t242 = G.LAMPS_290; double t243 = i_7180; ({ const Value t241 = element(c2_7178, i_7180); put(t242, Value(t243), t241); t241; }); });
} }
return (equal(c2_7178, G.COOL_289) ? 1.0 : 0.0);
}
// function 12777
Value w228(const Call& c) { (void)c;     Value v_8814 = c[0]; 
return Value((num(v_8814) * 0.88));
}
// find2 19442
Value f405(Value s2_9904, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
if (truthy(({ const Value t5150 = ({ const Value t5149 = here3_9465->v; !truthy(t5149) ? t5149 : Value(less(s2_9904, get(here3_9465->v, NM(98), SITE(3252)), 3)); }); !truthy(t5150) ? t5150 : Value(less(s2_9904, get(here3_9465->v, NM(75), SITE(3253)), 0)); }))) {
return here3_9465->v;
}
double j_9905 = std::floor((num(s2_9904) / G.J2_664)); Value l_9906 = f368(Value(j_9905), journeys9_9436, JOURNEYS_9430, seed2_9426);
double i_9907 = (num(lengthOf(l_9906, SITE(3254))) - 1.0);
while (((i_9907 > 0.0) && less(get(element(l_9906, i_9907), NM(98), SITE(3255)), s2_9904, 1))) {
(i_9907 = (i_9907 - 1.0));
}
return (here3_9465->v = f404(f373(j_9905, i_9907, N8_9444), chapters_9438, build9_9462));
}
Value w405(const Call& c) { (void)c; Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f405(c[0], here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// wheel 19765
Value f456(Value c2_10146, Value o_10147, Value q2_10148, Value x_10149, Value r_10150, Value m3_10151, Value w_10152, Value T4_10153, Value metal_10154, Value roll4_10155) { Globals& G = *now_; 
Value al_10156 = get(c2_10146, NM(45), SITE(3467)); double turn5_10157 = ((-num(roll4_10155)) / num(r_10150)); Value sp_10158 = ({ const Value t5405[] = {Value(1.0), Value(((num(({ const Value t5406 = get(o_10147, NM(530), SITE(3468)); truthy(t5406) ? t5406 : Value(0.0); })) / num(r_10150)) / 0.75))}; call(G.min_686, undefined, t5405, uint32_t(2)); });
if (truthy(get(q2_10148, NM(344), SITE(3469)))) {
{
(void)({ const Value t5408 = ({ const Value t5407[] = {TX(210)}; call(T4_10153, undefined, t5407, uint32_t(1)); }); set(c2_10146, NM(158), t5408, SITE(3470)); t5408; });
(void)({ const Value t5410 = ({ const Value t5409[] = {Value(0.035), w_10152}; call(G.max_687, undefined, t5409, uint32_t(2)); }); set(c2_10146, NM(162), t5410, SITE(3471)); t5410; });
(void)({ const Value t5411 = c2_10146; invoke(t5411, NM(159), SITE(3472), nullptr, uint32_t(0)); });
(void)({ const Value t5412 = c2_10146; ({ const Value t5413[] = {x_10149, r_10150, Value((num(r_10150) - 0.018)), Value(0.0), Value(G.TAU12_685)}; invoke(t5412, NM(175), SITE(3473), t5413, uint32_t(5)); }); });
(void)({ const Value t5414 = c2_10146; invoke(t5414, NM(163), SITE(3474), nullptr, uint32_t(0)); });
if ((less(m3_10151, Value(7.0), 1) && less(sp_10158, Value(1.0), 0))) {
{
(void)({ const Value t5415 = metal_10154; set(c2_10146, NM(158), t5415, SITE(3475)); t5415; });
(void)({ const double t5416 = (num(w_10152) * 0.6); set(c2_10146, NM(162), Value(t5416), SITE(3476)); t5416; });
(void)({ const double t5418 = ({ double t5417 = (num(al_10156) * 0.5); (t5417 * (1.0 - num(sp_10158))); }); set(c2_10146, NM(45), Value(t5418), SITE(3477)); t5418; });
(void)({ const Value t5419 = c2_10146; invoke(t5419, NM(159), SITE(3478), nullptr, uint32_t(0)); });
{ double e_10165 = 0.0;
for (; (e_10165 < 9.0); (e_10165 = (e_10165 + 1.0))) {
{
double t_10166 = ((({ double t5421 = e_10165; (t5421 * G.TAU12_685); }) / 9.0) + turn5_10157);
(void)({ const Value t5422 = c2_10146; ({ const Value t5423[] = {x_10149, r_10150}; invoke(t5422, NM(166), SITE(3479), t5423, uint32_t(2)); }); });
(void)({ const Value t5424 = c2_10146; ({ const Value t5425[] = {add(x_10149, Value(((num(({ const Value t5426[] = {Value(t_10166)}; call(G.cos_691, undefined, t5426, uint32_t(1)); })) * num(r_10150)) * 0.95))), add(r_10150, Value(((num(({ const Value t5427[] = {Value(t_10166)}; call(G.sin_690, undefined, t5427, uint32_t(1)); })) * num(r_10150)) * 0.95)))}; invoke(t5424, NM(165), SITE(3480), t5425, uint32_t(2)); }); });
}
} }
(void)({ const Value t5428 = c2_10146; invoke(t5428, NM(163), SITE(3481), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5429 = al_10156; set(c2_10146, NM(45), t5429, SITE(3482)); t5429; });
return undefined;
}
}
(void)f457(r_10150, ({ const Value t5430[] = {TX(211)}; call(T4_10153, undefined, t5430, uint32_t(1)); }), c2_10146, x_10149, r_10150);
if (less(m3_10151, Value(7.0), 2)) {
return undefined;
}
(void)({ double t5432 = (num(r_10150) * 0.93); f457(Value(t5432), ({ const Value t5431[] = {TX(212)}; call(T4_10153, undefined, t5431, uint32_t(1)); }), c2_10146, x_10149, r_10150); });
Value deep4_10160 = ({ const Value t5438 = ({ const Value t5436 = ({ const Value t5435 = ({ const Value t5433 = get(q2_10148, NM(527), SITE(3483)); truthy(t5433) ? t5433 : get(q2_10148, NM(531), SITE(3484)); }); truthy(t5435) ? t5435 : Value((less(lengthOf(get(q2_10148, NM(4), SITE(3485)), SITE(3486)), Value(2.0), 1) && !({ Value t5434 = get(o_10147, NM(135), SITE(3487)); isIn(t5434, G.RIDER_709); }))); }); truthy(t5436) ? t5436 : Value((less(get(q2_10148, NM(428), SITE(3488)), Value(2.9), 1) && less(r_10150, Value(0.36), 1))); }); truthy(t5438) ? t5438 : Value((less(r_10150, Value(0.44), 3) && (({ Value t5437 = get(q2_10148, NM(532), SITE(3489)); (num(t5437) - num(get(q2_10148, NM(533), SITE(3490)))); }) > 5.8))); }); Value steel_10161 = ({ const Value t5439 = G.STEEL2_702; ({ const Value t5440[] = {get(o_10147, NM(135), SITE(3491))}; invoke(t5439, NM(57), SITE(3492), t5440, uint32_t(1)); }); }); Value moto2_10162 = get(q2_10148, NM(276), SITE(3493));
if (truthy(deep4_10160)) {
{
double R3_10167 = (num(r_10150) * (truthy(get(q2_10148, NM(527), SITE(3494))) ? 0.56 : 0.6));
(void)f457(Value(R3_10167), ({ const Value t5441[] = {(truthy(get(q2_10148, NM(527), SITE(3495))) ? TX(213) : TX(214))}; call(T4_10153, undefined, t5441, uint32_t(1)); }), c2_10146, x_10149, r_10150);
(void)f457(Value((R3_10167 * 0.8)), ({ const Value t5442[] = {TX(215)}; call(T4_10153, undefined, t5442, uint32_t(1)); }), c2_10146, x_10149, r_10150);
(void)f457(Value((R3_10167 * 0.52)), ({ const Value t5443[] = {TX(216)}; call(T4_10153, undefined, t5443, uint32_t(1)); }), c2_10146, x_10149, r_10150);
if (less(sp_10158, Value(1.0), 0)) {
{
(void)({ const double t5444 = (num(al_10156) * (1.0 - num(sp_10158))); set(c2_10146, NM(45), Value(t5444), SITE(3496)); t5444; });
(void)({ const Value t5446 = ({ const Value t5445[] = {TX(217)}; call(T4_10153, undefined, t5445, uint32_t(1)); }); set(c2_10146, NM(25), t5446, SITE(3497)); t5446; });
(void)({ const Value t5447 = c2_10146; invoke(t5447, NM(159), SITE(3498), nullptr, uint32_t(0)); });
{ double e_10168 = 0.0;
for (; (e_10168 < 8.0); (e_10168 = (e_10168 + 1.0))) {
{
double t_10169 = ((({ double t5449 = e_10168; (t5449 * G.TAU12_685); }) / 8.0) + turn5_10157); Value a2_10170 = add(x_10149, Value(((num(({ const Value t5450[] = {Value(t_10169)}; call(G.cos_691, undefined, t5450, uint32_t(1)); })) * R3_10167) * 0.4))); Value b_10171 = add(r_10150, Value(((num(({ const Value t5451[] = {Value(t_10169)}; call(G.sin_690, undefined, t5451, uint32_t(1)); })) * R3_10167) * 0.4)));
(void)({ const Value t5452 = c2_10146; ({ const Value t5453[] = {add(a2_10170, Value((R3_10167 * 0.07))), b_10171}; invoke(t5452, NM(166), SITE(3499), t5453, uint32_t(2)); }); });
(void)({ const Value t5454 = c2_10146; ({ const Value t5455[] = {a2_10170, b_10171, Value((R3_10167 * 0.07)), Value(0.0), Value(G.TAU12_685)}; invoke(t5454, NM(175), SITE(3500), t5455, uint32_t(5)); }); });
}
} }
(void)({ const Value t5456 = c2_10146; invoke(t5456, NM(161), SITE(3501), nullptr, uint32_t(0)); });
(void)({ const Value t5457 = al_10156; set(c2_10146, NM(45), t5457, SITE(3502)); t5457; });
}
}
(void)f457(Value((R3_10167 * 0.2)), ({ const Value t5458[] = {TX(218)}; call(T4_10153, undefined, t5458, uint32_t(1)); }), c2_10146, x_10149, r_10150);
}
} else {
if (truthy(steel_10161)) {
{
double R3_10172 = (num(r_10150) * 0.64);
(void)f457(Value(R3_10172), ({ const Value t5459[] = {TX(219)}; call(T4_10153, undefined, t5459, uint32_t(1)); }), c2_10146, x_10149, r_10150);
(void)f457(Value((R3_10172 * 0.86)), ({ const Value t5460[] = {TX(220)}; call(T4_10153, undefined, t5460, uint32_t(1)); }), c2_10146, x_10149, r_10150);
if (less(sp_10158, Value(1.0), 0)) {
{
(void)({ const double t5461 = (num(al_10156) * (1.0 - num(sp_10158))); set(c2_10146, NM(45), Value(t5461), SITE(3503)); t5461; });
(void)({ const Value t5463 = ({ const Value t5462[] = {TX(217)}; call(T4_10153, undefined, t5462, uint32_t(1)); }); set(c2_10146, NM(25), t5463, SITE(3504)); t5463; });
(void)({ const Value t5464 = c2_10146; invoke(t5464, NM(159), SITE(3505), nullptr, uint32_t(0)); });
{ double e_10173 = 0.0;
for (; (e_10173 < 10.0); (e_10173 = (e_10173 + 1.0))) {
{
double t_10174 = ((({ double t5466 = e_10173; (t5466 * G.TAU12_685); }) / 10.0) + turn5_10157); Value a2_10175 = add(x_10149, Value(((num(({ const Value t5467[] = {Value(t_10174)}; call(G.cos_691, undefined, t5467, uint32_t(1)); })) * R3_10172) * 0.68))); Value b_10176 = add(r_10150, Value(((num(({ const Value t5468[] = {Value(t_10174)}; call(G.sin_690, undefined, t5468, uint32_t(1)); })) * R3_10172) * 0.68)));
(void)({ const Value t5469 = c2_10146; ({ const Value t5470[] = {add(a2_10175, Value((R3_10172 * 0.1))), b_10176}; invoke(t5469, NM(166), SITE(3506), t5470, uint32_t(2)); }); });
(void)({ const Value t5471 = c2_10146; ({ const Value t5472[] = {a2_10175, b_10176, Value((R3_10172 * 0.1)), Value(0.0), Value(G.TAU12_685)}; invoke(t5471, NM(175), SITE(3507), t5472, uint32_t(5)); }); });
}
} }
(void)({ const Value t5473 = c2_10146; invoke(t5473, NM(161), SITE(3508), nullptr, uint32_t(0)); });
(void)({ const Value t5474 = al_10156; set(c2_10146, NM(45), t5474, SITE(3509)); t5474; });
}
}
(void)f457(Value((R3_10172 * 0.36)), ({ const Value t5475[] = {TX(221)}; call(T4_10153, undefined, t5475, uint32_t(1)); }), c2_10146, x_10149, r_10150);
}
} else {
{
double R3_10177 = (num(r_10150) * (truthy(moto2_10162) ? 0.7 : 0.68)); double n3_10178 = (truthy(moto2_10162) ? 6.0 : (less(({ const Value t5476[] = {Value(double(i32(num(get(o_10147, NM(49), SITE(3510)))) | i32(0.0))), Value(54.0)}; call(G.hash_226, undefined, t5476, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f457(Value(R3_10177), ({ const Value t5477[] = {TX(222)}; call(T4_10153, undefined, t5477, uint32_t(1)); }), c2_10146, x_10149, r_10150);
if (less(sp_10158, Value(0.0), 1)) {
{
(void)({ const double t5478 = (num(al_10156) * num(sp_10158)); set(c2_10146, NM(45), Value(t5478), SITE(3511)); t5478; });
(void)f457(Value(R3_10177), ({ const Value t5479[] = {TX(223)}; call(T4_10153, undefined, t5479, uint32_t(1)); }), c2_10146, x_10149, r_10150);
}
}
(void)({ const double t5480 = (num(al_10156) * (1.0 - num(sp_10158))); set(c2_10146, NM(45), Value(t5480), SITE(3512)); t5480; });
(void)({ const Value t5482 = ({ const Value t5481[] = {TX(224)}; call(T4_10153, undefined, t5481, uint32_t(1)); }); set(c2_10146, NM(158), t5482, SITE(3513)); t5482; });
(void)({ const double t5483 = (R3_10177 * ((n3_10178 > 6.0) ? 0.13 : 0.24)); set(c2_10146, NM(162), Value(t5483), SITE(3514)); t5483; });
(void)({ const Value t5484 = c2_10146; invoke(t5484, NM(159), SITE(3515), nullptr, uint32_t(0)); });
if (less(sp_10158, Value(1.0), 0)) {
{ double e_10179 = 0.0;
for (; (e_10179 < n3_10178); (e_10179 = (e_10179 + 1.0))) {
{
double t_10180 = ((({ double t5486 = e_10179; (t5486 * G.TAU12_685); }) / n3_10178) + turn5_10157);
(void)({ const Value t5487 = c2_10146; ({ const Value t5488[] = {add(x_10149, Value(((num(({ const Value t5489[] = {Value(t_10180)}; call(G.cos_691, undefined, t5489, uint32_t(1)); })) * R3_10177) * 0.15))), add(r_10150, Value(((num(({ const Value t5490[] = {Value(t_10180)}; call(G.sin_690, undefined, t5490, uint32_t(1)); })) * R3_10177) * 0.15)))}; invoke(t5487, NM(166), SITE(3516), t5488, uint32_t(2)); }); });
(void)({ const Value t5491 = c2_10146; ({ const Value t5492[] = {add(x_10149, Value(((num(({ const Value t5493[] = {Value(t_10180)}; call(G.cos_691, undefined, t5493, uint32_t(1)); })) * R3_10177) * 0.92))), add(r_10150, Value(((num(({ const Value t5494[] = {Value(t_10180)}; call(G.sin_690, undefined, t5494, uint32_t(1)); })) * R3_10177) * 0.92)))}; invoke(t5491, NM(165), SITE(3517), t5492, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t5495 = c2_10146; invoke(t5495, NM(163), SITE(3518), nullptr, uint32_t(0)); });
(void)({ const Value t5496 = al_10156; set(c2_10146, NM(45), t5496, SITE(3519)); t5496; });
(void)({ const double t5497 = (R3_10177 * 0.11); set(c2_10146, NM(162), Value(t5497), SITE(3520)); t5497; });
(void)({ const Value t5498 = c2_10146; invoke(t5498, NM(159), SITE(3521), nullptr, uint32_t(0)); });
(void)({ const Value t5499 = c2_10146; ({ const Value t5500[] = {x_10149, r_10150, Value((R3_10177 * 0.95)), Value(0.0), Value(G.TAU12_685)}; invoke(t5499, NM(175), SITE(3522), t5500, uint32_t(5)); }); });
(void)({ const Value t5501 = c2_10146; invoke(t5501, NM(163), SITE(3523), nullptr, uint32_t(0)); });
(void)f457(Value((R3_10177 * 0.2)), ({ const Value t5502[] = {TX(225)}; call(T4_10153, undefined, t5502, uint32_t(1)); }), c2_10146, x_10149, r_10150);
}
}
}
return undefined;
}
// at14 25293
Value f545(double q2_10936, double d_10937, Value hx7_10830, Value ls_10832, Value lc_10833, Value h4_10829) { 
return listed({({ Value t7439 = add(hx7_10830, Value((num(ls_10832) * q2_10936))); add(t7439, Value((num(lc_10833) * d_10937))); }), Value(({ Value t7440 = add(h4_10829, Value((num(lc_10833) * q2_10936))); (num(t7440) - (num(ls_10832) * d_10937)); }))});
}
// head 25362
Value f553(Value K_10954, Value o_10955, double R3_10956, Value skin3_10957, Value tint4_10958) { Globals& G = *now_; 
const Value t7479 = K_10954; needObject(t7479); Value c2_10959 = get(t7479, NM(128), SITE(5080)); Value w_10960 = get(t7479, NM(4), SITE(5081)); Value line8_10961 = get(t7479, NM(48), SITE(5082)); Value disc_10962 = get(t7479, NM(231), SITE(5083)); Value area5_10963 = get(t7479, NM(245), SITE(5084)); Value hair_10964 = ({ const Value t7481 = ({ const Value t7480 = get(o_10955, NM(644), SITE(5085)); truthy(t7480) ? t7480 : tint4_10958; }); ({ const Value t7482[] = {({ const Value t7483 = get(o_10955, NM(132), SITE(5086)); truthy(t7483) ? t7483 : TX(79); })}; call(t7481, undefined, t7482, uint32_t(1)); }); }); Value hc_10965 = ({ const Value t7484[] = {({ const Value t7485 = get(o_10955, NM(144), SITE(5087)); truthy(t7485) ? t7485 : TX(317); })}; call(tint4_10958, undefined, t7484, uint32_t(1)); });
if (truthy(get(o_10955, NM(151), SITE(5088)))) {
{
(void)({ const Value t7486 = hair_10964; set(c2_10959, NM(25), t7486, SITE(5089)); t7486; });
(void)({ const Value t7487 = c2_10959; invoke(t7487, NM(159), SITE(5090), nullptr, uint32_t(0)); });
(void)({ const Value t7488 = c2_10959; ({ const Value t7489[] = {Value(((-R3_10956) * 0.55)), Value(((-R3_10956) * 0.75)), Value((R3_10956 * 0.62)), Value((R3_10956 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7488, NM(160), SITE(5091), t7489, uint32_t(7)); }); });
(void)({ const Value t7490 = c2_10959; invoke(t7490, NM(161), SITE(5092), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(534), SITE(5093)))) {
{
(void)({ const Value t7491 = hair_10964; set(c2_10959, NM(158), t7491, SITE(5094)); t7491; });
(void)({ const double t7492 = (R3_10956 * 0.5); set(c2_10959, NM(162), Value(t7492), SITE(5095)); t7492; });
(void)({ const Value t7493 = c2_10959; invoke(t7493, NM(159), SITE(5096), nullptr, uint32_t(0)); });
(void)({ const Value t7494 = c2_10959; ({ const Value t7495[] = {Value(((-R3_10956) * 0.8)), Value((R3_10956 * 0.3))}; invoke(t7494, NM(166), SITE(5097), t7495, uint32_t(2)); }); });
(void)({ const Value t7496 = c2_10959; ({ const Value t7497[] = {Value(((-R3_10956) * 1.9)), Value(0.0), Value(((-R3_10956) * 1.5)), Value(((-R3_10956) * 1.2))}; invoke(t7496, NM(212), SITE(5098), t7497, uint32_t(4)); }); });
(void)({ const Value t7498 = c2_10959; invoke(t7498, NM(163), SITE(5099), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(152), SITE(5100)))) {
{
(void)({ const Value t7499 = hair_10964; set(c2_10959, NM(25), t7499, SITE(5101)); t7499; });
(void)({ const Value t7500 = c2_10959; invoke(t7500, NM(159), SITE(5102), nullptr, uint32_t(0)); });
(void)({ const Value t7501 = c2_10959; ({ const Value t7502[] = {Value(((-R3_10956) * 0.5)), Value(((-R3_10956) * 0.32)), Value((R3_10956 * 0.66)), Value((R3_10956 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7501, NM(160), SITE(5103), t7502, uint32_t(7)); }); });
(void)({ const Value t7503 = c2_10959; invoke(t7503, NM(161), SITE(5104), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(153), SITE(5105)))) {
(void)({ const Value t7504[] = {Value(((-R3_10956) * 0.9)), Value((R3_10956 * 0.7)), Value((R3_10956 * 0.5)), hair_10964, Value(false)}; call(disc_10962, undefined, t7504, uint32_t(5)); });
}
bool near13_10966 = less(w_10960, Value((1.0 / G.NEAR_864)), 0); bool open11_10967 = (((!truthy(get(o_10955, NM(662), SITE(5106))) && !truthy(get(o_10955, NM(663), SITE(5107)))) && !truthy(get(o_10955, NM(664), SITE(5108)))) && !truthy(get(o_10955, NM(665), SITE(5109))));
if ((near13_10966 && open11_10967)) {
{
(void)({ const Value t7505 = c2_10959; invoke(t7505, NM(159), SITE(5110), nullptr, uint32_t(0)); });
(void)({ const Value t7506 = c2_10959; ({ const Value t7507[] = {Value((R3_10956 * 0.9)), Value((R3_10956 * 0.12))}; invoke(t7506, NM(166), SITE(5111), t7507, uint32_t(2)); }); });
(void)({ const Value t7508 = c2_10959; ({ const Value t7509[] = {Value((R3_10956 * 1.12)), Value(((-R3_10956) * 0.1)), Value((R3_10956 * 1.17)), Value(((-R3_10956) * 0.24))}; invoke(t7508, NM(212), SITE(5112), t7509, uint32_t(4)); }); });
(void)({ const Value t7510 = c2_10959; ({ const Value t7511[] = {Value((R3_10956 * 1.1)), Value(((-R3_10956) * 0.36)), Value((R3_10956 * 0.9)), Value(((-R3_10956) * 0.34))}; invoke(t7510, NM(212), SITE(5113), t7511, uint32_t(4)); }); });
(void)({ const Value t7512 = skin3_10957; set(c2_10959, NM(25), t7512, SITE(5114)); t7512; });
(void)({ const Value t7513 = c2_10959; invoke(t7513, NM(161), SITE(5115), nullptr, uint32_t(0)); });
(void)({ const Value t7514 = line8_10961; set(c2_10959, NM(158), t7514, SITE(5116)); t7514; });
(void)({ const double t7515 = (0.8 * num(w_10960)); set(c2_10959, NM(162), Value(t7515), SITE(5117)); t7515; });
(void)({ const Value t7516 = c2_10959; invoke(t7516, NM(163), SITE(5118), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7517[] = {Value(0.0), Value(0.0), Value(R3_10956), skin3_10957}; call(disc_10962, undefined, t7517, uint32_t(4)); });
if ((near13_10966 && open11_10967)) {
{
(void)({ const Value t7518 = c2_10959; invoke(t7518, NM(159), SITE(5119), nullptr, uint32_t(0)); });
(void)({ const Value t7519 = c2_10959; ({ const Value t7520[] = {Value((R3_10956 * 0.92)), Value((R3_10956 * 0.02))}; invoke(t7519, NM(166), SITE(5120), t7520, uint32_t(2)); }); });
(void)({ const Value t7521 = c2_10959; ({ const Value t7522[] = {Value((R3_10956 * 0.92)), Value(((-R3_10956) * 0.3))}; invoke(t7521, NM(165), SITE(5121), t7522, uint32_t(2)); }); });
(void)({ const Value t7523 = skin3_10957; set(c2_10959, NM(158), t7523, SITE(5122)); t7523; });
(void)({ const double t7524 = (R3_10956 * 0.16); set(c2_10959, NM(162), Value(t7524), SITE(5123)); t7524; });
(void)({ const Value t7525 = c2_10959; invoke(t7525, NM(163), SITE(5124), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10955, NM(666), SITE(5125)))) {
{
(void)({ const Value t7526 = hair_10964; set(c2_10959, NM(25), t7526, SITE(5126)); t7526; });
(void)({ const Value t7527 = c2_10959; invoke(t7527, NM(159), SITE(5127), nullptr, uint32_t(0)); });
(void)({ const Value t7528 = c2_10959; ({ const Value t7529[] = {Value((-0.01)), Value(0.01), Value((R3_10956 * 1.07)), Value(0.35), ({ Value t7533 = G.PI3_851; add(t7533, Value((truthy(({ const Value t7532 = ({ const Value t7531 = ({ const Value t7530 = get(o_10955, NM(151), SITE(5128)); truthy(t7530) ? t7530 : get(o_10955, NM(153), SITE(5129)); }); truthy(t7531) ? t7531 : get(o_10955, NM(534), SITE(5130)); }); truthy(t7532) ? t7532 : get(o_10955, NM(152), SITE(5131)); })) ? 0.75 : 0.55))); })}; invoke(t7528, NM(175), SITE(5132), t7529, uint32_t(5)); }); });
(void)({ const Value t7534 = c2_10959; invoke(t7534, NM(161), SITE(5133), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7535 = hair_10964; set(c2_10959, NM(158), t7535, SITE(5134)); t7535; });
(void)({ const double t7536 = (R3_10956 * 0.3); set(c2_10959, NM(162), Value(t7536), SITE(5135)); t7536; });
(void)({ const Value t7537 = c2_10959; invoke(t7537, NM(159), SITE(5136), nullptr, uint32_t(0)); });
(void)({ const Value t7538 = c2_10959; ({ const Value t7539[] = {Value(0.0), Value(0.0), Value((R3_10956 * 0.92)), Value((num(G.PI3_851) * 0.8)), Value((num(G.PI3_851) * 1.2))}; invoke(t7538, NM(175), SITE(5137), t7539, uint32_t(5)); }); });
(void)({ const Value t7540 = c2_10959; invoke(t7540, NM(163), SITE(5138), nullptr, uint32_t(0)); });
}
}
if ((near13_10966 && open11_10967)) {
{
double y_10969 = (truthy(get(o_10955, NM(143), SITE(5139))) ? (-0.13) : 0.06); Value dark5_10970 = TX(325); bool shut3_10971 = (Jmod(num(add(get(K_10954, NM(123), SITE(5140)), Value((R3_10956 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_10955, NM(151), SITE(5141))) && !truthy(get(o_10955, NM(152), SITE(5142)))) && !equal(get(o_10955, NM(143), SITE(5143)), Value(8.0)))) {
{
(void)({ const Value t7541 = c2_10959; invoke(t7541, NM(159), SITE(5144), nullptr, uint32_t(0)); });
(void)({ const Value t7542 = c2_10959; ({ const Value t7543[] = {Value(((-R3_10956) * 0.1)), Value(((-R3_10956) * 0.2)), Value((R3_10956 * 0.14)), Value((R3_10956 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU15_845)}; invoke(t7542, NM(160), SITE(5145), t7543, uint32_t(7)); }); });
(void)({ const Value t7544 = skin3_10957; set(c2_10959, NM(25), t7544, SITE(5146)); t7544; });
(void)({ const Value t7545 = c2_10959; invoke(t7545, NM(161), SITE(5147), nullptr, uint32_t(0)); });
(void)({ const Value t7546 = line8_10961; set(c2_10959, NM(158), t7546, SITE(5148)); t7546; });
(void)({ const double t7547 = (0.8 * num(w_10960)); set(c2_10959, NM(162), Value(t7547), SITE(5149)); t7547; });
(void)({ const Value t7548 = c2_10959; invoke(t7548, NM(163), SITE(5150), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10955, NM(667), SITE(5151)))) {
{
if (!shut3_10971) {
{
(void)({ const Value t7549 = c2_10959; invoke(t7549, NM(159), SITE(5152), nullptr, uint32_t(0)); });
(void)({ const Value t7550 = c2_10959; ({ const Value t7551[] = {Value((R3_10956 * 0.64)), Value((R3_10956 * y_10969)), Value((R3_10956 * 0.13)), Value((R3_10956 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7550, NM(160), SITE(5153), t7551, uint32_t(7)); }); });
(void)({ const Value t7553 = ({ const Value t7552[] = {TX(326)}; call(tint4_10958, undefined, t7552, uint32_t(1)); }); set(c2_10959, NM(25), t7553, SITE(5154)); t7553; });
(void)({ const Value t7554 = c2_10959; invoke(t7554, NM(161), SITE(5155), nullptr, uint32_t(0)); });
(void)({ const Value t7555 = c2_10959; invoke(t7555, NM(159), SITE(5156), nullptr, uint32_t(0)); });
(void)({ const Value t7556 = c2_10959; ({ const Value t7557[] = {Value((R3_10956 * 0.69)), Value((R3_10956 * y_10969)), Value((R3_10956 * 0.07)), Value(0.0), Value(G.TAU15_845)}; invoke(t7556, NM(175), SITE(5157), t7557, uint32_t(5)); }); });
(void)({ const Value t7558 = TX(327); set(c2_10959, NM(25), t7558, SITE(5158)); t7558; });
(void)({ const Value t7559 = c2_10959; invoke(t7559, NM(161), SITE(5159), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7560 = c2_10959; invoke(t7560, NM(159), SITE(5160), nullptr, uint32_t(0)); });
(void)({ const Value t7561 = c2_10959; ({ const Value t7562[] = {Value((R3_10956 * 0.5)), Value((R3_10956 * (y_10969 + (shut3_10971 ? 0.0 : 0.09))))}; invoke(t7561, NM(166), SITE(5161), t7562, uint32_t(2)); }); });
(void)({ const Value t7563 = c2_10959; ({ const Value t7564[] = {Value((R3_10956 * 0.64)), Value((R3_10956 * (y_10969 + (shut3_10971 ? (-0.03) : 0.13)))), Value((R3_10956 * 0.8)), Value((R3_10956 * (y_10969 + (shut3_10971 ? 0.0 : 0.06))))}; invoke(t7563, NM(212), SITE(5162), t7564, uint32_t(4)); }); });
(void)({ const Value t7565 = dark5_10970; set(c2_10959, NM(158), t7565, SITE(5163)); t7565; });
(void)({ const double t7566 = (R3_10956 * 0.045); set(c2_10959, NM(162), Value(t7566), SITE(5164)); t7566; });
(void)({ const Value t7567 = c2_10959; invoke(t7567, NM(163), SITE(5165), nullptr, uint32_t(0)); });
(void)({ const Value t7568 = c2_10959; invoke(t7568, NM(159), SITE(5166), nullptr, uint32_t(0)); });
(void)({ const Value t7569 = c2_10959; ({ const Value t7570[] = {Value((R3_10956 * 0.46)), Value((R3_10956 * (y_10969 + 0.24)))}; invoke(t7569, NM(166), SITE(5167), t7570, uint32_t(2)); }); });
(void)({ const Value t7571 = c2_10959; ({ const Value t7572[] = {Value((R3_10956 * 0.64)), Value((R3_10956 * (y_10969 + 0.33))), Value((R3_10956 * 0.84)), Value((R3_10956 * (y_10969 + 0.24)))}; invoke(t7571, NM(212), SITE(5168), t7572, uint32_t(4)); }); });
(void)({ const Value t7573 = hair_10964; set(c2_10959, NM(158), t7573, SITE(5169)); t7573; });
(void)({ const double t7574 = (R3_10956 * 0.08); set(c2_10959, NM(162), Value(t7574), SITE(5170)); t7574; });
(void)({ const Value t7575 = c2_10959; invoke(t7575, NM(163), SITE(5171), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10955, NM(139), SITE(5172)))) {
{
(void)({ const Value t7576 = c2_10959; invoke(t7576, NM(159), SITE(5173), nullptr, uint32_t(0)); });
(void)({ const Value t7577 = c2_10959; ({ const Value t7578[] = {Value((R3_10956 * 0.56)), Value(((-R3_10956) * 0.55))}; invoke(t7577, NM(166), SITE(5174), t7578, uint32_t(2)); }); });
(void)({ const Value t7579 = c2_10959; ({ const Value t7580[] = {Value((R3_10956 * 0.7)), Value(((-R3_10956) * 0.59)), Value((R3_10956 * 0.82)), Value(((-R3_10956) * 0.53))}; invoke(t7579, NM(212), SITE(5175), t7580, uint32_t(4)); }); });
(void)({ const Value t7581 = dark5_10970; set(c2_10959, NM(158), t7581, SITE(5176)); t7581; });
(void)({ const double t7582 = (R3_10956 * 0.055); set(c2_10959, NM(162), Value(t7582), SITE(5177)); t7582; });
(void)({ const Value t7583 = c2_10959; invoke(t7583, NM(163), SITE(5178), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_10955, NM(139), SITE(5179)))) {
{
(void)({ const Value t7584 = hair_10964; set(c2_10959, NM(25), t7584, SITE(5180)); t7584; });
(void)({ const Value t7585 = c2_10959; invoke(t7585, NM(159), SITE(5181), nullptr, uint32_t(0)); });
(void)({ const Value t7586 = c2_10959; ({ const Value t7587[] = {Value((R3_10956 * 0.1)), Value(((-R3_10956) * 0.1)), Value((R3_10956 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t7586, NM(175), SITE(5182), t7587, uint32_t(5)); }); });
(void)({ const Value t7588 = c2_10959; invoke(t7588, NM(161), SITE(5183), nullptr, uint32_t(0)); });
if (less(get(o_10955, NM(139), SITE(5184)), Value(1.0), 1)) {
(void)({ const Value t7589[] = {listed({listed({Value((R3_10956 * 0.9)), Value(((-R3_10956) * 0.4))}), listed({Value((R3_10956 * 0.5)), Value(((-R3_10956) * 2.4))}), listed({Value(((-R3_10956) * 0.1)), Value(((-R3_10956) * 0.9))})}), hair_10964, Value(false)}; call(area5_10963, undefined, t7589, uint32_t(3)); });
}
}
}
if (truthy(get(o_10955, NM(667), SITE(5185)))) {
{
(void)({ const Value t7590 = TX(328); set(c2_10959, NM(158), t7590, SITE(5186)); t7590; });
(void)({ const double t7591 = (R3_10956 * 0.34); set(c2_10959, NM(162), Value(t7591), SITE(5187)); t7591; });
(void)({ const Value t7592 = c2_10959; invoke(t7592, NM(159), SITE(5188), nullptr, uint32_t(0)); });
(void)({ const Value t7593 = c2_10959; ({ const Value t7594[] = {Value((R3_10956 * 0.25)), Value((R3_10956 * 0.18))}; invoke(t7593, NM(166), SITE(5189), t7594, uint32_t(2)); }); });
(void)({ const Value t7595 = c2_10959; ({ const Value t7596[] = {Value((R3_10956 * 0.95)), Value((R3_10956 * 0.18))}; invoke(t7595, NM(165), SITE(5190), t7596, uint32_t(2)); }); });
(void)({ const Value t7597 = c2_10959; invoke(t7597, NM(163), SITE(5191), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(668), SITE(5192)))) {
{
(void)({ const Value t7598 = hair_10964; set(c2_10959, NM(158), t7598, SITE(5193)); t7598; });
(void)({ const double t7599 = (R3_10956 * 0.3); set(c2_10959, NM(162), Value(t7599), SITE(5194)); t7599; });
(void)({ const Value t7600 = c2_10959; invoke(t7600, NM(159), SITE(5195), nullptr, uint32_t(0)); });
(void)({ const Value t7601 = c2_10959; ({ const Value t7602[] = {Value((R3_10956 * 0.5)), Value(((-R3_10956) * 0.35))}; invoke(t7601, NM(166), SITE(5196), t7602, uint32_t(2)); }); });
(void)({ const Value t7603 = c2_10959; ({ const Value t7604[] = {Value((R3_10956 * 1.05)), Value(((-R3_10956) * 0.42))}; invoke(t7603, NM(165), SITE(5197), t7604, uint32_t(2)); }); });
(void)({ const Value t7605 = c2_10959; invoke(t7605, NM(163), SITE(5198), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(663), SITE(5199)))) {
{
(void)({ const Value t7607 = ({ const Value t7606[] = {TX(329)}; call(tint4_10958, undefined, t7606, uint32_t(1)); }); set(c2_10959, NM(25), t7607, SITE(5200)); t7607; });
(void)({ const Value t7608 = line8_10961; set(c2_10959, NM(158), t7608, SITE(5201)); t7608; });
(void)({ const double t7609 = (0.7 * num(w_10960)); set(c2_10959, NM(162), Value(t7609), SITE(5202)); t7609; });
(void)({ const Value t7610 = c2_10959; invoke(t7610, NM(159), SITE(5203), nullptr, uint32_t(0)); });
(void)({ const Value t7611 = c2_10959; ({ const Value t7612[] = {Value(((-R3_10956) * 0.2)), Value((R3_10956 * 1.2))}; invoke(t7611, NM(166), SITE(5204), t7612, uint32_t(2)); }); });
(void)({ const Value t7613 = c2_10959; ({ const Value t7614[] = {Value((R3_10956 * 0.9)), Value((R3_10956 * 1.05))}; invoke(t7613, NM(165), SITE(5205), t7614, uint32_t(2)); }); });
(void)({ const Value t7615 = c2_10959; ({ const Value t7616[] = {Value((R3_10956 * 1.35)), Value(((-R3_10956) * 0.2))}; invoke(t7615, NM(165), SITE(5206), t7616, uint32_t(2)); }); });
(void)({ const Value t7617 = c2_10959; ({ const Value t7618[] = {Value((R3_10956 * 0.8)), Value(((-R3_10956) * 1.45))}; invoke(t7617, NM(165), SITE(5207), t7618, uint32_t(2)); }); });
(void)({ const Value t7619 = c2_10959; ({ const Value t7620[] = {Value(((-R3_10956) * 0.1)), Value(((-R3_10956) * 0.8))}; invoke(t7619, NM(165), SITE(5208), t7620, uint32_t(2)); }); });
(void)({ const Value t7621 = c2_10959; invoke(t7621, NM(164), SITE(5209), nullptr, uint32_t(0)); });
(void)({ const Value t7622 = c2_10959; invoke(t7622, NM(161), SITE(5210), nullptr, uint32_t(0)); });
(void)({ const Value t7623 = c2_10959; invoke(t7623, NM(163), SITE(5211), nullptr, uint32_t(0)); });
(void)({ const Value t7624 = TX(330); set(c2_10959, NM(25), t7624, SITE(5212)); t7624; });
(void)({ const Value t7625 = c2_10959; ({ const Value t7626[] = {Value((R3_10956 * 0.82)), Value((R3_10956 * 0.05)), Value((R3_10956 * 0.36)), Value((R3_10956 * 0.5))}; invoke(t7625, NM(44), SITE(5213), t7626, uint32_t(4)); }); });
}
}
if (truthy(get(o_10955, NM(665), SITE(5214)))) {
{
(void)({ const Value t7627[] = {listed({listed({Value((R3_10956 * 0.55)), Value((R3_10956 * 0.12))}), listed({Value((R3_10956 * 1.12)), Value(((-R3_10956) * 0.1))}), listed({Value((R3_10956 * 1.2)), Value(((-R3_10956) * 0.42))}), listed({Value((R3_10956 * 0.5)), Value(((-R3_10956) * 0.82))})}), ({ const Value t7628[] = {TX(331)}; call(tint4_10958, undefined, t7628, uint32_t(1)); })}; call(area5_10963, undefined, t7627, uint32_t(2)); });
(void)({ const Value t7630 = ({ const Value t7629[] = {TX(332)}; call(tint4_10958, undefined, t7629, uint32_t(1)); }); set(c2_10959, NM(158), t7630, SITE(5215)); t7630; });
(void)({ const double t7631 = (0.8 * num(w_10960)); set(c2_10959, NM(162), Value(t7631), SITE(5216)); t7631; });
(void)({ const Value t7632 = c2_10959; invoke(t7632, NM(159), SITE(5217), nullptr, uint32_t(0)); });
(void)({ const Value t7633 = c2_10959; ({ const Value t7634[] = {Value((R3_10956 * 0.5)), Value(((-R3_10956) * 0.3))}; invoke(t7633, NM(166), SITE(5218), t7634, uint32_t(2)); }); });
(void)({ const Value t7635 = c2_10959; ({ const Value t7636[] = {Value(((-R3_10956) * 0.85)), Value((R3_10956 * 0.1))}; invoke(t7635, NM(165), SITE(5219), t7636, uint32_t(2)); }); });
(void)({ const Value t7637 = c2_10959; invoke(t7637, NM(163), SITE(5220), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(664), SITE(5221)))) {
{
(void)({ const Value t7638[] = {listed({listed({Value((R3_10956 * 0.5)), Value((R3_10956 * 0.1))}), listed({Value((R3_10956 * 1.05)), Value((R3_10956 * 0.02))}), listed({Value((R3_10956 * 1.25)), Value(((-R3_10956) * 0.5))}), listed({Value((R3_10956 * 0.4)), Value(((-R3_10956) * 0.9))})}), ({ const Value t7639[] = {TX(333)}; call(tint4_10958, undefined, t7639, uint32_t(1)); })}; call(area5_10963, undefined, t7638, uint32_t(2)); });
(void)({ const Value t7640[] = {Value((R3_10956 * 0.72)), Value(((-R3_10956) * 0.5)), Value((R3_10956 * 0.36)), ({ const Value t7641[] = {TX(334)}; call(tint4_10958, undefined, t7641, uint32_t(1)); })}; call(disc_10962, undefined, t7640, uint32_t(4)); });
(void)({ const Value t7642[] = {Value((R3_10956 * 0.72)), Value(((-R3_10956) * 0.5)), Value((R3_10956 * 0.17)), ({ const Value t7643[] = {TX(335)}; call(tint4_10958, undefined, t7643, uint32_t(1)); }), Value(false)}; call(disc_10962, undefined, t7642, uint32_t(5)); });
}
}
if (truthy(get(o_10955, NM(662), SITE(5222)))) {
{
(void)({ const Value t7644 = TX(336); set(c2_10959, NM(25), t7644, SITE(5223)); t7644; });
(void)({ const Value t7645 = c2_10959; invoke(t7645, NM(159), SITE(5224), nullptr, uint32_t(0)); });
(void)({ const Value t7646 = c2_10959; ({ const Value t7647[] = {Value(0.0), Value(0.0), Value((R3_10956 * 1.1)), Value(0.0), Value(G.TAU15_845)}; invoke(t7646, NM(175), SITE(5225), t7647, uint32_t(5)); }); });
(void)({ const Value t7648 = c2_10959; invoke(t7648, NM(161), SITE(5226), nullptr, uint32_t(0)); });
(void)({ const Value t7649 = skin3_10957; set(c2_10959, NM(25), t7649, SITE(5227)); t7649; });
(void)({ const Value t7650 = c2_10959; ({ const Value t7651[] = {Value((R3_10956 * 0.3)), Value((R3_10956 * 0.05)), Value((R3_10956 * 0.8)), Value((R3_10956 * 0.35))}; invoke(t7650, NM(44), SITE(5228), t7651, uint32_t(4)); }); });
}
}
if (truthy(get(o_10955, NM(669), SITE(5229)))) {
{
bool u_10972 = less(get(o_10955, NM(669), SITE(5230)), Value(1.0), 1);
(void)({ const Value t7652 = TX(337); set(c2_10959, NM(158), t7652, SITE(5231)); t7652; });
(void)({ const Value t7654 = ({ const Value t7653[] = {Value((R3_10956 * 0.22)), Value((1.1 * num(w_10960)))}; call(G.max2_849, undefined, t7653, uint32_t(2)); }); set(c2_10959, NM(162), t7654, SITE(5232)); t7654; });
(void)({ const Value t7655 = c2_10959; invoke(t7655, NM(159), SITE(5233), nullptr, uint32_t(0)); });
if (u_10972) {
(void)({ const Value t7656 = c2_10959; ({ const Value t7657[] = {Value(0.0), Value(0.0), Value((R3_10956 * 1.14)), Value(0.25), Value((num(G.PI3_851) * 0.97))}; invoke(t7656, NM(175), SITE(5234), t7657, uint32_t(5)); }); });
} else {
(void)({ const Value t7658 = c2_10959; ({ const Value t7659[] = {Value((R3_10956 * 0.05)), Value(((-R3_10956) * 1.35)), Value((R3_10956 * 0.75)), Value((num(G.PI3_851) * 0.95)), Value((G.TAU15_845 * 0.99))}; invoke(t7658, NM(175), SITE(5235), t7659, uint32_t(5)); }); });
}
(void)({ const Value t7660 = c2_10959; invoke(t7660, NM(163), SITE(5236), nullptr, uint32_t(0)); });
(void)({ const Value t7661[] = {Value((u_10972 ? ((-R3_10956) * 0.22) : ((-R3_10956) * 0.55))), Value((u_10972 ? ((-R3_10956) * 0.06) : ((-R3_10956) * 1.45))), Value((R3_10956 * 0.36)), TX(337)}; call(disc_10962, undefined, t7661, uint32_t(4)); });
}
}
Value H6_10968 = get(o_10955, NM(143), SITE(5237));
if (!truthy(H6_10968)) {
return undefined;
}
(void)({ const Value t7662 = hc_10965; set(c2_10959, NM(25), t7662, SITE(5238)); t7662; });
(void)({ const Value t7663 = line8_10961; set(c2_10959, NM(158), t7663, SITE(5239)); t7663; });
(void)({ const double t7664 = (0.7 * num(w_10960)); set(c2_10959, NM(162), Value(t7664), SITE(5240)); t7664; });
(void)({ const Value t7665 = c2_10959; invoke(t7665, NM(159), SITE(5241), nullptr, uint32_t(0)); });
if ((equal(H6_10968, Value(5.0)) || equal(H6_10968, Value(9.0)))) {
{
double W8_10973 = (equal(H6_10968, Value(9.0)) ? 3.1 : 2.05); double T4_10974 = (equal(H6_10968, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t7666 = c2_10959; ({ const Value t7667[] = {Value(((-R3_10956) * W8_10973)), Value((R3_10956 * 0.75))}; invoke(t7666, NM(166), SITE(5242), t7667, uint32_t(2)); }); });
(void)({ const Value t7668 = c2_10959; ({ const Value t7669[] = {Value(((-R3_10956) * 1.2)), Value((R3_10956 * 0.35)), Value(0.0), Value((R3_10956 * 0.4))}; invoke(t7668, NM(212), SITE(5243), t7669, uint32_t(4)); }); });
(void)({ const Value t7670 = c2_10959; ({ const Value t7671[] = {Value((R3_10956 * 1.2)), Value((R3_10956 * 0.35)), Value((R3_10956 * W8_10973)), Value((R3_10956 * 0.75))}; invoke(t7670, NM(212), SITE(5244), t7671, uint32_t(4)); }); });
(void)({ const Value t7672 = c2_10959; ({ const Value t7673[] = {Value((R3_10956 * 1.2)), Value((R3_10956 * 0.7)), Value((R3_10956 * 0.8)), Value((R3_10956 * 0.75))}; invoke(t7672, NM(212), SITE(5245), t7673, uint32_t(4)); }); });
(void)({ const Value t7674 = c2_10959; ({ const Value t7675[] = {Value((R3_10956 * 0.55)), Value((R3_10956 * T4_10974))}; invoke(t7674, NM(165), SITE(5246), t7675, uint32_t(2)); }); });
(void)({ const Value t7676 = c2_10959; ({ const Value t7677[] = {Value(0.0), Value((R3_10956 * (T4_10974 - 0.25))), Value(((-R3_10956) * 0.55)), Value((R3_10956 * T4_10974))}; invoke(t7676, NM(212), SITE(5247), t7677, uint32_t(4)); }); });
(void)({ const Value t7678 = c2_10959; ({ const Value t7679[] = {Value(((-R3_10956) * 0.8)), Value((R3_10956 * 0.75))}; invoke(t7678, NM(165), SITE(5248), t7679, uint32_t(2)); }); });
(void)({ const Value t7680 = c2_10959; invoke(t7680, NM(164), SITE(5249), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10968, Value(6.0))) {
{
(void)({ const Value t7681 = c2_10959; ({ const Value t7682[] = {Value(((-R3_10956) * 2.0)), Value((R3_10956 * 0.2))}; invoke(t7681, NM(166), SITE(5250), t7682, uint32_t(2)); }); });
(void)({ const Value t7683 = c2_10959; ({ const Value t7684[] = {Value(0.0), Value((R3_10956 * 1.75))}; invoke(t7683, NM(165), SITE(5251), t7684, uint32_t(2)); }); });
(void)({ const Value t7685 = c2_10959; ({ const Value t7686[] = {Value((R3_10956 * 2.0)), Value((R3_10956 * 0.2))}; invoke(t7685, NM(165), SITE(5252), t7686, uint32_t(2)); }); });
(void)({ const Value t7687 = c2_10959; invoke(t7687, NM(164), SITE(5253), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10968, Value(7.0))) {
{
(void)({ const Value t7688 = c2_10959; ({ const Value t7689[] = {Value(0.0), Value((R3_10956 * 0.7)), Value((R3_10956 * 1.25)), Value((R3_10956 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7688, NM(160), SITE(5254), t7689, uint32_t(7)); }); });
}
} else {
if (equal(H6_10968, Value(8.0))) {
{
(void)({ const Value t7690 = c2_10959; ({ const Value t7691[] = {Value((-0.01)), Value(0.01), Value((R3_10956 * 1.13)), Value(0.3), add(G.PI3_851, Value(1.1))}; invoke(t7690, NM(175), SITE(5255), t7691, uint32_t(5)); }); });
(void)({ const Value t7692 = c2_10959; ({ const Value t7693[] = {Value(((-R3_10956) * 0.9)), Value(((-R3_10956) * 1.5))}; invoke(t7692, NM(165), SITE(5256), t7693, uint32_t(2)); }); });
(void)({ const Value t7694 = c2_10959; invoke(t7694, NM(164), SITE(5257), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10968, Value(4.0))) {
{
(void)({ const Value t7695 = c2_10959; ({ const Value t7696[] = {Value(0.0), Value((R3_10956 * 0.1)), Value((R3_10956 * 1.25)), Value((-0.35)), add(G.PI3_851, Value(0.3))}; invoke(t7695, NM(175), SITE(5258), t7696, uint32_t(5)); }); });
(void)({ const Value t7697 = c2_10959; invoke(t7697, NM(164), SITE(5259), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t7698 = c2_10959; ({ const Value t7699[] = {Value(0.0), Value(0.02), Value((R3_10956 * 1.08)), Value(0.0), G.PI3_851}; invoke(t7698, NM(175), SITE(5260), t7699, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t7700 = c2_10959; invoke(t7700, NM(161), SITE(5261), nullptr, uint32_t(0)); });
if (equal(H6_10968, Value(2.0))) {
(void)({ const Value t7701 = c2_10959; ({ const Value t7702[] = {Value(((-R3_10956) * 1.8)), Value(0.02), Value((R3_10956 * 3.6)), Value(0.035)}; invoke(t7701, NM(44), SITE(5262), t7702, uint32_t(4)); }); });
}
if (equal(H6_10968, Value(1.0))) {
(void)({ const Value t7703 = c2_10959; ({ const Value t7704[] = {Value(0.0), Value(0.02), Value((R3_10956 * 1.8)), Value(0.03)}; invoke(t7703, NM(44), SITE(5263), t7704, uint32_t(4)); }); });
}
if (equal(H6_10968, Value(3.0))) {
{
(void)({ const Value t7705 = c2_10959; invoke(t7705, NM(159), SITE(5264), nullptr, uint32_t(0)); });
(void)({ const Value t7706 = c2_10959; ({ const Value t7707[] = {Value(0.0), Value((R3_10956 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU15_845)}; invoke(t7706, NM(175), SITE(5265), t7707, uint32_t(5)); }); });
(void)({ const Value t7708 = c2_10959; invoke(t7708, NM(161), SITE(5266), nullptr, uint32_t(0)); });
}
}
if ((less(H6_10968, Value(3.0), 1) && less(w_10960, Value(0.12), 0))) {
(void)({ const Value t7709 = c2_10959; invoke(t7709, NM(163), SITE(5267), nullptr, uint32_t(0)); });
}
if ((near13_10966 && equal(H6_10968, Value(3.0)))) {
{
(void)({ const Value t7710 = c2_10959; invoke(t7710, NM(159), SITE(5268), nullptr, uint32_t(0)); });
(void)({ const Value t7711 = c2_10959; ({ const Value t7712[] = {Value(0.0), Value(0.02), Value((R3_10956 * 1.08)), Value(0.0), G.PI3_851}; invoke(t7711, NM(175), SITE(5269), t7712, uint32_t(5)); }); });
(void)({ const Value t7713 = c2_10959; invoke(t7713, NM(164), SITE(5270), nullptr, uint32_t(0)); });
(void)({ const Value t7714 = c2_10959; invoke(t7714, NM(163), SITE(5271), nullptr, uint32_t(0)); });
(void)({ const Value t7715 = c2_10959; ({ const Value t7716[] = {Value(((-R3_10956) * 1.14)), Value(((-R3_10956) * 0.06)), Value((R3_10956 * 2.28)), Value((R3_10956 * 0.34))}; invoke(t7715, NM(44), SITE(5272), t7716, uint32_t(4)); }); });
(void)({ const Value t7717 = c2_10959; ({ const Value t7718[] = {Value(((-R3_10956) * 1.14)), Value(((-R3_10956) * 0.06)), Value((R3_10956 * 2.28)), Value((R3_10956 * 0.34))}; invoke(t7717, NM(361), SITE(5273), t7718, uint32_t(4)); }); });
}
}
return undefined;
}
// rect 25585
Value f555(Value a2_10998, Value b_10999, double W8_11000, double H6_11001, Value col_11002, Value ink_11003, Value area5_10986) { if (missing(ink_11003)) ink_11003 = Value(true); 
return ({ const Value t7727[] = {listed({listed({a2_10998, b_10999}), listed({add(a2_10998, Value(W8_11000)), b_10999}), listed({add(a2_10998, Value(W8_11000)), add(b_10999, Value(H6_11001))}), listed({a2_10998, add(b_10999, Value(H6_11001))})}), col_11002, ink_11003}; call(area5_10986, undefined, t7727, uint32_t(3)); });
}
// function 29897
Value w775(const Call& c) { (void)c;     Value v_12225 = c[0]; 
return Value((num(v_12225) * 0.86));
}
// restFront 30956
Value f849(Value K_12626, Value i_12627) { Globals& G = *now_; 
const Value t13247 = K_12626; needObject(t13247); Value c2_12628 = get(t13247, NM(128), SITE(8523)); Value world_12629 = get(t13247, NM(119), SITE(8524)); Value css12_12630 = get(t13247, NM(233), SITE(8525)); Value mixc16_12631 = get(t13247, NM(234), SITE(8526)); Value L3_12632 = get(t13247, NM(171), SITE(8527)); Value dz_12633 = get(t13247, NM(285), SITE(8528)); Value line8_12634 = get(t13247, NM(48), SITE(8529)); Value ink_12635 = ({ const Value t13248[] = {({ const Value t13249[] = {line8_12634, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12631, undefined, t13249, uint32_t(3)); }), Value(0.9)}; call(css12_12630, undefined, t13248, uint32_t(2)); }); Value box10_12636 = f807(K_12626, i_12627, ink_12635, undefined); Value out10_12637 = Value(array()); Value look7_12638 = ({ Obj* t13250 = object(3); copyInto(t13250, ({ const Value t13251[] = {world_12629, i_12627}; call(G.lookOf3_1091, undefined, t13251, uint32_t(2)); })); t13250->put(NM(243), get(K_12626, NM(332), SITE(8530))); t13250->put(NM(889), ({ const Value t13252[] = {get(L3_12632, NM(78), SITE(8531)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13253 = (0.2 + (0.16 * num(get(L3_12632, NM(325), SITE(8532))))); (t13253 + (0.64 * num(get(L3_12632, NM(263), SITE(8533))))); }))}; call(mixc16_12631, undefined, t13252, uint32_t(3)); })); Value{t13250}; }); Value P14_12639 = ({ const Value t13254[] = {K_12626}; call(G.paintOf_1094, undefined, t13254, uint32_t(1)); }); Value r_12640 = Value(function(w850, "r", 1, {i_12627}, 2)); Value n3_12641 = get(L3_12632, NM(203), SITE(8534));
Value warm15_12644 = Value(function(w857, "warm15", 0, {css12_12630, n3_12641}, 2));
(void)({ Value t13255 = get(G.WC_1085, NM(108), SITE(8535)); double t13256 = (num(get(G.WC_1085, NM(95), SITE(8536))) - 1.0); Value t13257 = add(get(G.WC_1085, NM(96), SITE(8537)), Value(1.0)); f853(TX(660), t13255, t13256, t13257, 8.0, Value(function(w858, "", 2, {look7_12638, P14_12639, warm15_12644, i_12627}, 2)), 3.2, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
(void)({ const Value t13258 = G.TABLES_1082; ({ const Value t13259[] = {Value(function(w859, "", 2, {look7_12638, P14_12639, r_12640, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635}, 2))}; invoke(t13258, NM(21), SITE(8538), t13259, uint32_t(1)); }); });
(void)({ const Value t13260 = G.LAMPS3_1086; ({ const Value t13261[] = {Value(function(w863, "", 2, {P14_12639, css12_12630, mixc16_12631, n3_12641, c2_12628, look7_12638, K_12626, box10_12636, out10_12637}, 2))}; invoke(t13260, NM(21), SITE(8539), t13261, uint32_t(1)); }); });
(void)({ double t13262 = (G.BIN_1087 - 0.4); double t13263 = (G.BIN_1087 + 1.2); f851(24.5, t13262, Value(t13263), Value(function(w865, "", 1, {P14_12639}, 2)), box10_12636, out10_12637, c2_12628); });
(void)({ double t13264 = (G.BOARD_1088 - 1.4); double t13265 = (G.BOARD_1088 + 1.4); f853(TX(661), Value(25.4), t13264, Value(t13265), 4.0, Value(function(w866, "", 2, {look7_12638, P14_12639, r_12640}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
(void)({ double t13266 = (G.SCOPE_1089 - 0.6); double t13267 = (G.SCOPE_1089 + 0.6); f851(27.4, t13266, Value(t13267), Value(function(w867, "", 1, {P14_12639}, 2)), box10_12636, out10_12637, c2_12628); });
if (truthy(get(look7_12638, NM(890), SITE(8540)))) {
(void)f851(26.6, (-24.5), Value((-17.0)), Value(function(w868, "", 1, {K_12626, P14_12639, r_12640}, 2)), box10_12636, out10_12637, c2_12628);
}
if (truthy(get(look7_12638, NM(565), SITE(8541)))) {
(void)f851(26.6, (-25.0), Value((-16.8)), Value(function(w869, "", 1, {look7_12638, K_12626, P14_12639, r_12640}, 2)), box10_12636, out10_12637, c2_12628);
}
if (truthy(get(look7_12638, NM(891), SITE(8542)))) {
(void)f851(27.6, (-16.0), Value(6.0), Value(function(w870, "", 1, {P14_12639}, 2)), box10_12636, out10_12637, c2_12628);
}
Value kinds4_12645 = (truthy(get(look7_12638, NM(219), SITE(8550))) ? ({ const Value t13268 = get(look7_12638, NM(219), SITE(8543)); ({ const Value t13269[] = {Value(function(w871, "", 1, {K_12626}, 2))}; invoke(t13268, NM(52), SITE(8544), t13269, uint32_t(1)); }); }) : (truthy(({ Value t13275; t13275 = ({ const Value t13277 = ({ Value t13276 = get(K_12626, NM(372), SITE(8547)); element(t13276, get(K_12626, NM(373), SITE(8548))); }); if (t13277.none()) goto L13274; get(t13277, NM(892), SITE(8549)); }); L13274: t13275; })) ? ({ const Value t13272 = ({ const Value t13270 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t13271[] = {Value(function(w872, "", 2, {K_12626, r_12640, i_12627}, 2))}; invoke(t13270, NM(16), SITE(8545), t13271, uint32_t(1)); }); }); ({ const Value t13273[] = {Value(function(w873, "", 1, {K_12626}, 2))}; invoke(t13272, NM(52), SITE(8546), t13273, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_12645, SITE(8551)))) {
(void)({ const Value t13278 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t13279[] = {Value(function(w874, "", 2, {r_12640, look7_12638, kinds4_12645, K_12626, i_12627, box10_12636, out10_12637, c2_12628, ink_12635}, 2))}; invoke(t13278, NM(21), SITE(8552), t13279, uint32_t(1)); }); });
}
return out10_12637;
}
// function 31198
Value w893(const Call& c) { (void)c;     Value y_12831 = c[0]; 
return listed({listed({Value((-19.2)), y_12831}), listed({Value((-18.65)), y_12831})});
}
// function 31502
static Sleeper g903(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12866 = c.fn->held_()[0]; const Value g_12868 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14059 = S37_12866; ({ const Value t14060[] = {({ const Value t14061 = S37_12866; ({ const Value t14062[] = {Value(4.0), Value(8.0)}; invoke(t14061, NM(115), SITE(8923), t14062, uint32_t(2)); }); })}; invoke(t14059, NM(856), SITE(8924), t14060, uint32_t(1)); }); })});
(void)({ const double t14063 = 0.0; set(g_12868, NM(761), Value(t14063), SITE(8925)); t14063; });
(void)({ const double t14064 = 1.0; set(g_12868, NM(91), Value(t14064), SITE(8926)); t14064; });
(void)(co_await Each{({ const Value t14065 = S37_12866; ({ const Value t14066[] = {Value(3.0)}; invoke(t14065, NM(856), SITE(8927), t14066, uint32_t(1)); }); })});
(void)({ const Value t14067 = ({ 0.0; undefined; }); set(g_12868, NM(91), t14067, SITE(8928)); t14067; });
(void)({ const double t14068 = 1.0; set(g_12868, NM(761), Value(t14068), SITE(8929)); t14068; });
co_return undefined;
}
Value w903(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g903(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31732
Value w948(const Call& c) { (void)c;   const Value L3_12966 = c.fn->held_()[0];  Value a2_12971 = c[0]; Value i_12972 = c[1]; 
return ({ const Value t14584 = element(element(L3_12966, i_12972), 0.0); set(a2_12971, NM(57), t14584, SITE(9268)); t14584; });
}
// function 33990
Value w1250(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13623 = c.fn->held_()[0]; const Value k_13626 = c.fn->held_()[1]; const Value T4_13625 = c.fn->held_()[2];  Value i_13628 = c[0]; 
return ({ const Value t19321 = S37_13623; ({ const Value t19322[] = {k_13626, null, made(SHAPE(185), {({ Value t19323 = add(get(T4_13625, NM(7), SITE(12490)), Value(2.4)); add(t19323, Value((num(i_13628) * 0.5))); }), Value(({ double t19324 = (G.TZ_1084 - 0.5); (t19324 + (num(i_13628) * 0.12)); })), Value((equal(k_13626, TX(997)) ? 0.8 : 0.85))})}; invoke(t19321, NM(921), SITE(12491), t19322, uint32_t(3)); }); });
}
// function 34132
Value w1268(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13676 = c[0]; Value i_13677 = c[1]; 
return ({ const Value t19612 = a2_13676; ({ const Value t19613[] = {Value(({ double t19614 = G.BOARD_1088; (t19614 + (truthy(i_13677) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t19612, NM(918), SITE(12673), t19613, uint32_t(2)); }); });
}
// function 34497
Value w1311(const Call& c) { (void)c;     Value a2_13801 = c[0]; 
(void)({ const double t20437 = 0.0; set(a2_13801, NM(458), Value(t20437), SITE(13223)); t20437; });
(void)({ const Value t20438 = TX(61); set(a2_13801, NM(113), t20438, SITE(13224)); t20438; });
return undefined;
}
// function 34544
static Sleeper g1317(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13810 = c[0]; 
Value k_13811 = (equal(get(get(S37_13810, NM(939), SITE(13278)), NM(78), SITE(13279)), TX(53)) ? TX(696) : TX(1235)); Value o_13812 = ({ const Value t20522 = S37_13810; ({ const Value t20523[] = {TX(39), TX(12)}; invoke(t20522, NM(920), SITE(13280), t20523, uint32_t(2)); }); }); Value d_13813 = ({ const Value t20524 = S37_13810; ({ const Value t20525[] = {TX(1134), o_13812, made(SHAPE(184), {Value(false)})}; invoke(t20524, NM(921), SITE(13281), t20525, uint32_t(3)); }); }); Value l_13814 = ({ const Value t20526 = global(NM(154), SITE(13282)); ({ const Value t20527[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w1318, "", 2, {S37_13810, k_13811}, 2))}; invoke(t20526, NM(100), SITE(13283), t20527, uint32_t(2)); }); });
(void)({ const Value t20528 = o_13812; const Value t20530 = get(t20528, NM(7), SITE(13284)); const double t20531 = (num(t20530) - 6.0); set(t20528, NM(7), Value(t20531), SITE(13285)); t20531; });
(void)({ const Value t20532 = S37_13810; ({ const Value t20533[] = {k_13811, Value((-17.0)), element(l_13814, 0.0)}; invoke(t20532, NM(902), SITE(13286), t20533, uint32_t(3)); }); });
(void)({ const Value t20534 = S37_13810; ({ const Value t20535[] = {k_13811, Value((-19.0)), element(l_13814, 3.0), Value(3.0)}; invoke(t20534, NM(902), SITE(13287), t20535, uint32_t(4)); }); });
(void)({ const Value t20536 = S37_13810; ({ const Value t20537[] = {({ const Value t20538 = Value(function(w1319, "", 0, {S37_13810, k_13811, l_13814}, 0)); call(t20538, undefined, nullptr, uint32_t(0)); })}; invoke(t20536, NM(317), SITE(13288), t20537, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20539 = S37_13810; ({ Arr* t20540 = array(2); t20540->push(({ const Value t20541 = o_13812; ({ const Value t20542[] = {Value((num(get(S37_13810, NM(7), SITE(13289))) - 3.0)), Value((num(get(G.Z_1127, NM(533), SITE(13290))) - 0.4)), made(SHAPE(181), {Value(0.8)})}; invoke(t20541, NM(918), SITE(13291), t20542, uint32_t(3)); }); })); spread(t20540, ({ const Value t20543 = l_13814; ({ const Value t20544[] = {Value(function(w1320, "", 2, {S37_13810}, 2))}; invoke(t20543, NM(16), SITE(13292), t20544, uint32_t(1)); }); })); const Value t20540r = invoke(t20539, NM(270), SITE(13293), t20540->a, uint32_t(t20540->n)); keep(t20540); t20540r; }); })});
(void)({ const Value t20545[] = {S37_13810, d_13813, Value((-16.0))}; call(G.bark_1131, undefined, t20545, uint32_t(3)); });
(void)(co_await Each{({ const Value t20546 = o_13812; ({ const Value t20547[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t20546, NM(924), SITE(13294), t20547, uint32_t(2)); }); })});
co_return undefined;
}
Value w1317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34856
Value w1351(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13930 = c[0]; 
return ({ const Value t21243 = a2_13930; ({ const Value t21244[] = {Value(0.0), G.slow2_1121}; invoke(t21243, NM(924), SITE(13717), t21244, uint32_t(2)); }); });
}
// function 36561
Value w1422(const Call& c) { (void)c;   const Value S37_14162 = c.fn->held_()[0];  Value a2_14165 = c[0]; Value i_14166 = c[1]; 
return ({ const Value t22690 = a2_14165; ({ const Value t22691[] = {Value(({ double t22692 = (num(get(S37_14162, NM(7), SITE(14658))) - 1.8); (t22692 + (num(i_14166) * 1.2)); })), get(S37_14162, NM(108), SITE(14659))}; invoke(t22690, NM(918), SITE(14660), t22691, uint32_t(2)); }); });
}
// via 36842
Value f1470(Value t_14297, Value x2_14298, Value z2_14299) { 
return (less(z2_14299, Value(25.42), 1) ? listed({listed({add(t_14297, Value((less(x2_14298, t_14297, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_14297, Value((less(x2_14298, t_14297, 0) ? (-2.12) : 2.12))), z2_14299})}) : listed({listed({x2_14298, Value(24.3)})}));
}
// function 38077
Value w1488(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14424 = c.fn->held_()[0];  Value x2_14431 = c[0]; 
return ({ const Value t23558[] = {Value((1.5 - (num(({ const Value t23559[] = {Value((num(get(a2_14424, NM(7), SITE(15303))) - num(x2_14431)))}; call(G.abs7_1164, undefined, t23559, uint32_t(1)); })) / 6.0)))}; call(G.clamp6_1168, undefined, t23558, uint32_t(1)); });
}
// pic2 41150
Value f1547(Value q2_14958, double W8_14837, double H6_14838) { 
Value c2_14959 = ({ const Value t24701 = global(NM(5), SITE(16202)); ({ const Value t24702[] = {TX(18)}; invoke(t24701, NM(39), SITE(16203), t24702, uint32_t(1)); }); });
(void)({ const double t24703 = W8_14837; set(c2_14959, NM(27), Value(t24703), SITE(16204)); t24703; });
(void)({ const double t24704 = H6_14838; set(c2_14959, NM(40), Value(t24704), SITE(16205)); t24704; });
(void)({ const Value t24707 = ({ const Value t24705 = c2_14959; ({ const Value t24706[] = {TX(19)}; invoke(t24705, NM(41), SITE(16206), t24706, uint32_t(1)); }); }); ({ const Value t24708[] = {q2_14958, Value(0.0), Value(0.0)}; invoke(t24707, NM(630), SITE(16207), t24708, uint32_t(3)); }); });
return c2_14959;
}
// function 44694
Value w1627(const Call& c) { (void)c;   const Value k_15547 = c.fn->held_()[0];  Value f3_15548 = c[0]; 
return Value(equal(get(f3_15548, NM(56), SITE(16957)), k_15547));
}
// function 44815
Value w1634(const Call& c) { (void)c;     Value h4_15631 = c[0]; 
return h4_15631;
}
// put6 44830
Value f1636(Value q2_15635, Value f3_15636, Value w_15637, Value al_15638, Value base10_15591, Value ctx_15563, Value P14_15580, Value grey_15602, Value edge5_15596, Value ink_15582, double u_15589) { Globals& G = *now_; 
if (!truthy(q2_15635)) {
return undefined;
}
if (truthy(f3_15636)) {
{
(void)({ const Value t26164 = base10_15591; set(ctx_15563, NM(45), t26164, SITE(17253)); t26164; });
(void)({ const Value t26165 = f3_15636; set(ctx_15563, NM(25), t26165, SITE(17254)); t26165; });
(void)({ const Value t26166 = ctx_15563; ({ const Value t26167[] = {q2_15635}; invoke(t26166, NM(161), SITE(17255), t26167, uint32_t(1)); }); });
}
}
if (truthy(w_15637)) {
{
(void)f1635(w_15637, al_15638, u_15589, ctx_15563, base10_15591);
(void)({ const Value t26168 = (truthy(P14_15580) ? (((equal(q2_15635, G.hat_1304) || equal(q2_15635, G.visor_1305)) || equal(q2_15635, G.peak2_1306)) ? grey_15602 : edge5_15596) : ink_15582); set(ctx_15563, NM(158), t26168, SITE(17256)); t26168; });
(void)({ const Value t26169 = ctx_15563; ({ const Value t26170[] = {q2_15635}; invoke(t26169, NM(163), SITE(17257), t26170, uint32_t(1)); }); });
}
}
return undefined;
}
// f3 45027
Value f1658(Value q2_15737, Value col_15738, Value base10_15591, double al_15724, Value ctx_15563, Value line8_15734, Value free4_15728, double W8_15588, double u_15589) { 
(void)({ const double t26465 = (num(base10_15591) * al_15724); set(ctx_15563, NM(45), Value(t26465), SITE(17484)); t26465; });
(void)({ const Value t26466 = line8_15734; set(ctx_15563, NM(158), t26466, SITE(17485)); t26466; });
(void)({ const double t26467 = ((truthy(free4_15728) ? (W8_15588 * 1.5) : 1.0) / u_15589); set(ctx_15563, NM(162), Value(t26467), SITE(17486)); t26467; });
(void)({ const Value t26468 = ctx_15563; ({ const Value t26469[] = {q2_15737}; invoke(t26468, NM(163), SITE(17487), t26469, uint32_t(1)); }); });
(void)({ const Value t26470 = col_15738; set(ctx_15563, NM(25), t26470, SITE(17488)); t26470; });
(void)({ const Value t26471 = ctx_15563; ({ const Value t26472[] = {q2_15737}; invoke(t26471, NM(161), SITE(17489), t26472, uint32_t(1)); }); });
return undefined;
}
// function 45985
Value w1696(const Call& c) { (void)c;     Value t_15952 = c[0]; 
return ({ const Value t27496[] = {element(({ const Value t27497 = t_15952; ({ const Value t27498[] = {TX(1)}; invoke(t27497, NM(20), SITE(18243), t27498, uint32_t(1)); }); }), 1.0)}; call(global(NM(228), SITE(18242)), undefined, t27496, uint32_t(1)); });
}
// box10 46848
static Sleeper g1704(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_16063 = num(c.fn->held_()[0]); const Value h4_16052 = c.fn->held_()[1]; const Value w_16051 = c.fn->held_()[2]; const Value S37_16065 = c.fn->held_()[3]; const Value Z6_16066 = c.fn->held_()[4]; Value rad2_16125 = c[0]; 
Value a2_16126 = ({ const Value t27694[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18289)), t27694, uint32_t(1)); }); Value q2_16127 = ({ const Value t27695[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18290)), t27695, uint32_t(1)); }); Value B12_16128 = ({ const Value t27696[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18291)), t27696, uint32_t(1)); });
{ double j_16131 = 0.0;
for (; less(Value(j_16131), h4_16052, 0); (j_16131 = (j_16131 + 1.0))) {
{
Value s3_16132 = Value(0.0); double t2_16133 = 0.0;
double o_16134 = (j_16131 * num(w_16051));
{ double i_16135 = (-num(rad2_16125));
for (; less(Value(i_16135), w_16051, 0); (i_16135 = (i_16135 + 1.0))) {
{
if ((less(add(Value(i_16135), rad2_16125), w_16051, 0) && less(element(S37_16065, add(Value((o_16134 + i_16135)), rad2_16125)), Value(0.0), 1))) {
{
(void)(s3_16132 = ({ Value t27699 = s3_16132; add(t27699, element(Z6_16066, add(Value((o_16134 + i_16135)), rad2_16125))); }));
(t2_16133 = (t2_16133 + 1.0));
}
}
if (((((i_16135 - num(rad2_16125)) - 1.0) >= 0.0) && less(element(S37_16065, (((o_16134 + i_16135) - num(rad2_16125)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_16132 = Value(({ Value t27700 = s3_16132; (num(t27700) - num(element(Z6_16066, (((o_16134 + i_16135) - num(rad2_16125)) - 1.0)))); })));
(t2_16133 = (t2_16133 - 1.0));
}
}
if ((i_16135 >= 0.0)) {
{
(void)({ double t27702 = (o_16134 + i_16135); ({ const Value t27701 = s3_16132; put(a2_16126, Value(t27702), t27701); t27701; }); });
(void)({ double t27704 = (o_16134 + i_16135); ({ const double t27703 = t2_16133; put(q2_16127, Value(t27704), Value(t27703)); t27703; }); });
}
}
}
} }
if ((Jmod(j_16131, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16051) * 0.5))});
}
}
} }
Value s2_16129 = ({ const Value t27705[] = {w_16051}; construct(global(NM(510), SITE(18292)), t27705, uint32_t(1)); }); Value t_16130 = ({ const Value t27706[] = {w_16051}; construct(global(NM(510), SITE(18293)), t27706, uint32_t(1)); });
{ double j_16136 = (-num(rad2_16125));
for (; less(Value(j_16136), h4_16052, 0); (j_16136 = (j_16136 + 1.0))) {
{
double add10_16137 = (num(add(Value(j_16136), rad2_16125)) * num(w_16051)); double off3_16138 = (((j_16136 - num(rad2_16125)) - 1.0) * num(w_16051)); double to_16139 = (j_16136 * num(w_16051));
if (less(add(Value(j_16136), rad2_16125), h4_16052, 0)) {
{ double i_16140 = 0.0;
for (; less(Value(i_16140), w_16051, 0); (i_16140 = (i_16140 + 1.0))) {
{
(void)({ const Value t27709 = s2_16129; const Value t27710 = Value(i_16140); const Value t27711 = element(t27709, t27710); const Value t27712 = add(t27711, element(a2_16126, (add10_16137 + i_16140))); put(t27709, t27710, t27712); t27712; });
(void)({ const Value t27713 = t_16130; const Value t27714 = Value(i_16140); const Value t27715 = element(t27713, t27714); const Value t27716 = add(t27715, element(q2_16127, (add10_16137 + i_16140))); put(t27713, t27714, t27716); t27716; });
}
} }
}
if ((((j_16136 - num(rad2_16125)) - 1.0) >= 0.0)) {
{ double i_16141 = 0.0;
for (; less(Value(i_16141), w_16051, 0); (i_16141 = (i_16141 + 1.0))) {
{
(void)({ const Value t27718 = s2_16129; const Value t27719 = Value(i_16141); const Value t27720 = element(t27718, t27719); const double t27721 = (num(t27720) - num(element(a2_16126, (off3_16138 + i_16141)))); put(t27718, t27719, Value(t27721)); t27721; });
(void)({ const Value t27722 = t_16130; const Value t27723 = Value(i_16141); const Value t27724 = element(t27722, t27723); const double t27725 = (num(t27724) - num(element(q2_16127, (off3_16138 + i_16141)))); put(t27722, t27723, Value(t27725)); t27725; });
}
} }
}
if ((j_16136 >= 0.0)) {
{ double i_16142 = 0.0;
for (; less(Value(i_16142), w_16051, 0); (i_16142 = (i_16142 + 1.0))) {
(void)({ double t27729 = (to_16139 + i_16142); ({ const double t27728 = (less(element(t_16130, i_16142), Value(0.5), 1) ? ({ Value t27727 = element(s2_16129, i_16142); (num(t27727) / num(element(t_16130, i_16142))); }) : 0.0); put(B12_16128, Value(t27729), Value(t27728)); t27728; }); });
} }
}
if ((Jmod(j_16136, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16051) * 0.4))});
}
}
} }
co_return B12_16128;
}
Value w1704(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1704(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// e0 53090
double f1861(Value X_17685, Value world_17661, Value noise3_17670, Value sd_17674, Value calm2_17680) { Globals& G = *now_; 
return ({ double t30602 = ({ double t30600 = (num(({ const Value t30596[] = {({ const Value t30597 = world_17661; ({ const Value t30598[] = {X_17685}; invoke(t30597, NM(116), SITE(19906), t30598, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t30596, uint32_t(1)); })) - 0.25); (t30600 - (0.55 * num(({ const Value t30599[] = {sd_17674, Value(1741.0), Value((num(X_17685) / 7.0))}; call(noise3_17670, undefined, t30599, uint32_t(3)); })))); }); (t30602 - ((0.3 * num(({ const Value t30601[] = {sd_17674, Value(1742.0), Value((num(X_17685) / 1.9))}; call(noise3_17670, undefined, t30601, uint32_t(3)); }))) * num(calm2_17680))); });
}
Value w1861(const Call& c) { (void)c; const Value world_17661 = c.fn->held_()[0]; const Value noise3_17670 = c.fn->held_()[1]; const Value sd_17674 = c.fn->held_()[2]; const Value calm2_17680 = c.fn->held_()[3]; return Value(f1861(c[0], world_17661, noise3_17670, sd_17674, calm2_17680)); }
// function 53225
Value w1887(const Call& c) { (void)c;     Value q2_17828 = c[0]; 
return Value(less(get(q2_17828, NM(187), SITE(20030)), Value(0.3), 1));
}
// paintSky 53998
Value f1959(Value c2_18378, Value L3_18379, Value x_18380, Value y_18381, Value w_18382, double h4_18383, Value fine_18384) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_18385 = ({ const Value t31787 = G.cans_1673; ({ const Value t31788[] = {get(L3_18379, NM(1321), SITE(20380))}; invoke(t31787, NM(176), SITE(20381), t31788, uint32_t(1)); }); });
if (!truthy(k_18385)) {
(void)({ const Value t31789 = G.cans_1673; ({ const Value t31790[] = {get(L3_18379, NM(1321), SITE(20382)), (k_18385 = Value(object()))}; invoke(t31789, NM(179), SITE(20383), t31790, uint32_t(2)); }); });
}
double W8_18386 = (truthy(fine_18384) ? Jmax(1.0, Jround(num(w_18382))) : (G.TX_1659 * 6.0)); double H6_18387 = (truthy(fine_18384) ? Jmax(1.0, Jround(h4_18383)) : (G.TY_1660 * 6.0));
Value q2_18388 = (truthy(fine_18384) ? get(k_18385, NM(832), SITE(20384)) : get(k_18385, NM(1133), SITE(20385)));
if (((!truthy(q2_18388) || !equal(get(q2_18388, NM(770), SITE(20386)), Value(W8_18386))) || !equal(get(q2_18388, NM(200), SITE(20387)), Value(H6_18387)))) {
{
const Value t31791 = f1715(Value(W8_18386), Value(H6_18387), undefined, undefined); needObject(t31791); Value el2_18390 = get(t31791, NM(675), SITE(20388)); Value g_18391 = get(t31791, NM(236), SITE(20389));
(void)(q2_18388 = made(SHAPE(342), {el2_18390, g_18391, Value(W8_18386), Value(H6_18387), ({ const Value t31792 = g_18391; ({ const Value t31793[] = {Value(W8_18386), Value(H6_18387)}; invoke(t31792, NM(628), SITE(20390), t31793, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_18384)) {
(void)({ Value t31795 = k_18385; ({ const Value t31794 = q2_18388; set(t31795, NM(832), t31794, SITE(20391)); t31794; }); });
} else {
(void)({ Value t31797 = k_18385; ({ const Value t31796 = q2_18388; set(t31797, NM(1133), t31796, SITE(20392)); t31796; }); });
}
}
}
if (!truthy(get(q2_18388, NM(1149), SITE(20393)))) {
return undefined;
}
if ((({ Value t31798 = get(q2_18388, NM(115), SITE(20394)); !equal(t31798, get(L3_18379, NM(115), SITE(20395))); }) || ({ Value t31799 = get(L3_18379, NM(115), SITE(20396)); equal(t31799, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t31801 = q2_18388; ({ const Value t31800 = get(L3_18379, NM(115), SITE(20397)); set(t31801, NM(115), t31800, SITE(20398)); t31800; }); });
(void)({ Value t31802 = get(L3_18379, NM(1321), SITE(20399)); f1957(t31802, get(get(q2_18388, NM(1149), SITE(20400)), NM(629), SITE(20401)), W8_18386, H6_18387); });
if (truthy(get(q2_18388, NM(329), SITE(20402)))) {
(void)({ const Value t31803 = ({ Value t31807 = get(q2_18388, NM(324), SITE(20407)); f1715(Value(W8_18386), Value(H6_18387), t31807, get(q2_18388, NM(236), SITE(20408))); }); const Value t31804 = t31803; needObject(t31804); ({ const Value t31805 = get(t31804, NM(675), SITE(20403)); set(q2_18388, NM(324), t31805, SITE(20404)); t31805; }); ({ const Value t31806 = get(t31804, NM(236), SITE(20405)); set(q2_18388, NM(236), t31806, SITE(20406)); t31806; }); t31803; });
}
(void)({ const bool t31808 = true; set(q2_18388, NM(329), Value(t31808), SITE(20409)); t31808; });
(void)({ const Value t31809 = get(q2_18388, NM(236), SITE(20410)); ({ const Value t31810[] = {get(q2_18388, NM(1149), SITE(20411)), Value(0.0), Value(0.0)}; invoke(t31809, NM(630), SITE(20412), t31810, uint32_t(3)); }); });
}
}
(void)({ const bool t31811 = true; set(c2_18378, NM(1155), Value(t31811), SITE(20413)); t31811; });
if (truthy(fine_18384)) {
{
(void)({ const Value t31812 = c2_18378; ({ const Value t31813[] = {get(q2_18388, NM(324), SITE(20414)), x_18380, y_18381, w_18382, Value(h4_18383)}; invoke(t31812, NM(46), SITE(20415), t31813, uint32_t(5)); }); });
return undefined;
}
}
Value n3_18389 = ({ const bool t31815 = equal(get(c2_18378, NM(45), SITE(20416)), Value(1.0)); !t31815 ? Value(t31815) : ({ const Value t31814[] = {c2_18378}; call(G.speck_1675, undefined, t31814, uint32_t(1)); }); });
if (truthy(n3_18389)) {
{
Value m3_18392 = ({ Value t31817; t31817 = ({ const Value t31818 = c2_18378; const Value t31819 = get(t31818, NM(215), SITE(20417)); if (t31819.none()) goto L31816; call(t31819, t31818, nullptr, uint32_t(0)); }); L31816: t31817; });
if (truthy(({ const Value t31823 = ({ Value t31821; t31821 = ({ const Value t31822 = m3_18392; if (t31822.none()) goto L31820; get(t31822, NM(95), SITE(20418)); }); L31820: t31821; }); !truthy(t31823) ? t31823 : get(n3_18389, NM(1039), SITE(20419)); }))) {
(void)({ const Value t31824 = n3_18389; ({ const Value t31825[] = {made(SHAPE(343), {Value((1.0 / num(get(m3_18392, NM(95), SITE(20420))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_18392, NM(217), SITE(20421))))), Value(0.0), Value(0.0)})}; invoke(t31824, NM(1039), SITE(20422), t31825, uint32_t(1)); }); });
}
(void)({ const Value t31826 = n3_18389; set(c2_18378, NM(25), t31826, SITE(20423)); t31826; });
(void)({ const Value t31827 = c2_18378; ({ const Value t31828[] = {x_18380, y_18381, w_18382, Value(h4_18383)}; invoke(t31827, NM(44), SITE(20424), t31828, uint32_t(4)); }); });
(void)({ const double t31829 = (254.0 / 255.0); set(c2_18378, NM(45), Value(t31829), SITE(20425)); t31829; });
}
}
(void)({ const Value t31830 = c2_18378; ({ const Value t31831[] = {get(q2_18388, NM(324), SITE(20426)), Value(0.5), Value(0.5), Value((W8_18386 - 1.0)), Value((H6_18387 - 1.0)), x_18380, y_18381, w_18382, Value(h4_18383)}; invoke(t31830, NM(46), SITE(20427), t31831, uint32_t(9)); }); });
if (truthy(n3_18389)) {
(void)({ const double t31832 = 1.0; set(c2_18378, NM(45), Value(t31832), SITE(20428)); t31832; });
}
return undefined;
}
// base_ 56025
Value f2008(double X_19136, Value world_18575) { 
return ({ const Value t34122 = world_18575; ({ const Value t34123[] = {Value(X_19136)}; invoke(t34122, NM(40), SITE(22026), t34123, uint32_t(1)); }); });
}
// tone 58512
Value w2188(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20417 = num(c.fn->held_()[0]); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20413 = c.fn->held_()[2]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20412 = c.fn->held_()[4]; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18576 = c.fn->held_()[7]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_20449 = c[0]; 
return ({ const Value t37891[] = {f2181(h5_20449, kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.css2_1628, undefined, t37891, uint32_t(1)); });
}
// rope3 58879
Value f2208(Value u_20658, double W8_20659, Value col_20660, double al_20661, Box* c2_18573, double n3_20656, Value xa_20652, Value xb_20653, Box* PX_18609, double z_20521, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value world_18575, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
(void)({ const Value t38471 = c2_18573->v; invoke(t38471, NM(159), SITE(24561), nullptr, uint32_t(0)); });
{ double i_20662 = 0.0;
for (; (i_20662 <= n3_20656); (i_20662 = (i_20662 + 1.0))) {
{
Value X_20663 = add(xa_20652, Value((({ double t38473 = (num(xb_20653) - num(xa_20652)); (t38473 * i_20662); }) / n3_20656)));
(void)({ const Value t38474 = c2_18573->v; const Value t38475 = element(t38474, (truthy(i_20662) ? TX(102) : TX(103))); ({ const Value t38476[] = {f2216(X_20663, Value(z_20521), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(Value(f2207(X_20663, world_18575)), u_20658), Value(z_20521), yh_18606, H0_18603, f3_18594, dz_18586))}; call(t38475, t38474, t38476, uint32_t(2)); }); });
}
} }
(void)({ Value t38479 = c2_18573->v; ({ const Value t38478 = ({ const Value t38477[] = {col_20660, Value(al_20661)}; call(G.css2_1628, undefined, t38477, uint32_t(2)); }); set(t38479, NM(158), t38478, SITE(24562)); t38478; }); });
(void)({ const double t38480 = W8_20659; set(c2_18573->v, NM(162), Value(t38480), SITE(24563)); t38480; });
(void)({ const Value t38481 = c2_18573->v; invoke(t38481, NM(163), SITE(24564), nullptr, uint32_t(0)); });
return undefined;
}
// function 55018
Value w2225(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20731 = c[0]; Value i_20732 = c[1]; 
return Value(Jmax(num(q2_20731), num(({ const Value t38533[] = {Value((num(get(i_20732, NM(75), SITE(24579))) - num(own8_18581->v))), Value(6.0), Value(60.0)}; call(G.ease_225, undefined, t38533, uint32_t(3)); }))));
}
// function 67153
Value w2556(const Call& c) { (void)c;   const Value x_22683 = c.fn->held_()[0]; const double d_22685 = num(c.fn->held_()[1]); const double y_22684 = num(c.fn->held_()[2]);  const Value t42206 = listOf(c[0]); Value a2_22690 = element(t42206, 0.0); Value b_22691 = element(t42206, 1.0); 
return listed({add(x_22683, Value((num(a2_22690) * d_22685))), add(Value(y_22684), b_22691)});
}
// function 69122
Value w2566(const Call& c) { (void)c;   const double h4_22748 = num(c.fn->held_()[0]); const Value C5_22746 = c.fn->held_()[1];  Value K3_22754 = c[0]; Value P15_22755 = c[1]; 
return f2569(K3_22754, P15_22755, 13.0, h4_22748, C5_22746);
}
// file 70230
Value f2611(Value K_23053, Value q2_23054, Value T4_23055, Value kind3_23056, Value n3_23057, double gap3_23058, double v_23059, double far7_23060, Value o_23061) { Globals& G = *now_; if (missing(o_23061)) o_23061 = Value(object()); 
double u_23062 = Jmod(num(({ double t43047 = ((num(get(K_23053, NM(123), SITE(27460))) * v_23059) / far7_23060); add(Value(t43047), ({ const Value t43045 = T4_23055; ({ const Value t43046[] = {Value(33.0)}; invoke(t43045, NM(126), SITE(27461), t43046, uint32_t(1)); }); })); })), 2.0); double dir_23063 = ((u_23062 < 1.0) ? 1.0 : (-1.0)); double a2_23064 = ((((u_23062 < 1.0) ? u_23062 : (2.0 - u_23062)) * far7_23060) - (far7_23060 / 2.0));
{ double j_23065 = 0.0;
for (; less(Value(j_23065), n3_23057, 0); (j_23065 = (j_23065 + 1.0))) {
{
double X_23066 = ({ Value t43052 = add(get(q2_23054, NM(77), SITE(27462)), Value(a2_23064)); (num(t43052) - ({ double t43051 = ((dir_23063 * j_23065) * gap3_23058); (t43051 * (1.0 + (0.2 * (num(({ const Value t43049 = T4_23055; ({ const Value t43050[] = {Value((50.0 + j_23065))}; invoke(t43049, NM(126), SITE(27463), t43050, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_23067 = ({ Value t43055 = get(q2_23054, NM(108), SITE(27464)); add(t43055, Value((1.2 * (num(({ const Value t43053 = T4_23055; ({ const Value t43054[] = {Value((60.0 + j_23065))}; invoke(t43053, NM(126), SITE(27465), t43054, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t43056[] = {K_23053, Value(X_23066), z_23067}; call(G.sees_2164, undefined, t43056, uint32_t(3)); }))) {
(void)({ const Value t43057 = K_23053; ({ const Value t43058[] = {(truthy(({ const Value t43060 = global(NM(154), SITE(27467)); ({ const Value t43061[] = {kind3_23056}; invoke(t43060, NM(1467), SITE(27468), t43061, uint32_t(1)); }); })) ? element(kind3_23056, ({ double t43059 = j_23065; Jmin(t43059, (num(lengthOf(kind3_23056, SITE(27466))) - 1.0)); })) : kind3_23056), Value(X_23066), z_23067, ({ Obj* t43062 = object(5); t43062->put(NM(114), Value(dir_23063)); t43062->put(NM(111), Value(({ double t43063 = (num(get(K_23053, NM(123), SITE(27469))) * v_23059); (t43063 + (j_23065 * 1.7)); }))); t43062->put(NM(336), get(o_23061, NM(336), SITE(27470))); t43062->put(NM(754), Value(({ double t43064 = (num(get(K_23053, NM(123), SITE(27471))) * 2.0); (t43064 + j_23065); }))); copyInto(t43062, ({ const Value t43070 = ({ Value t43066; t43066 = ({ const Value t43067 = o_23061; const Value t43068 = get(t43067, NM(964), SITE(27472)); if (t43068.none()) goto L43065; ({ const Value t43069[] = {Value(j_23065)}; call(t43068, t43067, t43069, uint32_t(1)); }); }); L43065: t43066; }); truthy(t43070) ? t43070 : Value(object()); })); Value{t43062}; })}; invoke(t43057, NM(946), SITE(27473), t43058, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_23054, NM(77), SITE(27474)), Value(a2_23064)), Value(dir_23063)});
}
// f3 75056
Value f2770(Value q2_24286, double d_24287, Value K_24266) { Globals& G = *now_; if (missing(d_24287)) d_24287 = 0.3; 
return ({ const Value t45682 = K_24266; ({ const Value t45683[] = {({ const Value t45684 = K_24266; ({ const Value t45685[] = {({ const Value t45686 = get(K_24266, NM(171), SITE(29087)); ({ const Value t45687[] = {q2_24286}; invoke(t45686, NM(267), SITE(29088), t45687, uint32_t(1)); }); }), G.BLACK11_2233, Value(d_24287)}; invoke(t45684, NM(234), SITE(29089), t45685, uint32_t(3)); }); })}; invoke(t45682, NM(233), SITE(29090), t45683, uint32_t(1)); }); });
}
// block4 75881
Value f2817(Value K_24741, Value P14_24742, Value r_24743, Value mat5_24744, double i_24745, double W8_24746, double X_24747) { Globals& G = *now_; 
const Value t46608 = K_24741; needObject(t46608); Value L3_24748 = get(t46608, NM(171), SITE(29577)); Value c2_24749 = get(t46608, NM(128), SITE(29578)); Value u_24750 = ({ const Value t46609[] = {Value(1.0)}; call(r_24743, undefined, t46609, uint32_t(1)); }); bool big3_24751 = less(get(P14_24742, NM(235), SITE(29579)), Value(4.0), 1);


if (less(u_24750, Value(0.3), 0)) {
{
double fl_24780 = (7.0 + double(i32((num(({ const Value t46610[] = {Value(2.0)}; call(r_24743, undefined, t46610, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_24781 = 3.05; double top2_24782 = (3.8 + (fl_24780 * h4_24781)); double w_24783 = (17.0 + (5.0 * num(({ const Value t46611[] = {Value(3.0)}; call(r_24743, undefined, t46611, uint32_t(1)); })))); double n3_24784 = (4.0 + double(i32((num(({ const Value t46612[] = {Value(4.0)}; call(r_24743, undefined, t46612, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall4_24785 = ({ const Value t46613[] = {({ Value t46615 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t46615, double(i32((num(({ const Value t46614[] = {Value(5.0)}; call(r_24743, undefined, t46614, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24744, undefined, t46613, uint32_t(1)); }); Value rim4_24786 = ({ const Value t46616[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_24744, undefined, t46616, uint32_t(1)); });
(void)({ const Value t46617 = P14_24742; ({ const Value t46618[] = {Value(1.0), Value(0.0), Value(w_24783), Value(top2_24782), wall4_24785}; invoke(t46617, NM(82), SITE(29580), t46618, uint32_t(5)); }); });
(void)f2819(1.0, w_24783, MISSING, i_24745, P14_24742, K_24741, L3_24748, big3_24751, X_24747);
(void)f2818(1.0, 3.8, w_24783, (fl_24780 * h4_24781), n3_24784, fl_24780, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_24745, c2_24749, P14_24742, K_24741, L3_24748);
Value l_24787 = Value(array()); Value ac_24788 = Value(array());
{ double e_24789 = 0.0;
for (; (e_24789 < fl_24780); (e_24789 = (e_24789 + 1.0))) {
{ double k_24790 = 0.0;
for (; (k_24790 < n3_24784); (k_24790 = (k_24790 + 1.0))) {
{
double a2_24791 = (1.0 + ((w_24783 * (k_24790 + 0.08)) / n3_24784)); double y_24792 = (3.8 + (e_24789 * h4_24781));
(void)({ const Value t46621 = l_24787; ({ const Value t46622[] = {listed({listed({Value(a2_24791), Value((y_24792 + 1.0))}), listed({Value((a2_24791 + ((w_24783 / n3_24784) * 0.84))), Value((y_24792 + 1.0))})}), listed({listed({Value(a2_24791), Value((y_24792 + 0.1))}), listed({Value((a2_24791 + ((w_24783 / n3_24784) * 0.84))), Value((y_24792 + 0.1))})})}; invoke(t46621, NM(2), SITE(29581), t46622, uint32_t(2)); }); });
if (less(({ const Value t46623[] = {Value(i_24745), Value(e_24789), Value((k_24790 + 20.0))}; call(G.hash_226, undefined, t46623, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t46624 = ac_24788; ({ const Value t46625[] = {listed({Value((a2_24791 + ((w_24783 / n3_24784) * 0.7))), Value((y_24792 + 0.12))})}; invoke(t46624, NM(2), SITE(29582), t46625, uint32_t(1)); }); });
}
if ((big3_24751 && less(({ const Value t46626[] = {Value(i_24745), Value(e_24789), Value((k_24790 + 40.0))}; call(G.hash_226, undefined, t46626, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t46627 = P14_24742; ({ const Value t46628[] = {Value((a2_24791 + 0.3)), Value((y_24792 + 0.3)), Value(1.2), Value(0.8), ({ const Value t46629[] = {({ Value t46631 = G.FRUIT3_2294; element(t46631, Jmod(({ double t46630 = e_24789; (t46630 + k_24790); }), 5.0)); })}; call(mat5_24744, undefined, t46629, uint32_t(1)); }), Value(false)}; invoke(t46627, NM(82), SITE(29583), t46628, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t46632 = P14_24742; ({ const Value t46633[] = {l_24787, rim4_24786, Value(1.0)}; invoke(t46632, NM(246), SITE(29584), t46633, uint32_t(3)); }); });
(void)({ const Value t46634 = c2_24749; invoke(t46634, NM(159), SITE(29585), nullptr, uint32_t(0)); });
for (Walk t46635(ac_24788); t46635.next();) { const Value t46636 = listOf(t46635.now()); Value a2_24793 = element(t46636, 0.0); Value y_24794 = element(t46636, 1.0);
(void)({ const Value t46637 = c2_24749; ({ const Value t46638[] = {({ const Value t46639 = P14_24742; ({ const Value t46640[] = {a2_24793}; invoke(t46639, NM(83), SITE(29586), t46640, uint32_t(1)); }); }), ({ const Value t46641 = P14_24742; ({ const Value t46642[] = {add(y_24794, Value(0.6))}; invoke(t46641, NM(241), SITE(29587), t46642, uint32_t(1)); }); }), Value((0.85 * num(get(P14_24742, NM(235), SITE(29588))))), Value((0.6 * num(get(P14_24742, NM(235), SITE(29589)))))}; invoke(t46637, NM(214), SITE(29590), t46638, uint32_t(4)); }); });
}
(void)({ const Value t46644 = ({ const Value t46643[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_24744, undefined, t46643, uint32_t(1)); }); set(c2_24749, NM(25), t46644, SITE(29591)); t46644; });
(void)({ const Value t46645 = c2_24749; invoke(t46645, NM(161), SITE(29592), nullptr, uint32_t(0)); });
(void)({ const Value t46646 = P14_24742; ({ const Value t46647[] = {Value(2.4), Value(top2_24782), Value(3.0), Value(2.2), ({ const Value t46648[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_24744, undefined, t46648, uint32_t(1)); })}; invoke(t46646, NM(82), SITE(29593), t46647, uint32_t(5)); }); });
(void)({ const Value t46649 = P14_24742; ({ const Value t46650[] = {Value((w_24783 - 3.4)), Value(top2_24782), Value(2.4), Value(1.4), wall4_24785}; invoke(t46649, NM(82), SITE(29594), t46650, uint32_t(5)); }); });
if (less(({ const Value t46651[] = {Value(6.0)}; call(r_24743, undefined, t46651, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t46652 = P14_24742; ({ const Value t46653[] = {listed({listed({listed({Value((w_24783 - 2.0)), Value((top2_24782 + 1.4))}), listed({Value((w_24783 - 2.0)), Value((top2_24782 + 6.0))})})}), ({ const Value t46654[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_24744, undefined, t46654, uint32_t(1)); }), Value(1.2)}; invoke(t46652, NM(246), SITE(29595), t46653, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_24750, Value(0.52), 0)) {
{
double fl_24795 = (15.0 + double(i32((num(({ const Value t46655[] = {Value(2.0)}; call(r_24743, undefined, t46655, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top2_24796 = (7.0 + (fl_24795 * 3.6)); double w_24797 = (16.0 + (4.0 * num(({ const Value t46656[] = {Value(3.0)}; call(r_24743, undefined, t46656, uint32_t(1)); })))); double a2_24798 = (2.0 + (2.0 * num(({ const Value t46657[] = {Value(4.0)}; call(r_24743, undefined, t46657, uint32_t(1)); })))); Value glass3_24799 = ({ const Value t46658[] = {({ Value t46660 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t46660, double(i32((num(({ const Value t46659[] = {Value(5.0)}; call(r_24743, undefined, t46659, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24744, undefined, t46658, uint32_t(1)); }); Value q2_24800 = ({ Value t46663 = G.NEON3_2236; element(t46663, ({ Value t46662 = G.COLS3_2237; element(t46662, double(i32((num(({ const Value t46661[] = {Value(7.0)}; call(r_24743, undefined, t46661, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t46664 = P14_24742; ({ const Value t46665[] = {Value((a2_24798 - 1.6)), Value(0.0), Value((w_24797 + 3.2)), Value(7.0), ({ const Value t46666[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_24744, undefined, t46666, uint32_t(1)); })}; invoke(t46664, NM(82), SITE(29596), t46665, uint32_t(5)); }); });
(void)f2819((a2_24798 - 1.4), (w_24797 + 2.8), 4.4, i_24745, P14_24742, K_24741, L3_24748, big3_24751, X_24747);
(void)({ const Value t46667 = P14_24742; ({ const Value t46668[] = {Value(a2_24798), Value(7.0), Value(w_24797), Value((top2_24796 - 7.0)), glass3_24799}; invoke(t46667, NM(82), SITE(29597), t46668, uint32_t(5)); }); });
(void)f2818(a2_24798, 7.0, w_24797, (top2_24796 - 7.0), 6.0, fl_24795, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_24745, c2_24749, P14_24742, K_24741, L3_24748);
(void)({ const Value t46669 = P14_24742; ({ const Value t46670[] = {({ const Value t46671 = global(NM(154), SITE(29598)); ({ const Value t46672[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2820, "", 2, {Value(a2_24798), Value(w_24797), Value(top2_24796)}, 2))}; invoke(t46671, NM(100), SITE(29599), t46672, uint32_t(2)); }); }), ({ const Value t46673 = K_24741; ({ const Value t46674[] = {get(K_24741, NM(48), SITE(29600)), Value(0.28)}; invoke(t46673, NM(233), SITE(29601), t46674, uint32_t(2)); }); }), Value(0.7)}; invoke(t46669, NM(246), SITE(29602), t46670, uint32_t(3)); }); });
if (less(({ const Value t46675[] = {Value(6.0)}; call(r_24743, undefined, t46675, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46676 = P14_24742; ({ const Value t46677[] = {listed({listed({Value(a2_24798), Value(top2_24796)}), listed({Value(a2_24798), Value((top2_24796 + 7.0))}), listed({Value((a2_24798 + (w_24797 * 0.6))), Value(top2_24796)})}), glass3_24799}; invoke(t46676, NM(245), SITE(29603), t46677, uint32_t(2)); }); });
} else {
(void)({ const Value t46678 = P14_24742; ({ const Value t46679[] = {Value((a2_24798 + (w_24797 * 0.2))), Value(top2_24796), Value((w_24797 * 0.6)), Value(5.0), glass3_24799}; invoke(t46678, NM(82), SITE(29604), t46679, uint32_t(5)); }); });
}
(void)({ const Value t46680[] = {K_24741, P14_24742, listed({listed({listed({Value(a2_24798), Value(7.0)}), listed({Value(a2_24798), Value(top2_24796)}), listed({Value((a2_24798 + w_24797)), Value(top2_24796)}), listed({Value((a2_24798 + w_24797)), Value(7.0)})})}), q2_24800, Value(1.4)}; call(G.tube4_2243, undefined, t46680, uint32_t(5)); });
if (less(get(L3_24748, NM(203), SITE(29605)), Value(0.01), 1)) {
{
(void)({ const Value t46683 = ({ const Value t46681 = K_24741; ({ const Value t46682[] = {G.RED11_2311, get(L3_24748, NM(203), SITE(29606))}; invoke(t46681, NM(233), SITE(29607), t46682, uint32_t(2)); }); }); set(c2_24749, NM(25), t46683, SITE(29608)); t46683; });
(void)({ const Value t46684 = c2_24749; ({ const Value t46685[] = {Value((num(({ const Value t46686 = P14_24742; ({ const Value t46687[] = {Value((a2_24798 + (w_24797 / 2.0)))}; invoke(t46686, NM(83), SITE(29609), t46687, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t46688 = P14_24742; ({ const Value t46689[] = {Value((top2_24796 + 7.4))}; invoke(t46688, NM(241), SITE(29610), t46689, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t46684, NM(44), SITE(29611), t46685, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_24750, Value(0.66), 0)) {
{
double top2_24803 = 21.0; Value wall4_24804 = ({ const Value t46690[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_24744, undefined, t46690, uint32_t(1)); });
(void)({ const Value t46691 = P14_24742; ({ const Value t46692[] = {Value(0.0), Value(0.0), Value((W8_24746 - 2.0)), Value(top2_24803), wall4_24804}; invoke(t46691, NM(82), SITE(29612), t46692, uint32_t(5)); }); });
(void)f2818(12.0, 5.4, (W8_24746 - 15.0), (top2_24803 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_24745, c2_24749, P14_24742, K_24741, L3_24748);
(void)({ const Value t46693 = P14_24742; ({ const Value t46694[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t46695[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_24744, undefined, t46695, uint32_t(1)); })}; invoke(t46693, NM(82), SITE(29613), t46694, uint32_t(5)); }); });
(void)({ const Value t46696[] = {K_24741, P14_24742, Value(function(w2821, "", 2, {Value(i_24745)}, 2))}; call(G.alive_1682, undefined, t46696, uint32_t(3)); });
(void)f2819(0.0, (W8_24746 - 2.0), 4.6, i_24745, P14_24742, K_24741, L3_24748, big3_24751, X_24747);
(void)({ const Value t46697 = P14_24742; ({ const Value t46698[] = {Value((-0.2)), Value(top2_24803), Value((W8_24746 - 1.6)), Value(0.7), ({ const Value t46699[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_24744, undefined, t46699, uint32_t(1)); })}; invoke(t46697, NM(82), SITE(29614), t46698, uint32_t(5)); }); });
for (Walk t46700(listed({Value(2.0), Value(9.0), Value(16.0)})); t46700.next();) { Value a2_24818 = t46700.now();
(void)({ const Value t46701[] = {K_24741, P14_24742, a2_24818, Value(7.5), Value((2.0 + double(i32(num(a2_24818)) & i32(3.0)))), ({ const Value t46702[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_24744, undefined, t46702, uint32_t(1)); })}; call(G.plant4_2286, undefined, t46701, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_24750, Value(0.94), 0)) {
{
{ Box* e_24819 = box(Value(0.0));
for (bool t46703 = false;; t46703 = true) { if (t46703) { e_24819 = box(e_24819->v); (e_24819->v = Value((num(e_24819->v) + 1.0)));
 } if (!less(e_24819->v, Value(4.0), 0)) break;
{
double G16_24820 = 5.2; Value rr2_24821 = Value(function(w2822, "rr2", 1, {K_24741, Value(i_24745), Value(reinterpret_cast<uint64_t>(e_24819), 0)}, 2));
if (less(f2822(Value(0.0), K_24741, i_24745, e_24819), Value(0.95), 1)) {
continue;
}
(void)({ Value t46709 = ({ const Value t46704[] = {K_24741, ({ const Value t46705 = P14_24742; ({ const Value t46706[] = {Value(((num(e_24819->v) * G16_24820) + 0.4))}; invoke(t46705, NM(83), SITE(29615), t46706, uint32_t(1)); }); }), ({ const Value t46707 = P14_24742; ({ const Value t46708[] = {Value(0.0)}; invoke(t46707, NM(241), SITE(29616), t46708, uint32_t(1)); }); }), get(P14_24742, NM(235), SITE(29617)), get(P14_24742, NM(239), SITE(29618))}; call(G.pen5_2241, undefined, t46704, uint32_t(5)); }); Value t46710 = add(Value((i_24745 * 5.0)), e_24819->v); f2778(K_24741, t46709, rr2_24821, mat5_24744, t46710, G16_24820, Value(((X_24747 + (num(e_24819->v) * G16_24820)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t46711[] = {Value(8.0)}; call(r_24743, undefined, t46711, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46712 = P14_24742; ({ const Value t46713[] = {Value(2.0), Value(0.0), Value((W8_24746 - 5.0)), Value(1.1), ({ const Value t46714[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_24744, undefined, t46714, uint32_t(1)); })}; invoke(t46712, NM(82), SITE(29619), t46713, uint32_t(5)); }); });
(void)({ const Value t46715[] = {K_24741, P14_24742, Value(3.0), Value(12.0), Value(3.0), ({ const Value t46716[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_24744, undefined, t46716, uint32_t(1)); })}; call(G.plant4_2286, undefined, t46715, uint32_t(6)); });
(void)({ const Value t46717 = P14_24742; ({ const Value t46718[] = {({ const Value t46719[] = {Value(double(i32(i_24745) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2255, undefined, t46719, uint32_t(7)); }), ({ const Value t46720[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_24744, undefined, t46720, uint32_t(1)); })}; invoke(t46717, NM(245), SITE(29620), t46718, uint32_t(2)); }); });
(void)({ const Value t46721 = P14_24742; ({ const Value t46722[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t46723[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_24744, undefined, t46723, uint32_t(1)); })}; invoke(t46721, NM(245), SITE(29621), t46722, uint32_t(2)); }); });
(void)({ const Value t46724 = P14_24742; ({ const Value t46725[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t46726[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_24744, undefined, t46726, uint32_t(1)); })}; invoke(t46724, NM(82), SITE(29622), t46725, uint32_t(5)); }); });
(void)({ const Value t46727 = P14_24742; ({ const Value t46728[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t46729[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_24744, undefined, t46729, uint32_t(1)); })}; invoke(t46727, NM(481), SITE(29623), t46728, uint32_t(2)); }); });
(void)({ const Value t46730[] = {K_24741, P14_24742, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2236, NM(1097), SITE(29624)), Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t46730, uint32_t(6)); });
}
} else {
{
double fl_24823 = (8.0 + double(i32((num(({ const Value t46731[] = {Value(9.0)}; call(r_24743, undefined, t46731, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t46732 = P14_24742; ({ const Value t46733[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_24823 * 3.3)), ({ const Value t46734[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_24744, undefined, t46734, uint32_t(1)); })}; invoke(t46732, NM(82), SITE(29625), t46733, uint32_t(5)); }); });
(void)({ const Value t46735 = P14_24742; ({ const Value t46736[] = {({ const Value t46739 = ({ const Value t46737 = global(NM(154), SITE(29626)); ({ const Value t46738[] = {made(SHAPE(11), {Value(fl_24823)}), Value(function(w2823, "", 2, {}, 2))}; invoke(t46737, NM(100), SITE(29627), t46738, uint32_t(2)); }); }); ({ const Value t46740[] = {({ const Value t46741 = global(NM(154), SITE(29628)); ({ const Value t46742[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w2824, "", 2, {Value(fl_24823)}, 2))}; invoke(t46741, NM(100), SITE(29629), t46742, uint32_t(2)); }); })}; invoke(t46739, NM(386), SITE(29630), t46740, uint32_t(1)); }); }), ({ const Value t46743[] = {K_24741, Value(0.28)}; call(G.shade5_2313, undefined, t46743, uint32_t(2)); }), Value(0.7)}; invoke(t46735, NM(246), SITE(29631), t46736, uint32_t(3)); }); });
(void)({ const Value t46744 = P14_24742; ({ const Value t46745[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_24823 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_24823 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_24823 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_24823 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_24823 * 3.3) + 11.0))})})}), ({ const Value t46746[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_24744, undefined, t46746, uint32_t(1)); }), Value(1.6)}; invoke(t46744, NM(246), SITE(29632), t46745, uint32_t(3)); }); });
if (less(get(L3_24748, NM(203), SITE(29633)), Value(0.01), 1)) {
(void)({ const Value t46747[] = {K_24741, P14_24742, listed({listed({Value(22.0), Value(((fl_24823 * 3.3) + 14.0))})}), G.RED11_2311, Value(1.0), Value(1.0)}; call(G.lampRow_2292, undefined, t46747, uint32_t(6)); });
}
}
}
return undefined;
}
// shops 77578
Value f2868(double a2_25231, double ww_25232, double n3_25233, Value i_25204, Value P14_25201, Value K_25200, Value L3_25207, Value mat5_25203) { Globals& G = *now_; 
{ double e_25234 = 0.0;
for (; (e_25234 < n3_25233); (e_25234 = (e_25234 + 1.0))) {
{
double x_25235 = (a2_25231 + ((ww_25232 * e_25234) / n3_25233)); Value q2_25236 = ({ Value t47716 = G.STRONG_2152; element(t47716, Jmod(double(i32(({ double t47715 = (num(i_25204) * 3.0); (t47715 + e_25234); })) & i32(255.0)), 9.0)); });
(void)({ const Value t47717 = P14_25201; ({ const Value t47718[] = {Value((x_25235 + 0.1)), Value(0.0), Value(((ww_25232 / n3_25233) - 0.2)), Value(3.3), ({ const Value t47719 = K_25200; ({ const Value t47720[] = {({ const Value t47721 = K_25200; ({ const Value t47722[] = {({ const Value t47723 = L3_25207; ({ const Value t47724[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t47723, NM(267), SITE(30147), t47724, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t47727 = (0.8 * num(get(L3_25207, NM(203), SITE(30148)))); (t47727 * num(({ const Value t47725 = L3_25207; ({ const Value t47726[] = {Value(0.3), Value(0.6)}; invoke(t47725, NM(269), SITE(30149), t47726, uint32_t(2)); }); }))); }))}; invoke(t47721, NM(234), SITE(30150), t47722, uint32_t(3)); }); })}; invoke(t47719, NM(233), SITE(30151), t47720, uint32_t(1)); }); })}; invoke(t47717, NM(82), SITE(30152), t47718, uint32_t(5)); }); });
(void)({ const Value t47728 = P14_25201; ({ const Value t47729[] = {Value((x_25235 + 0.1)), Value(2.6), Value(((ww_25232 / n3_25233) - 0.2)), Value(0.8), ({ const Value t47730[] = {q2_25236}; call(mat5_25203, undefined, t47730, uint32_t(1)); })}; invoke(t47728, NM(82), SITE(30153), t47729, uint32_t(5)); }); });
if (less(get(P14_25201, NM(235), SITE(30154)), Value(4.0), 1)) {
(void)({ const Value t47731 = P14_25201; ({ const Value t47732[] = {({ Value t47734 = G.FIRMS_2370; element(t47734, Jmod(double(i32(({ double t47733 = (num(i_25204) * 7.0); (t47733 + (e_25234 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_25235 + ((ww_25232 / n3_25233) / 2.0))), Value(2.78), Value(0.5), ({ const Value t47735 = K_25200; ({ const Value t47736[] = {(less(({ Value t47738 = ({ Value t47737 = element(q2_25236, 0.0); add(t47737, element(q2_25236, 1.0)); }); add(t47738, element(q2_25236, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE14_2345), Value(0.95)}; invoke(t47735, NM(233), SITE(30155), t47736, uint32_t(2)); }); })}; invoke(t47731, NM(37), SITE(30156), t47732, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// park2 86022
Value f2990(Value K_26405, Value b_26406) { Globals& G = *now_; 
Value sd_26407 = get(get(K_26405, NM(119), SITE(31512)), NM(106), SITE(31513)); double X02_26408 = (num(b_26406) * G.BLOCK_2598); Value mat5_26410 = ({ const Value t50211[] = {K_26405}; call(G.near6_2238, undefined, t50211, uint32_t(1)); });
(void)({ const Value t50212[] = {K_26405, TX(2092), Value(((X02_26408 + 40.0) + (60.0 * num(f2991(1.0, sd_26407, b_26406))))), Value(90.0), Value(double(i32(num(add(sd_26407, b_26406))) & i32(4095.0)))}; call(G.small7_2607, undefined, t50212, uint32_t(5)); });
if (truthy(({ const Value t50214 = ({ const Value t50213[] = {K_26405}; call(G.fair2_2608, undefined, t50213, uint32_t(1)); }); !truthy(t50214) ? t50214 : Value(less(get(get(K_26405, NM(120), SITE(31514)), NM(104), SITE(31515)), Value(17.0), 1)); }))) {
{
(void)({ const Value t50215[] = {K_26405, TX(2093), Value(((X02_26408 + 24.0) + (20.0 * num(f2991(2.0, sd_26407, b_26406))))), Value(96.0), Value(double(i32(num(add(sd_26407, Value((num(b_26406) * 3.0))))) & i32(4095.0)))}; call(G.small7_2607, undefined, t50215, uint32_t(5)); });
(void)({ const Value t50216[] = {K_26405, TX(2093), Value(((X02_26408 + 104.0) + (16.0 * num(f2991(3.0, sd_26407, b_26406))))), Value(98.0), Value(double(i32(num(add(sd_26407, Value((num(b_26406) * 5.0))))) & i32(4095.0)))}; call(G.small7_2607, undefined, t50216, uint32_t(5)); });
(void)({ const Value t50217[] = {K_26405, TX(2094), Value(((X02_26408 + 72.0) + (8.0 * num(f2991(4.0, sd_26407, b_26406))))), Value(84.0), Value(double(i32(num(add(sd_26407, Value((num(b_26406) * 7.0))))) & i32(4095.0)))}; call(G.small7_2607, undefined, t50217, uint32_t(5)); });
}
}
double z_26411 = 63.0; double m3_26412 = ({ Value t50218 = get(K_26405, NM(181), SITE(31516)); (num(t50218) / num(add(Value(z_26411), get(K_26405, NM(285), SITE(31517))))); }); Value P14_26413 = ({ const Value t50219[] = {K_26405, ({ const Value t50220 = K_26405; ({ const Value t50221[] = {Value(X02_26408), Value(z_26411)}; invoke(t50220, NM(296), SITE(31518), t50221, uint32_t(2)); }); }), add(({ const Value t50222 = K_26405; ({ const Value t50223[] = {({ const Value t50224 = get(K_26405, NM(119), SITE(31519)); ({ const Value t50225[] = {Value((X02_26408 + 72.0))}; invoke(t50224, NM(40), SITE(31520), t50225, uint32_t(1)); }); }), Value(z_26411)}; invoke(t50222, NM(297), SITE(31521), t50223, uint32_t(2)); }); }), Value(1.0)), Value(m3_26412), ({ const Value t50226 = K_26405; ({ const Value t50227[] = {get(K_26405, NM(48), SITE(31522)), Value(0.6)}; invoke(t50226, NM(233), SITE(31523), t50227, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t50219, uint32_t(5)); });
(void)({ const double t50228 = 0.9; set(get(K_26405, NM(128), SITE(31524)), NM(162), Value(t50228), SITE(31525)); t50228; });
double n3_26414 = 24.0; Value l_26415 = Value(array()); Value u_26416 = Value(array());
{ double e_26418 = 0.0;
for (; (e_26418 <= n3_26414); (e_26418 = (e_26418 + 1.0))) {
{
double x_26419 = (4.0 + (({ double t50230 = (G.BLOCK_2598 - 8.0); (t50230 * e_26418); }) / n3_26414));
(void)({ const Value t50231 = l_26415; ({ const Value t50232[] = {listed({Value(x_26419), Value((0.75 + (0.12 * std::sin((e_26418 * 1.7)))))})}; invoke(t50231, NM(2), SITE(31526), t50232, uint32_t(1)); }); });
(void)({ const Value t50233 = u_26416; ({ const Value t50234[] = {listed({Value(x_26419), Value(0.0)})}; invoke(t50233, NM(2), SITE(31527), t50234, uint32_t(1)); }); });
}
} }
(void)({ const Value t50235 = P14_26413; ({ const Value t50236[] = {({ Arr* t50237 = array(2); spread(t50237, l_26415); spread(t50237, ({ const Value t50238 = u_26416; invoke(t50238, NM(201), SITE(31528), nullptr, uint32_t(0)); })); Value{t50237}; }), ({ const Value t50239[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_26410, undefined, t50239, uint32_t(1)); })}; invoke(t50235, NM(245), SITE(31529), t50236, uint32_t(2)); }); });
(void)({ const Value t50240 = P14_26413; ({ const Value t50241[] = {listed({l_26415}), ({ const Value t50242[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_26410, undefined, t50242, uint32_t(1)); }), Value(1.4)}; invoke(t50240, NM(246), SITE(31530), t50241, uint32_t(3)); }); });
{ double e_26420 = 0.0;
for (; (e_26420 < 19.0); (e_26420 = (e_26420 + 1.0))) {
{
double x_26421 = (6.0 + (134.0 * num(({ const Value t50244[] = {sd_26407, b_26406, Value((e_26420 + 9.0))}; call(G.hash_226, undefined, t50244, uint32_t(3)); })))); Value k_26422 = ({ const Value t50245[] = {sd_26407, b_26406, Value((e_26420 + 30.0))}; call(G.hash_226, undefined, t50245, uint32_t(3)); });
(void)({ double t50247 = (less(k_26422, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_26422)))); double t50248 = double(i32(num(add(Value((e_26420 * 5.0)), b_26406))) & i32(1023.0)); Value t50249 = ({ const Value t50246[] = {G.LEAF3_2595}; call(mat5_26410, undefined, t50246, uint32_t(1)); }); f2912(K_26405, P14_26413, Value(x_26421), Value(t50247), Value(t50248), t50249, (less(k_26422, Value(0.16), 0) ? TX(2095) : (less(k_26422, Value(0.7), 0) ? TX(2048) : TX(2049)))); });
}
} }
if (truthy(({ const Value t50250[] = {K_26405}; call(G.fair2_2608, undefined, t50250, uint32_t(1)); }))) {
{ double e_26423 = 0.0;
for (; (e_26423 < 14.0); (e_26423 = (e_26423 + 1.0))) {
{
double a2_26424 = ((X02_26408 + 8.0) + (128.0 * num(({ const Value t50252[] = {sd_26407, b_26406, Value((e_26423 + 50.0))}; call(G.hash_226, undefined, t50252, uint32_t(3)); })))); double v_26425 = (Jmod(({ double t50255 = ({ Value t50254 = get(K_26405, NM(123), SITE(31531)); (num(t50254) * num(add(Value(1.0), ({ const Value t50253[] = {Value(e_26423), b_26406}; call(G.hash_226, undefined, t50253, uint32_t(2)); })))); }); (t50255 + (40.0 * e_26423)); }), 60.0) - 30.0); double go4_26426 = Jmod(e_26423, 3.0);
(void)({ const Value t50256 = K_26405; ({ const Value t50257[] = {Value((a2_26424 + (truthy(go4_26426) ? (v_26425 * (truthy(double(i32(e_26423) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t50258 = object(6); copyInto(t50258, ({ const Value t50259 = K_26405; ({ const Value t50260[] = {Value(double(i32(({ double t50261 = (num(b_26406) * 9.0); (t50261 + e_26423); })) & i32(4095.0)))}; invoke(t50259, NM(353), SITE(31532), t50260, uint32_t(1)); }); })); t50258->put(NM(114), Value((truthy(double(i32(e_26423) & i32(1.0))) ? 1.0 : (-1.0)))); t50258->put(NM(111), (truthy(go4_26426) ? Value(({ Value t50262 = get(K_26405, NM(123), SITE(31533)); (num(t50262) * (4.0 + Jmod(e_26423, 3.0))); })) : ({ 0.0; undefined; }))); t50258->put(NM(113), (truthy(go4_26426) ? ({ 0.0; undefined; }) : TX(866))); t50258->put(NM(538), (truthy(go4_26426) ? ({ 0.0; undefined; }) : TX(1044))); t50258->put(NM(143), Value(((Jmod(e_26423, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t50258}; })}; invoke(t50256, NM(125), SITE(31534), t50257, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t50263 = P14_26413; ({ const Value t50264[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t50265[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_26410, undefined, t50265, uint32_t(1)); }), Value(1.6)}; invoke(t50263, NM(246), SITE(31535), t50264, uint32_t(3)); }); });
(void)({ const Value t50266 = P14_26413; ({ const Value t50267[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t50268[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_26410, undefined, t50268, uint32_t(1)); }), Value(1.4)}; invoke(t50266, NM(246), SITE(31536), t50267, uint32_t(3)); }); });
(void)({ const Value t50269 = P14_26413; ({ const Value t50270[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t50271[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_26410, undefined, t50271, uint32_t(1)); })}; invoke(t50269, NM(82), SITE(31537), t50270, uint32_t(5)); }); });
(void)({ const Value t50272 = P14_26413; ({ const Value t50273[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P14_26413, NM(239), SITE(31538)), Value(1.2)}; invoke(t50272, NM(246), SITE(31539), t50273, uint32_t(3)); }); });
(void)({ const Value t50274 = P14_26413; ({ const Value t50275[] = {TX(2096), Value(97.1), Value(1.35), Value(0.7)}; invoke(t50274, NM(37), SITE(31540), t50275, uint32_t(4)); }); });
return undefined;
}
// r 92177
Value f3312(double n3_28627, Value o_28603, Box* i_28621) { Globals& G = *now_; 
return ({ const Value t55356[] = {Value(Jmod(std::fabs(num(({ const Value t55357 = get(o_28603, NM(49), SITE(34766)); truthy(t55357) ? t55357 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_28627)), i_28621->v}; call(G.hash_226, undefined, t55356, uint32_t(3)); });
}
// woods3 94663
Value f3400(Value K_29318, Value n3_29319, Value z_29320, Value i0_29321, Value N8_29322, Value x02_29323, Value dx_29324, Value SP_29325, Value Y_29326) { Globals& G = *now_; 
const Value t56808 = K_29318; needObject(t56808); Value c2_29327 = get(t56808, NM(128), SITE(35662)); Value L3_29328 = get(t56808, NM(171), SITE(35663)); Value css12_29329 = get(t56808, NM(233), SITE(35664)); Value mixc16_29330 = get(t56808, NM(234), SITE(35665)); Value world_29331 = get(t56808, NM(119), SITE(35666)); Value land_29332 = get(t56808, NM(78), SITE(35667)); Value PY_29333 = get(t56808, NM(297), SITE(35668)); Value tone3_29334 = get(t56808, NM(284), SITE(35669)); Value G16_29335 = element(G.CROWN_3012, z_29320); double m3_29336 = ({ Value t56809 = get(K_29318, NM(181), SITE(35670)); (num(t56809) / num(add(z_29320, get(K_29318, NM(285), SITE(35671))))); }); Value sd_29337 = get(world_29331, NM(106), SITE(35672)); Value R3_29338 = element(get(land_29332, NM(611), SITE(35673)), n3_29319); double a2_29339 = (std::floor(((num(i0_29321) * num(dx_29324)) / num(G16_29335))) - 13.0); double b_29340 = (std::ceil(((num(add(i0_29321, N8_29322)) * num(dx_29324)) / num(G16_29335))) + 13.0); Value W_2_29341 = construct(global(NM(396), SITE(35674)), nullptr, uint32_t(0)); Value fall3_29344 = ({ const Value t56810[] = {K_29318}; call(G.seasonHue_3013, undefined, t56810, uint32_t(1)); }); Value top2_29345 = Value(array()); Value kind3_29346 = Value(array()); Value all6_29347 = Value(array()); Value TH2_29348 = Value(array()); Value low9_29349 = (truthy(({ const Value t56814 = get(({ Value t56812 = get(K_29318, NM(372), SITE(35675)); element(t56812, get(K_29318, NM(373), SITE(35676))); }), NM(459), SITE(35677)); truthy(t56814) ? t56814 : get(({ Value t56813 = get(K_29318, NM(372), SITE(35678)); element(t56813, get(K_29318, NM(375), SITE(35679))); }), NM(459), SITE(35680)); })) ? ({ const Value t56811[] = {Value(0.6), z_29320}; call(PY_29333, undefined, t56811, uint32_t(2)); }) : Value(1000000000.0)); Value B12_29350 = get(get(world_29331, NM(78), SITE(35681)), NM(976), SITE(35682)); Value room8_29351 = ({ const Value t56819 = ({ const Value t56817 = ({ const Value t56815 = get(K_29318, NM(197), SITE(35683)); ({ const Value t56816[] = {Value(function(w3405, "", 1, {z_29320, world_29331}, 2))}; invoke(t56815, NM(52), SITE(35684), t56816, uint32_t(1)); }); }); ({ const Value t56818[] = {Value(function(w3406, "", 1, {B12_29350, z_29320}, 2))}; invoke(t56817, NM(16), SITE(35685), t56818, uint32_t(1)); }); }); ({ const Value t56820[] = {({ const Value t56823 = ({ const Value t56821 = get(K_29318, NM(197), SITE(35686)); ({ const Value t56822[] = {Value(function(w3407, "", 1, {}, 2))}; invoke(t56821, NM(52), SITE(35687), t56822, uint32_t(1)); }); }); ({ const Value t56824[] = {Value(function(w3408, "", 1, {z_29320}, 2))}; invoke(t56823, NM(16), SITE(35688), t56824, uint32_t(1)); }); })}; invoke(t56819, NM(386), SITE(35689), t56820, uint32_t(1)); }); });
bool any2_29352 = false; double left_29353 = 16.0;
{ double i_29375 = a2_29339;
for (; (i_29375 <= b_29340); (i_29375 = (i_29375 + 1.0))) {
{
double X_29376 = (i_29375 * num(G16_29335)); Value H6_29377 = f3403(((X_29376 / num(dx_29324)) - num(i0_29321)), R3_29338, land_29332, n3_29319, K_29318, i0_29321); double k0_29378 = std::floor((X_29376 / 160.0)); double up6_29379 = (num(H6_29377) - num(({ const Value t56826 = world_29331; ({ const Value t56827[] = {Value(X_29376)}; invoke(t56826, NM(40), SITE(35690), t56827, uint32_t(1)); }); }))); Value D9_29380 = f3399(world_29331, n3_29319, i_29375, X_29376); Value g_29381 = get(D9_29380, NM(236), SITE(35691)); Value p_29382 = ({ const Value t56828[] = {f3401(k0_29378, W_2_29341, world_29331), f3401((k0_29378 + 1.0), W_2_29341, world_29331), Value(((X_29376 / 160.0) - k0_29378))}; call(G.mix3_223, undefined, t56828, uint32_t(3)); });
(void)({ double t56833 = (i_29375 - a2_29339); ({ const double t56832 = (less(p_29382, Value(0.05), 0) ? 0.0 : ({ Value t56831 = ({ const Value t56829[] = {Value((up6_29379 + (7.0 * num(g_29381)))), Value(3.5), Value(9.0)}; call(G.ease_225, undefined, t56829, uint32_t(3)); }); (num(t56831) * num(({ const Value t56830[] = {add(p_29382, Value((num(g_29381) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_225, undefined, t56830, uint32_t(3)); }))); })); put(top2_29345, Value(t56833), Value(t56832)); t56832; }); });
for (Walk t56834(room8_29351); t56834.next();) { const Value t56835 = listOf(t56834.now()); Value S37_29383 = element(t56835, 0.0); Value W8_29384 = element(t56835, 1.0);
{
double e_29385 = (std::fabs((X_29376 - num(S37_29383))) - num(W8_29384));
if ((e_29385 < 14.0)) {
(void)({ const Value t56836 = top2_29345; const Value t56837 = Value((i_29375 - a2_29339)); const Value t56838 = element(t56836, t56837); const double t56839 = (num(t56838) * num(({ const Value t56840[] = {Value((e_29385 / 14.0))}; call(G.clamp4_222, undefined, t56840, uint32_t(1)); }))); put(t56836, t56837, Value(t56839)); t56839; });
}
}
}
(void)({ double t56842 = (i_29375 - a2_29339); ({ const Value t56841 = get(D9_29380, NM(56), SITE(35692)); put(kind3_29346, Value(t56842), t56841); t56841; }); });
(void)({ const Value t56843 = D9_29380; put(all6_29347, Value((i_29375 - a2_29339)), t56843); t56843; });
if (less(element(top2_29345, (i_29375 - a2_29339)), Value(0.1), 1)) {
(void)(any2_29352 = true);
}
}
} }
if (!any2_29352) {
return undefined;
}
Value z2_29354 = element(made(SHAPE(522), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_29320); double dx2_29355 = ({ double t56844 = (5.0 * num(z2_29354)); (t56844 / num(get(K_29318, NM(181), SITE(35693)))); }); Value n22_29356 = add(n3_29319, Value(1.0)); Value R22_29357 = element(get(land_29332, NM(611), SITE(35694)), n22_29356); Value p0_29358 = ({ const Value t56845 = K_29318; ({ const Value t56846[] = {get(K_29318, NM(77), SITE(35695)), z2_29354}; invoke(t56845, NM(296), SITE(35696), t56846, uint32_t(2)); }); }); double bands_29361 = (less(z_29320, Value(1000.0), 1) ? 6.0 : (less(z_29320, Value(200.0), 1) ? 11.0 : 7.0)); Value base10_29362 = listed({({ const Value t56847[] = {z_29320, ({ const Value t56848 = K_29318; ({ const Value t56849[] = {({ const Value t56850 = L3_29328; ({ const Value t56851[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t56850, NM(267), SITE(35697), t56851, uint32_t(1)); }); }), Value(0.8)}; invoke(t56848, NM(281), SITE(35698), t56849, uint32_t(2)); }); })}; call(tone3_29334, undefined, t56847, uint32_t(2)); }), ({ const Value t56852[] = {z_29320, ({ const Value t56853 = K_29318; ({ const Value t56854[] = {({ const Value t56855 = L3_29328; ({ const Value t56856[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t56855, NM(267), SITE(35699), t56856, uint32_t(1)); }); }), Value(0.8)}; invoke(t56853, NM(281), SITE(35700), t56854, uint32_t(2)); }); })}; call(tone3_29334, undefined, t56852, uint32_t(2)); }), ({ const Value t56857[] = {z_29320, ({ const Value t56858 = K_29318; ({ const Value t56859[] = {({ const Value t56860 = L3_29328; ({ const Value t56861[] = {element(fall3_29344, 0.0)}; invoke(t56860, NM(267), SITE(35701), t56861, uint32_t(1)); }); }), Value(0.9)}; invoke(t56858, NM(281), SITE(35702), t56859, uint32_t(2)); }); })}; call(tone3_29334, undefined, t56857, uint32_t(2)); }), ({ const Value t56862[] = {z_29320, ({ const Value t56863 = K_29318; ({ const Value t56864[] = {({ const Value t56865 = L3_29328; ({ const Value t56866[] = {element(fall3_29344, 1.0)}; invoke(t56865, NM(267), SITE(35703), t56866, uint32_t(1)); }); }), Value(0.9)}; invoke(t56863, NM(281), SITE(35704), t56864, uint32_t(2)); }); })}; call(tone3_29334, undefined, t56862, uint32_t(2)); })});
(void)({ const Value t56867 = c2_29327; invoke(t56867, NM(31), SITE(35705), nullptr, uint32_t(0)); });
(void)({ const double t56868 = 0.7; set(c2_29327, NM(162), Value(t56868), SITE(35706)); t56868; });

{ Box* q2_29394 = box(Value(0.0));
for (bool t56869 = false;; t56869 = true) { if (t56869) { q2_29394 = box(q2_29394->v); (q2_29394->v = Value((num(q2_29394->v) + 1.0)));
 } if (!less(q2_29394->v, Value(bands_29361), 0)) break;
{
Value sets2_29395 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_29396 = box(Value(a2_29339));
for (bool t56870 = false;; t56870 = true) { if (t56870) { i_29396 = box(i_29396->v); (i_29396->v = Value((num(i_29396->v) + 1.0)));
 } if (!less(i_29396->v, Value(b_29340), 2)) break;
{
Value t_29397 = ({ Value t56871 = i_29396->v; f3411(num(t56871), num(q2_29394->v), a2_29339, b_29340, TH2_29348, all6_29347, sd_29337, n3_29319, top2_29345); });
if (less(t_29397, Value(0.1), 0)) {
continue;
}
Value H_2_29398 = get(element(all6_29347, (num(i_29396->v) - a2_29339)), NM(182), SITE(35707)); double X_29400 = (num(({ Value t56873 = ({ Value t56872 = i_29396->v; add(t56872, Value((0.5 * double(i32(num(q2_29394->v)) & i32(1.0))))); }); add(t56873, Value((0.5 * (num(f3412(0.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398)) - 0.5)))); })) * num(G16_29335)); double u_29401 = ((X_29400 / num(dx_29324)) - num(i0_29321)); double j_29402 = std::floor(u_29401); Value y_29403 = ({ Value t56878 = (((j_29402 >= 0.0) && (j_29402 < (num(N8_29322) - 1.0))) ? ({ const Value t56874[] = {element(Y_29326, j_29402), element(Y_29326, (j_29402 + 1.0)), Value((u_29401 - j_29402))}; call(G.mix3_223, undefined, t56874, uint32_t(3)); }) : ({ const Value t56875[] = {f3403(u_29401, R3_29338, land_29332, n3_29319, K_29318, i0_29321), z_29320}; call(PY_29333, undefined, t56875, uint32_t(2)); })); add(t56878, Value(({ double t56877 = (({ double t56876 = (num(q2_29394->v) * num(G16_29335)); (t56876 * (0.8 + (0.28 * num(q2_29394->v)))); }) * m3_29336); (t56877 * (1.0 + (0.35 * (num(f3412(5.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398)) - 0.5)))); }))); }); bool leafy_29404 = less(({ Value t56879 = element(kind3_29346, (num(i_29396->v) - a2_29339)); add(t56879, Value((0.5 * (num(f3412(7.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398)) - 0.5)))); }), Value((-0.05)), 2); double T4_29405 = ({ double t56880 = (((!leafy_29404 ? (15.0 + (8.0 * num(f3412(1.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398)))) : (9.0 + (5.0 * num(f3412(1.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398))))) * m3_29336) * num(t_29397)); (t56880 * (0.8 + (0.07 * num(q2_29394->v)))); });
if (truthy(({ const Value t56891 = ({ const Value t56887 = ({ const Value t56884 = ({ const bool t56883 = ({ double t56881 = (num(y_29403) - T4_29405); less(Value(t56881), get(K_29318, NM(294), SITE(35708)), 1); }); t56883 ? Value(t56883) : ({ const Value t56882 = q2_29394->v; !truthy(t56882) ? t56882 : Value(less(t_29397, Value(0.75), 0)); }); }); truthy(t56884) ? t56884 : Value(less(y_29403, low9_29349, 1)); }); truthy(t56887) ? t56887 : ({ const Value t56886 = q2_29394->v; !truthy(t56886) ? t56886 : Value(({ double t56885 = (num(y_29403) - T4_29405); less(Value(t56885), f3410(X_29400, PY_29333, R22_29357, land_29332, n22_29356, K_29318, dx2_29355, z2_29354, z_29320, p0_29358), 1); })); }); }); truthy(t56891) ? t56891 : Value((less(q2_29394->v, Value(3.0), 1) && less(y_29403, ({ const Value t56888[] = {add(({ const Value t56889 = world_29331; ({ const Value t56890[] = {Value(X_29400)}; invoke(t56889, NM(40), SITE(35709), t56890, uint32_t(1)); }); }), Value(2.0)), z_29320}; call(PY_29333, undefined, t56888, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_29406 = (!leafy_29404 ? (less(f3412(2.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3412(2.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t56892 = element(sets2_29395, k_29406); ({ const Value t56893[] = {({ const Value t56894 = K_29318; ({ const Value t56895[] = {Value(X_29400), z_29320}; invoke(t56894, NM(296), SITE(35710), t56895, uint32_t(2)); }); }), y_29403, Value(T4_29405), f3412(3.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398), Value((((less(add(q2_29394->v, Value(1.0)), Value(bands_29361), 0) && less(add(y_29403, Value(((num(G16_29335) * (0.8 + (0.28 * num(q2_29394->v)))) * m3_29336))), low9_29349, 0)) && (({ Value t56899 = ({ double t56896 = (num(i_29396->v) - 1.0); f3411(t56896, num(add(q2_29394->v, Value(1.0))), a2_29339, b_29340, TH2_29348, all6_29347, sd_29337, n3_29319, top2_29345); }); Value t56900 = ({ Value t56897 = i_29396->v; f3411(num(t56897), num(add(q2_29394->v, Value(1.0))), a2_29339, b_29340, TH2_29348, all6_29347, sd_29337, n3_29319, top2_29345); }); Jmin(Jmin(num(t56899), num(t56900)), num(({ Value t56898 = add(i_29396->v, Value(1.0)); f3411(num(t56898), num(add(q2_29394->v, Value(1.0))), a2_29339, b_29340, TH2_29348, all6_29347, sd_29337, n3_29319, top2_29345); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_29347, (num(i_29396->v) - a2_29339)), NM(924), SITE(35711))}; invoke(t56892, NM(2), SITE(35712), t56893, uint32_t(6)); }); });
}
} }
{ double k_29408 = 0.0;
for (; (k_29408 < 4.0); (k_29408 = (k_29408 + 1.0))) {
{
Value l_29409 = element(sets2_29395, k_29408);
if (!truthy(lengthOf(l_29409, SITE(35713)))) {
continue;
}
(void)({ const Value t56902 = c2_29327; invoke(t56902, NM(159), SITE(35714), nullptr, uint32_t(0)); });
{ double e_29410 = 0.0;
for (; ({ double t56904 = e_29410; less(Value(t56904), lengthOf(l_29409, SITE(35715)), 0); }); (void)(e_29410 = (e_29410 + 6.0))) {
{
Value x_29411 = element(l_29409, e_29410); Value y_29412 = element(l_29409, (e_29410 + 1.0)); Value T4_29413 = element(l_29409, (e_29410 + 2.0)); Value r_29414 = element(l_29409, (e_29410 + 3.0)); Value foot8_29415 = element(l_29409, (e_29410 + 4.0)); double u_29416 = Jmax(0.35, (num(T4_29413) * 0.035)); double W8_29417 = ({ double t56906 = ({ double t56905 = (num(G16_29335) * m3_29336); (t56905 * ((k_29408 < 2.0) ? 0.56 : 0.78)); }); (t56906 * (0.9 + (0.3 * num(r_29414)))); }); double F6_29418 = Jmin(num(low9_29349), num(add(y_29412, Value(((1.1 * num(G16_29335)) * m3_29336)))));
Value O2_29419 = null;
if (truthy(({ const bool t56907 = equal(get(c2_29327, NM(312), SITE(35716)), Value(true)); !t56907 ? Value(t56907) : get(G.KEPT_361, NM(101), SITE(35717)); }))) {
{
Value out10_29420 = element(l_29409, (e_29410 + 5.0)); Value was_29421 = element(out10_29420, q2_29394->v);
if (truthy(({ const Value t56913 = ({ const Value t56912 = ({ const Value t56911 = ({ const Value t56910 = ({ const Value t56908 = was_29421; !truthy(t56908) ? t56908 : Value(equal(get(was_29421, NM(235), SITE(35718)), Value(m3_29336))); }); !truthy(t56910) ? t56910 : Value(({ Value t56909 = get(was_29421, NM(135), SITE(35719)); equal(t56909, Value(k_29408)); })); }); !truthy(t56911) ? t56911 : Value(equal(get(was_29421, NM(188), SITE(35720)), foot8_29415)); }); !truthy(t56912) ? t56912 : Value((std::fabs((num(get(was_29421, NM(830), SITE(35721))) - num(T4_29413))) < 0.02)); }); !truthy(t56913) ? t56913 : Value((std::fabs(num(add(Value((num(get(was_29421, NM(283), SITE(35722))) - F6_29418)), y_29412))) < 0.02)); }))) {
{
if (truthy(({ const Value t56916 = get(was_29421, NM(200), SITE(35723)); !truthy(t56916) ? t56916 : ({ const Value t56914 = c2_29327; ({ const Value t56915[] = {get(was_29421, NM(200), SITE(35724)), x_29411, y_29412}; invoke(t56914, NM(1637), SITE(35725), t56915, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_29419 = was_29421);
}
} else {
(void)({ Value t56918 = q2_29394->v; ({ const Value t56917 = made(SHAPE(523), {Value(m3_29336), Value(k_29408), foot8_29415, T4_29413, Value((F6_29418 - num(y_29412))), null}); put(out10_29420, t56918, t56917); t56917; }); });
}
}
}
if ((k_29408 < 2.0)) {
{
if (truthy(foot8_29415)) {
{
(void)({ const Value t56919 = c2_29327; ({ const Value t56920[] = {Value((num(x_29411) - u_29416)), y_29412}; invoke(t56919, NM(166), SITE(35726), t56920, uint32_t(2)); }); });
(void)({ const Value t56921 = c2_29327; ({ const Value t56922[] = {Value((num(x_29411) - u_29416)), Value((num(y_29412) - (num(T4_29413) * 0.1)))}; invoke(t56921, NM(165), SITE(35727), t56922, uint32_t(2)); }); });
(void)({ const Value t56923 = c2_29327; ({ const Value t56924[] = {Value((num(x_29411) - (W8_29417 * 0.55))), Value((num(y_29412) - (num(T4_29413) * 0.07)))}; invoke(t56923, NM(165), SITE(35728), t56924, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56925 = c2_29327; ({ const Value t56926[] = {Value((num(x_29411) - W8_29417)), Value(F6_29418)}; invoke(t56925, NM(166), SITE(35729), t56926, uint32_t(2)); }); });
}
(void)({ const Value t56927 = c2_29327; ({ const Value t56928[] = {Value((num(x_29411) - (W8_29417 * 0.96))), Value((num(y_29412) - (num(T4_29413) * (truthy(foot8_29415) ? 0.13 : 0.3))))}; invoke(t56927, NM(165), SITE(35730), t56928, uint32_t(2)); }); });
(void)({ const Value t56929 = c2_29327; ({ const Value t56930[] = {Value((num(x_29411) - (W8_29417 * 0.5))), Value((num(y_29412) - (num(T4_29413) * 0.74)))}; invoke(t56929, NM(165), SITE(35731), t56930, uint32_t(2)); }); });
(void)({ const Value t56931 = c2_29327; ({ const Value t56932[] = {add(x_29411, Value(((W8_29417 * 0.1) * (num(r_29414) - 0.5)))), Value((num(y_29412) - num(T4_29413)))}; invoke(t56931, NM(165), SITE(35732), t56932, uint32_t(2)); }); });
(void)({ const Value t56933 = c2_29327; ({ const Value t56934[] = {add(x_29411, Value((W8_29417 * 0.52))), Value((num(y_29412) - (num(T4_29413) * 0.7)))}; invoke(t56933, NM(165), SITE(35733), t56934, uint32_t(2)); }); });
(void)({ const Value t56935 = c2_29327; ({ const Value t56936[] = {add(x_29411, Value(W8_29417)), Value((num(y_29412) - (num(T4_29413) * (truthy(foot8_29415) ? 0.11 : 0.26))))}; invoke(t56935, NM(165), SITE(35734), t56936, uint32_t(2)); }); });
if (truthy(foot8_29415)) {
{
(void)({ const Value t56937 = c2_29327; ({ const Value t56938[] = {add(x_29411, Value((W8_29417 * 0.5))), Value((num(y_29412) - (num(T4_29413) * 0.06)))}; invoke(t56937, NM(165), SITE(35735), t56938, uint32_t(2)); }); });
(void)({ const Value t56939 = c2_29327; ({ const Value t56940[] = {add(x_29411, Value(u_29416)), Value((num(y_29412) - (num(T4_29413) * 0.1)))}; invoke(t56939, NM(165), SITE(35736), t56940, uint32_t(2)); }); });
(void)({ const Value t56941 = c2_29327; ({ const Value t56942[] = {add(x_29411, Value(u_29416)), y_29412}; invoke(t56941, NM(165), SITE(35737), t56942, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56943 = c2_29327; ({ const Value t56944[] = {add(x_29411, Value(W8_29417)), Value(F6_29418)}; invoke(t56943, NM(165), SITE(35738), t56944, uint32_t(2)); }); });
}
}
} else {
{
double o_29422 = (((num(r_29414) - 0.5) * W8_29417) * 0.7); double H6_29423 = (num(T4_29413) * (0.86 + (0.3 * num(r_29414))));
if (truthy(foot8_29415)) {
{
(void)({ const Value t56945 = c2_29327; ({ const Value t56946[] = {Value((num(x_29411) - u_29416)), y_29412}; invoke(t56945, NM(166), SITE(35739), t56946, uint32_t(2)); }); });
(void)({ const Value t56947 = c2_29327; ({ const Value t56948[] = {Value((num(x_29411) - u_29416)), Value((num(y_29412) - (num(T4_29413) * 0.16)))}; invoke(t56947, NM(165), SITE(35740), t56948, uint32_t(2)); }); });
(void)({ const Value t56949 = c2_29327; ({ const Value t56950[] = {Value((num(x_29411) - (W8_29417 * 0.95))), Value((num(y_29412) - (num(T4_29413) * 0.06))), Value((num(x_29411) - (W8_29417 * 1.02))), Value((num(y_29412) - (H6_29423 * 0.3)))}; invoke(t56949, NM(212), SITE(35741), t56950, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t56951 = c2_29327; ({ const Value t56952[] = {Value((num(x_29411) - (W8_29417 * 0.6))), Value(F6_29418)}; invoke(t56951, NM(166), SITE(35742), t56952, uint32_t(2)); }); });
(void)({ const Value t56953 = c2_29327; ({ const Value t56954[] = {Value((num(x_29411) - (W8_29417 * 1.12))), add(y_29412, Value((num(T4_29413) * 0.1))), Value((num(x_29411) - (W8_29417 * 1.02))), Value((num(y_29412) - (H6_29423 * 0.22)))}; invoke(t56953, NM(212), SITE(35743), t56954, uint32_t(4)); }); });
}
}
(void)({ const Value t56955 = c2_29327; ({ const Value t56956[] = {Value((num(x_29411) - (W8_29417 * 1.04))), Value((num(y_29412) - (H6_29423 * 0.56))), Value(((num(x_29411) - (W8_29417 * 0.62)) + (o_29422 * 0.4))), Value((num(y_29412) - (H6_29423 * 0.6)))}; invoke(t56955, NM(212), SITE(35744), t56956, uint32_t(4)); }); });
(void)({ const Value t56957 = c2_29327; ({ const Value t56958[] = {Value(((num(x_29411) - (W8_29417 * 0.6)) + o_29422)), Value((num(y_29412) - (H6_29423 * 0.96))), Value(((num(x_29411) - (W8_29417 * 0.12)) + o_29422)), Value((num(y_29412) - (H6_29423 * 0.98)))}; invoke(t56957, NM(212), SITE(35745), t56958, uint32_t(4)); }); });
(void)({ const Value t56959 = c2_29327; ({ const Value t56960[] = {add(add(x_29411, Value((W8_29417 * 0.38))), Value(o_29422)), Value((num(y_29412) - (H6_29423 * 1.02))), add(add(x_29411, Value((W8_29417 * 0.48))), Value((o_29422 * 0.5))), Value((num(y_29412) - (H6_29423 * 0.7)))}; invoke(t56959, NM(212), SITE(35746), t56960, uint32_t(4)); }); });
(void)({ const Value t56961 = c2_29327; ({ const Value t56962[] = {add(x_29411, Value((W8_29417 * 0.98))), Value((num(y_29412) - (H6_29423 * 0.68))), add(x_29411, Value((W8_29417 * 1.02))), Value((num(y_29412) - (H6_29423 * 0.26)))}; invoke(t56961, NM(212), SITE(35747), t56962, uint32_t(4)); }); });
if (truthy(foot8_29415)) {
{
(void)({ const Value t56963 = c2_29327; ({ const Value t56964[] = {add(x_29411, Value((W8_29417 * 0.95))), Value((num(y_29412) - (num(T4_29413) * 0.05))), add(x_29411, Value(u_29416)), Value((num(y_29412) - (num(T4_29413) * 0.16)))}; invoke(t56963, NM(212), SITE(35748), t56964, uint32_t(4)); }); });
(void)({ const Value t56965 = c2_29327; ({ const Value t56966[] = {add(x_29411, Value(u_29416)), y_29412}; invoke(t56965, NM(165), SITE(35749), t56966, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56967 = c2_29327; ({ const Value t56968[] = {add(x_29411, Value((W8_29417 * 1.1))), add(y_29412, Value((num(T4_29413) * 0.08))), add(x_29411, Value((W8_29417 * 0.62))), Value(F6_29418)}; invoke(t56967, NM(212), SITE(35750), t56968, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t56969 = O2_29419; !truthy(t56969) ? t56969 : Value((left_29353 > 0.0)); }))) {
{
(left_29353 = (left_29353 - 1.0));
(void)({ Value t56973 = O2_29419; ({ const Value t56972 = ({ const Value t56970 = c2_29327; ({ const Value t56971[] = {x_29411, y_29412}; invoke(t56970, NM(638), SITE(35751), t56971, uint32_t(2)); }); }); set(t56973, NM(200), t56972, SITE(35752)); t56972; }); });
}
}
}
} }
(void)({ const Value t56977 = ({ const Value t56974[] = {({ const Value t56975[] = {element(base10_29362, k_29408), G.BLACK20_2948, Value((0.05 + (0.055 * Jmod(({ double t56976 = (num(q2_29394->v) * 2.0); (t56976 + k_29408); }), 3.0))))}; call(mixc16_29330, undefined, t56975, uint32_t(3)); })}; call(css12_29329, undefined, t56974, uint32_t(1)); }); set(c2_29327, NM(25), t56977, SITE(35753)); t56977; });
(void)({ const Value t56978 = c2_29327; invoke(t56978, NM(161), SITE(35754), nullptr, uint32_t(0)); });
if ((less(z_29320, Value(120.0), 0) && less(get(L3_29328, NM(263), SITE(35755)), Value(0.3), 1))) {
{
(void)({ const Value t56981 = ({ const Value t56979[] = {({ const Value t56980[] = {element(base10_29362, k_29408), G.BLACK20_2948, Value(0.3)}; call(mixc16_29330, undefined, t56980, uint32_t(3)); }), Value(0.5)}; call(css12_29329, undefined, t56979, uint32_t(2)); }); set(c2_29327, NM(158), t56981, SITE(35756)); t56981; });
(void)({ const Value t56982 = c2_29327; invoke(t56982, NM(163), SITE(35757), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t56983 = c2_29327; invoke(t56983, NM(38), SITE(35758), nullptr, uint32_t(0)); });
return undefined;
}
// function 95217
Value w3449(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double h4_29726 = num(c.fn->held_()[1]); const double w_29725 = num(c.fn->held_()[2]); const Value s2_29727 = c.fn->held_()[3];  Value K2_29743 = c[0]; Value P15_29744 = c[1]; 
return ({ const Value t57837[] = {K2_29743, P15_29744, add(a2_29724, Value(0.1)), Value((h4_29726 - 0.85)), Value((w_29725 - 0.2)), Value(0.8), ({ const Value t57838[] = {listed({TX(2217), TX(2237), TX(2238), TX(2239), TX(2221), TX(2240)}), s2_29727}; call(G.turnOf_3017, undefined, t57838, uint32_t(2)); }), (less(({ const Value t57839[] = {s2_29727, Value(8.0)}; call(G.hash_226, undefined, t57839, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2971, undefined, t57837, uint32_t(9)); });
}
// function 95537
Value w3483(const Call& c) { (void)c;     Value v_29957 = c[0]; 
return Value((num(v_29957) * 0.74));
}
// at14 95888
Value f3525(Value X_30245, Value z_30246, Value h5_30247, Value PX_30218, Value PY_30219, Value world_30220) { 
return listed({({ const Value t59086[] = {X_30245, z_30246}; call(PX_30218, undefined, t59086, uint32_t(2)); }), ({ const Value t59087[] = {add(f3524(X_30245, world_30220), h5_30247), z_30246}; call(PY_30219, undefined, t59087, uint32_t(2)); })});
}
// farms 101080
Value f3682(Value sc_31479, Value L3_31480, Value out10_31481, double S03_31482, Value len2_31483, Value free4_31484) { Globals& G = *now_; 
Value w_31485 = get(sc_31479, NM(4), SITE(38307)); Value F6_31486 = ({ Value t62132 = G.FORM2_3214; element(t62132, get(get(w_31485, NM(78), SITE(38308)), NM(49), SITE(38309))); }); Value sd_31487 = get(w_31485, NM(106), SITE(38310));
if (truthy(({ const bool t62133 = !truthy(F6_31486); t62133 ? Value(t62133) : get(w_31485, NM(92), SITE(38311)); }))) {
return undefined;
}
Value snow2_31490 = (less(get(sc_31479, NM(332), SITE(38312)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t62134(listed({Value((-1.0)), Value(1.0)})); t62134.next();) { Value side7_31495 = t62134.now();
{ double n3_31496 = 5.0;
for (; (n3_31496 <= 7.0); (n3_31496 = (n3_31496 + 1.0))) {
{
Value z_31497 = ({ Value t62136 = G.Z4_3202; element(t62136, n3_31496); }); Value G16_31498 = ({ const Value t62137[] = {z_31497, Value(1.0)}; call(G.HOME2_3213, undefined, t62137, uint32_t(2)); });
{ double i_31499 = std::ceil((S03_31482 / num(G16_31498)));
for (; ({ double t62139 = (i_31499 * num(G16_31498)); less(Value(t62139), add(Value(S03_31482), len2_31483), 0); }); (i_31499 = (i_31499 + 1.0))) {
{
double X_31500 = (i_31499 * num(G16_31498)); double k_31501 = ({ double t62140 = i_31499; (t62140 + (less(side7_31495, Value(0.0), 1) ? G.OTHER_3203 : 0.0)); }); Value r_31502 = ({ const Value t62141[] = {sd_31487, Value((760.0 + n3_31496)), Value(k_31501)}; call(G.hash_226, undefined, t62141, uint32_t(3)); }); double p_31503 = (num(({ const Value t62142 = w_31485; ({ const Value t62143[] = {Value(X_31500), Value(function(w3685, "", 1, {}, 2))}; invoke(t62142, NM(302), SITE(38313), t62143, uint32_t(2)); }); })) * 0.8);
if (truthy(({ const bool t62149 = (((less(r_31502, Value(0.85), 1) || less(r_31502, Value(p_31503), 1)) || !truthy(({ const Value t62144[] = {Value(X_31500), Value(30.0)}; call(free4_31484, undefined, t62144, uint32_t(2)); }))) || less(({ const Value t62145 = get(sc_31479, NM(78), SITE(38314)); ({ const Value t62146[] = {Value(X_31500), z_31497}; invoke(t62145, NM(306), SITE(38315), t62146, uint32_t(2)); }); }), Value(3.0), 1)); t62149 ? Value(t62149) : ({ const Value t62147 = get(get(sc_31479, NM(78), SITE(38316)), NM(334), SITE(38317)); ({ const Value t62148[] = {Value(X_31500), z_31497}; invoke(t62147, NM(488), SITE(38318), t62148, uint32_t(2)); }); }); }))) {
continue;
}
Value q2_31504 = ({ const Value t62150 = sc_31479; ({ const Value t62151[] = {Value(X_31500), out10_31481}; invoke(t62150, NM(173), SITE(38319), t62151, uint32_t(2)); }); }); double o_31505 = (num(side7_31495) * (less(side7_31495, Value(0.0), 0) ? (num(z_31497) - 30.0) : (num(add(get(q2_31504, NM(1666), SITE(38320)), z_31497)) - 47.5)));
if ((less(side7_31495, Value(0.0), 0) && !equal(({ const Value t62152 = sc_31479; ({ const Value t62153[] = {Value(X_31500), z_31497, ({ const Value t62154 = sc_31479; ({ const Value t62155[] = {q2_31504, side7_31495, Value(std::fabs(o_31505)), Value(X_31500)}; invoke(t62154, NM(1166), SITE(38321), t62155, uint32_t(4)); }); })}; invoke(t62152, NM(1472), SITE(38322), t62153, uint32_t(3)); }); }), null))) {
continue;
}
const Value t62156 = listOf(F6_31486); Value walls2_31507 = element(t62156, 0.0); Value roofs_31508 = element(t62156, 1.0); Value H6_31509 = element(t62156, 2.0); Value R3_31510 = element(t62156, 3.0); Value w0_31511 = element(t62156, 4.0); Value w1_31512 = element(t62156, 5.0); Value eaves_31513 = element(t62156, 6.0); Value wood4_31514 = element(t62156, 7.0); bool big3_31515 = less(r_31502, Value((p_31503 * 0.5)), 0);
Value v_31516 = ({ const Value t62157[] = {q2_31504, Value(o_31505)}; call(G.bow2_3193, undefined, t62157, uint32_t(2)); });
Box* y02_31518 = box(Value(0.0));

Value W8_31522 = add(w0_31511, Value((num(w1_31512) * num(f3686(0.0, sd_31487, k_31501))))); Value u_31523 = f3686(1.0, sd_31487, k_31501); Value wall4_31524 = f3683(walls2_31507, u_31523); Value roof4_31525 = f3683(roofs_31508, f3686(2.0, sd_31487, k_31501)); double deep4_31526 = (truthy(eaves_31513) ? 8.0 : 11.0);
(void)f3690(Value(0.0), W8_31522, 0.0, deep4_31526, H6_31509, R3_31510, wall4_31524, roof4_31525, eaves_31513, snow2_31490, y02_31518, out10_31481, L3_31480, wood4_31514, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
Value lamp8_31527 = f3688(Value((num(W8_31522) * 0.3)), (-0.3), Value(1.7), q2_31504, v_31516, side7_31495, y02_31518, out10_31481);
if ((big3_31515 && !equal(get(get(w_31485, NM(78), SITE(38323)), NM(49), SITE(38324)), TX(53)))) {
(void)({ Value t62159 = add(W8_31522, Value(3.0)); Value t62160 = ({ Value t62158 = add(W8_31522, Value(3.0)); add(t62158, Value((num(W8_31522) * 1.1))); }); double t62161 = (num(H6_31509) * 0.8); f3690(t62159, t62160, 2.0, 11.0, Value(t62161), Value(2.2), ((equal(get(get(w_31485, NM(78), SITE(38325)), NM(49), SITE(38326)), TX(35)) && less(u_31523, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3684(wall4_31524, 0.86)), roof4_31525, Value(1.0), snow2_31490, y02_31518, out10_31481, L3_31480, wood4_31514, sc_31479, q2_31504, v_31516, side7_31495, X_31500); });
} else {
if (big3_31515) {
(void)({ Value t62162 = add(W8_31522, Value(3.0)); Value t62163 = add(W8_31522, Value(7.5)); f3690(t62162, t62163, 1.0, 6.0, Value(2.5), Value(2.0), f3684(wall4_31524, 0.96), roof4_31525, eaves_31513, snow2_31490, y02_31518, out10_31481, L3_31480, wood4_31514, sc_31479, q2_31504, v_31516, side7_31495, X_31500); });
}
}
if (less(({ const Value t62164[] = {sd_31487, Value(761.0), Value(k_31501), Value(n3_31496)}; call(G.hash_226, undefined, t62164, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t62165 = get(out10_31481, NM(258), SITE(38327)); ({ const Value t62166[] = {made(SHAPE(572), {lamp8_31527, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t62165, NM(2), SITE(38328), t62166, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// lit6 101973
Value f3736(Value c2_31936, Value tint4_31899) { 
return listed({Value(({ Value t63271 = element(c2_31936, 0.0); (num(t63271) * num(element(tint4_31899, 0.0))); })), Value(({ Value t63272 = element(c2_31936, 1.0); (num(t63272) * num(element(tint4_31899, 1.0))); })), Value(({ Value t63273 = element(c2_31936, 2.0); (num(t63273) * num(element(tint4_31899, 2.0))); }))});
}
// function 101974
Value w3740(const Call& c) { Globals& G = *now_; (void)c;     Value q2_31940 = c[0]; 
return ({ const Value t63277[] = {q2_31940}; call(G.niche_300, undefined, t63277, uint32_t(1)); });
}
// stream4 102390
Value f3784(Value sc_32377, Value L3_32378, Value out10_32379, Value col_32380, Value bank7_32381) { Globals& G = *now_; 
Value w_32382 = get(sc_32377, NM(4), SITE(38942));
for (Walk t63490(({ const Value t63491 = w_32382; ({ const Value t63492[] = {Value((num(get(out10_32379, NM(77), SITE(38943))) - 700.0)), add(({ Value t63493 = get(out10_32379, NM(77), SITE(38944)); add(t63493, get(out10_32379, NM(58), SITE(38945))); }), Value(700.0)), TX(56)}; invoke(t63491, NM(74), SITE(38946), t63492, uint32_t(3)); }); })); t63490.next();) { Value b_32383 = t63490.now();
{
if (truthy(({ const Value t63495 = ({ const bool t63494 = less(get(b_32383, NM(451), SITE(38947)), Value(15.0), 0); t63494 ? Value(t63494) : get(b_32383, NM(371), SITE(38948)); }); truthy(t63495) ? t63495 : get(get(w_32382, NM(78), SITE(38949)), NM(848), SITE(38950)); }))) {
continue;
}
bool dry6_32384 = (equal(get(get(w_32382, NM(78), SITE(38951)), NM(49), SITE(38952)), TX(53)) || equal(get(get(w_32382, NM(78), SITE(38953)), NM(49), SITE(38954)), TX(34))); Value bed3_32385 = (dry6_32384 ? ({ const Value t63498 = ({ const Value t63496[] = {Value((num(({ Value t63497 = get(b_32383, NM(77), SITE(38955)); add(t63497, get(b_32383, NM(75), SITE(38956))); })) / 2.0))}; call(bank7_32381, undefined, t63496, uint32_t(1)); }); ({ const Value t63499[] = {Value(function(w3785, "", 2, {}, 2))}; invoke(t63498, NM(16), SITE(38957), t63499, uint32_t(1)); }); }) : col_32380); double c0_32386 = (num(({ Value t63500 = get(b_32383, NM(77), SITE(38958)); add(t63500, get(b_32383, NM(75), SITE(38959))); })) / 2.0); double turn5_32387 = (less(({ const Value t63501[] = {Value(double(i32(num(get(b_32383, NM(77), SITE(38960)))) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t63501, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
Value Z6_32391 = listed({Value(38.0)});
while (less(element(Z6_32391, (num(lengthOf(Z6_32391, SITE(38961))) - 1.0)), Value(430.0), 0)) {
(void)({ const Value t63502 = Z6_32391; ({ const Value t63503[] = {Value((num(element(Z6_32391, (num(lengthOf(Z6_32391, SITE(38962))) - 1.0))) * 1.09))}; invoke(t63502, NM(2), SITE(38963), t63503, uint32_t(1)); }); });
}
for (Walk t63504(listed({Value((-1.0)), Value(1.0)})); t63504.next();) { Value side7_32404 = t63504.now();
{
Value last4_32405 = null;
{ Box* i_32406 = box(Value(0.0));
for (bool t63505 = false;; t63505 = true) { if (t63505) { i_32406 = box(i_32406->v); (i_32406->v = Value((num(i_32406->v) + 1.0)));
 } if (!({ Value t63506 = i_32406->v; less(t63506, lengthOf(Z6_32391, SITE(38964)), 0); })) break;
{
Value z_32407 = element(Z6_32391, i_32406->v); Value X_32408 = f3787(z_32407, side7_32404, c0_32386, sc_32377, b_32383, turn5_32387);
if (({ Value t63509 = ({ const Value t63507 = get(sc_32377, NM(78), SITE(38965)); ({ const Value t63508[] = {X_32408, z_32407, side7_32404}; invoke(t63507, NM(306), SITE(38966), t63508, uint32_t(3)); }); }); less(t63509, Value((num(get(b_32383, NM(451), SITE(38967))) * 0.45)), 0); })) {
break;
}
if (({ double t63511 = std::fabs(({ double t63510 = (num(X_32408) - num(get(out10_32379, NM(77), SITE(38968)))); (t63510 - (num(get(out10_32379, NM(58), SITE(38969))) / 2.0)); })); (t63511 > ((num(get(out10_32379, NM(58), SITE(38970))) / 2.0) + 60.0)); })) {
{
(void)(last4_32405 = null);
continue;
}
}
Value q2_32409 = ({ const Value t63512 = listed({Value((-9.0)), Value((-4.0)), Value(4.0), Value(9.0)}); ({ const Value t63513[] = {Value(function(w3789, "", 1, {X_32408, z_32407, side7_32404, sc_32377, out10_32379}, 2))}; invoke(t63512, NM(16), SITE(38971), t63513, uint32_t(1)); }); }); Value n3_32410 = (({ Value t63516 = add(i_32406->v, Value(1.0)); less(t63516, lengthOf(Z6_32391, SITE(38973)), 0); }) ? ({ const Value t63514 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t63515[] = {Value(function(w3790, "", 1, {z_32407, Z6_32391, Value(reinterpret_cast<uint64_t>(i_32406), 0), side7_32404, Value(c0_32386), sc_32377, b_32383, Value(turn5_32387), out10_32379}, 2))}; invoke(t63514, NM(16), SITE(38972), t63515, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t63517 = sc_32377; ({ const Value t63518[] = {X_32408, z_32407, get(element(q2_32409, 1.0), NM(182), SITE(38974))}; invoke(t63517, NM(1472), SITE(38975), t63518, uint32_t(3)); }); }), null)) {
{
(void)(last4_32405 = null);
continue;
}
}
double y_32411 = (({ Value t63529 = ({ const Value t63519 = global(NM(14), SITE(38976)); ({ Arr* t63520 = array(2); spread(t63520, ({ const Value t63521 = q2_32409; ({ const Value t63522[] = {Value(function(w3791, "", 1, {}, 2))}; invoke(t63521, NM(16), SITE(38977), t63522, uint32_t(1)); }); })); spread(t63520, ({ const Value t63523 = n3_32410; ({ const Value t63524[] = {Value(function(w3792, "", 1, {}, 2))}; invoke(t63523, NM(16), SITE(38978), t63524, uint32_t(1)); }); })); const Value t63520r = invoke(t63519, NM(288), SITE(38979), t63520->a, uint32_t(t63520->n)); keep(t63520); t63520r; }); }); Jmin(num(t63529), num(add(({ const Value t63525 = global(NM(14), SITE(38980)); ({ Arr* t63526 = array(1); spread(t63526, ({ const Value t63527 = q2_32409; ({ const Value t63528[] = {Value(function(w3793, "", 1, {}, 2))}; invoke(t63527, NM(16), SITE(38981), t63528, uint32_t(1)); }); })); const Value t63526r = invoke(t63525, NM(287), SITE(38982), t63526->a, uint32_t(t63526->n)); keep(t63526); t63526r; }); }), Value(3.0)))); }) + 0.2); Value now4_32413 = made(SHAPE(577), {X_32408, Value(y_32411), f3794(element(q2_32409, 1.0), y_32411, out10_32379), f3794(element(q2_32409, 2.0), y_32411, out10_32379), ({ Value t63530 = element(q2_32409, 0.0); f3794(t63530, (num(get(element(q2_32409, 0.0), NM(182), SITE(38983))) - 0.6), out10_32379); }), ({ Value t63531 = element(q2_32409, 3.0); f3794(t63531, (num(get(element(q2_32409, 3.0), NM(182), SITE(38984))) - 0.6), out10_32379); })});
if (truthy(({ const Value t63534 = ({ const Value t63532 = last4_32405; !truthy(t63532) ? t63532 : Value(less(X_32408, get(out10_32379, NM(77), SITE(38985)), 3)); }); !truthy(t63534) ? t63534 : Value(less(X_32408, ({ Value t63533 = get(out10_32379, NM(77), SITE(38986)); add(t63533, get(out10_32379, NM(58), SITE(38987))); }), 0)); }))) {
{

(void)({ const Value t63535 = L3_32378; ({ const Value t63536[] = {get(last4_32405, NM(183), SITE(38988)), get(last4_32405, NM(126), SITE(38989)), get(now4_32413, NM(126), SITE(38990)), get(now4_32413, NM(183), SITE(38991)), bed3_32385, Value((dry6_32384 ? 0.0 : 1.0)), f3795(0.0, X_32408, z_32407), f3795(8.0, X_32408, z_32407), listed({Value((Jmod(num(X_32408), 4000.0) + 8.0)), add(z_32407, Value(9.0))}), listed({Value(Jmod(num(X_32408), 4000.0)), add(z_32407, Value(9.0))})}; invoke(t63535, NM(1626), SITE(38992), t63536, uint32_t(10)); }); });
Value g_32422 = ({ const Value t63537[] = {X_32408}; call(bank7_32381, undefined, t63537, uint32_t(1)); });
(void)({ const Value t63538 = L3_32378; ({ const Value t63539[] = {get(last4_32405, NM(1094), SITE(38993)), get(last4_32405, NM(183), SITE(38994)), get(now4_32413, NM(183), SITE(38995)), get(now4_32413, NM(1094), SITE(38996)), ({ const Value t63540[] = {g_32422, Value(0.92)}; call(G.dim5_3281, undefined, t63540, uint32_t(2)); }), Value(0.0), f3795(0.0, X_32408, z_32407), f3795(5.0, X_32408, z_32407), f3795(5.0, X_32408, z_32407), f3795(0.0, X_32408, z_32407)}; invoke(t63538, NM(1626), SITE(38997), t63539, uint32_t(10)); }); });
(void)({ const Value t63541 = L3_32378; ({ const Value t63542[] = {get(last4_32405, NM(126), SITE(38998)), get(last4_32405, NM(1683), SITE(38999)), get(now4_32413, NM(1683), SITE(39000)), get(now4_32413, NM(126), SITE(39001)), g_32422, Value(0.0), f3795(0.0, X_32408, z_32407), f3795(5.0, X_32408, z_32407), f3795(5.0, X_32408, z_32407), f3795(0.0, X_32408, z_32407)}; invoke(t63541, NM(1626), SITE(39002), t63542, uint32_t(10)); }); });
}
}
(void)(last4_32405 = now4_32413);
}
} }
}
}
}
}
return undefined;
}
// parkedAt 105442
Value f3916(Value w_33364, Value i_33365) { Globals& G = *now_; 
Value l_33366 = ({ const Value t65006 = G.kept8_3366; ({ const Value t65007[] = {i_33365}; invoke(t65006, NM(176), SITE(39577), t65007, uint32_t(1)); }); });
if (truthy(l_33366)) {
return l_33366;
}
(void)({ const Value t65008 = G.kept8_3366; ({ const Value t65009[] = {i_33365, (l_33366 = Value(array()))}; invoke(t65008, NM(179), SITE(39578), t65009, uint32_t(2)); }); });
if (!equal(get(i_33365, NM(56), SITE(39579)), TX(40))) {
return l_33366;
}
Value land_33367 = get(get(w_33364, NM(78), SITE(39580)), NM(586), SITE(39581)); Value kinds4_33368 = ({ const Value t65018 = ({ const Value t65017 = ({ const Value t65016 = ({ const Value t65015 = ({ Value t65011; t65011 = ({ const Value t65012 = get(w_33364, NM(78), SITE(39582)); const Value t65013 = get(t65012, NM(886), SITE(39583)); if (t65013.none()) goto L65010; ({ const Value t65014[] = {w_33364, get(i_33365, NM(77), SITE(39584))}; call(t65013, t65012, t65014, uint32_t(2)); }); }); L65010: t65011; }); !truthy(t65015) ? t65015 : get(land_33367, NM(1707), SITE(39585)); }); truthy(t65016) ? t65016 : get(land_33367, NM(1399), SITE(39586)); }); truthy(t65017) ? t65017 : listed({listed({TX(2057), Value(2.0)}), listed({TX(2255), Value(2.0)}), listed({TX(2058), Value(2.0)}), listed({TX(1959), Value(1.4)}), listed({TX(2056), Value(1.6)})}); }); ({ const Value t65019[] = {Value(function(w3917, "", 1, {}, 2))}; invoke(t65018, NM(52), SITE(39587), t65019, uint32_t(1)); }); });
double n3_33370 = 0.0; Value last4_33371 = TX(2);
for (Walk t65020(G.BAYS_3357); t65020.next();) { const Value t65021 = listOf(t65020.now()); Value b0_33374 = element(t65021, 0.0); Value b1_33375 = element(t65021, 1.0);
{ Value q2_33376 = b0_33374; double e_33377 = 0.0;
for (; ({ Value t65025 = ({ Value t65024 = q2_33376; add(t65024, Value(G.BAY3_3355)); }); less(t65025, add(b1_33375, Value(0.1)), 2); }); (void)(q2_33376 = ({ Value t65022 = q2_33376; add(t65022, Value(G.BAY3_3355)); })), (e_33377 = (e_33377 + 1.0))) {
{
if ((less(f3918(({ double t65026 = e_33377; (t65026 + (less(b0_33374, Value(0.0), 1) ? 40.0 : 0.0)); }), w_33364, i_33365), Value(0.3), 1) || (n3_33370 > 5.0))) {
continue;
}
Value k_33378 = element(({ const Value t65027[] = {kinds4_33368, f3918(({ double t65028 = (100.0 + e_33377); (t65028 + (n3_33370 * 7.0)); }), w_33364, i_33365)}; call(G.pick2_739, undefined, t65027, uint32_t(2)); }), 0.0); Value paint4_33379 = ({ Value t65031 = get(land_33367, NM(267), SITE(39588)); element(t65031, double(i32(({ Value t65030 = f3918(({ double t65029 = (200.0 + e_33377); (t65029 + (n3_33370 * 5.0)); }), w_33364, i_33365); (num(t65030) * num(lengthOf(get(land_33367, NM(267), SITE(39589)), SITE(39590)))); })) | i32(0.0))); });
if (({ Value t65032 = add(k_33378, paint4_33379); equal(t65032, last4_33371); })) {
continue;
}
(void)(last4_33371 = add(k_33378, paint4_33379));
(n3_33370 = (n3_33370 + 1.0));
(void)({ const Value t65033 = l_33366; ({ const Value t65034[] = {made(SHAPE(596), {k_33378, TX(2), Value(1.0), ({ Value t65036 = ({ Value t65035 = get(i_33365, NM(77), SITE(39591)); add(t65035, q2_33376); }); add(t65036, Value((G.BAY3_3355 / 2.0))); }), Value(21.7), Value((less(f3918((300.0 + n3_33370), w_33364, i_33365), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_33379, TX(2413), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_33370))})}; invoke(t65033, NM(2), SITE(39592), t65034, uint32_t(1)); }); });
}
} }
}
return l_33366;
}
// steps2 107257
Value f3937(Value s2_33480) { Globals& G = *now_; 
if (truthy(({ const Value t65484 = ({ const Value t65483 = get(s2_33480, NM(1718), SITE(40184)); !truthy(t65483) ? t65483 : Value(equal(get(s2_33480, NM(56), SITE(40185)), TX(2416))); }); !truthy(t65484) ? t65484 : Value(less(get(s2_33480, NM(862), SITE(40186)), Value(3.0), 1)); }))) {
{
double m4_33491 = (num(({ Value t65485 = get(s2_33480, NM(222), SITE(40187)); add(t65485, get(s2_33480, NM(223), SITE(40188))); })) / 2.0); Value a3_33492 = add(get(s2_33480, NM(222), SITE(40189)), Value(0.06)); double b2_33493 = (num(get(s2_33480, NM(223), SITE(40190))) - 0.06);
double y2_33494 = (num(get(s2_33480, NM(225), SITE(40191))) - 0.5);
for (Walk t65486(get(s2_33480, NM(221), SITE(40192))); t65486.next();) { const Value t65487 = listOf(t65486.now()); Value x_33496 = element(t65487, 0.0); Value v_33497 = element(t65487, 1.0);
{
double e_33498 = ({ double t65488 = (num(x_33496) - num(a3_33492)); Jmin(t65488, (b2_33493 - num(x_33496))); });
if (((e_33498 > 0.3) && (e_33498 < ((m4_33491 - num(a3_33492)) - 0.2)))) {
(void)(y2_33494 = ({ double t65492 = y2_33494; Jmin(t65492, num(({ Value t65491 = get(s2_33480, NM(224), SITE(40193)); add(t65491, Value((({ double t65490 = Jmax(0.1, ({ double t65489 = (num(v_33497) - 0.12); (t65489 - num(get(s2_33480, NM(224), SITE(40194)))); })); (t65490 * (m4_33491 - num(a3_33492))); }) / e_33498))); }))); }));
}
}
}
if (({ double t65493 = y2_33494; less(Value(t65493), add(get(s2_33480, NM(224), SITE(40195)), Value(0.5)), 0); })) {
return null;
}
Value D10_33495 = get(s2_33480, NM(862), SITE(40196));
(void)({ const double t65494 = 0.45; set(s2_33480, NM(862), Value(t65494), SITE(40197)); t65494; });
(void)({ const double t65495 = 1.0; set(s2_33480, NM(344), Value(t65495), SITE(40198)); t65495; });
return ({ Obj* t65496 = object(15); copyInto(t65496, s2_33480); t65496->put(NM(221), listed({listed({a3_33492, get(s2_33480, NM(224), SITE(40199))}), listed({Value(b2_33493), get(s2_33480, NM(224), SITE(40200))}), listed({Value(m4_33491), Value(y2_33494)})})); t65496->put(NM(222), a3_33492); t65496->put(NM(223), Value(b2_33493)); t65496->put(NM(225), Value(y2_33494)); t65496->put(NM(182), Value(({ double t65497 = y2_33494; (t65497 - num(get(s2_33480, NM(224), SITE(40201)))); }))); t65496->put(NM(13), Value(0.0)); t65496->put(NM(450), Value((b2_33493 - num(a3_33492)))); t65496->put(NM(96), add(get(s2_33480, NM(96), SITE(40202)), Value(0.3))); t65496->put(NM(862), Value((num(D10_33495) - 0.3))); t65496->put(NM(115), Value((num(get(s2_33480, NM(115), SITE(40203))) - 0.5))); t65496->put(NM(1720), Value(1.0)); t65496->put(NM(344), Value(0.0)); t65496->put(NM(1718), Value(0.0)); t65496->put(NM(254), Value(array())); Value{t65496}; });
}
}
if (truthy(({ const Value t65506 = ({ const Value t65505 = ({ const Value t65504 = ({ const Value t65503 = ({ const Value t65502 = ({ const Value t65500 = ({ const Value t65499 = ({ const bool t65498 = !equal(get(s2_33480, NM(56), SITE(40204)), TX(2416)); t65498 ? Value(t65498) : get(s2_33480, NM(249), SITE(40205)); }); truthy(t65499) ? t65499 : get(s2_33480, NM(1169), SITE(40206)); }); truthy(t65500) ? t65500 : Value(equal(get(s2_33480, NM(1714), SITE(40207)), TX(2414))); }); truthy(t65502) ? t65502 : Value(({ Value t65501 = get(s2_33480, NM(13), SITE(40208)); less(t65501, Value((0.5 * num(get(s2_33480, NM(450), SITE(40209))))), 1); })); }); truthy(t65503) ? t65503 : Value(less(lengthOf(get(s2_33480, NM(221), SITE(40210)), SITE(40211)), Value(8.0), 0)); }); truthy(t65504) ? t65504 : Value(less(get(s2_33480, NM(4), SITE(40212)), Value(3.0), 0)); }); truthy(t65505) ? t65505 : Value(less(get(s2_33480, NM(4), SITE(40213)), Value(30.0), 1)); }); truthy(t65506) ? t65506 : Value(less(get(s2_33480, NM(862), SITE(40214)), Value(3.0), 0)); }))) {
return null;
}
Value p_33481 = ({ const Value t65507[] = {get(s2_33480, NM(221), SITE(40215))}; call(G.ccw_3420, undefined, t65507, uint32_t(1)); });
double n3_33482 = 0.0;
{ double i_33499 = 0.0;
for (; ({ double t65509 = i_33499; less(Value(t65509), lengthOf(p_33481, SITE(40216)), 0); }); (i_33499 = (i_33499 + 1.0))) {
{
Value a3_33500 = element(p_33481, i_33499); Value b2_33501 = element(p_33481, ({ double t65510 = (i_33499 + 1.0); Jmod(t65510, num(lengthOf(p_33481, SITE(40217)))); }));
if (((less(({ const Value t65511[] = {Value(({ Value t65512 = element(a3_33500, 1.0); (num(t65512) - num(element(b2_33501, 1.0))); }))}; call(G.abs10_3404, undefined, t65511, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t65513[] = {Value(({ Value t65514 = element(a3_33500, 0.0); (num(t65514) - num(element(b2_33501, 0.0))); }))}; call(G.abs10_3404, undefined, t65513, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t65515 = element(a3_33500, 1.0); less(t65515, add(get(s2_33480, NM(224), SITE(40218)), Value(0.1)), 1); }))) {
(n3_33482 = (n3_33482 + 1.0));
}
}
} }
if ((n3_33482 < 4.0)) {
return null;
}
double ya_33483 = (-1000000000.0); double yb_33484 = (-1000000000.0);
for (Walk t65516(p_33481); t65516.next();) { Value q2_33502 = t65516.now();
{
if (less(({ const Value t65517[] = {Value(({ Value t65518 = element(q2_33502, 0.0); (num(t65518) - num(get(s2_33480, NM(222), SITE(40219)))); }))}; call(G.abs10_3404, undefined, t65517, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_33483 = ({ double t65519 = ya_33483; Jmax(t65519, num(element(q2_33502, 1.0))); }));
}
if (less(({ const Value t65520[] = {Value(({ Value t65521 = element(q2_33502, 0.0); (num(t65521) - num(get(s2_33480, NM(223), SITE(40220)))); }))}; call(G.abs10_3404, undefined, t65520, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_33484 = ({ double t65522 = yb_33484; Jmax(t65522, num(element(q2_33502, 1.0))); }));
}
}
}
double y_33485 = (({ double t65523 = ya_33483; Jmin(t65523, yb_33484); }) - 0.25); double m3_33486 = (num(({ Value t65524 = get(s2_33480, NM(222), SITE(40221)); add(t65524, get(s2_33480, NM(223), SITE(40222))); })) / 2.0); Value a2_33487 = add(get(s2_33480, NM(222), SITE(40223)), Value(0.06)); double b_33488 = (num(get(s2_33480, NM(223), SITE(40224))) - 0.06);
if ((less(Value(y_33485), add(get(s2_33480, NM(224), SITE(40225)), Value(0.05)), 0) || (y_33485 > (num(get(s2_33480, NM(225), SITE(40226))) - 1.0)))) {
return null;
}
Value D9_33489 = get(s2_33480, NM(862), SITE(40227));
(void)({ const double t65525 = 0.5; set(s2_33480, NM(862), Value(t65525), SITE(40228)); t65525; });
(void)({ const double t65526 = 1.0; set(s2_33480, NM(344), Value(t65526), SITE(40229)); t65526; });
Value h4_33490 = ({ Obj* t65527 = object(10); copyInto(t65527, s2_33480); t65527->put(NM(221), listed({listed({a2_33487, get(s2_33480, NM(224), SITE(40230))}), listed({Value(b_33488), get(s2_33480, NM(224), SITE(40231))}), listed({Value(b_33488), Value(y_33485)}), listed({Value(m3_33486), Value((num(get(s2_33480, NM(225), SITE(40232))) - 0.55))}), listed({a2_33487, Value(y_33485)})})); t65527->put(NM(222), a2_33487); t65527->put(NM(223), Value(b_33488)); t65527->put(NM(225), Value((num(get(s2_33480, NM(225), SITE(40233))) - 0.55))); t65527->put(NM(96), add(get(s2_33480, NM(96), SITE(40234)), Value(0.3))); t65527->put(NM(862), Value((num(D9_33489) - 0.3))); t65527->put(NM(115), Value((num(get(s2_33480, NM(115), SITE(40235))) - 0.5))); t65527->put(NM(1720), Value(1.0)); t65527->put(NM(344), Value(0.0)); Value{t65527}; });
return h4_33490;
}
// atCut 107538
Value f3960(Value a2_33584, Value b_33585, Value cut3_33571, Value c0_33572, Value c1_33573) { Globals& G = *now_; 
return ({ const Value t65904 = cut3_33571; !truthy(t65904) ? t65904 : Value((((!truthy(element(cut3_33571, 2.0)) && less(({ const Value t65900[] = {Value((num(element(a2_33584, 0.0)) - num(c0_33572)))}; call(G.abs10_3404, undefined, t65900, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t65901[] = {Value((num(element(b_33585, 0.0)) - num(c0_33572)))}; call(G.abs10_3404, undefined, t65901, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_33571, 3.0)) && less(({ const Value t65902[] = {Value((num(element(a2_33584, 0.0)) - num(c1_33573)))}; call(G.abs10_3404, undefined, t65902, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t65903[] = {Value((num(element(b_33585, 0.0)) - num(c1_33573)))}; call(G.abs10_3404, undefined, t65903, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 107842
Value w4045(const Call& c) { (void)c;     Value q2_34009 = c[0]; 
return Value(!truthy(get(q2_34009, NM(1215), SITE(40985))));
}
// body 108178
Value w4083(const Call& c) { (void)c;   const Value at14_34276 = c.fn->held_()[0]; const Value ex_34274 = c.fn->held_()[1]; const Value eb_34275 = c.fn->held_()[2]; const Value H6_34266 = c.fn->held_()[3];  Value s2_34280 = c[0]; 
return made(SHAPE(602), {at14_34276, ex_34274, eb_34275, get(H6_34266, NM(339), SITE(41254)), Value((truthy(({ const Value t66726 = ({ const Value t66725 = get(s2_34280, NM(1290), SITE(41255)); truthy(t66725) ? t66725 : Value(equal(get(s2_34280, NM(1714), SITE(41256)), TX(2414))); }); truthy(t66726) ? t66726 : Value(equal(get(s2_34280, NM(1714), SITE(41257)), TX(2111))); })) ? 0.0 : 8.0))});
}
// blind 109371
Value w4164(const Call& c) { (void)c;      
return Value(false);
}
// slab2 109402
Value f4193(Value X02_34900, Value X12_34901, double o0_34902, Value o1_34903, Value y_34904, Value c2_34905, double k_34906, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { if (missing(k_34906)) k_34906 = 3.0; 
return ({ const Value t68092 = L3_34763; ({ const Value t68093[] = {f4188(X02_34900, Value(o0_34902), y_34904, out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X02_34900, o1_34903, y_34904, out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X12_34901, o1_34903, y_34904, out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X12_34901, Value(o0_34902), y_34904, out10_34764, cache2_34769, sc_34762, S03_34766), c2_34905, Value(k_34906)}; invoke(t68092, NM(1626), SITE(42113), t68093, uint32_t(6)); }); });
}
// paint 109750
Value w4212(const Call& c) { (void)c;   const Value q2_35094 = c.fn->held_()[0]; const Value K_35087 = c.fn->held_()[1]; const Value X_35097 = c.fn->held_()[2]; const Value A3_35085 = c.fn->held_()[3]; const Value tone3_35092 = c.fn->held_()[4]; const Value line8_35091 = c.fn->held_()[5]; const Value st4_35086 = c.fn->held_()[6];   
double z_35100 = (30.0 - num(get(q2_35094, NM(112), SITE(42254))));
(void)({ Value t68285 = get(K_35087, NM(128), SITE(42255)); Value t68286 = ({ const Value t68277 = K_35087; ({ const Value t68278[] = {X_35097, Value(z_35100)}; invoke(t68277, NM(296), SITE(42256), t68278, uint32_t(2)); }); }); Value t68287 = ({ const Value t68279 = K_35087; ({ const Value t68280[] = {({ const Value t68281 = get(A3_35085, NM(4), SITE(42257)); ({ const Value t68282[] = {X_35097}; invoke(t68281, NM(40), SITE(42258), t68282, uint32_t(1)); }); }), Value(z_35100)}; invoke(t68279, NM(297), SITE(42259), t68280, uint32_t(2)); }); }); double t68288 = ({ Value t68284 = get(K_35087, NM(181), SITE(42260)); (num(t68284) / num(add(Value(z_35100), ({ const Value t68283 = get(K_35087, NM(285), SITE(42261)); truthy(t68283) ? t68283 : Value(0.0); })))); }); f4149(t68285, t68286, t68287, Value(t68288), q2_35094, tone3_35092, line8_35091, get(st4_35086, NM(123), SITE(42262))); });
return undefined;
}
// r 110156
Value f4270(double n4_35460, Value w_35445, Box* i_35454) { Globals& G = *now_; 
return ({ const Value t68898[] = {get(w_35445, NM(106), SITE(42706)), Value((4700.0 + n4_35460)), i_35454->v}; call(G.hash_226, undefined, t68898, uint32_t(3)); });
}
// v 110236
double f4280(double b_35535, Value n3_35527, Value sd_35497, Value C5_35500, Value X_35514, double z_35506) { Globals& G = *now_; 
return ((b_35535 + (((b_35535 > 0.0) && less(Value(b_35535), n3_35527, 0)) ? (0.7 * num(({ const Value t69010[] = {add(sd_35497, get(C5_35500, NM(193), SITE(42777))), Value((1621.0 + b_35535)), Value(((num(X_35514) / 130.0) + z_35506))}; call(G.noise_227, undefined, t69010, uint32_t(3)); }))) : 0.0)) / num(n3_35527));
}
// function 113528
Value w4481(const Call& c) { (void)c;   const double dx_36576 = num(c.fn->held_()[0]); const double dz_36575 = num(c.fn->held_()[1]); const Value s2_36586 = c.fn->held_()[2]; const Value n3_36357 = c.fn->held_()[3]; const Value m3_36358 = c.fn->held_()[4]; const double M7_36352 = num(c.fn->held_()[5]); const Value ring6_36356 = c.fn->held_()[6];  const Value t70952 = listOf(c[0]); Value p_36591 = element(t70952, 0.0); Value o_36592 = element(t70952, 1.0); 
Value z_36593 = ({ Value t70953 = element(p_36591, 0.0); add(t70953, Value((dx_36576 * num(o_36592)))); }); double x_36594 = Jmax(0.0, ({ Value t70954 = element(p_36591, 1.0); (num(t70954) - (dz_36575 * num(o_36592))); }));
return listed({Value((num(s2_36586) * x_36594)), f4479(z_36593, x_36594, n3_36357, m3_36358, M7_36352, ring6_36356), z_36593});
}
// function 114073
Value w4572(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value P14_37159 = c.fn->held_()[1]; const Value v_37163 = c.fn->held_()[2]; const double w_37153 = num(c.fn->held_()[3]);   
if (!equal(get(q2_37150, NM(1809), SITE(44026)), Value(0.0))) {
(void)({ const Value t71353[] = {P14_37159, Value((num(element(v_37163, 1.0)) * 0.5)), add(element(v_37163, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3639, undefined, t71353, uint32_t(4)); });
}
(void)({ double t71366 = ({ Value t71359 = ({ const Value t71354[] = {P14_37159, q2_37150}; call(G.drv_3640, undefined, t71354, uint32_t(2)); }); (num(t71359) * num(({ const Value t71358 = ({ Value t71356; t71356 = ({ const Value t71357 = get(q2_37150, NM(541), SITE(44027)); if (t71357.none()) goto L71355; element(t71357, 0.0); }); L71355: t71356; }); !t71358.none() ? t71358 : Value((w_37153 * 0.42)); }))); }); f4554(P14_37159, Value(t71366), ({ const Value t71365 = ({ Value t71361; t71361 = ({ const Value t71362 = get(q2_37150, NM(541), SITE(44028)); if (t71362.none()) goto L71360; element(t71362, 1.0); }); L71360: t71361; }); !t71365.none() ? t71365 : ({ Value t71364 = element(v_37163, 0.0); add(t71364, Value((({ Value t71363 = element(v_37163, 2.0); (num(t71363) - num(element(v_37163, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// line6 118918
Value f4621(Value p_37401, Value shut3_37402) { Globals& G = *now_; 
Value n3_37403 = lengthOf(p_37401, SITE(44410));

Value o_37407 = glue({TX(1643), ({ const Value t72296[] = {get(element(p_37401, 0.0), NM(7), SITE(44411))}; call(G.n2_3755, undefined, t72296, uint32_t(1)); }), TX(1), ({ const Value t72297[] = {get(element(p_37401, 0.0), NM(8), SITE(44412))}; call(G.n2_3755, undefined, t72297, uint32_t(1)); })});
{ double i_37420 = 0.0;
for (; ({ double t72299 = i_37420; less(Value(t72299), (truthy(shut3_37402) ? n3_37403 : Value((num(n3_37403) - 1.0))), 0); }); (i_37420 = (i_37420 + 1.0))) {
{
Value a2_37421 = f4622(i_37420, shut3_37402, p_37401, n3_37403); Value b_37422 = f4622((i_37420 + 1.0), shut3_37402, p_37401, n3_37403); double l_37423 = (f4623(a2_37421, b_37422) / 3.0); Value g_37424 = f4624(i_37420, undefined, shut3_37402, p_37401, n3_37403); Value h4_37425 = f4624((i_37420 + 1.0), undefined, shut3_37402, p_37401, n3_37403);
(void)(o_37407 = ({ Value t72320 = o_37407; add(t72320, ((!truthy(g_37424) && !truthy(h4_37425)) ? glue({TX(2502), ({ const Value t72300[] = {get(b_37422, NM(7), SITE(44413))}; call(G.n2_3755, undefined, t72300, uint32_t(1)); }), TX(1), ({ const Value t72301[] = {get(b_37422, NM(8), SITE(44414))}; call(G.n2_3755, undefined, t72301, uint32_t(1)); })}) : glue({TX(2526), ({ const Value t72302[] = {(truthy(g_37424) ? ({ Value t72303 = get(a2_37421, NM(7), SITE(44415)); add(t72303, Value((num(element(g_37424, 0.0)) * l_37423))); }) : ({ Value t72305 = get(a2_37421, NM(7), SITE(44416)); add(t72305, Value((({ Value t72304 = get(b_37422, NM(7), SITE(44417)); (num(t72304) - num(get(a2_37421, NM(7), SITE(44418)))); }) / 3.0))); }))}; call(G.n2_3755, undefined, t72302, uint32_t(1)); }), TX(1), ({ const Value t72306[] = {(truthy(g_37424) ? ({ Value t72307 = get(a2_37421, NM(8), SITE(44419)); add(t72307, Value((num(element(g_37424, 1.0)) * l_37423))); }) : ({ Value t72309 = get(a2_37421, NM(8), SITE(44420)); add(t72309, Value((({ Value t72308 = get(b_37422, NM(8), SITE(44421)); (num(t72308) - num(get(a2_37421, NM(8), SITE(44422)))); }) / 3.0))); }))}; call(G.n2_3755, undefined, t72306, uint32_t(1)); }), TX(197), ({ const Value t72310[] = {Value((truthy(h4_37425) ? ({ Value t72311 = get(b_37422, NM(7), SITE(44423)); (num(t72311) - (num(element(h4_37425, 0.0)) * l_37423)); }) : ({ Value t72313 = get(b_37422, NM(7), SITE(44424)); (num(t72313) - (({ Value t72312 = get(b_37422, NM(7), SITE(44425)); (num(t72312) - num(get(a2_37421, NM(7), SITE(44426)))); }) / 3.0)); })))}; call(G.n2_3755, undefined, t72310, uint32_t(1)); }), TX(1), ({ const Value t72314[] = {Value((truthy(h4_37425) ? ({ Value t72315 = get(b_37422, NM(8), SITE(44427)); (num(t72315) - (num(element(h4_37425, 1.0)) * l_37423)); }) : ({ Value t72317 = get(b_37422, NM(8), SITE(44428)); (num(t72317) - (({ Value t72316 = get(b_37422, NM(8), SITE(44429)); (num(t72316) - num(get(a2_37421, NM(8), SITE(44430)))); }) / 3.0)); })))}; call(G.n2_3755, undefined, t72314, uint32_t(1)); }), TX(197), ({ const Value t72318[] = {get(b_37422, NM(7), SITE(44431))}; call(G.n2_3755, undefined, t72318, uint32_t(1)); }), TX(1), ({ const Value t72319[] = {get(b_37422, NM(8), SITE(44432))}; call(G.n2_3755, undefined, t72319, uint32_t(1)); })}))); }));
}
} }
return ({ Value t72321 = o_37407; add(t72321, (truthy(shut3_37402) ? TX(2503) : TX(2))); });
}
// lit6 133635
Value f4668(Value v_37679, Value k_37677) { 
return ({ const Value t72768 = v_37679; ({ const Value t72769[] = {Value(function(w4669, "", 2, {k_37677}, 2))}; invoke(t72768, NM(16), SITE(44745), t72769, uint32_t(1)); }); });
}
// row7 141905
Value f4740(Value n3_38256, Value v_38257) { Globals& G = *now_; 
return ((looseEqual(v_38257, null) || equal(v_38257, TX(2))) ? TX(2) : glue({TX(2700), n3_38256, TX(2701), ({ const Value t74002[] = {v_38257}; call(G.esc_4314, undefined, t74002, uint32_t(1)); }), TX(2702)}));
}
// finishLadder 155334
Value f5147(Value s2_39788, Value e_39789) { Globals& G = *now_; 
if (truthy(get(e_39789, NM(2123), SITE(49701)))) {
{
(void)({ const Value t78388 = TX(2880); set(e_39789, NM(2150), t78388, SITE(49702)); t78388; });
if (truthy(get(e_39789, NM(2100), SITE(49703)))) {
(void)({ const Value t78389[] = {s2_39788, e_39789, get(e_39789, NM(2100), SITE(49704)), Value(2.0)}; call(G.gain_4828, undefined, t78389, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_39790 = (equal(get(e_39789, NM(1756), SITE(49705)), TX(3333)) || equal(get(e_39789, NM(1756), SITE(49706)), TX(3344)));
if ((!wonIt_39790 && ({ Value t78390 = get(e_39789, NM(2136), SITE(49707)); !equal(t78390, get(e_39789, NM(15), SITE(49708))); }))) {
(void)({ const Value t78391[] = {s2_39788, e_39789, get(e_39789, NM(2100), SITE(49709)), Value(10.0)}; call(G.gain_4828, undefined, t78391, uint32_t(4)); });
}
if (truthy(get(e_39789, NM(2137), SITE(49710)))) {
{
(void)({ const Value t78392 = get(e_39789, NM(2100), SITE(49711)); set(e_39789, NM(2150), t78392, SITE(49712)); t78392; });
(void)({ const Value t78393[] = {s2_39788, e_39789, get(e_39789, NM(2100), SITE(49713)), Value(5.0)}; call(G.gain_4828, undefined, t78393, uint32_t(4)); });
return undefined;
}
}
Value l_39791 = f5108(s2_39788, e_39789, (wonIt_39790 ? TX(2880) : get(e_39789, NM(2100), SITE(49714))));
while (less(lengthOf(l_39791, SITE(49715)), Value(1.0), 1)) {
{
Value next3_39792 = Value(array());
{ double j_39793 = 0.0;
for (; ({ double t78395 = j_39793; less(Value(t78395), lengthOf(l_39791, SITE(49716)), 0); }); (void)(j_39793 = (j_39793 + 2.0))) {
{
Value x_39794 = ({ Value t78396 = l_39791; element(t78396, j_39793); }); Value y_39795 = ({ Value t78397 = l_39791; element(t78397, (j_39793 + 1.0)); }); Value w_39796 = (equal(x_39794, TX(2880)) ? y_39795 : (equal(y_39795, TX(2880)) ? x_39794 : f5112(s2_39788, e_39789, x_39794, y_39795)));
(void)({ const Value t78398[] = {s2_39788, e_39789, w_39796, Value(10.0)}; call(G.gain_4828, undefined, t78398, uint32_t(4)); });
if (((equal(lengthOf(l_39791, SITE(49717)), Value(2.0)) && !equal(x_39794, TX(2880))) && !equal(y_39795, TX(2880)))) {
(void)({ const Value t78399[] = {s2_39788, e_39789, (equal(w_39796, x_39794) ? y_39795 : x_39794), Value(2.0)}; call(G.gain_4828, undefined, t78399, uint32_t(4)); });
}
(void)({ const Value t78400 = next3_39792; ({ const Value t78401[] = {w_39796}; invoke(t78400, NM(2), SITE(49718), t78401, uint32_t(1)); }); });
}
} }
(void)(l_39791 = next3_39792);
}
}
(void)({ const Value t78402 = element(l_39791, 0.0); set(e_39789, NM(2150), t78402, SITE(49719)); t78402; });
(void)({ const Value t78403[] = {s2_39788, e_39789, element(l_39791, 0.0), Value(5.0)}; call(G.gain_4828, undefined, t78403, uint32_t(4)); });
return undefined;
}
// function 155486
Value w5166(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39847 = c.fn->held_()[0];  Value c3_39859 = c[0]; 
return ({ const Value t78719 = ({ const Value t78718[] = {s2_39847, c3_39859}; call(G.ready6_4716, undefined, t78718, uint32_t(2)); }); truthy(t78719) ? t78719 : Value(less(get(c3_39859, NM(1840), SITE(50030)), Value(20.0), 1)); });
}
// function 156694
Value w5269(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40197 = c[0]; 
return ({ const Value t79646[] = {p2_40197}; call(G.bench_1528, undefined, t79646, uint32_t(1)); });
}
// still7 157235
Value f5308(Value x_40332, Value V3_40333, Value P14_40334, Value s2_40335, Value stage2_40336) { Globals& G = *now_; 
(void)({ const Value t79938 = stage2_40336; ({ const Value t79939[] = {x_40332, get(V3_40333, NM(4), SITE(50912)), get(V3_40333, NM(182), SITE(50913))}; invoke(t79938, NM(419), SITE(50914), t79939, uint32_t(3)); }); });
const Value t79940 = V3_40333; needObject(t79940); Value k_40337 = get(t79940, NM(135), SITE(50915)); Value X_40338 = get(t79940, NM(83), SITE(50916)); Value B12_40339 = get(V3_40333, NM(88), SITE(50917)); Value p_40340 = ({ const Value t79941[] = {x_40332, k_40337}; construct(G.Pen2_1496, t79941, uint32_t(2)); });
(void)({ const Value t79942 = p_40340; ({ const Value t79943[] = {({ const Value t79944[] = {get(P14_40334, NM(128), SITE(50918))}; call(X_40338, undefined, t79944, uint32_t(1)); }), get(V3_40333, NM(8), SITE(50919)), Value(function(w5310, "", 1, {V3_40333, k_40337}, 2))}; invoke(t79942, NM(53), SITE(50920), t79943, uint32_t(3)); }); });
(void)f5309(TX(3786), Value(function(w5311, "", 1, {P14_40334}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(3902), Value(function(w5312, "", 1, {P14_40334}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(3903), Value(function(w5313, "", 1, {s2_40335}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(3904), Value(function(w5314, "", 1, {s2_40335}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(61), Value(function(w5316, "", 1, {s2_40335}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(3905), Value(function(w5317, "", 1, {}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
if (less(get(s2_40335, NM(1838), SITE(50921)), Value(0.99), 1)) {
(void)f5309(TX(61), Value(function(w5318, "", 1, {}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
}
return undefined;
}
Value w5308(const Call& c) { (void)c;  return Value(f5308(c[0], c[1], c[2], c[3], c[4])); }
// at 157603
Value w5340(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_40440 = num(c.fn->held_()[0]); const Value a2_40437 = c.fn->held_()[1]; const Value c2_40435 = c.fn->held_()[2]; const Value x_40443 = c.fn->held_()[3]; const double d_40442 = num(c.fn->held_()[4]); const Value ex_40441 = c.fn->held_()[5]; const Value y02_40444 = c.fn->held_()[6]; const Value up6_40439 = c.fn->held_()[7];  Value t_40448 = c[0]; 
if (less(t_40448, Value(cut3_40440), 3)) {
{
Value q2_40451 = ({ const Value t80143 = a2_40437; ({ const Value t80144[] = {t_40448}; invoke(t80143, NM(53), SITE(51054), t80144, uint32_t(1)); }); });
for (Walk t80145(get(q2_40451, NM(2190), SITE(51055))); t80145.next();) { Value m4_40452 = t80145.now();
(void)({ const Value t80146 = get(c2_40435, NM(909), SITE(51056)); set(m4_40452, NM(909), t80146, SITE(51057)); t80146; });
}
return q2_40451;
}
}
double run9_40449 = ({ Value t80149 = ({ const Value t80147[] = {t_40448, Value(0.6), Value(0.75)}; call(G.S16_4935, undefined, t80147, uint32_t(3)); }); (num(t80149) * (1.0 - (0.55 * num(({ const Value t80148[] = {t_40448, Value(1.5), Value(cut3_40440)}; call(G.S16_4935, undefined, t80148, uint32_t(3)); }))))); }); Value m3_40450 = ({ const Value t80150[] = {t_40448, get(c2_40435, NM(909), SITE(51058)), x_40443, Value(d_40442), made(SHAPE(104), {(less(t_40448, Value(0.7), 0) ? TX(3932) : ({ 0.0; undefined; }))})}; call(G.lies2_4942, undefined, t80150, uint32_t(5)); });
if (less(t_40448, Value(0.7), 0)) {
(void)({ const Value t80151[] = {m3_40450, add(ex_40441, Value((d_40442 * 0.12))), add(y02_40444, Value((0.03 * num(({ const Value t80152[] = {Value(Jmin(num(t_40448), 0.6)), Value(0.02)}; call(G.swing2_4923, undefined, t80152, uint32_t(2)); })))))}; call(G.reach5_4938, undefined, t80151, uint32_t(3)); });
} else {
(void)({ const Value t80153[] = {m3_40450, add(ex_40441, Value((d_40442 * 0.5))), Value((G.LIE_4937 + 0.34))}; call(G.reach5_4938, undefined, t80153, uint32_t(3)); });
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40439}), listed({m3_40450}), listed({({ const Value t80154[] = {x_40443, Value(d_40442)}; call(G.board7_4939, undefined, t80154, uint32_t(2)); })}), listed({Value(function(w5341, "", 1, {ex_40441, t_40448, Value(run9_40449), y02_40444}, 2))})});
}
// function 159570
Value w5487(const Call& c) { (void)c;     Value p3_41002 = c[0]; 
return Value(0.0);
}
// shedV10 160798
Value w5567(const Call& c) { Globals& G = *now_; (void)c;     const Value t82317 = c[0]; needObject(t82317); Value P14_41199 = get(t82317, NM(633), SITE(52182)); 
Value X_41200 = get(P14_41199, NM(128), SITE(52183)); Value r_41201 = ({ const Value t82318[] = {TX(2776), add(X_41200, Value(1.05))}; construct(G.Way2_4929, t82318, uint32_t(2)); }); Value z_41202 = ({ const Value t82319[] = {TX(2795), Value((num(X_41200) - 0.98))}; construct(G.Way2_4929, t82319, uint32_t(2)); }); Value y_41203 = ({ const Value t82320[] = {TX(2880), Value((num(X_41200) - 2.5))}; construct(G.Way2_4929, t82320, uint32_t(2)); });
(void)({ const Value t82331 = ({ const Value t82329 = ({ const Value t82327 = ({ const Value t82325 = ({ const Value t82323 = ({ const Value t82321 = r_41201; ({ const Value t82322[] = {Value((-1.0))}; invoke(t82321, NM(644), SITE(52184), t82322, uint32_t(1)); }); }); ({ const Value t82324[] = {TX(762), Value(2.7)}; invoke(t82323, NM(922), SITE(52185), t82324, uint32_t(2)); }); }); ({ const Value t82326[] = {TX(3934), Value(1.2), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82325, NM(922), SITE(52186), t82326, uint32_t(3)); }); }); ({ const Value t82328[] = {TX(919), Value(9.0)}; invoke(t82327, NM(922), SITE(52187), t82328, uint32_t(2)); }); }); ({ const Value t82330[] = {TX(61), Value(9.0)}; invoke(t82329, NM(922), SITE(52188), t82330, uint32_t(2)); }); }); invoke(t82331, NM(75), SITE(52189), nullptr, uint32_t(0)); });
(void)({ const Value t82342 = ({ const Value t82340 = ({ const Value t82338 = ({ const Value t82336 = ({ const Value t82334 = ({ const Value t82332 = z_41202; ({ const Value t82333[] = {Value((-1.0))}; invoke(t82332, NM(644), SITE(52190), t82333, uint32_t(1)); }); }); ({ const Value t82335[] = {TX(58), Value(2.4)}; invoke(t82334, NM(922), SITE(52191), t82335, uint32_t(2)); }); }); ({ const Value t82337[] = {Value(1.0)}; invoke(t82336, NM(644), SITE(52192), t82337, uint32_t(1)); }); }); ({ const Value t82339[] = {TX(790), Value(2.2)}; invoke(t82338, NM(922), SITE(52193), t82339, uint32_t(2)); }); }); ({ const Value t82341[] = {TX(470), Value(40.0)}; invoke(t82340, NM(922), SITE(52194), t82341, uint32_t(2)); }); }); invoke(t82342, NM(75), SITE(52195), nullptr, uint32_t(0)); });
(void)({ const Value t82351 = ({ const Value t82349 = ({ const Value t82347 = ({ const Value t82345 = ({ const Value t82343 = y_41203; ({ const Value t82344[] = {Value((num(X_41200) - 1.86)), Value(0.9)}; invoke(t82343, NM(918), SITE(52196), t82344, uint32_t(2)); }); }); ({ const Value t82346[] = {Value(1.0)}; invoke(t82345, NM(644), SITE(52197), t82346, uint32_t(1)); }); }); ({ const Value t82348[] = {TX(762), Value(5.4)}; invoke(t82347, NM(922), SITE(52198), t82348, uint32_t(2)); }); }); ({ const Value t82350[] = {TX(4364), Value(40.0)}; invoke(t82349, NM(922), SITE(52199), t82350, uint32_t(2)); }); }); invoke(t82351, NM(75), SITE(52200), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5568, "view", 1, {X_41200}, 2)), listed({listed({Value(0.2), TX(2795), TX(4365)}), listed({Value(4.0), TX(2795), TX(4366)}), listed({Value(8.1), TX(2776), TX(4367)}), listed({Value(13.3), TX(2795), TX(4368)})}), listed({listed({Value(2.87), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5569, "at", 1, {z_41202, r_41201, y_41203, X_41200}, 0))});
}
// function 160837
Value w5582(const Call& c) { (void)c;   const Value u_41219 = c.fn->held_()[0]; const Value t_41218 = c.fn->held_()[1];  Value p2_41225 = c[0]; 
return f5564(p2_41225, Value(0.74), Value(1.06), u_41219, 1.02, 0.95, t_41218);
}
// view 160938
Value w5608(const Call& c) { (void)c;   const Value c1_41289 = c.fn->held_()[0]; const Value c3_41291 = c.fn->held_()[1]; const Value P14_41282 = c.fn->held_()[2]; const Value c22_41290 = c.fn->held_()[3]; const double hx7_41294 = num(c.fn->held_()[4]); const double hy2_41295 = num(c.fn->held_()[5]); const Value d_41281 = c.fn->held_()[6]; const Value G16_41283 = c.fn->held_()[7];  Value t_41296 = c[0]; 
return ((less(t_41296, c1_41289, 0) || less(t_41296, c3_41291, 1)) ? listed({add(get(P14_41282, NM(128), SITE(52358)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_41296, c22_41290, 0) ? listed({Value(hx7_41294), Value((hy2_41295 + 0.12)), Value(9.0)}) : (equal(get(d_41281, NM(135), SITE(52361)), TX(2585)) ? listed({add(get(G16_41283, NM(128), SITE(52359)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G16_41283, NM(128), SITE(52360)), Value(1.3), Value(5.0)}))));
}
// view 161091
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41395 = c.fn->held_()[0]; const double mid5_41399 = num(c.fn->held_()[1]);  Value t_41403 = c[0]; 
return (truthy(({ const Value t82787[] = {t_41403, Value(8.6), Value(10.6)}; call(G.on6_5089, undefined, t82787, uint32_t(3)); })) ? listed({add(get(G16_41395, NM(532), SITE(52469)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid5_41399), Value(1.1), ({ const Value t82785[] = {Value(1.2), Value(1.32), ({ const Value t82786[] = {t_41403, Value(4.0), Value(5.4)}; call(G.S19_5088, undefined, t82786, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82785, uint32_t(3)); })}));
}
// function 161292
Value w5719(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41629 = c.fn->held_()[0]; const Value X_41626 = c.fn->held_()[1]; const bool v_41625 = truthy(c.fn->held_()[2]);  Value p_41633 = c[0]; 
if (truthy(({ const Value t83158[] = {t_41629, Value(3.6), Value(8.0)}; call(G.on6_5089, undefined, t83158, uint32_t(3)); }))) {
(void)({ const Value t83159 = p_41633; ({ const Value t83160[] = {add(X_41626, Value(0.58)), Value(1.1), Value(function(w5720, "", 1, {Value(v_41625)}, 2))}; invoke(t83159, NM(431), SITE(52734), t83160, uint32_t(3)); }); });
}
if (less(t_41629, Value(9.0), 1)) {
(void)({ const Value t83161 = p_41633; ({ const Value t83162[] = {add(X_41626, Value(0.72)), Value(1.12), Value(function(w5721, "", 1, {}, 2))}; invoke(t83161, NM(431), SITE(52735), t83162, uint32_t(3)); }); });
}
return undefined;
}
// function 161331
Value w5727(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41657 = c[0]; 
return ({ const Value t83239[] = {p2_41657, Value(1.15)}; call(G.bow3_5126, undefined, t83239, uint32_t(2)); });
}
// function 161724
Value w5800(const Call& c) { (void)c;   const Value i_41972 = c.fn->held_()[0]; const Value s2_41973 = c.fn->held_()[1];  Value p2_41977 = c[0]; 
return f1767(p2_41977, i_41972, ({ Obj* t83834 = object(2); t83834->put(NM(315), Value(0.0)); copyInto(t83834, s2_41973); Value{t83834}; }));
}
// function 161785
Value w5817(const Call& c) { (void)c;   const Value t_42040 = c.fn->held_()[0]; const double X_42036 = num(c.fn->held_()[1]); const Value y_42044 = c.fn->held_()[2]; const Value down5_42041 = c.fn->held_()[3]; const Value HITS_42039 = c.fn->held_()[4]; const double F6_42035 = num(c.fn->held_()[5]);  Value p_42045 = c[0]; 
if (less(t_42040, Value(1.7), 0)) {
(void)({ const Value t83936 = p_42045; ({ const Value t83937[] = {Value((X_42036 + 0.1)), y_42044, Value(function(w5818, "", 1, {}, 2)), Value((less(t_42040, Value(0.75), 1) ? ((-0.12) * num(down5_42041)) : ({ double t83942 = (0.035 * std::sin(((num(t_42040) - 0.16) * 60.0))); (t83942 * num(({ const Value t83938 = global(NM(14), SITE(53195)); ({ Arr* t83939 = array(1); spread(t83939, ({ const Value t83940 = HITS_42039; ({ const Value t83941[] = {Value(function(w5819, "", 1, {t_42040}, 2))}; invoke(t83940, NM(16), SITE(53196), t83941, uint32_t(1)); }); })); const Value t83939r = invoke(t83938, NM(288), SITE(53197), t83939->a, uint32_t(t83939->n)); keep(t83939); t83939r; }); }))); })))}; invoke(t83936, NM(431), SITE(53198), t83937, uint32_t(4)); }); });
} else {
{
(void)({ const Value t83943 = p_42045; ({ const Value t83944[] = {Value((X_42036 + 0.1)), Value((F6_42035 + 0.02)), Value(function(w5820, "", 1, {}, 2)), Value((-0.12))}; invoke(t83943, NM(431), SITE(53199), t83944, uint32_t(4)); }); });
(void)({ const Value t83945 = p_42045; ({ const Value t83946[] = {Value((X_42036 + 0.1)), y_42044, Value(function(w5821, "", 1, {}, 2))}; invoke(t83945, NM(431), SITE(53200), t83946, uint32_t(3)); }); });
}
}
return undefined;
}
// at 164575
Value w5941(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42557 = c.fn->held_()[0]; const double t1_42559 = num(c.fn->held_()[1]); const double off3_42561 = num(c.fn->held_()[2]); const double up6_42560 = num(c.fn->held_()[3]); const bool first3_42556 = truthy(c.fn->held_()[4]); const Value hx7_42564 = c.fn->held_()[5]; const double h4_42558 = num(c.fn->held_()[6]); const Value shots_42563 = c.fn->held_()[7]; const Value d_42553 = c.fn->held_()[8]; const Value P14_42554 = c.fn->held_()[9];  Value t_42567 = c[0]; 
Value y_42568 = made(SHAPE(921), {TX(2880), a2_42557, Value(1.0), TX(61), t_42567}); Value o_42569 = ({ Value t84858 = listed({listed({Value(0.0), add(a2_42557, Value(0.86)), TX(61)}), listed({Value((t1_42559 + 1.1)), add(a2_42557, Value(0.86)), TX(974)}), listed({Value((off3_42561 + 0.5)), add(a2_42557, Value(0.86)), TX(61)})}); f5322(t_42567, TX(4424), t84858, made(SHAPE(183), {Value((-1.0))})); }); Value f3_42570 = made(SHAPE(1020), {TX(4429), add(a2_42557, Value(1.36)), Value((-1.0)), TX(620), TX(624), t_42567}); Value u_42571 = ({ const Value t84859[] = {t_42567, Value(t1_42559), Value((t1_42559 + 0.9))}; call(G.S35_5258, undefined, t84859, uint32_t(3)); }); double w_42572 = ({ Value t84862 = ({ const Value t84860[] = {t_42567, Value(up6_42560), Value((up6_42560 + 0.6))}; call(G.S35_5258, undefined, t84860, uint32_t(3)); }); (num(t84862) * (1.0 - num(({ const Value t84861[] = {t_42567, Value((off3_42561 + 0.9)), Value((off3_42561 + 1.5))}; call(G.S35_5258, undefined, t84861, uint32_t(3)); })))); }); Value Y_42573 = ({ const Value t84863[] = {Value(0.98), Value((first3_42556 ? 1.62 : 1.66)), Value(w_42572)}; call(G.mix31_5255, undefined, t84863, uint32_t(3)); }); Value X_42574 = ({ const Value t84864[] = {Value((num(add(a2_42557, Value(0.86))) - 0.42)), Value((num(hx7_42564) - (0.1 * w_42572))), u_42571}; call(G.mix31_5255, undefined, t84864, uint32_t(3)); });
if (less(t_42567, Value((t1_42559 + 1.0)), 0)) {
(void)({ Value t84865 = add(X_42574, Value(0.06)); f5323(o_42569, t84865, Value(1.02), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_42567, Value((t1_42559 - 0.3)), 1)) {
(void)({ double t84866 = (num(X_42574) - 0.05); Value t84867 = add(Y_42573, Value(0.06)); f5323(y_42568, Value(t84866), t84867, made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_42567, Value((off3_42561 + 0.5)), 1)) {
(void)({ const Value t84869 = ({ Obj* t84868 = object(2); copyInto(t84868, get(y_42568, NM(633), SITE(53869))); t84868->put(NM(604), Value(0.35)); Value{t84868}; }); set(y_42568, NM(633), t84869, SITE(53870)); t84869; });
}
if (less(t_42567, Value((off3_42561 + 1.4)), 1)) {
(void)({ const Value t84870 = TX(61); set(y_42568, NM(113), t84870, SITE(53871)); t84870; });
}
double v_42575 = (num(t_42567) - off3_42561); Value lx2_42576 = add(X_42574, Value((0.5 * num(({ const Value t84871[] = {Value(v_42575), Value(0.0), Value(0.9)}; call(G.clamp44_5254, undefined, t84871, uint32_t(3)); }))))); double g_42577 = Jmax(0.0, v_42575); Value y02_42578 = add(Y_42573, Value((0.86 * h4_42558))); Value lit6_42579 = ({ const Value t84872 = shots_42563; ({ const Value t84873[] = {Value(function(w5942, "", 1, {t_42567}, 2))}; invoke(t84872, NM(55), SITE(53872), t84873, uint32_t(1)); }); }); double fall3_42580 = (num(y02_42578) - ((4.9 * g_42577) * g_42577)); double land_42581 = std::sqrt((num(y02_42578) / 4.9)); double ly2_42582 = ((g_42577 < land_42581) ? fall3_42580 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t84874[] = {Value(((g_42577 - land_42581) / 0.34))}; call(G.clamp44_5254, undefined, t84874, uint32_t(1)); })) * M_PI))))); bool open11_42583 = less(t_42567, Value(off3_42561), 1);
return made(SHAPE(1021), {made(SHAPE(831), {Value(false)}), made(SHAPE(1022), {lit6_42579}), ({ Arr* t84875 = array(4); spread(t84875, (first3_42556 ? Value(array()) : listed({made(SHAPE(1011), {TX(2886), Value((num(a2_42557) - 0.5)), Value(1.0), (less(t_42567, Value((off3_42561 + 0.6)), 0) ? TX(974) : TX(941)), t_42567, Value(1.0)}), made(SHAPE(1011), {TX(2884), add(a2_42557, Value(0.42)), Value(1.0), (less(t_42567, Value((off3_42561 + 0.4)), 0) ? TX(791) : TX(988)), t_42567, Value(1.0)})}))); t84875->push(f3_42570); t84875->push(o_42569); t84875->push(y_42568); Value{t84875}; }), made(SHAPE(1019), {get(d_42553, NM(2052), SITE(53873)), Value((first3_42556 ? 0.0 : (less(t_42567, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5943, "", 1, {X_42574, Y_42573, Value(h4_42558), Value(open11_42583), Value(first3_42556), Value(g_42577), Value(land_42581), Value(ly2_42582), t_42567, P14_42554}, 2))}), Value(function(w5947, "fx", 2, {t_42567, shots_42563}, 2))});
}
// y 164643
double f5960(double u_42642) { 
return (2.5 - (0.34 * std::sin((u_42642 * M_PI))));
}
// function 164663
Value w5964(const Call& c) { (void)c;   const Value t_42631 = c.fn->held_()[0];  Value p3_42653 = c[0]; 
{ double n3_42654 = 0.0;
for (; (n3_42654 < 3.0); (n3_42654 = (n3_42654 + 1.0))) {
{
Value f3_42655 = f58(t_42631, 0.5, n3_42654, Value(3.0), undefined);
(void)({ const Value t84968 = p3_42653; ({ const Value t84969[] = {Value((0.03 * std::sin(({ double t84970 = (num(f3_42655) * 7.0); (t84970 + n3_42654); })))), Value((0.95 + (num(f3_42655) * 0.3))), Value((0.02 + (0.03 * num(f3_42655)))), glue({TX(4616), Value((0.3 * (1.0 - num(f3_42655)))), TX(21)}), Value(0.0)}; invoke(t84968, NM(112), SITE(53927), t84969, uint32_t(5)); }); });
}
} }
return undefined;
}
// frame4 175591
Value f6091(Value now4_43160) { Globals& G = *now_; 
(void)({ const Value t87126[] = {G.frame4_7010}; call(global(NM(2412), SITE(56196)), undefined, t87126, uint32_t(1)); });
if ((((num(now4_43160) - num(G.drawnAt_5885)) < 11.5) && less(now4_43160, G.drawnAt_5885, 3))) {
return undefined;
}
(void)(G.drawnAt_5885 = now4_43160);
if (truthy(({ const Value t87128 = G.sheet9_5780; !truthy(t87128) ? t87128 : Value(({ Value t87127 = G.laid2_5782; !equal(t87127, call(G.flatWay_5789, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6061(G.sheet9_5780, Value(true));
}
(void)({ const Value t87129 = G.report_205; ({ const Value t87130[] = {now4_43160}; invoke(t87129, NM(932), SITE(56197), t87130, uint32_t(1)); }); });
{ Finally fin_87131([&] {
(void)({ const Value t87132 = G.report_205; invoke(t87132, NM(944), SITE(56198), nullptr, uint32_t(0)); });
});
{
(void)f6092(now4_43160);
}
}
return undefined;
}
Value w6091(const Call& c) { (void)c;  return Value(f6091(c[0])); }
// function 175677
Value w6095(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43163 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t87359 = G.stage_5577; ({ const Value t87360[] = {t_43163->v}; invoke(t87359, NM(307), SITE(56462), t87360, uint32_t(1)); }); });
}
// watch 127
Value w6133(const Call& c) { (void)c;      
return undefined;
}
// there 633
Value w6181(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(57065)), NM(6), SITE(57066)), NM(2362), SITE(57067)), NM(322), SITE(57068)), TX(2201)));
}
// function 2177
Value w6348(const Call& c) { (void)c;   const Value clamp52_43700 = c.fn->held_()[0]; const Value p_44331 = c.fn->held_()[1];  const Value t90226 = listOf(c[0]); Value x_44337 = element(t90226, 0.0); Value f3_44338 = element(t90226, 1.0); Value bad_44339 = element(t90226, 2.0); 
double h4_44340 = (72.0 * num(({ const Value t90227[] = {f3_44338}; call(clamp52_43700, undefined, t90227, uint32_t(1)); })));
(void)({ const Value t90228 = p_44331; ({ const Value t90229[] = {Value((num(x_44337) - 4.0)), Value((49.0 - h4_44340)), Value(8.0), Value(h4_44340), (truthy(bad_44339) ? TX(5369) : TX(5524))}; invoke(t90228, NM(214), SITE(58614), t90229, uint32_t(5)); }); });
return undefined;
}
// function 3095
Value w6431(const Call& c) { (void)c;   const Value p_44920 = c.fn->held_()[0];  const Value t91654 = listOf(c[0]); Value c2_44936 = element(t91654, 0.0); Value on13_44937 = element(t91654, 1.0); Value i_44938 = c[1]; 
return ({ const Value t91655 = p_44920; ({ const Value t91656[] = {Value((-3.4)), Value(((-52.0) + (num(i_44938) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_44937) ? c2_44936 : TX(5285))}; invoke(t91655, NM(82), SITE(59428), t91656, uint32_t(6)); }); });
}
// c 4419
Value w6514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45469 = c[0]; 
Value h4_45470 = ({ const Value t92607[] = {q2_45469}; call(G.hue_111, undefined, t92607, uint32_t(1)); });
return (((!truthy(get(self, NM(115), SITE(60058))) || less(get(h4_45470, NM(77), SITE(60059)), Value(0.26), 1)) || less(get(h4_45470, NM(183), SITE(60060)), Value(0.3), 0)) ? q2_45469 : ({ const Value t92608[] = {q2_45469, get(self, NM(115), SITE(60057)), Value(0.82)}; call(G.toward_114, undefined, t92608, uint32_t(3)); }));
}
// wood 4489
Value w6531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45541 = c[0]; Value t_45542 = c[1]; Value w_45543 = c[2]; Value h4_45544 = c[3]; 
(void)({ const Value t92717 = get(self, NM(7), SITE(60126)); invoke(t92717, NM(159), SITE(60127), nullptr, uint32_t(0)); });
(void)({ const Value t92718 = get(self, NM(7), SITE(60128)); ({ const Value t92719[] = {l_45541, t_45542, w_45543, h4_45544}; invoke(t92718, NM(214), SITE(60129), t92719, uint32_t(4)); }); });
return undefined;
}
// X 5114
Value w6581(const Call& c) { (void)c;     Value f3_45778 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_45778))));
}
// rgb 6898
Value w6756(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46650 = c[0]; 
if (truthy(({ const Value t96182 = global(NM(154), SITE(62645)); ({ const Value t96183[] = {c2_46650}; invoke(t96182, NM(1467), SITE(62646), t96183, uint32_t(1)); }); }))) {
return c2_46650;
}
Value q2_46651 = ({ const Value t96184 = G.HEX_153; ({ const Value t96185[] = {c2_46650}; invoke(t96184, NM(176), SITE(62647), t96185, uint32_t(1)); }); });
if (!truthy(q2_46651)) {
(void)({ const Value t96186 = G.HEX_153; ({ const Value t96187[] = {c2_46650, (q2_46651 = ({ const Value t96188 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t96189[] = {Value(function(w6757, "", 1, {c2_46650}, 2))}; invoke(t96188, NM(16), SITE(62648), t96189, uint32_t(1)); }); }))}; invoke(t96186, NM(179), SITE(62649), t96187, uint32_t(2)); }); });
}
return q2_46651;
}
// on 7063
Value w6787(const Call& c) { Globals& G = *now_; (void)c;     Value p_46757 = c[0]; Value v_46758 = c[1]; 
(void)({ const Value t96339[] = {p_46757, v_46758, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5862), TX(5859), Value(2.9)}; call(G.TEMPS_178, undefined, t96339, uint32_t(8)); });
return undefined;
}
// patch5 8413
Value f6956(Value cx_47441, Value cy_47442, double rx_47443, double ry_47444, Value c2_47445, double s2_47446, Value x_47419, double a2_47427) { Globals& G = *now_; 
(void)({ const Value t98127 = x_47419; invoke(t98127, NM(31), SITE(64458), nullptr, uint32_t(0)); });
(void)({ const Value t98128 = x_47419; ({ const Value t98129[] = {cx_47441, cy_47442}; invoke(t98128, NM(180), SITE(64459), t98129, uint32_t(2)); }); });
(void)({ const Value t98130 = x_47419; ({ const Value t98131[] = {Value(1.0), Value((ry_47444 / rx_47443))}; invoke(t98130, NM(155), SITE(64460), t98131, uint32_t(2)); }); });
Value w_47447 = ({ const Value t98132 = x_47419; ({ const Value t98133[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_47443)}; invoke(t98132, NM(42), SITE(64461), t98133, uint32_t(6)); }); });
(void)({ const Value t98134 = w_47447; ({ const Value t98135[] = {Value(0.0), ({ const Value t98136[] = {c2_47445, Value((s2_47446 * a2_47427))}; call(G.rgb2_219, undefined, t98136, uint32_t(2)); })}; invoke(t98134, NM(43), SITE(64462), t98135, uint32_t(2)); }); });
(void)({ const Value t98137 = w_47447; ({ const Value t98138[] = {Value(0.45), ({ const Value t98139[] = {c2_47445, Value(((s2_47446 * a2_47427) * 0.62))}; call(G.rgb2_219, undefined, t98139, uint32_t(2)); })}; invoke(t98137, NM(43), SITE(64463), t98138, uint32_t(2)); }); });
(void)({ const Value t98140 = w_47447; ({ const Value t98141[] = {Value(1.0), ({ const Value t98142[] = {c2_47445, Value(0.0)}; call(G.rgb2_219, undefined, t98142, uint32_t(2)); })}; invoke(t98140, NM(43), SITE(64464), t98141, uint32_t(2)); }); });
(void)({ const Value t98143 = w_47447; set(x_47419, NM(25), t98143, SITE(64465)); t98143; });
(void)({ const Value t98144 = x_47419; ({ const Value t98145[] = {Value((-rx_47443)), Value((-rx_47443)), Value((rx_47443 * 2.0)), Value((rx_47443 * 2.0))}; invoke(t98144, NM(44), SITE(64466), t98145, uint32_t(4)); }); });
(void)({ const Value t98146 = x_47419; invoke(t98146, NM(38), SITE(64467), nullptr, uint32_t(0)); });
return undefined;
}
// zOf 8496
Value w6967(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47488 = c[0]; Value at14_47489 = c[1]; Value dir_47490 = c[2]; 
return (less(dir_47490, Value(0.0), 1) ? Value(({ double t98179 = G.OURS_230; (t98179 + (G.LANE_229 * num(at14_47489))); })) : ({ Value t98182 = ({ const Value t98180[] = {q2_47488}; call(G.base_236, undefined, t98180, uint32_t(1)); }); add(t98182, Value(({ double t98181 = G.LANE_229; (t98181 * ((-num(at14_47489)) - 1.0)); }))); }));
}
// marksOf 8522
Value w6972(const Call& c) { Globals& G = *now_; (void)c;     Value land_47497 = c[0]; 
return ({ const Value t98193 = land_47497; Value t98192 = get(t98193, NM(2639), SITE(64482)); if (!truthy(t98192)) { t98192 = ({ Obj* t98194 = object(2); copyInto(t98194, ({ Value t98197 = G.MARKS_245; element(t98197, ({ const Value t98196 = ({ Value t98195 = G.MARK_246; element(t98195, get(land_47497, NM(49), SITE(64484))); }); truthy(t98196) ? t98196 : TX(1830); })); })); copyInto(t98194, get(land_47497, NM(1012), SITE(64485))); Value{t98194}; }); set(t98193, NM(2639), t98192, SITE(64483)); } t98192; });
}
// fill 11005
Value w7101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_48224 = c[0]; Value r_48225 = c[1]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_48224, ({ 0.0; undefined; }))) {
return (equal(r_48225, ({ 0.0; undefined; })) ? ({ const Value t99413 = get(G.P2_406, NM(161), SITE(65426)); ({ const Value t99414[] = {self, q2_48224}; invoke(t99413, NM(226), SITE(65427), t99414, uint32_t(2)); }); }) : ({ const Value t99415 = get(G.P2_406, NM(161), SITE(65428)); ({ const Value t99416[] = {self, q2_48224, r_48225}; invoke(t99415, NM(226), SITE(65429), t99416, uint32_t(3)); }); }));
}
(void)({ const Value t99417 = get(G.P2_406, NM(161), SITE(65430)); ({ const Value t99418[] = {self}; invoke(t99417, NM(226), SITE(65431), t99418, uint32_t(1)); }); });
if ((!truthy(G.off_414) && ({ Value t99419 = G.x1_411; less(t99419, G.x0_409, 1); }))) {
(void)f166(false);
}
return undefined;
}
// run2 11944
Value w7171(const Call& c) { (void)c;     Value K_48605 = c[0]; Value P14_48606 = c[1]; Value v_48607 = c[2]; Value ph_48608 = c[3]; Value dir_48609 = c[4]; 
return Value((num(dir_48609) * ({ double t100382 = Jmod(num(add(Value(Jmod(({ double t100381 = (num(get(K_48605, NM(123), SITE(66155))) * num(v_48607)); (t100381 + (num(ph_48608) * num(P14_48606))); }), num(P14_48606))), P14_48606)), num(P14_48606)); (t100382 - (num(P14_48606) / 2.0)); })));
}
// loop 13236
Value w7292(const Call& c) { (void)c;     Value K_49291 = c[0]; Value i_49292 = c[1]; Value reach7_49293 = c[2]; Value speed_49294 = c[3]; Value t102051 = c[4]; if (t102051.undef()) t102051 = Value(0.0); Value ph_49295 = t102051; 
double T4_49296 = ((num(reach7_49293) * 2.0) / num(speed_49294)); double u_49297 = Jmod(num(add(Value((num(get(K_49291, NM(123), SITE(67191))) / T4_49296)), ph_49295)), 2.0); double go4_49298 = ((u_49297 < 1.0) ? u_49297 : (2.0 - u_49297));
return made(SHAPE(1228), {Value((((go4_49298 - 0.5) * 2.0) * num(reach7_49293))), Value(((u_49297 < 1.0) ? 1.0 : (-1.0))), Value(((go4_49298 * num(reach7_49293)) * 2.0))});
}
// hull2 15218
Value w7406(const Call& c) { (void)c;     Value P14_50096 = c[0]; Value len2_50097 = c[1]; Value up6_50098 = c[2]; Value col_50099 = c[3]; Value low9_50100 = c[4]; 
double h4_50101 = (num(len2_50097) / 2.0);
(void)({ const Value t104504 = P14_50096; ({ const Value t104505[] = {listed({listed({Value((-h4_50101)), Value(0.0)}), listed({Value(((-h4_50101) - (num(len2_50097) * 0.004))), up6_50098}), listed({Value((h4_50101 - (num(len2_50097) * 0.03))), Value((num(up6_50098) * 1.02))}), listed({Value((h4_50101 + (num(len2_50097) * 0.02))), Value((num(up6_50098) * 1.25))}), listed({Value((h4_50101 - (num(len2_50097) * 0.035))), Value(0.0)})}), col_50099}; invoke(t104504, NM(245), SITE(69033), t104505, uint32_t(2)); }); });
if (truthy(low9_50100)) {
(void)({ const Value t104506 = P14_50096; ({ const Value t104507[] = {listed({listed({Value((-h4_50101)), Value(0.0)}), listed({Value((-h4_50101)), Value((num(up6_50098) * 0.16))}), listed({Value((h4_50101 - (num(len2_50097) * 0.03))), Value((num(up6_50098) * 0.16))}), listed({Value((h4_50101 - (num(len2_50097) * 0.035))), Value(0.0)})}), low9_50100, Value(false)}; invoke(t104506, NM(245), SITE(69034), t104507, uint32_t(3)); }); });
}
return undefined;
}
// onionchurch 15641
Value w7430(const Call& c) { Globals& G = *now_; (void)c;     Value K_50356 = c[0]; Value i_50357 = c[1]; Value T4_50358 = c[2]; 
(void)({ Value t105221 = get(T4_50358, NM(83), SITE(69461)); Value t105222 = add(get(T4_50358, NM(8), SITE(69462)), Value(1.0)); double t105223 = (num(get(T4_50358, NM(235), SITE(69463))) * 1.16); f237(K_50356, t105221, t105222, Value(t105223), made(SHAPE(1272), {get(i_50357, NM(106), SITE(69464)), Value(true), get(T4_50358, NM(240), SITE(69465)), get(T4_50358, NM(48), SITE(69466))})); });
Value P14_50359 = f126(K_50356, T4_50358, made(SHAPE(1240), {Value(1.0)}));
(void)({ const Value t105224 = P14_50359; ({ const Value t105225[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_398, Value(1.5)}; invoke(t105224, NM(151), SITE(69467), t105225, uint32_t(8)); }); });
(void)({ const Value t105226 = P14_50359; ({ const Value t105227[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_50357, NM(106), SITE(69468))}; invoke(t105226, NM(254), SITE(69469), t105227, uint32_t(9)); }); });
(void)({ const Value t105228 = P14_50359; ({ const Value t105229[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t105228, NM(82), SITE(69470), t105229, uint32_t(5)); }); });
(void)({ const Value t105230 = P14_50359; ({ const Value t105231[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(82), Value(Jmod(num(get(i_50357, NM(106), SITE(69471))), 5.0))}; invoke(t105230, NM(261), SITE(69472), t105231, uint32_t(5)); }); });
(void)({ const Value t105232 = P14_50359; ({ const Value t105233[] = {Value(46.0), Value(0.0), Value(13.0), TX(82), Value(2.0)}; invoke(t105232, NM(261), SITE(69473), t105233, uint32_t(5)); }); });
return undefined;
}
// lakes 16480
Value w7496(const Call& c) { Globals& G = *now_; (void)c;     Value X_50851 = c[0]; Value z_50852 = c[1]; Value base10_50853 = c[2]; Value k_50854 = c[3]; Value sd_50855 = c[4]; Value w_50856 = c[5]; 
Value V3_50857 = get(G.LEVEL2_586, NM(1575), SITE(70411)); Value B12_50858 = ({ const Value t106839[] = {w_50856, X_50851}; call(G.far2_477, undefined, t106839, uint32_t(2)); }); Value q2_50859 = ({ const Value t106840[] = {sd_50855, add(Value(1440.0), k_50854), Value((num(X_50851) / ((num(z_50852) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t106840, uint32_t(3)); }); Value R3_50860 = ({ const Value t106841[] = {sd_50855, add(Value(1430.0), k_50854), Value((num(X_50851) / ((num(z_50852) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t106841, uint32_t(3)); });
if (less(z_50852, Value(62.0), 0)) {
return Value(({ Value t106843 = add(V3_50857, Value(1.4)); Jmax(num(t106843), ({ double t106842 = (num(base10_50853) - 1.5); (t106842 + (0.4 * num(q2_50859))); })); }));
}
if (less(z_50852, Value(78.0), 0)) {
return (less(B12_50858, Value(90.0), 0) ? Value(({ Value t106845 = add(V3_50857, Value(1.2)); Jmax(num(t106845), ({ double t106844 = (num(base10_50853) - 2.6); (t106844 + (0.5 * num(q2_50859))); })); })) : ({ const Value t106846[] = {Value((num(base10_50853) - 2.4)), add(V3_50857, Value(0.9)), ({ const Value t106847[] = {B12_50858, Value(80.0), Value(160.0)}; call(G.ease_225, undefined, t106847, uint32_t(3)); })}; call(G.mix3_223, undefined, t106846, uint32_t(3)); }));
}
Value up6_50861 = ({ Value t106853 = ({ Value t106852 = ({ Value t106851 = ({ const Value t106848[] = {Value((num(base10_50853) - 2.2)), add(V3_50857, Value(1.8)), ({ const Value t106849[] = {B12_50858, Value(80.0), Value(150.0)}; call(G.ease_225, undefined, t106849, uint32_t(3)); })}; call(G.mix3_223, undefined, t106848, uint32_t(3)); }); add(t106851, Value(({ double t106850 = (1.0 - std::exp(((-Jmax(0.0, (num(z_50852) - Jmax(70.0, num(B12_50858))))) / 900.0))); (t106850 * (16.0 + (20.0 * num(R3_50860)))); }))); }); add(t106852, Value((1.4 * num(q2_50859)))); }); add(t106853, Value((less(z_50852, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t106854[] = {Value((num(V3_50857) - 3.0)), up6_50861, ({ const Value t106855[] = {Value((num(z_50852) - num(B12_50858))), Value(((-14.0) - (num(z_50852) * 0.06))), Value((6.0 + (num(z_50852) * 0.06)))}; call(G.ease_225, undefined, t106855, uint32_t(3)); })}; call(G.mix3_223, undefined, t106854, uint32_t(3)); });
}
// species 17416
Value w7580(const Call& c) { (void)c;     Value r_51297 = c[0]; 
return (less(r_51297, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : (less(r_51297, Value(0.7), 0) ? listed({TX(1773), Value(12.0), Value(18.0)}) : listed({TX(88), Value(1.5), Value(3.0)})));
}
// umbrella 17803
Value w7598(const Call& c) { (void)c;     Value P14_51334 = c[0]; Value a2_51335 = c[1]; Value h4_51336 = c[2]; Value w_51337 = c[3]; Value q2_51338 = c[4]; 
(void)({ const Value t107757 = P14_51334; ({ const Value t107758[] = {listed({listed({listed({a2_51335, Value(0.0)}), listed({a2_51335, h4_51336})})}), get(P14_51334, NM(239), SITE(71015)), Value(1.0)}; invoke(t107757, NM(246), SITE(71016), t107758, uint32_t(3)); }); });
(void)({ const Value t107759 = P14_51334; ({ const Value t107760[] = {listed({listed({Value((num(a2_51335) - num(w_51337))), Value((num(h4_51336) - 0.5))}), listed({Value((num(a2_51335) - (num(w_51337) * 0.5))), Value((num(h4_51336) - 0.05))}), listed({a2_51335, add(h4_51336, Value(0.15))}), listed({add(a2_51335, Value((num(w_51337) * 0.5))), Value((num(h4_51336) - 0.05))}), listed({add(a2_51335, w_51337), Value((num(h4_51336) - 0.5))})}), q2_51338}; invoke(t107759, NM(245), SITE(71017), t107760, uint32_t(2)); }); });
return undefined;
}
// dockAt 19691
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value i_51875 = c[0]; Value n3_51876 = c[1]; 
return ({ Value t109174 = get(i_51875, NM(77), SITE(71868)); add(t109174, Value(({ double t109173 = (num(n3_51876) - ((num(get(G.STOP_674, NM(875), SITE(71869))) - 1.0) / 2.0)); (t109173 * num(get(G.STOP_674, NM(303), SITE(71870)))); }))); });
}
// farm 20199
Value w7722(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_725, NM(2680), SITE(71913)), get(G.TOW_726, NM(2681), SITE(71914))});
}
// function 21001
Value w7761(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52074 = c.fn->held_()[0];  Value o_52079 = c[0]; 
return Value(((((((num(get(o_52079, NM(77), SITE(72295))) - num(s2_52074)) < 130.0) && ((num(get(o_52079, NM(77), SITE(72296))) - num(s2_52074)) > (-70.0))) && !truthy(({ const Value t109686 = G.SILENT_745; ({ const Value t109687[] = {get(o_52079, NM(135), SITE(72297))}; invoke(t109686, NM(57), SITE(72298), t109687, uint32_t(1)); }); }))) && !truthy(get(o_52079, NM(523), SITE(72299)))) && !truthy(get(o_52079, NM(578), SITE(72300)))));
}
// calm2 21837
Value f7845(Value o_52451, double u_52441, double dv2_52438) { 
(void)({ const double t110700 = Jmax(num(get(o_52451, NM(596), SITE(73391))), (u_52441 + dv2_52438)); set(o_52451, NM(596), Value(t110700), SITE(73392)); t110700; });
return undefined;
}
Value w7845(const Call& c) { (void)c; const double u_52441 = num(c.fn->held_()[0]); const double dv2_52438 = num(c.fn->held_()[1]); return Value(f7845(c[0], u_52441, dv2_52438)); }
// lean 22525
Value w7905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52797 = c[0]; Value t_52798 = c[1]; Value me_52799 = c[2]; Value W8_52800 = c[3]; Value wild3_52801 = c[4]; 
Value T4_52802 = get(self, NM(830), SITE(74137)); Value near13_52803 = ({ const Value t111448 = ({ const Value t111446 = get(T4_52802, NM(183), SITE(74138)); ({ const Value t111447[] = {Value(function(w7906, "", 1, {o_52797}, 2))}; invoke(t111446, NM(52), SITE(74139), t111447, uint32_t(1)); }); }); ({ const Value t111449[] = {Value(function(w7907, "", 2, {o_52797}, 2))}; invoke(t111448, NM(67), SITE(74140), t111449, uint32_t(1)); }); });
for (Walk t111450(near13_52803); t111450.next();) { Value q2_52807 = t111450.now();
{
Value E2_52808 = ({ const Value t111451 = self; ({ const Value t111452[] = {q2_52807, Value(2.0)}; invoke(t111451, NM(1305), SITE(74141), t111452, uint32_t(2)); }); }); Value h4_52809 = ({ const Value t111453[] = {q2_52807}; call(G.halfOf_800, undefined, t111453, uint32_t(1)); }); Value z0_52810 = ({ const Value t111454 = self; ({ const Value t111455[] = {q2_52807}; invoke(t111454, NM(108), SITE(74142), t111455, uint32_t(1)); }); }); double side7_52811 = (less(z0_52810, ({ const Value t111456 = self; ({ const Value t111457[] = {o_52797}; invoke(t111456, NM(108), SITE(74143), t111457, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_52812 = equal(Value(side7_52811), get(o_52797, NM(114), SITE(74144)));
if (truthy(({ const Value t111458 = wild3_52801; !truthy(t111458) ? t111458 : Value(!out10_52812); }))) {
continue;
}
for (Walk t111459((truthy(wild3_52801) ? listed({({ const Value t111460 = self; ({ const Value t111461[] = {q2_52807, Value(side7_52811)}; invoke(t111460, NM(187), SITE(74145), t111461, uint32_t(2)); }); })}) : (out10_52812 ? listed({((side7_52811 > 0.0) ? add(add(get(E2_52808, NM(1054), SITE(74146)), h4_52809), Value(0.05)) : Value(((num(get(E2_52808, NM(624), SITE(74147))) - num(h4_52809)) - 0.05)))}) : (truthy(get(E2_52808, NM(505), SITE(74151))) ? listed({({ Value t111462 = get(E2_52808, NM(553), SITE(74148)); add(t111462, Value((side7_52811 * num(h4_52809)))); })}) : listed({({ Value t111463 = get(E2_52808, NM(553), SITE(74149)); add(t111463, Value((side7_52811 * num(h4_52809)))); }), Value(({ Value t111464 = get(E2_52808, NM(553), SITE(74150)); (num(t111464) - (side7_52811 * num(add(h4_52809, Value(0.2))))); }))}))))); t111459.next();) { Value to_52813 = t111459.now();
{
if (((side7_52811 > 0.0) ? ((num(z0_52810) - num(to_52813)) < 0.3) : ((num(to_52813) - num(z0_52810)) < 0.3))) {
continue;
}
if (truthy(({ const Value t111467 = ({ const Value t111465 = self; ({ const Value t111466[] = {q2_52807, Value(2.4), o_52797}; invoke(t111465, NM(979), SITE(74152), t111466, uint32_t(3)); }); }); ({ const Value t111468[] = {Value(function(w7908, "", 1, {z0_52810, to_52813, h4_52809}, 2))}; invoke(t111467, NM(55), SITE(74153), t111468, uint32_t(1)); }); }))) {
continue;
}
Value u_52814 = ({ Value t111470; t111470 = ({ const Value t111471 = self; const Value t111472 = get(t111471, NM(2439), SITE(74154)); if (t111472.none()) goto L111469; ({ const Value t111473[] = {q2_52807}; call(t111472, t111471, t111473, uint32_t(1)); }); }); L111469: t111470; });
if (truthy(({ const Value t111477 = ({ const Value t111475 = u_52814; !truthy(t111475) ? t111475 : Value(({ Value t111474 = get(u_52814, NM(96), SITE(74155)); less(t111474, Value((Jmin(num(z0_52810), num(to_52813)) - num(h4_52809))), 1); })); }); !truthy(t111477) ? t111477 : Value(({ Value t111476 = get(u_52814, NM(95), SITE(74156)); less(t111476, add(Value(Jmax(num(z0_52810), num(to_52813))), h4_52809), 0); })); }))) {
continue;
}
(void)({ const Value t111478 = to_52813; set(q2_52807, NM(242), t111478, SITE(74157)); t111478; });
Value r_52815 = ({ const Value t111479 = self; ({ const Value t111480[] = {o_52797, t_52798, me_52799, W8_52800}; invoke(t111479, NM(355), SITE(74158), t111480, uint32_t(4)); }); });
(void)({ const Value t111481 = ({ 0.0; undefined; }); set(q2_52807, NM(242), t111481, SITE(74159)); t111481; });
if (truthy(({ const Value t111482 = r_52815; !truthy(t111482) ? t111482 : Value(!less(get(r_52815, NM(856), SITE(74160)), Value(0.0), 1)); }))) {
return ({ Obj* t111483 = object(3); copyInto(t111483, r_52815); t111483->put(NM(317), q2_52807); t111483->put(NM(504), to_52813); Value{t111483}; });
}
}
}
}
}
return null;
}
// out 22614
Value w7922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_52847 = c[0]; Value t111592 = c[1]; if (t111592.undef()) t111592 = get(get(self, NM(830), SITE(74259)), NM(467), SITE(74260)); Value q2_52848 = t111592; 
double e_52849 = ({ Value t111593 = get(q2_52848, NM(1308), SITE(74261)); (num(t111593) / G.LANE_229); }); double n3_52850 = (num(get(q2_52848, NM(115), SITE(74262))) - 1.0);
return (less(y_52847, Value(n3_52850), 2) ? y_52847 : Value((less(y_52847, Value(((n3_52850 + 1.0) + e_52849)), 3) ? (num(y_52847) - e_52849) : (num(add(y_52847, Value((e_52849 * n3_52850)))) / (1.0 + e_52849)))));
}
// flee 22920
Value w7948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53012 = c[0]; Value r_53013 = c[1]; Value t_53014 = c[2]; Value why_53015 = c[3]; Value how_53016 = c[4]; 
Value T4_53017 = get(self, NM(830), SITE(74691)); Value S37_53018 = get(self, NM(601), SITE(74692)); bool first3_53019 = ({ Value t111998 = get(o_53012, NM(2730), SITE(74693)); equal(t111998, ({ 0.0; undefined; })); });
if (truthy(get(r_53013, NM(317), SITE(74694)))) {
{
Value q2_53021 = get(r_53013, NM(317), SITE(74695)); Value was_53022 = get(q2_53021, NM(2730), SITE(74696));
(void)({ const Value t111999 = ({ 0.0; undefined; }); set(q2_53021, NM(1994), t111999, SITE(74697)); t111999; });
(void)({ const double t112000 = 0.0; set(q2_53021, NM(2728), Value(t112000), SITE(74698)); t112000; });
(void)({ const Value t112003 = ({ const Value t112001 = S37_53018; ({ const Value t112002[] = {q2_53021, get(r_53013, NM(504), SITE(74699))}; invoke(t112001, NM(1994), SITE(74700), t112002, uint32_t(2)); }); }); set(q2_53021, NM(2730), t112003, SITE(74701)); t112003; });
(void)({ const Value t112004 = get(T4_53017, NM(833), SITE(74702)); ({ const Value t112005[] = {q2_53021, get(q2_53021, NM(2730), SITE(74703)), Value(1.1), Value(true)}; invoke(t112004, NM(1994), SITE(74704), t112005, uint32_t(4)); }); });
if (truthy(({ const bool t112006 = equal(was_53022, ({ 0.0; undefined; })); t112006 ? Value(t112006) : get(r_53013, NM(80), SITE(74705)); }))) {
{
({ const Value t112007 = get(self, NM(2278), SITE(74706)); const Value t112008 = (truthy(get(r_53013, NM(80), SITE(74707))) ? TX(6676) : TX(6677)); const Value t112009 = element(t112007, t112008); const double t112010 = (num(t112009) + 1.0); put(t112007, t112008, Value(t112010)); t112010; });
(void)({ const Value t112011 = self; ({ const Value t112012[] = {q2_53021, Value(G.LONG_751), TX(6675), Value(0.15)}; invoke(t112011, NM(2112), SITE(74708), t112012, uint32_t(4)); }); });
}
}
if (truthy(get(r_53013, NM(80), SITE(74709)))) {
(void)({ const Value t112013 = get(get(r_53013, NM(80), SITE(74710)), NM(854), SITE(74711)); set(q2_53021, NM(2772), t112013, SITE(74712)); t112013; });
}
(void)({ const Value t112014 = add(get(T4_53017, NM(123), SITE(74713)), Value(1.2)); set(q2_53021, NM(2773), t112014, SITE(74714)); t112014; });
(void)({ Value t112016; t112016 = ({ const Value t112017 = self; const Value t112018 = get(t112017, NM(1913), SITE(74715)); if (t112018.none()) goto L112015; ({ const Value t112019[] = {made(SHAPE(1348), {q2_53021, (truthy(get(r_53013, NM(80), SITE(74716))) ? Value(9.0) : t_53014), ({ const Value t112020 = get(r_53013, NM(80), SITE(74717)); truthy(t112020) ? t112020 : made(SHAPE(1349), {get(r_53013, NM(504), SITE(74718)), Value(false)}); }), (truthy(get(r_53013, NM(80), SITE(74719))) ? TX(6676) : TX(6677))})}; call(t112018, t112017, t112019, uint32_t(1)); }); }); L112015: t112016; });
}
}
Value l_53020 = ({ const Value t112021 = S37_53018; ({ const Value t112022[] = {o_53012, get(r_53013, NM(108), SITE(74720))}; invoke(t112021, NM(1994), SITE(74721), t112022, uint32_t(2)); }); });
(void)({ const Value t112023 = ({ 0.0; undefined; }); set(o_53012, NM(1994), t112023, SITE(74722)); t112023; });
(void)({ const double t112024 = 0.0; set(o_53012, NM(2728), Value(t112024), SITE(74723)); t112024; });
(void)({ const Value t112025 = l_53020; set(o_53012, NM(2730), t112025, SITE(74724)); t112025; });
(void)({ const Value t112026 = get(r_53013, NM(854), SITE(74725)); set(o_53012, NM(2772), t112026, SITE(74726)); t112026; });
(void)({ const Value t112027 = (truthy(get(r_53013, NM(1271), SITE(74728))) ? get(r_53013, NM(108), SITE(74727)) : ({ 0.0; undefined; })); set(o_53012, NM(2768), t112027, SITE(74729)); t112027; });
(void)({ const Value t112028 = get(T4_53017, NM(833), SITE(74730)); ({ const Value t112029[] = {o_53012, l_53020, Value(Jmax(0.7, Jmin(3.0, num(add(t_53014, Value(0.5)))))), Value(true)}; invoke(t112028, NM(1994), SITE(74731), t112029, uint32_t(4)); }); });
if ((((!truthy(get(r_53013, NM(854), SITE(74732))) && (std::fabs((num(l_53020) - Jround(num(l_53020)))) < 0.2)) && less(l_53020, Value((-0.2)), 1)) && less(l_53020, Value((num(({ const Value t112030[] = {get(o_53012, NM(554), SITE(74733)), get(o_53012, NM(114), SITE(74734))}; call(G.lanesOf_241, undefined, t112030, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t112031 = Jround(num(l_53020)); set(o_53012, NM(519), Value(t112031), SITE(74735)); t112031; });
(void)({ const double t112032 = 0.0; set(o_53012, NM(2303), Value(t112032), SITE(74736)); t112032; });
}
}
(void)({ Value t112034; t112034 = ({ const Value t112035 = self; const Value t112036 = get(t112035, NM(1913), SITE(74737)); if (t112036.none()) goto L112033; ({ const Value t112037[] = {made(SHAPE(1348), {o_53012, t_53014, r_53013, why_53015})}; call(t112036, t112035, t112037, uint32_t(1)); }); }); L112033: t112034; });
if (!first3_53019) {
return undefined;
}
({ const Value t112038 = get(self, NM(2278), SITE(74738)); const Value t112039 = why_53015; const Value t112040 = element(t112038, t112039); const double t112041 = (num(t112040) + 1.0); put(t112038, t112039, Value(t112041)); t112041; });
(void)({ const double t112042 = 1.0; set(self, NM(2217), Value(t112042), SITE(74739)); t112042; });
(void)({ const Value t112043 = why_53015; set(self, NM(1271), t112043, SITE(74740)); t112043; });
if (!equal(how_53016, ({ 0.0; undefined; }))) {
(void)({ const Value t112044 = self; ({ const Value t112045[] = {o_53012, how_53016, TX(6675)}; invoke(t112044, NM(2112), SITE(74741), t112045, uint32_t(3)); }); });
}
return undefined;
}
// tog 24842
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value t_53728 = c[0]; Value T4_53729 = c[1]; Value up6_53730 = c[2]; Value t114540 = c[3]; if (t114540.undef()) t114540 = Value(0.5); Value r_53731 = t114540; 
return Value(({ Value t114543 = ({ const Value t114541[] = {Value(Jmod(num(t_53728), num(T4_53729))), r_53731, add(r_53731, Value(0.6))}; call(G.ease2_856, undefined, t114541, uint32_t(3)); }); (num(t114543) * (1.0 - num(({ const Value t114542[] = {Value(Jmod(num(t_53728), num(T4_53729))), add(add(r_53731, Value(0.6)), up6_53730), add(add(r_53731, Value(1.2)), up6_53730)}; call(G.ease2_856, undefined, t114542, uint32_t(3)); })))); }));
}
// under 24930
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value t_53789 = c[0]; 
return made(SHAPE(1377), {Value(0.14), Value(((-num(G.PI3_851)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t114639[] = {Value((num(t_53789) * 5.0))}; call(G.sin2_846, undefined, t114639, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// up 24977
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value t_53820 = c[0]; 
return made(SHAPE(890), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t114707[] = {Value((num(t_53820) * 20.0))}; call(G.sin2_846, undefined, t114707, uint32_t(1)); })))))});
}
// slap 25032
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value t_53860 = c[0]; 
Value u_53861 = ({ const Value t114764[] = {t_53860, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_857, undefined, t114764, uint32_t(4)); });
return made(SHAPE(1367), {({ const Value t114765[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_53861}; call(G.mid2_858, undefined, t114765, uint32_t(3)); }), ({ const Value t114766[] = {G.E_860, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_53861)))}; call(G.mid2_858, undefined, t114766, uint32_t(3)); }), Value((0.1 * num(u_53861)))});
}
// park 30544
Value w8374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_54670 = get(self, NM(110), SITE(79028)); Value land_54671 = get(get(get(self, NM(4), SITE(79029)), NM(78), SITE(79030)), NM(586), SITE(79031)); Value R3_54672 = ({ const Value t116722 = ({ Value t116721 = G.PARKED_1075; element(t116721, get(get(get(self, NM(4), SITE(79032)), NM(78), SITE(79033)), NM(49), SITE(79034))); }); truthy(t116722) ? t116722 : get(G.PARKED_1075, NM(536), SITE(79035)); }); Value c2_54673 = get(land_54671, NM(267), SITE(79036));
(void)({ const Value t116724 = self; Value t116723 = get(t116724, NM(939), SITE(79037)); if (!truthy(t116723)) { t116723 = made(SHAPE(396), {Value(0.0)}); set(t116724, NM(939), t116723, SITE(79038)); } t116723; });
for (Walk t116725(listed({listed({element(R3_54672, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_54672, 1.0), Value((-26.0)), Value(0.55)})})); t116725.next();) { const Value t116726 = listOf(t116725.now()); Value l_54674 = element(t116726, 0.0); Value at14_54675 = element(t116726, 1.0); Value odds_54676 = element(t116726, 2.0);
{
if (less(({ const Value t116727 = self; invoke(t116727, NM(126), SITE(79039), nullptr, uint32_t(0)); }), odds_54676, 1)) {
continue;
}
Value k_54677 = element(l_54674, double(i32(({ Value t116729 = ({ const Value t116728 = self; invoke(t116728, NM(126), SITE(79040), nullptr, uint32_t(0)); }); (num(t116729) * num(lengthOf(l_54674, SITE(79041)))); })) | i32(0.0))); Value rear2_54678 = (equal(k_54677, TX(2572)) ? ({ Value t116732 = G.HAULS_1076; element(t116732, double(i32(({ Value t116731 = ({ const Value t116730 = self; invoke(t116730, NM(126), SITE(79042), nullptr, uint32_t(0)); }); (num(t116731) * num(lengthOf(G.HAULS_1076, SITE(79043)))); })) | i32(0.0))); }) : TX(2)); Value len2_54679 = get(f470(k_54677, rear2_54678), NM(58), SITE(79044)); Value g_54680 = made(SHAPE(1425), {TX(1526), get(G.YARD_1002, NM(830), SITE(79045)), Value(0.0), Value((-2.0)), k_54677, rear2_54678, Value(1.0), len2_54679, ({ Value t116733 = add(get(i_54670, NM(77), SITE(79046)), at14_54675); add(t116733, Value((less(at14_54675, Value(0.0), 1) ? ((num(len2_54679) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_54673, double(i32(({ Value t116735 = ({ const Value t116734 = self; invoke(t116734, NM(126), SITE(79047), nullptr, uint32_t(0)); }); (num(t116735) * num(lengthOf(c2_54673, SITE(79048)))); })) | i32(0.0))), TX(2413), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t116736 = self; invoke(t116736, NM(126), SITE(79049), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t116737 = get(g_54680, NM(914), SITE(79050)); set(g_54680, NM(77), t116737, SITE(79051)); t116737; });
Value L3_54681 = (equal(Value(kindOf(get(land_54671, NM(1437), SITE(79055)))), TX(111)) ? ({ const Value t116738 = land_54671; ({ const Value t116739[] = {k_54677, get(self, NM(939), SITE(79052))}; invoke(t116738, NM(1437), SITE(79053), t116739, uint32_t(2)); }); }) : ({ Value t116741; t116741 = ({ const Value t116742 = get(land_54671, NM(1437), SITE(79054)); if (t116742.none()) goto L116740; element(t116742, k_54677); }); L116740: t116741; }));
if (truthy(({ const Value t116745 = L3_54681; !truthy(t116745) ? t116745 : Value(({ Value t116744 = ({ const Value t116743 = self; invoke(t116743, NM(126), SITE(79056), nullptr, uint32_t(0)); }); less(t116744, element(L3_54681, 1.0), 0); })); }))) {
(void)({ const Value t116748 = element(({ const Value t116746[] = {element(L3_54681, 0.0), ({ const Value t116747 = self; invoke(t116747, NM(126), SITE(79057), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t116746, uint32_t(2)); }), 0.0); set(g_54680, NM(570), t116748, SITE(79058)); t116748; });
}
(void)({ const Value t116749 = get(self, NM(183), SITE(79059)); ({ const Value t116750[] = {g_54680}; invoke(t116749, NM(2), SITE(79060), t116750, uint32_t(1)); }); });
}
}
return undefined;
}
// function 35411
static Sleeper g8490(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55068 = c[0]; 
Value a2_55069 = ({ const Value t118278 = S37_55068; ({ const Value t118279[] = {TX(907), TX(687)}; invoke(t118278, NM(920), SITE(80394), t118279, uint32_t(2)); }); }); Value b_55070 = ({ const Value t118280 = S37_55068; ({ const Value t118281[] = {TX(982), Value((num(get(S37_55068, NM(7), SITE(80395))) - 0.8)), get(S37_55068, NM(108), SITE(80396))}; invoke(t118280, NM(927), SITE(80397), t118281, uint32_t(3)); }); });
(void)({ const Value t118282 = get(S37_55068, NM(108), SITE(80398)); set(a2_55069, NM(108), t118282, SITE(80399)); t118282; });
{ double i_55071 = 0.0;
for (; (i_55071 < 5.0); (i_55071 = (i_55071 + 1.0))) {
{
(void)(co_await Each{({ const Value t118284 = a2_55069; ({ const Value t118285[] = {Value((num(({ Value t118286 = get(S37_55068, NM(7), SITE(80400)); add(t118286, Value((i_55071 * 0.5))); })) - 1.0)), get(S37_55068, NM(108), SITE(80401)), made(SHAPE(181), {Value(0.6)})}; invoke(t118284, NM(918), SITE(80402), t118285, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118287 = a2_55069; ({ const Value t118288[] = {TX(692), ({ const Value t118289 = S37_55068; ({ const Value t118290[] = {Value(3.0), Value(6.0)}; invoke(t118289, NM(115), SITE(80403), t118290, uint32_t(2)); }); }), made(SHAPE(210), {TX(707), Value(1.0)})}; invoke(t118287, NM(922), SITE(80404), t118288, uint32_t(3)); }); })});
if (truthy(({ const Value t118291 = S37_55068; ({ const Value t118292[] = {Value(0.4)}; invoke(t118291, NM(221), SITE(80405), t118292, uint32_t(1)); }); }))) {
(void)({ const Value t118293 = S37_55068; ({ const Value t118294[] = {TX(707), Value((-24.0)), a2_55069}; invoke(t118293, NM(902), SITE(80406), t118294, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t118295 = a2_55069; ({ const Value t118296[] = {TX(762), Value(2.5)}; invoke(t118295, NM(922), SITE(80407), t118296, uint32_t(2)); }); })});
(void)({ const bool t118297 = true; set(b_55070, NM(928), Value(t118297), SITE(80408)); t118297; });
(void)(co_await Each{({ const Value t118298 = a2_55069; invoke(t118298, NM(447), SITE(80409), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 37330
Value w8613(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55469 = c[0]; 
return Value(less(({ const Value t120588 = self; invoke(t120588, NM(126), SITE(82109), nullptr, uint32_t(0)); }), q2_55469, 0));
}
// half 37419
Value w8622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55507 = c[0]; 
return element(f1462(a2_55507), 0.0);
}
// function 37796
Value w8682(const Call& c) { (void)c;     Value x_55669 = c[0]; 
return made(SHAPE(1468), {x_55669, null});
}
// constructor 39746
Value w8854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56619 = c[0]; 
(void)({ const Value t123354 = w_56619; set(self, NM(4), t123354, SITE(84227)); t123354; });
(void)({ const Value t123355 = null; set(self, NM(122), t123355, SITE(84228)); t123355; });
(void)({ const double t123356 = 0.0; set(self, NM(77), Value(t123356), SITE(84229)); t123356; });
(void)({ const double t123357 = 0.0; set(self, NM(167), Value(t123357), SITE(84230)); t123357; });
(void)({ const Value t123358 = construct(global(NM(396), SITE(84231)), nullptr, uint32_t(0)); set(self, NM(790), t123358, SITE(84232)); t123358; });
(void)({ const Value t123359 = construct(global(NM(396), SITE(84233)), nullptr, uint32_t(0)); set(self, NM(860), t123359, SITE(84234)); t123359; });
(void)({ const Value t123360 = construct(global(NM(396), SITE(84235)), nullptr, uint32_t(0)); set(self, NM(801), t123360, SITE(84236)); t123360; });
(void)({ const double t123361 = 0.0; set(self, NM(1448), Value(t123361), SITE(84237)); t123361; });
(void)({ const double t123362 = 0.0; set(self, NM(203), Value(t123362), SITE(84238)); t123362; });
return self;
}
// function 39769
Value w8859(const Call& c) { (void)c;   const double s2_56628 = num(c.fn->held_()[0]);  Value q3_56634 = c[0]; 
return Value(less(get(q3_56634, NM(75), SITE(84274)), Value((s2_56628 - 420.0)), 1));
}
// ventsOf 41584
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value i_57007 = c[0]; Value d_57008 = c[1]; 
Value l_57009 = Value(array()); Value out10_57010 = Value(object());
for (Walk t124091(({ const Value t124092 = element(G.VENTS_1276, i_57007); truthy(t124092) ? t124092 : Value(array()); })); t124091.next();) { Value row7_57011 = t124091.now();
{
if (truthy(({ const Value t124093 = row7_57011; ({ const Value t124094[] = {TX(6911)}; invoke(t124093, NM(354), SITE(84766), t124094, uint32_t(1)); }); }))) {
{
const Value t124099 = listOf(({ const Value t124097 = ({ const Value t124095 = row7_57011; ({ const Value t124096[] = {Value(5.0)}; invoke(t124095, NM(211), SITE(84767), t124096, uint32_t(1)); }); }); ({ const Value t124098[] = {TX(115)}; invoke(t124097, NM(20), SITE(84768), t124098, uint32_t(1)); }); })); Value k_57015 = element(t124099, 0.0); Value r_57016 = element(t124099, 1.0); const Value t124104 = listOf(({ const Value t124102 = ({ const Value t124100 = r_57016; ({ const Value t124101[] = {TX(1372)}; invoke(t124100, NM(20), SITE(84769), t124101, uint32_t(1)); }); }); ({ const Value t124103[] = {global(NM(1043), SITE(84770))}; invoke(t124102, NM(16), SITE(84771), t124103, uint32_t(1)); }); })); Value a2_57017 = element(t124104, 0.0); Value t124105 = element(t124104, 1.0); if (t124105.undef()) t124105 = a2_57017; Value b_57018 = t124105;
{ Value n3_57019 = a2_57017;
for (; less(n3_57019, b_57018, 2); (n3_57019 = Value((num(n3_57019) + 1.0)))) {
(void)({ const Value t124110 = ({ const Value t124108 = out10_57010; const Value t124109 = k_57015; Value t124107 = element(t124108, t124109); if (!truthy(t124107)) { t124107 = construct(global(NM(454), SITE(84772)), nullptr, uint32_t(0)); put(t124108, t124109, t124107); } t124107; }); ({ const Value t124111[] = {n3_57019}; invoke(t124110, NM(232), SITE(84773), t124111, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_57012 = ({ const Value t124112 = row7_57011; ({ const Value t124113[] = {regex(TX(6912), "")}; invoke(t124112, NM(1045), SITE(84774), t124113, uint32_t(1)); }); });
if (!truthy(m3_57012)) {
throw Thrown{({ const Value t124114[] = {add(add(add(TX(6913), i_57007), TX(2765)), row7_57011)}; call(global(NM(1491), SITE(84775)), undefined, t124114, uint32_t(1)); })};
}
Value v_57013 = ({ const Value t124118 = ({ const Value t124116 = ({ const Value t124115 = element(m3_57012, 2.0); invoke(t124115, NM(1056), SITE(84776), nullptr, uint32_t(0)); }); ({ const Value t124117[] = {TX(197)}; invoke(t124116, NM(20), SITE(84777), t124117, uint32_t(1)); }); }); ({ const Value t124119[] = {global(NM(1043), SITE(84778))}; invoke(t124118, NM(16), SITE(84779), t124119, uint32_t(1)); }); }); Value q2_57014 = ((equal(element(m3_57012, 1.0), TX(1359)) || equal(element(m3_57012, 1.0), TX(1358))) ? made(SHAPE(1492), {element(v_57013, 0.0), element(v_57013, 1.0), ({ const Value t124120 = element(v_57013, 2.0); truthy(t124120) ? t124120 : Value(0.0); }), ({ const Value t124121 = element(v_57013, 3.0); truthy(t124121) ? t124121 : Value(1.0); })}) : (equal(element(m3_57012, 1.0), TX(1360)) ? made(SHAPE(1205), {element(v_57013, 0.0), element(v_57013, 1.0)}) : made(SHAPE(771), {element(v_57013, 0.0)})));
if (!truthy(({ const Value t124122 = regex(TX(6914), ""); ({ const Value t124123[] = {element(m3_57012, 3.0)}; invoke(t124122, NM(210), SITE(84780), t124123, uint32_t(1)); }); }))) {
{
(void)({ const Value t124124 = l_57009; ({ const Value t124125[] = {({ Obj* t124126 = object(3); t124126->put(NM(56), element(m3_57012, 1.0)); copyInto(t124126, q2_57014); t124126->put(NM(244), element(m3_57012, 3.0)); Value{t124126}; })}; invoke(t124124, NM(2), SITE(84781), t124125, uint32_t(1)); }); });
continue;
}
}
for (Walk t124127(({ const Value t124128 = element(m3_57012, 3.0); ({ const Value t124129[] = {TX(197)}; invoke(t124128, NM(20), SITE(84782), t124129, uint32_t(1)); }); })); t124127.next();) { Value ref_57020 = t124127.now();
{
const Value t124132 = listOf(({ const Value t124130 = ref_57020; ({ const Value t124131[] = {TX(115)}; invoke(t124130, NM(20), SITE(84783), t124131, uint32_t(1)); }); })); Value k_57021 = element(t124132, 0.0); Value r_57022 = element(t124132, 1.0); const Value t124137 = listOf(({ const Value t124135 = ({ const Value t124133 = r_57022; ({ const Value t124134[] = {TX(1372)}; invoke(t124133, NM(20), SITE(84784), t124134, uint32_t(1)); }); }); ({ const Value t124136[] = {global(NM(1043), SITE(84785))}; invoke(t124135, NM(16), SITE(84786), t124136, uint32_t(1)); }); })); Value a2_57023 = element(t124137, 0.0); Value t124138 = element(t124137, 1.0); if (t124138.undef()) t124138 = a2_57023; Value b_57024 = t124138; Value S37_57025 = ({ const Value t124139[] = {element(d_57008, k_57021)}; call(G.split_1277, undefined, t124139, uint32_t(1)); });
{ Value n3_57026 = a2_57023;
for (; less(n3_57026, b_57024, 2); (n3_57026 = Value((num(n3_57026) + 1.0)))) {
{
if (!truthy(element(S37_57025, n3_57026))) {
throw Thrown{({ const Value t124141[] = {add(add(add(TX(6913), i_57007), TX(2765)), ref_57020)}; call(global(NM(1491), SITE(84787)), undefined, t124141, uint32_t(1)); })};
}
(void)({ const Value t124145 = ({ const Value t124143 = out10_57010; const Value t124144 = k_57021; Value t124142 = element(t124143, t124144); if (!truthy(t124142)) { t124142 = construct(global(NM(454), SITE(84788)), nullptr, uint32_t(0)); put(t124143, t124144, t124142); } t124142; }); ({ const Value t124146[] = {n3_57026}; invoke(t124145, NM(232), SITE(84789), t124146, uint32_t(1)); }); });
(void)({ const Value t124147 = l_57009; ({ const Value t124148[] = {({ Obj* t124149 = object(3); t124149->put(NM(56), element(m3_57012, 1.0)); copyInto(t124149, q2_57014); t124149->put(NM(244), element(S37_57025, n3_57026)); Value{t124149}; })}; invoke(t124147, NM(2), SITE(84790), t124148, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1493), {l_57009, out10_57010});
}
// caliper 46162
Value w9046(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1506;
}
// robot 46197
Value w9081(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1550;
}
// function 47170
Value w9230(const Call& c) { Globals& G = *now_; (void)c;   const Value l_58052 = c.fn->held_()[0]; const Value ph_58050 = c.fn->held_()[1]; const double d_58054 = num(c.fn->held_()[2]);  Value x_58058 = c[0]; Value y_58059 = c[1]; 
double a2_58060 = 0.0;
Value m3_58061 = ({ const Value t125989[] = {({ double t125990 = (num(x_58058) * 0.8); add(Value(t125990), element(element(l_58052, 0.0), 5.0)); }), Value(({ double t125991 = (num(y_58059) * 0.8); (t125991 + (num(ph_58050) * 0.012)); }))}; call(G.fb_1378, undefined, t125989, uint32_t(2)); }); Value m22_58062 = ({ const Value t125992[] = {Value((num(x_58058) * 1.9)), ({ double t125993 = (num(y_58059) * 1.9); add(Value(t125993), element(element(l_58052, 0.0), 5.0)); })}; call(G.fb_1378, undefined, t125992, uint32_t(2)); });
for (Walk t125994(l_58052); t125994.next();) { const Value t125995 = listOf(t125994.now()); Value hx7_58063 = element(t125995, 0.0); Value hy2_58064 = element(t125995, 1.0); Value L3_58065 = element(t125995, 2.0); Value drop3_58066 = element(t125995, 3.0); Value w_58067 = element(t125995, 4.0); Value s2_58068 = element(t125995, 5.0); Value k_58069 = element(t125995, 6.0);
{
double t_58070 = (((num(x_58058) - num(hx7_58063)) * d_58054) / num(L3_58065));
if (((t_58070 < (-0.16)) || (t_58070 > 1.05))) {
continue;
}
double p_58071 = Jmax(0.0, t_58070); double yc_58072 = ({ double t125996 = (num(hy2_58064) - ((num(drop3_58066) * (1.0 - std::exp(((-1.7) * p_58071)))) / 0.82)); (t125996 + ((t_58070 < 0.1) ? (((((0.5 * (0.1 - t_58070)) * (0.1 - t_58070)) * 8.0) * num(w_58067)) * 6.0) : 0.0)); }); double W_2_58073 = (num(w_58067) * ((1.0 - (0.1 * p_58071)) + ((0.9 * p_58071) * p_58071))); double v_58074 = (({ double t125997 = (num(y_58059) - yc_58072); (t125997 + (0.03 * num(m3_58061))); }) / W_2_58073);
if (((v_58074 < (-2.6)) || (v_58074 > 3.4))) {
continue;
}
Value th2_58075 = ({ const Value t125998[] = {add(Value((t_58070 * 0.13)), s2_58068), Value((({ double t125999 = ((v_58074 * 0.17) + (0.05 * num(m22_58062))); (t125999 + (num(s2_58068) * 0.713)); }) + 0.31))}; call(G.fb_1378, undefined, t125998, uint32_t(2)); }); double tuft3_58076 = std::exp((-Jpow(((t_58070 - 0.02) / 0.11), 2.0))); Value up6_58077 = ((v_58074 > 0.0) ? ({ const Value t126000[] = {Value(0.85), Value(0.3), Value(tuft3_58076)}; call(G.mix3_223, undefined, t126000, uint32_t(3)); }) : Value(1.5)); double e_58078 = ({ double t126004 = ({ double t126002 = std::exp((((-v_58074) * v_58074) * num(up6_58077))); (t126002 * num(({ const Value t126001[] = {Value(t_58070), Value((-0.16)), Value(0.03)}; call(G.ease_225, undefined, t126001, uint32_t(3)); }))); }); (t126004 * (1.0 - num(({ const Value t126003[] = {Value((t_58070 + (0.2 * num(m3_58061)))), Value(0.42), Value(1.02)}; call(G.ease_225, undefined, t126003, uint32_t(3)); })))); });
(void)(a2_58060 = ({ double t126008 = a2_58060; (t126008 + ({ double t126007 = (num(k_58069) * e_58078); (t126007 * num(({ const Value t126005[] = {Value(({ double t126006 = (0.4 + (1.25 * num(th2_58075))); (t126006 + ((1.1 * tuft3_58076) * num(add(Value(0.7), m22_58062)))); }))}; call(G.clamp4_222, undefined, t126005, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1380 = Value((1.0 - std::exp(((-1.6) * a2_58060)))));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.2 * (1.0 - num(G.A_1380)))));
return undefined;
}
// work 48060
Value w9287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_58364 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1437, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_58433 = get(_Heaven_58364->v, NM(949), SITE(85804));
double left_58434 = (truthy(rush2_58433) ? 300000.0 : (({ Value t126587 = get(self, NM(115), SITE(85806)); less(t126587, ({ const Value t126586 = get(self, NM(2605), SITE(85807)); truthy(t126586) ? t126586 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1434) : (({ Value t126585 = get(self, NM(115), SITE(85805)); less(t126585, Value(G.WARM7_1435), 0); }) ? G.START2_1434 : G.STEADY_1433))); double guard2_58435 = 0.0;
while ((less(get(self, NM(2871), SITE(85808)), Value(0.0), 1) && (left_58434 > 0.0))) {
{
(void)call(G.tileRow_1376, undefined, nullptr, uint32_t(0));
({ const Value t126588 = self; const Value t126590 = get(t126588, NM(2871), SITE(85809)); const double t126591 = (num(t126590) - 1.0); set(t126588, NM(2871), Value(t126591), SITE(85810)); t126591; });
(void)(left_58434 = (left_58434 - 420.0));
}
}
if (truthy(get(self, NM(2871), SITE(85811)))) {
{
(void)({ const bool t126592 = true; set(self, NM(923), Value(t126592), SITE(85812)); t126592; });
return undefined;
}
}
if ((!truthy(get(self, NM(1915), SITE(85813))) && !truthy(get(self, NM(2870), SITE(85814))))) {
{
for (Walk t126593(({ const Value t126594 = get(self, NM(440), SITE(85815)); invoke(t126594, NM(1296), SITE(85816), nullptr, uint32_t(0)); })); t126593.next();) { Value q2_58436 = t126593.now();
if (truthy(({ const Value t126602 = ({ const Value t126600 = ({ const Value t126598 = ({ const Value t126596 = ({ const Value t126595 = get(q2_58436, NM(95), SITE(85817)); !truthy(t126595) ? t126595 : Value(!truthy(get(q2_58436, NM(96), SITE(85818)))); }); !truthy(t126596) ? t126596 : get(q2_58436, NM(675), SITE(85819)); }); !truthy(t126598) ? t126598 : Value(({ Value t126597 = get(q2_58436, NM(2876), SITE(85820)); less(t126597, Value((num(get(self, NM(115), SITE(85821))) - 1.0)), 3); })); }); !truthy(t126600) ? t126600 : Value((({ Value t126599 = get(self, NM(123), SITE(85822)); (num(t126599) - num(get(q2_58436, NM(1204), SITE(85823)))); }) > 1.5)); }); !truthy(t126602) ? t126602 : Value(({ Value t126601 = get(self, NM(1444), SITE(85824)); less(t126601, Value((G.MOST6_1436 * 0.8)), 0); })); }))) {
{
(void)({ const Value t126604 = made(SHAPE(1542), {q2_58436, Value(true), ({ const Value t126603[] = {get(q2_58436, NM(56), SITE(85825)), get(q2_58436, NM(619), SITE(85826)), get(q2_58436, NM(1153), SITE(85827)), get(q2_58436, NM(106), SITE(85828)), add(get(q2_58436, NM(2645), SITE(85829)), Value(1.0)), get(q2_58436, NM(221), SITE(85830))}; call(G.shape4_6131, undefined, t126603, uint32_t(6)); })}); set(self, NM(1915), t126604, SITE(85831)); t126604; });
break;
}
}
}
}
}
if (truthy(({ const bool t126605 = !truthy(get(self, NM(1915), SITE(85832))); !t126605 ? Value(t126605) : get(self, NM(2870), SITE(85833)); }))) {
{
Value q2_58437 = get(self, NM(2870), SITE(85834));
(void)({ const Value t126607 = made(SHAPE(1543), {q2_58437, ({ const Value t126606[] = {get(q2_58437, NM(56), SITE(85835)), get(q2_58437, NM(619), SITE(85836)), get(q2_58437, NM(1153), SITE(85837)), get(q2_58437, NM(106), SITE(85838)), get(q2_58437, NM(2645), SITE(85839)), get(q2_58437, NM(221), SITE(85840))}; call(G.shape4_6131, undefined, t126606, uint32_t(6)); })}); set(self, NM(1915), t126607, SITE(85841)); t126607; });
}
}
if (truthy(({ const bool t126608 = !truthy(get(self, NM(2869), SITE(85842))); !t126608 ? Value(t126608) : get(self, NM(385), SITE(85843)); }))) {
(void)({ const Value t126609 = made(SHAPE(1540), {get(self, NM(385), SITE(85844)), Value(0.0)}); set(self, NM(2869), t126609, SITE(85845)); t126609; });
}
if (truthy(get(self, NM(2869), SITE(85846)))) {
{
Value d_58438 = get(self, NM(2869), SITE(85847)); Value q2_58439 = get(d_58438, NM(554), SITE(85848)); double all6_58440 = ({ Value t126610 = get(q2_58439, NM(619), SITE(85849)); (num(t126610) * num(get(q2_58439, NM(1153), SITE(85850)))); });
if (!truthy(get(d_58438, NM(1149), SITE(85851)))) {
{
(void)({ const Value t126611 = self; ({ const Value t126612[] = {q2_58439}; invoke(t126611, NM(239), SITE(85852), t126612, uint32_t(1)); }); });
(void)({ const Value t126613 = get(self, NM(2872), SITE(85853)); set(d_58438, NM(2872), t126613, SITE(85854)); t126613; });
(void)({ const Value t126616 = ({ const Value t126614 = self; ({ const Value t126615[] = {q2_58439}; invoke(t126614, NM(700), SITE(85855), t126615, uint32_t(1)); }); }); set(d_58438, NM(1149), t126616, SITE(85856)); t126616; });
(void)({ const Value t126620 = (truthy(get(q2_58439, NM(96), SITE(85861))) ? ({ const Value t126617[] = {Value(({ double t126619 = ({ Value t126618 = get(self, NM(123), SITE(85857)); (num(t126618) - num(get(q2_58439, NM(100), SITE(85858)))); }); (t126619 / num(get(get(q2_58439, NM(841), SITE(85859)), NM(304), SITE(85860)))); }))}; call(G.clamp4_222, undefined, t126617, uint32_t(1)); }) : Value(0.0)); set(d_58438, NM(853), t126620, SITE(85862)); t126620; });
}
}
double to_58441 = Jmin(all6_58440, num(({ Value t126626 = get(d_58438, NM(110), SITE(85863)); add(t126626, Value(({ double t126625 = (truthy(({ const Value t126623 = rush2_58433; truthy(t126623) ? t126623 : Value(({ Value t126622 = get(self, NM(115), SITE(85864)); less(t126622, ({ const Value t126621 = get(self, NM(2605), SITE(85865)); truthy(t126621) ? t126621 : Value(0.0); }), 0); })); })) ? all6_58440 : 0.0); Jmax(t126625, (({ Value t126624 = get(self, NM(115), SITE(85866)); less(t126624, Value(G.WARM7_1435), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_58438, NM(1149), SITE(85867)))) {
(void)({ const Value t126627[] = {get(q2_58439, NM(95), SITE(85868)), get(q2_58439, NM(96), SITE(85869)), get(d_58438, NM(853), SITE(85870)), get(get(d_58438, NM(1149), SITE(85871)), NM(629), SITE(85872)), get(self, NM(2872), SITE(85873)), get(self, NM(1714), SITE(85874)), get(d_58438, NM(110), SITE(85875)), Value(to_58441)}; call(G.tint3_6132, undefined, t126627, uint32_t(8)); });
}
(void)(left_58434 = ({ double t126628 = left_58434; (t126628 - ((to_58441 - num(get(d_58438, NM(110), SITE(85876)))) * 0.012)); }));
(void)({ const double t126629 = to_58441; set(d_58438, NM(110), Value(t126629), SITE(85877)); t126629; });
if ((to_58441 >= all6_58440)) {
{
(void)({ const Value t126630 = self; ({ const Value t126631[] = {q2_58439, d_58438}; invoke(t126630, NM(1034), SITE(85878), t126631, uint32_t(2)); }); });
(void)({ const Value t126632 = null; set(self, NM(2869), t126632, SITE(85879)); t126632; });
}
}
}
}
while (truthy(({ const Value t126635 = ({ const Value t126633 = get(self, NM(1915), SITE(85880)); !truthy(t126633) ? t126633 : Value((left_58434 > 0.0)); }); !truthy(t126635) ? t126635 : Value((({ const double t126634 = guard2_58435; guard2_58435 = (t126634 + 1.0); t126634; }) < 4000.0)); }))) {
{
Value j_58442 = get(self, NM(1915), SITE(85881)); Value r_58443 = ({ const Value t126636 = get(j_58442, NM(236), SITE(85882)); invoke(t126636, NM(494), SITE(85883), nullptr, uint32_t(0)); });
if (!truthy(get(r_58443, NM(860), SITE(85884)))) {
{
(void)(left_58434 = ({ double t126638 = left_58434; (t126638 - ({ Value t126637 = get(r_58443, NM(495), SITE(85885)); (num(t126637) * num(get(get(get(j_58442, NM(554), SITE(85886)), NM(841), SITE(85887)), NM(525), SITE(85888)))); })); }));
continue;
}
}
Value q2_58444 = get(j_58442, NM(554), SITE(85889));
(void)({ const Value t126639 = self; const Value t126641 = get(t126639, NM(1444), SITE(85890)); const Value t126642 = add(t126641, Value(({ Value t126643 = get(q2_58444, NM(619), SITE(85891)); (num(t126643) * num(get(q2_58444, NM(1153), SITE(85892)))); }))); set(t126639, NM(1444), t126642, SITE(85893)); t126642; });
if (truthy(get(j_58442, NM(494), SITE(85894)))) {
{
(void)({ const Value t126644 = get(r_58443, NM(495), SITE(85895)); set(q2_58444, NM(96), t126644, SITE(85896)); t126644; });
(void)({ const Value t126645 = get(self, NM(123), SITE(85897)); set(q2_58444, NM(100), t126645, SITE(85898)); t126645; });
}
} else {
{
(void)({ const Value t126646 = get(r_58443, NM(495), SITE(85899)); set(q2_58444, NM(95), t126646, SITE(85900)); t126646; });
(void)({ const Value t126647 = get(self, NM(115), SITE(85901)); set(q2_58444, NM(53), t126647, SITE(85902)); t126647; });
}
}
(void)({ const Value t126648 = null; set(self, NM(1915), t126648, SITE(85903)); t126648; });
}
}
(void)({ const bool t126653 = !!truthy(({ const Value t126652 = ({ const Value t126650 = ({ const Value t126649 = get(self, NM(2870), SITE(85904)); truthy(t126649) ? t126649 : get(self, NM(2869), SITE(85905)); }); truthy(t126650) ? t126650 : get(self, NM(385), SITE(85906)); }); truthy(t126652) ? t126652 : ({ const Value t126651 = get(self, NM(1915), SITE(85907)); !truthy(t126651) ? t126651 : Value(!truthy(get(get(self, NM(1915), SITE(85908)), NM(494), SITE(85909)))); }); })); set(self, NM(923), Value(t126653), SITE(85910)); t126653; });
(void)({ const Value t126654 = null; set(self, NM(2870), t126654, SITE(85911)); t126654; });
(void)({ const double t126655 = 0.0; set(self, NM(2314), Value(t126655), SITE(85912)); t126655; });
(void)({ const Value t126656 = null; set(self, NM(385), t126656, SITE(85913)); t126656; });
(void)({ const double t126657 = 0.0; set(self, NM(1136), Value(t126657), SITE(85914)); t126657; });
if (((Jmod(num(get(self, NM(115), SITE(85915))), 40.0) == 0.0) || ({ Value t126658 = get(self, NM(1444), SITE(85916)); less(t126658, Value(G.MOST6_1436), 1); }))) {
{
for (Walk t126659(get(self, NM(440), SITE(85917))); t126659.next();) { const Value t126660 = listOf(t126659.now()); Value k_58445 = element(t126660, 0.0); Value q2_58446 = element(t126660, 1.0);
if (({ Value t126663 = get(q2_58446, NM(2876), SITE(85918)); less(t126663, Value(({ Value t126662 = get(self, NM(115), SITE(85919)); (num(t126662) - (({ Value t126661 = get(self, NM(1444), SITE(85920)); less(t126661, Value(G.MOST6_1436), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t126664 = self; ({ const Value t126665[] = {k_58445, q2_58446}; invoke(t126664, NM(913), SITE(85921), t126665, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 50046
Value w9415(const Call& c) { (void)c;   const double tip2_59092 = num(c.fn->held_()[0]); const double H6_59089 = num(c.fn->held_()[1]); const double N8_59099 = num(c.fn->held_()[2]);  Value __59112 = c[0]; Value i_59113 = c[1]; 
return Value((tip2_59092 + ((H6_59089 - tip2_59092) * Jpow((num(i_59113) / N8_59099), 1.35))));
}
// wake 50703
Value w9469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59612 = c[0]; Value X_59613 = c[1]; Value Y_59614 = c[2]; Value m3_59615 = c[3]; Value len2_59616 = c[4]; 
const Value t130046 = K_59612; needObject(t130046); Value c2_59617 = get(t130046, NM(128), SITE(88810)); Value css12_59618 = get(t130046, NM(233), SITE(88811)); Value mixc16_59619 = get(t130046, NM(234), SITE(88812)); Value L3_59620 = get(t130046, NM(171), SITE(88813)); Value here3_59621 = get(t130046, NM(120), SITE(88814)); Value v_59622 = get(t130046, NM(167), SITE(88815)); Value WHITE32_59623 = get(t130046, NM(1023), SITE(88816)); Value time_59624 = get(t130046, NM(123), SITE(88817)); Value LAMP7_59625 = get(t130046, NM(1330), SITE(88818)); Value W8_59626 = get(self, NM(770), SITE(88819)); Value mm_59627 = ({ const Value t130047 = get(W8_59626, NM(2909), SITE(88820)); truthy(t130047) ? t130047 : Value(0.0); }); Value cloud2_59628 = ({ const Value t130048[] = {get(L3_59620, NM(274), SITE(88821)), WHITE32_59623, Value((0.3 + (0.2 * num(get(L3_59620, NM(263), SITE(88822))))))}; call(mixc16_59619, undefined, t130048, uint32_t(3)); }); Value fast_59629 = ({ const Value t130049[] = {Value((num(v_59622) / 32.0))}; call(G.clamp4_222, undefined, t130049, uint32_t(1)); });
if (truthy(get(here3_59621, NM(453), SITE(88823)))) {
return undefined;
}
(void)({ LAMP7_59625; undefined; });
if (((less(get(here3_59621, NM(488), SITE(88824)), Value(0.25), 1) && less(get(L3_59620, NM(203), SITE(88825)), Value(0.02), 1)) && less(get(K_59612, NM(1314), SITE(88826)), Value(0.02), 1))) {
(void)({ const Value t130050 = self; ({ const Value t130051[] = {K_59612, add(X_59613, Value(((num(len2_59616) * 0.46) * num(m3_59615)))), Value((num(X_59613) - ((num(len2_59616) * 0.46) * num(m3_59615)))), Y_59614, m3_59615}; invoke(t130050, NM(1098), SITE(88827), t130051, uint32_t(5)); }); });
}
if (less(v_59622, Value(3.0), 0)) {
return undefined;
}
Value deep4_59630 = ({ const Value t130052[] = {Value(((num(mm_59627) - 1.2) / 5.0))}; call(G.clamp4_222, undefined, t130052, uint32_t(1)); });
(void)({ const double t130055 = Jmax(({ Value t130054 = ({ const Value t130053 = get(self, NM(858), SITE(88828)); truthy(t130053) ? t130053 : Value(0.0); }); (num(t130054) * std::exp(((-num(get(self, NM(2413), SITE(88829)))) * 5.0))); }), num(deep4_59630)); set(self, NM(858), Value(t130055), SITE(88830)); t130055; });
if ((less(get(here3_59621, NM(488), SITE(88831)), Value(0.3), 1) && less(get(here3_59621, NM(2906), SITE(88832)), Value(0.5), 0))) {
{ double j_59631 = 0.0;
for (; (j_59631 < 5.0); (j_59631 = (j_59631 + 1.0))) {
{
Value go4_59632 = ({ double t130060 = ({ double t130058 = (num(time_59624) * 2.3); (t130058 * (0.8 + (0.4 * num(({ const Value t130057[] = {Value(j_59631), Value(94.0)}; call(G.hash_226, undefined, t130057, uint32_t(2)); }))))); }); add(Value(t130060), ({ const Value t130059[] = {Value(j_59631), Value(95.0)}; call(G.hash_226, undefined, t130059, uint32_t(2)); })); }); Value u_59633 = ({ const Value t130061[] = {go4_59632}; call(G.frac2_1478, undefined, t130061, uint32_t(1)); }); Value w_59634 = ({ const Value t130062[] = {Value(j_59631), Value(96.0), Value(std::floor(num(go4_59632)))}; call(G.hash_226, undefined, t130062, uint32_t(3)); });
(void)({ double t130070 = (num(X_59613) - (({ double t130063 = (num(len2_59616) * 0.4); (t130063 + ((num(u_59633) * num(v_59622)) * 0.17)); }) * num(m3_59615))); double t130071 = (num(Y_59614) - (({ double t130064 = (0.12 + (0.16 * num(w_59634))); (t130064 + ((0.3 + (0.5 * num(w_59634))) * num(u_59633))); }) * num(m3_59615))); double t130072 = (num(({ double t130066 = ({ double t130065 = (0.5 + (0.4 * num(w_59634))); (t130065 + (num(add(Value(1.1), w_59634)) * num(u_59633))); }); add(Value(t130066), get(self, NM(858), SITE(88833))); })) * num(m3_59615)); double t130073 = (({ double t130067 = (0.35 + (0.75 * num(u_59633))); (t130067 + (0.5 * num(get(self, NM(858), SITE(88834))))); }) * num(m3_59615)); f1760(c2_59617, Value(t130070), Value(t130071), Value(t130072), Value(t130073), cloud2_59628, Value(({ double t130069 = (({ double t130068 = (0.3 + (0.3 * num(get(self, NM(858), SITE(88835))))); (t130068 * (1.0 - num(u_59633))); }) * num(fast_59629)); (t130069 * num(get(here3_59621, NM(488), SITE(88836)))); }))); });
}
} }
}
if ((less(get(here3_59621, NM(2906), SITE(88837)), Value(0.15), 1) || less(get(here3_59621, NM(665), SITE(88838)), Value(0.12), 1))) {
{
Value col_59635 = (less(get(here3_59621, NM(2906), SITE(88842)), Value(0.15), 1) ? ({ const Value t130074[] = {get(L3_59620, NM(78), SITE(88839)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L3_59620, NM(263), SITE(88840))))))}; call(mixc16_59619, undefined, t130074, uint32_t(3)); }) : ({ const Value t130075 = L3_59620; ({ const Value t130076[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t130075, NM(267), SITE(88841), t130076, uint32_t(1)); }); })); Value a2_59636 = (less(get(here3_59621, NM(2906), SITE(88845)), Value(0.15), 1) ? get(here3_59621, NM(2906), SITE(88843)) : get(here3_59621, NM(665), SITE(88844)));
{ double j_59637 = 0.0;
for (; (j_59637 < 6.0); (j_59637 = (j_59637 + 1.0))) {
{
Value go4_59638 = ({ double t130081 = ({ double t130079 = (num(time_59624) * 1.6); (t130079 * (0.8 + (0.4 * num(({ const Value t130078[] = {Value(j_59637), Value(97.0)}; call(G.hash_226, undefined, t130078, uint32_t(2)); }))))); }); add(Value(t130081), ({ const Value t130080[] = {Value(j_59637), Value(98.0)}; call(G.hash_226, undefined, t130080, uint32_t(2)); })); }); Value u_59639 = ({ const Value t130082[] = {go4_59638}; call(G.frac2_1478, undefined, t130082, uint32_t(1)); }); Value w_59640 = ({ const Value t130083[] = {Value(j_59637), Value(99.0), Value(std::floor(num(go4_59638)))}; call(G.hash_226, undefined, t130083, uint32_t(3)); });
(void)({ double t130088 = (num(X_59613) - (({ double t130084 = (num(len2_59616) * 0.42); (t130084 + ((num(u_59639) * num(v_59622)) * 0.24)); }) * num(m3_59615))); double t130089 = (num(Y_59614) - (({ double t130085 = (0.12 + (0.16 * num(w_59640))); (t130085 + ((0.4 + (0.8 * num(w_59640))) * num(u_59639))); }) * num(m3_59615))); double t130090 = (({ double t130086 = (0.4 + (0.4 * num(w_59640))); (t130086 + ((1.3 + (1.2 * num(w_59640))) * num(u_59639))); }) * num(m3_59615)); double t130091 = ((0.4 + (1.1 * num(u_59639))) * num(m3_59615)); f1760(c2_59617, Value(t130088), Value(t130089), Value(t130090), Value(t130091), col_59635, Value((({ double t130087 = (0.36 * num(a2_59636)); (t130087 * (1.0 - num(u_59639))); }) * num(fast_59629)))); });
}
} }
}
}
if (less(get(self, NM(858), SITE(88846)), Value(0.06), 1)) {
{
(void)({ const Value t130094 = ({ const Value t130092[] = {({ const Value t130093[] = {cloud2_59628, WHITE32_59623, Value(0.3)}; call(mixc16_59619, undefined, t130093, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(858), SITE(88847))) * 1.6))))}; call(css12_59618, undefined, t130092, uint32_t(2)); }); set(c2_59617, NM(158), t130094, SITE(88848)); t130094; });
(void)({ const double t130095 = 1.1; set(c2_59617, NM(162), Value(t130095), SITE(88849)); t130095; });
(void)({ const Value t130096 = c2_59617; invoke(t130096, NM(159), SITE(88850), nullptr, uint32_t(0)); });
for (Walk t130097(listed({listed({Value((num(len2_59616) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_59616)) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_59616)) * 0.3)), Value((-1.0))})})); t130097.next();) { const Value t130098 = listOf(t130097.now()); Value x02_59641 = element(t130098, 0.0); Value dir_59642 = element(t130098, 1.0);
{ double i_59643 = 0.0;
for (; (i_59643 < 9.0); (i_59643 = (i_59643 + 1.0))) {
{
Value go4_59644 = ({ double t130102 = (num(time_59624) * (2.5 + (1.3 * num(({ const Value t130100[] = {Value(i_59643), Value(4.0)}; call(G.hash_226, undefined, t130100, uint32_t(2)); }))))); add(Value(t130102), ({ const Value t130101[] = {Value(i_59643), Value(5.0)}; call(G.hash_226, undefined, t130101, uint32_t(2)); })); }); Value u_59645 = ({ const Value t130103[] = {go4_59644}; call(G.frac2_1478, undefined, t130103, uint32_t(1)); }); double a2_59646 = (0.25 + (1.05 * num(({ const Value t130104[] = {Value(i_59643), Value(3.0), Value((less(x02_59641, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_59644)))}; call(G.hash_226, undefined, t130104, uint32_t(4)); })))); double p_59647 = ({ double t130105 = ((0.5 + (1.5 * num(get(self, NM(858), SITE(88851))))) * num(fast_59629)); (t130105 * num(add(Value(0.4), u_59645))); }); Value x_59648 = add(X_59613, Value(((num(x02_59641) - (less(dir_59642, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_59615)))); double dx_59649 = ({ double t130107 = ({ double t130106 = ((std::cos(a2_59646) * p_59647) * num(m3_59615)); (t130106 * (less(dir_59642, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t130107 - (((num(u_59645) * num(v_59622)) * 0.012) * num(m3_59615))); }); double dy_59650 = ({ double t130108 = ((std::sin(a2_59646) * p_59647) * num(m3_59615)); (t130108 * (1.1 - (0.8 * num(u_59645)))); });
(void)({ const Value t130109 = c2_59617; ({ const Value t130110[] = {add(x_59648, Value((dx_59649 * 0.5))), Value((num(Y_59614) - (dy_59650 * 0.55)))}; invoke(t130109, NM(166), SITE(88852), t130110, uint32_t(2)); }); });
(void)({ const Value t130111 = c2_59617; ({ const Value t130112[] = {add(x_59648, Value(dx_59649)), Value((num(Y_59614) - dy_59650))}; invoke(t130111, NM(165), SITE(88853), t130112, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t130113 = c2_59617; invoke(t130113, NM(163), SITE(88854), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// more 50806
Value w9478(const Call& c) { (void)c;   const Value box10_59706 = c.fn->held_()[0]; const Value f3_59707 = c.fn->held_()[1]; const double E2_59712 = num(c.fn->held_()[2]);  Value z_59727 = c[0]; 
return Value(({ double t130242 = ({ double t130240 = f9474(z_59727, box10_59706, E2_59712, f3_59707); (t130240 * f9475(z_59727, box10_59706, E2_59712, f3_59707)); }); (t130242 / ({ double t130241 = (((num(get(box10_59706, NM(4), SITE(89011))) * num(z_59727)) / num(f3_59707)) + 6.0); (t130241 * (((num(get(box10_59706, NM(182), SITE(89012))) * num(z_59727)) / num(f3_59707)) + 4.0)); })); }));
}
// function 52196
Value w9635(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_60519 = c.fn->held_()[0];  Value p2_60523 = c[0]; 
return ({ const Value t131949[] = {p2_60523, Value((num(h4_60519) * 0.085))}; call(G.spud_1570, undefined, t131949, uint32_t(2)); });
}
// function 53604
Value w9704(const Call& c) { (void)c;     Value r_60886 = c[0]; 
return element(r_60886, 0.0);
}
// frac_ 54975
Value w9801(const Call& c) { (void)c;     Value x_61371 = c[0]; 
return Value((num(x_61371) - std::floor(num(x_61371))));
}
// palm 59306
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61428 = c[0]; Value a2_61429 = c[1]; Value b_61430 = c[2]; Value h4_61431 = c[3]; Value t133737 = c[4]; if (t133737.undef()) t133737 = Value(0.0); Value n3_61432 = t133737; 
double lean5_61433 = ((num(({ const Value t133738[] = {n3_61432, Value(71.0)}; call(G.hash_226, undefined, t133738, uint32_t(2)); })) - 0.5) * 0.5); Value X_61434 = add(a2_61429, Value(lean5_61433)); Value Y_61435 = add(b_61430, h4_61431); bool near13_61436 = less(get(P14_61428, NM(235), SITE(91204)), Value(3.0), 1); Value bark2_61437 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t133739 = P14_61428; ({ const Value t133740[] = {listed({listed({Value((num(a2_61429) - 0.27)), b_61430}), listed({Value((num(add(a2_61429, Value((lean5_61433 * 0.5)))) - 0.19)), add(b_61430, Value((num(h4_61431) * 0.5)))}), listed({Value((num(X_61434) - 0.17)), Y_61435}), listed({add(X_61434, Value(0.17)), Y_61435}), listed({add(add(a2_61429, Value((lean5_61433 * 0.5))), Value(0.19)), add(b_61430, Value((num(h4_61431) * 0.5)))}), listed({add(a2_61429, Value(0.27)), b_61430})}), bark2_61437, Value(near13_61436)}; invoke(t133739, NM(245), SITE(91205), t133740, uint32_t(3)); }); });
if (less(get(P14_61428, NM(235), SITE(91206)), Value(9.0), 1)) {
(void)({ const Value t133741 = P14_61428; ({ const Value t133742[] = {({ const Value t133743 = global(NM(154), SITE(91207)); ({ const Value t133744[] = {made(SHAPE(11), {Value(double(i32((num(h4_61431) * 2.2)) | i32(0.0)))}), Value(function(w9812, "", 2, {h4_61431, a2_61429, Value(lean5_61433), b_61430}, 2))}; invoke(t133743, NM(100), SITE(91208), t133744, uint32_t(2)); }); }), ({ const Value t133745 = get(P14_61428, NM(988), SITE(91209)); ({ const Value t133746[] = {G.BLACK2_395, Value(0.28)}; invoke(t133745, NM(233), SITE(91210), t133746, uint32_t(2)); }); }), Value(0.8)}; invoke(t133741, NM(246), SITE(91211), t133742, uint32_t(3)); }); });
}

{ double e_61455 = 0.0;
for (; (e_61455 < 8.0); (e_61455 = (e_61455 + 1.0))) {
(void)({ double t133751 = ((-0.2) + ((1.4 * ({ double t133749 = e_61455; (t133749 + (0.5 * num(({ const Value t133748[] = {n3_61432, Value(e_61455), Value(3.0)}; call(G.hash_226, undefined, t133748, uint32_t(3)); })))); })) / 7.5)); double t133752 = (1.7 + (0.35 * num(({ const Value t133750[] = {n3_61432, Value(e_61455)}; call(G.hash_226, undefined, t133750, uint32_t(2)); })))); f9813(t133751, t133752, listed({Value(58.0), Value(84.0), Value(50.0)}), X_61434, Y_61435, P14_61428); });
} }
(void)({ const Value t133753 = P14_61428; ({ const Value t133754[] = {listed({listed({Value((num(X_61434) - 0.18)), Value((num(Y_61435) - 1.05))}), listed({Value((num(X_61434) - 0.42)), Value((num(Y_61435) - 0.3))}), listed({Value((num(X_61434) - 0.3)), add(Y_61435, Value(0.12))}), listed({add(X_61434, Value(0.3)), add(Y_61435, Value(0.12))}), listed({add(X_61434, Value(0.42)), Value((num(Y_61435) - 0.3))}), listed({add(X_61434, Value(0.18)), Value((num(Y_61435) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_61436)}; invoke(t133753, NM(245), SITE(91212), t133754, uint32_t(3)); }); });
{ double e_61456 = 0.0;
for (; (e_61456 < 9.0); (e_61456 = (e_61456 + 1.0))) {
(void)({ double t133759 = ((-0.12) + ((1.24 * ({ double t133757 = e_61456; (t133757 + (0.5 * num(({ const Value t133756[] = {n3_61432, Value(e_61456), Value(4.0)}; call(G.hash_226, undefined, t133756, uint32_t(3)); })))); })) / 8.5)); double t133760 = (1.9 + (0.4 * num(({ const Value t133758[] = {n3_61432, Value(e_61456), Value(1.0)}; call(G.hash_226, undefined, t133758, uint32_t(3)); })))); f9813(t133759, t133760, listed({Value(78.0), Value(108.0), Value(62.0)}), X_61434, Y_61435, P14_61428); });
} }
return undefined;
}
// lago 60515
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62185 = c[0]; Value X_62186 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t135862[] = {sd_62185, Value(1421.0), Value((num(X_62186) / 3400.0))}; call(G.noise_227, undefined, t135862, uint32_t(3)); })))));
}
// at14 60644
Value f9956(double X_62344, Value K_62281) { 
return ({ const Value t136129 = get(K_62281, NM(119), SITE(92644)); ({ const Value t136130[] = {Value(X_62344), Value(function(w9957, "", 1, {}, 2))}; invoke(t136129, NM(302), SITE(92645), t136130, uint32_t(2)); }); });
}
// function 62751
Value w10149(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63110 = c.fn->held_()[0]; const Value i_63111 = c.fn->held_()[1];   
return ({ const Value t137686[] = {K_63110, i_63111, Value(3.4), Value((num(get(i_63111, NM(108), SITE(93584))) - 4.5)), Value(Jmod(num(get(i_63111, NM(106), SITE(93585))), 89.0)), made(SHAPE(1620), {TX(61), TX(623)})}; call(G.people2_1926, undefined, t137686, uint32_t(6)); });
}
// greatsOf 64518
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value world_64029 = c[0]; Value t_64030 = c[1]; 
return (truthy(get(t_64030, NM(94), SITE(95150))) ? Value(array()) : ({ const Value t140174[] = {made(SHAPE(1634), {world_64029}), t_64030}; call(G.greats_1983, undefined, t140174, uint32_t(2)); }));
}
// stonepier 66656
Value w10473(const Call& c) { Globals& G = *now_; (void)c;     Value K_64816 = c[0]; Value i_64817 = c[1]; Value T4_64818 = c[2]; 
Value o_64819 = ({ const Value t142108[] = {K_64816, i_64817, T4_64818, Value(0.0), Value(1.0)}; call(G.afloat2_1770, undefined, t142108, uint32_t(5)); });
if (!truthy(o_64819)) {
return undefined;
}
Value P14_64820 = ({ const Value t142109[] = {K_64816, get(o_64819, NM(830), SITE(96332))}; call(G.kit3_2042, undefined, t142109, uint32_t(2)); });
(void)({ const Value t142110 = P14_64820; ({ const Value t142111[] = {({ const Value t142112 = global(NM(154), SITE(96333)); ({ const Value t142113[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10474, "", 2, {}, 2))}; invoke(t142112, NM(100), SITE(96334), t142113, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t142110, NM(246), SITE(96335), t142111, uint32_t(3)); }); });
(void)({ const Value t142114 = P14_64820; ({ const Value t142115[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t142114, NM(82), SITE(96336), t142115, uint32_t(5)); }); });
(void)({ const Value t142116 = P14_64820; ({ const Value t142117[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t142116, NM(82), SITE(96337), t142117, uint32_t(5)); }); });
(void)({ const Value t142118 = P14_64820; ({ const Value t142119[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t142120 = P14_64820; ({ const Value t142121[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t142120, NM(249), SITE(96338), t142121, uint32_t(1)); }); })}; invoke(t142118, NM(245), SITE(96339), t142119, uint32_t(2)); }); });
for (Walk t142122(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t142122.next();) { const Value t142123 = listOf(t142122.now()); Value a2_64823 = element(t142123, 0.0); Value q2_64824 = element(t142123, 1.0);
{
double b_64825 = (0.08 * std::sin(num(add(get(K_64816, NM(123), SITE(96340)), a2_64823))));
(void)({ const Value t142124 = P14_64820; ({ const Value t142125[] = {listed({listed({Value((num(a2_64823) - 2.6)), Value(b_64825)}), listed({Value((num(a2_64823) - 2.8)), Value((0.9 + b_64825))}), listed({add(a2_64823, Value(2.0)), Value((0.9 + b_64825))}), listed({add(a2_64823, Value(3.2)), Value((1.0 + b_64825))}), listed({add(a2_64823, Value(2.4)), Value(b_64825)})}), q2_64824}; invoke(t142124, NM(245), SITE(96341), t142125, uint32_t(2)); }); });
(void)({ const Value t142126 = P14_64820; ({ const Value t142127[] = {listed({listed({Value((num(a2_64823) - 0.2)), Value((0.9 + b_64825))}), listed({a2_64823, Value((1.6 + b_64825))}), listed({add(a2_64823, Value(0.8)), Value((0.9 + b_64825))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t142126, NM(245), SITE(96342), t142127, uint32_t(2)); }); });
(void)({ const Value t142128[] = {K_64816, P14_64820, Value((num(a2_64823) - 2.6)), add(a2_64823, Value(2.6)), Value(0.6)}; call(G.mirror_405, undefined, t142128, uint32_t(5)); });
}
}
if (truthy(({ const Value t142129[] = {K_64816}; call(G.day6_2043, undefined, t142129, uint32_t(1)); }))) {
{
(void)({ const Value t142130 = P14_64820; ({ const Value t142131[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t142130, NM(82), SITE(96343), t142131, uint32_t(5)); }); });
(void)({ const Value t142132[] = {K_64816, get(i_64817, NM(108), SITE(96344)), ({ const Value t142133 = P14_64820; ({ const Value t142134[] = {Value((-7.0))}; invoke(t142133, NM(83), SITE(96345), t142134, uint32_t(1)); }); }), ({ const Value t142135 = P14_64820; ({ const Value t142136[] = {Value(1.4)}; invoke(t142135, NM(241), SITE(96346), t142136, uint32_t(1)); }); }), get(i_64817, NM(106), SITE(96347)), made(SHAPE(4), {TX(866), Value((-1.0))})}; call(G.manAt_2069, undefined, t142132, uint32_t(6)); });
}
}
(void)({ const double t142137 = 1.0; set(get(K_64816, NM(128), SITE(96348)), NM(45), Value(t142137), SITE(96349)); t142137; });
return undefined;
}
// blimphall 66808
Value w10486(const Call& c) { Globals& G = *now_; (void)c;     Value K_64907 = c[0]; Value i_64908 = c[1]; Value T4_64909 = c[2]; 
Value P14_64910 = ({ const Value t142368[] = {K_64907, T4_64909, made(SHAPE(1274), {({ const Value t142369 = K_64907; ({ const Value t142370[] = {Value(0.5), get(T4_64909, NM(235), SITE(96476))}; invoke(t142369, NM(30), SITE(96477), t142370, uint32_t(2)); }); }), Value((less(({ const Value t142371 = T4_64909; ({ const Value t142372[] = {Value(1.0)}; invoke(t142371, NM(126), SITE(96478), t142372, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142368, uint32_t(3)); }); Value l_64911 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_64914 = 0.0;
for (; (e_64914 <= 16.0); (e_64914 = (e_64914 + 1.0))) {
{
double a2_64915 = (M_PI * (1.0 - (e_64914 / 16.0)));
(void)({ const Value t142374 = l_64911; ({ const Value t142375[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_64915)))), Value((56.0 * Jpow(std::sin(a2_64915), 0.8)))})}; invoke(t142374, NM(2), SITE(96479), t142375, uint32_t(1)); }); });
}
} }
(void)({ const Value t142376 = l_64911; ({ const Value t142377[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t142376, NM(2), SITE(96480), t142377, uint32_t(1)); }); });
(void)({ const Value t142378 = P14_64910; ({ const Value t142379[] = {l_64911, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t142378, NM(245), SITE(96481), t142379, uint32_t(2)); }); });
(void)({ const Value t142380 = P14_64910; ({ const Value t142381[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t142380, NM(246), SITE(96482), t142381, uint32_t(3)); }); });
(void)({ const Value t142382 = P14_64910; ({ const Value t142383[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t142382, NM(245), SITE(96483), t142383, uint32_t(2)); }); });
(void)({ const Value t142384 = P14_64910; ({ const Value t142385[] = {({ const Value t142386 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t142387[] = {Value(function(w10487, "", 1, {}, 2))}; invoke(t142386, NM(16), SITE(96484), t142387, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t142384, NM(246), SITE(96485), t142385, uint32_t(3)); }); });
double b_64912 = (20.0 + (1.2 * std::sin((num(get(K_64907, NM(123), SITE(96486))) * 0.3)))); double a0_64913 = 112.0;
(void)({ const Value t142388 = P14_64910; ({ const Value t142389[] = {Value(a0_64913), Value(b_64912), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t142388, NM(248), SITE(96487), t142389, uint32_t(5)); }); });
(void)({ const Value t142390 = P14_64910; ({ const Value t142391[] = {listed({listed({Value((a0_64913 - 28.0)), Value((b_64912 - 2.0))}), listed({Value(a0_64913), Value((b_64912 - 8.2))}), listed({Value((a0_64913 + 28.0)), Value((b_64912 - 2.0))}), listed({Value((a0_64913 + 20.0)), Value((b_64912 - 5.6))}), listed({Value(a0_64913), Value((b_64912 - 8.4))}), listed({Value((a0_64913 - 20.0)), Value((b_64912 - 5.6))})}), Value(0.2)}; invoke(t142390, NM(250), SITE(96488), t142391, uint32_t(2)); }); });
(void)({ const Value t142392 = P14_64910; ({ const Value t142393[] = {Value((a0_64913 - 5.0)), Value((b_64912 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t142392, NM(82), SITE(96489), t142393, uint32_t(5)); }); });
(void)({ const Value t142394 = P14_64910; ({ const Value t142395[] = {listed({listed({Value((a0_64913 + 22.0)), Value((b_64912 + 4.0))}), listed({Value((a0_64913 + 29.0)), Value((b_64912 + 10.0))}), listed({Value((a0_64913 + 34.0)), Value((b_64912 + 10.0))}), listed({Value((a0_64913 + 30.0)), Value((b_64912 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t142394, NM(245), SITE(96490), t142395, uint32_t(2)); }); });
(void)({ const Value t142396 = P14_64910; ({ const Value t142397[] = {listed({listed({listed({Value((a0_64913 - 34.0)), Value((-6.0))}), listed({Value((a0_64913 - 34.0)), Value((b_64912 + 1.0))}), listed({Value((a0_64913 - 29.0)), Value(b_64912)})})}), get(P14_64910, NM(239), SITE(96491)), Value(1.2)}; invoke(t142396, NM(246), SITE(96492), t142397, uint32_t(3)); }); });
(void)({ const Value t142398 = P14_64910; ({ const Value t142399[] = {Value((a0_64913 - 34.0)), Value((b_64912 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142398, NM(257), SITE(96493), t142399, uint32_t(4)); }); });
return undefined;
}
// function 66845
Value w10492(const Call& c) { (void)c;   Box* e_64930 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_64941 = c[0]; 
return Value((num(v_64941) * (1.03 - (0.02 * num(e_64930->v)))));
}
// function 67128
Value w10521(const Call& c) { (void)c;   const Value a2_65119 = c.fn->held_()[0];  Value __65120 = c[0]; Value e_65121 = c[1]; 
return listed({Value(({ Value t142984 = add(a2_65119, Value(3.0)); (num(t142984) - (3.05 * std::cos(((M_PI * num(e_65121)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_65121)) / 8.0)))))});
}
// function 67177
Value w10525(const Call& c) { (void)c;   const Value c2_65135 = c.fn->held_()[0]; const Value x_65137 = c.fn->held_()[1]; const Value d_65133 = c.fn->held_()[2]; const double m3_65136 = num(c.fn->held_()[3]); const Value y_65138 = c.fn->held_()[4];  const Value t143058 = listOf(c[0]); Value a2_65144 = element(t143058, 0.0); Value b_65145 = element(t143058, 1.0); Value e_65146 = c[1]; 
return ({ const Value t143059 = c2_65135; const Value t143060 = element(t143059, (truthy(e_65146) ? TX(102) : TX(103))); ({ const Value t143061[] = {add(x_65137, Value(((num(a2_65144) * num(d_65133)) * m3_65136))), Value((num(y_65138) - (num(b_65145) * m3_65136)))}; call(t143060, t143059, t143061, uint32_t(2)); }); });
}
// streamliner 67309
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value K_65282 = c[0]; Value q2_65283 = c[1]; Value T4_65284 = c[2]; 
Value P14_65285 = f126(K_65282, T4_65284, undefined); Value c2_65286 = ({ Value t143303 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t143303, Jmod(std::fabs(num(get(q2_65283, NM(110), SITE(97059)))), 3.0)); });
(void)({ const Value t143304 = T4_65284; ({ const Value t143305[] = {get(T4_65284, NM(7), SITE(97060)), get(T4_65284, NM(8), SITE(97061)), Value(4.0)}; invoke(t143304, NM(315), SITE(97062), t143305, uint32_t(3)); }); });
(void)({ const Value t143306 = P14_65285; ({ const Value t143307[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_65286}; invoke(t143306, NM(245), SITE(97063), t143307, uint32_t(2)); }); });
(void)({ const Value t143308 = P14_65285; ({ const Value t143309[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t143308, NM(245), SITE(97064), t143309, uint32_t(2)); }); });
(void)({ const Value t143310 = P14_65285; ({ const Value t143311[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t143310, NM(245), SITE(97065), t143311, uint32_t(2)); }); });
(void)({ const Value t143312 = P14_65285; ({ const Value t143313[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_65283, NM(110), SITE(97066)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t143312, NM(37), SITE(97067), t143313, uint32_t(5)); }); });
for (Walk t143314(listed({Value((-3.2)), Value(2.6)})); t143314.next();) { Value a2_65287 = t143314.now();
(void)({ const Value t143315 = P14_65285; ({ const Value t143316[] = {a2_65287, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143315, NM(231), SITE(97068), t143316, uint32_t(4)); }); });
}
if (!truthy(({ const Value t143317[] = {K_65282}; call(G.out5_2065, undefined, t143317, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143318[] = {K_65282, q2_65283, Value((-6.0)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.one4_2068, undefined, t143318, uint32_t(4)); });
(void)({ const Value t143319[] = {K_65282, q2_65283, Value(1.6), made(SHAPE(1641), {TX(625), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t143319, uint32_t(5)); });
(void)({ const Value t143320[] = {K_65282, q2_65283, Value(6.6), made(SHAPE(1655), {Value((-1.0)), TX(623), TX(6805)}), Value(2.0)}; call(G.one4_2068, undefined, t143320, uint32_t(5)); });
return undefined;
}
// muledeer 67856
Value w10609(const Call& c) { Globals& G = *now_; (void)c;     Value K_65592 = c[0]; Value q2_65593 = c[1]; Value T4_65594 = c[2]; 
(void)({ const Value t144079[] = {K_65592, q2_65593, (less(({ const Value t144080 = T4_65594; ({ const Value t144081[] = {Value(2.0)}; invoke(t144080, NM(126), SITE(97541), t144081, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1828) : TX(1827)), Value((2.0 + double(i32((num(({ const Value t144082 = T4_65594; ({ const Value t144083[] = {Value(1.0)}; invoke(t144082, NM(126), SITE(97542), t144083, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1686), {TX(1827), listed({TX(7797), TX(7828)}), Value(0.86)})}; call(G.flock_2078, undefined, t144079, uint32_t(6)); });
return undefined;
}
// haultruck 68073
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value K_65734 = c[0]; Value q2_65735 = c[1]; Value T4_65736 = c[2]; 
Value P14_65737 = f126(K_65734, T4_65736, made(SHAPE(183), {Value((less(({ const Value t144414 = T4_65736; ({ const Value t144415[] = {Value(1.0)}; invoke(t144414, NM(126), SITE(97745), t144415, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t144416 = T4_65736; ({ const Value t144417[] = {get(T4_65736, NM(7), SITE(97746)), get(T4_65736, NM(8), SITE(97747)), Value(7.0)}; invoke(t144416, NM(315), SITE(97748), t144417, uint32_t(3)); }); });
(void)f2554(P14_65737, Value(0.0), 0.0, 1.0, less(({ const Value t144418 = T4_65736; ({ const Value t144419[] = {Value(2.0)}; invoke(t144418, NM(126), SITE(97749), t144419, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t144420[] = {K_65734}; call(G.out5_2065, undefined, t144420, uint32_t(1)); }))) {
{
(void)({ const Value t144421[] = {K_65734, q2_65735, Value((8.4 * num(get(P14_65737, NM(114), SITE(97750))))), made(SHAPE(1692), {Value((-num(get(P14_65737, NM(114), SITE(97751))))), Value(4.0), TX(7859), TX(7860)})}; call(G.one4_2068, undefined, t144421, uint32_t(4)); });
if (less(({ const Value t144422 = T4_65736; ({ const Value t144423[] = {Value(3.0)}; invoke(t144422, NM(126), SITE(97752), t144423, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t144424[] = {K_65734, q2_65735, Value((9.4 * num(get(P14_65737, NM(114), SITE(97753))))), made(SHAPE(1694), {Value((-num(get(P14_65737, NM(114), SITE(97754))))), Value(4.0), TX(7771), TX(7861), TX(59)}), Value(1.0)}; call(G.one4_2068, undefined, t144424, uint32_t(5)); });
}
}
}
return undefined;
}
// down 68464
Value w10687(const Call& c) { Globals& G = *now_; (void)c;     Value K_66013 = c[0]; Value P14_66014 = c[1]; Value t_66015 = c[2]; Value a2_66016 = c[3]; Value top2_66017 = c[4]; Value h4_66018 = c[5]; Value col_66019 = c[6]; Value t145070 = c[7]; if (t145070.undef()) t145070 = Value(1.0); Value on13_66020 = t145070; 
{ double e_66021 = 0.0;
for (; ({ double t145072 = e_66021; less(Value(t145072), lengthOf(t_66015, SITE(98175)), 0); }); (e_66021 = (e_66021 + 1.0))) {
(void)({ const Value t145073[] = {K_66013, P14_66014, element(t_66015, e_66021), a2_66016, Value((num(top2_66017) - (((e_66021 + 1.0) * num(h4_66018)) * 1.02))), h4_66018, col_66019, on13_66020}; call(G.neonText_1895, undefined, t145073, uint32_t(8)); });
} }
return undefined;
}
// aloe 69907
Value w10788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66645 = c[0]; 
double T4_66647 = (0.24 + (0.3 * num(f10789(1.0, s2_66645)))); Value L3_66648 = Value(array()); Value W8_66649 = Value(array()); double n3_66650 = 11.0;
{ double i_66652 = 0.0;
for (; (i_66652 < n3_66650); (i_66652 = (i_66652 + 1.0))) {
{
double a2_66653 = ((-1.7) + ((3.4 * i_66652) / (n3_66650 - 1.0))); double r_66654 = (0.36 + (0.06 * num(f10789((3.0 + i_66652), s2_66645)))); double x_66655 = (std::sin(a2_66653) * r_66654); double y_66656 = (T4_66647 + ((std::cos(a2_66653) * r_66654) * 0.8));
(void)({ const Value t146504 = L3_66648; ({ const Value t146505[] = {listed({listed({Value((-0.03)), Value((T4_66647 - 0.02))}), listed({Value((x_66655 * 0.55)), Value(((T4_66647 + ((y_66656 - T4_66647) * 0.55)) + 0.05))}), listed({Value(x_66655), Value((y_66656 + 0.03))}), listed({Value((x_66655 * 0.6)), Value(((T4_66647 + ((y_66656 - T4_66647) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_66647 - 0.02))})})}; invoke(t146504, NM(2), SITE(98942), t146505, uint32_t(1)); }); });
}
} }
(void)({ const Value t146506 = L3_66648; ({ const Value t146507[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_66647 * 0.8))}), listed({Value((-0.05)), Value(T4_66647)}), listed({Value(0.05), Value(T4_66647)}), listed({Value(0.09), Value((T4_66647 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t146506, NM(2), SITE(98943), t146507, uint32_t(1)); }); });
{ double i_66657 = 0.0;
for (; (i_66657 < 3.0); (i_66657 = (i_66657 + 1.0))) {
{
double x_66658 = ((i_66657 - 1.0) * 0.13);
(void)({ const Value t146509 = W8_66649; ({ const Value t146510[] = {({ const Value t146511[] = {Value((x_66658 * 0.3)), Value((T4_66647 + 0.1)), Value(x_66658), Value((0.74 + (0.06 * num(f10789((30.0 + i_66657), s2_66645))))), Value(0.008)}; call(G.stick2_2119, undefined, t146511, uint32_t(5)); }), listed({listed({Value((x_66658 - 0.035)), Value((0.72 + (0.06 * num(f10789((30.0 + i_66657), s2_66645)))))}), listed({Value((x_66658 - 0.02)), Value((0.96 + (0.04 * num(f10789((40.0 + i_66657), s2_66645)))))}), listed({Value((x_66658 + 0.02)), Value((0.96 + (0.04 * num(f10789((40.0 + i_66657), s2_66645)))))}), listed({Value((x_66658 + 0.035)), Value((0.72 + (0.06 * num(f10789((30.0 + i_66657), s2_66645)))))})})}; invoke(t146509, NM(2), SITE(98944), t146510, uint32_t(2)); }); });
}
} }
return ({ const Value t146512[] = {L3_66648, W8_66649}; call(G.many2_2118, undefined, t146512, uint32_t(2)); });
}
// picnic 70787
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value K_67256 = c[0]; Value q2_67257 = c[1]; Value T4_67258 = c[2]; 
Value P14_67259 = ({ const Value t147902[] = {K_67256, q2_67257, T4_67258}; call(G.straight2_2161, undefined, t147902, uint32_t(3)); }); Value stone2_67260 = ({ const Value t147903 = T4_67258; ({ const Value t147904[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t147903, NM(161), SITE(99767), t147904, uint32_t(1)); }); });
(void)({ double t147905 = (num(get(q2_67257, NM(77), SITE(99768))) - 1.4); Value t147906 = add(get(q2_67257, NM(108), SITE(99769)), Value(1.0)); Value t147907 = get(q2_67257, NM(110), SITE(99770)); f2608(K_67256, TX(2037), Value(t147905), t147906, Value(4.6), t147907, Value(function(w10937, "", 1, {T4_67258}, 2)), undefined, undefined); });
(void)({ const Value t147908 = P14_67259; ({ const Value t147909[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_67260}; invoke(t147908, NM(82), SITE(99771), t147909, uint32_t(5)); }); });
(void)({ const Value t147910 = P14_67259; ({ const Value t147911[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_67260}; invoke(t147910, NM(82), SITE(99772), t147911, uint32_t(5)); }); });
for (Walk t147912(listed({Value((-1.5)), Value(1.1)})); t147912.next();) { Value a2_67262 = t147912.now();
(void)({ const Value t147913 = P14_67259; ({ const Value t147914[] = {a2_67262, Value(0.0), Value(0.5), Value(0.42), stone2_67260}; invoke(t147913, NM(82), SITE(99773), t147914, uint32_t(5)); }); });
}
if (less(({ const Value t147915 = T4_67258; ({ const Value t147916[] = {Value(2.0)}; invoke(t147915, NM(126), SITE(99774), t147916, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t147917[] = {K_67256, ({ const Value t147918[] = {K_67256, get(q2_67257, NM(110), SITE(99775)), Value((-0.6))}; call(G.day10_2144, undefined, t147918, uint32_t(3)); }), Value(function(w10938, "", 0, {K_67256, q2_67257, T4_67258}, 2))}; call(G.show_2146, undefined, t147917, uint32_t(3)); });
}
(void)({ const Value t147919 = P14_67259; ({ const Value t147920[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t147921 = T4_67258; ({ const Value t147922[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t147921, NM(161), SITE(99776), t147922, uint32_t(1)); }); })}; invoke(t147919, NM(82), SITE(99777), t147920, uint32_t(5)); }); });
return undefined;
}
// function 72153
Value w11065(const Call& c) { (void)c;   const Value heap5_67931 = c.fn->held_()[0]; const Value land_67925 = c.fn->held_()[1]; const Value k_67927 = c.fn->held_()[2];   
return ({ const Value t149969 = ({ const Value t149965 = ({ const Value t149960 = heap5_67931; !truthy(t149960) ? t149960 : Value(!truthy(({ Value t149957; t149957 = ({ const Value t149958 = get(land_67925, NM(1429), SITE(101176)); if (t149958.none()) goto L149956; ({ const Value t149959[] = {k_67927}; invoke(t149958, NM(57), SITE(101177), t149959, uint32_t(1)); }); }); L149956: t149957; }))); }); !truthy(t149965) ? t149965 : Value(!truthy(({ Value t149962; t149962 = ({ const Value t149963 = get(land_67925, NM(1425), SITE(101178)); if (t149963.none()) goto L149961; ({ const Value t149964[] = {k_67927}; invoke(t149963, NM(57), SITE(101179), t149964, uint32_t(1)); }); }); L149961: t149962; }))); }); !truthy(t149969) ? t149969 : Value(!truthy(({ Value t149967; t149967 = ({ const Value t149968 = get(land_67925, NM(1494), SITE(101180)); if (t149968.none()) goto L149966; element(t149968, k_67927); }); L149966: t149967; }))); });
}
// disc 72852
Value w11150(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_68173 = c.fn->held_()[0]; const Value X_68174 = c.fn->held_()[1]; const Value Y_68175 = c.fn->held_()[2]; const Value m3_68170 = c.fn->held_()[3]; const Value ink_68171 = c.fn->held_()[4]; const Value x_68168 = c.fn->held_()[5]; const Value dir_68172 = c.fn->held_()[6]; const Value y_68169 = c.fn->held_()[7];  Value a2_68199 = c[0]; Value b_68200 = c[1]; Value r_68201 = c[2]; Value f3_68202 = c[3]; Value s2_68203 = c[4]; 
(void)({ const Value t150777 = c2_68173; invoke(t150777, NM(159), SITE(101665), nullptr, uint32_t(0)); });
(void)({ const Value t150778 = c2_68173; ({ const Value t150779[] = {f11144(a2_68199, x_68168, m3_68170, dir_68172), Value(f11145(b_68200, y_68169, m3_68170)), Value(std::fabs((num(r_68201) * num(m3_68170)))), Value(0.0), Value(G.TAU39_2230)}; invoke(t150778, NM(175), SITE(101666), t150779, uint32_t(5)); }); });
if (truthy(f3_68202)) {
{
(void)({ const Value t150780 = f3_68202; set(c2_68173, NM(25), t150780, SITE(101667)); t150780; });
(void)({ const Value t150781 = c2_68173; invoke(t150781, NM(161), SITE(101668), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68203)) {
{
(void)({ const Value t150782 = ink_68171; set(c2_68173, NM(158), t150782, SITE(101669)); t150782; });
(void)({ const Value t150783 = c2_68173; invoke(t150783, NM(163), SITE(101670), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fern 73054
Value w11174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68370 = c[0]; 
Value m3_68371 = Value(array());
{ double i_68372 = 0.0;
for (; (i_68372 < 9.0); (i_68372 = (i_68372 + 1.0))) {
{
Value a2_68373 = ({ Value t151063 = ({ const Value t151061[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_68372 / 8.0))}; call(G.mix3_223, undefined, t151061, uint32_t(3)); }); add(t151063, Value((0.1 * (num(({ const Value t151062[] = {s2_68370, Value(i_68372)}; call(G.hash_226, undefined, t151062, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t151064 = m3_68371; ({ const Value t151065[] = {({ const Value t151066[] = {Value(0.0), Value(0.04), a2_68373, Value((0.72 + (0.3 * num(({ const Value t151067[] = {s2_68370, Value(i_68372), Value(2.0)}; call(G.hash_226, undefined, t151067, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_68373)))) + 0.04)), Value(0.1)}; call(G.frond_2256, undefined, t151066, uint32_t(6)); })}; invoke(t151064, NM(2), SITE(101782), t151065, uint32_t(1)); }); });
}
} }
return ({ const Value t151068[] = {m3_68371}; call(G.many3_2251, undefined, t151068, uint32_t(1)); });
}
// mid3 73080
Value w11177(const Call& c) { (void)c;     Value f3_68389 = c[0]; 
return Value(function(w11178, "", 1, {f3_68389}, 2));
}
// S7 75339
Value w11309(const Call& c) { (void)c;     Value w_69457 = c[0]; Value d_69458 = c[1]; Value h4_69459 = c[2]; Value at14_69460 = c[3]; Value m3_69461 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_69457, d_69458, h4_69459}), at14_69460, m3_69461});
}
// function 75469
Value w11322(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_69499 = c.fn->held_()[0];  Value j_69502 = c[0]; 
return listed({Value((num(({ Value t154355 = add(j_69502, Value(0.5)); add(t154355, Value((0.3 * (num(({ const Value t154354[] = {sd_69499, Value(2300.0), j_69502}; call(G.hash_226, undefined, t154354, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t154356[] = {sd_69499, Value(2301.0), j_69502}; call(G.hash_226, undefined, t154356, uint32_t(3)); })))))});
}
// louvre 75755
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_69563 = c[0]; Value P14_69564 = c[1]; Value a2_69565 = c[2]; Value b_69566 = c[3]; Value w_69567 = c[4]; Value h4_69568 = c[5]; Value col_69569 = c[6]; Value k_69570 = c[7]; Value big3_69571 = c[8]; 
(void)({ const Value t154431 = P14_69564; ({ const Value t154432[] = {a2_69565, b_69566, w_69567, h4_69568, (less(k_69570, Value(0.5), 0) ? ({ const Value t154433[] = {K_69563, Value((num(k_69570) * 2.0))}; call(G.pane3_2240, undefined, t154433, uint32_t(2)); }) : col_69569)}; invoke(t154431, NM(82), SITE(104033), t154432, uint32_t(5)); }); });
if (less(k_69570, Value(0.5), 0)) {
{
(void)({ const Value t154434 = P14_69564; ({ const Value t154435[] = {Value((num(a2_69565) - (num(w_69567) * 0.42))), b_69566, Value((num(w_69567) * 0.42)), h4_69568, col_69569}; invoke(t154434, NM(82), SITE(104034), t154435, uint32_t(5)); }); });
(void)({ const Value t154436 = P14_69564; ({ const Value t154437[] = {add(a2_69565, w_69567), b_69566, Value((num(w_69567) * 0.42)), h4_69568, col_69569}; invoke(t154436, NM(82), SITE(104035), t154437, uint32_t(5)); }); });
}
}
if (truthy(big3_69571)) {
{
Value l_69572 = Value(array());
{ double e_69573 = 1.0;
for (; (e_69573 < 6.0); (e_69573 = (e_69573 + 1.0))) {
(void)({ const Value t154439 = l_69572; ({ const Value t154440[] = {listed({listed({add(a2_69565, Value((less(k_69570, Value(0.5), 0) ? ((-num(w_69567)) * 0.42) : 0.0))), add(b_69566, Value(((num(h4_69568) * e_69573) / 6.0)))}), listed({add(a2_69565, (less(k_69570, Value(0.5), 0) ? Value(0.0) : w_69567)), add(b_69566, Value(((num(h4_69568) * e_69573) / 6.0)))})})}; invoke(t154439, NM(2), SITE(104036), t154440, uint32_t(1)); }); });
} }
if (less(k_69570, Value(0.5), 0)) {
{ double e_69574 = 1.0;
for (; (e_69574 < 6.0); (e_69574 = (e_69574 + 1.0))) {
(void)({ const Value t154442 = l_69572; ({ const Value t154443[] = {listed({listed({add(a2_69565, w_69567), add(b_69566, Value(((num(h4_69568) * e_69574) / 6.0)))}), listed({add(a2_69565, Value((num(w_69567) * 1.42))), add(b_69566, Value(((num(h4_69568) * e_69574) / 6.0)))})})}; invoke(t154442, NM(2), SITE(104037), t154443, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t154444 = l_69572; ({ const Value t154445[] = {listed({listed({add(a2_69565, Value((num(w_69567) / 2.0))), b_69566}), listed({add(a2_69565, Value((num(w_69567) / 2.0))), add(b_69566, h4_69568)})})}; invoke(t154444, NM(2), SITE(104038), t154445, uint32_t(1)); }); });
}
(void)({ const Value t154446 = P14_69564; ({ const Value t154447[] = {l_69572, ({ const Value t154448[] = {K_69563, Value(0.26)}; call(G.shade5_2313, undefined, t154448, uint32_t(2)); }), Value(0.6)}; invoke(t154446, NM(246), SITE(104039), t154447, uint32_t(3)); }); });
}
}
return undefined;
}
// function 76208
Value w11341(const Call& c) { (void)c;     const Value t154802 = listOf(c[0]); Value a2_69666 = element(t154802, 0.0); 
return listed({listed({a2_69666, Value(0.9)}), listed({a2_69666, Value(2.3)})});
}
// function 76252
Value w11344(const Call& c) { (void)c;   const Value a2_69695 = c.fn->held_()[0];  Value __69696 = c[0]; Value e_69697 = c[1]; 
return listed({listed({add(Value((num(a2_69695) - 4.0)), e_69697), Value(0.15)}), listed({add(Value((num(a2_69695) - 4.0)), e_69697), Value(1.0)})});
}
// function 77204
Value w11430(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70381 = c[0]; 
return ({ const Value t156925[] = {add(s2_70381, Value(40.0))}; call(G.palm3_2257, undefined, t156925, uint32_t(1)); });
}
// function 77865
Value w11464(const Call& c) { (void)c;     Value __70611 = c[0]; Value e_70612 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70612) * 2.0)))}), listed({Value((134.0 - (num(e_70612) * 13.0))), Value(15.0)})});
}
// function 78023
Value w11481(const Call& c) { (void)c;   const Value K_70730 = c.fn->held_()[0]; const Value i_70731 = c.fn->held_()[1];   
{ double e_70741 = 0.0;
for (; (e_70741 < 10.0); (e_70741 = (e_70741 + 1.0))) {
(void)({ double t157861 = ({ double t157857 = ({ double t157855 = (num(get(i_70731, NM(77), SITE(106029))) - 28.0); (t157855 + (e_70741 * 6.0)); }); (t157857 + (1.6 * std::sin(({ double t157856 = (num(get(K_70730, NM(123), SITE(106030))) * 0.13); (t157856 + (e_70741 * 2.0)); })))); }); double t157862 = (num(get(i_70731, NM(108), SITE(106031))) - 1.6); Value t157863 = ({ Value t157858 = get(i_70731, NM(106), SITE(106032)); add(t157858, Value(e_70741)); }); double t157864 = ((std::cos(({ double t157859 = (num(get(K_70730, NM(123), SITE(106033))) * 0.13); (t157859 + (e_70741 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2883(K_70730, Value(t157861), Value(t157862), t157863, Value(t157864), (truthy(Jmod(e_70741, 3.0)) ? Value(({ double t157860 = (num(get(K_70730, NM(123), SITE(106034))) * 2.2); (t157860 + e_70741); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t157865 = K_70730; ({ const Value t157866[] = {TX(7967), add(get(i_70731, NM(77), SITE(106035)), Value(33.0)), Value((num(get(i_70731, NM(108), SITE(106036))) - 1.0)), made(SHAPE(1791), {Value((-1.0)), get(K_70730, NM(123), SITE(106037)), TX(8104)})}; invoke(t157865, NM(946), SITE(106038), t157866, uint32_t(4)); }); });
(void)({ const Value t157867 = K_70730; ({ const Value t157868[] = {TX(7967), add(get(i_70731, NM(77), SITE(106039)), Value(35.6)), Value((num(get(i_70731, NM(108), SITE(106040))) - 0.6)), made(SHAPE(1792), {Value(1.0), add(get(K_70730, NM(123), SITE(106041)), Value(2.0)), TX(8105), Value(0.8)})}; invoke(t157867, NM(946), SITE(106042), t157868, uint32_t(4)); }); });
return undefined;
}
// function 79972
Value w11619(const Call& c) { (void)c;   const Value l_71373 = c.fn->held_()[0]; const Value S37_71372 = c.fn->held_()[1];   
return ({ const Value t159435 = l_71373; ({ const Value t159436[] = {Value(function(w11620, "", 2, {S37_71372}, 2))}; invoke(t159435, NM(21), SITE(106982), t159436, uint32_t(1)); }); });
}
// kind2 80190
Value w11653(const Call& c) { (void)c;     Value K_71474 = c[0]; Value X_71475 = c[1]; 
return get(({ Value t159808 = get(K_71474, NM(372), SITE(107200)); element(t159808, get(({ const Value t159806 = get(K_71474, NM(119), SITE(107201)); ({ const Value t159807[] = {X_71475}; invoke(t159806, NM(87), SITE(107202), t159807, uint32_t(1)); }); }), NM(89), SITE(107203))); }), NM(91), SITE(107204));
}
// function 80281
Value w11664(const Call& c) { (void)c;     const Value t159878 = listOf(c[0]); Value k_71512 = element(t159878, 0.0); Value f3_71513 = element(t159878, 1.0); 
return listed({k_71512, Value(function(w11665, "", 1, {f3_71513}, 2))});
}
// function 81296
Value w11732(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_71738 = c.fn->held_()[0];  Value K_71739 = c[0]; Value i_71740 = c[1]; Value T4_71741 = c[2]; 
if ((({ Value t160314 = ({ const Value t160308 = get(K_71739, NM(78), SITE(107455)); ({ const Value t160309[] = {Value((num(get(i_71740, NM(77), SITE(107456))) - 14.0)), get(i_71740, NM(108), SITE(107457))}; invoke(t160308, NM(53), SITE(107458), t160309, uint32_t(2)); }); }); Value t160315 = ({ const Value t160310 = get(K_71739, NM(78), SITE(107459)); ({ const Value t160311[] = {get(i_71740, NM(77), SITE(107460)), get(i_71740, NM(108), SITE(107461))}; invoke(t160310, NM(53), SITE(107462), t160311, uint32_t(2)); }); }); Jmin(Jmin(num(t160314), num(t160315)), num(({ const Value t160312 = get(K_71739, NM(78), SITE(107463)); ({ const Value t160313[] = {add(get(i_71740, NM(77), SITE(107464)), Value(14.0)), get(i_71740, NM(108), SITE(107465))}; invoke(t160312, NM(53), SITE(107466), t160313, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t160316 = f3_71738; ({ const Value t160317[] = {get(G.asia_2465, NM(1361), SITE(107467)), K_71739, i_71740, T4_71741}; invoke(t160316, NM(226), SITE(107468), t160317, uint32_t(4)); }); });
}
return undefined;
}
// marina 82217
Value w11803(const Call& c) { Globals& G = *now_; (void)c;     Value K_72189 = c[0]; Value i_72190 = c[1]; Value T4_72191 = c[2]; 
const Value t161370 = T4_72191; needObject(t161370); Value r_72192 = get(t161370, NM(126), SITE(108066)); const Value t161371 = K_72189; needObject(t161371); Value c2_72193 = get(t161371, NM(128), SITE(108067)); Value L3_72194 = get(t161371, NM(171), SITE(108068)); Value time_72195 = get(t161371, NM(123), SITE(108069)); Value P14_72196 = ({ const Value t161372[] = {K_72189, i_72190, T4_72191}; call(G.float_2481, undefined, t161372, uint32_t(3)); }); Value mat5_72197 = ({ const Value t161373[] = {K_72189}; call(G.near6_2238, undefined, t161373, uint32_t(1)); });
{ double e_72198 = 8.0;
for (; (e_72198 >= 0.0); (e_72198 = (e_72198 - 1.0))) {
{
Value x_72199 = ({ double t161376 = ((-21.0) + (e_72198 * 5.4)); add(Value(t161376), ({ const Value t161375[] = {Value(e_72198)}; call(r_72192, undefined, t161375, uint32_t(1)); })); }); double b_72200 = (0.12 * std::sin(({ double t161377 = (num(time_72195) * 0.9); (t161377 + e_72198); }))); bool sail2_72201 = less(({ const Value t161378[] = {Value((20.0 + e_72198))}; call(r_72192, undefined, t161378, uint32_t(1)); }), Value(0.4), 0); Value col_72202 = ({ const Value t161379[] = {(truthy(Jmod(e_72198, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t161380 = G.TRIM_2473; element(t161380, Jmod(e_72198, 5.0)); }))}; call(mat5_72197, undefined, t161379, uint32_t(1)); });
Value B_2_72203 = ({ const Value t161381[] = {K_72189, ({ const Value t161382 = P14_72196; ({ const Value t161383[] = {Value(0.0)}; invoke(t161382, NM(83), SITE(108070), t161383, uint32_t(1)); }); }), ({ const Value t161384 = P14_72196; ({ const Value t161385[] = {Value(b_72200)}; invoke(t161384, NM(241), SITE(108071), t161385, uint32_t(1)); }); }), get(P14_72196, NM(235), SITE(108072)), get(P14_72196, NM(239), SITE(108073))}; call(G.pen5_2241, undefined, t161381, uint32_t(5)); });
(void)({ const Value t161386[] = {K_72189, B_2_72203, x_72199, Value(6.4), col_72202, made(SHAPE(489), {Value(1.0)})}; call(G.boat2_2466, undefined, t161386, uint32_t(6)); });
if (sail2_72201) {
(void)({ const Value t161387 = B_2_72203; ({ const Value t161388[] = {listed({listed({listed({x_72199, Value(1.2)}), listed({x_72199, Value((11.0 + (3.0 * num(({ const Value t161389[] = {Value((30.0 + e_72198))}; call(r_72192, undefined, t161389, uint32_t(1)); })))))})}), listed({listed({x_72199, Value(2.3)}), listed({Value((num(x_72199) - 2.6)), Value(2.4)})})}), ({ const Value t161390 = K_72189; ({ const Value t161391[] = {({ const Value t161392 = K_72189; ({ const Value t161393[] = {({ const Value t161394 = get(K_72189, NM(171), SITE(108074)); ({ const Value t161395[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t161394, NM(267), SITE(108075), t161395, uint32_t(1)); }); }), get(K_72189, NM(48), SITE(108076)), Value(0.3)}; invoke(t161392, NM(234), SITE(108077), t161393, uint32_t(3)); }); })}; invoke(t161390, NM(233), SITE(108078), t161391, uint32_t(1)); }); }), Value(1.0)}; invoke(t161387, NM(246), SITE(108079), t161388, uint32_t(3)); }); });
} else {
{
(void)({ const Value t161396 = B_2_72203; ({ const Value t161397[] = {listed({listed({Value((num(x_72199) - 1.4)), Value(1.2)}), listed({Value((num(x_72199) - 1.1)), Value(2.7)}), listed({add(x_72199, Value(0.8)), Value(2.7)}), listed({add(x_72199, Value(1.5)), Value(1.2)})}), ({ const Value t161398[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_72197, undefined, t161398, uint32_t(1)); })}; invoke(t161396, NM(245), SITE(108080), t161397, uint32_t(2)); }); });
(void)({ const Value t161399 = B_2_72203; ({ const Value t161400[] = {listed({listed({Value((num(x_72199) - 0.9)), Value(1.7)}), listed({Value((num(x_72199) - 0.8)), Value(2.4)}), listed({add(x_72199, Value(0.7)), Value(2.4)}), listed({add(x_72199, Value(1.0)), Value(1.7)})}), ({ const Value t161401 = K_72189; ({ const Value t161402[] = {({ const Value t161403 = K_72189; ({ const Value t161404[] = {({ const Value t161405 = L3_72194; ({ const Value t161406[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t161405, NM(267), SITE(108081), t161406, uint32_t(1)); }); }), G.WARM15_2469, Value((0.5 * num(get(L3_72194, NM(203), SITE(108082)))))}; invoke(t161403, NM(234), SITE(108083), t161404, uint32_t(3)); }); })}; invoke(t161401, NM(233), SITE(108084), t161402, uint32_t(1)); }); }), Value(false)}; invoke(t161399, NM(245), SITE(108085), t161400, uint32_t(3)); }); });
if (truthy(double(i32(e_72198) & i32(1.0)))) {
(void)({ const Value t161407 = B_2_72203; ({ const Value t161408[] = {listed({listed({listed({Value((num(x_72199) - 0.8)), Value(2.7)}), listed({Value((num(x_72199) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_72199) - 0.2)), Value(2.7)}), listed({Value((num(x_72199) - 2.0)), Value(6.4)})})}), ({ const Value t161409 = K_72189; ({ const Value t161410[] = {get(K_72189, NM(48), SITE(108086)), Value(0.7)}; invoke(t161409, NM(233), SITE(108087), t161410, uint32_t(2)); }); }), Value(0.8)}; invoke(t161407, NM(246), SITE(108088), t161408, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t161411 = P14_72196; ({ const Value t161412[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t161413[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_72197, undefined, t161413, uint32_t(1)); })}; invoke(t161411, NM(82), SITE(108089), t161412, uint32_t(5)); }); });
(void)({ const Value t161414 = P14_72196; ({ const Value t161415[] = {({ const Value t161416 = global(NM(154), SITE(108090)); ({ const Value t161417[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11804, "", 2, {}, 2))}; invoke(t161416, NM(100), SITE(108091), t161417, uint32_t(2)); }); }), ({ const Value t161418[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_72197, undefined, t161418, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P14_72196, NM(235), SITE(108092))))))}; invoke(t161414, NM(246), SITE(108093), t161415, uint32_t(3)); }); });
(void)({ const Value t161419 = P14_72196; ({ const Value t161420[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t161421[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_72197, undefined, t161421, uint32_t(1)); })}; invoke(t161419, NM(82), SITE(108094), t161420, uint32_t(5)); }); });
(void)({ const Value t161422 = P14_72196; ({ const Value t161423[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t161424[] = {element(G.TIN3_2477, 0.0)}; call(mat5_72197, undefined, t161424, uint32_t(1)); })}; invoke(t161422, NM(245), SITE(108095), t161423, uint32_t(2)); }); });
(void)({ const Value t161425 = P14_72196; ({ const Value t161426[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t161427[] = {K_72189, ({ const Value t161428[] = {Value(3.0)}; call(r_72192, undefined, t161428, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161427, uint32_t(2)); })}; invoke(t161425, NM(82), SITE(108096), t161426, uint32_t(5)); }); });
(void)({ const Value t161429 = P14_72196; ({ const Value t161430[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t161431[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_72197, undefined, t161431, uint32_t(1)); })}; invoke(t161429, NM(82), SITE(108097), t161430, uint32_t(5)); }); });
(void)({ const Value t161432 = P14_72196; ({ const Value t161433[] = {TX(8238), Value(20.0), Value(2.92), Value(0.5), ({ const Value t161434 = K_72189; ({ const Value t161435[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t161434, NM(233), SITE(108098), t161435, uint32_t(1)); }); })}; invoke(t161432, NM(37), SITE(108099), t161433, uint32_t(5)); }); });
(void)({ const Value t161436[] = {K_72189, P14_72196, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2236, NM(1538), SITE(108100)), Value(1.2)}; call(G.tube4_2243, undefined, t161436, uint32_t(5)); });
{ double e_72206 = 0.0;
for (; (e_72206 < 3.0); (e_72206 = (e_72206 + 1.0))) {
if (less(({ const Value t161438[] = {Value((50.0 + e_72206))}; call(r_72192, undefined, t161438, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t161439 = K_72189; ({ const Value t161440[] = {TX(802), Value(({ double t161441 = (num(get(i_72190, NM(77), SITE(108101))) - 20.0); (t161441 + (e_72206 * 12.0)); })), get(i_72190, NM(108), SITE(108102)), made(SHAPE(1809), {({ const Value t161442 = P14_72196; ({ const Value t161443[] = {Value(1.7)}; invoke(t161442, NM(241), SITE(108103), t161443, uint32_t(1)); }); }), Value((less(({ const Value t161444[] = {Value((54.0 + e_72206))}; call(r_72192, undefined, t161444, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8239)})}; invoke(t161439, NM(946), SITE(108104), t161440, uint32_t(4)); }); });
}
} }
(void)({ const Value t161445[] = {K_72189, P14_72196, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161445, uint32_t(4)); });
return undefined;
}
// gatorpark 82363
Value w11817(const Call& c) { Globals& G = *now_; (void)c;     Value K_72284 = c[0]; Value i_72285 = c[1]; Value T4_72286 = c[2]; 
Value P14_72287 = ({ const Value t161797[] = {K_72284, i_72285, T4_72286}; call(G.begin_2479, undefined, t161797, uint32_t(3)); }); Value mat5_72288 = ({ const Value t161798[] = {K_72284}; call(G.near6_2238, undefined, t161798, uint32_t(1)); }); Value g_72289 = ({ const Value t161799[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_72288, undefined, t161799, uint32_t(1)); }); Value dk_72290 = ({ const Value t161800[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_72288, undefined, t161800, uint32_t(1)); }); const Value t161801 = K_72284; needObject(t161801); Value L3_72291 = get(t161801, NM(171), SITE(108307));
(void)({ const Value t161802 = P14_72287; ({ const Value t161803[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t161804[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_72288, undefined, t161804, uint32_t(1)); })}; invoke(t161802, NM(82), SITE(108308), t161803, uint32_t(5)); }); });
(void)({ const Value t161805 = P14_72287; ({ const Value t161806[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t161807[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_72288, undefined, t161807, uint32_t(1)); })}; invoke(t161805, NM(245), SITE(108309), t161806, uint32_t(2)); }); });
(void)({ const Value t161808 = P14_72287; ({ const Value t161809[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t161810[] = {K_72284, Value(0.3)}; call(G.pane3_2240, undefined, t161810, uint32_t(2)); })}; invoke(t161808, NM(82), SITE(108310), t161809, uint32_t(5)); }); });
(void)({ const Value t161811 = P14_72287; ({ const Value t161812[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t161813[] = {K_72284, Value(0.5)}; call(G.pane3_2240, undefined, t161813, uint32_t(2)); })}; invoke(t161811, NM(82), SITE(108311), t161812, uint32_t(5)); }); });
(void)({ const Value t161814 = P14_72287; ({ const Value t161815[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t161816 = K_72284; ({ const Value t161817[] = {({ const Value t161818 = K_72284; ({ const Value t161819[] = {({ const Value t161820 = L3_72291; ({ const Value t161821[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t161820, NM(267), SITE(108312), t161821, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L3_72291, NM(203), SITE(108313)))))}; invoke(t161818, NM(234), SITE(108314), t161819, uint32_t(3)); }); })}; invoke(t161816, NM(233), SITE(108315), t161817, uint32_t(1)); }); })}; invoke(t161814, NM(82), SITE(108316), t161815, uint32_t(5)); }); });
(void)({ const Value t161822 = P14_72287; ({ const Value t161823[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_72289}; invoke(t161822, NM(481), SITE(108317), t161823, uint32_t(2)); }); });
{ double e_72292 = 0.0;
for (; (e_72292 < 9.0); (e_72292 = (e_72292 + 1.0))) {
{
double x_72293 = ((-5.7) + (e_72292 * 1.28));
(void)({ const Value t161825 = P14_72287; ({ const Value t161826[] = {listed({listed({Value(x_72293), Value((4.5 - ((0.28 * std::fabs((e_72292 - 4.0))) * 0.5)))}), listed({Value((x_72293 + 0.5)), Value(3.2)}), listed({Value((x_72293 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_72292 - 3.4))) * 0.5)))})}), ({ const Value t161827[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_72288, undefined, t161827, uint32_t(1)); })}; invoke(t161825, NM(245), SITE(108318), t161826, uint32_t(2)); }); });
}
} }
for (Walk t161828(listed({Value((-1.9)), Value(4.2)})); t161828.next();) { Value x_72294 = t161828.now();
{
(void)({ const Value t161829 = P14_72287; ({ const Value t161830[] = {x_72294, Value(7.8), Value(0.9), ({ const Value t161831[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_72288, undefined, t161831, uint32_t(1)); })}; invoke(t161829, NM(231), SITE(108319), t161830, uint32_t(4)); }); });
(void)({ const Value t161832 = P14_72287; ({ const Value t161833[] = {listed({listed({Value((num(x_72294) - 0.16)), Value(7.1)}), listed({x_72294, Value(8.5)}), listed({add(x_72294, Value(0.16)), Value(7.1)})}), ({ const Value t161834 = K_72284; ({ const Value t161835[] = {G.BLACK14_2470}; invoke(t161834, NM(233), SITE(108320), t161835, uint32_t(1)); }); }), Value(false)}; invoke(t161832, NM(245), SITE(108321), t161833, uint32_t(3)); }); });
if (less(get(L3_72291, NM(203), SITE(108322)), Value(0.05), 1)) {
(void)({ const Value t161836[] = {K_72284, ({ const Value t161837 = P14_72287; ({ const Value t161838[] = {x_72294}; invoke(t161837, NM(83), SITE(108323), t161838, uint32_t(1)); }); }), ({ const Value t161839 = P14_72287; ({ const Value t161840[] = {Value(7.8)}; invoke(t161839, NM(241), SITE(108324), t161840, uint32_t(1)); }); }), Value((2.2 * num(get(P14_72287, NM(235), SITE(108325))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L3_72291, NM(203), SITE(108326)))))}; call(G.glow2_2242, undefined, t161836, uint32_t(6)); });
}
}
}
(void)({ const Value t161841 = P14_72287; ({ const Value t161842[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_72290, Value(2.0)}; invoke(t161841, NM(246), SITE(108327), t161842, uint32_t(3)); }); });
(void)({ const Value t161843 = P14_72287; ({ const Value t161844[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t161845[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_72288, undefined, t161845, uint32_t(1)); })}; invoke(t161843, NM(82), SITE(108328), t161844, uint32_t(5)); }); });
(void)({ const Value t161846 = P14_72287; ({ const Value t161847[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_72289, Value(2.0)}; invoke(t161846, NM(246), SITE(108329), t161847, uint32_t(3)); }); });
(void)({ const Value t161848 = P14_72287; ({ const Value t161849[] = {TX(8245), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t161850 = K_72284; ({ const Value t161851[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t161850, NM(233), SITE(108330), t161851, uint32_t(1)); }); })}; invoke(t161848, NM(37), SITE(108331), t161849, uint32_t(5)); }); });
(void)({ const Value t161852 = P14_72287; ({ const Value t161853[] = {TX(8246), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t161854 = K_72284; ({ const Value t161855[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t161854, NM(233), SITE(108332), t161855, uint32_t(1)); }); })}; invoke(t161852, NM(37), SITE(108333), t161853, uint32_t(5)); }); });
(void)({ const Value t161856[] = {K_72284, P14_72287, ({ const Value t161857 = global(NM(154), SITE(108334)); ({ const Value t161858[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11818, "", 2, {}, 2))}; invoke(t161857, NM(100), SITE(108335), t161858, uint32_t(2)); }); }), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161856, uint32_t(4)); });
(void)({ const Value t161859[] = {K_72284, i_72285, Value((num(get(i_72285, NM(108), SITE(108336))) - 4.0)), listed({listed({Value(12.0), TX(6554), TX(6805), Value(1.0)}), listed({Value(24.0), TX(1959), ({ Value t161860 = G.COATS4_2484; element(t161860, Jmod(num(get(i_72285, NM(106), SITE(108337))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2482, undefined, t161859, uint32_t(4)); });
return undefined;
}
// rail_ 82550
double f11832(double x_72414) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_72414 + 62.0) * 0.115))))) * (1.0 - ((x_72414 + 62.0) / 150.0))));
}
// caneman 83151
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value K_72849 = c[0]; Value q2_72850 = c[1]; Value T4_72851 = c[2]; 
(void)({ const Value t163580 = K_72849; ({ const Value t163581[] = {get(q2_72850, NM(77), SITE(109438)), get(q2_72850, NM(108), SITE(109439)), ({ Obj* t163582 = object(5); copyInto(t163582, ({ const Value t163583 = K_72849; ({ const Value t163584[] = {get(q2_72850, NM(110), SITE(109440))}; invoke(t163583, NM(353), SITE(109441), t163584, uint32_t(1)); }); })); t163582->put(NM(113), TX(866)); t163582->put(NM(538), TX(51)); t163582->put(NM(143), Value(2.0)); t163582->put(NM(144), TX(8008)); Value{t163582}; })}; invoke(t163580, NM(125), SITE(109442), t163581, uint32_t(3)); }); });
Value P14_72852 = ({ const Value t163585[] = {K_72849, T4_72851}; call(G.small6_2480, undefined, t163585, uint32_t(2)); });
(void)({ const Value t163586 = P14_72852; ({ const Value t163587[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T4_72851, NM(239), SITE(109443)), Value(0.9)}; invoke(t163586, NM(246), SITE(109444), t163587, uint32_t(3)); }); });
(void)({ const Value t163588 = P14_72852; ({ const Value t163589[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t163590 = T4_72851; ({ const Value t163591[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t163590, NM(161), SITE(109445), t163591, uint32_t(1)); }); })}; invoke(t163588, NM(82), SITE(109446), t163589, uint32_t(5)); }); });
return undefined;
}
// cranes 83247
Value w11904(const Call& c) { (void)c;     Value K_72933 = c[0]; Value q2_72934 = c[1]; Value T4_72935 = c[2]; 
double n3_72936 = (2.0 + double(i32((num(({ const Value t163823 = T4_72935; ({ const Value t163824[] = {Value(1.0)}; invoke(t163823, NM(126), SITE(109600), t163824, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_72937 = 0.0;
for (; (j_72937 < n3_72936); (j_72937 = (j_72937 + 1.0))) {
(void)({ const Value t163826 = K_72933; ({ const Value t163827[] = {TX(8328), ({ Value t163830 = ({ Value t163828 = get(q2_72934, NM(77), SITE(109601)); add(t163828, Value((j_72937 * 1.7))); }); add(t163830, Value((0.4 * std::sin(({ double t163829 = (num(get(K_72933, NM(123), SITE(109602))) * 0.25); (t163829 + j_72937); }))))); }), ({ Value t163831 = get(q2_72934, NM(108), SITE(109603)); add(t163831, Value((0.6 * j_72937))); }), made(SHAPE(1625), {Value((less(({ const Value t163832 = T4_72935; ({ const Value t163833[] = {Value(2.0)}; invoke(t163832, NM(126), SITE(109604), t163833, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8329)})}; invoke(t163826, NM(946), SITE(109605), t163827, uint32_t(4)); }); });
} }
if (less(({ const Value t163834 = T4_72935; ({ const Value t163835[] = {Value(5.0)}; invoke(t163834, NM(126), SITE(109606), t163835, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t163836 = K_72933; ({ const Value t163837[] = {TX(563), add(get(q2_72934, NM(77), SITE(109607)), Value(0.8)), Value((num(get(q2_72934, NM(108), SITE(109608))) - 0.3)), made(SHAPE(1818), {Value(1.0), TX(1167), Value(0.5)})}; invoke(t163836, NM(946), SITE(109609), t163837, uint32_t(4)); }); });
}
return undefined;
}
// shop 83562
Value w11920(const Call& c) { Globals& G = *now_; (void)c;     Value K_73023 = c[0]; Value i_73024 = c[1]; Value B12_73025 = c[2]; Value T4_73026 = c[3]; 
Value P14_73027 = ({ const Value t164103[] = {K_73023, ({ const Value t164104 = B12_73025; ({ const Value t164105[] = {Value(0.0)}; invoke(t164104, NM(83), SITE(109810), t164105, uint32_t(1)); }); }), ({ const Value t164106 = B12_73025; ({ const Value t164107[] = {Value(0.0)}; invoke(t164106, NM(241), SITE(109811), t164107, uint32_t(1)); }); }), get(B12_73025, NM(235), SITE(109812)), get(T4_73026, NM(239), SITE(109813))}; call(G.pen5_2241, undefined, t164103, uint32_t(5)); }); const Value t164108 = K_73023; needObject(t164108); Value c2_73028 = get(t164108, NM(128), SITE(109814)); Value L3_73029 = get(t164108, NM(171), SITE(109815)); Value mat5_73030 = Value(function(w11921, "mat5", 1, {K_73023, T4_73026}, 2)); Value acc_73031 = f11921(get(T4_73026, NM(867), SITE(109816)), K_73023, T4_73026); Value r_73032 = Value(function(w11922, "r", 1, {i_73024}, 2));
(void)({ const double t164109 = 1.0; set(c2_73028, NM(162), Value(t164109), SITE(109817)); t164109; });
(void)({ const Value t164110 = P14_73027; ({ const Value t164111[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11921(listed({Value(240.0), Value(234.0), Value(218.0)}), K_73023, T4_73026)}; invoke(t164110, NM(82), SITE(109818), t164111, uint32_t(5)); }); });
(void)({ const Value t164112 = P14_73027; ({ const Value t164113[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f11921(listed({Value(240.0), Value(234.0), Value(218.0)}), K_73023, T4_73026)}; invoke(t164112, NM(245), SITE(109819), t164113, uint32_t(2)); }); });
(void)({ const Value t164114 = P14_73027; ({ const Value t164115[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_73031, Value(1.5)}; invoke(t164114, NM(246), SITE(109820), t164115, uint32_t(3)); }); });
(void)({ const Value t164116 = P14_73027; ({ const Value t164117[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_73031}; invoke(t164116, NM(82), SITE(109821), t164117, uint32_t(5)); }); });
(void)({ const Value t164118 = T4_73026; ({ const Value t164119[] = {B12_73025}; invoke(t164118, NM(419), SITE(109822), t164119, uint32_t(1)); }); });
(void)({ const Value t164120 = P14_73027; ({ const Value t164121[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f11921(listed({Value(210.0), Value(226.0), Value(232.0)}), K_73023, T4_73026)}; invoke(t164120, NM(82), SITE(109823), t164121, uint32_t(5)); }); });
(void)({ const Value t164122 = P14_73027; ({ const Value t164123[] = {TX(6715), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t164124 = K_73023; ({ const Value t164125[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t164124, NM(233), SITE(109824), t164125, uint32_t(1)); }); })}; invoke(t164122, NM(37), SITE(109825), t164123, uint32_t(5)); }); });
(void)({ const Value t164126 = P14_73027; ({ const Value t164127[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f11921(listed({Value(200.0), Value(62.0), Value(54.0)}), K_73023, T4_73026)}; invoke(t164126, NM(82), SITE(109826), t164127, uint32_t(5)); }); });
(void)({ const Value t164128 = P14_73027; ({ const Value t164129[] = {TX(8284), Value(10.0), Value(1.3), Value(0.32), ({ const Value t164130 = K_73023; ({ const Value t164131[] = {G.WHITE15_2468, Value(0.95)}; invoke(t164130, NM(233), SITE(109827), t164131, uint32_t(2)); }); })}; invoke(t164128, NM(37), SITE(109828), t164129, uint32_t(5)); }); });
(void)({ const Value t164132 = P14_73027; ({ const Value t164133[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f11921(listed({Value(150.0), Value(116.0), Value(78.0)}), K_73023, T4_73026)}; invoke(t164132, NM(82), SITE(109829), t164133, uint32_t(5)); }); });
{ double e_73035 = 0.0;
for (; (e_73035 < 8.0); (e_73035 = (e_73035 + 1.0))) {
(void)({ const Value t164135 = P14_73027; ({ const Value t164136[] = {Value((3.36 + (e_73035 * 0.32))), Value(0.5), Value(0.15), f11921((truthy(double(i32(e_73035) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_73023, T4_73026), Value(false)}; invoke(t164135, NM(231), SITE(109830), t164136, uint32_t(5)); }); });
} }
(void)({ const Value t164137 = P14_73027; ({ const Value t164138[] = {({ Value t164139 = listed({TX(8335), TX(8336), TX(8337)}); element(t164139, Jmod(num(get(i_73024, NM(106), SITE(109831))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t164140 = K_73023; ({ const Value t164141[] = {G.BLACK14_2470, Value(0.0)}; invoke(t164140, NM(233), SITE(109832), t164141, uint32_t(2)); }); })}; invoke(t164137, NM(37), SITE(109833), t164138, uint32_t(5)); }); });
(void)({ const Value t164142[] = {K_73023, P14_73027, ({ Value t164143 = listed({TX(8338), TX(8336), TX(8337)}); element(t164143, Jmod(num(get(i_73024, NM(106), SITE(109834))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t164145 = G.NEON3_2236; element(t164145, ({ Value t164144 = G.TUBES_2474; element(t164144, Jmod(num(get(i_73024, NM(106), SITE(109835))), 3.0)); })); })}; call(G.neonText2_2244, undefined, t164142, uint32_t(7)); });
(void)({ Value t164146 = get(i_73024, NM(106), SITE(109836)); f2912(K_73023, P14_73027, Value((-12.0)), Value(8.6), t164146, f11921(listed({Value(102.0), Value(120.0), Value(75.0)}), K_73023, T4_73026), undefined); });
(void)({ Value t164147 = add(get(i_73024, NM(106), SITE(109837)), Value(1.0)); f2912(K_73023, P14_73027, Value(13.0), Value(7.0), t164147, f11921(listed({Value(102.0), Value(120.0), Value(75.0)}), K_73023, T4_73026), undefined); });
(void)({ const Value t164148 = G.littles9_2518; ({ const Value t164149[] = {K_73023, made(SHAPE(1783), {get(i_73024, NM(106), SITE(109838)), add(get(i_73024, NM(77), SITE(109839)), Value(11.4)), Value(45.0)}), made(SHAPE(1784), {({ const Value t164150 = P14_73027; ({ const Value t164151[] = {Value(11.6)}; invoke(t164150, NM(83), SITE(109840), t164151, uint32_t(1)); }); }), ({ const Value t164152 = P14_73027; ({ const Value t164153[] = {Value(0.0)}; invoke(t164152, NM(241), SITE(109841), t164153, uint32_t(1)); }); }), get(B12_73025, NM(235), SITE(109842)), get(T4_73026, NM(239), SITE(109843)), mat5_73030, Value(function(w11923, "shade", 0, {}, 0)), r_73032})}; invoke(t164148, NM(3034), SITE(109844), t164149, uint32_t(3)); }); });
return undefined;
}
// inTown 85946
Value w12113(const Call& c) { (void)c;     Value K_74304 = c[0]; Value X_74305 = c[1]; Value t167959 = c[2]; if (t167959.undef()) t167959 = Value(60.0); Value e_74306 = t167959; 
return ({ const Value t167960 = get(K_74304, NM(197), SITE(111873)); ({ const Value t167961[] = {Value(function(w12114, "", 1, {X_74305, e_74306}, 2))}; invoke(t167960, NM(55), SITE(111874), t167961, uint32_t(1)); }); });
}
// function 86099
Value w12133(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74359 = c.fn->held_()[0]; const Value K_74358 = c.fn->held_()[1]; const double z_74360 = num(c.fn->held_()[2]);  Value i_74363 = c[0]; Value X_74364 = c[1]; Value m3_74365 = c[2]; 
double b_74366 = std::floor(({ Value t168077 = add(X_74364, Value(9.0)); (num(t168077) / G.BLOCK_2598); })); Value kind3_74367 = ({ const Value t168078[] = {sd_74359, Value(b_74366)}; call(G.kindOf4_2600, undefined, t168078, uint32_t(2)); });
if (truthy(({ const Value t168087 = ({ const bool t168085 = (!truthy(({ const Value t168079[] = {K_74358, add(X_74364, Value(9.0))}; call(G.isCity_2602, undefined, t168079, uint32_t(2)); })) || !truthy(({ const Value t168080[] = {K_74358, add(X_74364, Value(9.0))}; call(G.inTown_2601, undefined, t168080, uint32_t(2)); }))); t168085 ? Value(t168085) : ({ const Value t168084 = ({ const bool t168082 = equal(kind3_74367, TX(8377)); !t168082 ? Value(t168082) : ({ const Value t168081[] = {K_74358, Value(((b_74366 * G.BLOCK_2598) + 72.0)), Value(40.0)}; call(G.free_2604, undefined, t168081, uint32_t(3)); }); }); !truthy(t168084) ? t168084 : ({ const Value t168083[] = {K_74358, Value(((b_74366 * G.BLOCK_2598) + 72.0)), Value(150.0)}; call(G.inTown_2601, undefined, t168083, uint32_t(3)); }); }); }); truthy(t168087) ? t168087 : Value(!truthy(({ const Value t168086[] = {K_74358, add(X_74364, Value(9.0)), Value(10.0)}; call(G.free_2604, undefined, t168086, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_74367, TX(94))) {
{
if ((Jmod(Jmod((Jmod(num(i_74363), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f2992(K_74358, i_74363, X_74364, m3_74365);
}
return undefined;
}
}
(void)({ const double t168088 = 0.9; set(get(K_74358, NM(128), SITE(111963)), NM(162), Value(t168088), SITE(111964)); t168088; });
(void)({ Value t168099 = ({ const Value t168089[] = {K_74358, ({ const Value t168090 = K_74358; ({ const Value t168091[] = {X_74364, Value(z_74360)}; invoke(t168090, NM(296), SITE(111965), t168091, uint32_t(2)); }); }), add(({ const Value t168092 = K_74358; ({ const Value t168093[] = {({ const Value t168094 = get(K_74358, NM(119), SITE(111966)); ({ const Value t168095[] = {add(X_74364, Value(9.0))}; invoke(t168094, NM(40), SITE(111967), t168095, uint32_t(1)); }); }), Value(z_74360)}; invoke(t168092, NM(297), SITE(111968), t168093, uint32_t(2)); }); }), Value(2.0)), m3_74365, ({ const Value t168096 = K_74358; ({ const Value t168097[] = {get(K_74358, NM(48), SITE(111969)), Value(0.7)}; invoke(t168096, NM(233), SITE(111970), t168097, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t168089, uint32_t(5)); }); Value t168100 = Value(function(w12134, "", 1, {sd_74359, i_74363}, 2)); f2933(K_74358, t168099, t168100, ({ const Value t168098[] = {K_74358}; call(G.near6_2238, undefined, t168098, uint32_t(1)); }), i_74363, Value(18.0), X_74364); });
(void)({ const Value t168101[] = {K_74358, i_74363, X_74364, m3_74365}; call(G.terrace3_2610, undefined, t168101, uint32_t(4)); });
return undefined;
}
// function 87456
Value w12230(const Call& c) { (void)c;     Value q2_74598 = c[0]; 
return Value(equal(get(q2_74598, NM(56), SITE(112237)), TX(156)));
}
// massifAt 87538
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value w_74677 = c[0]; Value X_74678 = c[1]; 
double q2_74679 = 0.0;
for (Walk t168573(listed({X_74678, Value((num(X_74678) - 1500.0)), add(X_74678, Value(1500.0))})); t168573.next();) { Value s2_74680 = t168573.now();
{
Value t_74681 = get(({ const Value t168574[] = {w_74677, s2_74680}; call(G.chapter_2664, undefined, t168574, uint32_t(2)); }), NM(1290), SITE(112335));
if (truthy(t_74681)) {
(void)(q2_74679 = ({ double t168578 = q2_74679; Jmax(t168578, ({ Value t168577 = ({ const Value t168575[] = {X_74678, Value((num(get(t_74681, NM(77), SITE(112336))) - 1500.0)), add(get(t_74681, NM(77), SITE(112337)), Value(60.0))}; call(G.ease_225, undefined, t168575, uint32_t(3)); }); (num(t168577) * num(({ const Value t168576[] = {Value((num(add(get(t_74681, NM(75), SITE(112338)), Value(1500.0))) - num(X_74678))), Value(0.0), Value(1560.0)}; call(G.ease_225, undefined, t168576, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_74679);
}
// r 87890
Value f12289(double i_74888, Value sd_74882) { Globals& G = *now_; 
return ({ const Value t168966[] = {sd_74882, Value(8.0), Value(i_74888)}; call(G.hash_226, undefined, t168966, uint32_t(3)); });
}
// frontOf 88280
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_75167 = c[0]; Value r_75168 = c[1]; 
return ({ const Value t169527 = element(G.FRONT_2720, ch2_75167); !truthy(t169527) ? t169527 : made(SHAPE(1837), {Value(Jround(num(({ const Value t169524 = G.TALL6_2721; const Value t169525 = element(t169524, ch2_75167); ({ const Value t169526[] = {r_75168}; call(t169525, t169524, t169526, uint32_t(1)); }); })))), Value(5.0)}); });
}
// busker 88545
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75314 = c[0]; 
Value k_75315 = (truthy(double(i32(num(get(E2_75314, NM(110), SITE(112970)))) & i32(1.0))) ? TX(968) : TX(753));
if (less(get(E2_75314, NM(923), SITE(112971)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t169924 = E2_75314; ({ const Value t169925[] = {Value(1.0), Value(0.0), made(SHAPE(1847), {k_75315, (equal(k_75315, TX(753)) ? TX(753) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t169924, NM(909), SITE(112972), t169925, uint32_t(3)); }); });
(void)({ const Value t169926 = get(E2_75314, NM(633), SITE(112973)); ({ const Value t169927[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t169928 = E2_75314; ({ const Value t169929[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t169928, NM(173), SITE(112974), t169929, uint32_t(1)); }); }), Value(true)}; invoke(t169926, NM(82), SITE(112975), t169927, uint32_t(6)); }); });
for (Walk t169930(({ const Value t169932 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t169932, NM(51), SITE(112976), nullptr, uint32_t(0)); })); t169930.next();) { const Value t169931 = listOf(t169930.now()); Value i_75316 = element(t169931, 0.0); Value x_75317 = element(t169931, 1.0);
if (less(({ const Value t169933 = E2_75314; ({ const Value t169934[] = {add(Value(10.0), i_75316)}; invoke(t169933, NM(126), SITE(112977), t169934, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t169935 = E2_75314; ({ const Value t169936[] = {add(Value(2.0), i_75316), x_75317, ({ Obj* t169937 = object(3); t169937->put(NM(113), element(listed({TX(974), TX(61), TX(60)}), i_75316)); t169937->put(NM(114), Value((-1.0))); copyInto(t169937, (equal(i_75316, Value(1.0)) ? made(SHAPE(509), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t169937}; })}; invoke(t169935, NM(909), SITE(112978), t169936, uint32_t(3)); }); });
}
}
(void)({ const Value t169938[] = {E2_75314, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_2726, undefined, t169938, uint32_t(5)); });
return undefined;
}
// up2 88937
Value w12424(const Call& c) { (void)c;     Value K_75489 = c[0]; Value z_75490 = c[1]; 
return Value((std::ceil(((({ double t170288 = ({ double t170287 = ({ Value t170286 = get(K_75489, NM(612), SITE(113240)); (num(t170286) - num(get(get(K_75489, NM(82), SITE(113241)), NM(8), SITE(113242)))); }); (t170287 * num(add(z_75490, get(K_75489, NM(285), SITE(113243))))); }); (t170288 / num(get(K_75489, NM(181), SITE(113244)))); }) + 12.0) / 24.0)) * 24.0));
}
// css32 89307
Value w12429(const Call& c) { (void)c;     Value q2_75502 = c[0]; 
return glue({TX(2404), Value(double(i32(num(element(q2_75502, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75502, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75502, 2.0))) | i32(0.0))), TX(21)});
}
// ground 89625
Value w12449(const Call& c) { (void)c;      
return Value((-0.3));
}
// function 90107
Value w12455(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75580 = c[0]; Value w_75581 = c[1]; Value h4_75582 = c[2]; Value sd_75583 = c[3]; 
Value c2_75584 = get(B12_75580, NM(128), SITE(113371));
(void)({ const Value t170469 = c2_75584; invoke(t170469, NM(31), SITE(113372), nullptr, uint32_t(0)); });
(void)({ const Value t170470 = c2_75584; ({ const Value t170471[] = {Value(1.0), Value((-1.0))}; invoke(t170470, NM(155), SITE(113373), t170471, uint32_t(2)); }); });
(void)({ const Value t170472 = G.TOWER2_2700; ({ const Value t170473[] = {B12_75580, w_75581, h4_75582, sd_75583}; invoke(t170472, NM(1621), SITE(113374), t170473, uint32_t(4)); }); });
(void)({ const Value t170474 = c2_75584; invoke(t170474, NM(38), SITE(113375), nullptr, uint32_t(0)); });
return undefined;
}
// picnic 92072
Value w12554(const Call& c) { Globals& G = *now_; (void)c;     Value K_76028 = c[0]; Value q2_76029 = c[1]; Value T4_76030 = c[2]; 
Value P14_76031 = ({ const Value t171631[] = {K_76028, T4_76030}; call(G.small8_2901, undefined, t171631, uint32_t(2)); }); Value f3_76032 = get(T4_76030, NM(161), SITE(114057));
(void)({ const Value t171632 = P14_76031; ({ const Value t171633[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t171634[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_76032, undefined, t171634, uint32_t(1)); })}; invoke(t171632, NM(245), SITE(114058), t171633, uint32_t(2)); }); });
(void)({ const Value t171635 = P14_76031; ({ const Value t171636[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t171637[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_76032, undefined, t171637, uint32_t(1)); })}; invoke(t171635, NM(82), SITE(114059), t171636, uint32_t(5)); }); });
for (Walk t171638(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t171638.next();) { const Value t171639 = listOf(t171638.now()); Value x_76033 = element(t171639, 0.0); Value b_76034 = element(t171639, 1.0);
{
(void)({ const Value t171640 = P14_76031; ({ const Value t171641[] = {listed({listed({listed({Value((num(x_76033) - 0.4)), Value(0.0)}), listed({add(x_76033, Value(0.3)), Value(0.5)})}), listed({listed({add(x_76033, Value(0.4)), Value(0.0)}), listed({Value((num(x_76033) - 0.3)), Value(0.5)}), listed({Value((num(x_76033) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_76033) - 0.3)), Value(0.5)}), listed({add(x_76033, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t171640, NM(246), SITE(114060), t171641, uint32_t(3)); }); });
(void)({ const Value t171642[] = {K_76028, add(get(q2_76029, NM(77), SITE(114061)), x_76033), Value((num(get(q2_76029, NM(108), SITE(114062))) - 0.1)), made(SHAPE(1880), {Value(1.0), TX(866), Value(0.0), element(G.HUE2_2909, b_76034)})}; call(G.who_2910, undefined, t171642, uint32_t(4)); });
}
}
return undefined;
}
// pickOf 92218
Value w12561(const Call& c) { Globals& G = *now_; (void)c;     Value i_76055 = c[0]; Value l_76056 = c[1]; Value t171700 = c[2]; if (t171700.undef()) t171700 = Value(0.0); Value n3_76057 = t171700; 
return element(l_76056, std::floor(({ Value t171703 = ({ const Value t171701[] = {({ const Value t171702 = get(i_76055, NM(106), SITE(114094)); truthy(t171702) ? t171702 : Value(1.0); }), add(Value(8800.0), n3_76057)}; call(G.hash_226, undefined, t171701, uint32_t(2)); }); (num(t171703) * num(lengthOf(l_76056, SITE(114095)))); })));
}
// B7 93639
Value w12667(const Call& c) { (void)c;     Value w_76698 = c[0]; Value d_76699 = c[1]; Value h4_76700 = c[2]; Value m3_76701 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_76698, d_76699, h4_76700}), m3_76701});
}
// species 93829
Value w12679(const Call& c) { (void)c;     Value r_76755 = c[0]; 
return (less(r_76755, Value(0.8), 0) ? listed({TX(8541), Value(0.7), Value(3.4)}) : listed({TX(8542), Value(0.5), Value(1.6)}));
}
// higan 93957
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value d_76787 = c[0]; 
return ({ const Value t173589[] = {d_76787, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_2957, undefined, t173589, uint32_t(5)); });
}
// function 94021
Value w12715(const Call& c) { (void)c;     Value v_76844 = c[0]; 
return Value(double(i32(num(v_76844)) >> (u32(3.0) & 31)));
}
// noren 94171
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value K_76997 = c[0]; Value P14_76998 = c[1]; Value o_76999 = restArgs(c, 2); 
return ({ const Value t173983[] = {K_76997, P14_76998, Value(function(w12733, "", 2, {o_76999}, 2))}; call(G.alive_1682, undefined, t173983, uint32_t(3)); });
}
// X 94192
double f12738(double u_77030, double b_77024, Value s2_77023) { 
return ((b_77024 * std::sin((u_77030 * 2.6))) + (0.08 * std::sin(num(add(Value((u_77030 * 7.0)), s2_77023)))));
}
// shinkansen 97100
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value K_77686 = c[0]; Value i_77687 = c[1]; Value T4_77688 = c[2]; 
Value w_77689 = ({ const Value t175145 = G.SLOPES_3089; ({ const Value t175146[] = {get(K_77686, NM(119), SITE(115912))}; invoke(t175145, NM(176), SITE(115913), t175146, uint32_t(1)); }); });
if (!truthy(w_77689)) {
(void)({ const Value t175147 = G.SLOPES_3089; ({ const Value t175148[] = {get(K_77686, NM(119), SITE(115914)), (w_77689 = construct(global(NM(396), SITE(115915)), nullptr, uint32_t(0)))}; invoke(t175147, NM(179), SITE(115916), t175148, uint32_t(2)); }); });
}
Box* l_77690 = box(({ const Value t175149 = w_77689; ({ const Value t175150[] = {get(i_77687, NM(77), SITE(115917))}; invoke(t175149, NM(176), SITE(115918), t175150, uint32_t(1)); }); }));
if (!truthy(l_77690->v)) {
{
Value g_77693 = Value(array());
{ double e_77695 = (-15.0);
for (; (e_77695 <= 15.0); (e_77695 = (e_77695 + 1.0))) {
(void)({ const Value t175152 = g_77693; ({ const Value t175153[] = {Value(({ Value t175159 = ({ const Value t175154 = get(K_77686, NM(78), SITE(115919)); ({ const Value t175155[] = {({ Value t175156 = get(i_77687, NM(77), SITE(115920)); add(t175156, Value((e_77695 * 100.0))); }), get(i_77687, NM(108), SITE(115921))}; invoke(t175154, NM(53), SITE(115922), t175155, uint32_t(2)); }); }); (num(t175159) - num(({ const Value t175157 = get(K_77686, NM(78), SITE(115923)); ({ const Value t175158[] = {get(i_77687, NM(77), SITE(115924)), get(i_77687, NM(108), SITE(115925))}; invoke(t175157, NM(53), SITE(115926), t175158, uint32_t(2)); }); }))); }))}; invoke(t175152, NM(2), SITE(115927), t175153, uint32_t(1)); }); });
} }
Value k_77694 = ({ const Value t175160[] = {Value((({ Value t175161 = element(g_77693, 30.0); (num(t175161) - num(element(g_77693, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_222, undefined, t175160, uint32_t(3)); });
(void)({ const Value t175162 = w_77689; ({ const Value t175163[] = {get(i_77687, NM(77), SITE(115928)), (l_77690->v = made(SHAPE(1906), {g_77693, k_77694, ({ const Value t175164 = global(NM(14), SITE(115929)); ({ Arr* t175165 = array(2); t175165->push(Value(0.0)); spread(t175165, ({ const Value t175166 = g_77693; ({ const Value t175167[] = {Value(function(w12856, "", 2, {k_77694}, 2))}; invoke(t175166, NM(16), SITE(115930), t175167, uint32_t(1)); }); })); const Value t175165r = invoke(t175164, NM(288), SITE(115931), t175165->a, uint32_t(t175165->n)); keep(t175165); t175165r; }); })}))}; invoke(t175162, NM(179), SITE(115932), t175163, uint32_t(2)); }); });
}
}
Value low9_77691 = Value(function(w12857, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_77690), 0)}, 2)); Value c0_77692 = get(K_77686, NM(128), SITE(115933));
(void)({ const Value t175168 = c0_77692; invoke(t175168, NM(31), SITE(115934), nullptr, uint32_t(0)); });
(void)({ const Value t175169 = c0_77692; ({ const Value t175170[] = {Value(1.0), Value((-num(get(l_77690->v, NM(135), SITE(115935))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t175173 = ({ Value t175171 = get(l_77690->v, NM(135), SITE(115936)); (num(t175171) * num(get(T4_77688, NM(83), SITE(115937)))); }); (t175173 - ({ Value t175172 = get(l_77690->v, NM(635), SITE(115938)); (num(t175172) * num(get(T4_77688, NM(235), SITE(115939)))); })); }))}; invoke(t175169, NM(1499), SITE(115940), t175170, uint32_t(6)); }); });
(void)({ const Value t175174[] = {K_77686, i_77687, T4_77688, low9_77691}; call(G.line3_3090, undefined, t175174, uint32_t(4)); });
(void)({ const Value t175175 = c0_77692; invoke(t175175, NM(38), SITE(115941), nullptr, uint32_t(0)); });
return undefined;
}
// koiriver 97205
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value K_77763 = c[0]; Value i_77764 = c[1]; Value T4_77765 = c[2]; 
Value P14_77766 = ({ const Value t175413[] = {K_77763, T4_77765}; call(G.at6_3072, undefined, t175413, uint32_t(2)); }); Value f3_77767 = ({ const Value t175414[] = {K_77763}; call(G.near6_2238, undefined, t175414, uint32_t(1)); }); Value s2_77768 = get(i_77764, NM(106), SITE(116066));
(void)({ const Value t175415 = P14_77766; ({ const Value t175416[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t175417[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_77767, undefined, t175417, uint32_t(1)); })}; invoke(t175415, NM(245), SITE(116067), t175416, uint32_t(2)); }); });
(void)({ const Value t175418 = P14_77766; ({ const Value t175419[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t175420[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_77767, undefined, t175420, uint32_t(1)); }), Value(false)}; invoke(t175418, NM(82), SITE(116068), t175419, uint32_t(6)); }); });
{ double e_77770 = 0.0;
for (; (e_77770 < 13.0); (e_77770 = (e_77770 + 1.0))) {
(void)({ const Value t175422[] = {K_77763, P14_77766, Value(({ double t175425 = ((-64.0) + (e_77770 * 10.6)); (t175425 + (2.0 * num(({ const Value t175423 = T4_77765; ({ const Value t175424[] = {Value(e_77770)}; invoke(t175423, NM(126), SITE(116069), t175424, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t175426 = T4_77765; ({ const Value t175427[] = {Value((20.0 + e_77770))}; invoke(t175426, NM(126), SITE(116070), t175427, uint32_t(1)); }); }))))), TX(2313), ({ const Value t175428[] = {add(s2_77768, Value(e_77770)), Value(6.0)}; call(G.mod2_3019, undefined, t175428, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3006, undefined, t175422, uint32_t(8)); });
} }
Value d_77769 = ({ const Value t175429[] = {K_77763}; call(G.dayOf2_2953, undefined, t175429, uint32_t(1)); });
if (truthy(({ const Value t175430 = G.WHEN_2958; ({ const Value t175431[] = {d_77769}; invoke(t175430, NM(1657), SITE(116071), t175431, uint32_t(1)); }); }))) {
{
Value w_77771 = ({ const Value t175432[] = {Value((num(({ const Value t175433 = get(get(K_77763, NM(120), SITE(116072)), NM(273), SITE(116073)); truthy(t175433) ? t175433 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_222, undefined, t175432, uint32_t(3)); });
(void)({ const Value t175434 = P14_77766; ({ const Value t175435[] = {({ const Value t175436 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t175437[] = {Value(function(w12865, "", 1, {}, 2))}; invoke(t175436, NM(16), SITE(116074), t175437, uint32_t(1)); }); }), ({ const Value t175438[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_77767, undefined, t175438, uint32_t(1)); }), Value(1.6)}; invoke(t175434, NM(246), SITE(116075), t175435, uint32_t(3)); }); });
Value l_77772 = Value(array());
{ Box* q2_77774 = box(Value(0.0));
for (bool t175439 = false;; t175439 = true) { if (t175439) { q2_77774 = box(q2_77774->v); (q2_77774->v = Value((num(q2_77774->v) + 1.0)));
 } if (!less(q2_77774->v, Value(2.0), 0)) break;
{

(void)({ const Value t175440 = l_77772; ({ const Value t175441[] = {({ const Value t175442 = global(NM(154), SITE(116076)); ({ const Value t175443[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12867, "", 2, {Value(reinterpret_cast<uint64_t>(q2_77774), 0)}, 2))}; invoke(t175442, NM(100), SITE(116077), t175443, uint32_t(2)); }); })}; invoke(t175440, NM(2), SITE(116078), t175441, uint32_t(1)); }); });
{ double e_77779 = 0.0;
for (; (e_77779 < 17.0); (e_77779 = (e_77779 + 1.0))) {
{
double u_77780 = ((e_77779 + 0.5) / 17.0); double x_77781 = ((-66.0) + (132.0 * u_77780)); double y_77782 = f12866(u_77780, q2_77774); double Ln_77783 = 3.2; double a2_77784 = ({ double t175447 = ((-(1.0 - num(w_77771))) * 1.1); (t175447 + (0.16 * std::sin(num(({ double t175446 = ({ double t175445 = (num(get(K_77763, NM(123), SITE(116079))) * 2.0); (t175445 + (e_77779 * 1.7)); }); add(Value(t175446), q2_77774->v); }))))); });
double ex_77785 = (x_77781 + (std::cos(a2_77784) * Ln_77783)); double ey_77786 = ((y_77782 - 0.3) + (std::sin(a2_77784) * Ln_77783));
(void)({ const Value t175448 = P14_77766; ({ const Value t175449[] = {listed({listed({Value(x_77781), Value(y_77782)}), listed({({ const Value t175450[] = {Value(x_77781), Value(ex_77785), Value(0.6)}; call(G.mix3_223, undefined, t175450, uint32_t(3)); }), add(({ const Value t175451[] = {Value(y_77782), Value(ey_77786), Value(0.6)}; call(G.mix3_223, undefined, t175451, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_77785), Value((ey_77786 + 0.4))}), listed({({ const Value t175452[] = {Value(x_77781), Value(ex_77785), Value(0.94)}; call(G.mix3_223, undefined, t175452, uint32_t(3)); }), Value(ey_77786)}), listed({Value(ex_77785), Value((ey_77786 - 0.4))}), listed({({ const Value t175453[] = {Value(x_77781), Value(ex_77785), Value(0.6)}; call(G.mix3_223, undefined, t175453, uint32_t(3)); }), Value((num(({ const Value t175454[] = {Value(y_77782), Value(ey_77786), Value(0.6)}; call(G.mix3_223, undefined, t175454, uint32_t(3)); })) - 0.45))}), listed({Value(x_77781), Value((y_77782 - 0.7))})}), ({ const Value t175455[] = {({ Value t175457 = G.BAND_2952; element(t175457, Jmod(({ double t175456 = (e_77779 * 3.0); (t175456 + (num(q2_77774->v) * 2.0)); }), 8.0)); })}; call(f3_77767, undefined, t175455, uint32_t(1)); }), Value(less(get(P14_77766, NM(235), SITE(116080)), Value(4.0), 1))}; invoke(t175448, NM(245), SITE(116081), t175449, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t175458 = P14_77766; ({ const Value t175459[] = {l_77772, get(T4_77765, NM(48), SITE(116082)), Value(0.8)}; invoke(t175458, NM(246), SITE(116083), t175459, uint32_t(3)); }); });
}
}
if ((less(({ const Value t175460 = G.WHEN_2958; ({ const Value t175461[] = {d_77769}; invoke(t175460, NM(3057), SITE(116084), t175461, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_77763, NM(171), SITE(116085)), NM(263), SITE(116086)), Value(0.4), 1))) {
(void)({ const Value t175462[] = {K_77763, get(i_77764, NM(77), SITE(116087)), get(i_77764, NM(108), SITE(116088)), Value(6.0), s2_77768, Value(70.0), made(SHAPE(1908), {Value(1.0)})}; call(G.crowd_3074, undefined, t175462, uint32_t(7)); });
}
return undefined;
}
// honestystall 98326
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value K_78498 = c[0]; Value q2_78499 = c[1]; Value T4_78500 = c[2]; 
Value P14_78501 = ({ const Value t177507[] = {K_78498, T4_78500}; call(G.at7_3111, undefined, t177507, uint32_t(2)); }); Value f3_78502 = ({ const Value t177508[] = {K_78498}; call(G.near6_2238, undefined, t177508, uint32_t(1)); }); Value d_78503 = ({ const Value t177509[] = {K_78498}; call(G.dayOf2_2953, undefined, t177509, uint32_t(1)); }); Value G16_78504 = ((less(d_78503, Value(100.0), 0) || less(d_78503, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_78503, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t177510 = T4_78500; ({ const Value t177511[] = {get(T4_78500, NM(7), SITE(117146)), get(T4_78500, NM(8), SITE(117147)), Value(1.4)}; invoke(t177510, NM(315), SITE(117148), t177511, uint32_t(3)); }); });
(void)({ const Value t177512 = P14_78501; ({ const Value t177513[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t177514[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78502, undefined, t177514, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_78501, NM(235), SITE(117149))))))}; invoke(t177512, NM(246), SITE(117150), t177513, uint32_t(3)); }); });
for (Walk t177515(listed({Value(0.5), Value(1.05)})); t177515.next();) { Value y_78505 = t177515.now();
{
(void)({ const Value t177516 = P14_78501; ({ const Value t177517[] = {Value((-1.3)), y_78505, Value(2.6), Value(0.07), ({ const Value t177518[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_78502, undefined, t177518, uint32_t(1)); })}; invoke(t177516, NM(82), SITE(117151), t177517, uint32_t(5)); }); });
{ double e_78506 = 0.0;
for (; (e_78506 < 8.0); (e_78506 = (e_78506 + 1.0))) {
(void)({ const Value t177520 = P14_78501; ({ const Value t177521[] = {({ const Value t177522[] = {({ Value t177523 = get(q2_78499, NM(110), SITE(117152)); add(t177523, Value(e_78506)); }), Value(((-1.1) + (e_78506 * 0.32))), add(y_78505, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2255, undefined, t177522, uint32_t(7)); }), ({ const Value t177524[] = {element(G16_78504, Jmod(({ double t177525 = e_78506; (t177525 + (less(y_78505, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_78502, undefined, t177524, uint32_t(1)); }), Value(false)}; invoke(t177520, NM(245), SITE(117153), t177521, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t177526 = P14_78501; ({ const Value t177527[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t177528[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_78502, undefined, t177528, uint32_t(1)); })}; invoke(t177526, NM(245), SITE(117154), t177527, uint32_t(2)); }); });
(void)({ const Value t177529 = P14_78501; ({ const Value t177530[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t177531[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_78502, undefined, t177531, uint32_t(1)); })}; invoke(t177529, NM(82), SITE(117155), t177530, uint32_t(5)); }); });
(void)({ const Value t177532 = P14_78501; ({ const Value t177533[] = {TX(8621), Value(0.0), Value(1.51), Value(0.2), ({ const Value t177534[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_78502, undefined, t177534, uint32_t(1)); })}; invoke(t177532, NM(37), SITE(117156), t177533, uint32_t(5)); }); });
(void)({ const Value t177535 = P14_78501; ({ const Value t177536[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t177537[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_78502, undefined, t177537, uint32_t(1)); })}; invoke(t177535, NM(82), SITE(117157), t177536, uint32_t(5)); }); });
return undefined;
}
// deliveryman 98677
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value K_78781 = c[0]; Value q2_78782 = c[1]; Value T4_78783 = c[2]; 
(void)({ const Value t178316[] = {K_78781, get(q2_78782, NM(77), SITE(117629)), get(q2_78782, NM(108), SITE(117630)), get(q2_78782, NM(110), SITE(117631)), Value(36.0), Value(1.3), Value(object()), Value(function(w13012, "", 3, {K_78781, q2_78782, T4_78783}, 2))}; call(G.goes_3076, undefined, t178316, uint32_t(8)); });
return undefined;
}
// deckbox 99005
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value K_79015 = c[0]; Value q2_79016 = c[1]; Value T4_79017 = c[2]; 
Value P14_79018 = ({ const Value t179064[] = {K_79015, T4_79017}; call(G.at7_3111, undefined, t179064, uint32_t(2)); }); Value f3_79019 = ({ const Value t179065[] = {K_79015}; call(G.near6_2238, undefined, t179065, uint32_t(1)); }); Value k_79020 = ({ const Value t179066[] = {get(q2_79016, NM(110), SITE(118070)), Value(3.0)}; call(G.mod2_3019, undefined, t179066, uint32_t(2)); });
if (equal(k_79020, Value(0.0))) {
{
(void)({ const Value t179067 = P14_79018; ({ const Value t179068[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t179069[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_79019, undefined, t179069, uint32_t(1)); })}; invoke(t179067, NM(82), SITE(118071), t179068, uint32_t(5)); }); });
(void)({ const Value t179070 = P14_79018; ({ const Value t179071[] = {TX(8686), Value(0.0), Value(0.36), Value(0.5), ({ const Value t179072[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_79019, undefined, t179072, uint32_t(1)); })}; invoke(t179070, NM(37), SITE(118072), t179071, uint32_t(5)); }); });
(void)({ const Value t179073 = P14_79018; ({ const Value t179074[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t179075 = K_79015; ({ const Value t179076[] = {({ const Value t179077 = K_79015; ({ const Value t179078[] = {({ const Value t179079 = get(K_79015, NM(171), SITE(118073)); ({ const Value t179080[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t179079, NM(267), SITE(118074), t179080, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t179081[] = {K_79015}; call(G.eve3_2965, undefined, t179081, uint32_t(1)); })}; invoke(t179077, NM(234), SITE(118075), t179078, uint32_t(3)); }); })}; invoke(t179075, NM(233), SITE(118076), t179076, uint32_t(1)); }); })}; invoke(t179073, NM(82), SITE(118077), t179074, uint32_t(5)); }); });
(void)({ const Value t179082 = P14_79018; ({ const Value t179083[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t179084[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_79019, undefined, t179084, uint32_t(1)); }), Value(false)}; invoke(t179082, NM(245), SITE(118078), t179083, uint32_t(3)); }); });
}
} else {
if (equal(k_79020, Value(1.0))) {
{
(void)({ const Value t179085 = P14_79018; ({ const Value t179086[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t179087[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_79019, undefined, t179087, uint32_t(1)); })}; invoke(t179085, NM(82), SITE(118079), t179086, uint32_t(5)); }); });
(void)({ const Value t179088 = P14_79018; ({ const Value t179089[] = {TX(8687), Value(0.0), Value(1.3), Value(0.34), ({ const Value t179090[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_79019, undefined, t179090, uint32_t(1)); })}; invoke(t179088, NM(37), SITE(118080), t179089, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t179091[] = {K_79015, P14_79018, Value(0.0), Value(3.2)}; call(G.mast3_3120, undefined, t179091, uint32_t(4)); });
(void)({ const Value t179092[] = {K_79015, P14_79018, Value(0.0), Value(3.0), ({ const Value t179093[] = {K_79015, get(q2_79016, NM(77), SITE(118081))}; call(G.limitOf_3123, undefined, t179093, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3119, undefined, t179092, uint32_t(6)); });
}
}
}
return undefined;
}
// leftHand 100498
Value w13161(const Call& c) { (void)c;     Value w_79502 = c[0]; 
return Value((equal(({ Value t180063; t180063 = ({ const Value t180064 = get(w_79502, NM(78), SITE(118602)); if (t180064.none()) goto L180062; get(t180064, NM(84), SITE(118603)); }); L180062: t180063; }), TX(12)) && !truthy(get(w_79502, NM(92), SITE(118604)))));
}
// bike 103087
Value w13334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80426 = c[0]; Value d_80427 = c[1]; Value c2_80428 = c[2]; Value t181471 = c[3]; if (t181471.undef()) t181471 = Value(0.0); Value turn5_80429 = t181471; 
Value i0_80430 = lengthOf(get(self, NM(181), SITE(119570)), SITE(119571));
(void)({ const Value t181472 = self; ({ const Value t181473[] = {X_80426, d_80427}; invoke(t181472, NM(53), SITE(119572), t181473, uint32_t(2)); }); });
for (Walk t181474(listed({Value(0.0), Value(1.05)})); t181474.next();) { Value q2_80431 = t181474.now();
{
{ double i_80432 = 0.0;
for (; (i_80432 < 6.0); (i_80432 = (i_80432 + 1.0))) {
{
double a2_80433 = (((i_80432 / 6.0) * M_PI) * 2.0); double b_80434 = (a2_80433 + (M_PI / 3.0)); double r_80435 = 0.33;
(void)({ const Value t181476 = self; ({ const Value t181477[] = {add(add(X_80426, q2_80431), Value((std::cos(a2_80433) * r_80435))), Value((0.33 + (std::sin(a2_80433) * r_80435))), d_80427, add(add(X_80426, q2_80431), Value((std::cos(b_80434) * r_80435))), Value((0.33 + (std::sin(b_80434) * r_80435))), d_80427, Value(0.035), get(G.C2_3308, NM(750), SITE(119573))}; invoke(t181476, NM(576), SITE(119574), t181477, uint32_t(8)); }); });
}
} }
(void)({ const Value t181478 = self; ({ const Value t181479[] = {Value((num(add(X_80426, q2_80431)) - 0.3)), Value(0.32), d_80427, add(add(X_80426, q2_80431), Value(0.3)), Value(0.32), d_80427, Value(0.015), get(G.C2_3308, NM(1699), SITE(119575))}; invoke(t181478, NM(576), SITE(119576), t181479, uint32_t(8)); }); });
}
}
for (Walk t181480(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t181480.next();) { const Value t181481 = listOf(t181480.now()); Value a2_80436 = element(t181481, 0.0); Value b_80437 = element(t181481, 1.0); Value e_80438 = element(t181481, 2.0); Value f3_80439 = element(t181481, 3.0);
(void)({ const Value t181482 = self; ({ const Value t181483[] = {add(X_80426, a2_80436), b_80437, d_80427, add(X_80426, e_80438), f3_80439, d_80427, Value(0.035), c2_80428}; invoke(t181482, NM(576), SITE(119577), t181483, uint32_t(8)); }); });
}
(void)({ const Value t181484 = self; ({ const Value t181485[] = {add(X_80426, Value(0.18)), add(X_80426, Value(0.44)), Value(0.84), Value(0.9), d_80427, get(G.C2_3308, NM(203), SITE(119578))}; invoke(t181484, NM(341), SITE(119579), t181485, uint32_t(6)); }); });
(void)({ const Value t181486 = self; ({ const Value t181487[] = {add(X_80426, Value(0.8)), add(X_80426, Value(0.98)), Value(0.94), Value(0.98), d_80427, get(G.C2_3308, NM(1699), SITE(119580))}; invoke(t181486, NM(341), SITE(119581), t181487, uint32_t(6)); }); });
if (truthy(turn5_80429)) {
(void)({ const Value t181488 = self; ({ const Value t181489[] = {i0_80430, X_80426, d_80427, turn5_80429}; invoke(t181488, NM(363), SITE(119582), t181489, uint32_t(4)); }); });
}
return undefined;
}
// ladder 103353
Value w13353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80620 = c[0]; Value d_80621 = c[1]; Value h4_80622 = c[2]; Value t181902 = c[3]; if (t181902.undef()) t181902 = add(d_80621, Value(0.7)); Value D9_80623 = t181902; 
for (Walk t181903(listed({Value(0.0), Value(0.42)})); t181903.next();) { Value e_80624 = t181903.now();
(void)({ const Value t181904 = self; ({ const Value t181905[] = {add(X_80620, e_80624), Value(0.0), d_80621, add(add(X_80620, e_80624), Value(0.12)), h4_80622, D9_80623, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t181904, NM(576), SITE(119748), t181905, uint32_t(8)); }); });
}
{ double i_80625 = 1.0;
for (; ({ double t181907 = i_80625; (t181907 < (num(h4_80622) / 0.32)); }); (i_80625 = (i_80625 + 1.0))) {
{
double u_80626 = ((i_80625 * 0.32) / num(h4_80622));
(void)({ const Value t181908 = self; ({ const Value t181909[] = {add(X_80620, Value((u_80626 * 0.12))), Value((i_80625 * 0.32)), Value((num(add(d_80621, Value(((num(D9_80623) - num(d_80621)) * u_80626)))) - 0.02)), add(add(X_80620, Value(0.42)), Value((u_80626 * 0.12))), Value((i_80625 * 0.32)), Value((num(add(d_80621, Value(((num(D9_80623) - num(d_80621)) * u_80626)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t181908, NM(576), SITE(119749), t181909, uint32_t(8)); }); });
}
} }
return undefined;
}
// bricks 103652
Value w13393(const Call& c) { (void)c;   const Value K_80777 = c.fn->held_()[0]; const Value a2_80778 = c.fn->held_()[1]; const Value b_80779 = c.fn->held_()[2]; const Value g_80780 = c.fn->held_()[3]; const Value S37_80783 = c.fn->held_()[4];  Value A3_80877 = c[0]; Value B12_80878 = c[1]; 
return f13376(A3_80877, B12_80878, 1.5, Value(function(w13394, "", 3, {K_80777}, 2)), a2_80778, b_80779, g_80780, S37_80783);
}
// build 103714
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value K_80925 = c[0]; Value X_80926 = c[1]; Value near13_80927 = c[2]; Value s2_80928 = c[3]; 
if ((less(s2_80928, Value(0.0), 0) && equal(get(K_80925, NM(115), SITE(119970)), Value(1.0)))) {
{
Value c2_80929 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_80930 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D9_80931 = get(G.TOWER3_3327, NM(217), SITE(119971));
(void)({ const Value t182435 = K_80925; ({ const Value t182436[] = {add(X_80926, Value(9.0)), D9_80931}; invoke(t182435, NM(53), SITE(119972), t182436, uint32_t(2)); }); });
(void)({ const Value t182437 = K_80925; ({ const Value t182438[] = {add(X_80926, Value(3.0)), add(X_80926, Value(15.0)), D9_80931, add(D9_80931, Value(6.4)), Value(0.0), Value(6.4), c2_80929}; invoke(t182437, NM(82), SITE(119973), t182438, uint32_t(7)); }); });
(void)({ const Value t182439 = K_80925; ({ const Value t182440[] = {add(X_80926, Value(2.4)), add(X_80926, Value(15.6)), Value((num(D9_80931) - 0.6)), add(D9_80931, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t182441[] = {c2_80929, Value(0.96)}; call(G.dim6_3307, undefined, t182441, uint32_t(2)); })}; invoke(t182439, NM(82), SITE(119974), t182440, uint32_t(7)); }); });
(void)({ const Value t182442 = K_80925; ({ const Value t182443[] = {add(X_80926, Value(2.0)), add(X_80926, Value(16.0)), Value((num(D9_80931) - 1.1)), add(D9_80931, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t182444[] = {get(G.C2_3308, NM(203), SITE(119975)), Value(1.6)}; call(G.dim6_3307, undefined, t182444, uint32_t(2)); })}; invoke(t182442, NM(82), SITE(119976), t182443, uint32_t(7)); }); });
{ double q2_80932 = 0.0;
for (; (q2_80932 < 6.0); (q2_80932 = (q2_80932 + 1.0))) {
(void)({ const Value t182446 = K_80925; ({ const Value t182447[] = {({ Value t182448 = add(X_80926, Value(2.9)); add(t182448, Value((q2_80932 * 2.1))); }), ({ Value t182449 = add(X_80926, Value(4.7)); add(t182449, Value((q2_80932 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D9_80931) - 0.63)), ((q2_80932 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_80930), Value(((q2_80932 == 2.0) ? 2.0 : 3.0))}; invoke(t182446, NM(341), SITE(119977), t182447, uint32_t(7)); }); });
} }
{ double q2_80933 = 0.0;
for (; (q2_80933 < 3.0); (q2_80933 = (q2_80933 + 1.0))) {
(void)({ const Value t182451 = K_80925; ({ const Value t182452[] = {add(X_80926, Value(2.37)), Value(({ double t182453 = (num(D9_80931) - 0.3); (t182453 + (q2_80933 * 2.4)); })), ({ Value t182454 = add(D9_80931, Value(1.7)); add(t182454, Value((q2_80933 * 2.4))); }), Value(7.0), Value(8.6), g_80930}; invoke(t182451, NM(84), SITE(119978), t182452, uint32_t(6)); }); });
} }
for (Walk t182455(listed({Value(1.2), Value(3.8)})); t182455.next();) { Value y_80934 = t182455.now();
{ double q2_80935 = 0.0;
for (; (q2_80935 < 4.0); (q2_80935 = (q2_80935 + 1.0))) {
{
if (((q2_80935 == 0.0) && less(y_80934, Value(2.0), 1))) {
continue;
}
(void)({ const Value t182457 = K_80925; ({ const Value t182458[] = {({ Value t182459 = add(X_80926, Value(4.0)); add(t182459, Value((q2_80935 * 2.7))); }), ({ Value t182460 = add(X_80926, Value(5.5)); add(t182460, Value((q2_80935 * 2.7))); }), y_80934, add(y_80934, Value(1.3)), Value((num(D9_80931) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t182457, NM(341), SITE(119979), t182458, uint32_t(6)); }); });
(void)({ const Value t182461 = K_80925; ({ const Value t182462[] = {({ Value t182463 = add(X_80926, Value(3.9)); add(t182463, Value((q2_80935 * 2.7))); }), ({ Value t182464 = add(X_80926, Value(5.6)); add(t182464, Value((q2_80935 * 2.7))); }), Value((num(y_80934) - 0.1)), y_80934, Value((num(D9_80931) - 0.05)), ({ const Value t182465[] = {c2_80929, Value(1.08)}; call(G.dim6_3307, undefined, t182465, uint32_t(2)); })}; invoke(t182461, NM(341), SITE(119980), t182462, uint32_t(6)); }); });
}
} }
}
for (Walk t182466(listed({Value(0.0), Value(1.0)})); t182466.next();) { Value e_80936 = t182466.now();
{
Value R3_80938 = get(G.TOWER3_3327, NM(126), SITE(119981));
{ double i_80944 = 0.0;
for (; (i_80944 < 16.0); (i_80944 = (i_80944 + 1.0))) {
{
const Value t182468 = listOf(listed({f13406(i_80944), f13406((i_80944 + 1.0))})); Value p_80945 = element(t182468, 0.0); Value q2_80946 = element(t182468, 1.0); double w_80947 = 1.13;
(void)({ const Value t182469 = K_80925; ({ const Value t182470[] = {listed({f13405(0.0, 0.0, 0.0, e_80936, D9_80931), ({ double t182471 = ((num(element(p_80945, 0.0)) * num(R3_80938)) * w_80947); f13405(t182471, ((num(element(p_80945, 1.0)) * num(R3_80938)) * w_80947), 0.0, e_80936, D9_80931); }), ({ double t182472 = ((num(element(q2_80946, 0.0)) * num(R3_80938)) * w_80947); f13405(t182472, ((num(element(q2_80946, 1.0)) * num(R3_80938)) * w_80947), 0.0, e_80936, D9_80931); }), f13405(0.0, 0.0, 0.0, e_80936, D9_80931)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t182469, NM(644), SITE(119982), t182470, uint32_t(2)); }); });
(void)({ const Value t182473 = K_80925; ({ const Value t182474[] = {listed({f13405(0.0, 0.0, 0.03, e_80936, D9_80931), ({ double t182475 = (num(element(p_80945, 0.0)) * num(R3_80938)); f13405(t182475, (num(element(p_80945, 1.0)) * num(R3_80938)), 0.03, e_80936, D9_80931); }), ({ double t182476 = (num(element(q2_80946, 0.0)) * num(R3_80938)); f13405(t182476, (num(element(q2_80946, 1.0)) * num(R3_80938)), 0.03, e_80936, D9_80931); }), f13405(0.0, 0.0, 0.03, e_80936, D9_80931)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t182473, NM(644), SITE(119983), t182474, uint32_t(3)); }); });
}
} }
{ double i_80948 = 0.0;
for (; (i_80948 < 12.0); (i_80948 = (i_80948 + 1.0))) {
{
double u_80949 = std::sin(((i_80948 * M_PI) / 6.0)); double v_80950 = std::cos(((i_80948 * M_PI) / 6.0)); double w_80951 = (truthy(Jmod(i_80948, 3.0)) ? 0.028 : 0.055); double r0_80952 = (truthy(Jmod(i_80948, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t182478 = K_80925; ({ const Value t182479[] = {listed({({ double t182480 = (((u_80949 * r0_80952) - (v_80950 * w_80951)) * num(R3_80938)); f13405(t182480, (((v_80950 * r0_80952) + (u_80949 * w_80951)) * num(R3_80938)), 0.05, e_80936, D9_80931); }), ({ double t182481 = (((u_80949 * r0_80952) + (v_80950 * w_80951)) * num(R3_80938)); f13405(t182481, (((v_80950 * r0_80952) - (u_80949 * w_80951)) * num(R3_80938)), 0.05, e_80936, D9_80931); }), ({ double t182482 = (((u_80949 * 0.94) + (v_80950 * w_80951)) * num(R3_80938)); f13405(t182482, (((v_80950 * 0.94) - (u_80949 * w_80951)) * num(R3_80938)), 0.05, e_80936, D9_80931); }), ({ double t182483 = (((u_80949 * 0.94) - (v_80950 * w_80951)) * num(R3_80938)); f13405(t182483, (((v_80950 * 0.94) + (u_80949 * w_80951)) * num(R3_80938)), 0.05, e_80936, D9_80931); })}), get(G.C2_3308, NM(203), SITE(119984))}; invoke(t182478, NM(644), SITE(119985), t182479, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t182484 = K_80925; ({ const Value t182485[] = {add(X_80926, Value(9.0)), Value((num(D9_80931) - 0.5)), Value(7.8), made(SHAPE(1947), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t182484, NM(257), SITE(119986), t182485, uint32_t(4)); }); });
}
}
if ((less(s2_80928, Value(0.0), 0) && equal(get(K_80925, NM(115), SITE(119987)), Value(1.0)))) {
{
Value x_80953 = add(X_80926, Value(18.0));
(void)({ const Value t182486 = K_80925; ({ const Value t182487[] = {x_80953, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(1945), {({ const Value t182489 = ({ const Value t182488[] = {Value(7.0)}; call(global(NM(154), SITE(119988)), undefined, t182488, uint32_t(1)); }); ({ const Value t182490[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t182489, NM(161), SITE(119989), t182490, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t182486, NM(1691), SITE(119990), t182487, uint32_t(5)); }); });
(void)({ const Value t182491 = K_80925; ({ const Value t182492[] = {Value((num(x_80953) - 0.3)), add(x_80953, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t182491, NM(82), SITE(119991), t182492, uint32_t(7)); }); });
(void)({ const Value t182493 = K_80925; ({ const Value t182494[] = {TX(8747), add(x_80953, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t182493, NM(1744), SITE(119992), t182494, uint32_t(6)); }); });
(void)({ const Value t182495 = K_80925; ({ const Value t182496[] = {TX(8748), add(x_80953, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t182495, NM(1744), SITE(119993), t182496, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K_80925, NM(283), SITE(119994))) - 400.0)) < 0.5)) {
{
Value Q2_80954 = add(get(K_80925, NM(283), SITE(119995)), Value(2.336));
if (((less(Q2_80954, X_80926, 3) && less(Q2_80954, add(X_80926, Value(34.0)), 0)) && less(near13_80927, Value(0.0), 3))) {
{
(void)({ const Value t182497 = K_80925; ({ const Value t182498[] = {Q2_80954, Value(0.1)}; invoke(t182497, NM(53), SITE(119996), t182498, uint32_t(2)); }); });
for (Walk t182499(listed({Value((-0.19)), Value(0.19)})); t182499.next();) { Value e_80957 = t182499.now();
for (Walk t182500(listed({Value(0.36), Value(0.66)})); t182500.next();) { Value y_80958 = t182500.now();
{
(void)({ const Value t182501 = K_80925; ({ const Value t182502[] = {add(Q2_80954, e_80957), y_80958, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t182501, NM(231), SITE(119997), t182502, uint32_t(5)); }); });
(void)({ const Value t182503 = K_80925; ({ const Value t182504[] = {Value((num(add(Q2_80954, e_80957)) - 0.008)), add(add(Q2_80954, e_80957), Value(0.008)), Value((num(y_80958) - 0.24)), Value((num(y_80958) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t182503, NM(341), SITE(119998), t182504, uint32_t(6)); }); });
}
}
}
Value g_80955 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_80956 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t182505(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t182505.next();) { const Value t182506 = listOf(t182505.now()); Value a2_80959 = element(t182506, 0.0); Value h4_80960 = element(t182506, 1.0);
{
(void)({ const Value t182507 = K_80925; ({ const Value t182508[] = {listed({listed({Value((num(add(Q2_80954, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q2_80954, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q2_80954, Value(0.62)), a2_80959), Value(0.01)), h4_80960, Value((-0.07))}), listed({Value((num(add(add(Q2_80954, Value(0.62)), a2_80959)) - 0.01)), h4_80960, Value((-0.07))})}), g_80955}; invoke(t182507, NM(644), SITE(119999), t182508, uint32_t(2)); }); });
(void)({ const Value t182509 = K_80925; ({ const Value t182510[] = {add(add(Q2_80954, Value(0.62)), a2_80959), add(h4_80960, Value(0.03)), Value(0.042), Value((-0.075)), b_80956}; invoke(t182509, NM(231), SITE(120000), t182510, uint32_t(5)); }); });
(void)({ const Value t182511 = K_80925; ({ const Value t182512[] = {add(add(Q2_80954, Value(0.62)), a2_80959), Value((num(h4_80960) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t182513[] = {g_80955, Value(0.8)}; call(G.dim6_3307, undefined, t182513, uint32_t(2)); })}; invoke(t182511, NM(231), SITE(120001), t182512, uint32_t(5)); }); });
}
}
for (Walk t182514(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t182514.next();) { const Value t182515 = listOf(t182514.now()); Value a2_80961 = element(t182515, 0.0); Value y_80962 = element(t182515, 1.0); Value w_80963 = element(t182515, 2.0);
(void)({ const Value t182516 = K_80925; ({ const Value t182517[] = {listed({listed({add(Q2_80954, Value(0.62)), y_80962, Value((-0.072))}), listed({add(add(Q2_80954, Value(0.62)), a2_80961), add(y_80962, w_80963), Value((-0.072))}), listed({({ Value t182518 = add(Q2_80954, Value(0.62)); add(t182518, Value((num(a2_80961) * 0.7))); }), add(y_80962, Value((num(w_80963) * 0.3))), Value((-0.072))}), listed({add(Q2_80954, Value(0.62)), Value((num(y_80962) - 0.03)), Value((-0.072))})}), g_80955}; invoke(t182516, NM(644), SITE(120002), t182517, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// build 103953
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value K_81024 = c[0]; Value X_81025 = c[1]; Value near13_81026 = c[2]; Value s2_81027 = c[3]; 
Value n3_81028 = get(K_81024, NM(115), SITE(120173));
(void)({ const Value t182811 = K_81024; ({ const Value t182812[] = {add(X_81025, Value(12.0)), Value(3.0)}; invoke(t182811, NM(53), SITE(120174), t182812, uint32_t(2)); }); });
if (less(near13_81026, Value(0.05), 1)) {
(void)({ const Value t182813[] = {K_81024, Value((num(X_81025) - 4.0)), add(X_81025, Value(30.0)), Value(3.0)}; call(G.reeds_3321, undefined, t182813, uint32_t(4)); });
}
(void)({ const Value t182814 = near13_81026; set(K_81024, NM(524), t182814, SITE(120175)); t182814; });
(void)({ const Value t182815 = K_81024; ({ const Value t182816[] = {Value((num(X_81025) - 3.0)), add(X_81025, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t182815, NM(1689), SITE(120176), t182816, uint32_t(4)); }); });
(void)({ const Value t182817 = K_81024; ({ const Value t182818[] = {Value((num(X_81025) - 3.0)), add(X_81025, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t182817, NM(1689), SITE(120177), t182818, uint32_t(5)); }); });
(void)({ const double t182819 = 1.0; set(K_81024, NM(524), Value(t182819), SITE(120178)); t182819; });
Value x_81029 = X_81025;
if (equal(n3_81028, Value((less(s2_81027, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t182820 = K_81024; ({ const Value t182821[] = {add(x_81029, Value(6.0)), Value(8.0)}; invoke(t182820, NM(53), SITE(120179), t182821, uint32_t(2)); }); });
for (Walk t182822(listed({Value(0.6), Value(6.0), Value(11.4)})); t182822.next();) { Value a2_81030 = t182822.now();
for (Walk t182823(listed({Value(8.0), Value(13.0)})); t182823.next();) { Value d_81031 = t182823.now();
(void)({ const Value t182824 = K_81024; ({ const Value t182825[] = {add(x_81029, a2_81030), d_81031, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3308, NM(209), SITE(120180))}; invoke(t182824, NM(460), SITE(120181), t182825, uint32_t(6)); }); });
}
}
(void)({ const Value t182826 = K_81024; ({ const Value t182827[] = {Value((num(x_81029) - 0.6)), add(x_81029, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t182826, NM(418), SITE(120182), t182827, uint32_t(7)); }); });
(void)({ const Value t182828 = K_81024; ({ const Value t182829[] = {Value((num(x_81029) - 0.6)), add(x_81029, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t182830[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim6_3307, undefined, t182830, uint32_t(2)); })}; invoke(t182828, NM(418), SITE(120183), t182829, uint32_t(7)); }); });
{ double i_81032 = 0.0;
for (; (i_81032 < 12.0); (i_81032 = (i_81032 + 1.0))) {
(void)({ const Value t182832 = K_81024; ({ const Value t182833[] = {Value(({ double t182834 = (num(x_81029) - 0.6); (t182834 + (i_81032 * 1.1)); })), Value(({ double t182835 = (num(x_81029) - 0.1); (t182835 + (i_81032 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t182836[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim6_3307, undefined, t182836, uint32_t(2)); })}; invoke(t182832, NM(341), SITE(120184), t182833, uint32_t(6)); }); });
} }
(void)({ const Value t182837 = K_81024; ({ const Value t182838[] = {add(x_81029, Value(1.0)), add(x_81029, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t182839[] = {get(G.C2_3308, NM(621), SITE(120185)), Value(0.9)}; call(G.dim6_3307, undefined, t182839, uint32_t(2)); })}; invoke(t182837, NM(82), SITE(120186), t182838, uint32_t(7)); }); });
{ double i_81033 = 0.0;
for (; (i_81033 < 5.0); (i_81033 = (i_81033 + 1.0))) {
(void)({ const Value t182841 = K_81024; ({ const Value t182842[] = {({ Value t182843 = add(x_81029, Value(1.6)); add(t182843, Value((i_81033 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t182841, NM(1659), SITE(120187), t182842, uint32_t(3)); }); });
} }
(void)({ const Value t182844 = get(K_81024, NM(258), SITE(120188)); ({ const Value t182845[] = {made(SHAPE(1942), {add(x_81029, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t182844, NM(2), SITE(120189), t182845, uint32_t(1)); }); });
(void)({ const Value t182846 = K_81024; ({ const Value t182847[] = {add(x_81029, Value(1.0)), add(x_81029, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3308, NM(257), SITE(120190)), Value(2.0)}; invoke(t182846, NM(341), SITE(120191), t182847, uint32_t(7)); }); });
(void)(x_81029 = add(x_81029, Value(14.0)));
}
}
if (equal(n3_81028, Value((less(s2_81027, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t182848 = K_81024; ({ const Value t182849[] = {add(X_81025, Value(10.0)), Value(13.0)}; invoke(t182848, NM(53), SITE(120192), t182849, uint32_t(2)); }); });
(void)f3821(K_81024, add(X_81025, Value(5.0)), 13.0);
(void)(x_81029 = add(x_81029, Value(14.0)));
}
}
if (equal(n3_81028, Value((less(s2_81027, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t182850 = K_81024; ({ const Value t182851[] = {add(X_81025, Value(4.0)), Value(9.0)}; invoke(t182850, NM(53), SITE(120193), t182851, uint32_t(2)); }); });
for (Walk t182852(listed({Value(0.0), Value(2.4)})); t182852.next();) { Value a2_81034 = t182852.now();
for (Walk t182853(listed({Value(9.0), Value(11.4)})); t182853.next();) { Value d_81035 = t182853.now();
(void)({ const Value t182854 = K_81024; ({ const Value t182855[] = {add(add(X_81025, Value(2.0)), a2_81034), d_81035, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3308, NM(2258), SITE(120194))}; invoke(t182854, NM(460), SITE(120195), t182855, uint32_t(6)); }); });
}
}
(void)({ const Value t182856 = K_81024; ({ const Value t182857[] = {add(X_81025, Value(1.7)), add(X_81025, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t182856, NM(82), SITE(120196), t182857, uint32_t(7)); }); });
(void)(x_81029 = add(x_81029, Value(7.0)));
}
}
while (({ Value t182858 = x_81029; less(t182858, add(X_81025, Value(23.0)), 0); })) {
{
Value q2_81036 = ({ const Value t182859 = K_81024; invoke(t182859, NM(126), SITE(120197), nullptr, uint32_t(0)); });
if (({ Value t182861 = ({ const Value t182860 = K_81024; invoke(t182860, NM(126), SITE(120198), nullptr, uint32_t(0)); }); less(t182861, Value((0.3 + (0.7 * num(near13_81026)))), 1); })) {
{
(void)(x_81029 = add(x_81029, Value(7.0)));
continue;
}
}
if (less(q2_81036, Value(0.4), 0)) {
{
(void)({ const Value t182862 = K_81024; ({ const Value t182863[] = {x_81029, Value(6.4)}; invoke(t182862, NM(53), SITE(120199), t182863, uint32_t(2)); }); });
(void)({ const Value t182864 = K_81024; ({ const Value t182865[] = {x_81029, Value(6.4), ({ const Value t182866 = K_81024; ({ const Value t182867[] = {G.CARS2_3311}; invoke(t182866, NM(919), SITE(120200), t182867, uint32_t(1)); }); }), Value(3.0)}; invoke(t182864, NM(1698), SITE(120201), t182865, uint32_t(4)); }); });
(void)({ const Value t182868 = K_81024; ({ const Value t182869[] = {add(x_81029, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t182868, NM(1659), SITE(120202), t182869, uint32_t(4)); }); });
(void)(x_81029 = add(x_81029, Value(6.4)));
}
} else {
if (less(q2_81036, Value(0.62), 0)) {
{
(void)({ const Value t182870 = K_81024; ({ const Value t182871[] = {x_81029, Value(6.0), Value(3.0), ({ const Value t182872 = K_81024; ({ const Value t182873[] = {listed({get(G.C2_3308, NM(1692), SITE(120203)), get(G.C2_3308, NM(71), SITE(120204)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t182872, NM(919), SITE(120205), t182873, uint32_t(1)); }); }), made(SHAPE(579), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t182870, NM(1691), SITE(120206), t182871, uint32_t(5)); }); });
(void)(x_81029 = add(x_81029, Value(4.0)));
}
} else {
if (less(q2_81036, Value(0.8), 0)) {
{
(void)({ const Value t182874 = K_81024; ({ const Value t182875[] = {x_81029, Value(8.0), ({ const Value t182876 = K_81024; ({ const Value t182877[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t182876, NM(919), SITE(120207), t182877, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t182874, NM(1694), SITE(120208), t182875, uint32_t(5)); }); });
{ double i_81037 = 0.0;
for (; (i_81037 < 4.0); (i_81037 = (i_81037 + 1.0))) {
(void)({ const Value t182879 = K_81024; ({ const Value t182880[] = {({ Value t182881 = add(x_81029, Value(0.5)); add(t182881, Value((i_81037 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t182879, NM(1659), SITE(120209), t182880, uint32_t(4)); }); });
} }
(void)(x_81029 = add(x_81029, Value(6.0)));
}
} else {
{
(void)({ const Value t182882 = K_81024; ({ const Value t182883[] = {x_81029, Value(6.0)}; invoke(t182882, NM(53), SITE(120210), t182883, uint32_t(2)); }); });
(void)({ const Value t182884 = K_81024; ({ const Value t182885[] = {add(x_81029, Value(1.4)), Value(6.0), ({ const Value t182886 = K_81024; ({ const Value t182887[] = {listed({get(G.C2_3308, NM(1097), SITE(120211)), get(G.C2_3308, NM(1692), SITE(120212)), get(G.C2_3308, NM(1539), SITE(120213))})}; invoke(t182886, NM(919), SITE(120214), t182887, uint32_t(1)); }); })}; invoke(t182884, NM(1693), SITE(120215), t182885, uint32_t(3)); }); });
(void)({ const Value t182888 = K_81024; ({ const Value t182889[] = {add(x_81029, Value(0.8)), add(x_81029, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t182888, NM(82), SITE(120216), t182889, uint32_t(7)); }); });
(void)({ const Value t182890 = K_81024; ({ const Value t182891[] = {add(x_81029, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t182890, NM(1659), SITE(120217), t182891, uint32_t(3)); }); });
(void)(x_81029 = add(x_81029, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_81028), 3.0) == 0.0) && less(X_81025, Value(420.0), 0))) {
(void)({ const Value t182892 = K_81024; ({ const Value t182893[] = {Value((num(X_81025) - 2.4)), Value(2.6)}; invoke(t182892, NM(3108), SITE(120218), t182893, uint32_t(2)); }); });
}
if ((Jmod(num(n3_81028), 3.0) == 1.0)) {
(void)({ const Value t182894 = K_81024; ({ const Value t182895[] = {Value((num(X_81025) - 2.5)), Value(3.2), Value(4.6), ({ const Value t182896 = K_81024; ({ const Value t182897[] = {listed({get(G.C2_3308, NM(1692), SITE(120219)), get(G.C2_3308, NM(71), SITE(120220)), get(G.C2_3308, NM(1097), SITE(120221))})}; invoke(t182896, NM(919), SITE(120222), t182897, uint32_t(1)); }); })}; invoke(t182894, NM(3109), SITE(120223), t182895, uint32_t(4)); }); });
}
return undefined;
}
// linesOf 105762
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value w_81536 = c[0]; Value q2_81537 = c[1]; Value side7_81538 = c[2]; 
Value m3_81539 = ({ const Value t184279 = G.LINES2_3397; ({ const Value t184280[] = {w_81536}; invoke(t184279, NM(176), SITE(121059), t184280, uint32_t(1)); }); });
if (!truthy(m3_81539)) {
(void)({ const Value t184281 = G.LINES2_3397; ({ const Value t184282[] = {w_81536, (m3_81539 = construct(global(NM(396), SITE(121060)), nullptr, uint32_t(0)))}; invoke(t184281, NM(179), SITE(121061), t184282, uint32_t(2)); }); });
}
Value id_81540 = add(({ Value t184285 = (({ Value t184283 = get(q2_81537, NM(95), SITE(121062)); !equal(t184283, ({ 0.0; undefined; })); }) ? TX(1891) : TX(1524)); add(t184285, Value(Jround(num(({ const Value t184284 = get(q2_81537, NM(95), SITE(121063)); !t184284.none() ? t184284 : get(q2_81537, NM(77), SITE(121064)); }))))); }), side7_81538);
Box* l_81541 = box(({ const Value t184286 = m3_81539; ({ const Value t184287[] = {id_81540}; invoke(t184286, NM(176), SITE(121065), t184287, uint32_t(1)); }); }));
if (!truthy(l_81541->v)) {
{
Value Q2_81542 = ({ const Value t184288[] = {w_81536, q2_81537, side7_81538}; call(G.place32_2782, undefined, t184288, uint32_t(3)); }); Value mid5_81543 = (({ Value t184290 = get(q2_81537, NM(95), SITE(121069)); !equal(t184290, ({ 0.0; undefined; })); }) ? Value((num(({ Value t184289 = get(q2_81537, NM(95), SITE(121066)); add(t184289, get(q2_81537, NM(96), SITE(121067))); })) / 2.0)) : get(q2_81537, NM(1058), SITE(121068)));
(void)(l_81541->v = made(SHAPE(1969), {Q2_81542, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t184291 = add(mid5_81543, Value(1.0)); f3225(w_81536, Q2_81542, mid5_81543, t184291, Value(function(w13521, "", 2, {Value(reinterpret_cast<uint64_t>(l_81541), 0)}, 2)), undefined); });
if (less(get(m3_81539, NM(177), SITE(121070)), Value(60.0), 1)) {
(void)({ const Value t184292 = m3_81539; invoke(t184292, NM(178), SITE(121071), nullptr, uint32_t(0)); });
}
(void)({ const Value t184293 = m3_81539; ({ const Value t184294[] = {id_81540, l_81541->v}; invoke(t184293, NM(179), SITE(121072), t184294, uint32_t(2)); }); });
}
}
return l_81541->v;
}
// function 106008
Value w13574(const Call& c) { (void)c;     Value f3_81788 = c[0]; 
return Value((-num(get(f3_81788, NM(1665), SITE(121379)))));
}
// function 106388
Value w13662(const Call& c) { (void)c;     Value v_82315 = c[0]; 
return Value((num(v_82315) / 255.0));
}
// tube 106420
Value w13668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82330 = c[0]; Value h4_82331 = c[1]; Value Q2_82332 = c[2]; Value l_82333 = c[3]; const Value t185467 = c[4]; needObject(t185467); Value z_82334 = get(t185467, NM(108), SITE(121763)); Value H6_82335 = get(t185467, NM(200), SITE(121764)); Value a2_82336 = c[5]; Value b_82337 = c[6]; 
const Value t185468 = k_82330; needObject(t185468); Value L3_82338 = get(t185468, NM(171), SITE(121765)); Value F6_82339 = get(t185468, NM(283), SITE(121766)); Value pt_82340 = get(t185468, NM(3137), SITE(121767)); Value band5_82341 = get(t185468, NM(568), SITE(121768)); Value sc_82342 = get(t185468, NM(1146), SITE(121769)); Value fine_82343 = get(t185468, NM(832), SITE(121770)); Value o_82344 = Value(function(w13669, "o", 1, {Q2_82332, z_82334, self}, 2)); Value m3_82345 = ({ const Value t185469 = l_82333; ({ const Value t185470[] = {Value(function(w13670, "", 1, {h4_82331}, 2))}; invoke(t185469, NM(52), SITE(121771), t185470, uint32_t(1)); }); }); Value st4_82346 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at14_82347 = Value(function(w13671, "at14", 3, {pt_82340}, 2));
if (less(lengthOf(m3_82345, SITE(121772)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185471(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_82346}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_82346}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t185471.next();) { const Value t185472 = listOf(t185471.now()); Value e_82353 = element(t185472, 0.0); Value y02_82354 = element(t185472, 1.0); Value y12_82355 = element(t185472, 2.0); Value q2_82356 = element(t185472, 3.0);
(void)({ const Value t185473[] = {m3_82345, Value(function(w13672, "", 1, {o_82344, e_82353}, 2)), add(H6_82335, y02_82354), Value(function(w13673, "", 1, {o_82344, e_82353}, 2)), add(H6_82335, y12_82355), q2_82356, get(self, NM(3143), SITE(121773))}; call(band5_82341, undefined, t185473, uint32_t(7)); });
}
(void)({ const Value t185474[] = {m3_82345, Value(function(w13674, "", 1, {o_82344}, 2)), Value((num(H6_82335) - 0.5)), Value(function(w13675, "", 1, {o_82344}, 2)), Value((num(H6_82335) - 0.5)), ({ const Value t185475[] = {st4_82346, Value(0.5)}; call(G.dim7_3384, undefined, t185475, uint32_t(2)); }), get(self, NM(3143), SITE(121774))}; call(band5_82341, undefined, t185474, uint32_t(7)); });
if (truthy(get(self, NM(857), SITE(121775)))) {
{ double i_82361 = 0.0;
for (; ({ double t185477 = (i_82361 + 1.0); less(Value(t185477), lengthOf(m3_82345, SITE(121776)), 0); }); (i_82361 = (i_82361 + 1.0))) {
{
Value f3_82362 = ({ const Value t185478[] = {element(m3_82345, i_82361)}; call(F6_82339, undefined, t185478, uint32_t(1)); }); Value g_82363 = ({ const Value t185479[] = {element(m3_82345, (i_82361 + 1.0))}; call(F6_82339, undefined, t185479, uint32_t(1)); });
for (Walk t185480(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t185480.next();) { const Value t185481 = listOf(t185480.now()); Value x02_82364 = element(t185481, 0.0); Value y02_82365 = element(t185481, 1.0); Value x12_82366 = element(t185481, 2.0); Value y12_82367 = element(t185481, 3.0);
(void)({ const Value t185482 = self; ({ const Value t185483[] = {({ const Value t185484[] = {f3_82362, add(({ const Value t185485[] = {f3_82362}; call(o_82344, undefined, t185485, uint32_t(1)); }), x02_82364), add(H6_82335, y02_82365)}; call(pt_82340, undefined, t185484, uint32_t(3)); }), ({ const Value t185486[] = {g_82363, add(({ const Value t185487[] = {g_82363}; call(o_82344, undefined, t185487, uint32_t(1)); }), x02_82364), add(H6_82335, y02_82365)}; call(pt_82340, undefined, t185486, uint32_t(3)); }), ({ const Value t185488[] = {g_82363, add(({ const Value t185489[] = {g_82363}; call(o_82344, undefined, t185489, uint32_t(1)); }), x12_82366), add(H6_82335, y12_82367)}; call(pt_82340, undefined, t185488, uint32_t(3)); }), ({ const Value t185490[] = {f3_82362, add(({ const Value t185491[] = {f3_82362}; call(o_82344, undefined, t185491, uint32_t(1)); }), x12_82366), add(H6_82335, y12_82367)}; call(pt_82340, undefined, t185490, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t185482, NM(836), SITE(121777), t185483, uint32_t(6)); }); });
}
}
} }
}
{ double s2_82368 = (std::ceil((num(a2_82336) / 46.0)) * 46.0);
for (; less(Value(s2_82368), b_82337, 0); (void)(s2_82368 = (s2_82368 + 46.0))) {
if ((({ double t185493 = s2_82368; less(Value(t185493), add(get(h4_82331, NM(95), SITE(121778)), Value(14.0)), 1); }) && ({ double t185494 = s2_82368; (t185494 < (num(get(h4_82331, NM(96), SITE(121779))) - 14.0)); }))) {
{
Value p_82369 = ({ const Value t185495[] = {Value(s2_82368)}; call(F6_82339, undefined, t185495, uint32_t(1)); });
(void)({ const Value t185496 = sc_82342; ({ const Value t185497[] = {L3_82338, p_82369, at14_82347, ({ const Value t185498[] = {p_82369}; call(o_82344, undefined, t185498, uint32_t(1)); }), Value((truthy(fine_82343) ? 0.9 : 1.6)), Value(((num(H6_82335) - 0.5) + 0.4)), Value(0.9), st4_82346, Value((-0.4)), get(self, NM(3143), SITE(121780))}; invoke(t185496, NM(882), SITE(121781), t185497, uint32_t(10)); }); });
for (Walk t185499(listed({Value((-1.0)), Value(1.0)})); t185499.next();) { Value e_82370 = t185499.now();
(void)({ const Value t185500 = L3_82338; ({ const Value t185501[] = {({ const Value t185502[] = {p_82369, ({ const Value t185503[] = {p_82369}; call(o_82344, undefined, t185503, uint32_t(1)); }), Value((num(H6_82335) - 4.4))}; call(pt_82340, undefined, t185502, uint32_t(3)); }), ({ const Value t185504[] = {p_82369, ({ Value t185506 = ({ const Value t185505[] = {p_82369}; call(o_82344, undefined, t185505, uint32_t(1)); }); add(t185506, Value((num(e_82370) * 0.5))); }), Value((num(H6_82335) - 4.4))}; call(pt_82340, undefined, t185504, uint32_t(3)); }), ({ const Value t185507[] = {p_82369, ({ Value t185509 = ({ const Value t185508[] = {p_82369}; call(o_82344, undefined, t185508, uint32_t(1)); }); add(t185509, Value((num(e_82370) * 3.4))); }), Value((num(H6_82335) - 0.5))}; call(pt_82340, undefined, t185507, uint32_t(3)); }), ({ const Value t185510[] = {p_82369, ({ Value t185512 = ({ const Value t185511[] = {p_82369}; call(o_82344, undefined, t185511, uint32_t(1)); }); add(t185512, Value((num(e_82370) * 2.4))); }), Value((num(H6_82335) - 0.5))}; call(pt_82340, undefined, t185510, uint32_t(3)); }), ({ const Value t185513[] = {st4_82346, Value(0.8)}; call(G.dim7_3384, undefined, t185513, uint32_t(2)); }), get(self, NM(3143), SITE(121782))}; invoke(t185500, NM(1626), SITE(121783), t185501, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// lanterns 106488
Value w13709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// bridge 106552
Value w13728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82585 = c[0]; Value h4_82586 = c[1]; Value Q2_82587 = c[2]; Value l_82588 = c[3]; const Value t185743 = c[4]; needObject(t185743); Value z_82589 = get(t185743, NM(108), SITE(121941)); Value a2_82590 = c[5]; Value b_82591 = c[6]; 
const Value t185744 = k_82585; needObject(t185744); Value L3_82592 = get(t185744, NM(171), SITE(121942)); Value F6_82593 = get(t185744, NM(283), SITE(121943)); Value pt_82594 = get(t185744, NM(3137), SITE(121944)); Value band5_82595 = get(t185744, NM(568), SITE(121945)); Value sc_82596 = get(t185744, NM(1146), SITE(121946)); Value fine_82597 = get(t185744, NM(832), SITE(121947)); double H6_82598 = 13.0; double S37_82599 = 150.0; Value o_82600 = Value(function(w13729, "o", 1, {Q2_82587, z_82589, self}, 2)); Value st4_82601 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at14_82602 = Value(function(w13730, "at14", 3, {pt_82594}, 2)); Value m3_82603 = ({ const Value t185745 = l_82588; ({ const Value t185746[] = {Value(function(w13731, "", 1, {h4_82586}, 2))}; invoke(t185745, NM(52), SITE(121948), t185746, uint32_t(1)); }); });
if (less(lengthOf(m3_82603, SITE(121949)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185747(listed({Value((-3.4)), Value(3.4)})); t185747.next();) { Value e_82609 = t185747.now();
(void)({ const Value t185748[] = {m3_82603, Value(function(w13732, "", 1, {o_82600, e_82609}, 2)), Value((H6_82598 - 2.0)), Value(function(w13733, "", 1, {o_82600, e_82609}, 2)), Value(H6_82598), st4_82601, get(self, NM(3143), SITE(121950))}; call(band5_82595, undefined, t185748, uint32_t(7)); });
}
(void)({ const Value t185749[] = {m3_82603, Value(function(w13734, "", 1, {o_82600}, 2)), Value((H6_82598 - 2.0)), Value(function(w13735, "", 1, {o_82600}, 2)), Value((H6_82598 - 2.0)), ({ const Value t185750[] = {st4_82601, Value(0.5)}; call(G.dim7_3384, undefined, t185750, uint32_t(2)); }), get(self, NM(3143), SITE(121951))}; call(band5_82595, undefined, t185749, uint32_t(7)); });
{ double s2_82614 = (std::ceil((num(a2_82590) / S37_82599)) * S37_82599);
for (; less(Value(s2_82614), b_82591, 0); (void)(s2_82614 = (s2_82614 + S37_82599))) {
if ((({ double t185752 = s2_82614; less(Value(t185752), add(get(h4_82586, NM(95), SITE(121952)), Value(20.0)), 1); }) && ({ double t185753 = s2_82614; (t185753 < (num(get(h4_82586, NM(96), SITE(121953))) - 20.0)); }))) {
{
Value p_82615 = ({ const Value t185754[] = {Value(s2_82614)}; call(F6_82593, undefined, t185754, uint32_t(1)); });
for (Walk t185755(listed({Value((-3.8)), Value(3.8)})); t185755.next();) { Value e_82616 = t185755.now();
(void)({ const Value t185756 = sc_82596; ({ const Value t185757[] = {L3_82592, p_82615, at14_82602, add(({ const Value t185758[] = {p_82615}; call(o_82600, undefined, t185758, uint32_t(1)); }), e_82616), Value(1.3), Value(48.6), Value(2.0), st4_82601, Value((-2.6)), get(self, NM(3143), SITE(121954))}; invoke(t185756, NM(882), SITE(121955), t185757, uint32_t(10)); }); });
}
(void)({ const Value t185759 = sc_82596; ({ const Value t185760[] = {L3_82592, p_82615, at14_82602, ({ const Value t185761[] = {p_82615}; call(o_82600, undefined, t185761, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_82601, Value(38.0), get(self, NM(3143), SITE(121956))}; invoke(t185759, NM(882), SITE(121957), t185760, uint32_t(10)); }); });
{ double e_82617 = 1.0;
for (; (e_82617 < 8.0); (e_82617 = (e_82617 + 1.0))) {
for (Walk t185763(listed({Value((-1.0)), Value(1.0)})); t185763.next();) { Value d_82618 = t185763.now();
for (Walk t185764(listed({Value((-3.6)), Value(3.6)})); t185764.next();) { Value x_82619 = t185764.now();
{
Value s1_82620 = ({ const Value t185765[] = {Value(({ double t185766 = s2_82614; (t185766 + (((num(d_82618) * e_82617) * S37_82599) * 0.062)); })), add(get(h4_82586, NM(95), SITE(121958)), Value(10.0)), Value((num(get(h4_82586, NM(96), SITE(121959))) - 10.0))}; call(G.clamp4_222, undefined, t185765, uint32_t(3)); }); Value g_82621 = ({ const Value t185767[] = {s1_82620}; call(F6_82593, undefined, t185767, uint32_t(1)); }); double q2_82622 = (truthy(fine_82597) ? 0.09 : 0.2);
(void)({ const Value t185768 = L3_82592; ({ const Value t185769[] = {({ const Value t185770[] = {p_82615, add(({ const Value t185771[] = {p_82615}; call(o_82600, undefined, t185771, uint32_t(1)); }), x_82619), Value((45.0 - (e_82617 * 3.0)))}; call(pt_82594, undefined, t185770, uint32_t(3)); }), ({ const Value t185772[] = {g_82621, add(({ const Value t185773[] = {g_82621}; call(o_82600, undefined, t185773, uint32_t(1)); }), x_82619), Value(H6_82598)}; call(pt_82594, undefined, t185772, uint32_t(3)); }), ({ const Value t185774[] = {g_82621, add(({ const Value t185775[] = {g_82621}; call(o_82600, undefined, t185775, uint32_t(1)); }), x_82619), Value((H6_82598 + (q2_82622 * 2.4)))}; call(pt_82594, undefined, t185774, uint32_t(3)); }), ({ const Value t185776[] = {p_82615, add(({ const Value t185777[] = {p_82615}; call(o_82600, undefined, t185777, uint32_t(1)); }), x_82619), Value(((45.0 - (e_82617 * 3.0)) + (q2_82622 * 2.4)))}; call(pt_82594, undefined, t185776, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3143), SITE(121960))}; invoke(t185768, NM(1626), SITE(121961), t185769, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_82597)) {
{
{ double s2_82623 = (std::ceil((num(a2_82590) / 18.0)) * 18.0);
for (; less(Value(s2_82623), b_82591, 0); (void)(s2_82623 = (s2_82623 + 18.0))) {
if ((({ double t185779 = s2_82623; less(Value(t185779), add(get(h4_82586, NM(95), SITE(121962)), Value(18.0)), 1); }) && ({ double t185780 = s2_82623; (t185780 < (num(get(h4_82586, NM(96), SITE(121963))) - 18.0)); }))) {
{
Value p_82624 = ({ const Value t185781[] = {Value(s2_82623)}; call(F6_82593, undefined, t185781, uint32_t(1)); });
(void)({ const Value t185782 = sc_82596; ({ const Value t185783[] = {L3_82592, p_82624, at14_82602, Value(({ Value t185785 = ({ const Value t185784[] = {p_82624}; call(o_82600, undefined, t185784, uint32_t(1)); }); (num(t185785) - (num(get(Q2_82587, NM(84), SITE(121964))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM18_2683, Value((H6_82598 + 2.6)), Value(2.0)}; invoke(t185782, NM(882), SITE(121965), t185783, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// drop 106673
Value w13749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(122), SITE(122091)))) {
(void)({ const Value t185902 = get(get(self, NM(1302), SITE(122092)), NM(312), SITE(122093)); ({ const Value t185903[] = {get(self, NM(122), SITE(122094))}; invoke(t185902, NM(928), SITE(122095), t185903, uint32_t(1)); }); });
}
(void)({ const Value t185904 = null; set(self, NM(122), t185904, SITE(122096)); t185904; });
return undefined;
}
// put 106846
Value w13765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_82770 = c[0]; 
const Value t186095 = get(self, NM(1302), SITE(122307)); needObject(t186095); Value c2_82771 = get(t186095, NM(128), SITE(122308)); Value c22_82772 = get(t186095, NM(3101), SITE(122309)); Value gl_82773 = get(t186095, NM(312), SITE(122310));
Value n3_82775 = (equal(get(d_82770, NM(262), SITE(122312)), Value(false)) ? Value(0.0) : get(self, NM(115), SITE(122311)));
if (less(n3_82775, Value(0.99), 1)) {
(void)f13766(c2_82771, 1.0, d_82770);
} else {
{
(void)f13766(c2_82771, 0.0, d_82770);
if (less(n3_82775, Value(0.01), 1)) {
{
(void)f13766(c22_82772, 1.0, d_82770);
(void)({ const Value t186096 = c2_82771; ({ const Value t186097[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t186096, NM(1039), SITE(122313), t186097, uint32_t(6)); }); });
(void)({ const Value t186098 = n3_82775; set(c2_82771, NM(45), t186098, SITE(122314)); t186098; });
(void)({ const Value t186099 = c2_82771; ({ const Value t186100[] = {get(c22_82772, NM(1498), SITE(122315)), Value(0.0), Value(0.0)}; invoke(t186099, NM(46), SITE(122316), t186100, uint32_t(3)); }); });
(void)({ const double t186101 = 1.0; set(c2_82771, NM(45), Value(t186101), SITE(122317)); t186101; });
}
}
}
}
if (truthy(({ const Value t186102 = G.GLOWS_3396; ({ const Value t186103[] = {get(d_82770, NM(193), SITE(122318))}; invoke(t186102, NM(210), SITE(122319), t186103, uint32_t(1)); }); }))) {
{
double e_82778 = ({ double t186104 = (4.0 * num(get(d_82770, NM(554), SITE(122320)))); Jmin(t186104, (num(get(d_82770, NM(770), SITE(122321))) * 0.2)); }); double f3_82779 = ({ double t186105 = (4.0 * num(get(d_82770, NM(554), SITE(122322)))); Jmin(t186105, (num(get(d_82770, NM(200), SITE(122323))) * 0.3)); });
(void)({ const Value t186106 = c2_82771; ({ const Value t186107[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t186106, NM(1039), SITE(122324), t186107, uint32_t(6)); }); });
(void)({ const Value t186108 = TX(1869); set(c2_82771, NM(220), t186108, SITE(122325)); t186108; });
Value g_82780 = ({ const Value t186109 = c2_82771; ({ const Value t186110[] = {Value(0.0), Value(0.0), get(d_82770, NM(770), SITE(122326)), Value(0.0)}; invoke(t186109, NM(265), SITE(122327), t186110, uint32_t(4)); }); });
for (Walk t186111(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_82778 / num(get(d_82770, NM(770), SITE(122328))))), Value(1.0)}), listed({Value((1.0 - (e_82778 / num(get(d_82770, NM(770), SITE(122329)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t186111.next();) { const Value t186112 = listOf(t186111.now()); Value u_82782 = element(t186112, 0.0); Value v_82783 = element(t186112, 1.0);
(void)({ const Value t186113 = g_82780; ({ const Value t186114[] = {u_82782, glue({TX(5099), v_82783, TX(21)})}; invoke(t186113, NM(43), SITE(122330), t186114, uint32_t(2)); }); });
}
(void)({ const Value t186115 = g_82780; set(c2_82771, NM(25), t186115, SITE(122331)); t186115; });
(void)({ const Value t186116 = c2_82771; ({ const Value t186117[] = {Value(0.0), Value(0.0), get(d_82770, NM(770), SITE(122332)), get(d_82770, NM(200), SITE(122333))}; invoke(t186116, NM(44), SITE(122334), t186117, uint32_t(4)); }); });
bool up6_82781 = !equal(get(d_82770, NM(56), SITE(122335)), TX(2146));
(void)(g_82780 = ({ const Value t186118 = c2_82771; ({ const Value t186119[] = {Value(0.0), (up6_82781 ? Value(0.0) : get(d_82770, NM(200), SITE(122336))), Value(0.0), (up6_82781 ? get(d_82770, NM(200), SITE(122337)) : Value(0.0))}; invoke(t186118, NM(265), SITE(122338), t186119, uint32_t(4)); }); }));
for (Walk t186120(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_82779 / num(get(d_82770, NM(200), SITE(122339))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t186120.next();) { const Value t186121 = listOf(t186120.now()); Value u_82784 = element(t186121, 0.0); Value v_82785 = element(t186121, 1.0);
(void)({ const Value t186122 = g_82780; ({ const Value t186123[] = {u_82784, glue({TX(5099), v_82785, TX(21)})}; invoke(t186122, NM(43), SITE(122340), t186123, uint32_t(2)); }); });
}
(void)({ const Value t186124 = g_82780; set(c2_82771, NM(25), t186124, SITE(122341)); t186124; });
(void)({ const Value t186125 = c2_82771; ({ const Value t186126[] = {Value(0.0), Value(0.0), get(d_82770, NM(770), SITE(122342)), get(d_82770, NM(200), SITE(122343))}; invoke(t186125, NM(44), SITE(122344), t186126, uint32_t(4)); }); });
}
}
(void)({ const Value t186127 = gl_82773; ({ const Value t186128[] = {get(self, NM(122), SITE(122345)), get(c2_82771, NM(1498), SITE(122346)), get(d_82770, NM(7), SITE(122347)), get(d_82770, NM(8), SITE(122348)), Value(false)}; invoke(t186127, NM(161), SITE(122349), t186128, uint32_t(5)); }); });
return undefined;
}
// left_ 110512
Value w13953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83445 = c[0]; Value z_83446 = c[1]; 
Value h4_83447 = ({ const Value t187477 = self; ({ const Value t187478[] = {X_83445, z_83446, Value((-1.0)), (truthy(({ const bool t187490 = (less(z_83446, Value(57.0), 1) && less(z_83446, Value(83.0), 0)); !t187490 ? Value(t187490) : ({ const Value t187489[] = {get(self, NM(4), SITE(123386)), X_83445}; call(G.ditch_3561, undefined, t187489, uint32_t(2)); }); })) ? Value(({ Value t187486 = ({ const Value t187479 = self; ({ const Value t187480[] = {X_83445, z_83446}; invoke(t187479, NM(3174), SITE(123384), t187480, uint32_t(2)); }); }); Jmin(num(t187486), ({ Value t187485 = ({ const Value t187481[] = {self, X_83445}; call(G.levelOf_3562, undefined, t187481, uint32_t(2)); }); (num(t187485) - ({ double t187484 = (0.9 * num(({ const Value t187482[] = {z_83446, Value(57.0), Value(63.0)}; call(G.ease_225, undefined, t187482, uint32_t(3)); }))); (t187484 * (1.0 - num(({ const Value t187483[] = {z_83446, Value(74.0), Value(83.0)}; call(G.ease_225, undefined, t187483, uint32_t(3)); })))); })); })); })) : ({ const Value t187487 = self; ({ const Value t187488[] = {X_83445, z_83446}; invoke(t187487, NM(3174), SITE(123385), t187488, uint32_t(2)); }); }))}; invoke(t187477, NM(1290), SITE(123387), t187478, uint32_t(4)); }); });
return ((less(z_83446, Value(30.0), 1) && less(z_83446, Value(340.0), 0)) ? ({ Value t187494 = get(self, NM(4), SITE(123388)); double t187495 = (num(z_83446) - num(({ const Value t187491[] = {({ const Value t187492 = get(self, NM(4), SITE(123389)); ({ const Value t187493[] = {X_83445}; invoke(t187492, NM(116), SITE(123390), t187493, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t187491, uint32_t(1)); }))); f3711(t187494, X_83445, Value(t187495), (less(z_83446, Value(230.0), 0) ? f3695(get(self, NM(4), SITE(123391)), X_83445, z_83446, h4_83447) : h4_83447), Value((-1.0))); }) : h4_83447);
}
// lowOf 110550
Value w13961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83472 = c[0]; 
Value M7_83473 = ({ const Value t187551 = self; Value t187550 = get(t187551, NM(1253), SITE(123426)); if (t187550.none()) { t187550 = construct(global(NM(396), SITE(123428)), nullptr, uint32_t(0)); set(t187551, NM(1253), t187550, SITE(123427)); } t187550; });
Value v_83474 = ({ const Value t187552 = M7_83473; ({ const Value t187553[] = {s2_83472}; invoke(t187552, NM(176), SITE(123429), t187553, uint32_t(1)); }); });
if (({ Value t187554 = v_83474; equal(t187554, ({ 0.0; undefined; })); })) {
{
(void)(v_83474 = Value(1000000000.0));
{ double e_83475 = (-2400.0);
for (; (e_83475 <= 6400.0); (void)(e_83475 = (e_83475 + 400.0))) {
(void)(v_83474 = Value(({ Value t187558 = v_83474; Jmin(num(t187558), num(({ const Value t187556 = get(self, NM(4), SITE(123430)); ({ const Value t187557[] = {add(s2_83472, Value(e_83475))}; invoke(t187556, NM(40), SITE(123431), t187557, uint32_t(1)); }); }))); })));
} }
(void)(v_83474 = Value((num(v_83474) - 40.0)));
if (less(get(M7_83473, NM(177), SITE(123432)), Value(600.0), 1)) {
(void)({ const Value t187559 = M7_83473; invoke(t187559, NM(178), SITE(123433), nullptr, uint32_t(0)); });
}
(void)({ const Value t187560 = M7_83473; ({ const Value t187561[] = {s2_83472, v_83474}; invoke(t187560, NM(179), SITE(123434), t187561, uint32_t(2)); }); });
}
}
return v_83474;
}
// signSpot 111058
Value w14067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83969 = c[0]; Value p_83970 = c[1]; Value x02_83971 = c[2]; Value off3_83972 = c[3]; Value out10_83973 = c[4]; 
Value st4_83974 = ({ const bool t188525 = ({ Value t188522 = get(p_83970, NM(1666), SITE(124403)); less(t188522, add(get(p_83970, NM(1678), SITE(124404)), Value(0.3)), 1); }); !t188525 ? Value(t188525) : ({ const Value t188523 = get(out10_83973, NM(74), SITE(124405)); ({ const Value t188524[] = {Value(function(w14068, "", 1, {X_83969}, 2))}; invoke(t188523, NM(355), SITE(124406), t188524, uint32_t(1)); }); }); }); Value a2_83975 = add(get(p_83970, NM(1678), SITE(124407)), Value(0.85)); double b_83976 = (truthy(st4_83974) ? ((({ Value t188527 = ({ const Value t188526[] = {Value((num(X_83969) - num(get(st4_83974, NM(77), SITE(124408)))))}; call(G.slip_679, undefined, t188526, uint32_t(1)); }); (num(t188527) * num(get(G.YARD_1002, NM(771), SITE(124409)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t188528 = st4_83974; !truthy(t188528) ? t188528 : Value(less(Value(b_83976), a2_83975, 1)); })) ? Jmax(num(a2_83975), Jmin(b_83976, (5.1 + Jmax(0.0, ((-num(x02_83971)) - 0.8))))) : (num(add(get(p_83970, NM(1666), SITE(124410)), off3_83972)) - num(x02_83971))));
}
// m3 111096
Value f14078(Value q2_84039, Value e_84037) { Globals& G = *now_; 
return add(add(Value((((-({ double t188806 = ({ double t188805 = G.LANE_229; (t188805 * num(get(get(q2_84039, NM(554), SITE(124577)), NM(115), SITE(124578)))); }); (t188806 + (num(get(get(q2_84039, NM(554), SITE(124579)), NM(1308), SITE(124580))) / 2.0)); })) + 1.85) - 0.0)), e_84037), Value(0.0));
}
// paint 112168
Value w14234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85091 = c[0]; 
Value m3_85092 = ({ const Value t190775 = self; ({ const Value t190776[] = {q2_85091}; invoke(t190775, NM(3209), SITE(126682), t190776, uint32_t(1)); }); });
Value r_85093 = undefined;
do {
(void)(r_85093 = ({ const Value t190777 = m3_85092; invoke(t190777, NM(494), SITE(126683), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_85093, NM(860), SITE(126684))));
return get(r_85093, NM(495), SITE(126685));
}
// function 112471
Value w14250(const Call& c) { (void)c;     Value e_85195 = c[0]; 
return listed({get(e_85195, NM(110), SITE(127187)), get(e_85195, NM(2198), SITE(127188))});
}
// css 112573
Value w14267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85267 = c[0]; Value t191368 = c[1]; if (t191368.undef()) t191368 = Value(1.0); Value a2_85268 = t191368; 
Value w_85269 = (equal(Value(kindOf(q2_85267)), TX(100)) ? element(get(self, NM(135), SITE(127323)), q2_85267) : q2_85267);
if (!truthy(w_85269)) {
throw Thrown{({ const Value t191369[] = {add(TX(8813), q2_85267)}; call(global(NM(1491), SITE(127324)), undefined, t191369, uint32_t(1)); })};
}
Value v_85270 = (truthy(({ const Value t191374 = ({ const Value t191373 = ({ const Value t191372 = get(get(self, NM(112), SITE(127329)), NM(534), SITE(127330)); !truthy(t191372) ? t191372 : Value(!truthy(get(self, NM(314), SITE(127331)))); }); !truthy(t191373) ? t191373 : Value(!equal(w_85269, get(get(self, NM(135), SITE(127332)), NM(6), SITE(127333)))); }); !truthy(t191374) ? t191374 : Value(!((equal(Value(kindOf(q2_85267)), TX(100)) && !equal(q2_85267, TX(45))) && !equal(q2_85267, TX(8814)))); })) ? ({ const Value t191370[] = {w_85269, ({ const Value t191371 = get(get(self, NM(112), SITE(127325)), NM(6), SITE(127326)); truthy(t191371) ? t191371 : get(get(self, NM(135), SITE(127327)), NM(6), SITE(127328)); })}; call(G.ruby_1275, undefined, t191370, uint32_t(2)); }) : w_85269);
return glue({TX(85), ({ const Value t191375 = v_85270; ({ const Value t191376[] = {Value(function(w14268, "", 1, {}, 2))}; invoke(t191375, NM(16), SITE(127334), t191376, uint32_t(1)); }); }), TX(1), a2_85268, TX(21)});
}
// vanface 114753
Value w14383(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85661 = c[0]; Value t192357 = c[1]; if (t192357.undef()) t192357 = Value(88.0); Value W8_85662 = t192357; 
(void)({ Value t192359 = ({ const Value t192358[] = {listed({Value((num(W8_85662) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W8_85662) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W8_85662, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W8_85662) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W8_85662) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3627, undefined, t192358, uint32_t(5)); }); double t192360 = (num(W8_85662) - 18.0); f4565(P14_85661, t192359, Value(76.0), Value(104.0), Value(t192360), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192361 = P14_85661; ({ const Value t192362[] = {TX(1857), ({ const Value t192363[] = {listed({Value((num(W8_85662) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W8_85662, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W8_85662, Value(4.0)), Value(104.0), Value(5.0)}), listed({W8_85662, Value(100.0), Value(3.0)})}; call(G.pp_3627, undefined, t192363, uint32_t(4)); })}; invoke(t192361, NM(257), SITE(127704), t192362, uint32_t(2)); }); });
return undefined;
}
// function 115244
Value w14415(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85742 = c.fn->held_()[0];   
return ({ const Value t193015 = P14_85742; ({ const Value t193016[] = {({ const Value t193017[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3628, undefined, t193017, uint32_t(4)); }), TX(1424), Value(0.34)}; invoke(t193015, NM(181), SITE(127880), t193016, uint32_t(3)); }); });
}
// function 117088
Value w14560(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86061 = c.fn->held_()[0]; const Value O2_86062 = c.fn->held_()[1];   
{ double j_86063 = 0.0;
for (; (j_86063 < 9.0); (j_86063 = (j_86063 + 1.0))) {
{ double i_86064 = (-10.0);
for (; (i_86064 < 11.0); (i_86064 = (i_86064 + 1.0))) {
{
double x_86065 = ({ double t194818 = (i_86064 * 12.0); (t194818 + (double(i32(j_86063) & i32(1.0)) * 6.0)); }); double y_86066 = (294.0 + (j_86063 * 8.4)); double q2_86067 = Jmod((({ double t194819 = (i_86064 * 7.0); (t194819 + (j_86063 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t194820 = P14_86061; ({ const Value t194821[] = {({ const Value t194822[] = {Value(x_86065), Value(y_86066), Value(6.6)}; call(G.ov_3629, undefined, t194822, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_86067)}; invoke(t194820, NM(181), SITE(128404), t194821, uint32_t(2)); }); });
(void)({ const Value t194823 = P14_86061; ({ const Value t194824[] = {({ const Value t194825[] = {Value((x_86065 + 1.4)), Value((y_86066 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3629, undefined, t194825, uint32_t(4)); }), TX(1575), Value(0.16)}; invoke(t194823, NM(181), SITE(128405), t194824, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t194826 = P14_86061; ({ const Value t194827[] = {O2_86062, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t194826, NM(236), SITE(128406), t194827, uint32_t(4)); }); });
return undefined;
}
// lid 117124
Value w14563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86072 = c[0]; 
(void)({ const Value t194855 = P14_86072; ({ const Value t194856[] = {({ const Value t194857[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3628, undefined, t194857, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t194855, NM(181), SITE(128415), t194856, uint32_t(2)); }); });
return undefined;
}
// lid 118430
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86333 = c[0]; 
(void)({ const Value t196494 = P14_86333; ({ const Value t196495[] = {({ const Value t196496[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3628, undefined, t196496, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196494, NM(181), SITE(128960), t196495, uint32_t(3)); }); });
return undefined;
}
// function 121200
Value w14809(const Call& c) { (void)c;   const Value L3_87108 = c.fn->held_()[0]; const Value u_87110 = c.fn->held_()[1]; const Value Q2_87109 = c.fn->held_()[2];  const Value t201685 = listOf(c[0]); Value x_87118 = element(t201685, 0.0); Value y_87119 = element(t201685, 1.0); Value r_87120 = element(t201685, 2.0); Value i_87121 = c[1]; 
(void)({ const Value t201686 = L3_87108; ({ const Value t201687[] = {listed({Value((num(x_87118) - (num(element(element(u_87110, i_87121), 1.0)) * num(r_87120)))), add(y_87119, Value((num(element(element(u_87110, i_87121), 0.0)) * num(r_87120))))})}; invoke(t201686, NM(2), SITE(130719), t201687, uint32_t(1)); }); });
(void)({ const Value t201688 = Q2_87109; ({ const Value t201689[] = {listed({add(x_87118, Value((num(element(element(u_87110, i_87121), 1.0)) * num(r_87120)))), Value((num(y_87119) - (num(element(element(u_87110, i_87121), 0.0)) * num(r_87120))))})}; invoke(t201688, NM(974), SITE(130720), t201689, uint32_t(1)); }); });
return undefined;
}
// draw 121513
Value w14823(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87207 = c[0]; 
Value c2_87208 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_87209 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t202272[] = {P14_87207, Value(3.6)}; call(G.stalks_3796, undefined, t202272, uint32_t(2)); });
for (Walk t202273(listed({Value((-1.0)), Value(1.0)})); t202273.next();) { Value k_87210 = t202273.now();
{
(void)({ const Value t202274[] = {P14_87207, listed({listed({Value((num(k_87210) * 5.0)), Value(0.2)}), listed({Value((num(k_87210) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_87208}; call(G.spoke2_3794, undefined, t202274, uint32_t(5)); });
(void)({ const Value t202275 = P14_87207; ({ const Value t202276[] = {({ const Value t202277[] = {glue({Value((num(k_87210) * 8.4)), TX(10171), Value((num(k_87210) * 13.6)), TX(10172), Value((num(k_87210) * 13.4)), TX(10173), Value((num(k_87210) * 9.2)), TX(10174)})}; call(G.shut_3784, undefined, t202277, uint32_t(1)); }), e_87209}; invoke(t202275, NM(181), SITE(130928), t202276, uint32_t(2)); }); });
}
}
(void)({ const Value t202278[] = {P14_87207, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_87208}; call(G.spoke2_3794, undefined, t202278, uint32_t(5)); });
(void)({ const Value t202279 = P14_87207; ({ const Value t202280[] = {({ const Value t202281[] = {TX(10175)}; call(G.shut_3784, undefined, t202281, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t202279, NM(181), SITE(130929), t202280, uint32_t(3)); }); });
(void)({ const Value t202282[] = {P14_87207, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3793, undefined, t202282, uint32_t(4)); });
(void)({ const Value t202283 = P14_87207; ({ const Value t202284[] = {TX(10176), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t202283, NM(183), SITE(130930), t202284, uint32_t(4)); }); });
(void)({ const Value t202285 = P14_87207; ({ const Value t202286[] = {({ const Value t202287[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3786, undefined, t202287, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t202285, NM(181), SITE(130931), t202286, uint32_t(2)); }); });
(void)({ const Value t202288 = P14_87207; ({ const Value t202289[] = {({ const Value t202290[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3786, undefined, t202290, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t202288, NM(236), SITE(130932), t202289, uint32_t(4)); }); });
(void)({ const Value t202291 = P14_87207; ({ const Value t202292[] = {({ const Value t202293[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3786, undefined, t202293, uint32_t(3)); }), Value(0.9), TX(2549), Value(0.95)}; invoke(t202291, NM(183), SITE(130933), t202292, uint32_t(4)); }); });
(void)({ const Value t202294 = P14_87207; ({ const Value t202295[] = {({ const Value t202296[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3786, undefined, t202296, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t202294, NM(183), SITE(130934), t202295, uint32_t(4)); }); });
(void)({ const Value t202297 = P14_87207; ({ const Value t202298[] = {({ const Value t202299[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3786, undefined, t202299, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t202297, NM(181), SITE(130935), t202298, uint32_t(2)); }); });
(void)({ const Value t202300 = P14_87207; ({ const Value t202301[] = {({ const Value t202302[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3786, undefined, t202302, uint32_t(3)); }), Value(0.4), TX(2549), Value(0.7)}; invoke(t202300, NM(183), SITE(130936), t202301, uint32_t(4)); }); });
return undefined;
}
// dash 124657
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87820 = c[0]; 
(void)({ const Value t208235 = P14_87820; ({ const Value t208236[] = {TX(11360), Value(1.6), TX(1424), Value(1.0)}; invoke(t208235, NM(183), SITE(133030), t208236, uint32_t(4)); }); });
(void)({ const Value t208237 = P14_87820; ({ const Value t208238[] = {TX(11361), Value(0.7), TX(2549), Value(0.95)}; invoke(t208237, NM(183), SITE(133031), t208238, uint32_t(4)); }); });
(void)({ const Value t208239 = P14_87820; ({ const Value t208240[] = {TX(11362), Value(0.7), TX(2549), Value(0.95)}; invoke(t208239, NM(183), SITE(133032), t208240, uint32_t(4)); }); });
(void)({ const Value t208241 = P14_87820; ({ const Value t208242[] = {TX(11363), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t208241, NM(181), SITE(133033), t208242, uint32_t(2)); }); });
(void)({ const Value t208243 = P14_87820; ({ const Value t208244[] = {TX(11364), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t208243, NM(236), SITE(133034), t208244, uint32_t(4)); }); });
(void)({ const Value t208245 = P14_87820; ({ const Value t208246[] = {({ const Value t208247[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3836, undefined, t208247, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t208245, NM(181), SITE(133035), t208246, uint32_t(2)); }); });
(void)({ const Value t208248 = P14_87820; ({ const Value t208249[] = {({ const Value t208250[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3836, undefined, t208250, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t208248, NM(183), SITE(133036), t208249, uint32_t(4)); }); });
(void)({ const Value t208251[] = {P14_87820, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2532)}; call(G.vent4_3861, undefined, t208251, uint32_t(5)); });
(void)({ const Value t208252 = P14_87820; ({ const Value t208253[] = {({ const Value t208254[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_3836, undefined, t208254, uint32_t(5)); }), TX(1424)}; invoke(t208252, NM(181), SITE(133037), t208253, uint32_t(2)); }); });
(void)({ const Value t208255 = listed({listed({TX(45), Value(27.6)}), listed({TX(45), Value(29.2)}), listed({TX(1575), Value(30.8)}), listed({TX(1575), Value(32.4)})}); ({ const Value t208256[] = {Value(function(w14943, "", 2, {P14_87820}, 2))}; invoke(t208255, NM(21), SITE(133038), t208256, uint32_t(1)); }); });
(void)({ const Value t208257 = P14_87820; ({ const Value t208258[] = {({ const Value t208259[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_3836, undefined, t208259, uint32_t(5)); }), TX(1424)}; invoke(t208257, NM(181), SITE(133039), t208258, uint32_t(2)); }); });
(void)({ const Value t208260 = P14_87820; ({ const Value t208261[] = {({ const Value t208262[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_3836, undefined, t208262, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t208260, NM(181), SITE(133040), t208261, uint32_t(2)); }); });
for (Walk t208263(listed({Value(37.8), Value(56.2)})); t208263.next();) { Value x_87825 = t208263.now();
(void)({ const Value t208264 = P14_87820; ({ const Value t208265[] = {({ const Value t208266[] = {x_87825, Value((-26.0)), Value(1.7)}; call(G.ell_3835, undefined, t208266, uint32_t(3)); }), TX(2549)}; invoke(t208264, NM(181), SITE(133041), t208265, uint32_t(2)); }); });
}
Value H6_87821 = TX(11365);
(void)({ const Value t208267 = P14_87820; ({ const Value t208268[] = {H6_87821, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t208267, NM(181), SITE(133042), t208268, uint32_t(2)); }); });
(void)({ const Value t208269 = P14_87820; ({ const Value t208270[] = {H6_87821, Value(0.5), TX(1424), Value(0.8)}; invoke(t208269, NM(183), SITE(133043), t208270, uint32_t(4)); }); });
(void)({ const Value t208271 = P14_87820; ({ const Value t208272[] = {TX(11366), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t208271, NM(181), SITE(133044), t208272, uint32_t(2)); }); });
(void)({ const Value t208273 = P14_87820; ({ const Value t208274[] = {TX(11367)}; invoke(t208273, NM(181), SITE(133045), t208274, uint32_t(1)); }); });
(void)({ const Value t208275 = P14_87820; ({ const Value t208276[] = {TX(11367), TX(1416), Value(0.6)}; invoke(t208275, NM(181), SITE(133046), t208276, uint32_t(3)); }); });
(void)({ const Value t208277 = P14_87820; ({ const Value t208278[] = {TX(11368), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t208277, NM(183), SITE(133047), t208278, uint32_t(4)); }); });
(void)({ const Value t208279[] = {P14_87820, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_3841, undefined, t208279, uint32_t(5)); });
return undefined;
}
// knob 125126
Value w14977(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88017 = c[0]; Value x_88018 = c[1]; Value y_88019 = c[2]; Value r_88020 = c[3]; Value t209053 = c[4]; if (t209053.undef()) t209053 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_88021 = t209053; 
(void)({ const Value t209054 = P14_88017; ({ const Value t209055[] = {({ const Value t209056[] = {x_88018, y_88019, r_88020}; call(G.el_3868, undefined, t209056, uint32_t(3)); }), TX(1424)}; invoke(t209054, NM(181), SITE(133364), t209055, uint32_t(2)); }); });
(void)({ const Value t209057 = P14_88017; ({ const Value t209058[] = {({ const Value t209059[] = {x_88018, y_88019, Value((num(r_88020) * 0.8))}; call(G.el_3868, undefined, t209059, uint32_t(3)); }), col_88021}; invoke(t209057, NM(181), SITE(133365), t209058, uint32_t(2)); }); });
(void)({ const Value t209060 = P14_88017; ({ const Value t209061[] = {glue({TX(1643), x_88018, TX(1), add(y_88019, Value((num(r_88020) * 0.2))), TX(2502), x_88018, TX(1), add(y_88019, Value((num(r_88020) * 0.75)))}), Value((num(r_88020) * 0.18)), TX(2549), Value(0.8)}; invoke(t209060, NM(183), SITE(133366), t209061, uint32_t(4)); }); });
return undefined;
}
// draw 126627
Value w15033(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88345 = c[0]; 
Value s2_88346 = TX(12037);
(void)({ const Value t211675 = P14_88345; ({ const Value t211676[] = {s2_88346, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t211675, NM(96), SITE(134374), t211676, uint32_t(2)); }); });
(void)({ const Value t211677 = P14_88345; ({ const Value t211678[] = {s2_88346, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t211677, NM(1806), SITE(134375), t211678, uint32_t(4)); }); });
(void)({ const Value t211679 = P14_88345; ({ const Value t211680[] = {s2_88346, Value(0.35), TX(1424), Value(0.8)}; invoke(t211679, NM(1805), SITE(134376), t211680, uint32_t(4)); }); });
(void)({ const Value t211681 = P14_88345; ({ const Value t211682[] = {({ const Value t211683[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3867, undefined, t211683, uint32_t(5)); }), TX(1424)}; invoke(t211681, NM(96), SITE(134377), t211682, uint32_t(2)); }); });
(void)({ const Value t211684 = P14_88345; ({ const Value t211685[] = {({ const Value t211686[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3867, undefined, t211686, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t211684, NM(1805), SITE(134378), t211685, uint32_t(4)); }); });
(void)({ const Value t211687 = P14_88345; ({ const Value t211688[] = {TX(12038), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t211687, NM(181), SITE(134379), t211688, uint32_t(2)); }); });
(void)({ const Value t211689 = P14_88345; ({ const Value t211690[] = {TX(12039), TX(1424)}; invoke(t211689, NM(181), SITE(134380), t211690, uint32_t(2)); }); });
Value r_88347 = TX(12040);
(void)({ const Value t211691 = P14_88345; ({ const Value t211692[] = {r_88347, Value(3.5), TX(1424), Value(1.0)}; invoke(t211691, NM(183), SITE(134381), t211692, uint32_t(4)); }); });
(void)({ const Value t211693 = P14_88345; ({ const Value t211694[] = {r_88347, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t211693, NM(183), SITE(134382), t211694, uint32_t(4)); }); });
(void)({ const Value t211695 = P14_88345; ({ const Value t211696[] = {TX(12041), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t211695, NM(183), SITE(134383), t211696, uint32_t(4)); }); });
(void)({ const Value t211697 = P14_88345; ({ const Value t211698[] = {({ const Value t211699[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3868, undefined, t211699, uint32_t(3)); }), TX(1424)}; invoke(t211697, NM(181), SITE(134384), t211698, uint32_t(2)); }); });
(void)({ const Value t211700 = P14_88345; ({ const Value t211701[] = {({ const Value t211702[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3868, undefined, t211702, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t211700, NM(181), SITE(134385), t211701, uint32_t(2)); }); });
(void)({ const Value t211703 = P14_88345; ({ const Value t211704[] = {({ const Value t211705[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3868, undefined, t211705, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t211703, NM(236), SITE(134386), t211704, uint32_t(4)); }); });
(void)({ const Value t211706 = P14_88345; ({ const Value t211707[] = {({ const Value t211708[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3868, undefined, t211708, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t211706, NM(181), SITE(134387), t211707, uint32_t(2)); }); });
(void)({ const Value t211709 = P14_88345; ({ const Value t211710[] = {({ const Value t211711[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3868, undefined, t211711, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211709, NM(183), SITE(134388), t211710, uint32_t(4)); }); });
return undefined;
}
// p 127563
Value f15075(Value r_88630, double t_88631, double c2_88626, double s2_88627) { 
return glue({({ const Value t213281 = Value(((num(r_88630) * c2_88626) - (t_88631 * s2_88627))); ({ const Value t213282[] = {Value(2.0)}; invoke(t213281, NM(174), SITE(135003), t213282, uint32_t(1)); }); }), TX(1), ({ const Value t213283 = Value(((num(r_88630) * s2_88627) + (t_88631 * c2_88626))); ({ const Value t213284[] = {Value(2.0)}; invoke(t213283, NM(174), SITE(135004), t213284, uint32_t(1)); }); })});
}
// rear 130223
Value w15168(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89269 = c[0]; 
Value B12_89270 = ({ const Value t218208[] = {G.E44_3945}; call(G.half2_3782, undefined, t218208, uint32_t(1)); });
(void)({ const Value t218209 = P14_89269; ({ const Value t218210[] = {B12_89270, TX(1446)}; invoke(t218209, NM(181), SITE(136783), t218210, uint32_t(2)); }); });
(void)({ const Value t218211 = P14_89269; ({ const Value t218212[] = {B12_89270, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218211, NM(236), SITE(136784), t218212, uint32_t(4)); }); });
(void)({ const Value t218213 = P14_89269; ({ const Value t218214[] = {({ const Value t218215[] = {TX(13308)}; call(G.run4_3785, undefined, t218215, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t218213, NM(1805), SITE(136785), t218214, uint32_t(4)); }); });
if (!truthy(get(get(P14_89269, NM(112), SITE(136786)), NM(540), SITE(136787)))) {
{
(void)({ const Value t218216 = P14_89269; ({ const Value t218217[] = {({ const Value t218218[] = {TX(13309)}; call(G.half2_3782, undefined, t218218, uint32_t(1)); }), ({ const Value t218219[] = {P14_89269}; call(G.CLOTH7_3950, undefined, t218219, uint32_t(1)); })}; invoke(t218216, NM(181), SITE(136788), t218217, uint32_t(2)); }); });
(void)({ const Value t218220 = P14_89269; ({ const Value t218221[] = {({ const Value t218222[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3786, undefined, t218222, uint32_t(4)); }), G.HELM3_3949}; invoke(t218220, NM(181), SITE(136789), t218221, uint32_t(2)); }); });
(void)({ const Value t218223 = P14_89269; ({ const Value t218224[] = {({ const Value t218225[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3786, undefined, t218225, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218223, NM(236), SITE(136790), t218224, uint32_t(4)); }); });
}
}
(void)({ const Value t218226 = P14_89269; ({ const Value t218227[] = {({ const Value t218228[] = {TX(13310)}; call(G.half2_3782, undefined, t218228, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t218226, NM(181), SITE(136791), t218227, uint32_t(2)); }); });
if (!truthy(get(get(P14_89269, NM(112), SITE(136792)), NM(978), SITE(136793)))) {
{
(void)({ const Value t218229 = P14_89269; ({ const Value t218230[] = {({ const Value t218231[] = {TX(13311)}; call(G.run4_3785, undefined, t218231, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218229, NM(183), SITE(136794), t218230, uint32_t(4)); }); });
(void)({ const Value t218232 = P14_89269; ({ const Value t218233[] = {({ const Value t218234[] = {TX(13312)}; call(G.run4_3785, undefined, t218234, uint32_t(1)); }), Value(0.9), TX(1575), Value(0.75)}; invoke(t218232, NM(183), SITE(136795), t218233, uint32_t(4)); }); });
}
}
(void)({ const Value t218235 = P14_89269; ({ const Value t218236[] = {({ const Value t218237[] = {TX(13313)}; call(G.half2_3782, undefined, t218237, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t218235, NM(181), SITE(136796), t218236, uint32_t(2)); }); });
for (Walk t218238(listed({Value(1.0), Value((-1.0))})); t218238.next();) { Value s2_89273 = t218238.now();
{
Value c2_89274 = ({ const Value t218239[] = {glue({Value((num(s2_89273) * 13.0)), TX(13314), Value((num(s2_89273) * 25.4)), TX(13315), Value((num(s2_89273) * 30.6)), TX(13314), Value((num(s2_89273) * 18.6)), TX(13316)})}; call(G.shut_3784, undefined, t218239, uint32_t(1)); });
(void)({ const Value t218240 = P14_89269; ({ const Value t218241[] = {c2_89274, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t218240, NM(181), SITE(136797), t218241, uint32_t(2)); }); });
(void)({ const Value t218242 = P14_89269; ({ const Value t218243[] = {c2_89274, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218242, NM(236), SITE(136798), t218243, uint32_t(4)); }); });
(void)({ const Value t218244 = P14_89269; ({ const Value t218245[] = {c2_89274, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t218244, NM(183), SITE(136799), t218245, uint32_t(4)); }); });
for (Walk t218246(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t218246.next();) { const Value t218247 = listOf(t218246.now()); Value x_89275 = element(t218247, 0.0); Value y_89276 = element(t218247, 1.0);
(void)({ const Value t218248 = P14_89269; ({ const Value t218249[] = {({ const Value t218250[] = {Value((num(s2_89273) * num(x_89275))), y_89276, Value(0.7)}; call(G.ov2_3786, undefined, t218250, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t218248, NM(181), SITE(136800), t218249, uint32_t(2)); }); });
}
(void)({ const Value t218251 = P14_89269; ({ const Value t218252[] = {({ const Value t218253[] = {Value((num(s2_89273) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3786, undefined, t218253, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t218251, NM(181), SITE(136801), t218252, uint32_t(2)); }); });
(void)({ const Value t218254 = P14_89269; ({ const Value t218255[] = {({ const Value t218256[] = {Value((num(s2_89273) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_3786, undefined, t218256, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t218254, NM(181), SITE(136802), t218255, uint32_t(2)); }); });
(void)({ const Value t218257 = P14_89269; ({ const Value t218258[] = {({ const Value t218259[] = {Value((num(s2_89273) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3786, undefined, t218259, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t218257, NM(183), SITE(136803), t218258, uint32_t(4)); }); });
(void)({ const Value t218260 = P14_89269; ({ const Value t218261[] = {({ const Value t218262[] = {Value(((num(s2_89273) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_3787, undefined, t218262, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t218260, NM(236), SITE(136804), t218261, uint32_t(4)); }); });
}
}
for (Walk t218263(listed({Value(1.0), Value((-1.0))})); t218263.next();) { Value s2_89277 = t218263.now();
{
(void)({ const Value t218264 = P14_89269; ({ const Value t218265[] = {glue({TX(1643), Value((num(s2_89277) * 34.0)), TX(13317), Value((num(s2_89277) * 43.0)), TX(13318)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t218264, NM(1805), SITE(136805), t218265, uint32_t(4)); }); });
{ double i_89278 = 0.0;
for (; (i_89278 < 7.0); (i_89278 = (i_89278 + 1.0))) {
(void)({ const Value t218267 = P14_89269; ({ const Value t218268[] = {glue({TX(1643), Value((num(s2_89277) * (31.4 + (i_89278 * 1.35)))), TX(1), Value((47.4 - (i_89278 * 3.9))), TX(2502), Value((num(s2_89277) * (39.0 + (i_89278 * 1.35)))), TX(1), Value((49.0 - (i_89278 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t218267, NM(1805), SITE(136806), t218268, uint32_t(4)); }); });
} }
(void)({ const Value t218269[] = {P14_89269, Value((num(s2_89277) * 12.0)), Value(54.0), Value((num(s2_89277) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod_3947, undefined, t218269, uint32_t(6)); });
(void)({ const Value t218270[] = {P14_89269, Value((num(s2_89277) * 15.0)), Value(33.0), Value((num(s2_89277) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod_3947, undefined, t218270, uint32_t(6)); });
(void)({ const Value t218271 = P14_89269; ({ const Value t218272[] = {({ const Value t218273[] = {Value((num(s2_89277) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_3786, undefined, t218273, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218271, NM(96), SITE(136807), t218272, uint32_t(2)); }); });
(void)({ const Value t218274 = P14_89269; ({ const Value t218275[] = {({ const Value t218276[] = {Value((num(s2_89277) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_3786, undefined, t218276, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218274, NM(96), SITE(136808), t218275, uint32_t(2)); }); });
(void)({ const Value t218277[] = {P14_89269, Value((num(s2_89277) * 12.0)), Value(17.0), Value((num(s2_89277) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod_3947, undefined, t218277, uint32_t(6)); });
(void)({ const Value t218278[] = {P14_89269, Value((num(s2_89277) * 14.0)), Value(24.0), Value((num(s2_89277) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod_3947, undefined, t218278, uint32_t(6)); });
(void)({ const Value t218279[] = {P14_89269, Value((num(s2_89277) * 57.0)), Value(53.0), Value((num(s2_89277) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod_3947, undefined, t218279, uint32_t(6)); });
}
}
Value G16_89271 = ({ const Value t218280[] = {TX(13319)}; call(G.half2_3782, undefined, t218280, uint32_t(1)); });
(void)({ const Value t218281 = P14_89269; ({ const Value t218282[] = {G16_89271, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t218281, NM(181), SITE(136809), t218282, uint32_t(2)); }); });
(void)({ const Value t218283 = P14_89269; ({ const Value t218284[] = {G16_89271, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218283, NM(236), SITE(136810), t218284, uint32_t(4)); }); });
(void)({ const Value t218285 = P14_89269; ({ const Value t218286[] = {G16_89271, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.45)})})}; invoke(t218285, NM(1804), SITE(136811), t218286, uint32_t(4)); }); });
(void)({ const Value t218287 = P14_89269; ({ const Value t218288[] = {G16_89271, Value(0.5), TX(1424), Value(0.8)}; invoke(t218287, NM(183), SITE(136812), t218288, uint32_t(4)); }); });
for (Walk t218289(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t218289.next();) { Value x_89279 = t218289.now();
(void)({ const Value t218290 = P14_89269; ({ const Value t218291[] = {glue({TX(1643), x_89279, TX(13320)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t218290, NM(1805), SITE(136813), t218291, uint32_t(4)); }); });
}
for (Walk t218292(listed({Value(23.6), Value(31.0), Value(38.6)})); t218292.next();) { Value y_89280 = t218292.now();
(void)({ const Value t218293 = P14_89269; ({ const Value t218294[] = {glue({TX(13321), y_89280, TX(13322)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t218293, NM(1805), SITE(136814), t218294, uint32_t(4)); }); });
}
for (Walk t218295(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t218295.next();) { const Value t218296 = listOf(t218295.now()); Value x_89281 = element(t218296, 0.0); Value y_89282 = element(t218296, 1.0);
(void)({ const Value t218297 = P14_89269; ({ const Value t218298[] = {({ const Value t218299[] = {x_89281, y_89282, Value(0.9)}; call(G.ov2_3786, undefined, t218299, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t218297, NM(181), SITE(136815), t218298, uint32_t(2)); }); });
}
Value C5_89272 = ({ const Value t218300[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_3787, undefined, t218300, uint32_t(5)); });
(void)({ const Value t218301 = P14_89269; ({ const Value t218302[] = {C5_89272, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t218301, NM(181), SITE(136816), t218302, uint32_t(2)); }); });
(void)({ const Value t218303 = P14_89269; ({ const Value t218304[] = {C5_89272, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1424), Value(0.0)})})}; invoke(t218303, NM(236), SITE(136817), t218304, uint32_t(4)); }); });
(void)({ const Value t218305 = P14_89269; ({ const Value t218306[] = {C5_89272, Value(0.4), TX(1424), Value(0.6)}; invoke(t218305, NM(183), SITE(136818), t218306, uint32_t(4)); }); });
(void)({ const Value t218307 = P14_89269; ({ const Value t218308[] = {TX(13323), Value(1.0), TX(1424), Value(0.85)}; invoke(t218307, NM(1805), SITE(136819), t218308, uint32_t(4)); }); });
(void)({ const Value t218309 = P14_89269; ({ const Value t218310[] = {({ const Value t218311[] = {TX(13324)}; call(G.run4_3785, undefined, t218311, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218309, NM(183), SITE(136820), t218310, uint32_t(4)); }); });
(void)({ const Value t218312 = P14_89269; ({ const Value t218313[] = {({ const Value t218314[] = {TX(13325)}; call(G.run4_3785, undefined, t218314, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218312, NM(183), SITE(136821), t218313, uint32_t(4)); }); });
(void)({ const Value t218315 = P14_89269; ({ const Value t218316[] = {({ const Value t218317[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_3786, undefined, t218317, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218315, NM(181), SITE(136822), t218316, uint32_t(2)); }); });
(void)({ const Value t218318 = P14_89269; ({ const Value t218319[] = {TX(1421), ({ const Value t218320[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_3786, undefined, t218320, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t218318, NM(257), SITE(136823), t218319, uint32_t(3)); }); });
if (!truthy(get(get(P14_89269, NM(112), SITE(136824)), NM(978), SITE(136825)))) {
for (Walk t218321(listed({Value(1.0), Value((-1.0))})); t218321.next();) { Value s2_89283 = t218321.now();
{
(void)({ const Value t218322 = P14_89269; ({ const Value t218323[] = {glue({TX(1643), Value((num(s2_89283) * 14.0)), TX(13326), Value((num(s2_89283) * 24.0)), TX(13327)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218322, NM(1805), SITE(136826), t218323, uint32_t(4)); }); });
(void)({ const Value t218324 = P14_89269; ({ const Value t218325[] = {glue({TX(1643), Value((num(s2_89283) * 13.4)), TX(13328), Value((num(s2_89283) * 23.0)), TX(13327)}), Value(1.4), TX(1575), Value(0.5)}; invoke(t218324, NM(1805), SITE(136827), t218325, uint32_t(4)); }); });
}
}
}
(void)({ const Value t218326 = P14_89269; ({ const Value t218327[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t218326, NM(743), SITE(136828), t218327, uint32_t(3)); }); });
(void)({ const Value t218328 = P14_89269; ({ const Value t218329[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t218328, NM(539), SITE(136829), t218329, uint32_t(3)); }); });
(void)({ const Value t218330 = P14_89269; ({ const Value t218331[] = {({ const Value t218332[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_3787, undefined, t218332, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t218330, NM(1806), SITE(136830), t218331, uint32_t(4)); }); });
{ double y_89284 = 5.0;
for (; (y_89284 < 68.0); (void)(y_89284 = (y_89284 + 4.2))) {
for (Walk t218334(listed({Value(66.0), Value(74.4), Value(82.8)})); t218334.next();) { Value x_89285 = t218334.now();
(void)({ const Value t218335 = P14_89269; ({ const Value t218336[] = {glue({TX(1643), x_89285, TX(1), Value(y_89284), TX(13329)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t218335, NM(1805), SITE(136831), t218336, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 130516
Value w15195(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89452 = c[0]; Value L3_89453 = c[1]; Value X_89454 = c[2]; 
const Value t218799 = listOf(({ const Value t218798[] = {P14_89452, L3_89453, X_89454, made(SHAPE(2086), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_3956, undefined, t218798, uint32_t(4)); })); Value x_89455 = element(t218799, 0.0); Value y_89456 = element(t218799, 1.0);
(void)({ const Value t218800[] = {P14_89452, ({ const Value t218801[] = {Value((num(x_89455) * 0.8)), Value(0.0), Value((num(x_89455) * 0.62)), y_89456}; call(G.between4_3967, undefined, t218801, uint32_t(4)); }), Value(0.0), y_89456, Value(0.05)}; call(G.raise_3959, undefined, t218800, uint32_t(5)); });
(void)({ const Value t218802[] = {P14_89452, ({ const Value t218803[] = {Value((num(x_89455) * 0.8)), Value(0.0), Value((num(x_89455) * 0.62)), y_89456, Value((-2.0))}; call(G.two5_3965, undefined, t218803, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_3958, undefined, t218802, uint32_t(4)); });
(void)({ const Value t218804[] = {P14_89452, ({ const Value t218805[] = {Value((num(x_89455) * 0.86)), Value(0.0), Value((num(x_89455) * 0.68)), y_89456, Value((-2.0))}; call(G.two5_3965, undefined, t218805, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim10_3955, undefined, t218804, uint32_t(4)); });
(void)({ const Value t218806[] = {P14_89452, ({ const Value t218807[] = {Value((num(x_89455) * 1.32)), Value(0.0), Value((num(x_89455) * 1.24)), Value((num(y_89456) - 6.0)), Value(3.0)}; call(G.two5_3965, undefined, t218807, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3958, undefined, t218806, uint32_t(4)); });
(void)({ const Value t218808[] = {P14_89452, Value((num(x_89455) * 1.36)), Value((num(x_89455) * 1.3)), Value(0.0), add(L3_89453, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218808, uint32_t(8)); });
(void)({ const Value t218809[] = {P14_89452, Value((num(x_89455) * 0.34)), Value(3.0)}; call(G.jets_3964, undefined, t218809, uint32_t(3)); });
return undefined;
}
// draw 130627
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89523 = c[0]; Value L3_89524 = c[1]; Value X_89525 = c[2]; 
const Value t218972 = listOf(({ const Value t218971[] = {P14_89523, L3_89524, X_89525, made(SHAPE(2086), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3956, undefined, t218971, uint32_t(4)); })); Value x_89526 = element(t218972, 0.0); Value y_89527 = element(t218972, 1.0);
for (Walk t218973(listed({Value(0.24)})); t218973.next();) { Value s2_89528 = t218973.now();
{
(void)({ const Value t218974[] = {P14_89523, Value((num(x_89526) * num(add(s2_89528, Value(0.32))))), Value((num(x_89526) * num(add(s2_89528, Value(0.26))))), Value((num(y_89527) * 0.22)), Value((num(y_89527) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(2097), {Value(8.0)})}; call(G.swell_3953, undefined, t218974, uint32_t(8)); });
(void)({ const Value t218975[] = {P14_89523, Value((num(x_89526) * num(s2_89528))), Value((num(x_89526) * num(add(s2_89528, Value(0.02))))), Value((num(y_89527) * 0.22)), Value((num(y_89527) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(2097), {Value(8.0)})}; call(G.swell_3953, undefined, t218975, uint32_t(8)); });
if (!truthy(get(get(P14_89523, NM(112), SITE(137010)), NM(381), SITE(137011)))) {
(void)({ const Value t218976 = P14_89523; ({ const Value t218977[] = {glue({TX(1643), ({ const Value t218978[] = {Value((num(x_89526) * num(s2_89528)))}; call(G.N5_3952, undefined, t218978, uint32_t(1)); }), TX(1), ({ const Value t218979[] = {Value((num(y_89527) * 0.22))}; call(G.N5_3952, undefined, t218979, uint32_t(1)); }), TX(2502), ({ const Value t218980[] = {Value((num(x_89526) * num(add(s2_89528, Value(0.32)))))}; call(G.N5_3952, undefined, t218980, uint32_t(1)); }), TX(1), ({ const Value t218981[] = {Value((num(y_89527) * 0.22))}; call(G.N5_3952, undefined, t218981, uint32_t(1)); }), TX(2502), ({ const Value t218982[] = {Value((num(x_89526) * num(add(s2_89528, Value(0.26)))))}; call(G.N5_3952, undefined, t218982, uint32_t(1)); }), TX(1), ({ const Value t218983[] = {Value((num(y_89527) - 10.0))}; call(G.N5_3952, undefined, t218983, uint32_t(1)); }), TX(2502), ({ const Value t218984[] = {Value((num(x_89526) * num(add(s2_89528, Value(0.02)))))}; call(G.N5_3952, undefined, t218984, uint32_t(1)); }), TX(1), ({ const Value t218985[] = {Value((num(y_89527) - 10.0))}; call(G.N5_3952, undefined, t218985, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.16)}; invoke(t218976, NM(96), SITE(137012), t218977, uint32_t(3)); }); });
}
(void)({ const Value t218986[] = {P14_89523, glue({TX(1643), ({ const Value t218987[] = {Value((num(x_89526) * num(add(s2_89528, Value(0.32)))))}; call(G.N5_3952, undefined, t218987, uint32_t(1)); }), TX(1), ({ const Value t218988[] = {Value((num(y_89527) * 0.22))}; call(G.N5_3952, undefined, t218988, uint32_t(1)); }), TX(2502), ({ const Value t218989[] = {Value((num(x_89526) * num(add(s2_89528, Value(0.26)))))}; call(G.N5_3952, undefined, t218989, uint32_t(1)); }), TX(1), ({ const Value t218990[] = {Value((num(y_89527) - 10.0))}; call(G.N5_3952, undefined, t218990, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3958, undefined, t218986, uint32_t(3)); });
}
}
(void)({ const Value t218991[] = {P14_89523, Value(0.0), Value(0.0), Value(0.0), add(L3_89524, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_3954, undefined, t218991, uint32_t(7)); });
if (!truthy(get(get(P14_89523, NM(112), SITE(137013)), NM(381), SITE(137014)))) {
(void)({ const Value t218992 = P14_89523; ({ const Value t218993[] = {glue({TX(13362), ({ const Value t218994[] = {add(y_89527, Value(4.0))}; call(G.N5_3952, undefined, t218994, uint32_t(1)); })}), Value(1.6), TX(1575), Value(0.28)}; invoke(t218992, NM(183), SITE(137015), t218993, uint32_t(4)); }); });
}
return undefined;
}
// draw 130666
Value w15214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89547 = c[0]; Value L3_89548 = c[1]; Value X_89549 = c[2]; 
const Value t219054 = listOf(({ const Value t219053[] = {P14_89547, L3_89548, X_89549, made(SHAPE(2099), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3968, undefined, t219053, uint32_t(4)); })); Value x_89550 = element(t219054, 0.0); Value y_89551 = element(t219054, 1.0);
double a2_89552 = 26.0; double b_89553 = (num(y_89551) * 0.5); double c2_89554 = (num(y_89551) * 0.73);
(void)({ const Value t219055[] = {P14_89547, Value((a2_89552 + 2.0)), Value((a2_89552 + 3.0)), Value((num(y_89551) * 0.02)), Value((num(y_89551) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(2094), {Value((num(y_89551) * 0.4)), Value(14.0)})}; call(G.swell_3953, undefined, t219055, uint32_t(8)); });
if (!truthy(get(get(P14_89547, NM(112), SITE(137023)), NM(381), SITE(137024)))) {
(void)({ const Value t219056[] = {P14_89547, glue({TX(1643), ({ const Value t219057[] = {Value((a2_89552 + 1.0))}; call(G.N5_3952, undefined, t219057, uint32_t(1)); }), TX(1), ({ const Value t219058[] = {Value((num(y_89551) * 0.1))}; call(G.N5_3952, undefined, t219058, uint32_t(1)); }), TX(2502), ({ const Value t219059[] = {Value((a2_89552 + 3.0))}; call(G.N5_3952, undefined, t219059, uint32_t(1)); }), TX(1), ({ const Value t219060[] = {Value((c2_89554 + 2.0))}; call(G.N5_3952, undefined, t219060, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_3958, undefined, t219056, uint32_t(4)); });
}
(void)({ const Value t219061[] = {P14_89547, listed({listed({Value((-a2_89552)), Value(b_89553)}), listed({Value(a2_89552), Value(b_89553)}), listed({Value((a2_89552 + 1.0)), Value(c2_89554)}), listed({Value(((-a2_89552) - 1.0)), Value(c2_89554)})}), made(SHAPE(2100), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_3960, undefined, t219061, uint32_t(3)); });
return undefined;
}
// draw 130674
Value w15215(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89555 = c[0]; Value L3_89556 = c[1]; Value X_89557 = c[2]; 
Value q2_89558 = ({ const Value t219062[] = {Value((num(L3_89556) * 0.5))}; call(X_89557, undefined, t219062, uint32_t(1)); }); double y_89559 = (num(L3_89556) * 0.34);
for (Walk t219063(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t219063.next();) { Value e_89560 = t219063.now();
(void)({ const Value t219064[] = {P14_89555, Value((num(e_89560) * 24.0)), Value(y_89559), Value((y_89559 + (num(L3_89556) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_3961, undefined, t219064, uint32_t(7)); });
}
(void)({ const Value t219065[] = {P14_89555, Value((num(q2_89558) * 0.86)), Value((num(q2_89558) * 0.84)), Value(0.0), add(L3_89556, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219065, uint32_t(8)); });
(void)({ const Value t219066[] = {P14_89555, glue({TX(1643), ({ const Value t219067[] = {Value((num(q2_89558) * 0.74))}; call(G.N5_3952, undefined, t219067, uint32_t(1)); }), TX(8819), ({ const Value t219068[] = {Value((num(q2_89558) * 0.62))}; call(G.N5_3952, undefined, t219068, uint32_t(1)); }), TX(1), ({ const Value t219069[] = {Value((num(L3_89556) - 12.0))}; call(G.N5_3952, undefined, t219069, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3958, undefined, t219066, uint32_t(4)); });
(void)({ const Value t219070[] = {P14_89555, Value((num(q2_89558) * 0.44)), Value((num(q2_89558) * 0.8)), Value((num(L3_89556) * 0.7)), Value((num(L3_89556) * 0.9))}; call(G.lid4_3963, undefined, t219070, uint32_t(5)); });
return undefined;
}
// d 130884
Value f15244(double e_89712, double w_89713, Value k_89714, double o_89715, Value P14_89703, double b_89709, double c2_89710, Value L3_89704, double a2_89708, double y_89706) { Globals& G = *now_; 
return ({ const Value t219428 = P14_89703; ({ const Value t219429[] = {glue({TX(1643), ({ const Value t219430[] = {Value((b_89709 - e_89712))}; call(G.N5_3952, undefined, t219430, uint32_t(1)); }), TX(8820), ({ const Value t219431[] = {Value(((((b_89709 + c2_89710) / 2.0) + 1.0) - e_89712))}; call(G.N5_3952, undefined, t219431, uint32_t(1)); }), TX(1), ({ const Value t219432[] = {Value((num(L3_89704) * 0.45))}; call(G.N5_3952, undefined, t219432, uint32_t(1)); }), TX(197), ({ const Value t219433[] = {Value((c2_89710 - e_89712))}; call(G.N5_3952, undefined, t219433, uint32_t(1)); }), TX(1), ({ const Value t219434[] = {Value(((num(L3_89704) - 36.0) - e_89712))}; call(G.N5_3952, undefined, t219434, uint32_t(1)); }), TX(2502), ({ const Value t219435[] = {Value(((a2_89708 - 1.4) - e_89712))}; call(G.N5_3952, undefined, t219435, uint32_t(1)); }), TX(1), ({ const Value t219436[] = {Value(((num(L3_89704) - 35.0) - e_89712))}; call(G.N5_3952, undefined, t219436, uint32_t(1)); }), TX(2502), ({ const Value t219437[] = {Value(((a2_89708 - 2.0) - e_89712))}; call(G.N5_3952, undefined, t219437, uint32_t(1)); }), TX(1), ({ const Value t219438[] = {Value(((y_89706 - 2.0) - e_89712))}; call(G.N5_3952, undefined, t219438, uint32_t(1)); }), TX(8818), ({ const Value t219439[] = {Value((a2_89708 * 0.5))}; call(G.N5_3952, undefined, t219439, uint32_t(1)); }), TX(1), ({ const Value t219440[] = {Value((y_89706 - e_89712))}; call(G.N5_3952, undefined, t219440, uint32_t(1)); }), TX(2557), ({ const Value t219441[] = {Value((y_89706 - e_89712))}; call(G.N5_3952, undefined, t219441, uint32_t(1)); })}), Value(w_89713), k_89714, Value(o_89715)}; invoke(t219428, NM(1805), SITE(137071), t219429, uint32_t(4)); }); });
}
// function 131959
Value w15396(const Call& c) { (void)c;     Value a2_90246 = c[0]; Value b_90247 = c[1]; 
return Value(({ Value t220680 = (truthy(get(b_90247, NM(122), SITE(138118))) ? Value(({ Value t220678 = get(b_90247, NM(1136), SITE(138115)); (num(t220678) * Jmin(400.0, num(add(get(b_90247, NM(1819), SITE(138116)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_90247, NM(1819), SITE(138117)))); (num(t220680) - num((truthy(get(a2_90246, NM(122), SITE(138122))) ? Value(({ Value t220679 = get(a2_90246, NM(1136), SITE(138119)); (num(t220679) * Jmin(400.0, num(add(get(a2_90246, NM(1819), SITE(138120)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_90246, NM(1819), SITE(138121)))))); }));
}
// function 132102
Value w15414(const Call& c) { (void)c;   const Value f3_90365 = c.fn->held_()[0]; const Value r_90366 = c.fn->held_()[1];  Value i_90395 = c[0]; 
return Value((num(({ Value t220909 = element(f3_90365, i_90395); add(t220909, element(r_90366, i_90395)); })) / 2.0));
}
// P14 132381
Value w15446(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_90579 = num(c.fn->held_()[0]); const double jr_90578 = num(c.fn->held_()[1]);  Value x_90589 = c[0]; 
return listed({({ const Value t221327 = self; ({ const Value t221328[] = {x_90589, Value(jl_90579), Value(0.24)}; invoke(t221327, NM(53), SITE(138603), t221328, uint32_t(3)); }); }), ({ const Value t221329 = self; ({ const Value t221330[] = {x_90589, Value(jl_90579), Value(6.14)}; invoke(t221329, NM(53), SITE(138604), t221330, uint32_t(3)); }); }), ({ const Value t221331 = self; ({ const Value t221332[] = {x_90589, Value(jr_90578), Value(6.14)}; invoke(t221331, NM(53), SITE(138605), t221332, uint32_t(3)); }); }), ({ const Value t221333 = self; ({ const Value t221334[] = {x_90589, Value(jr_90578), Value(0.24)}; invoke(t221333, NM(53), SITE(138606), t221334, uint32_t(3)); }); })});
}
// rolls 133228
Value w15497(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_90996 = c[0]; 
if (({ Value t222592 = get(o_90996, NM(1125), SITE(139750)); !equal(t222592, get(self, NM(123), SITE(139751))); })) {
{
double u_90997 = (less(get(o_90996, NM(114), SITE(139752)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t222599 = ((less(get(self, NM(2413), SITE(139758)), Value(0.0), 1) && (std::fabs(({ Value t222598 = get(o_90996, NM(77), SITE(139759)); (num(t222598) - num(({ const Value t222597 = get(o_90996, NM(98), SITE(139760)); !t222597.none() ? t222597 : get(o_90996, NM(77), SITE(139761)); }))); })) < 3.0)) ? Value(({ double t222595 = (({ Value t222594 = get(o_90996, NM(77), SITE(139753)); (num(t222594) - num(({ const Value t222593 = get(o_90996, NM(98), SITE(139754)); !t222593.none() ? t222593 : get(o_90996, NM(77), SITE(139755)); }))); }) * u_90997); (t222595 / num(get(self, NM(2413), SITE(139756)))); })) : ({ const Value t222596 = get(o_90996, NM(1167), SITE(139757)); truthy(t222596) ? t222596 : Value(0.0); })); set(o_90996, NM(1167), t222599, SITE(139762)); t222599; });
(void)({ const Value t222600 = get(o_90996, NM(77), SITE(139763)); set(o_90996, NM(98), t222600, SITE(139764)); t222600; });
(void)({ const Value t222601 = get(self, NM(123), SITE(139765)); set(o_90996, NM(1125), t222601, SITE(139766)); t222601; });
}
}
return undefined;
}
// function 133259
Value w15499(const Call& c) { (void)c;   const Value st4_91006 = c.fn->held_()[0]; const Value o_90998 = c.fn->held_()[1]; const Value t_90988 = c.fn->held_()[2]; const Value aside6_91003 = c.fn->held_()[3]; const Value own__91005 = c.fn->held_()[4]; const Value l_90989 = c.fn->held_()[5]; const Value s2_90985 = c.fn->held_()[6]; const Value bad_91004 = c.fn->held_()[7];  Value p_91008 = c[0]; Value n3_91009 = c[1]; 
Value q2_91010 = ({ const Value t222603 = element(st4_91006, n3_91009); truthy(t222603) ? t222603 : element(st4_91006, 0.0); }); Value X_91011 = ({ Value t222605 = get(q2_91010, NM(83), SITE(139767)); add(t222605, Value(({ Value t222604 = get(o_90998, NM(114), SITE(139768)); (num(t222604) * num((truthy(get(o_90998, NM(1393), SITE(139770))) ? Value(0.0) : get(p_91008, NM(553), SITE(139769))))); }))); }); Value at14_91012 = ({ const Value t222606 = t_90988; ({ const Value t222607[] = {X_91011, Value(object())}; invoke(t222606, NM(53), SITE(139771), t222607, uint32_t(2)); }); }); Value lat2_91013 = add(aside6_91003, Value((truthy(n3_91009) ? ({ Value t222608 = get(own__91005, NM(534), SITE(139772)); (num(t222608) * num(get(o_90998, NM(114), SITE(139773)))); }) : 0.0)));
(void)({ const Value t222609 = l_90989; ({ const Value t222610[] = {made(SHAPE(2151), {o_90998, p_91008, n3_91009, Value((num(X_91011) - num(s2_90985))), ({ Value t222611 = get(at14_91012, NM(7), SITE(139774)); add(t222611, Value((std::cos(num(get(at14_91012, NM(95), SITE(139775)))) * num(lat2_91013)))); }), ({ Value t222613 = get(q2_91010, NM(182), SITE(139776)); add(t222613, Value(({ double t222612 = (num(X_91011) - num(get(q2_91010, NM(83), SITE(139777)))); (t222612 * std::tan(num(get(q2_91010, NM(95), SITE(139778))))); }))); }), ({ Value t222614 = get(at14_91012, NM(108), SITE(139779)); add(t222614, Value((std::sin(num(get(at14_91012, NM(95), SITE(139780)))) * num(lat2_91013)))); }), ({ Value t222621 = ({ Value t222616 = ({ Value t222615 = get(at14_91012, NM(95), SITE(139781)); add(t222615, Value((less(get(o_90998, NM(114), SITE(139782)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t222616, (truthy(n3_91009) ? get(own__91005, NM(603), SITE(139783)) : get(own__91005, NM(602), SITE(139784)))); }); add(t222621, ({ const Value t222620 = ({ Value t222618; t222618 = ({ const Value t222619 = bad_91004; if (t222619.none()) goto L222617; get(t222619, NM(602), SITE(139785)); }); L222617: t222618; }); truthy(t222620) ? t222620 : Value(0.0); })); }), ({ Value t222628 = ({ double t222623 = ({ Value t222622 = get(q2_91010, NM(95), SITE(139786)); (num(t222622) * num(get(o_90998, NM(114), SITE(139787)))); }); add(Value(t222623), (truthy(n3_91009) ? Value(0.0) : get(own__91005, NM(604), SITE(139788)))); }); add(t222628, ({ const Value t222627 = ({ Value t222625; t222625 = ({ const Value t222626 = bad_91004; if (t222626.none()) goto L222624; get(t222626, NM(169), SITE(139789)); }); L222624: t222625; }); truthy(t222627) ? t222627 : Value(0.0); })); }), ({ double t222634 = ({ Value t222629 = get(own__91005, NM(544), SITE(139790)); (num(t222629) * (truthy(n3_91009) ? 0.6 : 1.0)); }); add(Value(t222634), ({ const Value t222633 = ({ Value t222631; t222631 = ({ const Value t222632 = bad_91004; if (t222632.none()) goto L222630; get(t222632, NM(544), SITE(139791)); }); L222630: t222631; }); truthy(t222633) ? t222633 : Value(0.0); })); })})}; invoke(t222609, NM(2), SITE(139792), t222610, uint32_t(1)); }); });
if (truthy(bad_91004)) {
{
Value e_91014 = ({ const Value t222635 = l_90989; ({ const Value t222636[] = {Value((-1.0))}; invoke(t222635, NM(53), SITE(139793), t222636, uint32_t(1)); }); });
(void)({ const Value t222637 = e_91014; const Value t222639 = get(t222637, NM(8), SITE(139794)); const Value t222640 = add(t222639, get(bad_91004, NM(635), SITE(139795))); set(t222637, NM(8), t222640, SITE(139796)); t222640; });
(void)({ const Value t222643 = ({ const Value t222641 = get(o_90998, NM(1440), SITE(139797)); ({ const Value t222642[] = {p_91008}; invoke(t222641, NM(3310), SITE(139798), t222642, uint32_t(1)); }); }); set(e_91014, NM(3087), t222643, SITE(139799)); t222643; });
}
}
return undefined;
}
// base10 135014
Value w15688(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_92102 = c.fn->held_()[0];  Value u_92115 = c[0]; 
return Value((num(({ const Value t225383 = self; ({ const Value t225384[] = {Value(Jmax(num(uf_92102), num(u_92115)))}; invoke(t225383, NM(13), SITE(142091), t225384, uint32_t(1)); }); })) - 0.7));
}
// crank 135128
Value w15707(const Call& c) { (void)c;     Value D9_92213 = c[0]; Value b_92214 = c[1]; Value h4_92215 = c[2]; Value x_92216 = c[3]; Value y_92217 = c[4]; Value t225569 = c[5]; if (t225569.undef()) t225569 = TX(2549); Value col_92218 = t225569; 
(void)({ const Value t225570 = D9_92213; ({ const Value t225571[] = {({ const Value t225572 = D9_92213; ({ const Value t225573[] = {b_92214, h4_92215, Value(2.4)}; invoke(t225572, NM(15), SITE(142216), t225573, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t225570, NM(181), SITE(142217), t225571, uint32_t(4)); }); });
(void)({ const Value t225574 = D9_92213; ({ const Value t225575[] = {({ const Value t225576 = D9_92213; ({ const Value t225577[] = {b_92214, h4_92215, Value(2.4)}; invoke(t225576, NM(15), SITE(142218), t225577, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t225574, NM(47), SITE(142219), t225575, uint32_t(5)); }); });
(void)({ const Value t225578 = D9_92213; ({ const Value t225579[] = {listed({listed({b_92214, h4_92215}), listed({add(b_92214, x_92216), add(h4_92215, y_92217)})}), Value(1.7), col_92218, Value(1.0), Value(3.0)}; invoke(t225578, NM(183), SITE(142220), t225579, uint32_t(5)); }); });
(void)({ const Value t225580 = D9_92213; ({ const Value t225581[] = {listed({listed({Value((num(b_92214) - 0.3)), h4_92215}), listed({Value((num(add(b_92214, x_92216)) - 0.3)), add(h4_92215, y_92217)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t225580, NM(183), SITE(142221), t225581, uint32_t(5)); }); });
(void)({ const Value t225582 = D9_92213; ({ const Value t225583[] = {({ const Value t225584 = D9_92213; ({ const Value t225585[] = {add(b_92214, x_92216), add(h4_92215, y_92217), Value(2.0)}; invoke(t225584, NM(15), SITE(142222), t225585, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t225582, NM(181), SITE(142223), t225583, uint32_t(4)); }); });
(void)({ const Value t225586 = D9_92213; ({ const Value t225587[] = {({ const Value t225588 = D9_92213; ({ const Value t225589[] = {add(b_92214, x_92216), add(h4_92215, y_92217), Value(2.0)}; invoke(t225588, NM(15), SITE(142224), t225589, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t225586, NM(47), SITE(142225), t225587, uint32_t(5)); }); });
return undefined;
}
// door 135748
Value w15740(const Call& c) { (void)c;     Value D9_92311 = c[0]; 
(void)({ const Value t226292 = D9_92311; ({ const Value t226293[] = {TX(13574), Value(0.5), TX(1424), Value(0.75)}; invoke(t226292, NM(183), SITE(142555), t226293, uint32_t(4)); }); });
(void)({ const Value t226294 = D9_92311; ({ const Value t226295[] = {({ const Value t226296 = D9_92311; ({ const Value t226297[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t226296, NM(82), SITE(142556), t226297, uint32_t(5)); }); }), TX(1424)}; invoke(t226294, NM(181), SITE(142557), t226295, uint32_t(2)); }); });
(void)({ const Value t226298 = D9_92311; ({ const Value t226299[] = {TX(13575), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t226298, NM(236), SITE(142558), t226299, uint32_t(3)); }); });
(void)({ const Value t226300 = D9_92311; ({ const Value t226301[] = {({ const Value t226302 = D9_92311; ({ const Value t226303[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t226302, NM(15), SITE(142559), t226303, uint32_t(3)); }); }), TX(1424)}; invoke(t226300, NM(181), SITE(142560), t226301, uint32_t(2)); }); });
(void)({ const Value t226304 = D9_92311; ({ const Value t226305[] = {({ const Value t226306 = D9_92311; ({ const Value t226307[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t226306, NM(15), SITE(142561), t226307, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t226304, NM(47), SITE(142562), t226305, uint32_t(4)); }); });
(void)({ const Value t226308 = D9_92311; ({ const Value t226309[] = {TX(13576), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t226308, NM(181), SITE(142563), t226309, uint32_t(4)); }); });
(void)({ const Value t226310 = D9_92311; ({ const Value t226311[] = {TX(13576), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.1)})}), Value(5.0)}; invoke(t226310, NM(236), SITE(142564), t226311, uint32_t(3)); }); });
(void)({ const Value t226312 = D9_92311; ({ const Value t226313[] = {TX(13577), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t226312, NM(181), SITE(142565), t226313, uint32_t(4)); }); });
(void)({ const Value t226314 = D9_92311; ({ const Value t226315[] = {TX(13578), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t226314, NM(183), SITE(142566), t226315, uint32_t(5)); }); });
(void)({ const Value t226316 = D9_92311; ({ const Value t226317[] = {({ const Value t226318 = D9_92311; ({ const Value t226319[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t226318, NM(15), SITE(142567), t226319, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226316, NM(181), SITE(142568), t226317, uint32_t(2)); }); });
return undefined;
}
// wall3 136551
Value w15789(const Call& c) { (void)c;     Value D9_92471 = c[0]; Value q2_92472 = c[1]; Value P14_92473 = c[2]; Value far7_92474 = c[3]; 
Value m3_92475 = (truthy(far7_92474) ? ({ const Value t227316 = get(q2_92472, NM(3379), SITE(143041)); !t227316.none() ? t227316 : get(q2_92472, NM(1098), SITE(143042)); }) : get(q2_92472, NM(1098), SITE(143043))); Value sail2_92476 = (truthy(far7_92474) ? ({ const Value t227317 = get(q2_92472, NM(3380), SITE(143044)); !t227317.none() ? t227317 : get(q2_92472, NM(3381), SITE(143045)); }) : get(q2_92472, NM(3381), SITE(143046))); Value post2_92477 = (truthy(far7_92474) ? ({ const Value t227318 = get(q2_92472, NM(3382), SITE(143047)); !t227318.none() ? t227318 : get(q2_92472, NM(882), SITE(143048)); }) : get(q2_92472, NM(882), SITE(143049)));
if (truthy(get(q2_92472, NM(276), SITE(143050)))) {
return ({ const Value t227319 = q2_92472; ({ const Value t227320[] = {D9_92471, P14_92473, far7_92474}; invoke(t227319, NM(861), SITE(143051), t227320, uint32_t(3)); }); });
}
(void)({ Value t227322; t227322 = ({ const Value t227323 = q2_92472; const Value t227324 = get(t227323, NM(1316), SITE(143052)); if (t227324.none()) goto L227321; ({ const Value t227325[] = {D9_92471, P14_92473, far7_92474}; call(t227324, t227323, t227325, uint32_t(3)); }); }); L227321: t227322; });
if (truthy(m3_92475)) {
(void)({ const Value t227326 = D9_92471; ({ const Value t227327[] = {m3_92475}; invoke(t227326, NM(1098), SITE(143053), t227327, uint32_t(1)); }); });
}
(void)({ const Value t227328 = D9_92471; ({ const Value t227329[] = {get(q2_92472, NM(173), SITE(143054))}; invoke(t227328, NM(364), SITE(143055), t227329, uint32_t(1)); }); });
Value c2_92478 = get(P14_92473, NM(128), SITE(143056));
(void)({ const Value t227330 = c2_92478; invoke(t227330, NM(31), SITE(143057), nullptr, uint32_t(0)); });
(void)({ const Value t227331 = c2_92478; ({ const Value t227332[] = {({ const Value t227333[] = {get(D9_92471, NM(537), SITE(143058))}; construct(global(NM(369), SITE(143059)), t227333, uint32_t(1)); })}; invoke(t227331, NM(290), SITE(143060), t227332, uint32_t(1)); }); });
if (truthy(get(q2_92472, NM(544), SITE(143061)))) {
(void)({ const Value t227334 = D9_92471; ({ Arr* t227335 = array(1); spread(t227335, get(q2_92472, NM(544), SITE(143062))); const Value t227335r = invoke(t227334, NM(544), SITE(143063), t227335->a, uint32_t(t227335->n)); keep(t227335); t227335r; }); });
}
(void)({ Value t227337; t227337 = ({ const Value t227338 = q2_92472; const Value t227339 = get(t227338, NM(861), SITE(143064)); if (t227339.none()) goto L227336; ({ const Value t227340[] = {D9_92471, P14_92473, far7_92474}; call(t227339, t227338, t227340, uint32_t(3)); }); }); L227336: t227337; });
(void)({ const Value t227341 = P14_92473; ({ const Value t227342[] = {get(D9_92471, NM(537), SITE(143065)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1424), Value(1.0)}), listed({Value(0.45), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t227341, NM(236), SITE(143066), t227342, uint32_t(4)); }); });
(void)({ const Value t227343 = c2_92478; invoke(t227343, NM(38), SITE(143067), nullptr, uint32_t(0)); });
(void)({ const Value t227344 = D9_92471; ({ const Value t227345[] = {get(q2_92472, NM(3383), SITE(143068))}; invoke(t227344, NM(3383), SITE(143069), t227345, uint32_t(1)); }); });
(void)({ const Value t227346 = D9_92471; ({ const Value t227347[] = {get(q2_92472, NM(303), SITE(143070))}; invoke(t227346, NM(303), SITE(143071), t227347, uint32_t(1)); }); });
if (truthy(get(D9_92471, NM(276), SITE(143072)))) {
return ({ Value t227349; t227349 = ({ const Value t227350 = q2_92472; const Value t227351 = get(t227350, NM(1328), SITE(143073)); if (t227351.none()) goto L227348; ({ const Value t227352[] = {D9_92471, P14_92473, far7_92474}; call(t227351, t227350, t227352, uint32_t(3)); }); }); L227348: t227349; });
}
if (truthy(post2_92477)) {
(void)({ const Value t227353 = D9_92471; ({ Arr* t227354 = array(1); spread(t227354, post2_92477); const Value t227354r = invoke(t227353, NM(882), SITE(143074), t227354->a, uint32_t(t227354->n)); keep(t227354); t227354r; }); });
}
if (truthy(sail2_92476)) {
(void)({ const Value t227355 = D9_92471; ({ Arr* t227356 = array(1); spread(t227356, sail2_92476); const Value t227356r = invoke(t227355, NM(3381), SITE(143075), t227356->a, uint32_t(t227356->n)); keep(t227356); t227356r; }); });
}
(void)({ const Value t227357 = D9_92471; invoke(t227357, NM(3377), SITE(143076), nullptr, uint32_t(0)); });
(void)({ Value t227359; t227359 = ({ const Value t227360 = q2_92472; const Value t227361 = get(t227360, NM(1328), SITE(143077)); if (t227361.none()) goto L227358; ({ const Value t227362[] = {D9_92471, P14_92473, far7_92474}; call(t227361, t227360, t227362, uint32_t(3)); }); }); L227358: t227359; });
return undefined;
}
// ease8 137380
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value x_92803 = c[0]; Value a2_92804 = c[1]; Value b_92805 = c[2]; 
(void)(x_92803 = ({ const Value t228196[] = {Value(({ double t228197 = (num(x_92803) - num(a2_92804)); (t228197 / (num(b_92805) - num(a2_92804))); }))}; call(G.clamp17_4192, undefined, t228196, uint32_t(1)); }));
return Value(({ double t228199 = ({ Value t228198 = x_92803; (num(t228198) * num(x_92803)); }); (t228199 * (3.0 - (2.0 * num(x_92803)))); }));
}
// run5 138340
Value w15941(const Call& c) { (void)c;     Value x_93119 = c[0]; Value t228883 = c[1]; if (t228883.undef()) t228883 = Value(3.6); Value v_93120 = t228883; 
return made(SHAPE(2189), {TX(62), x_93119, Value(true), v_93120});
}
// seam 139718
Value w16028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93784 = ({ const Value t231204 = get(self, NM(1021), SITE(146286)); truthy(t231204) ? t231204 : G.FILL2_4204; }); double l_93785 = (equal(element(c2_93784, 0.0), TX(1341)) ? (({ double t231215 = ({ double t231211 = (num(({ const Value t231205[] = {({ const Value t231206 = c2_93784; ({ const Value t231207[] = {Value(1.0), Value(3.0)}; invoke(t231206, NM(211), SITE(146288), t231207, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146287)), undefined, t231205, uint32_t(2)); })) * 0.3); (t231211 + (num(({ const Value t231208[] = {({ const Value t231209 = c2_93784; ({ const Value t231210[] = {Value(3.0), Value(5.0)}; invoke(t231209, NM(211), SITE(146290), t231210, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146289)), undefined, t231208, uint32_t(2)); })) * 0.59)); }); (t231215 + (num(({ const Value t231212[] = {({ const Value t231213 = c2_93784; ({ const Value t231214[] = {Value(5.0), Value(7.0)}; invoke(t231213, NM(211), SITE(146292), t231214, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146291)), undefined, t231212, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_93785 < 0.15) ? TX(13750) : TX(2629));
}
// arm 139844
Value w16043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93868 = c[0]; Value ox_93869 = c[1]; Value y_93870 = c[2]; Value k_93871 = c[3]; 
Value f3_93872 = get(self, NM(2857), SITE(146437)); Value q2_93873 = ({ const Value t231391 = self; invoke(t231391, NM(1104), SITE(146438), nullptr, uint32_t(0)); }); Value s2_93874 = get(q2_93873, NM(635), SITE(146439)); Value how_93875 = get(self, NM(2291), SITE(146440));
if (less(s2_93874, Value(0.02), 0)) {
return undefined;
}
Value W8_93876 = (equal(how_93875, TX(1332)) ? null : ({ const Value t231392[] = {get(self, NM(110), SITE(146441)), element(get(self, NM(538), SITE(146442)), 0.0)}; call(G.ownPane_4215, undefined, t231392, uint32_t(2)); })); Value sx_93877 = element(get(self, NM(538), SITE(146443)), 0.0); Value look7_93878 = ({ const Value t231393 = self; invoke(t231393, NM(641), SITE(146444), nullptr, uint32_t(0)); }); Value T4_93879 = ({ const Value t231394 = get(self, NM(284), SITE(146445)); truthy(t231394) ? t231394 : Value(function(w16044, "", 1, {}, 2)); }); Value line8_93880 = ({ const Value t231395 = get(self, NM(2547), SITE(146446)); truthy(t231395) ? t231395 : TX(1550); }); Value cloth4_93881 = ({ const Value t231396[] = {get(look7_93878, NM(161), SITE(146447))}; call(T4_93879, undefined, t231396, uint32_t(1)); }); Value skin3_93882 = ({ const Value t231397[] = {get(look7_93878, NM(133), SITE(146448))}; call(T4_93879, undefined, t231397, uint32_t(1)); }); Value was_93883 = G.Fk_4254;
(void)({ const Value t231398 = x_93868; invoke(t231398, NM(31), SITE(146449), nullptr, uint32_t(0)); });
(void)({ const Value t231400 = ({ const Value t231399 = TX(82); set(x_93868, NM(156), t231399, SITE(146450)); t231399; }); set(x_93868, NM(157), t231400, SITE(146451)); t231400; });
Value a2_93886 = undefined; Value b_93887 = undefined; Box* c2_93888 = box(undefined);
double w_93889 = (num(get(q2_93873, NM(80), SITE(146452))) * 0.12);
if (equal(how_93875, TX(1332))) {
{
Value h4_93900 = ({ const Value t231401 = self; invoke(t231401, NM(550), SITE(146453), nullptr, uint32_t(0)); });
(void)(a2_93886 = listed({Value((num(element(h4_93900, 0.0)) - 0.06)), Value((num(element(h4_93900, 1.0)) - 0.3))}));
(void)(b_93887 = listed({add(element(h4_93900, 0.0), Value(0.1)), ({ const Value t231402[] = {Value((num(element(h4_93900, 1.0)) - 0.34)), add(element(h4_93900, 1.0), Value(0.02)), s2_93874}; call(G.mix13_4207, undefined, t231402, uint32_t(3)); })}));
(void)(c2_93888->v = listed({add(add(element(h4_93900, 0.0), Value(0.12)), Value(w_93889)), ({ const Value t231403[] = {Value((num(element(h4_93900, 1.0)) - 0.3)), ({ Value t231404 = add(element(h4_93900, 1.0), Value(0.29)); add(t231404, get(q2_93873, NM(880), SITE(146454))); }), s2_93874}; call(G.mix13_4207, undefined, t231403, uint32_t(3)); })}));
}
} else {
{
Value v_93901 = ({ const Value t231405[] = {add(sx_93877, Value(0.22)), add(element(W8_93876, 0.0), Value(0.16)), Value((num(element(W8_93876, 2.0)) - 0.16))}; call(G.clamp18_4206, undefined, t231405, uint32_t(3)); }); Value low9_93902 = element(W8_93876, 1.0);
{
(void)({ const Value t231406 = x_93868; invoke(t231406, NM(31), SITE(146455), nullptr, uint32_t(0)); });
(void)({ const Value t231407 = x_93868; invoke(t231407, NM(159), SITE(146456), nullptr, uint32_t(0)); });
(void)({ const Value t231408 = x_93868; ({ const Value t231409[] = {f16045(Value((num(element(W8_93876, 0.0)) - 0.02)), ox_93869, k_93871), Value(f16046(add(element(W8_93876, 3.0), Value(0.02)), y_93870, k_93871)), Value(((({ Value t231410 = element(W8_93876, 2.0); (num(t231410) - num(element(W8_93876, 0.0))); }) + 0.04) * num(k_93871))), Value(({ double t231412 = (((num(element(W8_93876, 3.0)) - num(low9_93902)) + 0.04) * num(k_93871)); (t231412 * num(({ const Value t231411[] = {Value((num(s2_93874) * 1.6))}; call(G.clamp18_4206, undefined, t231411, uint32_t(1)); }))); }))}; invoke(t231408, NM(214), SITE(146457), t231409, uint32_t(4)); }); });
(void)({ const Value t231413 = x_93868; invoke(t231413, NM(290), SITE(146458), nullptr, uint32_t(0)); });
(void)({ const Value t231414 = x_93868; ({ const Value t231415[] = {ox_93869, y_93870}; invoke(t231414, NM(180), SITE(146459), t231415, uint32_t(2)); }); });
(void)({ const Value t231416 = x_93868; ({ const Value t231417[] = {Value((num(k_93871) / 100.0)), Value(((-num(k_93871)) / 100.0))}; invoke(t231416, NM(155), SITE(146460), t231417, uint32_t(2)); }); });
(void)({ const Value t231418 = TX(252); set(x_93868, NM(25), t231418, SITE(146461)); t231418; });
(void)({ const Value t231419 = x_93868; ({ const Value t231420[] = {element(W8_93876, 4.0)}; invoke(t231419, NM(161), SITE(146462), t231420, uint32_t(1)); }); });
(void)({ const Value t231421 = x_93868; invoke(t231421, NM(38), SITE(146463), nullptr, uint32_t(0)); });
}
(void)(a2_93886 = listed({Value((num(v_93901) - 0.2)), add(low9_93902, Value(0.07))}));
(void)(b_93887 = listed({add(v_93901, Value(0.02)), ({ const Value t231422[] = {Value((num(low9_93902) - 0.04)), add(low9_93902, Value(0.1)), s2_93874}; call(G.mix13_4207, undefined, t231422, uint32_t(3)); })}));
(void)(c2_93888->v = listed({add(add(v_93901, Value(0.07)), Value((w_93889 * 0.8))), ({ const Value t231423[] = {Value((num(low9_93902) - 0.02)), ({ Value t231424 = element(b_93887, 1.0); add(t231424, add(Value(0.27), get(q2_93873, NM(880), SITE(146464)))); }), s2_93874}; call(G.mix13_4207, undefined, t231423, uint32_t(3)); })}));
if (less(s2_93874, Value(1.0), 0)) {
{
(void)({ const Value t231425 = x_93868; invoke(t231425, NM(159), SITE(146465), nullptr, uint32_t(0)); });
(void)({ const Value t231426 = x_93868; ({ const Value t231427[] = {f16045(Value((num(element(W8_93876, 0.0)) - 1.0)), ox_93869, k_93871), Value(f16046(add(low9_93902, Value(3.0)), y_93870, k_93871)), Value((5.0 * num(k_93871))), Value((3.0 * num(k_93871)))}; invoke(t231426, NM(214), SITE(146466), t231427, uint32_t(4)); }); });
(void)({ const Value t231428 = x_93868; invoke(t231428, NM(290), SITE(146467), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.Fk_4254 = k_93871);
(void)({ Value t231429 = f16045(element(a2_93886, 0.0), ox_93869, k_93871); double t231430 = f16046(element(a2_93886, 1.0), y_93870, k_93871); Value t231431 = f16045(element(b_93887, 0.0), ox_93869, k_93871); double t231432 = f16046(element(b_93887, 1.0), y_93870, k_93871); Value t231433 = f16045(element(c2_93888->v, 0.0), ox_93869, k_93871); f4709(x_93868, 0.082, t231429, Value(t231430), t231431, Value(t231432), t231433, Value(f16046(element(c2_93888->v, 1.0), y_93870, k_93871)), line8_93880, cloth4_93881); });
double dx_93890 = ({ Value t231434 = element(c2_93888->v, 0.0); (num(t231434) - num(element(b_93887, 0.0))); }); double dy_93891 = ({ Value t231435 = element(c2_93888->v, 1.0); (num(t231435) - num(element(b_93887, 1.0))); }); double l_93892 = ({ const double t231436 = Jhypot(dx_93890, dy_93891); truthy(t231436) ? t231436 : 1.0; }); double ux_93893 = (dx_93890 / l_93892); double uy_93894 = (dy_93891 / l_93892); Value at14_93895 = Value(function(w16047, "at14", 2, {Value(reinterpret_cast<uint64_t>(c2_93888), 0), Value(ux_93893), Value(uy_93894), ox_93869, k_93871, y_93870}, 2));
(void)f16048((less(k_93871, Value(14.0), 0) ? 0.8 : 1.6), line8_93880, k_93871, x_93868, at14_93895, f3_93872);
(void)f16048(0.0, skin3_93882, k_93871, x_93868, at14_93895, f3_93872);
(void)(G.Fk_4254 = was_93883);
(void)({ const Value t231437 = x_93868; invoke(t231437, NM(38), SITE(146468), nullptr, uint32_t(0)); });
return undefined;
}
// paint 141152
Value w16148(const Call& c) { (void)c;     Value v_94600 = c[0]; 
return ({ const Value t233339 = v_94600; ({ const Value t233340[] = {Value(function(w16149, "", 2, {}, 2))}; invoke(t233339, NM(16), SITE(148226), t233340, uint32_t(1)); }); });
}
// read4 141937
Value w16217(const Call& c) { (void)c;     Value k_94933 = c[0]; Value d_94934 = c[1]; 
{ try {
return ({ const Value t234420 = ({ const Value t234416 = global(NM(2598), SITE(149294)); ({ const Value t234417[] = {({ const Value t234418 = global(NM(3538), SITE(149295)); ({ const Value t234419[] = {k_94933}; invoke(t234418, NM(3539), SITE(149296), t234419, uint32_t(1)); }); })}; invoke(t234416, NM(3540), SITE(149297), t234417, uint32_t(1)); }); }); !t234420.none() ? t234420 : d_94934; });
}
 catch (Thrown& t234415) { (void)t234415; 
return d_94934;
} }
}
// now 141965
Value w16229(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234461 = ({ const Value t234459 = get(G.D7_4338, NM(74), SITE(149318)); ({ const Value t234460[] = {Value(function(w16230, "", 1, {}, 2))}; invoke(t234459, NM(355), SITE(149319), t234460, uint32_t(1)); }); }); truthy(t234461) ? t234461 : element(get(G.D7_4338, NM(74), SITE(149320)), 0.0); });
}
// open 142253
Value w16266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95029 = c[0]; 
(void)({ const Value t234695 = i_95029; set(self, NM(110), t234695, SITE(149559)); t234695; });
const Value t234696 = get(self, NM(3526), SITE(149560)); needObject(t234696); Value cars6_95030 = get(t234696, NM(1391), SITE(149561)); Value best2_95031 = get(t234696, NM(2007), SITE(149562));
Value by3_95032 = ({ const Value t234697 = get(get(self, NM(3526), SITE(149563)), NM(1519), SITE(149564)); ({ const Value t234698[] = {TX(13839), TX(2708)}; invoke(t234697, NM(176), SITE(149565), t234698, uint32_t(2)); }); });
(void)({ Value t234714 = get(self, NM(74), SITE(149572)); ({ const Value t234713 = ({ Value t234712 = glue({TX(13847), ({ const Value t234701 = ({ const Value t234699 = G.SORTS_4326; ({ const Value t234700[] = {Value(function(w16267, "", 1, {by3_95032}, 2))}; invoke(t234699, NM(16), SITE(149566), t234700, uint32_t(1)); }); }); ({ const Value t234702[] = {TX(2)}; invoke(t234701, NM(17), SITE(149567), t234702, uint32_t(1)); }); }), TX(2694)}); add(t234712, ({ const Value t234710 = ({ const Value t234708 = f4744(({ const Value t234707 = ({ Value t234704; t234704 = ({ const Value t234705 = get(self, NM(3526), SITE(149568)); const Value t234706 = get(t234705, NM(74), SITE(149569)); if (t234706.none()) goto L234703; call(t234706, t234705, nullptr, uint32_t(0)); }); L234703: t234704; }); truthy(t234707) ? t234707 : cars6_95030; }), by3_95032); ({ const Value t234709[] = {Value(function(w16268, "", 1, {best2_95031, i_95029, self}, 2))}; invoke(t234708, NM(16), SITE(149570), t234709, uint32_t(1)); }); }); ({ const Value t234711[] = {TX(2)}; invoke(t234710, NM(17), SITE(149571), t234711, uint32_t(1)); }); })); }); set(t234714, NM(2351), t234713, SITE(149573)); t234713; }); });
(void)({ const Value t234717 = ({ const Value t234715 = get(self, NM(74), SITE(149574)); ({ const Value t234716[] = {TX(13848)}; invoke(t234715, NM(2372), SITE(149575), t234716, uint32_t(1)); }); }); ({ const Value t234718[] = {Value(function(w16270, "", 1, {i_95029}, 2))}; invoke(t234717, NM(21), SITE(149576), t234718, uint32_t(1)); }); });
(void)({ const Value t234719 = G.U_21; ({ const Value t234720[] = {null, element(cars6_95030, i_95029)}; invoke(t234719, NM(179), SITE(149577), t234720, uint32_t(2)); }); });
(void)({ Value t234722; t234722 = ({ const Value t234725 = ({ const Value t234723 = get(self, NM(74), SITE(149578)); ({ const Value t234724[] = {TX(13849)}; invoke(t234723, NM(2369), SITE(149579), t234724, uint32_t(1)); }); }); if (t234725.none()) goto L234721; ({ const Value t234726[] = {made(SHAPE(2260), {TX(13850), TX(11)})}; invoke(t234725, NM(3557), SITE(149580), t234726, uint32_t(1)); }); }); L234721: t234722; });
Value c2_95033 = element(cars6_95030, i_95029); Value s2_95034 = get(c2_95033, NM(1169), SITE(149581)); Value t_95035 = ({ const Value t234729 = ({ const Value t234727 = get(self, NM(3526), SITE(149582)); ({ const Value t234728[] = {i_95029}; invoke(t234727, NM(3558), SITE(149583), t234728, uint32_t(1)); }); }); set(self, NM(122), t234729, SITE(149584)); t234729; }); Value b_95036 = ({ const Value t234730[] = {i_95029}; call(best2_95031, undefined, t234730, uint32_t(1)); }); bool na_95037 = equal(get(s2_95034, NM(2021), SITE(149585)), TX(3028));
Value open11_95038 = get(get(get(get(self, NM(3526), SITE(149586)), NM(3550), SITE(149587)), NM(2327), SITE(149588)), NM(2117), SITE(149589)); Value fuel2_95039 = get(get(get(get(self, NM(3526), SITE(149590)), NM(3550), SITE(149591)), NM(2327), SITE(149592)), NM(441), SITE(149593));
(void)({ Value t234797 = get(self, NM(82), SITE(149666)); ({ const Value t234796 = glue({TX(13851), ({ const Value t234733 = ({ const Value t234731 = element(G.PAINTS_1257, i_95029); ({ const Value t234732[] = {Value(function(w16272, "", 2, {i_95029}, 2))}; invoke(t234731, NM(16), SITE(149594), t234732, uint32_t(1)); }); }); ({ const Value t234734[] = {TX(2)}; invoke(t234733, NM(17), SITE(149595), t234734, uint32_t(1)); }); }), TX(13852), ({ const Value t234735[] = {get(({ const Value t234736[] = {i_95029}; call(G.worn_1268, undefined, t234736, uint32_t(1)); }), NM(115), SITE(149596))}; call(G.h_4347, undefined, t234735, uint32_t(1)); }), TX(13853), ({ const Value t234737[] = {({ const Value t234738[] = {c2_95033}; call(G.called_4346, undefined, t234738, uint32_t(1)); })}; call(G.h_4347, undefined, t234737, uint32_t(1)); }), TX(13854), ({ const Value t234739[] = {({ const Value t234740[] = {c2_95033}; call(G.called_4346, undefined, t234740, uint32_t(1)); })}; call(G.h_4347, undefined, t234739, uint32_t(1)); }), TX(13855), (truthy(({ const Value t234742[] = {i_95029}; call(G.own6_4345, undefined, t234742, uint32_t(1)); })) ? glue({TX(13856), ({ const Value t234741[] = {get(s2_95034, NM(64), SITE(149597))}; call(G.h_4347, undefined, t234741, uint32_t(1)); }), TX(13857)}) : TX(2)), ({ const Value t234743[] = {get(s2_95034, NM(1832), SITE(149598))}; call(G.h_4347, undefined, t234743, uint32_t(1)); }), TX(2649), (truthy(({ const Value t234744[] = {i_95029}; call(G.has6_4317, undefined, t234744, uint32_t(1)); })) ? TX(13858) : TX(2)), TX(13859), ({ const Value t234745 = G.U_21; ({ const Value t234746[] = {TX(2669), get(c2_95033, NM(1842), SITE(149599))}; invoke(t234745, NM(77), SITE(149600), t234746, uint32_t(2)); }); }), TX(13860), ({ const Value t234747 = G.U_21; ({ const Value t234748[] = {TX(2681), get(s2_95034, NM(2440), SITE(149601))}; invoke(t234747, NM(77), SITE(149602), t234748, uint32_t(2)); }); }), TX(13861), get(({ Value t234749 = G.DIST2_24; element(t234749, get(get(get(self, NM(3526), SITE(149603)), NM(3550), SITE(149604)), NM(1337), SITE(149605))); }), NM(64), SITE(149606)), TX(2701), ({ const Value t234751 = get(({ Value t234750 = get(c2_95033, NM(1337), SITE(149607)); element(t234750, get(get(get(self, NM(3526), SITE(149608)), NM(3550), SITE(149609)), NM(1337), SITE(149610))); }), NM(1861), SITE(149611)); ({ const Value t234752[] = {Value(2.0)}; invoke(t234751, NM(174), SITE(149612), t234752, uint32_t(1)); }); }), TX(13862), (truthy(b_95036) ? add(({ const Value t234753 = get(b_95036, NM(2052), SITE(149613)); ({ const Value t234754[] = {Value(2.0)}; invoke(t234753, NM(174), SITE(149614), t234754, uint32_t(1)); }); }), TX(2683)) : TX(13863)), TX(13864), (truthy(open11_95038) ? TX(2) : glue({TX(13865)})), TX(13866), (na_95037 ? TX(2) : f16271(TX(4902), (equal(get(s2_95034, NM(2021), SITE(149615)), TX(2726)) ? TX(13867) : TX(13868)), 0.6, Value(1.8), 0.01, TX(13869), open11_95038)), TX(13870), f16271(TX(4516), TX(13871), 0.0, Value(0.8), 0.05, TX(13872), open11_95038), TX(13870), f16271(TX(13873), TX(13874), 0.9, Value(1.2), 0.01, TX(13875), open11_95038), TX(13870), (!truthy(fuel2_95039) ? TX(2) : ({ Value t234760 = get(({ const Value t234755[] = {s2_95034}; call(G.tankOf_27, undefined, t234755, uint32_t(1)); }), NM(288), SITE(149616)); f16271(TX(40), TX(13876), 0.1, t234760, 0.1, glue({(!equal(({ const Value t234758 = G.U_21; ({ const Value t234759[] = {TX(4988)}; invoke(t234758, NM(64), SITE(149618), t234759, uint32_t(1)); }); }), TX(1894)) ? glue({TX(13877), (equal(({ const Value t234756 = G.U_21; ({ const Value t234757[] = {TX(2681)}; invoke(t234756, NM(64), SITE(149617), t234757, uint32_t(1)); }); }), TX(8822)) ? TX(13878) : TX(13879))}) : TX(13880)), TX(13881)}), open11_95038); })), TX(13870), f16271(TX(2162), TX(13882), 0.1, Value(0.8), 0.01, TX(13883), open11_95038), TX(13870), (truthy(get(s2_95034, NM(927), SITE(149624))) ? TX(2) : glue({TX(13884), get(f4637(({ const Value t234761 = G.TYRES_4348; ({ const Value t234762[] = {Value(function(w16273, "", 2, {}, 2))}; invoke(t234761, NM(16), SITE(149619), t234762, uint32_t(1)); }); }), undefined), NM(22), SITE(149620)), TX(4798), ({ const Value t234765 = ({ const Value t234763 = G.TYRES_4348; ({ const Value t234764[] = {Value(function(w16274, "", 2, {t_95035, open11_95038}, 2))}; invoke(t234763, NM(16), SITE(149621), t234764, uint32_t(1)); }); }); ({ const Value t234766[] = {TX(2)}; invoke(t234765, NM(17), SITE(149622), t234766, uint32_t(1)); }); }), TX(13885), element(({ Value t234768 = G.TYRES_4348; element(t234768, ({ const Value t234767 = get(t_95035, NM(750), SITE(149623)); truthy(t234767) ? t234767 : Value(0.0); })); }), 1.0), TX(13886), f16271(TX(4531), TX(13887), 0.7, Value(1.5), 0.05, TX(13888), open11_95038)})), TX(13889), (truthy(open11_95038) ? TX(13890) : TX(2)), (truthy(({ const Value t234769 = get(self, NM(3526), SITE(149625)); invoke(t234769, NM(3559), SITE(149626), nullptr, uint32_t(0)); })) ? TX(13891) : TX(2)), TX(13892), f16271(TX(4532), TX(13893), 0.6, Value(1.8), 0.01, TX(13894), open11_95038), ({ const Value t234772 = ({ const Value t234770 = get(s2_95034, NM(1865), SITE(149627)); ({ const Value t234771[] = {Value(function(w16275, "", 2, {open11_95038}, 2))}; invoke(t234770, NM(16), SITE(149628), t234771, uint32_t(1)); }); }); ({ const Value t234773[] = {TX(2)}; invoke(t234772, NM(17), SITE(149629), t234773, uint32_t(1)); }); }), TX(13895), ({ const Value t234774 = G.U_21; ({ const Value t234775[] = {TX(2681), get(s2_95034, NM(2440), SITE(149630))}; invoke(t234774, NM(77), SITE(149631), t234775, uint32_t(2)); }); }), TX(13861), get(({ Value t234776 = G.DIST2_24; element(t234776, get(get(get(self, NM(3526), SITE(149632)), NM(3550), SITE(149633)), NM(1337), SITE(149634))); }), NM(64), SITE(149635)), TX(2701), ({ const Value t234778 = get(({ Value t234777 = get(c2_95033, NM(1337), SITE(149636)); element(t234777, get(get(get(self, NM(3526), SITE(149637)), NM(3550), SITE(149638)), NM(1337), SITE(149639))); }), NM(1861), SITE(149640)); ({ const Value t234779[] = {Value(3.0)}; invoke(t234778, NM(174), SITE(149641), t234779, uint32_t(1)); }); }), TX(13896), ({ const Value t234780 = G.U_21; ({ const Value t234781[] = {get(({ Value t234782 = get(c2_95033, NM(1337), SITE(149642)); element(t234782, get(get(get(self, NM(3526), SITE(149643)), NM(3550), SITE(149644)), NM(1337), SITE(149645))); }), NM(1862), SITE(149646))}; invoke(t234780, NM(167), SITE(149647), t234781, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(149648)), TX(13897), ({ const Value t234783 = get(self, NM(3526), SITE(149649)); invoke(t234783, NM(3560), SITE(149650), nullptr, uint32_t(0)); }), TX(2701), (truthy(b_95036) ? ({ Value t234789 = add(({ Value t234788 = add(({ const Value t234784 = get(b_95036, NM(2052), SITE(149651)); ({ const Value t234785[] = {Value(3.0)}; invoke(t234784, NM(174), SITE(149652), t234785, uint32_t(1)); }); }), TX(13896)); add(t234788, ({ const Value t234786 = G.U_21; ({ const Value t234787[] = {get(b_95036, NM(1862), SITE(149653))}; invoke(t234786, NM(167), SITE(149654), t234787, uint32_t(1)); }); })); }), TX(197)); add(t234789, get(G.U_21, NM(115), SITE(149655))); }) : TX(13863)), TX(13898), ({ const Value t234790 = G.U_21; ({ const Value t234791[] = {TX(2440), get(({ Value t234792 = get(c2_95033, NM(1337), SITE(149656)); element(t234792, get(get(get(self, NM(3526), SITE(149657)), NM(3550), SITE(149658)), NM(1337), SITE(149659))); }), NM(1863), SITE(149660))}; invoke(t234790, NM(77), SITE(149661), t234791, uint32_t(2)); }); }), TX(13899), (truthy(get(c2_95033, NM(2390), SITE(149665))) ? ({ Value t234795 = add(add(TX(13900), ({ const Value t234793 = G.U_21; ({ const Value t234794[] = {get(c2_95033, NM(2390), SITE(149662))}; invoke(t234793, NM(167), SITE(149663), t234794, uint32_t(1)); }); })), TX(197)); add(t234795, get(G.U_21, NM(115), SITE(149664))); }) : TX(203)), TX(13901), f4739(i_95029)}); set(t234797, NM(2351), t234796, SITE(149667)); t234796; }); });
(void)({ const Value t234798 = self; invoke(t234798, NM(84), SITE(149668), nullptr, uint32_t(0)); });
{
Value t2_95061 = ({ const Value t234799 = get(self, NM(82), SITE(149669)); ({ const Value t234800[] = {TX(13842)}; invoke(t234799, NM(2369), SITE(149670), t234800, uint32_t(1)); }); });
Box* was_95062 = box(({ Value t234801 = add(get(t2_95061, NM(3515), SITE(149671)), TX(2489)); add(t234801, get(t2_95061, NM(3561), SITE(149672))); }));
(void)({ Value t234803; t234803 = ({ const Value t234804 = get(self, NM(805), SITE(149673)); if (t234804.none()) goto L234802; invoke(t234804, NM(3562), SITE(149674), nullptr, uint32_t(0)); }); L234802: t234803; });
(void)({ const Value t234806 = ({ const Value t234805[] = {Value(function(w16276, "", 0, {t2_95061, Value(reinterpret_cast<uint64_t>(was_95062), 0), self}, 2))}; construct(global(NM(2459), SITE(149675)), t234805, uint32_t(1)); }); set(self, NM(805), t234806, SITE(149676)); t234806; });
(void)({ const Value t234807 = get(self, NM(805), SITE(149677)); ({ const Value t234808[] = {t2_95061}; invoke(t234807, NM(2460), SITE(149678), t234808, uint32_t(1)); }); });
}
(void)({ const Value t234812 = ({ const Value t234809[] = {({ const Value t234810 = get(self, NM(82), SITE(149679)); ({ const Value t234811[] = {TX(13902)}; invoke(t234810, NM(2369), SITE(149680), t234811, uint32_t(1)); }); })}; construct(G.Curve_85, t234809, uint32_t(1)); }); set(self, NM(481), t234812, SITE(149681)); t234812; });
(void)({ const Value t234816 = ({ const Value t234813[] = {({ const Value t234814 = get(self, NM(82), SITE(149682)); ({ const Value t234815[] = {TX(13903)}; invoke(t234814, NM(2369), SITE(149683), t234815, uint32_t(1)); }); })}; construct(G.Gears_86, t234813, uint32_t(1)); }); set(self, NM(2313), t234816, SITE(149684)); t234816; });
(void)({ Value t234818 = get(get(self, NM(2313), SITE(149685)), NM(77), SITE(149686)); ({ const Value t234817 = Value(function(w16277, "", 0, {self}, 2)); set(t234818, NM(2458), t234817, SITE(149687)); t234817; }); });
(void)({ const Value t234821 = ({ const Value t234819 = get(self, NM(82), SITE(149688)); ({ const Value t234820[] = {TX(13904)}; invoke(t234819, NM(2372), SITE(149689), t234820, uint32_t(1)); }); }); ({ const Value t234822[] = {Value(function(w16278, "", 1, {t_95035, self}, 2))}; invoke(t234821, NM(21), SITE(149690), t234822, uint32_t(1)); }); });
(void)({ Value t234824 = get(self, NM(82), SITE(149691)); ({ const Value t234823 = Value(function(w16280, "", 1, {i_95029, t_95035, self}, 2)); set(t234824, NM(3546), t234823, SITE(149692)); t234823; }); });
(void)({ const Value t234825 = self; invoke(t234825, NM(3551), SITE(149693), nullptr, uint32_t(0)); });
(void)({ const Value t234826 = self; ({ const Value t234827[] = {i_95029, t_95035}; invoke(t234826, NM(1923), SITE(149694), t234827, uint32_t(2)); }); });
return undefined;
}
// function 142298
Value w16279(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_95066 = num(c.fn->held_()[0]); const Value inp_95064 = c.fn->held_()[1]; const Value t_95035 = c.fn->held_()[2]; const Value k_95065 = c.fn->held_()[3];   
if ((g_95066 >= 0.0)) {
(void)({ Value t234874 = get(t_95035, NM(2313), SITE(149745)); ({ const double t234873 = num(get(inp_95064, NM(495), SITE(149744))); put(t234874, Value(g_95066), Value(t234873)); t234873; }); });
} else {
(void)({ const double t234875 = num(get(inp_95064, NM(495), SITE(149746))); put(t_95035, k_95065, Value(t234875)); t234875; });
}
(void)({ const Value t234876 = self; invoke(t234876, NM(31), SITE(149747), nullptr, uint32_t(0)); });
return undefined;
}
// chatter 143252
Value w16350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95266 = c[0]; 
Value n3_95267 = get(self, NM(939), SITE(150680)); Value W8_95268 = get(self, NM(1041), SITE(150681)); Value S37_95269 = get(self, NM(3579), SITE(150682));
if (truthy(({ const Value t235840 = ({ const Value t235839 = ({ const Value t235838 = ({ const bool t235837 = less(get(t_95266, NM(2286), SITE(150683)), Value(0.0), 1); t235837 ? Value(t235837) : lengthOf(get(self, NM(1358), SITE(150684)), SITE(150685)); }); truthy(t235838) ? t235838 : lengthOf(get(self, NM(445), SITE(150686)), SITE(150687)); }); truthy(t235839) ? t235839 : Value(less(get(self, NM(3583), SITE(150688)), Value(0.2), 1)); }); truthy(t235840) ? t235840 : get(self, NM(2138), SITE(150689)); }))) {
{
(void)({ const Value t235841 = add(get(self, NM(122), SITE(150690)), Value(2.0)); set(self, NM(3589), t235841, SITE(150691)); t235841; });
return undefined;
}
}
double step4_95270 = ({ double t235844 = ({ double t235843 = (9.0 + (16.0 * num(({ const Value t235842 = self; invoke(t235842, NM(1269), SITE(150692), nullptr, uint32_t(0)); })))); (t235843 / num(add(Value(0.35), get(self, NM(3578), SITE(150693))))); }); (t235844 * (1.0 + (num(get(n3_95267, NM(3590), SITE(150694))) * 0.55))); });
(void)({ const Value t235845 = add(get(self, NM(122), SITE(150695)), Value(step4_95270)); set(self, NM(3589), t235845, SITE(150696)); t235845; });
if (({ Value t235846 = get(n3_95267, NM(3590), SITE(150697)); less(t235846, Value((2.0 + (5.0 * num(get(self, NM(3578), SITE(150698)))))), 1); })) {
return undefined;
}
if (((((less(W8_95268, Value(0.5), 3) && (({ Value t235847 = get(self, NM(122), SITE(150699)); (num(t235847) - num(get(n3_95267, NM(3591), SITE(150700)))); }) > 55.0)) && !truthy(get(get(n3_95267, NM(2340), SITE(150701)), NM(948), SITE(150702)))) && (({ Value t235848 = get(self, NM(336), SITE(150703)); (num(t235848) - num(get(get(self, NM(2757), SITE(150704)), NM(3588), SITE(150705)))); }) > 3.0)) && less(S37_95269, Value(1.0), 1))) {
{
(void)({ const double t235849 = 1.0; set(get(n3_95267, NM(2340), SITE(150706)), NM(948), Value(t235849), SITE(150707)); t235849; });
(void)({ Value t235851 = get(self, NM(2757), SITE(150709)); ({ const Value t235850 = get(self, NM(336), SITE(150708)); set(t235851, NM(3588), t235850, SITE(150710)); t235850; }); });
({ const Value t235852 = n3_95267; const Value t235854 = get(t235852, NM(3590), SITE(150711)); const double t235855 = (num(t235854) + 1.0); set(t235852, NM(3590), Value(t235855), SITE(150712)); t235855; });
return ({ const Value t235856 = self; ({ const Value t235857[] = {Value(0.0), TX(13985), made(SHAPE(2265), {Value(0.3)})}; invoke(t235856, NM(890), SITE(150713), t235857, uint32_t(3)); }); });
}
}
Value bag2_95271 = listed({TX(13977), TX(13977), TX(731), TX(731), TX(13992), TX(944), TX(513), TX(974)});
if (less(W8_95268, Value(0.3), 1)) {
(void)({ const Value t235858 = bag2_95271; ({ const Value t235859[] = {TX(1220), TX(13974), TX(791)}; invoke(t235858, NM(2), SITE(150714), t235859, uint32_t(3)); }); });
}
if (less(W8_95268, Value(0.6), 1)) {
(void)({ const Value t235860 = bag2_95271; ({ const Value t235861[] = {TX(315), TX(13987), TX(1220)}; invoke(t235860, NM(2), SITE(150715), t235861, uint32_t(3)); }); });
}
({ const Value t235862 = n3_95267; const Value t235864 = get(t235862, NM(3590), SITE(150716)); const double t235865 = (num(t235864) + 1.0); set(t235862, NM(3590), Value(t235865), SITE(150717)); t235865; });
(void)({ const Value t235866 = self; ({ const Value t235867[] = {Value(0.0), element(bag2_95271, double(i32(({ Value t235869 = ({ const Value t235868 = self; invoke(t235868, NM(1269), SITE(150718), nullptr, uint32_t(0)); }); (num(t235869) * num(lengthOf(bag2_95271, SITE(150719)))); })) | i32(0.0))), made(SHAPE(2275), {Value(0.0), Value(true)})}; invoke(t235866, NM(890), SITE(150720), t235867, uint32_t(3)); }); });
return undefined;
}
// drop 143398
Value w16380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95369 = c[0]; Value t236181 = c[1]; if (t236181.undef()) t236181 = Value(0.4); Value s2_95370 = t236181; 
(void)({ const double t236183 = ({ Value t236182 = get(v_95369, NM(504), SITE(151013)); Jmin(num(t236182), num(add(get(self, NM(122), SITE(151014)), s2_95370))); }); set(v_95369, NM(504), Value(t236183), SITE(151015)); t236183; });
(void)({ const Value t236188 = ({ Arr* t236184 = array(2); spread(t236184, ({ const Value t236186 = ({ const Value t236185 = get(self, NM(961), SITE(151016)); truthy(t236185) ? t236185 : Value(array()); }); ({ const Value t236187[] = {Value(function(w16381, "", 1, {v_95369, self}, 2))}; invoke(t236186, NM(52), SITE(151017), t236187, uint32_t(1)); }); })); t236184->push(v_95369); Value{t236184}; }); set(self, NM(961), t236188, SITE(151018)); t236188; });
(void)({ Value t236190; t236190 = ({ const Value t236191 = self; const Value t236192 = get(t236191, NM(1913), SITE(151019)); if (t236192.none()) goto L236189; ({ const Value t236193[] = {made(SHAPE(2282), {get(self, NM(122), SITE(151020)), get(v_95369, NM(49), SITE(151021)), s2_95370})}; call(t236192, t236191, t236193, uint32_t(1)); }); }); L236189: t236190; });
Value g_95371 = get(v_95369, NM(627), SITE(151022));
if (truthy(g_95371)) {
{
Value c2_95374 = get(self, NM(1992), SITE(151023)); Value a2_95375 = get(c2_95374, NM(3625), SITE(151024));
{ try {
(void)({ const Value t236195 = get(g_95371, NM(627), SITE(151025)); ({ const Value t236196[] = {a2_95375}; invoke(t236195, NM(3626), SITE(151026), t236196, uint32_t(1)); }); });
(void)({ const Value t236197 = get(g_95371, NM(627), SITE(151027)); ({ const Value t236198[] = {Value(0.0), a2_95375, Value((num(s2_95370) / 4.0))}; invoke(t236197, NM(3627), SITE(151028), t236198, uint32_t(3)); }); });
(void)({ const Value t236199 = get(v_95369, NM(845), SITE(151029)); ({ const Value t236200[] = {add(a2_95375, Value((num(s2_95370) * 1.2)))}; invoke(t236199, NM(944), SITE(151030), t236200, uint32_t(1)); }); });
}
 catch (Thrown& t236194) { (void)t236194; 
} }
}
} else {
(void)({ const bool t236201 = true; set(v_95369, NM(2132), Value(t236201), SITE(151031)); t236201; });
}
Value i_95372 = ({ const Value t236202 = get(self, NM(1358), SITE(151032)); ({ const Value t236203[] = {v_95369}; invoke(t236202, NM(357), SITE(151033), t236203, uint32_t(1)); }); });
if (less(i_95372, Value(0.0), 3)) {
(void)({ const Value t236204 = get(self, NM(1358), SITE(151034)); ({ const Value t236205[] = {i_95372, Value(1.0)}; invoke(t236204, NM(318), SITE(151035), t236205, uint32_t(2)); }); });
}
return undefined;
}
// function 143764
Value w16461(const Call& c) { Globals& G = *now_; (void)c;     Value e_95542 = c[0]; 
return Value(({ double t236988 = ({ Value t236985 = ({ const Value t236982[] = {e_95542, TX(1907), TX(1908), TX(14011)}; call(G.at12_4391, undefined, t236982, uint32_t(4)); }); (num(t236985) * num(({ const Value t236983 = e_95542; ({ const Value t236984[] = {Value((-1.0)), Value(4.0)}; invoke(t236983, NM(377), SITE(151653), t236984, uint32_t(2)); }); }))); }); (t236988 * (0.5 + (0.5 * num(({ const Value t236986 = e_95542; ({ const Value t236987[] = {Value(20.0), Value(190.0)}; invoke(t236986, NM(395), SITE(151654), t236987, uint32_t(2)); }); }))))); }));
}
// function 143767
Value w16464(const Call& c) { Globals& G = *now_; (void)c;     Value e_95545 = c[0]; 
return Value(({ double t237017 = ({ double t237015 = ({ Value t237012 = ({ Value t237010 = ({ const Value t237006[] = {e_95545, TX(14012)}; call(G.at12_4391, undefined, t237006, uint32_t(2)); }); add(t237010, Value(({ double t237009 = (truthy(get(e_95545, NM(1328), SITE(151665))) ? 1.0 : 0.0); (t237009 * num(({ const Value t237007 = e_95545; ({ const Value t237008[] = {TX(14008), TX(191), TX(1761)}; invoke(t237007, NM(53), SITE(151666), t237008, uint32_t(3)); }); }))); }))); }); (num(t237012) * num(({ Value t237011 = get(e_95545, NM(326), SITE(151667)); add(t237011, Value((0.6 * num(get(e_95545, NM(3664), SITE(151668)))))); }))); }); (t237015 * num(({ const Value t237013 = e_95545; ({ const Value t237014[] = {Value(90.0), Value(262.0)}; invoke(t237013, NM(395), SITE(151669), t237014, uint32_t(2)); }); }))); }); (t237017 * num(({ const Value t237016[] = {get(e_95545, NM(104), SITE(151670)), Value(13.0), Value(18.0)}; call(G.up3_4389, undefined, t237016, uint32_t(3)); }))); }));
}
// function 143879
Value w16567(const Call& c) { Globals& G = *now_; (void)c;     Value e_95648 = c[0]; 
return Value((({ Value t237768 = ({ Value t237764 = ({ const Value t237760 = e_95648; ({ const Value t237761[] = {TX(52)}; invoke(t237760, NM(53), SITE(152011), t237761, uint32_t(1)); }); }); add(t237764, Value((0.4 * num(({ const Value t237762 = e_95648; ({ const Value t237763[] = {Value(500.0)}; invoke(t237762, NM(197), SITE(152012), t237763, uint32_t(1)); }); }))))); }); (num(t237768) * num(({ Value t237767 = ({ const Value t237765[] = {e_95648, Value(6.5), Value(9.2)}; call(G.hours_4392, undefined, t237765, uint32_t(3)); }); add(t237767, ({ const Value t237766[] = {e_95648, Value(18.0), Value(20.6)}; call(G.hours_4392, undefined, t237766, uint32_t(3)); })); }))); }) * 0.5));
}
// function 143889
Value w16577(const Call& c) { Globals& G = *now_; (void)c;     Value e_95658 = c[0]; 
return Value((({ double t237849 = ({ Value t237845 = ({ const Value t237842[] = {e_95658, TX(2038), TX(7989), TX(14024), TX(14057), TX(14025), TX(1903)}; call(G.at12_4391, undefined, t237842, uint32_t(7)); }); (num(t237845) * num(add(({ const Value t237843 = e_95658; ({ const Value t237844[] = {Value(1600.0)}; invoke(t237843, NM(197), SITE(152045), t237844, uint32_t(1)); }); }), Value(0.4)))); }); (t237849 * num(({ Value t237848 = ({ const Value t237846[] = {e_95658, Value(6.0), Value(9.0)}; call(G.hours_4392, undefined, t237846, uint32_t(3)); }); add(t237848, Value((0.8 * num(({ const Value t237847[] = {e_95658, Value(15.5), Value(18.4)}; call(G.hours_4392, undefined, t237847, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 144018
Value w16646(const Call& c) { (void)c;     Value e_95735 = c[0]; 
return Value((({ double t238130 = ({ double t238129 = ({ Value t238126 = ({ const Value t238122 = e_95735; ({ const Value t238123[] = {TX(205), TX(155), TX(14005)}; invoke(t238122, NM(53), SITE(152183), t238123, uint32_t(3)); }); }); (num(t238126) * num(({ const Value t238124 = e_95735; ({ const Value t238125[] = {Value((-5.0)), Value(1.0)}; invoke(t238124, NM(377), SITE(152184), t238125, uint32_t(2)); }); }))); }); (t238129 * num(({ const Value t238127 = e_95735; ({ const Value t238128[] = {Value(50.0), Value(200.0)}; invoke(t238127, NM(395), SITE(152185), t238128, uint32_t(2)); }); }))); }); (t238130 * double(less(get(e_95735, NM(182), SITE(152186)), Value(2200.0), 0))); }) * 1.5));
}
// function 144058
Value w16685(const Call& c) { (void)c;     Value e_95774 = c[0]; 
return Value((({ double t238441 = ({ bool t238438 = equal(get(e_95774, NM(376), SITE(152346)), TX(7905)); (double(t238438) * num(({ const Value t238436 = e_95774; ({ const Value t238437[] = {Value((-3.0)), Value(2.0)}; invoke(t238436, NM(377), SITE(152347), t238437, uint32_t(2)); }); }))); }); (t238441 * num(({ const Value t238439 = e_95774; ({ const Value t238440[] = {Value(105.0), Value(245.0)}; invoke(t238439, NM(395), SITE(152348), t238440, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144100
Value w16724(const Call& c) { (void)c;     Value e_95813 = c[0]; 
return Value(({ Value t238684 = ({ const Value t238680 = e_95813; ({ const Value t238681[] = {TX(182), TX(52), TX(8154), TX(3334)}; invoke(t238680, NM(53), SITE(152482), t238681, uint32_t(4)); }); }); (num(t238684) * num(({ Value t238683 = ({ double t238682 = (num(get(e_95813, NM(3663), SITE(152483))) * 2.0); add(Value(t238682), get(e_95813, NM(3664), SITE(152484))); }); add(t238683, Value((0.3 * num(get(e_95813, NM(263), SITE(152485)))))); }))); }));
}
// function 144105
Value w16729(const Call& c) { (void)c;     Value e_95818 = c[0]; 
return Value(({ double t238709 = ({ double t238706 = (truthy(get(e_95818, NM(1328), SITE(152497))) ? 1.6 : 0.15); (t238706 * num(({ Value t238705 = ({ Value t238704 = get(e_95818, NM(326), SITE(152498)); add(t238704, get(e_95818, NM(3664), SITE(152499))); }); add(t238705, Value((0.3 * num(get(e_95818, NM(263), SITE(152500)))))); }))); }); (t238709 * num(({ const Value t238707 = e_95818; ({ const Value t238708[] = {TX(3334), TX(182), TX(52), TX(57)}; invoke(t238707, NM(53), SITE(152501), t238708, uint32_t(4)); }); }))); }));
}
// function 144149
Value w16782(const Call& c) { Globals& G = *now_; (void)c;     Value e_95871 = c[0]; 
return Value(({ double t239104 = ({ double t239102 = ({ Value t239099 = ({ Value t239096 = ({ Value t239094 = get(e_95871, NM(326), SITE(152710)); add(t239094, Value((0.8 * num(get(e_95871, NM(3664), SITE(152711)))))); }); add(t239096, Value((truthy(({ const Value t239095 = get(e_95871, NM(1328), SITE(152713)); truthy(t239095) ? t239095 : Value(less(get(e_95871, NM(103), SITE(152714)), Value(0.1), 1)); })) ? (0.5 * num(get(e_95871, NM(263), SITE(152712)))) : 0.0))); }); (num(t239099) * num(({ const Value t239097 = e_95871; ({ const Value t239098[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t239097, NM(395), SITE(152715), t239098, uint32_t(3)); }); }))); }); (t239102 * num(({ const Value t239100 = e_95871; ({ const Value t239101[] = {TX(3334)}; invoke(t239100, NM(53), SITE(152716), t239101, uint32_t(1)); }); }))); }); (t239104 * num(({ const Value t239103[] = {get(e_95871, NM(104), SITE(152717)), Value(9.0), Value(15.0)}; call(G.up4_4411, undefined, t239103, uint32_t(3)); }))); }));
}
// sees 144241
Value w16795(const Call& c) { (void)c;   const Value S37_95900 = c.fn->held_()[0];  Value what_95903 = c[0]; Value r_95904 = c[1]; 
return ({ const Value t239310 = S37_95900; ({ const Value t239311[] = {what_95903, r_95904}; invoke(t239310, NM(3676), SITE(152874), t239311, uint32_t(2)); }); });
}
// function 144401
Value w16820(const Call& c) { (void)c;     Value k_95993 = c[0]; 
return ({ const Value t239643 = k_95993; ({ const Value t239644[] = {regex(TX(14065), ""), TX(2)}; invoke(t239643, NM(1537), SITE(153185), t239644, uint32_t(2)); }); });
}
// fadeOut 145086
Value w16901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96318 = c[0]; Value s2_96319 = c[1]; 
if (truthy(get(b_96318, NM(627), SITE(154306)))) {
{ try {
Value a2_96320 = get(get(self, NM(1992), SITE(154307)), NM(3625), SITE(154308));
(void)({ const Value t240824 = get(get(b_96318, NM(627), SITE(154309)), NM(627), SITE(154310)); ({ const Value t240825[] = {Value(0.0), a2_96320, Value((num(s2_96319) / 3.0))}; invoke(t240824, NM(3627), SITE(154311), t240825, uint32_t(3)); }); });
(void)({ const Value t240826 = get(b_96318, NM(845), SITE(154312)); ({ const Value t240827[] = {add(a2_96320, Value((num(s2_96319) * 1.6)))}; invoke(t240826, NM(944), SITE(154313), t240827, uint32_t(1)); }); });
}
 catch (Thrown& t240823) { (void)t240823; 
} }
}
return undefined;
}
// function 145345
Value w16929(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_96410 = c.fn->held_()[0];   
(void)({ const bool t241184 = true; set(b_96410, NM(2132), Value(t241184), SITE(154656)); t241184; });
(void)({ const Value t241185 = self; ({ const Value t241186[] = {b_96410, Value(0.5)}; invoke(t241185, NM(3718), SITE(154657), t241186, uint32_t(2)); }); });
return undefined;
}
// function 145838
Value w16979(const Call& c) { (void)c;   Box* r_96616 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_96651 = c[0]; Value n3_96652 = c[1]; 
double y_96653 = 0.0;
{ double i_96654 = 0.0;
for (; less(Value(i_96654), n3_96652, 0); (i_96654 = (i_96654 + 1.0))) {
(void)({ double t241954 = i_96654; ({ const double t241953 = (y_96653 = ({ double t241952 = y_96653; (t241952 + (0.32 * ({ double t241951 = f16974(r_96616); (t241951 - y_96653); }))); })); put(x_96651, Value(t241954), Value(t241953)); t241953; }); });
} }
return undefined;
}
// load 146012
static Sleeper g16992(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(1964), SITE(155610)))) {
co_return undefined;
}
(void)({ const bool t242151 = true; set(self, NM(1964), Value(t242151), SITE(155611)); t242151; });
{ bool t242154 = false; Value t242153; try {
const Value t242158 = (co_await Wait{({ const Value t242157 = (co_await Wait{({ const Value t242155[] = {({ const Value t242156[] = {TX(14102), TX(13392)}; construct(global(NM(3257), SITE(155613)), t242156, uint32_t(2)); })}; call(global(NM(1208), SITE(155612)), undefined, t242155, uint32_t(1)); })}); invoke(t242157, NM(1216), SITE(155614), nullptr, uint32_t(0)); })}); needObject(t242158); Value m3_96706 = get(t242158, NM(2331), SITE(155615)); Value t242159 = get(t242158, NM(2332), SITE(155616)); if (t242159.undef()) t242159 = Value(object()); Value r_96707 = t242159; Value songs_96708 = ({ const Value t242162 = ({ const Value t242160 = global(NM(50), SITE(155617)); ({ const Value t242161[] = {G.SONGS_4438}; invoke(t242160, NM(51), SITE(155618), t242161, uint32_t(1)); }); }); ({ const Value t242163[] = {Value(function(w16993, "", 1, {m3_96706}, 2))}; invoke(t242162, NM(472), SITE(155619), t242163, uint32_t(1)); }); });
Box* at14_96709 = box(Value(0.0));
(void)({ const Value t242170 = ({ const Value t242168 = f4784(songs_96708, ({ const Value t242166 = ({ const Value t242164 = global(NM(50), SITE(155620)); ({ const Value t242165[] = {G.LINES5_4439}; invoke(t242164, NM(442), SITE(155621), t242165, uint32_t(1)); }); }); ({ const Value t242167[] = {Value(function(w16996, "", 1, {r_96707}, 2))}; invoke(t242166, NM(52), SITE(155622), t242167, uint32_t(1)); }); }), undefined); ({ const Value t242169[] = {Value(function(w16997, "", 1, {Value(reinterpret_cast<uint64_t>(at14_96709), 0), r_96707, m3_96706}, 2))}; invoke(t242168, NM(16), SITE(155623), t242169, uint32_t(1)); }); }); set(self, NM(74), t242170, SITE(155624)); t242170; });
(void)({ const Value t242171 = at14_96709->v; set(self, NM(270), t242171, SITE(155625)); t242171; });
}
 catch (Thrown& t242152) { t242154 = true; t242153 = t242152.v; } if (t242154) { 
(void)({ const bool t242172 = false; set(self, NM(1964), Value(t242172), SITE(155626)); t242172; });
(void)({ const Value t242174 = add(({ const Value t242173 = self; invoke(t242173, NM(1999), SITE(155627), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1559), t242174, SITE(155628)); t242174; });
} }
co_return undefined;
}
Value w16992(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16992(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// has 146415
Value w17072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96945 = c[0]; 
return ({ const Value t242829 = ({ const Value t242827 = global(NM(50), SITE(156154)); ({ const Value t242828[] = {get(self, NM(939), SITE(156155))}; invoke(t242827, NM(1296), SITE(156156), t242828, uint32_t(1)); }); }); ({ const Value t242830[] = {Value(function(w17073, "", 1, {g_96945}, 2))}; invoke(t242829, NM(55), SITE(156157), t242830, uint32_t(1)); }); });
}
// function 146679
Value w17130(const Call& c) { (void)c;   const Value d_97082 = c.fn->held_()[0]; const Value ax2_97081 = c.fn->held_()[1];  Value __97083 = c[0]; Value n3_97084 = c[1]; 
return Value((equal(d_97082, Value(2.0)) || (equal(d_97082, Value(1.0)) ? equal(n3_97084, Value((num(lengthOf(ax2_97081, SITE(156481))) - 1.0))) : less(n3_97084, Value(Jmax(1.0, (num(lengthOf(ax2_97081, SITE(156482))) - 1.0))), 0))));
}
// helps 146733
Value w17133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97099 = c[0]; Value dt_97100 = c[1]; 
Value m3_97101 = get(self, NM(1659), SITE(156597)); Value sc_97102 = get(self, NM(1989), SITE(156598)); Value A3_97103 = ({ Value t243341 = G.ART_1315; element(t243341, get(self, NM(110), SITE(156599))); }); Value home2_97104 = add(({ Value t243342 = get(A3_97103, NM(532), SITE(156600)); add(t243342, Value((equal(get(sc_97102, NM(56), SITE(156601)), TX(8796)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_97105 = add(get(A3_97103, NM(532), SITE(156602)), Value(0.47)); Value bad_97106 = (less(get(t_97099, NM(1206), SITE(156607)), Value(0.02), 1) ? TX(13770) : (less(get(t_97099, NM(1840), SITE(156606)), Value(0.0), 2) ? TX(1110) : (less(get(t_97099, NM(1847), SITE(156605)), Value(0.0), 2) ? TX(51) : (less(get(t_97099, NM(2071), SITE(156604)), Value(0.0), 1) ? TX(6746) : (less(get(t_97099, NM(2378), SITE(156603)), Value(0.0), 2) ? TX(13737) : TX(2))))));
if ((equal(get(m3_97101, NM(7), SITE(156608)), null) || ({ Value t243343 = get(m3_97101, NM(110), SITE(156609)); !equal(t243343, get(self, NM(110), SITE(156610))); }))) {
{
(void)({ const Value t243344 = home2_97104; set(m3_97101, NM(7), t243344, SITE(156611)); t243344; });
(void)({ const Value t243345 = get(self, NM(110), SITE(156612)); set(m3_97101, NM(110), t243345, SITE(156613)); t243345; });
(void)({ const Value t243346 = Value(array()); set(m3_97101, NM(554), t243346, SITE(156614)); t243346; });
(void)({ const Value t243347 = TX(2); set(m3_97101, NM(57), t243347, SITE(156615)); t243347; });
(void)({ const double t243348 = 0.0; set(m3_97101, NM(2469), Value(t243348), SITE(156616)); t243348; });
}
}
if (truthy(({ const Value t243353 = get(self, NM(2286), SITE(156617)); !truthy(t243353) ? t243353 : Value((({ const Value t243349 = get(self, NM(2286), SITE(156618)); const Value t243351 = get(t243349, NM(122), SITE(156619)); const double t243352 = (num(t243351) - num(dt_97100)); set(t243349, NM(122), Value(t243352), SITE(156620)); t243352; }) <= 0.0)); }))) {
(void)({ const Value t243354 = null; set(self, NM(2286), t243354, SITE(156621)); t243354; });
}
if ((!equal(bad_97106, get(m3_97101, NM(1559), SITE(156622))) && !truthy(({ const Value t243356 = ({ const bool t243355 = equal(get(m3_97101, NM(1559), SITE(156623)), TX(13770)); !t243355 ? Value(t243355) : bad_97106; }); !truthy(t243356) ? t243356 : Value(less(get(sc_97102, NM(2402), SITE(156624)), Value(0.95), 0)); })))) {
{
Value was_97109 = get(m3_97101, NM(1559), SITE(156625));
(void)({ const Value t243357 = bad_97106; set(m3_97101, NM(1559), t243357, SITE(156626)); t243357; });
(void)({ const Value t243358 = Value(array()); set(m3_97101, NM(554), t243358, SITE(156627)); t243358; });
(void)({ const Value t243359 = TX(2); set(m3_97101, NM(57), t243359, SITE(156628)); t243359; });
if (!truthy(bad_97106)) {
{
if ((std::fabs((num(get(m3_97101, NM(7), SITE(156629))) - num(home2_97104))) > 0.05)) {
(void)({ const Value t243360 = listed({made(SHAPE(2362), {home2_97104, Value(2.2)})}); set(m3_97101, NM(554), t243360, SITE(156630)); t243360; });
}
(void)({ const double t243361 = 0.0; set(m3_97101, NM(122), Value(t243361), SITE(156631)); t243361; });
}
} else {
if (!equal(was_97109, TX(13770))) {
{
Value back5_97113 = listed({made(SHAPE(2363), {Value(0.0)}), f17135(home2_97104, MISSING), made(SHAPE(2364), {Value(0.0)})}); Value still12_97114 = made(SHAPE(2365), {Value(1.0), TX(926)}); Value w_97115 = (equal(get(sc_97102, NM(1848), SITE(156635)), Value(1.0)) ? get(({ const Value t243362 = get(A3_97103, NM(583), SITE(156632)); ({ const Value t243363[] = {Value((-1.0))}; invoke(t243362, NM(53), SITE(156633), t243363, uint32_t(1)); }); }), NM(7), SITE(156634)) : Value(0.0));
(void)({ const Value t243376 = element(made(SHAPE(2366), {({ Arr* t243364 = array(9); t243364->push(f17134(({ const Value t243365[] = {get(G.SAY3_4476, NM(1206), SITE(156636))}; call(G.any_4475, undefined, t243365, uint32_t(1)); }))); t243364->push(f17136(TX(926), 0.5, undefined)); t243364->push(made(SHAPE(2364), {Value(1.0)})); t243364->push(f17135(near13_97105, 3.0)); t243364->push(made(SHAPE(2367), {Value(6.6), TX(766), TX(2631)})); t243364->push(f17136(TX(61), 1.2, TX(2631))); t243364->push(f17134(({ const Value t243366[] = {get(G.SAY3_4476, NM(924), SITE(156637))}; call(G.any_4475, undefined, t243366, uint32_t(1)); }))); t243364->push(f17136(TX(61), 2.4, TX(2631))); spread(t243364, back5_97113); Value{t243364}; }), ({ Arr* t243367 = array(8); t243367->push(still12_97114); t243367->push(f17136(TX(926), 1.0, undefined)); t243367->push(f17135(near13_97105, MISSING)); t243367->push(f17136(TX(762), 1.6, undefined)); t243367->push(f17134(({ const Value t243368[] = {get(G.SAY3_4476, NM(1840), SITE(156638))}; call(G.any_4475, undefined, t243368, uint32_t(1)); }))); t243367->push(f17136(TX(988), 2.6, undefined)); t243367->push(f17136(TX(920), 3.4, TX(4315))); spread(t243367, back5_97113); Value{t243367}; }), ({ Arr* t243369 = array(8); t243369->push(still12_97114); t243369->push(f17136(TX(926), 0.8, undefined)); t243369->push(f17135(near13_97105, MISSING)); t243369->push(f17136(TX(1115), 2.6, undefined)); t243369->push(f17134(({ const Value t243370[] = {get(G.SAY3_4476, NM(82), SITE(156639))}; call(G.any_4475, undefined, t243370, uint32_t(1)); }))); t243369->push(f17136(TX(762), 2.6, undefined)); t243369->push(f17136(TX(920), 3.2, TX(4315))); spread(t243369, back5_97113); Value{t243369}; }), ({ Arr* t243371 = array(12); t243371->push(still12_97114); t243371->push(f17136(TX(762), 1.4, undefined)); t243371->push(f17134(({ const Value t243372[] = {get(G.SAY3_4476, NM(750), SITE(156640))}; call(G.any_4475, undefined, t243372, uint32_t(1)); }))); t243371->push(f17136(TX(792), 2.6, undefined)); t243371->push(f17135(near13_97105, MISSING)); t243371->push(made(SHAPE(2363), {Value(1.0)})); t243371->push(made(SHAPE(2368), {add(w_97115, Value(0.5)), Value(1.1), Value(1.0)})); t243371->push(made(SHAPE(2369), {TX(627), Value(5.0), TX(626), Value(1.0)})); t243371->push(made(SHAPE(2370), {Value(({ double t243374 = (num(get(A3_97103, NM(534), SITE(156641))) - 0.1); Jmin(t243374, num(add(({ const Value t243373 = get(sc_97102, NM(3157), SITE(156642)); !t243373.none() ? t243373 : Value((num(get(A3_97103, NM(534), SITE(156643))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(627)})); t243371->push(f17136(TX(762), 1.4, undefined)); t243371->push(f17135(near13_97105, 1.5)); spread(t243371, back5_97113); Value{t243371}; }), listed({f17136(TX(762), 1.5, undefined), f17134(({ const Value t243375[] = {get(G.SAY3_4476, NM(350), SITE(156644))}; call(G.any_4475, undefined, t243375, uint32_t(1)); })), f17136(TX(731), 2.6, undefined)})}), bad_97106); set(m3_97101, NM(554), t243376, SITE(156645)); t243376; });
}
}
}
}
}
Value s2_97107 = element(get(m3_97101, NM(554), SITE(156646)), 0.0);
(void)({ const double t243377 = 0.0; set(m3_97101, NM(80), Value(t243377), SITE(156647)); t243377; });
if (!truthy(s2_97107)) {
{
if (truthy(({ const Value t243378 = get(m3_97101, NM(1559), SITE(156648)); !truthy(t243378) ? t243378 : Value(less(get(m3_97101, NM(122), SITE(156649)), Value(0.0), 2)); }))) {
{
(void)({ const Value t243380 = ({ const Value t243379[] = {listed({TX(941), TX(93), TX(762), TX(621), TX(93)})}; call(G.any_4475, undefined, t243379, uint32_t(1)); }); set(m3_97101, NM(113), t243380, SITE(156650)); t243380; });
(void)({ const double t243381 = (5.0 + (chance() * 6.0)); set(m3_97101, NM(122), Value(t243381), SITE(156651)); t243381; });
}
}
return undefined;
}
}
if (({ Value t243382 = get(s2_97107, NM(122), SITE(156652)); equal(t243382, ({ 0.0; undefined; })); })) {
(void)({ const double t243383 = 0.0; set(s2_97107, NM(122), Value(t243383), SITE(156653)); t243383; });
}
(void)({ const Value t243384 = s2_97107; const Value t243386 = get(t243384, NM(122), SITE(156654)); const Value t243387 = add(t243386, dt_97100); set(t243384, NM(122), t243387, SITE(156655)); t243387; });
bool done2_97108 = true;
if (({ Value t243388 = get(s2_97107, NM(57), SITE(156656)); !equal(t243388, ({ 0.0; undefined; })); })) {
(void)({ const Value t243389 = get(s2_97107, NM(57), SITE(156657)); set(m3_97101, NM(57), t243389, SITE(156658)); t243389; });
}
if (truthy(get(s2_97107, NM(523), SITE(156659)))) {
{
(void)({ const Value t243390 = get(s2_97107, NM(113), SITE(156660)); set(m3_97101, NM(113), t243390, SITE(156661)); t243390; });
(void)(done2_97108 = less(get(self, NM(899), SITE(156662)), Value(0.4), 0));
}
} else {
if (({ Value t243391 = get(s2_97107, NM(2469), SITE(156663)); !equal(t243391, ({ 0.0; undefined; })); })) {
(void)({ const Value t243392 = get(s2_97107, NM(2469), SITE(156664)); set(m3_97101, NM(2469), t243392, SITE(156665)); t243392; });
} else {
if (truthy(get(s2_97107, NM(967), SITE(156666)))) {
(void)({ const Value t243393 = made(SHAPE(2371), {get(s2_97107, NM(967), SITE(156667)), Value(3.4)}); set(self, NM(2286), t243393, SITE(156668)); t243393; });
} else {
if (({ Value t243394 = get(s2_97107, NM(2212), SITE(156669)); !equal(t243394, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t243395 = (truthy(get(s2_97107, NM(2212), SITE(156670))) ? TX(2631) : TX(2)); set(m3_97101, NM(57), t243395, SITE(156671)); t243395; });
if (({ Value t243396 = get(self, NM(2798), SITE(156672)); !equal(t243396, Value(!!truthy(get(s2_97107, NM(2212), SITE(156673))))); })) {
{
(void)({ const bool t243397 = !!truthy(get(s2_97107, NM(2212), SITE(156674))); set(self, NM(2798), Value(t243397), SITE(156675)); t243397; });
(void)({ const bool t243398 = true; set(get(self, NM(77), SITE(156676)), NM(2361), Value(t243398), SITE(156677)); t243398; });
}
}
}
} else {
if (({ Value t243399 = get(s2_97107, NM(504), SITE(156678)); !equal(t243399, ({ 0.0; undefined; })); })) {
{
double d_97122 = ({ Value t243400 = get(s2_97107, NM(504), SITE(156679)); (num(t243400) - num(get(m3_97101, NM(7), SITE(156680)))); }); double e_97123 = (num(get(s2_97107, NM(167), SITE(156681))) * num(dt_97100));
(void)(done2_97108 = (std::fabs(d_97122) <= e_97123));
(void)({ const Value t243401 = (done2_97108 ? get(s2_97107, NM(504), SITE(156682)) : add(get(m3_97101, NM(7), SITE(156683)), Value((Jsign(d_97122) * e_97123)))); set(m3_97101, NM(7), t243401, SITE(156684)); t243401; });
(void)({ const Value t243403 = ({ const double t243402 = Jsign(d_97122); truthy(t243402) ? Value(t243402) : get(m3_97101, NM(114), SITE(156685)); }); set(m3_97101, NM(114), t243403, SITE(156686)); t243403; });
(void)({ const double t243404 = (truthy(get(s2_97107, NM(113), SITE(156687))) ? 0.0 : 1.0); set(m3_97101, NM(80), Value(t243404), SITE(156688)); t243404; });
(void)({ const Value t243406 = add(({ const Value t243405 = get(m3_97101, NM(397), SITE(156689)); truthy(t243405) ? t243405 : Value(0.0); }), Value((e_97123 / 0.42))); set(m3_97101, NM(397), t243406, SITE(156690)); t243406; });
if (truthy(get(s2_97107, NM(113), SITE(156691)))) {
(void)({ const Value t243407 = get(s2_97107, NM(113), SITE(156692)); set(m3_97101, NM(113), t243407, SITE(156693)); t243407; });
}
if (truthy(get(s2_97107, NM(693), SITE(156694)))) {
{
(void)({ const Value t243408 = TX(626); set(m3_97101, NM(57), t243408, SITE(156695)); t243408; });
(void)({ const Value t243409 = self; ({ const Value t243410[] = {m3_97101}; invoke(t243409, NM(3766), SITE(156696), t243410, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t243411 = get(s2_97107, NM(113), SITE(156697)); set(m3_97101, NM(113), t243411, SITE(156698)); t243411; });
(void)(done2_97108 = ({ Value t243413 = get(s2_97107, NM(122), SITE(156699)); less(t243413, ({ const Value t243412 = get(s2_97107, NM(77), SITE(156700)); !t243412.none() ? t243412 : get(s2_97107, NM(2241), SITE(156701)); }), 3); }));
if (truthy(get(s2_97107, NM(693), SITE(156702)))) {
(void)({ const Value t243414 = self; ({ const Value t243415[] = {m3_97101}; invoke(t243414, NM(3766), SITE(156703), t243415, uint32_t(1)); }); });
}
if (truthy(get(s2_97107, NM(2241), SITE(156704)))) {
{
(void)({ const Value t243417 = ({ const Value t243416 = get(sc_97102, NM(698), SITE(156705)); truthy(t243416) ? t243416 : Value(object()); }); set(sc_97102, NM(698), t243417, SITE(156706)); t243417; });
(void)({ const Value t243418 = sc_97102; ({ const Value t243419[] = {made(SHAPE(2372), {add(get(m3_97101, NM(7), SITE(156707)), Value(0.1)), Value(M_PI), get(s2_97107, NM(122), SITE(156708))}), dt_97100}; invoke(t243418, NM(3471), SITE(156709), t243419, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_97107, NM(504), SITE(156710))) && !equal(get(s2_97107, NM(504), SITE(156711)), Value(0.0)))) {
(void)({ const double t243423 = (truthy(({ const Value t243422 = get(m3_97101, NM(2469), SITE(156715)); !truthy(t243422) ? t243422 : get(s2_97107, NM(693), SITE(156716)); })) ? (-1.0) : (truthy(({ const bool t243421 = ({ Value t243420 = get(m3_97101, NM(7), SITE(156712)); less(t243420, get(A3_97103, NM(532), SITE(156713)), 1); }); t243421 ? Value(t243421) : get(m3_97101, NM(2469), SITE(156714)); })) ? (-1.0) : 1.0)); set(m3_97101, NM(114), Value(t243423), SITE(156717)); t243423; });
}
if (done2_97108) {
{
(void)({ const Value t243424 = get(m3_97101, NM(554), SITE(156718)); invoke(t243424, NM(242), SITE(156719), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_97101, NM(554), SITE(156720)), SITE(156721)))) {
{
(void)({ const double t243425 = 0.0; set(m3_97101, NM(122), Value(t243425), SITE(156722)); t243425; });
(void)({ const Value t243426 = TX(2); set(m3_97101, NM(57), t243426, SITE(156723)); t243426; });
}
}
}
}
return undefined;
}
// function 147467
Value w17179(const Call& c) { (void)c;   const Value x_97403 = c.fn->held_()[0]; const double a3_97431 = num(c.fn->held_()[1]); const double d_97430 = num(c.fn->held_()[2]); const Value k_97405 = c.fn->held_()[3]; const double y2_97432 = num(c.fn->held_()[4]); const double shake_97412 = num(c.fn->held_()[5]); const Value g_97407 = c.fn->held_()[6];   
(void)({ const Value t244315 = x_97403; invoke(t244315, NM(159), SITE(157412), nullptr, uint32_t(0)); });
(void)({ const Value t244316 = x_97403; ({ const Value t244317[] = {Value((a3_97431 - ((0.16 * d_97430) * num(k_97405)))), Value(y2_97432)}; invoke(t244316, NM(166), SITE(157413), t244317, uint32_t(2)); }); });
(void)({ const Value t244318 = x_97403; ({ const Value t244319[] = {Value((a3_97431 - ((0.36 * d_97430) * num(k_97405)))), Value((y2_97432 + shake_97412)), Value((a3_97431 - ((0.36 * d_97430) * num(k_97405)))), Value((num(g_97407) - (0.02 * num(k_97405))))}; invoke(t244318, NM(212), SITE(157414), t244319, uint32_t(4)); }); });
return undefined;
}
// to 148843
double f17333(Value x_98296, Value goes2_98291) { Globals& G = *now_; 
return (truthy(goes2_98291) ? ({ Value t246525 = ({ const Value t246524[] = {x_98296}; call(G.slip_679, undefined, t246524, uint32_t(1)); }); (num(t246525) * num(get(G.STOP_674, NM(854), SITE(159345)))); }) : 0.0);
}
// function 149343
Value w17369(const Call& c) { (void)c;     Value a2_98480 = c[0]; Value b_98481 = c[1]; 
return Value(({ Value t247094 = get(a2_98480, NM(77), SITE(159880)); (num(t247094) - num(get(b_98481, NM(77), SITE(159881)))); }));
}
// out 149595
Value w17400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t247376 = ({ Value t247374; t247374 = ({ const Value t247375 = get(self, NM(873), SITE(160288)); if (t247375.none()) goto L247373; get(t247375, NM(1735), SITE(160289)); }); L247373: t247374; }); truthy(t247376) ? t247376 : null; });
}
// function 149780
Value w17412(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_98596 = c[0]; 
return ({ const Value t247755 = get(get(self, NM(3526), SITE(160751)), NM(1519), SITE(160752)); ({ const Value t247756[] = {TX(14109), h4_98596}; invoke(t247755, NM(179), SITE(160753), t247756, uint32_t(2)); }); });
}
// function 150663
Value w17514(const Call& c) { (void)c;     Value b_99019 = c[0]; 
return get(b_99019, NM(3817), SITE(162206));
}
// act 151591
Value w17570(const Call& c) { (void)c;     Value x_99135 = c[0]; Value k_99136 = c[1]; Value D9_99137 = c[2]; 
if (equal(k_99136, TX(3937))) {
{
(void)({ const double t249373 = 1.0; set(get(x_99135, NM(181), SITE(162448)), NM(1742), Value(t249373), SITE(162449)); t249373; });
(void)({ const Value t249374 = D9_99137; ({ const Value t249375[] = {get(x_99135, NM(77), SITE(162450)), Value((-2.0)), TX(2775)}; invoke(t249374, NM(863), SITE(162451), t249375, uint32_t(3)); }); });
(void)({ const Value t249376 = D9_99137; ({ const Value t249377[] = {get(x_99135, NM(77), SITE(162452)), TX(14409), TX(14410)}; invoke(t249376, NM(936), SITE(162453), t249377, uint32_t(3)); }); });
}
}
return undefined;
}
// only 151641
Value w17585(const Call& c) { (void)c;     Value x_99150 = c[0]; 
return Value(!truthy(get(get(x_99150, NM(77), SITE(162457)), NM(2026), SITE(162458))));
}
// none 151927
Value w17674(const Call& c) { (void)c;      
return TX(14834);
}
// tease 152160
Value w17740(const Call& c) { (void)c;      
return TX(15077);
}
// atHome 153028
Value w17914(const Call& c) { (void)c;     Value e_99541 = c[0]; 
return Value((!truthy(e_99541) || (!truthy(get(e_99541, NM(1448), SITE(162948))) && !equal(get(e_99541, NM(56), SITE(162949)), TX(3256)))));
}
// own7 153059
Value w17933(const Call& c) { (void)c;     Value s2_99585 = c[0]; Value id_99586 = c[1]; 
return ({ const Value t249875 = get(s2_99585, NM(1391), SITE(163004)); ({ const Value t249876[] = {Value(function(w17934, "", 1, {id_99586}, 2))}; invoke(t249875, NM(355), SITE(163005), t249876, uint32_t(1)); }); });
}
// toRace 153061
Value w17935(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99588 = c[0]; Value c2_99589 = c[1]; 
Value q2_99590 = ({ const Value t249878[] = {c2_99589}; call(G.expected_4712, undefined, t249878, uint32_t(1)); }); Value l_99591 = f4987(s2_99588, c2_99589, q2_99590, ({ const Value t249879[] = {c2_99589, q2_99590}; call(G.trapOf_4702, undefined, t249879, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_99591, SITE(163009))) ? glue({TX(15356), ({ const Value t249882 = ({ const Value t249880 = l_99591; ({ const Value t249881[] = {Value(function(w17936, "", 1, {}, 2))}; invoke(t249880, NM(16), SITE(163007), t249881, uint32_t(1)); }); }); ({ const Value t249883[] = {TX(2680)}; invoke(t249882, NM(17), SITE(163008), t249883, uint32_t(1)); }); }), TX(2801)}) : TX(15357));
}
// function 153809
Value w18121(const Call& c) { (void)c;   const Value id_99826 = c.fn->held_()[0];  Value x_99829 = c[0]; 
return Value(({ Value t250402 = get(x_99829, NM(49), SITE(163415)); equal(t250402, Value(num(id_99826))); }));
}
// function 153816
Value w18122(const Call& c) { (void)c;   const Value f3_99830 = c.fn->held_()[0];  Value y_99832 = c[0]; 
return Value(equal(get(y_99832, NM(181), SITE(163416)), f3_99830));
}
// function 155773
Value w18327(const Call& c) { Globals& G = *now_; (void)c;     const Value t252388 = listOf(c[0]); Value k_100340 = element(t252388, 0.0); Value v_100341 = element(t252388, 1.0); 
return listed({({ const Value t252389[] = {k_100340}; call(G.cap3_4678, undefined, t252389, uint32_t(1)); }), ({ const Value t252390[] = {v_100341}; call(G.plus_4683, undefined, t252390, uint32_t(1)); })});
}
// function 155778
Value w18341(const Call& c) { (void)c;     Value c3_100363 = c[0]; 
return Value(less(get(c3_100363, NM(1840), SITE(165186)), Value(20.0), 1));
}
// function 155835
Value w18379(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100419 = c.fn->held_()[0];  const Value t252824 = c[0]; needObject(t252824); Value q2_100427 = get(t252824, NM(554), SITE(165580)); Value m3_100428 = get(t252824, NM(235), SITE(165581)); Value n3_100429 = c[1]; 
return ({ const Value t252825[] = {glue({get(q2_100427, NM(263), SITE(165582)), TX(2765), get(q2_100427, NM(64), SITE(165583))}), listed({TX(3621), get(q2_100427, NM(193), SITE(165584))}), made(SHAPE(2538), {({ const Value t252826[] = {q2_100427, s2_100419}; call(G.shortly_4852, undefined, t252826, uint32_t(2)); }), ({ const Value t252827 = get(m3_100428, NM(2096), SITE(165585)); !t252827.none() ? t252827 : Value(0.0); }), (truthy(({ const Value t252830 = get(m3_100428, NM(854), SITE(165587)); !truthy(t252830) ? t252830 : Value(!truthy(({ const Value t252828 = regex(TX(3657), ""); ({ const Value t252829[] = {get(m3_100428, NM(854), SITE(165588))}; invoke(t252828, NM(210), SITE(165589), t252829, uint32_t(1)); }); }))); })) ? get(m3_100428, NM(854), SITE(165586)) : TX(2)), Value(!truthy(n3_100429))})}; call(G.go_4862, undefined, t252825, uint32_t(3)); });
}
// function 155855
Value w18396(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100453 = c.fn->held_()[0];  Value h4_100464 = c[0]; Value k2_100465 = c[1]; 
return listed({({ const Value t252966[] = {({ const Value t252967[] = {get(h4_100464, NM(110), SITE(165745))}; call(G.carName_4621, undefined, t252967, uint32_t(1)); }), listed({TX(3290), k2_100465, Value(0.0)}), made(SHAPE(713), {get(h4_100464, NM(263), SITE(165746)), glue({TX(3641), ({ const Value t252968[] = {Value((num(element(get(({ Value t252969 = G.T3_4620; element(t252969, get(h4_100464, NM(110), SITE(165747))); }), NM(1861), SITE(165748)), 2.0)) * 1.012))}; call(G.sec5_4606, undefined, t252968, uint32_t(1)); }), TX(16096), ({ const Value t252970[] = {get(h4_100464, NM(2028), SITE(165749))}; call(G.money_4604, undefined, t252970, uint32_t(1)); }), TX(2801), (less(get(({ Value t252971 = G.CARS4_4615; element(t252971, get(h4_100464, NM(110), SITE(165750))); }), NM(2016), SITE(165751)), Value(60000.0), 1) ? TX(16097) : TX(2))}), ((({ Value t252975 = get(get(s2_100453, NM(1926), SITE(165756)), NM(3892), SITE(165757)); less(t252975, ({ const Value t252974[] = {s2_100453}; call(G.stamp2_4718, undefined, t252974, uint32_t(1)); }), 1); }) && less(get(({ Value t252976 = G.CARS4_4615; element(t252976, get(h4_100464, NM(110), SITE(165758))); }), NM(2016), SITE(165759)), Value(20000.0), 3)) ? TX(15605) : ((less(get(({ Value t252972 = G.CARS4_4615; element(t252972, get(h4_100464, NM(110), SITE(165752))); }), NM(2016), SITE(165753)), Value(60000.0), 1) && ({ Value t252973 = get(s2_100453, NM(885), SITE(165754)); less(t252973, add(get(h4_100464, NM(263), SITE(165755)), Value(2500.0)), 0); })) ? TX(16098) : TX(2)))})}; call(G.ch_4861, undefined, t252966, uint32_t(3)); }), ({ const Value t252977[] = {glue({({ const Value t252978[] = {get(h4_100464, NM(110), SITE(165760))}; call(G.carName_4621, undefined, t252978, uint32_t(1)); }), TX(16099)}), listed({TX(3290), k2_100465, Value(1.0)}), made(SHAPE(713), {({ Value t252980 = get(h4_100464, NM(263), SITE(165761)); add(t252980, ({ const Value t252979[] = {Value((num(get(h4_100464, NM(263), SITE(165762))) * 0.45))}; call(G.round52_4605, undefined, t252979, uint32_t(1)); })); }), glue({TX(16100), ({ const Value t252981[] = {({ const Value t252982[] = {Value((num(get(h4_100464, NM(2028), SITE(165763))) * 0.3))}; call(G.round52_4605, undefined, t252982, uint32_t(1)); })}; call(G.money_4604, undefined, t252981, uint32_t(1)); }), TX(2801)}), ((({ Value t252986 = get(get(s2_100453, NM(1926), SITE(165768)), NM(3892), SITE(165769)); less(t252986, ({ const Value t252985[] = {s2_100453}; call(G.stamp2_4718, undefined, t252985, uint32_t(1)); }), 1); }) && less(get(({ Value t252987 = G.CARS4_4615; element(t252987, get(h4_100464, NM(110), SITE(165770))); }), NM(2016), SITE(165771)), Value(20000.0), 3)) ? TX(15605) : ((less(get(({ Value t252983 = G.CARS4_4615; element(t252983, get(h4_100464, NM(110), SITE(165764))); }), NM(2016), SITE(165765)), Value(60000.0), 1) && ({ Value t252984 = get(s2_100453, NM(885), SITE(165766)); less(t252984, Value(((num(get(h4_100464, NM(263), SITE(165767))) * 1.45) + 2500.0)), 0); })) ? TX(16098) : TX(2)))})}; call(G.ch_4861, undefined, t252977, uint32_t(3)); })});
}
// function 156841
Value w18521(const Call& c) { (void)c;     Value c2_100739 = c[0]; 
return ({ const Value t253771 = c2_100739; ({ const Value t253772[] = {TX(3793), Value(function(w18522, "", 1, {c2_100739}, 2))}; invoke(t253771, NM(2212), SITE(166720), t253772, uint32_t(2)); }); });
}
// coated 156985
Value w18558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100806 = c[0]; Value V3_100807 = c[1]; Value s2_100808 = c[2]; 
Value q2_100809 = get(s2_100808, NM(2241), SITE(166963)); Value to_100810 = get(self, NM(1021), SITE(166964)); Value rest5_100811 = ({ Obj* t253971 = object(2); copyInto(t253971, s2_100808); t253971->put(NM(2241), null); Value{t253971}; }); Value M7_100812 = ({ const Value t253976 = get(q2_100809, NM(838), SITE(166965)); !truthy(t253976) ? t253976 : ({ Value t253973; t253973 = ({ const Value t253974 = x_100806; const Value t253975 = get(t253974, NM(215), SITE(166966)); if (t253975.none()) goto L253972; call(t253975, t253974, nullptr, uint32_t(0)); }); L253972: t253973; }); }); Value k_100813 = get(V3_100807, NM(135), SITE(166967)); Value X_100814 = ({ const Value t253977 = V3_100807; ({ const Value t253978[] = {get(get(self, NM(1146), SITE(166968)), NM(222), SITE(166969))}; invoke(t253977, NM(83), SITE(166970), t253978, uint32_t(1)); }); });
if (truthy(get(q2_100809, NM(838), SITE(166971)))) {
{
(void)({ const Value t253979 = get(q2_100809, NM(100), SITE(166972)); set(self, NM(1021), t253979, SITE(166973)); t253979; });
(void)({ const Value t253980 = self; ({ const Value t253981[] = {x_100806, V3_100807, rest5_100811}; invoke(t253980, NM(307), SITE(166974), t253981, uint32_t(3)); }); });
(void)({ const Value t253982 = to_100810; set(self, NM(1021), t253982, SITE(166975)); t253982; });
}
} else {
(void)({ const Value t253983 = self; ({ const Value t253984[] = {x_100806, V3_100807, rest5_100811}; invoke(t253983, NM(307), SITE(166976), t253984, uint32_t(3)); }); });
}
if (truthy(({ const Value t253985 = M7_100812; !truthy(t253985) ? t253985 : lengthOf(get(q2_100809, NM(838), SITE(166977)), SITE(166978)); }))) {
{
Value W8_100815 = get(get(x_100806, NM(1498), SITE(166979)), NM(27), SITE(166980)); Value H6_100816 = get(get(x_100806, NM(1498), SITE(166981)), NM(40), SITE(166982)); Value page4_100817 = Value(function(w18559, "page4", 1, {W8_100815, H6_100816, M7_100812, self}, 2)); Value a2_100818 = ({ const Value t253986[] = {Value(0.0)}; call(page4_100817, undefined, t253986, uint32_t(1)); }); Value b_100819 = ({ const Value t253987[] = {Value(1.0)}; call(page4_100817, undefined, t253987, uint32_t(1)); });
(void)({ const Value t253988 = self; ({ const Value t253989[] = {a2_100818, V3_100807, rest5_100811}; invoke(t253988, NM(307), SITE(166983), t253989, uint32_t(3)); }); });
(void)({ const Value t253990 = TX(14); set(b_100819, NM(25), t253990, SITE(166984)); t253990; });
(void)({ const double t253991 = 0.34; set(b_100819, NM(45), Value(t253991), SITE(166985)); t253991; });
for (Walk t253992(get(q2_100809, NM(838), SITE(166986))); t253992.next();) { const Value t253993 = listOf(t253992.now()); Value x02_100822 = element(t253993, 0.0); Value x12_100823 = element(t253993, 1.0); Value y02_100824 = element(t253993, 2.0); Value y12_100825 = element(t253993, 3.0);
{ double n3_100826 = 0.0;
for (; (n3_100826 < 8.0); (n3_100826 = (n3_100826 + 1.0))) {
{
double e_100827 = (((n3_100826 - 5.0) * 0.022) * num(k_100813));
(void)({ const Value t253995 = b_100819; ({ const Value t253996[] = {Value((num(add(X_100814, Value((num(x02_100822) * num(k_100813))))) - e_100827)), Value((({ Value t253997 = get(V3_100807, NM(8), SITE(166987)); (num(t253997) - (num(y12_100825) * num(k_100813))); }) - e_100827)), Value((((num(x12_100823) - num(x02_100822)) * num(k_100813)) + (2.0 * e_100827))), Value((((num(y12_100825) - num(y02_100824)) * num(k_100813)) + (2.0 * e_100827)))}; invoke(t253995, NM(44), SITE(166988), t253996, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t253998 = a2_100818; ({ const Value t253999[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t253998, NM(1039), SITE(166989), t253999, uint32_t(6)); }); });
(void)({ const Value t254000 = TX(1869); set(a2_100818, NM(220), t254000, SITE(166990)); t254000; });
(void)({ const Value t254001 = a2_100818; ({ const Value t254002[] = {get(b_100819, NM(1498), SITE(166991)), Value(0.0), Value(0.0)}; invoke(t254001, NM(46), SITE(166992), t254002, uint32_t(3)); }); });
(void)({ const Value t254003 = x_100806; invoke(t254003, NM(31), SITE(166993), nullptr, uint32_t(0)); });
(void)({ const Value t254004 = x_100806; ({ const Value t254005[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t254004, NM(1039), SITE(166994), t254005, uint32_t(6)); }); });
(void)({ const Value t254006 = x_100806; ({ const Value t254007[] = {get(a2_100818, NM(1498), SITE(166995)), Value(0.0), Value(0.0)}; invoke(t254006, NM(46), SITE(166996), t254007, uint32_t(3)); }); });
(void)({ const Value t254008 = x_100806; invoke(t254008, NM(38), SITE(166997), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_100809, NM(847), SITE(166998)))) {
(void)({ const Value t254009 = self; ({ const Value t254010[] = {x_100806, V3_100807, get(q2_100809, NM(847), SITE(166999))}; invoke(t254009, NM(847), SITE(167000), t254010, uint32_t(3)); }); });
}
return undefined;
}
// function 157301
Value w18579(const Call& c) { (void)c;   const Value c2_100919 = c.fn->held_()[0];  Value p_100926 = c[0]; 
return ({ const Value t254268 = p_100926; ({ const Value t254269[] = {add(TX(16239), get(get(c2_100919, NM(77), SITE(167203)), NM(3923), SITE(167204))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_100919, NM(2206), SITE(167205)), NM(135), SITE(167206))))), TX(3911)}; invoke(t254268, NM(122), SITE(167207), t254269, uint32_t(5)); }); });
}
// do 157455
Value w18615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_101003 = c[0]; Value s2_101004 = c[1]; Value t254425 = c[2]; if (t254425.undef()) t254425 = Value(object()); Value o_101005 = t254425; 
(void)({ const Value t254426 = get(self, NM(135), SITE(167373)); ({ const Value t254427[] = {listed({get(self, NM(122), SITE(167374)), get(self, NM(7), SITE(167375)), pose3_101003, ({ Obj* t254428 = object(2); t254428->put(NM(114), get(self, NM(114), SITE(167376))); copyInto(t254428, o_101005); Value{t254428}; })})}; invoke(t254426, NM(2), SITE(167377), t254427, uint32_t(1)); }); });
(void)({ const Value t254429 = self; const Value t254431 = get(t254429, NM(122), SITE(167378)); const Value t254432 = add(t254431, s2_101004); set(t254429, NM(122), t254432, SITE(167379)); t254432; });
return self;
}
// face 157469
Value w18617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_101009 = c[0]; 
(void)({ const Value t254443 = d_101009; set(self, NM(114), t254443, SITE(167393)); t254443; });
return self;
}
// function 157796
Value w18681(const Call& c) { Globals& G = *now_; (void)c;   const double R3_101089 = num(c.fn->held_()[0]);  Value p2_101091 = c[0]; 
(void)({ const Value t254654 = p2_101091; ({ const Value t254655[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1636)}; invoke(t254654, NM(126), SITE(167515), t254655, uint32_t(5)); }); });
{ double e_101092 = 0.0;
for (; (e_101092 < 9.0); (e_101092 = (e_101092 + 1.0))) {
(void)({ const Value t254657 = p2_101091; ({ const Value t254658[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_101092 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_101092 * 0.024)))})}), TX(4011), Value(0.009)}; invoke(t254657, NM(183), SITE(167516), t254658, uint32_t(3)); }); });
} }
(void)({ const Value t254659 = p2_101091; ({ const Value t254660[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R3_101089)}), listed({Value((-0.07)), Value(R3_101089)})}), TX(16279)}; invoke(t254659, NM(221), SITE(167517), t254660, uint32_t(2)); }); });
for (Walk t254661(listed({Value((-0.048)), Value(0.048)})); t254661.next();) { Value q2_101093 = t254661.now();
{
(void)({ const Value t254662 = p2_101091; ({ const Value t254663[] = {listed({listed({Value((num(q2_101093) * 0.75)), Value(0.15)}), listed({q2_101093, Value(0.47)})}), TX(1661), Value(0.013)}; invoke(t254662, NM(255), SITE(167518), t254663, uint32_t(3)); }); });
(void)({ const Value t254664 = p2_101091; ({ const Value t254665[] = {Value((num(q2_101093) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1629), Value(1.0), Value(0.012)}; invoke(t254664, NM(126), SITE(167519), t254665, uint32_t(7)); }); });
}
}
(void)({ const Value t254666 = p2_101091; ({ const Value t254667[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_4962, Value(0.0)}; invoke(t254666, NM(126), SITE(167520), t254667, uint32_t(6)); }); });
return undefined;
}
// function 157841
Value w18687(const Call& c) { (void)c;   const Value s2_101105 = c.fn->held_()[0];  Value p2_101108 = c[0]; 
(void)({ const Value t254716 = p2_101108; ({ const Value t254717[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16288)}; invoke(t254716, NM(126), SITE(167543), t254717, uint32_t(5)); }); });
(void)({ const Value t254718 = p2_101108; ({ const Value t254719[] = {get(s2_101105, NM(1813), SITE(167544)), Value(0.0), Value((-0.012)), Value(0.045), TX(4299)}; invoke(t254718, NM(122), SITE(167545), t254719, uint32_t(5)); }); });
return undefined;
}
// blockAt 158366
Value w18747(const Call& c) { (void)c;     Value p_101277 = c[0]; Value hook_101278 = c[1]; Value t255134 = c[2]; if (t255134.undef()) t255134 = Value(0.0); Value a2_101279 = t255134; Value t255135 = c[3]; if (t255135.undef()) t255135 = Value(0.0); Value t_101280 = t255135; Value t255136 = c[4]; if (t255136.undef()) t255136 = Value(0.0); Value pull2_101281 = t255136; Value t255137 = c[5]; if (t255137.undef()) t255137 = Value(1.0); Value side7_101282 = t255137; 
for (Walk t255138(listed({Value((-0.07)), Value(0.07)})); t255138.next();) { Value d_101283 = t255138.now();
(void)({ const Value t255139 = p_101277; ({ const Value t255140[] = {d_101283, Value(0.035), Value(0.035), TX(1625)}; invoke(t255139, NM(112), SITE(167861), t255140, uint32_t(4)); }); });
}
(void)({ const Value t255141 = p_101277; ({ const Value t255142[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3980)}; invoke(t255141, NM(126), SITE(167862), t255142, uint32_t(5)); }); });
(void)({ const Value t255143 = p_101277; ({ const Value t255144[] = {Value(0.0), Value(0.0), Value(function(w18748, "", 1, {hook_101278, t_101280, pull2_101281, side7_101282}, 2)), a2_101279}; invoke(t255143, NM(431), SITE(167863), t255144, uint32_t(4)); }); });
return undefined;
}
// function 158369
Value w18748(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_101278 = c.fn->held_()[0]; const Value t_101280 = c.fn->held_()[1]; const Value pull2_101281 = c.fn->held_()[2]; const Value side7_101282 = c.fn->held_()[3];  Value p2_101284 = c[0]; 
(void)({ const Value t255145 = p2_101284; ({ const Value t255146[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3843)}; invoke(t255145, NM(112), SITE(167864), t255146, uint32_t(4)); }); });
(void)({ const Value t255147 = p2_101284; ({ const Value t255148[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3980)}; invoke(t255147, NM(112), SITE(167865), t255148, uint32_t(4)); }); });
double L3_101285 = (G.BEAM2_4959 - num(hook_101278));
(void)({ const Value t255149[] = {p2_101284, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L3_101285 - 0.06))))})}; call(G.chain_1523, undefined, t255149, uint32_t(3)); });
(void)({ const Value t255150 = p2_101284; ({ const Value t255151[] = {Value(0.0), Value((-L3_101285)), Value(0.035), Value((-2.4)), Value(1.6), TX(6982), Value(0.018)}; invoke(t255150, NM(175), SITE(167866), t255151, uint32_t(7)); }); });
double H6_101286 = (G.BEAM2_4959 - 1.02); double j_101287 = Jmod(((num(t_101280) * 1.2) * num(pull2_101281)), 0.09);
for (Walk t255152((truthy(pull2_101281) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t255152.next();) { Value q2_101288 = t255152.now();
{ double n3_101289 = 0.0;
for (; (n3_101289 < std::floor(((H6_101286 - 0.25) / 0.045))); (n3_101289 = (n3_101289 + 1.0))) {
(void)({ const Value t255154 = p2_101284; ({ const Value t255155[] = {Value((num(side7_101282) * num(q2_101288))), Value(({ double t255156 = ((-0.24) - (n3_101289 * 0.045)); (t255156 - Jmod((less(q2_101288, Value(0.1), 1) ? j_101287 : (0.045 - j_101287)), 0.045)); })), Value(0.011), Value(0.0), TX(7078), Value(0.005)}; invoke(t255154, NM(112), SITE(167867), t255155, uint32_t(6)); }); });
} }
}
(void)({ const Value t255157 = p2_101284; ({ const Value t255158[] = {Value((num(side7_101282) * 0.1)), Value(((-H6_101286) + 0.01)), Value(0.03), Value(M_PI), G.TAU71_4945, TX(7078), Value(0.008)}; invoke(t255157, NM(175), SITE(167868), t255158, uint32_t(7)); }); });
return undefined;
}
// function 158626
Value w18791(const Call& c) { (void)c;     Value q2_101404 = c[0]; 
return Value(!equal(get(q2_101404, NM(1901), SITE(168068)), Value(0.0)));
}
// at 158695
Value w18813(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101457 = c.fn->held_()[0]; const Value t0_101458 = c.fn->held_()[1];  Value t_101459 = c[0]; 
return made(SHAPE(2592), {({ const Value t255611 = w_101457; ({ const Value t255612[] = {t_101459}; invoke(t255611, NM(53), SITE(168203), t255612, uint32_t(1)); }); }), made(SHAPE(2593), {TX(3950), ({ const Value t255613[] = {t_101459, add(t0_101458, Value(0.6)), add(t0_101458, Value(5.0))}; call(G.on4_4952, undefined, t255613, uint32_t(3)); })})});
}
// function 159193
Value w18887(const Call& c) { (void)c;     Value c2_101526 = c[0]; 
if (truthy(({ const bool t255770 = !equal(get(get(c2_101526, NM(77), SITE(168350)), NM(488), SITE(168351)), Value(1.0)); t255770 ? Value(t255770) : ({ const Value t255768 = listed({TX(1799), TX(1966), TX(3316)}); ({ const Value t255769[] = {get(get(c2_101526, NM(633), SITE(168352)), NM(929), SITE(168353))}; invoke(t255768, NM(277), SITE(168354), t255769, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_101527 = ({ const Value t255771 = c2_101526; ({ const Value t255772[] = {Value((num(element(get(get(c2_101526, NM(633), SITE(168355)), NM(444), SITE(168356)), 1.0)) - 0.1))}; invoke(t255771, NM(83), SITE(168357), t255772, uint32_t(1)); }); }); double y_101528 = ({ Value t255773 = get(get(c2_101526, NM(2206), SITE(168358)), NM(88), SITE(168359)); (num(t255773) - (0.03 * num(get(get(c2_101526, NM(2206), SITE(168360)), NM(135), SITE(168361))))); }); Value k_101529 = get(get(c2_101526, NM(2206), SITE(168362)), NM(135), SITE(168363));
{ double n3_101530 = 0.0;
for (; (n3_101530 < 5.0); (n3_101530 = (n3_101530 + 1.0))) {
{
Value u_101531 = ({ Value t255775 = get(c2_101526, NM(122), SITE(168364)); f58(t255775, 2.2, n3_101530, Value(5.0), undefined); });
(void)({ const Value t255776 = get(c2_101526, NM(221), SITE(168365)); ({ const Value t255777[] = {add(x_101527, Value(((num(u_101531) * 0.3) * num(k_101529)))), Value((y_101528 + ((num(u_101531) * 0.05) * num(k_101529)))), Value(function(w18888, "", 1, {}, 2))}; invoke(t255776, NM(53), SITE(168366), t255777, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 159906
Value w18958(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101718 = c[0]; 
const Value t256368 = c2_101718; needObject(t256368); Value P14_101719 = get(t256368, NM(633), SITE(168749)); Value V3_101720 = get(t256368, NM(2206), SITE(168750)); Value X_101721 = get(t256368, NM(83), SITE(168751)); Value s2_101722 = get(t256368, NM(77), SITE(168752)); Value t_101723 = get(t256368, NM(122), SITE(168753));
if (truthy(({ const Value t256371 = get(s2_101722, NM(3944), SITE(168754)); truthy(t256371) ? t256371 : Value(less(({ const Value t256369[] = {({ const Value t256370 = get(s2_101722, NM(102), SITE(168755)); !t256370.none() ? t256370 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t256369, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_101724 = (num(t_101723) * 3.1); Value tube7_101725 = ({ const Value t256372[] = {get(P14_101719, NM(200), SITE(168756)), TX(4197)}; call(G.has8_5052, undefined, t256372, uint32_t(2)); }); Value m3_101726 = (truthy(tube7_101725) ? Value((num(get(P14_101719, NM(128), SITE(168757))) - 1.15)) : get(P14_101719, NM(257), SITE(168758)));
(void)({ const Value t256373 = get(c2_101718, NM(221), SITE(168759)); ({ const Value t256374[] = {({ const Value t256375[] = {add(m3_101726, Value(((0.22 * std::sin(a2_101724)) * std::cos((num(t_101723) * 0.7)))))}; call(X_101721, undefined, t256375, uint32_t(1)); }), Value(({ Value t256378 = get(V3_101720, NM(88), SITE(168760)); (num(t256378) - ({ double t256377 = (({ double t256376 = G.HIGH8_5044; (t256376 - (truthy(tube7_101725) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_101724 * 1.7)))); (t256377 * num(get(V3_101720, NM(135), SITE(168761)))); })); })), Value(function(w18959, "", 1, {t_101723}, 2))}; invoke(t256373, NM(53), SITE(168762), t256374, uint32_t(3)); }); });
return undefined;
}
// function 160083
Value w18989(const Call& c) { (void)c;     const Value t256544 = listOf(c[0]); Value t_101787 = element(t256544, 0.0); Value q2_101788 = element(t256544, 2.0); 
return listed({t_101787, TX(4339), q2_101788});
}
// function 160114
Value w18997(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101804 = c.fn->held_()[0]; const Value run9_101806 = c.fn->held_()[1];  Value p2_101809 = c[0]; 
(void)({ const Value t256599[] = {p2_101809, t_101804, run9_101806}; call(G.mowed_5066, undefined, t256599, uint32_t(3)); });
if (truthy(run9_101806)) {
{ double n3_101810 = 0.0;
for (; (n3_101810 < 3.0); (n3_101810 = (n3_101810 + 1.0))) {
{
Value u_101811 = f58(t_101804, 1.2, n3_101810, Value(3.0), undefined);
(void)({ const Value t256601 = p2_101809; ({ const Value t256602[] = {Value((0.2 + (num(u_101811) * 0.3))), Value((0.4 + (num(u_101811) * 0.4))), Value((0.05 + (num(u_101811) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_101811))))}; invoke(t256601, NM(314), SITE(168971), t256602, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 160245
Value w19043(const Call& c) { (void)c;   const Value f3_101907 = c.fn->held_()[0];  Value q2_101908 = c[0]; 
return ({ const bool t256920 = !equal(({ Value t256917; t256917 = ({ const Value t256918 = get(q2_101908, NM(425), SITE(169180)); if (t256918.none()) goto L256916; get(t256918, NM(56), SITE(169181)); }); L256916: t256917; }), TX(1285)); !t256920 ? Value(t256920) : ({ const Value t256919[] = {q2_101908}; call(f3_101907, undefined, t256919, uint32_t(1)); }); });
}
// state 160536
Value w19075(const Call& c) { (void)c;     Value shop2_101994 = c[0]; Value s2_101995 = c[1]; 
return made(SHAPE(2610), {Value(1.0)});
}
// function 162468
Value w19271(const Call& c) { (void)c;   const Value P14_102530 = c.fn->held_()[0];  Value __102542 = c[0]; Value i_102543 = c[1]; 
return listed({({ Value t258350 = add(get(P14_102530, NM(12), SITE(170117)), Value(0.1)); add(t258350, Value((num(i_102543) * 0.42))); }), Value(1.0), Value(double(i32(num(i_102543)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_102543))))});
}
// function 162634
Value w19320(const Call& c) { Globals& G = *now_; (void)c;     Value k_102689 = c[0]; 
return Value(equal(element(element(G.STORIES3_5177, k_102689), 0.0), TX(2884)));
}
// act 163456
Value w19425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102950 = c[0]; Value t259618 = c[1]; if (t259618.undef()) t259618 = Value(object()); Value o_102951 = t259618; 
if (((equal(id_102950, TX(4183)) && equal(get(self, NM(419), SITE(171240)), TX(2884))) && !truthy(({ const Value t259619 = Value(toStr(get(get(self, NM(554), SITE(171241)), NM(1021), SITE(171242)))); ({ const Value t259620[] = {TX(4462)}; invoke(t259619, NM(354), SITE(171243), t259620, uint32_t(1)); }); })))) {
(void)({ Value t259624 = get(self, NM(2625), SITE(171250)); ({ const Value t259623 = made(SHAPE(2659), {get(get(self, NM(554), SITE(171244)), NM(110), SITE(171245)), ({ const Value t259621 = get(get(self, NM(554), SITE(171246)), NM(1021), SITE(171247)); truthy(t259621) ? t259621 : Value(0.0); }), ({ const Value t259622 = get(get(self, NM(554), SITE(171248)), NM(1342), SITE(171249)); truthy(t259622) ? t259622 : Value(0.0); })}); set(t259624, NM(479), t259623, SITE(171251)); t259623; }); });
}
Value go4_102952 = Value(function(w19426, "go4", 0, {o_102951, self}, 2));
if ((!truthy(get(self, NM(2367), SITE(171252))) || !truthy(get(self, NM(419), SITE(171253))))) {
{
(void)call(go4_102952, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_102953 = f5854(id_102950, ({ Obj* t259625 = object(7); t259625->put(NM(425), get(self, NM(425), SITE(171254))); t259625->put(NM(909), ({ const Value t259626[] = {get(self, NM(419), SITE(171255))}; call(G.HOST_5219, undefined, t259626, uint32_t(1)); })); t259625->put(NM(419), get(self, NM(419), SITE(171256))); t259625->put(NM(1357), ({ const Value t259627[] = {get(self, NM(419), SITE(171257))}; call(G.VOICE3_5220, undefined, t259627, uint32_t(1)); })); t259625->put(NM(554), get(self, NM(554), SITE(171258))); t259625->put(NM(1021), ({ const Value t259628 = get(get(self, NM(554), SITE(171259)), NM(1021), SITE(171260)); truthy(t259628) ? t259628 : Value(0.0); })); copyInto(t259625, o_102951); Value{t259625}; })); Value week2_102954 = ({ const Value t259629 = get(get(self, NM(554), SITE(171261)), NM(1342), SITE(171262)); truthy(t259629) ? t259629 : Value(0.0); }); bool again3_102955 = equal(({ Value t259632 = ({ const Value t259631 = get(self, NM(2625), SITE(171265)); Value t259630 = get(t259631, NM(1758), SITE(171263)); if (!truthy(t259630)) { t259630 = Value(object()); set(t259631, NM(1758), t259630, SITE(171264)); } t259630; }); element(t259632, add(get(self, NM(419), SITE(171266)), id_102950)); }), week2_102954); bool short2_102956 = (!truthy(get(a2_102953, NM(30), SITE(171267))) && (again3_102955 || equal(get(self, NM(2367), SITE(171268)), Value(1.0))));
(void)({ Value t259634 = get(get(self, NM(2625), SITE(171269)), NM(1758), SITE(171270)); ({ const Value t259633 = week2_102954; put(t259634, add(get(self, NM(419), SITE(171271)), id_102950), t259633); t259633; }); });
(void)({ const Value t259635 = self; invoke(t259635, NM(31), SITE(171272), nullptr, uint32_t(0)); });
(void)({ const Value t259636 = null; set(self, NM(2112), t259636, SITE(171273)); t259636; });
(void)({ const Value t259637 = null; set(self, NM(2039), t259637, SITE(171274)); t259637; });
(void)({ const Value t259638 = self; invoke(t259638, NM(533), SITE(171275), nullptr, uint32_t(0)); });
Value lines4_102957 = ({ const Value t259641 = ({ const Value t259639 = get(a2_102953, NM(246), SITE(171276)); ({ const Value t259640[] = {Value(function(w19427, "", 1, {self}, 2))}; invoke(t259639, NM(16), SITE(171277), t259640, uint32_t(1)); }); }); ({ const Value t259642[] = {Value(function(w19428, "", 1, {}, 2))}; invoke(t259641, NM(52), SITE(171278), t259642, uint32_t(1)); }); });
if ((equal(id_102950, TX(2742)) && equal(get(self, NM(419), SITE(171279)), TX(2886)))) {
(void)({ const Value t259643 = lines4_102957; ({ const Value t259644[] = {listed({Value(12.0), TX(944), TX(16726)})}; invoke(t259643, NM(2), SITE(171280), t259644, uint32_t(1)); }); });
}
if (truthy(get(o_102951, NM(552), SITE(171281)))) {
{
Value own8_102962 = ({ const Value t259645 = lines4_102957; ({ const Value t259646[] = {Value(function(w19429, "", 1, {self}, 2))}; invoke(t259645, NM(52), SITE(171282), t259646, uint32_t(1)); }); });
(void)({ const double t259647 = 0.0; set(lines4_102957, NM(54), Value(t259647), SITE(171283)); t259647; });
(void)({ const Value t259648 = lines4_102957; ({ Arr* t259649 = array(1); spread(t259649, own8_102962); const Value t259649r = invoke(t259648, NM(2), SITE(171284), t259649->a, uint32_t(t259649->n)); keep(t259649); t259649r; }); });
}
}
(void)({ const Value t259652 = ({ Obj* t259650 = object(9); copyInto(t259650, a2_102953); t259650->put(NM(552), get(o_102951, NM(552), SITE(171285))); t259650->put(NM(100), (short2_102956 ? element(get(a2_102953, NM(97), SITE(171286)), 0.0) : Value(0.0))); t259650->put(NM(504), (short2_102956 ? element(get(a2_102953, NM(97), SITE(171287)), 1.0) : get(a2_102953, NM(58), SITE(171288)))); t259650->put(NM(246), lines4_102957); t259650->put(NM(853), Value(0.0)); t259650->put(NM(918), go4_102952); t259650->put(NM(12), ({ const bool t259651 = equal(get(self, NM(419), SITE(171289)), TX(2884)); !t259651 ? Value(t259651) : get(o_102951, NM(12), SITE(171290)); })); t259650->put(NM(112), o_102951); Value{t259650}; }); set(self, NM(336), t259652, SITE(171291)); t259652; });
(void)({ Value t259654 = get(self, NM(336), SITE(171294)); ({ const Value t259653 = get(get(self, NM(336), SITE(171292)), NM(100), SITE(171293)); set(t259654, NM(853), t259653, SITE(171295)); t259653; }); });
if (truthy(({ const Value t259655 = get(a2_102953, NM(322), SITE(171296)); !truthy(t259655) ? t259655 : get(self, NM(445), SITE(171297)); }))) {
(void)({ const Value t259656 = global(NM(50), SITE(171298)); ({ const Value t259657[] = {get(self, NM(1343), SITE(171299)), ({ const Value t259658 = self; ({ const Value t259659[] = {get(self, NM(322), SITE(171300))}; invoke(t259658, NM(268), SITE(171301), t259659, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t259656, NM(427), SITE(171302), t259657, uint32_t(3)); }); });
}
return get(self, NM(336), SITE(171303));
}
// function 164131
Value w19560(const Call& c) { (void)c;   const Value id_103327 = c.fn->held_()[0];  Value c3_103342 = c[0]; 
return Value(({ Value t261035 = get(c3_103342, NM(49), SITE(172656)); equal(t261035, Value(num(id_103327))); }));
}
// frame 164900
Value w19679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103618 = c[0]; 
if (truthy(({ const Value t261730 = ({ const bool t261725 = !truthy(get(self, NM(101), SITE(173237))); t261725 ? Value(t261725) : get(global(NM(5), SITE(173238)), NM(952), SITE(173239)); }); truthy(t261730) ? t261730 : ({ Value t261727; t261727 = ({ const Value t261728 = get(self, NM(3526), SITE(173240)); const Value t261729 = get(t261728, NM(2855), SITE(173241)); if (t261729.none()) goto L261726; call(t261729, t261728, nullptr, uint32_t(0)); }); L261726: t261727; }); }))) {
return undefined;
}
Value w_103619 = ({ const Value t261732 = add(({ const Value t261731 = get(self, NM(856), SITE(173242)); truthy(t261731) ? t261731 : Value(0.0); }), dt_103618); set(self, NM(856), t261732, SITE(173243)); t261732; });
if (less(w_103619, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t261733 = 0.0; set(self, NM(856), Value(t261733), SITE(173244)); t261733; });
(void)({ const Value t261734 = get(self, NM(509), SITE(173245)); ({ const Value t261735[] = {w_103619}; invoke(t261734, NM(397), SITE(173246), t261735, uint32_t(1)); }); });
if (truthy(({ const Value t261736 = get(self, NM(101), SITE(173247)); !truthy(t261736) ? t261736 : get(get(self, NM(509), SITE(173248)), NM(336), SITE(173249)); }))) {
(void)({ const Value t261737 = get(self, NM(509), SITE(173250)); invoke(t261737, NM(307), SITE(173251), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 165426
Value w19757(const Call& c) { (void)c;   const Value a2_103983 = c.fn->held_()[0];  Value p2_103987 = c[0]; 
for (Walk t262503(listed({Value((-0.6)), Value(0.6)})); t262503.next();) { Value s2_103988 = t262503.now();
(void)({ const Value t262504 = p2_103987; ({ const Value t262505[] = {add(a2_103983, s2_103988), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t262504, NM(314), SITE(173630), t262505, uint32_t(6)); }); });
}
return undefined;
}
// function 165451
Value w19761(const Call& c) { Globals& G = *now_; (void)c;   const double H6_103981 = num(c.fn->held_()[0]);  Value p2_104002 = c[0]; 
(void)({ const Value t262514 = p2_104002; ({ const Value t262515[] = {Value((H6_103981 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16965), G.INK16_5284, Value(0.0), Value(0.02)}; invoke(t262514, NM(126), SITE(173635), t262515, uint32_t(8)); }); });
(void)({ const Value t262516 = p2_104002; ({ const Value t262517[] = {listed({listed({Value((H6_103981 + 1.05)), Value(1.5)}), listed({Value((H6_103981 + 1.05)), Value(2.22)})}), TX(16966), Value(0.045)}; invoke(t262516, NM(183), SITE(173636), t262517, uint32_t(3)); }); });
(void)({ const Value t262518 = p2_104002; ({ const Value t262519[] = {glue({TX(1643), Value((H6_103981 + 0.46)), TX(16967), Value((H6_103981 + 0.47)), TX(16968), Value((H6_103981 + 0.68)), TX(16969), Value((H6_103981 + 0.89)), TX(16968), Value((H6_103981 + 0.9)), TX(16970)}), TX(16971), Value(0.0)}; invoke(t262518, NM(217), SITE(173637), t262519, uint32_t(3)); }); });
(void)({ const Value t262520 = p2_104002; ({ const Value t262521[] = {Value((H6_103981 + 0.68)), Value(1.89), Value(0.1), TX(16971), Value(0.0)}; invoke(t262520, NM(112), SITE(173638), t262521, uint32_t(5)); }); });
return undefined;
}
// note 166488
Value w19870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104515 = c[0]; Value top2_104516 = c[1]; 
(void)({ const Value t264073 = p_104515; ({ const Value t264074[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_104516) ? TX(17126) : TX(17127)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t264073, NM(126), SITE(174994), t264074, uint32_t(8)); }); });
if (!truthy(top2_104516)) {
return undefined;
}
(void)({ const Value t264075 = p_104515; ({ const Value t264076[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17128), Value(0.002), Value(0.0012)}; invoke(t264075, NM(126), SITE(174995), t264076, uint32_t(8)); }); });
(void)({ const Value t264077 = p_104515; ({ const Value t264078[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17129), TX(17130), Value(0.0012)}; invoke(t264077, NM(216), SITE(174996), t264078, uint32_t(7)); }); });
(void)({ const Value t264079 = p_104515; ({ const Value t264080[] = {Value(0.0), Value(0.003), Value(0.009), TX(17131), Value(0.0)}; invoke(t264079, NM(112), SITE(174997), t264080, uint32_t(5)); }); });
(void)({ const Value t264081 = p_104515; ({ const Value t264082[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17131), Value(0.0)}; invoke(t264081, NM(216), SITE(174998), t264082, uint32_t(6)); }); });
(void)({ const Value t264083 = p_104515; ({ const Value t264084[] = {TX(5154), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17132)}; invoke(t264083, NM(122), SITE(174999), t264084, uint32_t(5)); }); });
(void)({ const Value t264085 = p_104515; ({ const Value t264086[] = {TX(5154), Value(0.05), Value((-0.008)), Value(0.026), TX(17132)}; invoke(t264085, NM(122), SITE(175000), t264086, uint32_t(5)); }); });
return undefined;
}
// function 167302
Value w19994(const Call& c) { (void)c;     Value q2_104975 = c[0]; 
return Value((less(element(q2_104975, 0.0), Value(0.0), 1) && less(element(q2_104975, 0.0), Value(2.2), 0)));
}
// boy 167549
Value w20029(const Call& c) { Globals& G = *now_; (void)c;     Value p_105154 = c[0]; Value a2_105155 = c[1]; Value t_105156 = c[2]; Value gone2_105157 = c[3]; 
for (Walk t265506(listed({Value((num(a2_105155) - 0.42)), add(a2_105155, Value(0.42))})); t265506.next();) { Value x_105158 = t265506.now();
{
(void)({ const Value t265507 = p_105154; ({ const Value t265508[] = {x_105158, Value(0.3), Value(0.27), Value(0.0), TX(4509), Value(0.035)}; invoke(t265507, NM(112), SITE(175924), t265508, uint32_t(6)); }); });
(void)({ const Value t265509 = p_105154; ({ const Value t265510[] = {x_105158, Value(0.3), Value(0.03), TX(4163), Value(0.0)}; invoke(t265509, NM(112), SITE(175925), t265510, uint32_t(5)); }); });
}
}
(void)({ const Value t265511 = p_105154; ({ const Value t265512[] = {listed({listed({Value((num(a2_105155) - 0.42)), Value(0.3)}), listed({Value((num(a2_105155) - 0.1)), Value(0.3)}), listed({Value((num(a2_105155) - 0.2)), Value(0.68)}), listed({Value((num(a2_105155) - 0.42)), Value(0.3)})}), TX(17274), Value(0.035)}; invoke(t265511, NM(255), SITE(175926), t265512, uint32_t(3)); }); });
(void)({ const Value t265513 = p_105154; ({ const Value t265514[] = {listed({listed({Value((num(a2_105155) - 0.1)), Value(0.3)}), listed({add(a2_105155, Value(0.3)), Value(0.66)}), listed({Value((num(a2_105155) - 0.19)), Value(0.64)})}), TX(17274), Value(0.035)}; invoke(t265513, NM(255), SITE(175927), t265514, uint32_t(3)); }); });
(void)({ const Value t265515 = p_105154; ({ const Value t265516[] = {listed({listed({add(a2_105155, Value(0.42)), Value(0.3)}), listed({add(a2_105155, Value(0.3)), Value(0.78)}), listed({add(a2_105155, Value(0.36)), Value(0.86)})}), TX(17274), Value(0.03)}; invoke(t265515, NM(255), SITE(175928), t265516, uint32_t(3)); }); });
(void)({ const Value t265517 = p_105154; ({ const Value t265518[] = {Value((num(a2_105155) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4480), G.INK20_5413, Value(0.02)}; invoke(t265517, NM(126), SITE(175929), t265518, uint32_t(7)); }); });
(void)({ const Value t265519[] = {p_105154, Value((num(a2_105155) - 0.2)), TX(3315), made(SHAPE(2721), {t_105156, Value(0.8), Value(1.0), Value(0.0), TX(16544), Value((-1.0)), (truthy(gone2_105157) ? TX(791) : TX(866)), (truthy(gone2_105157) ? ({ 0.0; undefined; }) : made(SHAPE(1401), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_5423, undefined, t265519, uint32_t(5)); });
return undefined;
}
// back 167788
Value w20054(const Call& c) { (void)c;     Value p_105275 = c[0]; 
(void)({ const Value t265871 = p_105275; ({ const Value t265872[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4162)}; invoke(t265871, NM(126), SITE(176068), t265872, uint32_t(5)); }); });
return undefined;
}
// kid 168365
Value w20154(const Call& c) { (void)c;     Value q2_105521 = c[0]; 
return made(SHAPE(2755), {Value(8.6), Value(9.0), listed({TX(6584), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(984), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3932), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(984), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3932), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(984), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3932), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4421), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6730), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w20155, "live", 2, {}, 2)), Value(function(w20162, "over", 1, {}, 2))});
}
// pennant 169223
Value w20262(const Call& c) { (void)c;     Value p_105861 = c[0]; Value a2_105862 = c[1]; Value y_105863 = c[2]; Value s2_105864 = c[3]; Value t_105865 = c[4]; 
return ({ const Value t267392 = p_105861; ({ const Value t267393[] = {a2_105862, add(y_105863, Value((5.28 * num(s2_105864)))), Value(function(w20263, "", 1, {t_105865}, 2)), Value(0.0), s2_105864}; invoke(t267392, NM(431), SITE(176764), t267393, uint32_t(5)); }); });
}
// function 170138
Value w20428(const Call& c) { (void)c;     Value p2_106307 = c[0]; 
(void)({ const Value t268730 = p2_106307; ({ const Value t268731[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t268730, NM(315), SITE(177360), t268731, uint32_t(4)); }); });
(void)({ const Value t268732 = p2_106307; ({ const Value t268733[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(7085)}; invoke(t268732, NM(126), SITE(177361), t268733, uint32_t(5)); }); });
for (Walk t268734(listed({Value(0.14), Value(0.28)})); t268734.next();) { Value y_106308 = t268734.now();
(void)({ const Value t268735 = p2_106307; ({ const Value t268736[] = {listed({listed({Value((-0.34)), y_106308}), listed({Value(0.34), y_106308})}), TX(17800), Value(0.012)}; invoke(t268735, NM(183), SITE(177362), t268736, uint32_t(3)); }); });
}
(void)({ const Value t268737 = p2_106307; ({ const Value t268738[] = {TX(17801), Value(0.0), Value(0.16), Value(0.12), TX(6277)}; invoke(t268737, NM(122), SITE(177363), t268738, uint32_t(5)); }); });
return undefined;
}
// function 170483
Value w20476(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_106449 = c.fn->held_()[0]; const Value t_106448 = c.fn->held_()[1];  Value p2_106450 = c[0]; 
(void)({ const Value t269114 = p2_106450; ({ const Value t269115[] = {TX(17845), TX(337), G.INK21_5468, Value(0.0042)}; invoke(t269114, NM(217), SITE(177541), t269115, uint32_t(4)); }); });
(void)({ const Value t269116 = p2_106450; ({ const Value t269117[] = {TX(17846), TX(234), G.INK21_5468, Value(0.003)}; invoke(t269116, NM(217), SITE(177542), t269117, uint32_t(4)); }); });
(void)({ const Value t269118 = p2_106450; ({ const Value t269119[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(17847), Value(0.012)}; invoke(t269118, NM(183), SITE(177543), t269119, uint32_t(3)); }); });
(void)({ const Value t269120 = p2_106450; ({ const Value t269121[] = {TX(17848), TX(17591), Value(0.0)}; invoke(t269120, NM(217), SITE(177544), t269121, uint32_t(3)); }); });
if (truthy(wet7_106449)) {
{ double i_106451 = 0.0;
for (; (i_106451 < 9.0); (i_106451 = (i_106451 + 1.0))) {
{
double u_106452 = Jmod(num(({ double t269124 = (num(t_106448) * 0.35); add(Value(t269124), ({ const Value t269123[] = {Value(i_106451), Value(3.0)}; call(G.hash_226, undefined, t269123, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269125 = p2_106450; ({ const Value t269126[] = {Value(((-0.12) + (0.27 * num(({ const Value t269127[] = {Value(i_106451), Value(1.0)}; call(G.hash_226, undefined, t269127, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_106452))), Value(0.004), Value(0.009), TX(17849), Value(0.0)}; invoke(t269125, NM(216), SITE(177545), t269126, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// over 170586
Value w20504(const Call& c) { (void)c;     Value p_106534 = c[0]; 
return ({ const Value t269283 = p_106534; ({ const Value t269284[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t269283, NM(314), SITE(177618), t269284, uint32_t(5)); }); });
}
// wrist 170812
Value w20550(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106687 = c[0]; 
return ({ const Value t269690[] = {Value(0.86), Value(0.0), Value(function(w20551, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4717), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w20553, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269690, uint32_t(4)); });
}
// cross 170911
Value w20575(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106757 = c[0]; 
return ({ const Value t269848[] = {Value(0.9), Value(0.0), Value(function(w20576, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(3937), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17768), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w20577, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269848, uint32_t(4)); });
}
// after 171773
Value w20730(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107165 = c[0]; Value k_107166 = c[1]; 
return ({ const Value t271088 = G.tale_4872; ({ const Value t271089[] = {get(self, NM(77), SITE(178846)), id_107165, k_107166}; invoke(t271088, NM(1328), SITE(178847), t271089, uint32_t(3)); }); });
}
// words 172154
Value w20788(const Call& c) { (void)c;     Value k_107277 = c[0]; 
return ({ Value t271689 = ({ const Value t271686 = element(k_107277, 0.0); invoke(t271686, NM(1564), SITE(179547), nullptr, uint32_t(0)); }); add(t271689, ({ const Value t271687 = k_107277; ({ const Value t271688[] = {Value(1.0)}; invoke(t271687, NM(211), SITE(179548), t271688, uint32_t(1)); }); })); });
}
// shifting 172289
Value w20849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_107415 = ({ const Value t272162 = ({ Value t272159; t272159 = get(({ const Value t272160 = get(self, NM(3526), SITE(180011)); const Value t272161 = get(t272160, NM(4003), SITE(180012)); if (t272161.none()) goto L272158; call(t272161, t272160, nullptr, uint32_t(0)); }), NM(82), SITE(180013)); L272158: t272159; }); truthy(t272162) ? t272162 : Value(1.0); });
return glue({TX(18260), ({ const Value t272165 = ({ const Value t272163 = listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(18261)})}); ({ const Value t272164[] = {Value(function(w20850, "", 1, {b_107415}, 2))}; invoke(t272163, NM(16), SITE(180014), t272164, uint32_t(1)); }); }); ({ const Value t272166[] = {TX(2)}; invoke(t272165, NM(17), SITE(180015), t272166, uint32_t(1)); }); }), TX(2694)});
}
// track2 172580
Value w20937(const Call& c) { Globals& G = *now_; (void)c;     Value i_107592 = c[0]; 
Value c2_107593 = element(G.cars5_5562, i_107592); Value d_107594 = ({ Value t272715 = get(c2_107593, NM(1337), SITE(180543)); element(t272715, get(G.S36_5584, NM(1337), SITE(180544))); });
Value finish2_107595 = ({ const Value t272721 = ({ Value t272717; t272717 = ({ const Value t272719 = ({ const Value t272718 = get(G.S36_5584, NM(1784), SITE(180545)); if (t272718.none()) goto L272716; get(t272718, NM(336), SITE(180546)); }); if (t272719.none()) goto L272716; get(t272719, NM(1704), SITE(180547)); }); L272716: t272717; }); !t272721.none() ? t272721 : get(({ Value t272720 = G.DIST2_24; element(t272720, get(G.S36_5584, NM(1337), SITE(180548))); }), NM(235), SITE(180549)); });
return made(SHAPE(2892), {finish2_107595, Value((num(({ double t272741 = ({ double t272739 = ({ Value t272736 = ({ const Value t272722 = global(NM(14), SITE(180550)); ({ Arr* t272723 = array(2); t272723->push(get(d_107594, NM(1863), SITE(180551))); spread(t272723, (truthy(({ const Value t272730 = ({ Value t272727; t272727 = ({ const Value t272729 = ({ const Value t272728 = get(G.S36_5584, NM(1784), SITE(180560)); if (t272728.none()) goto L272726; get(t272728, NM(336), SITE(180561)); }); if (t272729.none()) goto L272726; get(t272729, NM(1983), SITE(180562)); }); L272726: t272727; }); !truthy(t272730) ? t272730 : get(get(G.S36_5584, NM(1784), SITE(180563)), NM(930), SITE(180564)); })) ? ({ const Value t272724 = listed({get(get(get(G.S36_5584, NM(1784), SITE(180552)), NM(930), SITE(180553)), NM(110), SITE(180554)), get(get(get(get(G.S36_5584, NM(1784), SITE(180555)), NM(336), SITE(180556)), NM(1983), SITE(180557)), NM(110), SITE(180558))}); ({ const Value t272725[] = {Value(function(w20938, "", 1, {}, 2))}; invoke(t272724, NM(16), SITE(180559), t272725, uint32_t(1)); }); }) : Value(array()))); const Value t272723r = invoke(t272722, NM(288), SITE(180565), t272723->a, uint32_t(t272723->n)); keep(t272723); t272723r; }); }); (num(t272736) * num(({ const Value t272735 = ({ const bool t272734 = equal(get(G.S36_5584, NM(1019), SITE(180566)), TX(38)); !t272734 ? Value(t272734) : ({ Value t272732; t272732 = get(({ const Value t272733 = G.place8_5587; if (t272733.none()) goto L272731; get(t272733, NM(364), SITE(180567)); }), NM(419), SITE(180568)); L272731: t272732; }); }); truthy(t272735) ? t272735 : Value(1.0); }))); }); (t272739 * num(({ const Value t272738 = ({ const bool t272737 = equal(get(G.S36_5584, NM(1019), SITE(180569)), TX(38)); !t272737 ? Value(t272737) : get(G.S36_5584, NM(419), SITE(180570)); }); truthy(t272738) ? t272738 : Value(1.0); }))); }); add(Value(t272741), get(({ Value t272740 = G.DIST2_24; element(t272740, get(G.S36_5584, NM(1337), SITE(180571))); }), NM(235), SITE(180572))); })) - num(finish2_107595))), get(d_107594, NM(1861), SITE(180573)), get(d_107594, NM(1862), SITE(180574)), get(d_107594, NM(1318), SITE(180575)), get(c2_107593, NM(2390), SITE(180576)), get(c2_107593, NM(4046), SITE(180577)), get(c2_107593, NM(2400), SITE(180578))});
}
// bUp 173855
Value w21076(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_5740, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t273643 = G.cranking_5726; !truthy(t273643) ? t273643 : Value(!truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t273644[] = {Value(false)}; call(G.crank6_5727, undefined, t273644, uint32_t(1)); });
}
if (truthy(G.spraying_5641)) {
(void)f6052(Value(false));
}
return undefined;
}
// function 173938
Value w21103(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107770 = c.fn->held_()[0]; const Value s2_107768 = c.fn->held_()[1];   
return ({ const bool t273738 = equal(get(e_107770, NM(2317), SITE(181527)), s2_107768); !t273738 ? Value(t273738) : ({ const Value t273737[] = {e_107770}; call(G.atLine_5753, undefined, t273737, uint32_t(1)); }); });
}
// togThree 174044
Value w21110(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_5584, NM(322), SITE(181608)), TX(2787)) && !equal(get(G.S36_5584, NM(322), SITE(181609)), TX(38)))) {
return undefined;
}
if (truthy(({ const bool t273794 = equal(get(G.S36_5584, NM(322), SITE(181610)), TX(2787)); !t273794 ? Value(t273794) : call(G.stands4_5685, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_5692, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t273795 = G.tour_5829; ({ const Value t273796[] = {Value(!truthy(get(get(G.tour_5829, NM(179), SITE(181611)), NM(1701), SITE(181612))))}; invoke(t273795, NM(876), SITE(181613), t273796, uint32_t(1)); }); });
(void)f6064();
return undefined;
}
// function 174255
Value w21168(const Call& c) { (void)c;   const Value sd_107852 = c.fn->held_()[0];  const Value t274110 = listOf(c[0]); Value k_107856 = element(t274110, 0.0); Value n3_107857 = element(t274110, 1.0); 
return glue({TX(18722), k_107856, TX(4840), (truthy(({ const Value t274111 = sd_107852; ({ const Value t274112[] = {k_107856}; invoke(t274111, NM(277), SITE(181957), t274112, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(13906), ({ const Value t274113 = sd_107852; ({ const Value t274114[] = {k_107856}; invoke(t274113, NM(277), SITE(181958), t274114, uint32_t(1)); }); }), TX(4798), n3_107857, TX(4841)});
}
// tank 174734
Value w21258(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_5584, NM(930), SITE(182421)), NM(518), SITE(182422)), NM(288), SITE(182423));
}
// nav 175012
Value w21353(const Call& c) { Globals& G = *now_; (void)c;     Value d_108013 = c[0]; 
Value c2_108014 = call(G.here2_5846, undefined, nullptr, uint32_t(0));
if (!truthy(c2_108014)) {
return ({ const Value t274904[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274904, uint32_t(1)); });
}
if ((equal(get(c2_108014, NM(89), SITE(182608)), TX(18943)) && (equal(d_108013, TX(12)) || equal(d_108013, TX(9))))) {
{
double st4_108016 = ({ const double t274905 = num(get(c2_108014, NM(397), SITE(182609))); truthy(t274905) ? t274905 : 1.0; });
(void)({ const double t274909 = ({ double t274908 = num(get(c2_108014, NM(495), SITE(182610))); (t274908 + ({ double t274907 = (equal(d_108013, TX(9)) ? 1.0 : (-1.0)); (t274907 * Jmax(st4_108016, (({ Value t274906 = get(c2_108014, NM(288), SITE(182611)); (num(t274906) - num(get(c2_108014, NM(287), SITE(182612)))); }) / 40.0))); })); }); set(c2_108014, NM(495), Value(t274909), SITE(182613)); t274909; });
(void)({ const Value t274910 = c2_108014; ({ const Value t274911[] = {({ const Value t274912[] = {TX(18907), made(SHAPE(2911), {Value(true)})}; construct(global(NM(4074), SITE(182614)), t274912, uint32_t(2)); })}; invoke(t274910, NM(2456), SITE(182615), t274911, uint32_t(1)); }); });
(void)({ const Value t274913 = c2_108014; ({ const Value t274914[] = {({ const Value t274915[] = {TX(18944), made(SHAPE(2911), {Value(true)})}; construct(global(NM(4074), SITE(182616)), t274915, uint32_t(2)); })}; invoke(t274913, NM(2456), SITE(182617), t274914, uint32_t(1)); }); });
return undefined;
}
}
Value n3_108015 = f4803(c2_108014, call(G.things19_5843, undefined, nullptr, uint32_t(0)), d_108013);
if (truthy(n3_108015)) {
(void)({ const Value t274916[] = {n3_108015}; call(G.point_5845, undefined, t274916, uint32_t(1)); });
} else {
(void)({ Value t274918; t274918 = ({ const Value t274921 = ({ const Value t274919 = call(G.room7_5842, undefined, nullptr, uint32_t(0)); ({ const Value t274920[] = {TX(4834)}; invoke(t274919, NM(2369), SITE(182618), t274920, uint32_t(1)); }); }); if (t274921.none()) goto L274917; ({ const Value t274922[] = {Value(0.0), Value((equal(d_108013, TX(2724)) ? 80.0 : (equal(d_108013, TX(790)) ? (-80.0) : 0.0)))}; invoke(t274921, NM(4039), SITE(182619), t274922, uint32_t(2)); }); }); L274917: t274918; });
}
return undefined;
}
// function 175806
Value w21386(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_5584, NM(2337), SITE(182841)))) {
return undefined;
}
Value h4_108071 = get(global(NM(5), SITE(182842)), NM(952), SITE(182843));
if (truthy(h4_108071)) {
{
(void)call(G.keepTank_5606, undefined, nullptr, uint32_t(0));
(void)({ const Value t275087[] = {Value(0.0)}; call(G.setGas_5642, undefined, t275087, uint32_t(1)); });
(void)({ const Value t275088[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t275088, uint32_t(1)); });
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5744, undefined, nullptr, uint32_t(0));
(void)({ const Value t275089[] = {G.keyT_5713}; call(global(NM(1214), SITE(182844)), undefined, t275089, uint32_t(1)); });
(void)(G.keyT_5713 = Value(0.0));
if (truthy(({ const Value t275090 = G.cranking_5726; !truthy(t275090) ? t275090 : Value(!truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t275091[] = {Value(false)}; call(G.crank6_5727, undefined, t275091, uint32_t(1)); });
}
(void)({ const Value t275092[] = {Value(false)}; call(G.horn2_5700, undefined, t275092, uint32_t(1)); });
(void)call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_108071)) {
(void)({ const Value t275093 = G.rum_5853; invoke(t275093, NM(523), SITE(182845), nullptr, uint32_t(0)); });
}
(void)({ const Value t275094 = G.host3_5565; ({ const Value t275095[] = {h4_108071}; invoke(t275094, NM(1445), SITE(182846), t275095, uint32_t(1)); }); });
if (truthy(({ const bool t275096 = !truthy(h4_108071); !t275096 ? Value(t275096) : call(G.stands4_5685, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_5692, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f24, "shelter.js:9 lampsFor"},
{(const void*)w228, "germanydom.js:38 function"},
{(const void*)f405, "road.js:164 find2"}, {(const void*)w405, "road.js:164 find2"},
{(const void*)f456, "roadfine.js:18 wheel"},
{(const void*)f545, "figure.js:171 at14"},
{(const void*)f553, "figure.js:184 head"},
{(const void*)f555, "figure.js:200 rect"},
{(const void*)w775, "stationroom.js:79 function"},
{(const void*)f849, "restplace.js:33 restFront"},
{(const void*)w893, "restplace.js:86 function"},
{(const void*)g903, "stationlocal.js:53 function"}, {(const void*)w903, "stationlocal.js:53 function"},
{(const void*)w948, "stationlocal.js:80 function"},
{(const void*)w1250, "stationrest.js:45 function"},
{(const void*)w1268, "stationrest.js:54 function"},
{(const void*)w1311, "stationrest.js:71 function"},
{(const void*)g1317, "stationrest.js:74 function"}, {(const void*)w1317, "stationrest.js:74 function"},
{(const void*)w1351, "stationmoonrest.js:35 function"},
{(const void*)w1422, "stationmoon.js:25 function"},
{(const void*)f1470, "stationway.js:28 via"},
{(const void*)w1488, "stationlife.js:235 function"},
{(const void*)f1547, "bodylight.js:54 pic2"},
{(const void*)w1627, "carart.js:1301 function"},
{(const void*)w1634, "carart.js:1352 function"},
{(const void*)f1636, "carart.js:1354 put6"},
{(const void*)f1658, "carart.js:1390 f3"},
{(const void*)w1696, "carart.js:1483 function"},
{(const void*)g1704, "cloudpaint.js:58 box10"}, {(const void*)w1704, "cloudpaint.js:58 box10"},
{(const void*)f1861, "roadpaint.js:46 e0"}, {(const void*)w1861, "roadpaint.js:46 e0"},
{(const void*)w1887, "roadpaint.js:66 function"},
{(const void*)f1959, "light.js:176 paintSky"},
{(const void*)f2008, "roadview.js:347 base_"},
{(const void*)w2188, "roadview.js:683 tone"},
{(const void*)f2208, "roadview.js:740 rope3"},
{(const void*)w2225, "roadview.js:170 function"},
{(const void*)w2556, "nevadasights.js:168 function"},
{(const void*)w2566, "nevadacity.js:132 function"},
{(const void*)f2611, "africalittles.js:13 file"},
{(const void*)f2770, "asiaview.js:377 f3"},
{(const void*)f2817, "asiaplaces.js:110 block4"},
{(const void*)f2868, "africaplaces.js:97 shops"},
{(const void*)f2990, "floridacity.js:27 park2"},
{(const void*)f3312, "mooncars.js:31 r"},
{(const void*)f3400, "japankit.js:169 woods3"},
{(const void*)w3449, "japantokyo.js:97 function"},
{(const void*)w3483, "japantokyo.js:161 function"},
{(const void*)f3525, "japantokyo.js:217 at14"},
{(const void*)f3682, "coarse.js:74 farms"},
{(const void*)f3736, "borewall.js:7 lit6"},
{(const void*)w3740, "borewall.js:8 function"},
{(const void*)f3784, "bridges.js:35 stream4"},
{(const void*)f3916, "stop.js:75 parkedAt"},
{(const void*)f3937, "form3.js:60 steps2"},
{(const void*)f3960, "form3.js:106 atCut"},
{(const void*)w4045, "form3.js:171 function"},
{(const void*)w4083, "houses.js:28 body"},
{(const void*)w4164, "meet.js:10 blind"},
{(const void*)f4193, "meet.js:18 slab2"},
{(const void*)w4212, "meet.js:99 paint"},
{(const void*)f4270, "tokyo.js:42 r"},
{(const void*)f4280, "cliffs.js:13 v"},
{(const void*)w4481, "solid.js:82 function"},
{(const void*)w4572, "traffic.js:52 function"},
{(const void*)f4621, "eight.js:5 line6"},
{(const void*)f4668, "rear.js:27 lit6"},
{(const void*)f4740, "carbook.js:18 row7"},
{(const void*)f5147, "career.js:847 finishLadder"},
{(const void*)w5166, "career.js:886 function"},
{(const void*)w5269, "shoprudy.js:39 function"},
{(const void*)f5308, "shopmarta.js:15 still7"}, {(const void*)w5308, "shopmarta.js:15 still7"},
{(const void*)w5340, "shopunder.js:33 at"},
{(const void*)w5487, "shophome.js:48 function"},
{(const void*)w5567, "shopshed.js:119 shedV10"},
{(const void*)w5582, "shopshed.js:130 function"},
{(const void*)w5608, "shopshed.js:171 view"},
{(const void*)w5639, "shopshed.js:216 view"},
{(const void*)w5719, "shopshed.js:287 function"},
{(const void*)w5727, "shopshed.js:296 function"},
{(const void*)w5800, "shopacts.js:62 function"},
{(const void*)w5817, "shopacts.js:91 function"},
{(const void*)w5941, "shopbig.js:31 at"},
{(const void*)f5960, "shopbig.js:54 y"},
{(const void*)w5964, "shopbig.js:54 function"},
{(const void*)f6091, "main.js:627 frame4"}, {(const void*)w6091, "main.js:627 frame4"},
{(const void*)w6095, "main.js:643 function"},
{(const void*)w6133, "flat.js:2 watch"},
{(const void*)w6181, "draw.js:161 there"},
{(const void*)w6348, "dials2.js:230 function"},
{(const void*)w6431, "dials2.js:427 function"},
{(const void*)w6514, "dials.js:134 c"},
{(const void*)w6531, "dials.js:148 wood"},
{(const void*)w6581, "dials.js:276 X"},
{(const void*)w6756, "clocks.js:7 rgb"},
{(const void*)w6787, "clocks.js:67 on"},
{(const void*)f6956, "ready.js:39 patch5"},
{(const void*)w6967, "roadshape.js:18 zOf"},
{(const void*)w6972, "roadshape.js:35 marksOf"},
{(const void*)w7101, "form.js:41 fill"},
{(const void*)w7171, "germanyview.js:81 run2"},
{(const void*)w7292, "alpsview.js:8 loop"},
{(const void*)w7406, "germanysights.js:9 hull2"},
{(const void*)w7430, "germanysights.js:75 onionchurch"},
{(const void*)w7496, "germanyland.js:16 lakes"},
{(const void*)w7580, "germanyregions.js:18 species"},
{(const void*)w7598, "germanylittles.js:7 umbrella"},
{(const void*)w7698, "road.js:249 dockAt"},
{(const void*)w7722, "roadcars.js:68 farm"},
{(const void*)w7761, "roadhorn.js:66 function"},
{(const void*)f7845, "roadclose.js:56 calm2"}, {(const void*)w7845, "roadclose.js:56 calm2"},
{(const void*)w7905, "roadroom.js:59 lean"},
{(const void*)w7922, "roadhand.js:16 out"},
{(const void*)w7948, "roadhand.js:78 flee"},
{(const void*)w8040, "figure.js:6 tog"},
{(const void*)w8081, "figure.js:51 under"},
{(const void*)w8104, "figure.js:74 up"},
{(const void*)w8144, "figure.js:114 slap"},
{(const void*)w8374, "roadstop.js:124 park"},
{(const void*)g8490, "stationplays.js:74 function"}, {(const void*)w8490, "stationplays.js:74 function"},
{(const void*)w8613, "stationlife.js:73 p"},
{(const void*)w8622, "stationlife.js:91 half"},
{(const void*)w8682, "stationlife.js:159 function"},
{(const void*)w8854, "roadherd.js:15 constructor"},
{(const void*)w8859, "roadherd.js:17 function"},
{(const void*)w8936, "carvents.js:39 ventsOf"},
{(const void*)w9046, "shopthings.js:1 caliper"},
{(const void*)w9081, "shopthings.js:1 robot"},
{(const void*)w9230, "cloudpaint.js:144 function"},
{(const void*)w9287, "clouds.js:146 work"},
{(const void*)w9415, "wild.js:146 function"},
{(const void*)w9469, "weatherview.js:118 wake"},
{(const void*)w9478, "weatherview.js:145 more"},
{(const void*)w9635, "shopwrecks.js:102 function"},
{(const void*)w9704, "light.js:47 function"},
{(const void*)w9801, "roadview.js:151 frac_"},
{(const void*)w9811, "alpssights.js:12 palm"},
{(const void*)w9926, "alpsland.js:5 lago"},
{(const void*)f9956, "alpsland.js:35 at14"},
{(const void*)w10149, "nevadaview.js:166 function"},
{(const void*)w10312, "nevadaland.js:144 greatsOf"},
{(const void*)w10473, "nevadasights.js:114 stonepier"},
{(const void*)w10486, "nevadasights.js:130 blimphall"},
{(const void*)w10492, "nevadasights.js:133 function"},
{(const void*)w10521, "nevadasights.js:163 function"},
{(const void*)w10525, "nevadalittles.js:9 function"},
{(const void*)w10552, "nevadalittles.js:35 streamliner"},
{(const void*)w10609, "nevadalittles.js:112 muledeer"},
{(const void*)w10637, "nevadalittles.js:141 haultruck"},
{(const void*)w10687, "nevadacity.js:13 down"},
{(const void*)w10788, "africaplants.js:28 aloe"},
{(const void*)w10936, "africalittles.js:98 picnic"},
{(const void*)w11065, "stalls.js:24 function"},
{(const void*)w11150, "asiaview.js:16 disc"},
{(const void*)w11174, "asiaview.js:49 fern"},
{(const void*)w11177, "asiaview.js:52 mid3"},
{(const void*)w11309, "asiaview.js:427 S7"},
{(const void*)w11322, "asiaplaces.js:23 function"},
{(const void*)w11330, "asiaplaces.js:85 louvre"},
{(const void*)w11341, "asiaplaces.js:164 function"},
{(const void*)w11344, "asiaplaces.js:168 function"},
{(const void*)w11430, "africaplaces.js:11 function"},
{(const void*)w11464, "africaplaces.js:138 function"},
{(const void*)w11481, "africaplaces.js:156 function"},
{(const void*)w11619, "asiabazaar.js:9 function"},
{(const void*)w11653, "asiabazaar.js:40 kind2"},
{(const void*)w11664, "asiabazaar.js:55 function"},
{(const void*)w11732, "asia.js:148 function"},
{(const void*)w11803, "floridaview.js:171 marina"},
{(const void*)w11817, "floridaview.js:187 gatorpark"},
{(const void*)f11832, "floridaview.js:204 rail_"},
{(const void*)w11890, "floridaview.js:269 caneman"},
{(const void*)w11904, "floridaview.js:284 cranes"},
{(const void*)w11920, "floridaview.js:353 shop"},
{(const void*)w12113, "floridacity.js:8 inTown"},
{(const void*)w12133, "floridacity.js:44 function"},
{(const void*)w12230, "moonplace.js:14 function"},
{(const void*)w12249, "moonplace.js:48 massifAt"},
{(const void*)f12289, "moonstamp.js:68 r"},
{(const void*)w12332, "moontown.js:46 frontOf"},
{(const void*)w12369, "moontown.js:90 busker"},
{(const void*)w12424, "mooncity.js:27 up2"},
{(const void*)w12429, "mooncity.js:85 css32"},
{(const void*)w12449, "mooncity.js:127 ground"},
{(const void*)w12455, "mooncity.js:183 function"},
{(const void*)w12554, "moonsights.js:56 picnic"},
{(const void*)w12561, "moonstation.js:6 pickOf"},
{(const void*)w12667, "dreamview.js:196 B7"},
{(const void*)w12679, "dream.js:34 species"},
{(const void*)w12690, "japankit.js:15 higan"},
{(const void*)w12715, "japankit.js:47 function"},
{(const void*)w12732, "japankit.js:84 noren"},
{(const void*)f12738, "japankit.js:91 X"},
{(const void*)w12855, "japanplaces.js:20 shinkansen"},
{(const void*)w12864, "japanplaces.js:33 koiriver"},
{(const void*)w12972, "japanlittles.js:57 honestystall"},
{(const void*)w13011, "japanlittles.js:91 deliveryman"},
{(const void*)w13046, "japanlittles.js:127 deckbox"},
{(const void*)w13161, "stamps.js:8 leftHand"},
{(const void*)w13334, "sites.js:72 bike"},
{(const void*)w13353, "sites.js:104 ladder"},
{(const void*)w13393, "sites.js:146 bricks"},
{(const void*)w13404, "sites.js:162 build"},
{(const void*)w13416, "sites.js:194 build"},
{(const void*)w13520, "moon.js:17 linesOf"},
{(const void*)w13574, "moon.js:74 function"},
{(const void*)w13662, "moon.js:146 function"},
{(const void*)w13668, "moon.js:152 tube"},
{(const void*)w13709, "moon.js:160 lanterns"},
{(const void*)w13728, "moon.js:167 bridge"},
{(const void*)w13749, "moon.js:188 drop"},
{(const void*)w13765, "moon.js:216 put"},
{(const void*)w13953, "scene.js:38 left_"},
{(const void*)w13961, "scene.js:50 lowOf"},
{(const void*)w14067, "scene.js:147 signSpot"},
{(const void*)f14078, "scene.js:157 m3"},
{(const void*)w14234, "sky.js:11 paint"},
{(const void*)w14250, "sky.js:61 function"},
{(const void*)w14267, "pen.js:23 css"},
{(const void*)w14383, "traffic.js:168 vanface"},
{(const void*)w14415, "traffic.js:232 function"},
{(const void*)w14560, "traffic.js:470 function"},
{(const void*)w14563, "traffic.js:474 lid"},
{(const void*)w14654, "traffic.js:637 lid"},
{(const void*)w14809, "young.js:32 function"},
{(const void*)w14823, "young.js:134 draw"},
{(const void*)w14942, "street.js:410 dash"},
{(const void*)w14977, "icons.js:26 knob"},
{(const void*)w15033, "icons.js:652 draw"},
{(const void*)f15075, "cars3.js:216 p"},
{(const void*)w15168, "groupc.js:150 rear"},
{(const void*)w15195, "hoods.js:36 draw"},
{(const void*)w15209, "hoods.js:59 draw"},
{(const void*)w15214, "hoods.js:66 draw"},
{(const void*)w15215, "hoods.js:68 draw"},
{(const void*)f15244, "hoods.js:100 d"},
{(const void*)w15396, "herd.js:23 function"},
{(const void*)w15414, "moonview.js:18 function"},
{(const void*)w15446, "moonview.js:90 P14"},
{(const void*)w15497, "others.js:38 rolls"},
{(const void*)w15499, "others.js:42 function"},
{(const void*)w15688, "room.js:50 base10"},
{(const void*)w15707, "young.js:3 crank"},
{(const void*)w15740, "eight.js:57 door"},
{(const void*)w15789, "sides.js:7 wall3"},
{(const void*)w15866, "heat.js:3 ease8"},
{(const void*)w15941, "scene.js:252 run5"},
{(const void*)w16028, "scene.js:597 seam"},
{(const void*)w16043, "scene.js:616 arm"},
{(const void*)w16148, "ride.js:65 paint"},
{(const void*)w16217, "profile.js:2 read4"},
{(const void*)w16229, "profile.js:12 now"},
{(const void*)w16266, "garage.js:44 open"},
{(const void*)w16279, "garage.js:65 function"},
{(const void*)w16350, "crowd.js:195 chatter"},
{(const void*)w16380, "crowd.js:249 drop"},
{(const void*)w16461, "surroundlife.js:50 function"},
{(const void*)w16464, "surroundlife.js:53 function"},
{(const void*)w16567, "surroundlife.js:162 function"},
{(const void*)w16577, "surroundlife.js:172 function"},
{(const void*)w16646, "surround.js:35 function"},
{(const void*)w16685, "surround.js:75 function"},
{(const void*)w16724, "surround.js:116 function"},
{(const void*)w16729, "surround.js:121 function"},
{(const void*)w16782, "surround.js:165 function"},
{(const void*)w16795, "surround.js:185 sees"},
{(const void*)w16820, "surround.js:222 function"},
{(const void*)w16901, "station.js:88 fadeOut"},
{(const void*)w16929, "station.js:142 function"},
{(const void*)w16979, "station.js:227 function"},
{(const void*)g16992, "radio.js:32 load"}, {(const void*)w16992, "radio.js:32 load"},
{(const void*)w17072, "announcer.js:85 has"},
{(const void*)w17130, "stage.js:27 function"},
{(const void*)w17133, "stage.js:41 helps"},
{(const void*)w17179, "stage.js:146 function"},
{(const void*)f17333, "roaddock.js:47 to"},
{(const void*)w17369, "tour.js:26 function"},
{(const void*)w17400, "tour.js:75 out"},
{(const void*)w17412, "tour.js:107 function"},
{(const void*)w17514, "pad.js:41 function"},
{(const void*)w17570, "story.js:55 act"},
{(const void*)w17585, "story.js:86 only"},
{(const void*)w17674, "story.js:249 none"},
{(const void*)w17740, "story.js:353 tease"},
{(const void*)w17914, "career.js:237 atHome"},
{(const void*)w17933, "career.js:249 own7"},
{(const void*)w17935, "career.js:254 toRace"},
{(const void*)w18121, "career.js:556 function"},
{(const void*)w18122, "career.js:556 function"},
{(const void*)w18327, "career.js:1006 function"},
{(const void*)w18341, "career.js:1007 function"},
{(const void*)w18379, "career.js:1031 function"},
{(const void*)w18396, "career.js:1043 function"},
{(const void*)w18521, "shoprudy.js:66 function"},
{(const void*)w18558, "shopcar.js:16 coated"},
{(const void*)w18579, "shopmarta.js:33 function"},
{(const void*)w18615, "shopway.js:22 do"},
{(const void*)w18617, "shopway.js:24 face"},
{(const void*)w18681, "shopollie.js:33 function"},
{(const void*)w18687, "shopollie.js:39 function"},
{(const void*)w18747, "shopollie.js:116 blockAt"},
{(const void*)w18748, "shopollie.js:116 function"},
{(const void*)w18791, "shopollie.js:181 function"},
{(const void*)w18813, "shopollie.js:188 at"},
{(const void*)w18887, "shopdrive.js:63 function"},
{(const void*)w18958, "shophome.js:90 function"},
{(const void*)w18989, "shophome.js:122 function"},
{(const void*)w18997, "shophome.js:130 function"},
{(const void*)w19043, "shophome.js:148 function"},
{(const void*)w19075, "shopshed.js:55 state"},
{(const void*)w19271, "shoplife.js:35 function"},
{(const void*)w19320, "shoplife.js:52 function"},
{(const void*)w19425, "shop.js:27 act"},
{(const void*)w19560, "shopview.js:44 function"},
{(const void*)w19679, "shopfilm.js:46 frame"},
{(const void*)w19757, "firstplaces.js:121 function"},
{(const void*)w19761, "firstplaces.js:124 function"},
{(const void*)w19870, "firstevening.js:173 note"},
{(const void*)w19994, "lastweek.js:66 function"},
{(const void*)w20029, "weekcard.js:40 boy"},
{(const void*)w20054, "weekcard.js:81 back"},
{(const void*)w20154, "weekcard.js:149 kid"},
{(const void*)w20262, "storyart.js:32 pennant"},
{(const void*)w20428, "storyart.js:135 function"},
{(const void*)w20476, "storyart.js:166 function"},
{(const void*)w20504, "storyart.js:180 over"},
{(const void*)w20550, "storyart.js:196 wrist"},
{(const void*)w20575, "storyart.js:206 cross"},
{(const void*)w20730, "careerview.js:71 after"},
{(const void*)w20788, "careerview.js:147 words"},
{(const void*)w20849, "careerview.js:213 shifting"},
{(const void*)w20937, "main.js:39 track2"},
{(const void*)w21076, "main.js:296 bUp"},
{(const void*)w21103, "main.js:305 function"},
{(const void*)w21110, "main.js:322 togThree"},
{(const void*)w21168, "main.js:375 function"},
{(const void*)w21258, "main.js:465 tank"},
{(const void*)w21353, "main.js:504 nav"},
{(const void*)w21386, "main.js:660 function"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
